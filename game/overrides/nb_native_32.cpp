// nb_native_32.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// st_WaitGPFinish (0x1353f18)
void st_WaitGPFinish(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const uint64_t w1 = sx64(n1) + g::u64_01465648;
    if ((int64_t)g::u64_01465648 >= (int64_t)w1)
        return;
    do
    {
        tick(32);
        uint32_t nd{};
        float xd{};
        slot::scrRun(fr, xd, nd, 0x1353f58u);
    } while ((int64_t)at<uint64_t>(g::a_01465648) < (int64_t)w1);
}

// parseHydeObject (0x1353f80)
float parseHydeObject(int32_t n1, int32_t n2, int32_t n3, uint64_t w1, uint32_t n4, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t nd{}, p1{}, n7{}, p2{}, p3{}, p4{}, n15{}, p5{}, p6{};
    float x1{}, x2{};
    int32_t n5{}, n6{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n16{}, n18{}, n17{}, n19{}, n20{}, n21{};
    uint64_t w2{}, w3{}, w4{}, w5{}, w6{}, w7{}, w8{};
    p1 = slot::GetLayoutClass(n1, fr, x1, nd, 0x1353fc4u);
    if (p1 == 0)
        return x1;
    if (n3 == 0)
    {
        n5 = n2;
        n6 = n3 - 1;
    }
    else
    {
        n7 = at<int32_t>(n2);
        n8 = n2;
        n6 = n3 - 1;
        for (;;)
        {
            tick(32);
            n9 = n7 & 0x3ffffu;
            p2 = n9 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n8 - n9));
            if (p2 == 0)
                p3 = 0;
            else if (p2 == at<int32_t>(g::a_001e0ed4))
                p3 = 0;
            else
                p3 = at<int32_t>(p2 + 16) + (n7 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
            if (p3 != 0 && at<int32_t>(p3 + 8) == n1)
            {
                n10 = 1;
                n5 = n8 + 8;
                n11 = 262143;
                n12 = -1;
                n13 = g::a_001e0ed4;
                goto L_1354068;
            }
            if (n6 - 1 == -1)
            {
                n5 = n8 + 8;
                n6 -= 1;
                n11 = 262143;
                n12 = -1;
                n13 = g::a_001e0ed4;
                break;
            }
            n7 = at<int32_t>(n8 + 8);
            n8 += 8;
            n6 -= 1;
        }
    }
    n10 = 0;
L_1354068:;
    if (n10 == 0)
        n14 = p1 + 268;
    else
    {
        p4 = at<int32_t>(p1 + 324);
        if (p4 == 0)
            n14 = p1 + 268;
        else
        {
            w2 = w1 & 1ull;
            if (n4 != 7)
            {
                w3 = w2 << 6;
                w4 = w2 << 5;
                w5 = w2 << 7;
                n15 = n4;
                n16 = 0;
                for (;;)
                {
                    tick(32);
                    if ((n15 & 1) != 0)
                    {
                        if (n16 == 1)
                        {
                            p5 = at<int32_t>(p1 + 324);
                            at<uint64_t>(p5 + 608) = at<uint64_t>(p5 + 608) & 0xffffffffffffff7full | w5;
                            if (at<int32_t>(p1 + 384) == 0)
                                goto L_13541c8;
                            w6 = at<uint64_t>(at<int32_t>(p1 + 324) + 608);
                            if ((w6 & 0x80ull) != 0ull)
                                n18 = at<int32_t>(p1 + 376);
                            else
                            {
                                if ((w6 & 0x10ull) != 0ull)
                                    goto L_13541c8;
                                n18 = at<int32_t>(p1 + 376);
                            }
                            tick(8);
                            x2 = SetClothAccessSwitch_SystemSetting(n18, (int32_t)(w1 < 1ull), n5, n6, n11, n12, n13, n17, x1, fr);
                            x1 = x2;
                            goto L_13541c8;
                        }
                        if (n16 >= 2)
                        {
                            if (n16 != 2)
                                goto L_13541c8;
                            p6 = at<int32_t>(p1 + 324);
                            w7 = at<uint64_t>(p6 + 608) & 0xffffffffffffffbfull | w3;
                        }
                        else
                        {
                            if (n16 != 0)
                                goto L_13541c8;
                            p6 = at<int32_t>(p1 + 324);
                            w7 = at<uint64_t>(p6 + 608) & 0xffffffffffffffdfull | w4;
                        }
                        at<uint64_t>(p6 + 608) = w7;
                    }
L_13541c8:;
                    if (n16 + 1 >= 3)
                        break;
                    n15 = n4 >> (n16 + 1 & 0x1fu);
                    n16 += 1;
                }
                n14 = p1 + 268;
            }
            else
            {
                at<uint64_t>(p4 + 608) = at<uint64_t>(p4 + 608) & 0xffffffffffffffefull | (w1 & 1ull) << 4;
                if (at<int32_t>(p1 + 384) == 0)
                    n14 = p1 + 268;
                else
                {
                    w8 = at<uint64_t>(at<int32_t>(p1 + 324) + 608);
                    if ((w8 & 0x10ull) == 0ull)
                    {
                        if ((w8 & 0x80ull) != 0ull)
                        {
                            n14 = p1 + 268;
                            goto L_1354204;
                        }
                        n19 = at<int32_t>(p1 + 376);
                    }
                    else
                        n19 = at<int32_t>(p1 + 376);
                    tick(8);
                    SetClothAccessSwitch_SystemSetting(n19, (int32_t)(w1 < 1ull), n5, n6, n11, n12, n13, slot::reg(11), x1, fr);
                    n14 = p1 + 268;
                }
            }
        }
    }
L_1354204:;
    for (;;)
    {
        tick(32);
        tick(8);
        n20 = GetTwoWayLinkNext(n14);
        if (n20 == 0)
            return 0.0f;
        tick(8);
        n21 = GetTwoWayLinkData(n20);
        tick(8);
        parseHydeObject(n21, n2, n3, w1, n4, fr);
        n14 = n20;
    }
}

// gamecore_sub_01354248 (0x1354248)
void gamecore_sub_01354248(int32_t n1, gptr<S1105> p1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    g::i32_014657fc = 1;
    tick(8);
    gameflowSheetMgrAllReqWait(fr);
    tick(8);
    lib::memset(g::a_01465df0, 0, 8);
    g::i32_011e3ea0 = n1;
    g::i32_011e3ea4 = n4;
    tick(8);
    stagemanager_loadstagecore(g::a_001e0c88, n1, n3, 0, 0, 0, 0.0f, fr);
    if (p1 != 0)
    {
        tick(8);
        bgmChangeVol(p1, 5e+01f, 2.0f);
    }
    tick(8);
    gameflowSheetMgrAllReqWait(fr);
    int32_t n6{};
    uint32_t nd{};
    if (n2 == 0)
        n6 = 0;
    else
    {
        for (;;)
        {
            tick(32);
            tick(8);
            float x1{};
            n6 = bgmStandby(n2, 0, 0, 0, x1, fr);
            if (n6 != 0)
                break;
            slot::scrRun(fr, x1, nd, 0x1354328u);
        }
    }
    tick(8);
    initPauseMenuMap();
    float xd{};
    if (p1 != 0)
    {
        tick(8);
        bgmStop(p1, fr, 0.5f);
        for (;;)
        {
            tick(32);
            tick(8);
            const int32_t n7 = bgmStopChk(at<int32_t>(fr));
            if (n7 != 0)
                break;
            slot::scrRun(fr, xd, nd, 0x1354380u);
        }
    }
    if (n5 != 0)
    {
        tick(8);
        bootMemoryCardSaveScript(at<int32_t>(linked<0x1354394u, 0x135439cu>()), 0, fr);
        const float x2 = fin(g::f32_014657b8);
        if (x2 - x2 < 2.0f)
        {
            do
            {
                tick(32);
                slot::scrRun(fr, xd, nd, 0x13543d0u);
            } while (fin(g::f32_014657b8) - x2 < 2.0f);
        }
    }
    tick(8);
    gameflowSheetMgrAllReqWait(fr);
    if (n6 != 0)
    {
        tick(8);
        bgmPlay(n6, 1e+02f);
    }
    const uint32_t n8 = at<int32_t>(g::a_01465df0);
    g::i32_014657fc = 0;
    at<int32_t>(g::a_01465df0) = n8 | 1;
    tick(8);
    fadeIn(0, 0, 0, 0, 0, 0, 0, 3.0f, fr);
    uint32_t n9 = at<int32_t>(g::a_01465df0);
    while ((n9 >> 1 & 1) == 0)
    {
        tick(32);
        slot::scrRun(fr, xd, nd, 0x1354440u);
        n9 = g::i32_01465df0;
    }
    if (n6 != 0)
    {
        tick(8);
        bgmStop(n6, 0, 1e+01f);
    }
    if (n4 == 0)
    {
        tick(8);
        bgmEnvTickProckMask(0);
    }
    tick(8);
    int32_t n11{}, n12{}, n10{}, n13{};
    stagemanager_unloadstagecore(n1, n10, n11, n12, n13, fr);
}

// st_jumphokoraflow (0x13544c0)
void st_jumphokoraflow(uint32_t sp)
{
    const uint32_t fr = sp - 64;
    tick(8);
    const uint32_t p1 = bossStatGetDeadBoss();
    uint32_t nd{};
    float xd{};
    slot::isysGetThisSubThread(xd, nd, 0x13544f4u);
    slot::scrInit(xd, nd, 0x13544fcu);
    tick(8);
    bgmEnvTickProckMask(1);
    float x1{};
    const int32_t n1 = slot::_gameFlagChk(27, x1, nd, 0x135450cu);
    int32_t n2{};
    if (n1 != 0)
        n2 = 0;
    else
    {
        const uint32_t n3 = at<int32_t>(p1 + 152);
        const int32_t n4 = n3 & 0x3ffffu;
        const uint32_t p2 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 + 152 - n4));
        int32_t n5{};
        if (p2 != 0 && p2 != g::i32_001e0ed4)
            n5 = at<int32_t>(p2 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
        else
            n5 = 0;
        if (n5 == 0)
            n2 = 0;
        else
        {
            for (;;)
            {
                tick(32);
                tick(8);
                n2 = bgmStandby(n5, 0, 0, 0, x1, fr);
                if (n2 != 0)
                    break;
                slot::scrRun(fr, x1, nd, 0x1354590u);
            }
            tick(8);
            bgmPlay(n2, 0.0f);
            tick(8);
            bgmChangeVol(n2, 1e+02f, 0.5f);
        }
    }
    tick(8);
    int32_t n6{};
    PauseGame(1, sx64(n6));
    const int32_t n7 = slot::_gameFlagChk(27, xd, nd, 0x13545e4u);
    if (n7 != 0)
    {
        tick(8);
        fadeOut(1, 0, 2.0f, fr);
    }
    else
    {
        g::i32_01465de8 = 0;
        tick(8);
        setNowLoadingEffectDisplayFlagHokoraBack(1, g::a_01465de8, 1, fr);
    }
    tick(8);
    const int32_t n8 = get_main_cameraman();
    const uint32_t p3 = linked<0x1354628u, 0x1354634u>();
    tick(8);
    compel_end_lws_movie_mode_game_camera(n8, fr);
    tick(8);
    setDefaultFsEffect();
    tick(8);
    PauseStageBoundaryManager(0);
    tick(8);
    SetStageManagerAreaPreload(p1 == at<int32_t>(p3) ? 0 : 45, fr);
    tick(8);
    SetupStageManagerWithVariationId(1, (int32_t)((p1 ^ at<int32_t>(p3)) != 0), fr);
    tick(8);
    setDemoBar(1.0f, 2.0f);
    tick(8);
    gameModeSet(1);
    tick(8);
    PauseCamFinalizer(1);
    const int32_t n9 = slot::SCRGetFirstObj(g::a_01465900, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13546a0u);
    tick(8);
    ResetObject(n9, fr);
    tick(8);
    CharaCtrlResetPlayableCtrlStatus(n9, fr);
    tick(8);
    mapLogReset(0, 0, 0, 0, 0, 0, fr);
    tick(8);
    gameflowSheetMgrAllReqWait(fr);
    g::i32_01465de8 = 1;
    tick(8);
    gStatLoadPlayerAccessories(fr);
    tick(8);
    setNowLoadingMessageDisplayFlag(0, 0, 0, 0, 0, 0, fr);
    const uint32_t n10 = slot::_gameFlagChk(27, xd, nd, 0x13546e0u);
    int32_t n11 = (int32_t)(n10 == 0);
    tick(8);
    _gameFlagSet(27);
    if (!(p1 != at<int32_t>(p3)))
    {
        tick(8);
        gamecore_sub_01354248(24, n2, at<int32_t>(linked<0x13546f8u, 0x1354700u>()), 0, 1, n11, fr);
        tick(8);
        PauseStageBoundaryManager(0);
        tick(8);
        gameflowSheetMgrAllReqWait(fr);
        tick(8);
        SetStageManagerAreaPreload(45, fr);
        tick(8);
        SetupStageManagerWithVariationId(1, 1, fr);
        tick(8);
        PauseCamFinalizer(1);
        tick(8);
        gameflowSheetMgrAllReqWait(fr);
        n2 = 0;
        n11 = 0;
    }
    const uint32_t n12 = at<int32_t>(p1 + 156);
    const int32_t n13 = n12 & 0x3ffffu;
    const uint32_t p4 = n13 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 + 156 - n13));
    int32_t n14{};
    if (p4 != 0 && p4 != g::i32_001e0ed4)
        n14 = at<int32_t>(p4 + 16) + (n12 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    else
        n14 = 0;
    tick(8);
    gamecore_sub_01354248(at<int32_t>(p1 + 148), n2, n14, 45, 0, n11, fr);
    tick(8);
    _gameFlagCls(27);
    const int32_t n15 = at<uint16_t>(p1 + 162);
    int32_t n16{};
    if (at<int16_t>(p1 + 162) == 0)
        n16 = at<int32_t>(p1 + 32);
    else
    {
        const int32_t n17 = g::i32_01465df4;
        if (n17 == 0)
            n16 = at<int32_t>(p1 + 32);
        else if (!(n17 < at<int16_t>(p1 + 160)))
            n16 = at<int32_t>(p1 + 32);
        else
        {
            const uint32_t n18 = at<int32_t>(p1 + 164);
            const int32_t n19 = n18 & 0x3ffffu;
            const uint32_t p5 = n19 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 + 164 - n19));
            int32_t n20{};
            if (p5 != 0 && p5 != g::i32_001e0ed4)
                n20 = at<int32_t>(p5 + 16) + (n18 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
            else
                n20 = 0;
            tick(8);
            gamecore_sub_01354248((int16_t)n15, 0, n20, 45, 0, 0, fr);
            n16 = at<int32_t>(p1 + 32);
        }
    }
    if (n16 != 0)
    {
        tick(8);
        _gameFlagSet(n16);
    }
    tick(8);
    setDefaultFsEffect();
    tick(8);
    const int32_t n21 = get_main_cameraman();
    const int32_t n22 = slot::get_game_camera(n21, xd, nd, 0x13548b8u);
    tick(8);
    end_stream_lws_movie_playing_game_camera(n22);
    if (g::i32_01465df4 != 0)
    {
        const int32_t n23 = slot::SCRGetFirstObj(g::a_01465900, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13548dcu);
        const int32_t n24 = slot::SCRGetFirstObj(g::a_01465904, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13548e8u);
        slot::gameflowSetPos(n23, at<float>(p1 + 116), at<float>(p1 + 120), at<float>(p1 + 124), 0.0f, at<float>(p1 + 128), 0.0f, fr, xd, nd, 0x135490cu);
        slot::gameflowSetPos(n24, at<float>(p1 + 132), at<float>(p1 + 136), at<float>(p1 + 140), 0.0f, at<float>(p1 + 144), 0.0f, fr, xd, nd, 0x135492cu);
        slot::scrRun(fr, xd, nd, 0x1354934u);
        tick(8);
        const int32_t n25 = get_main_cameraman();
        const int32_t n26 = slot::get_game_camera(n25, xd, nd, 0x1354944u);
        tick(8);
        reset_game_camera(n26);
        slot::scrRun(fr, xd, nd, 0x1354954u);
    }
    tick(8);
    PauseCamFinalizer(0);
    tick(8);
    setDemoBar(0.0f, 2.0f);
    gameModeCls(1);
}

// gamecore_sub_013549F0 (0x13549f0)
void gamecore_sub_013549F0(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    int32_t n8 = slot::isysGroupForFirst(g::a_014658c8, 0, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x1354a1cu);
    int32_t n9{};
    if (n8 == 0)
        n9 = 0;
    else
    {
        n9 = at<int32_t>(n8);
        for (;;)
        {
            tick(32);
            slot::isysRequestDeleteObj(n9, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1354a38u);
            const int32_t n10 = slot::isysGroupForNext(n8, xd, nd, 0x1354a44u);
            if (n10 == 0)
                break;
            n9 = at<int32_t>(n10);
            n8 = n10;
        }
    }
    if (n9 != 0)
        slot::isysGroupForExit(n9, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1354a60u);
    int32_t n11 = slot::isysGroupForFirst(g::a_014658cc, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1354a74u);
    int32_t n12{};
    if (n11 == 0)
        n12 = 0;
    else
    {
        n12 = at<int32_t>(n11);
        for (;;)
        {
            tick(32);
            slot::isysRequestDeleteObj(n12, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1354a90u);
            const int32_t n13 = slot::isysGroupForNext(n11, xd, nd, 0x1354a9cu);
            if (n13 == 0)
                break;
            n12 = at<int32_t>(n13);
            n11 = n13;
        }
    }
    if (n12 != 0)
        slot::isysGroupForExit(n12, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1354ab8u);
    int32_t n14 = slot::isysGroupForFirst(n1, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1354ac4u);
    int32_t n15{};
    if (n14 == 0)
        n15 = 0;
    else
    {
        n15 = at<int32_t>(n14);
        for (;;)
        {
            tick(32);
            slot::isysRequestDeleteObj(n15, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1354ae0u);
            const int32_t n16 = slot::isysGroupForNext(n14, xd, nd, 0x1354aecu);
            if (n16 == 0)
                break;
            n15 = at<int32_t>(n16);
            n14 = n16;
        }
    }
    if (n15 != 0)
        slot::isysGroupForExit(n15, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1354b08u);
    for (;;)
    {
        tick(32);
        int32_t n17 = slot::isysGroupForFirst(n1, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1354b14u);
        int32_t n18{}, n19{};
        if (n17 == 0)
        {
            n18 = 0;
            n19 = 0;
        }
        else
        {
            int32_t n20 = 0;
            for (;;)
            {
                tick(32);
                n18 = at<int32_t>(n17);
                const int32_t n21 = slot::isysGroupForNext(n17, xd, nd, 0x1354b30u);
                if (n21 == 0)
                {
                    n19 = n20 + 1;
                    break;
                }
                n17 = n21;
                n20 += 1;
            }
        }
        if (n18 != 0)
            slot::isysGroupForExit(n18, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1354b48u);
        if (n19 == 0)
            break;
        slot::scrRun(fr, xd, nd, 0x1354b58u);
    }
    slot::scrRunM(30, fr + 32, xd, nd, 0x0u);
}

// loadObj (0x1354b78)
int32_t loadObj(gptr<S1119> p1, gptr<S3729> p2, int32_t n1, int32_t n2, int32_t n3, int32_t n4, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 128;
    uint32_t n5{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{}, nd{}, p9{}, p10{}, p11{}, p12{}, p13{}, p26{}, p27{}, p14{}, p15{}, p16{}, p17{}, p18{}, p19{}, p20{}, p21{}, p22{}, p23{}, n50{}, p24{}, p25{}, p28{}, p29{};
    int32_t n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n39{}, n69{}, n42{}, n15{}, n16{}, n40{}, n41{}, n17{}, n18{}, n67{}, n68{}, n19{}, n20{}, n21{}, n22{}, n23{}, n24{}, n55{}, n56{}, n57{}, n58{}, n25{}, n26{}, n27{}, n28{}, n29{}, n30{}, n31{}, n32{}, n33{}, n34{}, n35{}, n36{}, n37{}, n38{}, n43{}, n44{}, n45{}, n46{}, n47{}, n48{}, n49{}, n51{}, n52{}, n53{}, n54{}, n59{}, n60{}, n61{}, n66{}, n70{}, n71{}, n72{}, n63{}, n64{}, n62{}, n65{}, n73{};
    float xd{}, x2{};
    n5 = p1->i32_0000;
    n6 = n5 & 0x3ffffu;
    p3 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n6));
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        p4 = at<int32_t>(p3 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        p4 = 0;
    n7 = n5 & 0x3ffffu;
    n8 = n7 == 0 ? int32_t(0) : int32_t(at<int32_t>((uint32_t)p1 - n7));
    p5 = n8 == 0 || n8 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n8);
    if (at<int32_t>(p5 + 8) != linked<0x1354c5cu, 0x1354c64u>())
    {
        n9 = n5 & 0x3ffffu;
        n10 = n9 == 0 ? int32_t(0) : int32_t(at<int32_t>((uint32_t)p1 - n9));
        p6 = n10 == 0 || n10 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n10);
        if (at<int32_t>(p6 + 8) != linked<0x1354d24u, 0x1354d2cu>())
        {
            n11 = n5 & 0x3ffffu;
            n12 = n11 == 0 ? int32_t(0) : int32_t(at<int32_t>((uint32_t)p1 - n11));
            p7 = n12 == 0 || n12 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n12);
            if (at<int32_t>(p7 + 8) != linked<0x1354d94u, 0x1354d9cu>())
            {
                n13 = n5 & 0x3ffffu;
                n14 = n13 == 0 ? int32_t(0) : int32_t(at<int32_t>((uint32_t)p1 - n13));
                p8 = n14 == 0 || n14 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n14);
                if (!(at<int32_t>(p8 + 8) != linked<0x1354e44u, 0x1354e4cu>()))
                {
                    n39 = slot::_isysCreateObj(n1, 28, 96, 0, g::a_01431c30, 16, n5, p1, fr, xd, nd, 0x1354e78u);
                    if (n39 == 0)
                        goto L_13557a4;
                    tick(8);
                    n69 = initISysPathObj(n39, p2, p4, at<int32_t>(p4 + 12));
                    if (n69 == 0)
                    {
                        n42 = 0;
                        goto L_135573c;
                    }
                    slot::isysAddGroupWithLinkParam(n39, (at<int32_t>(p4 + 12) << 2) + g::a_0146593c, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1354ebcu);
                    n42 = 0;
                    goto L_135573c;
                }
                n15 = n5 & 0x3ffffu;
                n16 = n15 == 0 ? int32_t(0) : int32_t(at<int32_t>((uint32_t)p1 - n15));
                p9 = n16 == 0 || n16 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n16);
                if (!(at<int32_t>(p9 + 8) != linked<0x1354efcu, 0x1354f04u>()))
                {
                    if (n3 != 0)
                    {
                        n39 = 0;
                        n40 = n5;
                        n41 = p1;
                        n42 = 0;
                        goto L_135573c;
                    }
                    tick(8);
                    n39 = initLayoutObj(g::a_01467ff8, n1, p4, p2, fr);
                    n42 = 0;
                    goto L_135573c;
                }
                n17 = n5 & 0x3ffffu;
                n18 = n17 == 0 ? int32_t(0) : int32_t(at<int32_t>((uint32_t)p1 - n17));
                p10 = n18 == 0 || n18 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n18);
                if (!(at<int32_t>(p10 + 8) != linked<0x1354f6cu, 0x1354f74u>()))
                {
                    n67 = slot::GetGeometryPointerObject(p2->i32_0020, xd, nd, 0x1354f88u);
                    n68 = at<int32_t>(p4 + 20);
                    if (n68 == 0)
                        n68 = g::a_01356588;
                    tick(8);
                    n39 = initAliasLayoutObj(n1, p4, p2, n68, n67, n4, 1, fr);
                    n42 = 0;
                    goto L_135573c;
                }
                n19 = n5 & 0x3ffffu;
                n20 = n19 == 0 ? int32_t(0) : int32_t(at<int32_t>((uint32_t)p1 - n19));
                p11 = n20 == 0 || n20 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n20);
                if (at<int32_t>(p11 + 8) != linked<0x1354ff4u, 0x1354ffcu>())
                {
                    n21 = n5 & 0x3ffffu;
                    n22 = n21 == 0 ? int32_t(0) : int32_t(at<int32_t>((uint32_t)p1 - n21));
                    p12 = n22 == 0 || n22 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n22);
                    if (at<int32_t>(p12 + 8) != linked<0x13550acu, 0x13550b4u>())
                    {
                        n23 = n5 & 0x3ffffu;
                        n24 = n23 == 0 ? int32_t(0) : int32_t(at<int32_t>((uint32_t)p1 - n23));
                        p13 = n24 == 0 || n24 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n24);
                        if (!(at<int32_t>(p13 + 8) != linked<0x135519cu, 0x13551a4u>()))
                        {
                            n55 = n5 & 0x3ffffu;
                            p26 = n55 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n55));
                            if (p26 == 0)
                                p27 = 0;
                            else
                                p27 = p26 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p26 + 16));
                            n56 = (uint32_t)at<int32_t>(p27 + 20) >> 15 & 1;
                            if (n56 == 0)
                                n57 = at<int32_t>(p27 + 112);
                            else
                            {
                                if (n3 != 0)
                                {
                                    n39 = 0;
                                    n40 = n5;
                                    n41 = p1;
                                    n42 = 0;
                                    goto L_135573c;
                                }
                                n57 = at<int32_t>(p27 + 112);
                            }
                            if (n57 == 0)
                                n57 = g::a_013cfa18;
                            at<int32_t>(fr) = 1;
                            tick(8);
                            n39 = initScriptAnimationObj(n2, g::a_014658d4, n57, n1, p4, n56 == 0 ? n3 : 0, p2, n4, fr, xd);
                            if (n39 == 0)
                                goto L_13557a4;
                            n58 = g::a_014658c8;
                            goto L_135525c;
                        }
                        n25 = n5 & 0x3ffffu;
                        n26 = n25 == 0 ? int32_t(0) : int32_t(at<int32_t>((uint32_t)p1 - n25));
                        p14 = n26 == 0 || n26 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n26);
                        if (!(at<int32_t>(p14 + 8) != linked<0x13552acu, 0x13552b4u>()))
                        {
                            tick(8);
                            n39 = initLightObj(n1, p4, p2, fr, xd);
                            n42 = 0;
                            goto L_135573c;
                        }
                        n27 = n5 & 0x3ffffu;
                        n28 = n27 == 0 ? int32_t(0) : int32_t(at<int32_t>((uint32_t)p1 - n27));
                        p15 = n28 == 0 || n28 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n28);
                        if (!(at<int32_t>(p15 + 8) != linked<0x135530cu, 0x1355314u>()))
                        {
                            tick(8);
                            n39 = initAmbientLightObj(n1, p4, n5, p1, fr, xd);
                            n42 = 0;
                            goto L_135573c;
                        }
                        n29 = n5 & 0x3ffffu;
                        n30 = n29 == 0 ? int32_t(0) : int32_t(at<int32_t>((uint32_t)p1 - n29));
                        p16 = n30 == 0 || n30 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n30);
                        if (!(at<int32_t>(p16 + 8) != linked<0x135536cu, 0x1355374u>()))
                        {
                            tick(8);
                            n39 = initScriptSpriteObj(n1, p4, 0, 0, n4, 1, fr, xd);
                            n42 = 0;
                            goto L_135573c;
                        }
                        n31 = n5 & 0x3ffffu;
                        n32 = n31 == 0 ? int32_t(0) : int32_t(at<int32_t>((uint32_t)p1 - n31));
                        p17 = n32 == 0 || n32 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n32);
                        if (!(at<int32_t>(p17 + 8) != linked<0x13553dcu, 0x13553e4u>()))
                        {
                            tick(8);
                            n39 = initScriptSpriteMenuObj(n1, p4, 0, 0, n4, 1, fr, xd);
                            n42 = 0;
                            goto L_135573c;
                        }
                        n33 = n5 & 0x3ffffu;
                        n34 = n33 == 0 ? int32_t(0) : int32_t(at<int32_t>((uint32_t)p1 - n33));
                        p18 = n34 == 0 || n34 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n34);
                        if (at<int32_t>(p18 + 8) != linked<0x135544cu, 0x1355454u>())
                        {
                            n35 = n5 & 0x3ffffu;
                            n36 = n35 == 0 ? int32_t(0) : int32_t(at<int32_t>((uint32_t)p1 - n35));
                            p19 = n36 == 0 || n36 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n36);
                            if (at<int32_t>(p19 + 8) != linked<0x13555d4u, 0x13555dcu>())
                            {
                                n37 = n5 & 0x3ffffu;
                                n38 = n37 == 0 ? int32_t(0) : int32_t(at<int32_t>((uint32_t)p1 - n37));
                                p20 = n38 == 0 || n38 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n38);
                                if (at<int32_t>(p20 + 8) == linked<0x1355644u, 0x135564cu>())
                                {
                                    n39 = 0;
                                    n40 = n5;
                                    n41 = p1;
                                    n42 = 0;
                                    goto L_135573c;
                                }
                                n43 = n5 & 0x3ffffu;
                                n44 = n43 == 0 ? int32_t(0) : int32_t(at<int32_t>((uint32_t)p1 - n43));
                                p21 = n44 == 0 || n44 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n44);
                                if (at<int32_t>(p21 + 8) == linked<0x135568cu, 0x1355694u>())
                                {
                                    n39 = 0;
                                    n40 = n5;
                                    n41 = p1;
                                    n42 = 0;
                                    goto L_135573c;
                                }
                                n45 = n5 & 0x3ffffu;
                                n46 = n45 == 0 ? int32_t(0) : int32_t(at<int32_t>((uint32_t)p1 - n45));
                                p22 = n46 == 0 || n46 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n46);
                                if (at<int32_t>(p22 + 8) == linked<0x13556d4u, 0x13556dcu>())
                                {
                                    n39 = 0;
                                    n40 = n5;
                                    n41 = p1;
                                    n42 = 0;
                                    goto L_135573c;
                                }
                                n47 = n5 & 0x3ffffu;
                                n48 = n47 == 0 ? int32_t(0) : int32_t(at<int32_t>((uint32_t)p1 - n47));
                                p23 = n48 == 0 || n48 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n48);
                                if (at<int32_t>(p23 + 8) != linked<0x135571cu, 0x1355724u>())
                                {
                                    n39 = 0;
                                    n40 = n5;
                                    n41 = p1;
                                    n42 = 0;
                                    goto L_135573c;
                                }
                                tick(8);
                                n49 = GetStageAreaNumberByPos(p2->p_0000, x1, fr, xd);
                                at<int32_t>(p4 + 12) = n49;
                                n39 = 0;
                                n42 = 0;
                                goto L_135573c;
                            }
                            at<float>(p4 + 188) = p2->p_0000->f32_0000;
                            at<float>(p4 + 192) = p2->p_0000->f32_0004;
                            at<float>(p4 + 196) = p2->p_0000->f32_0008;
                            n39 = 0;
                            n40 = n5;
                            n41 = p1;
                            n42 = 0;
                            goto L_135573c;
                        }
                        n50 = at<int32_t>(p4 + 4);
                        n51 = n50 & 0x3ffffu;
                        p24 = n51 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 4 - n51));
                        if (p24 != 0 && p24 != g::i32_001e0ed4)
                            p25 = at<int32_t>(p24 + 16) + (n50 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p24 + 8) + 12);
                        else
                            p25 = 0;
                        n52 = at<int32_t>(p25 + 252);
                        if (n52 == 0)
                            n52 = g::a_01356600;
                        at<int32_t>(fr) = 1;
                        tick(8);
                        n39 = initScriptLwsorientObj(g::a_014658cc, n1, p4, p2, n4, n2, n52, 0, fr);
                        if (n39 == 0)
                            goto L_13557a4;
                        slot::isysAddGroupWithLinkParam(n39, g::a_014658d4, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x135551cu);
                        n53 = at<int32_t>(p25 + 4);
                        if (n53 != 5)
                            slot::isysAddGroupWithLinkParam(n39, (n53 << 2) + g::a_014658d8, 0, 0, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1355548u);
                        if (at<int32_t>(p25 + 252) == g::a_01345298)
                        {
                            tick(8);
                            n54 = GetScriptPriorityGroup(n4);
                            tick(8);
                            _isysDeleteGroup(n39, n54, 0, fr, xd);
                            tick(8);
                            AddDefaultAIGroup(n39, 0, 0, 0, 0, fr);
                        }
                    }
                    else
                    {
                        tick(8);
                        n39 = initScriptCharObj(n1, p4, p2, n4, n2, g::a_01356588, g::a_013cfed0, 1, fr);
                        if (n39 == 0)
                            goto L_13557a4;
                        slot::isysAddGroupWithLinkParam(n39, g::a_014658d4, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1355110u);
                        n59 = at<int32_t>(p4 + 4);
                        if (n59 != 5)
                            slot::isysAddGroupWithLinkParam(n39, (n59 << 2) + g::a_014658d8, 0, 0, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x135513cu);
                        slot::isysAddGroupWithLinkParam(n39, (at<int16_t>(p4 + 8) << 2) + g::a_014658f8, 0, 0, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x135515cu);
                    }
                    if (n3 == 0)
                    {
                        n3 = n60;
                        n42 = 1;
                        goto L_135573c;
                    }
                    tick(8);
                    CharaCtrlSetOutsideScriptCtrlStatus(n39, at<int32_t>(at<int32_t>(linked<0x1355580u, 0x1355588u>()) + 4), fr);
                    n42 = 1;
                    goto L_135573c;
                }
                if (n3 != 0)
                {
                    n39 = 0;
                    n40 = n5;
                    n41 = p1;
                    n42 = 0;
                    goto L_135573c;
                }
                tick(8);
                n39 = initScriptLayoutObj(n1, p4, p2, 0, at<int8_t>(p4 + 36) < 0 ? n4 : 5, 0, 1, fr);
                if (n39 == 0)
                    goto L_13557a4;
                slot::isysAddGroupWithLinkParam(n39, g::a_014658d4, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1355060u);
                n61 = at<int32_t>(p4 + 4);
                if (n61 == 5)
                {
                    n42 = 0;
                    goto L_135573c;
                }
                n58 = (n61 << 2) + g::a_014658d8;
L_135525c:;
                n66 = n39;
            }
            else
            {
                n70 = p2->p_0000;
                at<int32_t>(fr + 36) = p4;
                at<int32_t>(fr + 32) = 0;
                n71 = n70 == 0 ? int32_t(-1) : int32_t(GetStageAreaNumberByPos(n70, x1, fr, xd));
                at<int32_t>(fr + 40) = n71;
                n72 = at<int32_t>(fr + 40);
                at<un64>(fr + 16) = at<un64>(fr + 32);
                at<int32_t>(fr + 24) = n72;
                tick(8);
                n39 = createEventScriptObj(n1, 0, fr + 16, fr, xd);
                if (n39 == 0)
                    goto L_13557a4;
                n58 = g::a_0146594c;
                n66 = n39;
            }
        }
        else
        {
            tick(8);
            n39 = createSpecialEffectObj(n1, p4, p2, fr, xd);
            if (n39 == 0)
                goto L_13557a4;
            n58 = g::a_01465950;
            n66 = n39;
        }
        slot::isysAddGroupWithLinkParam(n39, n58, 0, 0, n62, n63, n64, n65, fr, xd, nd, 0x135526cu);
        n39 = n66;
        n42 = 0;
L_135573c:;
        if (n39 == 0)
            goto L_13557a8;
        if (n2 != 0)
            slot::isysAddGroupWithLinkParam(n39, n2, 0, 0, n3, n4, n40, n41, fr, xd, nd, 0x135575cu);
        if (p2->p_0010 != 0)
        {
            slot::isysAddGroupWithLinkParam(n39, g::a_014658c4, 0, 0, n3, n4, n40, n41, fr, xd, nd, 0x135577cu);
            if (p2->p_0010 != 0)
                goto L_1355790;
        }
        if (n42 == 0)
            goto L_13557a4;
L_1355790:;
        slot::isysAddGroupWithLinkParam(n39, g::a_014658c0, 0, 0, n3, n4, n40, n41, fr, xd, nd, 0x13557a4u);
L_13557a4:;
    }
    else
    {
        n73 = n5 & 0x3ffffu;
        p28 = n73 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n73));
        if (p28 == 0)
            p29 = 0;
        else
            p29 = p28 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p28 + 16));
        n39 = at<int32_t>(p29 + 8);
        if (p29 != 0)
        {
            if (n39 != 0)
                return n39;
            slot::iosResetCpuRapCounter(2, x2, nd, 0x1354cc4u);
            tick(8);
            n39 = loadObj(p29, p2, n1, n2, n3, n4, x2, fr);
            at<int32_t>(p29 + 8) = n39;
        }
    }
L_13557a8:;
    return n39;
}

// gamecore_sub_013557D8 (0x13557d8)
int32_t gamecore_sub_013557D8(gptr<S7125> p1, gptr<S1105> p2, gptr<S4228> p3, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const uint32_t n1 = p3->i32_0000;
    const int32_t n2 = n1 & 0x3ffffu;
    const uint32_t p4 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p3 - n2));
    int32_t n3{};
    if (p4 != 0 && p4 != g::i32_001e0ed4)
        n3 = at<int32_t>(p4 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    else
        n3 = 0;
    int32_t n4{};
    if (n3 == 0)
        n4 = p2;
    else
    {
        const int32_t n5 = n1 & 0x3ffffu;
        const int32_t n6 = n5 == 0 ? int32_t(0) : int32_t(at<int32_t>((uint32_t)p3 - n5));
        const uint32_t p5 = n6 == 0 || n6 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n6);
        if (at<int32_t>(p5 + 8) != linked<0x1355894u, 0x135589cu>())
        {
            const int32_t n7 = n1 & 0x3ffffu;
            const int32_t n8 = n7 == 0 ? int32_t(0) : int32_t(at<int32_t>((uint32_t)p3 - n7));
            const uint32_t p6 = n8 == 0 || n8 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n8);
            if (at<int32_t>(p6 + 8) != linked<0x135590cu, 0x1355914u>())
                n4 = p2;
            else
            {
                const int32_t n9 = at<int32_t>(n3);
                const int32_t n10 = GetScriptAnimationClass(p2);
                if (n10 == 0)
                    n4 = GetLayoutObjChildWithName(p2, n9, fr);
                else
                    n4 = GetScriptAnimationObjChildObjWithName(p2, n9);
            }
        }
        else
        {
            uint32_t nd{};
            float xd{};
            const int32_t n11 = slot::GetSkeletonFocusNode(p3, fr, xd, nd, 0x13558b0u);
            const int32_t n12 = slot::GetCharacterClass(p2, xd, nd, 0x13558bcu);
            if (n12 != 0)
            {
                p1->i32_0000 = n11;
                return p2;
            }
            if (n11 >= 0)
            {
                p1->i32_0000 = n11;
                return p2;
            }
            n4 = p2;
        }
    }
    p1->i32_0000 = 0;
    return n4;
}

// checkReadyPlayerCollision (0x1355ea0)
void checkReadyPlayerCollision(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 224;
    uint32_t nd{};
    float xd{};
    const int32_t n7 = slot::SCRGetFirstObj(g::a_01465900, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x1355edcu);
    uint64_t w1 = vu.hget(2);
    if (n7 == 0)
    {
        vu.hset(2, w1);
        return;
    }
    int32_t n8 = g::a_01465df8;
    int32_t n9 = 0;
    for (;;)
    {
        tick(32);
        int32_t n10 = g::a_01465df8;
        int32_t n11 = 0;
        for (;;)
        {
            tick(32);
            vu.hset(2, w1);
            const uint32_t p1 = slot::GetLayoutClass(n7, fr, xd, nd, 0x1355f20u);
            const float x1 = at<float>(n8);
            const float x2 = at<float>(n10);
            at<q128>(fr + 80) = at<q128>(at<int32_t>(p1 + 308));
            const float x3 = at<float>(fr + 88);
            const float x4 = at<float>(fr + 84);
            at<float>(fr + 80) = fin(at<float>(fr + 80)) + fin(x1);
            at<float>(fr + 88) = fin(x3) + fin(x2);
            q128 q1 = at<q128>(fr + 80);
            at<float>(fr + 84) = fin(x4) + 1e+03f;
            at<q128>(fr + 96) = q1;
            at<float>(fr + 100) = fin(at<float>(fr + 100)) - 1e+03f;
            vu.hset(2, q1.hi);
            const uint32_t p2 = slot::GetCharacterClass(n7, xd, nd, 0x1355f78u);
            const uint32_t p3 = slot::GetCharacterClass(n7, xd, nd, 0x1355f84u);
            const int32_t n12 = slot::ClipCollisionDirect(fr, fr + 80, fr + 96, at<int32_t>(p2 + 3640) + (at<int16_t>(p3 + 880) << 2), fr, xd, nd, 0x1355fa4u);
            w1 = vu.hget(2);
            if (n12 != 0)
            {
                const uint64_t w2 = slot::nico_GetGeometryPointerAttr(fr, fr, xd, nd, 0x1355fb4u);
                w1 = vu.hget(2);
                if ((w2 & 0x2000000ull) == 0ull)
                {
                    if (n11 + 1 < 2)
                    {
                        n10 += 4;
                        n11 += 1;
                        continue;
                    }
                    break;
                }
            }
            vu.hset(2, w1);
            return;
        }
        if (n9 + 1 >= 2)
            break;
        n8 += 4;
        n9 += 1;
    }
    const uint32_t p4 = slot::GetLayoutClass(n7, fr, xd, nd, 0x1355fecu);
    q128 q2 = at<q128>(at<int32_t>(p4 + 308));
    at<q128>(fr + 112) = q2;
    vu.hset(2, q2.hi);
    const uint32_t p5 = slot::GetCharacterClass(n7, xd, nd, 0x1356000u);
    at<float>(fr + 116) = fin(at<float>(fr + 68)) + fin(at<float>(at<int32_t>(p5 + 856) + 20));
    w1 = q2.hi;
    vu.hset(2, w1);
}

// commonDataLoad (0x1356050)
int32_t commonDataLoad(gptr<S7129> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 96;
    const uint32_t p2 = linked<0x1356054u, 0x135605cu>();
    uint32_t nd{};
    float xd{};
    slot::sheetMgrLoadSegmentIndex(p2, 0, fr + 32, n1, n2, n3, n4, n5, fr, xd, nd, 0x1356088u);
    uint64_t w1 = vu.hget(2);
    uint64_t w2 = vu.hget(6);
    uint64_t w3 = vu.hget(7);
    uint32_t p3{};
    if ((uint32_t)(at<int32_t>(fr + 32) - 57007) < 2u)
        p3 = at<int32_t>(p2 + 16);
    else
    {
        for (;;)
        {
            tick(32);
            vu.hset(2, w1);
            vu.hset(6, w2);
            vu.hset(7, w3);
            slot::scrRun(fr, xd, nd, 0x13560b0u);
            const uint64_t w4 = vu.hget(2);
            const uint64_t w5 = vu.hget(6);
            const uint64_t w6 = vu.hget(7);
            if ((uint32_t)(at<int32_t>(fr + 32) - 57007) < 2u)
                break;
            w1 = w4;
            w2 = w5;
            w3 = w6;
        }
        p3 = at<int32_t>(p2 + 16);
    }
    const int32_t n6 = at<int32_t>(p3 + 28) & 0x3ffffu;
    const uint32_t n7 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 + 28 - n6));
    tick(8);
    const uint32_t p4 = gcGetStageData(0);
    const uint32_t n8 = at<int32_t>(p4 + 4);
    const int32_t n9 = n8 & 0x3ffffu;
    const uint32_t p5 = n9 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 4 - n9));
    int32_t n10{};
    if (p5 != 0 && p5 != g::i32_001e0ed4)
        n10 = at<int32_t>(p5 + 16) + (n8 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
    else
        n10 = 0;
    if (n10 != 0)
        slot::gamecore_sub_01355978(n10, g::a_001e0c88, 0, 4, fr, xd, nd, 0x1356180u);
    q128 q1 = g::q_001e0fd0;
    at<q128>(fr) = q1;
    at<float>(fr + 16) = 0.0f;
    at<float>(fr + 20) = 0.0f;
    at<float>(fr + 24) = 0.0f;
    at<float>(fr + 28) = 1.0f;
    q128 q2 = at<q128>(fr);
    q128 q3 = at<q128>(fr + 16);
    g::i32_01465e04 = 1;
    g::q_011e3eb0 = q2;
    g::q_011e3ec0 = q3;
    g::i32_01465e08 = -1;
    p1->i32_0000 = -1;
    vu.hset(2, q1.hi);
    vu.hset(6, q3.hi);
    vu.hset(7, q2.hi);
    return (int32_t)(n7 != 0);
}

// st_reloadtask (0x13561f0)
void st_reloadtask(uint32_t sp)
{
    const uint32_t fr = sp - 112;
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n13{}, n14{}, n15{};
    uint32_t nd{}, p1{}, p2{}, p3{}, n12{}, p4{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{};
    uint64_t w1{};
    n1 = g::i32_01465e04;
    for (;;)
    {
        tick(32);
        if (n1 != g::i32_0146595c)
            n2 = g::i32_01465e04;
        else
        {
            if (g::i32_01465e08 >= 0)
            {
                for (;;)
                {
                    tick(32);
                    tick(8);
                    n3 = fadeChkStat(2);
                    if (n3 != 0)
                        break;
                    slot::scrRun(fr, xd, nd, 0x1356268u);
                }
                n4 = g::i32_01465e08;
                n5 = slot::SCRGetFirstObj(g::a_01465900, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1356284u);
                if (n5 != 0)
                {
                    tick(8);
                    YattsukeGetSeamlessAreaCenter(fr, n4);
                    p1 = fr;
                    x1 = at<float>(p1 + 4);
                    x2 = at<float>(p1 + 8);
                    x3 = at<float>(p1 + 12);
                    x4 = g::f32_011e3eb4;
                    x5 = g::f32_011e3eb8;
                    p2 = fr;
                    at<float>(p2) = vuadd(fin(at<float>(p1)), fin(g::f32_011e3eb0));
                    at<float>(p2 + 4) = vuadd(fin(x1), fin(x4));
                    at<float>(p2 + 8) = vuadd(fin(x2), fin(x5));
                    at<float>(p2 + 12) = x3;
                    slot::ForceUnparentLayoutObj(n5, fr, xd, nd, 0x13562b8u);
                    tick(8);
                    DebugSetObjectGeometry(n5, 18759360, fr, fr);
                    tick(8);
                    n6 = get_main_cameraman();
                    n7 = slot::get_game_camera(n6, xd, nd, 0x13562dcu);
                    tick(8);
                    reset_game_camera(n7);
                }
                slot::scrRun(fr, xd, nd, 0x13562ecu);
                tick(8);
                forceLoadSeamlessStage();
                for (;;)
                {
                    tick(32);
                    n8 = slot::SeamlessStageLoadComplete(fr, xd, nd, 0x1356310u);
                    if (n8 != 0)
                        break;
                    slot::scrRun(fr, xd, nd, 0x1356308u);
                }
                g::i32_01465e04 = -1;
                goto L_1356558;
            }
            n2 = g::i32_01465e04;
        }
        if (n2 != -1)
        {
            tick(8);
            iosStopPc();
            tick(8);
            SetupStageManager(-1, fr);
            slot::sheetMgrAllReqWait(fr + 16, 0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1356340u);
            if ((uint32_t)(at<int32_t>(fr + 16) - 57007) >= 2u)
            {
                do
                {
                    tick(32);
                    slot::scrRun(fr, xd, nd, 0x1356368u);
                } while ((uint32_t)(at<int32_t>(fr + 16) - 57007) >= 2u);
            }
            tick(8);
            UnloadAllSeamlessStageObject(3, fr);
            tick(8);
            gamecore_sub_013549F0(g::a_014658d0, 0, 0, 0, 0, 0, 0, fr);
            tick(8);
            windowDeleteAllObjByGroup(1, 0, 0, 0, 0, 0, 0, fr);
            slot::seSopStageTypeAll(fr, xd, nd, 0x13563a4u);
            slot::bgmStageInit(xd, nd, 0x13563acu);
            n9 = g::i32_0146595c;
            if (n9 >= 0)
            {
                slot::sheetMgrUnloadSegmentIndex(linked<0x13563b8u, 0x13563bcu>(), n9, fr + 20, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13563c8u);
                if ((uint32_t)(at<int32_t>(fr + 20) - 57007) >= 2u)
                {
                    do
                    {
                        tick(32);
                        slot::scrRun(fr, xd, nd, 0x13563f0u);
                    } while ((uint32_t)(at<int32_t>(fr + 20) - 57007) >= 2u);
                }
            }
            tick(8);
            st_WaitGPFinish(3, fr);
            slot::sheetMgrLoadSegmentIndex(linked<0x135640cu, 0x1356410u>(), g::i32_01465e04, fr + 24, 0, 0, 0, 0, 0, fr, xd, nd, 0x1356420u);
            if ((uint32_t)(at<int32_t>(fr + 24) - 57007) < 2u)
                n10 = at<int32_t>(g::a_01465e04);
            else
            {
                do
                {
                    tick(32);
                    slot::scrRun(fr, xd, nd, 0x1356448u);
                } while ((uint32_t)(at<int32_t>(fr + 24) - 57007) >= 2u);
                n10 = at<int32_t>(g::a_01465e04);
            }
            tick(8);
            SetupStageManager(n10, fr);
            n11 = at<int32_t>(g::a_01465e04);
            g::i32_0146595c = n11;
            tick(8);
            p3 = gcGetStageData(n11);
            n12 = at<int32_t>(p3 + 4);
            n13 = n12 & 0x3ffffu;
            p4 = n13 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 + 4 - n13));
            if (p4 != 0 && p4 != g::i32_001e0ed4)
                n14 = at<int32_t>(p4 + 16) + (n12 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
            else
                n14 = 0;
            if (n14 != 0)
                slot::gamecore_sub_01355978(n14, g::a_001e0c88, g::a_014658d0, 4, fr, x6, nd, 0x13564f8u);
            tick(8);
            n15 = GetStageNumberNumber(x6, fr);
            tick(8);
            gcGetStageData(n15 == -1 ? n11 : n15);
            tick(8);
            setLightParamDefault(fr);
            tick(8);
            setFogParamDefault();
            tick(8);
            forceLoadSeamlessStage();
            if (g::i32_01465e04 != 1)
            {
                tick(8);
                fadeIn(1, 1, 0, 0, 0, 0, 0, 1.0f, fr);
            }
            at<int32_t>(g::a_01465e04) = -1;
            g::i32_01465e00 = 0;
        }
L_1356558:;
        w1 = slot::iosGetTCountExtension(xd, nd, 0x1356560u);
        g::u64_014656d8 = w1;
        slot::scrRun(fr, xd, nd, 0x1356568u);
        n1 = g::i32_01465e04;
    }
}

// st_collisionalias (0x1356588)
void st_collisionalias(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13565a4u);
    for (;;)
    {
        tick(32);
        slot::FlushCollisionWork(n1, fr, xd, nd, 0x13565b8u);
        const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13565c0u);
        if (at<int32_t>(p1 + 292) != 0)
        {
            tick(8);
            UpdateAliasLayoutObjClothGeometry(n1, fr);
            tick(8);
            getClothGeometry(n1, at<int32_t>(p1 + 404), g::f32_014657d0, g::f32_014657d4, fr);
        }
        slot::scrRun(fr, xd, nd, 0x13565f4u);
    }
}

// gamecore_sub_01356600 (0x1356600)
void gamecore_sub_01356600(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    for (;;)
    {
        tick(32);
        uint32_t nd{};
        float xd{};
        slot::scrRun(fr, xd, nd, 0x1356610u);
    }
}

// unloadObj (0x1356618)
int32_t unloadObj(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp, float &r_f0)
{
    float x9{};
    uint32_t nd{};
    const int32_t n9 = slot::isysRequestDeleteObj(n1, n2, n3, n4, n5, n6, n7, n8, x1, x2, x3, x4, x5, x6, x7, x8, sp, x9, nd, 0x0u);
    r_f0 = x9;
    return n9;
}

// getStageLayoutGeometryPointer (0x1356630)
uint64_t getStageLayoutGeometryPointer(int32_t n1, gptr<S1105> p1, gptr<S4228> p2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n2 = gamecore_sub_013557D8(fr, p1, p2, fr);
    const uint64_t w1 = SetGeometryPointerNodePosState(n1, n2, at<int32_t>(fr), g::a_001e0f40, g::a_001e0fd0);
    return w1;
}

// reloadStage (0x1356688)
int32_t reloadStage(int32_t n1, int32_t n2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(4));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(5));
    const uint32_t fr = sp - 32;
    q128 q1 = g::q_001e0fd0;
    at<q128>(fr) = q1;
    at<float>(fr + 16) = 0.0f;
    at<float>(fr + 20) = 0.0f;
    at<float>(fr + 24) = 0.0f;
    at<float>(fr + 28) = 1.0f;
    int32_t n3{};
    if (n1 == 0)
        n3 = 18743296;
    else
    {
        q128 q2 = at<q128>(fr);
        q128 q3 = at<q128>(fr + 16);
        g::i32_01465e04 = n1;
        g::i32_01465e08 = n2;
        g::q_011e3eb0 = q2;
        g::q_011e3ec0 = q3;
        w1 = q2.hi;
        w2 = q3.hi;
        n3 = 21364736;
    }
    vu.hset(3, q1.hi);
    vu.hset(4, w1);
    vu.hset(5, w2);
    return n3;
}

// reloadStageWithPlayerPos (0x13566e8)
uint64_t reloadStageWithPlayerPos(int32_t n1, int32_t n2, int32_t n3, gptr<S7138> p1, gptr<S7139> p2)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(3));
    uint64_t w3{};
    if (n2 == 0)
        w3 = sx64(n1);
    else
    {
        g::i32_01465e04 = n2;
        g::i32_01465e08 = n3;
        q128 q1 = p1->q_0000;
        g::q_011e3eb0 = q1;
        q128 q2 = p2->q_0000;
        g::q_011e3ec0 = q2;
        w1 = q1.hi;
        w2 = q2.hi;
        w3 = q1.lo;
    }
    vu.hset(2, w1);
    vu.hset(3, w2);
    return w3;
}

// forceMoveObjToPos (0x1356730)
int32_t forceMoveObjToPos(gptr<S1105> p1, int32_t n1, gptr<S1105> p2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    slot::ForceUnparentLayoutObj(p1, fr, xd, nd, 0x1356754u);
    tick(8);
    DebugSetObjectGeometry(p1, n1, p2, fr);
    tick(8);
    const int32_t n2 = get_main_cameraman();
    const int32_t n3 = slot::get_game_camera(n2, xd, nd, 0x1356774u);
    return reset_game_camera(n3);
}

// languageMenuLoad (0x1356790)
void languageMenuLoad(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    slot::sheetMgrLoadSegmentIndex(linked<0x1356794u, 0x135679cu>(), 1888, fr, n1, n2, n3, n4, n5, fr, xd, nd, 0x13567b0u);
    if ((uint32_t)(at<int32_t>(fr) - 57007) < 2u)
        return;
    do
    {
        tick(32);
        slot::scrRun(fr, xd, nd, 0x13567d8u);
    } while ((uint32_t)(at<int32_t>(fr) - 57007) >= 2u);
}

// languageMenuUnload (0x1356800)
void languageMenuUnload(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    slot::sheetMgrUnloadSegmentIndex(linked<0x1356804u, 0x1356810u>(), 1888, 0, n1, n2, n3, n4, n5, sp, xd, nd, 0x0u);
}

// StartLwsDemoManager (0x1356828)
int32_t StartLwsDemoManager(int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    tick(8);
    lib::memset(fr, 0, 36);
    at<int32_t>(fr + 16) = n3;
    at<int32_t>(fr + 36) = n1;
    at<int32_t>(fr + 40) = n2;
    at<int32_t>(fr) = g::a_013568b0;
    at<int32_t>(fr + 8) = 4096;
    at<int32_t>(fr + 12) = 4;
    tick(8);
    const int32_t n4 = CreateLwsDemoOrientManagerObj(g::a_001e0c88, 0, fr, fr);
    return n4;
}

// gamecore_sub_013568B0 (0x13568b0)
void gamecore_sub_013568B0(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    for (;;)
    {
        tick(32);
        uint32_t nd{};
        float xd{};
        slot::scrRun(fr, xd, nd, 0x13568c0u);
    }
}

// opflowCompareOptionData (0x1357718)
int32_t opflowCompareOptionData(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n1 = getOptionDataAdrsAndSize(fr);
    if (g::i32_01465e1c != 0)
        return 1;
    const int32_t n3 = at<int32_t>(fr);
    const int32_t n4 = g::i32_011e3edc;
    return lib::memcmp(n4, n1, n3);
}

// gamecore_sub_01357758 (0x1357758)
int32_t gamecore_sub_01357758()
{
    const int32_t n1 = g::i32_01465e24;
    return bgmStop(n1, 0, 1e+02f);
}

// gamecore_sub_01357780 (0x1357780)
int32_t gamecore_sub_01357780(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    slot::isysGetThisSubThread(xd, nd, 0x1357794u);
    slot::scrInit(xd, nd, 0x135779cu);
    const int32_t n1 = g::i32_01465e20;
    if (n1 != 0)
    {
        bgmPlay(n1, 1e+02f);
        const int32_t n2 = g::i32_01465e20;
        g::i32_01465e20 = 0;
        g::i32_01465e24 = n2;
    }
    g::i32_011e3ed0 = 1;
    const int32_t n3 = spriteMenuObjPadChangeHorse(fr);
    g::i32_011e3ed4 = n3;
    return n3;
}

// gamecore_sub_013577F8 (0x13577f8)
int32_t gamecore_sub_013577F8()
{
    uint32_t nd{};
    float xd{};
    slot::isysGetThisSubThread(xd, nd, 0x1357808u);
    slot::scrInit(xd, nd, 0x1357810u);
    g::i32_011e3ed0 = 2;
    return 2;
}

// gamecore_sub_01357828 (0x1357828)
void gamecore_sub_01357828(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x135783cu);
    slot::scrInit(xd, nd, 0x1357848u);
    tick(8);
    scriptIntrEntryJump(at<int32_t>(linked<0x1357848u, 0x135784cu>()), n1, g::a_01465e28, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    tick(8);
    scriptIntrEntryJump(at<int32_t>(linked<0x1357860u, 0x1357868u>()), n1, g::a_01465e30, 0, 0, 0, 0, fr);
    for (;;)
    {
        tick(32);
        slot::scrRun(fr, xd, nd, 0x1357880u);
    }
}

// chkMotionList (0x13581a8)
int32_t chkMotionList(int32_t n1, gptr<S7148> p1)
{
    const int32_t n2 = p1->i32_000c;
    const gptr<S9907> p2 = p1->p_0010;
    if (n2 > 0)
    {
        uint32_t n3 = p2->i32_0000;
        int32_t n4 = p2;
        int32_t n5 = 0;
        for (;;)
        {
            const int32_t n6 = n3 & 0x3ffffu;
            const uint32_t p3 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n4 - n6));
            int32_t n7{};
            if (p3 == 0)
                n7 = 0;
            else if (p3 == at<int32_t>(g::a_001e0ed4))
                n7 = 0;
            else
                n7 = at<int32_t>(p3 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
            if (n1 == n7)
                return 1;
            if (n5 + 1 >= n2)
                break;
            n3 = at<int32_t>(n4 + 4);
            n4 += 4;
            n5 += 1;
        }
    }
    return 0;
}

// setPlayerHp (0x1358258)
float setPlayerHp(float x1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const float x2 = fin(x1);
    float x3{};
    _gameFWorkChk(11, x3);
    if (fin(x3) >= x2)
    {
        if (x2 < 0.0f)
            x1 = 0.0f;
    }
    else
        _gameFWorkChk(11, x1);
    g::f32_011e3ee4 = x1;
    const float x4 = getPlayerHp();
    float x5{};
    uint32_t nd{};
    slot::getPlayerMaxHp(fr, x5, nd, 0x13582b8u);
    return playerlifebar_sethp(fdiv(fin(x4), fin(x5)), fr + 16);
}

// addPlayerHp (0x13582d8)
void addPlayerHp(float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const float x2 = fin(x1);
    if (x2 < 0.0f)
    {
        const float x3 = gStatGetPlayerAccessoriesDamgeRaitoToPlayer();
        x1 = x2 * fin(x3);
    }
    float x4 = fin(g::f32_011e3ee4) + fin(x1);
    float x5{};
    _gameFWorkChk(11, x5);
    if (fin(x5) >= x4)
    {
        if (x4 < 0.0f)
            x4 = 0.0f;
    }
    else
        _gameFWorkChk(11, x4);
    g::f32_011e3ee4 = x4;
    const float x6 = getPlayerHp();
    float x7{};
    uint32_t nd{};
    slot::getPlayerMaxHp(fr, x7, nd, 0x135835cu);
    playerlifebar_sethp(fdiv(fin(x6), fin(x7)), fr + 32);
}

// _getPlayerHpRatio (0x1358380)
float _getPlayerHpRatio(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const float x1 = getPlayerHp();
    uint32_t nd{};
    float x2{};
    slot::getPlayerMaxHp(fr, x2, nd, 0x1358398u);
    return fdiv(fin(x1), fin(x2));
}

// getPlayerHpRatio (0x13583b8)
float getPlayerHpRatio(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const float x1 = getPlayerHp();
    uint32_t nd{};
    float x2{};
    slot::getPlayerMaxHp(fr, x2, nd, 0x13583d0u);
    return fdiv(fin(x1), fin(x2)) * 1e+02f;
}

// setPlayerMaxHp (0x1358410)
void setPlayerMaxHp(float x1)
{
    if (5.7e+02f < fin(x1))
        x1 = 5.7e+02f;
    _gameFWorkSet(11, x1);
}

// addPlayerMaxHp (0x1358448)
void addPlayerMaxHp(float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    float x2{};
    _gameFWorkChk(11, x2);
    float x3{};
    _gameFWorkChk(11, x3);
    float x4 = fin(x3) + fin(x1);
    if (5.7e+02f < x4)
        x4 = 5.7e+02f;
    _gameFWorkSet(11, x4);
    float x5{};
    _gameFWorkChk(11, x5);
    if ((float)toint(x2) >= fin(x5))
        return;
    playerlifebar_effect(1, fr + 32);
}

// setPlayerGrip (0x13584f8)
void setPlayerGrip(float x1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const float x2 = fin(x1);
    float x3{};
    _gameFWorkChk(12, x3);
    if (fin(x3) >= x2)
    {
        if (x2 < 0.0f)
            x1 = 0.0f;
    }
    else
        _gameFWorkChk(12, x1);
    g::f32_011e3ee0 = x1;
    float x4{};
    _gameFWorkChk(12, x4);
    setgrip(fdiv(fin(x1), fin(x4)), fr + 16);
}

// addPlayerGrip (0x1358578)
float addPlayerGrip(float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    float x2 = fin(g::f32_011e3ee0) + fin(x1);
    float x3{};
    _gameFWorkChk(12, x3);
    if (fin(x3) >= x2)
    {
        if (x2 < 0.0f)
            x2 = 0.0f;
    }
    else
        _gameFWorkChk(12, x2);
    g::f32_011e3ee0 = x2;
    float x4{};
    _gameFWorkChk(12, x4);
    return setgrip(fdiv(fin(x2), fin(x4)), fr + 32);
}

// getPlayerMaxGrip (0x1358600)
float getPlayerMaxGrip()
{
    float x1{};
    _gameFWorkChk(12, x1);
    return x1;
}

// setPlayerMaxGrip (0x1358618)
void setPlayerMaxGrip(float x1)
{
    const float x2 = fin(x1);
    if (7e+02f < x2)
        x1 = 7e+02f;
    else if (x2 < 1e+02f)
        x1 = 1e+02f;
    _gameFWorkSet(12, x1);
}

// addPlayerMaxGrip (0x1358658)
float addPlayerMaxGrip(float x1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const float x2 = fin(x1);
    float x3{};
    _gameFWorkChk(12, x3);
    float x4 = fin(x3) + x2;
    if (7e+02f < x4)
        x4 = 7e+02f;
    else if (x4 < 1e+02f)
        x4 = 1e+02f;
    _gameFWorkSet(12, x4);
    if (0.0f >= x2)
        return 0.0f;
    return startGaugeMaxAddEffect(fr + 16);
}

// getPlayerMaxGripRatio (0x13586d0)
float getPlayerMaxGripRatio()
{
    float x1{};
    _gameFWorkChk(12, x1);
    return fdiv(fin(x1), 1e+02f);
}

// setPlayerO2 (0x1358710)
int32_t setPlayerO2(float x1, float &r_f0)
{
    const float x2 = fin(x1);
    if (1e+02f < x2)
    {
        x1 = 1e+02f;
        g::f32_01465e44 = x1;
        r_f0 = x1;
        return 21364736;
    }
    if (x2 >= 0.0f)
    {
        g::f32_01465e44 = x1;
        r_f0 = x1;
        return 21364736;
    }
    x1 = 0.0f;
    g::f32_01465e44 = x1;
    r_f0 = x1;
    return 21364736;
}

// addPlayerO2 (0x1358740)
int32_t addPlayerO2(float x1, float &r_f0)
{
    float x2 = fin(g::f32_01465e44) + fin(x1);
    if (1e+02f < x2)
    {
        x2 = 1e+02f;
        g::f32_01465e44 = x2;
        r_f0 = x2;
        return 21364736;
    }
    if (x2 >= 0.0f)
    {
        g::f32_01465e44 = x2;
        r_f0 = x2;
        return 21364736;
    }
    x2 = 0.0f;
    g::f32_01465e44 = x2;
    r_f0 = x2;
    return 21364736;
}

// getNowPower (0x13587b8)
int32_t getNowPower(float &r_f0)
{
    float x1{};
    _gameFWorkChk(12, x1);
    r_f0 = fin(g::f32_011e3ee8) * fdiv(fin(x1), 1e+02f);
    return 18743296;
}

// getNowPowerRatio (0x13587f8)
float getNowPowerRatio()
{
    float x1{};
    _gameFWorkChk(12, x1);
    return fdiv(fin(g::f32_011e3ee8) * fdiv(fin(x1), 1e+02f), 1e+02f);
}

// SCRPowerReset (0x1358858)
int32_t SCRPowerReset(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_01358878);
}

// getStageChipID (0x1358888)
void getStageChipID(gptr<S7165> p1, gptr<S7166> p2, gptr<S7167> p3)
{
    const float x1 = fdiv(fin(-p1->f32_0000) - fin(g::f32_01465ed0), fin(g::f32_01465ec0));
    int32_t n1 = toint(x1);
    if (x1 - (float)n1 >= 0.5f)
        n1 = x1 < 0.0f ? int32_t(n1 - 1) : int32_t(n1 + 1);
    p2->i32_0000 = n1;
    const float x2 = fdiv(fin(-p1->f32_0008) - fin(g::f32_01465ed4), fin(g::f32_01465ec4));
    int32_t n2 = toint(x2);
    if (x2 - (float)n2 < 0.5f)
    {
        p3->i32_0000 = n2;
        return;
    }
    if (x2 < 0.0f)
    {
        n2 -= 1;
        p3->i32_0000 = n2;
        return;
    }
    n2 += 1;
    p3->i32_0000 = n2;
}

// getStageAreaIndexByPos (0x1358958)
int32_t getStageAreaIndexByPos(gptr<S7168> p1, float &r_f0)
{
    const float x1 = p1->f32_0008;
    const float x2 = p1->f32_0000;
    const float x3 = g::f32_01465ed4;
    const float x4 = g::f32_01465ec4;
    const int32_t n1 = g::i32_01465eb8;
    const float x5 = g::f32_01465ed0;
    if (n1 == 0)
        trap(0x1358988u);
    const int32_t n2 = toint(fdiv(fin(-x2) - fin(x5), fin(g::f32_01465ec0)));
    int32_t n3 = idiv(n2, n1);
    int32_t n4 = g::i32_01465eb4 - idiv(toint(fdiv(fin(-x1) - fin(x3), fin(x4))), g::i32_01465ebc) - 1;
    if (n3 < 0 || g::i32_01465eb0 - 1 < n3)
        n3 = -1;
    if (n4 < 0 || g::i32_01465eb4 - 1 < n4)
        n4 = -1;
    int32_t n6{};
    if (n3 >= 0)
    {
        const int32_t n5 = g::i32_01465ec8;
        if (n3 >= n5)
        {
            n6 = -1;
            r_f0 = asfloat((uint32_t)n2);
            return n6;
        }
        if (n4 < 0)
        {
            n6 = -1;
            r_f0 = asfloat((uint32_t)n2);
            return n6;
        }
        if (n4 < g::i32_01465ecc)
        {
            n6 = n4 * n5 + n3;
            r_f0 = asfloat((uint32_t)n2);
            return n6;
        }
    }
    n6 = -1;
    r_f0 = asfloat((uint32_t)n2);
    return n6;
}

// gamecore_sub_01358B88 (0x1358b88)
void gamecore_sub_01358B88(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    int32_t n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{}, n24{};
    uint32_t nd{}, p1{}, p2{};
    float xd{};
    if (n1 == 0)
    {
        n8 = n2 + n4;
        n9 = g::i32_01465ebc;
        if (n9 == 0)
            trap(0x1358be8u);
        n10 = g::i32_01465eb4;
        n11 = g::i32_01465eac;
        if (n2 < n8)
        {
            n12 = 0 - (n11 + (n10 - idiv(n3, n9)));
            n13 = g::i32_01465eb8;
            n14 = n8;
            for (;;)
            {
                tick(32);
                n15 = idiv(n2, n13);
                if (n13 == 0)
                    trap(0x1358c40u);
                n16 = g::i32_01465ea8;
                p1 = slot::iosMallocAlign(g::a_001e0c88, 32, 16, n15, n14, n5, n6, n7, fr, xd, nd, 0x1358c54u);
                at<int32_t>(p1) = n16 + n15;
                at<int32_t>(p1 + 4) = n12;
                tick(8);
                createScriptObj(g::a_0135e468, p1, g::i32_01465958, 4096, 0, 1, 0, 0, fr, xd);
                if (n2 + 1 >= n8)
                    break;
                n2 += 1;
                n13 = g::i32_01465eb8;
            }
            goto L_1358d5c;
        }
    }
    else
    {
        if (n1 != 1)
            return;
        n17 = n3 + n4;
        n18 = g::i32_01465eb8;
        if (n18 == 0)
            trap(0x1358cb8u);
        n19 = g::i32_01465ea8 + idiv(n2, n18);
        if (n3 < n17)
        {
            n20 = g::i32_01465ebc;
            n21 = n17;
            for (;;)
            {
                tick(32);
                n22 = idiv(n3, n20);
                if (n20 == 0)
                    trap(0x1358d00u);
                n23 = g::i32_01465eb4;
                n24 = g::i32_01465eac;
                p2 = slot::iosMallocAlign(g::a_001e0c88, 32, 16, n22, n21, n5, n6, n7, fr, xd, nd, 0x1358d1cu);
                at<int32_t>(p2) = n19;
                at<int32_t>(p2 + 4) = 0 - (n24 + (n23 - n22));
                tick(8);
                createScriptObj(g::a_0135e468, p2, g::i32_01465958, 4096, 0, 1, 0, 0, fr, xd);
                if (n3 + 1 >= n17)
                    break;
                n3 += 1;
                n20 = g::i32_01465ebc;
            }
        }
    }
L_1358d5c:;
}

// gamecore_sub_01358D88 (0x1358d88)
int32_t gamecore_sub_01358D88(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7)
{
    int32_t n8{}, n9{}, n10{}, n11{}, n12{}, n14{}, n15{}, n16{}, n17{}, n19{}, n20{}, n22{}, n23{}, n25{}, n26{}, n27{}, n28{};
    uint32_t p1{}, n13{}, n18{}, n21{}, n24{};
    float x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{};
    bool b1{};
    if (n1 >= 0)
    {
        n8 = g::i32_01465ec8;
        if (n1 >= n8 || n2 < 0)
        {
            n9 = -1;
            goto L_1358dcc;
        }
        if (n2 < g::i32_01465ecc)
        {
            n9 = n2 * n8 + n1;
            goto L_1358dcc;
        }
    }
    n9 = -1;
L_1358dcc:;
    if (n9 < 0)
        return 0;
    if (n9 == -1)
        n10 = 7;
    else
        n10 = at<int32_t>(n9 * 24 + g::i32_01465e88 + (n3 << 2) + 8) & 0xfu;
    if (n10 != 0)
    {
        if (n9 == -1)
            n11 = 7;
        else
            n11 = at<int32_t>(n9 * 24 + g::i32_01465e88 + (n3 << 2) + 8) & 0xfu;
        if (n11 != 5)
            return 0;
    }
    n12 = n9 << 1;
    p1 = at<int32_t>(n9 * 24 + g::i32_01465e88 + 16);
    n13 = p1 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1));
    if (n13 >= 6u)
        return 0;
    switch (n13)
    {
    case 0: case 4: case 5:
    {
        n14 = n1 - n4;
        if (n3 != 0)
        {
            x1 = (float)asint(g::f32_01465e54);
            x2 = (float)n14 + 0.5f;
            if (x2 >= 0.0f)
            {
                if (x2 > x1)
                    goto L_13592dc;
                n15 = n2 - n5;
            }
            else
            {
                if (-x2 > x1)
                    goto L_13592dc;
                n15 = n2 - n5;
            }
            x3 = g::f32_01465e54;
            x4 = (float)n15 + 0.5f;
            if (x4 < 0.0f)
                x4 = -x4;
            if (x4 <= (float)asint(x3))
                return 0;
L_13592dc:;
            x5 = (float)n14 + 0.5f;
            x6 = (float)(g::i32_01465e54 + g::i32_01465e58);
            if (x5 >= 0.0f)
            {
                if (x5 > x6)
                    return 0;
                n16 = n2 - n5;
            }
            else
            {
                if (-x5 > x6)
                    return 0;
                n16 = n2 - n5;
            }
            x7 = (float)n16 + 0.5f;
            x8 = (float)(g::i32_01465e54 + g::i32_01465e58);
            if (x7 < 0.0f)
            {
                x7 = -x7;
                goto L_1359378;
            }
            goto L_1359378;
        }
        x9 = (float)asint(g::f32_01465e54);
        x10 = (float)(n1 - n4) + 0.5f;
        if (x10 >= 0.0f)
        {
            if (x10 > x9)
                return 0;
            n17 = n2 - n5;
        }
        else
        {
            if (-x10 > x9)
                return 0;
            n17 = n2 - n5;
        }
        x11 = (float)asint(g::f32_01465e54);
        x12 = (float)n17 + 0.5f;
        if (x12 < 0.0f)
        {
            x13 = -x12;
            goto L_1359038;
        }
        if (x12 > x11)
            return 0;
        return 1;
    }
    case 1:
    {
        n18 = g::i32_01465e88;
        if (n6 >= 0)
        {
            n19 = g::i32_01465ec8;
            if (n6 >= n19)
            {
                n20 = -1;
                goto L_1358ef0;
            }
            if (n7 < 0)
            {
                n20 = -1;
                goto L_1358ef0;
            }
            if (n7 < g::i32_01465ecc)
            {
                n20 = n7 * n19 + n6;
                goto L_1358ef0;
            }
        }
        n20 = -1;
L_1358ef0:;
        if (at<int32_t>((n12 + n9 << 3) + n18 + 16) != at<int32_t>(n20 * 24 + g::i32_01465e88 + 16))
            return 0;
        return 1;
    }
    case 2: case 3:
    {
        n21 = g::i32_01465e88;
        if (n6 >= 0)
        {
            n22 = g::i32_01465ec8;
            if (n6 >= n22)
            {
                n23 = -1;
                goto L_1358f68;
            }
            if (n7 < 0)
            {
                n23 = -1;
                goto L_1358f68;
            }
            if (n7 < g::i32_01465ecc)
            {
                n23 = n7 * n22 + n6;
                goto L_1358f68;
            }
        }
        n23 = -1;
L_1358f68:;
        n24 = g::i32_01465e88;
        if (at<int32_t>((n12 + n9 << 3) + n21 + 16) == at<int32_t>(n23 * 24 + n24 + 16) || at<int32_t>((n12 + n9 << 3) + n24 + 20) != 0)
        {
            n25 = n1 - n4;
            if (n3 != 0)
            {
                x14 = (float)asint(g::f32_01465e54);
                x15 = (float)n25 + 0.5f;
                if (x15 >= 0.0f)
                {
                    if (x15 > x14)
                        goto L_13590ec;
                    n26 = n2 - n5;
                }
                else
                {
                    if (-x15 > x14)
                        goto L_13590ec;
                    n26 = n2 - n5;
                }
                x16 = g::f32_01465e54;
                x17 = (float)n26 + 0.5f;
                if (x17 < 0.0f)
                    x17 = -x17;
                if (x17 <= (float)asint(x16))
                    return 0;
L_13590ec:;
                x18 = (float)n25 + 0.5f;
                x19 = (float)(g::i32_01465e54 + g::i32_01465e58);
                if (x18 >= 0.0f)
                {
                    if (x18 > x19)
                        return 0;
                    n27 = n2 - n5;
                }
                else
                {
                    if (-x18 > x19)
                        return 0;
                    n27 = n2 - n5;
                }
                x20 = (float)n27 + 0.5f;
                x8 = (float)(g::i32_01465e54 + g::i32_01465e58);
                if (x20 >= 0.0f)
                {
                    if (x20 > x8)
                        return 0;
                    return 1;
                }
                x7 = -x20;
                goto L_1359378;
            }
            x21 = (float)asint(g::f32_01465e54);
            x22 = (float)(n1 - n4) + 0.5f;
            if (x22 >= 0.0f)
            {
                if (x22 > x21)
                    return 0;
                n28 = n2 - n5;
            }
            else
            {
                if (-x22 > x21)
                    return 0;
                n28 = n2 - n5;
            }
            x11 = (float)asint(g::f32_01465e54);
            x23 = (float)n28 + 0.5f;
            if (x23 >= 0.0f)
            {
                if (x23 > x11)
                    return 0;
                return 1;
            }
            x13 = -x23;
            goto L_1359038;
        }
        return 0;
    }
    default: __builtin_unreachable();
    }
L_1359038:;
    b1 = x13 <= x11;
    goto L_135937c;
L_1359378:;
    b1 = x7 <= x8;
L_135937c:;
    if (b1)
        return 1;
    return 0;
}

// gamecore_sub_01359390 (0x1359390)
int32_t gamecore_sub_01359390(gptr<S7181> p1, int32_t n1, int32_t n2, int32_t n3, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    int32_t n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n12{}, n13{}, n14{}, n15{}, n17{}, n18{}, n19{}, n20{}, n21{};
    uint32_t n11{}, p2{}, n16{}, p3{}, nd{};
    float xd{}, x1{};
    n4 = p1->i32_0004;
    n5 = p1->i32_0000;
    n6 = p1->i32_0008;
    n7 = p1->i32_000c;
    n8 = p1->i32_0010;
    if (n4 == 0)
    {
        if (n6 >= 0)
        {
            n9 = g::i32_01465ec8;
            if (n6 >= n9)
            {
                n10 = -1;
                goto L_1359414;
            }
            if (n7 < 0)
            {
                n10 = -1;
                goto L_1359414;
            }
            if (n7 < g::i32_01465ecc)
            {
                n10 = n7 * n9 + n6;
                goto L_1359414;
            }
        }
        n10 = -1;
L_1359414:;
        if (n8 <= 0)
            n2 = 0;
        else
        {
            n11 = n5 << 2;
            n12 = n6;
            n2 = 0;
            for (;;)
            {
                tick(32);
                if (n12 < 0)
                    n13 = -1;
                else
                {
                    n14 = g::i32_01465ec8;
                    if (n12 >= n14)
                    {
                        n13 = -1;
                        n1 = g::a_01465e80;
                    }
                    else if (n7 < 0)
                    {
                        n13 = -1;
                        n1 = g::a_01465e80;
                    }
                    else
                    {
                        n1 = n7 * n14;
                        n13 = n7 < g::i32_01465ecc ? int32_t(n1 + n12) : int32_t(-1);
                    }
                }
                n15 = n13 == -1 ? int32_t(7) : int32_t(at<int32_t>(n13 * 24 + g::i32_01465e88 + n11 + 8) & 0xfu);
                if (n15 != 1)
                    break;
                p2 = n13 * 24 + g::i32_01465e88 + n11;
                at<int32_t>(p2 + 8) = at<int32_t>(p2 + 8) & 0xfffffff0u | 2;
                if (n2 + 1 >= n8)
                {
                    n3 = n11;
                    n2 += 1;
                    goto L_13595d8;
                }
                n12 = n6 + (n2 + 1);
                n2 += 1;
            }
            n10 = -1;
            n3 = n11;
        }
    }
    else
    {
        if (n4 != 1)
        {
            n10 = -1;
            goto L_13595d8;
        }
        n1 = n6 * g::i32_01465ecc;
        n10 = n1 + n7;
        if (n8 <= 0)
            n2 = 0;
        else
        {
            n16 = n5 << 2;
            n2 = 0;
            for (;;)
            {
                tick(32);
                n17 = n7 + n2;
                if (n6 >= 0)
                {
                    n18 = g::i32_01465ec8;
                    if (n6 >= n18)
                    {
                        n19 = -1;
                        n1 = g::a_01465e80;
                        goto L_1359564;
                    }
                    if (n17 < 0)
                    {
                        n19 = -1;
                        n1 = g::a_01465e80;
                        goto L_1359564;
                    }
                    n1 = n17 * n18;
                    if (n17 < g::i32_01465ecc)
                    {
                        n19 = n1 + n6;
                        goto L_1359564;
                    }
                }
                n19 = -1;
L_1359564:;
                n20 = n19 == -1 ? int32_t(7) : int32_t(at<int32_t>(n19 * 24 + g::i32_01465e88 + n16 + 8) & 0xfu);
                if (n20 != 1)
                    break;
                p3 = n19 * 24 + g::i32_01465e88 + n16;
                at<int32_t>(p3 + 8) = at<int32_t>(p3 + 8) & 0xfffffff0u | 2;
                if (n2 + 1 >= n8)
                {
                    n3 = n16;
                    n2 += 1;
                    goto L_13595d4;
                }
                n2 += 1;
            }
            n10 = -1;
            n3 = n16;
        }
    }
L_13595d4:;
L_13595d8:;
    if (n10 != -1)
    {
        slot::sheetMgrMapDataLoad(g::i32_01465e8c, at<int32_t>((n5 << 2) + 21388912), at<int32_t>((n4 << 2) + 21388920), n10, n8, fr, n6, n3, fr, xd, nd, 0x1359610u);
        if ((uint32_t)(at<int32_t>(fr) - 57007) >= 2u)
        {
            do
            {
                tick(32);
                slot::isysSleepSubThread(fr, xd, nd, 0x1359638u);
            } while ((uint32_t)(at<int32_t>(fr) - 57007) >= 2u);
        }
    }
    n21 = slot::iosFree(p1, n1, n2, n10, n4, n7, n6, n3, fr, x1, nd, 0x1359654u);
    r_f0 = x1;
    return n21;
}

// gamecore_sub_01359668 (0x1359668)
int32_t gamecore_sub_01359668(int32_t n1, int32_t n2, int32_t n3, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    const int32_t n4 = g::i32_01465eb8;
    const int32_t n5 = idiv(n1, n4);
    if (n4 == 0)
        trap(0x1359698u);
    const int32_t n6 = g::i32_01465ea8;
    const int32_t n7 = g::i32_01465ebc;
    const int32_t n8 = g::i32_01465eb4;
    const int32_t n9 = g::i32_01465eac;
    const int32_t n10 = idiv(n2, n7);
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::iosMallocAlign(g::a_001e0c88, 32, 16, n7, n10, n5, 1966080, n3, fr, xd, nd, 0x13596ccu);
    at<int32_t>(p1) = n6 + n5;
    at<int32_t>(p1 + 4) = 0 - (n9 + (n8 - n10));
    float x1{};
    const int32_t n11 = createScriptObj(g::a_0135e4f0, p1, g::i32_01465958, 4096, 0, 1, 0, 0, fr + 32, x1);
    r_f0 = x1;
    return n11;
}

// gamecore_sub_01359718 (0x1359718)
int32_t gamecore_sub_01359718(gptr<S7183> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 96;
    const int32_t n5 = p1->i32_0004;
    const uint32_t n6 = p1->i32_0008;
    const uint32_t p2 = p1->i32_0000 << 2;
    const int32_t n7 = at<int32_t>(p2 + 21388912);
    const uint32_t p3 = at<int32_t>(n5 * 24 + g::i32_01465e88 + p2);
    const int32_t n8 = p1->i32_000c;
    const int32_t n9 = p3 == 0 ? int32_t(0) : int32_t(at<int32_t>(p3 + 16));
    uint32_t nd{};
    float xd{};
    slot::sheetMgrMapDataUnloadOneBlock(n7, n5, n9, fr, n1, n2, n3, n4, fr, xd, nd, 0x13597a0u);
    if ((uint32_t)(at<int32_t>(fr) - 57007) >= 2u)
    {
        do
        {
            tick(32);
            slot::isysSleepSubThread(fr, xd, nd, 0x13597c8u);
        } while ((uint32_t)(at<int32_t>(fr) - 57007) >= 2u);
    }
    int32_t n10 = g::i32_01465e88;
    const int32_t n11 = (n5 << 1) + n5 << 3;
    const int32_t n12 = at<int32_t>(n11 + n10 + p2);
    uint32_t n13{};
    if (n12 == 0)
        n13 = n11 + n10;
    else
    {
        slot::iosFree(n12, slot::reg(5), n10, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1359808u);
        n10 = g::i32_01465e88;
        n13 = n11 + n10;
    }
    at<int32_t>(n13 + p2) = 0;
    const uint32_t p4 = n11 + g::i32_01465e88 + p2;
    at<int32_t>(p4 + 8) = at<int32_t>(p4 + 8) & 0xfffffff0u | n6 & 0xfu;
    const uint32_t p5 = n11 + g::i32_01465e88 + p2;
    at<int32_t>(p5 + 8) = at<int32_t>(p5 + 8) & 0xfu;
    int32_t n14{};
    if (n8 == 0)
        n14 = -16;
    else
    {
        tick(8);
        forceLoadSeamlessStage();
    }
    int32_t n16{}, n17{}, n19{}, n18{}, n15{};
    float x1{};
    const int32_t n20 = slot::iosFree(p1, n14, n10, n15, n16, n17, n18, n19, fr, x1, nd, 0x1359868u);
    r_f0 = x1;
    return n20;
}

// EntrySeamlessStageObject (0x1359a90)
void EntrySeamlessStageObject(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    int32_t n9{}, n10{}, n11{}, n12{}, n13{}, n15{}, n17{}, n18{}, n19{}, n20{}, n21{};
    uint64_t w1{}, w2{};
    uint32_t nd{}, p1{}, p2{}, n14{}, p3{}, p4{}, n16{}, p5{}, p6{}, p7{}, p8{}, p9{};
    float xd{};
    if (n3 < 0)
        n9 = -1;
    else
    {
        n10 = g::i32_01465ec8;
        if (n3 >= n10)
            n9 = -1;
        else
        {
            if (n4 < 0)
            {
                n9 = -1;
                goto L_1359b1c;
            }
            n9 = n4 < g::i32_01465ecc ? int32_t(n4 * n10 + n3) : int32_t(-1);
        }
    }
L_1359b1c:;
    w1 = at<un64>(g::a_014680b8);
    at<un64>(fr) = w1;
    p1 = slot::iosMallocAlign(g::a_001e0c88, 28, 16, (uint32_t)w1, n5, n6, n7, n8, fr, xd, nd, 0x1359b44u);
    at<int32_t>(p1 + 12) = n1;
    at<int32_t>(p1 + 16) = n2;
    at<int32_t>(p1) = n3;
    at<int32_t>(p1 + 4) = n4;
    at<int32_t>(p1 + 8) = n5;
    at<int32_t>(p1 + 20) = 0;
    at<int32_t>(p1 + 24) = g::i32_01465f14;
    p2 = g::i32_01465f14;
    if (p2 != 0)
        at<int32_t>(p2 + 20) = p1;
    n11 = n9 << 1;
    n12 = g::i32_01465e88;
    n13 = n9 * 24;
    n14 = n5 << 2;
    g::i32_01465f10 = g::i32_01465f10 + 1;
    at<int32_t>(g::a_01465f14) = p1;
    at<int32_t>(n13 + n12 + n14) = p1;
    p3 = n13 + g::i32_01465e88 + n14;
    at<int32_t>(p3 + 8) = at<int32_t>(p3 + 8) & 0xfu | n6 << 4;
    p4 = n13 + g::i32_01465e88 + n14;
    at<int32_t>(p4 + 8) = at<int32_t>(p4 + 8) & 0xfffffff0u | 3;
    n15 = at<int32_t>(fr + n14);
    n16 = n15 << 2;
    p5 = at<int32_t>(n13 + g::i32_01465e88 + n16);
    n17 = p5 == 0 ? int32_t(0) : int32_t(at<int32_t>(p5 + 12));
    if (n9 == -1)
        n18 = 7;
    else
        n18 = at<int32_t>((n11 + n9 << 3) + g::i32_01465e88 + n16 + 8) & 0xfu;
    if (n18 != 3)
    {
        if (n9 == -1)
            n19 = 7;
        else
            n19 = at<int32_t>((n11 + n9 << 3) + g::i32_01465e88 + n16 + 8) & 0xfu;
        if (n19 != 4)
        {
            if (n17 == 0)
                return;
            p6 = slot::GetLayoutClass(n17, fr, xd, nd, 0x1359d60u);
            p7 = at<int32_t>(p6 + 324);
            w2 = at<uint64_t>(p7 + 608) & 0xffffffffffffffefull;
        }
        else
        {
            if (n17 == 0)
                return;
            p8 = slot::GetLayoutClass(n17, fr, xd, nd, 0x1359d38u);
            p7 = at<int32_t>(p8 + 324);
            w2 = at<uint64_t>(p7 + 608) | 0x10ull;
        }
    }
    else
    {
        if (n3 < 0)
            n20 = -1;
        else
        {
            n21 = g::i32_01465ec8;
            if (n3 >= n21)
                n20 = -1;
            else
                n20 = n4 < 0 || n4 >= g::i32_01465ecc ? int32_t(-1) : int32_t(n4 * n21 + n3);
        }
        slot::gamecore_sub_01358A68(at<int32_t>(n20 * 24 + g::i32_01465e88 + n16), xd, nd, 0x1359cbcu);
        slot::gamecore_sub_01359898(n15, n3, n4, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1359cccu);
        if (n17 == 0)
            return;
        p9 = slot::GetLayoutClass(n17, fr, xd, nd, 0x1359cdcu);
        p7 = at<int32_t>(p9 + 324);
        w2 = at<uint64_t>(p7 + 608) | 0x10ull;
    }
    at<uint64_t>(p7 + 608) = w2;
}

// gamecore_sub_01359DA0 (0x1359da0)
void gamecore_sub_01359DA0(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint64_t w1, uint64_t w2, int32_t n6, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w3 = static_cast<uint64_t>(vu.hget(11));
    uint64_t w4 = static_cast<uint64_t>(vu.hget(12));
    uint64_t w5 = static_cast<uint64_t>(vu.hget(13));
    uint64_t w6 = static_cast<uint64_t>(vu.hget(14));
    const uint32_t fr = sp - 208;
    int32_t n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{}, n24{}, n25{}, n26{}, n28{}, n29{}, n31{}, n32{}, n33{}, n34{}, n35{}, n36{}, n37{}, n38{}, n39{}, n40{}, n41{}, n42{}, n43{}, n44{}, n46{}, n47{}, n48{}, n49{}, n50{}, n51{}, n52{}, n53{}, n54{}, n55{}, n56{}, n57{}, n58{}, n59{}, n60{}, n61{}, n62{}, n63{}, n64{}, n65{}, n66{}, n67{}, n68{}, n69{}, n70{}, n71{}, n72{}, n73{}, n74{}, n75{}, n76{}, n77{}, n78{}, n79{}, n80{}, n81{}, n82{}, n83{}, n84{}, n85{}, n86{}, n87{}, n88{};
    uint64_t w7{}, w8{}, w9{}, w10{}, w11{}, w12{}, w13{}, w14{}, w15{};
    uint32_t p1{}, n27{}, n30{}, p2{}, p3{}, nd{}, p4{}, p5{}, p6{}, p7{}, n45{}, p8{}, p9{}, p10{}, p11{}, p12{}, p13{};
    q128 q1{}, q2{}, q3{}, q4{}, q5{}, q6{}, q7{}, q8{};
    bool b1{};
    float xd{};
    n7 = (uint32_t)w1 << 2;
    at<int32_t>(fr + 28) = fr;
    n8 = fr - (((uint32_t)(n7 * n5 + 15) >> 4) << 4);
    at<int32_t>(fr) = n3;
    at<int32_t>(fr + 4) = n4;
    at<int32_t>(fr + 24) = n1;
    n9 = at<int32_t>(sp + 8);
    at<int32_t>(fr + 20) = n7;
    at<int32_t>(fr + 12) = 0;
    n10 = at<int32_t>(sp);
    at<int32_t>(fr + 16) = n8;
    if ((int64_t)w1 <= 0)
        n11 = n2;
    else
    {
        n12 = 0;
        n11 = n2;
        for (;;)
        {
            tick(32);
            if (n5 > 0)
            {
                n3 = n12 << 2;
                n13 = 0;
                for (;;)
                {
                    tick(32);
                    at<int32_t>(at<int32_t>(fr + 16) + (n13 * at<int32_t>(fr + 20) + n3)) = -1;
                    if (n13 + 1 >= n5)
                    {
                        n11 = -1;
                        break;
                    }
                    n13 += 1;
                }
            }
            if ((int64_t)sx64(n12 + 1) >= (int64_t)w1)
                break;
            n12 += 1;
        }
    }
    if ((int64_t)w1 <= 0)
    {
        n14 = n5;
        n15 = (uint32_t)w1;
        n16 = (uint32_t)w2;
    }
    else
    {
        n17 = 0;
        w7 = sx64(n10);
        w8 = sx64(n9);
        n14 = n5;
        n15 = (uint32_t)w1;
        n16 = (uint32_t)w2;
        for (;;)
        {
            tick(32);
            if (n5 > 0)
            {
                n18 = 0;
                for (;;)
                {
                    tick(32);
                    if (n2 > 0)
                    {
                        n3 = at<int32_t>(fr) + n18;
                        p1 = at<int32_t>(fr + 24);
                        n11 = 0;
                        while (!(!(n3 != at<int32_t>(p1)) && !(at<int32_t>(fr + 4) + n17 != at<int32_t>(p1 + 4))))
                        {
                            tick(32);
                            if (n11 + 1 >= n2)
                            {
                                n11 += 1;
                                goto L_1359f64;
                            }
                            p1 += 16;
                            n11 += 1;
                        }
                        n19 = n17 << 2;
                        n20 = 0;
                        while (n20 < 2)
                        {
                            tick(32);
                            n21 = at<int32_t>(fr);
                            n22 = at<int32_t>(fr + 4);
                            at<q128>(fr + 32) = q128{w7, w3};
                            at<q128>(fr + 48) = q128{w1, w4};
                            at<q128>(fr + 64) = q128{w2, w5};
                            at<q128>(fr + 80) = q128{w8, w6};
                            vu.hset(11, w3);
                            vu.hset(12, w4);
                            vu.hset(13, w5);
                            vu.hset(14, w6);
                            tick(8);
                            n23 = gamecore_sub_01358D88(n21 + n18, n22 + n17, n20, (uint32_t)w2, n6, (uint32_t)w7, (uint32_t)w8);
                            q1 = at<q128>(fr + 32);
                            q2 = at<q128>(fr + 48);
                            q3 = at<q128>(fr + 64);
                            q4 = at<q128>(fr + 80);
                            if (n23 != 0)
                            {
                                at<int32_t>(at<int32_t>(fr + 16) + (n18 * at<int32_t>(fr + 20) + n19)) = n20;
                                w2 = q3.lo;
                                w7 = q1.lo;
                                w8 = q4.lo;
                                w3 = q1.hi;
                                w1 = q2.lo;
                                w4 = q2.hi;
                                w5 = q3.hi;
                                w6 = q4.hi;
                                goto L_1359f64;
                            }
                            at<int32_t>(at<int32_t>(fr + 16) + (n18 * at<int32_t>(fr + 20) + n19)) = -1;
                            n20 += 1;
                            w2 = q3.lo;
                            w7 = q1.lo;
                            w8 = q4.lo;
                            w3 = q1.hi;
                            w1 = q2.lo;
                            w4 = q2.hi;
                            w5 = q3.hi;
                            w6 = q4.hi;
                        }
                        goto L_1359f68;
                    }
                    n11 = 0;
L_1359f64:;
L_1359f68:;
                    if (n18 + 1 >= n5)
                        break;
                    n18 += 1;
                }
            }
            if ((int64_t)sx64(n17 + 1) >= (int64_t)w1)
            {
                n10 = (uint32_t)w7;
                break;
            }
            n17 += 1;
        }
    }
    if ((int64_t)w1 > 0)
    {
        n24 = 0;
        n25 = 0;
        for (;;)
        {
            tick(32);
            if (n5 > 0)
            {
                n26 = 0;
                n15 = at<int32_t>(fr + 20);
                w9 = sx64(n24);
                w10 = sx64(n24);
                w11 = sx64(n24);
                for (;;)
                {
                    tick(32);
                    n27 = at<int32_t>(fr + 16);
                    n28 = n26 * n15;
                    if (at<int32_t>(n27 + ((uint32_t)w9 + n28)) >= 0)
                    {
                        n29 = n27 + (n24 + n28);
                        n30 = n28 + (n24 + n27);
                        n31 = n26 + 1;
                        n32 = 0;
                        for (;;)
                        {
                            tick(32);
                            p2 = n30 + n15;
                            if (n31 >= n5 || !(at<int32_t>(p2) == at<int32_t>(n29)))
                                break;
                            n30 = p2;
                            n31 += 1;
                            n32 += 1;
                        }
                        n33 = n26 * n15;
                        n34 = n27 + ((uint32_t)w10 + n33);
                        p3 = (n25 << 2) + (n33 + n27);
                        n35 = n25 + 1;
                        n36 = 0;
                        while (!((int64_t)sx64(n35) >= (int64_t)w1 || !(at<int32_t>(p3 + 4) == at<int32_t>(n34))))
                        {
                            tick(32);
                            p3 += 4;
                            n35 += 1;
                            n36 += 1;
                        }
                        b1 = n32 + 1 < n36 + 1;
                        n37 = (int32_t)(b1);
                        n38 = !b1 ? n32 + 1 : n36 + 1;
                        n39 = at<int32_t>(n27 + (n26 * n15 + (uint32_t)w9));
                        at<q128>(fr + 32) = q128{w9, w3};
                        at<q128>(fr + 48) = q128{w1, w4};
                        at<q128>(fr + 64) = q128{w11, w5};
                        at<q128>(fr + 80) = q128{w10, w6};
                        vu.hset(11, w3);
                        vu.hset(12, w4);
                        vu.hset(13, w5);
                        vu.hset(14, w6);
                        p4 = slot::iosMallocAlign(g::a_001e0c88, 24, 4, n27, n36 + 1, n15, n32 + 1, (uint32_t)w9, n8, xd, nd, 0x135a090u);
                        at<int32_t>(p4) = n37;
                        at<int32_t>(p4 + 4) = n39;
                        at<int32_t>(p4 + 8) = at<int32_t>(fr) + n26;
                        n40 = at<int32_t>(fr + 4);
                        at<int32_t>(p4 + 16) = n38;
                        at<int32_t>(p4 + 20) = 0;
                        at<int32_t>(p4 + 12) = n40 + n25;
                        p5 = at<int32_t>(fr + 12);
                        q5 = at<q128>(fr + 32);
                        at<int32_t>(fr + 8) = p5;
                        q6 = at<q128>(fr + 48);
                        q7 = at<q128>(fr + 64);
                        q8 = at<q128>(fr + 80);
                        if (p5 != 0)
                        {
                            if (at<int32_t>(p5 + 20) != 0)
                            {
                                p6 = at<int32_t>(fr + 8);
                                for (;;)
                                {
                                    tick(32);
                                    p7 = at<int32_t>(p6 + 20);
                                    at<int32_t>(fr + 8) = p7;
                                    if (at<int32_t>(p7 + 20) == 0)
                                        break;
                                    p6 = at<int32_t>(fr + 8);
                                }
                                at<int32_t>(p7 + 20) = p4;
                            }
                            else
                                at<int32_t>(p5 + 20) = p4;
                        }
                        else
                            at<int32_t>(fr + 12) = p4;
                        if (n37 == 0)
                        {
                            if (n38 > 0)
                            {
                                n41 = 0;
                                for (;;)
                                {
                                    tick(32);
                                    n11 = at<int32_t>(fr + 20);
                                    at<int32_t>(at<int32_t>(fr + 16) + ((n26 + n41) * n11 + (uint32_t)q7.lo)) = -2;
                                    if (n41 + 1 >= n38)
                                        break;
                                    n41 += 1;
                                }
                                w9 = q5.lo;
                                w10 = q8.lo;
                                w1 = q6.lo;
                                w3 = q5.hi;
                                w4 = q6.hi;
                                w11 = q7.lo;
                                w5 = q7.hi;
                                w6 = q8.hi;
                                n3 = n41 + 1;
                                n14 = (uint32_t)q7.lo;
                                goto L_135a1b0;
                            }
                            w9 = q5.lo;
                            w10 = q8.lo;
                            w1 = q6.lo;
                            w3 = q5.hi;
                            w4 = q6.hi;
                            w11 = q7.lo;
                            w5 = q7.hi;
                            w6 = q8.hi;
                            n3 = 0;
                        }
                        else
                        {
                            if (n37 != 1)
                            {
                                w9 = q5.lo;
                                w10 = q8.lo;
                                w1 = q6.lo;
                                w3 = q5.hi;
                                w4 = q6.hi;
                                w11 = q7.lo;
                                w5 = q7.hi;
                                w6 = q8.hi;
                                goto L_135a1b0;
                            }
                            if (n38 <= 0)
                            {
                                w9 = q5.lo;
                                w10 = q8.lo;
                                w1 = q6.lo;
                                w3 = q5.hi;
                                w4 = q6.hi;
                                w11 = q7.lo;
                                w5 = q7.hi;
                                w6 = q8.hi;
                                goto L_135a1b0;
                            }
                            n42 = n25 << 2;
                            for (;;)
                            {
                                tick(32);
                                at<int32_t>(at<int32_t>(fr + 16) + (n26 * at<int32_t>(fr + 20) + n42)) = -2;
                                if (n38 - 1 == 0)
                                {
                                    w9 = q5.lo;
                                    w10 = q8.lo;
                                    w1 = q6.lo;
                                    w3 = q5.hi;
                                    w4 = q6.hi;
                                    w11 = q7.lo;
                                    w5 = q7.hi;
                                    w6 = q8.hi;
                                    n11 = -2;
                                    n3 = n38 - 1;
                                    break;
                                }
                                n38 -= 1;
                                n42 += 4;
                            }
                        }
                    }
L_135a1b0:;
                    n15 = at<int32_t>(fr + 20);
                    if (n26 + 1 >= n5)
                    {
                        n24 = (uint32_t)w11;
                        n10 = (uint32_t)w9;
                        break;
                    }
                    n26 += 1;
                }
            }
            if ((int64_t)sx64(n25 + 1) >= (int64_t)w1)
                break;
            n24 += 4;
            n25 += 1;
        }
    }
    n43 = at<int32_t>(fr + 12);
    n44 = 0;
    n45 = 0;
    n46 = n43;
    for (;;)
    {
        tick(32);
        at<int32_t>(fr + 8) = n43;
        if (n43 == 0)
            n43 = n46;
        else
        {
            do
            {
                tick(32);
                p8 = at<int32_t>(fr + 8);
                if (at<int32_t>(p8 + 4) != n44)
                {
                    n14 = p8;
                    n10 = p8;
                }
                else
                {
                    if (at<int32_t>(p8) != n45)
                    {
                        n47 = at<int32_t>(p8 + 20);
                        n14 = p8;
                        n10 = p8;
                        goto L_135a5f0;
                    }
                    if (at<int32_t>(p8 + 16) <= 0)
                        n48 = 0;
                    else
                    {
                        n49 = n45 ^ 1;
                        n50 = 0;
                        n48 = 0;
                        for (;;)
                        {
                            tick(32);
                            n51 = at<int32_t>(p8 + 8) + (n45 == 0 ? n50 : 0);
                            n52 = at<int32_t>(p8 + 12) + (n49 == 0 ? n50 : 0);
                            if (n51 >= 0)
                            {
                                n53 = g::i32_01465ec8;
                                if (n51 >= n53)
                                {
                                    n54 = -1;
                                    n3 = g::a_01465e80;
                                    goto L_135a298;
                                }
                                if (n52 < 0)
                                {
                                    n54 = -1;
                                    n3 = g::a_01465e80;
                                    goto L_135a298;
                                }
                                n3 = n52 * n53;
                                if (n52 < g::i32_01465ecc)
                                {
                                    n54 = n3 + n51;
                                    goto L_135a298;
                                }
                            }
                            n54 = -1;
L_135a298:;
                            n55 = at<int32_t>(p8 + 4);
                            if (n54 == -1)
                                n56 = 7;
                            else
                                n56 = at<int32_t>(n54 * 24 + g::i32_01465e88 + (n55 << 2) + 8) & 0xfu;
                            n48 = n56 == 0 ? n48 + 1 : n48;
                            if (!(n50 + 1 < at<int32_t>(p8 + 16)))
                                break;
                            n50 += 1;
                        }
                    }
                    n14 = n45 ^ 1;
                    n57 = 0;
                    for (;;)
                    {
                        tick(32);
                        n58 = at<int32_t>(p8 + 8) + (n45 == 0 ? n57 : 0);
                        n59 = at<int32_t>(p8 + 12) + (n14 == 0 ? n57 : 0);
                        if (n58 >= 0)
                        {
                            n60 = g::i32_01465ec8;
                            if (n58 >= n60)
                            {
                                n11 = -1;
                                n3 = g::a_01465e80;
                                goto L_135a350;
                            }
                            if (n59 < 0)
                            {
                                n11 = -1;
                                n3 = g::a_01465e80;
                                goto L_135a350;
                            }
                            n3 = n59 * n60;
                            if (n59 < g::i32_01465ecc)
                            {
                                n11 = n3 + n58;
                                goto L_135a350;
                            }
                        }
                        n11 = -1;
L_135a350:;
                        n61 = at<int32_t>(p8 + 4);
                        if (n11 == -1)
                            n62 = 7;
                        else
                            n62 = at<int32_t>(n11 * 24 + g::i32_01465e88 + (n61 << 2) + 8) & 0xfu;
                        if (n62 != 5)
                            break;
                        if (n45 != 0)
                        {
                            n63 = at<int32_t>(p8 + 12);
                            at<int32_t>(p8 + 12) = n63 + 1;
                        }
                        else
                            at<int32_t>(p8 + 8) = at<int32_t>(p8 + 8) + 1;
                        p9 = at<int32_t>(fr + 8);
                        n64 = at<int32_t>(p9 + 16);
                        at<int32_t>(p9 + 16) = n64 - 1;
                        if (n64 - 1 > 0)
                        {
                            p8 = at<int32_t>(fr + 8);
                            n57 += 1;
                            continue;
                        }
                        n15 = 5;
                        n16 = g::a_01465e80;
                        n10 = -1;
L_135a5e8:;
                        p8 = at<int32_t>(fr + 8);
                        goto L_135a5ec;
                    }
                    n65 = at<int32_t>(p8 + 16);
                    n14 = n45 ^ 1;
                    n66 = n65 - 1;
                    for (;;)
                    {
                        tick(32);
                        n67 = at<int32_t>(p8 + 8) + (n45 == 0 ? n66 : 0);
                        n68 = at<int32_t>(p8 + 12) + (n14 == 0 ? n66 : 0);
                        if (n67 >= 0)
                        {
                            n69 = g::i32_01465ec8;
                            if (n67 >= n69)
                            {
                                n11 = -1;
                                n3 = g::a_01465e80;
                                goto L_135a440;
                            }
                            if (n68 < 0)
                            {
                                n11 = -1;
                                n3 = g::a_01465e80;
                                goto L_135a440;
                            }
                            n3 = n68 * n69;
                            if (n68 < g::i32_01465ecc)
                            {
                                n11 = n3 + n67;
                                goto L_135a440;
                            }
                        }
                        n11 = -1;
L_135a440:;
                        n70 = at<int32_t>(p8 + 4);
                        if (n11 == -1)
                            n71 = 7;
                        else
                            n71 = at<int32_t>(n11 * 24 + g::i32_01465e88 + (n70 << 2) + 8) & 0xfu;
                        if (n71 != 5)
                            break;
                        n72 = at<int32_t>(p8 + 16);
                        at<int32_t>(p8 + 16) = n72 - 1;
                        if (n72 - 1 <= 0)
                        {
                            n15 = 5;
                            n16 = g::a_01465e80;
                            n10 = -1;
                            goto L_135a5e8;
                        }
                        p8 = at<int32_t>(fr + 8);
                        n66 -= 1;
                    }
                    if (n48 == 0)
                    {
                        n47 = at<int32_t>(p8 + 20);
                        n15 = 5;
                        n16 = g::a_01465e80;
                        n10 = -1;
                        goto L_135a5f0;
                    }
                    n73 = at<int32_t>(p8 + 16);
                    if (n73 > 0)
                    {
                        if (n73 <= 0)
                        {
                            n74 = 5;
                            n75 = -1;
                        }
                        else
                        {
                            n76 = n45 ^ 1;
                            n77 = 0;
                            p10 = p8;
                            for (;;)
                            {
                                tick(32);
                                n78 = at<int32_t>(p8 + 8) + (n45 == 0 ? n77 : 0);
                                n79 = at<int32_t>(p8 + 12) + (n76 == 0 ? n77 : 0);
                                if (n78 >= 0)
                                {
                                    n80 = g::i32_01465ec8;
                                    if (n78 >= n80)
                                    {
                                        n81 = -1;
                                        goto L_135a524;
                                    }
                                    if (n79 < 0)
                                    {
                                        n81 = -1;
                                        goto L_135a524;
                                    }
                                    if (n79 < g::i32_01465ecc)
                                    {
                                        n81 = n79 * n80 + n78;
                                        goto L_135a524;
                                    }
                                }
                                n81 = -1;
L_135a524:;
                                p11 = n81 * 24 + g::i32_01465e88 + (at<int32_t>(p10 + 4) << 2);
                                at<int32_t>(p11 + 8) = at<int32_t>(p11 + 8) & 0xfffffff0u | 1;
                                p8 = at<int32_t>(fr + 8);
                                if (!(n77 + 1 < at<int32_t>(p8 + 16)))
                                {
                                    n74 = -16;
                                    n75 = 21364736;
                                    break;
                                }
                                n77 += 1;
                                p10 = p8;
                            }
                        }
                        n82 = at<int32_t>(p8 + 16);
                        n83 = at<int32_t>(p8 + 4);
                        n84 = at<int32_t>(p8);
                        n85 = at<int32_t>(p8 + 8);
                        n86 = at<int32_t>(p8 + 12);
                        vu.hset(11, w3);
                        vu.hset(12, w4);
                        vu.hset(13, w5);
                        vu.hset(14, w6);
                        tick(8);
                        gamecore_sub_01358B88(n84, n85, n86, n82, n74, g::a_01465e80, n75, n8);
                        p12 = slot::iosMallocAlign(g::a_001e0c88, 32, 16, 0, 0, 0, 0, 0, n8, xd, nd, 0x135a5a8u);
                        at<int32_t>(p12) = n83;
                        at<int32_t>(p12 + 4) = n84;
                        at<int32_t>(p12 + 8) = n85;
                        at<int32_t>(p12 + 12) = n86;
                        at<int32_t>(p12 + 16) = n82;
                        tick(8);
                        createScriptObj(g::a_01359390, p12, g::i32_01465958, 4096, 0, 1, 0, 0, n8, xd);
                        w3 = vu.hget(11);
                        w4 = vu.hget(12);
                        w5 = vu.hget(13);
                        w6 = vu.hget(14);
                        goto L_135a5e8;
                    }
                    n15 = 5;
                    n16 = g::a_01465e80;
                    n10 = -1;
                }
L_135a5ec:;
                n47 = at<int32_t>(p8 + 20);
L_135a5f0:;
                at<int32_t>(fr + 8) = n47;
            } while (n47 != 0);
            n43 = at<int32_t>(fr + 12);
        }
        if ((int32_t)(n45 + 1) < 2)
        {
            n45 += 1;
            n46 = n43;
        }
        else
        {
            if (n44 + 1 >= 2)
                break;
            n44 += 1;
            n45 = 0;
            n46 = n43;
        }
    }
    at<int32_t>(fr + 8) = n43;
    if (n43 != 0)
    {
        p13 = n43;
        for (;;)
        {
            tick(32);
            n87 = at<int32_t>(p13 + 20);
            at<int32_t>(fr + 8) = n87;
            vu.hset(11, w3);
            vu.hset(12, w4);
            vu.hset(13, w5);
            vu.hset(14, w6);
            slot::iosFree(p13, n11, n3, n87, n14, n15, n16, n10, n8, xd, nd, 0x135a638u);
            w12 = vu.hget(11);
            w13 = vu.hget(12);
            w14 = vu.hget(13);
            w15 = vu.hget(14);
            n88 = at<int32_t>(fr + 8);
            if (n88 == 0)
            {
                w3 = w12;
                w4 = w13;
                w5 = w14;
                w6 = w15;
                break;
            }
            p13 = n88;
            w3 = w12;
            w4 = w13;
            w5 = w14;
            w6 = w15;
        }
    }
    vu.hset(11, w3);
    vu.hset(12, w4);
    vu.hset(13, w5);
    vu.hset(14, w6);
}

// gamecore_sub_0135A680 (0x135a680)
float gamecore_sub_0135A680(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(10));
    const uint32_t fr = sp - 176;
    int32_t n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{}, n24{}, n25{}, n26{}, n27{}, n28{}, n29{}, n30{}, n31{}, n32{}, n33{}, n34{}, n35{}, n36{}, n37{}, n38{}, n39{}, n40{}, n41{}, n42{}, n43{}, n44{}, n45{}, n46{}, n47{}, n48{}, n49{}, n50{}, n51{}, n52{}, n53{}, n54{}, n55{}, n56{}, n57{}, n58{}, n59{}, n60{}, n61{}, n62{}, n63{}, n64{}, n65{}, n66{}, n67{}, n68{}, n69{}, n70{}, n71{}, n72{}, n73{}, n74{}, n75{}, n76{}, n77{}, n78{}, n79{}, n80{}, n81{}, n82{}, n83{}, n84{}, n85{}, n86{}, n87{}, n88{};
    uint32_t p1{}, p2{}, p3{}, nd{}, p4{}, p5{}, p6{}, p7{};
    uint64_t w2{}, w3{}, w4{};
    float x1{}, xd{}, x2{};
    q128 q1{}, q2{}, q3{};
    bool b1{}, b2{}, b3{}, b4{};
    n6 = g::i32_01465e54;
    n7 = g::i32_01465e58;
    at<int32_t>(fr + 32) = n6;
    at<int32_t>(fr + 36) = n6 + n7;
    at<int32_t>(fr + 48) = n1;
    at<int32_t>(fr + 52) = n2;
    at<int32_t>(fr + 56) = 9999;
    at<int32_t>(fr + 60) = -1;
    at<un64>(fr + 16) = at<un64>(fr + 32);
    at<int32_t>(fr + 64) = -1;
    if (n3 < 0)
        n8 = -1;
    else
    {
        n9 = g::i32_01465ec8;
        if (n3 >= n9)
            n8 = -1;
        else if (n4 < 0)
            n8 = -1;
        else
            n8 = n4 < g::i32_01465ecc ? int32_t(n4 * n9 + n3) : int32_t(-1);
    }
    p1 = at<int32_t>(n8 * 24 + g::i32_01465e88 + 16);
    if (g::i32_01465e6c == 0)
    {
        n10 = 21364736;
        n11 = 21364736;
        w2 = 0x270full;
        n12 = n4;
    }
    else
    {
        n13 = g::i32_01465e5c;
        n14 = g::i32_01465e60;
        x1 = fin(g::f32_01465ec0);
        n15 = n13 + n14;
        at<q128>(fr + 80) = q128{0x270full, w1};
        g::i32_01465e54 = n13;
        g::i32_01465e58 = n14;
        g::i32_01465ef4 = 0;
        at<int32_t>(fr + 16) = n13;
        at<int32_t>(fr + 20) = n15;
        tick(8);
        setZFogFar(x1 * 0.5f + x1 * (float)(n15 - 1));
        q1 = at<q128>(fr + 80);
        w1 = q1.hi;
        w2 = q1.lo;
    }
    if (n3 >= 0)
    {
        n16 = g::i32_01465ec8;
        if (n3 >= n16)
        {
            n17 = -1;
            goto L_135a800;
        }
        if (n4 < 0)
        {
            n17 = -1;
            goto L_135a800;
        }
        if (n4 < g::i32_01465ecc)
        {
            n17 = n4 * n16 + n3;
            goto L_135a800;
        }
    }
    n17 = -1;
L_135a800:;
    p2 = at<int32_t>(n17 * 24 + g::i32_01465e88 + 16);
    n18 = p2 == 0 ? int32_t(0) : int32_t(at<int32_t>(p2));
    if (n18 >= 4)
        n19 = at<int32_t>(fr + 20);
    else
    {
        if (n18 > 0)
        {
            if (n3 >= 0)
            {
                n20 = g::i32_01465ec8;
                if (n3 >= n20)
                {
                    n21 = -1;
                    goto L_135a874;
                }
                if (n4 < 0)
                {
                    n21 = -1;
                    goto L_135a874;
                }
                if (n4 < g::i32_01465ecc)
                {
                    n21 = n4 * n20 + n3;
                    goto L_135a874;
                }
            }
            n21 = -1;
L_135a874:;
            n22 = at<int32_t>(fr + 20);
            if (at<int32_t>(n21 * 24 + g::i32_01465e88 + 20) == 0)
            {
                n23 = at<int32_t>(p1 + 20);
                n24 = at<int32_t>(p1 + 24);
                if (n23 <= 0)
                    n25 = 0;
                else
                {
                    p3 = n24;
                    n26 = 0;
                    for (;;)
                    {
                        tick(32);
                        n27 = at<int16_t>(p3);
                        n28 = at<int16_t>(p3 + 2);
                        b1 = n27 < at<int32_t>(fr + 56);
                        n29 = n27 + at<int16_t>(p3 + 4);
                        n30 = at<int32_t>(fr + 60);
                        n31 = n28 + at<int16_t>(p3 + 6);
                        n32 = at<int32_t>(fr + 64);
                        n5 = (n29 - n27) * (n31 - n28);
                        w3 = (int64_t)sx64(n28) < (int64_t)w2 ? sx64(n28) : w2;
                        n33 = at<int32_t>(fr + 64);
                        n34 = at<int32_t>(fr + 60);
                        n25 = n5 + n26;
                        at<int32_t>(fr + 56) = b1 ? n27 : at<int32_t>(fr + 56);
                        at<int32_t>(fr + 60) = n30 < n29 ? n29 : n34;
                        at<int32_t>(fr + 64) = n32 < n31 ? n31 : n33;
                        if (n23 - 1 == 0)
                        {
                            w2 = w3;
                            n12 = (int32_t)(b1);
                            n10 = n23 - 1;
                            n24 = p3 + 12;
                            break;
                        }
                        p3 += 12;
                        n23 -= 1;
                        w2 = w3;
                        n26 = n25;
                    }
                }
                at<q128>(fr + 80) = q128{w2, w1};
                vu.hset(10, w1);
                n35 = slot::iosMallocAlign(g::a_001e0c88, n25 << 4, 16, n12, n10, n24, (uint32_t)w2, n5, fr, xd, nd, 0x135aa18u);
                n36 = at<int32_t>(p1 + 20);
                n37 = at<int32_t>(p1 + 24);
                q2 = at<q128>(fr + 80);
                if (n36 <= 0)
                {
                    n38 = (uint32_t)q2.lo;
                    w4 = q2.hi;
                }
                else
                {
                    p4 = n37;
                    n39 = 0;
                    n40 = 0;
                    for (;;)
                    {
                        tick(32);
                        n41 = at<int16_t>(p4 + 2);
                        n42 = at<int16_t>(p4);
                        n43 = n41 + at<int16_t>(p4 + 6);
                        n44 = n42 + at<int16_t>(p4 + 4);
                        if (n41 < n43)
                        {
                            for (;;)
                            {
                                tick(32);
                                if (n42 < n44)
                                {
                                    p5 = (n39 << 4) + n35;
                                    n45 = n42;
                                    for (;;)
                                    {
                                        tick(32);
                                        at<int32_t>(p5) = n45;
                                        at<int32_t>(p5 + 4) = n41;
                                        if (n45 + 1 >= n44)
                                        {
                                            n39 += 1;
                                            break;
                                        }
                                        p5 += 16;
                                        n45 += 1;
                                        n39 += 1;
                                    }
                                }
                                if (n41 + 1 >= n43)
                                    break;
                                n41 += 1;
                            }
                            n36 = at<int32_t>(p1 + 20);
                        }
                        if (n40 + 1 >= n36)
                        {
                            n38 = (uint32_t)q2.lo;
                            w4 = q2.hi;
                            break;
                        }
                        p4 += 12;
                        n40 += 1;
                    }
                }
            }
            else
            {
                n46 = at<int32_t>(fr + 52);
                n47 = g::i32_01465ecc;
                n48 = at<int32_t>(fr + 48);
                n49 = n46 - n22;
                n50 = g::i32_01465ec8;
                n51 = n46 + n22;
                n52 = n48 + n22;
                n53 = n48 - n22;
                b2 = n50 - 1 < n52;
                n54 = n49 < 0 ? 0 : n49;
                n55 = n47 - 1 < n51 ? n47 - 1 : n51;
                n56 = b2 ? n50 - 1 : n52;
                n57 = n53 < 0 ? 0 : n53;
                n25 = (n56 - n57) * (n55 - n54);
                at<q128>(fr + 80) = q128{sx64(n54), w1};
                at<int32_t>(fr + 56) = n57;
                at<int32_t>(fr + 60) = n56;
                at<int32_t>(fr + 64) = n55;
                vu.hset(10, w1);
                n35 = slot::iosMallocAlign(g::a_001e0c88, n25 << 4, 16, (int32_t)(b2), n10, n11, n54, n46, fr, xd, nd, 0x135a914u);
                q3 = at<q128>(fr + 80);
                if ((int64_t)q3.lo < (int64_t)sx64(n55))
                {
                    n58 = 0;
                    n59 = (uint32_t)q3.lo;
                    for (;;)
                    {
                        tick(32);
                        if (n57 < n56)
                        {
                            p6 = (n58 << 4) + n35;
                            n60 = n57;
                            for (;;)
                            {
                                tick(32);
                                at<int32_t>(p6) = n60;
                                at<int32_t>(p6 + 4) = n59;
                                if (n60 + 1 >= n56)
                                {
                                    n58 += 1;
                                    break;
                                }
                                p6 += 16;
                                n60 += 1;
                                n58 += 1;
                            }
                        }
                        n61 = at<int32_t>(fr + 60);
                        if (n59 + 1 >= n55)
                            break;
                        n59 += 1;
                    }
                    n38 = (uint32_t)q3.lo;
                    w4 = q3.hi;
                    n62 = (uint32_t)q3.lo;
                    goto L_135aab8;
                }
                n38 = (uint32_t)q3.lo;
                w4 = q3.hi;
            }
            n61 = at<int32_t>(fr + 60);
            n62 = n38;
L_135aab8:;
            n63 = at<int32_t>(fr + 56);
            n64 = at<int32_t>(fr + 64);
            n65 = at<int32_t>(fr + 52);
            n66 = at<int32_t>(fr + 48);
            at<int32_t>(fr) = n3;
            at<int32_t>(fr + 8) = n4;
            vu.hset(10, w4);
            tick(8);
            gamecore_sub_01359DA0(n35, n25, n63, n62, n61 - n63 + 1, sx64(n64 - n38 + 1), sx64(n66), n65, fr);
            slot::iosFree(n35, 0, 0, 0, 0, 0, 0, 0, fr, x2, nd, 0x135aaf8u);
            return x2;
        }
        n19 = at<int32_t>(fr + 20);
    }
    n67 = g::i32_01465ecc;
    n68 = g::i32_01465ec8;
    n69 = at<int32_t>(fr + 52);
    n70 = at<int32_t>(fr + 48);
    n71 = n69 + n19;
    n72 = n69 - n19;
    n73 = n70 - n19;
    n74 = n70 + n19;
    b3 = n68 - 1 < n74;
    b4 = n73 < 0;
    n75 = n67 - 1 < n71 ? n67 - 1 : n71;
    n76 = n72 < 0 ? 0 : n72;
    n77 = b3 ? n68 - 1 : n74;
    n78 = b4 ? 0 : n73;
    n79 = n75 - n76;
    n80 = n77 - n78;
    at<int32_t>(fr + 68) = n79;
    n81 = n80 * n79;
    vu.hset(10, w1);
    n82 = slot::iosMallocAlign(g::a_001e0c88, n81 << 4, 16, (int32_t)(b3), (int32_t)(b4), n11, (uint32_t)w2, n70, fr, xd, nd, 0x135ab70u);
    if (n76 < n75)
    {
        n83 = 0;
        n84 = n76;
        for (;;)
        {
            tick(32);
            if (n78 < n77)
            {
                p7 = (n83 << 4) + n82;
                n85 = n78;
                for (;;)
                {
                    tick(32);
                    at<int32_t>(p7) = n85;
                    at<int32_t>(p7 + 4) = n84;
                    if (n85 + 1 >= n77)
                    {
                        n83 += 1;
                        break;
                    }
                    p7 += 16;
                    n85 += 1;
                    n83 += 1;
                }
            }
            if (n84 + 1 >= n75)
                break;
            n84 += 1;
        }
    }
    n86 = at<int32_t>(fr + 68);
    n87 = at<int32_t>(fr + 48);
    n88 = at<int32_t>(fr + 52);
    at<int32_t>(fr) = n3;
    at<int32_t>(fr + 8) = n4;
    tick(8);
    gamecore_sub_01359DA0(n82, n81, n78, n76, n80, sx64(n86), sx64(n87), n88, fr);
    slot::iosFree(n82, 0, 0, 0, 0, 0, 0, 0, fr, x2, nd, 0x135abf8u);
    return x2;
}

// gamecore_sub_0135AC28 (0x135ac28)
float gamecore_sub_0135AC28(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    at<int32_t>(fr + 16) = n1;
    at<int32_t>(fr + 20) = n2;
    int32_t n7{};
    if (n3 < 0)
        n7 = -1;
    else
    {
        const int32_t n8 = g::i32_01465ec8;
        if (n3 >= n8)
            n7 = -1;
        else if (n4 < 0)
            n7 = -1;
        else
            n7 = n4 < g::i32_01465ecc ? int32_t(n4 * n8 + n3) : int32_t(-1);
    }
    const uint32_t p1 = at<int32_t>(n7 * 24 + g::i32_01465e88 + 16);
    const int32_t n9 = at<int32_t>(p1 + 20);
    int32_t n10 = at<int32_t>(p1 + 24) + (n9 << 3) - 8;
    int32_t n11{};
    if (n9 <= 0)
        n11 = 0;
    else
    {
        uint32_t p2 = n10;
        int32_t n12 = n9;
        int32_t n13 = 0;
        for (;;)
        {
            tick(32);
            n11 = n13 + at<int16_t>(p2 + 4);
            if (n12 - 1 == 0)
            {
                n10 = p2 - 8;
                n6 = n12 - 1;
                break;
            }
            p2 -= 8;
            n12 -= 1;
            n13 = n11;
        }
    }
    uint32_t nd{};
    float xd{};
    const int32_t n14 = slot::iosMallocAlign(g::a_001e0c88, n11 << 4, 16, n4, n9, n5, n10, n6, fr, xd, nd, 0x135ad30u);
    int32_t n15 = at<int32_t>(p1 + 20);
    const int32_t n16 = at<int32_t>(p1 + 24);
    int32_t n17{}, n18{}, n19{}, n20{};
    if (n15 <= 0)
    {
        n17 = -1;
        n18 = 9999;
        n19 = -1;
        n20 = 9999;
    }
    else
    {
        uint32_t p3 = n16 + (n15 << 3) - 8;
        int32_t n21 = 0;
        int32_t n22 = 0;
        n18 = 9999;
        n17 = -1;
        n20 = 9999;
        n19 = -1;
        for (;;)
        {
            tick(32);
            int32_t n23{};
            if (at<int16_t>(p3 + 4) <= 0)
                n23 = at<uint16_t>(p3 + 4);
            else
            {
                int32_t n24 = 0;
                uint32_t p4 = (n21 << 4) + n14;
                for (;;)
                {
                    tick(32);
                    at<int32_t>(p4) = at<int16_t>(p3) + n24;
                    at<int32_t>(p4 + 4) = at<int16_t>(p3 + 2);
                    n23 = at<uint16_t>(p3 + 4);
                    if (!(n24 + 1 < at<int16_t>(p3 + 4)))
                        break;
                    n21 += 1;
                    n24 += 1;
                    p4 += 16;
                }
                n15 = at<int32_t>(p1 + 20);
                n21 += 1;
            }
            const int32_t n25 = at<int16_t>(p3);
            const int32_t n26 = at<int16_t>(p3 + 2);
            const int32_t n27 = n25 + (int16_t)n23;
            n17 = n17 < n27 ? n27 : n17;
            n19 = n19 < n26 ? n26 : n19;
            n18 = n25 < n18 ? n25 : n18;
            n20 = n26 < n20 ? n26 : n20;
            if (n22 + 1 >= n15)
                break;
            p3 -= 8;
            n22 += 1;
        }
    }
    const int32_t n28 = at<int32_t>(fr + 16);
    const int32_t n29 = at<int32_t>(fr + 20);
    at<int32_t>(fr) = n3;
    at<int32_t>(fr + 8) = n4;
    tick(8);
    gamecore_sub_01359DA0(n14, n11, n18, n20, n17 - n18 + 1, sx64(n19 - n20 + 1), sx64(n28), n29, fr);
    float x1{};
    slot::iosFree(n14, 0, 0, 0, 0, 0, 0, 0, fr + 112, x1, nd, 0x0u);
    return x1;
}

// gamecore_sub_0135B710 (0x135b710)
float gamecore_sub_0135B710(int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(11));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(12));
    const uint32_t fr = sp - 128;
    uint32_t nd{}, p1{}, p2{}, p3{}, p4{}, p5{}, p6{};
    int32_t n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{}, n24{}, n25{}, n26{}, n27{}, n28{}, n29{}, n30{}, n31{}, n32{}, n33{}, n34{}, n35{}, n36{}, n37{}, n38{}, n39{}, n40{}, n41{}, n42{}, n43{}, n44{}, n45{}, n46{}, n47{}, n48{}, n49{}, n50{}, n51{}, n52{}, n53{}, n54{}, n55{}, n56{}, n57{}, n58{}, n59{}, n60{}, n61{}, n62{}, n63{}, n64{}, n65{}, n66{}, n67{}, n68{}, n69{}, n70{}, n71{}, n72{};
    float x1{}, xd{};
    uint64_t w3{}, w4{}, w5{}, w6{}, w7{};
    q128 q1{}, q2{}, q3{}, q4{}, q5{};
    at<int32_t>(fr) = n1;
    at<int32_t>(fr + 4) = n2;
    for (;;)
    {
        tick(32);
        vu.hset(11, w1);
        vu.hset(12, w2);
        n5 = slot::SeamlessStageLoadComplete(fr, x1, nd, 0x135b768u);
        n6 = at<int32_t>(fr);
        n7 = at<int32_t>(fr + 4);
        if (n5 != 0)
            break;
        slot::gamecore_sub_0135AE50(n6, n7, n3, n4, fr, xd, nd, 0x135b758u);
        slot::scrRun(fr, xd, nd, 0x135b760u);
        w1 = vu.hget(11);
        w2 = vu.hget(12);
    }
    if (n3 >= 0)
    {
        n8 = g::i32_01465ec8;
        if (n3 >= n8)
        {
            n9 = -1;
            goto L_135b7bc;
        }
        if (n4 >= 0)
        {
            if (n4 < g::i32_01465ecc)
            {
                n9 = n4 * n8 + n3;
                goto L_135b7bc;
            }
            n9 = -1;
            goto L_135b7bc;
        }
    }
    n9 = -1;
L_135b7bc:;
    p1 = at<int32_t>(n9 * 24 + g::i32_01465e88 + 16);
    n10 = p1 == 0 ? int32_t(0) : int32_t(at<int32_t>(p1));
    if (n10 <= 0)
        n11 = at<int32_t>(fr + 4);
    else
    {
        if (n10 < 4)
        {
            if (n3 < 0)
                n12 = -1;
            else
            {
                n13 = g::i32_01465ec8;
                if (n3 >= n13)
                    n12 = -1;
                else if (n4 < 0)
                    n12 = -1;
                else
                    n12 = n4 < g::i32_01465ecc ? int32_t(n4 * n13 + n3) : int32_t(-1);
            }
            p2 = at<int32_t>(n12 * 24 + g::i32_01465e88 + 16);
            n14 = at<int32_t>(p2 + 20);
            n15 = at<int32_t>(p2 + 24);
            if (n14 <= 0)
                goto L_135bdc0;
            p3 = n15;
            w3 = 0x1460000ull;
            w4 = sx64(p2);
            n16 = 0;
            for (;;)
            {
                tick(32);
                n17 = at<int16_t>(p3 + 2);
                n18 = at<uint16_t>(p3 + 2);
                n19 = at<uint16_t>(p3 + 6);
                if (n17 < n17 + at<int16_t>(p3 + 6))
                {
                    n20 = at<uint16_t>(p3);
                    n21 = at<uint16_t>(p3 + 4);
                    n22 = n20 << 16;
                    for (;;)
                    {
                        tick(32);
                        n23 = n22 >> 16;
                        if (n23 >= n23 + (int16_t)n21)
                            n24 = n18 << 16;
                        else
                        {
                            for (;;)
                            {
                                tick(32);
                                if (n23 < 0)
                                    n25 = -1;
                                else
                                {
                                    n26 = at<int32_t>((uint32_t)w3 + 24264);
                                    if (n23 >= n26)
                                        n25 = -1;
                                    else if (n17 < 0)
                                        n25 = -1;
                                    else
                                        n25 = n17 < at<int32_t>((uint32_t)w3 + 24268) ? int32_t(n17 * n26 + n23) : int32_t(-1);
                                }
                                if (n25 >= 0)
                                {
                                    n27 = 0;
                                    n28 = at<int32_t>(fr);
                                    for (;;)
                                    {
                                        tick(32);
                                        n29 = at<int32_t>(fr + 4);
                                        at<q128>(fr + 16) = q128{w4, w1};
                                        at<q128>(fr + 32) = q128{w3, w2};
                                        vu.hset(11, w1);
                                        vu.hset(12, w2);
                                        tick(8);
                                        n30 = gamecore_sub_01358D88(n23, n17, n27, n28, n29, n3, n4);
                                        q1 = at<q128>(fr + 16);
                                        q2 = at<q128>(fr + 32);
                                        if (n30 != 0)
                                        {
                                            if (n23 >= 0)
                                            {
                                                n31 = at<int32_t>((uint32_t)q2.lo + 24264);
                                                if (n23 >= n31)
                                                {
                                                    n32 = -1;
                                                    goto L_135bb80;
                                                }
                                                if (n17 < 0)
                                                {
                                                    n32 = -1;
                                                    goto L_135bb80;
                                                }
                                                if (n17 < at<int32_t>((uint32_t)q2.lo + 24268))
                                                {
                                                    n32 = n17 * n31 + n23;
                                                    goto L_135bb80;
                                                }
                                            }
                                            n32 = -1;
L_135bb80:;
                                            if (n32 == -1)
                                                n33 = 7;
                                            else
                                                n33 = at<int32_t>(n32 * 24 + g::i32_01465e88 + (n27 << 2) + 8) & 0xfu;
                                            if (n33 == 0)
                                            {
                                                w1 = q1.hi;
                                                w2 = q2.hi;
                                                goto L_135ba38;
                                            }
                                        }
                                        if (n27 + 1 >= 2)
                                            break;
                                        n27 += 1;
                                        w4 = q1.lo;
                                        w1 = q1.hi;
                                        w3 = q2.lo;
                                        w2 = q2.hi;
                                        n28 = at<int32_t>(fr);
                                    }
                                    n20 = at<uint16_t>(p3);
                                    n21 = at<uint16_t>(p3 + 4);
                                    w3 = q2.lo;
                                    w4 = q1.lo;
                                    w1 = q1.hi;
                                    w2 = q2.hi;
                                }
                                if (n23 + 1 >= (int16_t)n20 + (int16_t)n21)
                                    break;
                                n23 += 1;
                            }
                            n18 = at<uint16_t>(p3 + 2);
                            n19 = at<uint16_t>(p3 + 6);
                            n24 = n18 << 16;
                        }
                        if (!(n17 + 1 < (n24 >> 16) + (int16_t)n19))
                            break;
                        n22 = n20 << 16;
                        n17 += 1;
                    }
                    n14 = at<int32_t>((uint32_t)w4 + 20);
                }
                if (n16 + 1 >= n14)
                    break;
                p3 += 12;
                n16 += 1;
            }
            goto L_135bdc4;
        }
        if (n10 == 5)
        {
            if (n3 >= 0)
            {
                n34 = g::i32_01465ec8;
                if (n3 >= n34)
                {
                    n35 = -1;
                    goto L_135b838;
                }
                if (n4 < 0)
                {
                    n35 = -1;
                    goto L_135b838;
                }
                if (n4 < g::i32_01465ecc)
                {
                    n35 = n4 * n34 + n3;
                    goto L_135b838;
                }
            }
            n35 = -1;
L_135b838:;
            p4 = at<int32_t>(n35 * 24 + g::i32_01465e88 + 16);
            n36 = at<int32_t>(p4 + 20);
            p5 = at<int32_t>(p4 + 24) + (n36 << 3);
            p6 = p5 - 8;
            if (n36 <= 0)
                goto L_135bdc0;
            n37 = at<uint16_t>(p5 - 4);
            n38 = n37 << 16;
            w5 = 0x1460000ull;
            w6 = sx64(p4);
            n39 = 0;
            for (;;)
            {
                tick(32);
                if (n38 > 0)
                {
                    n40 = at<int16_t>(p6);
                    n41 = 0;
                    for (;;)
                    {
                        tick(32);
                        n42 = at<uint16_t>(p6);
                        n43 = n40 + n41;
                        n44 = at<uint16_t>(p6 + 2);
                        n45 = at<int16_t>(p6 + 2);
                        if (n43 >= 0)
                        {
                            n46 = at<int32_t>((uint32_t)w5 + 24264);
                            if (n43 >= n46)
                            {
                                n47 = -1;
                                goto L_135b8d0;
                            }
                            if (n45 < 0)
                            {
                                n47 = -1;
                                goto L_135b8d0;
                            }
                            if (n45 < at<int32_t>((uint32_t)w5 + 24268))
                            {
                                n47 = n45 * n46 + n43;
                                goto L_135b8d0;
                            }
                        }
                        n47 = -1;
L_135b8d0:;
                        if (n47 < 0)
                            n48 = n37 << 16;
                        else
                        {
                            n49 = 0;
                            for (;;)
                            {
                                tick(32);
                                n50 = at<int32_t>(fr);
                                n51 = at<int32_t>(fr + 4);
                                at<q128>(fr + 16) = q128{w6, w1};
                                at<q128>(fr + 32) = q128{w5, w2};
                                vu.hset(11, w1);
                                vu.hset(12, w2);
                                tick(8);
                                n52 = gamecore_sub_01358D88((int16_t)n42 + n41, (int16_t)n44, n49, n50, n51, n3, n4);
                                q3 = at<q128>(fr + 16);
                                q4 = at<q128>(fr + 32);
                                if (n52 != 0)
                                {
                                    n53 = at<int16_t>(p6) + n41;
                                    n54 = at<int16_t>(p6 + 2);
                                    if (n53 >= 0)
                                    {
                                        n55 = at<int32_t>((uint32_t)q4.lo + 24264);
                                        if (n53 >= n55)
                                        {
                                            n56 = -1;
                                            goto L_135b96c;
                                        }
                                        if (n54 < 0)
                                        {
                                            n56 = -1;
                                            goto L_135b96c;
                                        }
                                        if (n54 < at<int32_t>((uint32_t)q4.lo + 24268))
                                        {
                                            n56 = n54 * n55 + n53;
                                            goto L_135b96c;
                                        }
                                    }
                                    n56 = -1;
L_135b96c:;
                                    if (n56 == -1)
                                        n57 = 7;
                                    else
                                        n57 = at<int32_t>(n56 * 24 + at<int32_t>((uint32_t)q4.lo + 24200) + (n49 << 2) + 8) & 0xfu;
                                    if (n57 == 0)
                                    {
                                        w1 = q3.hi;
                                        w2 = q4.hi;
                                        goto L_135ba38;
                                    }
                                }
                                if (n49 + 1 >= 2)
                                    break;
                                n42 = at<uint16_t>(p6);
                                n44 = at<uint16_t>(p6 + 2);
                                n49 += 1;
                                w6 = q3.lo;
                                w1 = q3.hi;
                                w5 = q4.lo;
                                w2 = q4.hi;
                            }
                            n37 = at<uint16_t>(p6 + 4);
                            n48 = n37 << 16;
                            w6 = q3.lo;
                            w5 = q4.lo;
                            w1 = q3.hi;
                            w2 = q4.hi;
                        }
                        if (!(n41 + 1 < n48 >> 16))
                            break;
                        n40 = at<int16_t>(p6);
                        n41 += 1;
                    }
                    n36 = at<int32_t>((uint32_t)w6 + 20);
                }
                if (n39 + 1 >= n36)
                    break;
                n38 = n37 << 16;
                n39 += 1;
            }
            goto L_135bdc4;
        }
        n11 = at<int32_t>(fr + 4);
    }
    n58 = g::i32_01465e58;
    n59 = n11 - n58;
    if (n59 >= n11 + n58)
        goto L_135bdc0;
    n60 = g::i32_01465e58;
    w7 = 0x1460000ull;
    for (;;)
    {
        tick(32);
        n61 = at<int32_t>(fr);
        n62 = n61 - n60;
        if (n62 < n61 + n60)
        {
            for (;;)
            {
                tick(32);
                if (n62 < 0)
                    n63 = -1;
                else
                {
                    n64 = at<int32_t>((uint32_t)w7 + 24264);
                    if (n62 >= n64)
                        n63 = -1;
                    else if (n59 < 0)
                        n63 = -1;
                    else
                        n63 = n59 < at<int32_t>((uint32_t)w7 + 24268) ? int32_t(n59 * n64 + n62) : int32_t(-1);
                }
                if (n63 < 0)
                    n65 = g::i32_01465e58;
                else
                {
                    n66 = 0;
                    n67 = at<int32_t>(fr);
                    for (;;)
                    {
                        tick(32);
                        n68 = at<int32_t>(fr + 4);
                        at<q128>(fr + 32) = q128{w7, w2};
                        vu.hset(11, w1);
                        vu.hset(12, w2);
                        tick(8);
                        n69 = gamecore_sub_01358D88(n62, n59, n66, n67, n68, n3, n4);
                        q5 = at<q128>(fr + 32);
                        if (n69 != 0)
                        {
                            if (n62 >= 0)
                            {
                                n70 = at<int32_t>((uint32_t)q5.lo + 24264);
                                if (n62 >= n70)
                                {
                                    n71 = -1;
                                    goto L_135bd38;
                                }
                                if (n59 < 0)
                                {
                                    n71 = -1;
                                    goto L_135bd38;
                                }
                                if (n59 < at<int32_t>((uint32_t)q5.lo + 24268))
                                {
                                    n71 = n59 * n70 + n62;
                                    goto L_135bd38;
                                }
                            }
                            n71 = -1;
L_135bd38:;
                            if (n71 == -1)
                                n72 = 7;
                            else
                                n72 = at<int32_t>(n71 * 24 + g::i32_01465e88 + (n66 << 2) + 8) & 0xfu;
                            if (n72 == 0)
                            {
                                w2 = q5.hi;
                                goto L_135ba38;
                            }
                        }
                        if (n66 + 1 >= 2)
                            break;
                        n66 += 1;
                        w7 = q5.lo;
                        w2 = q5.hi;
                        n67 = at<int32_t>(fr);
                    }
                    n65 = g::i32_01465e58;
                    w7 = q5.lo;
                    w2 = q5.hi;
                }
                if (!(n62 + 1 < at<int32_t>(fr) + n65))
                    break;
                n62 += 1;
            }
        }
        if (!(n59 + 1 < at<int32_t>(fr + 4) + g::i32_01465e58))
            goto L_135bdc0;
        n60 = g::i32_01465e58;
        n59 += 1;
    }
L_135ba38:;
    vu.hset(11, w1);
    vu.hset(12, w2);
    tick(8);
    forceLoadSeamlessStage();
    goto L_135bdc4;
L_135bdc0:;
L_135bdc4:;
    vu.hset(11, w1);
    vu.hset(12, w2);
    return x1;
}

// gamecore_sub_0135BDF0 (0x135bdf0)
float gamecore_sub_0135BDF0(float x1)
{
    if (g::i32_01465ef4 == 0)
    {
        const int32_t n1 = g::i32_01465e5c;
        if (n1 != g::i32_01465e54)
            g::i32_01465e54 = n1;
        const int32_t n2 = g::i32_01465e60;
        if (n2 == g::i32_01465e58)
            return x1;
        g::i32_01465e58 = n2;
    }
    else
    {
        const float x2 = fin(g::f32_01465ef0) + fin(g::f32_011e3eec);
        g::f32_01465ef0 = x2;
        setZFogFar(x2);
        const int32_t n3 = g::i32_01465ef4;
        const int32_t n4 = g::i32_01465e5c;
        const int32_t n5 = g::i32_01465e54;
        g::i32_01465ef4 = n3 - 1;
        if (n4 < n5 || n3 - 1 == 0)
            at<int32_t>(g::a_01465e54) = n4;
        const int32_t n6 = g::i32_01465e60;
        if (n6 >= g::i32_01465e58)
        {
            if (g::i32_01465ef4 != 0)
                return 0.0f;
            g::i32_01465e58 = n6;
            return 0.0f;
        }
        g::i32_01465e58 = n6;
    }
    return x1;
}

// gamecore_sub_0135BEF0 (0x135bef0)
int32_t gamecore_sub_0135BEF0(uint32_t sp)
{
    const uint32_t fr = sp - 160;
    int32_t n1{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n24{}, n26{}, n25{}, n27{}, n20{}, n22{}, n21{}, n23{}, n2{};
    uint32_t nd{}, p1{}, p2{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{};
    uint64_t w1{}, w2{};
    tick(8);
    ResetCamFinalizer();
    for (;;)
    {
        tick(32);
        tick(8);
        n1 = CheckCamFinalizerReady();
        if (n1 != 0)
            break;
        slot::isysSleepSubThread(fr, xd, nd, 0x135bf60u);
    }
    if (g::i32_01465e88 == 0)
        return 21364736;
    x1 = -1.0f;
    x2 = -1.0f;
    n3 = 0;
    for (;;)
    {
        tick(32);
        w1 = slot::iosGetTCountExtension(xd, nd, 0x135bfa8u);
        g::u64_01465698 = w1;
        slot::isysSleepSubThread(fr, xd, nd, 0x135bfb8u);
        w2 = slot::iosGetTCountExtension(xd, nd, 0x135bfc0u);
        n4 = at<int32_t>(g::a_01465e80);
        g::u64_01465690 = w2;
        if (n4 != 0)
        {
            tick(8);
            getStageChipID(g::a_01465990, fr, fr + 4);
            x3 = fdiv(fin(-g::f32_01465998) - fin(g::f32_01465ed4), fin(g::f32_01465ec4));
            n5 = toint(fdiv(fin(-at<float>(g::a_01465990)) - fin(g::f32_01465ed0), fin(g::f32_01465ec0)));
            n6 = toint(x3);
            if (n5 < 0)
                n7 = -1;
            else
            {
                n8 = g::i32_01465ec8;
                if (n5 >= n8)
                    n7 = -1;
                else if (n6 < 0)
                    n7 = -1;
                else
                    n7 = n6 < g::i32_01465ecc ? int32_t(n6 * n8 + n5) : int32_t(-1);
            }
            if (n7 >= 0)
            {
                if (n5 >= 0)
                {
                    n9 = g::i32_01465ec8;
                    if (n5 >= n9)
                    {
                        n10 = -1;
                        goto L_135c0ac;
                    }
                    if (n6 < 0)
                    {
                        n10 = -1;
                        goto L_135c0ac;
                    }
                    if (n6 < g::i32_01465ecc)
                    {
                        n10 = n6 * n9 + n5;
                        goto L_135c0ac;
                    }
                }
                n10 = -1;
L_135c0ac:;
                p1 = at<int32_t>(n10 * 24 + g::i32_01465e88 + 16);
                x4 = fdiv(fin(-at<float>(g::a_01465990)) - fin(g::f32_01465ed0), fin(g::f32_01465ec0));
                x5 = fdiv(fin(-g::f32_01465998) - fin(g::f32_01465ed4), fin(g::f32_01465ec4));
                x6 = (float)toint(x4);
                x7 = x1 - x6;
                x8 = x4 - x6;
                x3 = (float)toint(x5);
                x9 = x2 - x3;
                x10 = x5 - x3;
                if (n5 >= 0)
                {
                    n11 = g::i32_01465ec8;
                    if (n5 >= n11)
                    {
                        n12 = -1;
                        goto L_135c16c;
                    }
                    if (n6 < 0)
                    {
                        n12 = -1;
                        goto L_135c16c;
                    }
                    if (n6 < g::i32_01465ecc)
                    {
                        n12 = n6 * n11 + n5;
                        goto L_135c16c;
                    }
                }
                n12 = -1;
L_135c16c:;
                p2 = at<int32_t>(n12 * 24 + g::i32_01465e88 + 16);
                n13 = p2 == 0 ? int32_t(0) : int32_t(at<int32_t>(p2));
                if (n13 >= 5)
                {
                    if (n13 != 5)
                        goto L_135c28c;
                    n14 = g::i32_01465e5c;
                    n15 = g::i32_01465e64;
                    n16 = g::i32_01465e68;
                }
                else if (n13 > 0)
                {
                    n14 = g::i32_01465e5c;
                    n15 = at<int32_t>(p1 + 12);
                    n16 = at<int32_t>(p1 + 16);
                }
                else
                {
                    if (n13 != 0)
                        goto L_135c28c;
                    n14 = g::i32_01465e5c;
                    n15 = g::i32_01465e64;
                    n16 = g::i32_01465e68;
                }
                if (n14 != n15)
                    x11 = g::f32_01465ec0;
                else
                {
                    if (g::i32_01465e60 == n16)
                        goto L_135c288;
                    x11 = g::f32_01465ec0;
                }
                x12 = fin(x11);
                x13 = g::f32_01465ef0;
                at<int32_t>(g::a_01465e5c) = n15;
                g::i32_01465e60 = n16;
                g::i32_01465ef4 = 15;
                x3 = fdiv(x12 * 0.5f + x12 * (float)(n15 + n16 - 1) - fin(x13), 15.0f);
                g::f32_011e3eec = x3;
L_135c288:;
L_135c28c:;
                if (n13 == 3)
                {
                    if (g::i32_01465e84 != 0)
                        goto L_135c58c;
                    slot::gamecore_sub_0135AE50(at<int32_t>(fr), at<int32_t>(fr + 4), n5, n6, fr, x3, nd, 0x135c3bcu);
                    if (g::i32_01465e84 != 0)
                        goto L_135c58c;
                    n17 = at<int32_t>(fr);
                    if (g::i32_01465e6c == 0)
                    {
                        if (p1 != n3 || x8 < 0.42f && 0.42f <= x7)
                            goto L_135c460;
                        if (0.58f >= x8 || x7 > 0.58f)
                        {
                            if (x10 >= 0.42f || 0.42f > x9)
                            {
                                if (0.58f >= x10)
                                {
                                    x3 = 0.58f;
                                    goto L_135c58c;
                                }
                                if (x9 > 0.58f)
                                {
                                    x3 = 0.58f;
                                    goto L_135c590;
                                }
                                n17 = at<int32_t>(fr);
                            }
                            else
                                n17 = at<int32_t>(fr);
                        }
                        else
                            n17 = at<int32_t>(fr);
                    }
L_135c460:;
                    tick(8);
                    x3 = gamecore_sub_0135A680(n17, at<int32_t>(fr + 4), n5, n6, slot::reg(11), fr);
                    n18 = at<int32_t>(fr);
                    if (at<int32_t>(g::a_01465e6c) != 0)
                    {
                        tick(8);
                        x3 = gamecore_sub_0135B710(n18, at<int32_t>(fr + 4), n5, n6, fr);
                        at<int32_t>(g::a_01465e6c) = 0;
                    }
                }
                else
                {
                    n19 = g::i32_01465e84;
                    if (n13 == 5)
                    {
                        if (n19 != 0)
                            goto L_135c58c;
                        n24 = at<int32_t>(fr);
                        if (g::i32_01465e6c == 0)
                        {
                            if (p1 != n3)
                                goto L_135c33c;
                            if (x10 < 0.42f && 0.42f <= x9)
                            {
                                n26 = at<int32_t>(fr + 4);
                                goto L_135c340;
                            }
                            if (0.58f >= x10 || x9 > 0.58f)
                            {
                                if (x8 >= 0.42f || 0.42f > x7)
                                {
                                    if (0.58f >= x8)
                                    {
                                        n25 = g::i32_01465e84;
                                        x3 = 0.58f;
                                        goto L_135c370;
                                    }
                                    if (x7 > 0.58f)
                                    {
                                        n25 = g::i32_01465e84;
                                        x3 = 0.58f;
                                        goto L_135c370;
                                    }
                                    n24 = at<int32_t>(fr);
                                }
                                else
                                    n24 = at<int32_t>(fr);
                            }
                            else
                                n24 = at<int32_t>(fr);
                        }
L_135c33c:;
                        n26 = at<int32_t>(fr + 4);
L_135c340:;
                        tick(8);
                        x3 = gamecore_sub_0135AC28(n24, n26, n5, n6, 0, 0, fr);
                        n27 = at<int32_t>(fr);
                        if (at<int32_t>(g::a_01465e6c) != 0)
                        {
                            tick(8);
                            x3 = gamecore_sub_0135B710(n27, at<int32_t>(fr + 4), n5, n6, fr);
                            at<int32_t>(g::a_01465e6c) = 0;
                        }
                        n25 = g::i32_01465e84;
L_135c370:;
                        if (n25 != 0)
                            goto L_135c58c;
                        slot::gamecore_sub_0135AE50(at<int32_t>(fr), at<int32_t>(fr + 4), n5, n6, fr, x3, nd, 0x135c38cu);
                        goto L_135c58c;
                    }
                    if (n19 != 0)
                        goto L_135c58c;
                    n20 = at<int32_t>(fr);
                    if (g::i32_01465e6c == 0)
                    {
                        if (p1 != n3)
                            goto L_135c538;
                        if (x8 < 0.42f && 0.42f <= x7)
                        {
                            n22 = at<int32_t>(fr + 4);
                            goto L_135c53c;
                        }
                        if (0.58f >= x8 || x7 > 0.58f)
                        {
                            if (x10 >= 0.42f || 0.42f > x9)
                            {
                                if (0.58f >= x10)
                                {
                                    n21 = g::i32_01465e84;
                                    x3 = 0.58f;
                                    goto L_135c56c;
                                }
                                if (x9 > 0.58f)
                                {
                                    n21 = g::i32_01465e84;
                                    x3 = 0.58f;
                                    goto L_135c56c;
                                }
                                n20 = at<int32_t>(fr);
                            }
                            else
                                n20 = at<int32_t>(fr);
                        }
                        else
                            n20 = at<int32_t>(fr);
                    }
L_135c538:;
                    n22 = at<int32_t>(fr + 4);
L_135c53c:;
                    tick(8);
                    x3 = gamecore_sub_0135A680(n20, n22, n5, n6, 0, fr);
                    n23 = at<int32_t>(fr);
                    if (at<int32_t>(g::a_01465e6c) != 0)
                    {
                        tick(8);
                        x3 = gamecore_sub_0135B710(n23, at<int32_t>(fr + 4), n5, n6, fr);
                        at<int32_t>(g::a_01465e6c) = 0;
                    }
                    n21 = g::i32_01465e84;
L_135c56c:;
                    if (n21 != 0)
                        goto L_135c58c;
                    slot::gamecore_sub_0135AE50(at<int32_t>(fr), at<int32_t>(fr + 4), n5, n6, fr, x3, nd, 0x135c588u);
                }
L_135c58c:;
L_135c590:;
                x1 = x4;
                x2 = x5;
                n3 = p1;
            }
            tick(8);
            gamecore_sub_0135BDF0(x3);
        }
        n2 = g::i32_01465e88;
        if (n2 == 0)
            return n2;
    }
}

// gamecore_sub_0135C5F8 (0x135c5f8)
void gamecore_sub_0135C5F8(gptr<S7190> p1, int32_t n1)
{
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{};
    n2 = p1->i16_0002;
    n3 = p1->u16_0002;
    n4 = p1->u16_0006;
    if (!(n2 < n2 + p1->i16_0006))
        return;
    n5 = p1->u16_0000;
    n6 = p1->u16_0004;
    n7 = n5 << 16;
    for (;;)
    {
        n8 = n7 >> 16;
        if (n8 >= n8 + (int16_t)n6)
            n9 = n3 << 16;
        else
        {
            for (;;)
            {
                if (n8 >= 0)
                {
                    n10 = g::i32_01465ec8;
                    if (n8 >= n10)
                    {
                        n11 = -1;
                        goto L_135c688;
                    }
                    if (n2 < 0)
                    {
                        n11 = -1;
                        goto L_135c688;
                    }
                    if (n2 < g::i32_01465ecc)
                    {
                        n11 = n2 * n10 + n8;
                        goto L_135c688;
                    }
                }
                n11 = -1;
L_135c688:;
                if (at<int32_t>(n11 * 24 + g::i32_01465e88 + 16) != 0)
                    n12 = n5 << 16;
                else
                {
                    if (n8 < 0)
                        n13 = -1;
                    else
                    {
                        n14 = g::i32_01465ec8;
                        if (n8 >= n14)
                            n13 = -1;
                        else
                            n13 = n2 < 0 || n2 >= g::i32_01465ecc ? int32_t(-1) : int32_t(n2 * n14 + n8);
                    }
                    at<int32_t>(n13 * 24 + g::i32_01465e88 + 16) = n1;
                    if (n8 >= 0)
                    {
                        n15 = g::i32_01465ec8;
                        if (n8 >= n15)
                        {
                            n16 = -1;
                            goto L_135c730;
                        }
                        if (n2 < 0)
                        {
                            n16 = -1;
                            goto L_135c730;
                        }
                        if (n2 < g::i32_01465ecc)
                        {
                            n16 = n2 * n15 + n8;
                            goto L_135c730;
                        }
                    }
                    n16 = -1;
L_135c730:;
                    at<int32_t>(n16 * 24 + g::i32_01465e88 + 20) = p1->i32_0008;
                    n5 = p1->u16_0000;
                    n6 = p1->u16_0004;
                    n12 = n5 << 16;
                }
                if (!(n8 + 1 < (n12 >> 16) + (int16_t)n6))
                    break;
                n8 += 1;
            }
            n3 = p1->u16_0002;
            n4 = p1->u16_0006;
            n9 = n3 << 16;
        }
        if (!(n2 + 1 < (n9 >> 16) + (int16_t)n4))
            return;
        n7 = n5 << 16;
        n2 += 1;
    }
}

// gamecore_sub_0135C7B0 (0x135c7b0)
float gamecore_sub_0135C7B0(gptr<S7191> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const int32_t n6 = p1->i32_0004 & 0x3ffffu;
    const uint32_t p2 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 4 - n6));
    uint32_t p3{};
    if (p2 == 0)
        p3 = 0;
    else
        p3 = p2 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 16));
    uint32_t nd{};
    float xd{};
    const uint32_t p4 = slot::iosMallocAlign(g::a_001e0c88, 36, 16, n1, n2, n3, n4, n5, fr, xd, nd, 0x135c830u);
    at<int32_t>(p4 + 28) = p1;
    at<int32_t>(p4 + 12) = p1->i32_000c;
    at<int32_t>(p4 + 16) = p1->i32_0010;
    at<int32_t>(p4 + 32) = g::i32_01465e50;
    g::i32_01465e50 = p4;
    const int32_t n7 = at<int32_t>((uint32_t)p1 + 4) & 0x3ffffu;
    const uint32_t p5 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 4 - n7));
    int32_t n8{};
    if (p5 == 0)
        n8 = 0;
    else
        n8 = p5 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p5 + 12));
    at<int32_t>(p4 + 20) = n8;
    at<int32_t>(p4) = p1->i32_0008;
    float x1{};
    const int32_t n9 = slot::iosMallocAlign(g::a_001e0c88, n8 * 12, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x135c8d0u);
    const int32_t n10 = at<int32_t>(p4 + 20);
    at<int32_t>(p4 + 24) = n9;
    if (n10 <= 0)
        return x1;
    uint32_t p6 = n9;
    int32_t n11 = 0;
    int32_t n12 = at<uint16_t>(p3 + 4);
    for (;;)
    {
        tick(32);
        at<int16_t>(p6) = n12;
        at<int16_t>(p6 + 2) = g::u16_01465ecc - at<uint16_t>(p3 + 8) - at<uint16_t>(p3 + 16);
        at<int16_t>(p6 + 4) = at<uint16_t>(p3 + 12);
        at<int16_t>(p6 + 6) = at<uint16_t>(p3 + 16);
        at<int32_t>(p6 + 8) = at<int32_t>(p3 + 20);
        tick(8);
        gamecore_sub_0135C5F8(p6, p4);
        if (!(n11 + 1 < at<int32_t>(p4 + 20)))
            return 0.0f;
        p6 += 12;
        n11 += 1;
        n12 = at<uint16_t>(p3 + 28);
        p3 += 24;
    }
}

// DeleteNoUseLoadAreaGroupData (0x135c970)
int32_t DeleteNoUseLoadAreaGroupData(gptr<S7196> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    int32_t n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{};
    uint32_t p2{}, p3{}, nd{}, p4{};
    float xd{};
    n5 = g::i32_01465ecc;
    if (n5 <= 0)
        n6 = 0;
    else
    {
        n7 = g::i32_01465ec8;
        n8 = 0;
        for (;;)
        {
            tick(32);
            if (n7 > 0)
            {
                n3 = g::i32_01465ec8;
                n9 = 0;
                for (;;)
                {
                    tick(32);
                    if (n9 < 0)
                        n10 = -1;
                    else
                    {
                        n11 = g::i32_01465ec8;
                        if (n9 >= n11)
                            n10 = -1;
                        else if (n8 < 0)
                            n10 = -1;
                        else
                            n10 = n8 < g::i32_01465ecc ? int32_t(n8 * n11 + n9) : int32_t(-1);
                    }
                    p2 = at<int32_t>(n10 * 24 + g::i32_01465e88 + 16);
                    n12 = p2 == 0 ? int32_t(0) : int32_t(at<int32_t>(p2));
                    if (n12 == 5)
                    {
                        if (n9 >= 0)
                        {
                            n13 = g::i32_01465ec8;
                            if (n9 >= n13)
                            {
                                n14 = -1;
                                goto L_135ca58;
                            }
                            if (n8 < 0)
                            {
                                n14 = -1;
                                goto L_135ca58;
                            }
                            if (n8 < g::i32_01465ecc)
                            {
                                n14 = n8 * n13 + n9;
                                goto L_135ca58;
                            }
                        }
                        n14 = -1;
L_135ca58:;
                        p3 = n14 * 24 + g::i32_01465e88;
                        if (at<int32_t>(p3 + 16) == (uint32_t)p1)
                        {
                            n15 = p3;
                            goto L_135caf4;
                        }
                    }
                    if (n9 + 1 >= n3)
                    {
                        n1 = g::a_01465e80;
                        n2 = 21364736;
                        n4 = 5;
                        break;
                    }
                    n9 += 1;
                }
            }
            if (n8 + 1 >= n5)
            {
                n6 = n8 + 1;
                break;
            }
            n8 += 1;
        }
    }
    n16 = g::i32_01465e50;
    if (n16 == (uint32_t)p1)
    {
        g::i32_01465e50 = p1->i32_0020;
        n15 = slot::iosFree(p1, g::a_01465e50, n6, p1, n1, n2, n3, n4, fr, xd, nd, 0x135cab4u);
        return n15;
    }
    p4 = n16;
    n15 = 21364736;
    for (;;)
    {
        tick(32);
        if (p4 == 0)
            return n15;
        n15 = at<int32_t>(p4 + 32);
        if (n15 == (uint32_t)p1)
            break;
        p4 = n15;
    }
    at<int32_t>(p4 + 32) = p1->i32_0020;
    n15 = slot::iosFree(p1, g::a_01465e50, n6, p1, n1, n2, n3, n4, fr, xd, nd, 0x135caf4u);
L_135caf4:;
    return n15;
}

// gamecore_sub_0135CB00 (0x135cb00)
float gamecore_sub_0135CB00(gptr<S7197> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const int32_t n6 = p1->i32_0010 & 0x3ffffu;
    const uint32_t p2 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 16 - n6));
    int32_t n7{};
    if (p2 == 0)
        n7 = 0;
    else
        n7 = p2 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p2 + 16));
    uint32_t nd{};
    float xd{};
    const uint32_t p3 = slot::iosMallocAlign(g::a_001e0c88, 36, 16, n1, n2, n3, n4, n5, fr, xd, nd, 0x135cb80u);
    at<int32_t>(p3 + 8) = -1;
    at<int32_t>(p3 + 4) = -1;
    at<int32_t>(p3 + 12) = 0;
    at<int32_t>(p3 + 16) = 0;
    at<int32_t>(p3 + 28) = 0;
    at<int32_t>(p3 + 32) = g::i32_01465e50;
    g::i32_01465e50 = p3;
    at<int32_t>(p3) = 5;
    at<int32_t>(p3 + 4) = p1->i32_0000;
    at<int32_t>(p3 + 8) = g::i32_01465ecc - p1->i32_0004 - 1;
    at<int32_t>(p3 + 12) = p1->i32_0008;
    at<int32_t>(p3 + 16) = p1->i32_000c;
    const int32_t n8 = at<int32_t>((uint32_t)p1 + 16) & 0x3ffffu;
    const uint32_t p4 = n8 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 16 - n8));
    int32_t n9{};
    if (p4 == 0)
        n9 = 0;
    else
        n9 = p4 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p4 + 12));
    at<int32_t>(p3 + 20) = n9;
    float x1{};
    const int32_t n10 = slot::iosMallocAlign(g::a_001e0c88, n9 << 3, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x135cc48u);
    const int32_t n11 = at<int32_t>(p3 + 20);
    at<int32_t>(p3 + 24) = n10;
    if (n11 > 0)
    {
        uint32_t p5 = n7;
        int32_t n12 = 0;
        uint32_t p6 = n10;
        for (;;)
        {
            tick(32);
            at<int16_t>(p6) = at<uint16_t>(p5);
            at<int16_t>(p6 + 2) = g::u16_01465ecc - at<uint16_t>(p5 + 4) - 1;
            at<int16_t>(p6 + 4) = at<uint16_t>(p5 + 8);
            if (!(n12 + 1 < at<int32_t>(p3 + 20)))
                break;
            p5 += 12;
            n12 += 1;
            p6 += 8;
        }
    }
    const int32_t n13 = g::i32_01465ecc;
    const int32_t n14 = p1->i32_0000;
    const int32_t n15 = n13 - p1->i32_0004 - 1;
    int32_t n17{};
    if (n14 >= 0)
    {
        const int32_t n16 = g::i32_01465ec8;
        if (n14 >= n16)
        {
            n17 = -1;
            at<int32_t>(n17 * 24 + g::i32_01465e88 + 16) = p3;
            return x1;
        }
        if (n15 >= 0 && n15 < n13)
        {
            n17 = n15 * n16 + n14;
            at<int32_t>(n17 * 24 + g::i32_01465e88 + 16) = p3;
            return x1;
        }
    }
    n17 = -1;
    at<int32_t>(n17 * 24 + g::i32_01465e88 + 16) = p3;
    return x1;
}

// gamecore_sub_0135CD28 (0x135cd28)
float gamecore_sub_0135CD28(gptr<S7198> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const int32_t n5 = p1->i32_0044 & 0x3ffffu;
    const uint32_t p2 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 68 - n5));
    int32_t n6{};
    if (p2 == 0)
        n6 = 0;
    else
        n6 = p2 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p2 + 16));
    const int32_t n7 = p1->i32_0048 & 0x3ffffu;
    const uint32_t p3 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 72 - n7));
    int32_t n8{};
    if (p3 == 0)
        n8 = 0;
    else
        n8 = p3 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p3 + 16));
    const int32_t n9 = at<int32_t>((uint32_t)p1 + 68) & 0x3ffffu;
    const uint32_t p4 = n9 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 68 - n9));
    int32_t n10{};
    if (p4 == 0)
        n10 = 0;
    else
        n10 = p4 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p4 + 12));
    const int32_t n11 = at<int32_t>((uint32_t)p1 + 72) & 0x3ffffu;
    const uint32_t p5 = n11 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 72 - n11));
    int32_t n12{};
    if (p5 == 0)
        n12 = 0;
    else
        n12 = p5 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p5 + 12));
    if (n10 > 0)
    {
        int32_t n13 = n6;
        const int32_t n14 = n6;
        for (;;)
        {
            tick(32);
            tick(8);
            x1 = gamecore_sub_0135C7B0(n13, n14, n1, n2, n3, n4, fr);
            if (n10 - 1 == 0)
                break;
            n10 -= 1;
            n13 = n6 + 20;
            n6 += 20;
        }
    }
    if (n12 <= 0)
        return x1;
    int32_t n15 = n8;
    for (;;)
    {
        tick(32);
        tick(8);
        x1 = gamecore_sub_0135CB00(n15, n6, n1, n2, n3, n4, fr);
        if (n12 - 1 == 0)
            break;
        n12 -= 1;
        n15 = n8 + 20;
        n8 += 20;
    }
    return x1;
}

// InitSeamlessStageLoad (0x135ced0)
int32_t InitSeamlessStageLoad(gptr<S7199> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const gptr<S7198> p2 = p1->p_0010;
    g::i32_01465e80 = 0;
    int32_t n5 = p2->i32_000c;
    if (n5 == 0)
        return n5;
    n5 = p2->i32_0010;
    if (n5 != 0)
    {
        g::i32_01465e8c = p1;
        g::i32_01465e90 = p2;
        g::i32_01465ea8 = p2->i32_0004;
        g::i32_01465eac = p2->i32_0008;
        g::i32_01465eb0 = p2->i32_000c;
        g::i32_01465eb4 = p2->i32_0010;
        g::f32_01465ed0 = fin(p2->f32_0014) * (float)asint(p2->f32_0004);
        g::f32_01465ed4 = fin(p2->f32_0018) * (float)asint(p2->f32_0008);
        g::i32_01465eb8 = p2->i32_001c;
        g::i32_01465ebc = p2->i32_0020;
        g::f32_01465ec0 = p2->f32_0024;
        g::f32_01465ec4 = p2->f32_0028;
        const int32_t n6 = p2->i32_000c * p2->i32_001c;
        g::i32_01465ec8 = n6;
        const int32_t n7 = p2->i32_0010;
        const int32_t n8 = p2->i32_0020;
        g::i32_01465ea4 = 0;
        const int32_t n9 = n7 * n8;
        g::i32_01465ecc = n9;
        g::i32_01465ed8 = n6 * n9;
        const int32_t n10 = p2->i32_0044 & 0x3ffffu;
        const uint32_t p3 = n10 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 + 68 - n10));
        int32_t n11{};
        if (p3 == 0)
            n11 = 0;
        else
            n11 = p3 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p3 + 16));
        g::i32_01465e94 = n11;
        const int32_t n12 = at<int32_t>((uint32_t)p2 + 68) & 0x3ffffu;
        const uint32_t p4 = n12 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 + 68 - n12));
        int32_t n13{};
        if (p4 == 0)
            n13 = 0;
        else
            n13 = p4 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p4 + 12));
        g::i32_01465e98 = n13;
        const int32_t n14 = p2->i32_0048 & 0x3ffffu;
        const uint32_t p5 = n14 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 + 72 - n14));
        int32_t n15{};
        if (p5 == 0)
            n15 = 0;
        else
            n15 = p5 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p5 + 16));
        g::i32_01465e9c = n15;
        const int32_t n16 = at<int32_t>((uint32_t)p2 + 72) & 0x3ffffu;
        const uint32_t p6 = n16 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 + 72 - n16));
        int32_t n17{};
        if (p6 == 0)
            n17 = 0;
        else
            n17 = p6 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p6 + 12));
        const int32_t n18 = g::i32_01465ed8;
        g::i32_01465ea0 = n17;
        uint32_t nd{};
        float xd{};
        const int32_t n19 = slot::iosMallocAlign(g::a_001e0c88, n18 * 24, 16, (uint32_t)p2 + 68, n1, n2, n3, n4, fr, xd, nd, 0x135d118u);
        const int32_t n20 = g::i32_01465ed8;
        g::i32_01465e88 = n19;
        tick(8);
        lib::memset(n19, 0, n20 * 24);
        int32_t n30{}, n29{}, n31{}, n28{};
        float x1{};
        if (g::i32_01465ed8 > 0)
        {
            uint32_t n21 = 0;
            int32_t n22 = 0;
            for (;;)
            {
                tick(32);
                const uint32_t n23 = g::i32_01465e88;
                const uint32_t p7 = n21 + n23;
                const int32_t n24 = at<int32_t>(p7);
                int32_t n25{}, n26{}, n27{};
                if (n24 == 0)
                    n25 = p7;
                else
                {
                    slot::iosFree(n24, n23, n26, n27, n28, n29, n30, n31, fr, x1, nd, 0x135d164u);
                    n25 = n21 + g::i32_01465e88;
                }
                at<int32_t>(n25) = 0;
                const uint32_t p8 = n21 + g::i32_01465e88;
                at<int32_t>(p8 + 8) = at<int32_t>(p8 + 8) & 0xfffffff0u;
                const uint32_t p9 = n21 + g::i32_01465e88;
                at<int32_t>(p9 + 8) = at<int32_t>(p9 + 8) & 0xfu;
                const uint32_t n32 = g::i32_01465e88;
                uint32_t p10 = n21 + n32;
                const int32_t n33 = at<int32_t>(p10 + 4);
                if (n33 != 0)
                {
                    slot::iosFree(n33, n32, n26, n27, n28, n29, n30, n31, fr, x1, nd, 0x135d1b8u);
                    p10 = n21 + g::i32_01465e88;
                }
                at<int32_t>(p10 + 4) = 0;
                const uint32_t p11 = n21 + g::i32_01465e88;
                at<int32_t>(p11 + 12) = at<int32_t>(p11 + 12) & 0xfffffff0u;
                const uint32_t p12 = n21 + g::i32_01465e88;
                at<int32_t>(p12 + 12) = at<int32_t>(p12 + 12) & 0xfu;
                at<int32_t>(n21 + g::i32_01465e88 + 16) = 0;
                if (n22 + 1 >= g::i32_01465ed8)
                    break;
                n21 += 24;
                n22 += 1;
            }
        }
        g::i32_01465e80 = 1;
        tick(8);
        gamecore_sub_0135CD28(p2, n28, n29, n30, n31, x1, fr);
        n5 = g::i32_01465e88;
        if (n5 != 0)
            n5 = gcCreateScriptObj(g::a_0135bef0, 0, g::a_001e0c88, 8192, 0, 1, fr, xd);
    }
    return n5;
}

// gamecore_sub_0135D280 (0x135d280)
int32_t gamecore_sub_0135D280(gptr<S7200> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 176;
    const gptr<S1120> p2 = p1->p_0000;
    const int32_t n1 = p2->p_0020;
    tick(8);
    lib::memset(fr, 0, 124);
    at<int32_t>(fr) = g::a_014680f0;
    at<int32_t>(fr + 4) = 1;
    at<int32_t>(fr + 60) = 6;
    at<int32_t>(fr + 96) = g::a_010f5920;
    at<int32_t>(fr + 104) = g::a_010f4890;
    at<int32_t>(fr + 108) = g::a_010f4d48;
    at<int32_t>(fr + 8) = p2;
    tick(8);
    const int32_t n2 = CreateLayoutObj(g::a_001e0c88, 0, fr, fr);
    uint32_t nd{};
    float xd{};
    slot::isysResolveOneModuleObj(p2, fr, xd, nd, 0x135d320u);
    slot::modelInitialize(p2->i32_0000, n1, g::a_01465f18, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x135d334u);
    if (n2 != 0)
    {
        tick(8);
        EntrySeamlessStageObject(n2, p1->i32_0008, p1->i32_0010, p1->i32_0014, p1->i32_0018, p1->i32_000c, slot::reg(10), slot::reg(11), fr);
    }
    tick(8);
    iosMallocSetExecGarbageCallback(p2->p_001c, g::a_01101998, p2, fr, xd);
    float x1{};
    slot::iosFree(p1, 0, 0, 0, 0, 0, 0, 0, fr, x1, nd, 0x135d370u);
    const int32_t n3 = g::i32_001e132c;
    g::i32_001e132c = n3 - 1;
    r_f0 = x1;
    return n3 - 1;
}

// loadCdSeamlessStageFile (0x135d3a8)
int32_t loadCdSeamlessStageFile(gptr<S1139> p1, int32_t n1, int32_t n2, uint64_t w1, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 96;
    int32_t n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n22{}, n19{}, n20{}, n23{}, n21{}, n24{}, n25{}, n27{}, n28{};
    uint32_t nd{}, p2{}, p3{}, p4{}, n26{}, p5{}, p6{}, p7{}, p8{};
    float xd{}, x1{};
    at<int32_t>(fr) = n2;
    if (n1 != 0)
    {
        n7 = (uint32_t)w1;
        n8 = n3;
        n9 = n4;
        n10 = n5;
        for (;;)
        {
            tick(32);
            n11 = slot::iosMallocInGarbagePtn((uint32_t)w1, 128, n2, n7, n8, n9, n10, n6, fr, xd, nd, 0x135d4fcu);
            if (n11 != 0)
                break;
            tick(8);
            vschedSetNextFrameForceGarbage();
            tick(8);
            sheetWait(fr);
        }
        tick(8);
        sheetFileRead(p1, n11, w1, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
        tick(8);
        n12 = isysGetXffEntryPointPreRelocation(n11, 0, 0, 0, 0, 0, 0, 0, fr);
        tick(8);
        n13 = modelGetWorkSize(n12);
        tick(8);
        n14 = isysCreateModuleObjExisted(n11, n13, g::a_001e0c88, 1, 0, 1, 0, 0, fr, xd);
        if (n14 != 0)
        {
            slot::isysResolveOneModuleObj(n14, fr, xd, nd, 0x135d558u);
            slot::isysAddGroupWithLinkParam(n14, g::a_01465eec, 0, 0, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x135d570u);
            slot::isysAddGroupWithLinkParam(n14, g::a_0146581c, 0, 0, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x135d588u);
            if (n14 != 0)
            {
                p2 = slot::iosMallocAlign(g::a_001e0c88, 28, 4, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x135d59cu);
                at<int32_t>(p2 + 4) = n1;
                n15 = at<int32_t>(fr);
                at<int32_t>(p2 + 12) = (uint32_t)w1;
                at<int32_t>(p2 + 8) = n15;
                at<int32_t>(p2 + 16) = n3;
                at<int32_t>(p2 + 20) = n4;
                at<int32_t>(p2 + 24) = n5;
                at<int32_t>(p2) = n14;
                n16 = g::i32_01465958;
                g::i32_001e132c = g::i32_001e132c + 1;
                tick(8);
                createScriptObj(g::a_0135d280, p2, n16, 4096, 0, 1, 0, 0, fr, x1);
                r_f0 = x1;
                return n14;
            }
        }
        if (n3 >= 0)
        {
            n17 = g::i32_01465ec8;
            if (n3 < n17)
            {
                if (n4 < 0)
                {
                    n18 = -1;
                    goto L_135d650;
                }
                if (n4 < g::i32_01465ecc)
                {
                    n18 = n4 * n17 + n3;
                    goto L_135d650;
                }
                n18 = -1;
                goto L_135d650;
            }
        }
        n18 = -1;
L_135d650:;
        p3 = slot::iosMallocAlign(g::a_001e0c88, 28, 16, n19, n20, n21, n22, n23, fr, x1, nd, 0x135d65cu);
        at<int32_t>(p3) = n3;
        at<int32_t>(p3 + 4) = n4;
        at<int32_t>(p3 + 8) = n5;
        at<int32_t>(p3 + 12) = 0;
        at<int32_t>(p3 + 16) = 0;
        at<int32_t>(p3 + 20) = 0;
        at<int32_t>(p3 + 24) = g::i32_01465f14;
        p4 = g::i32_01465f14;
        if (p4 != 0)
            at<int32_t>(p4 + 20) = p3;
        n24 = g::i32_01465e88;
        n25 = n18 * 24;
        n26 = n5 << 2;
        g::i32_01465f10 = g::i32_01465f10 + 1;
        at<int32_t>(g::a_01465f14) = p3;
        at<int32_t>(n25 + n24 + n26) = p3;
        p5 = n25 + g::i32_01465e88 + n26;
        at<int32_t>(p5 + 8) = at<int32_t>(p5 + 8) & 0xfu;
        p6 = n25 + g::i32_01465e88 + n26;
        at<int32_t>(p6 + 8) = at<int32_t>(p6 + 8) & 0xfffffff0u | 6;
        r_f0 = x1;
        return n14;
    }
    if (n3 < 0)
        n27 = -1;
    else
    {
        n28 = g::i32_01465ec8;
        if (n3 >= n28)
            n27 = -1;
        else
        {
            if (n4 < 0)
            {
                n27 = -1;
                goto L_135d448;
            }
            n27 = n4 < g::i32_01465ecc ? int32_t(n4 * n28 + n3) : int32_t(-1);
        }
    }
L_135d448:;
    p7 = slot::iosMallocAlign(g::a_001e0c88, 16, 16, (uint32_t)w1, n3, n4, n5, n6, fr, xd, nd, 0x135d458u);
    at<int32_t>(p7 + 8) = 5;
    at<int32_t>(p7) = n5;
    at<int32_t>(p7 + 4) = n27;
    p8 = n27 * 24 + g::i32_01465e88 + (n5 << 2);
    at<int32_t>(p8 + 8) = at<int32_t>(p8 + 8) & 0xfffffff0u | 4;
    tick(8);
    createScriptObj(g::a_01359718, p7, g::i32_01465958, 4096, 0, 1, 0, 0, fr, xd);
    tick(8);
    gamecore_sub_01359668(n3, n4, 0, fr, x1);
    r_f0 = x1;
    return 0;
}

// getStageAreaID (0x135d760)
int32_t getStageAreaID(gptr<S7209> p1, gptr<S7210> p2, gptr<S7211> p3, float &r_f0)
{
    const float x1 = p1->f32_0008;
    const float x2 = g::f32_01465ed4;
    const float x3 = g::f32_01465ec4;
    const int32_t n1 = g::i32_01465eb8;
    const float x4 = p1->f32_0000;
    if (n1 == 0)
        trap(0x135d794u);
    const int32_t n2 = toint(fdiv(fin(-x4) - fin(g::f32_01465ed0), fin(g::f32_01465ec0)));
    const float x5 = asfloat((uint32_t)n2);
    const int32_t n3 = idiv(n2, n1);
    const int32_t n4 = g::i32_01465eb4 - idiv(toint(fdiv(fin(-x1) - fin(x2), fin(x3))), g::i32_01465ebc) - 1;
    if (n3 < 0 || g::i32_01465eb0 - 1 < n3)
        p2->i32_0000 = -1;
    else
        p2->i32_0000 = n3;
    if (n4 < 0 || g::i32_01465eb4 - 1 < n4)
    {
        p3->i32_0000 = -1;
        r_f0 = x5;
        return -1;
    }
    p3->i32_0000 = n4;
    r_f0 = x5;
    return -1;
}

// getStageAreaName (0x135d840)
void getStageAreaName(gptr<S7212> p1, gptr<S7213> p2)
{
    const float x1 = p2->f32_0008;
    const float x2 = p2->f32_0000;
    const float x3 = g::f32_01465ed4;
    const float x4 = g::f32_01465ec4;
    const int32_t n1 = g::i32_01465eb8;
    const float x5 = g::f32_01465ed0;
    if (n1 == 0)
        trap(0x135d878u);
    const int32_t n2 = idiv(toint(fdiv(fin(-x2) - fin(x5), fin(g::f32_01465ec0))), n1);
    const int32_t n3 = g::i32_01465eb4 - idiv(toint(fdiv(fin(-x1) - fin(x3), fin(x4))), g::i32_01465ebc);
    const int32_t n4 = n3 - 1;
    const int32_t n5 = n3 + 62;
    if (n2 >= 0 && g::i32_01465eb0 - 1 >= n2)
        p1->i8_0000 = n2 + 65;
    else
        p1->i8_0000 = n2 + 63;
    if (n4 < 0)
    {
        p1->i8_0001 = n5;
        p1->i8_0002 = 0;
        return;
    }
    if (g::i32_01465eb4 - 1 >= n4)
    {
        p1->i8_0001 = n4 + 48;
        p1->i8_0002 = 0;
        return;
    }
    p1->i8_0001 = n5;
    p1->i8_0002 = 0;
}

// getStageAreaNameUV (0x135d930)
int32_t getStageAreaNameUV(gptr<S7214> p1, int32_t n1, int32_t n2)
{
    const int32_t n3 = g::i32_01465eb8;
    if (n3 == 0)
        trap(0x135d944u);
    const int32_t n4 = idiv(n1, n3);
    const int32_t n5 = g::i32_01465eb4 - idiv(n2, g::i32_01465ebc) - 1;
    if (n4 >= 0 && g::i32_01465eb0 - 1 >= n4)
        p1->i8_0000 = n4 + 65;
    else
        p1->i8_0000 = n4 + 63;
    int32_t n6{};
    if (n5 < 0)
        n6 = n5 + 63;
    else
        n6 = g::i32_01465eb4 - 1 >= n5 ? int32_t(n5 + 48) : int32_t(n5 + 63);
    p1->i8_0001 = n6;
    p1->i8_0002 = 0;
    return n6;
}

// SetSeamlessZFogDist (0x135da20)
int32_t SetSeamlessZFogDist(int32_t n1, int32_t n2)
{
    if (g::i32_01465e5c != n1)
        g::i32_01465e5c = n1;
    else
    {
        const int32_t n3 = g::i32_01465e60;
        if (n3 == n2)
            return n3;
        g::i32_01465e5c = n1;
    }
    const float x1 = fin(g::f32_01465ec0);
    const float x2 = g::f32_01465ef0;
    g::i32_01465e60 = n2;
    g::i32_01465ef4 = 15;
    g::f32_011e3eec = fdiv(x1 * 0.5f + x1 * (float)(n1 + n2 - 1) - fin(x2), 15.0f);
    return 15;
}

// getStageChipIDWithOffset (0x135db68)
int32_t getStageChipIDWithOffset(gptr<S7221> p1, gptr<S7222> p2, gptr<S7223> p3, gptr<S7224> p4, gptr<S7225> p5, float &r_f0)
{
    const float x1 = fdiv(fin(-p1->f32_0008) - fin(g::f32_01465ed4), fin(g::f32_01465ec4));
    const float x2 = fdiv(fin(-p1->f32_0000) - fin(g::f32_01465ed0), fin(g::f32_01465ec0));
    p2->f32_0000 = asfloat((uint32_t)toint(x2));
    p3->f32_0000 = asfloat((uint32_t)toint(x1));
    p4->f32_0000 = x2 - (float)asint(p2->f32_0000);
    const float x3 = (float)asint(p3->f32_0000);
    p5->f32_0000 = x1 - x3;
    r_f0 = x3;
    return g::a_01465e80;
}

// getSeamlessStageCenter (0x135dca8)
int32_t getSeamlessStageCenter(gptr<S7231> p1, gptr<S7232> p2, float &r_f0)
{
    const float x1 = p2->f32_0008;
    const float x2 = fin(g::f32_01465ed0);
    const float x3 = fin(g::f32_01465ec0);
    const float x4 = g::f32_01465ed4;
    const float x5 = g::f32_01465ec4;
    const int32_t n1 = toint(fdiv(fin(-p2->f32_0000) - x2, x3));
    p1->f32_0000 = -((float)n1 * x3 + x3 * 0.5f + x2);
    const float x6 = fin(g::f32_01465ec4);
    const float x7 = g::f32_01465ed4;
    p1->f32_0008 = -((float)toint(fdiv(fin(-x1) - fin(x4), fin(x5))) * x6 + x6 * 0.5f + fin(x7));
    r_f0 = x7;
    return n1;
}

// getStageLayout (0x135dd68)
int32_t getStageLayout(int32_t n1, int32_t n2, int32_t n3)
{
    int32_t n4{};
    if (n1 < 0)
        n4 = -1;
    else
    {
        const int32_t n5 = g::i32_01465ec8;
        if (n1 >= n5)
            n4 = -1;
        else if (n2 < 0)
            n4 = -1;
        else
            n4 = n2 < g::i32_01465ecc ? int32_t(n2 * n5 + n1) : int32_t(-1);
    }
    const uint32_t n6 = n3 << 2;
    if (at<int32_t>(n4 * 24 + g::i32_01465e88 + n6) == 0)
        return 0;
    int32_t n8{};
    if (n1 < 0)
        n8 = -1;
    else
    {
        const int32_t n9 = g::i32_01465ec8;
        if (n1 >= n9)
            n8 = -1;
        else
            n8 = n2 < 0 || n2 >= g::i32_01465ecc ? int32_t(-1) : int32_t(n2 * n9 + n1);
    }
    return at<int32_t>(at<int32_t>(n8 * 24 + g::i32_01465e88 + n6) + 12);
}

// getStageStat (0x135de38)
int32_t getStageStat(int32_t n1, int32_t n2, int32_t n3)
{
    int32_t n4{}, n5{};
    if (n1 >= 0)
    {
        n4 = g::i32_01465ec8;
        if (n1 >= n4)
        {
            n5 = -1;
            goto L_135de74;
        }
        if (n2 < 0)
        {
            n5 = -1;
            goto L_135de74;
        }
        if (n2 < g::i32_01465ecc)
        {
            n5 = n2 * n4 + n1;
            goto L_135de74;
        }
    }
    n5 = -1;
L_135de74:;
    if (n5 == -1)
        return 7;
    return at<int32_t>(n5 * 24 + g::i32_01465e88 + (n3 << 2) + 8) & 0xfu;
}

// CreateLoadAreaGroupData (0x135dec0)
uint32_t CreateLoadAreaGroupData(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float x1{};
    const uint32_t p1 = slot::iosMallocAlign(g::a_001e0c88, 36, 16, n1, n2, n3, n4, n5, fr, x1, nd, 0x135dedcu);
    at<int32_t>(p1 + 8) = -1;
    at<int32_t>(p1 + 28) = 0;
    at<int32_t>(p1 + 4) = -1;
    at<int32_t>(p1 + 12) = 0;
    at<int32_t>(p1 + 16) = 0;
    at<int32_t>(p1 + 32) = g::i32_01465e50;
    g::i32_01465e50 = p1;
    r_f0 = x1;
    return p1;
}

// DeleteLoadAreaGroupData (0x135df18)
int32_t DeleteLoadAreaGroupData(gptr<S7240> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n6 = g::i32_01465e50;
    uint32_t nd{};
    float xd{};
    if (n6 != (uint32_t)p1)
    {
        uint32_t p2 = n6;
        int32_t n7 = 21364736;
        for (;;)
        {
            tick(32);
            if (p2 == 0)
                return n7;
            n7 = at<int32_t>(p2 + 32);
            if (n7 == (uint32_t)p1)
            {
                at<int32_t>(p2 + 32) = p1->i32_0020;
                n7 = slot::iosFree(p1, p1, g::a_01465e50, n1, n2, n3, n4, n5, fr, xd, nd, 0x135df7cu);
                return n7;
            }
            p2 = n7;
        }
    }
    g::i32_01465e50 = p1->i32_0020;
    return slot::iosFree(p1, p1, g::a_01465e50, n1, n2, n3, n4, n5, sp, xd, nd, 0x0u);
}

// DeleteAllSeamlessStageObject (0x135dfc8)
int32_t DeleteAllSeamlessStageObject(uint32_t sp)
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
            n1 = slot::gamecore_sub_01358A68(p1, xd, nd, 0x135dff8u);
            if (n1 != 0)
            {
                const int32_t n2 = at<int32_t>(p1 + 8);
                const int32_t n3 = at<int32_t>(p1);
                const int32_t n4 = at<int32_t>(p1 + 4);
                n1 = slot::gamecore_sub_01359898(n2, n3, n4, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x135e010u);
            }
        } while (p1 != 0);
    }
    return n1;
}

// DeleteSeamlessStageLoad (0x135e028)
int32_t DeleteSeamlessStageLoad(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n8 = g::i32_01465e88;
    if (n8 == 0)
        return 21364736;
    uint32_t nd{};
    float xd{};
    const int32_t n9 = slot::iosFree(n8, n1, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x135e050u);
    g::i32_01465e88 = 0;
    return n9;
}

// DeleteSeamlessStageObject (0x135e088)
int32_t DeleteSeamlessStageObject(int32_t n1, int32_t n2, gptr<S7241> p1)
{
    const int32_t n3 = n2 * 24;
    const uint32_t n4 = n1 << 2;
    const uint32_t p2 = at<int32_t>(n3 + g::i32_01465e88 + n4);
    const int32_t n5 = p2 == 0 ? int32_t(0) : int32_t(at<int32_t>(p2 + 12));
    const int32_t n6 = n2 == -1 ? int32_t(7) : int32_t(at<int32_t>(n3 + g::i32_01465e88 + n4 + 8) & 0xfu);
    if (n6 != 5)
    {
        const int32_t n7 = g::i32_01465e88;
        p1->i32_0000 = (uint32_t)at<int32_t>(n3 + n7 + n4 + 8) >> 4;
        return n5;
    }
    p1->i32_0000 = 0;
    return 0;
}

// UnloadAllSeamlessStageObject (0x135e158)
void UnloadAllSeamlessStageObject(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    if (g::i32_01465e88 == 0)
        return;
    const int32_t n2 = g::i32_01465958;
    at<int32_t>(fr + 4) = n1;
    at<int32_t>(fr) = 1;
    tick(8);
    float xd{};
    createScriptObj(g::a_0135e8a8, fr, n2, 16384, 0, 1, 0, 0, fr, xd);
    for (;;)
    {
        tick(32);
        uint32_t nd{};
        int32_t n6{}, n7{}, n5{}, n3{}, n8{}, n4{};
        int32_t n9 = slot::isysGroupForFirst(g::a_01465eec, 0, n3, n4, n5, n6, n7, n8, fr, xd, nd, 0x135e1c8u);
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
                const int32_t n13 = slot::isysGroupForNext(n9, xd, nd, 0x135e1e8u);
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
            slot::isysGroupForExit(n10, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x135e200u);
        const int32_t n14 = at<int32_t>(fr);
        if (n11 == 0 && n14 == 0)
            break;
        slot::isysSleepSubThread(fr, xd, nd, 0x135e218u);
    }
}

}

#ifndef NB_UNITTEST // the function table's entries
void lift_d1::gstatBootMcSetExistIcoData(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1353ef8u); nb::gstatBootMcSetExistIcoData(e.i(4)); }
void gstatBootMcSetExistIcoData_0x1353ef8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gstatBootMcSetExistIcoData(m, c, r); }
void lift_d1::gstatBootMcChkExistIcoData(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1353f08u); e.si(2, nb::gstatBootMcChkExistIcoData()); }
void gstatBootMcChkExistIcoData_0x1353f08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gstatBootMcChkExistIcoData(m, c, r); }
void lift_d1::st_WaitGPFinish(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1353f18u); nb::st_WaitGPFinish(e.i(4), e.i(29)); }
void st_WaitGPFinish_0x1353f18(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::st_WaitGPFinish(m, c, r); }
void lift_d1::parseHydeObject(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1353f80u); e.sf(0, nb::parseHydeObject(e.i(4), e.i(5), e.i(6), e.l(7), e.i(8), e.i(29))); }
void parseHydeObject_0x1353f80(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::parseHydeObject(m, c, r); }
void lift_d1::gamecore_sub_01354248(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1354248u); nb::gamecore_sub_01354248(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(29)); }
void gamecore_sub_01354248_0x1354248(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01354248(m, c, r); }
void lift_d1::st_jumphokoraflow(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13544c0u); nb::st_jumphokoraflow(e.i(29)); }
void st_jumphokoraflow_0x13544c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::st_jumphokoraflow(m, c, r); }
void lift_d1::jumphokoraflowDemoStart(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13549a0u); e.si(2, nb::jumphokoraflowDemoStart()); }
void jumphokoraflowDemoStart_0x13549a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::jumphokoraflowDemoStart(m, c, r); }
void lift_d1::jumphokoraflowDemoEnd(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13549b0u); e.si(2, nb::jumphokoraflowDemoEnd(e.i(4))); }
void jumphokoraflowDemoEnd_0x13549b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::jumphokoraflowDemoEnd(m, c, r); }
void lift_d1::jumphokoraGetDemoInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13549d0u); nb::jumphokoraGetDemoInfo(e.i(4), e.i(5)); }
void jumphokoraGetDemoInfo_0x13549d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::jumphokoraGetDemoInfo(m, c, r); }
void lift_d1::gamecore_sub_013549F0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13549f0u); nb::gamecore_sub_013549F0(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void gamecore_sub_013549F0_0x13549f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013549F0(m, c, r); }
void lift_d1::loadObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1354b78u); e.si(2, nb::loadObj(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.f(0), e.i(29))); }
void loadObj_0x1354b78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::loadObj(m, c, r); }
void lift_d1::gamecore_sub_013557D8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13557d8u); e.si(2, nb::gamecore_sub_013557D8(e.i(4), e.i(5), e.i(6), e.i(29))); }
void gamecore_sub_013557D8_0x13557d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013557D8(m, c, r); }
void checkReadyPlayerCollision_0x1355ea0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1355ea0u); nb::checkReadyPlayerCollision(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void lift_d1::commonDataLoad(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1356050u); e.si(2, nb::commonDataLoad(e.i(4), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void commonDataLoad_0x1356050(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::commonDataLoad(m, c, r); }
void lift_d1::st_reloadtask(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13561f0u); nb::st_reloadtask(e.i(29)); }
void st_reloadtask_0x13561f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::st_reloadtask(m, c, r); }
void lift_d1::gcCheckStageLoadFinish(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1356570u); e.si(2, nb::gcCheckStageLoadFinish()); }
void gcCheckStageLoadFinish_0x1356570(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gcCheckStageLoadFinish(m, c, r); }
void lift_d1::st_collisionalias(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1356588u); nb::st_collisionalias(e.i(29)); }
void st_collisionalias_0x1356588(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::st_collisionalias(m, c, r); }
void gamecore_sub_01356600_0x1356600(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1356600u); nb::gamecore_sub_01356600(e.i(29)); }
void lift_d1::unloadObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1356618u); float r1; e.si(2, nb::unloadObj(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void unloadObj_0x1356618(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::unloadObj(m, c, r); }
void lift_d1::getStageLayoutGeometryPointer(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1356630u); e.sl(2, nb::getStageLayoutGeometryPointer(e.i(4), e.i(5), e.i(6), e.i(29))); }
void getStageLayoutGeometryPointer_0x1356630(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getStageLayoutGeometryPointer(m, c, r); }
void a6ad::checkBoot(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1356678u); e.si(2, nb::checkBoot()); }
void checkBoot_0x1356678(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::checkBoot(m, c, r); }
void a6ad::reloadStage(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1356688u); e.si(2, nb::reloadStage(e.i(4), e.i(5), e.i(29))); }
void reloadStage_0x1356688(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::reloadStage(m, c, r); }
void a6ad::reloadStageWithPlayerPos(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13566e8u); e.sl(2, nb::reloadStageWithPlayerPos(e.i(2), e.i(4), e.i(5), e.i(6), e.i(7))); }
void reloadStageWithPlayerPos_0x13566e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::reloadStageWithPlayerPos(m, c, r); }
void forceMoveObjToPos_0x1356730(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1356730u); e.si(2, nb::forceMoveObjToPos(e.i(4), e.i(5), e.i(6), e.i(29))); }
void lift_d1::languageMenuLoad(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1356790u); nb::languageMenuLoad(e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void languageMenuLoad_0x1356790(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::languageMenuLoad(m, c, r); }
void lift_d1::languageMenuUnload(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1356800u); nb::languageMenuUnload(e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void languageMenuUnload_0x1356800(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::languageMenuUnload(m, c, r); }
void lift_d1::StartLwsDemoManager(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1356828u); e.si(2, nb::StartLwsDemoManager(e.i(4), e.i(5), e.i(6), e.i(29))); }
void StartLwsDemoManager_0x1356828(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::StartLwsDemoManager(m, c, r); }
void lift_d1::gamecore_sub_013568B0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13568b0u); nb::gamecore_sub_013568B0(e.i(29)); }
void gamecore_sub_013568B0_0x13568b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013568B0(m, c, r); }
void lift_d1::opflowOp1End(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1357648u); nb::opflowOp1End(); }
void opflowOp1End_0x1357648(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::opflowOp1End(m, c, r); }
void lift_d1::opflowOp2Start(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1357660u); nb::opflowOp2Start(); }
void opflowOp2Start_0x1357660(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::opflowOp2Start(m, c, r); }
void lift_d1::opflowOp2End(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1357678u); nb::opflowOp2End(e.i(4)); }
void opflowOp2End_0x1357678(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::opflowOp2End(m, c, r); }
void lift_d1::opflowChkTitleDemoStart(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13576a8u); e.si(2, nb::opflowChkTitleDemoStart()); }
void opflowChkTitleDemoStart_0x13576a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::opflowChkTitleDemoStart(m, c, r); }
void lift_d1::opflowTitleDmoeEnd(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13576c0u); e.si(2, nb::opflowTitleDmoeEnd()); }
void opflowTitleDmoeEnd_0x13576c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::opflowTitleDmoeEnd(m, c, r); }
void lift_d1::opflowSetDemoFrame(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13576d8u); nb::opflowSetDemoFrame(e.f(12)); }
void opflowSetDemoFrame_0x13576d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::opflowSetDemoFrame(m, c, r); }
void lift_d1::opflowChkAbort(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13576f8u); e.si(2, nb::opflowChkAbort()); }
void opflowChkAbort_0x13576f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::opflowChkAbort(m, c, r); }
void lift_d1::opflowChkLoadStart(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1357708u); e.si(2, nb::opflowChkLoadStart()); }
void opflowChkLoadStart_0x1357708(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::opflowChkLoadStart(m, c, r); }
void lift_d1::opflowCompareOptionData(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1357718u); e.si(2, nb::opflowCompareOptionData(e.i(29))); }
void opflowCompareOptionData_0x1357718(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::opflowCompareOptionData(m, c, r); }
void lift_d1::gamecore_sub_01357758(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1357758u); e.si(2, nb::gamecore_sub_01357758()); }
void gamecore_sub_01357758_0x1357758(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01357758(m, c, r); }
void lift_d1::gamecore_sub_01357780(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1357780u); e.si(2, nb::gamecore_sub_01357780(e.i(29))); }
void gamecore_sub_01357780_0x1357780(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01357780(m, c, r); }
void lift_d1::gamecore_sub_013577F8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13577f8u); e.si(2, nb::gamecore_sub_013577F8()); }
void gamecore_sub_013577F8_0x13577f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013577F8(m, c, r); }
void lift_d1::gamecore_sub_01357828(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1357828u); nb::gamecore_sub_01357828(e.i(29)); }
void gamecore_sub_01357828_0x1357828(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01357828(m, c, r); }
void lift_d1::chkMotionList(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13581a8u); e.si(2, nb::chkMotionList(e.i(4), e.i(5))); }
void chkMotionList_0x13581a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::chkMotionList(m, c, r); }
void lift_d1::getPlayerHp(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1358248u); e.sf(0, nb::getPlayerHp()); }
void getPlayerHp_0x1358248(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getPlayerHp(m, c, r); }
void lift_d1::setPlayerHp(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1358258u); e.sf(0, nb::setPlayerHp(e.f(12), e.i(29))); }
void setPlayerHp_0x1358258(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setPlayerHp(m, c, r); }
void lift_d1::addPlayerHp(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13582d8u); nb::addPlayerHp(e.f(12), e.i(29)); }
void addPlayerHp_0x13582d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::addPlayerHp(m, c, r); }
void lift_d1::_getPlayerHpRatio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1358380u); e.sf(0, nb::_getPlayerHpRatio(e.i(29))); }
void _getPlayerHpRatio_0x1358380(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::_getPlayerHpRatio(m, c, r); }
void lift_d1::getPlayerHpRatio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13583b8u); e.sf(0, nb::getPlayerHpRatio(e.i(29))); }
void getPlayerHpRatio_0x13583b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getPlayerHpRatio(m, c, r); }
void setPlayerMaxHp_0x1358410(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1358410u); nb::setPlayerMaxHp(e.f(12)); }
void lift_d1::addPlayerMaxHp(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1358448u); nb::addPlayerMaxHp(e.f(12), e.i(29)); }
void addPlayerMaxHp_0x1358448(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::addPlayerMaxHp(m, c, r); }
void lift_d1::getPlayerGrip(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13584e8u); e.sf(0, nb::getPlayerGrip()); }
void getPlayerGrip_0x13584e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getPlayerGrip(m, c, r); }
void lift_d1::setPlayerGrip(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13584f8u); nb::setPlayerGrip(e.f(12), e.i(29)); }
void setPlayerGrip_0x13584f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setPlayerGrip(m, c, r); }
void lift_d1::addPlayerGrip(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1358578u); e.sf(0, nb::addPlayerGrip(e.f(12), e.i(29))); }
void addPlayerGrip_0x1358578(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::addPlayerGrip(m, c, r); }
void lift_d1::getPlayerMaxGrip(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1358600u); e.sf(0, nb::getPlayerMaxGrip()); }
void getPlayerMaxGrip_0x1358600(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getPlayerMaxGrip(m, c, r); }
void setPlayerMaxGrip_0x1358618(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1358618u); nb::setPlayerMaxGrip(e.f(12)); }
void lift_d1::addPlayerMaxGrip(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1358658u); e.sf(0, nb::addPlayerMaxGrip(e.f(12), e.i(29))); }
void addPlayerMaxGrip_0x1358658(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::addPlayerMaxGrip(m, c, r); }
void lift_d1::getPlayerMaxGripRatio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13586d0u); e.sf(0, nb::getPlayerMaxGripRatio()); }
void getPlayerMaxGripRatio_0x13586d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getPlayerMaxGripRatio(m, c, r); }
void a6ad::getPlayerO2(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1358700u); float r1; e.si(2, nb::getPlayerO2(r1)); e.sf(0, r1); }
void getPlayerO2_0x1358700(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getPlayerO2(m, c, r); }
void a6ad::setPlayerO2(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1358710u); float r1; e.si(2, nb::setPlayerO2(e.f(12), r1)); e.sf(0, r1); }
void setPlayerO2_0x1358710(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::setPlayerO2(m, c, r); }
void a6ad::addPlayerO2(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1358740u); float r1; e.si(2, nb::addPlayerO2(e.f(12), r1)); e.sf(0, r1); }
void addPlayerO2_0x1358740(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::addPlayerO2(m, c, r); }
void lift_d1::initPowerWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1358778u); nb::initPowerWork(); }
void initPowerWork_0x1358778(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initPowerWork(m, c, r); }
void lift_d1::resetAttackPower(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1358788u); e.si(2, nb::resetAttackPower()); }
void resetAttackPower_0x1358788(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::resetAttackPower(m, c, r); }
void lift_d1::getAttackPowerRatio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1358798u); e.sf(0, nb::getAttackPowerRatio()); }
void getAttackPowerRatio_0x1358798(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getAttackPowerRatio(m, c, r); }
void a6ad::getNowPower(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13587b8u); float r1; e.si(2, nb::getNowPower(r1)); e.sf(0, r1); }
void getNowPower_0x13587b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getNowPower(m, c, r); }
void lift_d1::getNowPowerRatio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13587f8u); e.sf(0, nb::getNowPowerRatio()); }
void getNowPowerRatio_0x13587f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getNowPowerRatio(m, c, r); }
void lift_d1::setFullPower(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1358840u); float r1; e.si(2, nb::setFullPower(r1)); e.sf(0, r1); }
void setFullPower_0x1358840(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setFullPower(m, c, r); }
void lift_d1::SCRPowerReset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1358858u); e.si(2, nb::SCRPowerReset(e.i(4))); }
void SCRPowerReset_0x1358858(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRPowerReset(m, c, r); }
void lift_d1::gamecore_sub_01358878(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1358878u); e.si(2, nb::gamecore_sub_01358878()); }
void gamecore_sub_01358878_0x1358878(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01358878(m, c, r); }
void lift_d1::getStageChipID(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1358888u); nb::getStageChipID(e.i(4), e.i(5), e.i(6)); }
void getStageChipID_0x1358888(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getStageChipID(m, c, r); }
void getStageAreaIndexByPos_0x1358958(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1358958u); float r1; e.si(2, nb::getStageAreaIndexByPos(e.i(4), r1)); e.sf(0, r1); }
void lift_d1::gamecore_sub_01358B88(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1358b88u); nb::gamecore_sub_01358B88(e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void gamecore_sub_01358B88_0x1358b88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01358B88(m, c, r); }
void lift_d1::gamecore_sub_01358D88(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1358d88u); e.si(2, nb::gamecore_sub_01358D88(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10))); }
void gamecore_sub_01358D88_0x1358d88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01358D88(m, c, r); }
void lift_d1::gamecore_sub_01359390(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1359390u); float r1; e.si(2, nb::gamecore_sub_01359390(e.i(4), e.i(5), e.i(6), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_01359390_0x1359390(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01359390(m, c, r); }
void lift_d1::gamecore_sub_01359668(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1359668u); float r1; e.si(2, nb::gamecore_sub_01359668(e.i(4), e.i(5), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_01359668_0x1359668(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01359668(m, c, r); }
void lift_d1::gamecore_sub_01359718(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1359718u); float r1; e.si(2, nb::gamecore_sub_01359718(e.i(4), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_01359718_0x1359718(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01359718(m, c, r); }
void lift_d1::EntrySeamlessStageObject(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1359a90u); nb::EntrySeamlessStageObject(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void EntrySeamlessStageObject_0x1359a90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::EntrySeamlessStageObject(m, c, r); }
void gamecore_sub_01359DA0_0x1359da0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1359da0u); nb::gamecore_sub_01359DA0(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.l(9), e.l(10), e.i(11), e.i(29)); }
void lift_d1::gamecore_sub_0135A680(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135a680u); e.sf(0, nb::gamecore_sub_0135A680(e.i(4), e.i(5), e.i(6), e.i(7), e.i(11), e.i(29))); }
void gamecore_sub_0135A680_0x135a680(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0135A680(m, c, r); }
void lift_d1::gamecore_sub_0135AC28(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135ac28u); e.sf(0, nb::gamecore_sub_0135AC28(e.i(4), e.i(5), e.i(6), e.i(7), e.i(9), e.i(11), e.i(29))); }
void gamecore_sub_0135AC28_0x135ac28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0135AC28(m, c, r); }
void lift_d1::gamecore_sub_0135B710(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135b710u); e.sf(0, nb::gamecore_sub_0135B710(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void gamecore_sub_0135B710_0x135b710(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0135B710(m, c, r); }
void lift_d1::gamecore_sub_0135BDF0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135bdf0u); e.sf(0, nb::gamecore_sub_0135BDF0(e.f(0))); }
void gamecore_sub_0135BDF0_0x135bdf0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0135BDF0(m, c, r); }
void lift_d1::gamecore_sub_0135BEF0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135bef0u); e.si(2, nb::gamecore_sub_0135BEF0(e.i(29))); }
void gamecore_sub_0135BEF0_0x135bef0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0135BEF0(m, c, r); }
void lift_d1::gamecore_sub_0135C5F8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135c5f8u); nb::gamecore_sub_0135C5F8(e.i(4), e.i(5)); }
void gamecore_sub_0135C5F8_0x135c5f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0135C5F8(m, c, r); }
void lift_d1::gamecore_sub_0135C7B0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135c7b0u); e.sf(0, nb::gamecore_sub_0135C7B0(e.i(4), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void gamecore_sub_0135C7B0_0x135c7b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0135C7B0(m, c, r); }
void DeleteNoUseLoadAreaGroupData_0x135c970(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135c970u); e.si(2, nb::DeleteNoUseLoadAreaGroupData(e.i(4), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void lift_d1::gamecore_sub_0135CB00(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135cb00u); e.sf(0, nb::gamecore_sub_0135CB00(e.i(4), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void gamecore_sub_0135CB00_0x135cb00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0135CB00(m, c, r); }
void lift_d1::gamecore_sub_0135CD28(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135cd28u); e.sf(0, nb::gamecore_sub_0135CD28(e.i(4), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.i(29))); }
void gamecore_sub_0135CD28_0x135cd28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0135CD28(m, c, r); }
void lift_d1::InitSeamlessStageLoad(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135ced0u); e.si(2, nb::InitSeamlessStageLoad(e.i(4), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void InitSeamlessStageLoad_0x135ced0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::InitSeamlessStageLoad(m, c, r); }
void lift_d1::gamecore_sub_0135D280(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135d280u); float r1; e.si(2, nb::gamecore_sub_0135D280(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_0135D280_0x135d280(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0135D280(m, c, r); }
void lift_d1::loadCdSeamlessStageFile(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135d3a8u); float r1; e.si(2, nb::loadCdSeamlessStageFile(e.i(4), e.i(5), e.i(6), e.l(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void loadCdSeamlessStageFile_0x135d3a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::loadCdSeamlessStageFile(m, c, r); }
void lift_d1::getAreaSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135d740u); e.sf(0, nb::getAreaSize()); }
void getAreaSize_0x135d740(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getAreaSize(m, c, r); }
void getStageAreaID_0x135d760(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135d760u); float r1; e.si(2, nb::getStageAreaID(e.i(4), e.i(5), e.i(6), r1)); e.sf(0, r1); }
void getStageAreaName_0x135d840(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135d840u); nb::getStageAreaName(e.i(4), e.i(5)); }
void getStageAreaNameUV_0x135d930(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135d930u); e.si(2, nb::getStageAreaNameUV(e.i(4), e.i(5), e.i(6))); }
void lift_d1::getPosOnMap(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135d9c0u); nb::getPosOnMap(e.i(4), e.i(5), e.i(6)); }
void getPosOnMap_0x135d9c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getPosOnMap(m, c, r); }
void a6ad::SetSeamlessZFogDist(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135da20u); e.si(2, nb::SetSeamlessZFogDist(e.i(4), e.i(5))); }
void SetSeamlessZFogDist_0x135da20(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SetSeamlessZFogDist(m, c, r); }
void a6ad::getSeamlessStageHighModelDispDist(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135dac8u); e.si(2, nb::getSeamlessStageHighModelDispDist()); }
void getSeamlessStageHighModelDispDist_0x135dac8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getSeamlessStageHighModelDispDist(m, c, r); }
void a6ad::getSeamlessStageMiddleModelDispDist(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135dad8u); e.si(2, nb::getSeamlessStageMiddleModelDispDist()); }
void getSeamlessStageMiddleModelDispDist_0x135dad8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getSeamlessStageMiddleModelDispDist(m, c, r); }
void lift_d1::getSeamlessStageHighModelDispDistDefault(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135dae8u); e.si(2, nb::getSeamlessStageHighModelDispDistDefault()); }
void getSeamlessStageHighModelDispDistDefault_0x135dae8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getSeamlessStageHighModelDispDistDefault(m, c, r); }
void lift_d1::getSeamlessStageMiddleModelDispDistDefault(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135daf8u); e.si(2, nb::getSeamlessStageMiddleModelDispDistDefault()); }
void getSeamlessStageMiddleModelDispDistDefault_0x135daf8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getSeamlessStageMiddleModelDispDistDefault(m, c, r); }
void a6ad::getStageChipIDReal(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135db08u); float r1; e.si(2, nb::getStageChipIDReal(e.i(4), e.i(5), e.i(6), r1)); e.sf(0, r1); }
void getStageChipIDReal_0x135db08(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getStageChipIDReal(m, c, r); }
void a6ad::getStageChipIDWithOffset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135db68u); float r1; e.si(2, nb::getStageChipIDWithOffset(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), r1)); e.sf(0, r1); }
void getStageChipIDWithOffset_0x135db68(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getStageChipIDWithOffset(m, c, r); }
void a6ad::getStageNormalizePosition(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135dbe8u); float r1; e.si(2, nb::getStageNormalizePosition(e.i(4), e.i(5), e.i(6), r1)); e.sf(0, r1); }
void getStageNormalizePosition_0x135dbe8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getStageNormalizePosition(m, c, r); }
void a6ad::getCameraPosOnMap(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135dc40u); float r1; e.si(2, nb::getCameraPosOnMap(e.i(4), e.i(5), r1)); e.sf(0, r1); }
void getCameraPosOnMap_0x135dc40(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getCameraPosOnMap(m, c, r); }
void a6ad::getSeamlessStageCenter(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135dca8u); float r1; e.si(2, nb::getSeamlessStageCenter(e.i(4), e.i(5), r1)); e.sf(0, r1); }
void getSeamlessStageCenter_0x135dca8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getSeamlessStageCenter(m, c, r); }
void lift_d1::getSeamlessStageEnv(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135dd58u); e.si(2, nb::getSeamlessStageEnv()); }
void getSeamlessStageEnv_0x135dd58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getSeamlessStageEnv(m, c, r); }
void a6ad::getStageLayout(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135dd68u); e.si(2, nb::getStageLayout(e.i(4), e.i(5), e.i(6))); }
void getStageLayout_0x135dd68(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getStageLayout(m, c, r); }
void a6ad::getStageStat(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135de38u); e.si(2, nb::getStageStat(e.i(4), e.i(5), e.i(6))); }
void getStageStat_0x135de38(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getStageStat(m, c, r); }
void a6ad::GetLoadAreaGroupData(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135deb0u); e.si(2, nb::GetLoadAreaGroupData()); }
void GetLoadAreaGroupData_0x135deb0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetLoadAreaGroupData(m, c, r); }
void CreateLoadAreaGroupData_0x135dec0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135dec0u); float r1; e.si(2, nb::CreateLoadAreaGroupData(e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void DeleteLoadAreaGroupData_0x135df18(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135df18u); e.si(2, nb::DeleteLoadAreaGroupData(e.i(4), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void lift_d1::forceLoadSeamlessStage(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135df88u); nb::forceLoadSeamlessStage(); }
void forceLoadSeamlessStage_0x135df88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::forceLoadSeamlessStage(m, c, r); }
void lift_d1::SetSeamlessStageControlObject(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135df98u); nb::SetSeamlessStageControlObject(e.i(4)); }
void SetSeamlessStageControlObject_0x135df98(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetSeamlessStageControlObject(m, c, r); }
void a6ad::UpdateSeamlessStageLoad(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135dfa8u); e.si(2, nb::UpdateSeamlessStageLoad()); }
void UpdateSeamlessStageLoad_0x135dfa8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::UpdateSeamlessStageLoad(m, c, r); }
void DeleteAllSeamlessStageObject_0x135dfc8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135dfc8u); e.si(2, nb::DeleteAllSeamlessStageObject(e.i(29))); }
void DeleteSeamlessStageLoad_0x135e028(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135e028u); e.si(2, nb::DeleteSeamlessStageLoad(e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void a6ad::GetStageChipNum(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135e068u); e.si(2, nb::GetStageChipNum()); }
void GetStageChipNum_0x135e068(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetStageChipNum(m, c, r); }
void a6ad::DeleteSeamlessStageObject(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135e088u); e.si(2, nb::DeleteSeamlessStageObject(e.i(4), e.i(5), e.i(6))); }
void DeleteSeamlessStageObject_0x135e088(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::DeleteSeamlessStageObject(m, c, r); }
void a6ad::GetSeamlessStageObjectGroup(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135e128u); e.si(2, nb::GetSeamlessStageObjectGroup()); }
void GetSeamlessStageObjectGroup_0x135e128(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetSeamlessStageObjectGroup(m, c, r); }
void lift_d1::PauseSeamlessStageManager(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135e138u); nb::PauseSeamlessStageManager(e.i(4)); }
void PauseSeamlessStageManager_0x135e138(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::PauseSeamlessStageManager(m, c, r); }
void lift_d1::UnloadAllSeamlessStageObject(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135e158u); nb::UnloadAllSeamlessStageObject(e.i(4), e.i(29)); }
void UnloadAllSeamlessStageObject_0x135e158(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::UnloadAllSeamlessStageObject(m, c, r); }
#endif
