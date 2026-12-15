// nb_native_39.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// gamecore_sub_0139E5C8 (0x139e5c8)
int32_t gamecore_sub_0139E5C8(gptr<S7828> p1, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    uint32_t nd{}, n9{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{};
    n1 = slot::isysGetThisSubThread(xd, nd, 0x139e604u);
    n2 = slot::texSearchMopByName(g::a_01468b38, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x139e614u);
    x2 = g::f32_014657b8;
    if (g::i32_01466714 == 0)
    {
        tick(8);
        n3 = _SCRSetupLWSSetScriptSetStackSize(at<int32_t>(linked<0x139e62cu, 0x139e648u>()), 0, g::a_001e0fd0, g::a_001e0f40, n1, g::a_0139e4b0, 6144, fr, xd);
        n4 = at<int32_t>(linked<0x139e670u, 0x139e674u>());
        g::i32_011e6868 = n3;
        tick(8);
        n5 = _SCRSetupLWSSetScriptSetStackSize(n4, 0, g::a_001e0fd0, g::a_001e0f40, n1, g::a_0139e4b0, 6144, fr, xd);
        n6 = at<int32_t>(linked<0x139e698u, 0x139e69cu>());
        g::i32_011e686c = n5;
        tick(8);
        n7 = _SCRSetupLWSSetScriptSetStackSize(n6, 0, g::a_001e0fd0, g::a_001e0f40, n1, g::a_0139e4b0, 6144, fr, x1);
        g::i32_011e6870 = n7;
    }
    tick(8);
    x3 = _SCRStartLWSIgnorePause(uint32_t(g::i32_011e6868), -1, 1, 0, x1, fr);
    tick(8);
    x4 = _SCRStartLWSIgnorePause(uint32_t(g::i32_011e686c), -1, 1, 0, x3, fr);
    tick(8);
    x5 = _SCRStartLWSIgnorePause(uint32_t(g::i32_011e6870), -1, 1, 0, x4, fr);
    g::i32_0146671c = 0;
    n8 = g::i32_01466710;
    if (n8 == 0)
        return n8;
    do
    {
        tick(32);
        if (g::i32_014657fc != 0)
        {
            slot::texAnimationOne(n2, x2, g::f32_014657c0, fr, x5, nd, 0x139e740u);
            x2 = x5;
        }
        n9 = g::i32_0146671c;
        if (n9 < 10u)
        {
            switch (n9)
            {
            case 0:
            {
                g::i32_0146671c = 1;
                goto L_139e82c;
            }
            case 1:
            {
                tick(8);
                _SCRStartLWSIgnorePause(uint32_t(g::i32_011e6868), -1, 3, 0, x5, fr);
                g::i32_0146671c = 2;
                goto L_139e82c;
            }
            case 2: case 6: case 8:
            {
                goto L_139e82c;
            }
            case 3:
            {
                tick(8);
                _SCRStartLWSIgnorePause(uint32_t(g::i32_011e686c), -1, 5, 0, x5, fr);
                g::i32_0146671c = 4;
                goto L_139e7b8;
            }
            case 4:
            {
                goto L_139e7b8;
            }
            case 5:
            {
                tick(8);
                _SCRStartLWSIgnorePause(uint32_t(g::i32_011e686c), -1, 3, 0, x5, fr);
                g::i32_0146671c = 6;
                goto L_139e82c;
            }
            case 7:
            {
                tick(8);
                _SCRStartLWSIgnorePause(uint32_t(g::i32_011e6870), -1, 3, 0, x5, fr);
                g::i32_0146671c = 8;
                goto L_139e82c;
            }
            case 9:
            {
                g::i32_01466710 = 0;
                goto L_139e82c;
            }
            default: __builtin_unreachable();
            }
L_139e7b8:;
            if (p1 != 0 && p1->i32_0000 != 0)
                g::i32_0146671c = 5;
        }
L_139e82c:;
        slot::scrRun(fr, x5, nd, 0x139e834u);
        n8 = g::i32_01466710;
    } while (n8 != 0);
    return n8;
}

// setNowLoadingMessageDisplayFlag (0x139e878)
void setNowLoadingMessageDisplayFlag(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    set_nowloadingflag(n1, n2, n3, n4, n5, n6, sp);
}

// nowLoadingScript (0x139e890)
void nowLoadingScript(uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t nd{}, p1{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x12{}, x11{}, x9{}, x7{}, x10{}, x8{}, x6{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{};
    n1 = slot::isysGetThisSubThread(xd, nd, 0x139e8c8u);
    tick(8);
    p1 = GetSpriteMenuClass(n1);
    n2 = slot::texSearchMopByName(g::a_01468b00, 0, 0, 0, 0, fr, xd, nd, 0x139e8e4u);
    g::i32_0146670c = 0;
    x1 = g::f32_014657b8;
    tick(8);
    SpriteMenuSetLayer(n1, 0);
    n3 = -1;
    n4 = g::i32_0146670c;
    for (;;)
    {
        tick(32);
        if (n3 != n4)
        {
            tick(8);
            SpriteMenuSetDispFlagAll(n1, n4, x2);
            n4 = at<int32_t>(g::a_0146670c);
        }
        if (n4 != 0)
            x3 = g::f32_014657c0;
        else
        {
            tick(8);
            n5 = SpriteMenuIsFadeCheckAllLayer(n1);
            if (n5 == 0)
            {
                x4 = g::f32_014657c0;
                goto L_139e954;
            }
            x3 = g::f32_014657c0;
        }
        slot::texAnimationOne(n2, x1, x3, fr, x5, nd, 0x139e94cu);
        x4 = g::f32_014657c0;
        x1 = x5;
L_139e954:;
        slot::dyn(at<int32_t>(p1 + 40), n1, 0, 0, 0, n6, n7, n8, n9, x4, x6, x7, x8, x9, x10, x11, x12, fr, xd, 0x139e96cu);
        slot::dyn(at<int32_t>(p1 + 44), n1, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x139e978u);
        n3 = g::i32_0146670c;
        slot::scrRun(fr, x2, nd, 0x139e980u);
        n4 = at<int32_t>(g::a_0146670c);
    }
}

// setNowLoadingEffectDisplayFlagHokoraBack (0x139e998)
void setNowLoadingEffectDisplayFlagHokoraBack(int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n4 = g::i32_01466710;
    g::i32_01466718 = 1;
    if (n4 != n1)
    {
        g::i32_01466710 = n1;
        if (n1 != 0)
        {
            g::i32_01466714 = 0;
            g::i32_0146671c = 0;
            tick(8);
            float xd{};
            gcCreateScriptObj(g::a_0139e5c8, n2, g::a_001e0c88, 4608, 0, 8, fr, xd);
            if (n3 == 0 || g::i32_0146671c >= 4)
                return;
            do
            {
                tick(32);
                uint32_t nd{};
                slot::scrRun(fr, xd, nd, 0x139ea38u);
            } while (g::i32_0146671c < 4);
        }
    }
}

// nico_mammosBossStart (0x139ea60)
void nico_mammosBossStart(uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x139ea80u);
    tick(8);
    const int32_t n2 = SCRGetSizeOfBossWork(n1);
    const int32_t n3 = slot::iosCreatePartition(g::a_001e0c88, n2 + 16867, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x139ea9cu);
    const uint32_t p1 = slot::GetScriptCharacterClass(n1, xd, nd, 0x139eaa8u);
    at<int32_t>(p1 + 4604) = n3;
    tick(8);
    CharaCtrlResetCtrlStatus(n1, fr);
    slot::CharaCtrlResetAllScriptCtrlStatus(n1, fr, xd, nd, 0x139eabcu);
    const uint32_t p2 = slot::GetScriptCharacterClass(n1, xd, nd, 0x139eac4u);
    tick(8);
    const int32_t n4 = _SCRMallocAlign(n3, 16816, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    at<int32_t>(p2 + 4608) = n4;
    tick(8);
    const int32_t n5 = SCRCharaInitBossWork(n3, n1, fr, xd);
    at<int32_t>(n4) = n5;
    tick(8);
    SetScriptCharacterObjReleaseCallBackFunc(n1, g::a_01378778, n5);
    tick(8);
    CharaCtrlResetCtrlStatus(n1, fr);
    const uint32_t p3 = slot::GetScriptClass(n1, fr, xd, nd, 0x139eb14u);
    tick(8);
    initScriptDataSystem(n1, at<int32_t>(p3 + 72), fr);
    isysJumpSubThread(g::a_0139eb48, n4);
}

// gamecore_sub_0139EB48 (0x139eb48)
void gamecore_sub_0139EB48(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    slot::isysGetThisSubThread(xd, nd, 0x139eb60u);
    for (;;)
    {
        tick(32);
        const int32_t n2 = slot::isysGetThisSubThread(xd, nd, 0x139eb68u);
        tick(8);
        SCRExecBossPreProcess(at<int32_t>(n1), fr);
        slot::CharaCtrlResetAllScriptCtrlStatus(n2, fr, xd, nd, 0x139eb7cu);
        tick(8);
        updateScriptDataSystem(n2, fr);
        slot::isysGetThisSubThread(xd, nd, 0x139eb8cu);
        slot::SCRExecBossPostProcess(xd, nd, 0x139eb94u);
        slot::scrRunM(1, fr, xd, nd, 0x139eb9cu);
    }
}

// nico_mammothArmRightTexEnd (0x139eba8)
int32_t nico_mammothArmRightTexEnd(uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x139ebb8u);
    return bootTexAlphaAnim(n1, g::a_01466720, 0.0f, -0.049999997f, sp);
}

// nico_mammothArmRightTexStart (0x139ebe0)
int32_t nico_mammothArmRightTexStart(uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x139ebf0u);
    return bootTexAlphaAnim(n1, g::a_01466720, 1.0f, 0.049999997f, sp);
}

// nico_mammothArmLeftTexEnd (0x139ec20)
int32_t nico_mammothArmLeftTexEnd(uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x139ec30u);
    return bootTexAlphaAnim(n1, g::a_01466738, 0.0f, -0.049999997f, sp);
}

// nico_mammothArmLeftTexStart (0x139ec58)
int32_t nico_mammothArmLeftTexStart(uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x139ec68u);
    return bootTexAlphaAnim(n1, g::a_01466738, 1.0f, 0.049999997f, sp);
}

// nico_mammothLegRightTexEnd (0x139ec98)
int32_t nico_mammothLegRightTexEnd(uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x139eca8u);
    return bootTexAlphaAnim(n1, g::a_01466750, 0.0f, -0.049999997f, sp);
}

// nico_mammothLegRightTexStart (0x139ecd0)
int32_t nico_mammothLegRightTexStart(uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x139ece0u);
    return bootTexAlphaAnim(n1, g::a_01466750, 1.0f, 0.049999997f, sp);
}

// nico_mammothLegLeftTexEnd (0x139ed10)
int32_t nico_mammothLegLeftTexEnd(uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x139ed20u);
    return bootTexAlphaAnim(n1, g::a_01466768, 0.0f, -0.049999997f, sp);
}

// nico_mammothLegLeftTexStart (0x139ed48)
int32_t nico_mammothLegLeftTexStart(uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x139ed58u);
    return bootTexAlphaAnim(n1, g::a_01466768, 1.0f, 0.049999997f, sp);
}

// nico_mammothAllTexEnd (0x139ed88)
int32_t nico_mammothAllTexEnd(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x139eda0u);
    tick(8);
    bootTexAlphaAnim(n1, g::a_01466720, 0.0f, -0.049999997f, fr);
    tick(8);
    bootTexAlphaAnim(n1, g::a_01466738, 0.0f, -0.049999997f, fr);
    tick(8);
    bootTexAlphaAnim(n1, g::a_01466750, 0.0f, -0.049999997f, fr);
    return bootTexAlphaAnim(n1, g::a_01466768, 0.0f, -0.049999997f, sp);
}

// mc_save_scr_begin (0x139ee28)
int32_t mc_save_scr_begin(int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t p1{};
    if (n1 == 0)
        p1 = 0;
    else
    {
        uint32_t nd{};
        float xd{};
        const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x139ee3cu);
        p1 = at<int32_t>(p2 + 420);
    }
    int32_t n4{};
    if (p1 == 0)
        n4 = 0;
    else
    {
        const uint32_t n5 = at<int32_t>(p1 + 16);
        const int32_t n6 = n5 & 0x3ffffu;
        const uint32_t p3 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 + 16 - n6));
        int32_t n7{};
        if (p3 != 0 && p3 != g::i32_001e0ed4)
            n7 = at<int32_t>(p3 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
        else
            n7 = 0;
        const int32_t n8 = at<int32_t>(n7) & 0x3ffffu;
        const uint32_t p4 = n8 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n7 - n8));
        if (p4 == 0)
            n4 = 0;
        else if (p4 == g::i32_001e0ed4)
            n4 = 0;
        else
            n4 = at<int32_t>(p4 + 16) + ((uint32_t)at<int32_t>(n7) >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    }
    return bootMemoryCardSaveScriptNoBlock(n4, n2, n3, fr + 16);
}

// gamecore_sub_0139EF20 (0x139ef20)
int32_t gamecore_sub_0139EF20(gptr<S7829> p1, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, uint64_t w6, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    int32_t n1{}, n2{}, n3{}, n5{}, n6{}, n7{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n17{}, n18{}, n19{}, n20{}, n21{}, n24{}, n26{}, n27{}, n25{}, n23{}, n28{}, n29{}, n30{}, n31{}, n32{}, n33{}, n34{}, n35{}, n36{}, n37{}, n38{}, n39{};
    uint32_t n4{}, n8{}, n16{}, n22{}, p2{}, nd{};
    float xd{}, x10{}, x12{}, x11{}, x14{}, x15{}, x16{}, x13{}, x9{};
    n1 = p1->i32_0000;
    if (n1 == 0)
        return n1;
    n2 = p1->i32_0004;
    for (;;)
    {
        tick(32);
        n3 = p1->i32_0014;
        if ((uint32_t)(n2 - 1) < 6u)
        {
            switch (n2 - 1)
            {
            case 0:
            {
                n4 = 0;
                n5 = (uint32_t)p1 + 8;
                for (;;)
                {
                    tick(32);
                    tick(8);
                    n6 = mcGetInfo(n4, 0ull, w1, w2, w3, w4, w5, w6, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd);
                    at<int32_t>(n5) = n6;
                    if (n6 != 0)
                    {
                        if (n6 == 2 || n6 == 3)
                        {
                            n7 = 1;
                            goto L_139efd0;
                        }
                        if (n6 != 5)
                        {
                            n7 = 0;
                            goto L_139efd0;
                        }
                    }
                    n7 = 1;
L_139efd0:;
                    if (n7 == 0)
                        p1->i32_0014 = p1->i32_0014 & ~(uint32_t)(1 << (n4 & 0x1fu));
                    else
                        p1->i32_0014 = p1->i32_0014 | 1 << (n4 & 0x1fu);
                    if ((int32_t)(n4 + 1) >= 2)
                        break;
                    n4 += 1;
                    n5 += 4;
                }
                if (n3 == p1->i32_0014)
                    goto L_139f370;
                p1->i32_0010 = 1;
                goto L_139f370;
            }
            case 1:
            {
                p1->i32_002c = 0;
                n8 = 0;
                n9 = (uint32_t)p1 + 8;
                for (;;)
                {
                    tick(32);
                    tick(8);
                    n10 = mcGetInfo(n8, 0ull, w1, w2, w3, w4, w5, w6, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd);
                    at<int32_t>(n9) = n10;
                    if (n10 != 0)
                    {
                        if (n10 == 2 || n10 == 3)
                        {
                            n11 = 1;
                            goto L_139f070;
                        }
                        if (n10 != 5)
                        {
                            n11 = 0;
                            goto L_139f070;
                        }
                    }
                    n11 = 1;
L_139f070:;
                    if (n11 == 0)
                        p1->i32_0014 = p1->i32_0014 & ~(uint32_t)(1 << (n8 & 0x1fu));
                    else
                        p1->i32_0014 = p1->i32_0014 | 1 << (n8 & 0x1fu);
                    if ((int32_t)(n8 + 1) >= 2)
                        break;
                    n8 += 1;
                    n9 += 4;
                }
                goto L_139f368;
            }
            case 2:
            {
                n12 = p1->i32_0024;
                p1->i32_002c = 0;
                tick(8);
                n13 = mcGetInfo(n12, 0ull, w1, w2, w3, w4, w5, w6, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd);
                at<int32_t>((uint32_t)p1 + 8 + (p1->i32_0024 << 2)) = n13;
                n14 = n13 == 0 || n13 == 2 || n13 == 3 || n13 == 5 ? 1 : 0;
                if (n14 == 0)
                    goto L_139f364;
                tick(8);
                n15 = mcGetMainDataInfo(p1->i32_0024, 0ull, sx64((uint32_t)p1 + 56), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd);
                at<int32_t>((uint32_t)p1 + 8 + (p1->i32_0024 << 2)) = n15;
                if (n15 != 0)
                    goto L_139f364;
                tick(8);
                n16 = mcGetLastSaveGameDataIndex((uint32_t)p1 + 56);
                p1->i32_0028 = n16;
                if (n16 < 10u)
                    goto L_139f364;
                p1->i32_0028 = 0;
                goto L_139f364;
            }
            case 3:
            {
                n17 = p1->i32_0024;
                p1->i32_002c = 0;
                tick(8);
                n18 = mcGetInfo(n17, 0ull, w1, w2, w3, w4, w5, w6, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd);
                at<int32_t>((uint32_t)p1 + 8 + (p1->i32_0024 << 2)) = n18;
                n19 = n18 == 0 || n18 == 2 || n18 == 3 || n18 == 5 ? 1 : 0;
                if (n19 != 0)
                {
                    n20 = g::i32_011e6f80;
                    if (n20 == 0)
                        n21 = 0;
                    else
                    {
                        n22 = slot::dyn(n20, n18, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x139f1bcu);
                        n21 = (int32_t)(n22 == 0);
                    }
                    tick(8);
                    n27 = mcLoadGameData(p1->i32_0024, 0ull, sx64(p1->i32_0028), sx64((uint32_t)p1 + 56), sx64(n23), sx64(n24), sx64(n25), sx64(n26), x9, x10, x11, x12, x13, x14, x15, x16, fr);
                    at<int32_t>((uint32_t)p1 + 8 + (p1->i32_0024 << 2)) = n27;
                    if (n27 == 0)
                    {
                        if (n21 == 0)
                            goto L_139f208;
                        tick(8);
                        n28 = mcLoadOptionData(p1->i32_0024, 0ull, sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd);
                        if (n28 != 0)
                            goto L_139f2f4;
                        goto L_139f208;
                    }
                }
                goto L_139f2f4;
            }
            case 4:
            {
                n29 = p1->i32_0024;
                p1->i32_002c = 0;
                tick(8);
                n30 = mcGetInfo(n29, 0ull, w1, w2, w3, w4, w5, w6, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd);
                at<int32_t>((uint32_t)p1 + 8 + (p1->i32_0024 << 2)) = n30;
                n31 = n30 == 0 || n30 == 2 || n30 == 3 || n30 == 5 ? 1 : 0;
                if (n31 == 0)
                    goto L_139f2f4;
                tick(8);
                n32 = getSavedPlaceId();
                p2 = p1->i32_0700;
                n33 = p2 == 0 ? int32_t(99) : int32_t(at<int8_t>(p2 + 1));
                tick(8);
                setSavedPlaceId(n33);
                tick(8);
                n34 = gStatGetOmakeStatAdrs();
                tick(8);
                n35 = mcSaveGameData(p1->i32_0024, 0ull, sx64(p1->i32_0028), sx64(n34), sx64((uint32_t)p1 + 56), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
                at<int32_t>((uint32_t)p1 + 8 + (p1->i32_0024 << 2)) = n35;
                if (n35 == 0)
                {
                    tick(8);
                    gstatBootMcCurSetLastSaveOmakeStat();
                    goto L_139f208;
                }
                p1->i32_0020 = 0;
                p1->i32_0028 = -1;
                tick(8);
                setSavedPlaceId(n32);
                goto L_139f368;
            }
            case 5:
            {
                n36 = p1->i32_0024;
                p1->i32_002c = 0;
                tick(8);
                n37 = mcGetInfo(n36, 0ull, w1, w2, w3, w4, w5, w6, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd);
                at<int32_t>((uint32_t)p1 + 8 + (p1->i32_0024 << 2)) = n37;
                n38 = n37 == 3 || n37 == 5 ? 1 : 0;
                if (n38 == 0)
                    goto L_139f368;
                tick(8);
                n39 = mcFormat(p1->i32_0024, 0ull, sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
                at<int32_t>((uint32_t)p1 + 8 + (p1->i32_0024 << 2)) = n39;
                goto L_139f364;
            }
            default: __builtin_unreachable();
            }
L_139f208:;
            p1->i32_0020 = 1;
            goto L_139f364;
L_139f2f4:;
            p1->i32_0020 = 0;
            p1->i32_0028 = -1;
L_139f364:;
L_139f368:;
            p1->i32_0004 = 0;
            p1->i32_001c = 1;
        }
L_139f370:;
        slot::scrRun(fr, xd, nd, 0x139f378u);
        n1 = p1->i32_0000;
        if (n1 == 0)
            break;
        n2 = p1->i32_0004;
    }
    return n1;
}

// gamecore_sub_0139F3B0 (0x139f3b0)
int32_t gamecore_sub_0139F3B0(gptr<S7830> p1)
{
    int32_t n1{}, n3{}, n4{}, n5{}, n6{};
    n1 = p1->i32_0024;
    if (n1 == -1)
        return -3;
    n3 = at<int32_t>((uint32_t)p1 + (n1 << 2) + 8);
    if (n3 != 0)
    {
        if (n3 == 1)
            return -3;
        if (n3 == 3)
            return -2;
        if (n3 != 5)
            return -4;
        return -2;
    }
    if (p1->i32_011c != 1)
    {
        n4 = 1;
        for (;;)
        {
            if (n4 >= 10)
            {
                n5 = 0;
                goto L_139f41c;
            }
            if (at<int32_t>(n4 * 152 + (uint32_t)p1 + 284) == 1)
                break;
            n4 += 1;
        }
    }
    n5 = 1;
L_139f41c:;
    if (n5 == 0)
        return -1;
    n6 = p1->i32_0028;
    if (n6 < 0)
        return 0;
    return n6;
}

// gamecore_sub_0139F470 (0x139f470)
void gamecore_sub_0139F470(gptr<S1105> p1, int32_t n1, gptr<S7831> p2, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 144;
    float x2{}, xd{}, x3{}, x4{};
    int32_t n7{}, n8{}, n9{}, n11{}, n27{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n20{}, n21{}, n22{}, n23{}, n24{}, n25{}, n26{}, n28{}, n29{}, n30{}, n31{}, n32{}, n34{}, n35{}, n36{}, n37{}, n38{}, n39{}, n40{}, n41{}, n42{}, n43{}, n44{}, n45{}, n47{}, n48{}, n49{}, n50{}, n52{}, n54{}, n55{};
    uint32_t nd{}, n10{}, p3{}, n51{}, p4{}, p5{}, n12{}, p6{}, n19{}, p7{}, p8{}, p9{}, p10{}, n33{}, p11{}, p12{}, n46{}, p13{}, p14{}, n53{}, p15{};
    x2 = fin(x1);
    at<int32_t>(fr + 4) = n2;
    at<int32_t>(fr) = n1;
    at<int32_t>(fr + 8) = n3;
    if (n2 == 0)
    {
        n7 = -1;
        n8 = p2;
    }
    else
    {
        n9 = slot::MakeStrHashValue(n2, p2, n2, n3, n4, n5, n6, fr, xd, nd, 0x139f4ccu);
        n7 = SpriteMenuGetLayerNoByHash(p1, n9);
    }
    n10 = at<int32_t>(at<int32_t>(fr) + 4);
    at<int32_t>(fr + 16) = 0;
    p3 = n10 + n7 * 68;
    at<int32_t>(fr + 12) = p3;
    if (((uint32_t)at<int32_t>(p3 + 8) >> 4 & 0x3ffu) == 0)
        n11 = at<int32_t>(fr + 4);
    else
    {
        at<int32_t>(fr + 28) = 0;
        at<int32_t>(fr + 20) = 1073741823;
        do
        {
            p4 = at<int32_t>(at<int32_t>(fr + 12) + 4) + at<int32_t>(fr + 28);
            p5 = at<int32_t>(p4);
            n12 = at<int32_t>(p5 + 16);
            if ((n12 & 0x10u) == 0)
            {
                n13 = at<int32_t>(p5 + 20);
                if ((n12 & 0x40u) == 0)
                {
                    p6 = n13 * 152 + (uint32_t)p2;
                    n14 = at<int32_t>(p6 + 284) != 1 ? int32_t(0) : int32_t(at<int8_t>(p6 + 296));
                    n15 = g::a_01466800;
                    n16 = g::i32_01466800;
                    n17 = 0;
                    for (;;)
                    {
                        n18 = slot::MakeStrHashValue(n16, n8, n2, n3, n4, n5, n6, fr, xd, nd, 0x139f8b0u);
                        if (at<int32_t>(p5 + 4) == n18)
                        {
                            n19 = at<int32_t>(p5 + 20) * 152;
                            p7 = n19 + (uint32_t)p2;
                            x3 = at<float>(n19 + ((uint32_t)p2 + 272) + 60);
                            n20 = at<int32_t>(p7 + 284) != 1 ? int32_t(-1) : int32_t(at<int32_t>(p7 + 316));
                            x4 = (float)asint(x3) * x2;
                            at<float>(p4 + 20) = x4;
                            if (n20 == -1)
                                at<float>(p4 + 20) = x4 * 0.5f;
                        }
                        if ((uint32_t)(n17 + 1) >= 10u)
                            break;
                        n16 = at<int32_t>(n15 + 4);
                        n15 += 4;
                        n17 += 1;
                    }
                    n21 = g::a_01466828;
                    n22 = g::i32_01466828;
                    n23 = 0;
                    for (;;)
                    {
                        n24 = slot::MakeStrHashValue(n22, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x139f948u);
                        if (at<int32_t>(p5 + 4) == n24)
                        {
                            p8 = at<int32_t>(p5 + 20) * 152 + (uint32_t)p2;
                            n25 = at<int32_t>(p8 + 284) != 1 ? int32_t(-1) : int32_t(at<int32_t>(p8 + 316));
                            at<float>(p4 + 20) = x1;
                            if (n25 == -1)
                                at<float>(p4 + 20) = x2 * 0.5f;
                        }
                        if ((uint32_t)(n23 + 1) >= 10u)
                            break;
                        n22 = at<int32_t>(n21 + 4);
                        n21 += 4;
                        n23 += 1;
                    }
                    n26 = at<int32_t>(fr + 12);
                    if (n14 != 0)
                        goto L_139f9d4;
                    if (at<int32_t>(fr + 8) != 0)
                    {
                        p9 = n26;
                        n27 = at<int32_t>(fr + 16);
                        goto L_139f9d8;
                    }
                    n28 = at<int32_t>(p4 + 24) & at<int32_t>(fr + 20);
                }
                else
                {
                    p10 = n13 * 152 + (uint32_t)p2;
                    if (at<int32_t>(p10 + 284) != 1)
                        at<int32_t>(fr + 24) = 0;
                    else
                        at<int32_t>(fr + 24) = at<int8_t>(p10 + 296);
                    n29 = g::a_01466788;
                    n30 = g::i32_01466788;
                    n31 = 0;
                    for (;;)
                    {
                        n32 = slot::MakeStrHashValue(n30, n8, n2, n3, n4, n5, n6, fr, xd, nd, 0x139f620u);
                        if (at<int32_t>(p5 + 4) != n32)
                            n8 = 2;
                        else
                        {
                            n33 = at<int32_t>(p5 + 20) * 152;
                            p11 = n33 + (uint32_t)p2;
                            n34 = at<int32_t>(p11 + 284) != 1 ? int32_t(-1) : int32_t(at<int32_t>(p11 + 316));
                            n35 = at<int32_t>(n33 + ((uint32_t)p2 + 272) + 48);
                            n36 = n35 < 0 ? 0 : n35;
                            at<int32_t>(p5 + 12) = n36;
                            if (n36 >= 17)
                                at<int32_t>(p5 + 12) = 16;
                            at<float>(p4 + 20) = x1;
                            if (n34 == -1)
                                at<float>(p4 + 20) = x2 * 0.5f;
                            SpriteMenuSetNumPartsFormatByPartsParam(p4, 2);
                        }
                        if ((uint32_t)(n31 + 1) >= 10u)
                            break;
                        n30 = at<int32_t>(n29 + 4);
                        n29 += 4;
                        n31 += 1;
                    }
                    n37 = g::a_014667b0;
                    n38 = g::i32_014667b0;
                    n39 = 0;
                    for (;;)
                    {
                        n40 = slot::MakeStrHashValue(n38, n8, n2, n3, n4, n5, n6, fr, xd, nd, 0x139f6e0u);
                        if (at<int32_t>(p5 + 4) != n40)
                            n8 = 0;
                        else
                        {
                            p12 = at<int32_t>(p5 + 20) * 152 + (uint32_t)p2;
                            n41 = at<int32_t>(p12 + 284) != 1 ? int32_t(-1) : int32_t(at<int32_t>(p12 + 316));
                            at<int32_t>(p5 + 12) = n41;
                            at<float>(p4 + 20) = x1;
                            if (n41 == -1)
                                at<float>(p4 + 20) = x2 * 0.5f;
                            SpriteMenuSetNumPartsFormatByPartsParam(p4, 0);
                        }
                        if ((uint32_t)(n39 + 1) >= 10u)
                            break;
                        n38 = at<int32_t>(n37 + 4);
                        n37 += 4;
                        n39 += 1;
                    }
                    n42 = g::a_014667d8;
                    n43 = g::i32_014667d8;
                    n44 = 0;
                    for (;;)
                    {
                        n45 = slot::MakeStrHashValue(n43, n8, n2, n3, n4, n5, n6, fr, xd, nd, 0x139f780u);
                        if (at<int32_t>(p5 + 4) != n45)
                            n4 = 2;
                        else
                        {
                            n46 = at<int32_t>(p5 + 20) * 152;
                            p13 = n46 + (uint32_t)p2;
                            n47 = at<int32_t>(p13 + 284) != 1 ? int32_t(-1) : int32_t(at<int32_t>(p13 + 316));
                            n48 = at<int32_t>(n46 + ((uint32_t)p2 + 272) + 52);
                            n49 = n48 + 1 < 0 ? 0 : n48 + 1;
                            at<int32_t>(p5 + 12) = n49;
                            if (n49 >= 100)
                                at<int32_t>(p5 + 12) = 99;
                            at<float>(p4 + 20) = x1;
                            if (n47 == -1)
                                at<float>(p4 + 20) = x2 * 0.5f;
                            SpriteMenuSetNumPartsFormatByPartsParam(p4, at<int32_t>(p5 + 12) >= 2 ? 2 : 0);
                        }
                        if ((uint32_t)(n44 + 1) >= 10u)
                            break;
                        n43 = at<int32_t>(n42 + 4);
                        n42 += 4;
                        n44 += 1;
                    }
                    n26 = at<int32_t>(fr + 12);
                    if (at<int32_t>(fr + 24) != 0)
                        goto L_139f9d4;
                    if (at<int32_t>(fr + 8) != 0)
                    {
                        p9 = n26;
                        n27 = at<int32_t>(fr + 16);
                        goto L_139f9d8;
                    }
                    n28 = at<int32_t>(p4 + 24) & at<int32_t>(fr + 20);
                }
            }
            else
            {
                p14 = at<int32_t>(p5 + 20) * 152 + (uint32_t)p2;
                n50 = at<int32_t>(p14 + 284) != 1 ? int32_t(0) : int32_t(at<int8_t>(p14 + 296));
                at<int32_t>(p5 + 12) = n50;
                at<float>(p4 + 20) = x1;
                if (n50 != 0)
                    goto L_139f9d0;
                at<float>(p4 + 20) = x2 * 0.5f;
                if (at<int32_t>(fr + 8) != 0)
                {
                    n26 = at<int32_t>(fr + 12);
                    goto L_139f9d4;
                }
                n28 = at<int32_t>(p4 + 24) & at<int32_t>(fr + 20);
            }
            at<int32_t>(p4 + 24) = n28;
L_139f9d0:;
            n26 = at<int32_t>(fr + 12);
L_139f9d4:;
            p9 = n26;
            n27 = at<int32_t>(fr + 16);
L_139f9d8:;
            n51 = at<int32_t>(p9 + 8);
            n52 = at<int32_t>(fr + 28);
            at<int32_t>(fr + 16) = n27 + 1;
            at<int32_t>(fr + 28) = n52 + 28;
        } while (n27 + 1 < (int32_t)(n51 >> 4 & 0x3ffu));
        n11 = at<int32_t>(fr + 4);
    }
    n53 = p2->i32_0028;
    if (n11 == 0)
        n54 = -1;
    else
    {
        n55 = slot::MakeStrHashValue(n11, n8, n2, n3, n4, n5, n6, fr, xd, nd, 0x139fa14u);
        n54 = SpriteMenuGetLayerNoByHash(p1, n55);
    }
    p15 = at<int32_t>(at<int32_t>(fr) + 4) + n54 * 68;
    at<int32_t>(p15 + 56) = at<int32_t>(p15 + 56) & 0xffe007ffu | (n53 & 0x3ffu) << 11;
}

// gamecore_sub_0139FAA0 (0x139faa0)
void gamecore_sub_0139FAA0(gptr<S4952> p1, uint32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    const uint32_t p2 = p1->i32_0004 + p1->i32_000c * 68;
    if (((uint32_t)at<int32_t>(p2 + 8) >> 4 & 0x3ffu) == 0)
        return;
    const int32_t n7 = n2 * 19;
    const uint32_t p3 = n2 * 152 + (n1 + 272);
    uint32_t n8 = 0;
    const int32_t n9 = n1;
    int32_t n10 = 0;
    for (;;)
    {
        const uint32_t p4 = at<int32_t>(p2 + 4) + n8;
        const uint32_t p5 = at<int32_t>(p4);
        uint32_t nd{}, n12{};
        float xd{};
        if ((at<int32_t>(p5 + 16) & 0x40u) == 0)
        {
            const int32_t n11 = slot::MakeStrHashValue(g::a_01468f88, n9, n2, n3, n4, n5, n6, fr, xd, nd, 0x139fc24u);
            if (at<int32_t>(p5 + 4) != n11)
                n12 = at<int32_t>(p2 + 8);
            else
            {
                if (at<int32_t>(p3 + 60) != 0)
                    at<float>(p4 + 20) = 1.0f;
                else
                    at<float>(p4 + 20) = 0.0f;
                n12 = at<int32_t>(p2 + 8);
            }
        }
        else
        {
            const int32_t n13 = slot::MakeStrHashValue(g::a_01468f40, n9, n2, n3, n4, n5, n6, fr, xd, nd, 0x139fb44u);
            if (at<int32_t>(p5 + 4) == n13)
            {
                const uint32_t p6 = (n7 << 3) + n1;
                const int32_t n14 = at<int32_t>(p6 + 284) != 1 ? int32_t(-1) : int32_t(at<int32_t>(p6 + 316));
                at<int32_t>(p5 + 12) = n14;
                SpriteMenuSetNumPartsFormatByPartsParam(p4, 0);
            }
            int32_t n16{}, n17{}, n19{}, n20{}, n18{}, n15{};
            const int32_t n21 = slot::MakeStrHashValue(g::a_01468f58, n15, n16, n17, n18, n19, n20, fr, xd, nd, 0x139fb90u);
            if (at<int32_t>(p5 + 4) == n21)
            {
                at<int32_t>(p5 + 12) = at<int32_t>(p3 + 48);
                SpriteMenuSetNumPartsFormatByPartsParam(p4, 2);
            }
            int32_t n24{}, n26{}, n27{}, n25{}, n23{}, n22{};
            const int32_t n28 = slot::MakeStrHashValue(g::a_01468f70, n22, n23, n24, n25, n26, n27, fr, xd, nd, 0x139fbc0u);
            if (at<int32_t>(p5 + 4) != n28)
                n12 = at<int32_t>(p2 + 8);
            else
            {
                const int32_t n29 = at<int32_t>(p3 + 52);
                int32_t n30 = n29 + 1 < 0 ? 0 : n29 + 1;
                at<int32_t>(p5 + 12) = n30;
                if (n30 >= 100)
                {
                    at<int32_t>(p5 + 12) = 99;
                    n30 = 99;
                }
                SpriteMenuSetNumPartsFormatByPartsParam(p4, n30 < 2 ? 0 : 2);
                n12 = at<int32_t>(p2 + 8);
            }
        }
        if (!(n10 + 1 < (int32_t)(n12 >> 4 & 0x3ffu)))
            return;
        n8 += 28;
        n10 += 1;
    }
}

// gamecore_sub_0139FC98 (0x139fc98)
int32_t gamecore_sub_0139FC98(gptr<S1105> p1, gptr<S7832> p2, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    if (p2->i32_0010 != 0)
    {
        const int32_t n7 = p2->i32_0014;
        const uint32_t n8 = p2->i32_0024;
        p2->i32_0010 = 0;
        if ((n7 >> (n8 & 0x1fu) & 1) == 0)
        {
            uint32_t nd{};
            float xd{};
            const int32_t n9 = slot::MakeStrHashValue(g::a_01468fa0, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x139fce0u);
            SpriteMenuSetDispFlagByHash(p1, n9, 0);
            const int32_t n10 = slot::MakeStrHashValue(g::a_01468fb0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x139fcfcu);
            SpriteMenuSetDispFlagByHash(p1, n10, 0);
            const int32_t n11 = slot::MakeStrHashValue(g::a_01468fc8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x139fd18u);
            SpriteMenuSetDispFlagByHash(p1, n11, 0);
            const int32_t n12 = slot::MakeStrHashValue(g::a_01468fe0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x139fd34u);
            SpriteMenuSetDispFlagByHash(p1, n12, 0);
            const int32_t n13 = slot::MakeStrHashValue(g::a_01468ff8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x139fd50u);
            SpriteMenuSetDispFlagByHash(p1, n13, 0);
            const int32_t n14 = slot::MakeStrHashValue(g::a_01469010, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x139fd6cu);
            SpriteMenuSetDispFlagByHash(p1, n14, 0);
            const int32_t n15 = slot::MakeStrHashValue(g::a_01469020, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x139fd88u);
            SpriteMenuSetDispFlagByHash(p1, n15, 0);
            const int32_t n16 = slot::MakeStrHashValue(g::a_01469038, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x139fda4u);
            SpriteMenuSetDispFlagByHash(p1, n16, 0);
            const int32_t n17 = slot::MakeStrHashValue(g::a_01469048, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x139fdc0u);
            SpriteMenuSetDispFlagByHash(p1, n17, 0);
            const int32_t n18 = slot::MakeStrHashValue(g::a_01469068, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x139fddcu);
            SpriteMenuSetDispFlagByHash(p1, n18, 0);
            const int32_t n19 = slot::MakeStrHashValue(g::a_01469080, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x139fdf8u);
            SpriteMenuSetDispFlagByHash(p1, n19, 0);
            const int32_t n20 = slot::MakeStrHashValue(g::a_01469090, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x139fe14u);
            SpriteMenuSetDispFlagByHash(p1, n20, 0);
            const int32_t n21 = slot::MakeStrHashValue(g::a_014690a8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x139fe30u);
            SpriteMenuSetDispFlagByHash(p1, n21, 0);
            const int32_t n22 = slot::MakeStrHashValue(g::a_014690c0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x139fe4cu);
            SpriteMenuSetDispFlagByHash(p1, n22, 0);
            const int32_t n23 = slot::MakeStrHashValue(g::a_014690d8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x139fe68u);
            SpriteMenuSetDispFlagByHash(p1, n23, 0);
            int32_t n24{};
            if (g::a_014690e8 == 0)
                n24 = -1;
            else
            {
                const int32_t n25 = slot::MakeStrHashValue(g::a_014690e8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x139fe90u);
                n24 = SpriteMenuGetLayerNoByHash(p1, n25);
            }
            g::i32_01466850 = 18;
            if (n24 != -1)
            {
                SpriteMenuSetLayer(p1, n24);
                SpriteMenuSetDispFlag(p1, n24, 1);
            }
            p2->i32_0010 = 0;
            p2->i32_0004 = 1;
            p2->i32_001c = 0;
            return 1;
        }
    }
    return 0;
}

// gamecore_sub_0139FF08 (0x139ff08)
void gamecore_sub_0139FF08(gptr<S1105> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    SpriteMenuSetPartsDefValueByHashStrWithoutErrorCheck(p1, g::a_01469080, g::a_014690f8, n1, n2, n3, n4, n5, fr);
    SpriteMenuSetPartsDefValueByHashStrWithoutErrorCheck(p1, g::a_01468fc8, g::a_014690f8, n1, 0, 0, 0, 0, fr);
    SpriteMenuSetPartsDefValueByHashStrWithoutErrorCheck(p1, g::a_01468fa0, g::a_014690f8, n1, 0, 0, 0, 0, fr);
    SpriteMenuSetPartsDefValueByHashStrWithoutErrorCheck(p1, g::a_01468ff8, g::a_014690f8, n1, 0, 0, 0, 0, fr);
    SpriteMenuSetPartsDefValueByHashStrWithoutErrorCheck(p1, g::a_01468fe0, g::a_014690f8, n1, 0, 0, 0, 0, fr);
    SpriteMenuSetPartsDefValueByHashStrWithoutErrorCheck(p1, g::a_01469020, g::a_014690f8, n1, 0, 0, 0, 0, fr);
    SpriteMenuSetPartsDefValueByHashStrWithoutErrorCheck(p1, g::a_014690e8, g::a_014690f8, n1, 0, 0, 0, 0, fr);
    SpriteMenuSetPartsDefValueByHashStrWithoutErrorCheck(p1, g::a_01468fb0, g::a_014690f8, n1, 0, 0, 0, 0, sp);
}

// gamecore_sub_013A0000 (0x13a0000)
int32_t gamecore_sub_013A0000(gptr<S1105> p1, gptr<S4952> p2, gptr<S6623> p3, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    int32_t n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n14{}, n15{}, n17{}, n18{}, n19{}, n20{}, n21{}, n16{}, n22{}, n23{}, n26{}, n28{}, n30{}, n31{}, n35{}, n37{}, n39{}, n41{}, n42{}, n43{}, n44{}, n45{}, n46{}, n48{}, n49{}, n50{}, n51{}, n52{}, n53{}, n54{}, n56{}, n57{}, n58{}, n59{}, n60{}, n61{}, n62{}, n63{}, n64{}, n67{}, n69{}, n71{}, n72{}, n73{}, n77{}, n79{}, n87{}, n88{}, n81{}, n82{}, n83{}, n84{}, n85{}, n86{}, n89{}, n90{}, n91{}, n92{}, n93{}, n94{}, n96{}, n97{}, n98{}, n99{}, n100{}, n101{}, n102{}, n103{}, n104{}, n105{}, n106{}, n107{}, n108{}, n109{}, n110{}, n111{}, n112{}, n114{}, n115{}, n116{}, n118{}, n120{}, n121{}, n123{}, n124{}, n125{}, n126{}, n127{}, n128{}, n130{}, n131{}, n132{}, n133{}, n134{}, n135{}, n136{}, n139{}, n141{}, n143{}, n144{}, n145{}, n146{}, n147{}, n150{}, n152{}, n154{}, n156{}, n157{}, n158{}, n159{}, n160{}, n162{}, n163{}, n164{}, n165{}, n166{}, n167{}, n168{}, n169{}, n170{}, n171{}, n172{}, n173{}, n174{}, n177{}, n179{}, n181{}, n182{}, n183{}, n184{}, n185{}, n189{}, n191{}, n193{}, n194{}, n195{}, n196{}, n197{}, n198{}, n200{}, n201{}, n202{}, n203{}, n204{}, n205{}, n206{}, n207{}, n208{}, n209{}, n210{}, n211{}, n212{}, n213{};
    uint32_t nd{}, n13{}, p4{}, p5{}, n24{}, n25{}, p6{}, n27{}, n29{}, n32{}, p7{}, n33{}, n34{}, p8{}, n36{}, n38{}, n40{}, n47{}, p9{}, p10{}, n55{}, p11{}, p12{}, n65{}, n66{}, p13{}, n68{}, n70{}, n74{}, p14{}, n75{}, n76{}, p15{}, n78{}, n80{}, p16{}, n95{}, p17{}, p18{}, n113{}, n117{}, p19{}, n119{}, p20{}, n122{}, p21{}, n129{}, p22{}, n137{}, n138{}, p23{}, n140{}, n142{}, n148{}, p24{}, n149{}, n151{}, p25{}, n153{}, n155{}, n161{}, p26{}, p27{}, p28{}, n175{}, n176{}, p29{}, n178{}, n180{}, n186{}, p30{}, n187{}, n188{}, p31{}, n190{}, n192{}, n199{}, p32{};
    float xd{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{};
    uint64_t w1{};
    n6 = g::i32_01466850;
    if ((uint32_t)(n6 - 1) >= 24u)
        n7 = 0;
    else
    {
        switch (n6 - 1)
        {
        case 0:
        {
            n8 = slot::_gameFlagChk(27, xd, nd, 0x13a0074u);
            if (n8 != 0)
                n9 = 0;
            else
            {
                tick(8);
                w1 = getClearGameHotStartFlag();
                n9 = (int32_t)(w1 < 1ull);
            }
            at<int32_t>(g::a_01466854) = n9;
            p3->i32_0028 = -1;
            p3->i32_0000 = 1;
            p3->i32_000c = -1;
            p3->i32_0008 = -1;
            p3->i32_0024 = -1;
            p3->i32_0004 = 0;
            p3->i32_0010 = 0;
            p3->i32_0014 = 0;
            p3->i32_001c = 0;
            p3->i32_0020 = 0;
            p3->i32_0030 = 0;
            tick(8);
            mcReqSetWaitFunc(g::a_013cf9a8);
            tick(8);
            _gcCreateChildScriptObj(g::a_0139ef20, p3, g::a_001e0c88, 16384, 0, 4, p1, fr, xd);
            if (g::a_014690c0 == 0)
                n10 = -1;
            else
            {
                n11 = slot::MakeStrHashValue(g::a_014690c0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a0114u);
                tick(8);
                n10 = SpriteMenuGetLayerNoByHash(p1, n11);
            }
            g::i32_01466850 = 2;
            if (n10 != -1)
            {
                tick(8);
                SpriteMenuSetLayer(p1, n10);
                tick(8);
                SpriteMenuSetDispFlag(p1, n10, 1);
            }
            n12 = g::a_014690c0;
            goto L_13a1a1c;
        }
        case 1:
        {
            n13 = p2->i32_0010;
            if ((n13 & 1) == 0)
            {
                if (g::i32_01466854 == 0)
                {
                    n7 = 0;
                    goto L_13a1a84;
                }
                n14 = n13 & 2;
                goto L_13a1a78;
            }
            tick(8);
            n15 = SpriteMenuGetSelectMenuIdBySpriteMenuClass(p2);
            if (n15 != 0)
            {
                if (g::i32_01466854 == 0)
                {
                    if (g::a_01469110 == 0)
                        n17 = -1;
                    else
                    {
                        n18 = slot::MakeStrHashValue(g::a_01469110, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a01a4u);
                        tick(8);
                        n17 = SpriteMenuGetLayerNoByHash(p1, n18);
                    }
                    g::i32_01466850 = 15;
                    if (n17 != -1)
                    {
                        tick(8);
                        SpriteMenuSetLayer(p1, n17);
                        tick(8);
                        SpriteMenuSetDispFlag(p1, n17, 1);
                    }
                    if (g::a_01469110 == 0)
                    {
                        n19 = -16;
                        n20 = -1;
                    }
                    else
                    {
                        n21 = slot::MakeStrHashValue(g::a_01469110, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a01f4u);
                        tick(8);
                        n20 = SpriteMenuGetLayerNoByHash(p1, n21);
                        n19 = n20 << 4;
                    }
                    p4 = p2->i32_0004 + (n19 + n20 << 2);
                    at<int32_t>(p4 + 56) = at<int32_t>(p4 + 56) & 0xffe007ffu | 0x800u;
                    goto L_13a023c;
                }
                n16 = 16;
            }
            else
                n16 = 3;
            g::i32_01466850 = n16;
L_13a023c:;
            n22 = g::a_014690c0;
            goto L_13a1954;
        }
        case 2:
        {
            p3->i32_0004 = 2;
            p3->i32_0010 = 0;
            p3->i32_001c = 0;
            g::i32_01466850 = 4;
            n7 = 0;
            goto L_13a1a84;
        }
        case 3:
        {
            n23 = p3->i32_002c;
            p5 = p2->i32_0004 + p2->i32_000c * 68;
            p3->i32_002c = n23 + 10;
            if (n23 + 10 >= 101)
                p3->i32_002c = 100;
            tick(8);
            x2 = mcGetProcessPer();
            p3->f32_002c = asfloat((uint32_t)toint(fin(x2) * 1e+02f));
            n24 = at<int32_t>(p5 + 8);
            if ((n24 >> 4 & 0x3ffu) != 0)
            {
                n25 = 0;
                n26 = 0;
                for (;;)
                {
                    tick(32);
                    p6 = at<int32_t>(n25 + at<int32_t>(p5 + 4));
                    if ((at<int32_t>(p6 + 16) & 0x200u) == 0)
                    {
                        n27 = n24 >> 4;
                        n28 = n24;
                    }
                    else
                    {
                        at<int32_t>(p6 + 12) = p3->i32_002c;
                        n29 = at<int32_t>(p5 + 8);
                        n27 = n29 >> 4;
                        n28 = n29;
                    }
                    if (!(n26 + 1 < (int32_t)(n27 & 0x3ffu)))
                        break;
                    n25 += 28;
                    n24 = n28;
                    n26 += 1;
                }
            }
            if (p3->i32_001c == 0)
                return 0;
            p3->i32_001c = 0;
            n30 = p3->i32_002c;
            n31 = p2->i32_000c;
            n32 = p2->i32_0004;
            p3->i32_002c = n30 + 100;
            p7 = n32 + n31 * 68;
            if (n30 + 100 >= 101)
                p3->i32_002c = 100;
            tick(8);
            x3 = mcGetProcessPer();
            x4 = fin(x3) * 1e+02f;
            p3->f32_002c = asfloat((uint32_t)toint(x4));
            n33 = at<int32_t>(p7 + 8);
            if ((n33 >> 4 & 0x3ffu) == 0)
                n1 = 0;
            else
            {
                n34 = 0;
                n35 = 0;
                for (;;)
                {
                    tick(32);
                    p8 = at<int32_t>(n34 + at<int32_t>(p7 + 4));
                    if ((at<int32_t>(p8 + 16) & 0x200u) == 0)
                    {
                        n36 = n33 >> 4;
                        n37 = n33;
                    }
                    else
                    {
                        at<int32_t>(p8 + 12) = p3->i32_002c;
                        n38 = at<int32_t>(p7 + 8);
                        n36 = n38 >> 4;
                        n37 = n38;
                    }
                    if (!(n35 + 1 < (int32_t)(n36 & 0x3ffu)))
                    {
                        n39 = n34 + 28;
                        n1 = n35 + 1;
                        break;
                    }
                    n34 += 28;
                    n33 = n37;
                    n35 += 1;
                }
            }
            n40 = p3->i32_0014;
            n41 = n40 & 3;
            if (n40 == 0)
            {
                tick(8);
                SpriteMenuSetDispFlagAll(p1, 0, x4);
                if (g::a_014690e8 == 0)
                    n42 = -1;
                else
                {
                    n43 = slot::MakeStrHashValue(g::a_014690e8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a05acu);
                    tick(8);
                    n42 = SpriteMenuGetLayerNoByHash(p1, n43);
                }
                n44 = 18;
                goto L_13a12d8;
            }
            if (n41 != 3)
            {
                if (n41 == 0)
                {
                    n7 = 0;
                    goto L_13a1a84;
                }
                p3->i32_0024 = n40 - 1;
                if (g::a_01469120 == 0)
                    n45 = -1;
                else
                {
                    n46 = slot::MakeStrHashValue(g::a_01469120, n39, n1, 0, 0, 0, 0, fr, xd, nd, 0x13a04bcu);
                    tick(8);
                    n45 = SpriteMenuGetLayerNoByHash(p1, n46);
                }
                g::i32_01466850 = 5;
                if (n45 != -1)
                {
                    tick(8);
                    SpriteMenuSetDispFlag(p1, n45, 1);
                }
                n47 = p3->i32_0024;
                if (g::a_01469120 == 0)
                    n48 = -1;
                else
                {
                    n49 = slot::MakeStrHashValue(g::a_01469120, n39, n1, 0, 0, 0, 0, fr, xd, nd, 0x13a0504u);
                    tick(8);
                    n48 = SpriteMenuGetLayerNoByHash(p1, n49);
                }
                p9 = p2->i32_0004 + n48 * 68;
                at<int32_t>(p9 + 56) = at<int32_t>(p9 + 56) & 0xffe007ffu | (n47 & 0x3ffu) << 11;
                if (g::a_01468fa0 == 0)
                    n42 = -1;
                else
                {
                    n50 = slot::MakeStrHashValue(g::a_01468fa0, p9, n1, 0, 0, 0, 0, fr, xd, nd, 0x13a0564u);
                    tick(8);
                    n42 = SpriteMenuGetLayerNoByHash(p1, n50);
                }
                n44 = 6;
                goto L_13a12d8;
            }
            if (g::a_01469120 == 0)
                n51 = -1;
            else
            {
                n52 = slot::MakeStrHashValue(g::a_01469120, n39, n1, 0, 0, 0, 0, fr, xd, nd, 0x13a040cu);
                tick(8);
                n51 = SpriteMenuGetLayerNoByHash(p1, n52);
            }
            g::i32_01466850 = 5;
            if (n51 != -1)
            {
                tick(8);
                SpriteMenuSetLayer(p1, n51);
                tick(8);
                SpriteMenuSetDispFlag(p1, n51, 1);
            }
            if (g::a_01469120 == 0)
                n53 = -1;
            else
            {
                n54 = slot::MakeStrHashValue(g::a_01469120, n39, n1, 0, 0, 0, 0, fr, xd, nd, 0x13a045cu);
                tick(8);
                n53 = SpriteMenuGetLayerNoByHash(p1, n54);
            }
            p10 = p2->i32_0004 + n53 * 68;
            at<int32_t>(p10 + 56) = at<int32_t>(p10 + 56) & 0xffe007ffu;
            n22 = g::a_01468fa0;
            goto L_13a1954;
        }
        case 4:
        {
            n55 = p2->i32_0010;
            if ((n55 & 1) == 0)
            {
                if ((n55 & 2) == 0)
                {
                    n7 = 0;
                    goto L_13a1a84;
                }
                if (g::i32_01466854 == 0)
                {
                    if (g::a_01469110 == 0)
                    {
                        n56 = -1;
                        n39 = p3;
                    }
                    else
                    {
                        n57 = slot::MakeStrHashValue(g::a_01469110, p3, n1, n2, n3, n4, n5, fr, xd, nd, 0x13a0658u);
                        tick(8);
                        n56 = SpriteMenuGetLayerNoByHash(p1, n57);
                    }
                    g::i32_01466850 = 15;
                    if (n56 != -1)
                    {
                        tick(8);
                        SpriteMenuSetLayer(p1, n56);
                        tick(8);
                        SpriteMenuSetDispFlag(p1, n56, 1);
                    }
                    if (g::a_01469110 == 0)
                    {
                        n58 = -16;
                        n59 = -1;
                    }
                    else
                    {
                        n60 = slot::MakeStrHashValue(g::a_01469110, n39, n1, n2, n3, n4, n5, fr, xd, nd, 0x13a06a8u);
                        tick(8);
                        n59 = SpriteMenuGetLayerNoByHash(p1, n60);
                        n58 = n59 << 4;
                    }
                    p11 = p2->i32_0004 + (n58 + n59 << 2);
                    at<int32_t>(p11 + 56) = at<int32_t>(p11 + 56) & 0xffe007ffu | 0x800u;
                }
                else
                {
                    g::i32_01466850 = 16;
                    n39 = p3;
                }
                n22 = g::a_01469120;
                goto L_13a1954;
            }
            p3->i32_0030 = 1;
            tick(8);
            n61 = SpriteMenuGetSelectMenuIdBySpriteMenuClass(p2);
            p3->i32_0024 = n61;
            if (g::a_01468fa0 == 0)
                n42 = -1;
            else
            {
                n62 = slot::MakeStrHashValue(g::a_01468fa0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a05fcu);
                tick(8);
                n42 = SpriteMenuGetLayerNoByHash(p1, n62);
            }
            n44 = 6;
            goto L_13a12d8;
        }
        case 5:
        {
            tick(8);
            gamecore_sub_0139FF08(p1, p3->i32_0024, n2, n3, n4, n5, fr);
            p3->i32_0004 = 3;
            p3->i32_0010 = 0;
            p3->i32_001c = 0;
            if (g::a_01468fa0 == 0)
                n42 = -1;
            else
            {
                n63 = slot::MakeStrHashValue(g::a_01468fa0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a0728u);
                tick(8);
                n42 = SpriteMenuGetLayerNoByHash(p1, n63);
            }
            n44 = 7;
            goto L_13a12d8;
        }
        case 6:
        {
            n64 = p3->i32_002c;
            p12 = p2->i32_0004 + p2->i32_000c * 68;
            p3->i32_002c = n64 + 2;
            if (n64 + 2 >= 101)
                p3->i32_002c = 100;
            tick(8);
            x5 = mcGetProcessPer();
            p3->f32_002c = asfloat((uint32_t)toint(fin(x5) * 1e+02f));
            n65 = at<int32_t>(p12 + 8);
            if ((n65 >> 4 & 0x3ffu) != 0)
            {
                n66 = 0;
                n67 = 0;
                for (;;)
                {
                    tick(32);
                    p13 = at<int32_t>(n66 + at<int32_t>(p12 + 4));
                    if ((at<int32_t>(p13 + 16) & 0x200u) == 0)
                    {
                        n68 = n65 >> 4;
                        n69 = n65;
                    }
                    else
                    {
                        at<int32_t>(p13 + 12) = p3->i32_002c;
                        n70 = at<int32_t>(p12 + 8);
                        n68 = n70 >> 4;
                        n69 = n70;
                    }
                    if (!(n67 + 1 < (int32_t)(n68 & 0x3ffu)))
                        break;
                    n66 += 28;
                    n65 = n69;
                    n67 += 1;
                }
            }
            if (p3->i32_001c == 0)
                return 0;
            tick(8);
            n71 = gamecore_sub_0139F3B0(p3);
            p3->i32_001c = 0;
            n72 = p3->i32_002c;
            n73 = p2->i32_000c;
            n74 = p2->i32_0004;
            p3->i32_002c = n72 + 100;
            p14 = n74 + n73 * 68;
            if (n72 + 100 >= 101)
                p3->i32_002c = 100;
            tick(8);
            x6 = mcGetProcessPer();
            p3->f32_002c = asfloat((uint32_t)toint(fin(x6) * 1e+02f));
            n75 = at<int32_t>(p14 + 8);
            if ((n75 >> 4 & 0x3ffu) == 0)
                n1 = 0;
            else
            {
                n76 = 0;
                n77 = 0;
                for (;;)
                {
                    tick(32);
                    p15 = at<int32_t>(n76 + at<int32_t>(p14 + 4));
                    if ((at<int32_t>(p15 + 16) & 0x200u) == 0)
                    {
                        n78 = n75 >> 4;
                        n79 = n75;
                    }
                    else
                    {
                        at<int32_t>(p15 + 12) = p3->i32_002c;
                        n80 = at<int32_t>(p14 + 8);
                        n78 = n80 >> 4;
                        n79 = n80;
                    }
                    if (!(n77 + 1 < (int32_t)(n78 & 0x3ffu)))
                    {
                        n39 = n76 + 28;
                        n1 = n77 + 1;
                        break;
                    }
                    n76 += 28;
                    n75 = n79;
                    n77 += 1;
                }
            }
            if (n71 < -1)
            {
                if (n71 == -3)
                {
                    if (g::a_014690e8 == 0)
                        n87 = -1;
                    else
                    {
                        n88 = slot::MakeStrHashValue(g::a_014690e8, n39, n1, 0, 0, 0, 0, fr, xd, nd, 0x13a0988u);
                        tick(8);
                        n87 = SpriteMenuGetLayerNoByHash(p1, n88);
                    }
                    g::i32_01466850 = 18;
                    if (n87 == -1)
                        goto L_13a0ae0;
                    tick(8);
                    SpriteMenuSetLayer(p1, n87);
                    tick(8);
                    SpriteMenuSetDispFlag(p1, n87, 1);
                    goto L_13a0ae4;
                }
                if (n71 != -2)
                {
                    if (g::a_01468fc8 == 0)
                        n81 = -1;
                    else
                    {
                        n82 = slot::MakeStrHashValue(g::a_01468fc8, n39, n1, 0, 0, 0, 0, fr, xd, nd, 0x13a0aa4u);
                        tick(8);
                        n81 = SpriteMenuGetLayerNoByHash(p1, n82);
                    }
                    g::i32_01466850 = 21;
                    if (n81 == -1)
                        goto L_13a0ae0;
                    tick(8);
                    SpriteMenuSetLayer(p1, n81);
                    tick(8);
                    SpriteMenuSetDispFlag(p1, n81, 1);
                    goto L_13a0ae0;
                }
                if (g::a_01468fe0 == 0)
                    n83 = -1;
                else
                {
                    n84 = slot::MakeStrHashValue(g::a_01468fe0, n39, n1, 0, 0, 0, 0, fr, xd, nd, 0x13a09f0u);
                    tick(8);
                    n83 = SpriteMenuGetLayerNoByHash(p1, n84);
                }
                g::i32_01466850 = 12;
                if (n83 != -1)
                {
                    tick(8);
                    SpriteMenuSetLayer(p1, n83);
                    tick(8);
                    SpriteMenuSetDispFlag(p1, n83, 1);
                }
                if (g::a_01468fe0 == 0)
                    n85 = -1;
                else
                {
                    n86 = slot::MakeStrHashValue(g::a_01468fe0, n39, n1, 0, 0, 0, 0, fr, xd, nd, 0x13a0a40u);
                    tick(8);
                    n85 = SpriteMenuGetLayerNoByHash(p1, n86);
                }
                p16 = p2->i32_0004 + n85 * 68;
                at<int32_t>(p16 + 56) = at<int32_t>(p16 + 56) & 0xffe007ffu | 0x800u;
                p3->i32_0004 = 1;
            }
            else
            {
                if (p3->i32_0038 == 2)
                {
                    if (g::a_01468fb0 == 0)
                        n89 = -1;
                    else
                    {
                        n90 = slot::MakeStrHashValue(g::a_01468fb0, n39, n1, 0, 0, 0, 0, fr, xd, nd, 0x13a0904u);
                        tick(8);
                        n89 = SpriteMenuGetLayerNoByHash(p1, n90);
                    }
                    g::i32_01466850 = 20;
                    if (n89 != -1)
                    {
                        tick(8);
                        SpriteMenuSetLayer(p1, n89);
                        tick(8);
                        SpriteMenuSetDispFlag(p1, n89, 1);
                    }
                    tick(8);
                    SpriteMenuSetPartsDefValueByHashStr(p1, g::a_01468fb0, g::a_01469130, g::i32_0118d630, 0, 0, 0, 0, fr, xd);
                    goto L_13a0ae4;
                }
                g::i32_01466850 = 8;
                p3->i32_0004 = 1;
            }
            p3->i32_0010 = 0;
            p3->i32_001c = 0;
L_13a0ae0:;
L_13a0ae4:;
            n22 = g::a_01468fa0;
            goto L_13a1954;
        }
        case 7:
        {
            tick(8);
            n91 = gamecore_sub_0139FC98(p1, p3, p3, n1, n2, n3, n4, n5, fr);
            if (n91 != 0)
                return 0;
            if (g::a_01469038 == 0)
                n92 = -1;
            else
            {
                n93 = slot::MakeStrHashValue(g::a_01469038, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a0b1cu);
                tick(8);
                n92 = SpriteMenuGetLayerNoByHash(p1, n93);
            }
            g::i32_01466850 = 9;
            if (n92 != -1)
            {
                tick(8);
                SpriteMenuSetLayer(p1, n92);
                tick(8);
                SpriteMenuSetDispFlag(p1, n92, 1);
            }
            tick(8);
            gamecore_sub_0139F470(p1, p2, p3, g::a_01469038, 1, 0, 0, 0, 128.0f, fr);
            goto L_13a1060;
        }
        case 8:
        {
            tick(8);
            n94 = gamecore_sub_0139FC98(p1, p3, p3, n1, n2, n3, n4, n5, fr);
            if (n94 != 0)
                return 0;
            n95 = p2->i32_0010;
            if ((n95 & 1) == 0)
            {
                if ((n95 & 2) == 0)
                    return 0;
                if (p3->i32_0030 == 0)
                {
                    if (g::i32_01466854 != 0)
                    {
                        g::i32_01466850 = 16;
                        goto L_13a0f2c;
                    }
                    if (g::a_01469110 == 0)
                        n96 = -1;
                    else
                    {
                        n97 = slot::MakeStrHashValue(g::a_01469110, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a0e98u);
                        tick(8);
                        n96 = SpriteMenuGetLayerNoByHash(p1, n97);
                    }
                    g::i32_01466850 = 15;
                    if (n96 != -1)
                    {
                        tick(8);
                        SpriteMenuSetLayer(p1, n96);
                        tick(8);
                        SpriteMenuSetDispFlag(p1, n96, 1);
                    }
                    if (g::a_01469110 == 0)
                    {
                        n98 = -16;
                        n99 = -1;
                    }
                    else
                    {
                        n100 = slot::MakeStrHashValue(g::a_01469110, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a0ee8u);
                        tick(8);
                        n99 = SpriteMenuGetLayerNoByHash(p1, n100);
                        n98 = n99 << 4;
                    }
                    p17 = p2->i32_0004 + (n98 + n99 << 2);
                    n101 = at<int32_t>(p17 + 56) & 0xffe007ffu | 0x800u;
                }
                else
                {
                    if (g::a_01469120 == 0)
                        n102 = -1;
                    else
                    {
                        n103 = slot::MakeStrHashValue(g::a_01469120, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a0dd8u);
                        tick(8);
                        n102 = SpriteMenuGetLayerNoByHash(p1, n103);
                    }
                    g::i32_01466850 = 5;
                    if (n102 != -1)
                    {
                        tick(8);
                        SpriteMenuSetLayer(p1, n102);
                        tick(8);
                        SpriteMenuSetDispFlag(p1, n102, 1);
                    }
                    if (g::a_01469120 == 0)
                    {
                        n104 = -16;
                        n105 = -1;
                    }
                    else
                    {
                        n106 = slot::MakeStrHashValue(g::a_01469120, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a0e28u);
                        tick(8);
                        n105 = SpriteMenuGetLayerNoByHash(p1, n106);
                        n104 = n105 << 4;
                    }
                    p17 = p2->i32_0004 + (n104 + n105 << 2);
                    n101 = at<int32_t>(p17 + 56) & 0xffe007ffu;
                }
                at<int32_t>(p17 + 56) = n101;
L_13a0f2c:;
                n107 = slot::MakeStrHashValue(g::a_01469038, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a0f38u);
                tick(8);
                SpriteMenuSetDispFlagByHash(p1, n107, 0);
                n22 = g::a_014690d8;
                goto L_13a1954;
            }
            tick(8);
            n108 = SpriteMenuGetSelectMenuIdBySpriteMenuClass(p2);
            p3->i32_0028 = n108;
            if (at<int32_t>(n108 * 152 + (uint32_t)p3 + 284) != 1)
            {
                p3->i32_0004 = 5;
                p3->i32_0010 = 0;
                p3->i32_001c = 0;
                if (g::a_01469068 == 0)
                    n109 = -1;
                else
                {
                    n110 = slot::MakeStrHashValue(g::a_01469068, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a0d58u);
                    tick(8);
                    n109 = SpriteMenuGetLayerNoByHash(p1, n110);
                }
                g::i32_01466850 = 11;
                if (n109 != -1)
                {
                    tick(8);
                    SpriteMenuSetLayer(p1, n109);
                    tick(8);
                    SpriteMenuSetDispFlag(p1, n109, 1);
                }
            }
            else
            {
                if (g::a_01469048 == 0)
                    n111 = -1;
                else
                {
                    n112 = slot::MakeStrHashValue(g::a_01469048, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a0bf0u);
                    tick(8);
                    n111 = SpriteMenuGetLayerNoByHash(p1, n112);
                }
                g::i32_01466850 = 10;
                if (n111 != -1)
                {
                    tick(8);
                    SpriteMenuSetLayer(p1, n111);
                    tick(8);
                    SpriteMenuSetDispFlag(p1, n111, 1);
                }
                p18 = p2->i32_0004 + p2->i32_000c * 68;
                n113 = at<int32_t>(p18 + 8);
                n114 = p3->i32_0028;
                if ((n113 >> 4 & 0x3ffu) == 0)
                    n115 = 0;
                else
                {
                    n116 = n114 * 19;
                    n117 = 0;
                    n118 = 0;
                    for (;;)
                    {
                        tick(32);
                        p19 = at<int32_t>(n117 + at<int32_t>(p18 + 4));
                        if ((at<int32_t>(p19 + 16) & 0x10u) == 0)
                        {
                            n119 = n113 >> 4;
                            n120 = n113;
                        }
                        else
                        {
                            p20 = (n116 << 3) + (uint32_t)p3;
                            n121 = at<int32_t>(p20 + 284) != 1 ? int32_t(0) : int32_t(at<int8_t>(p20 + 296));
                            at<int32_t>(p19 + 12) = n121;
                            n122 = at<int32_t>(p18 + 8);
                            n119 = n122 >> 4;
                            n120 = n122;
                        }
                        if (!(n118 + 1 < (int32_t)(n119 & 0x3ffu)))
                            break;
                        n117 += 28;
                        n113 = n120;
                        n118 += 1;
                    }
                    n114 = p3->i32_0028;
                    n123 = n117 + 28;
                    n115 = n118 + 1;
                    n124 = 1;
                }
                tick(8);
                gamecore_sub_0139FAA0(p2, p3, n114, n123, n115, n124, 0, fr);
                if (g::a_01469048 == 0)
                {
                    n125 = -16;
                    n126 = -1;
                }
                else
                {
                    n127 = slot::MakeStrHashValue(g::a_01469048, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a0cf4u);
                    tick(8);
                    n126 = SpriteMenuGetLayerNoByHash(p1, n127);
                    n125 = n126 << 4;
                }
                p21 = p2->i32_0004 + (n125 + n126 << 2);
                at<int32_t>(p21 + 56) = at<int32_t>(p21 + 56) & 0xffe007ffu | 0x800u;
            }
            n22 = g::a_014690d8;
            goto L_13a1954;
        }
        case 9:
        {
            tick(8);
            n128 = gamecore_sub_0139FC98(p1, p3, p3, n1, n2, n3, n4, n5, fr);
            if (n128 != 0)
                return 0;
            n129 = p2->i32_0010;
            if ((n129 & 1) == 0)
            {
                if ((n129 & 2) == 0)
                {
                    n7 = 0;
                    goto L_13a1a84;
                }
            }
            else
            {
                tick(8);
                n130 = SpriteMenuGetSelectMenuIdBySpriteMenuClass(p2);
                if (n130 == 0)
                {
                    p3->i32_0010 = 0;
                    p3->i32_0004 = 5;
                    p3->i32_001c = 0;
                    n131 = slot::MakeStrHashValue(g::a_01469048, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a0fa4u);
                    tick(8);
                    SpriteMenuSetDispFlagByHash(p1, n131, 0);
                    if (g::a_01469068 == 0)
                        n42 = -1;
                    else
                    {
                        n132 = slot::MakeStrHashValue(g::a_01469068, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a0fccu);
                        tick(8);
                        n42 = SpriteMenuGetLayerNoByHash(p1, n132);
                    }
                    n44 = 11;
                    goto L_13a12d8;
                }
            }
            n133 = slot::MakeStrHashValue(g::a_01469048, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a0ff8u);
            tick(8);
            SpriteMenuSetDispFlagByHash(p1, n133, 0);
            if (g::a_01469038 == 0)
                n134 = -1;
            else
            {
                n135 = slot::MakeStrHashValue(g::a_01469038, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a1020u);
                tick(8);
                n134 = SpriteMenuGetLayerNoByHash(p1, n135);
            }
            g::i32_01466850 = 9;
            if (n134 != -1)
            {
                tick(8);
                SpriteMenuSetLayer(p1, n134);
                tick(8);
                SpriteMenuSetDispFlag(p1, n134, 1);
            }
            goto L_13a1060;
        }
        case 10:
        {
            n136 = p3->i32_002c;
            p22 = p2->i32_0004 + p2->i32_000c * 68;
            p3->i32_002c = n136 + 1;
            if (n136 + 1 >= 101)
                p3->i32_002c = 100;
            tick(8);
            x7 = mcGetProcessPer();
            p3->f32_002c = asfloat((uint32_t)toint(fin(x7) * 1e+02f));
            n137 = at<int32_t>(p22 + 8);
            if ((n137 >> 4 & 0x3ffu) != 0)
            {
                n138 = 0;
                n139 = 0;
                for (;;)
                {
                    tick(32);
                    p23 = at<int32_t>(n138 + at<int32_t>(p22 + 4));
                    if ((at<int32_t>(p23 + 16) & 0x200u) == 0)
                    {
                        n140 = n137 >> 4;
                        n141 = n137;
                    }
                    else
                    {
                        at<int32_t>(p23 + 12) = p3->i32_002c;
                        n142 = at<int32_t>(p22 + 8);
                        n140 = n142 >> 4;
                        n141 = n142;
                    }
                    if (!(n139 + 1 < (int32_t)(n140 & 0x3ffu)))
                        break;
                    n138 += 28;
                    n137 = n141;
                    n139 += 1;
                }
            }
            if (p3->i32_001c == 0)
            {
                n7 = 0;
                goto L_13a1a84;
            }
            n143 = p3->i32_0024;
            if (n143 == -1)
                n144 = -3;
            else
            {
                n145 = at<int32_t>((uint32_t)p3 + (n143 << 2) + 8);
                if (n145 != 0)
                {
                    if (n145 != 3 && n145 != 5)
                    {
                        p3->i32_001c = 0;
                        n144 = -3;
                        goto L_13a1178;
                    }
                    n144 = -2;
                }
                else
                    n144 = 0;
            }
            p3->i32_001c = 0;
L_13a1178:;
            n146 = p3->i32_002c;
            n147 = p2->i32_000c;
            n148 = p2->i32_0004;
            p3->i32_002c = n146 + 100;
            p24 = n148 + n147 * 68;
            if (n146 + 100 >= 101)
                p3->i32_002c = 100;
            tick(8);
            x8 = mcGetProcessPer();
            x9 = fin(x8) * 1e+02f;
            p3->f32_002c = asfloat((uint32_t)toint(x9));
            n149 = at<int32_t>(p24 + 8);
            if ((n149 >> 4 & 0x3ffu) == 0)
                n150 = 0;
            else
            {
                n151 = 0;
                n152 = 0;
                for (;;)
                {
                    tick(32);
                    p25 = at<int32_t>(n151 + at<int32_t>(p24 + 4));
                    if ((at<int32_t>(p25 + 16) & 0x200u) == 0)
                    {
                        n153 = n149 >> 4;
                        n154 = n149;
                    }
                    else
                    {
                        at<int32_t>(p25 + 12) = p3->i32_002c;
                        n155 = at<int32_t>(p24 + 8);
                        n153 = n155 >> 4;
                        n154 = n155;
                    }
                    if (!(n152 + 1 < (int32_t)(n153 & 0x3ffu)))
                    {
                        n156 = n151 + 28;
                        n150 = n152 + 1;
                        break;
                    }
                    n151 += 28;
                    n149 = n154;
                    n152 += 1;
                }
            }
            if (n144 < 0)
            {
                tick(8);
                SpriteMenuSetDispFlagAll(p1, 0, x9);
                if (g::a_01469080 == 0)
                    n42 = -1;
                else
                {
                    n157 = slot::MakeStrHashValue(g::a_01469080, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a12c4u);
                    tick(8);
                    n42 = SpriteMenuGetLayerNoByHash(p1, n157);
                }
                n44 = 22;
                goto L_13a12d8;
            }
            g::i32_01466854 = 1;
            n158 = slot::MakeStrHashValue(g::a_01469068, n156, n150, 0, 0, 0, 0, fr, xd, nd, 0x13a123cu);
            tick(8);
            SpriteMenuSetDispFlagByHash(p1, n158, 0);
            tick(8);
            gamecore_sub_0139F470(p1, p2, p3, g::a_01469038, 1, 0, 0, 0, 128.0f, fr);
            if (g::a_01469090 == 0)
                n42 = -1;
            else
            {
                n159 = slot::MakeStrHashValue(g::a_01469090, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a1288u);
                tick(8);
                n42 = SpriteMenuGetLayerNoByHash(p1, n159);
            }
            n44 = 23;
            goto L_13a12d8;
        }
        case 11:
        {
            tick(8);
            n160 = gamecore_sub_0139FC98(p1, p3, p3, n1, n2, n3, n4, n5, fr);
            if (n160 != 0)
                return 0;
            n161 = p2->i32_0010;
            if ((n161 & 1) == 0)
            {
                if ((n161 & 2) == 0)
                {
                    n7 = 0;
                    goto L_13a1a84;
                }
                if (g::a_014690a8 == 0)
                    n162 = -1;
                else
                {
                    n163 = slot::MakeStrHashValue(g::a_014690a8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a147cu);
                    tick(8);
                    n162 = SpriteMenuGetLayerNoByHash(p1, n163);
                }
                g::i32_01466850 = 19;
                if (n162 != -1)
                {
                    tick(8);
                    SpriteMenuSetLayer(p1, n162);
                    tick(8);
                    SpriteMenuSetDispFlag(p1, n162, 1);
                }
                if (g::a_014690a8 == 0)
                    n164 = -1;
                else
                {
                    n165 = slot::MakeStrHashValue(g::a_014690a8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a14ccu);
                    tick(8);
                    n164 = SpriteMenuGetLayerNoByHash(p1, n165);
                }
                p26 = p2->i32_0004 + n164 * 68;
                at<int32_t>(p26 + 56) = at<int32_t>(p26 + 56) & 0xffe007ffu;
                n22 = g::a_01468fe0;
                goto L_13a1954;
            }
            tick(8);
            n166 = SpriteMenuGetSelectMenuIdBySpriteMenuClass(p2);
            if (n166 != 0)
            {
                if (g::a_014690a8 == 0)
                    n167 = -1;
                else
                {
                    n168 = slot::MakeStrHashValue(g::a_014690a8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a13c4u);
                    tick(8);
                    n167 = SpriteMenuGetLayerNoByHash(p1, n168);
                }
                g::i32_01466850 = 19;
                if (n167 != -1)
                {
                    tick(8);
                    SpriteMenuSetLayer(p1, n167);
                    tick(8);
                    SpriteMenuSetDispFlag(p1, n167, 1);
                }
                if (g::a_014690a8 == 0)
                {
                    n169 = -16;
                    n170 = -1;
                }
                else
                {
                    n171 = slot::MakeStrHashValue(g::a_014690a8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a1414u);
                    tick(8);
                    n170 = SpriteMenuGetLayerNoByHash(p1, n171);
                    n169 = n170 << 4;
                }
                p27 = p2->i32_0004 + (n169 + n170 << 2);
                at<int32_t>(p27 + 56) = at<int32_t>(p27 + 56) & 0xffe007ffu;
            }
            else
            {
                p3->i32_0004 = 6;
                p3->i32_0010 = 0;
                p3->i32_001c = 0;
                if (g::a_01468ff8 == 0)
                    n172 = -1;
                else
                {
                    n173 = slot::MakeStrHashValue(g::a_01468ff8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a1360u);
                    tick(8);
                    n172 = SpriteMenuGetLayerNoByHash(p1, n173);
                }
                g::i32_01466850 = 13;
                if (n172 != -1)
                {
                    tick(8);
                    SpriteMenuSetLayer(p1, n172);
                    tick(8);
                    SpriteMenuSetDispFlag(p1, n172, 1);
                    goto L_13a1454;
                }
            }
L_13a1454:;
            n22 = g::a_01468fe0;
            goto L_13a1954;
        }
        case 12:
        {
            n174 = p3->i32_002c;
            p28 = p2->i32_0004 + p2->i32_000c * 68;
            p3->i32_002c = n174 + 1;
            if (n174 + 1 >= 101)
                p3->i32_002c = 100;
            tick(8);
            x10 = mcGetProcessPer();
            p3->f32_002c = asfloat((uint32_t)toint(fin(x10) * 1e+02f));
            n175 = at<int32_t>(p28 + 8);
            if ((n175 >> 4 & 0x3ffu) != 0)
            {
                n176 = 0;
                n177 = 0;
                for (;;)
                {
                    tick(32);
                    p29 = at<int32_t>(n176 + at<int32_t>(p28 + 4));
                    if ((at<int32_t>(p29 + 16) & 0x200u) == 0)
                    {
                        n178 = n175 >> 4;
                        n179 = n175;
                    }
                    else
                    {
                        at<int32_t>(p29 + 12) = p3->i32_002c;
                        n180 = at<int32_t>(p28 + 8);
                        n178 = n180 >> 4;
                        n179 = n180;
                    }
                    if (!(n177 + 1 < (int32_t)(n178 & 0x3ffu)))
                        break;
                    n176 += 28;
                    n175 = n179;
                    n177 += 1;
                }
            }
            if (p3->i32_001c == 0)
            {
                n7 = 0;
                goto L_13a1a84;
            }
            n181 = p3->i32_0024;
            if (n181 == -1)
                n182 = -3;
            else
            {
                n183 = at<int32_t>((uint32_t)p3 + (n181 << 2) + 8);
                if (n183 != 0)
                {
                    if (n183 != 3 && n183 != 5)
                    {
                        p3->i32_001c = 0;
                        n182 = -3;
                        goto L_13a1608;
                    }
                    n182 = -2;
                }
                else
                    n182 = 0;
            }
            p3->i32_001c = 0;
L_13a1608:;
            n184 = p3->i32_002c;
            n185 = p2->i32_000c;
            n186 = p2->i32_0004;
            p3->i32_002c = n184 + 100;
            p30 = n186 + n185 * 68;
            if (n184 + 100 >= 101)
                p3->i32_002c = 100;
            tick(8);
            x11 = mcGetProcessPer();
            p3->f32_002c = asfloat((uint32_t)toint(fin(x11) * 1e+02f));
            n187 = at<int32_t>(p30 + 8);
            if ((n187 >> 4 & 0x3ffu) == 0)
                n1 = 0;
            else
            {
                n188 = 0;
                n189 = 0;
                for (;;)
                {
                    tick(32);
                    p31 = at<int32_t>(n188 + at<int32_t>(p30 + 4));
                    if ((at<int32_t>(p31 + 16) & 0x200u) == 0)
                    {
                        n190 = n187 >> 4;
                        n191 = n187;
                    }
                    else
                    {
                        at<int32_t>(p31 + 12) = p3->i32_002c;
                        n192 = at<int32_t>(p30 + 8);
                        n190 = n192 >> 4;
                        n191 = n192;
                    }
                    if (!(n189 + 1 < (int32_t)(n190 & 0x3ffu)))
                    {
                        n39 = n188 + 28;
                        n1 = n189 + 1;
                        break;
                    }
                    n188 += 28;
                    n187 = n191;
                    n189 += 1;
                }
            }
            if (n182 != 0)
            {
                if (g::a_01469020 == 0)
                    n193 = -1;
                else
                {
                    n194 = slot::MakeStrHashValue(g::a_01469020, n39, n1, 0, 0, 0, 0, fr, xd, nd, 0x13a172cu);
                    tick(8);
                    n193 = SpriteMenuGetLayerNoByHash(p1, n194);
                }
                g::i32_01466850 = 24;
                if (n193 != -1)
                {
                    tick(8);
                    SpriteMenuSetLayer(p1, n193);
                    tick(8);
                    SpriteMenuSetDispFlag(p1, n193, 1);
                }
            }
            else
            {
                if (g::a_01469010 == 0)
                    n195 = -1;
                else
                {
                    n196 = slot::MakeStrHashValue(g::a_01469010, n39, n1, 0, 0, 0, 0, fr, xd, nd, 0x13a16d0u);
                    tick(8);
                    n195 = SpriteMenuGetLayerNoByHash(p1, n196);
                }
                g::i32_01466850 = 14;
                if (n195 != -1)
                {
                    tick(8);
                    SpriteMenuSetLayer(p1, n195);
                    tick(8);
                    SpriteMenuSetDispFlag(p1, n195, 1);
                    goto L_13a176c;
                }
            }
L_13a176c:;
            n22 = g::a_01468ff8;
            goto L_13a1954;
        }
        case 13:
        {
            if ((p2->i32_0010 & 3) == 0)
            {
                n7 = 0;
                goto L_13a1a84;
            }
            if (g::a_01468fa0 == 0)
            {
                n197 = -1;
                n39 = p3;
            }
            else
            {
                n198 = slot::MakeStrHashValue(g::a_01468fa0, p3, n1, n2, n3, n4, n5, fr, xd, nd, 0x13a179cu);
                tick(8);
                n197 = SpriteMenuGetLayerNoByHash(p1, n198);
            }
            g::i32_01466850 = 6;
            if (n197 != -1)
            {
                tick(8);
                SpriteMenuSetLayer(p1, n197);
                tick(8);
                SpriteMenuSetDispFlag(p1, n197, 1);
            }
            n22 = g::a_01469010;
            goto L_13a1954;
        }
        case 14:
        {
            n199 = p2->i32_0010;
            if ((n199 & 1) == 0)
            {
                if ((n199 & 2) == 0)
                {
                    n7 = 0;
                    goto L_13a1a84;
                }
                p3->i32_0010 = 0;
                p3->i32_0004 = 2;
                p3->i32_001c = 0;
                g::i32_01466850 = 4;
                n22 = g::a_01469110;
                n39 = p3;
                goto L_13a1954;
            }
            tick(8);
            n200 = SpriteMenuGetSelectMenuIdBySpriteMenuClass(p2);
            if (n200 != 1)
                g::i32_01466850 = 16;
            else
            {
                p3->i32_0004 = 2;
                p3->i32_0010 = 0;
                p3->i32_001c = 0;
                g::i32_01466850 = 4;
            }
            n22 = g::a_01469110;
            goto L_13a1954;
        }
        case 15:
        {
            tick(8);
            SpriteMenuSetDispFlagAll(p1, 0, x1);
            n201 = 17;
            goto L_13a1a80;
        }
        case 16:
        {
            tick(8);
            n202 = SpriteMenuIsFadeCheckSelectLayer(p1, xd);
            if (n202 != 0)
                return 0;
            p3->i32_0000 = 0;
            g::i32_01466850 = 0;
            n7 = 1;
            goto L_13a1a84;
        }
        case 17:
        {
            if ((p2->i32_0010 & 3) == 0)
            {
                n7 = 0;
                goto L_13a1a84;
            }
            n203 = g::a_014690e8;
            goto L_13a19b0;
        }
        case 18:
        {
            if ((p2->i32_0010 & 1) == 0)
                return 0;
            tick(8);
            n204 = SpriteMenuGetSelectMenuIdBySpriteMenuClass(p2);
            if (n204 != 0)
            {
                n201 = 16;
                goto L_13a1a80;
            }
            p3->i32_0010 = 0;
            p3->i32_0004 = 2;
            p3->i32_001c = 0;
            g::i32_01466850 = 4;
            n205 = slot::MakeStrHashValue(g::a_014690e8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a193cu);
            tick(8);
            SpriteMenuSetDispFlagByHash(p1, n205, 0);
            n22 = g::a_014690a8;
            goto L_13a1954;
        }
        case 19:
        {
            if ((p2->i32_0010 & 3) == 0)
            {
                n7 = 0;
                goto L_13a1a84;
            }
            n203 = g::a_01468fb0;
            goto L_13a19b0;
        }
        case 20:
        {
            if ((p2->i32_0010 & 3) == 0)
            {
                n7 = 0;
                goto L_13a1a84;
            }
            n203 = g::a_01468fc8;
            goto L_13a19b0;
        }
        case 21:
        {
            if ((p2->i32_0010 & 3) == 0)
            {
                n7 = 0;
                goto L_13a1a84;
            }
            n203 = g::a_01469080;
            goto L_13a19b0;
        }
        case 22:
        {
            n14 = p2->i32_0010 & 3;
            goto L_13a1a78;
        }
        case 23:
        {
            if ((p2->i32_0010 & 3) == 0)
            {
                n7 = 0;
                goto L_13a1a84;
            }
            n203 = g::a_01469020;
            goto L_13a19b0;
        }
        default: __builtin_unreachable();
        }
L_13a19b0:;
        n206 = slot::MakeStrHashValue(n203, p3, n1, n2, n3, n4, n5, fr, xd, nd, 0x13a19b8u);
        tick(8);
        SpriteMenuSetDispFlagByHash(p1, n206, 0);
        if (g::a_014690a8 == 0)
            n207 = -1;
        else
        {
            n208 = slot::MakeStrHashValue(g::a_014690a8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a19dcu);
            tick(8);
            n207 = SpriteMenuGetLayerNoByHash(p1, n208);
        }
        g::i32_01466850 = 19;
        if (n207 != -1)
        {
            tick(8);
            SpriteMenuSetLayer(p1, n207);
            tick(8);
            SpriteMenuSetDispFlag(p1, n207, 1);
        }
        n12 = g::a_014690a8;
        goto L_13a1a1c;
L_13a1060:;
        n209 = slot::MakeStrHashValue(g::a_014690d8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a1068u);
        tick(8);
        SpriteMenuSetDispFlagByHash(p1, n209, 1);
        return 0;
L_13a12d8:;
        g::i32_01466850 = n44;
        if (n42 == -1)
        {
            n7 = 0;
            goto L_13a1a84;
        }
        tick(8);
        SpriteMenuSetLayer(p1, n42);
        tick(8);
        SpriteMenuSetDispFlag(p1, n42, 1);
        return 0;
L_13a1954:;
        n210 = slot::MakeStrHashValue(n22, n39, n1, n2, n3, n4, n5, fr, xd, nd, 0x13a195cu);
        tick(8);
        SpriteMenuSetDispFlagByHash(p1, n210, 0);
        return 0;
L_13a1a78:;
        if (n14 == 0)
        {
            n7 = 0;
            goto L_13a1a84;
        }
        n201 = 16;
L_13a1a80:;
        g::i32_01466850 = n201;
        n7 = 0;
        goto L_13a1a84;
L_13a1a1c:;
        if (n12 == 0)
        {
            n211 = -16;
            n212 = -1;
        }
        else
        {
            n213 = slot::MakeStrHashValue(n12, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a1a2cu);
            tick(8);
            n212 = SpriteMenuGetLayerNoByHash(p1, n213);
            n211 = n212 << 4;
        }
        p32 = p2->i32_0004 + (n211 + n212 << 2);
        at<int32_t>(p32 + 56) = at<int32_t>(p32 + 56) & 0xffe007ffu;
        n7 = 0;
    }
L_13a1a84:;
    return n7;
}

// gamecore_sub_013A1E50 (0x13a1e50)
void gamecore_sub_013A1E50()
{
    float x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{};
    x1 = fin(g::f32_01466864);
    x2 = g::f32_0146685c;
    x3 = fin(x2);
    if (x1 != x3)
    {
        x2 = x3 + (x1 - x3) * 0.59999996f;
        g::f32_0146685c = x2;
    }
    x4 = fin(x2);
    x5 = fin(g::f32_01466868);
    x6 = fin(g::f32_01466860);
    if (x5 == x6)
        x7 = x1 - x4;
    else
    {
        g::f32_01466860 = x6 + (x5 - x6) * 0.59999996f;
        x7 = x1 - x4;
    }
    if (x7 >= 0.0f)
    {
        if (x7 >= 1.0f)
        {
            x8 = g::f32_01466868;
            goto L_13a1f20;
        }
        x9 = g::f32_01466864;
    }
    else
    {
        if (-1.0f >= x7)
        {
            x8 = g::f32_01466868;
            goto L_13a1f20;
        }
        x9 = g::f32_01466864;
    }
    g::f32_0146685c = x9;
    x8 = g::f32_01466868;
L_13a1f20:;
    x10 = fin(x8) - fin(g::f32_01466860);
    if (x10 >= 0.0f)
    {
        if (x10 >= 1.0f)
            goto L_13a1f78;
        x11 = g::f32_01466868;
    }
    else
    {
        if (-1.0f >= x10)
            goto L_13a1f78;
        x11 = g::f32_01466868;
    }
    g::f32_01466860 = x11;
L_13a1f78:;
    setLoadMapOffset(g::i32_0146686c, g::i32_01466870, g::f32_0146685c, g::f32_01466860);
}

// gamecore_sub_013A1F98 (0x13a1f98)
void gamecore_sub_013A1F98(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    int32_t n2{}, n3{}, n4{};
    uint32_t p1{}, p2{}, p3{}, p4{}, p5{};
    float x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{};
    uint64_t w1{};
    n2 = linked<0x13a1f9cu, 0x13a1fa8u>();
    p1 = g::i32_001e0ed4 != n2 ? n2 : 0;
    p2 = at<int32_t>(p1 + 16);
    if (n1 != 0)
        p3 = n1;
    else
    {
        n3 = at<int32_t>(p1 + 12);
        if (n1 < n3)
        {
            if (at<int8_t>(p2 + 1) != g::i32_0146686c)
            {
                n4 = 1;
                for (;;)
                {
                    if (n4 >= n3)
                        goto L_13a201c;
                    p4 = n4 * 68 + p2;
                    if (at<int8_t>(p4 + 1) == g::i32_0146686c)
                        break;
                    n4 += 1;
                }
                n1 = p4;
            }
            else
                n1 = p2;
        }
L_13a201c:;
        if (n1 == 0)
            return;
        p3 = n1;
    }
    at<float>(fr + 32) = -at<float>(p3 + 8);
    at<float>(fr + 36) = at<float>(p3 + 12);
    x1 = at<float>(p3 + 16);
    w1 = at<uint64_t>(fr + 32);
    at<float>(fr + 44) = 1.0f;
    at<uint64_t>(fr + 16) = w1;
    at<float>(fr + 40) = -x1;
    at<uint64_t>(fr + 24) = at<uint64_t>(fr + 40);
    YattsukeGetSeamlessAreaCenter(fr, at<int8_t>(p3));
    x2 = at<float>(fr + 20);
    x3 = at<float>(fr + 24);
    x4 = at<float>(fr + 28);
    p5 = fr;
    x5 = at<float>(p5 + 4);
    x6 = at<float>(p5 + 8);
    at<float>(fr + 16) = vuadd(fin(at<float>(fr + 16)), fin(at<float>(p5)));
    at<float>(fr + 20) = vuadd(fin(x2), fin(x5));
    at<float>(fr + 24) = vuadd(fin(x3), fin(x6));
    at<float>(fr + 28) = x4;
    getPosOnMap(fr + 16, fr + 48, fr + 52);
    x7 = fin(at<float>(fr + 48)) * 512.0f * 0.099999994f;
    x8 = fin(-at<float>(fr + 52)) * 512.0f * 0.099999994f;
    at<float>(fr + 48) = x7;
    at<float>(fr + 52) = x8;
    g::f32_01466864 = -x7;
    g::f32_01466868 = -x8;
}

// gamecore_sub_013A20E8 (0x13a20e8)
int32_t gamecore_sub_013A20E8(gptr<S1105> p1, gptr<S7838> p2, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    if (p2->i32_0010 != 0)
    {
        const int32_t n7 = p2->i32_0024;
        const uint32_t n8 = n7 == -1 ? uint32_t(3) : uint32_t(1 << (n7 & 0x1fu));
        const uint32_t n9 = p2->i32_0014;
        p2->i32_0010 = 0;
        if ((n9 & n8) == 0)
        {
            uint32_t nd{};
            float xd{};
            const int32_t n10 = slot::MakeStrHashValue(g::a_01468fa0, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x13a2140u);
            SpriteMenuSetDispFlagByHash(p1, n10, 0);
            const int32_t n11 = slot::MakeStrHashValue(g::a_01468fc8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a215cu);
            SpriteMenuSetDispFlagByHash(p1, n11, 0);
            const int32_t n12 = slot::MakeStrHashValue(g::a_014691c0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a2178u);
            SpriteMenuSetDispFlagByHash(p1, n12, 0);
            const int32_t n13 = slot::MakeStrHashValue(g::a_014691b0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a2194u);
            SpriteMenuSetDispFlagByHash(p1, n13, 0);
            const int32_t n14 = slot::MakeStrHashValue(g::a_014691d8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a21b0u);
            SpriteMenuSetDispFlagByHash(p1, n14, 0);
            const int32_t n15 = slot::MakeStrHashValue(g::a_014691e8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a21ccu);
            SpriteMenuSetDispFlagByHash(p1, n15, 0);
            const int32_t n16 = slot::MakeStrHashValue(g::a_01469200, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a21e8u);
            SpriteMenuSetDispFlagByHash(p1, n16, 0);
            const int32_t n17 = slot::MakeStrHashValue(g::a_01468fe0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a2204u);
            SpriteMenuSetDispFlagByHash(p1, n17, 0);
            const int32_t n18 = slot::MakeStrHashValue(g::a_01468ff8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a2220u);
            SpriteMenuSetDispFlagByHash(p1, n18, 0);
            const int32_t n19 = slot::MakeStrHashValue(g::a_01469010, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a223cu);
            SpriteMenuSetDispFlagByHash(p1, n19, 0);
            const int32_t n20 = slot::MakeStrHashValue(g::a_01469020, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a2258u);
            SpriteMenuSetDispFlagByHash(p1, n20, 0);
            const int32_t n21 = slot::MakeStrHashValue(g::a_014690d8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a2274u);
            SpriteMenuSetDispFlagByHash(p1, n21, 0);
            p2->i32_0004 = 2;
            p2->i32_0010 = 0;
            p2->i32_001c = 0;
            int32_t n22{};
            if (g::a_014690e8 == 0)
                n22 = -1;
            else
            {
                const int32_t n23 = slot::MakeStrHashValue(g::a_014690e8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a22a8u);
                n22 = SpriteMenuGetLayerNoByHash(p1, n23);
            }
            g::i32_01466858 = 15;
            if (n22 != -1)
            {
                SpriteMenuSetLayer(p1, n22);
                SpriteMenuSetDispFlag(p1, n22, 1);
            }
            return 1;
        }
    }
    return 0;
}

// gamecore_sub_013A2318 (0x13a2318)
void gamecore_sub_013A2318(gptr<S1105> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    SpriteMenuSetPartsDefValueByHashStrWithoutErrorCheck(p1, g::a_01469200, g::a_01469210, n1, n2, n3, n4, n5, fr);
    SpriteMenuSetPartsDefValueByHashStrWithoutErrorCheck(p1, g::a_01468fc8, g::a_01469210, n1, 0, 0, 0, 0, fr);
    SpriteMenuSetPartsDefValueByHashStrWithoutErrorCheck(p1, g::a_01468fa0, g::a_01469210, n1, 0, 0, 0, 0, fr);
    SpriteMenuSetPartsDefValueByHashStrWithoutErrorCheck(p1, g::a_01468ff8, g::a_01469210, n1, 0, 0, 0, 0, fr);
    SpriteMenuSetPartsDefValueByHashStrWithoutErrorCheck(p1, g::a_01468fe0, g::a_01469210, n1, 0, 0, 0, 0, fr);
    SpriteMenuSetPartsDefValueByHashStrWithoutErrorCheck(p1, g::a_01469020, g::a_01469210, n1, 0, 0, 0, 0, fr);
    SpriteMenuSetPartsDefValueByHashStrWithoutErrorCheck(p1, g::a_014690e8, g::a_01469210, n1, 0, 0, 0, 0, fr);
    SpriteMenuSetPartsDefValueByHashStrWithoutErrorCheck(p1, g::a_014691c0, g::a_01469210, n1, 0, 0, 0, 0, sp);
}

// gamecore_sub_013A2410 (0x13a2410)
int32_t gamecore_sub_013A2410(gptr<S1105> p1, uint32_t p2, gptr<S6623> p3, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    int32_t n6{}, n8{}, n9{}, n7{}, n10{}, n13{}, n15{}, n17{}, n18{}, n22{}, n24{}, n26{}, n28{}, n29{}, n30{}, n31{}, n32{}, n33{}, n35{}, n36{}, n37{}, n38{}, n39{}, n40{}, n41{}, n42{}, n43{}, n45{}, n46{}, n47{}, n48{}, n49{}, n52{}, n54{}, n56{}, n57{}, n58{}, n62{}, n64{}, n66{}, n67{}, n68{}, n69{}, n70{}, n71{}, n72{}, n73{}, n74{}, n75{}, n76{}, n77{}, n78{}, n79{}, n80{}, n81{}, n82{}, n83{}, n84{}, n86{}, n87{}, n88{}, n89{}, n90{}, n91{}, n92{}, n93{}, n94{}, n95{}, n97{}, n98{}, n99{}, n101{}, n103{}, n104{}, n106{}, n107{}, n108{}, n109{}, n110{}, n112{}, n113{}, n114{}, n115{}, n116{}, n117{}, n118{}, n119{}, n120{}, n121{}, n124{}, n126{}, n128{}, n129{}, n130{}, n131{}, n132{}, n135{}, n137{}, n139{}, n141{}, n142{}, n143{}, n144{}, n145{}, n146{}, n147{}, n148{}, n150{}, n151{}, n152{}, n153{}, n154{}, n155{}, n158{}, n160{}, n162{}, n163{}, n164{}, n165{}, n166{}, n170{}, n172{}, n174{}, n175{}, n176{}, n177{}, n178{}, n179{}, n180{}, n181{}, n182{}, n183{}, n184{}, n185{}, n188{}, n189{}, n190{}, n191{}, n192{}, n193{}, n194{}, n195{}, n196{}, n197{}, n198{}, n199{}, n200{}, n201{}, n202{};
    float x2{}, xd{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{};
    uint32_t nd{}, p4{}, n11{}, n12{}, p5{}, n14{}, n16{}, n19{}, p6{}, n20{}, n21{}, p7{}, n23{}, n25{}, n27{}, n34{}, p8{}, p9{}, n44{}, p10{}, n50{}, n51{}, p11{}, n53{}, n55{}, n59{}, p12{}, n60{}, n61{}, p13{}, n63{}, n65{}, p14{}, p15{}, p16{}, n85{}, p17{}, p18{}, n96{}, n100{}, p19{}, n102{}, p20{}, n105{}, p21{}, n111{}, p22{}, n122{}, n123{}, p23{}, n125{}, n127{}, n133{}, p24{}, n134{}, n136{}, p25{}, n138{}, n140{}, n149{}, p26{}, n156{}, n157{}, p27{}, n159{}, n161{}, n167{}, p28{}, n168{}, n169{}, p29{}, n171{}, n173{}, n186{}, n187{}, p30{};
    n6 = g::i32_01466858;
    if ((uint32_t)(n6 - 1) < 21u)
    {
        switch (n6 - 1)
        {
        case 0:
        {
            g::i32_0146686c = 23;
            g::i32_01466870 = 0;
            tick(8);
            gamecore_sub_013A1F98(0, fr);
            x2 = g::f32_01466864;
            g::f32_01466860 = g::f32_01466868;
            g::f32_0146685c = x2;
            p3->i32_0028 = -1;
            p3->i32_0000 = 1;
            p3->i32_000c = -1;
            p3->i32_0008 = -1;
            p3->i32_0024 = -1;
            p3->i32_0004 = 0;
            p3->i32_0010 = 0;
            p3->i32_0014 = 0;
            p3->i32_001c = 0;
            p3->i32_0020 = 0;
            p3->i32_0030 = 0;
            tick(8);
            mcReqSetWaitFunc(g::a_013cf9a8);
            tick(8);
            _gcCreateChildScriptObj(g::a_0139ef20, p3, g::a_001e0c88, 16384, 0, 4, p1, fr, xd);
            if (g::a_01468fa0 == 0)
                n8 = -1;
            else
            {
                n9 = slot::MakeStrHashValue(g::a_01468fa0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a253cu);
                tick(8);
                n8 = SpriteMenuGetLayerNoByHash(p1, n9);
            }
            g::i32_01466858 = 2;
            if (n8 != -1)
            {
                tick(8);
                SpriteMenuSetLayer(p1, n8);
                tick(8);
                SpriteMenuSetDispFlag(p1, n8, 1);
            }
            p3->i32_0004 = 2;
            p3->i32_0010 = 0;
            p3->i32_001c = 0;
            n7 = 0;
            goto L_13a3d04;
        }
        case 1:
        {
            n10 = p3->i32_002c;
            p4 = at<int32_t>(p2 + 4) + at<int32_t>(p2 + 12) * 68;
            p3->i32_002c = n10 + 10;
            if (n10 + 10 >= 101)
                p3->i32_002c = 100;
            tick(8);
            x3 = mcGetProcessPer();
            p3->f32_002c = asfloat((uint32_t)toint(fin(x3) * 1e+02f));
            n11 = at<int32_t>(p4 + 8);
            if ((n11 >> 4 & 0x3ffu) != 0)
            {
                n12 = 0;
                n13 = 0;
                for (;;)
                {
                    tick(32);
                    p5 = at<int32_t>(n12 + at<int32_t>(p4 + 4));
                    if ((at<int32_t>(p5 + 16) & 0x200u) == 0)
                    {
                        n14 = n11 >> 4;
                        n15 = n11;
                    }
                    else
                    {
                        at<int32_t>(p5 + 12) = p3->i32_002c;
                        n16 = at<int32_t>(p4 + 8);
                        n14 = n16 >> 4;
                        n15 = n16;
                    }
                    if (!(n13 + 1 < (int32_t)(n14 & 0x3ffu)))
                        break;
                    n12 += 28;
                    n11 = n15;
                    n13 += 1;
                }
            }
            if (p3->i32_001c == 0)
                return 0;
            p3->i32_001c = 0;
            n17 = p3->i32_002c;
            n18 = at<int32_t>(p2 + 12);
            n19 = at<int32_t>(p2 + 4);
            p3->i32_002c = n17 + 100;
            p6 = n19 + n18 * 68;
            if (n17 + 100 >= 101)
                p3->i32_002c = 100;
            tick(8);
            x4 = mcGetProcessPer();
            p3->f32_002c = asfloat((uint32_t)toint(fin(x4) * 1e+02f));
            n20 = at<int32_t>(p6 + 8);
            if ((n20 >> 4 & 0x3ffu) == 0)
                n1 = 0;
            else
            {
                n21 = 0;
                n22 = 0;
                for (;;)
                {
                    tick(32);
                    p7 = at<int32_t>(n21 + at<int32_t>(p6 + 4));
                    if ((at<int32_t>(p7 + 16) & 0x200u) == 0)
                    {
                        n23 = n20 >> 4;
                        n24 = n20;
                    }
                    else
                    {
                        at<int32_t>(p7 + 12) = p3->i32_002c;
                        n25 = at<int32_t>(p6 + 8);
                        n23 = n25 >> 4;
                        n24 = n25;
                    }
                    if (!(n22 + 1 < (int32_t)(n23 & 0x3ffu)))
                    {
                        n26 = n21 + 28;
                        n1 = n22 + 1;
                        break;
                    }
                    n21 += 28;
                    n20 = n24;
                    n22 += 1;
                }
            }
            n27 = p3->i32_0014;
            n28 = n27 & 3;
            if (n27 == 0)
            {
                p3->i32_0004 = 2;
                p3->i32_0010 = 0;
                p3->i32_001c = 0;
                if (g::a_014690e8 == 0)
                    n29 = -1;
                else
                {
                    n30 = slot::MakeStrHashValue(g::a_014690e8, n26, n1, 0, 0, 0, 0, fr, xd, nd, 0x13a28dcu);
                    tick(8);
                    n29 = SpriteMenuGetLayerNoByHash(p1, n30);
                }
                g::i32_01466858 = 15;
                if (n29 != -1)
                {
                    tick(8);
                    SpriteMenuSetLayer(p1, n29);
                    tick(8);
                    SpriteMenuSetDispFlag(p1, n29, 1);
                }
                n31 = g::a_01468fa0;
                goto L_13a3ca0;
            }
            if (n28 != 3)
            {
                if (n28 == 0)
                {
                    n7 = 0;
                    goto L_13a3d04;
                }
                p3->i32_0024 = n27 - 1;
                if (g::a_01469120 == 0)
                    n32 = -1;
                else
                {
                    n33 = slot::MakeStrHashValue(g::a_01469120, n26, n1, 0, 0, 0, 0, fr, xd, nd, 0x13a27c4u);
                    tick(8);
                    n32 = SpriteMenuGetLayerNoByHash(p1, n33);
                }
                g::i32_01466858 = 3;
                if (n32 != -1)
                {
                    tick(8);
                    SpriteMenuSetDispFlag(p1, n32, 1);
                }
                n34 = p3->i32_0024;
                if (g::a_01469120 == 0)
                    n35 = -1;
                else
                {
                    n36 = slot::MakeStrHashValue(g::a_01469120, n26, n1, 0, 0, 0, 0, fr, xd, nd, 0x13a280cu);
                    tick(8);
                    n35 = SpriteMenuGetLayerNoByHash(p1, n36);
                }
                p8 = at<int32_t>(p2 + 4) + n35 * 68;
                at<int32_t>(p8 + 56) = at<int32_t>(p8 + 56) & 0xffe007ffu | (n34 & 0x3ffu) << 11;
                if (g::a_01468fa0 == 0)
                    n37 = -1;
                else
                {
                    n38 = slot::MakeStrHashValue(g::a_01468fa0, p8, n1, 0, 0, 0, 0, fr, xd, nd, 0x13a286cu);
                    tick(8);
                    n37 = SpriteMenuGetLayerNoByHash(p1, n38);
                }
                g::i32_01466858 = 4;
                if (n37 != -1)
                {
                    tick(8);
                    SpriteMenuSetLayer(p1, n37);
                    tick(8);
                    SpriteMenuSetDispFlag(p1, n37, 1);
                }
                n39 = 3;
                goto L_13a3b20;
            }
            if (g::a_01469120 == 0)
                n40 = -1;
            else
            {
                n41 = slot::MakeStrHashValue(g::a_01469120, n26, n1, 0, 0, 0, 0, fr, xd, nd, 0x13a2714u);
                tick(8);
                n40 = SpriteMenuGetLayerNoByHash(p1, n41);
            }
            g::i32_01466858 = 3;
            if (n40 != -1)
            {
                tick(8);
                SpriteMenuSetLayer(p1, n40);
                tick(8);
                SpriteMenuSetDispFlag(p1, n40, 1);
            }
            if (g::a_01469120 == 0)
                n42 = -1;
            else
            {
                n43 = slot::MakeStrHashValue(g::a_01469120, n26, n1, 0, 0, 0, 0, fr, xd, nd, 0x13a2764u);
                tick(8);
                n42 = SpriteMenuGetLayerNoByHash(p1, n43);
            }
            p9 = at<int32_t>(p2 + 4) + n42 * 68;
            at<int32_t>(p9 + 56) = at<int32_t>(p9 + 56) & 0xffe007ffu;
            n31 = g::a_01468fa0;
            goto L_13a3ca0;
        }
        case 2:
        {
            g::i32_0146686c = 23;
            g::i32_01466870 = 0;
            tick(8);
            gamecore_sub_013A1F98(0, fr);
            n44 = at<int32_t>(p2 + 16);
            if ((n44 & 1) == 0)
            {
                if ((n44 & 2) == 0)
                {
                    n7 = 0;
                    goto L_13a3d04;
                }
                n45 = 13;
                n31 = g::a_01469120;
                goto L_13a3c9c;
            }
            p3->i32_0030 = 1;
            tick(8);
            n46 = SpriteMenuGetSelectMenuIdBySpriteMenuClass(p2);
            p3->i32_0024 = n46;
            if (g::a_01468fa0 == 0)
                n47 = -1;
            else
            {
                n48 = slot::MakeStrHashValue(g::a_01468fa0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a2984u);
                tick(8);
                n47 = SpriteMenuGetLayerNoByHash(p1, n48);
            }
            g::i32_01466858 = 4;
            if (n47 != -1)
            {
                tick(8);
                SpriteMenuSetLayer(p1, n47);
                tick(8);
                SpriteMenuSetDispFlag(p1, n47, 1);
            }
            n39 = 3;
            goto L_13a3b20;
        }
        case 3:
        {
            tick(8);
            gamecore_sub_013A2318(p1, p3->i32_0024, n2, n3, n4, n5, fr);
            n49 = p3->i32_002c;
            p10 = at<int32_t>(p2 + 4) + at<int32_t>(p2 + 12) * 68;
            p3->i32_002c = n49 + 2;
            if (n49 + 2 >= 101)
                p3->i32_002c = 100;
            tick(8);
            x5 = mcGetProcessPer();
            p3->f32_002c = asfloat((uint32_t)toint(fin(x5) * 1e+02f));
            n50 = at<int32_t>(p10 + 8);
            if ((n50 >> 4 & 0x3ffu) != 0)
            {
                n51 = 0;
                n52 = 0;
                for (;;)
                {
                    tick(32);
                    p11 = at<int32_t>(n51 + at<int32_t>(p10 + 4));
                    if ((at<int32_t>(p11 + 16) & 0x200u) == 0)
                    {
                        n53 = n50 >> 4;
                        n54 = n50;
                    }
                    else
                    {
                        at<int32_t>(p11 + 12) = p3->i32_002c;
                        n55 = at<int32_t>(p10 + 8);
                        n53 = n55 >> 4;
                        n54 = n55;
                    }
                    if (!(n52 + 1 < (int32_t)(n53 & 0x3ffu)))
                        break;
                    n51 += 28;
                    n50 = n54;
                    n52 += 1;
                }
            }
            if (p3->i32_001c == 0)
                return 0;
            tick(8);
            n56 = gamecore_sub_0139F3B0(p3);
            p3->i32_001c = 0;
            n57 = p3->i32_002c;
            n58 = at<int32_t>(p2 + 12);
            n59 = at<int32_t>(p2 + 4);
            p3->i32_002c = n57 + 100;
            p12 = n59 + n58 * 68;
            if (n57 + 100 >= 101)
                p3->i32_002c = 100;
            tick(8);
            x6 = mcGetProcessPer();
            p3->f32_002c = asfloat((uint32_t)toint(fin(x6) * 1e+02f));
            n60 = at<int32_t>(p12 + 8);
            if ((n60 >> 4 & 0x3ffu) == 0)
                n1 = 0;
            else
            {
                n61 = 0;
                n62 = 0;
                for (;;)
                {
                    tick(32);
                    p13 = at<int32_t>(n61 + at<int32_t>(p12 + 4));
                    if ((at<int32_t>(p13 + 16) & 0x200u) == 0)
                    {
                        n63 = n60 >> 4;
                        n64 = n60;
                    }
                    else
                    {
                        at<int32_t>(p13 + 12) = p3->i32_002c;
                        n65 = at<int32_t>(p12 + 8);
                        n63 = n65 >> 4;
                        n64 = n65;
                    }
                    if (!(n62 + 1 < (int32_t)(n63 & 0x3ffu)))
                    {
                        n26 = n61 + 28;
                        n1 = n62 + 1;
                        break;
                    }
                    n61 += 28;
                    n60 = n64;
                    n62 += 1;
                }
            }
            p3->i32_0010 = 0;
            p3->i32_0004 = 1;
            p3->i32_001c = 0;
            if (n56 < 0)
            {
                if (n56 != -3)
                {
                    if ((uint32_t)(n56 + 2) >= 2u)
                    {
                        if (g::a_01468fc8 == 0)
                            n66 = -1;
                        else
                        {
                            n67 = slot::MakeStrHashValue(g::a_01468fc8, n26, n1, 0, 0, 0, 0, fr, xd, nd, 0x13a2c5cu);
                            tick(8);
                            n66 = SpriteMenuGetLayerNoByHash(p1, n67);
                        }
                        g::i32_01466858 = 20;
                        if (n66 == -1)
                            goto L_13a2c98;
                        tick(8);
                        SpriteMenuSetLayer(p1, n66);
                        tick(8);
                        SpriteMenuSetDispFlag(p1, n66, 1);
                        goto L_13a2c98;
                    }
                    if (g::a_014691c0 == 0)
                        n68 = -1;
                    else
                    {
                        n69 = slot::MakeStrHashValue(g::a_014691c0, n26, n1, 0, 0, 0, 0, fr, xd, nd, 0x13a2c04u);
                        tick(8);
                        n68 = SpriteMenuGetLayerNoByHash(p1, n69);
                    }
                    n70 = 18;
                }
                else
                {
                    p3->i32_0004 = 2;
                    p3->i32_0010 = 0;
                    p3->i32_001c = 0;
                    if (g::a_014690e8 == 0)
                        n68 = -1;
                    else
                    {
                        n71 = slot::MakeStrHashValue(g::a_014690e8, n26, n1, 0, 0, 0, 0, fr, xd, nd, 0x13a2bb8u);
                        tick(8);
                        n68 = SpriteMenuGetLayerNoByHash(p1, n71);
                    }
                    n70 = 15;
                }
                g::i32_01466858 = n70;
                if (n68 != -1)
                {
                    tick(8);
                    SpriteMenuSetLayer(p1, n68);
                    tick(8);
                    SpriteMenuSetDispFlag(p1, n68, 1);
                    goto L_13a2c9c;
                }
            }
            else
                g::i32_01466858 = 5;
L_13a2c98:;
L_13a2c9c:;
            n31 = g::a_01468fa0;
            goto L_13a3ca0;
        }
        case 4:
        {
            tick(8);
            n72 = gamecore_sub_013A20E8(p1, p3, p3, n1, n2, n3, n4, n5, fr);
            if (n72 != 0)
                return 0;
            if (g::a_014691b0 == 0)
                n73 = -1;
            else
            {
                n74 = slot::MakeStrHashValue(g::a_014691b0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a2cd4u);
                tick(8);
                n73 = SpriteMenuGetLayerNoByHash(p1, n74);
            }
            g::i32_01466858 = 6;
            if (n73 != -1)
            {
                tick(8);
                SpriteMenuSetLayer(p1, n73);
                tick(8);
                SpriteMenuSetDispFlag(p1, n73, 1);
            }
            tick(8);
            gamecore_sub_0139F470(p1, p2, p3, g::a_014691b0, 0, 0, 0, 0, 128.0f, fr);
            n75 = slot::MakeStrHashValue(g::a_014690d8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a2d3cu);
            tick(8);
            SpriteMenuSetDispFlagByHash(p1, n75, 1);
            return 0;
        }
        case 5:
        {
            tick(8);
            n76 = gamecore_sub_013A20E8(p1, p3, p3, n1, n2, n3, n4, n5, fr);
            if (n76 != 0)
                return 0;
            n77 = slot::MakeStrHashValue(g::a_014691b0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a2d78u);
            tick(8);
            n78 = SpriteMenuGetLayerNoByHash(p1, n77);
            n79 = linked<0x13a2d94u, 0x13a2da0u>();
            p14 = at<int32_t>(p2 + 4) + n78 * 68;
            p15 = g::i32_001e0ed4 == n79 ? uint32_t(0) : uint32_t(n79);
            n80 = at<int32_t>(p15 + 12);
            n81 = at<int32_t>(p15 + 16);
            if (n80 > 0)
            {
                n82 = at<int8_t>((at<int32_t>(p14 + 56) << 11 >> 22) * 152 + (uint32_t)p3 + 296);
                p16 = n81;
                n83 = 0;
                for (;;)
                {
                    tick(32);
                    n84 = at<int8_t>(p16 + 1);
                    if (n84 == n82)
                        break;
                    if (n83 + 1 >= n80)
                        goto L_13a2e64;
                    p16 += 68;
                    n83 += 1;
                }
                g::i32_0146686c = n84;
                g::i32_01466870 = at<int32_t>((at<int32_t>(p14 + 56) << 11 >> 22) * 152 + (uint32_t)p3 + 320);
                tick(8);
                gamecore_sub_013A1F98(p16, fr);
                n85 = at<int32_t>(p2 + 16);
                goto L_13a2e88;
            }
L_13a2e64:;
            g::i32_0146686c = 23;
            g::i32_01466870 = 0;
            tick(8);
            gamecore_sub_013A1F98(0, fr);
            n85 = at<int32_t>(p2 + 16);
L_13a2e88:;
            if ((n85 & 1) == 0)
            {
                if ((n85 & 2) == 0)
                    return 0;
                if (p3->i32_0030 == 0)
                {
                    g::i32_01466858 = 13;
                    n86 = slot::MakeStrHashValue(g::a_014691b0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a3128u);
                    tick(8);
                    SpriteMenuSetDispFlagByHash(p1, n86, 0);
                    n31 = g::a_014690d8;
                    goto L_13a3ca0;
                }
                if (g::a_01469120 == 0)
                    n87 = -1;
                else
                {
                    n88 = slot::MakeStrHashValue(g::a_01469120, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a3068u);
                    tick(8);
                    n87 = SpriteMenuGetLayerNoByHash(p1, n88);
                }
                g::i32_01466858 = 3;
                if (n87 != -1)
                {
                    tick(8);
                    SpriteMenuSetLayer(p1, n87);
                    tick(8);
                    SpriteMenuSetDispFlag(p1, n87, 1);
                }
                if (g::a_01469120 == 0)
                    n89 = -1;
                else
                {
                    n90 = slot::MakeStrHashValue(g::a_01469120, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a30b8u);
                    tick(8);
                    n89 = SpriteMenuGetLayerNoByHash(p1, n90);
                }
                p17 = at<int32_t>(p2 + 4) + n89 * 68;
                at<int32_t>(p17 + 56) = at<int32_t>(p17 + 56) & 0xffe007ffu;
                n91 = slot::MakeStrHashValue(g::a_014691b0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a30f8u);
                tick(8);
                SpriteMenuSetDispFlagByHash(p1, n91, 0);
                n31 = g::a_014690d8;
                goto L_13a3ca0;
            }
            tick(8);
            n92 = SpriteMenuGetSelectMenuIdBySpriteMenuClass(p2);
            if (at<int32_t>(n92 * 152 + (uint32_t)p3 + 284) != 1)
            {
                slot::sePlaySystemSound(at<int32_t>(linked<0x13a2ec0u, 0x13a3034u>()), 0, fr, xd, nd, 0x13a3038u);
                return 0;
            }
            tick(8);
            n93 = SpriteMenuGetSelectMenuIdBySpriteMenuClass(p2);
            p3->i32_0028 = n93;
            if (g::a_014691d8 == 0)
                n94 = -1;
            else
            {
                n95 = slot::MakeStrHashValue(g::a_014691d8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a2ee4u);
                tick(8);
                n94 = SpriteMenuGetLayerNoByHash(p1, n95);
            }
            g::i32_01466858 = 7;
            if (n94 != -1)
            {
                tick(8);
                SpriteMenuSetLayer(p1, n94);
                tick(8);
                SpriteMenuSetDispFlag(p1, n94, 1);
            }
            p18 = at<int32_t>(p2 + 4) + at<int32_t>(p2 + 12) * 68;
            n96 = at<int32_t>(p18 + 8);
            n97 = p3->i32_0028;
            if ((n96 >> 4 & 0x3ffu) == 0)
                n98 = 0;
            else
            {
                n99 = n97 * 19;
                n100 = 0;
                n101 = 0;
                for (;;)
                {
                    tick(32);
                    p19 = at<int32_t>(n100 + at<int32_t>(p18 + 4));
                    if ((at<int32_t>(p19 + 16) & 0x10u) == 0)
                    {
                        n102 = n96 >> 4;
                        n103 = n96;
                    }
                    else
                    {
                        p20 = (n99 << 3) + (uint32_t)p3;
                        n104 = at<int32_t>(p20 + 284) != 1 ? int32_t(0) : int32_t(at<int8_t>(p20 + 296));
                        at<int32_t>(p19 + 12) = n104;
                        n105 = at<int32_t>(p18 + 8);
                        n102 = n105 >> 4;
                        n103 = n105;
                    }
                    if (!(n101 + 1 < (int32_t)(n102 & 0x3ffu)))
                        break;
                    n100 += 28;
                    n96 = n103;
                    n101 += 1;
                }
                n97 = p3->i32_0028;
                n106 = n100 + 28;
                n98 = n101 + 1;
                n107 = 1;
            }
            tick(8);
            gamecore_sub_0139FAA0(p2, p3, n97, n106, n98, n107, 0, fr);
            if (g::a_014691d8 == 0)
                n108 = -1;
            else
            {
                n109 = slot::MakeStrHashValue(g::a_014691d8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a2fecu);
                tick(8);
                n108 = SpriteMenuGetLayerNoByHash(p1, n109);
            }
            p21 = at<int32_t>(p2 + 4) + n108 * 68;
            at<int32_t>(p21 + 56) = at<int32_t>(p21 + 56) & 0xffe007ffu;
            n31 = g::a_014690d8;
            goto L_13a3ca0;
        }
        case 6:
        {
            tick(8);
            n110 = gamecore_sub_013A20E8(p1, p3, p3, n1, n2, n3, n4, n5, fr);
            if (n110 != 0)
                return 0;
            n111 = at<int32_t>(p2 + 16);
            if ((n111 & 1) == 0)
            {
                if ((n111 & 2) == 0)
                {
                    n7 = 0;
                    goto L_13a3d04;
                }
                if (g::a_014691b0 == 0)
                    n112 = -1;
                else
                {
                    n113 = slot::MakeStrHashValue(g::a_014691b0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a3284u);
                    tick(8);
                    n112 = SpriteMenuGetLayerNoByHash(p1, n113);
                }
                g::i32_01466858 = 6;
                if (n112 != -1)
                {
                    tick(8);
                    SpriteMenuSetLayer(p1, n112);
                    tick(8);
                    SpriteMenuSetDispFlag(p1, n112, 1);
                }
                n114 = slot::MakeStrHashValue(g::a_014690d8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a32ccu);
                tick(8);
                SpriteMenuSetDispFlagByHash(p1, n114, 1);
                n31 = g::a_014691d8;
                goto L_13a3ca0;
            }
            tick(8);
            n115 = SpriteMenuGetSelectMenuIdBySpriteMenuClass(p2);
            if (n115 != 0)
            {
                if (g::a_014691b0 == 0)
                    n116 = -1;
                else
                {
                    n117 = slot::MakeStrHashValue(g::a_014691b0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a3204u);
                    tick(8);
                    n116 = SpriteMenuGetLayerNoByHash(p1, n117);
                }
                g::i32_01466858 = 6;
                if (n116 != -1)
                {
                    tick(8);
                    SpriteMenuSetLayer(p1, n116);
                    tick(8);
                    SpriteMenuSetDispFlag(p1, n116, 1);
                }
                n118 = slot::MakeStrHashValue(g::a_014690d8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a324cu);
                tick(8);
                SpriteMenuSetDispFlagByHash(p1, n118, 1);
            }
            else
            {
                p3->i32_0004 = 4;
                p3->i32_0010 = 0;
                p3->i32_001c = 0;
                if (g::a_014691e8 == 0)
                    n119 = -1;
                else
                {
                    n120 = slot::MakeStrHashValue(g::a_014691e8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a31a0u);
                    tick(8);
                    n119 = SpriteMenuGetLayerNoByHash(p1, n120);
                }
                g::i32_01466858 = 8;
                if (n119 != -1)
                {
                    tick(8);
                    SpriteMenuSetLayer(p1, n119);
                    tick(8);
                    SpriteMenuSetDispFlag(p1, n119, 1);
                    goto L_13a3260;
                }
            }
L_13a3260:;
            n31 = g::a_014691d8;
            goto L_13a3ca0;
        }
        case 7:
        {
            n121 = p3->i32_002c;
            p22 = at<int32_t>(p2 + 4) + at<int32_t>(p2 + 12) * 68;
            p3->i32_002c = n121 + 8;
            if (n121 + 8 >= 101)
                p3->i32_002c = 100;
            tick(8);
            x7 = mcGetProcessPer();
            p3->f32_002c = asfloat((uint32_t)toint(fin(x7) * 1e+02f));
            n122 = at<int32_t>(p22 + 8);
            if ((n122 >> 4 & 0x3ffu) != 0)
            {
                n123 = 0;
                n124 = 0;
                for (;;)
                {
                    tick(32);
                    p23 = at<int32_t>(n123 + at<int32_t>(p22 + 4));
                    if ((at<int32_t>(p23 + 16) & 0x200u) == 0)
                    {
                        n125 = n122 >> 4;
                        n126 = n122;
                    }
                    else
                    {
                        at<int32_t>(p23 + 12) = p3->i32_002c;
                        n127 = at<int32_t>(p22 + 8);
                        n125 = n127 >> 4;
                        n126 = n127;
                    }
                    if (!(n124 + 1 < (int32_t)(n125 & 0x3ffu)))
                        break;
                    n123 += 28;
                    n122 = n126;
                    n124 += 1;
                }
            }
            if (p3->i32_001c == 0)
            {
                n7 = 0;
                goto L_13a3d04;
            }
            n128 = p3->i32_0024;
            if (n128 == -1)
                n129 = -3;
            else
            {
                n130 = at<int32_t>((uint32_t)p3 + (n128 << 2) + 8);
                if (n130 != 0)
                {
                    if (n130 != 3 && n130 != 5)
                    {
                        p3->i32_001c = 0;
                        n129 = -3;
                        goto L_13a33e0;
                    }
                    n129 = -2;
                }
                else
                    n129 = 0;
            }
            p3->i32_001c = 0;
L_13a33e0:;
            n131 = p3->i32_002c;
            n132 = at<int32_t>(p2 + 12);
            n133 = at<int32_t>(p2 + 4);
            p3->i32_002c = n131 + 100;
            p24 = n133 + n132 * 68;
            if (n131 + 100 >= 101)
                p3->i32_002c = 100;
            tick(8);
            x8 = mcGetProcessPer();
            p3->f32_002c = asfloat((uint32_t)toint(fin(x8) * 1e+02f));
            n134 = at<int32_t>(p24 + 8);
            if ((n134 >> 4 & 0x3ffu) == 0)
                n135 = 0;
            else
            {
                n136 = 0;
                n137 = 0;
                for (;;)
                {
                    tick(32);
                    p25 = at<int32_t>(n136 + at<int32_t>(p24 + 4));
                    if ((at<int32_t>(p25 + 16) & 0x200u) == 0)
                    {
                        n138 = n134 >> 4;
                        n139 = n134;
                    }
                    else
                    {
                        at<int32_t>(p25 + 12) = p3->i32_002c;
                        n140 = at<int32_t>(p24 + 8);
                        n138 = n140 >> 4;
                        n139 = n140;
                    }
                    if (!(n137 + 1 < (int32_t)(n138 & 0x3ffu)))
                    {
                        n141 = n136 + 28;
                        n135 = n137 + 1;
                        break;
                    }
                    n136 += 28;
                    n134 = n139;
                    n137 += 1;
                }
            }
            if (n129 != 0)
            {
                n142 = slot::MakeStrHashValue(g::a_014691b0, n141, n135, 0, 0, 0, 0, fr, xd, nd, 0x13a34d8u);
                tick(8);
                SpriteMenuSetDispFlagByHash(p1, n142, 0);
                n143 = slot::MakeStrHashValue(g::a_014691e8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a34f4u);
                tick(8);
                SpriteMenuSetDispFlagByHash(p1, n143, 0);
                if (g::a_01469200 == 0)
                    n144 = -1;
                else
                {
                    n145 = slot::MakeStrHashValue(g::a_01469200, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a351cu);
                    tick(8);
                    n144 = SpriteMenuGetLayerNoByHash(p1, n145);
                }
                g::i32_01466858 = 21;
                if (n144 == -1)
                {
                    n7 = 0;
                    goto L_13a3d04;
                }
                tick(8);
                SpriteMenuSetLayer(p1, n144);
                tick(8);
                SpriteMenuSetDispFlag(p1, n144, 1);
                return 0;
            }
            n146 = slot::MakeStrHashValue(g::a_014691b0, n141, n135, 0, 0, 0, 0, fr, xd, nd, 0x13a3498u);
            tick(8);
            SpriteMenuSetDispFlagByHash(p1, n146, 0);
            n147 = slot::MakeStrHashValue(g::a_014691e8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a34b4u);
            tick(8);
            SpriteMenuSetDispFlagByHash(p1, n147, 0);
            g::i32_01466858 = 13;
            n7 = 0;
            goto L_13a3d04;
        }
        case 8:
        {
            tick(8);
            n148 = gamecore_sub_013A20E8(p1, p3, p3, n1, n2, n3, n4, n5, fr);
            if (n148 != 0)
                return 0;
            n149 = at<int32_t>(p2 + 16);
            if ((n149 & 1) == 0)
            {
                if ((n149 & 2) == 0)
                {
                    n7 = 0;
                    goto L_13a3d04;
                }
                n45 = 13;
                n31 = g::a_01468fe0;
                goto L_13a3c9c;
            }
            tick(8);
            n150 = SpriteMenuGetSelectMenuIdBySpriteMenuClass(p2);
            if (n150 != 0)
            {
                p3->i32_0004 = 2;
                p3->i32_0010 = 0;
                p3->i32_001c = 0;
                if (g::a_014690e8 == 0)
                    n151 = -1;
                else
                {
                    n152 = slot::MakeStrHashValue(g::a_014690e8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a3630u);
                    tick(8);
                    n151 = SpriteMenuGetLayerNoByHash(p1, n152);
                }
                g::i32_01466850 = 15;
                if (n151 != -1)
                {
                    tick(8);
                    SpriteMenuSetLayer(p1, n151);
                    tick(8);
                    SpriteMenuSetDispFlag(p1, n151, 1);
                }
                n31 = g::a_01468fe0;
                goto L_13a3ca0;
            }
            p3->i32_0004 = 6;
            p3->i32_0010 = 0;
            p3->i32_001c = 0;
            if (g::a_01468ff8 == 0)
                n153 = -1;
            else
            {
                n154 = slot::MakeStrHashValue(g::a_01468ff8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a35b8u);
                tick(8);
                n153 = SpriteMenuGetLayerNoByHash(p1, n154);
            }
            g::i32_01466850 = 10;
            if (n153 != -1)
            {
                tick(8);
                SpriteMenuSetLayer(p1, n153);
                tick(8);
                SpriteMenuSetDispFlag(p1, n153, 1);
            }
            n31 = g::a_01468fe0;
            goto L_13a3ca0;
        }
        case 9:
        {
            n155 = p3->i32_002c;
            p26 = at<int32_t>(p2 + 4) + at<int32_t>(p2 + 12) * 68;
            p3->i32_002c = n155 + 1;
            if (n155 + 1 >= 101)
                p3->i32_002c = 100;
            tick(8);
            x9 = mcGetProcessPer();
            p3->f32_002c = asfloat((uint32_t)toint(fin(x9) * 1e+02f));
            n156 = at<int32_t>(p26 + 8);
            if ((n156 >> 4 & 0x3ffu) != 0)
            {
                n157 = 0;
                n158 = 0;
                for (;;)
                {
                    tick(32);
                    p27 = at<int32_t>(n157 + at<int32_t>(p26 + 4));
                    if ((at<int32_t>(p27 + 16) & 0x200u) == 0)
                    {
                        n159 = n156 >> 4;
                        n160 = n156;
                    }
                    else
                    {
                        at<int32_t>(p27 + 12) = p3->i32_002c;
                        n161 = at<int32_t>(p26 + 8);
                        n159 = n161 >> 4;
                        n160 = n161;
                    }
                    if (!(n158 + 1 < (int32_t)(n159 & 0x3ffu)))
                        break;
                    n157 += 28;
                    n156 = n160;
                    n158 += 1;
                }
            }
            if (p3->i32_001c == 0)
            {
                n7 = 0;
                goto L_13a3d04;
            }
            n162 = p3->i32_0024;
            if (n162 == -1)
                n163 = -3;
            else
            {
                n164 = at<int32_t>((uint32_t)p3 + (n162 << 2) + 8);
                if (n164 != 0)
                {
                    if (n164 != 3 && n164 != 5)
                    {
                        p3->i32_001c = 0;
                        n163 = -3;
                        goto L_13a3798;
                    }
                    n163 = -2;
                }
                else
                    n163 = 0;
            }
            p3->i32_001c = 0;
L_13a3798:;
            n165 = p3->i32_002c;
            n166 = at<int32_t>(p2 + 12);
            n167 = at<int32_t>(p2 + 4);
            p3->i32_002c = n165 + 100;
            p28 = n167 + n166 * 68;
            if (n165 + 100 >= 101)
                p3->i32_002c = 100;
            tick(8);
            x10 = mcGetProcessPer();
            p3->f32_002c = asfloat((uint32_t)toint(fin(x10) * 1e+02f));
            n168 = at<int32_t>(p28 + 8);
            if ((n168 >> 4 & 0x3ffu) == 0)
                n1 = 0;
            else
            {
                n169 = 0;
                n170 = 0;
                for (;;)
                {
                    tick(32);
                    p29 = at<int32_t>(n169 + at<int32_t>(p28 + 4));
                    if ((at<int32_t>(p29 + 16) & 0x200u) == 0)
                    {
                        n171 = n168 >> 4;
                        n172 = n168;
                    }
                    else
                    {
                        at<int32_t>(p29 + 12) = p3->i32_002c;
                        n173 = at<int32_t>(p28 + 8);
                        n171 = n173 >> 4;
                        n172 = n173;
                    }
                    if (!(n170 + 1 < (int32_t)(n171 & 0x3ffu)))
                    {
                        n26 = n169 + 28;
                        n1 = n170 + 1;
                        break;
                    }
                    n169 += 28;
                    n168 = n172;
                    n170 += 1;
                }
            }
            if (n163 != 0)
            {
                if (g::a_01469020 == 0)
                    n174 = -1;
                else
                {
                    n175 = slot::MakeStrHashValue(g::a_01469020, n26, n1, 0, 0, 0, 0, fr, xd, nd, 0x13a38c4u);
                    tick(8);
                    n174 = SpriteMenuGetLayerNoByHash(p1, n175);
                }
                g::i32_01466850 = 12;
                if (n174 != -1)
                {
                    tick(8);
                    SpriteMenuSetLayer(p1, n174);
                    tick(8);
                    SpriteMenuSetDispFlag(p1, n174, 1);
                }
                n31 = g::a_01468ff8;
                goto L_13a3ca0;
            }
            if (g::a_01469010 == 0)
                n176 = -1;
            else
            {
                n177 = slot::MakeStrHashValue(g::a_01469010, n26, n1, 0, 0, 0, 0, fr, xd, nd, 0x13a3860u);
                tick(8);
                n176 = SpriteMenuGetLayerNoByHash(p1, n177);
            }
            g::i32_01466850 = 11;
            if (n176 != -1)
            {
                tick(8);
                SpriteMenuSetLayer(p1, n176);
                tick(8);
                SpriteMenuSetDispFlag(p1, n176, 1);
            }
            n31 = g::a_01468ff8;
            goto L_13a3ca0;
        }
        case 10:
        {
            tick(8);
            n178 = gamecore_sub_013A20E8(p1, p3, p3, n1, n2, n3, n4, n5, fr);
            if (n178 != 0)
                return 0;
            if ((at<int32_t>(p2 + 16) & 3) == 0)
            {
                n7 = 0;
                goto L_13a3d04;
            }
            if (g::a_01468fa0 == 0)
                n179 = -1;
            else
            {
                n180 = slot::MakeStrHashValue(g::a_01468fa0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a3948u);
                tick(8);
                n179 = SpriteMenuGetLayerNoByHash(p1, n180);
            }
            g::i32_01466850 = 4;
            if (n179 != -1)
            {
                tick(8);
                SpriteMenuSetLayer(p1, n179);
                tick(8);
                SpriteMenuSetDispFlag(p1, n179, 1);
            }
            n31 = g::a_01469010;
            goto L_13a3ca0;
        }
        case 11:
        {
            tick(8);
            n181 = gamecore_sub_013A20E8(p1, p3, p3, n1, n2, n3, n4, n5, fr);
            if (n181 != 0)
                return 0;
            if ((at<int32_t>(p2 + 16) & 3) == 0)
            {
                n7 = 0;
                goto L_13a3d04;
            }
            if (g::a_01468fa0 == 0)
                n182 = -1;
            else
            {
                n183 = slot::MakeStrHashValue(g::a_01468fa0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a39d0u);
                tick(8);
                n182 = SpriteMenuGetLayerNoByHash(p1, n183);
            }
            g::i32_01466850 = 4;
            if (n182 != -1)
            {
                tick(8);
                SpriteMenuSetLayer(p1, n182);
                tick(8);
                SpriteMenuSetDispFlag(p1, n182, 1);
            }
            n31 = g::a_01469020;
            goto L_13a3ca0;
        }
        case 12:
        {
            if (p3->i32_0020 == 0)
            {
                tick(8);
                SpriteMenuSetDispFlagAll(p1, 0, x1);
            }
            g::i32_01466858 = 14;
            n7 = 0;
            goto L_13a3d04;
        }
        case 13:
        {
            if (p3->i32_0020 != 0)
                p3->i32_0000 = 0;
            else
            {
                tick(8);
                n184 = SpriteMenuIsFadeCheckSelectLayer(p1, xd);
                if (n184 != 0)
                    return 0;
                p3->i32_0000 = 0;
            }
            g::i32_01466858 = 0;
            n7 = 1;
            goto L_13a3d04;
        }
        case 14:
        {
            if (p3->i32_001c == 0)
            {
                if ((at<int32_t>(p2 + 16) & 3) == 0)
                {
                    n7 = 0;
                    goto L_13a3d04;
                }
                n45 = 13;
                n31 = g::a_014690e8;
                n26 = p3;
                goto L_13a3c9c;
            }
            n185 = p3->i32_0024;
            n186 = n185 == -1 ? uint32_t(3) : uint32_t(1 << (n185 & 0x1fu));
            n187 = p3->i32_0014;
            p3->i32_001c = 0;
            if ((n187 & n186) != 0)
            {
                if (g::a_01468fa0 == 0)
                {
                    n188 = -1;
                    n189 = p3;
                }
                else
                {
                    n190 = slot::MakeStrHashValue(g::a_01468fa0, p3, n1, n2, n3, n4, n5, fr, xd, nd, 0x13a3ac4u);
                    tick(8);
                    n188 = SpriteMenuGetLayerNoByHash(p1, n190);
                }
                g::i32_01466858 = 2;
                if (n188 != -1)
                {
                    tick(8);
                    SpriteMenuSetLayer(p1, n188);
                    tick(8);
                    SpriteMenuSetDispFlag(p1, n188, 1);
                }
                n191 = slot::MakeStrHashValue(g::a_014690e8, n189, n1, n2, n3, n4, n5, fr, xd, nd, 0x13a3b0cu);
                tick(8);
                SpriteMenuSetDispFlagByHash(p1, n191, 0);
            }
            n39 = 2;
            goto L_13a3b20;
        }
        case 15: case 18:
        {
            n7 = 0;
            goto L_13a3d04;
        }
        case 16:
        {
            tick(8);
            n192 = gamecore_sub_013A20E8(p1, p3, p3, n1, n2, n3, n4, n5, fr);
            if (n192 != 0)
                return 0;
            if ((at<int32_t>(p2 + 16) & 3) == 0)
            {
                n7 = 0;
                goto L_13a3d04;
            }
            n45 = 5;
            n31 = g::a_014691c0;
            goto L_13a3c9c;
        }
        case 17:
        {
            tick(8);
            n193 = gamecore_sub_013A20E8(p1, p3, p3, n1, n2, n3, n4, n5, fr);
            if (n193 != 0)
                return 0;
            if ((at<int32_t>(p2 + 16) & 3) == 0)
            {
                n7 = 0;
                goto L_13a3d04;
            }
            if ((p3->i32_0014 & 3) != 3)
                g::i32_01466858 = 13;
            else
            {
                if (g::a_01469120 == 0)
                    n194 = -1;
                else
                {
                    n195 = slot::MakeStrHashValue(g::a_01469120, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a3bccu);
                    tick(8);
                    n194 = SpriteMenuGetLayerNoByHash(p1, n195);
                }
                g::i32_01466858 = 3;
                if (n194 != -1)
                {
                    tick(8);
                    SpriteMenuSetLayer(p1, n194);
                    tick(8);
                    SpriteMenuSetDispFlag(p1, n194, 1);
                }
                if (g::a_01469120 == 0)
                {
                    n196 = -16;
                    n197 = -1;
                }
                else
                {
                    n198 = slot::MakeStrHashValue(g::a_01469120, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a3c1cu);
                    tick(8);
                    n197 = SpriteMenuGetLayerNoByHash(p1, n198);
                    n196 = n197 << 4;
                }
                p30 = at<int32_t>(p2 + 4) + (n196 + n197 << 2);
                at<int32_t>(p30 + 56) = at<int32_t>(p30 + 56) & 0xffe007ffu;
            }
            n31 = g::a_014691c0;
            goto L_13a3ca0;
        }
        case 19:
        {
            tick(8);
            n199 = gamecore_sub_013A20E8(p1, p3, p3, n1, n2, n3, n4, n5, fr);
            if (n199 != 0)
                return 0;
            if ((at<int32_t>(p2 + 16) & 3) == 0)
            {
                n7 = 0;
                goto L_13a3d04;
            }
            n45 = 13;
            n31 = g::a_01468fc8;
            goto L_13a3c9c;
        }
        case 20:
        {
            tick(8);
            n200 = gamecore_sub_013A20E8(p1, p3, p3, n1, n2, n3, n4, n5, fr);
            if (n200 != 0)
                return 0;
            if ((at<int32_t>(p2 + 16) & 3) == 0)
            {
                n7 = 0;
                goto L_13a3d04;
            }
            g::i32_01466858 = 13;
            n201 = slot::MakeStrHashValue(g::a_01469200, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a3cf4u);
            tick(8);
            SpriteMenuSetDispFlagByHash(p1, n201, 0);
            n7 = 0;
            goto L_13a3d04;
        }
        default: __builtin_unreachable();
        }
L_13a3c9c:;
        g::i32_01466858 = n45;
        goto L_13a3ca0;
L_13a3b20:;
        p3->i32_0010 = 0;
        p3->i32_0004 = n39;
        p3->i32_001c = 0;
        n7 = 0;
        goto L_13a3d04;
L_13a3ca0:;
        n202 = slot::MakeStrHashValue(n31, n26, n1, n2, n3, n4, n5, fr, xd, nd, 0x13a3ca8u);
        tick(8);
        SpriteMenuSetDispFlagByHash(p1, n202, 0);
        return 0;
    }
    n7 = 0;
L_13a3d04:;
    return n7;
}

// memoryCardLoadScript (0x13a3d30)
int32_t memoryCardLoadScript(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::isysGetThisSubThread(xd, nd, 0x13a3d58u);
    tick(8);
    const uint32_t p1 = GetSpriteMenuClass(n2);
    tick(8);
    ScrSpriteParamSetup(fr, n1, 0, 0, 0, 0, 0, 0, fr);
    g::i32_01466858 = 1;
    g::i32_011e68a0 = -1;
    g::i32_011e6884 = -1;
    g::i32_011e6880 = -1;
    g::i32_011e689c = -1;
    g::i32_011e68a8 = 0;
    g::i32_011e6878 = 0;
    g::i32_011e687c = 0;
    g::i32_011e6888 = 0;
    g::i32_011e688c = 0;
    g::i32_011e6894 = 0;
    g::i32_011e6898 = 0;
    tick(8);
    PauseGame(1, sx64(0));
    tick(8);
    SpriteMenuSetLayerPriorityAllLayer(n2, 4);
    int32_t n3{};
    do
    {
        tick(32);
        tick(8);
        gamecore_sub_013A1E50();
        tick(8);
        n3 = gamecore_sub_013A2410(n2, p1, 18770040, 0, 0, 0, 0, 0, 0.0f, fr);
        slot::dyn(at<int32_t>(p1 + 40), n2, 1, 0, 0, 0, 0, 0, 0, g::f32_014657c0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x13a3e08u);
        slot::dyn(at<int32_t>(p1 + 44), n2, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x13a3e14u);
        slot::scrRun(fr, xd, nd, 0x13a3e1cu);
    } while (n3 == 0);
    if (g::i32_011e6898 == 0)
    {
        tick(8);
        ScrSpriteParamEnd(fr, 0, fr);
        tick(8);
        LoadWaitCancel(0);
    }
    else
    {
        for (;;)
        {
            tick(32);
            tick(8);
            const int32_t n4 = SpriteMenuIsFadeCheckAllLayer(n2);
            if (n4 == 0)
                break;
            slot::dyn(at<int32_t>(p1 + 40), n2, 0, 0, 0, 0, 0, 0, 0, g::f32_014657c0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x13a3e44u);
            slot::dyn(at<int32_t>(p1 + 44), n2, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x13a3e50u);
            slot::scrRun(fr, xd, nd, 0x13a3e58u);
        }
        tick(8);
        ScrSpriteParamEnd(fr, g::i32_011e6898, fr);
        tick(8);
        const int32_t n5 = gStatGetOmakeStatAdrs();
        if (((uint64_t)((int64_t)(at<uint64_t>(n5) << 24) >> 32) & 1ull) == 0ull)
        {
            tick(8);
            LoadWaitCancel(1);
        }
        else
        {
            tick(8);
            setNowLoadingMessageDisplayFlag(1, 0, 0, 0, 0, 0, fr);
            tick(8);
            fadeOut(1, 0, 1.0f, fr);
            tick(8);
            LoadWaitCancel(0);
        }
    }
    tick(8);
    const int32_t n6 = ReleaseGame(1);
    return n6;
}

// bootMemoryCardLoadScriptNoBlock (0x13a3f20)
int32_t bootMemoryCardLoadScriptNoBlock(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    int32_t n3 = g::i32_01466780;
    if (n3 != 0)
        return n3;
    tick(8);
    float xd{};
    gcCreateScriptObj(g::a_0140b0e8, 0, g::a_001e0c88, 4096, 0, 1, fr, xd);
    const int32_t n4 = at<int32_t>(linked<0x13a3f7cu, 0x13a3f84u>());
    g::i32_011e6f80 = n2;
    g::i32_01466780 = 2;
    tick(8);
    n3 = _SCRStartSpriteMenuAnim(n4, 0, n1, 0, 0, 0, 18743296, 0, fr, xd);
    g::i32_01466780 = 0;
    return n3;
}

// bootMemoryCardSaveScript (0x13a3fc8)
void bootMemoryCardSaveScript(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    if (g::i32_01466780 != 0)
        return;
    const int32_t n3 = at<int32_t>(linked<0x13a3fe8u, 0x13a3ff4u>());
    g::i32_01466780 = 1;
    at<int32_t>(fr) = 0;
    tick(8);
    float xd{};
    _SCRStartSpriteMenuAnim(n3, 0, 0, fr, 0, n1, g::a_01466780, n2, fr, xd);
    if (at<int32_t>(fr) != 0)
        g::i32_01466780 = 0;
    else
    {
        do
        {
            tick(32);
            uint32_t nd{};
            slot::scrRun(fr, xd, nd, 0x13a4028u);
        } while (at<int32_t>(fr) == 0);
        g::i32_01466780 = 0;
    }
}

// bootMemoryCardSaveScriptNoBlock (0x13a4048)
int32_t bootMemoryCardSaveScriptNoBlock(int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    int32_t n4 = g::i32_01466780;
    if (n4 != 0)
        return n4;
    const int32_t n5 = at<int32_t>(linked<0x13a4068u, 0x13a4070u>());
    g::i32_01466780 = 1;
    tick(8);
    float xd{};
    n4 = _SCRStartSpriteMenuAnim(n5, 0, 0, 0, 0, n1, n2, n3, fr, xd);
    g::i32_01466780 = 0;
    return n4;
}

// nico_BossMinotaurStart (0x13a40a0)
void nico_BossMinotaurStart(uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13a40c0u);
    tick(8);
    const int32_t n2 = SCRGetSizeOfBossWork(n1);
    const int32_t n3 = slot::iosCreatePartition(g::a_001e0c88, n2 + 16931, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a40dcu);
    const uint32_t p1 = slot::GetScriptCharacterClass(n1, xd, nd, 0x13a40e8u);
    at<int32_t>(p1 + 4604) = n3;
    tick(8);
    CharaCtrlResetCtrlStatus(n1, fr);
    slot::CharaCtrlResetAllScriptCtrlStatus(n1, fr, xd, nd, 0x13a40fcu);
    const uint32_t p2 = slot::GetScriptCharacterClass(n1, xd, nd, 0x13a4104u);
    tick(8);
    const uint32_t p3 = _SCRMallocAlign(n3, 16880, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    at<int32_t>(p2 + 4608) = p3;
    tick(8);
    const int32_t n4 = SCRCharaInitBossWork(n3, n1, fr, xd);
    at<int32_t>(p3) = n4;
    tick(8);
    SetScriptCharacterObjReleaseCallBackFunc(n1, g::a_01378778, n4);
    const uint32_t p4 = slot::GetScriptClass(n1, fr, xd, nd, 0x13a414cu);
    tick(8);
    initScriptDataSystem(n1, at<int32_t>(p4 + 72), fr);
    tick(8);
    setRealColJudgeFunc(p3 + 16, g::a_013a4760);
    at<int32_t>(p3 + 16864) = 0;
    isysJumpSubThread(g::a_013a4790, p3);
}

// SCRFuncMinoBSetTemporaryTarget (0x13a4198)
uint64_t SCRFuncMinoBSetTemporaryTarget(int32_t n1, uint64_t w1, uint64_t w2, float x1, float x2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 272;
    const float x3 = fin(x1);
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13a41d8u);
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x13a41e4u);
    q128 q1 = at<q128>(at<int32_t>(at<int32_t>(p1 + 16508) + 308));
    at<uint64_t>(fr + 96) = w1;
    at<q128>(fr + 128) = q1;
    at<uint64_t>(fr + 104) = w2;
    vu.hset(2, q1.hi);
    tick(8);
    const int32_t n3 = getNearPointPosUserPathWork(n2 + 16, fr + 112, fr + 128, 1, -1, fr);
    int32_t n6{}, n7{};
    if (n3 == 0)
    {
        const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13a4320u);
        const int32_t n4 = at<int32_t>(p2 + 308);
        at<int32_t>(fr) = fr + 96;
        const uint32_t n5 = slot::ClipCollisionDirectCallBack(fr + 16, n4, fr + 128, g::a_01465888, 0, 0, 0, g::a_013a47f0, fr, xd, nd, 0x13a4354u);
        n6 = (int32_t)(n5 != 0);
        n7 = n5;
    }
    else
    {
        at<int32_t>(fr) = fr + 96;
        n7 = slot::ClipCollisionDirectCallBack(fr + 16, fr + 112, fr + 128, g::a_01465888, 0, 0, 0, g::a_013a47f0, fr, xd, nd, 0x13a4264u);
        if (n7 == 0)
            n6 = 0;
        else
        {
            tick(8);
            const int32_t n8 = GetGeometryPointerSurfacePlane(fr + 16, fr);
            q128 q2 = at<q128>(n8);
            at<q128>(fr + 176) = q2;
            at<int32_t>(fr + 180) = 0;
            const float x4 = fin(at<float>(fr + 176));
            const float x5 = fin(at<float>(fr + 180));
            const float x6 = fin(at<float>(fr + 184));
            const float x7 = at<float>(fr + 188);
            const float x8 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x4, x4)), vumul(1.0f, vumul(x5, x5))), vumul(1.0f, vumul(x6, x6))));
            at<float>(fr + 176) = vumul(x4, x8);
            at<float>(fr + 180) = vumul(x5, x8);
            at<float>(fr + 184) = vumul(x6, x8);
            at<float>(fr + 188) = x7;
            const float x9 = at<float>(fr + 180);
            const float x10 = at<float>(fr + 184);
            const float x11 = at<float>(fr + 188);
            at<float>(fr + 144) = vumul(fin(at<float>(fr + 176)), 3e+01f);
            at<float>(fr + 148) = vumul(fin(x9), 3e+01f);
            at<float>(fr + 152) = vumul(fin(x10), 3e+01f);
            at<float>(fr + 156) = x11;
            const float x12 = at<float>(fr + 132);
            const float x13 = at<float>(fr + 136);
            const float x14 = at<float>(fr + 140);
            const float x15 = at<float>(fr + 148);
            const float x16 = at<float>(fr + 152);
            at<float>(fr + 144) = vuadd(fin(at<float>(fr + 128)), fin(at<float>(fr + 144)));
            at<float>(fr + 148) = vuadd(fin(x12), fin(x15));
            at<float>(fr + 152) = vuadd(fin(x13), fin(x16));
            at<float>(fr + 156) = x14;
            at<float>(fr + 156) = 1.0f;
            at<int32_t>(fr) = fr + 96;
            vu.hset(3, q2.hi);
            n7 = slot::ClipCollisionDirectCallBack(fr + 16, fr + 144, fr + 128, g::a_01465888, 0, 0, 0, g::a_013a47f0, fr, xd, nd, 0x13a4308u);
            n6 = n7 != 0 ? 1 : 0;
        }
    }
    if (n6 == 0)
        return sx64(n7);
    tick(8);
    const int32_t n9 = GetGeometryPointerSurfacePlane(fr + 16, fr);
    q128 q3 = at<q128>(n9);
    at<q128>(fr + 176) = q3;
    at<int32_t>(fr + 180) = 0;
    const float x17 = fin(at<float>(fr + 176));
    const float x18 = fin(at<float>(fr + 180));
    const float x19 = fin(at<float>(fr + 184));
    const float x20 = at<float>(fr + 188);
    const float x21 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x17, x17)), vumul(1.0f, vumul(x18, x18))), vumul(1.0f, vumul(x19, x19))));
    at<float>(fr + 176) = vumul(x17, x21);
    at<float>(fr + 180) = vumul(x18, x21);
    at<float>(fr + 184) = vumul(x19, x21);
    at<float>(fr + 188) = x20;
    const float x22 = at<float>(fr + 180);
    const float x23 = at<float>(fr + 184);
    const float x24 = at<float>(fr + 188);
    at<float>(fr + 144) = vumul(fin(at<float>(fr + 176)), x3);
    at<float>(fr + 148) = vumul(fin(x22), x3);
    at<float>(fr + 152) = vumul(fin(x23), x3);
    at<float>(fr + 156) = x24;
    const float x25 = at<float>(fr + 84);
    const float x26 = at<float>(fr + 88);
    const float x27 = at<float>(fr + 92);
    const float x28 = at<float>(fr + 148);
    const float x29 = at<float>(fr + 152);
    at<float>(fr + 144) = vuadd(fin(at<float>(fr + 80)), fin(at<float>(fr + 144)));
    at<float>(fr + 148) = vuadd(fin(x25), fin(x28));
    at<float>(fr + 152) = vuadd(fin(x26), fin(x29));
    at<float>(fr + 156) = x27;
    const float x30 = at<float>(fr + 148);
    at<float>(fr + 156) = 1.0f;
    at<float>(fr + 148) = fin(x30) + fin(x2);
    const float x31 = at<float>(fr + 180);
    const float x32 = at<float>(fr + 184);
    const float x33 = at<float>(fr + 188);
    at<float>(fr + 160) = vumul(fin(at<float>(fr + 176)), -1.0f);
    at<float>(fr + 164) = vumul(fin(x31), -1.0f);
    at<float>(fr + 168) = vumul(fin(x32), -1.0f);
    at<float>(fr + 172) = x33;
    at<float>(fr + 172) = 1.0f;
    vu.hset(3, q3.hi);
    tick(8);
    const uint64_t w3 = setAttainmentPosAndDir(n2 + 16, fr + 144, fr + 160);
    return w3;
}

// SCRFuncMinoBCanossaWallBreak (0x13a4438)
int32_t SCRFuncMinoBCanossaWallBreak(int32_t n1, gptr<S7841> p1, gptr<S4385> p2, gptr<S7842> p3, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 208;
    uint32_t nd{}, p4{}, p5{}, p6{}, n6{}, p7{}, p8{}, p9{}, p10{}, p11{}, n9{}, p12{}, p13{};
    float xd{}, x2{}, x3{}, x4{};
    int32_t n2{}, n3{}, n4{}, n5{}, n7{}, n8{}, n10{}, n11{}, n16{}, n12{}, n13{}, n14{}, n15{}, n17{};
    bool b1{};
    p4 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13a4478u);
    n2 = p1->i32_0000 & 0x3ffffu;
    p5 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n2));
    if (p5 == 0)
        p6 = 0;
    else
        p6 = p5 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 16));
    b1 = at<int32_t>(p4 + 16864) < 4;
    n3 = (int32_t)(b1);
    if (b1)
    {
        if (p6 == 0)
            return n3;
        n4 = at<int32_t>(p6 + 8);
        if (n4 == 0)
            return n3;
        n3 = slot::GetCharacterClass(n4, xd, nd, 0x13a44f0u);
        if (n3 != 0)
        {
            n5 = slot::GetCharacterClass(at<int32_t>(p6 + 8), xd, nd, 0x13a4500u);
            n6 = p3->i32_0000;
            n7 = n6 & 0x3ffffu;
            p7 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p3 - n7));
            if (p7 != 0 && p7 != g::i32_001e0ed4)
                n8 = at<int32_t>(p7 + 16) + (n6 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p7 + 8) + 12);
            else
                n8 = 0;
            n3 = at<int32_t>(n5 + 448);
            if (n8 == n3)
            {
                p8 = slot::GetLayoutClass(at<int32_t>(p6 + 8), fr, xd, nd, 0x13a459cu);
                p9 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13a45a8u);
                p10 = at<int32_t>(p9 + 308);
                p11 = at<int32_t>(p8 + 308);
                x2 = vusub(fin(at<float>(p11)), fin(at<float>(p10)));
                x3 = vusub(fin(at<float>(p11 + 8)), fin(at<float>(p10 + 8)));
                x4 = vusqrt(vuadd(vumul(x2, x2), vumul(x3, x3)));
                if (fabs_(x4) < fin(x1))
                {
                    n9 = linkhi<0x13a45e8u>();
                    n3 = 1;
                    n10 = 0;
                    n11 = 0;
                    for (;;)
                    {
                        tick(32);
                        if (n3 == 0)
                            p12 = at<int32_t>(n9 + linklo<0x13a45f4u>());
                        else
                        {
                            switch (n10)
                            {
                            case 0:
                            {
                                p13 = at<int32_t>(linked<0x13a4610u, 0x13a461cu>());
                                goto L_13a46bc;
                            }
                            case 1:
                            {
                                p13 = at<int32_t>(linked<0x13a4620u, 0x13a462cu>());
                                goto L_13a46bc;
                            }
                            case 2:
                            {
                                p13 = at<int32_t>(linked<0x13a4630u, 0x13a463cu>());
                                goto L_13a46bc;
                            }
                            case 3:
                            {
                                p13 = at<int32_t>(linked<0x13a4640u, 0x13a464cu>());
                                goto L_13a46bc;
                            }
                            case 4:
                            {
                                p13 = at<int32_t>(linked<0x13a4650u, 0x13a465cu>());
                                goto L_13a46bc;
                            }
                            case 5:
                            {
                                p13 = at<int32_t>(linked<0x13a4660u, 0x13a466cu>());
                                goto L_13a46bc;
                            }
                            case 6:
                            {
                                p13 = at<int32_t>(linked<0x13a4670u, 0x13a467cu>());
                                goto L_13a46bc;
                            }
                            case 7:
                            {
                                p13 = at<int32_t>(linked<0x13a4680u, 0x13a468cu>());
                                goto L_13a46bc;
                            }
                            case 8:
                            {
                                p13 = at<int32_t>(linked<0x13a4690u, 0x13a469cu>());
                                goto L_13a46bc;
                            }
                            case 9:
                            {
                                p13 = at<int32_t>(linked<0x13a46a0u, 0x13a46acu>());
                                goto L_13a46bc;
                            }
                            case 10:
                            {
                                p13 = at<int32_t>(linked<0x13a46b0u, 0x13a46b8u>());
                                goto L_13a46bc;
                            }
                            case 11:
                            {
                                slot::GetMotionNodeQuaternionPos(fr + 96, fr + 112, n1, at<int32_t>(at<int32_t>(linked<0x13a46d8u, 0x13a46e0u>()) + 8), 1, fr, xd, nd, 0x13a46f8u);
                                p12 = at<int32_t>(n9 + linklo<0x13a46f8u>());
                                goto L_13a46fc;
                            }
                            default: __builtin_unreachable();
                            }
L_13a46bc:;
                            slot::GetMotionNodeQuaternionPos(fr + 96, fr + 112, n1, at<int32_t>(p13 + 8), 1, fr, xd, nd, 0x13a46d0u);
                            p12 = at<int32_t>(n9 + linklo<0x13a46d4u>());
                        }
L_13a46fc:;
                        n16 = at<int32_t>(p12 + 8);
                        if (n16 != 0)
                        {
                            tick(8);
                            n11 = CheckPositionInsideOfJudgeVolumeObject(fr, n16, p2, fr + 112, n12, n13, n14, n15, fr);
                        }
                        if (n11 != 0)
                            break;
                        n3 = (int32_t)((uint32_t)(n10 + 1) < 12u);
                        if (n10 + 1 < 12)
                        {
                            n10 += 1;
                            continue;
                        }
L_13a4730:;
                        goto L_13a4734;
                    }
                    slot::CharaCtrlSetScriptCtrlStatus(at<int32_t>(p6 + 8), at<int32_t>(at<int32_t>(linked<0x13a471cu, 0x13a4564u>()) + 4), fr, xd, nd, 0x13a4570u);
                    n17 = at<int32_t>(p4 + 16864);
                    at<int32_t>(p4 + 16864) = n17 + 1;
                    n3 = n17 + 1;
                    goto L_13a4730;
                }
                n3 = asint(x4);
            }
        }
    }
L_13a4734:;
    return n3;
}

// gamecore_sub_013A4760 (0x13a4760)
int32_t gamecore_sub_013A4760(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetCollisionDBAttributeAdr(n1, fr, xd, nd, 0x13a4770u);
    return (int32_t)((at<uint64_t>(n2) & 0x2000000000000000ull) < 1ull);
}

// gamecore_sub_013A4790 (0x13a4790)
void gamecore_sub_013A4790(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    slot::isysGetThisSubThread(xd, nd, 0x13a47a8u);
    for (;;)
    {
        tick(32);
        const int32_t n2 = slot::isysGetThisSubThread(xd, nd, 0x13a47b0u);
        tick(8);
        SCRExecBossPreProcess(at<int32_t>(n1), fr);
        slot::CharaCtrlResetAllScriptCtrlStatus(n2, fr, xd, nd, 0x13a47c4u);
        tick(8);
        updateScriptDataSystem(n2, fr);
        slot::isysGetThisSubThread(xd, nd, 0x13a47d4u);
        slot::SCRExecBossPostProcess(xd, nd, 0x13a47dcu);
        slot::scrRunM(1, fr, xd, nd, 0x13a47e4u);
    }
}

// gamecore_sub_013A47F0 (0x13a47f0)
int32_t gamecore_sub_013A47F0(int32_t n1, uint32_t p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetCollisionDBAttributeAdr(n1, fr, xd, nd, 0x13a4804u);
    return (int32_t)((at<uint64_t>(p1 + 8) ^ at<uint64_t>(n2) & at<uint64_t>(p1)) < 1ull);
}

// SCRCanossaWallBreakEnd (0x13a4830)
int32_t SCRCanossaWallBreakEnd(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_013a4870);
}

// SCRCanossaWallDelete (0x13a4850)
int32_t SCRCanossaWallDelete(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_013a48b8);
}

// gamecore_sub_013A4870 (0x13a4870)
int32_t gamecore_sub_013A4870(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float x1{};
    int32_t n7 = slot::SCRGetFirstObj(g::a_01465908, n1, n2, n3, n4, n5, n6, fr, x1, nd, 0x13a4884u);
    if (n7 == 0)
    {
        r_f0 = x1;
        return n7;
    }
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n7, fr, x1, nd, 0x13a4894u);
    n7 = at<int32_t>(p1 + 16864);
    if (n7 <= 0)
    {
        r_f0 = x1;
        return n7;
    }
    at<int32_t>(p1 + 16864) = n7 - 1;
    r_f0 = x1;
    return n7;
}

// gamecore_sub_013A48B8 (0x13a48b8)
int32_t gamecore_sub_013A48B8(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    setGameFlagForGameObj(at<int32_t>(at<int32_t>(linked<0x13a48bcu, 0x13a48c4u>()) + 8), fr);
    setGameFlagForGameObj(at<int32_t>(at<int32_t>(linked<0x13a48d0u, 0x13a48d4u>()) + 8), fr);
    const int32_t n1 = at<int32_t>(at<int32_t>(linked<0x13a48e0u, 0x13a48e4u>()) + 8);
    return setGameFlagForGameObj(n1, sp);
}

// SCRSetupWeaponMinotaur (0x13a48f8)
int32_t SCRSetupWeaponMinotaur(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 240;
    tick(8);
    SetGeometryPointerNodePosState(fr + 32, n1, 65536, g::a_001e0f40, g::a_001e0fd0);
    uint32_t nd{};
    float xd{};
    slot::GetMotionNodeQuaternionPosToolCoord(fr, fr + 16, n1, 65536, 0, fr, xd, nd, 0x13a4960u);
    slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 96, -32768, g::a_001e0fa0, fr, xd, nd, 0x13a497cu);
    const float x1 = fin(at<float>(fr));
    const float x2 = fin(at<float>(fr + 4));
    const float x3 = fin(at<float>(fr + 8));
    const float x4 = fin(at<float>(fr + 12));
    const float x5 = fin(at<float>(fr + 96));
    const float x6 = fin(at<float>(fr + 100));
    const float x7 = fin(at<float>(fr + 104));
    const float x8 = fin(at<float>(fr + 108));
    at<float>(fr) = vuadd(vuadd(vumul(x5, x4), vumul(x1, x8)), vusub(vumul(x6, x3), vumul(x2, x7)));
    at<float>(fr + 4) = vuadd(vuadd(vumul(x6, x4), vumul(x2, x8)), vusub(vumul(x7, x1), vumul(x3, x5)));
    at<float>(fr + 8) = vuadd(vuadd(vumul(x7, x4), vumul(x3, x8)), vusub(vumul(x5, x2), vumul(x1, x6)));
    at<float>(fr + 12) = vusub(vumul(x4, x8), vuadd(vuadd(vumul(x1, x5), vumul(x2, x6)), vumul(x3, x7)));
    const int32_t n2 = at<int32_t>(linked<0x13a49b4u, 0x13a49bcu>());
    at<int32_t>(fr + 116) = g::a_001e0fd0;
    at<int32_t>(fr + 120) = g::a_001e0f40;
    at<int32_t>(fr + 144) = fr + 32;
    at<int32_t>(fr + 156) = 1;
    at<int32_t>(fr + 112) = 0;
    at<int32_t>(fr + 124) = 0;
    at<int32_t>(fr + 128) = 0;
    at<int32_t>(fr + 132) = 0;
    at<int32_t>(fr + 136) = 0;
    at<int32_t>(fr + 140) = 1;
    at<int32_t>(fr + 148) = 0;
    at<int32_t>(fr + 152) = 0;
    at<int32_t>(fr + 160) = 0;
    at<int32_t>(fr + 164) = 0;
    at<int32_t>(fr + 168) = 0;
    tick(8);
    const int32_t n3 = initScriptLayoutObj(g::a_001e0c88, n2, fr + 112, 0, 4, n1, 0, fr);
    if (n3 == 0)
        return n3;
    slot::isysAddGroupWithLinkParam(n3, g::a_014658d0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a4a40u);
    return n3;
}

// nico_minotaur_weaponstart (0x13a4a68)
void nico_minotaur_weaponstart(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13a4a80u);
    const int32_t n2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13a4a88u);
    for (;;)
    {
        tick(32);
        slot::UpdateLayoutClassPastSimpleGeometry(n2, fr, xd, nd, 0x13a4aa0u);
        slot::UpdateLayoutClassParentGeometry(n2, 0, 0, fr, xd, nd, 0x13a4ab0u);
        slot::UpdateLayoutClassSimpleGeometry(n2, g::f32_014657d4, fr, xd, nd, 0x13a4abcu);
        slot::scrRun(fr, xd, nd, 0x13a4ac4u);
    }
}

// nico_BossMinotaurAStart (0x13a4ad0)
void nico_BossMinotaurAStart(uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13a4af0u);
    tick(8);
    const int32_t n2 = SCRGetSizeOfBossWork(n1);
    const int32_t n3 = slot::iosCreatePartition(g::a_001e0c88, n2 + 16915, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a4b0cu);
    const uint32_t p1 = slot::GetScriptCharacterClass(n1, xd, nd, 0x13a4b18u);
    at<int32_t>(p1 + 4604) = n3;
    tick(8);
    CharaCtrlResetCtrlStatus(n1, fr);
    slot::CharaCtrlResetAllScriptCtrlStatus(n1, fr, xd, nd, 0x13a4b2cu);
    const uint32_t p2 = slot::GetScriptCharacterClass(n1, xd, nd, 0x13a4b34u);
    tick(8);
    const int32_t n4 = _SCRMallocAlign(n3, 16864, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    at<int32_t>(p2 + 4608) = n4;
    tick(8);
    const int32_t n5 = SCRCharaInitBossWork(n3, n1, fr, xd);
    at<int32_t>(n4) = n5;
    tick(8);
    SetScriptCharacterObjReleaseCallBackFunc(n1, g::a_01378778, n5);
    const uint32_t p3 = slot::GetScriptClass(n1, fr, xd, nd, 0x13a4b7cu);
    tick(8);
    initScriptDataSystem(n1, at<int32_t>(p3 + 72), fr);
    isysJumpSubThread(g::a_013a4e40, n4);
}

// SCRFuncMinoASetTemporaryTarget (0x13a4bb0)
uint64_t SCRFuncMinoASetTemporaryTarget(int32_t n1, float x1, float x2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 256;
    const float x3 = fin(x1);
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13a4becu);
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x13a4bf8u);
    q128 q1 = at<q128>(at<int32_t>(at<int32_t>(p1 + 16508) + 308));
    at<q128>(fr + 112) = q1;
    vu.hset(2, q1.hi);
    tick(8);
    const int32_t n3 = getNearPointPosUserPathWork(n2 + 16, fr + 96, fr + 112, 1, -1, fr);
    int32_t n6{}, n7{};
    if (n3 == 0)
    {
        const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13a4d28u);
        const int32_t n4 = at<int32_t>(p2 + 308);
        at<int32_t>(fr) = 0;
        const uint32_t n5 = slot::ClipCollisionDirectCallBack(fr + 16, n4, fr + 112, g::a_01465888, 0, 0, 0, g::a_013a4ea0, fr, xd, nd, 0x13a4d58u);
        n6 = (int32_t)(n5 != 0);
        n7 = n5;
    }
    else
    {
        at<int32_t>(fr) = 0;
        n7 = slot::ClipCollisionDirectCallBack(fr + 16, fr + 96, fr + 112, g::a_01465888, 0, 0, 0, g::a_013a4ea0, fr, xd, nd, 0x13a4c68u);
        if (n7 == 0)
            n6 = 0;
        else
        {
            tick(8);
            const int32_t n8 = GetGeometryPointerSurfacePlane(fr + 16, fr);
            q128 q2 = at<q128>(n8);
            at<q128>(fr + 160) = q2;
            at<int32_t>(fr + 164) = 0;
            const float x4 = fin(at<float>(fr + 160));
            const float x5 = fin(at<float>(fr + 164));
            const float x6 = fin(at<float>(fr + 168));
            const float x7 = at<float>(fr + 172);
            const float x8 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x4, x4)), vumul(1.0f, vumul(x5, x5))), vumul(1.0f, vumul(x6, x6))));
            at<float>(fr + 160) = vumul(x4, x8);
            at<float>(fr + 164) = vumul(x5, x8);
            at<float>(fr + 168) = vumul(x6, x8);
            at<float>(fr + 172) = x7;
            const float x9 = at<float>(fr + 164);
            const float x10 = at<float>(fr + 168);
            const float x11 = at<float>(fr + 172);
            at<float>(fr + 128) = vumul(fin(at<float>(fr + 160)), 3e+01f);
            at<float>(fr + 132) = vumul(fin(x9), 3e+01f);
            at<float>(fr + 136) = vumul(fin(x10), 3e+01f);
            at<float>(fr + 140) = x11;
            const float x12 = at<float>(fr + 116);
            const float x13 = at<float>(fr + 120);
            const float x14 = at<float>(fr + 124);
            const float x15 = at<float>(fr + 132);
            const float x16 = at<float>(fr + 136);
            at<float>(fr + 128) = vuadd(fin(at<float>(fr + 112)), fin(at<float>(fr + 128)));
            at<float>(fr + 132) = vuadd(fin(x12), fin(x15));
            at<float>(fr + 136) = vuadd(fin(x13), fin(x16));
            at<float>(fr + 140) = x14;
            at<float>(fr + 140) = 1.0f;
            at<int32_t>(fr) = 0;
            vu.hset(3, q2.hi);
            n7 = slot::ClipCollisionDirectCallBack(fr + 16, fr + 128, fr + 112, g::a_01465888, 0, 0, 0, g::a_013a4ea0, fr, xd, nd, 0x13a4d0cu);
            n6 = n7 != 0 ? 1 : 0;
        }
    }
    if (n6 == 0)
        return sx64(n7);
    tick(8);
    const int32_t n9 = GetGeometryPointerSurfacePlane(fr + 16, fr);
    q128 q3 = at<q128>(n9);
    at<q128>(fr + 160) = q3;
    at<int32_t>(fr + 164) = 0;
    const float x17 = fin(at<float>(fr + 160));
    const float x18 = fin(at<float>(fr + 164));
    const float x19 = fin(at<float>(fr + 168));
    const float x20 = at<float>(fr + 172);
    const float x21 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x17, x17)), vumul(1.0f, vumul(x18, x18))), vumul(1.0f, vumul(x19, x19))));
    at<float>(fr + 160) = vumul(x17, x21);
    at<float>(fr + 164) = vumul(x18, x21);
    at<float>(fr + 168) = vumul(x19, x21);
    at<float>(fr + 172) = x20;
    const float x22 = at<float>(fr + 164);
    const float x23 = at<float>(fr + 168);
    const float x24 = at<float>(fr + 172);
    at<float>(fr + 128) = vumul(fin(at<float>(fr + 160)), x3);
    at<float>(fr + 132) = vumul(fin(x22), x3);
    at<float>(fr + 136) = vumul(fin(x23), x3);
    at<float>(fr + 140) = x24;
    const float x25 = at<float>(fr + 84);
    const float x26 = at<float>(fr + 88);
    const float x27 = at<float>(fr + 92);
    const float x28 = at<float>(fr + 132);
    const float x29 = at<float>(fr + 136);
    at<float>(fr + 128) = vuadd(fin(at<float>(fr + 80)), fin(at<float>(fr + 128)));
    at<float>(fr + 132) = vuadd(fin(x25), fin(x28));
    at<float>(fr + 136) = vuadd(fin(x26), fin(x29));
    at<float>(fr + 140) = x27;
    const float x30 = at<float>(fr + 132);
    at<float>(fr + 140) = 1.0f;
    at<float>(fr + 132) = fin(x30) + fin(x2);
    const float x31 = at<float>(fr + 164);
    const float x32 = at<float>(fr + 168);
    const float x33 = at<float>(fr + 172);
    at<float>(fr + 144) = vumul(fin(at<float>(fr + 160)), -1.0f);
    at<float>(fr + 148) = vumul(fin(x31), -1.0f);
    at<float>(fr + 152) = vumul(fin(x32), -1.0f);
    at<float>(fr + 156) = x33;
    at<float>(fr + 156) = 1.0f;
    vu.hset(3, q3.hi);
    tick(8);
    const uint64_t w1 = setAttainmentPosAndDir(n2 + 16, fr + 128, fr + 144);
    return w1;
}

// gamecore_sub_013A4E40 (0x13a4e40)
void gamecore_sub_013A4E40(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    slot::isysGetThisSubThread(xd, nd, 0x13a4e58u);
    for (;;)
    {
        tick(32);
        const int32_t n2 = slot::isysGetThisSubThread(xd, nd, 0x13a4e60u);
        tick(8);
        SCRExecBossPreProcess(at<int32_t>(n1), fr);
        slot::CharaCtrlResetAllScriptCtrlStatus(n2, fr, xd, nd, 0x13a4e74u);
        tick(8);
        updateScriptDataSystem(n2, fr);
        slot::isysGetThisSubThread(xd, nd, 0x13a4e84u);
        slot::SCRExecBossPostProcess(xd, nd, 0x13a4e8cu);
        slot::scrRunM(1, fr, xd, nd, 0x13a4e94u);
    }
}

// gamecore_sub_013A4EA0 (0x13a4ea0)
int32_t gamecore_sub_013A4EA0(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetCollisionDBAttributeAdr(n1, fr, xd, nd, 0x13a4eb0u);
    return (int32_t)((at<uint64_t>(n2) & 0x7c000000ull ^ 0x64000000ull) < 1ull);
}

// gamecore_sub_013A4ED8 (0x13a4ed8)
void gamecore_sub_013A4ED8(gptr<S7843> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(31);
    float x2 = vu.get(35);
    const uint32_t fr = sp - 112;
    const uint32_t n1 = linkhi<0x13a4f08u>();
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::isysGetThisSubThread(xd, nd, 0x13a4f0cu);
    for (;;)
    {
        tick(32);
        const int32_t n3 = slot::isysGetThisSubThread(xd, nd, 0x13a4f20u);
        const gptr<S7469> p2 = p1->p_0000;
        vu.set(31, x1);
        vu.set(35, x2);
        tick(8);
        SCRExecBossPreProcess(p2, fr);
        slot::CharaCtrlResetAllScriptCtrlStatus(n3, fr, xd, nd, 0x13a4f34u);
        tick(8);
        updateScriptDataSystem(n3, fr);
        if (p1->i32_4200 != 0)
        {
            slot::isysRequestDeleteObj(p1->i32_41e0, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x13a4f50u);
            slot::GetMotionNodeQuaternionPos(fr + 32, fr, n2, at<int32_t>(at<int32_t>(n1 + linklo<0x13a4f50u>()) + 8), 1, fr, xd, nd, 0x13a4f6cu);
            slot::StabilizeToYRotQuaternion(fr + 32, fr, xd, nd, 0x13a4f74u);
            const uint32_t p3 = fr + 32;
            const float x3 = fin(at<float>(p3));
            const float x4 = fin(at<float>(p3 + 4));
            const float x5 = fin(at<float>(p3 + 8));
            const float x6 = fin(at<float>(p3 + 12));
            const float x7 = vumul(x3, x6);
            const float x8 = vuadd(1.0f, 1.0f);
            const uint32_t p4 = fr + 16;
            at<float>(p4) = vumul(vusub(vumul(x5, x3), vumul(x6, x4)), x8);
            at<float>(p4 + 4) = vumul(vuadd(vumul(x5, x4), x7), x8);
            at<float>(p4 + 8) = vuadd(vumul(vusub(vusub(0.0f, vumul(x3, x3)), vumul(x4, x4)), x8), 1.0f);
            at<float>(p4 + 12) = vusub(1.0f, 1.0f);
            slot::ForceUnparentLayoutObj(p1->p_41e4, fr, xd, nd, 0x13a4fb8u);
            const int32_t n4 = p1->p_41e4;
            vu.set(31, x7);
            slot::SCRSetLWSGeometryWithZY(n4, 0, fr, fr + 16, g::a_001e0fb0, fr, xd, nd, 0x13a4fd0u);
            tick(8);
            _SCRStartLWS(p1->p_41e4, -1, 4, 0, fr);
            p1->i32_4200 = 0;
        }
        slot::isysGetThisSubThread(xd, nd, 0x13a4ff0u);
        slot::SCRExecBossPostProcess(xd, nd, 0x13a4ff8u);
        slot::scrRunM(1, fr, xd, nd, 0x13a5000u);
        x1 = vu.get(31);
        x2 = vu.get(35);
    }
}

// nico_BossMinotaurCStart (0x13a5008)
void nico_BossMinotaurCStart(uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13a5028u);
    tick(8);
    const int32_t n2 = SCRGetSizeOfBossWork(n1);
    const int32_t n3 = slot::iosCreatePartition(g::a_001e0c88, n2 + 16963, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a5044u);
    const uint32_t p1 = slot::GetScriptCharacterClass(n1, xd, nd, 0x13a5050u);
    at<int32_t>(p1 + 4604) = n3;
    tick(8);
    CharaCtrlResetCtrlStatus(n1, fr);
    slot::CharaCtrlResetAllScriptCtrlStatus(n1, fr, xd, nd, 0x13a5064u);
    const uint32_t p2 = slot::GetScriptCharacterClass(n1, xd, nd, 0x13a506cu);
    tick(8);
    const uint32_t p3 = _SCRMallocAlign(n3, 16912, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    at<int32_t>(p2 + 4608) = p3;
    tick(8);
    const int32_t n4 = SCRCharaInitBossWork(n3, n1, fr, xd);
    at<int32_t>(p3) = n4;
    tick(8);
    SetScriptCharacterObjReleaseCallBackFunc(n1, g::a_01378778, n4);
    const uint32_t p4 = slot::GetScriptClass(n1, fr, xd, nd, 0x13a50b4u);
    tick(8);
    initScriptDataSystem(n1, at<int32_t>(p4 + 72), fr);
    at<int32_t>(p3 + 16872) = 0;
    at<int32_t>(p3 + 16876) = 0;
    at<int32_t>(p3 + 16888) = 1;
    at<int32_t>(p3 + 16880) = 0;
    at<int32_t>(p3 + 16884) = 0;
    at<int32_t>(p3 + 16892) = 0;
    at<int32_t>(p3 + 16896) = 0;
    const int32_t n5 = slot::_gameFlagChk(319, xd, nd, 0x13a50e8u);
    const uint32_t p5 = linked<0x13a50e8u, 0x13a50f4u>();
    if (n5 != 0)
    {
        at<int32_t>(p3 + 16868) = 0;
        at<int32_t>(p3 + 16864) = 0;
    }
    else
    {
        tick(8);
        const int32_t n6 = _SCRSetupLWSWithTargetNodeParent(at<int32_t>(linked<0x13a50f8u, 0x13a5104u>()), n1, at<int32_t>(p5), fr, xd);
        at<int32_t>(p3 + 16864) = n6;
        tick(8);
        _SCRStartLWS(n6, -1, 2, 0, fr);
        tick(8);
        const int32_t n7 = _SCRSetupLWSWithTargetNodeParent(at<int32_t>(linked<0x13a5120u, 0x13a5124u>()), n1, at<int32_t>(p5), fr, xd);
        at<int32_t>(p3 + 16868) = n7;
        tick(8);
        _SCRStartLWS(n7, -1, 1, 0, fr);
    }
    isysJumpSubThread(g::a_013a4ed8, p3);
}

// SCRFuncMinoCSetTemporaryTarget (0x13a5188)
int32_t SCRFuncMinoCSetTemporaryTarget(int32_t n1, uint64_t w1, uint64_t w2, float x1, float x2, float x3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 288;
    float x4{}, xd{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{};
    uint32_t nd{}, p1{}, p2{}, p3{}, p4{}, p5{}, p6{}, p7{};
    q128 q1{}, q2{}, q3{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{};
    uint64_t w3{}, w4{};
    x4 = fin(x1);
    p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13a51d8u);
    p2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x13a51e4u);
    q1 = at<q128>(at<int32_t>(at<int32_t>(p2 + 16508) + 308));
    at<uint64_t>(fr + 104) = w2;
    at<uint64_t>(fr + 96) = w1;
    at<q128>(fr + 128) = q1;
    vu.hset(2, q1.hi);
    tick(8);
    getNearPointPosUserPathWork(p1 + 16, fr + 112, fr + 128, 1, -1, fr);
    at<int32_t>(fr) = fr + 96;
    n2 = slot::ClipCollisionDirectCallBack(fr + 16, fr + 112, fr + 128, g::a_01465888, 0, 0, 0, g::a_013a5a88, fr, xd, nd, 0x13a525cu);
    if (n2 == 0)
    {
        at<int32_t>(p1 + 16880) = 0;
        return n2;
    }
    tick(8);
    n3 = GetGeometryPointerSurfacePlane(fr + 16, fr);
    q2 = at<q128>(n3);
    at<q128>(fr + 144) = q2;
    at<int32_t>(fr + 148) = 0;
    x5 = fin(at<float>(fr + 144));
    x6 = fin(at<float>(fr + 148));
    x7 = fin(at<float>(fr + 152));
    x8 = at<float>(fr + 156);
    x9 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x5, x5)), vumul(1.0f, vumul(x6, x6))), vumul(1.0f, vumul(x7, x7))));
    at<float>(fr + 144) = vumul(x5, x9);
    at<float>(fr + 148) = vumul(x6, x9);
    at<float>(fr + 152) = vumul(x7, x9);
    at<float>(fr + 156) = x8;
    x10 = at<float>(fr + 148);
    x11 = at<float>(fr + 152);
    x12 = at<float>(fr + 156);
    at<float>(fr + 160) = vumul(fin(at<float>(fr + 144)), 3e+01f);
    at<float>(fr + 164) = vumul(fin(x10), 3e+01f);
    at<float>(fr + 168) = vumul(fin(x11), 3e+01f);
    at<float>(fr + 172) = x12;
    x13 = at<float>(fr + 132);
    x14 = at<float>(fr + 136);
    x15 = at<float>(fr + 140);
    x16 = at<float>(fr + 164);
    x17 = at<float>(fr + 168);
    at<float>(fr + 160) = vuadd(fin(at<float>(fr + 128)), fin(at<float>(fr + 160)));
    at<float>(fr + 164) = vuadd(fin(x13), fin(x16));
    at<float>(fr + 168) = vuadd(fin(x14), fin(x17));
    at<float>(fr + 172) = x15;
    at<float>(fr + 172) = 1.0f;
    at<int32_t>(fr) = fr + 96;
    vu.hset(3, q2.hi);
    n2 = slot::ClipCollisionDirectCallBack(fr + 16, fr + 160, fr + 128, g::a_01465888, 0, 0, 0, g::a_013a5a88, fr, xd, nd, 0x13a5304u);
    if (n2 == 0)
    {
        at<int32_t>(p1 + 16880) = 0;
        return n2;
    }
    tick(8);
    n4 = GetGeometryPointerSurfacePlane(fr + 16, fr);
    q3 = at<q128>(n4);
    at<q128>(fr + 144) = q3;
    at<int32_t>(fr + 148) = 0;
    x18 = fin(at<float>(fr + 144));
    x19 = fin(at<float>(fr + 148));
    x20 = fin(at<float>(fr + 152));
    x21 = at<float>(fr + 156);
    x22 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x18, x18)), vumul(1.0f, vumul(x19, x19))), vumul(1.0f, vumul(x20, x20))));
    at<float>(fr + 144) = vumul(x18, x22);
    at<float>(fr + 148) = vumul(x19, x22);
    at<float>(fr + 152) = vumul(x20, x22);
    at<float>(fr + 156) = x21;
    vu.hset(3, q3.hi);
    w3 = slot::GetGeometryPointerCharColAttr(fr + 16, fr, xd, nd, 0x13a534cu);
    w4 = w3 & 0x3f800000000000ull;
    if (w4 != 0x2000000000000ull)
    {
        if (w4 != 0x1800000000000ull)
        {
            x23 = at<float>(fr + 148);
            x24 = at<float>(fr + 152);
            x25 = at<float>(fr + 156);
            at<float>(fr + 160) = vumul(fin(at<float>(fr + 144)), x4);
            at<float>(fr + 164) = vumul(fin(x23), x4);
            at<float>(fr + 168) = vumul(fin(x24), x4);
            at<float>(fr + 172) = x25;
            if (at<int32_t>(p1 + 16892) == 1)
            {
                n5 = fr + 80;
                goto L_13a5400;
            }
            n6 = at<int32_t>(p1 + 16888);
            at<int32_t>(p1 + 16892) = 1;
            if (n6 != 0)
                goto L_13a53fc;
            at<int32_t>(p1 + 16888) = 1;
            goto L_13a53fc;
        }
        n7 = asint(x2);
    }
    else
        n7 = asint(x3);
    p3 = fr + 144;
    x26 = at<float>(p3 + 4);
    x27 = at<float>(p3 + 8);
    x28 = at<float>(p3 + 12);
    x29 = fin(asfloat((uint32_t)n7));
    p4 = fr + 160;
    at<float>(p4) = vumul(fin(at<float>(p3)), x29);
    at<float>(p4 + 4) = vumul(fin(x26), x29);
    at<float>(p4 + 8) = vumul(fin(x27), x29);
    at<float>(p4 + 12) = x28;
    if (at<int32_t>(p1 + 16892) == 2)
    {
        n5 = fr + 80;
        goto L_13a5400;
    }
    n8 = at<int32_t>(p1 + 16888);
    at<int32_t>(p1 + 16892) = 2;
    if (n8 == 0)
        at<int32_t>(p1 + 16888) = 1;
L_13a53fc:;
    n5 = fr + 80;
L_13a5400:;
    x30 = at<float>(n5 + 4);
    x31 = at<float>(n5 + 8);
    x32 = at<float>(n5 + 12);
    p5 = fr + 160;
    x33 = at<float>(p5 + 4);
    x34 = at<float>(p5 + 8);
    p6 = fr + 160;
    at<float>(p6) = vuadd(fin(at<float>(n5)), fin(at<float>(p5)));
    at<float>(p6 + 4) = vuadd(fin(x30), fin(x33));
    at<float>(p6 + 8) = vuadd(fin(x31), fin(x34));
    at<float>(p6 + 12) = x32;
    at<float>(fr + 172) = 1.0f;
    p7 = fr + 144;
    x35 = at<float>(p7 + 4);
    x36 = at<float>(p7 + 8);
    x37 = at<float>(p7 + 12);
    at<float>(fr + 176) = vumul(fin(at<float>(p7)), -1.0f);
    at<float>(fr + 180) = vumul(fin(x35), -1.0f);
    at<float>(fr + 184) = vumul(fin(x36), -1.0f);
    at<float>(fr + 188) = x37;
    at<float>(fr + 188) = 1.0f;
    tick(8);
    setAttainmentPosAndDir(p1 + 16, fr + 160, fr + 176);
    at<int32_t>(p1 + 16880) = 1;
    return 1;
}

// SCRConditionMinoCBridgeRayChack (0x13a5490)
int32_t SCRConditionMinoCBridgeRayChack(int32_t n1, uint64_t w1, uint64_t w2, float x1, float x2, float x3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 272;
    const float x4 = fin(x1);
    const float x5 = fin(x3);
    const float x6 = fin(x2);
    const uint32_t p1 = at<int32_t>(sp);
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetCharacterClass(at<int32_t>(at<int32_t>(linked<0x13a5494u, 0x13a54ccu>()) + 8), xd, nd, 0x13a54e4u);
    const uint32_t n3 = at<int32_t>(p1);
    const int32_t n4 = n3 & 0x3ffffu;
    const uint32_t p2 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 - n4));
    uint32_t n5{};
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        n5 = at<int32_t>(p2 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        n5 = 0;
    const int32_t n6 = (int32_t)((n5 ^ at<int32_t>(n2 + 448)) != 0);
    const int32_t n7 = slot::GetCharacterClass(at<int32_t>(at<int32_t>(linked<0x13a5544u, 0x13a554cu>()) + 8), xd, nd, 0x13a5560u);
    const uint32_t n8 = at<int32_t>(p1);
    const int32_t n9 = n8 & 0x3ffffu;
    const uint32_t p3 = n9 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 - n9));
    int32_t n10{};
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        n10 = at<int32_t>(p3 + 16) + (n8 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        n10 = 0;
    if ((n10 != at<int32_t>(n7 + 448) ? n6 + 2 : n6) == 3)
        return 1;
    at<uint64_t>(fr + 176) = w1;
    at<uint64_t>(fr + 184) = w2;
    const uint32_t p4 = slot::GetCharacterClass(n1, xd, nd, 0x13a55f0u);
    q128 q1 = at<q128>(p4 + 1136);
    at<q128>(fr + 16) = q1;
    const float x7 = fin(at<float>(fr + 16));
    const float x8 = fin(at<float>(fr + 20));
    const float x9 = fin(at<float>(fr + 24));
    const float x10 = fin(at<float>(fr + 28));
    const float x11 = vuadd(1.0f, 1.0f);
    at<float>(fr + 160) = vumul(vuadd(vumul(x8, x7), vumul(x10, x9)), x11);
    at<float>(fr + 164) = vuadd(vumul(vusub(vusub(0.0f, vumul(x7, x7)), vumul(x9, x9)), x11), 1.0f);
    at<float>(fr + 168) = vumul(vusub(vuadd(0.0f, vumul(x9, x8)), vumul(x7, x10)), x11);
    at<float>(fr + 172) = vusub(1.0f, 1.0f);
    const float x12 = at<float>(fr + 164);
    const float x13 = at<float>(fr + 168);
    const float x14 = at<float>(fr + 172);
    at<float>(fr + 144) = vumul(fin(at<float>(fr + 160)), x6);
    at<float>(fr + 148) = vumul(fin(x12), x6);
    at<float>(fr + 152) = vumul(fin(x13), x6);
    at<float>(fr + 156) = x14;
    vu.hset(3, q1.hi);
    const uint32_t p5 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13a5658u);
    const uint32_t p6 = at<int32_t>(p5 + 308);
    const float x15 = at<float>(p6 + 4);
    const float x16 = at<float>(p6 + 8);
    const float x17 = at<float>(p6 + 12);
    const float x18 = at<float>(fr + 148);
    const float x19 = at<float>(fr + 152);
    at<float>(fr + 112) = vuadd(fin(at<float>(p6)), fin(at<float>(fr + 144)));
    at<float>(fr + 116) = vuadd(fin(x15), fin(x18));
    at<float>(fr + 120) = vuadd(fin(x16), fin(x19));
    at<float>(fr + 124) = x17;
    const uint32_t p7 = slot::GetCharacterClass(n1, xd, nd, 0x13a5678u);
    const float x20 = fin(at<float>(p7 + 1136));
    const float x21 = fin(at<float>(p7 + 1140));
    const float x22 = fin(at<float>(p7 + 1144));
    const float x23 = fin(at<float>(p7 + 1148));
    const float x24 = vuadd(1.0f, 1.0f);
    at<float>(fr + 160) = vumul(vusub(vumul(x22, x20), vumul(x23, x21)), x24);
    at<float>(fr + 164) = vumul(vuadd(vumul(x22, x21), vumul(x20, x23)), x24);
    at<float>(fr + 168) = vuadd(vumul(vusub(vusub(0.0f, vumul(x20, x20)), vumul(x21, x21)), x24), 1.0f);
    at<float>(fr + 172) = vusub(1.0f, 1.0f);
    const float x25 = at<float>(fr + 164);
    const float x26 = at<float>(fr + 168);
    const float x27 = at<float>(fr + 172);
    at<float>(fr + 144) = vumul(fin(at<float>(fr + 160)), x5);
    at<float>(fr + 148) = vumul(fin(x25), x5);
    at<float>(fr + 152) = vumul(fin(x26), x5);
    at<float>(fr + 156) = x27;
    const float x28 = at<float>(fr + 116);
    const float x29 = at<float>(fr + 120);
    const float x30 = at<float>(fr + 124);
    const float x31 = at<float>(fr + 148);
    const float x32 = at<float>(fr + 152);
    at<float>(fr + 112) = vusub(fin(at<float>(fr + 112)), fin(at<float>(fr + 144)));
    at<float>(fr + 116) = vusub(fin(x28), fin(x31));
    at<float>(fr + 120) = vusub(fin(x29), fin(x32));
    at<float>(fr + 124) = x30;
    const float x33 = at<float>(fr + 164);
    const float x34 = at<float>(fr + 168);
    const float x35 = at<float>(fr + 172);
    at<float>(fr + 144) = vumul(fin(at<float>(fr + 160)), x4);
    at<float>(fr + 148) = vumul(fin(x33), x4);
    at<float>(fr + 152) = vumul(fin(x34), x4);
    at<float>(fr + 156) = x35;
    const float x36 = at<float>(fr + 116);
    const float x37 = at<float>(fr + 120);
    const float x38 = at<float>(fr + 124);
    const float x39 = at<float>(fr + 148);
    const float x40 = at<float>(fr + 152);
    at<float>(fr + 128) = vuadd(fin(at<float>(fr + 112)), fin(at<float>(fr + 144)));
    at<float>(fr + 132) = vuadd(fin(x36), fin(x39));
    at<float>(fr + 136) = vuadd(fin(x37), fin(x40));
    at<float>(fr + 140) = x38;
    at<int32_t>(fr) = fr + 176;
    const uint32_t n12 = slot::ClipCollisionDirectCallBack(fr + 32, fr + 112, fr + 128, g::a_01465888, 0, 0, 0, g::a_013a5a88, fr, xd, nd, 0x13a5734u);
    return (int32_t)(n12 == 0);
}

// SCRConditionMinoCBridgeRayChack2 (0x13a5768)
int32_t SCRConditionMinoCBridgeRayChack2(int32_t n1, uint64_t w1, uint64_t w2, float x1, float x2, float x3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 272;
    const float x4 = fin(x1);
    const float x5 = fin(x3);
    const float x6 = fin(x2);
    const uint32_t p1 = at<int32_t>(sp);
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetCharacterClass(at<int32_t>(at<int32_t>(linked<0x13a576cu, 0x13a57a4u>()) + 8), xd, nd, 0x13a57bcu);
    const uint32_t n3 = at<int32_t>(p1);
    const int32_t n4 = n3 & 0x3ffffu;
    const uint32_t p2 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 - n4));
    uint32_t n5{};
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        n5 = at<int32_t>(p2 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        n5 = 0;
    const int32_t n6 = (int32_t)((n5 ^ at<int32_t>(n2 + 448)) != 0);
    const int32_t n7 = slot::GetCharacterClass(at<int32_t>(at<int32_t>(linked<0x13a581cu, 0x13a5824u>()) + 8), xd, nd, 0x13a5838u);
    const uint32_t n8 = at<int32_t>(p1);
    const int32_t n9 = n8 & 0x3ffffu;
    const uint32_t p3 = n9 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 - n9));
    int32_t n10{};
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        n10 = at<int32_t>(p3 + 16) + (n8 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        n10 = 0;
    if ((n10 != at<int32_t>(n7 + 448) ? n6 + 2 : n6) == 3)
        return 1;
    at<uint64_t>(fr + 176) = w1;
    at<uint64_t>(fr + 184) = w2;
    const uint32_t p4 = slot::GetCharacterClass(n1, xd, nd, 0x13a58c8u);
    q128 q1 = at<q128>(p4 + 1136);
    at<q128>(fr + 16) = q1;
    const float x7 = fin(at<float>(fr + 16));
    const float x8 = fin(at<float>(fr + 20));
    const float x9 = fin(at<float>(fr + 24));
    const float x10 = fin(at<float>(fr + 28));
    const float x11 = vuadd(1.0f, 1.0f);
    at<float>(fr + 160) = vumul(vuadd(vumul(x8, x7), vumul(x10, x9)), x11);
    at<float>(fr + 164) = vuadd(vumul(vusub(vusub(0.0f, vumul(x7, x7)), vumul(x9, x9)), x11), 1.0f);
    at<float>(fr + 168) = vumul(vusub(vuadd(0.0f, vumul(x9, x8)), vumul(x7, x10)), x11);
    at<float>(fr + 172) = vusub(1.0f, 1.0f);
    const float x12 = at<float>(fr + 164);
    const float x13 = at<float>(fr + 168);
    const float x14 = at<float>(fr + 172);
    at<float>(fr + 144) = vumul(fin(at<float>(fr + 160)), x6);
    at<float>(fr + 148) = vumul(fin(x12), x6);
    at<float>(fr + 152) = vumul(fin(x13), x6);
    at<float>(fr + 156) = x14;
    vu.hset(3, q1.hi);
    const uint32_t p5 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13a5930u);
    const uint32_t p6 = at<int32_t>(p5 + 308);
    const float x15 = at<float>(p6 + 4);
    const float x16 = at<float>(p6 + 8);
    const float x17 = at<float>(p6 + 12);
    const float x18 = at<float>(fr + 148);
    const float x19 = at<float>(fr + 152);
    at<float>(fr + 112) = vuadd(fin(at<float>(p6)), fin(at<float>(fr + 144)));
    at<float>(fr + 116) = vuadd(fin(x15), fin(x18));
    at<float>(fr + 120) = vuadd(fin(x16), fin(x19));
    at<float>(fr + 124) = x17;
    const uint32_t p7 = slot::GetCharacterClass(n1, xd, nd, 0x13a5950u);
    const float x20 = fin(at<float>(p7 + 1136));
    const float x21 = fin(at<float>(p7 + 1140));
    const float x22 = fin(at<float>(p7 + 1144));
    const float x23 = fin(at<float>(p7 + 1148));
    const float x24 = vuadd(1.0f, 1.0f);
    at<float>(fr + 160) = vuadd(vumul(vusub(vusub(0.0f, vumul(x21, x21)), vumul(x22, x22)), x24), 1.0f);
    at<float>(fr + 164) = vumul(vuadd(0.0f, vusub(vumul(x21, x20), vumul(x23, x22))), x24);
    at<float>(fr + 168) = vumul(vuadd(vumul(x20, x22), vumul(x21, x23)), x24);
    at<float>(fr + 172) = vusub(1.0f, 1.0f);
    const float x25 = at<float>(fr + 164);
    const float x26 = at<float>(fr + 168);
    const float x27 = at<float>(fr + 172);
    at<float>(fr + 144) = vumul(fin(at<float>(fr + 160)), x5);
    at<float>(fr + 148) = vumul(fin(x25), x5);
    at<float>(fr + 152) = vumul(fin(x26), x5);
    at<float>(fr + 156) = x27;
    const float x28 = at<float>(fr + 116);
    const float x29 = at<float>(fr + 120);
    const float x30 = at<float>(fr + 124);
    const float x31 = at<float>(fr + 148);
    const float x32 = at<float>(fr + 152);
    at<float>(fr + 112) = vusub(fin(at<float>(fr + 112)), fin(at<float>(fr + 144)));
    at<float>(fr + 116) = vusub(fin(x28), fin(x31));
    at<float>(fr + 120) = vusub(fin(x29), fin(x32));
    at<float>(fr + 124) = x30;
    const float x33 = at<float>(fr + 164);
    const float x34 = at<float>(fr + 168);
    const float x35 = at<float>(fr + 172);
    at<float>(fr + 144) = vumul(fin(at<float>(fr + 160)), x4);
    at<float>(fr + 148) = vumul(fin(x33), x4);
    at<float>(fr + 152) = vumul(fin(x34), x4);
    at<float>(fr + 156) = x35;
    const float x36 = at<float>(fr + 116);
    const float x37 = at<float>(fr + 120);
    const float x38 = at<float>(fr + 124);
    const float x39 = at<float>(fr + 148);
    const float x40 = at<float>(fr + 152);
    at<float>(fr + 128) = vuadd(fin(at<float>(fr + 112)), fin(at<float>(fr + 144)));
    at<float>(fr + 132) = vuadd(fin(x36), fin(x39));
    at<float>(fr + 136) = vuadd(fin(x37), fin(x40));
    at<float>(fr + 140) = x38;
    at<int32_t>(fr) = fr + 176;
    const uint32_t n12 = slot::ClipCollisionDirectCallBack(fr + 32, fr + 112, fr + 128, g::a_01465888, 0, 0, 0, g::a_013a5a88, fr, xd, nd, 0x13a5a14u);
    return (int32_t)(n12 == 0);
}

// SCRMinotourCFallWeapon (0x13a5a48)
int32_t SCRMinotourCFallWeapon(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_013a5c88);
}

// SCRMinotourCSetFallWeaponFlag (0x13a5a68)
int32_t SCRMinotourCSetFallWeaponFlag(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_013a5cc8);
}

// gamecore_sub_013A5A88 (0x13a5a88)
int32_t gamecore_sub_013A5A88(int32_t n1, uint32_t p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetCollisionDBAttributeAdr(n1, fr, xd, nd, 0x13a5a9cu);
    return (int32_t)((at<uint64_t>(p1 + 8) ^ at<uint64_t>(n2) & at<uint64_t>(p1)) < 1ull);
}

// SCRConditionMinoCTargetWallChangeChack (0x13a5ac8)
int32_t SCRConditionMinoCTargetWallChangeChack(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13a5ad8u);
    return at<int32_t>(p1 + 16888);
}

// SCRFuncMinoCTargetWallReset (0x13a5ae8)
uint32_t SCRFuncMinoCTargetWallReset(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13a5af8u);
    at<int32_t>(p1 + 16888) = 0;
    return p1;
}

// SCRFuncMinoCAtkCountInit (0x13a5b08)
uint32_t SCRFuncMinoCAtkCountInit(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13a5b18u);
    at<int32_t>(p1 + 16872) = 0;
    return p1;
}

// SCRFuncMinoCAddAtkCount (0x13a5b28)
uint32_t SCRFuncMinoCAddAtkCount(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13a5b38u);
    at<int32_t>(p1 + 16872) = at<int32_t>(p1 + 16872) + 1;
    return p1;
}

// SCRConditionMinoCAtkCountChack (0x13a5b50)
int32_t SCRConditionMinoCAtkCountChack(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13a5b64u);
    return (int32_t)(n2 < at<int32_t>(p1 + 16872));
}

// SCRMinoCSetAddFlag (0x13a5b80)
int32_t SCRMinoCSetAddFlag(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_013a5d00);
}

// SCRMinoCResetAddFlag (0x13a5ba0)
int32_t SCRMinoCResetAddFlag(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_013a5d38);
}

// SCRConditionMinoCAddFlagChack (0x13a5bc0)
int32_t SCRConditionMinoCAddFlagChack(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13a5bd0u);
    return at<int32_t>(p1 + 16876);
}

// SCRConditionMinoCWallCaseFlagChack (0x13a5be0)
int32_t SCRConditionMinoCWallCaseFlagChack(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13a5bf0u);
    return at<int32_t>(p1 + 16880);
}

// SCRFuncMinoCSetPlayerInCorridorFlag (0x13a5c00)
uint32_t SCRFuncMinoCSetPlayerInCorridorFlag(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13a5c10u);
    at<int32_t>(p1 + 16884) = 1;
    return p1;
}

// SCRFuncMinoCResetPlayerInCorridorFlag (0x13a5c28)
uint32_t SCRFuncMinoCResetPlayerInCorridorFlag(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13a5c38u);
    at<int32_t>(p1 + 16884) = 0;
    return p1;
}

// SCRFuncMinoCPlayerInCorridorFlagChack (0x13a5c48)
int32_t SCRFuncMinoCPlayerInCorridorFlagChack(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13a5c58u);
    return at<int32_t>(p1 + 16884);
}

// SCRMinotourCResetWeaponCameraFlag (0x13a5c68)
int32_t SCRMinotourCResetWeaponCameraFlag(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_013a5d70);
}

// gamecore_sub_013A5C88 (0x13a5c88)
int32_t gamecore_sub_013A5C88(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13a5c9cu);
    const int32_t n2 = slot::_gameFlagChk(319, xd, nd, 0x13a5ca8u);
    if (n2 != 0)
        return n2;
    at<int32_t>(p1 + 16896) = 1;
    return 1;
}

// gamecore_sub_013A5CC8 (0x13a5cc8)
int32_t gamecore_sub_013A5CC8()
{
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::_gameFlagChk(319, xd, nd, 0x13a5cd8u);
    if (n1 != 0)
        return n1;
    return _gameFlagSet(319);
}

// gamecore_sub_013A5D00 (0x13a5d00)
int32_t gamecore_sub_013A5D00(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float x1{};
    const int32_t n7 = slot::SCRGetFirstObj(g::a_01465908, n1, n2, n3, n4, n5, n6, fr, x1, nd, 0x13a5d14u);
    if (n7 == 0)
    {
        r_f0 = x1;
        return n7;
    }
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n7, fr, x1, nd, 0x13a5d24u);
    at<int32_t>(p1 + 16876) = 1;
    r_f0 = x1;
    return p1;
}

// gamecore_sub_013A5D38 (0x13a5d38)
int32_t gamecore_sub_013A5D38(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float x1{};
    const int32_t n7 = slot::SCRGetFirstObj(g::a_01465908, n1, n2, n3, n4, n5, n6, fr, x1, nd, 0x13a5d4cu);
    if (n7 == 0)
    {
        r_f0 = x1;
        return n7;
    }
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n7, fr, x1, nd, 0x13a5d5cu);
    at<int32_t>(p1 + 16876) = 0;
    r_f0 = x1;
    return p1;
}

// gamecore_sub_013A5D70 (0x13a5d70)
uint64_t gamecore_sub_013A5D70(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13a5d80u);
    const int32_t n2 = at<int32_t>(p1 + 16868);
    if (n2 == 0)
        return sx64(p1);
    const int32_t n3 = GetScriptAnimationObjChildObjWithName(n2, g::a_014692d0);
    const uint32_t p2 = slot::GetLayoutClass(n3, fr, xd, nd, 0x13a5da4u);
    const int32_t n4 = at<int32_t>(at<int32_t>(p2 + 388) + 32);
    return ChangeCollisionResourceAttribute(n4, 1ull, 1ull, 1ull, 1ull, 1ull, 0ull);
}

// gamecore_sub_013A5DE0 (0x13a5de0)
int32_t gamecore_sub_013A5DE0(int32_t n1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(115);
    const uint32_t fr = sp - 320;
    const float x2 = fin(x1);
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13a5e04u);
    const uint32_t p2 = slot::iosgluGetCameraContext(fr, xd, nd, 0x13a5e0cu);
    const float x3 = vusub(0.0f, 1.0f);
    const float x4 = vumul(fin(at<float>(p2 + 464)), x3);
    const float x5 = vumul(fin(at<float>(p2 + 468)), x3);
    const float x6 = vumul(fin(at<float>(p2 + 472)), x3);
    const float x7 = vusub(x2, x2);
    q128 q1 = at<q128>(p2 + 416);
    q128 q2 = at<q128>(p2 + 432);
    q128 q3 = at<q128>(p2 + 448);
    const uint64_t w1 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
    const uint64_t w2 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
    const uint64_t w3 = (uint64_t)(uint32_t)q1.lo | q2.lo << 32;
    const uint64_t w4 = q1.lo >> 32 | q2.lo >> 32 << 32;
    const uint64_t w5 = (uint64_t)(uint32_t)q1.hi | q2.hi << 32;
    const uint64_t w6 = (uint64_t)(uint32_t)q3.lo | w1 << 32;
    const uint64_t w7 = q3.lo >> 32 | w1 >> 32 << 32;
    const uint64_t w8 = (uint64_t)(uint32_t)q3.hi | w2 << 32;
    const uint64_t w9 = q3.hi >> 32 | w2 >> 32 << 32;
    const float x8 = vuadd(vuadd(vuadd(vumul(fin(asfloat((uint32_t)(w6 >> 32))), x4), vumul(fin(asfloat((uint32_t)(w7 >> 32))), x5)), vumul(fin(asfloat((uint32_t)(w8 >> 32))), x6)), vumul(1.0f, x7));
    const uint32_t p3 = at<int32_t>(p1 + 308);
    const float x9 = at<float>(p3 + 4);
    const float x10 = at<float>(p3 + 8);
    at<float>(fr + 160) = vusub(vuadd(vuadd(vuadd(vumul(fin(asfloat((uint32_t)w3)), x4), vumul(fin(asfloat((uint32_t)w4)), x5)), vumul(fin(asfloat((uint32_t)w5)), x6)), vumul(0.0f, x7)), fin(at<float>(p3)));
    at<float>(fr + 164) = vusub(vuadd(vuadd(vuadd(vumul(fin(asfloat((uint32_t)(w3 >> 32))), x4), vumul(fin(asfloat((uint32_t)(w4 >> 32))), x5)), vumul(fin(asfloat((uint32_t)(w5 >> 32))), x6)), vumul(0.0f, x7)), fin(x9));
    at<float>(fr + 168) = vusub(vuadd(vuadd(vuadd(vumul(fin(asfloat((uint32_t)w6)), x4), vumul(fin(asfloat((uint32_t)w7)), x5)), vumul(fin(asfloat((uint32_t)w8)), x6)), vumul(0.0f, x7)), fin(x10));
    at<float>(fr + 172) = vuadd(vusub(x8, x8), 1.0f);
    const float x11 = fin(at<float>(fr + 160));
    const float x12 = fin(at<float>(fr + 164));
    const float x13 = fin(at<float>(fr + 168));
    const float x14 = at<float>(fr + 172);
    const float x15 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x11, x11)), vumul(1.0f, vumul(x12, x12))), vumul(1.0f, vumul(x13, x13))));
    at<float>(fr + 160) = vumul(x11, x15);
    at<float>(fr + 164) = vumul(x12, x15);
    at<float>(fr + 168) = vumul(x13, x15);
    at<float>(fr + 172) = x14;
    const uint32_t p4 = at<int32_t>(p1 + 308);
    const uint32_t p5 = at<int32_t>(p1 + 312);
    const float x16 = at<float>(p4 + 4);
    const float x17 = at<float>(p4 + 8);
    const float x18 = at<float>(p4 + 12);
    const float x19 = at<float>(p5 + 4);
    const float x20 = at<float>(p5 + 8);
    const float x21 = at<float>(p5 + 12);
    at<float>(fr + 64) = vusub(fin(at<float>(p4)), fin(at<float>(p5)));
    at<float>(fr + 68) = vusub(fin(x16), fin(x19));
    at<float>(fr + 72) = vusub(fin(x17), fin(x20));
    at<float>(fr + 76) = vusub(fin(x18), fin(x21));
    const float x22 = fin(at<float>(fr + 64));
    const float x23 = fin(at<float>(fr + 68));
    const float x24 = fin(at<float>(fr + 72));
    const float x25 = vuadd(vuadd(vumul(1.0f, vumul(x22, x22)), vumul(1.0f, vumul(x23, x23))), vumul(1.0f, vumul(x24, x24)));
    const float x26 = fdiv(1.0f, vusqrt(x25));
    const float x27 = at<float>(fr + 68);
    const float x28 = at<float>(fr + 72);
    const float x29 = at<float>(fr + 76);
    at<float>(fr + 64) = vumul(fin(at<float>(fr + 64)), x26);
    at<float>(fr + 68) = vumul(fin(x27), x26);
    at<float>(fr + 72) = vumul(fin(x28), x26);
    at<float>(fr + 76) = vumul(fin(x29), x26);
    vu.hset(8, w6);
    vu.hset(9, w7);
    vu.hset(10, w8);
    vu.hset(11, w9);
    vu.hset(12, w4);
    vu.hset(13, q1.hi >> 32 | q2.hi >> 32 << 32);
    vu.hset(14, w7);
    vu.hset(15, w9);
    vu.set(31, x25);
    slot::GetQuaternionByAxisDirZY(fr + 80, fr + 64, fr + 160, fr, xd, nd, 0x13a5f3cu);
    const uint32_t p6 = at<int32_t>(p1 + 312);
    const float x30 = vuadd(0.0f, 1.0f);
    const float x31 = vuadd(0.0f, 1.0f);
    const float x32 = vuadd(0.0f, 1.0f);
    const float x33 = fin(at<float>(fr + 92));
    const float x34 = vumul(fin(at<float>(fr + 84)), x32);
    const float x35 = vumul(fin(at<float>(fr + 88)), x30);
    const float x36 = vumul(fin(at<float>(fr + 80)), x31);
    const float x37 = vuadd(x34, vumul(0.0f, 0.0f));
    const float x38 = vuadd(x35, vumul(0.0f, 0.0f));
    const float x39 = vuadd(x36, vumul(0.0f, 0.0f));
    const float x40 = vuadd(x34, vumul(x37, x30));
    const float x41 = vuadd(x35, vumul(x38, x31));
    const float x42 = vuadd(x36, vumul(x39, x32));
    const float x43 = vumul(x37, x40);
    const float x44 = vumul(x38, x41);
    const float x45 = vumul(x39, x42);
    const float x46 = vumul(x38, x42);
    const float x47 = vumul(x39, x40);
    const float x48 = vumul(x37, x41);
    at<float>(fr) = vusub(x30, vuadd(vumul(x44, x32), vumul(x43, x30)));
    at<float>(fr + 4) = vusub(x47, vumul(x41, x33));
    at<float>(fr + 8) = vuadd(vumul(vuadd(x46, vumul(x40, x33)), x31), vumul(0.0f, 0.0f));
    at<float>(fr + 12) = 0.0f;
    at<float>(fr + 16) = vuadd(vumul(vuadd(x47, vumul(x41, x33)), x32), vumul(0.0f, 0.0f));
    at<float>(fr + 20) = vusub(x31, vuadd(vumul(x45, x30), vumul(x44, x31)));
    at<float>(fr + 24) = vusub(x48, vumul(x42, x33));
    at<float>(fr + 28) = 0.0f;
    at<float>(fr + 32) = vusub(x46, vumul(x40, x33));
    at<float>(fr + 36) = vuadd(vumul(vuadd(x48, vumul(x42, x33)), x30), vumul(0.0f, 0.0f));
    at<float>(fr + 40) = vusub(x32, vuadd(vumul(x43, x31), vumul(x45, x32)));
    at<float>(fr + 44) = 0.0f;
    const float x49 = at<float>(p6 + 4);
    const float x50 = at<float>(p6 + 8);
    at<float>(fr + 48) = at<float>(p6);
    at<float>(fr + 52) = x49;
    at<float>(fr + 56) = x50;
    at<float>(fr + 60) = 1.0f;
    slot::glLoadMatrixf(fr, fr, xd, nd, 0x13a5fc4u);
    slot::glEnable(3, xd, nd, 0x13a5fccu);
    glBegin(8, fr, xd);
    glBlendFunc(5, 6);
    vu.set(115, x7);
    slot::glEnd(fr, xd, nd, 0x13a5fe8u);
    const float x51 = fin(vu.get(115));
    glBegin(5, fr, xd);
    const float x52 = vusub(0.0f, 1.0f);
    q128 q4 = at<q128>(fr);
    q128 q5 = at<q128>(fr + 16);
    q128 q6 = at<q128>(fr + 32);
    const uint64_t w10 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
    const uint64_t w11 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
    const uint64_t w12 = (uint64_t)(uint32_t)q6.lo | w10 << 32;
    const uint64_t w13 = q6.lo >> 32 | w10 >> 32 << 32;
    const uint64_t w14 = (uint64_t)(uint32_t)q6.hi | w11 << 32;
    const uint64_t w15 = q6.hi >> 32 | w11 >> 32 << 32;
    const float x53 = fin(asfloat((uint32_t)w12));
    const float x54 = fin(asfloat((uint32_t)w13));
    const float x55 = fin(asfloat((uint32_t)w14));
    const uint32_t p7 = at<int32_t>(p1 + 308);
    const float x56 = vuadd(vuadd(vuadd(vumul(x53, fin(at<float>(p7))), vumul(x54, fin(at<float>(p7 + 4)))), vumul(x55, fin(at<float>(p7 + 8)))), vumul(vuadd(vuadd(vuadd(vumul(x53, vumul(fin(at<float>(fr + 48)), x52)), vumul(x54, vumul(fin(at<float>(fr + 52)), x52))), vumul(x55, vumul(fin(at<float>(fr + 56)), x52))), vumul(0.0f, vusub(x51, x51))), fin(at<float>(p7 + 12))));
    vu.hset(8, w12);
    vu.hset(9, w13);
    vu.hset(10, w14);
    vu.hset(11, w15);
    vu.hset(12, q4.lo >> 32 | q5.lo >> 32 << 32);
    vu.hset(13, q4.hi >> 32 | q5.hi >> 32 << 32);
    vu.hset(14, w13);
    vu.hset(15, w15);
    float x57{};
    glColor4f(0.7f, 0.7f, 0.7f, 0.0f, x57);
    const float x58 = glVertex3f(x57, -0.01f, 0.0f, 0.0f, fr);
    glVertex3f(x58, 0.01f, 0.0f, 0.0f, fr);
    float x59{};
    glColor4f(0.7f, 0.7f, 0.7f, 1.0f, x59);
    const float x60 = glVertex3f(x59, -0.01f, 0.0f, x56, fr);
    glVertex3f(x60, 0.01f, 0.0f, x56, fr);
    float x61{};
    const int32_t n2 = slot::glEnd(fr, x61, nd, 0x13a6134u);
    r_f0 = x61;
    return n2;
}

// gamecore_sub_013A6158 (0x13a6158)
void gamecore_sub_013A6158(uint32_t p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const uint32_t fr = sp - 368;
    uint32_t nd{}, p2{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{}, p13{}, p14{}, p15{}, p16{}, p17{}, p18{}, p19{}, p20{}, p21{}, p22{}, p23{}, p24{}, p25{}, p26{}, n18{}, n23{}, p27{}, p31{}, p32{}, p33{}, p34{}, p35{}, p28{}, p29{}, p30{}, n51{}, n55{}, p36{}, p37{}, p38{}, p39{}, p40{}, p41{}, p42{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{}, x88{}, x89{}, x90{}, x91{}, x92{}, x93{}, x94{}, x95{}, x96{}, x97{}, x98{}, x99{}, x100{}, x101{}, x102{}, x103{}, x104{}, x105{}, x106{}, x107{}, x108{}, x109{}, x110{}, x111{}, x112{}, x113{}, x114{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n11{}, n12{}, n10{}, n13{}, n14{}, n9{}, n8{}, n15{}, n16{}, n17{}, n19{}, n20{}, n21{}, n22{}, n24{}, n25{}, n26{}, n27{}, n28{}, n29{}, n30{}, n31{}, n32{}, n33{}, n34{}, n35{}, n36{}, n37{}, n38{}, n39{}, n40{}, n41{}, n42{}, n43{}, n46{}, n47{}, n48{}, n49{}, n50{}, n44{}, n45{}, n52{}, n53{}, n54{}, n56{}, n57{}, n58{}, n59{}, n60{}, n61{}, n62{}, n63{};
    uint64_t w2{}, w3{}, w4{}, w5{};
    n1 = slot::isysGetThisSubThread(xd, nd, 0x13a6194u);
    at<int32_t>(fr + 256) = n1;
    p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13a61a0u);
    slot::GetLayoutClass(at<int32_t>(fr + 256), fr, xd, nd, 0x13a61b0u);
    n2 = at<int32_t>(p1 + 16);
    if (n2 != -1)
    {
        if ((uint32_t)n2 >= 5u)
            n3 = 0;
        else
        {
            switch (n2)
            {
            case 0:
            {
                n4 = slot::SCRGetFirstObj(g::a_01465908, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13a621cu);
                n5 = at<int32_t>(linked<0x13a621cu, 0x13a6224u>());
                goto L_13a6254;
            }
            case 1:
            {
                n4 = slot::SCRGetFirstObj(g::a_01465908, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13a6234u);
                n5 = at<int32_t>(linked<0x13a6234u, 0x13a623cu>());
                goto L_13a6254;
            }
            case 2: case 3:
            {
                n4 = slot::SCRGetFirstObj(g::a_01465908, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13a6204u);
                n5 = at<int32_t>(linked<0x13a6204u, 0x13a620cu>());
                goto L_13a6254;
            }
            case 4:
            {
                n4 = slot::SCRGetFirstObj(g::a_01465908, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13a624cu);
                n5 = at<int32_t>(linked<0x13a624cu, 0x13a6250u>());
                goto L_13a6254;
            }
            default: __builtin_unreachable();
            }
L_13a6254:;
            tick(8);
            n3 = _SCRSetupLWS(n5, 0, g::a_001e0fd0, g::a_001e0f40, n4, fr, xd);
            w1 = vu.hget(2);
        }
        if (n3 != 0)
        {
            tick(8);
            _SCRStartLWS(n3, -1, 4, 0, fr);
            w1 = vu.hget(2);
        }
        x1 = 0.0f;
        for (;;)
        {
            tick(32);
            vu.hset(2, w1);
            tick(8);
            UpdateLayoutClassPastGeometry(p2, fr);
            w2 = vu.hget(2);
            if (at<int32_t>(p1 + 16) == 2)
            {
                n6 = slot::SCRGetFirstObj(g::a_01465900, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a62c0u);
                n7 = slot::SCRGetFirstObj(g::a_01465908, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13a62ccu);
                w2 = vu.hget(2);
                if (n6 != 0)
                {
                    if (n7 == 0)
                        goto L_13a647c;
                    p3 = slot::GetLayoutClass(n6, fr, xd, nd, 0x13a62e4u);
                    p4 = slot::GetLayoutClass(n7, fr, xd, nd, 0x13a62f0u);
                    p5 = p2 + 48;
                    x2 = fin(at<float>(p5));
                    x3 = fin(at<float>(p5 + 4));
                    x4 = fin(at<float>(p5 + 8));
                    x5 = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x2, x2)), vumul(1.0f, vumul(x3, x3))), vumul(1.0f, vumul(x4, x4))));
                    p6 = at<int32_t>(p3 + 308);
                    p7 = at<int32_t>(p2 + 308);
                    if (!(fin(at<float>(p6 + 4)) < fin(at<float>(p7 + 4))))
                        goto L_13a647c;
                    p8 = at<int32_t>(p4 + 308);
                    x6 = vusub(fin(at<float>(p8)), fin(at<float>(p6)));
                    x7 = vusub(fin(at<float>(p8 + 8)), fin(at<float>(p6 + 8)));
                    x8 = vusub(fin(at<float>(p8)), fin(at<float>(p7)));
                    x9 = vusub(fin(at<float>(p8 + 8)), fin(at<float>(p7 + 8)));
                    x10 = vumul(x9, x9);
                    if (!(fin(asfloat((uint32_t)(asint(vuadd(vumul(x8, x8), x10)) | 0))) < fin(asfloat((uint32_t)(asint(vuadd(vumul(x6, x6), vumul(x7, x7))) | 0)))))
                    {
                        w2 = (uint64_t)(uint32_t)asint(x10) | sx64(asint(vusub(fin(at<float>(p8 + 12)), fin(at<float>(p7 + 12))))) << 32;
                        goto L_13a647c;
                    }
                    x11 = vusub(fin(at<float>(p6)), fin(at<float>(p7)));
                    x12 = vusub(fin(at<float>(p6 + 4)), fin(at<float>(p7 + 4)));
                    x13 = vusub(fin(at<float>(p6 + 8)), fin(at<float>(p7 + 8)));
                    x14 = vumul(x12, x12);
                    x15 = vumul(x13, x13);
                    w2 = (uint64_t)(uint32_t)asint(x15) | sx64(asint(vusub(fin(at<float>(p6 + 12)), fin(at<float>(p7 + 12))))) << 32;
                    if (!(25.0f < fin(asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x11, x11), x14), x15)) | 0)))))
                        goto L_13a647c;
                    x16 = at<float>(p8 + 4);
                    x17 = at<float>(p8 + 8);
                    x18 = at<float>(p8 + 12);
                    x19 = at<float>(p6 + 4);
                    x20 = at<float>(p6 + 8);
                    x21 = at<float>(p6 + 12);
                    p9 = fr + 32;
                    at<float>(p9) = vusub(fin(at<float>(p8)), fin(at<float>(p6)));
                    at<float>(p9 + 4) = vusub(fin(x16), fin(x19));
                    at<float>(p9 + 8) = vusub(fin(x17), fin(x20));
                    at<float>(p9 + 12) = vusub(fin(x18), fin(x21));
                    at<int32_t>(fr + 36) = 0;
                    p10 = fr + 32;
                    x22 = fin(at<float>(p10));
                    x23 = fin(at<float>(p10 + 4));
                    x24 = fin(at<float>(p10 + 8));
                    x25 = at<float>(p10 + 12);
                    x26 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x22, x22)), vumul(1.0f, vumul(x23, x23))), vumul(1.0f, vumul(x24, x24))));
                    p11 = fr + 32;
                    at<float>(p11) = vumul(x22, x26);
                    at<float>(p11 + 4) = vumul(x23, x26);
                    at<float>(p11 + 8) = vumul(x24, x26);
                    at<float>(p11 + 12) = x25;
                    p12 = fr + 32;
                    x27 = at<float>(p12 + 4);
                    x28 = at<float>(p12 + 8);
                    x29 = at<float>(p12 + 12);
                    p13 = fr + 32;
                    at<float>(p13) = vumul(fin(at<float>(p12)), 3.0f);
                    at<float>(p13 + 4) = vumul(fin(x27), 3.0f);
                    at<float>(p13 + 8) = vumul(fin(x28), 3.0f);
                    at<float>(p13 + 12) = x29;
                    p14 = at<int32_t>(p3 + 308);
                    x30 = at<float>(p14 + 4);
                    x31 = at<float>(p14 + 8);
                    x32 = at<float>(p14 + 12);
                    p15 = fr + 32;
                    x33 = at<float>(p15 + 4);
                    x34 = at<float>(p15 + 8);
                    at<float>(fr + 48) = vuadd(fin(at<float>(p14)), fin(at<float>(p15)));
                    at<float>(fr + 52) = vuadd(fin(x30), fin(x33));
                    at<float>(fr + 56) = vuadd(fin(x31), fin(x34));
                    at<float>(fr + 60) = x32;
                    p16 = at<int32_t>(p2 + 308);
                    x35 = at<float>(fr + 52);
                    x36 = at<float>(fr + 56);
                    x37 = at<float>(fr + 60);
                    x38 = at<float>(p16 + 4);
                    x39 = at<float>(p16 + 8);
                    p17 = p2 + 48;
                    at<float>(p17) = vusub(fin(at<float>(fr + 48)), fin(at<float>(p16)));
                    at<float>(p17 + 4) = vusub(fin(x35), fin(x38));
                    at<float>(p17 + 8) = vusub(fin(x36), fin(x39));
                    at<float>(p17 + 12) = x37;
                    p18 = p2 + 48;
                    x40 = fin(at<float>(p18));
                    x41 = fin(at<float>(p18 + 4));
                    x42 = fin(at<float>(p18 + 8));
                    x43 = at<float>(p18 + 12);
                    x44 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x40, x40)), vumul(1.0f, vumul(x41, x41))), vumul(1.0f, vumul(x42, x42))));
                    p19 = p2 + 48;
                    at<float>(p19) = vumul(x40, x44);
                    at<float>(p19 + 4) = vumul(x41, x44);
                    at<float>(p19 + 8) = vumul(x42, x44);
                    at<float>(p19 + 12) = x43;
                    p20 = p2 + 48;
                    x45 = at<float>(p20 + 4);
                    x46 = at<float>(p20 + 8);
                    x47 = at<float>(p20 + 12);
                    p21 = p2 + 48;
                    at<float>(p21) = vumul(fin(at<float>(p20)), x5);
                    at<float>(p21 + 4) = vumul(fin(x45), x5);
                    at<float>(p21 + 8) = vumul(fin(x46), x5);
                    at<float>(p21 + 12) = x47;
                    at<float>(p2 + 60) = 1.0f;
                }
            }
L_13a647c:;
            x48 = fin(g::f32_014657d0);
            p22 = p2 + 48;
            x49 = at<float>(p22 + 4);
            x50 = at<float>(p22 + 8);
            x51 = at<float>(p22 + 12);
            p23 = fr + 32;
            at<float>(p23) = vumul(fin(at<float>(p22)), x48);
            at<float>(p23 + 4) = vumul(fin(x49), x48);
            at<float>(p23 + 8) = vumul(fin(x50), x48);
            at<float>(p23 + 12) = x51;
            p24 = at<int32_t>(p2 + 308);
            p25 = at<int32_t>(p2 + 312);
            x52 = at<float>(p25 + 4);
            x53 = at<float>(p25 + 8);
            x54 = at<float>(p25 + 12);
            p26 = fr + 32;
            x55 = at<float>(p26 + 4);
            x56 = at<float>(p26 + 8);
            at<float>(p24) = vuadd(fin(at<float>(p25)), fin(at<float>(p26)));
            at<float>(p24 + 4) = vuadd(fin(x52), fin(x55));
            at<float>(p24 + 8) = vuadd(fin(x53), fin(x56));
            at<float>(p24 + 12) = x54;
            at<int32_t>(fr + 260) = 0;
            at<int32_t>(fr + 264) = 0;
            vu.hset(2, w2);
            n14 = slot::SCRGetFirstObj(g::a_01465900, n8, n9, n10, n11, n12, n13, fr, xd, nd, 0x13a64c4u);
            n15 = slot::SCRGetFirstObj(g::a_01465900, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13a64d0u);
            tick(8);
            n16 = nico_returnPlayerRidingFlag(n15, fr);
            if (n16 != 0)
                n14 = slot::SCRGetFirstObj(g::a_01465904, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a64e8u);
            n17 = slot::GetLayoutClass(n14, fr, xd, nd, 0x13a64f4u);
            at<int32_t>(fr + 268) = n17;
            n18 = at<int32_t>(p1 + 16);
            if (n18 >= 2u)
            {
                if (n18 != 4)
                {
                    n19 = slot::SCRGetFirstObj(g::a_01465900, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13a66e8u);
                    g::i32_01466874 = n19;
                    n20 = slot::SCRGetFirstObj(g::a_01465904, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13a66f8u);
                    g::i32_01466878 = n20;
                    n21 = at<int32_t>(p2 + 312);
                    n22 = at<int32_t>(p2 + 308);
                    at<int32_t>(fr) = 0;
                    n23 = slot::ClipCollisionDirectCallBack(fr + 64, n21, n22, g::a_01465890, g::a_013a6fb0, 0, 0, g::a_013a70d0, fr, x57, nd, 0x13a6730u);
                    at<int32_t>(fr + 264) = (int32_t)(n23 != 0);
                }
                else
                {
                    n24 = at<int32_t>(p2 + 312);
                    n25 = at<int32_t>(p2 + 308);
                    at<int32_t>(fr) = 0;
                    n26 = slot::ClipCollisionDirectCallBack(fr + 64, n24, n25, g::a_01465890, 0, 0, 0, g::a_013a70d0, fr, x57, nd, 0x13a6690u);
                    if (n26 != 0)
                    {
                        at<int32_t>(fr + 264) = 1;
                        n27 = slot::SCRGetFirstObj(g::a_01465900, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13a66a4u);
                        n28 = slot::GetGeometryPointerObject(fr + 64, x57, nd, 0x13a66b0u);
                        if (n27 != n28)
                        {
                            n29 = slot::SCRGetFirstObj(g::a_01465904, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13a66c0u);
                            n30 = slot::GetGeometryPointerObject(fr + 64, x57, nd, 0x13a66ccu);
                            if (n29 != n30)
                            {
                                n31 = at<int32_t>(fr + 260);
                                goto L_13a673c;
                            }
                        }
                        at<int32_t>(fr + 260) = 1;
                    }
                }
            }
            else
            {
                n32 = at<int32_t>(p2 + 312);
                n33 = at<int32_t>(p2 + 308);
                at<int32_t>(fr) = 0;
                n34 = slot::ClipCollisionDirectCallBack(fr + 64, n32, n33, g::a_01465890, 0, 0, 0, g::a_013a70d0, fr, x57, nd, 0x13a6534u);
                if (n34 != 0)
                {
                    at<int32_t>(fr + 264) = 1;
                    n35 = slot::SCRGetFirstObj(g::a_01465900, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13a6548u);
                    n36 = slot::GetGeometryPointerObject(fr + 64, xd, nd, 0x13a6554u);
                    if (n35 != n36)
                    {
                        n37 = slot::SCRGetFirstObj(g::a_01465904, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13a6564u);
                        n38 = slot::GetGeometryPointerObject(fr + 64, xd, nd, 0x13a6570u);
                        if (n37 != n38)
                            goto L_13a6584;
                    }
                    at<int32_t>(fr + 260) = 1;
L_13a6584:;
                    n39 = slot::SCRGetFirstObj(g::a_01465908, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13a6590u);
                    p27 = slot::GetCharacterClass(n39, xd, nd, 0x13a6598u);
                    n40 = slot::GetGeometryPointerObject(fr + 64, x57, nd, 0x13a65a4u);
                    if (at<int32_t>(p27 + 1460) != n40)
                    {
                        n31 = at<int32_t>(fr + 260);
                        goto L_13a673c;
                    }
                    slot::isysRequestDeleteObj(n3, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13a65b8u);
                    n41 = at<int32_t>(p1 + 16);
                    if (n41 == 0)
                    {
                        n42 = slot::SCRGetFirstObj(g::a_01465908, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13a65e0u);
                        n43 = at<int32_t>(linked<0x13a65e0u, 0x13a65e4u>());
                    }
                    else
                    {
                        if (n41 != 1)
                            goto L_13a6634;
                        n42 = slot::SCRGetFirstObj(g::a_01465908, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13a6608u);
                        n43 = at<int32_t>(linked<0x13a6608u, 0x13a660cu>());
                    }
                    tick(8);
                    n3 = _SCRSetupLWS(n43, fr + 64, g::a_001e0fd0, g::a_001e0f40, n42, fr, xd);
L_13a6634:;
                    tick(8);
                    _SCRStartLWS(n3, -1, 3, 0, fr);
                    tick(8);
                    isysJumpSubThread(g::a_013a7118, p1);
                    return;
                }
            }
            n31 = at<int32_t>(fr + 260);
L_13a673c:;
            if (n31 != 0)
            {
                slot::isysRequestDeleteObj(n3, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13a674cu);
                n46 = at<int32_t>(p1 + 16);
                if (n46 == 1)
                {
                    n47 = slot::SCRGetFirstObj(g::a_01465908, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13a67c4u);
                    n48 = at<int32_t>(linked<0x13a67c4u, 0x13a67d0u>());
                    n49 = at<int32_t>(at<int32_t>(fr + 268) + 308);
                    n50 = g::a_001e0f40;
                }
                else if (n46 >= 2)
                {
                    if (n46 != 4)
                        goto L_13a688c;
                    p31 = at<int32_t>(p2 + 308);
                    p32 = at<int32_t>(p2 + 312);
                    x70 = at<float>(p31 + 4);
                    x71 = at<float>(p31 + 8);
                    x72 = at<float>(p31 + 12);
                    x73 = at<float>(p32 + 4);
                    x74 = at<float>(p32 + 8);
                    p33 = fr + 32;
                    at<float>(p33) = vusub(fin(at<float>(p31)), fin(at<float>(p32)));
                    at<float>(p33 + 4) = vusub(fin(x70), fin(x73));
                    at<float>(p33 + 8) = vusub(fin(x71), fin(x74));
                    at<float>(p33 + 12) = x72;
                    at<int32_t>(fr + 36) = 0;
                    p34 = fr + 32;
                    x75 = fin(at<float>(p34));
                    x76 = fin(at<float>(p34 + 4));
                    x77 = fin(at<float>(p34 + 8));
                    x78 = at<float>(p34 + 12);
                    x79 = vuadd(vuadd(vumul(1.0f, vumul(x75, x75)), vumul(1.0f, vumul(x76, x76))), vumul(1.0f, vumul(x77, x77)));
                    x80 = vursqrt(1.0f, x79);
                    p35 = fr + 32;
                    at<float>(p35) = vumul(x75, x80);
                    at<float>(p35 + 4) = vumul(x76, x80);
                    at<float>(p35 + 8) = vumul(x77, x80);
                    at<float>(p35 + 12) = x78;
                    at<float>(fr + 44) = 1.0f;
                    vu.set(31, x79);
                    slot::GetQuaternionByAxisDirZY(fr + 48, fr + 32, g::a_001e0fb0, fr, xd, nd, 0x13a684cu);
                    n47 = slot::SCRGetFirstObj(g::a_01465908, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13a6858u);
                    n48 = at<int32_t>(linked<0x13a6858u, 0x13a6864u>());
                    n49 = at<int32_t>(at<int32_t>(fr + 268) + 308);
                    n50 = fr + 48;
                }
                else
                {
                    if (n46 != 0)
                        goto L_13a6888;
                    n47 = slot::SCRGetFirstObj(g::a_01465908, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13a6790u);
                    n48 = at<int32_t>(linked<0x13a6790u, 0x13a679cu>());
                    n49 = at<int32_t>(at<int32_t>(fr + 268) + 308);
                    n50 = g::a_001e0f40;
                }
                tick(8);
                n3 = _SCRSetupLWS(n48, 0, n49, n50, n47, fr, xd);
L_13a6888:;
L_13a688c:;
                tick(8);
                _SCRStartLWS(n3, -1, 3, 0, fr);
                tick(8);
                isysJumpSubThread(g::a_013a7118, p1);
                return;
            }
            n44 = at<int32_t>(fr + 264);
            if (n44 != 0)
                break;
            p28 = p2 + 48;
            x58 = fin(at<float>(p28));
            x59 = fin(at<float>(p28 + 4));
            x60 = fin(at<float>(p28 + 8));
            x61 = at<float>(p28 + 12);
            x62 = vuadd(vuadd(vumul(1.0f, vumul(x58, x58)), vumul(1.0f, vumul(x59, x59))), vumul(1.0f, vumul(x60, x60)));
            x63 = vursqrt(1.0f, x62);
            at<float>(fr + 16) = vumul(x58, x63);
            at<float>(fr + 20) = vumul(x59, x63);
            at<float>(fr + 24) = vumul(x60, x63);
            at<float>(fr + 28) = x61;
            vu.set(31, x62);
            slot::GetQuaternionByAxisDirZY(p1, fr + 16, g::a_001e0fb0, fr, xd, nd, 0x13a6cecu);
            if (n3 != 0)
            {
                tick(8);
                SCRSetLWSGeometry(n3, 0, at<int32_t>(p2 + 308), p1, fr, xd);
            }
            p29 = slot::GetLayoutClass(at<int32_t>(fr + 256), fr, xd, nd, 0x13a6d0cu);
            x64 = fin(at<float>(p29 + 48));
            x65 = fin(at<float>(p29 + 52));
            x66 = fin(at<float>(p29 + 56));
            x67 = at<float>(p29 + 60);
            x68 = vuadd(vuadd(vumul(1.0f, vumul(x64, x64)), vumul(1.0f, vumul(x65, x65))), vumul(1.0f, vumul(x66, x66)));
            x69 = vursqrt(1.0f, x68);
            p30 = fr + 32;
            at<float>(p30) = vumul(x64, x69);
            at<float>(p30 + 4) = vumul(x65, x69);
            at<float>(p30 + 8) = vumul(x66, x69);
            at<float>(p30 + 12) = x67;
            n45 = at<int32_t>(p29 + 316);
            vu.set(31, x68);
            slot::GetQuaternionByAxisDirZY(n45, fr + 32, g::a_001e0fb0, fr, xd, nd, 0x13a6d44u);
            slot::UpdateLayoutClassGeometry(p2, fr, xd, nd, 0x13a6d4cu);
            x1 = x1 + fin(g::f32_014657d0);
            if (2e+01f < x1)
                slot::isysRequestDeleteObj(at<int32_t>(fr + 256), slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13a6d78u);
            slot::scrRunM(1, fr, xd, nd, 0x13a6d80u);
            w1 = vu.hget(2);
        }
        tick(8);
        ConvertGeometryPointerZNormalMode(fr + 64, fr + 64, x57, fr);
        slot::GetGeometryPointerQuaternion(fr + 48, fr + 64, fr, xd, nd, 0x13a68d0u);
        slot::GetGeometryPointerPosition(fr + 144, fr + 64, fr, xd, nd, 0x13a68e0u);
        slot::DivQuaternion(fr + 32, p1, fr + 48, fr, xd, nd, 0x13a68f4u);
        slot::isysRequestDeleteObj(n3, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13a68fcu);
        x81 = vu.get(31);
        w3 = vu.hget(2);
        n51 = at<int32_t>(p1 + 16);
        if (n51 < 5u)
        {
            switch (n51)
            {
            case 0:
            {
                w4 = slot::nico_GetGeometryPointerAttr(fr + 64, fr, xd, nd, 0x13a6930u);
                if ((w4 & 0x7c00ull) != 0x3c00ull)
                {
                    n52 = slot::SCRGetFirstObj(g::a_01465908, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13a6978u);
                    n53 = at<int32_t>(linked<0x13a6978u, 0x13a697cu>());
                    n54 = g::a_001e0f50;
                    goto L_13a6c78;
                }
                n52 = slot::SCRGetFirstObj(g::a_01465908, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13a6948u);
                n53 = at<int32_t>(linked<0x13a6948u, 0x13a694cu>());
                n54 = g::a_001e0f50;
                goto L_13a6c78;
            }
            case 1:
            {
                n55 = slot::nico_GetGeometryPointerAttr(fr + 64, fr, xd, nd, 0x13a69a8u);
                n56 = n55 & 0x7c00u;
                if (n56 != 15360)
                {
                    if (n56 != 1024)
                    {
                        n52 = slot::SCRGetFirstObj(g::a_01465908, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13a6a30u);
                        n53 = at<int32_t>(linked<0x13a6a30u, 0x13a6a34u>());
                        n54 = g::a_001e0f50;
                        goto L_13a6c78;
                    }
                    n52 = slot::SCRGetFirstObj(g::a_01465908, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13a6a00u);
                    n53 = at<int32_t>(linked<0x13a6a00u, 0x13a6a04u>());
                    n54 = g::a_001e0f50;
                    goto L_13a6c78;
                }
                n52 = slot::SCRGetFirstObj(g::a_01465908, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13a69ccu);
                n53 = at<int32_t>(linked<0x13a69ccu, 0x13a69d0u>());
                n54 = g::a_001e0f50;
                goto L_13a6c78;
            }
            case 2: case 3:
            {
                n57 = slot::SCRGetFirstObj(g::a_01465908, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13a6a68u);
                tick(8);
                n3 = _SCRSetupLWS(at<int32_t>(linked<0x13a6a68u, 0x13a6a6cu>()), fr + 64, g::a_001e0fd0, g::a_001e0f50, n57, fr, xd);
                x81 = vu.get(31);
                w3 = vu.hget(2);
                tick(8);
                w5 = getPlayerLastAttrStatus();
                if ((w5 & 0x1e00000ull) == 0x1a00000ull)
                    goto L_13a6c88;
                n58 = slot::SCRGetFirstObj(g::a_01465900, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a6ab0u);
                n59 = slot::SCRGetFirstObj(g::a_01465908, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13a6abcu);
                w3 = vu.hget(2);
                if (n58 == 0)
                    goto L_13a6c84;
                if (n59 == 0)
                    goto L_13a6c88;
                p36 = slot::GetLayoutClass(n58, fr, xd, nd, 0x13a6ad4u);
                p37 = slot::GetLayoutClass(n59, fr, xd, nd, 0x13a6ae0u);
                tick(8);
                n60 = GetGeometryPointerSurfacePlane(fr + 64, fr);
                x82 = at<float>(n60 + 4);
                x83 = at<float>(n60 + 8);
                x84 = at<float>(n60 + 12);
                at<float>(fr + 224) = vumul(fin(at<float>(n60)), 0.049999997f);
                at<float>(fr + 228) = vumul(fin(x82), 0.049999997f);
                at<float>(fr + 232) = vumul(fin(x83), 0.049999997f);
                at<float>(fr + 236) = vumul(fin(x84), 0.049999997f);
                x85 = at<float>(fr + 228);
                x86 = at<float>(fr + 232);
                x87 = at<float>(fr + 236);
                x88 = at<float>(fr + 132);
                x89 = at<float>(fr + 136);
                x90 = at<float>(fr + 140);
                at<float>(fr + 224) = vuadd(fin(at<float>(fr + 224)), fin(at<float>(fr + 128)));
                at<float>(fr + 228) = vuadd(fin(x85), fin(x88));
                at<float>(fr + 232) = vuadd(fin(x86), fin(x89));
                at<float>(fr + 236) = vuadd(fin(x87), fin(x90));
                p38 = at<int32_t>(p36 + 308);
                x91 = vusub(fin(at<float>(p38)), fin(at<float>(fr + 128)));
                x92 = vusub(fin(at<float>(p38 + 4)), fin(at<float>(fr + 132)));
                x93 = vusub(fin(at<float>(p38 + 8)), fin(at<float>(fr + 136)));
                x81 = vusub(fin(at<float>(p38 + 12)), fin(at<float>(fr + 140)));
                x94 = vumul(x92, x92);
                x95 = vumul(x93, x93);
                w3 = (uint64_t)(uint32_t)asint(x95) | sx64(asint(x81)) << 32;
                if (fin(asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x91, x91), x94), x95)) | 0))) > 18.489996f)
                    goto L_13a6c88;
                vu.hset(2, w3);
                vu.set(31, x81);
                n61 = slot::SCRGetCollisionCallBack(fr + 160, fr + 224, p38, g::a_01465880, g::a_013a6fe0, 0, fr, xd, nd, 0x13a6b8cu);
                x81 = vu.get(31);
                w3 = vu.hget(2);
                if (n61 != 0)
                    goto L_13a6c88;
                tick(8);
                p39 = GetScriptAnimationGlobalBaseInfo();
                p40 = at<int32_t>(p37 + 308);
                p41 = at<int32_t>(p36 + 308);
                x96 = at<float>(p40 + 4);
                x97 = at<float>(p40 + 8);
                x98 = at<float>(p40 + 12);
                x99 = at<float>(p41 + 4);
                x100 = at<float>(p41 + 8);
                x101 = at<float>(p41 + 12);
                at<float>(fr + 240) = vusub(fin(at<float>(p40)), fin(at<float>(p41)));
                at<float>(fr + 244) = vusub(fin(x96), fin(x99));
                at<float>(fr + 248) = vusub(fin(x97), fin(x100));
                at<float>(fr + 252) = vusub(fin(x98), fin(x101));
                at<int32_t>(fr + 244) = 0;
                x102 = fin(at<float>(fr + 240));
                x103 = fin(at<float>(fr + 244));
                x104 = fin(at<float>(fr + 248));
                x105 = at<float>(fr + 252);
                x106 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x102, x102)), vumul(1.0f, vumul(x103, x103))), vumul(1.0f, vumul(x104, x104))));
                at<float>(fr + 240) = vumul(x102, x106);
                at<float>(fr + 244) = vumul(x103, x106);
                at<float>(fr + 248) = vumul(x104, x106);
                at<float>(fr + 252) = x105;
                x107 = at<float>(fr + 244);
                x108 = at<float>(fr + 248);
                x109 = at<float>(fr + 252);
                at<float>(fr + 240) = vumul(fin(at<float>(fr + 240)), 0.5f);
                at<float>(fr + 244) = vumul(fin(x107), 0.5f);
                at<float>(fr + 248) = vumul(fin(x108), 0.5f);
                at<float>(fr + 252) = vumul(fin(x109), 0.5f);
                p42 = at<int32_t>(p36 + 308);
                x110 = at<float>(fr + 244);
                x111 = at<float>(fr + 248);
                x112 = at<float>(p42 + 4);
                x113 = at<float>(p42 + 8);
                x114 = vuadd(fin(at<float>(fr + 252)), fin(at<float>(p42 + 12)));
                at<float>(fr + 240) = vuadd(fin(at<float>(fr + 240)), fin(at<float>(p42)));
                at<float>(fr + 244) = vuadd(fin(x110), fin(x112));
                at<float>(fr + 248) = vuadd(fin(x111), fin(x113));
                at<float>(fr + 252) = x114;
                at<float>(fr + 252) = 4.2999997f;
                n62 = at<int32_t>(linked<0x13a6c28u, 0x13a6c38u>());
                n63 = at<int32_t>(p39 + 8);
                vu.set(31, x114);
                tick(8);
                SendDamageLetter(0, n63, n62, fr + 240, fr);
                x81 = vu.get(31);
                w3 = vu.hget(2);
                goto L_13a6c88;
            }
            case 4:
            {
                n52 = slot::SCRGetFirstObj(g::a_01465908, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13a6c5cu);
                n53 = at<int32_t>(linked<0x13a6c5cu, 0x13a6c68u>());
                n54 = fr + 32;
                goto L_13a6c78;
            }
            default: __builtin_unreachable();
            }
L_13a6c78:;
            tick(8);
            n3 = _SCRSetupLWS(n53, fr + 64, g::a_001e0fd0, n54, n52, fr, xd);
            x81 = vu.get(31);
            w3 = vu.hget(2);
L_13a6c84:;
        }
L_13a6c88:;
        vu.hset(2, w3);
        vu.set(31, x81);
        tick(8);
        _SCRStartLWS(n3, -1, 3, 0, fr);
        tick(8);
        isysJumpSubThread(g::a_013a7118, p1);
        return;
    }
    tick(8);
    isysJumpSubThread(g::a_013a7118, p1);
}

// gamecore_sub_013A6D88 (0x13a6d88)
void gamecore_sub_013A6D88(uint32_t p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 64;
    uint32_t nd{}, p2{}, n2{}, p3{}, p4{}, p5{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{};
    int32_t n1{}, n3{}, n4{};
    n1 = slot::isysGetThisSubThread(xd, nd, 0x13a6da4u);
    p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13a6db0u);
    n2 = at<int32_t>(p1 + 16);
    if (n2 >= 5u)
    {
        at<int32_t>(p1 + 16) = -1;
        n3 = at<int32_t>(p2 + 316);
        x1 = 0.0f;
    }
    else
    {
        switch (n2)
        {
        case 0:
        {
            n3 = at<int32_t>(p2 + 316);
            x1 = 2e+02f;
            goto L_13a6e28;
        }
        case 1:
        {
            n3 = at<int32_t>(p2 + 316);
            x1 = 1.4e+02f;
            goto L_13a6e28;
        }
        case 2: case 3:
        {
            n3 = at<int32_t>(p2 + 316);
            x1 = 1.6e+02f;
            goto L_13a6e28;
        }
        case 4:
        {
            n3 = at<int32_t>(p2 + 316);
            x1 = 3e+02f;
            goto L_13a6e28;
        }
        default: __builtin_unreachable();
        }
    }
L_13a6e28:;
    x2 = fin(at<float>(n3));
    x3 = fin(at<float>(n3 + 4));
    x4 = fin(at<float>(n3 + 8));
    x5 = fin(at<float>(n3 + 12));
    x6 = vuadd(1.0f, 1.0f);
    p3 = fr;
    at<float>(p3) = vumul(vusub(vumul(x4, x2), vumul(x5, x3)), x6);
    at<float>(p3 + 4) = vumul(vuadd(vumul(x4, x3), vumul(x2, x5)), x6);
    at<float>(p3 + 8) = vuadd(vumul(vusub(vusub(0.0f, vumul(x2, x2)), vumul(x3, x3)), x6), 1.0f);
    at<float>(p3 + 12) = vusub(1.0f, 1.0f);
    x7 = fdiv(x1 * 1e+03f, 3.6e+03f);
    p4 = fr;
    x8 = at<float>(p4 + 4);
    x9 = at<float>(p4 + 8);
    x10 = at<float>(p4 + 12);
    at<float>(p2 + 48) = vumul(fin(at<float>(p4)), x7);
    at<float>(p2 + 52) = vumul(fin(x8), x7);
    at<float>(p2 + 56) = vumul(fin(x9), x7);
    at<float>(p2 + 60) = vumul(fin(x10), x7);
    p5 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13a6ea4u);
    x11 = fin(at<float>(p5 + 48));
    x12 = fin(at<float>(p5 + 52));
    x13 = fin(at<float>(p5 + 56));
    x14 = at<float>(p5 + 60);
    x15 = vuadd(vuadd(vumul(1.0f, vumul(x11, x11)), vumul(1.0f, vumul(x12, x12))), vumul(1.0f, vumul(x13, x13)));
    x16 = vursqrt(1.0f, x15);
    at<float>(fr + 16) = vumul(x11, x16);
    at<float>(fr + 20) = vumul(x12, x16);
    at<float>(fr + 24) = vumul(x13, x16);
    at<float>(fr + 28) = x14;
    n4 = at<int32_t>(p5 + 316);
    vu.set(31, x15);
    slot::GetQuaternionByAxisDirZY(n4, fr + 16, g::a_001e0fb0, fr, xd, nd, 0x13a6ee0u);
    slot::UpdateLayoutClassGeometry(p2, fr, xd, nd, 0x13a6ee8u);
    slot::scrRunM(1, fr, xd, nd, 0x13a6ef0u);
    tick(8);
    isysJumpSubThread(g::a_013a6158, p1);
}

// SCRSetupMissile1 (0x13a6f18)
int32_t SCRSetupMissile1(int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    at<int32_t>(fr + 4) = n2;
    const int32_t n5 = at<int32_t>(linked<0x13a6f1cu, 0x13a6f28u>());
    at<int32_t>(fr + 8) = n3;
    at<int32_t>(fr + 44) = 1;
    at<int32_t>(fr) = 0;
    at<int32_t>(fr + 12) = 0;
    at<int32_t>(fr + 32) = 0;
    at<int32_t>(fr + 16) = 0;
    at<int32_t>(fr + 20) = 0;
    at<int32_t>(fr + 24) = 0;
    at<int32_t>(fr + 28) = 1;
    at<int32_t>(fr + 36) = 0;
    at<int32_t>(fr + 40) = 0;
    at<int32_t>(fr + 48) = 0;
    at<int32_t>(fr + 52) = 0;
    at<int32_t>(fr + 56) = 0;
    tick(8);
    const int32_t n6 = initScriptLayoutObj(g::a_001e0c88, n5, fr, n4, 4, n1, 0, fr);
    if (n6 == 0)
        return n6;
    uint32_t nd{};
    float xd{};
    return slot::isysAddGroupWithLinkParam(n6, g::a_014658d0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a6fa4u);
}

// gamecore_sub_013A6FE0 (0x13a6fe0)
int32_t gamecore_sub_013A6FE0(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetCollisionDBAttributeAdr(n1, fr, xd, nd, 0x13a6ff0u);
    const uint64_t w1 = at<uint64_t>(n2);
    const uint64_t w2 = w1 & 0x7c000000ull;
    const uint64_t w3 = w1 & 0xf80000000ull;
    if (w2 != 0x4000000ull && w2 != 0x64000000ull && w2 != 0x68000000ull && w2 != 0x6c000000ull)
    {
        if (w2 == 0x24000000ull || w3 == 0x200000000ull || w3 == 0xb80000000ull || w3 == 0x300000000ull || w3 == 0x500000000ull || w3 == 0x380000000ull || w3 == 0x280000000ull || w3 == 0x100000000ull)
            return 0;
        if ((w1 & 0x3c0000000000ull) != 0x80000000000ull)
            return 1;
    }
    return 0;
}

// gamecore_sub_013A70D0 (0x13a70d0)
int32_t gamecore_sub_013A70D0(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n2 = arrowFilter(n1, fr);
    if (n2 == 0)
        return n2;
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::GetCollisionDBAttributeAdr(n1, fr, xd, nd, 0x13a70f4u);
    return (int32_t)(((uint32_t)at<uint64_t>(n3) & 1) == 0);
}

// gamecore_sub_013A7118 (0x13a7118)
int32_t gamecore_sub_013A7118(uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    slot::isysGetThisSubThread(xd, nd, 0x13a7134u);
    float x1 = 0.0f;
    float x2 = g::f32_014657d0;
    for (;;)
    {
        tick(32);
        const float x3 = x1 + fin(x2);
        float x4{};
        const int32_t n1 = slot::scrRunM(1, fr, x4, nd, 0x13a715cu);
        if (x3 >= 5.0f)
        {
            r_f0 = x4;
            return n1;
        }
        x1 = x3;
        x2 = g::f32_014657d0;
    }
}

// nico_missile1start (0x13a7180)
void nico_missile1start(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::isysGetThisSubThread(xd, nd, 0x13a719cu);
    const int32_t n3 = slot::iosCreatePartition(g::a_001e0c88, 83, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13a71b0u);
    const uint32_t p1 = slot::GetScriptLayoutClass(n2, fr, xd, nd, 0x13a71bcu);
    at<int32_t>(p1 + 724) = n3;
    tick(8);
    SetScriptLayoutObjLetterProcMode(n2, 1);
    const uint32_t p2 = slot::GetScriptLayoutClass(n2, fr, xd, nd, 0x13a71d4u);
    tick(8);
    const uint32_t p3 = _SCRMallocAlign(n3, 32, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    at<int32_t>(p2 + 728) = p3;
    at<int32_t>(p3 + 16) = n1;
    isysJumpSubThread(g::a_013a6d88, p3);
}

// CalcFootVec (0x13a7218)
void CalcFootVec(int32_t n1, gptr<S7844> p1, gptr<S7845> p2, gptr<S7846> p3)
{
    const slot::Vu vu = slot::vufile();
    const float x1 = p2->f32_000c;
    const float x2 = p1->f32_000c;
    const float x3 = vusub(fin(p2->f32_0000), fin(p1->f32_0000));
    const float x4 = vusub(fin(p2->f32_0004), fin(p1->f32_0004));
    const float x5 = vusub(fin(p2->f32_0008), fin(p1->f32_0008));
    const float x6 = p3->f32_000c;
    const float x7 = vumul(x4, fin(p3->f32_0004));
    const float x8 = fin(p3->f32_0000);
    const float x9 = fin(p3->f32_0004);
    const float x10 = fin(p3->f32_0008);
    const float x11 = vumul(x9, x9);
    const float x12 = vumul(x10, x10);
    const float x13 = fdiv(fin(-asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x3, fin(p3->f32_0000)), x7), vumul(x5, fin(p3->f32_0008)))) | 0))), fin(asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x8, x8), x11), x12)) | 0))));
    const float x14 = p3->f32_0004;
    const float x15 = p3->f32_0008;
    const float x16 = p3->f32_000c;
    at<float>(n1) = vuadd(vumul(fin(p3->f32_0000), x13), x3);
    at<float>(n1 + 4) = vuadd(vumul(fin(x14), x13), x4);
    at<float>(n1 + 8) = vuadd(vumul(fin(x15), x13), x5);
    at<float>(n1 + 12) = vuadd(vumul(fin(x16), x13), vusub(fin(x1), fin(x2)));
    vu.hset(2, (uint64_t)(uint32_t)asint(x12) | sx64(asint(x6)) << 32);
}

// CalcFootPos (0x13a7298)
uint64_t CalcFootPos(int32_t n1, gptr<S7847> p1, gptr<S7848> p2, gptr<S7849> p3, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const float x1 = p3->f32_000c;
    const float x2 = vumul(vusub(fin(p2->f32_0004), fin(p1->f32_0004)), fin(p3->f32_0004));
    const float x3 = fin(p3->f32_0000);
    const float x4 = fin(p3->f32_0004);
    const float x5 = fin(p3->f32_0008);
    const float x6 = vumul(x4, x4);
    const float x7 = vumul(x5, x5);
    const uint64_t w1 = (uint64_t)(uint32_t)asint(vuadd(vuadd(vumul(x3, x3), x6), x7)) | sx64(asint(x6)) << 32;
    const float x8 = fdiv(fin(-asfloat((uint32_t)(asint(vuadd(vuadd(vumul(vusub(fin(p2->f32_0000), fin(p1->f32_0000)), fin(p3->f32_0000)), x2), vumul(vusub(fin(p2->f32_0008), fin(p1->f32_0008)), fin(p3->f32_0008)))) | 0))), fin(asfloat((uint32_t)w1)));
    const float x9 = p2->f32_0004;
    const float x10 = p2->f32_0008;
    const float x11 = p2->f32_000c;
    const float x12 = p3->f32_0004;
    const float x13 = p3->f32_0008;
    const float x14 = p3->f32_000c;
    at<float>(n1) = vuadd(vumul(fin(p3->f32_0000), x8), fin(p2->f32_0000));
    at<float>(n1 + 4) = vuadd(vumul(fin(x12), x8), fin(x9));
    at<float>(n1 + 8) = vuadd(vumul(fin(x13), x8), fin(x10));
    at<float>(n1 + 12) = vuadd(vumul(fin(x14), x8), fin(x11));
    vu.hset(2, (uint64_t)(uint32_t)asint(x7) | sx64(asint(x1)) << 32);
    r_f0 = x8;
    return w1;
}

// CalcDistancePointAnd2Point (0x13a7318)
float CalcDistancePointAnd2Point(int32_t n1, gptr<S7851> p1, gptr<S7852> p2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(31);
    const uint32_t fr = sp - 48;
    const float x2 = p2->f32_0004;
    const float x3 = p2->f32_0008;
    const float x4 = p2->f32_000c;
    const float x5 = p1->f32_0004;
    const float x6 = p1->f32_0008;
    const float x7 = p1->f32_000c;
    at<float>(fr + 16) = vusub(fin(p2->f32_0000), fin(p1->f32_0000));
    at<float>(fr + 20) = vusub(fin(x2), fin(x5));
    at<float>(fr + 24) = vusub(fin(x3), fin(x6));
    at<float>(fr + 28) = vusub(fin(x4), fin(x7));
    const float x8 = p1->f32_0004;
    const float x9 = p1->f32_0008;
    const float x10 = p1->f32_000c;
    const float x11 = at<float>(n1 + 4);
    const float x12 = at<float>(n1 + 8);
    const float x13 = at<float>(n1 + 12);
    at<float>(fr + 32) = vusub(fin(p1->f32_0000), fin(at<float>(n1)));
    at<float>(fr + 36) = vusub(fin(x8), fin(x11));
    at<float>(fr + 40) = vusub(fin(x9), fin(x12));
    at<float>(fr + 44) = vusub(fin(x10), fin(x13));
    float x14 = at<float>(fr + 28);
    const float x15 = vumul(fin(at<float>(fr + 36)), fin(at<float>(fr + 20)));
    const float x16 = fin(at<float>(fr + 16));
    const float x17 = fin(at<float>(fr + 20));
    const float x18 = fin(at<float>(fr + 24));
    float x19 = vumul(x17, x17);
    float x20 = vumul(x18, x18);
    uint64_t w1 = (uint64_t)(uint32_t)asint(x20) | sx64(asint(x14)) << 32;
    const float x21 = fdiv(fin(-asfloat((uint32_t)(asint(vuadd(vuadd(vumul(fin(at<float>(fr + 32)), fin(at<float>(fr + 16))), x15), vumul(fin(at<float>(fr + 40)), fin(at<float>(fr + 24))))) | 0))), fin(asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x16, x16), x19), x20)) | 0))));
    float x22{};
    if (x21 < 0.0f || 1.0f < x21)
        x22 = -1.0f;
    else
    {
        const float x23 = at<float>(fr + 36);
        const float x24 = at<float>(fr + 40);
        x1 = at<float>(fr + 44);
        const float x25 = at<float>(fr + 20);
        const float x26 = at<float>(fr + 24);
        x14 = vuadd(vumul(fin(at<float>(fr + 28)), x21), fin(x1));
        at<float>(fr) = vuadd(vumul(fin(at<float>(fr + 16)), x21), fin(at<float>(fr + 32)));
        at<float>(fr + 4) = vuadd(vumul(fin(x25), x21), fin(x23));
        at<float>(fr + 8) = vuadd(vumul(fin(x26), x21), fin(x24));
        at<float>(fr + 12) = x14;
        const float x27 = fin(at<float>(fr));
        const float x28 = fin(at<float>(fr + 4));
        const float x29 = fin(at<float>(fr + 8));
        x19 = vumul(x28, x28);
        x20 = vumul(x29, x29);
        w1 = (uint64_t)(uint32_t)asint(x20) | sx64(asint(x14)) << 32;
        x22 = asfloat((uint32_t)(asint(vuadd(0.0f, vusqrt(vuadd(vuadd(vumul(x27, x27), x19), x20)))) | 0));
    }
    vu.set(21, x19);
    vu.set(22, x20);
    vu.set(23, x14);
    vu.set(31, x1);
    vu.hset(2, w1);
    return x22;
}

// CalcDistancePointAndLine (0x13a7408)
float CalcDistancePointAndLine(int32_t n1, gptr<S7858> p1, gptr<S7859> p2)
{
    const slot::Vu vu = slot::vufile();
    const float x1 = vusub(fin(p1->f32_0000), fin(at<float>(n1)));
    const float x2 = vusub(fin(p1->f32_0004), fin(at<float>(n1 + 4)));
    const float x3 = vusub(fin(p1->f32_0008), fin(at<float>(n1 + 8)));
    const float x4 = vumul(x2, fin(p2->f32_0004));
    const float x5 = fin(p2->f32_0000);
    const float x6 = fin(p2->f32_0004);
    const float x7 = fin(p2->f32_0008);
    const float x8 = vumul(x6, x6);
    const float x9 = fdiv(fin(-asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x1, fin(p2->f32_0000)), x4), vumul(x3, fin(p2->f32_0008)))) | 0))), fin(asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x5, x5), x8), vumul(x7, x7))) | 0))));
    const float x10 = vuadd(vumul(fin(p2->f32_0000), x9), x1);
    const float x11 = vuadd(vumul(fin(p2->f32_0004), x9), x2);
    const float x12 = vuadd(vumul(fin(p2->f32_0008), x9), x3);
    const float x13 = vumul(x11, x11);
    const float x14 = vumul(x12, x12);
    vu.hset(2, (uint64_t)(uint32_t)asint(x14) | sx64(asint(vuadd(vumul(fin(p2->f32_000c), x9), vusub(fin(p1->f32_000c), fin(at<float>(n1 + 12)))))) << 32);
    return asfloat((uint32_t)(asint(vuadd(0.0f, vusqrt(vuadd(vuadd(vumul(x10, x10), x13), x14)))) | 0));
}

// MVHIST_Init (0x13a74b0)
void MVHIST_Init(gptr<S7860> p1)
{
    int32_t n1 = p1;
    int32_t n2 = (uint32_t)p1 + 1440;
    int32_t n3 = 89;
    int32_t n4 = (uint32_t)p1 + 2896;
    for (;;)
    {
        at<q128>(n1) = q128{0, 0};
        at<q128>(n2) = q128{0, 0};
        at<int32_t>(n4) = 0;
        if (n3 - 1 < 0)
        {
            p1->i32_0cb8 = 0;
            return;
        }
        n1 += 16;
        n2 += 16;
        n3 -= 1;
        n4 += 4;
    }
}

// IsTouchableObj (0x13a7608)
int32_t IsTouchableObj(int32_t n1, int32_t n2, float x1, float x2, float x3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 80;
    const float x4 = fin(x2);
    const float x5 = fin(x1);
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetLayoutClass(n2, fr, xd, nd, 0x13a7640u);
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13a764cu);
    const uint32_t p3 = at<int32_t>(p1 + 308);
    const uint32_t p4 = at<int32_t>(p2 + 308);
    const float x6 = vusub(fin(at<float>(p4)), fin(at<float>(p3)));
    const float x7 = vusub(fin(at<float>(p4 + 4)), fin(at<float>(p3 + 4)));
    const float x8 = vusub(fin(at<float>(p4 + 8)), fin(at<float>(p3 + 8)));
    const float x9 = vumul(x8, x8);
    uint64_t w1 = (uint64_t)(uint32_t)asint(x9) | sx64(asint(vusub(fin(at<float>(p4 + 12)), fin(at<float>(p3 + 12))))) << 32;
    const float x10 = fin(asfloat((uint32_t)(asint(vuadd(vumul(x6, x6), x9)) | 0)));
    int32_t n3{};
    if (x5 * x5 >= x10)
        n3 = 0;
    else
    {
        if (x10 >= x4 * x4)
        {
            n3 = 0;
            vu.hset(2, w1);
            return n3;
        }
        vu.hset(2, w1);
        SCRGetDir(fr, n1);
        const float x11 = SCRGetAngle(at<int32_t>(p2 + 308), fr, at<int32_t>(p1 + 308), fr);
        w1 = vu.hget(2);
        n3 = fin(fabs_(x11)) < fin(x3) ? 1 : 0;
    }
    vu.hset(2, w1);
    return n3;
}

// nico_nargaBossStart (0x13a76e8)
void nico_nargaBossStart(uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13a7708u);
    tick(8);
    const int32_t n2 = SCRGetSizeOfBossWork(n1);
    const int32_t n3 = slot::iosCreatePartition(g::a_001e0c88, n2 + 23283, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a7724u);
    const uint32_t p1 = slot::GetScriptCharacterClass(n1, xd, nd, 0x13a7730u);
    at<int32_t>(p1 + 4604) = n3;
    tick(8);
    CharaCtrlResetCtrlStatus(n1, fr);
    slot::CharaCtrlResetAllScriptCtrlStatus(n1, fr, xd, nd, 0x13a7744u);
    const uint32_t p2 = slot::GetScriptCharacterClass(n1, xd, nd, 0x13a774cu);
    tick(8);
    const uint32_t p3 = _SCRMallocAlign(n3, 23232, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    at<int32_t>(p2 + 4608) = p3;
    tick(8);
    const int32_t n4 = SCRCharaInitBossWork(n3, n1, fr, xd);
    at<int32_t>(p3) = n4;
    tick(8);
    SetScriptCharacterObjReleaseCallBackFunc(n1, g::a_01378778, n4);
    tick(8);
    CharaCtrlResetCtrlStatus(n1, fr);
    at<uint64_t>(p3 + 23208) = 0ull;
    const uint32_t p4 = slot::GetScriptClass(n1, fr, xd, nd, 0x13a77a4u);
    tick(8);
    initScriptDataSystem(n1, at<int32_t>(p4 + 72), fr);
    tick(8);
    setRealColJudgeFunc(p3 + 16, g::a_013a7e20);
    tick(8);
    setRotColCheckWormCtrlWork(p3 + 15648, 1);
    tick(8);
    setObstacleWormCtrlWork(p3 + 15648, 1);
    tick(8);
    setTypeWormCtrlWork(p3 + 15648, 1);
    tick(8);
    setColOffsetJudgeFunc(p3 + 15648, g::a_013a7e58);
    tick(8);
    getWormIKWork(n1, fr);
    isysJumpSubThread(g::a_013a7ec8, p3);
}

// SCRConditionNaragaBodyRot (0x13a7828)
int32_t SCRConditionNaragaBodyRot(int32_t n1, gptr<S7863> p1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 160;
    const uint32_t n2 = p1->i32_0000;
    const int32_t n3 = n2 & 0x3ffffu;
    const uint32_t p2 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n3));
    uint32_t p3{};
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        p3 = at<int32_t>(p2 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        p3 = 0;
    const int32_t n4 = n2 & 0x3ffffu;
    const uint32_t p4 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n4));
    int32_t n5{};
    if (p4 == 0)
        n5 = 0;
    else
        n5 = p4 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p4 + 12));
    uint32_t nd{};
    float x1{};
    slot::iosGetCosf(2.6179938f, x1, nd, 0x13a7910u);
    const float x2 = fin(x1);
    float x3{};
    slot::iosGetCosf(0.7853981f, x3, nd, 0x13a7924u);
    const float x4 = fin(x3);
    const uint32_t n6 = at<int32_t>(p3);
    const int32_t n7 = n6 & 0x3ffffu;
    const uint32_t p5 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 - n7));
    uint32_t p6{};
    if (p5 != 0 && p5 != g::i32_001e0ed4)
        p6 = at<int32_t>(p5 + 16) + (n6 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
    else
        p6 = 0;
    float x5{};
    slot::GetMotionNodeQuaternionPos(fr + 16, fr + 32, n1, at<int32_t>(p6 + 8), 1, fr, x5, nd, 0x13a79acu);
    uint64_t w1 = vu.hget(2);
    const float x6 = fin(at<float>(fr + 16));
    const float x7 = fin(at<float>(fr + 20));
    const float x8 = fin(at<float>(fr + 24));
    const float x9 = fin(at<float>(fr + 28));
    const float x10 = vuadd(1.0f, 1.0f);
    const uint32_t p7 = fr;
    at<float>(p7) = vumul(vusub(vumul(x8, x6), vumul(x9, x7)), x10);
    at<float>(p7 + 4) = vumul(vuadd(vumul(x8, x7), vumul(x6, x9)), x10);
    at<float>(p7 + 8) = vuadd(vumul(vusub(vusub(0.0f, vumul(x6, x6)), vumul(x7, x7)), x10), 1.0f);
    at<float>(p7 + 12) = vusub(1.0f, 1.0f);
    at<int32_t>(fr + 4) = 0;
    const uint32_t p8 = fr;
    const float x11 = fin(at<float>(p8));
    const float x12 = fin(at<float>(p8 + 4));
    const float x13 = fin(at<float>(p8 + 8));
    const float x14 = at<float>(p8 + 12);
    const float x15 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x11, x11)), vumul(1.0f, vumul(x12, x12))), vumul(1.0f, vumul(x13, x13))));
    const uint32_t p9 = fr;
    at<float>(p9) = vumul(x11, x15);
    at<float>(p9 + 4) = vumul(x12, x15);
    at<float>(p9 + 8) = vumul(x13, x15);
    at<float>(p9 + 12) = x14;
    int32_t n8{};
    if (1 >= n5)
    {
        n8 = 0;
        vu.hset(2, w1);
        r_f0 = x5;
        return n8;
    }
    uint32_t n9 = at<int32_t>(p3 + 4);
    uint32_t p10 = p3 + 4;
    int32_t n10 = 1;
    float xd{};
    for (;;)
    {
        const int32_t n11 = n9 & 0x3ffffu;
        const uint32_t p11 = n11 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p10 - n11));
        const int32_t n12 = g::i32_001e0ed4;
        uint32_t p12{};
        if (p11 != 0 && p11 != n12)
            p12 = at<int32_t>(p11 + 16) + (n9 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p11 + 8) + 12);
        else
            p12 = 0;
        const int32_t n13 = at<int32_t>(p12 + 8);
        vu.hset(2, w1);
        slot::GetMotionNodeQuaternionPos(fr + 16, fr + 32, n1, n13, 1, fr, xd, nd, 0x13a7aa8u);
        const uint32_t p13 = fr + 16;
        const float x16 = fin(at<float>(p13));
        const float x17 = fin(at<float>(p13 + 4));
        const float x18 = fin(at<float>(p13 + 8));
        const float x19 = fin(at<float>(p13 + 12));
        const float x20 = vuadd(1.0f, 1.0f);
        const uint32_t p14 = fr + 48;
        at<float>(p14) = vumul(vusub(vumul(x18, x16), vumul(x19, x17)), x20);
        at<float>(p14 + 4) = vumul(vuadd(vumul(x18, x17), vumul(x16, x19)), x20);
        at<float>(p14 + 8) = vuadd(vumul(vusub(vusub(0.0f, vumul(x16, x16)), vumul(x17, x17)), x20), 1.0f);
        at<float>(p14 + 12) = vusub(1.0f, 1.0f);
        at<int32_t>(fr + 52) = 0;
        const uint32_t p15 = fr + 48;
        const float x21 = fin(at<float>(p15));
        const float x22 = fin(at<float>(p15 + 4));
        const float x23 = fin(at<float>(p15 + 8));
        const float x24 = at<float>(p15 + 12);
        const float x25 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x21, x21)), vumul(1.0f, vumul(x22, x22))), vumul(1.0f, vumul(x23, x23))));
        const uint32_t p16 = fr + 48;
        at<float>(p16) = vumul(x21, x25);
        at<float>(p16 + 4) = vumul(x22, x25);
        at<float>(p16 + 8) = vumul(x23, x25);
        at<float>(p16 + 12) = x24;
        const uint32_t p17 = fr + 48;
        const uint32_t p18 = fr;
        const float x26 = vuadd(0.0f, 1.0f);
        const float x27 = vumul(fin(at<float>(p17 + 4)), fin(at<float>(p18 + 4)));
        const float x28 = vumul(fin(at<float>(p17 + 8)), fin(at<float>(p18 + 8)));
        w1 = (uint64_t)(uint32_t)asint(x28) | sx64(asint(at<float>(p18 + 12))) << 32;
        x5 = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(p17)), fin(at<float>(p18)))), vumul(x26, x27)), vumul(x26, x28))) | 0));
        if (fin(x5) < x2)
            break;
        if (n10 + 1 >= n5)
        {
            n8 = 0;
            vu.hset(2, w1);
            r_f0 = x5;
            return n8;
        }
        n9 = at<int32_t>(p10 + 4);
        p10 += 4;
        n10 += 1;
    }
    if (n10 + 1 >= n5)
    {
        n8 = 0;
        vu.hset(2, w1);
        r_f0 = x5;
        return n8;
    }
    uint32_t p19 = (n10 + 1 << 2) + p3;
    uint32_t n14 = at<int32_t>(p19);
    int32_t n15 = n10 + 1;
    for (;;)
    {
        const int32_t n16 = n14 & 0x3ffffu;
        const uint32_t p20 = n16 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p19 - n16));
        const int32_t n17 = g::i32_001e0ed4;
        uint32_t p21{};
        if (p20 != 0 && p20 != n17)
            p21 = at<int32_t>(p20 + 16) + (n14 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p20 + 8) + 12);
        else
            p21 = 0;
        const int32_t n18 = at<int32_t>(p21 + 8);
        vu.hset(2, w1);
        slot::GetMotionNodeQuaternionPos(fr + 16, fr + 32, n1, n18, 1, fr, xd, nd, 0x13a7bd8u);
        const uint32_t p22 = fr + 16;
        const float x29 = fin(at<float>(p22));
        const float x30 = fin(at<float>(p22 + 4));
        const float x31 = fin(at<float>(p22 + 8));
        const float x32 = fin(at<float>(p22 + 12));
        const float x33 = vuadd(1.0f, 1.0f);
        const uint32_t p23 = fr + 48;
        at<float>(p23) = vumul(vusub(vumul(x31, x29), vumul(x32, x30)), x33);
        at<float>(p23 + 4) = vumul(vuadd(vumul(x31, x30), vumul(x29, x32)), x33);
        at<float>(p23 + 8) = vuadd(vumul(vusub(vusub(0.0f, vumul(x29, x29)), vumul(x30, x30)), x33), 1.0f);
        at<float>(p23 + 12) = vusub(1.0f, 1.0f);
        at<int32_t>(fr + 52) = 0;
        const uint32_t p24 = fr + 48;
        const float x34 = fin(at<float>(p24));
        const float x35 = fin(at<float>(p24 + 4));
        const float x36 = fin(at<float>(p24 + 8));
        const float x37 = at<float>(p24 + 12);
        const float x38 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x34, x34)), vumul(1.0f, vumul(x35, x35))), vumul(1.0f, vumul(x36, x36))));
        const uint32_t p25 = fr + 48;
        at<float>(p25) = vumul(x34, x38);
        at<float>(p25 + 4) = vumul(x35, x38);
        at<float>(p25 + 8) = vumul(x36, x38);
        at<float>(p25 + 12) = x37;
        const uint32_t p26 = fr + 48;
        const uint32_t p27 = fr;
        const float x39 = vuadd(0.0f, 1.0f);
        const float x40 = vumul(fin(at<float>(p26 + 4)), fin(at<float>(p27 + 4)));
        const float x41 = vumul(fin(at<float>(p26 + 8)), fin(at<float>(p27 + 8)));
        w1 = (uint64_t)(uint32_t)asint(x41) | sx64(asint(at<float>(p27 + 12))) << 32;
        x5 = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(p26)), fin(at<float>(p27)))), vumul(x39, x40)), vumul(x39, x41))) | 0));
        if (x4 < fin(x5))
            break;
        if (n15 + 1 >= n5)
        {
            n8 = 0;
            vu.hset(2, w1);
            r_f0 = x5;
            return n8;
        }
        n14 = at<int32_t>(p19 + 4);
        p19 += 4;
        n15 += 1;
    }
    n8 = 1;
    vu.hset(2, w1);
    r_f0 = x5;
    return n8;
}

// gamecore_sub_013A7CD8 (0x13a7cd8)
void gamecore_sub_013A7CD8(int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(31);
    const uint32_t fr = sp - 96;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13a7d00u);
    tick(8);
    const int32_t n2 = GAMEUTIL_get_player_obj(slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    uint64_t w1 = vu.hget(2);
    if (n2 == 0)
        at<int32_t>(p1 + 428) = 0;
    else
    {
        const int32_t n3 = at<int32_t>(p1 + 428);
        tick(8);
        const int32_t n4 = GAMEUTIL_get_riding_horse_object(n2);
        uint32_t n6{};
        float x2{};
        if (n4 != 0)
        {
            const int32_t n5 = linkhi<0x13a7d5cu>();
            if (n3 != 10)
            {
                n6 = n5;
                x2 = 2e+01f;
            }
            else
            {
                n6 = n5;
                x2 = 25.0f;
            }
        }
        else
        {
            const int32_t n7 = linkhi<0x13a7d38u>();
            if (n3 != 10)
            {
                n6 = n7;
                x2 = 3e+01f;
            }
            else
            {
                n6 = n7;
                x2 = 45.0f;
            }
        }
        tick(8);
        const int32_t n8 = GetSkeletonFocusNodeDirect(at<int32_t>(n6 + linklo<0x13a7d6cu>()));
        tick(8);
        GAMEUTIL_get_node_posi_by_id(fr, n1, n8, fr);
        tick(8);
        GAMEUTIL_get_local_directionZ(fr + 16, n1, fr);
        const float x3 = at<float>(fr + 20);
        const float x4 = at<float>(fr + 24);
        const float x5 = at<float>(fr + 28);
        at<float>(fr + 16) = vumul(fin(at<float>(fr + 16)), 1e+01f);
        at<float>(fr + 20) = vumul(fin(x3), 1e+01f);
        at<float>(fr + 24) = vumul(fin(x4), 1e+01f);
        at<float>(fr + 28) = x5;
        const uint32_t p2 = fr;
        const float x6 = at<float>(p2 + 4);
        const float x7 = at<float>(p2 + 8);
        const float x8 = at<float>(p2 + 12);
        const float x9 = at<float>(fr + 20);
        const float x10 = at<float>(fr + 24);
        const uint32_t p3 = fr;
        at<float>(p3) = vuadd(fin(at<float>(p2)), fin(at<float>(fr + 16)));
        at<float>(p3 + 4) = vuadd(fin(x6), fin(x9));
        at<float>(p3 + 8) = vuadd(fin(x7), fin(x10));
        at<float>(p3 + 12) = x8;
        const uint32_t p4 = slot::GetLayoutClass(n2, fr, xd, nd, 0x13a7dbcu);
        const uint32_t p5 = at<int32_t>(p4 + 308);
        const uint32_t p6 = fr;
        const float x11 = vusub(fin(at<float>(p6)), fin(at<float>(p5)));
        const float x12 = vusub(fin(at<float>(p6 + 8)), fin(at<float>(p5 + 8)));
        x1 = vusub(fin(at<float>(p6 + 12)), fin(at<float>(p5 + 12)));
        const float x13 = vumul(x12, x12);
        w1 = (uint64_t)(uint32_t)asint(x13) | sx64(asint(x1)) << 32;
        if (fin(asfloat((uint32_t)(asint(vuadd(vumul(x11, x11), x13)) | 0))) > x2 * x2)
            at<int32_t>(p1 + 428) = 0;
        else
            at<int32_t>(p1 + 428) = 10;
    }
    vu.set(31, x1);
    vu.hset(2, w1);
}

// gamecore_sub_013A7E20 (0x13a7e20)
int32_t gamecore_sub_013A7E20(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetCollisionDBAttributeAdr(n1, fr, xd, nd, 0x13a7e30u);
    return (int32_t)(0ull < (at<uint64_t>(n2) & 0x7c000000ull ^ 0x34000000ull));
}

// gamecore_sub_013A7E58 (0x13a7e58)
int32_t gamecore_sub_013A7E58(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetCollisionDBAttributeAdr(n1, fr, xd, nd, 0x13a7e70u);
    const uint64_t w1 = at<uint64_t>(n2);
    const int32_t n3 = slot::GetCollisionDBPlane(n1, fr, xd, nd, 0x13a7e84u);
    const float x1 = GetPlaneSlopeDegree(n3, fr);
    const float x2 = fabs_(x1);
    int32_t n4{};
    if (7e+01f < fin(x2))
    {
        n4 = 0;
        r_f0 = x2;
        return n4;
    }
    n4 = (int32_t)((w1 & 0x7c000000ull ^ 0x34000000ull) < 1ull);
    r_f0 = x2;
    return n4;
}

// gamecore_sub_013A7EC8 (0x13a7ec8)
void gamecore_sub_013A7EC8(gptr<S7864> p1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const uint32_t n1 = linkhi<0x13a7edcu>();
    const uint32_t n2 = linkhi<0x13a7ef0u>();
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::isysGetThisSubThread(xd, nd, 0x13a7ef4u);
    for (;;)
    {
        tick(32);
        const int32_t n4 = slot::isysGetThisSubThread(xd, nd, 0x13a7f00u);
        tick(8);
        SCRExecBossPreProcess(p1->p_0000, fr);
        slot::CharaCtrlResetAllScriptCtrlStatus(n4, fr, xd, nd, 0x13a7f14u);
        tick(8);
        updateScriptDataSystem(n4, fr);
        const uint32_t p2 = slot::getSCRDataCtrlWork(n3, fr, xd, nd, 0x13a7f24u);
        const uint32_t p3 = slot::GetCharacterClass(n3, xd, nd, 0x13a7f30u);
        const uint32_t p4 = at<int32_t>(n1 + linklo<0x13a7f3cu>());
        if (at<int32_t>(p3 + 1872) == at<int32_t>(p2 + 16752))
            slot::CharaCtrlResetAllScriptCtrlStatus(at<int32_t>(p4 + 8), fr, xd, nd, 0x13a7f60u);
        else
        {
            tick(8);
            CharaCtrlSetOutsideScriptCtrlStatus(at<int32_t>(p4 + 8), at<int32_t>(at<int32_t>(n2 + linklo<0x13a7f40u>()) + 4), fr);
        }
        tick(8);
        gamecore_sub_013A7CD8(n3, fr);
        slot::isysGetThisSubThread(xd, nd, 0x13a7f70u);
        slot::SCRExecBossPostProcess(xd, nd, 0x13a7f78u);
        slot::scrRunM(1, fr, xd, nd, 0x13a7f80u);
    }
}

// SCRFuncNargaWallCheckMain (0x13a7f88)
uint64_t SCRFuncNargaWallCheckMain(int32_t n1, float x1, float x2, float x3, float x4, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 224;
    float x5{}, xd{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{};
    uint32_t nd{}, p1{}, p2{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{};
    bool b1{};
    uint64_t w3{}, w4{};
    q128 q1{}, q2{}, q3{}, q4{};
    x5 = fin(x3);
    p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13a7fccu);
    p2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x13a7fd8u);
    p3 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13a7fe4u);
    at<int32_t>(p1 + 23200) = 0;
    tick(8);
    n2 = getPassageNum(p2);
    b1 = n2 < 2;
    if (!b1)
        w3 = sx64((int32_t)(b1));
    else
    {
        p4 = at<int32_t>(p3 + 316);
        x6 = fin(at<float>(p4));
        x7 = fin(at<float>(p4 + 4));
        x8 = fin(at<float>(p4 + 8));
        x9 = fin(at<float>(p4 + 12));
        x10 = vuadd(1.0f, 1.0f);
        at<float>(fr + 32) = vumul(vusub(vumul(x8, x6), vumul(x9, x7)), x10);
        at<float>(fr + 36) = vumul(vuadd(vumul(x8, x7), vumul(x6, x9)), x10);
        at<float>(fr + 40) = vuadd(vumul(vusub(vusub(0.0f, vumul(x6, x6)), vumul(x7, x7)), x10), 1.0f);
        at<float>(fr + 44) = vusub(1.0f, 1.0f);
        at<int32_t>(fr + 36) = 0;
        x11 = fin(at<float>(fr + 32));
        x12 = fin(at<float>(fr + 36));
        x13 = fin(at<float>(fr + 40));
        x14 = at<float>(fr + 44);
        x15 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x11, x11)), vumul(1.0f, vumul(x12, x12))), vumul(1.0f, vumul(x13, x13))));
        at<float>(fr + 32) = vumul(x11, x15);
        at<float>(fr + 36) = vumul(x12, x15);
        at<float>(fr + 40) = vumul(x13, x15);
        at<float>(fr + 44) = x14;
        p5 = at<int32_t>(p3 + 308);
        p6 = at<int32_t>(at<int32_t>(p2 + 16508) + 308);
        x16 = at<float>(p6 + 4);
        x17 = at<float>(p6 + 8);
        x18 = at<float>(p6 + 12);
        x19 = at<float>(p5 + 4);
        x20 = at<float>(p5 + 8);
        x21 = at<float>(p5 + 12);
        at<float>(fr + 16) = vusub(fin(at<float>(p6)), fin(at<float>(p5)));
        at<float>(fr + 20) = vusub(fin(x16), fin(x19));
        at<float>(fr + 24) = vusub(fin(x17), fin(x20));
        at<float>(fr + 28) = vusub(fin(x18), fin(x21));
        at<int32_t>(fr + 20) = 0;
        x22 = fin(at<float>(fr + 16));
        x23 = fin(at<float>(fr + 20));
        x24 = fin(at<float>(fr + 24));
        x25 = at<float>(fr + 28);
        x26 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x22, x22)), vumul(1.0f, vumul(x23, x23))), vumul(1.0f, vumul(x24, x24))));
        at<float>(fr + 16) = vumul(x22, x26);
        at<float>(fr + 20) = vumul(x23, x26);
        at<float>(fr + 24) = vumul(x24, x26);
        at<float>(fr + 28) = x25;
        slot::iosGetCosf(fin(x4) * 0.017453292f, x27, nd, 0x13a80c8u);
        x28 = vuadd(0.0f, 1.0f);
        x29 = vumul(fin(at<float>(fr + 36)), fin(at<float>(fr + 20)));
        x30 = vumul(fin(at<float>(fr + 40)), fin(at<float>(fr + 24)));
        w3 = (uint64_t)(uint32_t)asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(fr + 32)), fin(at<float>(fr + 16)))), vumul(x28, x29)), vumul(x28, x30))) | sx64(asint(x29)) << 32;
        w1 = (uint64_t)(uint32_t)asint(x30) | sx64(asint(at<float>(fr + 28))) << 32;
        if (fin(x27) < fin(asfloat((uint32_t)w3)))
        {
            x31 = at<float>(fr + 20);
            x32 = at<float>(fr + 24);
            x33 = at<float>(fr + 28);
            at<float>(fr + 48) = vumul(fin(at<float>(fr + 16)), x5);
            at<float>(fr + 52) = vumul(fin(x31), x5);
            at<float>(fr + 56) = vumul(fin(x32), x5);
            at<float>(fr + 60) = x33;
            p7 = at<int32_t>(p3 + 308);
            x34 = at<float>(fr + 52);
            x35 = at<float>(fr + 56);
            x36 = at<float>(fr + 60);
            x37 = at<float>(p7 + 4);
            x38 = at<float>(p7 + 8);
            at<float>(fr + 48) = vuadd(fin(at<float>(fr + 48)), fin(at<float>(p7)));
            at<float>(fr + 52) = vuadd(fin(x34), fin(x37));
            at<float>(fr + 56) = vuadd(fin(x35), fin(x38));
            at<float>(fr + 60) = x36;
            at<float>(fr + 60) = 1.0f;
            vu.hset(2, w1);
            tick(8);
            n3 = getColiGroupByUserPathWork(p2);
            tick(8);
            n4 = getRealColJudgeFunc(p2);
            n5 = at<int32_t>(p3 + 308);
            at<int32_t>(fr) = 0;
            n6 = slot::ClipCollisionDirectCallBack(fr + 64, n5, fr + 48, n3, 0, 0, 0, n4, fr, xd, nd, 0x13a8170u);
            w1 = vu.hget(2);
            w2 = vu.hget(3);
            if (n6 == 0)
            {
                q1 = at<q128>(fr + 48);
                at<q128>(p1 + 23168) = q1;
                q2 = at<q128>(fr + 16);
                at<int32_t>(p1 + 23200) = 3;
                at<q128>(p1 + 23184) = q2;
                w1 = q1.hi;
                w2 = q2.hi;
                w3 = q1.lo;
            }
            else
            {
                p8 = at<int32_t>(p3 + 308);
                x39 = vusub(fin(at<float>(fr + 128)), fin(at<float>(p8)));
                x40 = vusub(fin(at<float>(fr + 136)), fin(at<float>(p8 + 8)));
                x41 = vusqrt(vuadd(vumul(x39, x39), vumul(x40, x40)));
                if (x41 >= fin(x2))
                    w3 = sx64(asint(x41));
                else if (x41 >= 2e+01f)
                {
                    w4 = slot::nico_GetGeometryPointerAttr(fr + 64, fr, xd, nd, 0x13a81d0u);
                    w1 = vu.hget(2);
                    w2 = vu.hget(3);
                    w3 = w4 & 0x1e00000ull;
                    if (w3 != 0xa00000ull)
                    {
                        if (fin(x1) > x41)
                            goto L_13a8230;
                        at<int32_t>(p1 + 23200) = 1;
                        q3 = at<q128>(fr + 128);
                        at<q128>(p1 + 23168) = q3;
                        q4 = at<q128>(fr + 16);
                        at<q128>(p1 + 23184) = q4;
                        w1 = q4.hi;
                        w2 = q3.hi;
                        w3 = q4.lo;
                        goto L_13a8230;
                    }
                }
                else
                {
                    at<int32_t>(p1 + 23200) = 2;
                    w3 = 2ull;
                }
            }
        }
    }
L_13a8230:;
    vu.hset(2, w1);
    vu.hset(3, w2);
    return w3;
}

// SCRConditionNargaWallCheck2 (0x13a8258)
int32_t SCRConditionNargaWallCheck2(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 160;
    const float x2 = fin(x1);
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x13a8280u);
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13a828cu);
    tick(8);
    const int32_t n2 = getPassageNum(p1);
    if (n2 >= 2)
        return 0;
    const uint32_t p3 = at<int32_t>(p2 + 308);
    const float x3 = at<float>(p1 + 116);
    const float x4 = at<float>(p1 + 120);
    const float x5 = at<float>(p1 + 124);
    const float x6 = at<float>(p3 + 4);
    const float x7 = at<float>(p3 + 8);
    const float x8 = at<float>(p3 + 12);
    at<float>(fr + 16) = vusub(fin(at<float>(p1 + 112)), fin(at<float>(p3)));
    at<float>(fr + 20) = vusub(fin(x3), fin(x6));
    at<float>(fr + 24) = vusub(fin(x4), fin(x7));
    at<float>(fr + 28) = vusub(fin(x5), fin(x8));
    at<int32_t>(fr + 20) = 0;
    const float x9 = fin(at<float>(fr + 16));
    const float x10 = fin(at<float>(fr + 20));
    const float x11 = fin(at<float>(fr + 24));
    const float x12 = at<float>(fr + 28);
    const float x13 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x9, x9)), vumul(1.0f, vumul(x10, x10))), vumul(1.0f, vumul(x11, x11))));
    at<float>(fr + 16) = vumul(x9, x13);
    at<float>(fr + 20) = vumul(x10, x13);
    at<float>(fr + 24) = vumul(x11, x13);
    at<float>(fr + 28) = x12;
    const float x14 = at<float>(fr + 20);
    const float x15 = at<float>(fr + 24);
    const float x16 = at<float>(fr + 28);
    at<float>(fr + 16) = vumul(fin(at<float>(fr + 16)), x2);
    at<float>(fr + 20) = vumul(fin(x14), x2);
    at<float>(fr + 24) = vumul(fin(x15), x2);
    at<float>(fr + 28) = x16;
    const uint32_t p4 = at<int32_t>(p2 + 308);
    const float x17 = at<float>(fr + 20);
    const float x18 = at<float>(fr + 24);
    const float x19 = at<float>(fr + 28);
    const float x20 = at<float>(p4 + 4);
    const float x21 = at<float>(p4 + 8);
    at<float>(fr + 16) = vuadd(fin(at<float>(fr + 16)), fin(at<float>(p4)));
    at<float>(fr + 20) = vuadd(fin(x17), fin(x20));
    at<float>(fr + 24) = vuadd(fin(x18), fin(x21));
    at<float>(fr + 28) = x19;
    at<float>(fr + 28) = 1.0f;
    tick(8);
    const int32_t n4 = getColiGroupByUserPathWork(p1);
    tick(8);
    const int32_t n5 = getRealColJudgeFunc(p1);
    const int32_t n6 = at<int32_t>(p2 + 308);
    at<int32_t>(fr) = 0;
    return slot::ClipCollisionDirectCallBack(fr + 32, n6, fr + 16, n4, 0, 0, 0, n5, fr, xd, nd, 0x13a8358u);
}

// SCRFuncNargaSetWallAttainPos (0x13a8378)
int32_t SCRFuncNargaSetWallAttainPos(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const float x2 = fin(x1);
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13a839cu);
    const int32_t n2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x13a83a8u);
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13a83b4u);
    const float x3 = at<float>(p1 + 23188);
    const float x4 = at<float>(p1 + 23192);
    const float x5 = at<float>(p1 + 23196);
    at<float>(fr) = vumul(fin(at<float>(p1 + 23184)), x2);
    at<float>(fr + 4) = vumul(fin(x3), x2);
    at<float>(fr + 8) = vumul(fin(x4), x2);
    at<float>(fr + 12) = x5;
    const uint32_t p3 = at<int32_t>(p2 + 308);
    const float x6 = at<float>(fr + 4);
    const float x7 = at<float>(fr + 8);
    const float x8 = at<float>(fr + 12);
    const float x9 = at<float>(p3 + 4);
    const float x10 = at<float>(p3 + 8);
    at<float>(fr) = vuadd(fin(at<float>(fr)), fin(at<float>(p3)));
    at<float>(fr + 4) = vuadd(fin(x6), fin(x9));
    at<float>(fr + 8) = vuadd(fin(x7), fin(x10));
    at<float>(fr + 12) = x8;
    at<float>(fr + 12) = 1.0f;
    const int32_t n3 = setAttainmentPosAndLock(n2, fr);
    return n3;
}

// SCRFuncNargaSetWallAttainDir (0x13a8418)
int32_t SCRFuncNargaSetWallAttainDir(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13a8434u);
    const uint32_t p2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x13a8440u);
    const uint32_t p3 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13a844cu);
    const uint32_t p4 = at<int32_t>(p3 + 308);
    const uint32_t p5 = at<int32_t>(at<int32_t>(p2 + 16508) + 308);
    const float x1 = at<float>(p5 + 4);
    const float x2 = at<float>(p5 + 8);
    const float x3 = at<float>(p5 + 12);
    const float x4 = at<float>(p4 + 4);
    const float x5 = at<float>(p4 + 8);
    const float x6 = at<float>(p4 + 12);
    at<float>(p1 + 23184) = vusub(fin(at<float>(p5)), fin(at<float>(p4)));
    at<float>(p1 + 23188) = vusub(fin(x1), fin(x4));
    at<float>(p1 + 23192) = vusub(fin(x2), fin(x5));
    at<float>(p1 + 23196) = vusub(fin(x3), fin(x6));
    at<int32_t>(p1 + 23188) = 0;
    const float x7 = fin(at<float>(p1 + 23184));
    const float x8 = fin(at<float>(p1 + 23188));
    const float x9 = fin(at<float>(p1 + 23192));
    const float x10 = at<float>(p1 + 23196);
    const float x11 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x7, x7)), vumul(1.0f, vumul(x8, x8))), vumul(1.0f, vumul(x9, x9))));
    at<float>(p1 + 23184) = vumul(x7, x11);
    at<float>(p1 + 23188) = vumul(x8, x11);
    at<float>(p1 + 23192) = vumul(x9, x11);
    at<float>(p1 + 23196) = x10;
    return p1 + 23184;
}

// SCRFuncNargaFloatMain (0x13a84b0)
int32_t SCRFuncNargaFloatMain(int32_t n1, float x1, float x2, float x3, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const float x4 = fin(x2);
    const float x5 = fin(x3);
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x13a84dcu);
    const float x6 = fin(at<float>(p1 + 16548));
    if (x6 < x5)
        x1 = (fin(x1) - x4) * fdiv(x6, x5) + x4;
    const int32_t n2 = at<int32_t>(p1 + 15632 + 188);
    const float x7 = at<float>(p1 + 15632 + 196);
    return setOffsetParamWormCtrlWork(n1, p1 + 15632, n2, x1, x7, fr + 48);
}

// SCRFuncNargaSetPlayerDamage (0x13a8538)
uint32_t SCRFuncNargaSetPlayerDamage(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13a854cu);
    at<int32_t>(p1 + 23204) = n2;
    return p1;
}

// SCRFuncNargaSetPlayerAttainmentPos (0x13a8560)
int32_t SCRFuncNargaSetPlayerAttainmentPos(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 144;
    uint32_t nd{}, p1{}, p2{}, p3{}, p4{};
    float xd{}, x2{}, x3{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{};
    p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x13a8584u);
    p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13a8590u);
    tick(8);
    n2 = getPassageNum(p1);
    if (n2 == 1)
    {
        tick(8);
        n3 = getColiGroupByUserPathWork(p1);
        tick(8);
        n4 = getRealColJudgeFunc(p1);
        n5 = at<int32_t>(p2 + 308);
        n6 = at<int32_t>(at<int32_t>(p1 + 16508) + 308);
        at<int32_t>(fr) = 0;
        n7 = slot::ClipCollisionDirectCallBack(fr + 16, n5, n6, n3, 0, 0, 0, n4, fr, xd, nd, 0x13a85e8u);
        if (n7 != 0)
        {
            p3 = at<int32_t>(p1 + 16508);
            p4 = at<int32_t>(p3 + 308);
            x2 = vusub(fin(at<float>(p4)), fin(at<float>(fr + 80)));
            x3 = vusub(fin(at<float>(p4 + 8)), fin(at<float>(fr + 88)));
            if (vusqrt(vuadd(vumul(x2, x2), vumul(x3, x3))) >= fin(x1))
                goto L_13a863c;
            tick(8);
            n8 = setAttainmentPos(p1, fr + 80);
            return n8;
        }
    }
    p3 = at<int32_t>(p1 + 16508);
L_13a863c:;
    tick(8);
    n8 = setAttainmentPos(p1, at<int32_t>(p3 + 308));
    return n8;
}

// SCRConditionNargaWallCheck (0x13a8668)
int32_t SCRConditionNargaWallCheck(int32_t n1, uint32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13a867cu);
    return (int32_t)((n2 ^ at<int32_t>(p1 + 23200)) == 0);
}

// SCRConditionNargaPlayerDamage (0x13a8698)
int32_t SCRConditionNargaPlayerDamage(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13a86a8u);
    return (int32_t)(at<int32_t>(p1 + 23204) != 0);
}

// SCRFuncNargaWayVolumeMain (0x13a86c0)
int32_t SCRFuncNargaWayVolumeMain(int32_t n1, gptr<S7865> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13a86e0u);
    const int32_t n3 = p1->i32_0000 & 0x3ffffu;
    const uint32_t p2 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n3));
    uint32_t p3{};
    if (p2 == 0)
        p3 = 0;
    else
        p3 = p2 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 16));
    if (p3 == 0)
        return p3;
    const int32_t n4 = at<int32_t>(p3 + 8);
    if (n4 == 0)
        return p3;
    const uint32_t p4 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13a8748u);
    const int32_t n5 = at<int32_t>(p4 + 308);
    return CheckCollisionInsideOfSurfaceXZ(n2 + 23208, n4, n5, fr + 32, xd);
}

// SCRConditionNargaWallNear (0x13a8788)
int32_t SCRConditionNargaWallNear(int32_t n1, uint64_t w1, uint64_t w2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13a87a4u);
    return (int32_t)((w2 ^ at<uint64_t>(p1 + 23208) & w1) < 1ull);
}

// SCRConditionNargaStruggleStart (0x13a87d0)
int32_t SCRConditionNargaStruggleStart(int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 176;
    const float x2 = fin(x1);
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x13a87fcu);
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13a8808u);
    const uint32_t p2 = at<int32_t>(p1 + 316);
    const float x3 = fin(at<float>(p2));
    const float x4 = fin(at<float>(p2 + 4));
    const float x5 = fin(at<float>(p2 + 8));
    const float x6 = fin(at<float>(p2 + 12));
    const float x7 = vuadd(1.0f, 1.0f);
    at<float>(fr + 16) = vumul(vusub(vumul(x5, x3), vumul(x6, x4)), x7);
    at<float>(fr + 20) = vumul(vuadd(vumul(x5, x4), vumul(x3, x6)), x7);
    at<float>(fr + 24) = vuadd(vumul(vusub(vusub(0.0f, vumul(x3, x3)), vumul(x4, x4)), x7), 1.0f);
    at<float>(fr + 28) = vusub(1.0f, 1.0f);
    at<int32_t>(fr + 20) = 0;
    const float x8 = fin(at<float>(fr + 16));
    const float x9 = fin(at<float>(fr + 20));
    const float x10 = fin(at<float>(fr + 24));
    const float x11 = at<float>(fr + 28);
    const float x12 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x8, x8)), vumul(1.0f, vumul(x9, x9))), vumul(1.0f, vumul(x10, x10))));
    at<float>(fr + 16) = vumul(x8, x12);
    at<float>(fr + 20) = vumul(x9, x12);
    at<float>(fr + 24) = vumul(x10, x12);
    at<float>(fr + 28) = x11;
    const float x13 = at<float>(fr + 20);
    const float x14 = at<float>(fr + 24);
    const float x15 = at<float>(fr + 28);
    at<float>(fr + 16) = vumul(fin(at<float>(fr + 16)), x2);
    at<float>(fr + 20) = vumul(fin(x13), x2);
    at<float>(fr + 24) = vumul(fin(x14), x2);
    at<float>(fr + 28) = x15;
    const uint32_t p3 = at<int32_t>(p1 + 308);
    const float x16 = at<float>(fr + 20);
    const float x17 = at<float>(fr + 24);
    const float x18 = at<float>(fr + 28);
    const float x19 = at<float>(p3 + 4);
    const float x20 = at<float>(p3 + 8);
    at<float>(fr + 16) = vuadd(fin(at<float>(fr + 16)), fin(at<float>(p3)));
    at<float>(fr + 20) = vuadd(fin(x16), fin(x19));
    at<float>(fr + 24) = vuadd(fin(x17), fin(x20));
    at<float>(fr + 28) = x18;
    at<float>(fr + 28) = 1.0f;
    tick(8);
    const int32_t n3 = getColiGroupByUserPathWork(n2);
    tick(8);
    const int32_t n4 = getRealColJudgeFunc(n2);
    const int32_t n5 = at<int32_t>(p1 + 308);
    at<int32_t>(fr) = 0;
    float x21{};
    const int32_t n6 = slot::ClipCollisionDirectCallBack(fr + 32, n5, fr + 16, n3, 0, 0, 0, n4, fr, x21, nd, 0x13a88f0u);
    if (n6 == 0)
    {
        r_f0 = x21;
        return 0;
    }
    const uint64_t w1 = slot::nico_GetGeometryPointerAttr(fr + 32, fr, x21, nd, 0x13a8900u);
    if ((w1 & 0x1e00000ull) != 0x200000ull)
    {
        const uint64_t w2 = slot::nico_GetGeometryPointerAttr(fr + 32, fr, x21, nd, 0x13a8918u);
        if ((w2 & 0x1e00000ull) != 0x800000ull)
        {
            const uint64_t w3 = slot::nico_GetGeometryPointerAttr(fr + 32, fr, x21, nd, 0x13a8930u);
            if ((w3 & 0x1e00000ull) != 0xa00000ull)
            {
                r_f0 = x21;
                return 0;
            }
        }
    }
    r_f0 = x21;
    return 1;
}

// constructor_nico_sight_on (0x13a8978)
void constructor_nico_sight_on(gptr<S7866> p1)
{
    const slot::Vu vu = slot::vufile();
    p1->i32_0000 = 0;
    p1->i32_0004 = 0;
    p1->i32_0008 = 0;
    constructor_nico_yaw_pitch_cntrl((uint32_t)p1 + 12);
    p1->i32_014c = 0;
    q128 q1 = g::q_001e0f90;
    p1->q_0150 = q1;
    vu.hset(3, q1.hi);
    constructor_double_spring_interp_cntrl3D((uint32_t)p1 + 352, 0.0001f, 0.0f);
    set_param_double_spring_interp_common((uint32_t)p1 + 352, 9.0f, 3.1415925f, 4.5f, -1.0f);
    set_rot_radi_value_flag_double_spring_interp_cntrl3D((uint32_t)p1 + 352, 1, 0, 0);
    p1->i32_01a0 = 0;
    p1->i32_01a4 = 0;
    p1->q_01b0 = g::q_001e0fd0;
    p1->q_01c0 = g::q_001e0fd0;
    q128 q2 = g::q_001e0fd0;
    p1->i32_01e0 = 0;
    p1->q_01d0 = q2;
    q128 q3 = g::q_001e0fc0;
    p1->f32_0208 = 0.0f;
    p1->q_01f0 = q3;
    p1->f32_0204 = 0.0f;
    p1->f32_0200 = 0.0f;
    vu.hset(2, q3.hi);
    vu.hset(3, q2.hi);
    constructor_double_spring_interp_cntrl((uint32_t)p1 + 524, 0.0001f);
    set_param_double_spring_interp_common((uint32_t)p1 + 524, 9.0f, -1.0f, 4.5f, -1.0f);
    constructor_double_spring_interp_cntrl((uint32_t)p1 + 556, 0.0001f);
    set_param_double_spring_interp_common((uint32_t)p1 + 556, 12.0f, -1.0f, 6.0f, -1.0f);
    constructor_double_spring_interp_cntrl3D((uint32_t)p1 + 592, 0.0001f, 0.0f);
    set_param_double_spring_interp_common((uint32_t)p1 + 592, 12.0f, -1.0f, 6.0f, -1.0f);
    set_rot_radi_value_flag_double_spring_interp_cntrl3D((uint32_t)p1 + 592, 1, 0, 0);
    p1->i32_0290 = 0;
    p1->f32_02c4 = 0.0f;
    p1->f32_029c = 0.0f;
    p1->f32_02a4 = 0.0f;
    p1->f32_02a0 = 0.0f;
    p1->f32_02ac = 0.0f;
    p1->f32_02a8 = 0.0f;
    p1->f32_02b4 = 0.0f;
    p1->f32_02b0 = 0.0f;
    p1->f32_02d4 = 0.0f;
    p1->f32_02d0 = 0.0f;
    p1->f32_02cc = 0.0f;
    p1->f32_02c8 = 0.0f;
    p1->i32_0294 = 0;
    p1->i32_0298 = 0;
    p1->i32_02c0 = 0;
    p1->i32_02bc = 0;
    p1->i32_02b8 = 0;
}

// gamecore_sub_013A8BB8 (0x13a8bb8)
void gamecore_sub_013A8BB8(gptr<S1105> p1, int32_t n1, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 288;
    const float x2 = fin(x1);
    tick(8);
    const int32_t n2 = get_main_cameraman();
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::get_game_camera(n2, xd, nd, 0x13a8bfcu);
    tick(8);
    get_snipe_position_decide_parameter_game_camera(fr + 16, fr + 32, n3, fr);
    tick(8);
    get_hope_camera_direction_nico_sight_on(fr + 80, p1, fr);
    tick(8);
    CAM_get_camera_space_axisXY(fr + 48, fr + 64, fr + 80, 0.0f, fr, xd);
    tick(8);
    GAMEUTIL_get_offset_position_by_option_space((uint32_t)p1 + 448, fr + 16, fr + 32, 1, fr + 48, fr + 64, fr + 80, fr);
    tick(8);
    gamecore_sub_013A8D58(fr + 96, p1, fr + 48, fr + 64, fr + 80, fr);
    uint64_t w1 = vu.hget(2);
    const float x3 = fin(-at<float>(fr + 40));
    const float x4 = at<float>(fr + 100);
    const float x5 = at<float>(fr + 104);
    const float x6 = at<float>(fr + 108);
    at<float>(fr + 112) = vumul(fin(at<float>(fr + 96)), x3);
    at<float>(fr + 116) = vumul(fin(x4), x3);
    at<float>(fr + 120) = vumul(fin(x5), x3);
    at<float>(fr + 124) = x6;
    const float x7 = p1->f32_01c4;
    const float x8 = p1->f32_01c8;
    const float x9 = p1->f32_01cc;
    const float x10 = at<float>(fr + 116);
    const float x11 = at<float>(fr + 120);
    p1->f32_01c0 = vuadd(fin(p1->f32_01c0), fin(at<float>(fr + 112)));
    p1->f32_01c4 = vuadd(fin(x7), fin(x10));
    p1->f32_01c8 = vuadd(fin(x8), fin(x11));
    p1->f32_01cc = x9;
    const float x12 = at<float>(fr + 100);
    const float x13 = at<float>(fr + 104);
    const float x14 = at<float>(fr + 108);
    at<float>(fr + 112) = vumul(fin(at<float>(fr + 96)), x2);
    at<float>(fr + 116) = vumul(fin(x12), x2);
    at<float>(fr + 120) = vumul(fin(x13), x2);
    at<float>(fr + 124) = x14;
    const float x15 = p1->f32_01c4;
    const float x16 = p1->f32_01c8;
    const float x17 = p1->f32_01cc;
    const float x18 = at<float>(fr + 116);
    const float x19 = at<float>(fr + 120);
    p1->f32_01d0 = vuadd(fin(p1->f32_01c0), fin(at<float>(fr + 112)));
    p1->f32_01d4 = vuadd(fin(x15), fin(x18));
    p1->f32_01d8 = vuadd(fin(x16), fin(x19));
    p1->f32_01dc = x17;
    p1->i32_01e0 = 0;
    if (n1 == 0)
    {
        tick(8);
        const int32_t n4 = GAMEUTIL_get_riding_horse_object(p1->p_0004);
        const int32_t n5 = p1->p_0008;
        at<int32_t>(fr) = n4;
        const int32_t n6 = slot::ClipCollisionDirectCallBack(fr + 128, (uint32_t)p1 + 448, (uint32_t)p1 + 464, n5, g::a_01128818, 0, 0, g::a_01123650, fr, xd, nd, 0x13a8d10u);
        w1 = vu.hget(2);
        if (n6 != 1)
        {
            vu.hset(2, w1);
            return;
        }
        q128 q1 = at<q128>(fr + 192);
        p1->q_01d0 = q1;
        p1->i32_01e0 = n6;
        w1 = q1.hi;
    }
    vu.hset(2, w1);
}

// gamecore_sub_013A8D58 (0x13a8d58)
void gamecore_sub_013A8D58(gptr<S1105> p1, gptr<S1105> p2, gptr<S2731> p3, gptr<S2732> p4, gptr<S2733> p5, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 176;
    int32_t n1{}, n2{}, n3{}, n4{}, n5{};
    float x1{}, x2{}, x3{}, xd{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{};
    uint32_t nd{}, p6{}, p7{}, p8{}, p9{}, p10{};
    q128 q1{}, q2{}, q3{}, q4{};
    uint64_t w3{};
    n1 = p2->p_0004;
    at<float>(fr + 52) = 0.0f;
    at<float>(fr + 56) = 0.0f;
    n2 = GAMEUTIL_get_riding_horse_object(n1);
    if (n2 == 0)
        p2->i32_01a4 = 0;
    else
    {
        at<int32_t>(fr + 48) = 1;
        n3 = GAMEUTIL_get_horse_move_status(fr + 48, n2);
        n4 = GAMEUTIL_is_player_obj_standing_on_horse(p2->p_0004);
        if (n4 != 1)
        {
            if (n3 != 1)
            {
                x1 = 0.0f;
                x2 = 0.0f;
                x3 = 0.0f;
            }
            else
            {
                x1 = 0.01f;
                x2 = 0.19999999f;
                x3 = 0.19999999f;
            }
        }
        else
        {
            x1 = 0.015f;
            x2 = 2.0f;
            x3 = 0.29999998f;
        }
        if (0.0f >= x1)
            p2->i32_01a4 = 0;
        else
        {
            p6 = slot::GetLayoutClass(p2->p_0004, fr, xd, nd, 0x13a8e54u);
            q1 = at<q128>(at<int32_t>(p6 + 308));
            at<q128>(fr + 16) = q1;
            vu.hset(2, q1.hi);
            p7 = slot::GetLayoutClass(n2, fr, xd, nd, 0x13a8e68u);
            p8 = at<int32_t>(p7 + 308);
            x4 = at<float>(fr + 20);
            x5 = at<float>(fr + 24);
            x6 = at<float>(fr + 28);
            x7 = at<float>(p8 + 4);
            x8 = at<float>(p8 + 8);
            p9 = fr;
            at<float>(p9) = vusub(fin(at<float>(fr + 16)), fin(at<float>(p8)));
            at<float>(p9 + 4) = vusub(fin(x4), fin(x7));
            at<float>(p9 + 8) = vusub(fin(x5), fin(x8));
            at<float>(p9 + 12) = x6;
            if (p2->i32_01a4 != 1)
            {
                q2 = at<q128>(fr);
                w3 = q2.lo;
                w2 = q2.hi;
                w1 = q1.hi;
            }
            else
            {
                p10 = fr;
                x9 = at<float>(p10 + 4);
                x10 = at<float>(p10 + 8);
                x11 = at<float>(p10 + 12);
                x12 = p2->f32_01b4;
                x13 = p2->f32_01b8;
                at<float>(fr + 32) = vusub(fin(at<float>(p10)), fin(p2->f32_01b0));
                at<float>(fr + 36) = vusub(fin(x9), fin(x12));
                at<float>(fr + 40) = vusub(fin(x10), fin(x13));
                at<float>(fr + 44) = x11;
                GAMEUTIL_get_divide_vector_value(fr + 52, fr + 56, 0, fr + 32, p3, p4, p5);
                w1 = vu.hget(2);
                x14 = at<float>(fr + 56);
                x15 = fin(at<float>(fr + 52)) * x2;
                at<float>(fr + 52) = x15;
                at<float>(fr + 56) = fin(x14) * x3;
                if (x15 >= 0.0f)
                {
                    if (x1 >= x15)
                    {
                        x16 = at<float>(fr + 56);
                        goto L_13a8f30;
                    }
                }
                else if (x1 >= -x15)
                {
                    x16 = at<float>(fr + 56);
                    goto L_13a8f30;
                }
                if (0.0f > x15)
                    at<float>(fr + 52) = -x1;
                else
                    at<float>(fr + 52) = x1;
                x16 = at<float>(fr + 56);
L_13a8f30:;
                x17 = fin(x16);
                if (x17 >= 0.0f)
                {
                    if (x1 >= x17)
                    {
                        n5 = p2->i32_0298;
                        goto L_13a8f88;
                    }
                }
                else if (x1 >= fin(-x16))
                {
                    n5 = p2->i32_0298;
                    goto L_13a8f88;
                }
                if (0.0f > x17)
                    at<float>(fr + 56) = -x1;
                else
                    at<float>(fr + 56) = x1;
                n5 = p2->i32_0298;
L_13a8f88:;
                q3 = at<q128>(fr);
                if (n5 != 1)
                {
                    w3 = q3.lo;
                    w2 = q3.hi;
                    goto L_13a8fa8;
                }
                at<float>(fr + 52) = -at<float>(fr + 52);
                q4 = at<q128>(fr);
                w3 = q4.lo;
                w2 = q4.hi;
            }
L_13a8fa8:;
            p2->i32_01a4 = 1;
            p2->q_01b0 = q128{w3, w2};
        }
    }
    vu.hset(2, w1);
    vu.hset(3, w2);
    x18 = get_merge_yaw_nico_yaw_pitch_cntrl((uint32_t)p2 + 12, fr);
    x19 = GAMEUTIL_increase_yaw(0, x18, at<float>(fr + 52));
    x20 = get_merge_pitch_nico_yaw_pitch_cntrl((uint32_t)p2 + 12);
    x21 = GAMEUTIL_increase_pitch(0, 0, x20, at<float>(fr + 56), 1.4835298f, -1.4835298f);
    GAMEUTIL_get_direction_by_yaw_pitch(p1, x19, x21, fr);
}

// gamecore_sub_013A9060 (0x13a9060)
float gamecore_sub_013A9060(gptr<S1105> p1, int32_t n1, float x1, float x2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 128;
    int32_t n2{}, n3{}, n4{}, n5{};
    float xd{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{};
    uint32_t nd{}, p2{};
    q128 q1{};
    bool b1{};
    n2 = p1->p_0004;
    at<float>(fr + 36) = 0.0f;
    at<float>(fr + 32) = 0.0f;
    GAMEUTIL_get_local_directionZ(fr, n2, fr);
    GAMEUTIL_get_yaw_pitch_by_direction(fr + 32, fr + 36, fr, fr, xd);
    x3 = at<float>(fr + 32);
    lib::memset(fr + 16, 0, 16);
    p2 = slot::GetLayoutClass(p1->p_0004, fr, xd, nd, 0x13a90e8u);
    x4 = p1->f32_029c;
    q1 = at<q128>(at<int32_t>(p2 + 308));
    at<q128>(fr) = q1;
    at<float>(fr + 4) = fin(at<float>(fr + 4)) + fin(x4);
    x5 = p1->f32_01d4;
    x6 = p1->f32_01d8;
    x7 = p1->f32_01dc;
    x8 = at<float>(fr + 4);
    x9 = at<float>(fr + 8);
    p1->f32_01f0 = vusub(fin(p1->f32_01d0), fin(at<float>(fr)));
    p1->f32_01f4 = vusub(fin(x5), fin(x8));
    p1->f32_01f8 = vusub(fin(x6), fin(x9));
    p1->f32_01fc = x7;
    vu.hset(2, q1.hi);
    GAMEUTIL_check_and_get_normalize_vector((uint32_t)p1 + 496, 0, (uint32_t)p1 + 496, xd);
    GAMEUTIL_get_yaw_pitch_by_direction((uint32_t)p1 + 512, (uint32_t)p1 + 516, (uint32_t)p1 + 496, fr, xd);
    x10 = gamecore_sub_013A93A8(p1, n1, x1, x2, fr);
    x11 = GAMEUTIL_increase_yaw(0, p1->f32_0200, x10);
    n3 = p1->i32_02bc;
    p1->f32_0208 = x11;
    if (n3 == 1 || p1->i32_02c0 == 1)
    {
        x12 = GAMEUTIL_increase_yaw(0, x3, p1->f32_02c4);
        x13 = GAMEUTIL_increase_yaw(0, x3, p1->f32_02c8);
        x14 = GAMEUTIL_increase_yaw(0, x3, p1->f32_02cc);
        GAMEUTIL_get_limit_clip_yaw_abs(0, p1->f32_0208, x12, x13, x14, x15);
        p1->f32_0208 = x15;
    }
    if (n1 != 1)
    {
        x16 = p1->f32_02b0;
        at<float>(fr + 20) = p1->f32_0204;
        if (fin(x16) != 0.0f)
            x17 = p1->f32_0280;
        else
        {
            if (fin(p1->f32_02b4) == 0.0f)
            {
                doit_double_spring_interp_cntrl((uint32_t)p1 + 556, 0, 0.0f, g::f32_014657d0, fr, xd);
                x18 = g::f32_014657d0;
                at<float>(fr + 16) = p1->f32_0208;
                doit_double_spring_interp_cntrl3D((uint32_t)p1 + 592, fr + 16, 0, x18, fr, x19);
                n4 = p1->i32_02b8;
                goto L_13a9318;
            }
            x17 = p1->f32_0280;
        }
        GAMEUTIL_get_move_radi_from_yaw1_to_yaw2(x17, p1->f32_0208, x20);
        x21 = fin(x20);
        if (0.0f > x21)
        {
            x22 = p1->f32_02b4;
            b1 = fin(x22) < x21;
        }
        else
            b1 = x21 < fin(p1->f32_02b0);
        n5 = b1 ? 0 : 1;
        if (n5 == 1)
            x20 = p1->f32_0248;
        doit_double_spring_interp_cntrl((uint32_t)p1 + 556, 0, x20, g::f32_014657d0, fr, xd);
        if (n5 != 1)
        {
            x23 = p1->f32_0280;
            at<float>(fr + 16) = x23;
        }
        else
        {
            x24 = GAMEUTIL_increase_yaw(0, p1->f32_0208, -p1->f32_0248);
            at<float>(fr + 16) = x24;
        }
        doit_double_spring_interp_cntrl3D((uint32_t)p1 + 592, fr + 16, 0, g::f32_014657d0, fr, x19);
        n4 = p1->i32_02b8;
L_13a9318:;
        if (n4 != 1)
            return x19;
        x25 = GAMEUTIL_increase_yaw(0, x3, p1->f32_02c4);
        x26 = GAMEUTIL_increase_yaw(0, x3, p1->f32_02d0);
        x27 = GAMEUTIL_increase_yaw(0, x3, p1->f32_02d4);
        GAMEUTIL_get_limit_clip_yaw_abs(0, p1->f32_0280, x25, x26, x27, x19);
        p1->f32_0280 = x19;
        return x19;
    }
    reset_double_spring_interp_cntrl((uint32_t)p1 + 556, 0.0f, xd);
    at<float>(fr + 16) = x3;
    x19 = reset_double_spring_interp_cntrl3D((uint32_t)p1 + 592, fr + 16);
    return x19;
}

// gamecore_sub_013A93A8 (0x13a93a8)
float gamecore_sub_013A93A8(gptr<S1105> p1, int32_t n1, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n2{}, n3{}, n4{};
    float x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{};
    if (n1 != 1)
    {
        n2 = p1->p_0000;
        if (n2 != 1)
        {
            x3 = get_base_yaw_nico_yaw_pitch_cntrl((uint32_t)p1 + 12);
            GAMEUTIL_get_move_radi_from_yaw1_to_yaw2(x3, p1->f32_0150, x4);
            x5 = fin(x4);
            if (0.34906584f <= x5)
                n3 = 1;
            else
                n3 = x5 <= -0.34906584f ? -1 : 0;
        }
        else
        {
            n4 = is_predict_to_acting_base_yaw_rot_nico_yaw_pitch_cntrl((uint32_t)p1 + 12, x1, x2, fr);
            if (n4 != n2)
                n3 = 0;
            else
                n3 = 0.0f >= fin(x1) ? -1 : 1;
        }
        if (n3 != 1)
        {
            if (n3 != -1)
            {
                x6 = p1->f32_02a0;
                x7 = p1->f32_0228;
                x8 = fin(x7);
                if (fin(x6) < x8)
                    goto L_13a94d4;
                x6 = p1->f32_02a4;
                if (x8 >= fin(x6))
                {
                    x6 = x7;
                    goto L_13a94d4;
                }
            }
            else
                x6 = p1->f32_02ac;
        }
        else
            x6 = p1->f32_02a8;
L_13a94d4:;
        doit_double_spring_interp_cntrl((uint32_t)p1 + 524, 0, x6, g::f32_014657d0, fr + 48, x9);
        return x9;
    }
    reset_double_spring_interp_cntrl((uint32_t)p1 + 524, 0.0f, x10);
    return x10;
}

// doit_nico_sight_on (0x13a9508)
void doit_nico_sight_on(gptr<S7867> p1, float x1, float x2, float x3, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    tick(8);
    const int32_t n1 = is_doing_nico_sight_on(p1);
    if (n1 != 1)
        return;
    tick(8);
    gamecore_sub_013A9710(p1, x2, x3, fr);
    tick(8);
    gamecore_sub_013A8BB8(p1, 0, x1, fr);
    tick(8);
    gamecore_sub_013A9060(p1, 0, x2, x3, fr);
    p1->i32_014c = 0;
    const int32_t n2 = p1->i32_0294;
    float xd{};
    if (n2 != 2)
    {
        if (n2 != n1)
            return;
        const int32_t n3 = p1->i32_02b8;
        if (n3 != n2)
            return;
        const int32_t n4 = p1->p_0004;
        at<float>(fr + 20) = 0.0f;
        at<float>(fr + 16) = 0.0f;
        tick(8);
        GAMEUTIL_get_local_directionZ(fr, n4, fr);
        tick(8);
        GAMEUTIL_get_yaw_pitch_by_direction(fr + 16, fr + 20, fr, fr, xd);
        tick(8);
        const float x4 = GAMEUTIL_increase_yaw(0, at<float>(fr + 16), p1->f32_02c4);
        tick(8);
        const float x5 = GAMEUTIL_get_difference_yaw_and_yaw(x4, p1->f32_0200);
        if (2.2689278f <= fin(x5))
            p1->i32_014c = n3;
        return;
    }
    int32_t n5{};
    uint32_t nd{};
    if (p1->i32_0000 != n1)
    {
        tick(8);
        const float x6 = get_base_yaw_nico_yaw_pitch_cntrl((uint32_t)p1 + 12);
        tick(8);
        const float x7 = GAMEUTIL_get_difference_yaw_and_yaw(x6, p1->f32_0150);
        n5 = 0.17453292f <= fin(x7) ? 1 : 0;
    }
    else
    {
        tick(8);
        const float x8 = get_base_yaw_move_nico_yaw_pitch_cntrl((uint32_t)p1 + 12);
        const int32_t n6 = slot::GAMEUTIL_is_nearly_equal_zero(x8, 0.00029999999f, xd, nd, 0x13a95bcu);
        n5 = n6 != 0 ? 0 : 1;
    }
    if (n5 == 1)
    {
        tick(8);
        float x9{};
        GAMEUTIL_get_move_radi_from_yaw1_to_yaw2(p1->f32_0280, p1->f32_0270, x9);
        const int32_t n7 = slot::GAMEUTIL_is_nearly_equal_zero(x9, 0.00029999999f, xd, nd, 0x13a962cu);
        if (n7 == 0)
        {
            if (0.0f >= fin(x9))
            {
                tick(8);
                gamecore_sub_013AA590(p1, fr);
            }
            else
            {
                tick(8);
                gamecore_sub_013AA5B8(p1, fr);
            }
        }
    }
    tick(8);
    gamecore_sub_013AA540(p1, p1->f32_0280, fr);
}

// gamecore_sub_013A9710 (0x13a9710)
void gamecore_sub_013A9710(gptr<S7874> p1, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 128;
    float x3{}, x4{}, x5{}, x6{}, x7{}, xd{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{};
    uint32_t p2{};
    x3 = fin(x1);
    if (p1->i32_014c != 1)
    {
        n1 = p1->p_0000;
        gamecore_sub_013A9A88(p1, x1, x2, fr);
        if (p1->i32_0290 != 0)
        {
            n2 = p1->p_0000;
            if (n2 != 1)
            {
                x4 = get_base_yaw_nico_yaw_pitch_cntrl((uint32_t)p1 + 12);
                GAMEUTIL_get_move_radi_from_yaw1_to_yaw2(x4, p1->f32_0150, x5);
                x6 = fin(x5);
                n3 = GAMEUTIL_get_riding_horse_object(p1->p_0004);
                if (n3 == 0)
                    n3 = p1->p_0004;
                p2 = GAMEUTIL_get_motion_kind(n3);
                if (p2 == 0)
                    n4 = 1;
                else
                    n4 = at<int32_t>(p2 + 116) != 0 ? 0 : 1;
                if (n1 != 2)
                    p1->i32_01a0 = 0;
                if (n4 != 1)
                {
                    if (x6 < 0.0f)
                        x5 = -x5;
                    x7 = GAMEUTIL_get_dist_ratio(x5, 0.17453292f, 0.6981317f);
                    if (x6 >= 0.0f)
                    {
                        if (0.17453292f >= x6)
                            goto L_13a99b8;
                    }
                    else if (x6 >= -0.17453292f)
                        goto L_13a99b8;
                    if (0.0f >= x6)
                    {
                        gamecore_sub_013AA590(p1, fr);
                        SCRPlayableCharaTurnDirectInput(p1->p_0004, -x7);
                        goto L_13a99b0;
                    }
                    gamecore_sub_013AA5B8(p1, fr);
                    SCRPlayableCharaTurnDirectInput(p1->p_0004, x7);
                    goto L_13a99b0;
L_13a99b8:;
                    gamecore_sub_013AA6F0(p1, fr);
                    SCRPlayableCharaTurnDirectInput(p1->p_0004, x7);
                    p1->i32_01a0 = 0;
                    goto L_13a99d0;
                }
                if (x6 >= 0.0f)
                {
                    if (0.26179937f >= x6)
                        goto L_13a98f0;
                }
                else if (0.26179937f >= fin(-x5))
                    goto L_13a98f0;
                if (0.0f >= x6)
                {
                    gamecore_sub_013AA590(p1, fr);
                    goto L_13a99b0;
                }
                gamecore_sub_013AA5B8(p1, fr);
                goto L_13a99b0;
L_13a98f0:;
                gamecore_sub_013AA6F0(p1, fr);
                p1->i32_01a0 = 0;
                goto L_13a99d0;
L_13a99b0:;
                p1->i32_01a0 = 1;
L_13a99d0:;
                gamecore_sub_013AA5E0(p1, n1, 0, fr);
                n5 = p1->p_0004;
            }
            else
            {
                n6 = is_predict_to_acting_base_yaw_rot_nico_yaw_pitch_cntrl((uint32_t)p1 + 12, x1, x2, fr);
                if (n6 == n2)
                {
                    if (0.0f < x3)
                    {
                        gamecore_sub_013AA5B8(p1, fr);
                        n5 = p1->p_0004;
                        goto L_13a99e4;
                    }
                    if (x3 < 0.0f)
                    {
                        gamecore_sub_013AA590(p1, fr);
                        n5 = p1->p_0004;
                        goto L_13a99e4;
                    }
                }
                gamecore_sub_013AA6F0(p1, fr);
                n5 = p1->p_0004;
            }
L_13a99e4:;
            at<float>(fr + 20) = 0.0f;
            at<float>(fr + 16) = 0.0f;
            GAMEUTIL_get_local_directionZ(fr, n5, fr);
            GAMEUTIL_get_yaw_pitch_by_direction(fr + 16, fr + 20, fr, fr, xd);
            set_base_yaw_nico_yaw_pitch_cntrl((uint32_t)p1 + 12, at<float>(fr + 16));
            n7 = p1->p_0000;
        }
        else
        {
            if ((uint32_t)p1->p_0000 != 2)
                goto L_13a9a38;
            gamecore_sub_013AA5E0(p1, n1, 1, fr);
            n7 = p1->p_0000;
        }
        if (n7 == 2)
            goto L_13a9a24;
L_13a9a38:;
        set_temp_stop_base_rot_flag_nico_yaw_pitch_cntrl((uint32_t)p1 + 12, 0);
        goto L_13a9a44;
    }
    p1->p_0000 = 1;
L_13a9a24:;
    set_temp_stop_base_rot_flag_nico_yaw_pitch_cntrl((uint32_t)p1 + 12, 1);
L_13a9a44:;
    doit_nico_yaw_pitch_cntrl((uint32_t)p1 + 12, x1, x2, fr);
}

}

#ifndef NB_UNITTEST // the function table's entries
void a6ad::gamecore_sub_0139E498(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139e498u); nb::gamecore_sub_0139E498(); }
void gamecore_sub_0139E498_0x139e498(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gamecore_sub_0139E498(m, c, r); }
void a6ad::gamecore_sub_0139E4A0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139e4a0u); nb::gamecore_sub_0139E4A0(); }
void gamecore_sub_0139E4A0_0x139e4a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gamecore_sub_0139E4A0(m, c, r); }
void a6ad::gamecore_sub_0139E4A8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139e4a8u); nb::gamecore_sub_0139E4A8(); }
void gamecore_sub_0139E4A8_0x139e4a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gamecore_sub_0139E4A8(m, c, r); }
void lift_d1::gamecore_sub_0139E5C8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139e5c8u); e.si(2, nb::gamecore_sub_0139E5C8(e.i(4), e.i(29))); }
void gamecore_sub_0139E5C8_0x139e5c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0139E5C8(m, c, r); }
void lift_d1::setNowLoadingMessageDisplayFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139e878u); nb::setNowLoadingMessageDisplayFlag(e.i(4), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void setNowLoadingMessageDisplayFlag_0x139e878(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setNowLoadingMessageDisplayFlag(m, c, r); }
void lift_d1::nowLoadingScript(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139e890u); nb::nowLoadingScript(e.i(29)); }
void nowLoadingScript_0x139e890(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nowLoadingScript(m, c, r); }
void lift_d1::inInNowLoadingEffect(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139e988u); e.si(2, nb::inInNowLoadingEffect()); }
void inInNowLoadingEffect_0x139e988(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::inInNowLoadingEffect(m, c, r); }
void lift_d1::setNowLoadingEffectDisplayFlagHokoraBack(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139e998u); nb::setNowLoadingEffectDisplayFlagHokoraBack(e.i(4), e.i(5), e.i(6), e.i(29)); }
void setNowLoadingEffectDisplayFlagHokoraBack_0x139e998(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setNowLoadingEffectDisplayFlagHokoraBack(m, c, r); }
void lift_d1::nico_mammosBossStart(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139ea60u); nb::nico_mammosBossStart(e.i(29)); }
void nico_mammosBossStart_0x139ea60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_mammosBossStart(m, c, r); }
void lift_d1::gamecore_sub_0139EB48(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139eb48u); nb::gamecore_sub_0139EB48(e.i(4), e.i(29)); }
void gamecore_sub_0139EB48_0x139eb48(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0139EB48(m, c, r); }
void nico_mammothArmRightTexEnd_0x139eba8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139eba8u); e.si(2, nb::nico_mammothArmRightTexEnd(e.i(29))); }
void nico_mammothArmRightTexStart_0x139ebe0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139ebe0u); e.si(2, nb::nico_mammothArmRightTexStart(e.i(29))); }
void nico_mammothArmLeftTexEnd_0x139ec20(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139ec20u); e.si(2, nb::nico_mammothArmLeftTexEnd(e.i(29))); }
void nico_mammothArmLeftTexStart_0x139ec58(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139ec58u); e.si(2, nb::nico_mammothArmLeftTexStart(e.i(29))); }
void nico_mammothLegRightTexEnd_0x139ec98(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139ec98u); e.si(2, nb::nico_mammothLegRightTexEnd(e.i(29))); }
void nico_mammothLegRightTexStart_0x139ecd0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139ecd0u); e.si(2, nb::nico_mammothLegRightTexStart(e.i(29))); }
void nico_mammothLegLeftTexEnd_0x139ed10(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139ed10u); e.si(2, nb::nico_mammothLegLeftTexEnd(e.i(29))); }
void nico_mammothLegLeftTexStart_0x139ed48(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139ed48u); e.si(2, nb::nico_mammothLegLeftTexStart(e.i(29))); }
void nico_mammothAllTexEnd_0x139ed88(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139ed88u); e.si(2, nb::nico_mammothAllTexEnd(e.i(29))); }
void mc_save_scr_begin_0x139ee28(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139ee28u); e.si(2, nb::mc_save_scr_begin(e.i(4), e.i(10), e.i(11), e.i(29))); }
void lift_d1::gamecore_sub_0139EF20(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139ef20u); e.si(2, nb::gamecore_sub_0139EF20(e.i(4), e.l(6), e.l(7), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void gamecore_sub_0139EF20_0x139ef20(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0139EF20(m, c, r); }
void lift_d1::gamecore_sub_0139F3B0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139f3b0u); e.si(2, nb::gamecore_sub_0139F3B0(e.i(4))); }
void gamecore_sub_0139F3B0_0x139f3b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0139F3B0(m, c, r); }
void lift_d1::gamecore_sub_0139F470(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139f470u); nb::gamecore_sub_0139F470(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.i(29)); }
void gamecore_sub_0139F470_0x139f470(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0139F470(m, c, r); }
void lift_d1::gamecore_sub_0139FAA0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139faa0u); nb::gamecore_sub_0139FAA0(e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void gamecore_sub_0139FAA0_0x139faa0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0139FAA0(m, c, r); }
void lift_d1::gamecore_sub_0139FC98(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139fc98u); e.si(2, nb::gamecore_sub_0139FC98(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void gamecore_sub_0139FC98_0x139fc98(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0139FC98(m, c, r); }
void lift_d1::gamecore_sub_0139FF08(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139ff08u); nb::gamecore_sub_0139FF08(e.i(4), e.i(5), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void gamecore_sub_0139FF08_0x139ff08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0139FF08(m, c, r); }
void lift_d1::gamecore_sub_013A0000(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a0000u); e.si(2, nb::gamecore_sub_013A0000(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.i(29))); }
void gamecore_sub_013A0000_0x13a0000(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013A0000(m, c, r); }
void lift_d1::gamecore_sub_013A1E50(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a1e50u); nb::gamecore_sub_013A1E50(); }
void gamecore_sub_013A1E50_0x13a1e50(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013A1E50(m, c, r); }
void lift_d1::gamecore_sub_013A1F98(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a1f98u); nb::gamecore_sub_013A1F98(e.i(5), e.i(29)); }
void gamecore_sub_013A1F98_0x13a1f98(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013A1F98(m, c, r); }
void lift_d1::gamecore_sub_013A20E8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a20e8u); e.si(2, nb::gamecore_sub_013A20E8(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void gamecore_sub_013A20E8_0x13a20e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013A20E8(m, c, r); }
void lift_d1::gamecore_sub_013A2318(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a2318u); nb::gamecore_sub_013A2318(e.i(4), e.i(5), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void gamecore_sub_013A2318_0x13a2318(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013A2318(m, c, r); }
void lift_d1::gamecore_sub_013A2410(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a2410u); e.si(2, nb::gamecore_sub_013A2410(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.i(29))); }
void gamecore_sub_013A2410_0x13a2410(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013A2410(m, c, r); }
void lift_d1::memoryCardLoadScript(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a3d30u); e.si(2, nb::memoryCardLoadScript(e.i(4), e.i(29))); }
void memoryCardLoadScript_0x13a3d30(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::memoryCardLoadScript(m, c, r); }
void lift_d1::bootMemoryCardLoadScriptNoBlock(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a3f20u); e.si(2, nb::bootMemoryCardLoadScriptNoBlock(e.i(4), e.i(5), e.i(29))); }
void bootMemoryCardLoadScriptNoBlock_0x13a3f20(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::bootMemoryCardLoadScriptNoBlock(m, c, r); }
void lift_d1::bootMemoryCardSaveScript(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a3fc8u); nb::bootMemoryCardSaveScript(e.i(4), e.i(11), e.i(29)); }
void bootMemoryCardSaveScript_0x13a3fc8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::bootMemoryCardSaveScript(m, c, r); }
void bootMemoryCardSaveScriptNoBlock_0x13a4048(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a4048u); e.si(2, nb::bootMemoryCardSaveScriptNoBlock(e.i(4), e.i(10), e.i(11), e.i(29))); }
void lift_d1::nico_BossMinotaurStart(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a40a0u); nb::nico_BossMinotaurStart(e.i(29)); }
void nico_BossMinotaurStart_0x13a40a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_BossMinotaurStart(m, c, r); }
void SCRFuncMinoBSetTemporaryTarget_0x13a4198(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a4198u); e.sl(2, nb::SCRFuncMinoBSetTemporaryTarget(e.i(4), e.l(7), e.l(8), e.f(12), e.f(13), e.i(29))); }
void lift_d1::SCRFuncMinoBCanossaWallBreak(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a4438u); e.si(2, nb::SCRFuncMinoBCanossaWallBreak(e.i(4), e.i(9), e.i(10), e.i(11), e.f(12), e.i(29))); }
void SCRFuncMinoBCanossaWallBreak_0x13a4438(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncMinoBCanossaWallBreak(m, c, r); }
void lift_d1::gamecore_sub_013A4760(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a4760u); e.si(2, nb::gamecore_sub_013A4760(e.i(4), e.i(29))); }
void gamecore_sub_013A4760_0x13a4760(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013A4760(m, c, r); }
void lift_d1::gamecore_sub_013A4790(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a4790u); nb::gamecore_sub_013A4790(e.i(4), e.i(29)); }
void gamecore_sub_013A4790_0x13a4790(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013A4790(m, c, r); }
void a7ad::gamecore_sub_013A47F0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a47f0u); e.si(2, nb::gamecore_sub_013A47F0(e.i(4), e.i(5), e.i(29))); }
void gamecore_sub_013A47F0_0x13a47f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_013A47F0(m, c, r); }
void a6ad::SCRCanossaWallBreakEnd(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a4830u); e.si(2, nb::SCRCanossaWallBreakEnd(e.i(4))); }
void SCRCanossaWallBreakEnd_0x13a4830(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRCanossaWallBreakEnd(m, c, r); }
void a6ad::SCRCanossaWallDelete(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a4850u); e.si(2, nb::SCRCanossaWallDelete(e.i(4))); }
void SCRCanossaWallDelete_0x13a4850(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRCanossaWallDelete(m, c, r); }
void gamecore_sub_013A4870_0x13a4870(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a4870u); float r1; e.si(2, nb::gamecore_sub_013A4870(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void a7ad::gamecore_sub_013A48B8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a48b8u); e.si(2, nb::gamecore_sub_013A48B8(e.i(29))); }
void gamecore_sub_013A48B8_0x13a48b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_013A48B8(m, c, r); }
void SCRSetupWeaponMinotaur_0x13a48f8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a48f8u); e.si(2, nb::SCRSetupWeaponMinotaur(e.i(4), e.i(29))); }
void nico_minotaur_weaponstart_0x13a4a68(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a4a68u); nb::nico_minotaur_weaponstart(e.i(29)); }
void lift_d1::nico_BossMinotaurAStart(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a4ad0u); nb::nico_BossMinotaurAStart(e.i(29)); }
void nico_BossMinotaurAStart_0x13a4ad0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_BossMinotaurAStart(m, c, r); }
void SCRFuncMinoASetTemporaryTarget_0x13a4bb0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a4bb0u); e.sl(2, nb::SCRFuncMinoASetTemporaryTarget(e.i(4), e.f(12), e.f(13), e.i(29))); }
void lift_d1::gamecore_sub_013A4E40(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a4e40u); nb::gamecore_sub_013A4E40(e.i(4), e.i(29)); }
void gamecore_sub_013A4E40_0x13a4e40(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013A4E40(m, c, r); }
void a7ad::gamecore_sub_013A4EA0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a4ea0u); e.si(2, nb::gamecore_sub_013A4EA0(e.i(4), e.i(29))); }
void gamecore_sub_013A4EA0_0x13a4ea0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_013A4EA0(m, c, r); }
void lift_d1::gamecore_sub_013A4ED8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a4ed8u); nb::gamecore_sub_013A4ED8(e.i(4), e.i(29)); }
void gamecore_sub_013A4ED8_0x13a4ed8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013A4ED8(m, c, r); }
void lift_d1::nico_BossMinotaurCStart(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a5008u); nb::nico_BossMinotaurCStart(e.i(29)); }
void nico_BossMinotaurCStart_0x13a5008(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_BossMinotaurCStart(m, c, r); }
void SCRFuncMinoCSetTemporaryTarget_0x13a5188(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a5188u); e.si(2, nb::SCRFuncMinoCSetTemporaryTarget(e.i(4), e.l(7), e.l(8), e.f(12), e.f(13), e.f(14), e.i(29))); }
void lift_d1::SCRConditionMinoCBridgeRayChack(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a5490u); e.si(2, nb::SCRConditionMinoCBridgeRayChack(e.i(4), e.l(8), e.l(9), e.f(12), e.f(13), e.f(14), e.i(29))); }
void SCRConditionMinoCBridgeRayChack_0x13a5490(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionMinoCBridgeRayChack(m, c, r); }
void SCRConditionMinoCBridgeRayChack2_0x13a5768(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a5768u); e.si(2, nb::SCRConditionMinoCBridgeRayChack2(e.i(4), e.l(8), e.l(9), e.f(12), e.f(13), e.f(14), e.i(29))); }
void a6ad::SCRMinotourCFallWeapon(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a5a48u); e.si(2, nb::SCRMinotourCFallWeapon(e.i(4))); }
void SCRMinotourCFallWeapon_0x13a5a48(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRMinotourCFallWeapon(m, c, r); }
void a6ad::SCRMinotourCSetFallWeaponFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a5a68u); e.si(2, nb::SCRMinotourCSetFallWeaponFlag(e.i(4))); }
void SCRMinotourCSetFallWeaponFlag_0x13a5a68(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRMinotourCSetFallWeaponFlag(m, c, r); }
void lift_d1::gamecore_sub_013A5A88(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a5a88u); e.si(2, nb::gamecore_sub_013A5A88(e.i(4), e.i(5), e.i(29))); }
void gamecore_sub_013A5A88_0x13a5a88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013A5A88(m, c, r); }
void a7ad::SCRConditionMinoCTargetWallChangeChack(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a5ac8u); e.si(2, nb::SCRConditionMinoCTargetWallChangeChack(e.i(4), e.i(29))); }
void SCRConditionMinoCTargetWallChangeChack_0x13a5ac8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionMinoCTargetWallChangeChack(m, c, r); }
void a7ad::SCRFuncMinoCTargetWallReset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a5ae8u); e.si(2, nb::SCRFuncMinoCTargetWallReset(e.i(4), e.i(29))); }
void SCRFuncMinoCTargetWallReset_0x13a5ae8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncMinoCTargetWallReset(m, c, r); }
void a7ad::SCRFuncMinoCAtkCountInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a5b08u); e.si(2, nb::SCRFuncMinoCAtkCountInit(e.i(4), e.i(29))); }
void SCRFuncMinoCAtkCountInit_0x13a5b08(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncMinoCAtkCountInit(m, c, r); }
void a7ad::SCRFuncMinoCAddAtkCount(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a5b28u); e.si(2, nb::SCRFuncMinoCAddAtkCount(e.i(4), e.i(29))); }
void SCRFuncMinoCAddAtkCount_0x13a5b28(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncMinoCAddAtkCount(m, c, r); }
void a7ad::SCRConditionMinoCAtkCountChack(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a5b50u); e.si(2, nb::SCRConditionMinoCAtkCountChack(e.i(4), e.i(5), e.i(29))); }
void SCRConditionMinoCAtkCountChack_0x13a5b50(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionMinoCAtkCountChack(m, c, r); }
void a6ad::SCRMinoCSetAddFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a5b80u); e.si(2, nb::SCRMinoCSetAddFlag(e.i(4))); }
void SCRMinoCSetAddFlag_0x13a5b80(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRMinoCSetAddFlag(m, c, r); }
void a6ad::SCRMinoCResetAddFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a5ba0u); e.si(2, nb::SCRMinoCResetAddFlag(e.i(4))); }
void SCRMinoCResetAddFlag_0x13a5ba0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRMinoCResetAddFlag(m, c, r); }
void lift_d1::SCRConditionMinoCAddFlagChack(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a5bc0u); e.si(2, nb::SCRConditionMinoCAddFlagChack(e.i(4), e.i(29))); }
void SCRConditionMinoCAddFlagChack_0x13a5bc0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionMinoCAddFlagChack(m, c, r); }
void a7ad::SCRConditionMinoCWallCaseFlagChack(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a5be0u); e.si(2, nb::SCRConditionMinoCWallCaseFlagChack(e.i(4), e.i(29))); }
void SCRConditionMinoCWallCaseFlagChack_0x13a5be0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionMinoCWallCaseFlagChack(m, c, r); }
void a7ad::SCRFuncMinoCSetPlayerInCorridorFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a5c00u); e.si(2, nb::SCRFuncMinoCSetPlayerInCorridorFlag(e.i(4), e.i(29))); }
void SCRFuncMinoCSetPlayerInCorridorFlag_0x13a5c00(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncMinoCSetPlayerInCorridorFlag(m, c, r); }
void a7ad::SCRFuncMinoCResetPlayerInCorridorFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a5c28u); e.si(2, nb::SCRFuncMinoCResetPlayerInCorridorFlag(e.i(4), e.i(29))); }
void SCRFuncMinoCResetPlayerInCorridorFlag_0x13a5c28(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncMinoCResetPlayerInCorridorFlag(m, c, r); }
void a7ad::SCRFuncMinoCPlayerInCorridorFlagChack(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a5c48u); e.si(2, nb::SCRFuncMinoCPlayerInCorridorFlagChack(e.i(4), e.i(29))); }
void SCRFuncMinoCPlayerInCorridorFlagChack_0x13a5c48(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncMinoCPlayerInCorridorFlagChack(m, c, r); }
void a6ad::SCRMinotourCResetWeaponCameraFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a5c68u); e.si(2, nb::SCRMinotourCResetWeaponCameraFlag(e.i(4))); }
void SCRMinotourCResetWeaponCameraFlag_0x13a5c68(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRMinotourCResetWeaponCameraFlag(m, c, r); }
void gamecore_sub_013A5C88_0x13a5c88(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a5c88u); e.si(2, nb::gamecore_sub_013A5C88(e.i(4), e.i(29))); }
void a6ad::gamecore_sub_013A5CC8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a5cc8u); e.si(2, nb::gamecore_sub_013A5CC8()); }
void gamecore_sub_013A5CC8_0x13a5cc8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gamecore_sub_013A5CC8(m, c, r); }
void gamecore_sub_013A5D00_0x13a5d00(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a5d00u); float r1; e.si(2, nb::gamecore_sub_013A5D00(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_013A5D38_0x13a5d38(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a5d38u); float r1; e.si(2, nb::gamecore_sub_013A5D38(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_013A5D70_0x13a5d70(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a5d70u); e.sl(2, nb::gamecore_sub_013A5D70(e.i(4), e.i(29))); }
void gamecore_sub_013A5DE0_0x13a5de0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a5de0u); float r1; e.si(2, nb::gamecore_sub_013A5DE0(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::gamecore_sub_013A6158(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a6158u); nb::gamecore_sub_013A6158(e.i(4), e.i(29)); }
void gamecore_sub_013A6158_0x13a6158(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013A6158(m, c, r); }
void lift_d1::gamecore_sub_013A6D88(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a6d88u); nb::gamecore_sub_013A6D88(e.i(4), e.i(29)); }
void gamecore_sub_013A6D88_0x13a6d88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013A6D88(m, c, r); }
void lift_d1::SCRSetupMissile1(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a6f18u); e.si(2, nb::SCRSetupMissile1(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void SCRSetupMissile1_0x13a6f18(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRSetupMissile1(m, c, r); }
void a6ad::gamecore_sub_013A6FB0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a6fb0u); e.si(2, nb::gamecore_sub_013A6FB0(e.i(4))); }
void gamecore_sub_013A6FB0_0x13a6fb0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gamecore_sub_013A6FB0(m, c, r); }
void a7ad::gamecore_sub_013A6FE0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a6fe0u); e.si(2, nb::gamecore_sub_013A6FE0(e.i(4), e.i(29))); }
void gamecore_sub_013A6FE0_0x13a6fe0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_013A6FE0(m, c, r); }
void lift_d1::gamecore_sub_013A70D0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a70d0u); e.si(2, nb::gamecore_sub_013A70D0(e.i(4), e.i(29))); }
void gamecore_sub_013A70D0_0x13a70d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013A70D0(m, c, r); }
void lift_d1::gamecore_sub_013A7118(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a7118u); float r1; e.si(2, nb::gamecore_sub_013A7118(e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_013A7118_0x13a7118(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013A7118(m, c, r); }
void lift_d1::nico_missile1start(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a7180u); nb::nico_missile1start(e.i(4), e.i(29)); }
void nico_missile1start_0x13a7180(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_missile1start(m, c, r); }
void lift_d1::CalcFootVec(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a7218u); nb::CalcFootVec(e.i(4), e.i(5), e.i(6), e.i(7)); }
void CalcFootVec_0x13a7218(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CalcFootVec(m, c, r); }
void a6ad::CalcFootPos(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a7298u); float r1; e.sl(2, nb::CalcFootPos(e.i(4), e.i(5), e.i(6), e.i(7), r1)); e.sf(0, r1); }
void CalcFootPos_0x13a7298(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::CalcFootPos(m, c, r); }
void a6ad::CalcDistancePointAnd2Point(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a7318u); e.sf(0, nb::CalcDistancePointAnd2Point(e.i(4), e.i(5), e.i(6), e.i(29))); }
void CalcDistancePointAnd2Point_0x13a7318(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::CalcDistancePointAnd2Point(m, c, r); }
void lift_d1::CalcDistancePointAndLine(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a7408u); e.sf(0, nb::CalcDistancePointAndLine(e.i(4), e.i(5), e.i(6))); }
void CalcDistancePointAndLine_0x13a7408(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CalcDistancePointAndLine(m, c, r); }
void lift_d1::MVHIST_Init(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a74b0u); nb::MVHIST_Init(e.i(4)); }
void MVHIST_Init_0x13a74b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::MVHIST_Init(m, c, r); }
void lift_d1::DirectTurn_Reset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a75f8u); nb::DirectTurn_Reset(e.i(4)); }
void DirectTurn_Reset_0x13a75f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::DirectTurn_Reset(m, c, r); }
void IsTouchableObj_0x13a7608(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a7608u); e.si(2, nb::IsTouchableObj(e.i(4), e.i(5), e.f(12), e.f(13), e.f(14), e.i(29))); }
void lift_d1::nico_nargaBossStart(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a76e8u); nb::nico_nargaBossStart(e.i(29)); }
void nico_nargaBossStart_0x13a76e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_nargaBossStart(m, c, r); }
void lift_d1::SCRConditionNaragaBodyRot(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a7828u); float r1; e.si(2, nb::SCRConditionNaragaBodyRot(e.i(4), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionNaragaBodyRot_0x13a7828(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionNaragaBodyRot(m, c, r); }
void lift_d1::gamecore_sub_013A7CD8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a7cd8u); nb::gamecore_sub_013A7CD8(e.i(4), e.i(29)); }
void gamecore_sub_013A7CD8_0x13a7cd8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013A7CD8(m, c, r); }
void lift_d1::gamecore_sub_013A7E20(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a7e20u); e.si(2, nb::gamecore_sub_013A7E20(e.i(4), e.i(29))); }
void gamecore_sub_013A7E20_0x13a7e20(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013A7E20(m, c, r); }
void lift_d1::gamecore_sub_013A7E58(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a7e58u); float r1; e.si(2, nb::gamecore_sub_013A7E58(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_013A7E58_0x13a7e58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013A7E58(m, c, r); }
void lift_d1::gamecore_sub_013A7EC8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a7ec8u); nb::gamecore_sub_013A7EC8(e.i(4), e.i(29)); }
void gamecore_sub_013A7EC8_0x13a7ec8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013A7EC8(m, c, r); }
void SCRFuncNargaWallCheckMain_0x13a7f88(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a7f88u); e.sl(2, nb::SCRFuncNargaWallCheckMain(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29))); }
void lift_d1::SCRConditionNargaWallCheck2(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a8258u); e.si(2, nb::SCRConditionNargaWallCheck2(e.i(4), e.f(12), e.i(29))); }
void SCRConditionNargaWallCheck2_0x13a8258(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionNargaWallCheck2(m, c, r); }
void lift_d1::SCRFuncNargaSetWallAttainPos(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a8378u); e.si(2, nb::SCRFuncNargaSetWallAttainPos(e.i(4), e.f(12), e.i(29))); }
void SCRFuncNargaSetWallAttainPos_0x13a8378(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncNargaSetWallAttainPos(m, c, r); }
void lift_d1::SCRFuncNargaSetWallAttainDir(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a8418u); e.si(2, nb::SCRFuncNargaSetWallAttainDir(e.i(4), e.i(29))); }
void SCRFuncNargaSetWallAttainDir_0x13a8418(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncNargaSetWallAttainDir(m, c, r); }
void a7ad::SCRFuncNargaFloatMain(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a84b0u); e.si(2, nb::SCRFuncNargaFloatMain(e.i(4), e.f(12), e.f(13), e.f(14), e.i(29))); }
void SCRFuncNargaFloatMain_0x13a84b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncNargaFloatMain(m, c, r); }
void a7ad::SCRFuncNargaSetPlayerDamage(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a8538u); e.si(2, nb::SCRFuncNargaSetPlayerDamage(e.i(4), e.i(5), e.i(29))); }
void SCRFuncNargaSetPlayerDamage_0x13a8538(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncNargaSetPlayerDamage(m, c, r); }
void lift_d1::SCRFuncNargaSetPlayerAttainmentPos(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a8560u); e.si(2, nb::SCRFuncNargaSetPlayerAttainmentPos(e.i(4), e.f(12), e.i(29))); }
void SCRFuncNargaSetPlayerAttainmentPos_0x13a8560(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncNargaSetPlayerAttainmentPos(m, c, r); }
void a7ad::SCRConditionNargaWallCheck(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a8668u); e.si(2, nb::SCRConditionNargaWallCheck(e.i(4), e.i(5), e.i(29))); }
void SCRConditionNargaWallCheck_0x13a8668(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionNargaWallCheck(m, c, r); }
void a7ad::SCRConditionNargaPlayerDamage(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a8698u); e.si(2, nb::SCRConditionNargaPlayerDamage(e.i(4), e.i(29))); }
void SCRConditionNargaPlayerDamage_0x13a8698(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionNargaPlayerDamage(m, c, r); }
void SCRFuncNargaWayVolumeMain_0x13a86c0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a86c0u); e.si(2, nb::SCRFuncNargaWayVolumeMain(e.i(4), e.i(9), e.i(29))); }
void a7ad::SCRConditionNargaWallNear(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a8788u); e.si(2, nb::SCRConditionNargaWallNear(e.i(4), e.l(8), e.l(9), e.i(29))); }
void SCRConditionNargaWallNear_0x13a8788(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionNargaWallNear(m, c, r); }
void lift_d1::SCRConditionNargaStruggleStart(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a87d0u); float r1; e.si(2, nb::SCRConditionNargaStruggleStart(e.i(4), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionNargaStruggleStart_0x13a87d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionNargaStruggleStart(m, c, r); }
void a6ad::SCRFuncNargaPlayerStop(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a8970u); nb::SCRFuncNargaPlayerStop(); }
void SCRFuncNargaPlayerStop_0x13a8970(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRFuncNargaPlayerStop(m, c, r); }
void lift_d1::constructor_nico_sight_on(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a8978u); nb::constructor_nico_sight_on(e.i(4)); }
void constructor_nico_sight_on_0x13a8978(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::constructor_nico_sight_on(m, c, r); }
void lift_d1::gamecore_sub_013A8BB8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a8bb8u); nb::gamecore_sub_013A8BB8(e.i(4), e.i(5), e.f(12), e.i(29)); }
void gamecore_sub_013A8BB8_0x13a8bb8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013A8BB8(m, c, r); }
void lift_d1::gamecore_sub_013A8D58(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a8d58u); nb::gamecore_sub_013A8D58(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29)); }
void gamecore_sub_013A8D58_0x13a8d58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013A8D58(m, c, r); }
void lift_d1::gamecore_sub_013A9060(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a9060u); e.sf(0, nb::gamecore_sub_013A9060(e.i(4), e.i(5), e.f(12), e.f(13), e.i(29))); }
void gamecore_sub_013A9060_0x13a9060(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013A9060(m, c, r); }
void lift_d1::gamecore_sub_013A93A8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a93a8u); e.sf(0, nb::gamecore_sub_013A93A8(e.i(4), e.i(5), e.f(12), e.f(13), e.i(29))); }
void gamecore_sub_013A93A8_0x13a93a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013A93A8(m, c, r); }
void lift_d1::doit_nico_sight_on(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a9508u); nb::doit_nico_sight_on(e.i(4), e.f(12), e.f(13), e.f(14), e.i(29)); }
void doit_nico_sight_on_0x13a9508(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::doit_nico_sight_on(m, c, r); }
void lift_d1::gamecore_sub_013A9710(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a9710u); nb::gamecore_sub_013A9710(e.i(4), e.f(12), e.f(13), e.i(29)); }
void gamecore_sub_013A9710_0x13a9710(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013A9710(m, c, r); }
#endif
