// nb_native_33.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// deleteAdpcmOrient (0x136a428)
int32_t deleteAdpcmOrient(gptr<S5985> p1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n1 = p1->i32_000c;
    const gptr<S9918> p2 = p1->p_0010;
    if (n1 <= 0)
        return n1;
    uint32_t p3 = p2;
    for (;;)
    {
        tick(32);
        const uint32_t p4 = at<int32_t>(p3 + 64);
        int32_t n2{};
        if (p4 == 0)
            n2 = p4;
        else
        {
            float xd{};
            uint32_t nd{};
            slot::adpcmDeleteAdpcmSeq(at<int32_t>(at<int32_t>(p4 + 24)), xd, nd, 0x136a478u);
            const uint32_t p5 = at<int32_t>(p3 + 64);
            if ((uint32_t)(at<int32_t>(p5) - 5) >= 2u)
            {
                const uint32_t p6 = at<int32_t>(p5 + 28);
                at<int32_t>(p6 + 68) = at<int32_t>(p6 + 68) & 0xfffffffdu & 0xfffffffeu;
                at<int32_t>(p5) = 5;
                at<int32_t>(at<int32_t>(p5 + 28) + 64) = 0;
            }
            n2 = at<int32_t>(p5 + 48);
            if (n2 != 0)
                n2 = slot::dyn(n2, p5, p5, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x136a4c4u);
        }
        if (n1 - 1 == 0)
            return n2;
        p3 += 80;
        n1 -= 1;
    }
}

// gamecore_sub_0136A4F0 (0x136a4f0)
int32_t gamecore_sub_0136A4F0(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{}, p1{}, n10{}, n14{}, n17{}, p2{};
    float xd{};
    int32_t n1{}, n2{}, n3{}, n11{}, n12{}, n9{}, n13{}, n15{}, n16{}, n6{}, n7{}, n5{}, n8{}, n4{}, n18{}, n19{};
    bool b1{};
    tick(8);
    initBgmScript();
    slot::bgmScriptTickProc(0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x136a518u);
    n1 = 0;
    n2 = 0;
    for (;;)
    {
        tick(32);
        p1 = ((n1 + n2 << 2) + n2 << 2) + 18760136;
        n3 = at<int32_t>(p1 + 8);
        if (n3 != 0)
        {
            if (n3 == 1)
                n10 = n3 - 1;
            else if (((uint32_t)at<int32_t>(p1 + 36) >> 1 & 1) == 0)
                n10 = n3 - 1;
            else
            {
                slot::adpcmSetVol(at<int32_t>(p1), at<float>(p1 + 16), at<float>(p1 + 20), xd, nd, 0x136a570u);
                n11 = at<int32_t>(p1 + 8);
                at<int32_t>(p1 + 36) = at<int32_t>(p1 + 36) & 0xfffffffdu;
                n10 = n11 - 1;
            }
            if (n10 >= 9u)
                goto L_136a734;
            switch (n10)
            {
            case 0:
            {
                n12 = slot::_adpcmOpenReq(at<int32_t>(p1 + 40), sx64(at<uint8_t>(p1 + 4)), at<int32_t>(p1 + 44), at<int32_t>(p1 + 48), n9, fr, xd, nd, 0x136a5c4u);
                at<int32_t>(p1 + 8) = 2;
                at<int32_t>(p1) = n12;
                goto L_136a730;
            }
            case 1:
            {
                n13 = slot::adpcmOpenChkComplete(at<int32_t>(p1), xd, nd, 0x136a5e0u);
                if (n13 == 0)
                    goto L_136a730;
                at<int32_t>(p1 + 8) = (at<int32_t>(p1 + 4) & 1) == 0 ? 3 : 4;
                goto L_136a730;
            }
            case 2:
            {
                n14 = at<int32_t>(p1 + 36);
                if ((n14 & 1) != 0)
                    at<int32_t>(p1 + 8) = 4;
                if ((n14 >> 2 & 1) != 0)
                {
                    n15 = 7;
                    goto L_136a660;
                }
                if ((at<int32_t>(p1 + 4) & 0x100u) == 0)
                    goto L_136a734;
                n16 = slot::SCRGetFirstObj(g::a_01465908, n4, n5, n6, n7, n8, n9, fr, xd, nd, 0x136a640u);
                if (n16 != 0)
                    goto L_136a734;
                n15 = 7;
                goto L_136a660;
            }
            case 3:
            {
                slot::adpcmPlay(at<int32_t>(p1), at<float>(p1 + 12), fr, xd, nd, 0x136a65cu);
                n15 = 5;
                goto L_136a660;
            }
            case 4:
            {
                if ((at<int32_t>(p1 + 4) & 0x100u) == 0)
                    n17 = at<int32_t>(p1 + 36);
                else
                {
                    n18 = slot::SCRGetFirstObj(g::a_01465908, n4, n5, n6, n7, n8, n9, fr, xd, nd, 0x136a684u);
                    n17 = at<int32_t>(p1 + 36);
                    if (n18 == 0)
                    {
                        at<float>(p1 + 24) = 0.19999999f;
                        at<int32_t>(p1 + 36) = n17 | 4;
                        n17 = at<int32_t>(p1 + 36);
                    }
                }
                if ((n17 >> 2 & 1) == 0)
                    goto L_136a734;
                if (fin(at<float>(p1 + 24)) != 0.0f)
                {
                    n15 = 6;
                    goto L_136a660;
                }
                n15 = 7;
                goto L_136a660;
            }
            case 5:
            {
                slot::adpcmCloseFadeReq(at<int32_t>(p1), p1 + 28, at<float>(p1 + 24), xd, nd, 0x136a6e8u);
                n15 = 8;
                goto L_136a660;
            }
            case 6:
            {
                slot::adpcmCloseReq(at<int32_t>(p1), p1 + 28, xd, nd, 0x136a6fcu);
                n15 = 8;
                goto L_136a660;
            }
            case 7:
            {
                n19 = slot::adpcmCloseChkComplete(at<int32_t>(p1 + 28), xd, nd, 0x136a710u);
                if (n19 == 0)
                    goto L_136a730;
                at<int32_t>(p1 + 8) = 9;
                goto L_136a71c;
            }
            case 8:
            {
                goto L_136a71c;
            }
            default: __builtin_unreachable();
            }
L_136a71c:;
            p2 = at<int32_t>(p1 + 32);
            if (p2 != 0)
                at<int32_t>(p2) = 1;
            at<int32_t>(p1 + 8) = 0;
            goto L_136a730;
L_136a660:;
            at<int32_t>(p1 + 8) = n15;
        }
L_136a730:;
L_136a734:;
        b1 = n2 + 1 < 3;
        if (!b1)
            return (int32_t)(b1);
        n1 = n2 + 1 << 1;
        n2 += 1;
    }
}

// bgmAutoStart (0x136a758)
int32_t bgmAutoStart(int32_t n1, uint32_t n2, int32_t n3, int32_t n4)
{
    int32_t n5 = 18760144;
    int32_t n6 = 0;
    int32_t n7 = 0;
    uint32_t p1{};
    for (;;)
    {
        if (at<int32_t>(n5) == 0)
        {
            lib::memset(n6 + 18760136, 0, 52);
            at<int32_t>(n6 + 18760136 + 40) = n1;
            at<int32_t>(n6 + 18760136 + 4) = n2 | 1;
            at<int32_t>(n6 + 18760136 + 44) = n3;
            at<int32_t>(n6 + 18760136 + 48) = n4;
            p1 = n6 + 18760136;
            break;
        }
        if (n7 + 1 >= 3)
        {
            p1 = 0;
            break;
        }
        n5 += 52;
        n6 += 52;
        n7 += 1;
    }
    if (p1 == 0)
        return 0;
    at<int32_t>(p1 + 8) = 1;
    at<float>(p1 + 12) = 1e+02f;
    return p1;
}

// bgmStandbyWithPri (0x136a830)
int32_t bgmStandbyWithPri(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    int32_t n6 = 18760144;
    int32_t n7 = 0;
    int32_t n8 = 0;
    uint32_t p1{};
    for (;;)
    {
        tick(32);
        if (at<int32_t>(n6) == 0)
        {
            tick(8);
            lib::memset(n7 + 18760136, 0, 52);
            at<int32_t>(n7 + 18760136 + 40) = n1;
            at<int32_t>(n7 + 18760136 + 4) = n2;
            at<int32_t>(n7 + 18760136 + 44) = n3;
            at<int32_t>(n7 + 18760136 + 48) = n4;
            p1 = n7 + 18760136;
            break;
        }
        if (n8 + 1 >= 3)
        {
            p1 = 0;
            break;
        }
        n6 += 52;
        n7 += 52;
        n8 += 1;
    }
    if (p1 != 0)
    {
        at<int32_t>(p1 + 8) = 1;
        return p1;
    }
    tick(8);
    bgmMinPriorityForceClose(n5, x1, fr);
    return 0;
}

// bgmStandby (0x136a918)
int32_t bgmStandby(int32_t n1, int32_t n2, int32_t n3, int32_t n4, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n5 = 18760144;
    int32_t n6 = 0;
    int32_t n7 = 0;
    uint32_t p1{};
    for (;;)
    {
        tick(32);
        if (at<int32_t>(n5) == 0)
        {
            tick(8);
            lib::memset(n6 + 18760136, 0, 52);
            at<int32_t>(n6 + 18760136 + 40) = n1;
            at<int32_t>(n6 + 18760136 + 4) = n2;
            at<int32_t>(n6 + 18760136 + 44) = n3;
            at<int32_t>(n6 + 18760136 + 48) = n4;
            p1 = n6 + 18760136;
            break;
        }
        if (n7 + 1 >= 3)
        {
            p1 = 0;
            break;
        }
        n5 += 52;
        n6 += 52;
        n7 += 1;
    }
    if (p1 != 0)
    {
        at<int32_t>(p1 + 8) = 1;
        return p1;
    }
    tick(8);
    bgmMinPriorityForceClose(100, x1, fr);
    return 0;
}

// bgmChkStandbyComplete (0x136a9f8)
int32_t bgmChkStandbyComplete(gptr<S7355> p1)
{
    if (p1->i32_0008 == 1)
        return 0;
    const int32_t n1 = p1->i32_0000;
    uint32_t nd{};
    float xd{};
    return slot::adpcmOpenChkComplete(n1, xd, nd, 0x0u);
}

// bgmStopAllAttr (0x136aa78)
int32_t bgmStopAllAttr(uint32_t n1, int32_t n2)
{
    uint32_t p1 = 18760136;
    int32_t n3 = 2;
    for (;;)
    {
        int32_t n4 = at<int32_t>(p1 + 8);
        if (n4 != 0)
        {
            n4 = at<int32_t>(p1 + 4) & n1;
            if (n4 != 0)
            {
                const uint32_t n5 = at<int32_t>(p1 + 36);
                at<int32_t>(p1 + 32) = 0;
                n4 = n5 | 4;
                at<int32_t>(p1 + 36) = n4;
                at<float>(p1 + 24) = (float)n2;
            }
        }
        if (n3 - 1 < 0)
            return n4;
        p1 += 52;
        n3 -= 1;
    }
}

// CreateBgmThread (0x136ab00)
void CreateBgmThread()
{
    g::i32_0118fafc = g::a_0136a4f0;
    lib::memset(18760136, 0, 156);
}

// CreateWindThread (0x136ab40)
int32_t CreateWindThread(int32_t n1, int32_t n2, uint32_t sp, float &r_f0)
{
    float x1{};
    const int32_t n3 = createScriptObj(g::a_0136ab80, n1, n2, 4096, 0, 1, 0, 0, sp, x1);
    r_f0 = x1;
    return n3;
}

// st_activedemo (0x136ab88)
int32_t st_activedemo(uint32_t p1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x136abbcu);
    tick(8);
    const uint32_t p2 = getActivedemoStage();
    const uint32_t n2 = at<int32_t>(p2 + 4);
    const int32_t n3 = n2 & 0x3ffffu;
    const uint32_t p3 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 4 - n3));
    int32_t n4{};
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        n4 = at<int32_t>(p3 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        n4 = 0;
    const int32_t n5 = at<int32_t>(n4) & 0x3ffffu;
    const uint32_t p4 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n4 - n5));
    uint32_t p5{};
    if (p4 == 0)
        p5 = 0;
    else if (p4 == g::i32_001e0ed4)
        p5 = 0;
    else
        p5 = at<int32_t>(p4 + 16) + ((uint32_t)at<int32_t>(n4) >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    const uint32_t n6 = at<int32_t>(p5 + 4);
    const int32_t n7 = n6 & 0x3ffffu;
    const uint32_t p6 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 4 - n7));
    uint32_t p7{};
    if (p6 != 0 && p6 != g::i32_001e0ed4)
        p7 = at<int32_t>(p6 + 16) + (n6 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
    else
        p7 = 0;
    g::i32_011e4264 = at<int32_t>(p7 + 8);
    const int32_t n8 = at<int32_t>(p7) & 0x3ffffu;
    const uint32_t p8 = n8 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p7 - n8));
    uint32_t p9{};
    if (p8 == 0)
        p9 = 0;
    else if (p8 == g::i32_001e0ed4)
        p9 = 0;
    else
        p9 = at<int32_t>(p8 + 16) + ((uint32_t)at<int32_t>(p7) >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p8 + 8) + 12);
    const uint32_t n9 = at<int32_t>(p9 + 48);
    const int32_t n10 = n9 & 0x3ffffu;
    const uint32_t p10 = n10 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p9 + 48 - n10));
    uint32_t p11{};
    if (p10 != 0 && p10 != g::i32_001e0ed4)
        p11 = at<int32_t>(p10 + 16) + (n9 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p10 + 8) + 12);
    else
        p11 = 0;
    const uint32_t n11 = at<int32_t>(p11 + 4);
    const int32_t n12 = n11 & 0x3ffffu;
    const uint32_t p12 = n12 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p11 + 4 - n12));
    int32_t n13{};
    if (p12 != 0 && p12 != g::i32_001e0ed4)
        n13 = at<int32_t>(p12 + 16) + (n11 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p12 + 8) + 12);
    else
        n13 = 0;
    const int32_t n14 = at<int32_t>(p11 + 4) & 0x3ffffu;
    const uint32_t p13 = n14 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p11 + 4 - n14));
    int32_t n15{};
    if (p13 == 0)
        n15 = 0;
    else
        n15 = p13 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p13 + 12));
    const float x1 = at<float>(p11 + 16);
    const int32_t n16 = g::i32_011e4264;
    g::i32_011e426c = n13 + n15 * 12 - 12;
    g::f32_011e4278 = x1;
    g::i32_011e4274 = n15 < 2 ? 0 : n15 - 2;
    g::i32_011e4270 = n13 + 12;
    g::i32_011e4268 = n13;
    tick(8);
    demoManBootRequest(n16, fr);
    for (;;)
    {
        tick(32);
        tick(8);
        const int32_t n17 = demoManBootChk(g::i32_011e4264, fr);
        if (n17 == 1)
            break;
        slot::scrRun(fr, xd, nd, 0x136aed0u);
    }
    for (;;)
    {
        tick(32);
        tick(8);
        const int32_t n18 = chkActiveDemoStart();
        if (n18 != 0)
            break;
        slot::scrRun(fr, xd, nd, 0x136aef0u);
    }
    tick(8);
    const int32_t n19 = get_main_cameraman_camera_obj();
    const uint32_t p14 = slot::GetLayoutClass(n1, fr, xd, nd, 0x136af14u);
    tick(8);
    const int32_t n20 = PlayDemoCameraOrient(n19, g::i32_011e4268 + 4, at<int32_t>(p14 + 308), n1, g::i32_011e4264, g::f32_011e4278, fr);
    at<int32_t>(p1) = n20;
    tick(8);
    const int32_t n21 = get_main_cameraman();
    const int32_t n22 = slot::get_game_camera(n21, xd, nd, 0x136af44u);
    tick(8);
    begin_stream_lws_movie_playing_game_camera(n22);
    if (g::i32_011e4274 > 0)
    {
        uint32_t n23 = 0;
        int32_t n24 = 0;
        for (;;)
        {
            tick(32);
            const uint32_t p15 = g::i32_011e4270 + n23;
            const uint32_t n25 = at<int32_t>(p15 + 8);
            const int32_t n26 = n25 & 0x3ffffu;
            const uint32_t p16 = n26 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p15 + 8 - n26));
            uint32_t p17{};
            if (p16 != 0 && p16 != g::i32_001e0ed4)
                p17 = at<int32_t>(p16 + 16) + (n25 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p16 + 8) + 12);
            else
                p17 = 0;
            int32_t n32{};
            if (p17 == 0)
            {
                int32_t n30{}, n27{}, n29{}, n31{}, n28{};
                n32 = slot::SCRGetFirstObj(g::a_01465904, n27, 21364736, n28, n29, n30, n31, fr, xd, nd, 0x136afe8u);
            }
            else
                n32 = at<int32_t>(p17 + 8);
            const uint32_t p18 = slot::GetScriptCharacterClass(n32, xd, nd, 0x136aff8u);
            at<int32_t>(p18 + 4612) = 1;
            const uint32_t p19 = slot::GetLayoutClass(n1, fr, xd, nd, 0x136b00cu);
            tick(8);
            SetCharacterObjDemoMotionMode(n32, p15 + 4, at<int32_t>(p19 + 308), 0.0f, fr);
            slot::isysAddGroupWithLinkParam(n32, at<int32_t>(p1), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x136b034u);
            if (n24 + 1 >= g::i32_011e4274)
                break;
            n23 += 12;
            n24 += 1;
        }
    }
    const uint32_t p20 = slot::GetLayoutClass(n1, fr, xd, nd, 0x136b04cu);
    tick(8);
    const int32_t n33 = _SCRStartLwsDemoOrient(at<int32_t>(p1), g::i32_011e426c + 4, at<int32_t>(p20 + 308), n1, fr);
    const int32_t n34 = at<int32_t>(p1);
    at<int32_t>(p1 + 4) = n33;
    tick(8);
    demoManStart(g::i32_011e4264, n34, fr);
    tick(8);
    SetScriptObjDeleteCallBackFunc(n1, g::a_0136b248, p1, fr);
    int32_t n36{};
    for (;;)
    {
        tick(32);
        tick(8);
        const int32_t n35 = CheckDemoCameraOrientFinished(at<int32_t>(p1));
        n36 = g::i32_011e4274;
        if (n35 != 0)
            break;
        tick(8);
        const int32_t n37 = demoscrCheckDemoCutSkip();
        if (n37 != 0)
        {
            tick(8);
            const int32_t n38 = demoManChkLoadFinish(g::i32_011e4264, fr);
            if (n38 != 0)
            {
                tick(8);
                demoManSkip(g::i32_011e4264, at<int32_t>(p1), fr);
            }
        }
        slot::scrRun(fr, xd, nd, 0x136b0ccu);
    }
    if (n36 > 0)
    {
        uint32_t n39 = 0;
        int32_t n40 = 0;
        for (;;)
        {
            tick(32);
            const uint32_t p21 = g::i32_011e4270 + n39;
            const uint32_t n41 = at<int32_t>(p21 + 8);
            const int32_t n42 = n41 & 0x3ffffu;
            const uint32_t p22 = n42 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p21 + 8 - n42));
            const int32_t n43 = g::i32_001e0ed4;
            uint32_t p23{};
            if (p22 != 0 && p22 != n43)
                p23 = at<int32_t>(p22 + 16) + (n41 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p22 + 8) + 12);
            else
                p23 = 0;
            int32_t n50{};
            if (p23 == 0)
            {
                int32_t n46{}, n45{}, n47{}, n44{}, n48{}, n49{};
                n50 = slot::SCRGetFirstObj(g::a_01465904, n44, n45, n46, n47, n48, n49, fr, xd, nd, 0x136b170u);
            }
            else
                n50 = at<int32_t>(p23 + 8);
            tick(8);
            SetCharacterObjDemoMotionMode(n50, 0, 0, 0.0f, fr);
            const uint32_t p24 = slot::GetScriptCharacterClass(n50, xd, nd, 0x136b190u);
            at<int32_t>(p24 + 4612) = 0;
            if (n40 + 1 >= g::i32_011e4274)
                break;
            n39 += 12;
            n40 += 1;
        }
    }
    int32_t n57{}, n52{}, n54{}, n56{}, n51{}, n55{}, n53{};
    float x4{}, x3{}, x9{}, x7{}, x2{}, x5{}, x8{}, x6{};
    slot::isysRequestDeleteObj(at<int32_t>(p1 + 4), n51, n52, n53, n54, n55, n56, n57, x2, x3, x4, x5, x6, x7, x8, x9, fr, xd, nd, 0x136b1b0u);
    tick(8);
    FinishDemoCameraOrient(at<int32_t>(p1), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    tick(8);
    const int32_t n58 = get_main_cameraman();
    const int32_t n59 = slot::get_game_camera(n58, xd, nd, 0x136b1c8u);
    tick(8);
    end_stream_lws_movie_playing_game_camera(n59);
    tick(8);
    activedemoflowDemoEnd();
    const int32_t n60 = at<int32_t>(p1 + 8);
    if (n60 != 0)
        slot::dyn(n60, n60, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x136b1ecu);
    return SetScriptObjDeleteCallBackFunc(n1, 0, 0, fr + 80);
}

// active_demo_end (0x136b228)
void active_demo_end(uint32_t sp)
{
    demoManEnd(g::i32_011e4264, sp);
}

// gamecore_sub_0136B248 (0x136b248)
int32_t gamecore_sub_0136B248(gptr<S7382> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    int32_t n7{};
    uint32_t nd{};
    float xd{};
    if (g::i32_011e4274 <= 0)
        n7 = p1;
    else
    {
        uint32_t n8 = 0;
        int32_t n9 = 0;
        for (;;)
        {
            tick(32);
            const uint32_t p2 = g::i32_011e4270 + n8;
            const uint32_t n10 = at<int32_t>(p2 + 8);
            const int32_t n11 = n10 & 0x3ffffu;
            const uint32_t p3 = n11 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 8 - n11));
            const int32_t n12 = g::i32_001e0ed4;
            uint32_t p4{};
            if (p3 != 0 && p3 != n12)
                p4 = at<int32_t>(p3 + 16) + (n10 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
            else
                p4 = 0;
            int32_t n13{};
            if (p4 == 0)
                n13 = slot::SCRGetFirstObj(g::a_01465904, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x136b318u);
            else
                n13 = at<int32_t>(p4 + 8);
            tick(8);
            SetCharacterObjDemoMotionMode(n13, 0, 0, 0.0f, fr);
            const uint32_t p5 = slot::GetScriptCharacterClass(n13, xd, nd, 0x136b338u);
            at<int32_t>(p5 + 4612) = 0;
            if (n9 + 1 >= g::i32_011e4274)
                break;
            n8 += 12;
            n9 += 1;
        }
    }
    slot::isysRequestDeleteObj(p1->i32_0004, n7, n1, n2, n3, n4, n5, n6, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x136b358u);
    tick(8);
    FinishDemoCameraOrient(p1->i32_0000, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    tick(8);
    const int32_t n14 = get_main_cameraman();
    const int32_t n15 = slot::get_game_camera(n14, xd, nd, 0x136b370u);
    tick(8);
    end_stream_lws_movie_playing_game_camera(n15);
    tick(8);
    int32_t n16 = activedemoflowDemoEnd();
    const int32_t n17 = p1->i32_0008;
    if (n17 == 0)
        return n16;
    n16 = slot::dyn(n17, n17, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x136b394u);
    return n16;
}

// st_unload_horse_char (0x136b3c8)
int32_t st_unload_horse_char(uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x136b3dcu);
    tick(8);
    gStatUnloadHorseChara(slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    float x1{};
    const int32_t n2 = slot::isysRequestDeleteObj(n1, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n2;
}

// demo_last_battle1 (0x136b3f8)
void demo_last_battle1(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x136b410u);
    const int32_t n2 = slot::iosCreatePartition(g::a_001e0c88, 67, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x136b424u);
    const uint32_t p1 = slot::GetScriptLayoutClass(n1, fr, xd, nd, 0x136b430u);
    at<int32_t>(p1 + 724) = n2;
    tick(8);
    SetScriptLayoutObjLetterProcMode(n1, 1);
    const uint32_t p2 = slot::GetScriptLayoutClass(n1, fr, xd, nd, 0x136b448u);
    tick(8);
    const uint32_t p3 = _SCRMallocAlign(n2, 16, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    at<int32_t>(p2 + 728) = p3;
    at<int32_t>(p3 + 12) = g::a_0136b5a8;
    at<int32_t>(p3 + 8) = g::a_0136b558;
    slot::isysJumpSubThread(g::a_0136ab88, p3, sp, xd, nd, 0x0u);
}

// demo_brige_resetHorseParent (0x136b498)
int32_t demo_brige_resetHorseParent(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n7 = slot::SCRGetFirstObj(g::a_01465904, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x136b4acu);
    float x1{};
    const int32_t n8 = nico_ResetPlayerHorseRidingControl(n7, sp, x1);
    r_f0 = x1;
    return n8;
}

// demo_brige_resetHorseBridle (0x136b4c0)
int32_t demo_brige_resetHorseBridle(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n7 = slot::SCRGetFirstObj(g::a_01465904, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x136b4d4u);
    float x1{};
    const int32_t n8 = nico_resetHorseRidingStatusForHorse(n7, sp, x1);
    r_f0 = x1;
    return n8;
}

// demo_bridge_setHorseBridle (0x136b4e8)
int32_t demo_bridge_setHorseBridle(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n7 = slot::SCRGetFirstObj(g::a_01465904, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x136b508u);
    const int32_t n8 = slot::SCRGetFirstObj(g::a_01465900, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x136b514u);
    float x1{};
    const int32_t n9 = nico_setHorseRidingStatusForHorseIndep(n7, n8, at<int32_t>(at<int32_t>(linked<0x136b514u, 0x136b51cu>()) + 8), g::a_01468310, at<int32_t>(at<int32_t>(linked<0x136b518u, 0x136b524u>()) + 8), g::a_01468320, sp, x1);
    r_f0 = x1;
    return n9;
}

// gamecore_sub_0136B558 (0x136b558)
int32_t gamecore_sub_0136B558(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n7 = slot::SCRGetFirstObj(g::a_01465904, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x136b56cu);
    tick(8);
    nico_ResetPlayerHorseRidingControl(n7, fr, xd);
    float x1{};
    const int32_t n8 = createScriptObj(g::a_0136b3c8, 0, g::a_001e0c88, 4096, 0, 1, 0, 1, sp, x1);
    r_f0 = x1;
    return n8;
}

// gamecore_sub_0136B5A8 (0x136b5a8)
int32_t gamecore_sub_0136B5A8(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n7 = slot::SCRGetFirstObj(g::a_01465900, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x136b5bcu);
    float x1{};
    const int32_t n8 = slot::gameflowSetPos(n7, 348.0f, -59.0f, -2047.0f, 0.0f, 0.0f, 0.0f, sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n8;
}

// gamecore_sub_0136B5F8 (0x136b5f8)
float gamecore_sub_0136B5F8(gptr<S7383> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    int32_t n8{}, n9{}, n10{}, n11{}, n12{}, n13{};
    float xd{}, x9{};
    uint32_t nd{}, p2{}, p3{}, p4{};
    n8 = p1->p_0090;
    if (n8 == 0)
        n9 = p1->i16_00a8;
    else if (p1->i32_009c != 0)
        n9 = p1->i16_00a8;
    else
    {
        slot::isysRequestDeleteObj(n8, n1, n2, n3, n4, n5, n6, n7, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x136b628u);
        n9 = p1->i16_00a8;
    }
    p1->p_0090 = 0;
    p1->i32_009c = 0;
    if (n9 != 0)
    {
        tick(8);
        EndArrowWater(p1->p_0094);
    }
    slot::isysRequestDeleteObj(p1->p_0094, n1, n2, n3, n4, n5, n6, n7, x1, x2, x3, x4, x5, x6, x7, x8, fr, x9, nd, 0x136b648u);
    if (p1 == 0)
        return x9;
    n10 = g::i32_011e56d4;
    if (n10 == 0)
        n11 = 0;
    else
    {
        p2 = n10;
        p3 = 0;
        while (p2 != (uint32_t)p1)
        {
            tick(32);
            n12 = at<int32_t>(p2 + 192);
            if (n12 == 0)
            {
                n11 = 0;
                goto L_136b6c8;
            }
            p3 = p2;
            p2 = n12;
        }
        if (p3 != 0)
        {
            at<int32_t>(p3 + 192) = p1->i32_00c0;
            n10 = g::i32_011e56d4;
        }
        if (n10 != (uint32_t)p1)
            n13 = g::i32_011e56d8;
        else
        {
            g::i32_011e56d4 = p1->i32_00c0;
            n13 = g::i32_011e56d8;
        }
        if (n13 == (uint32_t)p1)
            g::i32_011e56d8 = p3;
        at<int32_t>(18765520) = at<int32_t>(18765520) - 1;
        n11 = 1;
    }
L_136b6c8:;
    if (n11 == 0)
        return x9;
    if (p1 != 0)
    {
        p4 = g::i32_011e56e4;
        if (p4 == 0)
            g::i32_011e56e0 = p1;
        else
            at<int32_t>(p4 + 192) = p1;
        p1->i32_00c0 = 0;
        g::i32_011e56e4 = p1;
        at<int32_t>(18765532) = at<int32_t>(18765532) + 1;
    }
    p1->p_0094 = 0;
    return x9;
}

// gamecore_sub_0136B710 (0x136b710)
void gamecore_sub_0136B710(uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(3));
    float x1 = vu.get(31);
    float x2 = vu.get(35);
    float x3 = vu.get(39);
    float x4 = vu.get(41);
    float x5 = vu.get(42);
    const uint32_t fr = sp - 256;
    uint32_t nd{}, p1{}, p2{}, n4{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{}, n40{}, p9{}, n46{}, n49{}, p10{}, p11{}, p12{}, p13{}, p14{}, p15{}, p16{}, p17{}, p18{}, p19{}, p20{}, p21{}, p22{}, p23{}, p24{}, p25{}, p26{}, p27{}, p28{}, p29{}, p30{}, p31{}, p32{}, p33{}, p34{}, p35{}, p36{}, p37{}, p38{}, p39{}, p40{}, p41{}, p42{}, p43{}, p44{}, p45{}, p46{}, p47{}, p48{}, p49{}, p50{}, p51{}, p52{}, p53{}, p54{}, p55{}, p56{}, p57{}, p58{}, p59{}, p60{}, p61{}, p62{}, p63{}, p64{}, p65{}, p66{}, p67{};
    float xd{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{}, x88{}, x89{}, x90{}, x91{}, x92{}, x93{}, x94{}, x95{}, x96{}, x97{}, x98{}, x106{}, x105{}, x100{}, x102{}, x103{}, x99{}, x101{}, x104{}, x107{}, x108{}, x109{}, x110{}, x111{}, x112{}, x113{}, x114{}, x115{}, x116{}, x117{}, x118{}, x119{}, x120{}, x121{}, x122{}, x123{}, x124{}, x125{}, x126{}, x127{}, x128{}, x129{}, x130{}, x131{}, x132{}, x133{}, x134{}, x135{}, x136{}, x137{}, x138{}, x139{}, x140{}, x141{}, x142{}, x143{}, x144{}, x145{}, x146{}, x147{}, x148{}, x149{}, x150{}, x151{}, x152{}, x153{}, x154{}, x155{}, x156{}, x157{}, x158{}, x159{}, x160{}, x161{}, x162{}, x163{}, x164{}, x165{}, x166{}, x167{}, x168{}, x169{}, x170{}, x171{}, x172{}, x173{}, x174{}, x175{}, x176{}, x177{}, x178{}, x179{}, x180{}, x181{}, x182{}, x183{}, x184{}, x185{}, x186{}, x187{}, x188{}, x189{}, x190{}, x191{}, x192{}, x193{}, x194{}, x195{}, x196{}, x197{}, x198{}, x199{}, x200{}, x201{}, x202{}, x203{}, x204{}, x205{}, x206{}, x207{}, x208{}, x209{}, x210{}, x211{}, x212{}, x213{}, x214{}, x215{}, x216{}, x217{}, x218{}, x219{}, x220{}, x221{}, x222{}, x223{}, x224{}, x225{}, x226{}, x227{}, x228{}, x229{}, x230{}, x231{}, x232{}, x233{}, x234{}, x235{}, x236{}, x237{}, x238{}, x239{}, x240{}, x241{}, x242{}, x243{}, x244{}, x245{}, x246{}, x247{}, x248{}, x249{}, x250{}, x251{}, x252{}, x253{}, x254{}, x255{};
    int32_t n1{}, n2{}, n3{}, n5{}, n6{}, n11{}, n12{}, n10{}, n7{}, n9{}, n8{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n24{}, n25{}, n26{}, n27{}, n28{}, n37{}, n34{}, n35{}, n36{}, n38{}, n39{}, n41{}, n42{}, n43{}, n44{}, n45{}, n47{}, n48{}, n30{}, n29{}, n31{}, n32{}, n33{}, n50{}, n51{}, n52{}, n53{}, n54{}, n55{}, n56{}, n22{}, n57{}, n19{}, n20{}, n23{}, n21{}, n58{}, n59{}, n60{}, n61{}, n62{}, n63{}, n67{}, n66{}, n64{}, n68{}, n65{}, n69{}, n70{}, n71{};
    uint64_t w3{}, w4{}, w5{}, w6{}, w7{}, w8{}, w9{}, w10{}, w11{}, w12{}, w13{}, w14{}, w15{}, w16{};
    q128 q1{}, q2{}, q3{}, q4{}, q5{}, q6{};
    n1 = slot::isysGetThisSubThread(xd, nd, 0x136b74cu);
    at<int32_t>(fr + 128) = n1;
    for (;;)
    {
        tick(32);
        n2 = g::i32_011e56d4;
        if (n2 == 0)
        {
            w3 = w1;
            w4 = w2;
            x6 = x1;
            x7 = x2;
            x8 = x3;
            x9 = x4;
            x10 = x5;
        }
        else
        {
            p1 = n2;
            for (;;)
            {
                tick(32);
                n3 = at<int32_t>(p1 + 148);
                vu.hset(2, w1);
                vu.hset(3, w2);
                p2 = slot::GetLayoutClass(n3, fr, xd, nd, 0x136b778u);
                at<int32_t>(fr + 132) = at<int32_t>(p1 + 192);
                at<float>(p1 + 64) = fin(at<float>(p1 + 64)) + fin(g::f32_014657e0);
                if (fin(g::f32_014657e0) != 0.0f)
                {
                    n4 = at<int16_t>(p1 + 160);
L_136b7b8:;
                    for (;;)
                    {
                        tick(32);
                        if (n4 >= 10u)
                        {
                            n5 = at<int32_t>(fr + 132);
                            goto L_136cb7c;
                        }
                        switch (n4)
                        {
                        case 0:
                        {
                            vu.hset(2, w1);
                            vu.hset(3, w2);
                            tick(8);
                            gamecore_sub_0136E5F8(p1, fr);
                            if (at<int16_t>(p1 + 166) != 0)
                            {
                                x11 = at<float>(p1 + 52);
                                x12 = at<float>(p1 + 56);
                                x13 = at<float>(p1 + 60);
                                at<float>(p1 + 48) = vumul(fin(at<float>(p1 + 48)), 0.29999998f);
                                at<float>(p1 + 52) = vumul(fin(x11), 0.29999998f);
                                at<float>(p1 + 56) = vumul(fin(x12), 0.29999998f);
                                at<float>(p1 + 60) = x13;
                                p3 = at<int32_t>(p2 + 308);
                                x14 = g::f32_014657d0;
                                x15 = fin(x14);
                                p4 = at<int32_t>(p2 + 312);
                                x16 = at<float>(p4 + 4);
                                x17 = at<float>(p4 + 8);
                                x18 = at<float>(p1 + 52);
                                x19 = at<float>(p1 + 56);
                                at<float>(p3) = vuadd(vumul(fin(at<float>(p1 + 48)), x15), fin(at<float>(p4)));
                                at<float>(p3 + 4) = vuadd(vumul(fin(x18), x15), fin(x16));
                                at<float>(p3 + 8) = vuadd(vumul(fin(x19), x15), fin(x17));
                                at<float>(p3 + 12) = 1.0f;
                                n6 = asint(x14);
                            }
                            else
                            {
                                p5 = at<int32_t>(p2 + 308);
                                x20 = fin(g::f32_014657d0);
                                p6 = at<int32_t>(p2 + 312);
                                x21 = at<float>(p6 + 4);
                                x22 = at<float>(p6 + 8);
                                x23 = at<float>(p1 + 52);
                                x24 = at<float>(p1 + 56);
                                at<float>(p5) = vuadd(vumul(fin(at<float>(p1 + 48)), x20), fin(at<float>(p6)));
                                at<float>(p5 + 4) = vuadd(vumul(fin(x23), x20), fin(x21));
                                at<float>(p5 + 8) = vuadd(vumul(fin(x24), x20), fin(x22));
                                at<float>(p5 + 12) = 1.0f;
                                if (fin(at<float>(p1 + 68)) * fin(at<float>(p1 + 176)) < fin(at<float>(p1 + 64)))
                                {
                                    x25 = at<float>(p1 + 52);
                                    at<int16_t>(p1 + 164) = 1;
                                    at<float>(p1 + 52) = fin(x25) + x20 * -14.699999f;
                                }
                                p7 = p1 + 48;
                                x26 = fin(at<float>(p7));
                                x27 = fin(at<float>(p7 + 4));
                                x28 = fin(at<float>(p7 + 8));
                                x29 = at<float>(p7 + 12);
                                x30 = vuadd(vuadd(vumul(1.0f, vumul(x26, x26)), vumul(1.0f, vumul(x27, x27))), vumul(1.0f, vumul(x28, x28)));
                                x31 = vursqrt(1.0f, x30);
                                p8 = fr;
                                at<float>(p8) = vumul(x26, x31);
                                at<float>(p8 + 4) = vumul(x27, x31);
                                at<float>(p8 + 8) = vumul(x28, x31);
                                at<float>(p8 + 12) = x29;
                                vu.set(31, x30);
                                slot::GetQuaternionByAxisDirZY(p1, fr, g::a_001e0fb0, fr, xd, nd, 0x136b898u);
                            }
                            vu.hset(3, w2);
                            n12 = slot::SCRGetFirstObj(g::a_01465900, n7, n8, n6, n9, n10, n11, fr, xd, nd, 0x136b904u);
                            tick(8);
                            getArrowPos(n12, at<int32_t>(p2 + 308), fr);
                            n13 = slot::SCRGetFirstObj(g::a_01465900, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x136b918u);
                            tick(8);
                            getArrowInfo(n13, 1, fr);
                            n14 = at<int32_t>(p2 + 312);
                            n15 = at<int32_t>(p2 + 308);
                            vu.set(39, x3);
                            n16 = slot::SCRGetCollisionCallBack(p1 + 80, n14, n15, g::a_014658b0, g::a_0136dfe0, 0, fr, x32, nd, 0x136b944u);
                            x3 = vu.get(39);
                            w2 = vu.hget(3);
                            if (at<int16_t>(p1 + 166) == 0)
                            {
                                if (n16 == 0)
                                {
                                    q1 = at<q128>(at<int32_t>(p2 + 308));
                                    at<q128>(fr + 80) = q1;
                                    w5 = q1.hi;
                                }
                                else
                                {
                                    slot::GetGeometryPointerPosition(fr + 80, p1 + 80, fr, xd, nd, 0x136b968u);
                                    w5 = vu.hget(2);
                                }
                                n17 = at<int32_t>(p2 + 312);
                                vu.hset(2, w5);
                                tick(8);
                                n18 = gamecore_sub_0136E6B0(fr + 16, n17, fr + 80, g::a_014658b0, 21364736, slot::reg(9), slot::reg(10), slot::reg(11), fr);
                                x3 = vu.get(39);
                                w2 = vu.hget(3);
                                if (n18 != 0)
                                {
                                    if (at<int32_t>(p1 + 72) != 5)
                                        slot::ExecEff(at<int32_t>(linked<0x136b9a8u, 0x136b9d4u>()), 0, at<int32_t>(fr + 128), 0, fr + 16, fr, xd, nd, 0x136b9e8u);
                                    else
                                        slot::ExecEff(at<int32_t>(linked<0x136b9acu, 0x136b9b4u>()), 0, at<int32_t>(fr + 128), 0, fr + 16, fr, xd, nd, 0x136b9c8u);
                                    tick(8);
                                    gamecore_sub_0136D940(p1, fr + 16, fr);
                                    w2 = vu.hget(3);
                                    x3 = vu.get(39);
                                }
                            }
                            if (n16 == 0)
                                x33 = at<float>(p1 + 64);
                            else
                            {
                                tick(8);
                                ConvertGeometryPointerZNormalMode(p1 + 80, p1 + 80, x32, fr);
                                if (at<int32_t>(p1 + 72) != 5)
                                {
                                    slot::ExecEff(at<int32_t>(linked<0x136ba14u, 0x136ba44u>()), 0, at<int32_t>(fr + 128), 0, p1 + 80, fr, xd, nd, 0x136ba58u);
                                    at<int32_t>(p1 + 76) = 0;
                                }
                                else
                                {
                                    slot::ExecEff(at<int32_t>(linked<0x136ba18u, 0x136ba20u>()), 0, at<int32_t>(fr + 128), 0, p1 + 80, fr, xd, nd, 0x136ba34u);
                                    at<int32_t>(p1 + 76) = 0;
                                }
                                slot::GetGeometryPointerQuaternion(fr + 16, p1 + 80, fr, xd, nd, 0x136ba6cu);
                                slot::GetGeometryPointerPosition(fr + 32, p1 + 80, fr, xd, nd, 0x136ba78u);
                                x3 = vu.get(39);
                                slot::DivQuaternion(p1 + 16, p1, fr + 16, fr, xd, nd, 0x136ba88u);
                                x34 = fin(at<float>(p1 + 16));
                                x35 = fin(at<float>(p1 + 20));
                                x36 = fin(at<float>(p1 + 24));
                                x37 = fin(at<float>(p1 + 28));
                                x38 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x34, x34), vumul(x35, x35)), vumul(x36, x36)), vumul(x37, x37)));
                                at<float>(p1 + 16) = vumul(x34, x38);
                                at<float>(p1 + 20) = vumul(x35, x38);
                                at<float>(p1 + 24) = vumul(x36, x38);
                                at<float>(p1 + 28) = vumul(x37, x38);
                                n24 = at<int32_t>(p1 + 144);
                                if (n24 == 0)
                                    at<int32_t>(p1 + 144) = 0;
                                else if (at<int32_t>(p1 + 156) != 0)
                                    at<int32_t>(p1 + 144) = 0;
                                else
                                {
                                    slot::isysRequestDeleteObj(n24, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x136baccu);
                                    x3 = vu.get(39);
                                    at<int32_t>(p1 + 144) = 0;
                                }
                                at<int32_t>(p1 + 156) = 0;
                                w6 = slot::nico_GetGeometryPointerAttr(p1 + 80, fr, xd, nd, 0x136badcu);
                                if ((w6 & 1ull) != 1ull)
                                {
                                    w7 = slot::nico_GetGeometryPointerAttr(p1 + 80, fr, xd, nd, 0x136bc30u);
                                    if ((w7 & 8ull) == 8ull)
                                    {
                                        n25 = at<int32_t>(p1 + 72);
                                        if (n25 != 4)
                                        {
                                            if (n25 != 6)
                                            {
                                                if (n25 != 7)
                                                {
                                                    if (n25 != 5)
                                                        goto L_136bd08;
                                                    n26 = slot::GetGeometryPointerObject(p1 + 80, xd, nd, 0x136bce0u);
                                                    n27 = at<int32_t>(p1 + 148);
                                                    n28 = 2;
                                                }
                                                else
                                                {
                                                    n26 = slot::GetGeometryPointerObject(p1 + 80, xd, nd, 0x136bcb0u);
                                                    n27 = at<int32_t>(p1 + 148);
                                                    n28 = 4;
                                                }
                                            }
                                            else
                                            {
                                                n26 = slot::GetGeometryPointerObject(p1 + 80, xd, nd, 0x136bc80u);
                                                n27 = at<int32_t>(p1 + 148);
                                                n28 = 3;
                                            }
                                        }
                                        else
                                        {
                                            n26 = slot::GetGeometryPointerObject(p1 + 80, xd, nd, 0x136bc54u);
                                            n27 = at<int32_t>(p1 + 148);
                                            n28 = 1;
                                        }
                                        tick(8);
                                        SendCharaAttackMsg(n27, n26, p1 + 80, n28, -1.0f, fr, xd);
                                        x3 = vu.get(39);
                                        n25 = at<int32_t>(p1 + 72);
L_136bd08:;
                                        at<int32_t>(p1 + 76) = 1;
                                        goto L_136bda4;
                                    }
                                    w8 = slot::nico_GetGeometryPointerAttr(p1 + 80, fr, xd, nd, 0x136bd18u);
                                    w9 = w8 & 0x7c00ull;
                                    if (w9 != 0x2000ull)
                                    {
                                        if (w9 >= 0x2001ull)
                                        {
                                            if (w9 != 0x3800ull)
                                            {
                                                if (w9 < 0x3801ull)
                                                {
                                                    if (w9 == 0x2800ull)
                                                        goto L_136bd9c;
                                                    n25 = at<int32_t>(p1 + 72);
                                                    goto L_136bda4;
                                                }
                                                if (w9 != 0x4000ull)
                                                {
                                                    n25 = at<int32_t>(p1 + 72);
                                                    goto L_136bda4;
                                                }
                                            }
                                        }
                                        else if (w9 != 0x1800ull)
                                        {
                                            if (w9 >= 0x1801ull)
                                            {
                                                if (w9 == 0x1c00ull)
                                                    goto L_136bd9c;
                                                n25 = at<int32_t>(p1 + 72);
                                                goto L_136bda4;
                                            }
                                            if (w9 == 0x800ull)
                                                goto L_136bd9c;
                                            n25 = at<int32_t>(p1 + 72);
                                            goto L_136bda4;
                                        }
                                    }
                                }
                                else
                                {
                                    n25 = at<int32_t>(p1 + 72);
                                    if (at<int16_t>(p1 + 166) != 0)
                                        goto L_136bda4;
                                    if (n25 == 4 || n25 == 6)
                                    {
                                        w10 = slot::nico_GetGeometryPointerAttr(p1 + 80, fr, xd, nd, 0x136bb14u);
                                        if ((w10 & 0xf80000000ull) == 0x580000000ull)
                                        {
                                            n25 = at<int32_t>(p1 + 72);
                                            goto L_136bda4;
                                        }
                                        if (at<int32_t>(p1 + 72) == 4)
                                        {
                                            n37 = slot::GetGeometryPointerObject(p1 + 80, xd, nd, 0x136bb44u);
                                            tick(8);
                                            SendCharaAttackMsg(at<int32_t>(p1 + 148), n37, p1 + 80, 1, (float)at<int16_t>(p1 + 164), fr, xd);
                                            x3 = vu.get(39);
                                            goto L_136bc08;
                                        }
                                        n34 = slot::GetGeometryPointerObject(p1 + 80, xd, nd, 0x136bb78u);
                                        n35 = at<int32_t>(p1 + 148);
                                        n36 = 3;
                                        x39 = (float)at<int16_t>(p1 + 164);
                                    }
                                    else
                                    {
                                        if (n25 == 5)
                                        {
                                            n38 = slot::GetGeometryPointerObject(p1 + 80, xd, nd, 0x136bbb8u);
                                            tick(8);
                                            SendCharaAttackMsg(at<int32_t>(p1 + 148), n38, p1 + 80, 2, -1.0f, fr, xd);
                                            x3 = vu.get(39);
                                            goto L_136bc08;
                                        }
                                        if (n25 != 7)
                                            goto L_136bda8;
                                        n34 = slot::GetGeometryPointerObject(p1 + 80, xd, nd, 0x136bbe8u);
                                        n35 = at<int32_t>(p1 + 148);
                                        n36 = 4;
                                        x39 = -1.0f;
                                    }
                                    tick(8);
                                    SendCharaAttackMsg(n35, n34, p1 + 80, n36, x39, fr, xd);
                                    x3 = vu.get(39);
L_136bc08:;
                                    w11 = slot::nico_GetGeometryPointerAttr(p1 + 80, fr, xd, nd, 0x136bc10u);
                                    if ((w11 & 8ull) != 8ull)
                                    {
                                        n25 = at<int32_t>(p1 + 72);
                                        goto L_136bda4;
                                    }
                                }
L_136bd9c:;
                                n25 = at<int32_t>(p1 + 72);
                                at<int32_t>(p1 + 76) = 1;
L_136bda4:;
L_136bda8:;
                                if (n25 != 4)
                                {
                                    if (n25 != 5)
                                    {
                                        if (n25 != 7)
                                        {
                                            n39 = at<int32_t>(p1 + 76);
                                            if (n25 != 6)
                                            {
                                                n40 = n39;
                                                goto L_136bf40;
                                            }
                                            if (n39 >= 2)
                                            {
                                                n41 = (int32_t)((uint32_t)n39 < 2u);
                                                goto L_136bf44;
                                            }
                                            if (n39 < 0)
                                            {
                                                n40 = n39;
                                                goto L_136bf40;
                                            }
                                            tick(8);
                                            n42 = _SCRSetupLWS(at<int32_t>(linked<0x136bf0cu, 0x136bf10u>()), 0, fr + 32, p1, 0, fr, xd);
                                            n43 = 3;
                                            n44 = 0;
                                            goto L_136bf34;
                                        }
                                        n45 = at<int32_t>(p1 + 76);
                                        if (n45 >= 2)
                                        {
                                            n41 = (int32_t)((uint32_t)n45 < 2u);
                                            goto L_136bf44;
                                        }
                                        if (n45 < 0)
                                        {
                                            n40 = n45;
                                            goto L_136bf40;
                                        }
                                        tick(8);
                                        p9 = GetScriptAnimationClass(uint32_t(g::i32_011e56e8));
                                        if (at<int8_t>(p9 + 868) != 1)
                                            slot::_SCRStartLWS(g::i32_011e56e8, -1, 1, 0, fr, xd, nd, 0x136beccu);
                                        tick(8);
                                        SCRSetLWSGeometry(g::i32_011e56e8, 0, fr + 32, p1, fr, xd);
                                        n42 = g::i32_011e56e8;
                                        n43 = 6;
                                        goto L_136bdf8;
                                    }
                                    n46 = at<int32_t>(p1 + 76);
                                    if (n46 == 0)
                                    {
                                        n47 = at<int32_t>(linked<0x136be60u, 0x136be6cu>());
                                        goto L_136bddc;
                                    }
                                    if (n46 != 1)
                                    {
                                        n41 = (int32_t)(n46 < 2u);
                                        goto L_136bf44;
                                    }
                                    n48 = at<int32_t>(linked<0x136be70u, 0x136be7cu>());
                                }
                                else
                                {
                                    n49 = at<int32_t>(p1 + 76);
                                    if (n49 == 0)
                                    {
                                        n47 = at<int32_t>(linked<0x136bdd0u, 0x136bdd8u>());
                                        goto L_136bddc;
                                    }
                                    if (n49 != 1)
                                    {
                                        n41 = (int32_t)(n49 < 2u);
                                        goto L_136bf44;
                                    }
                                    n48 = at<int32_t>(linked<0x136be00u, 0x136be08u>());
                                }
                                tick(8);
                                n42 = _SCRSetupLWS(n48, p1 + 80, g::a_001e0fd0, p1 + 16, 0, fr, xd);
                                at<int32_t>(p1 + 144) = n42;
                                n43 = 3;
                                n44 = p1 + 156;
                                goto L_136bf34;
L_136bddc:;
                                tick(8);
                                n42 = _SCRSetupLWS(n47, 0, fr + 32, p1, 0, fr, xd);
                                n43 = 3;
L_136bdf8:;
                                n44 = 0;
L_136bf34:;
                                slot::_SCRStartLWS(n42, -1, n43, n44, fr, xd, nd, 0x136bf3cu);
                                x3 = vu.get(39);
                                n40 = at<int32_t>(p1 + 76);
L_136bf40:;
                                n41 = (int32_t)(n40 < 2u);
L_136bf44:;
                                if (n41 != 0)
                                {
                                    slot::SetLayoutObjAccessSwitchThisObjOnly(at<int32_t>(p1 + 148), 0, n29, 21364736, n30, n31, n32, n33, fr, xd, nd, 0x136bf58u);
                                    p10 = slot::GetLayoutClass(at<int32_t>(p1 + 148), fr, xd, nd, 0x136bf60u);
                                    q2 = at<q128>(fr + 32);
                                    at<q128>(at<int32_t>(p10 + 308)) = q2;
                                    vu.hset(2, q2.hi);
                                    tick(8);
                                    gamecore_sub_0136E6F0(p1, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
                                    w2 = vu.hget(3);
                                    tick(8);
                                    gamecore_sub_0136E508(at<int32_t>(p1 + 148), p1, fr);
                                    x4 = vu.get(41);
                                    x5 = vu.get(42);
                                    tick(8);
                                    gamecore_sub_0136E618(p1, fr);
                                    x1 = vu.get(31);
                                    x2 = vu.get(35);
                                    w1 = vu.hget(2);
                                    n4 = at<int16_t>(p1 + 160);
                                    goto L_136b7b8;
                                }
                                n50 = slot::SCRGetFirstObj(g::a_01465900, n29, 21364736, n30, n31, n32, n33, fr, xd, nd, 0x136bf98u);
                                w2 = vu.hget(3);
                                tick(8);
                                getArrowInfo(n50, 0, fr);
                                x33 = at<float>(p1 + 64);
                            }
                            if (2e+01f >= fin(x33))
                            {
                                n51 = at<int16_t>(p1 + 166);
                                if (n51 == 0)
                                {
                                    n52 = at<int32_t>(p1 + 148);
                                    goto L_136c0ec;
                                }
                                p11 = p1 + 48;
                                x40 = fin(at<float>(p11));
                                x41 = fin(at<float>(p11 + 4));
                                x42 = fin(at<float>(p11 + 8));
                                if (vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x40, x40)), vumul(1.0f, vumul(x41, x41))), vumul(1.0f, vumul(x42, x42)))) >= 0.099999994f)
                                {
                                    n52 = at<int32_t>(p1 + 148);
                                    goto L_136c0ec;
                                }
                                at<int32_t>(p1 + 152) = 0;
                                at<int16_t>(p1 + 160) = 6;
                                at<float>(p1 + 184) = at<float>(at<int32_t>(p2 + 308) + 4);
                                slot::iosGetRandom(x43, nd, 0x136c040u);
                                x44 = fin(x43) * 7.5f;
                                at<float>(p1 + 188) = x44 + x44 - 7.5f;
                                q3 = at<q128>(at<int32_t>(p2 + 308));
                                at<q128>(fr + 80) = q3;
                                at<float>(fr + 84) = fin(at<float>(fr + 84)) + 5e+01f;
                                n53 = at<int32_t>(p1 + 144);
                                if (n53 == 0)
                                {
                                    at<int32_t>(p1 + 144) = 0;
                                    w12 = q3.hi;
                                }
                                else if (at<int32_t>(p1 + 156) != 0)
                                {
                                    at<int32_t>(p1 + 144) = 0;
                                    w12 = q3.hi;
                                }
                                else
                                {
                                    vu.hset(2, q3.hi);
                                    slot::isysRequestDeleteObj(n53, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x136c098u);
                                    w12 = vu.hget(2);
                                    at<int32_t>(p1 + 144) = 0;
                                }
                                at<int32_t>(p1 + 156) = 0;
                                n54 = at<int32_t>(p2 + 308);
                                vu.hset(2, w12);
                                tick(8);
                                n55 = gamecore_sub_0136E6B0(fr + 16, fr + 80, n54, g::a_014658b0, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
                                x3 = vu.get(39);
                                w2 = vu.hget(3);
                                if (n55 != 0)
                                {
                                    slot::GetGeometryPointerPosition(fr + 96, fr + 16, fr, xd, nd, 0x136c0d0u);
                                    x3 = vu.get(39);
                                    w2 = vu.hget(3);
                                    at<float>(p1 + 180) = at<float>(fr + 100);
                                    goto L_136c0e8;
                                }
                                n56 = 8;
                            }
                            else
                            {
                                n57 = slot::SCRGetFirstObj(g::a_01465900, n19, n20, 21364736, n21, n22, n23, fr, xd, nd, 0x136bfc8u);
                                w2 = vu.hget(3);
                                tick(8);
                                getArrowInfo(n57, 0, fr);
                                n56 = 9;
                            }
                            at<int16_t>(p1 + 160) = n56;
L_136c0e8:;
                            n52 = at<int32_t>(p1 + 148);
L_136c0ec:;
                            tick(8);
                            gamecore_sub_0136E508(n52, p1, fr);
                            x4 = vu.get(41);
                            x5 = vu.get(42);
                            tick(8);
                            gamecore_sub_0136E618(p1, fr);
                            x1 = vu.get(31);
                            x2 = vu.get(35);
                            w1 = vu.hget(2);
                            n58 = at<int16_t>(p1 + 166);
                            goto L_136c100;
                        }
                        case 1:
                        {
                            x45 = at<float>(p1 + 152);
                            x46 = g::f32_014657d0;
                            x47 = 3.0f;
                            goto L_136c12c;
                        }
                        case 2: case 5:
                        {
                            at<float>(p1 + 152) = fin(at<float>(p1 + 152)) + fin(g::f32_014657d0);
                            vu.hset(2, w1);
                            vu.hset(3, w2);
                            vu.set(31, x1);
                            vu.set(35, x2);
                            vu.set(39, x3);
                            vu.set(41, x4);
                            vu.set(42, x5);
                            tick(8);
                            gamecore_sub_0136DA78(p1, fr);
                            x1 = vu.get(31);
                            x2 = vu.get(35);
                            x3 = vu.get(39);
                            x4 = vu.get(41);
                            x5 = vu.get(42);
                            w1 = vu.hget(2);
                            w2 = vu.hget(3);
                            p12 = slot::GetLayoutClass(at<int32_t>(p1 + 148), fr, xd, nd, 0x136caecu);
                            if (at<int32_t>(p12 + 292) != 0)
                                x48 = at<float>(p1 + 152);
                            else
                            {
                                n59 = at<int32_t>(p1 + 144);
                                if (n59 == 0)
                                    goto L_136cb68;
                                p13 = slot::GetLayoutClass(n59, fr, xd, nd, 0x136cb0cu);
                                if (at<int32_t>(p13 + 292) == 0)
                                    goto L_136cb68;
                                x48 = at<float>(p1 + 152);
                            }
                            if (1.8e+02f > fin(x48))
                            {
                                n5 = at<int32_t>(fr + 132);
                                goto L_136cb7c;
                            }
                            n60 = at<int32_t>(p1 + 144);
                            at<int16_t>(p1 + 160) = 8;
                            at<int32_t>(p1 + 152) = 0;
                            if (n60 != 0)
                            {
                                if (at<int32_t>(p1 + 156) != 0)
                                {
                                    at<int32_t>(p1 + 156) = 0;
                                    goto L_136cb5c;
                                }
                                slot::isysRequestDeleteObj(n60, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x136cb58u);
                                w1 = vu.hget(2);
                                w2 = vu.hget(3);
                                x1 = vu.get(31);
                                x2 = vu.get(35);
                                x3 = vu.get(39);
                                x4 = vu.get(41);
                                x5 = vu.get(42);
                            }
                            at<int32_t>(p1 + 156) = 0;
L_136cb5c:;
                            at<int32_t>(p1 + 144) = 0;
                            goto L_136cb78;
                        }
                        case 3: case 7:
                        {
                            goto L_136cb78;
                        }
                        case 4:
                        {
                            x45 = at<float>(p1 + 152);
                            x46 = g::f32_014657d0;
                            x47 = 3e+01f;
                            goto L_136c12c;
                        }
                        case 6:
                        {
                            x49 = at<float>(p1 + 180);
                            at<float>(p1 + 152) = fin(at<float>(p1 + 152)) + fin(g::f32_014657d0);
                            if (fin(at<float>(at<int32_t>(p2 + 308) + 4)) >= fin(x49))
                            {
                                n61 = at<int16_t>(p1 + 168);
                                if (n61 != 0)
                                    x50 = at<float>(p1 + 152);
                                else
                                {
                                    n62 = at<int32_t>(p1 + 148);
                                    vu.hset(2, w1);
                                    vu.hset(3, w2);
                                    tick(8);
                                    EnableArrowWater(n62);
                                    at<int16_t>(p1 + 168) = 1;
                                    x50 = at<float>(p1 + 152);
                                }
                            }
                            else
                            {
                                vu.hset(2, w1);
                                vu.hset(3, w2);
                                tick(8);
                                gamecore_sub_0136E5F8(p1, fr);
                                w13 = vu.hget(8);
                                p14 = at<int32_t>(p2 + 308);
                                at<float>(p14 + 4) = fin(at<float>(p14 + 4)) + fin(g::f32_014657d0) * 0.5f;
                                p15 = at<int32_t>(p2 + 308);
                                x51 = at<float>(p1 + 180);
                                if (!(fin(x51) < fin(at<float>(p15 + 4))))
                                    x52 = g::f32_014657d0;
                                else
                                {
                                    at<float>(p15 + 4) = x51;
                                    x52 = g::f32_014657d0;
                                    p15 = at<int32_t>(p2 + 308);
                                    x51 = at<float>(p1 + 180);
                                }
                                x53 = fin(x51);
                                p16 = at<int32_t>(p2 + 316);
                                x54 = fdiv(x53 - fin(at<float>(p15 + 4)), x53 - fin(at<float>(p1 + 184)));
                                slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 16, 0 - (toint(fdiv(fin(at<float>(p1 + 188)) * fin(x52) * 32768.0f, 1.8e+02f)) << 16) >> 16, g::a_001e0fb0, fr, xd, nd, 0x136c230u);
                                x55 = fin(at<float>(p16));
                                x56 = fin(at<float>(p16 + 4));
                                x57 = fin(at<float>(p16 + 8));
                                x58 = fin(at<float>(p16 + 12));
                                p17 = fr + 16;
                                x59 = fin(at<float>(p17));
                                x60 = fin(at<float>(p17 + 4));
                                x61 = fin(at<float>(p17 + 8));
                                x62 = fin(at<float>(p17 + 12));
                                at<float>(p16) = vuadd(vuadd(vumul(x59, x58), vumul(x55, x62)), vusub(vumul(x60, x57), vumul(x56, x61)));
                                at<float>(p16 + 4) = vuadd(vuadd(vumul(x60, x58), vumul(x56, x62)), vusub(vumul(x61, x55), vumul(x57, x59)));
                                at<float>(p16 + 8) = vuadd(vuadd(vumul(x61, x58), vumul(x57, x62)), vusub(vumul(x59, x56), vumul(x55, x60)));
                                at<float>(p16 + 12) = vusub(vumul(x58, x62), vuadd(vuadd(vumul(x55, x59), vumul(x56, x60)), vumul(x57, x61)));
                                tick(8);
                                GetStabYRotQuaternion(fr + 96, at<int32_t>(p2 + 316), fr);
                                p18 = at<int32_t>(p2 + 316);
                                q4 = at<q128>(fr + 96);
                                at<q128>(fr + 32) = q4;
                                p19 = fr + 32;
                                x63 = vumul(fin(at<float>(p18 + 4)), fin(at<float>(p19 + 4)));
                                x64 = vumul(fin(at<float>(p18 + 8)), fin(at<float>(p19 + 8)));
                                x65 = vumul(fin(at<float>(p18 + 12)), fin(at<float>(p19 + 12)));
                                at<float>(fr + 136) = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(vumul(fin(at<float>(p18)), fin(at<float>(p19))), x63), x64), x65)) | 0));
                                if (at<int32_t>(fr + 136) < 0)
                                {
                                    p20 = fr + 32;
                                    x66 = at<float>(p20 + 4);
                                    x67 = at<float>(p20 + 8);
                                    x68 = at<float>(p20 + 12);
                                    p21 = fr + 32;
                                    at<float>(p21) = vumul(fin(at<float>(p20)), -1.0f);
                                    at<float>(p21 + 4) = vumul(fin(x66), -1.0f);
                                    at<float>(p21 + 8) = vumul(fin(x67), -1.0f);
                                    at<float>(p21 + 12) = vumul(fin(x68), -1.0f);
                                }
                                x69 = at<float>(p18 + 4);
                                x70 = at<float>(p18 + 8);
                                p22 = fr + 32;
                                x71 = at<float>(p22 + 4);
                                x72 = at<float>(p22 + 8);
                                x73 = vusub(1.0f, x54);
                                x3 = vuadd(vumul(fin(at<float>(p18 + 12)), x54), vumul(fin(at<float>(p22 + 12)), x73));
                                at<float>(p18) = vuadd(vumul(fin(at<float>(p18)), x54), vumul(fin(at<float>(p22)), x73));
                                at<float>(p18 + 4) = vuadd(vumul(fin(x69), x54), vumul(fin(x71), x73));
                                at<float>(p18 + 8) = vuadd(vumul(fin(x70), x54), vumul(fin(x72), x73));
                                at<float>(p18 + 12) = x3;
                                x74 = fin(at<float>(p18));
                                x75 = fin(at<float>(p18 + 4));
                                x76 = fin(at<float>(p18 + 8));
                                x77 = fin(at<float>(p18 + 12));
                                x78 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x74, x74), vumul(x75, x75)), vumul(x76, x76)), vumul(x77, x77)));
                                at<float>(p18) = vumul(x74, x78);
                                at<float>(p18 + 4) = vumul(x75, x78);
                                at<float>(p18 + 8) = vumul(x76, x78);
                                at<float>(p18 + 12) = vumul(x77, x78);
                                p23 = at<int32_t>(p2 + 308);
                                p24 = at<int32_t>(p2 + 344);
                                p25 = at<int32_t>(p2 + 316);
                                x79 = vuadd(0.0f, 1.0f);
                                x80 = vuadd(0.0f, 1.0f);
                                x81 = vuadd(0.0f, 1.0f);
                                x82 = fin(at<float>(p25 + 12));
                                x83 = vumul(fin(at<float>(p25 + 4)), x81);
                                x84 = vumul(fin(at<float>(p25 + 8)), x79);
                                x85 = vumul(fin(at<float>(p25)), x80);
                                x86 = vuadd(x83, vumul(0.0f, 0.0f));
                                x87 = vuadd(x84, vumul(0.0f, 0.0f));
                                x88 = vuadd(x85, vumul(0.0f, 0.0f));
                                x89 = vuadd(x83, vumul(x86, x79));
                                x4 = vuadd(x84, vumul(x87, x80));
                                x5 = vuadd(x85, vumul(x88, x81));
                                x90 = vumul(x86, x89);
                                x91 = vumul(x87, x4);
                                x92 = vumul(x88, x5);
                                x93 = vumul(x87, x5);
                                x94 = vumul(x88, x89);
                                x95 = vumul(x86, x4);
                                at<float>(p24) = vusub(x79, vuadd(vumul(x91, x81), vumul(x90, x79)));
                                at<float>(p24 + 4) = vusub(x94, vumul(x4, x82));
                                at<float>(p24 + 8) = vuadd(vumul(vuadd(x93, vumul(x89, x82)), x80), vumul(0.0f, 0.0f));
                                at<float>(p24 + 12) = 0.0f;
                                at<float>(p24 + 16) = vuadd(vumul(vuadd(x94, vumul(x4, x82)), x81), vumul(0.0f, 0.0f));
                                at<float>(p24 + 20) = vusub(x80, vuadd(vumul(x92, x79), vumul(x91, x80)));
                                at<float>(p24 + 24) = vusub(x95, vumul(x5, x82));
                                at<float>(p24 + 28) = 0.0f;
                                at<float>(p24 + 32) = vusub(x93, vumul(x89, x82));
                                at<float>(p24 + 36) = vuadd(vumul(vuadd(x95, vumul(x5, x82)), x79), vumul(0.0f, 0.0f));
                                at<float>(p24 + 40) = vusub(x81, vuadd(vumul(x90, x80), vumul(x92, x81)));
                                at<float>(p24 + 44) = 0.0f;
                                x96 = at<float>(p23 + 4);
                                x97 = at<float>(p23 + 8);
                                at<float>(p24 + 48) = at<float>(p23);
                                at<float>(p24 + 52) = x96;
                                at<float>(p24 + 56) = x97;
                                at<float>(p24 + 60) = 1.0f;
                                vu.hset(2, (uint64_t)(uint32_t)asint(x64) | sx64(asint(x65)) << 32);
                                vu.hset(3, q4.hi);
                                vu.set(31, asfloat((uint32_t)(w13 >> 32)));
                                vu.set(35, x73);
                                tick(8);
                                gamecore_sub_0136E618(p1, fr);
                                x1 = vu.get(31);
                                x2 = vu.get(35);
                                w1 = vu.hget(2);
                                x50 = at<float>(p1 + 152);
                                w2 = q4.hi;
                            }
                            x98 = 1.8e+02f;
                            goto L_136c3d4;
                        }
                        case 8:
                        {
                            goto L_136c3e8;
                        }
                        case 9:
                        {
                            vu.hset(2, w1);
                            vu.hset(3, w2);
                            vu.set(31, x1);
                            vu.set(35, x2);
                            vu.set(39, x3);
                            vu.set(41, x4);
                            vu.set(42, x5);
                            tick(8);
                            gamecore_sub_0136B5F8(p1, n63, n64, 21430272, n65, n66, n67, n68, x99, x100, x101, x102, x103, x104, x105, x106, fr);
                            w1 = vu.hget(2);
                            w2 = vu.hget(3);
                            x1 = vu.get(31);
                            x2 = vu.get(35);
                            x3 = vu.get(39);
                            x4 = vu.get(41);
                            x5 = vu.get(42);
                            goto L_136cb78;
                        }
                        default: __builtin_unreachable();
                        }
L_136c3d4:;
                        if (x98 > fin(x50))
                        {
                            n5 = at<int32_t>(fr + 132);
                            goto L_136cb7c;
                        }
                        goto L_136cb68;
L_136c12c:;
                        x107 = fin(x45) + fin(x46);
                        at<float>(p1 + 152) = x107;
                        if (x47 > x107)
                            goto L_136cb78;
L_136cb68:;
                        at<int16_t>(p1 + 160) = 9;
L_136cb78:;
                        n5 = at<int32_t>(fr + 132);
                        goto L_136cb7c;
                    }
L_136c3e8:;
                    n69 = at<int32_t>(p1 + 148);
                    vu.hset(2, w1);
                    vu.hset(3, w2);
                    p26 = slot::GetLayoutClass(n69, fr, xd, nd, 0x136c3f0u);
                    x108 = at<float>(p1 + 152);
                    if (fin(x108) == 0.0f)
                    {
                        at<int32_t>(p1 + 172) = 0;
                        p27 = slot::GetLayoutClass(at<int32_t>(p1 + 148), fr, xd, nd, 0x136c410u);
                        if (at<int32_t>(p27 + 292) == 0)
                        {
                            at<float>(p1 + 32) = 0.0f;
                            at<float>(p1 + 36) = 0.0f;
                            at<float>(p1 + 40) = 0.0f;
                            at<float>(p1 + 44) = 1.0f;
                        }
                        else
                        {
                            slot::GetGeometryPointerQuaternion(fr + 96, p1 + 80, fr, xd, nd, 0x136c42cu);
                            tick(8);
                            n70 = lib::memcmp(p1 + 32, fr + 96, 16);
                            w1 = vu.hget(2);
                            w2 = vu.hget(3);
                            if (n70 == 0)
                            {
                                at<float>(p1 + 32) = 0.0f;
                                at<float>(p1 + 36) = 0.0f;
                                at<float>(p1 + 40) = 0.0f;
                                at<float>(p1 + 44) = 1.0f;
                            }
                            else
                            {
                                at<int32_t>(p1 + 172) = 1;
                                slot::DivQuaternion(p1 + 32, fr + 96, p1 + 32, fr, xd, nd, 0x136c460u);
                                x109 = fin(at<float>(p1 + 32));
                                x110 = fin(at<float>(p1 + 36));
                                x111 = fin(at<float>(p1 + 40));
                                x112 = fin(at<float>(p1 + 44));
                                x113 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x109, x109), vumul(x110, x110)), vumul(x111, x111)), vumul(x112, x112)));
                                at<float>(p1 + 32) = vumul(x109, x113);
                                at<float>(p1 + 36) = vumul(x110, x113);
                                at<float>(p1 + 40) = vumul(x111, x113);
                                at<float>(p1 + 44) = vumul(x112, x113);
                                tick(8);
                                GetScaleQuaternion(p1 + 32, p1 + 32, g::f32_014657d4, fr);
                                x114 = fin(at<float>(p1 + 32));
                                x115 = fin(at<float>(p1 + 36));
                                x116 = fin(at<float>(p1 + 40));
                                x117 = fin(at<float>(p1 + 44));
                                x118 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x114, x114), vumul(x115, x115)), vumul(x116, x116)), vumul(x117, x117)));
                                at<float>(p1 + 32) = vumul(x114, x118);
                                at<float>(p1 + 36) = vumul(x115, x118);
                                at<float>(p1 + 40) = vumul(x116, x118);
                                at<float>(p1 + 44) = vumul(x117, x118);
                                tick(8);
                                GetLimitationQuaternion(p1 + 32, p1 + 32, 0.52359873f, fr, xd);
                                w2 = vu.hget(3);
                                slot::iosGetACosfExact(at<float>(p1 + 44), fr, x119, nd, 0x136c4dcu);
                                x120 = fin(x119);
                                if (fabs_(x120 + x120) < 0.26179937f)
                                {
                                    tick(8);
                                    GetAdjustQuaternion(p1 + 32, p1 + 32, 0.26179937f, fr);
                                }
                            }
                        }
                        p28 = p26 + 48;
                        x121 = fin(at<float>(p28));
                        x122 = fin(at<float>(p28 + 4));
                        x123 = fin(at<float>(p28 + 8));
                        if (2e+01f >= vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x121, x121)), vumul(1.0f, vumul(x122, x122))), vumul(1.0f, vumul(x123, x123)))))
                        {
                            p29 = p26 + 48;
                            x124 = fin(at<float>(p29));
                            x125 = fin(at<float>(p29 + 4));
                            x126 = fin(at<float>(p29 + 8));
                            if (vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x124, x124)), vumul(1.0f, vumul(x125, x125))), vumul(1.0f, vumul(x126, x126)))) >= 2.0f)
                                x108 = at<float>(p1 + 152);
                            else
                            {
                                p30 = p26 + 48;
                                x127 = fin(at<float>(p30));
                                x128 = fin(at<float>(p30 + 4));
                                x129 = fin(at<float>(p30 + 8));
                                x130 = at<float>(p30 + 12);
                                x131 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x127, x127)), vumul(1.0f, vumul(x128, x128))), vumul(1.0f, vumul(x129, x129))));
                                p31 = p26 + 48;
                                at<float>(p31) = vumul(x127, x131);
                                at<float>(p31 + 4) = vumul(x128, x131);
                                at<float>(p31 + 8) = vumul(x129, x131);
                                at<float>(p31 + 12) = x130;
                                p32 = p26 + 48;
                                x132 = at<float>(p32 + 4);
                                x133 = at<float>(p32 + 8);
                                x134 = at<float>(p32 + 12);
                                p33 = p26 + 48;
                                at<float>(p33) = vumul(fin(at<float>(p32)), 2.0f);
                                at<float>(p33 + 4) = vumul(fin(x132), 2.0f);
                                at<float>(p33 + 8) = vumul(fin(x133), 2.0f);
                                at<float>(p33 + 12) = x134;
                                x108 = at<float>(p1 + 152);
                            }
                        }
                        else
                        {
                            p34 = p26 + 48;
                            x135 = fin(at<float>(p34));
                            x136 = fin(at<float>(p34 + 4));
                            x137 = fin(at<float>(p34 + 8));
                            x138 = at<float>(p34 + 12);
                            x139 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x135, x135)), vumul(1.0f, vumul(x136, x136))), vumul(1.0f, vumul(x137, x137))));
                            p35 = p26 + 48;
                            at<float>(p35) = vumul(x135, x139);
                            at<float>(p35 + 4) = vumul(x136, x139);
                            at<float>(p35 + 8) = vumul(x137, x139);
                            at<float>(p35 + 12) = x138;
                            p36 = p26 + 48;
                            x140 = at<float>(p36 + 4);
                            x141 = at<float>(p36 + 8);
                            x142 = at<float>(p36 + 12);
                            p37 = p26 + 48;
                            at<float>(p37) = vumul(fin(at<float>(p36)), 2e+01f);
                            at<float>(p37 + 4) = vumul(fin(x140), 2e+01f);
                            at<float>(p37 + 8) = vumul(fin(x141), 2e+01f);
                            at<float>(p37 + 12) = x142;
                            x108 = at<float>(p1 + 152);
                        }
                    }
                    at<float>(p1 + 152) = fin(x108) + fin(g::f32_014657d0);
                    vu.hset(2, w1);
                    vu.hset(3, w2);
                    tick(8);
                    gamecore_sub_0136E5F8(p1, fr);
                    w14 = vu.hget(8);
                    slot::getValueInterp(at<float>(p26 + 48), 0.0f, 1e+01f, g::f32_014657d0, fr, x143, nd, 0x136c65cu);
                    x144 = at<float>(p26 + 52);
                    at<float>(p26 + 48) = x143;
                    slot::getValueInterp(x144, -15.0f, 2.0f, g::f32_014657d0, fr, x145, nd, 0x136c67cu);
                    x146 = at<float>(p26 + 56);
                    at<float>(p26 + 52) = x145;
                    slot::getValueInterp(x146, 0.0f, 1e+01f, g::f32_014657d0, fr, x147, nd, 0x136c694u);
                    at<float>(p26 + 56) = x147;
                    x148 = fin(g::f32_014657d0);
                    p38 = p26 + 48;
                    x149 = at<float>(p38 + 4);
                    x150 = at<float>(p38 + 8);
                    x151 = at<float>(p38 + 12);
                    at<float>(fr + 96) = vumul(fin(at<float>(p38)), x148);
                    at<float>(fr + 100) = vumul(fin(x149), x148);
                    at<float>(fr + 104) = vumul(fin(x150), x148);
                    at<float>(fr + 108) = x151;
                    p39 = at<int32_t>(p26 + 308);
                    x152 = at<float>(p39 + 4);
                    x153 = at<float>(p39 + 8);
                    x154 = at<float>(p39 + 12);
                    x155 = at<float>(fr + 100);
                    x156 = at<float>(fr + 104);
                    at<float>(p39) = vuadd(fin(at<float>(p39)), fin(at<float>(fr + 96)));
                    at<float>(p39 + 4) = vuadd(fin(x152), fin(x155));
                    at<float>(p39 + 8) = vuadd(fin(x153), fin(x156));
                    at<float>(p39 + 12) = x154;
                    if (at<int32_t>(p1 + 172) == 0)
                    {
                        w15 = g::u64_01468388;
                        at<uint64_t>(fr + 64) = g::u64_01468380;
                        at<uint64_t>(fr + 72) = w15;
                        p40 = at<int32_t>(p26 + 316);
                        x157 = fin(at<float>(p40));
                        x158 = fin(at<float>(p40 + 4));
                        x159 = fin(at<float>(p40 + 8));
                        x160 = fin(at<float>(p40 + 12));
                        x161 = vumul(x157, x160);
                        x162 = vuadd(1.0f, 1.0f);
                        at<float>(fr + 48) = vumul(vusub(vumul(x159, x157), vumul(x160, x158)), x162);
                        at<float>(fr + 52) = vumul(vuadd(vumul(x159, x158), x161), x162);
                        at<float>(fr + 56) = vuadd(vumul(vusub(vusub(0.0f, vumul(x157, x157)), vumul(x158, x158)), x162), 1.0f);
                        at<float>(fr + 60) = vusub(1.0f, 1.0f);
                        vu.set(31, x161);
                        slot::GetDifferencialQuaternionWithNoRegularize(fr + 32, fr + 64, fr + 48, g::a_001e0fa0, fr, xd, nd, 0x136c8f8u);
                        p41 = at<int32_t>(p26 + 316);
                        p42 = fr + 32;
                        x163 = fin(at<float>(p42));
                        x164 = fin(at<float>(p42 + 4));
                        x165 = fin(at<float>(p42 + 8));
                        x166 = fin(at<float>(p42 + 12));
                        x167 = fin(at<float>(p41));
                        x168 = fin(at<float>(p41 + 4));
                        x169 = fin(at<float>(p41 + 8));
                        x170 = fin(at<float>(p41 + 12));
                        p43 = fr + 32;
                        at<float>(p43) = vuadd(vuadd(vumul(x167, x166), vumul(x163, x170)), vusub(vumul(x168, x165), vumul(x164, x169)));
                        at<float>(p43 + 4) = vuadd(vuadd(vumul(x168, x166), vumul(x164, x170)), vusub(vumul(x169, x163), vumul(x165, x167)));
                        at<float>(p43 + 8) = vuadd(vuadd(vumul(x169, x166), vumul(x165, x170)), vusub(vumul(x167, x164), vumul(x163, x168)));
                        at<float>(p43 + 12) = vusub(vumul(x166, x170), vuadd(vuadd(vumul(x163, x167), vumul(x164, x168)), vumul(x165, x169)));
                        p44 = fr + 32;
                        x171 = fin(at<float>(p44));
                        x172 = fin(at<float>(p44 + 4));
                        x173 = fin(at<float>(p44 + 8));
                        x174 = fin(at<float>(p44 + 12));
                        x175 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x171, x171), vumul(x172, x172)), vumul(x173, x173)), vumul(x174, x174)));
                        p45 = fr + 32;
                        at<float>(p45) = vumul(x171, x175);
                        at<float>(p45 + 4) = vumul(x172, x175);
                        at<float>(p45 + 8) = vumul(x173, x175);
                        at<float>(p45 + 12) = vumul(x174, x175);
                        x176 = g::f32_014657d0;
                        x177 = fin(getRatioFromInterp(1.0f, x176));
                        p46 = at<int32_t>(p26 + 316);
                        q5 = at<q128>(p46);
                        at<q128>(fr + 112) = q5;
                        p47 = fr + 32;
                        x178 = vumul(fin(at<float>(p47 + 4)), fin(at<float>(fr + 116)));
                        x179 = vumul(fin(at<float>(p47 + 8)), fin(at<float>(fr + 120)));
                        x180 = vumul(fin(at<float>(p47 + 12)), fin(at<float>(fr + 124)));
                        at<float>(fr + 148) = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(vumul(fin(at<float>(p47)), fin(at<float>(fr + 112))), x178), x179), x180)) | 0));
                        if (at<int32_t>(fr + 148) < 0)
                        {
                            x181 = at<float>(fr + 116);
                            x182 = at<float>(fr + 120);
                            x183 = at<float>(fr + 124);
                            at<float>(fr + 112) = vumul(fin(at<float>(fr + 112)), -1.0f);
                            at<float>(fr + 116) = vumul(fin(x181), -1.0f);
                            at<float>(fr + 120) = vumul(fin(x182), -1.0f);
                            at<float>(fr + 124) = vumul(fin(x183), -1.0f);
                        }
                        p48 = fr + 32;
                        x184 = at<float>(p48 + 4);
                        x185 = at<float>(p48 + 8);
                        p49 = fr + 112;
                        x186 = at<float>(p49 + 4);
                        x187 = at<float>(p49 + 8);
                        x188 = vusub(1.0f, x177);
                        x3 = vuadd(vumul(fin(at<float>(p48 + 12)), x177), vumul(fin(at<float>(p49 + 12)), x188));
                        at<float>(p46) = vuadd(vumul(fin(at<float>(p48)), x177), vumul(fin(at<float>(p49)), x188));
                        at<float>(p46 + 4) = vuadd(vumul(fin(x184), x177), vumul(fin(x186), x188));
                        at<float>(p46 + 8) = vuadd(vumul(fin(x185), x177), vumul(fin(x187), x188));
                        at<float>(p46 + 12) = x3;
                        x189 = fin(at<float>(p46));
                        x190 = fin(at<float>(p46 + 4));
                        x191 = fin(at<float>(p46 + 8));
                        x192 = fin(at<float>(p46 + 12));
                        x193 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x189, x189), vumul(x190, x190)), vumul(x191, x191)), vumul(x192, x192)));
                        at<float>(p46) = vumul(x189, x193);
                        at<float>(p46 + 4) = vumul(x190, x193);
                        at<float>(p46 + 8) = vumul(x191, x193);
                        at<float>(p46 + 12) = vumul(x192, x193);
                        n71 = at<int32_t>(p26 + 308);
                        w16 = (uint64_t)(uint32_t)asint(x179) | sx64(asint(x180)) << 32;
                        w2 = q5.hi;
                        x194 = asfloat((uint32_t)(w14 >> 32));
                    }
                    else
                    {
                        x195 = g::f32_014657d0;
                        x196 = fin(getRatioFromInterp(5.0f, x195));
                        q6 = at<q128>(p1 + 32);
                        at<q128>(fr + 32) = q6;
                        p50 = fr + 32;
                        x197 = vumul(fin(g::f32_001e0f44), fin(at<float>(p50 + 4)));
                        at<float>(fr + 140) = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(vumul(fin(g::f32_001e0f40), fin(at<float>(p50))), x197), vumul(fin(g::f32_001e0f48), fin(at<float>(p50 + 8)))), vumul(fin(g::f32_001e0f4c), fin(at<float>(p50 + 12))))) | 0));
                        if (at<int32_t>(fr + 140) < 0)
                        {
                            p51 = fr + 32;
                            x198 = at<float>(p51 + 4);
                            x199 = at<float>(p51 + 8);
                            x200 = at<float>(p51 + 12);
                            p52 = fr + 32;
                            at<float>(p52) = vumul(fin(at<float>(p51)), -1.0f);
                            at<float>(p52 + 4) = vumul(fin(x198), -1.0f);
                            at<float>(p52 + 8) = vumul(fin(x199), -1.0f);
                            at<float>(p52 + 12) = vumul(fin(x200), -1.0f);
                        }
                        p53 = g::a_001e0f40;
                        x201 = at<float>(p53 + 4);
                        x202 = at<float>(p53 + 8);
                        x203 = at<float>(p53 + 12);
                        p54 = fr + 32;
                        x204 = at<float>(p54 + 4);
                        x205 = at<float>(p54 + 8);
                        x206 = at<float>(p54 + 12);
                        x207 = vusub(1.0f, x196);
                        p55 = p1 + 32;
                        at<float>(p55) = vuadd(vumul(fin(at<float>(p53)), x196), vumul(fin(at<float>(p54)), x207));
                        at<float>(p55 + 4) = vuadd(vumul(fin(x201), x196), vumul(fin(x204), x207));
                        at<float>(p55 + 8) = vuadd(vumul(fin(x202), x196), vumul(fin(x205), x207));
                        at<float>(p55 + 12) = vuadd(vumul(fin(x203), x196), vumul(fin(x206), x207));
                        p56 = p1 + 32;
                        x208 = fin(at<float>(p56));
                        x209 = fin(at<float>(p56 + 4));
                        x210 = fin(at<float>(p56 + 8));
                        x211 = fin(at<float>(p56 + 12));
                        x212 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x208, x208), vumul(x209, x209)), vumul(x210, x210)), vumul(x211, x211)));
                        p57 = p1 + 32;
                        at<float>(p57) = vumul(x208, x212);
                        at<float>(p57 + 4) = vumul(x209, x212);
                        at<float>(p57 + 8) = vumul(x210, x212);
                        at<float>(p57 + 12) = vumul(x211, x212);
                        x213 = fin(g::f32_014657d0);
                        at<q128>(fr + 48) = at<q128>(g::a_001e0f40);
                        p58 = p1 + 32;
                        x214 = vumul(fin(at<float>(p58 + 4)), fin(at<float>(fr + 52)));
                        x215 = vumul(fin(at<float>(p58 + 8)), fin(at<float>(fr + 56)));
                        x216 = vumul(fin(at<float>(p58 + 12)), fin(at<float>(fr + 60)));
                        at<float>(fr + 144) = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(vumul(fin(at<float>(p58)), fin(at<float>(fr + 48))), x214), x215), x216)) | 0));
                        if (at<int32_t>(fr + 144) < 0)
                        {
                            x217 = at<float>(fr + 52);
                            x218 = at<float>(fr + 56);
                            x219 = at<float>(fr + 60);
                            at<float>(fr + 48) = vumul(fin(at<float>(fr + 48)), -1.0f);
                            at<float>(fr + 52) = vumul(fin(x217), -1.0f);
                            at<float>(fr + 56) = vumul(fin(x218), -1.0f);
                            at<float>(fr + 60) = vumul(fin(x219), -1.0f);
                        }
                        p59 = p1 + 32;
                        x220 = at<float>(p59 + 4);
                        x221 = at<float>(p59 + 8);
                        p60 = fr + 48;
                        x222 = at<float>(p60 + 4);
                        x223 = at<float>(p60 + 8);
                        x188 = vusub(1.0f, x213);
                        x3 = vuadd(vumul(fin(at<float>(p59 + 12)), x213), vumul(fin(at<float>(p60 + 12)), x188));
                        p61 = fr + 16;
                        at<float>(p61) = vuadd(vumul(fin(at<float>(p59)), x213), vumul(fin(at<float>(p60)), x188));
                        at<float>(p61 + 4) = vuadd(vumul(fin(x220), x213), vumul(fin(x222), x188));
                        at<float>(p61 + 8) = vuadd(vumul(fin(x221), x213), vumul(fin(x223), x188));
                        at<float>(p61 + 12) = x3;
                        p62 = fr + 16;
                        x224 = fin(at<float>(p62));
                        x225 = fin(at<float>(p62 + 4));
                        x226 = fin(at<float>(p62 + 8));
                        x227 = fin(at<float>(p62 + 12));
                        x228 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x224, x224), vumul(x225, x225)), vumul(x226, x226)), vumul(x227, x227)));
                        p63 = fr + 16;
                        at<float>(p63) = vumul(x224, x228);
                        at<float>(p63 + 4) = vumul(x225, x228);
                        at<float>(p63 + 8) = vumul(x226, x228);
                        at<float>(p63 + 12) = vumul(x227, x228);
                        p64 = at<int32_t>(p26 + 316);
                        x229 = fin(at<float>(p64));
                        x230 = fin(at<float>(p64 + 4));
                        x231 = fin(at<float>(p64 + 8));
                        x232 = fin(at<float>(p64 + 12));
                        p65 = p1 + 32;
                        x233 = fin(at<float>(p65));
                        x234 = fin(at<float>(p65 + 4));
                        x235 = fin(at<float>(p65 + 8));
                        x236 = fin(at<float>(p65 + 12));
                        at<float>(p64) = vuadd(vuadd(vumul(x233, x232), vumul(x229, x236)), vusub(vumul(x234, x231), vumul(x230, x235)));
                        at<float>(p64 + 4) = vuadd(vuadd(vumul(x234, x232), vumul(x230, x236)), vusub(vumul(x235, x229), vumul(x231, x233)));
                        at<float>(p64 + 8) = vuadd(vuadd(vumul(x235, x232), vumul(x231, x236)), vusub(vumul(x233, x230), vumul(x229, x234)));
                        at<float>(p64 + 12) = vusub(vumul(x232, x236), vuadd(vuadd(vumul(x229, x233), vumul(x230, x234)), vumul(x231, x235)));
                        n71 = at<int32_t>(p26 + 308);
                        w16 = (uint64_t)(uint32_t)asint(x215) | sx64(asint(x216)) << 32;
                        w2 = q6.hi;
                        x194 = asfloat((uint32_t)(w14 >> 32));
                    }
                    p66 = at<int32_t>(p26 + 344);
                    p67 = at<int32_t>(p26 + 316);
                    x237 = vuadd(0.0f, 1.0f);
                    x238 = vuadd(0.0f, 1.0f);
                    x239 = vuadd(0.0f, 1.0f);
                    x240 = fin(at<float>(p67 + 12));
                    x241 = vumul(fin(at<float>(p67 + 4)), x239);
                    x242 = vumul(fin(at<float>(p67 + 8)), x237);
                    x243 = vumul(fin(at<float>(p67)), x238);
                    x244 = vuadd(x241, vumul(0.0f, 0.0f));
                    x245 = vuadd(x242, vumul(0.0f, 0.0f));
                    x246 = vuadd(x243, vumul(0.0f, 0.0f));
                    x247 = vuadd(x241, vumul(x244, x237));
                    x4 = vuadd(x242, vumul(x245, x238));
                    x5 = vuadd(x243, vumul(x246, x239));
                    x248 = vumul(x244, x247);
                    x249 = vumul(x245, x4);
                    x250 = vumul(x246, x5);
                    x251 = vumul(x245, x5);
                    x252 = vumul(x246, x247);
                    x253 = vumul(x244, x4);
                    at<float>(p66) = vusub(x237, vuadd(vumul(x249, x239), vumul(x248, x237)));
                    at<float>(p66 + 4) = vusub(x252, vumul(x4, x240));
                    at<float>(p66 + 8) = vuadd(vumul(vuadd(x251, vumul(x247, x240)), x238), vumul(0.0f, 0.0f));
                    at<float>(p66 + 12) = 0.0f;
                    at<float>(p66 + 16) = vuadd(vumul(vuadd(x252, vumul(x4, x240)), x239), vumul(0.0f, 0.0f));
                    at<float>(p66 + 20) = vusub(x238, vuadd(vumul(x250, x237), vumul(x249, x238)));
                    at<float>(p66 + 24) = vusub(x253, vumul(x5, x240));
                    at<float>(p66 + 28) = 0.0f;
                    at<float>(p66 + 32) = vusub(x251, vumul(x247, x240));
                    at<float>(p66 + 36) = vuadd(vumul(vuadd(x253, vumul(x5, x240)), x237), vumul(0.0f, 0.0f));
                    at<float>(p66 + 40) = vusub(x239, vuadd(vumul(x248, x238), vumul(x250, x239)));
                    at<float>(p66 + 44) = 0.0f;
                    x254 = at<float>(n71 + 4);
                    x255 = at<float>(n71 + 8);
                    at<float>(p66 + 48) = at<float>(n71);
                    at<float>(p66 + 52) = x254;
                    at<float>(p66 + 56) = x255;
                    at<float>(p66 + 60) = 1.0f;
                    vu.hset(2, w16);
                    vu.hset(3, w2);
                    vu.set(31, x194);
                    vu.set(35, x188);
                    tick(8);
                    gamecore_sub_0136E618(p1, fr);
                    x1 = vu.get(31);
                    x2 = vu.get(35);
                    w1 = vu.hget(2);
                    x98 = 5.0f;
                    x50 = at<float>(p1 + 152);
                    goto L_136c3d4;
                }
                n58 = at<int16_t>(p1 + 160);
L_136c100:;
                if (n58 != 0)
                    n5 = at<int32_t>(fr + 132);
                else
                {
                    vu.hset(2, w1);
                    vu.hset(3, w2);
                    tick(8);
                    gamecore_sub_0136E4F8(p1);
                    n5 = at<int32_t>(fr + 132);
                }
L_136cb7c:;
                if (n5 == 0)
                {
                    w3 = w1;
                    w4 = w2;
                    x6 = x1;
                    x7 = x2;
                    x8 = x3;
                    x9 = x4;
                    x10 = x5;
                    break;
                }
                p1 = n5;
            }
        }
        vu.hset(2, w3);
        vu.hset(3, w4);
        vu.set(31, x6);
        vu.set(35, x7);
        vu.set(39, x8);
        vu.set(41, x9);
        vu.set(42, x10);
        slot::scrRunM(1, fr, xd, nd, 0x136cb8cu);
        x1 = vu.get(31);
        x2 = vu.get(35);
        x3 = vu.get(39);
        x4 = vu.get(41);
        x5 = vu.get(42);
        w1 = vu.hget(2);
        w2 = vu.hget(3);
    }
}

// arrowManagerInit (0x136cb98)
void arrowManagerInit(uint32_t sp)
{
    const uint32_t fr = sp - 272;
    uint32_t nd{}, p1{}, p2{}, n3{}, n4{}, n5{};
    float xd{};
    int32_t n1{}, n2{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{};
    slot::isysGetThisSubThread(xd, nd, 0x136cbccu);
    slot::scrInit(xd, nd, 0x136cbd4u);
    g::i32_011e56d0 = 0;
    g::i32_011e56d4 = 0;
    g::i32_011e56d8 = 0;
    g::i32_011e56dc = 0;
    g::i32_011e56e0 = 0;
    g::i32_011e56e4 = 0;
    p1 = 18760320;
    n1 = 24;
    for (;;)
    {
        tick(32);
        if (p1 != 0)
        {
            p2 = g::i32_011e56e4;
            if (p2 == 0)
                g::i32_011e56e0 = p1;
            else
                at<int32_t>(p2 + 192) = p1;
            at<int32_t>(p1 + 192) = 0;
            g::i32_011e56e4 = p1;
            at<int32_t>(18765532) = at<int32_t>(18765532) + 1;
        }
        if (n1 - 1 < 0)
            break;
        p1 += 208;
        n1 -= 1;
    }
    n2 = at<int32_t>(linked<0x136cc40u, 0x136cc48u>());
    at<int32_t>(fr + 132) = g::a_001e0fd0;
    at<int32_t>(fr + 136) = g::a_001e0f40;
    n3 = linkhi<0x136cc84u>();
    at<int32_t>(fr + 172) = 1;
    at<int32_t>(fr + 128) = 0;
    n4 = linkhi<0x136cc94u>();
    at<int32_t>(fr + 140) = 0;
    n5 = linkhi<0x136cc9cu>();
    at<int32_t>(fr + 160) = 0;
    at<int32_t>(fr + 144) = 0;
    at<int32_t>(fr + 148) = 0;
    at<int32_t>(fr + 152) = 0;
    at<int32_t>(fr + 156) = 1;
    at<int32_t>(fr + 164) = 0;
    at<int32_t>(fr + 168) = 0;
    at<int32_t>(fr + 176) = 0;
    at<int32_t>(fr + 180) = 0;
    at<int32_t>(fr + 184) = 0;
    tick(8);
    setLayoutClassInitParam(fr, g::a_014683b8, n2, fr + 128, fr);
    tick(8);
    n6 = GetLayoutObjWorkSize(fr);
    n7 = 0;
    n8 = n6 + 633;
    for (;;)
    {
        tick(32);
        if (n7 == 0)
            n9 = at<int32_t>(n3 + linklo<0x136ccdcu>());
        else
        {
            n10 = at<int32_t>(n5 + linklo<0x136cce4u>());
            if (n7 != 1)
            {
                tick(8);
                setLayoutClassInitParam(fr, g::a_014683b8, n10, fr + 128, fr);
                goto L_136cd20;
            }
            n9 = at<int32_t>(n4 + linklo<0x136cce8u>());
        }
        tick(8);
        setLayoutClassInitParam(fr, g::a_014683b8, n9, fr + 128, fr);
L_136cd20:;
        tick(8);
        n11 = GetLayoutObjWorkSize(fr);
        n8 = n8 < n11 + 633 ? n11 + 633 : n8;
        if (n7 + 1 >= 3)
            break;
        n7 += 1;
    }
    n12 = slot::iosCreatePartition(g::a_001e0c88, n8 * 27, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x136cd54u);
    n13 = at<int32_t>(linked<0x136cd58u, 0x136cd60u>());
    g::i32_014664b8 = n12;
    tick(8);
    n14 = _SCRSetupLWS(n13, 0, g::a_001e0f90, g::a_001e0f40, 0, fr, xd);
    g::i32_011e56e8 = n14;
    slot::_SCRStartLWS(n14, -1, 1, 0, fr, xd, nd, 0x136cd9cu);
    slot::isysJumpSubThread(g::a_0136b710, 0, fr, xd, nd, 0x136cdacu);
}

// SCRSetupArrow1ByPlayer2 (0x136cde0)
int32_t SCRSetupArrow1ByPlayer2(int32_t n1, gptr<S7385> p1, gptr<S1708> p2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 256;
    q128 q1{}, q2{};
    uint32_t nd{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{}, p13{}, p14{}, p15{}, n23{}, p16{}, p17{}, p18{}, p19{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n21{}, n17{}, n19{}, n20{}, n18{}, n22{}, n24{}, n25{}, n26{}, n27{}, n28{}, n29{}, n30{}, n31{}, n32{}, n33{};
    uint64_t w1{};
    q1 = p1->q_0000;
    at<q128>(fr + 32) = q1;
    vu.hset(2, q1.hi);
    slot::GetQuaternionByAxisDirZY(fr, fr + 32, g::a_001e0fb0, fr, xd, nd, 0x136ce24u);
    q2 = p2->q_0000;
    at<q128>(fr + 16) = q2;
    p3 = g::i32_011e56e0;
    if (p3 != 0)
    {
        n2 = g::i32_011e56e0;
        if (n2 == 0)
            n3 = 0;
        else
        {
            p4 = n2;
            p5 = 0;
            while (p4 != p3)
            {
                tick(32);
                n4 = at<int32_t>(p4 + 192);
                if (n4 == 0)
                {
                    n3 = 0;
                    n5 = p4;
                    goto L_136ceb8;
                }
                p5 = p4;
                p4 = n4;
            }
            if (p5 != 0)
            {
                at<int32_t>(p5 + 192) = at<int32_t>(p3 + 192);
                n2 = g::i32_011e56e0;
            }
            if (n2 != p3)
                n6 = g::i32_011e56e4;
            else
            {
                g::i32_011e56e0 = at<int32_t>(p3 + 192);
                n6 = g::i32_011e56e4;
            }
            if (n6 == p3)
                g::i32_011e56e4 = p5;
            at<int32_t>(18765532) = at<int32_t>(18765532) - 1;
            n3 = 1;
            n5 = p5;
        }
L_136ceb8:;
        if (n3 != 0)
        {
            if (p3 != 0)
            {
                p6 = g::i32_011e56d8;
                if (p6 == 0)
                    g::i32_011e56d4 = p3;
                else
                    at<int32_t>(p6 + 192) = p3;
                at<int32_t>(p3 + 192) = 0;
                g::i32_011e56d8 = p3;
                at<int32_t>(18765520) = at<int32_t>(18765520) + 1;
            }
            n7 = p3;
            goto L_136cefc;
        }
    }
    n7 = 0;
L_136cefc:;
    if (n7 != 0)
    {
        p7 = n7;
        w1 = q2.hi;
    }
    else
    {
        n8 = g::i32_011e56d4;
        vu.hset(2, q2.hi);
        tick(8);
        gamecore_sub_0136B5F8(n8, n5, p3, 18743296, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr);
        w1 = vu.hget(2);
        p8 = g::i32_011e56e0;
        if (p8 != 0)
        {
            n9 = g::i32_011e56e0;
            if (n9 != 0)
            {
                p9 = n9;
                p10 = 0;
                while (p9 != p8)
                {
                    tick(32);
                    n10 = at<int32_t>(p9 + 192);
                    if (n10 == 0)
                        goto L_136cf8c;
                    p10 = p9;
                    p9 = n10;
                }
                if (p10 != 0)
                {
                    at<int32_t>(p10 + 192) = at<int32_t>(p8 + 192);
                    n9 = g::i32_011e56e0;
                }
                if (n9 != p8)
                    n11 = g::i32_011e56e4;
                else
                {
                    g::i32_011e56e0 = at<int32_t>(p8 + 192);
                    n11 = g::i32_011e56e4;
                }
                if (n11 == p8)
                    g::i32_011e56e4 = p10;
                at<int32_t>(18765532) = at<int32_t>(18765532) - 1;
                n12 = 1;
                goto L_136cf90;
            }
L_136cf8c:;
            n12 = 0;
L_136cf90:;
            if (n12 != 0)
            {
                if (p8 != 0)
                {
                    p11 = g::i32_011e56d8;
                    if (p11 == 0)
                        g::i32_011e56d4 = p8;
                    else
                        at<int32_t>(p11 + 192) = p8;
                    at<int32_t>(p8 + 192) = 0;
                    g::i32_011e56d8 = p8;
                    at<int32_t>(18765520) = at<int32_t>(18765520) + 1;
                }
                n13 = p8;
                goto L_136cfd4;
            }
        }
        n13 = 0;
L_136cfd4:;
        p7 = n13;
    }
    at<int32_t>(fr + 52) = fr + 16;
    at<int32_t>(fr + 92) = 1;
    at<int32_t>(fr + 48) = 0;
    at<int32_t>(fr + 56) = fr;
    at<int32_t>(fr + 60) = 0;
    at<int32_t>(fr + 80) = 0;
    at<int32_t>(fr + 64) = 0;
    at<int32_t>(fr + 68) = 0;
    at<int32_t>(fr + 72) = 0;
    at<int32_t>(fr + 76) = 1;
    at<int32_t>(fr + 84) = 0;
    at<int32_t>(fr + 88) = 0;
    at<int32_t>(fr + 96) = 0;
    at<int32_t>(fr + 100) = 0;
    at<int32_t>(fr + 104) = 0;
    if (n1 == 5)
    {
        n14 = g::i32_014664b8;
        n15 = at<int32_t>(linked<0x136d0a4u, 0x136d0b0u>());
    }
    else if (n1 >= 6)
    {
        if (n1 == 6)
        {
            n14 = g::i32_014664b8;
            n15 = at<int32_t>(linked<0x136d08cu, 0x136d09cu>());
        }
        else
        {
            if (n1 != 7)
            {
                n16 = at<int32_t>(p7 + 148);
                goto L_136d0c8;
            }
            n14 = g::i32_014664b8;
            n15 = at<int32_t>(linked<0x136d070u, 0x136d080u>());
        }
    }
    else
    {
        if (n1 != 4)
        {
            n16 = at<int32_t>(p7 + 148);
            goto L_136d0c8;
        }
        n14 = g::i32_014664b8;
        n15 = at<int32_t>(linked<0x136d058u, 0x136d068u>());
    }
    vu.hset(2, w1);
    tick(8);
    n21 = initLayoutObj(g::a_014683b8, n14, n15, fr + 48, fr);
    w1 = vu.hget(2);
    at<int32_t>(p7 + 148) = n21;
    n16 = at<int32_t>(p7 + 148);
L_136d0c8:;
    if (n16 != 0)
    {
        vu.hset(2, w1);
        slot::isysAddGroupWithLinkParam(n16, g::a_014658d0, 0, 0, n17, n18, n19, n20, fr, xd, nd, 0x136d1a0u);
        tick(8);
        SetLayoutObjSubDispFunc(at<int32_t>(p7 + 148), g::a_0136d4b0, p7, fr);
        p12 = slot::GetLayoutClass(at<int32_t>(p7 + 148), fr, xd, nd, 0x136d1bcu);
        at<int32_t>(p7 + 72) = n1;
        at<int16_t>(p7 + 170) = 1;
        at<int32_t>(p7 + 76) = -1;
        at<int32_t>(p7 + 64) = 0;
        at<int16_t>(p7 + 160) = 0;
        at<int16_t>(p7 + 162) = 1;
        at<int32_t>(p7 + 156) = 0;
        at<int16_t>(p7 + 164) = 0;
        at<int16_t>(p7 + 166) = 0;
        at<int32_t>(p7 + 180) = 0;
        at<int32_t>(p7 + 184) = 0;
        at<int32_t>(p7 + 188) = 0;
        at<int16_t>(p7 + 168) = 0;
        at<int32_t>(p7 + 152) = 0;
        tick(8);
        x1 = getNowPowerRatio();
        if (1.0f >= fin(x1))
        {
            tick(8);
            x2 = getNowPowerRatio();
            tick(8);
            x3 = getNowPowerRatio();
            tick(8);
            x4 = getNowPowerRatio();
            at<float>(p7 + 176) = fin(x2) * fin(x3) * fin(x4);
        }
        else
        {
            tick(8);
            x5 = getNowPowerRatio();
            at<float>(p7 + 176) = x5;
        }
        tick(8);
        resetAttackPower();
        at<float>(p7 + 68) = 0.0f;
        p13 = at<int32_t>(p12 + 316);
        x6 = fin(at<float>(p13));
        x7 = fin(at<float>(p13 + 4));
        x8 = fin(at<float>(p13 + 8));
        x9 = fin(at<float>(p13 + 12));
        x10 = vumul(x6, x9);
        x11 = vuadd(1.0f, 1.0f);
        at<float>(fr + 112) = vumul(vusub(vumul(x8, x6), vumul(x9, x7)), x11);
        at<float>(fr + 116) = vumul(vuadd(vumul(x8, x7), x10), x11);
        at<float>(fr + 120) = vuadd(vumul(vusub(vusub(0.0f, vumul(x6, x6)), vumul(x7, x7)), x11), 1.0f);
        at<float>(fr + 124) = vusub(1.0f, 1.0f);
        n22 = at<int32_t>(p7 + 72);
        if (n22 == 5)
        {
            p14 = at<int32_t>(linked<0x136d310u, 0x136d318u>());
            p15 = at<int32_t>(linked<0x136d314u, 0x136d31cu>());
        }
        else
        {
            if (n22 >= 6)
            {
                if (n22 != 6)
                {
                    if (n22 == 7)
                    {
                        p14 = at<int32_t>(linked<0x136d2dcu, 0x136d304u>());
                        p15 = at<int32_t>(linked<0x136d300u, 0x136d30cu>());
                        goto L_136d320;
                    }
                    x12 = 0.0f;
                    x13 = 0.0f;
                    goto L_136d328;
                }
                n23 = linkhi<0x136d2e8u>();
            }
            else
            {
                if (n22 != 4)
                {
                    x12 = 0.0f;
                    x13 = 0.0f;
                    goto L_136d328;
                }
                n23 = linkhi<0x136d2c4u>();
            }
            p14 = at<int32_t>(n23 + linklo<0x136d2f0u>());
            p15 = at<int32_t>(linked<0x136d2ecu, 0x136d2f8u>());
        }
L_136d320:;
        x12 = at<float>(p14 + 4);
        x13 = at<float>(p15 + 4);
L_136d328:;
        x14 = fin(x12);
        if (x14 != 0.0f)
            at<float>(p7 + 68) = fdiv(fin(x13), fdiv(x14, 3.6f));
        x15 = fdiv(x14 * 1e+03f, 3.6e+03f);
        p16 = fr + 112;
        x16 = at<float>(p16 + 4);
        x17 = at<float>(p16 + 8);
        x18 = at<float>(p16 + 12);
        at<float>(p7 + 48) = vumul(fin(at<float>(p16)), x15);
        at<float>(p7 + 52) = vumul(fin(x16), x15);
        at<float>(p7 + 56) = vumul(fin(x17), x15);
        at<float>(p7 + 60) = x18;
        tick(8);
        SetGeometryPointerNodePosState(fr + 128, at<int32_t>(p7 + 148), 0, g::a_001e0f40, g::a_001e0fd0);
        w1 = vu.hget(2);
        at<int32_t>(p7 + 144) = 0;
        n24 = at<int32_t>(p7 + 72);
        if (n24 == 5)
            n25 = at<int32_t>(linked<0x136d440u, 0x136d448u>());
        else if (n24 >= 6)
        {
            if (n24 == 6)
                n25 = at<int32_t>(linked<0x136d430u, 0x136d43cu>());
            else
            {
                if (n24 != 7)
                {
                    n26 = at<int32_t>(p7 + 144);
                    n27 = linkhi<0x136d404u>();
                    goto L_136d464;
                }
                n25 = at<int32_t>(linked<0x136d404u, 0x136d428u>());
            }
        }
        else
        {
            if (n24 != 4)
            {
                n26 = at<int32_t>(p7 + 144);
                n27 = linkhi<0x136d3e8u>();
                goto L_136d464;
            }
            n25 = at<int32_t>(linked<0x136d3e8u, 0x136d418u>());
        }
        vu.set(31, x10);
        tick(8);
        n27 = _SCRSetupLWS(n25, fr + 128, g::a_001e0fd0, g::a_001e0f40, 0, fr, xd);
        x10 = vu.get(31);
        w1 = vu.hget(2);
        at<int32_t>(p7 + 144) = n27;
        n26 = at<int32_t>(p7 + 144);
L_136d464:;
        if (n26 == 0)
        {
            vu.hset(2, w1);
            return n27;
        }
        vu.set(31, x10);
        slot::_SCRStartLWS(n26, -1, 5, p7 + 156, fr, xd, nd, 0x136d478u);
        w1 = vu.hget(2);
        n28 = at<int32_t>(p7 + 144);
        n27 = SetScriptObjDeleteCallBackFunc(n28, g::a_0136e7a0, p7, fr);
        vu.hset(2, w1);
        return n27;
    }
    if (p7 == 0)
    {
        n27 = 18743296;
        vu.hset(2, w1);
        return n27;
    }
    n29 = g::i32_011e56d4;
    if (n29 == 0)
        n30 = 0;
    else
    {
        p17 = n29;
        p18 = 0;
        while (p17 != p7)
        {
            tick(32);
            n31 = at<int32_t>(p17 + 192);
            if (n31 == 0)
            {
                n30 = 0;
                goto L_136d150;
            }
            p18 = p17;
            p17 = n31;
        }
        if (p18 != 0)
        {
            at<int32_t>(p18 + 192) = at<int32_t>(p7 + 192);
            n29 = g::i32_011e56d4;
        }
        if (n29 != p7)
            n32 = g::i32_011e56d8;
        else
        {
            g::i32_011e56d4 = at<int32_t>(p7 + 192);
            n32 = g::i32_011e56d8;
        }
        if (n32 == p7)
            g::i32_011e56d8 = p18;
        at<int32_t>(18765520) = at<int32_t>(18765520) - 1;
        n30 = 1;
    }
L_136d150:;
    if (n30 == 0)
    {
        n27 = 18743296;
        vu.hset(2, w1);
        return n27;
    }
    if (p7 == 0)
        n27 = 18743296;
    else
    {
        p19 = g::i32_011e56e4;
        if (p19 == 0)
            g::i32_011e56e0 = p7;
        else
            at<int32_t>(p19 + 192) = p7;
        at<int32_t>(p7 + 192) = 0;
        g::i32_011e56e4 = p7;
        n33 = at<int32_t>(18765532);
        at<int32_t>(18765532) = n33 + 1;
        n27 = n33 + 1;
    }
    at<int32_t>(p7 + 148) = 0;
    vu.hset(2, w1);
    return n27;
}

// gamecore_sub_0136D4B0 (0x136d4b0)
int32_t gamecore_sub_0136D4B0(gptr<S7386> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(115);
    const uint32_t fr = sp - 384;
    const float x2 = fin(x1);
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetLayoutClass(p1->i32_0094, fr, xd, nd, 0x136d4e4u);
    int32_t n1 = p1->i16_00aa;
    if (n1 == 0)
        return n1;
    slot::iosDlPushLayer(0x12ull, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x136d4fcu);
    uint64_t w1 = vu.hget(2);
    slot::modelResetSurface(18, xd, nd, 0x136d504u);
    if (p1->i32_0048 == 5)
    {
        const uint32_t p3 = at<int32_t>(p2 + 316);
        const float x3 = fin(at<float>(p3));
        const float x4 = fin(at<float>(p3 + 4));
        const float x5 = fin(at<float>(p3 + 8));
        const float x6 = fin(at<float>(p3 + 12));
        const float x7 = vuadd(1.0f, 1.0f);
        at<float>(fr + 96) = vumul(vusub(vumul(x5, x3), vumul(x6, x4)), x7);
        at<float>(fr + 100) = vumul(vuadd(vumul(x5, x4), vumul(x3, x6)), x7);
        at<float>(fr + 104) = vuadd(vumul(vusub(vusub(0.0f, vumul(x3, x3)), vumul(x4, x4)), x7), 1.0f);
        at<float>(fr + 108) = vusub(1.0f, 1.0f);
        const float x8 = at<float>(fr + 100);
        const float x9 = at<float>(fr + 104);
        const float x10 = at<float>(fr + 108);
        at<float>(fr + 96) = vumul(fin(at<float>(fr + 96)), -0.65f);
        at<float>(fr + 100) = vumul(fin(x8), -0.65f);
        at<float>(fr + 104) = vumul(fin(x9), -0.65f);
        at<float>(fr + 108) = x10;
        const uint32_t p4 = at<int32_t>(p2 + 308);
        const float x11 = at<float>(p4 + 4);
        const float x12 = at<float>(p4 + 8);
        const float x13 = at<float>(p4 + 12);
        const float x14 = at<float>(fr + 100);
        const float x15 = at<float>(fr + 104);
        at<float>(fr + 64) = vuadd(fin(at<float>(p4)), fin(at<float>(fr + 96)));
        at<float>(fr + 68) = vuadd(fin(x11), fin(x14));
        at<float>(fr + 72) = vuadd(fin(x12), fin(x15));
        at<float>(fr + 76) = x13;
        const uint32_t p5 = at<int32_t>(p2 + 312);
        const float x16 = at<float>(p5 + 4);
        const float x17 = at<float>(p5 + 8);
        const float x18 = at<float>(p5 + 12);
        const float x19 = at<float>(fr + 100);
        const float x20 = at<float>(fr + 104);
        at<float>(fr + 80) = vuadd(fin(at<float>(p5)), fin(at<float>(fr + 96)));
        at<float>(fr + 84) = vuadd(fin(x16), fin(x19));
        at<float>(fr + 88) = vuadd(fin(x17), fin(x20));
        at<float>(fr + 92) = x18;
    }
    else
    {
        at<q128>(fr + 64) = at<q128>(at<int32_t>(p2 + 308));
        q128 q1 = at<q128>(at<int32_t>(p2 + 312));
        at<q128>(fr + 80) = q1;
        w1 = q1.hi;
    }
    vu.hset(2, w1);
    const uint32_t p6 = slot::iosgluGetCameraContext(fr, xd, nd, 0x136d5d4u);
    const float x21 = vusub(0.0f, 1.0f);
    const float x22 = vumul(fin(at<float>(p6 + 464)), x21);
    const float x23 = vumul(fin(at<float>(p6 + 468)), x21);
    const float x24 = vumul(fin(at<float>(p6 + 472)), x21);
    const float x25 = vusub(x2, x2);
    q128 q2 = at<q128>(p6 + 416);
    q128 q3 = at<q128>(p6 + 432);
    q128 q4 = at<q128>(p6 + 448);
    const uint64_t w2 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
    const uint64_t w3 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
    const uint64_t w4 = (uint64_t)(uint32_t)q2.lo | q3.lo << 32;
    const uint64_t w5 = q2.lo >> 32 | q3.lo >> 32 << 32;
    const uint64_t w6 = (uint64_t)(uint32_t)q2.hi | q3.hi << 32;
    const uint64_t w7 = (uint64_t)(uint32_t)q4.lo | w2 << 32;
    const uint64_t w8 = q4.lo >> 32 | w2 >> 32 << 32;
    const uint64_t w9 = (uint64_t)(uint32_t)q4.hi | w3 << 32;
    const uint64_t w10 = q4.hi >> 32 | w3 >> 32 << 32;
    const float x26 = asfloat((uint32_t)w4);
    const float x27 = asfloat((uint32_t)(w4 >> 32));
    const float x28 = asfloat((uint32_t)w7);
    const float x29 = asfloat((uint32_t)(w7 >> 32));
    const float x30 = asfloat((uint32_t)w5);
    const float x31 = asfloat((uint32_t)(w5 >> 32));
    const float x32 = asfloat((uint32_t)w8);
    const float x33 = asfloat((uint32_t)(w8 >> 32));
    const float x34 = asfloat((uint32_t)w6);
    const float x35 = asfloat((uint32_t)(w6 >> 32));
    const float x36 = asfloat((uint32_t)w9);
    const float x37 = asfloat((uint32_t)(w9 >> 32));
    const float x38 = vuadd(vuadd(vuadd(vumul(fin(x29), x22), vumul(fin(x33), x23)), vumul(fin(x37), x24)), vumul(1.0f, x25));
    at<float>(fr + 144) = x26;
    at<float>(fr + 148) = x27;
    at<float>(fr + 152) = x28;
    at<float>(fr + 156) = x29;
    at<float>(fr + 160) = x30;
    at<float>(fr + 164) = x31;
    at<float>(fr + 168) = x32;
    at<float>(fr + 172) = x33;
    at<float>(fr + 176) = x34;
    at<float>(fr + 180) = x35;
    at<float>(fr + 184) = x36;
    at<float>(fr + 188) = x37;
    at<float>(fr + 192) = vuadd(vuadd(vuadd(vumul(fin(x26), x22), vumul(fin(x30), x23)), vumul(fin(x34), x24)), vumul(0.0f, x25));
    at<float>(fr + 196) = vuadd(vuadd(vuadd(vumul(fin(x27), x22), vumul(fin(x31), x23)), vumul(fin(x35), x24)), vumul(0.0f, x25));
    at<float>(fr + 200) = vuadd(vuadd(vuadd(vumul(fin(x28), x22), vumul(fin(x32), x23)), vumul(fin(x36), x24)), vumul(0.0f, x25));
    at<float>(fr + 204) = vuadd(vusub(x38, x38), 1.0f);
    const float x39 = at<float>(fr + 196);
    const float x40 = at<float>(fr + 200);
    const float x41 = at<float>(fr + 204);
    const uint32_t p7 = fr + 64;
    const float x42 = at<float>(p7 + 4);
    const float x43 = at<float>(p7 + 8);
    at<float>(fr + 208) = vusub(fin(at<float>(fr + 192)), fin(at<float>(p7)));
    at<float>(fr + 212) = vusub(fin(x39), fin(x42));
    at<float>(fr + 216) = vusub(fin(x40), fin(x43));
    at<float>(fr + 220) = x41;
    const float x44 = fin(at<float>(fr + 208));
    const float x45 = fin(at<float>(fr + 212));
    const float x46 = fin(at<float>(fr + 216));
    const float x47 = at<float>(fr + 220);
    const float x48 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x44, x44)), vumul(1.0f, vumul(x45, x45))), vumul(1.0f, vumul(x46, x46))));
    at<float>(fr + 208) = vumul(x44, x48);
    at<float>(fr + 212) = vumul(x45, x48);
    at<float>(fr + 216) = vumul(x46, x48);
    at<float>(fr + 220) = x47;
    const uint32_t p8 = fr + 64;
    const float x49 = at<float>(p8 + 4);
    const float x50 = at<float>(p8 + 8);
    const float x51 = at<float>(p8 + 12);
    const uint32_t p9 = fr + 80;
    const float x52 = at<float>(p9 + 4);
    const float x53 = at<float>(p9 + 8);
    const float x54 = at<float>(p9 + 12);
    at<float>(fr + 112) = vusub(fin(at<float>(p8)), fin(at<float>(p9)));
    at<float>(fr + 116) = vusub(fin(x49), fin(x52));
    at<float>(fr + 120) = vusub(fin(x50), fin(x53));
    at<float>(fr + 124) = vusub(fin(x51), fin(x54));
    const float x55 = fin(at<float>(fr + 112));
    const float x56 = fin(at<float>(fr + 116));
    const float x57 = fin(at<float>(fr + 120));
    const float x58 = vuadd(vuadd(vumul(1.0f, vumul(x55, x55)), vumul(1.0f, vumul(x56, x56))), vumul(1.0f, vumul(x57, x57)));
    const float x59 = fdiv(1.0f, vusqrt(x58));
    const float x60 = at<float>(fr + 116);
    const float x61 = at<float>(fr + 120);
    const float x62 = at<float>(fr + 124);
    at<float>(fr + 112) = vumul(fin(at<float>(fr + 112)), x59);
    at<float>(fr + 116) = vumul(fin(x60), x59);
    at<float>(fr + 120) = vumul(fin(x61), x59);
    at<float>(fr + 124) = vumul(fin(x62), x59);
    vu.hset(8, w7);
    vu.hset(9, w8);
    vu.hset(10, w9);
    vu.hset(11, w10);
    vu.hset(12, w5);
    vu.hset(13, q2.hi >> 32 | q3.hi >> 32 << 32);
    vu.hset(14, w8);
    vu.hset(15, w10);
    vu.set(31, x58);
    slot::GetQuaternionByAxisDirZY(fr + 128, fr + 112, fr + 208, fr, xd, nd, 0x136d6f8u);
    const float x63 = vuadd(0.0f, 1.0f);
    const float x64 = vuadd(0.0f, 1.0f);
    const float x65 = vuadd(0.0f, 1.0f);
    const float x66 = fin(at<float>(fr + 140));
    const float x67 = vumul(fin(at<float>(fr + 132)), x65);
    const float x68 = vumul(fin(at<float>(fr + 136)), x63);
    const float x69 = vumul(fin(at<float>(fr + 128)), x64);
    const float x70 = vuadd(x67, vumul(0.0f, 0.0f));
    const float x71 = vuadd(x68, vumul(0.0f, 0.0f));
    const float x72 = vuadd(x69, vumul(0.0f, 0.0f));
    const float x73 = vuadd(x67, vumul(x70, x63));
    const float x74 = vuadd(x68, vumul(x71, x64));
    const float x75 = vuadd(x69, vumul(x72, x65));
    const float x76 = vumul(x70, x73);
    const float x77 = vumul(x71, x74);
    const float x78 = vumul(x72, x75);
    const float x79 = vumul(x71, x75);
    const float x80 = vumul(x72, x73);
    const float x81 = vumul(x70, x74);
    const uint32_t p10 = fr;
    at<float>(p10) = vusub(x63, vuadd(vumul(x77, x65), vumul(x76, x63)));
    at<float>(p10 + 4) = vusub(x80, vumul(x74, x66));
    at<float>(p10 + 8) = vuadd(vumul(vuadd(x79, vumul(x73, x66)), x64), vumul(0.0f, 0.0f));
    at<float>(p10 + 12) = 0.0f;
    at<float>(fr + 16) = vuadd(vumul(vuadd(x80, vumul(x74, x66)), x65), vumul(0.0f, 0.0f));
    at<float>(fr + 20) = vusub(x64, vuadd(vumul(x78, x63), vumul(x77, x64)));
    at<float>(fr + 24) = vusub(x81, vumul(x75, x66));
    at<float>(fr + 28) = 0.0f;
    at<float>(fr + 32) = vusub(x79, vumul(x73, x66));
    at<float>(fr + 36) = vuadd(vumul(vuadd(x81, vumul(x75, x66)), x63), vumul(0.0f, 0.0f));
    at<float>(fr + 40) = vusub(x65, vuadd(vumul(x76, x64), vumul(x78, x65)));
    at<float>(fr + 44) = 0.0f;
    const uint32_t p11 = fr + 80;
    const float x82 = at<float>(p11 + 4);
    const float x83 = at<float>(p11 + 8);
    at<float>(fr + 48) = at<float>(p11);
    at<float>(fr + 52) = x82;
    at<float>(fr + 56) = x83;
    at<float>(fr + 60) = 1.0f;
    slot::glLoadMatrixf(fr, fr, xd, nd, 0x136d780u);
    slot::glEnable(3, xd, nd, 0x136d788u);
    slot::glEnable(7, xd, nd, 0x136d790u);
    slot::glEnable(8, xd, nd, 0x136d798u);
    slot::glDisable(0, xd, nd, 0x136d7a0u);
    glBegin(8, fr, xd);
    glBlendFunc(5, 6);
    vu.set(115, x25);
    slot::glEnd(fr, xd, nd, 0x136d7bcu);
    const float x84 = fin(vu.get(115));
    glBegin(5, fr, xd);
    const float x85 = vusub(0.0f, 1.0f);
    const float x86 = vumul(fin(at<float>(fr + 48)), x85);
    const float x87 = vumul(fin(at<float>(fr + 52)), x85);
    const float x88 = vumul(fin(at<float>(fr + 56)), x85);
    const float x89 = vusub(x84, x84);
    q128 q5 = at<q128>(fr);
    q128 q6 = at<q128>(fr + 16);
    q128 q7 = at<q128>(fr + 32);
    const uint64_t w11 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
    const uint64_t w12 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
    const uint64_t w13 = (uint64_t)(uint32_t)q5.lo | q6.lo << 32;
    const uint64_t w14 = q5.lo >> 32 | q6.lo >> 32 << 32;
    const uint64_t w15 = (uint64_t)(uint32_t)q5.hi | q6.hi << 32;
    const uint64_t w16 = (uint64_t)(uint32_t)q7.lo | w11 << 32;
    const uint64_t w17 = q7.lo >> 32 | w11 >> 32 << 32;
    const uint64_t w18 = (uint64_t)(uint32_t)q7.hi | w12 << 32;
    const uint64_t w19 = q7.hi >> 32 | w12 >> 32 << 32;
    const float x90 = asfloat((uint32_t)w13);
    const float x91 = asfloat((uint32_t)(w13 >> 32));
    const float x92 = asfloat((uint32_t)w16);
    const float x93 = asfloat((uint32_t)(w16 >> 32));
    const float x94 = asfloat((uint32_t)w14);
    const float x95 = asfloat((uint32_t)(w14 >> 32));
    const float x96 = asfloat((uint32_t)w17);
    const float x97 = asfloat((uint32_t)(w17 >> 32));
    const float x98 = asfloat((uint32_t)w15);
    const float x99 = asfloat((uint32_t)(w15 >> 32));
    const float x100 = asfloat((uint32_t)w18);
    const float x101 = asfloat((uint32_t)(w18 >> 32));
    const float x102 = vuadd(vuadd(vuadd(vumul(fin(x93), x86), vumul(fin(x97), x87)), vumul(fin(x101), x88)), vumul(1.0f, x89));
    at<float>(fr + 224) = x90;
    at<float>(fr + 228) = x91;
    at<float>(fr + 232) = x92;
    at<float>(fr + 236) = x93;
    at<float>(fr + 240) = x94;
    at<float>(fr + 244) = x95;
    at<float>(fr + 248) = x96;
    at<float>(fr + 252) = x97;
    at<float>(fr + 256) = x98;
    at<float>(fr + 260) = x99;
    at<float>(fr + 264) = x100;
    at<float>(fr + 268) = x101;
    at<float>(fr + 272) = vuadd(vuadd(vuadd(vumul(fin(x90), x86), vumul(fin(x94), x87)), vumul(fin(x98), x88)), vumul(0.0f, x89));
    at<float>(fr + 276) = vuadd(vuadd(vuadd(vumul(fin(x91), x86), vumul(fin(x95), x87)), vumul(fin(x99), x88)), vumul(0.0f, x89));
    at<float>(fr + 280) = vuadd(vuadd(vuadd(vumul(fin(x92), x86), vumul(fin(x96), x87)), vumul(fin(x100), x88)), vumul(0.0f, x89));
    at<float>(fr + 284) = vuadd(vusub(x102, x102), 1.0f);
    const float x103 = fin(at<float>(fr + 64));
    const float x104 = fin(at<float>(fr + 68));
    const float x105 = fin(at<float>(fr + 72));
    const float x106 = fin(at<float>(fr + 76));
    const float x107 = at<float>(fr + 228);
    const float x108 = at<float>(fr + 232);
    const float x109 = at<float>(fr + 236);
    const float x110 = at<float>(fr + 244);
    const float x111 = at<float>(fr + 248);
    const float x112 = at<float>(fr + 252);
    const float x113 = at<float>(fr + 260);
    const float x114 = at<float>(fr + 264);
    const float x115 = at<float>(fr + 268);
    const float x116 = at<float>(fr + 276);
    const float x117 = at<float>(fr + 280);
    const float x118 = at<float>(fr + 284);
    at<float>(fr + 288) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 224)), x103), vumul(fin(at<float>(fr + 240)), x104)), vumul(fin(at<float>(fr + 256)), x105)), vumul(fin(at<float>(fr + 272)), x106));
    at<float>(fr + 292) = vuadd(vuadd(vuadd(vumul(fin(x107), x103), vumul(fin(x110), x104)), vumul(fin(x113), x105)), vumul(fin(x116), x106));
    at<float>(fr + 296) = vuadd(vuadd(vuadd(vumul(fin(x108), x103), vumul(fin(x111), x104)), vumul(fin(x114), x105)), vumul(fin(x117), x106));
    at<float>(fr + 300) = vuadd(vuadd(vuadd(vumul(fin(x109), x103), vumul(fin(x112), x104)), vumul(fin(x115), x105)), vumul(fin(x118), x106));
    vu.hset(8, w16);
    vu.hset(9, w17);
    vu.hset(10, w18);
    vu.hset(11, w19);
    vu.hset(12, w14);
    vu.hset(13, q5.hi >> 32 | q6.hi >> 32 << 32);
    vu.hset(14, w17);
    vu.hset(15, w19);
    float x119{};
    glColor4f(0.7f, 0.7f, 0.7f, 0.0f, x119);
    const float x120 = glVertex3f(x119, -0.01f, 0.0f, 0.0f, fr);
    glVertex3f(x120, 0.01f, 0.0f, 0.0f, fr);
    float x121{};
    glColor4f(0.7f, 0.7f, 0.7f, 1.0f, x121);
    const float x122 = glVertex3f(x121, -0.01f, 0.0f, at<float>(fr + 296), fr);
    glVertex3f(x122, 0.01f, 0.0f, at<float>(fr + 296), fr);
    slot::glEnd(fr, xd, nd, 0x136d908u);
    n1 = slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x136d910u);
    p1->i16_00aa = 0;
    return n1;
}

// gamecore_sub_0136D940 (0x136d940)
void gamecore_sub_0136D940(gptr<S1722> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 160;
    uint32_t nd{};
    float xd{};
    int32_t n2{}, n3{}, n4{}, n5{};
    slot::GetGeometryPointerPosition(fr + 80, n1, fr, xd, nd, 0x136d978u);
    n2 = p1->p_0094;
    p1->f32_00b4 = at<float>(fr + 84);
    slot::SetLayoutObjAccessSwitchThisObjOnly(n2, 1, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x136d990u);
    tick(8);
    SetGeometryPointerNodePosState(fr + 16, p1->p_0094, 0, g::a_001e0f40, g::a_001e0fd0);
    tick(8);
    GetStabYRotQuaternion(fr, p1, fr);
    tick(8);
    n3 = _SCRSetupLWS(at<int32_t>(linked<0x136d9b8u, 0x136d9bcu>()), 0, fr + 80, g::a_001e0f40, 0, fr, xd);
    slot::_SCRStartLWS(n3, -1, 3, 0, fr, xd, nd, 0x136d9e8u);
    n4 = p1->p_0090;
    p1->i16_00a6 = 1;
    p1->i32_004c = -1;
    if (n4 != 0)
    {
        if (p1->i32_009c != 0)
        {
            p1->p_0090 = 0;
            goto L_136da18;
        }
        slot::isysRequestDeleteObj(n4, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x136da14u);
    }
    p1->p_0090 = 0;
L_136da18:;
    p1->i32_009c = 0;
    tick(8);
    n5 = _SCRSetupLWS(at<int32_t>(linked<0x136da18u, 0x136da2cu>()), fr + 16, g::a_001e0fd0, g::a_001e0f40, 0, fr, xd);
    p1->p_0090 = n5;
    slot::_SCRStartLWS(n5, -1, 5, 0, fr, xd, nd, 0x136da50u);
}

// gamecore_sub_0136DA78 (0x136da78)
void gamecore_sub_0136DA78(gptr<S7387> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    float x1 = vu.get(31);
    float x2 = vu.get(41);
    float x3 = vu.get(42);
    const uint32_t fr = sp - 64;
    uint32_t nd{}, p2{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{}, p13{}, p14{}, p15{}, p16{}, p17{}, p18{}, p19{}, p20{}, p21{}, p22{}, p23{}, p24{}, p25{}, p26{}, p27{}, p28{};
    float xd{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{}, x88{}, x89{}, x90{}, x91{}, x92{}, x93{}, x94{}, x95{}, x96{}, x97{}, x98{}, x99{}, x100{}, x101{}, x102{}, x103{}, x104{}, x105{}, x106{}, x107{}, x108{}, x109{}, x110{}, x111{}, x112{}, x113{}, x114{}, x115{}, x116{}, x117{}, x118{}, x119{}, x120{}, x121{}, x122{}, x123{}, x124{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{};
    q128 q1{}, q2{}, q3{}, q4{};
    p2 = slot::GetLayoutClass(p1->p_0094, fr, xd, nd, 0x136daa0u);
    n1 = p1->p_0090;
    if (n1 == 0)
    {
        p3 = slot::GetLayoutClass(p1->p_0094, fr, xd, nd, 0x136dcd0u);
        if (at<int32_t>(p3 + 292) == 0)
        {
            n2 = 0;
            goto L_136df2c;
        }
        n3 = slot::GetLayoutClass(p1->p_0094, fr, xd, nd, 0x136dce8u);
        slot::UpdateLayoutClassPastGeometry(n3, fr, xd, nd, 0x136dcf0u);
        p4 = slot::GetLayoutClass(p1->p_0094, fr, xd, nd, 0x136dcf8u);
        slot::GetGeometryPointerQuaternion(at<int32_t>(p4 + 316), (uint32_t)p1 + 80, fr, xd, nd, 0x136dd08u);
        q1 = at<q128>(at<int32_t>(p4 + 316));
        p1->q_0020 = q1;
        n4 = at<int32_t>(p4 + 308);
        vu.hset(2, q1.hi);
        slot::GetGeometryPointerPosition(n4, (uint32_t)p1 + 80, fr, xd, nd, 0x136dd20u);
        w1 = vu.hget(3);
        p5 = at<int32_t>(p4 + 316);
        x4 = fin(at<float>(p5));
        x5 = fin(at<float>(p5 + 4));
        x6 = fin(at<float>(p5 + 8));
        x7 = fin(at<float>(p5 + 12));
        x8 = fin(p1->f32_0010);
        x9 = fin(p1->f32_0014);
        x10 = fin(p1->f32_0018);
        x11 = fin(p1->f32_001c);
        at<float>(p5) = vuadd(vuadd(vumul(x8, x7), vumul(x4, x11)), vusub(vumul(x9, x6), vumul(x5, x10)));
        at<float>(p5 + 4) = vuadd(vuadd(vumul(x9, x7), vumul(x5, x11)), vusub(vumul(x10, x4), vumul(x6, x8)));
        at<float>(p5 + 8) = vuadd(vuadd(vumul(x10, x7), vumul(x6, x11)), vusub(vumul(x8, x5), vumul(x4, x9)));
        at<float>(p5 + 12) = vusub(vumul(x7, x11), vuadd(vuadd(vumul(x4, x8), vumul(x5, x9)), vumul(x6, x10)));
        p6 = at<int32_t>(p4 + 316);
        x12 = fin(at<float>(p6));
        x13 = fin(at<float>(p6 + 4));
        x14 = fin(at<float>(p6 + 8));
        x15 = fin(at<float>(p6 + 12));
        x16 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x12, x12), vumul(x13, x13)), vumul(x14, x14)), vumul(x15, x15)));
        at<float>(p6) = vumul(x12, x16);
        at<float>(p6 + 4) = vumul(x13, x16);
        at<float>(p6 + 8) = vumul(x14, x16);
        at<float>(p6 + 12) = vumul(x15, x16);
        p7 = at<int32_t>(p4 + 316);
        x17 = fin(at<float>(p7));
        x18 = fin(at<float>(p7 + 4));
        x19 = fin(at<float>(p7 + 8));
        x20 = fin(at<float>(p7 + 12));
        x1 = vumul(x17, x20);
        x21 = vuadd(1.0f, 1.0f);
        at<float>(fr) = vumul(vusub(vumul(x19, x17), vumul(x20, x18)), x21);
        at<float>(fr + 4) = vumul(vuadd(vumul(x19, x18), x1), x21);
        at<float>(fr + 8) = vuadd(vumul(vusub(vusub(0.0f, vumul(x17, x17)), vumul(x18, x18)), x21), 1.0f);
        at<float>(fr + 12) = vusub(1.0f, 1.0f);
        if (p1->i32_0048 == 5)
        {
            x22 = at<float>(fr + 4);
            x23 = at<float>(fr + 8);
            x24 = at<float>(fr + 12);
            at<float>(fr) = vumul(fin(at<float>(fr)), -0.5f);
            at<float>(fr + 4) = vumul(fin(x22), -0.5f);
            at<float>(fr + 8) = vumul(fin(x23), -0.5f);
            at<float>(fr + 12) = x24;
            n5 = at<int32_t>(p4 + 308);
        }
        else
        {
            x25 = at<float>(fr + 4);
            x26 = at<float>(fr + 8);
            x27 = at<float>(fr + 12);
            at<float>(fr) = vumul(fin(at<float>(fr)), -0.5f);
            at<float>(fr + 4) = vumul(fin(x25), -0.5f);
            at<float>(fr + 8) = vumul(fin(x26), -0.5f);
            at<float>(fr + 12) = x27;
            n5 = at<int32_t>(p4 + 308);
        }
        x28 = at<float>(n5 + 4);
        x29 = at<float>(n5 + 8);
        x30 = at<float>(n5 + 12);
        p8 = fr;
        x31 = at<float>(p8 + 4);
        x32 = at<float>(p8 + 8);
        at<float>(n5) = vuadd(fin(at<float>(n5)), fin(at<float>(p8)));
        at<float>(n5 + 4) = vuadd(fin(x28), fin(x31));
        at<float>(n5 + 8) = vuadd(fin(x29), fin(x32));
        at<float>(n5 + 12) = x30;
        p9 = at<int32_t>(p2 + 316);
        x33 = vuadd(0.0f, 1.0f);
        x34 = vuadd(0.0f, 1.0f);
        x35 = vuadd(0.0f, 1.0f);
        x36 = fin(at<float>(p9 + 12));
        x37 = vumul(fin(at<float>(p9 + 4)), x35);
        x38 = vumul(fin(at<float>(p9 + 8)), x33);
        x39 = vumul(fin(at<float>(p9)), x34);
        x40 = vuadd(x37, vumul(0.0f, 0.0f));
        x41 = vuadd(x38, vumul(0.0f, 0.0f));
        x42 = vuadd(x39, vumul(0.0f, 0.0f));
        x43 = vuadd(x37, vumul(x40, x33));
        x2 = vuadd(x38, vumul(x41, x34));
        x3 = vuadd(x39, vumul(x42, x35));
        x44 = vumul(x40, x43);
        x45 = vumul(x41, x2);
        x46 = vumul(x42, x3);
        x47 = vumul(x41, x3);
        x48 = vumul(x42, x43);
        x49 = vumul(x40, x2);
        p10 = at<int32_t>(p2 + 344);
        x50 = vusub(x33, vuadd(vumul(x45, x35), vumul(x44, x33)));
        x51 = vusub(x48, vumul(x2, x36));
        x52 = vuadd(vumul(vuadd(x47, vumul(x43, x36)), x34), vumul(0.0f, 0.0f));
        x53 = vuadd(vumul(vuadd(x48, vumul(x2, x36)), x35), vumul(0.0f, 0.0f));
        x54 = vusub(x34, vuadd(vumul(x46, x33), vumul(x45, x34)));
        x55 = vusub(x49, vumul(x3, x36));
        x56 = vusub(x47, vumul(x43, x36));
        x57 = vuadd(vumul(vuadd(x49, vumul(x3, x36)), x33), vumul(0.0f, 0.0f));
        x58 = vusub(x35, vuadd(vumul(x44, x34), vumul(x46, x35)));
        n6 = at<int32_t>(p2 + 308);
        x59 = vumul(x18, x20);
    }
    else
    {
        p11 = slot::GetLayoutClass(n1, fr, xd, nd, 0x136dab4u);
        if (at<int32_t>(p11 + 292) == 0)
        {
            n2 = 0;
            goto L_136df2c;
        }
        n7 = p1->p_0094;
        if (p1->i32_009c != 0)
        {
            slot::SetLayoutObjAccessSwitchThisObjOnly(n7, 1, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x136dad4u);
            n8 = p1->p_0090;
            if (n8 == 0)
                p1->p_0090 = 0;
            else if (p1->i32_009c != 0)
                p1->p_0090 = 0;
            else
            {
                slot::isysRequestDeleteObj(n8, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x136daf4u);
                p1->p_0090 = 0;
            }
            p1->i32_009c = 0;
            n7 = p1->p_0094;
        }
        n9 = slot::GetLayoutClass(n7, fr, xd, nd, 0x136db08u);
        slot::UpdateLayoutClassPastGeometry(n9, fr, xd, nd, 0x136db10u);
        p12 = slot::GetLayoutClass(p1->p_0094, fr, xd, nd, 0x136db18u);
        slot::GetGeometryPointerQuaternion(at<int32_t>(p12 + 316), (uint32_t)p1 + 80, fr, xd, nd, 0x136db28u);
        q2 = at<q128>(at<int32_t>(p12 + 316));
        p1->q_0020 = q2;
        n10 = at<int32_t>(p12 + 308);
        vu.hset(2, q2.hi);
        slot::GetGeometryPointerPosition(n10, (uint32_t)p1 + 80, fr, xd, nd, 0x136db40u);
        p13 = at<int32_t>(p12 + 316);
        x60 = fin(at<float>(p13));
        x61 = fin(at<float>(p13 + 4));
        x62 = fin(at<float>(p13 + 8));
        x63 = fin(at<float>(p13 + 12));
        x64 = fin(p1->f32_0010);
        x65 = fin(p1->f32_0014);
        x66 = fin(p1->f32_0018);
        x67 = fin(p1->f32_001c);
        at<float>(p13) = vuadd(vuadd(vumul(x64, x63), vumul(x60, x67)), vusub(vumul(x65, x62), vumul(x61, x66)));
        at<float>(p13 + 4) = vuadd(vuadd(vumul(x65, x63), vumul(x61, x67)), vusub(vumul(x66, x60), vumul(x62, x64)));
        at<float>(p13 + 8) = vuadd(vuadd(vumul(x66, x63), vumul(x62, x67)), vusub(vumul(x64, x61), vumul(x60, x65)));
        at<float>(p13 + 12) = vusub(vumul(x63, x67), vuadd(vuadd(vumul(x60, x64), vumul(x61, x65)), vumul(x62, x66)));
        p14 = at<int32_t>(p12 + 316);
        x68 = fin(at<float>(p14));
        x69 = fin(at<float>(p14 + 4));
        x70 = fin(at<float>(p14 + 8));
        x71 = fin(at<float>(p14 + 12));
        x72 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x68, x68), vumul(x69, x69)), vumul(x70, x70)), vumul(x71, x71)));
        at<float>(p14) = vumul(x68, x72);
        at<float>(p14 + 4) = vumul(x69, x72);
        at<float>(p14 + 8) = vumul(x70, x72);
        at<float>(p14 + 12) = vumul(x71, x72);
        p15 = at<int32_t>(p12 + 316);
        x73 = fin(at<float>(p15));
        x74 = fin(at<float>(p15 + 4));
        x75 = fin(at<float>(p15 + 8));
        x76 = fin(at<float>(p15 + 12));
        x77 = vumul(x73, x76);
        x78 = vuadd(1.0f, 1.0f);
        p16 = fr;
        at<float>(p16) = vumul(vusub(vumul(x75, x73), vumul(x76, x74)), x78);
        at<float>(p16 + 4) = vumul(vuadd(vumul(x75, x74), x77), x78);
        at<float>(p16 + 8) = vuadd(vumul(vusub(vusub(0.0f, vumul(x73, x73)), vumul(x74, x74)), x78), 1.0f);
        at<float>(p16 + 12) = vusub(1.0f, 1.0f);
        if (p1->i32_0048 == 5)
        {
            p17 = fr;
            x79 = at<float>(p17 + 4);
            x80 = at<float>(p17 + 8);
            x81 = at<float>(p17 + 12);
            p18 = fr;
            at<float>(p18) = vumul(fin(at<float>(p17)), -0.5f);
            at<float>(p18 + 4) = vumul(fin(x79), -0.5f);
            at<float>(p18 + 8) = vumul(fin(x80), -0.5f);
            at<float>(p18 + 12) = x81;
            n11 = at<int32_t>(p12 + 308);
        }
        else
        {
            p19 = fr;
            x82 = at<float>(p19 + 4);
            x83 = at<float>(p19 + 8);
            x84 = at<float>(p19 + 12);
            p20 = fr;
            at<float>(p20) = vumul(fin(at<float>(p19)), -0.5f);
            at<float>(p20 + 4) = vumul(fin(x82), -0.5f);
            at<float>(p20 + 8) = vumul(fin(x83), -0.5f);
            at<float>(p20 + 12) = x84;
            n11 = at<int32_t>(p12 + 308);
        }
        x85 = at<float>(n11 + 4);
        x86 = at<float>(n11 + 8);
        x87 = at<float>(n11 + 12);
        p21 = fr;
        x88 = at<float>(p21 + 4);
        x89 = at<float>(p21 + 8);
        at<float>(n11) = vuadd(fin(at<float>(n11)), fin(at<float>(p21)));
        at<float>(n11 + 4) = vuadd(fin(x85), fin(x88));
        at<float>(n11 + 8) = vuadd(fin(x86), fin(x89));
        at<float>(n11 + 12) = x87;
        n12 = p1->p_0094;
        vu.set(31, x77);
        vu.set(35, vumul(x74, x76));
        slot::ParentLayoutObj(n12, (uint32_t)p1 + 80, fr, xd, nd, 0x136dc54u);
        x1 = vu.get(31);
        x59 = vu.get(35);
        w1 = vu.hget(3);
        p22 = at<int32_t>(p2 + 316);
        x90 = vuadd(0.0f, 1.0f);
        x91 = vuadd(0.0f, 1.0f);
        x92 = vuadd(0.0f, 1.0f);
        x93 = fin(at<float>(p22 + 12));
        x94 = vumul(fin(at<float>(p22 + 4)), x92);
        x95 = vumul(fin(at<float>(p22 + 8)), x90);
        x96 = vumul(fin(at<float>(p22)), x91);
        x97 = vuadd(x94, vumul(0.0f, 0.0f));
        x98 = vuadd(x95, vumul(0.0f, 0.0f));
        x99 = vuadd(x96, vumul(0.0f, 0.0f));
        x100 = vuadd(x94, vumul(x97, x90));
        x2 = vuadd(x95, vumul(x98, x91));
        x3 = vuadd(x96, vumul(x99, x92));
        x101 = vumul(x97, x100);
        x102 = vumul(x98, x2);
        x103 = vumul(x99, x3);
        x104 = vumul(x98, x3);
        x105 = vumul(x99, x100);
        x106 = vumul(x97, x2);
        p10 = at<int32_t>(p2 + 344);
        x50 = vusub(x90, vuadd(vumul(x102, x92), vumul(x101, x90)));
        x51 = vusub(x105, vumul(x2, x93));
        x52 = vuadd(vumul(vuadd(x104, vumul(x100, x93)), x91), vumul(0.0f, 0.0f));
        x53 = vuadd(vumul(vuadd(x105, vumul(x2, x93)), x92), vumul(0.0f, 0.0f));
        x54 = vusub(x91, vuadd(vumul(x103, x90), vumul(x102, x91)));
        x55 = vusub(x106, vumul(x3, x93));
        x56 = vusub(x104, vumul(x100, x93));
        x57 = vuadd(vumul(vuadd(x106, vumul(x3, x93)), x90), vumul(0.0f, 0.0f));
        x58 = vusub(x92, vuadd(vumul(x101, x91), vumul(x103, x92)));
        n6 = at<int32_t>(p2 + 308);
    }
    at<float>(p10) = x50;
    at<float>(p10 + 4) = x51;
    at<float>(p10 + 8) = x52;
    at<float>(p10 + 12) = 0.0f;
    at<float>(p10 + 16) = x53;
    at<float>(p10 + 20) = x54;
    at<float>(p10 + 24) = x55;
    at<float>(p10 + 28) = 0.0f;
    at<float>(p10 + 32) = x56;
    at<float>(p10 + 36) = x57;
    at<float>(p10 + 40) = x58;
    at<float>(p10 + 44) = 0.0f;
    x107 = at<float>(n6 + 4);
    x108 = at<float>(n6 + 8);
    at<float>(p10 + 48) = at<float>(n6);
    at<float>(p10 + 52) = x107;
    at<float>(p10 + 56) = x108;
    at<float>(p10 + 60) = 1.0f;
    p23 = slot::GetLayoutClass(p1->p_0094, fr, xd, nd, 0x136deb4u);
    vu.set(35, x59);
    slot::UpdateLayoutClassGeometry(p23, fr, xd, nd, 0x136dec0u);
    if (fin(g::f32_014657d0) == 0.0f)
    {
        q3 = g::q_001e0f90;
        at<q128>(p23 + 48) = q3;
        n2 = 1;
        w1 = q3.hi;
    }
    else
    {
        p24 = at<int32_t>(p23 + 312);
        p25 = at<int32_t>(p23 + 308);
        x109 = at<float>(p25 + 4);
        x110 = at<float>(p25 + 8);
        x111 = at<float>(p24 + 4);
        x112 = at<float>(p24 + 8);
        x1 = vusub(fin(at<float>(p25 + 12)), fin(at<float>(p24 + 12)));
        at<float>(p23 + 48) = vusub(fin(at<float>(p25)), fin(at<float>(p24)));
        at<float>(p23 + 52) = vusub(fin(x109), fin(x111));
        at<float>(p23 + 56) = vusub(fin(x110), fin(x112));
        at<float>(p23 + 60) = x1;
        x113 = fin(g::f32_014657d4);
        x114 = at<float>(p23 + 52);
        x115 = at<float>(p23 + 56);
        x116 = at<float>(p23 + 60);
        at<float>(p23 + 48) = vumul(fin(at<float>(p23 + 48)), x113);
        at<float>(p23 + 52) = vumul(fin(x114), x113);
        at<float>(p23 + 56) = vumul(fin(x115), x113);
        at<float>(p23 + 60) = x116;
        n2 = 1;
    }
L_136df2c:;
    if (n2 == 0)
    {
        n13 = p1->p_0094;
        vu.hset(3, w1);
        n14 = slot::GetLayoutClass(n13, fr, xd, nd, 0x136df3cu);
        slot::UpdateLayoutClassPastGeometry(n14, fr, xd, nd, 0x136df44u);
        p26 = slot::GetLayoutClass(p1->p_0094, fr, xd, nd, 0x136df4cu);
        slot::UpdateLayoutClassGeometry(p26, fr, xd, nd, 0x136df58u);
        if (fin(g::f32_014657d0) == 0.0f)
        {
            q4 = g::q_001e0f90;
            at<q128>(p26 + 48) = q4;
            w1 = q4.hi;
        }
        else
        {
            p27 = at<int32_t>(p26 + 312);
            p28 = at<int32_t>(p26 + 308);
            x117 = at<float>(p28 + 4);
            x118 = at<float>(p28 + 8);
            x119 = at<float>(p27 + 4);
            x120 = at<float>(p27 + 8);
            x1 = vusub(fin(at<float>(p28 + 12)), fin(at<float>(p27 + 12)));
            at<float>(p26 + 48) = vusub(fin(at<float>(p28)), fin(at<float>(p27)));
            at<float>(p26 + 52) = vusub(fin(x117), fin(x119));
            at<float>(p26 + 56) = vusub(fin(x118), fin(x120));
            at<float>(p26 + 60) = x1;
            x121 = fin(g::f32_014657d4);
            x122 = at<float>(p26 + 52);
            x123 = at<float>(p26 + 56);
            x124 = at<float>(p26 + 60);
            at<float>(p26 + 48) = vumul(fin(at<float>(p26 + 48)), x121);
            at<float>(p26 + 52) = vumul(fin(x122), x121);
            at<float>(p26 + 56) = vumul(fin(x123), x121);
            at<float>(p26 + 60) = x124;
        }
    }
    vu.set(31, x1);
    vu.set(41, x2);
    vu.set(42, x3);
    vu.hset(3, w1);
}

// arrowFilter (0x136dfe0)
int32_t arrowFilter(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetCollisionDBAttributeAdr(n1, fr, xd, nd, 0x136dff0u);
    const uint64_t w1 = at<uint64_t>(n2);
    const uint64_t w2 = w1 & 0x7c000000ull;
    const uint64_t w3 = w1 & 0xf80000000ull;
    if (w2 != 0x4000000ull && w2 != 0x64000000ull && w2 != 0x68000000ull && w2 != 0x6c000000ull)
    {
        if (w2 == 0x24000000ull || w3 == 0x200000000ull || w3 == 0xb80000000ull || w3 == 0x300000000ull || w3 == 0x500000000ull || w3 == 0x380000000ull || w3 == 0x280000000ull)
            return 0;
        if ((w1 & 0x3c0000000000ull) != 0x80000000000ull)
            return 1;
    }
    return 0;
}

// getSoundBowPos (0x136e0c0)
int32_t getSoundBowPos(gptr<S7396> p1, gptr<S7397> p2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    float x1 = vu.get(21);
    float x2 = vu.get(22);
    float x3 = vu.get(23);
    float x4 = vu.get(31);
    const uint32_t fr = sp - 64;
    uint32_t nd{}, p3{}, p4{}, p5{};
    float xd{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{};
    int32_t n1{}, n2{}, n3{}, n4{};
    q128 q1{};
    slot::isysGetThisSubThread(xd, nd, 0x136e0f0u);
    n1 = g::i32_011e56d4;
    x5 = g::f32_014683c4;
    if (n1 != 0)
    {
        p3 = n1;
        for (;;)
        {
            n2 = at<int32_t>(p3 + 148);
            vu.hset(2, w1);
            p4 = slot::GetLayoutClass(n2, fr, xd, nd, 0x136e110u);
            n3 = at<int32_t>(p3 + 192);
            if (at<int32_t>(p3 + 72) == 6)
            {
                if (at<int16_t>(p3 + 160) != 0)
                    goto L_136e16c;
                p5 = at<int32_t>(p4 + 308);
                x1 = at<float>(p5 + 4);
                x2 = at<float>(p5 + 8);
                x3 = at<float>(p5 + 12);
                x6 = vusub(fin(at<float>(p5)), fin(p2->f32_0000));
                x7 = vusub(fin(x1), fin(p2->f32_0004));
                x8 = vusub(fin(x2), fin(p2->f32_0008));
                x4 = vusub(fin(x3), fin(p2->f32_000c));
                x9 = vumul(x7, x7);
                x10 = vumul(x8, x8);
                x11 = asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x6, x6), x9), x10)) | 0));
                if (fin(x11) >= fin(x5))
                {
                    w1 = (uint64_t)(uint32_t)asint(x10) | sx64(asint(x4)) << 32;
                    goto L_136e16c;
                }
                q1 = at<q128>(p5);
                p1->q_0000 = q1;
                w1 = q1.hi;
                x5 = x11;
            }
L_136e16c:;
            if (n3 == 0)
                break;
            p3 = n3;
        }
    }
    n4 = fin(x5) == fin(g::f32_014683c4) ? 0 : 1;
    vu.set(21, x1);
    vu.set(22, x2);
    vu.set(23, x3);
    vu.set(31, x4);
    vu.hset(2, w1);
    return n4;
}

// existSoundBow (0x136e1b0)
int32_t existSoundBow()
{
    uint32_t nd{};
    float xd{};
    slot::isysGetThisSubThread(xd, nd, 0x136e1c0u);
    uint32_t p1 = g::i32_011e56d4;
    if (p1 == 0)
        return 0;
    int32_t n2 = at<int32_t>(p1 + 72);
    for (;;)
    {
        const uint32_t p2 = at<int32_t>(p1 + 192);
        if (n2 == 6 && at<int16_t>(p1 + 160) == 0)
            return 1;
        if (p2 == 0)
            break;
        n2 = at<int32_t>(p2 + 72);
        p1 = p2;
    }
    return 0;
}

// chkNearStickArrow (0x136e218)
int32_t chkNearStickArrow(gptr<S7398> p1, gptr<S7399> p2, float x1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(3));
    float x2 = vu.get(21);
    float x3 = vu.get(22);
    float x4 = vu.get(23);
    float x5 = vu.get(31);
    const uint32_t fr = sp - 80;
    float x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{};
    uint32_t nd{}, p3{}, p4{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{};
    q128 q1{};
    x6 = fin(x1);
    x7 = x6 * x6;
    slot::isysGetThisSubThread(x8, nd, 0x136e254u);
    n1 = g::i32_011e56d4;
    if (n1 != 0)
    {
        p3 = n1;
        for (;;)
        {
            n2 = at<int32_t>(p3 + 148);
            vu.hset(2, w1);
            vu.hset(3, w2);
            p4 = slot::GetLayoutClass(n2, fr, x8, nd, 0x136e280u);
            n3 = at<int32_t>(p3 + 192);
            n4 = at<uint16_t>(p3 + 160);
            n5 = (int16_t)n4;
            if ((uint32_t)(n4 - 1) >= 2u)
            {
                if (n5 == 4)
                {
                    n6 = at<int32_t>(p4 + 308);
                    goto L_136e2bc;
                }
                if (n5 == 5)
                {
                    n6 = at<int32_t>(p4 + 308);
                    goto L_136e2bc;
                }
                if (n5 != 6)
                    goto L_136e308;
            }
            n6 = at<int32_t>(p4 + 308);
L_136e2bc:;
            x2 = at<float>(n6 + 4);
            x3 = at<float>(n6 + 8);
            x4 = at<float>(n6 + 12);
            x9 = vusub(fin(at<float>(n6)), fin(p2->f32_0000));
            x10 = vusub(fin(x2), fin(p2->f32_0004));
            x11 = vusub(fin(x3), fin(p2->f32_0008));
            x5 = vusub(fin(x4), fin(p2->f32_000c));
            x12 = vumul(x10, x10);
            x13 = vumul(x11, x11);
            w1 = (uint64_t)(uint32_t)asint(x13) | sx64(asint(x5)) << 32;
            x8 = asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x9, x9), x12), x13)) | 0));
            if (fin(x8) < x7)
            {
                x8 = at<float>(p3 + 152);
                if (fin(x8) <= 0.5f)
                    break;
            }
L_136e308:;
            if (n3 == 0)
                goto L_136e310;
            p3 = n3;
        }
        q1 = at<q128>(n6);
        p1->q_0000 = q1;
        w2 = q1.hi;
        n7 = 1;
        goto L_136e314;
    }
L_136e310:;
    n7 = 0;
L_136e314:;
    vu.set(21, x2);
    vu.set(22, x3);
    vu.set(23, x4);
    vu.set(31, x5);
    vu.hset(2, w1);
    vu.hset(3, w2);
    r_f0 = x8;
    return n7;
}

// allArrowRelease (0x136e340)
void allArrowRelease(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n8 = g::i32_011e56d4;
    if (n8 == 0)
        return;
    uint32_t p1 = n8;
    for (;;)
    {
        tick(32);
        const int32_t n9 = at<int32_t>(p1 + 192);
        tick(8);
        gamecore_sub_0136B5F8(p1, n1, n2, n3, n4, n5, n6, n7, x1, x2, x3, x4, x5, x6, x7, x8, fr);
        if (n9 == 0)
            return;
        p1 = n9;
    }
}

// arrowObjThrustParent (0x136e380)
void arrowObjThrustParent(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t p1{}, p2{}, p3{}, nd{};
    int32_t n2{}, n3{}, n4{};
    float xd{};
    p1 = g::i32_011e56d4;
    if (p1 != 0)
    {
        n2 = at<int32_t>(p1 + 148);
        for (;;)
        {
            p2 = at<int32_t>(p1 + 192);
            p3 = slot::GetLayoutClass(n2, fr, xd, nd, 0x136e3d0u);
            if (at<int32_t>(p3 + 292) != 0)
            {
                n3 = slot::GetGeometryPointerObject(p3 + 192, xd, nd, 0x136e3e4u);
                if (n1 == n3)
                {
                    n4 = at<int16_t>(p1 + 160);
                    if (n4 == 2)
                        break;
                    if (n4 != 5)
                        goto L_136e414;
                    at<float>(p1 + 152) = 1.8e+02f;
L_136e404:;
                    return;
                }
            }
L_136e414:;
            if (p2 == 0)
                goto L_136e41c;
            p1 = p2;
            n2 = at<int32_t>(p2 + 148);
        }
        at<float>(p1 + 152) = 1.8e+02f;
        goto L_136e404;
    }
L_136e41c:;
}

// getArrowObjParent (0x136e448)
int32_t getArrowObjParent(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t p1{}, p2{}, p3{}, nd{};
    int32_t n3{}, n2{}, n4{}, n5{};
    float xd{};
    p1 = g::i32_011e56d4;
    if (p1 == 0)
        return 0;
    n3 = at<int32_t>(p1 + 148);
    n2 = 0;
    for (;;)
    {
        p2 = at<int32_t>(p1 + 192);
        p3 = slot::GetLayoutClass(n3, fr, xd, nd, 0x136e490u);
        if (at<int32_t>(p3 + 292) != 0)
        {
            n4 = slot::GetGeometryPointerObject(p3 + 192, xd, nd, 0x136e4a4u);
            if (n1 != n4)
                goto L_136e4c8;
            n5 = at<int16_t>(p1 + 160);
            if (n5 == 2)
                n2 += 1;
            else
            {
                if (n5 != 5)
                    goto L_136e4c8;
                n2 += 1;
            }
        }
L_136e4c8:;
        if (p2 == 0)
            return n2;
        p1 = p2;
        n3 = at<int32_t>(p2 + 148);
    }
}

// gamecore_sub_0136E508 (0x136e508)
void gamecore_sub_0136E508(int32_t n1, gptr<S7410> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x136e524u);
    const float x1 = fin(p1->f32_0030);
    const float x2 = fin(p1->f32_0034);
    const float x3 = fin(p1->f32_0038);
    const float x4 = p1->f32_003c;
    const float x5 = vuadd(vuadd(vumul(1.0f, vumul(x1, x1)), vumul(1.0f, vumul(x2, x2))), vumul(1.0f, vumul(x3, x3)));
    const float x6 = vursqrt(1.0f, x5);
    at<float>(fr) = vumul(x1, x6);
    at<float>(fr + 4) = vumul(x2, x6);
    at<float>(fr + 8) = vumul(x3, x6);
    at<float>(fr + 12) = x4;
    const int32_t n2 = at<int32_t>(p2 + 316);
    vu.set(31, x5);
    slot::GetQuaternionByAxisDirZY(n2, fr, g::a_001e0fb0, fr, xd, nd, 0x136e560u);
    const uint32_t p3 = at<int32_t>(p2 + 344);
    const uint32_t p4 = at<int32_t>(p2 + 308);
    const uint32_t p5 = at<int32_t>(p2 + 316);
    const float x7 = vuadd(0.0f, 1.0f);
    const float x8 = vuadd(0.0f, 1.0f);
    const float x9 = vuadd(0.0f, 1.0f);
    const float x10 = fin(at<float>(p5 + 12));
    const float x11 = vumul(fin(at<float>(p5 + 4)), x9);
    const float x12 = vumul(fin(at<float>(p5 + 8)), x7);
    const float x13 = vumul(fin(at<float>(p5)), x8);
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
    at<float>(p3) = vusub(x7, vuadd(vumul(x21, x9), vumul(x20, x7)));
    at<float>(p3 + 4) = vusub(x24, vumul(x18, x10));
    at<float>(p3 + 8) = vuadd(vumul(vuadd(x23, vumul(x17, x10)), x8), vumul(0.0f, 0.0f));
    at<float>(p3 + 12) = 0.0f;
    at<float>(p3 + 16) = vuadd(vumul(vuadd(x24, vumul(x18, x10)), x9), vumul(0.0f, 0.0f));
    at<float>(p3 + 20) = vusub(x8, vuadd(vumul(x22, x7), vumul(x21, x8)));
    at<float>(p3 + 24) = vusub(x25, vumul(x19, x10));
    at<float>(p3 + 28) = 0.0f;
    at<float>(p3 + 32) = vusub(x23, vumul(x17, x10));
    at<float>(p3 + 36) = vuadd(vumul(vuadd(x25, vumul(x19, x10)), x7), vumul(0.0f, 0.0f));
    at<float>(p3 + 40) = vusub(x9, vuadd(vumul(x20, x8), vumul(x22, x9)));
    at<float>(p3 + 44) = 0.0f;
    const float x26 = at<float>(p4 + 4);
    const float x27 = at<float>(p4 + 8);
    at<float>(p3 + 48) = at<float>(p4);
    at<float>(p3 + 52) = x26;
    at<float>(p3 + 56) = x27;
    at<float>(p3 + 60) = 1.0f;
    vu.set(41, x18);
    vu.set(42, x19);
}

// gamecore_sub_0136E5F8 (0x136e5f8)
void gamecore_sub_0136E5F8(uint32_t p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::GetLayoutClass(at<int32_t>(p1 + 148), fr, xd, nd, 0x136e608u);
    slot::UpdateLayoutClassPastGeometry(n1, sp, xd, nd, 0x0u);
}

// gamecore_sub_0136E618 (0x136e618)
void gamecore_sub_0136E618(uint32_t p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    float x1 = vu.get(31);
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetLayoutClass(at<int32_t>(p1 + 148), fr, xd, nd, 0x136e62cu);
    slot::UpdateLayoutClassGeometry(p2, fr, xd, nd, 0x136e638u);
    if (fin(g::f32_014657d0) == 0.0f)
    {
        q128 q1 = g::q_001e0f90;
        at<q128>(p2 + 48) = q1;
        w1 = q1.hi;
    }
    else
    {
        const uint32_t p3 = at<int32_t>(p2 + 312);
        const uint32_t p4 = at<int32_t>(p2 + 308);
        const float x2 = at<float>(p4 + 4);
        const float x3 = at<float>(p4 + 8);
        const float x4 = at<float>(p3 + 4);
        const float x5 = at<float>(p3 + 8);
        x1 = vusub(fin(at<float>(p4 + 12)), fin(at<float>(p3 + 12)));
        at<float>(p2 + 48) = vusub(fin(at<float>(p4)), fin(at<float>(p3)));
        at<float>(p2 + 52) = vusub(fin(x2), fin(x4));
        at<float>(p2 + 56) = vusub(fin(x3), fin(x5));
        at<float>(p2 + 60) = x1;
        const float x6 = fin(g::f32_014657d4);
        const float x7 = at<float>(p2 + 52);
        const float x8 = at<float>(p2 + 56);
        const float x9 = at<float>(p2 + 60);
        at<float>(p2 + 48) = vumul(fin(at<float>(p2 + 48)), x6);
        at<float>(p2 + 52) = vumul(fin(x7), x6);
        at<float>(p2 + 56) = vumul(fin(x8), x6);
        at<float>(p2 + 60) = x9;
    }
    vu.set(31, x1);
    vu.hset(2, w1);
}

// gamecore_sub_0136E6B0 (0x136e6b0)
int32_t gamecore_sub_0136E6B0(int32_t n1, gptr<S4782> p1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    tick(8);
    const int32_t n8 = ClipCollisionVariableXZSurface(fr, p1, n2, n3, n4, n5, n6, n7, fr);
    if (n8 == 0)
        return n8;
    uint32_t nd{};
    float xd{};
    slot::CopyGeometryPointer(n1, fr, xd, nd, 0x136e6dcu);
    return 1;
}

// gamecore_sub_0136E6F0 (0x136e6f0)
void gamecore_sub_0136E6F0(gptr<S1105> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    p1->p_0098 = 0;
    uint32_t nd{};
    float xd{};
    slot::SetLayoutObjAccessSwitchThisObjOnly(p1->p_0094, 0, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x136e710u);
    const int32_t n7 = p1->i32_004c;
    if (n7 == 1)
    {
        const int32_t n8 = p1->i32_0048;
        if (n8 == 4 || n8 == 6)
            p1->i16_00a0 = 2;
        else if (n8 != 7)
        {
            if (n8 == 5)
                p1->i16_00a0 = n8;
        }
        else
            p1->i16_00a0 = 4;
    }
    else
    {
        if (n7 >= 2)
        {
            if (n7 != 2)
                return;
        }
        else if (n7 != 0)
            return;
        p1->i16_00a0 = 1;
    }
}

// nico_birdBossStart (0x136e7b0)
void nico_birdBossStart(uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x136e7d0u);
    tick(8);
    const int32_t n2 = SCRGetSizeOfBossWork(n1);
    const int32_t n3 = slot::iosCreatePartition(g::a_001e0c88, n2 + 16915, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x136e7ecu);
    const uint32_t p1 = slot::GetScriptCharacterClass(n1, xd, nd, 0x136e7f8u);
    at<int32_t>(p1 + 4604) = n3;
    tick(8);
    CharaCtrlResetCtrlStatus(n1, fr);
    slot::CharaCtrlResetAllScriptCtrlStatus(n1, fr, xd, nd, 0x136e80cu);
    const uint32_t p2 = slot::GetScriptCharacterClass(n1, xd, nd, 0x136e814u);
    tick(8);
    const uint32_t p3 = _SCRMallocAlign(n3, 16864, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    at<int32_t>(p2 + 4608) = p3;
    tick(8);
    const int32_t n4 = SCRCharaInitBossWork(n3, n1, fr, xd);
    at<int32_t>(p3) = n4;
    tick(8);
    SetScriptCharacterObjReleaseCallBackFunc(n1, g::a_01378778, n4);
    tick(8);
    CharaCtrlResetCtrlStatus(n1, fr);
    const uint32_t p4 = slot::GetScriptClass(n1, fr, xd, nd, 0x136e864u);
    slot::initScriptDataSystem(n1, at<int32_t>(p4 + 72), fr, xd, nd, 0x136e870u);
    tick(8);
    setReductionCosUserPathWork(p3 + 16, 2.094395f);
    at<int32_t>(p3 + 16820) = 0;
    at<int32_t>(p3 + 16824) = 0;
    at<float>(p3 + 16832) = 0.0f;
    at<float>(p3 + 16836) = 0.0f;
    at<float>(p3 + 16840) = 0.0f;
    at<float>(p3 + 16844) = 1.0f;
    at<int32_t>(p3 + 16852) = 0;
    at<int32_t>(p3 + 16856) = 0;
    slot::isysJumpSubThread(g::a_0136eac8, p3, sp, xd, nd, 0x0u);
}

// SCRFuncBirdSetAttainPosForPathData (0x136e8c8)
int32_t SCRFuncBirdSetAttainPosForPathData(int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const uint32_t fr = sp - 160;
    uint32_t nd{}, p1{}, p2{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{}, p13{}, p14{}, p15{}, p16{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{};
    int32_t n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{};
    uint64_t w2{};
    n4 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x136e904u);
    p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x136e910u);
    p2 = getPathInfo(n4 + 16);
    n5 = getPointDataFromEvent(n4 + 16, n2, fr + 16);
    at<int32_t>(fr) = n5;
    n6 = getPointDataFromEvent(n4 + 16, n3, fr + 20);
    n7 = at<int32_t>(fr);
    at<int32_t>(fr + 4) = n6;
    if (n7 != 0)
    {
        if (n6 != 0)
        {
            n8 = 0;
            p3 = fr;
            for (;;)
            {
                n9 = at<int32_t>(p2 + 4);
                p4 = fr + 16 + (n8 << 2);
                n10 = at<int32_t>(p4);
                vu.hset(2, w1);
                n11 = getConnectLineArray(n9, n10);
                p5 = getLineData(at<int32_t>(p2 + 8), at<int16_t>(n11));
                if (p5 == 0)
                {
                    n6 = p5;
                    vu.hset(2, w1);
                    return n6;
                }
                n12 = at<int16_t>(p5);
                if (at<int32_t>(p4) == n12)
                    n12 = at<int16_t>(p5 + 2);
                n13 = getPointData(at<int32_t>(p2 + 4), n12);
                p6 = at<int32_t>(p3);
                p7 = at<int32_t>(p1 + 308);
                x1 = at<float>(p6 + 4);
                x2 = at<float>(p6 + 8);
                x3 = at<float>(p6 + 12);
                x4 = at<float>(p7 + 4);
                x5 = at<float>(p7 + 8);
                x6 = at<float>(p7 + 12);
                p8 = fr + 48;
                at<float>(p8) = vusub(fin(at<float>(p6)), fin(at<float>(p7)));
                at<float>(p8 + 4) = vusub(fin(x1), fin(x4));
                at<float>(p8 + 8) = vusub(fin(x2), fin(x5));
                at<float>(p8 + 12) = vusub(fin(x3), fin(x6));
                p9 = at<int32_t>(p3);
                x7 = at<float>(n13 + 4);
                x8 = at<float>(n13 + 8);
                x9 = at<float>(n13 + 12);
                x10 = at<float>(p9 + 4);
                x11 = at<float>(p9 + 8);
                x12 = at<float>(p9 + 12);
                p10 = fr + 64;
                at<float>(p10) = vusub(fin(at<float>(n13)), fin(at<float>(p9)));
                at<float>(p10 + 4) = vusub(fin(x7), fin(x10));
                at<float>(p10 + 8) = vusub(fin(x8), fin(x11));
                at<float>(p10 + 12) = vusub(fin(x9), fin(x12));
                p11 = fr + 48;
                x13 = fin(at<float>(p11));
                x14 = fin(at<float>(p11 + 4));
                x15 = fin(at<float>(p11 + 8));
                x16 = at<float>(p11 + 12);
                x17 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x13, x13)), vumul(1.0f, vumul(x14, x14))), vumul(1.0f, vumul(x15, x15))));
                p12 = fr + 48;
                at<float>(p12) = vumul(x13, x17);
                at<float>(p12 + 4) = vumul(x14, x17);
                at<float>(p12 + 8) = vumul(x15, x17);
                at<float>(p12 + 12) = x16;
                p13 = fr + 64;
                x18 = fin(at<float>(p13));
                x19 = fin(at<float>(p13 + 4));
                x20 = fin(at<float>(p13 + 8));
                x21 = at<float>(p13 + 12);
                x22 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x18, x18)), vumul(1.0f, vumul(x19, x19))), vumul(1.0f, vumul(x20, x20))));
                p14 = fr + 64;
                at<float>(p14) = vumul(x18, x22);
                at<float>(p14 + 4) = vumul(x19, x22);
                at<float>(p14 + 8) = vumul(x20, x22);
                at<float>(p14 + 12) = x21;
                p15 = fr + 48;
                p16 = fr + 64;
                x23 = vuadd(0.0f, 1.0f);
                x24 = vumul(fin(at<float>(p15 + 4)), fin(at<float>(p16 + 4)));
                x25 = vumul(fin(at<float>(p15 + 8)), fin(at<float>(p16 + 8)));
                w1 = (uint64_t)(uint32_t)asint(x25) | sx64(asint(at<float>(p16 + 12))) << 32;
                at<float>(p3 + 32) = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(p15)), fin(at<float>(p16)))), vumul(x23, x24)), vumul(x23, x25))) | 0));
                if (n8 + 1 >= 2)
                    break;
                n8 += 1;
                p3 += 4;
            }
            n14 = at<int32_t>(fr + 4);
            if (!(fin(at<float>(fr + 36)) < fin(at<float>(fr + 32))))
            {
                vu.hset(2, w1);
                n6 = setAttainmentPos(n4 + 16, n14);
                w1 = vu.hget(2);
                goto L_136ea98;
            }
            n7 = at<int32_t>(fr);
        }
        vu.hset(2, w1);
        n6 = setAttainmentPos(n4 + 16, n7);
        w2 = vu.hget(2);
        w1 = w2;
        vu.hset(2, w1);
        return n6;
    }
L_136ea98:;
    vu.hset(2, w1);
    return n6;
}

// gamecore_sub_0136EAC8 (0x136eac8)
void gamecore_sub_0136EAC8(uint32_t p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(31);
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x136eae4u);
    for (;;)
    {
        tick(32);
        const int32_t n2 = slot::isysGetThisSubThread(xd, nd, 0x136eaf0u);
        const int32_t n3 = at<int32_t>(p1);
        vu.set(31, x1);
        tick(8);
        SCRExecBossPreProcess(n3, fr);
        slot::CharaCtrlResetAllScriptCtrlStatus(n2, fr, xd, nd, 0x136eb04u);
        tick(8);
        updateScriptDataSystem(n2, fr);
        at<float>(p1 + 16856) = at<float>(p1 + 16852);
        const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x136eb1cu);
        const uint32_t p3 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x136eb28u);
        const uint32_t p4 = at<int32_t>(p2 + 308);
        const uint32_t p5 = at<int32_t>(at<int32_t>(p3 + 16508) + 308);
        const float x2 = at<float>(p4 + 12);
        const float x3 = at<float>(p5 + 12);
        const float x4 = vusub(fin(at<float>(p4)), fin(at<float>(p5)));
        const float x5 = vusub(fin(at<float>(p4 + 8)), fin(at<float>(p5 + 8)));
        at<float>(p1 + 16852) = vusqrt(vuadd(vumul(x4, x4), vumul(x5, x5)));
        slot::isysGetThisSubThread(xd, nd, 0x136eb60u);
        slot::SCRExecBossPostProcess(xd, nd, 0x136eb68u);
        vu.set(31, vusub(fin(x2), fin(x3)));
        slot::scrRunM(1, fr, xd, nd, 0x136eb70u);
        x1 = vu.get(31);
    }
}

// SCRFuncBirdSetLandingPos (0x136eb78)
uint64_t SCRFuncBirdSetLandingPos(int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t nd{};
    float xd{};
    const int32_t n4 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x136eb98u);
    const int32_t n5 = getPointPosFromEvent(n4 + 16, n2, fr);
    if (n5 == 0)
        return sx64(n5);
    const int32_t n6 = getPointPosFromEvent(n4 + 16, n3, fr + 16);
    if (n6 == 0)
        return sx64(n6);
    const float x1 = at<float>(fr + 4);
    const float x2 = at<float>(fr + 8);
    const float x3 = at<float>(fr + 12);
    const float x4 = at<float>(fr + 20);
    const float x5 = at<float>(fr + 24);
    const float x6 = at<float>(fr + 28);
    at<float>(fr + 32) = vusub(fin(at<float>(fr)), fin(at<float>(fr + 16)));
    at<float>(fr + 36) = vusub(fin(x1), fin(x4));
    at<float>(fr + 40) = vusub(fin(x2), fin(x5));
    at<float>(fr + 44) = vusub(fin(x3), fin(x6));
    at<int32_t>(fr + 36) = 0;
    const float x7 = fin(at<float>(fr + 32));
    const float x8 = fin(at<float>(fr + 36));
    const float x9 = fin(at<float>(fr + 40));
    const float x10 = at<float>(fr + 44);
    const float x11 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x7, x7)), vumul(1.0f, vumul(x8, x8))), vumul(1.0f, vumul(x9, x9))));
    at<float>(fr + 32) = vumul(x7, x11);
    at<float>(fr + 36) = vumul(x8, x11);
    at<float>(fr + 40) = vumul(x9, x11);
    at<float>(fr + 44) = x10;
    at<float>(fr + 44) = 1.0f;
    return setAttainmentPosAndDir(n4 + 16, fr, fr + 32);
}

// SCRFuncBirdInitRotMode (0x136ec38)
uint32_t SCRFuncBirdInitRotMode(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x136ec48u);
    at<int32_t>(p1 + 16848) = 1;
    return p1;
}

// SCRFuncBirdInputRotateMotionKey (0x136ec60)
uint64_t SCRFuncBirdInputRotateMotionKey(int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    float x2 = vu.get(115);
    const uint32_t fr = sp - 160;
    float x3{}, x4{}, xd{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{};
    uint32_t nd{}, p1{}, p2{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{};
    int32_t n2{}, n3{}, n4{}, n5{};
    q128 q1{}, q2{}, q3{};
    uint64_t w1{}, w2{}, w3{}, w4{}, w5{}, w6{}, w7{}, w8{}, w9{}, w10{}, w11{};
    x3 = fin(x1);
    x4 = fin(x2);
    p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x136ec90u);
    p2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x136ec9cu);
    p3 = slot::GetLayoutClass(n1, fr, xd, nd, 0x136eca8u);
    p4 = slot::GetCharacterClass(n1, xd, nd, 0x136ecb4u);
    if (at<int8_t>(p4 + 864) != 0)
    {
        at<float>(fr + 80) = 0.0f;
        n2 = slot::GetAnimationClass(n1, fr, xd, nd, 0x136ecd0u);
        slot::analyzeMotionProperty(n1, at<int32_t>(n2), 0, 0, fr + 80, 1.0f, 0.0f, fr, xd, nd, 0x136ecf4u);
        x5 = fin(at<float>(fr + 80));
        if (0.0f >= x5)
        {
            n3 = at<int32_t>(p1 + 16848);
            if (x5 >= 0.0f)
                goto L_136ed28;
            n4 = n3 + 1;
        }
        else
            n4 = at<int32_t>(p1 + 16848) - 1;
        at<int32_t>(p1 + 16848) = n4;
        n3 = at<int32_t>(p1 + 16848);
L_136ed28:;
        if (n3 >= 0)
        {
            if (n3 < 3)
                goto L_136ed4c;
            at<int32_t>(p1 + 16848) = 2;
        }
        else
            at<int32_t>(p1 + 16848) = 0;
    }
L_136ed4c:;
    at<int32_t>(p1 + 16848) = 1;
    p5 = at<int32_t>(p3 + 308);
    x6 = vuadd(0.0f, 1.0f);
    x7 = vuadd(0.0f, 1.0f);
    x8 = vuadd(0.0f, 1.0f);
    x9 = fin(at<float>(p4 + 1148));
    x10 = vumul(fin(at<float>(p4 + 1140)), x8);
    x11 = vumul(fin(at<float>(p4 + 1144)), x6);
    x12 = vumul(fin(at<float>(p4 + 1136)), x7);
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
    p6 = fr;
    at<float>(p6) = vusub(x6, vuadd(vumul(x20, x8), vumul(x19, x6)));
    at<float>(p6 + 4) = vusub(x23, vumul(x17, x9));
    at<float>(p6 + 8) = vuadd(vumul(vuadd(x22, vumul(x16, x9)), x7), vumul(0.0f, 0.0f));
    at<float>(p6 + 12) = 0.0f;
    at<float>(fr + 16) = vuadd(vumul(vuadd(x23, vumul(x17, x9)), x8), vumul(0.0f, 0.0f));
    at<float>(fr + 20) = vusub(x7, vuadd(vumul(x21, x6), vumul(x20, x7)));
    at<float>(fr + 24) = vusub(x24, vumul(x18, x9));
    at<float>(fr + 28) = 0.0f;
    at<float>(fr + 32) = vusub(x22, vumul(x16, x9));
    at<float>(fr + 36) = vuadd(vumul(vuadd(x24, vumul(x18, x9)), x6), vumul(0.0f, 0.0f));
    at<float>(fr + 40) = vusub(x8, vuadd(vumul(x19, x7), vumul(x21, x8)));
    at<float>(fr + 44) = 0.0f;
    x25 = at<float>(p5 + 4);
    x26 = at<float>(p5 + 8);
    at<float>(fr + 48) = at<float>(p5);
    at<float>(fr + 52) = x25;
    at<float>(fr + 56) = x26;
    at<float>(fr + 60) = 1.0f;
    x27 = vusub(0.0f, 1.0f);
    x28 = vumul(fin(at<float>(fr + 48)), x27);
    x29 = vumul(fin(at<float>(fr + 52)), x27);
    x30 = vumul(fin(at<float>(fr + 56)), x27);
    x31 = vusub(x4, x4);
    q1 = at<q128>(fr);
    q2 = at<q128>(fr + 16);
    q3 = at<q128>(fr + 32);
    w1 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
    w2 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
    w3 = (uint64_t)(uint32_t)q1.lo | q2.lo << 32;
    w4 = q1.lo >> 32 | q2.lo >> 32 << 32;
    w5 = (uint64_t)(uint32_t)q1.hi | q2.hi << 32;
    w6 = q1.hi >> 32 | q2.hi >> 32 << 32;
    w7 = (uint64_t)(uint32_t)q3.lo | w1 << 32;
    w8 = q3.lo >> 32 | w1 >> 32 << 32;
    w9 = (uint64_t)(uint32_t)q3.hi | w2 << 32;
    w10 = q3.hi >> 32 | w2 >> 32 << 32;
    x32 = asfloat((uint32_t)w3);
    x33 = asfloat((uint32_t)(w3 >> 32));
    x34 = asfloat((uint32_t)w7);
    x35 = asfloat((uint32_t)(w7 >> 32));
    x36 = asfloat((uint32_t)w4);
    x37 = asfloat((uint32_t)(w4 >> 32));
    x38 = asfloat((uint32_t)w8);
    x39 = asfloat((uint32_t)(w8 >> 32));
    x40 = asfloat((uint32_t)w5);
    x41 = asfloat((uint32_t)(w5 >> 32));
    x42 = asfloat((uint32_t)w9);
    x43 = asfloat((uint32_t)(w9 >> 32));
    x44 = vuadd(vuadd(vuadd(vumul(fin(x35), x28), vumul(fin(x39), x29)), vumul(fin(x43), x30)), vumul(1.0f, x31));
    p7 = fr;
    at<float>(p7) = x32;
    at<float>(p7 + 4) = x33;
    at<float>(p7 + 8) = x34;
    at<float>(p7 + 12) = x35;
    at<float>(fr + 16) = x36;
    at<float>(fr + 20) = x37;
    at<float>(fr + 24) = x38;
    at<float>(fr + 28) = x39;
    at<float>(fr + 32) = x40;
    at<float>(fr + 36) = x41;
    at<float>(fr + 40) = x42;
    at<float>(fr + 44) = x43;
    at<float>(fr + 48) = vuadd(vuadd(vuadd(vumul(fin(x32), x28), vumul(fin(x36), x29)), vumul(fin(x40), x30)), vumul(0.0f, x31));
    at<float>(fr + 52) = vuadd(vuadd(vuadd(vumul(fin(x33), x28), vumul(fin(x37), x29)), vumul(fin(x41), x30)), vumul(0.0f, x31));
    at<float>(fr + 56) = vuadd(vuadd(vuadd(vumul(fin(x34), x28), vumul(fin(x38), x29)), vumul(fin(x42), x30)), vumul(0.0f, x31));
    at<float>(fr + 60) = vuadd(vusub(x44, x44), 1.0f);
    x45 = fin(at<float>(p2 + 16432));
    x46 = fin(at<float>(p2 + 16436));
    x47 = fin(at<float>(p2 + 16440));
    x48 = fin(at<float>(p2 + 16444));
    p8 = fr;
    x49 = at<float>(p8 + 4);
    x50 = at<float>(p8 + 8);
    x51 = at<float>(p8 + 12);
    x52 = at<float>(fr + 20);
    x53 = at<float>(fr + 24);
    x54 = at<float>(fr + 28);
    x55 = at<float>(fr + 36);
    x56 = at<float>(fr + 40);
    x57 = at<float>(fr + 44);
    x58 = at<float>(fr + 52);
    x59 = at<float>(fr + 56);
    x60 = at<float>(fr + 60);
    at<float>(fr + 64) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p8)), x45), vumul(fin(at<float>(fr + 16)), x46)), vumul(fin(at<float>(fr + 32)), x47)), vumul(fin(at<float>(fr + 48)), x48));
    at<float>(fr + 68) = vuadd(vuadd(vuadd(vumul(fin(x49), x45), vumul(fin(x52), x46)), vumul(fin(x55), x47)), vumul(fin(x58), x48));
    at<float>(fr + 72) = vuadd(vuadd(vuadd(vumul(fin(x50), x45), vumul(fin(x53), x46)), vumul(fin(x56), x47)), vumul(fin(x59), x48));
    at<float>(fr + 76) = vuadd(vuadd(vuadd(vumul(fin(x51), x45), vumul(fin(x54), x46)), vumul(fin(x57), x47)), vumul(fin(x60), x48));
    at<int32_t>(fr + 68) = 0;
    x61 = fin(at<float>(fr + 64));
    x62 = fin(at<float>(fr + 68));
    x63 = fin(at<float>(fr + 72));
    x64 = at<float>(fr + 76);
    x65 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x61, x61)), vumul(1.0f, vumul(x62, x62))), vumul(1.0f, vumul(x63, x63))));
    at<float>(fr + 64) = vumul(x61, x65);
    at<float>(fr + 68) = vumul(x62, x65);
    at<float>(fr + 72) = vumul(x63, x65);
    at<float>(fr + 76) = x64;
    x66 = at<float>(fr + 64);
    x67 = at<float>(fr + 72);
    vu.hset(8, w7);
    vu.hset(9, w8);
    vu.hset(10, w9);
    vu.hset(11, w10);
    vu.hset(12, w4);
    vu.hset(13, w6);
    vu.hset(14, w8);
    vu.hset(15, w10);
    n5 = slot::iosGetATan2fExact(x66, x67, fr, x68, nd, 0x136eeacu);
    x69 = fin(x68);
    if (x3 * 0.017453292f < x69)
    {
        n5 = at<int32_t>(p1 + 16848);
        if (n5 != 0)
        {
            w11 = slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x136eed4u, 0x136eedcu>()) + 4), fr, x70, nd, 0x136eee8u);
            goto L_136ef34;
        }
    }
    x70 = -(x3 * 0.017453292f);
    if (x69 >= x70)
        w11 = sx64(n5);
    else if (at<int32_t>(p1 + 16848) == 2)
        w11 = 2ull;
    else
        w11 = slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x136ef1cu, 0x136ef24u>()) + 4), fr, x70, nd, 0x136ef30u);
L_136ef34:;
    vu.hset(8, w7);
    vu.hset(9, w8);
    vu.hset(10, w9);
    vu.hset(11, w10);
    vu.hset(12, w4);
    vu.hset(13, w6);
    vu.hset(14, w8);
    vu.hset(15, w10);
    r_f0 = x70;
    return w11;
}

// SCRBirdStartBreath (0x136ef58)
int32_t SCRBirdStartBreath(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_0136f238);
}

// SCRBirdStopBreath (0x136ef78)
int32_t SCRBirdStopBreath(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_0136f268);
}

// SCRBirdStartFlap (0x136ef98)
int32_t SCRBirdStartFlap(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_0136f298);
}

// SCRFuncBirdSetAttainNearPosForPathData (0x136efb8)
int32_t SCRFuncBirdSetAttainNearPosForPathData(int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 80;
    uint32_t nd{};
    float xd{};
    const int32_t n4 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x136efe0u);
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x136efecu);
    const int32_t n5 = getPointDataFromEvent(n4 + 16, n2, fr + 16);
    at<int32_t>(fr) = n5;
    int32_t n6 = getPointDataFromEvent(n4 + 16, n3, fr + 20);
    const uint32_t p2 = at<int32_t>(fr);
    at<int32_t>(fr + 4) = n6;
    if (p2 != 0)
    {
        if (n6 == 0)
        {
            n6 = setAttainmentPos(n4 + 16, p2);
            return n6;
        }
        const uint32_t p3 = at<int32_t>(p1 + 308);
        const float x1 = vusub(fin(at<float>(p2)), fin(at<float>(p3)));
        const float x2 = vusub(fin(at<float>(p2 + 8)), fin(at<float>(p3 + 8)));
        const float x3 = vusub(fin(at<float>(n6)), fin(at<float>(p3)));
        const float x4 = vusub(fin(at<float>(n6 + 8)), fin(at<float>(p3 + 8)));
        const float x5 = vumul(x4, x4);
        const uint64_t w1 = (uint64_t)(uint32_t)asint(x5) | sx64(asint(vusub(fin(at<float>(n6 + 12)), fin(at<float>(p3 + 12))))) << 32;
        if (fin(asfloat((uint32_t)(asint(vuadd(vumul(x1, x1), vumul(x2, x2))) | 0))) < fin(asfloat((uint32_t)(asint(vuadd(vumul(x3, x3), x5)) | 0))))
        {
            vu.hset(2, w1);
            n6 = setAttainmentPos(n4 + 16, p2);
            return n6;
        }
        vu.hset(2, w1);
        n6 = setAttainmentPos(n4 + 16, n6);
    }
    return n6;
}

// SCRConditionBirdPassingEachOther (0x136f0c0)
int32_t SCRConditionBirdPassingEachOther(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x136f0d0u);
    const float x1 = at<float>(p1 + 16856);
    int32_t n2{};
    if (fin(x1) < fin(at<float>(p1 + 16852)))
    {
        n2 = 1;
        r_f0 = x1;
        return n2;
    }
    n2 = 0;
    r_f0 = x1;
    return n2;
}

// SCRConditionBirdBeginningApproaching (0x136f0f8)
int32_t SCRConditionBirdBeginningApproaching(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x136f108u);
    const float x1 = at<float>(p1 + 16856);
    int32_t n2{};
    if (fin(at<float>(p1 + 16852)) < fin(x1))
    {
        n2 = 1;
        r_f0 = x1;
        return n2;
    }
    n2 = 0;
    r_f0 = x1;
    return n2;
}

// SCRFuncBirdSetAttainFarPosForPathData (0x136f130)
int32_t SCRFuncBirdSetAttainFarPosForPathData(int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 80;
    uint32_t nd{};
    float xd{};
    const int32_t n4 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x136f158u);
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x136f164u);
    const int32_t n5 = getPointDataFromEvent(n4 + 16, n2, fr + 16);
    at<int32_t>(fr) = n5;
    int32_t n6 = getPointDataFromEvent(n4 + 16, n3, fr + 20);
    const uint32_t p2 = at<int32_t>(fr);
    at<int32_t>(fr + 4) = n6;
    if (p2 != 0)
    {
        if (n6 == 0)
        {
            n6 = setAttainmentPos(n4 + 16, p2);
            return n6;
        }
        const uint32_t p3 = at<int32_t>(p1 + 308);
        const float x1 = vusub(fin(at<float>(p2)), fin(at<float>(p3)));
        const float x2 = vusub(fin(at<float>(p2 + 8)), fin(at<float>(p3 + 8)));
        const float x3 = vusub(fin(at<float>(n6)), fin(at<float>(p3)));
        const float x4 = vusub(fin(at<float>(n6 + 8)), fin(at<float>(p3 + 8)));
        const float x5 = vumul(x4, x4);
        const uint64_t w1 = (uint64_t)(uint32_t)asint(x5) | sx64(asint(vusub(fin(at<float>(n6 + 12)), fin(at<float>(p3 + 12))))) << 32;
        if (fin(asfloat((uint32_t)(asint(vuadd(vumul(x3, x3), x5)) | 0))) < fin(asfloat((uint32_t)(asint(vuadd(vumul(x1, x1), vumul(x2, x2))) | 0))))
        {
            vu.hset(2, w1);
            n6 = setAttainmentPos(n4 + 16, p2);
            return n6;
        }
        vu.hset(2, w1);
        n6 = setAttainmentPos(n4 + 16, n6);
    }
    return n6;
}

// gamecore_sub_0136F238 (0x136f238)
int32_t gamecore_sub_0136F238(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x136f248u);
    const int32_t n2 = at<int32_t>(p1 + 16816);
    return slot::_SCRStartLWS(n2, -1, 4, 0, sp, xd, nd, 0x0u);
}

// gamecore_sub_0136F268 (0x136f268)
int32_t gamecore_sub_0136F268(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x136f278u);
    const int32_t n2 = at<int32_t>(p1 + 16816);
    return slot::_SCRStartLWS(n2, -1, 1, 0, sp, xd, nd, 0x0u);
}

// bootmccheck (0x136f800)
int32_t bootmccheck(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 96;
    uint32_t nd{}, p1{}, n10{}, p2{}, p3{}, n15{}, p4{}, p5{}, p6{}, n25{}, p7{}, p8{}, p9{}, n34{};
    float xd{}, x4{}, x6{}, x1{}, x3{}, x7{}, x2{}, x5{}, x8{};
    int32_t n2{}, n3{}, n4{}, n5{}, n9{}, n6{}, n7{}, n8{}, n11{}, n12{}, n13{}, n14{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{}, n24{}, n26{}, n27{}, n28{}, n29{}, n30{}, n31{}, n32{}, n33{};
    n2 = slot::isysGetThisSubThread(xd, nd, 0x136f848u);
    tick(8);
    p1 = GetSpriteMenuClass(n2);
    tick(8);
    ScrSpriteParamSetup(fr, n1, 0, 0, 0, 0, 0, 0, fr);
    n3 = g::i32_0118d630;
    g::i32_014664d4 = p1;
    g::i32_014664cc = -1;
    g::i32_014664d0 = n2;
    g::i32_014664c4 = 1;
    tick(8);
    SpriteMenuSetPartsDefValueByHashStr(n2, g::a_01468480, g::a_01468490, n3, 21364736, 0, 0, 0, fr, xd);
    tick(8);
    SpriteMenuSetNumPartsFormatByHashStr(n2, g::a_01468480, g::a_01468490, 3, 0, 0, 0, 0, fr);
    tick(8);
    SpriteMenuSetPartsDefValueByHashStr(n2, g::a_01468450, g::a_01468490, g::i32_0118d630, 0, 0, 0, 0, fr, xd);
    tick(8);
    SpriteMenuSetNumPartsFormatByHashStr(n2, g::a_01468450, g::a_01468490, 3, 0, 0, 0, 0, fr);
    n4 = 1;
    do
    {
        tick(32);
        n5 = g::i32_014664c0;
        if (n5 != -1)
        {
            tick(8);
            SpriteMenuSetPartsDefValueByHashStrWithoutErrorCheck(n2, g::a_01468450, g::a_01468468, n5, n6, n7, n8, n9, fr);
            tick(8);
            SpriteMenuSetPartsDefValueByHashStrWithoutErrorCheck(n2, g::a_01468480, g::a_01468468, n5, 0, 0, 0, 0, fr);
        }
        n10 = g::i32_014664bc;
        if (n10 < 5u)
        {
            switch (n10)
            {
            case 0:
            {
                tick(8);
                p2 = GetSpriteMenuClass(n2);
                if (at<int32_t>(p2 + 8) <= 0)
                    goto L_136fc9c;
                n11 = 0;
                n12 = -1;
                n13 = 0;
                for (;;)
                {
                    tick(32);
                    tick(8);
                    SpriteMenuSetDispFlag(n2, n13, (int32_t)(n12 == 0));
                    if (!(n11 + 1 < at<int32_t>(p2 + 8)))
                        break;
                    n12 -= 1;
                    n13 = n11 + 1;
                    n11 += 1;
                }
                goto L_136fc9c;
            }
            case 1:
            {
                tick(8);
                n14 = SpriteMenuIsFadeCheckLayer(n2, 0, xd);
                if (n14 == 0)
                {
                    n4 = 0;
                    goto L_136fc98;
                }
                goto L_136fc9c;
            }
            case 2:
            {
                tick(8);
                p3 = GetSpriteMenuClass(n2);
                if (at<int32_t>(p3 + 8) > 0)
                {
                    n15 = 0;
                    n16 = 0;
                    for (;;)
                    {
                        tick(32);
                        tick(8);
                        SpriteMenuSetDispFlag(n2, n16, (int32_t)(n15 == 0));
                        if (!((int32_t)(n15 + 1) < at<int32_t>(p3 + 8)))
                            break;
                        n16 = n15 + 1;
                        n15 += 1;
                    }
                }
                tick(8);
                SpriteMenuSetLayer(n2, 0);
                if ((at<int32_t>(p1 + 16) & 1) == 0)
                {
                    at<int32_t>(p1 + 16) = 0;
                    goto L_136fc98;
                }
                tick(8);
                n17 = SpriteMenuGetSelectMenuIdBySpriteMenuClass(p1);
                if (n17 == 0)
                {
                    tick(8);
                    p4 = GetSpriteMenuClass(n2);
                    if (at<int32_t>(p4 + 8) <= 0)
                    {
                        g::i32_014664bc = 0;
                        goto L_136fc20;
                    }
                    n18 = 0;
                    n19 = -1;
                    n20 = 0;
                    for (;;)
                    {
                        tick(32);
                        tick(8);
                        SpriteMenuSetDispFlag(n2, n20, (int32_t)(n19 == 0));
                        if (!(n18 + 1 < at<int32_t>(p4 + 8)))
                            break;
                        n19 -= 1;
                        n20 = n18 + 1;
                        n18 += 1;
                    }
                    g::i32_014664bc = 0;
                    goto L_136fc20;
                }
                if (n17 == 1)
                {
                    tick(8);
                    p5 = GetSpriteMenuClass(n2);
                    if (at<int32_t>(p5 + 8) <= 0)
                    {
                        n4 = 0;
                        goto L_136fc20;
                    }
                    n21 = 0;
                    n22 = -1;
                    n23 = 0;
                    for (;;)
                    {
                        tick(32);
                        tick(8);
                        SpriteMenuSetDispFlag(n2, n23, (int32_t)(n22 == 0));
                        if (!(n21 + 1 < at<int32_t>(p5 + 8)))
                            break;
                        n22 -= 1;
                        n23 = n21 + 1;
                        n21 += 1;
                    }
                    n4 = 0;
                    goto L_136fc20;
                }
                at<int32_t>(p1 + 16) = 0;
                goto L_136fc98;
            }
            case 3:
            {
                tick(8);
                p6 = GetSpriteMenuClass(n2);
                if (at<int32_t>(p6 + 8) > 0)
                {
                    n24 = 0;
                    n25 = 1;
                    for (;;)
                    {
                        tick(32);
                        tick(8);
                        SpriteMenuSetDispFlag(n2, n24, (int32_t)(n25 == 0));
                        if (!(n24 + 1 < at<int32_t>(p6 + 8)))
                            break;
                        n25 = n24 + 1 ^ 1;
                        n24 += 1;
                    }
                }
                tick(8);
                SpriteMenuSetLayer(n2, 1);
                if ((at<int32_t>(p1 + 16) & 1) == 0)
                {
                    at<int32_t>(p1 + 16) = 0;
                    goto L_136fc98;
                }
                tick(8);
                n26 = SpriteMenuGetSelectMenuIdBySpriteMenuClass(p1);
                if (n26 == 0)
                {
                    tick(8);
                    p7 = GetSpriteMenuClass(n2);
                    if (at<int32_t>(p7 + 8) <= 0)
                    {
                        g::i32_014664bc = 0;
                        goto L_136fc20;
                    }
                    n27 = 0;
                    n28 = -1;
                    n29 = 0;
                    for (;;)
                    {
                        tick(32);
                        tick(8);
                        SpriteMenuSetDispFlag(n2, n29, (int32_t)(n28 == 0));
                        if (!(n27 + 1 < at<int32_t>(p7 + 8)))
                            break;
                        n28 -= 1;
                        n29 = n27 + 1;
                        n27 += 1;
                    }
                    g::i32_014664bc = 0;
                    goto L_136fc20;
                }
                if (n26 == 1)
                {
                    tick(8);
                    p8 = GetSpriteMenuClass(n2);
                    if (at<int32_t>(p8 + 8) <= 0)
                    {
                        n4 = 0;
                        goto L_136fc20;
                    }
                    n30 = 0;
                    n31 = -1;
                    n32 = 0;
                    for (;;)
                    {
                        tick(32);
                        tick(8);
                        SpriteMenuSetDispFlag(n2, n32, (int32_t)(n31 == 0));
                        if (!(n30 + 1 < at<int32_t>(p8 + 8)))
                            break;
                        n31 -= 1;
                        n32 = n30 + 1;
                        n30 += 1;
                    }
                    n4 = 0;
                    goto L_136fc20;
                }
                at<int32_t>(p1 + 16) = 0;
                goto L_136fc98;
            }
            case 4:
            {
                tick(8);
                p9 = GetSpriteMenuClass(n2);
                if (at<int32_t>(p9 + 8) > 0)
                {
                    n33 = 0;
                    n34 = 2;
                    for (;;)
                    {
                        tick(32);
                        tick(8);
                        SpriteMenuSetDispFlag(n2, n33, (int32_t)(n34 == 0));
                        if (!(n33 + 1 < at<int32_t>(p9 + 8)))
                            break;
                        n34 = n33 + 1 ^ 2;
                        n33 += 1;
                    }
                }
                tick(8);
                SpriteMenuSetLayer(n2, 2);
                tick(8);
                SpriteMenuSetPartsDefValueByHashStrWithoutErrorCheck(n2, g::a_014684a0, g::a_01468468, g::i32_011e5dbc, 0, 0, 0, 0, fr);
                goto L_136fc98;
            }
            default: __builtin_unreachable();
            }
L_136fc20:;
            at<int32_t>(p1 + 16) = 0;
L_136fc98:;
        }
L_136fc9c:;
        slot::dyn(at<int32_t>(p1 + 40), n2, 1, 0, 0, n6, n7, n8, n9, g::f32_014657c0, x1, x2, x3, x4, x5, x6, x7, fr, xd, 0x136fcbcu);
        slot::dyn(at<int32_t>(p1 + 44), n2, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x136fcc8u);
        slot::scrRun(fr, xd, nd, 0x136fcd0u);
    } while (n4 != 0);
    at<int32_t>(at<int32_t>(fr + 8)) = g::i32_014664cc;
    slot::ScrSpriteParamEnd(fr, 1, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x8, nd, 0x136fcf4u);
    g::i32_011e5db8 = 0;
    g::i32_014664c4 = 0;
    r_f0 = x8;
    return 18743296;
}

// bootmccheckscript (0x136fd38)
void bootmccheckscript(int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    float xd{};
    _SCRStartSpriteMenuAnim(at<int32_t>(linked<0x136fd3cu, 0x136fd48u>()), 0, 0, n1, 0, n2, n3, n4, sp, xd);
}

// bootscelogo (0x136fd78)
int32_t bootscelogo(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 80;
    uint32_t nd{}, p1{}, n5{};
    float xd{}, x1{}, x4{}, x8{}, x6{}, x3{}, x7{}, x2{}, x5{}, x9{};
    int32_t n2{}, n3{}, n4{}, n6{}, n11{}, n12{}, n13{}, n10{}, n7{}, n9{}, n8{}, n14{};
    n2 = slot::isysGetThisSubThread(xd, nd, 0x136fdb0u);
    tick(8);
    p1 = GetSpriteMenuClass(n2);
    tick(8);
    ScrSpriteParamSetup(fr, n1, 0, 0, 0, 0, 0, 0, fr);
    n3 = slot::MakeStrHashValue(g::a_014684e0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x136fddcu);
    tick(8);
    n4 = SpriteMenuGetLayerNoByHash(n2, n3);
    tick(8);
    SpriteMenuSetLayer(n2, 0);
    g::i32_014664d8 = 0;
    n5 = g::i32_014664d8;
    x1 = 0.0f;
    n6 = 1;
    for (;;)
    {
        tick(32);
        if (n5 < 5u)
        {
            switch (n5)
            {
            case 0:
            {
                tick(8);
                SpriteMenuSetDispFlag(n2, n4, 1);
                g::i32_014664d8 = 1;
                goto L_136fee0;
            }
            case 1:
            {
                tick(8);
                n11 = SpriteMenuIsFadeCheckLayer(n2, n4, xd);
                if (n11 != 0)
                    goto L_136fee4;
                g::i32_014664d8 = 2;
                x1 = g::f32_014657b8;
                goto L_136fee0;
            }
            case 2:
            {
                if (at<int32_t>(at<int32_t>(fr + 4)) != 0)
                    goto L_136fee4;
                if (3.0f >= fin(g::f32_014657b8) - fin(x1))
                {
                    n12 = at<int32_t>(p1 + 40);
                    goto L_136fee8;
                }
                tick(8);
                SpriteMenuSetDispFlag(n2, n4, 0);
                g::i32_014664d8 = 3;
                goto L_136fee0;
            }
            case 3:
            {
                tick(8);
                n13 = SpriteMenuIsFadeCheckLayer(n2, n4, xd);
                if (n13 != 0)
                    goto L_136fee4;
                g::i32_014664d8 = 4;
                goto L_136fee0;
            }
            case 4:
            {
                g::i32_014664d8 = 0;
                n6 = 0;
                goto L_136fee0;
            }
            default: __builtin_unreachable();
            }
L_136fee0:;
        }
L_136fee4:;
        n12 = at<int32_t>(p1 + 40);
L_136fee8:;
        slot::dyn(n12, n2, 1, 0, 0, n7, n8, n9, n10, g::f32_014657c0, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x136ff00u);
        slot::dyn(at<int32_t>(p1 + 44), n2, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x136ff0cu);
        slot::scrRun(fr, xd, nd, 0x136ff14u);
        if (n6 == 0)
            break;
        n5 = g::i32_014664d8;
    }
    n14 = slot::ScrSpriteParamEnd(fr, 1, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x9, nd, 0x136ff28u);
    r_f0 = x9;
    return n14;
}

// SCRBossDebugDeath (0x136ff80)
int32_t SCRBossDebugDeath(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_0136ffc0);
}

// SCRMammothBreaksWall (0x136ffa0)
int32_t SCRMammothBreaksWall(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, 20381696);
}

// gamecore_sub_0136FFC0 (0x136ffc0)
uint64_t gamecore_sub_0136FFC0(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    tick(8);
    const uint32_t p1 = SCRGetBossWork(n1, fr);
    at<int32_t>(p1 + 68) = 0;
    tick(8);
    const uint32_t p2 = SCRGetBossWork(n1, fr);
    at<int32_t>(p2 + 236) = 1;
    const int32_t n2 = at<int32_t>(linked<0x136ffe8u, 0x136fff0u>());
    return scriptIntrSignal(n2, 0, 0, 0, 0, 0, 0, sp);
}

// gamecore_sub_01370000 (0x1370000)
int32_t gamecore_sub_01370000(uint32_t sp)
{
    const int32_t n1 = at<int32_t>(at<int32_t>(linked<0x1370004u, 0x1370010u>()) + 8);
    uint32_t nd{};
    float xd{};
    return slot::_SCRStartLWS(n1, -1, 6, 0, sp, xd, nd, 0x0u);
}

// gamecore_sub_01371108 (0x1371108)
float gamecore_sub_01371108(gptr<S3397> p1, gptr<S7424> p2, int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(31);
    float x2 = vu.get(73);
    float x3 = vu.get(74);
    float x4 = vu.get(75);
    const uint32_t fr = sp - 432;
    int32_t n2{}, n4{}, n5{}, n6{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{};
    uint32_t p3{}, nd{}, n3{}, p4{}, n7{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{}, p13{}, p14{}, p15{}, p16{}, p17{}, p18{}, p19{}, p20{}, p21{}, p22{}, p23{}, p24{}, p25{}, p26{}, p27{}, p28{};
    float xd{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{}, x88{}, x89{}, x90{}, x91{}, x92{}, x93{}, x94{}, x95{}, x96{}, x97{}, x98{}, x99{}, x100{}, x101{}, x102{}, x103{}, x104{}, x105{}, x106{}, x107{}, x108{}, x109{}, x110{}, x111{}, x112{}, x113{}, x114{}, x115{}, x116{}, x117{}, x118{}, x119{}, x120{}, x121{}, x122{}, x123{}, x124{}, x125{}, x126{}, x127{}, x128{}, x129{}, x130{}, x131{}, x132{}, x133{}, x134{}, x135{}, x136{}, x137{}, x138{}, x139{}, x140{}, x141{}, x142{}, x143{}, x144{}, x145{}, x146{}, x147{}, x148{}, x149{}, x150{}, x151{}, x152{}, x153{}, x154{}, x155{}, x156{}, x157{}, x158{}, x159{}, x160{}, x161{}, x162{}, x163{}, x164{}, x165{}, x166{}, x167{}, x168{}, x169{}, x170{}, x171{}, x172{}, x173{}, x174{}, x175{}, x176{}, x177{}, x178{}, x179{}, x180{}, x181{}, x182{}, x183{}, x184{}, x185{}, x186{}, x187{}, x188{}, x189{}, x190{};
    uint64_t w1{}, w2{};
    q128 q1{}, q2{}, q3{};
    n2 = p2->i32_0000;
    at<int32_t>(fr + 272) = n1;
    p3 = slot::GetCharacterClass(n2, xd, nd, 0x1371160u);
    n3 = p2->i32_0014;
    at<int32_t>(fr + 276) = p3 + 448;
    n4 = n3 & 0xfffeffffu;
    p4 = at<int32_t>(at<int32_t>(fr + 276));
    n5 = GetAnimObjResource(p4 + 80, fr);
    w1 = vu.hget(2);
    x5 = at<float>(at<int32_t>(fr + 276) + 8);
    x6 = fin(x5);
    GetMotionOptionNodeNextSwitchFrameDirectResource(n5, n4, 1, x5, x7);
    x8 = fin(x7);
    if (0.0f > x8)
        x9 = -1.0f;
    else
    {
        at<int32_t>(fr + 280) = 1;
        if (x8 >= x6)
            at<int32_t>(fr + 280) = 0;
        if (at<int32_t>(fr + 280) == 0)
            at<int32_t>(fr + 284) = 0;
        else
        {
            n6 = slot::GetMotionResourceFrames(p4 + 80, fr, xd, nd, 0x13711f0u);
            at<int32_t>(fr + 284) = n6;
        }
        n7 = at<int32_t>(p4 + 100);
        n8 = n7 & 0x3ffffu;
        x10 = fin(at<float>(p3 + 1392));
        at<int32_t>(fr + 288) = at<int32_t>(p3 + 316);
        p5 = n8 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 100 - n8));
        if (p5 != 0 && p5 != g::i32_001e0ed4)
            n9 = at<int32_t>(p5 + 16) + (n7 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
        else
            n9 = 0;
        if (at<int32_t>(fr + 280) == 0)
            n10 = p4 + 80;
        else if (n9 == 0)
            n10 = p4 + 80;
        else
        {
            n5 = GetAnimObjResource(n9 + 80, fr);
            GetMotionOptionNodeNextSwitchFrameDirectResource(n5, n4, 1, x7, x11);
            x7 = x11;
            n10 = n9 + 80;
        }
        x12 = fin(x7);
        p6 = at<int32_t>(fr + 288);
        x13 = vuadd(0.0f, 1.0f);
        x14 = vuadd(0.0f, 1.0f);
        x15 = vuadd(0.0f, 1.0f);
        x16 = fin(at<float>(p6 + 12));
        x17 = vumul(fin(at<float>(p6 + 4)), x15);
        x18 = vumul(fin(at<float>(p6 + 8)), x13);
        x19 = vumul(fin(at<float>(p6)), x14);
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
        at<float>(fr + 32) = vusub(x13, vuadd(vumul(x27, x15), vumul(x26, x13)));
        at<float>(fr + 36) = vusub(x30, vumul(x24, x16));
        at<float>(fr + 40) = vuadd(vumul(vuadd(x29, vumul(x23, x16)), x14), vumul(0.0f, 0.0f));
        at<float>(fr + 44) = 0.0f;
        at<float>(fr + 48) = vuadd(vumul(vuadd(x30, vumul(x24, x16)), x15), vumul(0.0f, 0.0f));
        at<float>(fr + 52) = vusub(x14, vuadd(vumul(x28, x13), vumul(x27, x14)));
        at<float>(fr + 56) = vusub(x31, vumul(x25, x16));
        at<float>(fr + 60) = 0.0f;
        at<float>(fr + 64) = vusub(x29, vumul(x23, x16));
        at<float>(fr + 68) = vuadd(vumul(vuadd(x31, vumul(x25, x16)), x13), vumul(0.0f, 0.0f));
        at<float>(fr + 72) = vusub(x15, vuadd(vumul(x26, x14), vumul(x28, x15)));
        at<float>(fr + 76) = 0.0f;
        at<float>(fr + 80) = 0.0f;
        at<float>(fr + 84) = 0.0f;
        at<float>(fr + 88) = 0.0f;
        at<float>(fr + 92) = 1.0f;
        n11 = p2->i32_0014;
        q1 = at<q128>(at<int32_t>(p3 + 308));
        n12 = p2->i32_0010;
        at<q128>(fr + 16) = q1;
        vu.hset(2, q1.hi);
        slot::GetMotionDirectResourceNodeQuaternionPosFloatFrame(fr, p1, n12, n5, n11, x7, fr, xd, nd, 0x1371350u);
        slot::GetMotionRootFloatFrame(fr + 128, p4 + 80, x5, fr, xd, nd, 0x1371364u);
        slot::GetMotionRootIntFrame(fr + 144, n10, toint(x7), fr, xd, nd, 0x137137cu);
        if (at<int32_t>(fr + 280) == 0)
        {
            q2 = at<q128>(fr + 144);
            at<q128>(fr + 112) = q2;
            w2 = q2.hi;
        }
        else
        {
            slot::GetMotionRootIntFrame(fr + 160, p4 + 80, at<int32_t>(fr + 284), fr, xd, nd, 0x1371398u);
            slot::GetMotionRootIntFrame(fr + 192, n10, 0, fr, xd, nd, 0x13713acu);
            w2 = vu.hget(2);
            x32 = at<float>(fr + 148);
            x33 = at<float>(fr + 152);
            x34 = at<float>(fr + 156);
            x35 = at<float>(fr + 196);
            x36 = at<float>(fr + 200);
            at<float>(fr + 176) = vusub(fin(at<float>(fr + 144)), fin(at<float>(fr + 192)));
            at<float>(fr + 180) = vusub(fin(x32), fin(x35));
            at<float>(fr + 184) = vusub(fin(x33), fin(x36));
            at<float>(fr + 188) = x34;
            x37 = at<float>(fr + 164);
            x38 = at<float>(fr + 168);
            x39 = at<float>(fr + 172);
            x40 = at<float>(fr + 180);
            x41 = at<float>(fr + 184);
            at<float>(fr + 112) = vuadd(fin(at<float>(fr + 160)), fin(at<float>(fr + 176)));
            at<float>(fr + 116) = vuadd(fin(x37), fin(x40));
            at<float>(fr + 120) = vuadd(fin(x38), fin(x41));
            at<float>(fr + 124) = x39;
        }
        p7 = fr + 112;
        x42 = at<float>(p7 + 4);
        x43 = at<float>(p7 + 8);
        x44 = at<float>(p7 + 12);
        p8 = fr + 128;
        x45 = at<float>(p8 + 4);
        x46 = at<float>(p8 + 8);
        p9 = fr + 96;
        at<float>(p9) = vusub(fin(at<float>(p7)), fin(at<float>(p8)));
        at<float>(p9 + 4) = vusub(fin(x42), fin(x45));
        at<float>(p9 + 8) = vusub(fin(x43), fin(x46));
        at<float>(p9 + 12) = x44;
        p10 = fr + 96;
        x47 = at<float>(p10 + 4);
        x48 = at<float>(p10 + 8);
        x49 = at<float>(p10 + 12);
        p11 = fr + 96;
        at<float>(p11) = vumul(fin(at<float>(p10)), x10);
        at<float>(p11 + 4) = vumul(fin(x47), x10);
        at<float>(p11 + 8) = vumul(fin(x48), x10);
        at<float>(p11 + 12) = x49;
        p12 = fr + 96;
        x50 = fin(at<float>(p12));
        x51 = fin(at<float>(p12 + 4));
        x52 = fin(at<float>(p12 + 8));
        x53 = fin(at<float>(p12 + 12));
        x54 = at<float>(fr + 36);
        x55 = at<float>(fr + 40);
        x56 = at<float>(fr + 44);
        x57 = at<float>(fr + 52);
        x58 = at<float>(fr + 56);
        x59 = at<float>(fr + 60);
        x60 = at<float>(fr + 68);
        x61 = at<float>(fr + 72);
        x62 = at<float>(fr + 76);
        x63 = at<float>(fr + 84);
        x64 = at<float>(fr + 88);
        x65 = at<float>(fr + 92);
        p13 = fr + 96;
        at<float>(p13) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 32)), x50), vumul(fin(at<float>(fr + 48)), x51)), vumul(fin(at<float>(fr + 64)), x52)), vumul(fin(at<float>(fr + 80)), x53));
        at<float>(p13 + 4) = vuadd(vuadd(vuadd(vumul(fin(x54), x50), vumul(fin(x57), x51)), vumul(fin(x60), x52)), vumul(fin(x63), x53));
        at<float>(p13 + 8) = vuadd(vuadd(vuadd(vumul(fin(x55), x50), vumul(fin(x58), x51)), vumul(fin(x61), x52)), vumul(fin(x64), x53));
        at<float>(p13 + 12) = vuadd(vuadd(vuadd(vumul(fin(x56), x50), vumul(fin(x59), x51)), vumul(fin(x62), x52)), vumul(fin(x65), x53));
        x66 = at<float>(fr + 20);
        x67 = at<float>(fr + 24);
        x68 = at<float>(fr + 28);
        p14 = fr + 96;
        x69 = at<float>(p14 + 4);
        x70 = at<float>(p14 + 8);
        at<float>(fr + 16) = vuadd(fin(at<float>(fr + 16)), fin(at<float>(p14)));
        at<float>(fr + 20) = vuadd(fin(x66), fin(x69));
        at<float>(fr + 24) = vuadd(fin(x67), fin(x70));
        at<float>(fr + 28) = x68;
        vu.hset(2, w2);
        n13 = slot::GetMotionRootDirInfo(fr + 112, n10, x7, fr, xd, nd, 0x1371464u);
        x1 = vu.get(31);
        x2 = vu.get(73);
        x3 = vu.get(74);
        x4 = vu.get(75);
        if (n13 != 0)
        {
            x71 = fin(at<float>(p3 + 1396));
            if (x71 != 1.0f)
            {
                x72 = psub(x71, 1.0f);
                x73 = GetQuaternionAxisRotInfo(fr + 144, fr + 112, fr);
                x1 = vu.get(31);
                slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 128, (int16_t)toint(fdiv(fin(x73) * x72 * 32768.0f, 3.1415925f)), fr + 144, fr, xd, nd, 0x13714d4u);
                if (at<int32_t>(fr + 280) != 0)
                {
                    slot::GetMotionRootDirInfo(fr + 160, p4 + 80, (float)asint(at<float>(fr + 284)), fr, xd, nd, 0x13714f4u);
                    x2 = vu.get(73);
                    x3 = vu.get(74);
                    x4 = vu.get(75);
                    x74 = GetQuaternionAxisRotInfo(fr + 144, fr + 160, fr);
                    x1 = vu.get(31);
                    slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 176, (int16_t)toint(fdiv(fin(x74) * x72 * 32768.0f, 3.1415925f)), fr + 144, fr, xd, nd, 0x1371534u);
                    p15 = fr + 128;
                    x75 = fin(at<float>(p15));
                    x76 = fin(at<float>(p15 + 4));
                    x77 = fin(at<float>(p15 + 8));
                    x78 = fin(at<float>(p15 + 12));
                    x79 = fin(at<float>(fr + 176));
                    x80 = fin(at<float>(fr + 180));
                    x81 = fin(at<float>(fr + 184));
                    x82 = fin(at<float>(fr + 188));
                    p16 = fr + 128;
                    at<float>(p16) = vuadd(vuadd(vumul(x79, x78), vumul(x75, x82)), vusub(vumul(x80, x77), vumul(x76, x81)));
                    at<float>(p16 + 4) = vuadd(vuadd(vumul(x80, x78), vumul(x76, x82)), vusub(vumul(x81, x75), vumul(x77, x79)));
                    at<float>(p16 + 8) = vuadd(vuadd(vumul(x81, x78), vumul(x77, x82)), vusub(vumul(x79, x76), vumul(x75, x80)));
                    at<float>(p16 + 12) = vusub(vumul(x78, x82), vuadd(vuadd(vumul(x75, x79), vumul(x76, x80)), vumul(x77, x81)));
                }
                p17 = fr + 112;
                x83 = fin(at<float>(p17));
                x84 = fin(at<float>(p17 + 4));
                x85 = fin(at<float>(p17 + 8));
                x86 = fin(at<float>(p17 + 12));
                p18 = fr + 128;
                x87 = fin(at<float>(p18));
                x88 = fin(at<float>(p18 + 4));
                x89 = fin(at<float>(p18 + 8));
                x90 = fin(at<float>(p18 + 12));
                p19 = fr + 112;
                at<float>(p19) = vuadd(vuadd(vumul(x87, x86), vumul(x83, x90)), vusub(vumul(x88, x85), vumul(x84, x89)));
                at<float>(p19 + 4) = vuadd(vuadd(vumul(x88, x86), vumul(x84, x90)), vusub(vumul(x89, x83), vumul(x85, x87)));
                at<float>(p19 + 8) = vuadd(vuadd(vumul(x89, x86), vumul(x85, x90)), vusub(vumul(x87, x84), vumul(x83, x88)));
                at<float>(p19 + 12) = vusub(vumul(x86, x90), vuadd(vuadd(vumul(x83, x87), vumul(x84, x88)), vumul(x85, x89)));
                x91 = vuadd(0.0f, 1.0f);
                x92 = vuadd(0.0f, 1.0f);
                x93 = vuadd(0.0f, 1.0f);
                p20 = fr + 128;
                x94 = fin(at<float>(p20 + 12));
                x95 = vumul(fin(at<float>(p20 + 4)), x93);
                x96 = vumul(fin(at<float>(p20 + 8)), x91);
                x97 = vumul(fin(at<float>(p20)), x92);
                x98 = vuadd(x95, vumul(0.0f, 0.0f));
                x99 = vuadd(x96, vumul(0.0f, 0.0f));
                x100 = vuadd(x97, vumul(0.0f, 0.0f));
                x101 = vuadd(x95, vumul(x98, x91));
                x102 = vuadd(x96, vumul(x99, x92));
                x103 = vuadd(x97, vumul(x100, x93));
                x104 = vumul(x98, x101);
                x105 = vumul(x99, x102);
                x106 = vumul(x100, x103);
                x107 = vumul(x99, x103);
                x108 = vumul(x100, x101);
                x109 = vumul(x98, x102);
                at<float>(fr + 208) = vusub(x91, vuadd(vumul(x105, x93), vumul(x104, x91)));
                at<float>(fr + 212) = vusub(x108, vumul(x102, x94));
                at<float>(fr + 216) = vuadd(vumul(vuadd(x107, vumul(x101, x94)), x92), vumul(0.0f, 0.0f));
                at<float>(fr + 220) = 0.0f;
                at<float>(fr + 224) = vuadd(vumul(vuadd(x108, vumul(x102, x94)), x93), vumul(0.0f, 0.0f));
                at<float>(fr + 228) = vusub(x92, vuadd(vumul(x106, x91), vumul(x105, x92)));
                at<float>(fr + 232) = vusub(x109, vumul(x103, x94));
                at<float>(fr + 236) = 0.0f;
                at<float>(fr + 240) = vusub(x107, vumul(x101, x94));
                at<float>(fr + 244) = vuadd(vumul(vuadd(x109, vumul(x103, x94)), x91), vumul(0.0f, 0.0f));
                at<float>(fr + 248) = vusub(x93, vuadd(vumul(x104, x92), vumul(x106, x93)));
                at<float>(fr + 252) = 0.0f;
                at<float>(fr + 256) = 0.0f;
                at<float>(fr + 260) = 0.0f;
                at<float>(fr + 264) = 0.0f;
                at<float>(fr + 268) = 1.0f;
                x110 = fin(p1->f32_0000);
                x111 = fin(p1->f32_0004);
                x112 = fin(p1->f32_0008);
                x113 = fin(p1->f32_000c);
                x114 = at<float>(fr + 212);
                x115 = at<float>(fr + 216);
                x116 = at<float>(fr + 220);
                x117 = at<float>(fr + 228);
                x118 = at<float>(fr + 232);
                x119 = at<float>(fr + 236);
                x120 = at<float>(fr + 244);
                x121 = at<float>(fr + 248);
                x122 = at<float>(fr + 252);
                x123 = at<float>(fr + 260);
                x124 = at<float>(fr + 264);
                x125 = at<float>(fr + 268);
                p1->f32_0000 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 208)), x110), vumul(fin(at<float>(fr + 224)), x111)), vumul(fin(at<float>(fr + 240)), x112)), vumul(fin(at<float>(fr + 256)), x113));
                p1->f32_0004 = vuadd(vuadd(vuadd(vumul(fin(x114), x110), vumul(fin(x117), x111)), vumul(fin(x120), x112)), vumul(fin(x123), x113));
                p1->f32_0008 = vuadd(vuadd(vuadd(vumul(fin(x115), x110), vumul(fin(x118), x111)), vumul(fin(x121), x112)), vumul(fin(x124), x113));
                p1->f32_000c = vuadd(vuadd(vuadd(vumul(fin(x116), x110), vumul(fin(x119), x111)), vumul(fin(x122), x112)), vumul(fin(x125), x113));
                x126 = at<float>(p3 + 144);
                goto L_1371650;
            }
        }
        p21 = fr + 112;
        at<float>(p21) = 0.0f;
        at<float>(p21 + 4) = 0.0f;
        at<float>(p21 + 8) = 0.0f;
        at<float>(p21 + 12) = 1.0f;
        x126 = at<float>(p3 + 144);
L_1371650:;
        x127 = fin(x126);
        x128 = p1->f32_0004;
        x129 = p1->f32_0008;
        x130 = p1->f32_000c;
        p1->f32_0000 = vumul(fin(p1->f32_0000), x127);
        p1->f32_0004 = vumul(fin(x128), x127);
        p1->f32_0008 = vumul(fin(x129), x127);
        p1->f32_000c = x130;
        q3 = at<q128>(fr + 16);
        at<q128>(fr + 80) = q3;
        x131 = fin(p1->f32_0000);
        x132 = fin(p1->f32_0004);
        x133 = fin(p1->f32_0008);
        x134 = fin(p1->f32_000c);
        x135 = at<float>(fr + 36);
        x136 = at<float>(fr + 40);
        x137 = at<float>(fr + 44);
        x138 = at<float>(fr + 52);
        x139 = at<float>(fr + 56);
        x140 = at<float>(fr + 60);
        x141 = at<float>(fr + 68);
        x142 = at<float>(fr + 72);
        x143 = at<float>(fr + 76);
        x144 = at<float>(fr + 84);
        x145 = at<float>(fr + 88);
        x146 = at<float>(fr + 92);
        p1->f32_0000 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 32)), x131), vumul(fin(at<float>(fr + 48)), x132)), vumul(fin(at<float>(fr + 64)), x133)), vumul(fin(at<float>(fr + 80)), x134));
        p1->f32_0004 = vuadd(vuadd(vuadd(vumul(fin(x135), x131), vumul(fin(x138), x132)), vumul(fin(x141), x133)), vumul(fin(x144), x134));
        p1->f32_0008 = vuadd(vuadd(vuadd(vumul(fin(x136), x131), vumul(fin(x139), x132)), vumul(fin(x142), x133)), vumul(fin(x145), x134));
        p1->f32_000c = vuadd(vuadd(vuadd(vumul(fin(x137), x131), vumul(fin(x140), x132)), vumul(fin(x143), x133)), vumul(fin(x146), x134));
        p22 = at<int32_t>(fr + 272);
        p23 = at<int32_t>(fr + 288);
        if (p22 != 0)
        {
            x147 = fin(at<float>(p23));
            x148 = fin(at<float>(p23 + 4));
            x149 = fin(at<float>(p23 + 8));
            x150 = fin(at<float>(p23 + 12));
            p24 = fr + 112;
            x151 = fin(at<float>(p24));
            x152 = fin(at<float>(p24 + 4));
            x153 = fin(at<float>(p24 + 8));
            x154 = fin(at<float>(p24 + 12));
            p25 = fr + 112;
            at<float>(p25) = vuadd(vuadd(vumul(x151, x150), vumul(x147, x154)), vusub(vumul(x152, x149), vumul(x148, x153)));
            at<float>(p25 + 4) = vuadd(vuadd(vumul(x152, x150), vumul(x148, x154)), vusub(vumul(x153, x147), vumul(x149, x151)));
            at<float>(p25 + 8) = vuadd(vuadd(vumul(x153, x150), vumul(x149, x154)), vusub(vumul(x151, x148), vumul(x147, x152)));
            at<float>(p25 + 12) = vusub(vumul(x150, x154), vuadd(vuadd(vumul(x147, x151), vumul(x148, x152)), vumul(x149, x153)));
            x155 = fin(at<float>(p22));
            x156 = fin(at<float>(p22 + 4));
            x157 = fin(at<float>(p22 + 8));
            x158 = fin(at<float>(p22 + 12));
            p26 = fr + 16;
            x2 = at<float>(p26 + 4);
            x3 = at<float>(p26 + 8);
            x159 = vuadd(0.0f, 1.0f);
            x160 = vuadd(0.0f, 1.0f);
            x161 = vuadd(0.0f, 1.0f);
            p27 = fr + 112;
            x162 = fin(at<float>(p27 + 12));
            x163 = vumul(fin(at<float>(p27 + 4)), x161);
            x164 = vumul(fin(at<float>(p27 + 8)), x159);
            x165 = vumul(fin(at<float>(p27)), x160);
            x166 = vuadd(x163, vumul(0.0f, 0.0f));
            x167 = vuadd(x164, vumul(0.0f, 0.0f));
            x168 = vuadd(x165, vumul(0.0f, 0.0f));
            x169 = vuadd(x163, vumul(x166, x159));
            x170 = vuadd(x164, vumul(x167, x160));
            x171 = vuadd(x165, vumul(x168, x161));
            x172 = vumul(x166, x169);
            x173 = vumul(x167, x170);
            x174 = vumul(x168, x171);
            x175 = vumul(x167, x171);
            x176 = vumul(x168, x169);
            x177 = vumul(x166, x170);
            p28 = fr + 128;
            at<float>(p28) = vuadd(vuadd(vuadd(vumul(vusub(x159, vuadd(vumul(x173, x161), vumul(x172, x159))), x155), vumul(vuadd(vumul(vuadd(x176, vumul(x170, x162)), x161), vumul(0.0f, 0.0f)), x156)), vumul(vusub(x175, vumul(x169, x162)), x157)), vumul(fin(at<float>(p26)), x158));
            at<float>(p28 + 4) = vuadd(vuadd(vuadd(vumul(vusub(x176, vumul(x170, x162)), x155), vumul(vusub(x160, vuadd(vumul(x174, x159), vumul(x173, x160))), x156)), vumul(vuadd(vumul(vuadd(x177, vumul(x171, x162)), x159), vumul(0.0f, 0.0f)), x157)), vumul(fin(x2), x158));
            at<float>(p28 + 8) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x175, vumul(x169, x162)), x160), vumul(0.0f, 0.0f)), x155), vumul(vusub(x177, vumul(x171, x162)), x156)), vumul(vusub(x161, vuadd(vumul(x172, x160), vumul(x174, x161))), x157)), vumul(fin(x3), x158));
            at<float>(p28 + 12) = vuadd(vuadd(vuadd(vumul(0.0f, x155), vumul(0.0f, x156)), vumul(0.0f, x157)), vumul(1.0f, x158));
            x178 = p1->f32_0004;
            x179 = p1->f32_0008;
            x180 = at<float>(fr + 132);
            x181 = at<float>(fr + 136);
            x1 = vusub(fin(p1->f32_000c), fin(at<float>(fr + 140)));
            p1->f32_0000 = vusub(fin(p1->f32_0000), fin(at<float>(fr + 128)));
            p1->f32_0004 = vusub(fin(x178), fin(x180));
            p1->f32_0008 = vusub(fin(x179), fin(x181));
            p1->f32_000c = x1;
            x182 = p1->f32_0004;
            x183 = p1->f32_0008;
            x184 = p1->f32_000c;
            p1->f32_0000 = vumul(fin(p1->f32_0000), x10);
            p1->f32_0004 = x182;
            p1->f32_0008 = vumul(fin(x183), x10);
            p1->f32_000c = x184;
            x185 = at<float>(fr + 132);
            x186 = at<float>(fr + 136);
            x187 = at<float>(fr + 140);
            x188 = p1->f32_0004;
            x189 = p1->f32_0008;
            p1->f32_0000 = vuadd(fin(at<float>(fr + 128)), fin(p1->f32_0000));
            p1->f32_0004 = vuadd(fin(x185), fin(x188));
            p1->f32_0008 = vuadd(fin(x186), fin(x189));
            p1->f32_000c = x187;
            x4 = 1.0f;
        }
        x190 = (float)asint(at<float>(at<int32_t>(at<int32_t>(fr + 276)) + 92));
        if (at<int32_t>(fr + 280) == 0)
        {
            w1 = q3.hi;
            x9 = fdiv(psub(padd(x12, 0.0f), x6) * 3e+01f, x190);
        }
        else
        {
            w1 = q3.hi;
            x9 = fdiv(psub(padd(x12, (float)asint(at<float>(fr + 284))), x6) * 3e+01f, x190);
        }
    }
    vu.set(31, x1);
    vu.set(73, x2);
    vu.set(74, x3);
    vu.set(75, x4);
    vu.hset(2, w1);
    return x9;
}

// gamecore_sub_01371868 (0x1371868)
uint64_t gamecore_sub_01371868(gptr<S7426> p1, int32_t n1, int32_t n2, gptr<S7427> p2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const uint32_t fr = sp - 304;
    float x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, xd{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{};
    uint32_t p3{}, nd{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{}, p13{}, p14{};
    int32_t n7{}, n8{}, n9{}, n10{}, n11{};
    uint64_t w2{}, w3{};
    q128 q1{}, q2{}, q3{};
    x9 = fin(x2);
    x10 = fin(x1);
    at<int32_t>(fr + 192) = n2;
    at<int32_t>(fr + 196) = n3;
    x11 = p2->f32_0004;
    x12 = p2->f32_0008;
    x13 = p2->f32_000c;
    at<float>(fr + 16) = vumul(fin(p2->f32_0000), x10);
    at<float>(fr + 20) = vumul(fin(x11), x10);
    at<float>(fr + 24) = vumul(fin(x12), x10);
    at<float>(fr + 28) = x13;
    x14 = at<float>(n1 + 4);
    x15 = at<float>(n1 + 8);
    x16 = at<float>(n1 + 12);
    x17 = at<float>(fr + 20);
    x18 = at<float>(fr + 24);
    at<float>(fr + 32) = vuadd(fin(at<float>(n1)), fin(at<float>(fr + 16)));
    at<float>(fr + 36) = vuadd(fin(x14), fin(x17));
    at<float>(fr + 40) = vuadd(fin(x15), fin(x18));
    at<float>(fr + 44) = x16;
    p3 = at<int32_t>(fr + 192);
    x19 = at<float>(p3 + 4);
    x20 = at<float>(p3 + 8);
    x21 = at<float>(p3 + 12);
    x22 = at<float>(fr + 20);
    x23 = at<float>(fr + 24);
    at<float>(fr + 48) = vuadd(fin(at<float>(p3)), fin(at<float>(fr + 16)));
    at<float>(fr + 52) = vuadd(fin(x19), fin(x22));
    at<float>(fr + 56) = vuadd(fin(x20), fin(x23));
    at<float>(fr + 60) = x21;
    at<int32_t>(fr + 200) = 10;
    n7 = at<int32_t>(fr + 196);
    for (;;)
    {
        tick(32);
        if (n7 == 0)
        {
            vu.hset(2, w1);
            n8 = slot::ClipCollisionFinderCallBack(fr + 64, fr + 32, fr + 48, n4, g::a_01374f08, 0, n5, n6, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x1371968u);
            w2 = vu.hget(2);
        }
        else
        {
            at<int32_t>(fr) = 0;
            vu.hset(2, w1);
            n8 = slot::ClipCollisionDirectCallBack(fr + 64, fr + 32, fr + 48, n4, 0, 0, 0, g::a_01374f08, fr, xd, nd, 0x1371944u);
            w2 = vu.hget(2);
        }
        if (n8 != 0)
        {
            p4 = fr + 32;
            x24 = at<float>(p4 + 4);
            x25 = at<float>(p4 + 8);
            x26 = at<float>(p4 + 12);
            p5 = fr + 48;
            x27 = at<float>(p5 + 4);
            x28 = at<float>(p5 + 8);
            x29 = vusub(1.0f, 0.5f);
            at<float>(fr + 144) = vuadd(vumul(fin(at<float>(p4)), 0.5f), vumul(fin(at<float>(p5)), x29));
            at<float>(fr + 148) = vuadd(vumul(fin(x24), 0.5f), vumul(fin(x27), x29));
            at<float>(fr + 152) = vuadd(vumul(fin(x25), 0.5f), vumul(fin(x28), x29));
            at<float>(fr + 156) = x26;
            x30 = p2->f32_0004;
            x31 = p2->f32_0008;
            x32 = p2->f32_000c;
            p6 = fr + 160;
            at<float>(p6) = vumul(fin(p2->f32_0000), x9);
            at<float>(p6 + 4) = vumul(fin(x30), x9);
            at<float>(p6 + 8) = vumul(fin(x31), x9);
            at<float>(p6 + 12) = x32;
            x33 = at<float>(fr + 148);
            x34 = at<float>(fr + 152);
            x35 = at<float>(fr + 156);
            p7 = fr + 160;
            x36 = at<float>(p7 + 4);
            x37 = at<float>(p7 + 8);
            at<float>(fr + 176) = vuadd(fin(at<float>(fr + 144)), fin(at<float>(p7)));
            at<float>(fr + 180) = vuadd(fin(x33), fin(x36));
            at<float>(fr + 184) = vuadd(fin(x34), fin(x37));
            at<float>(fr + 188) = x35;
            n9 = at<int32_t>(fr + 200);
            at<int32_t>(fr + 200) = n9 - 1;
            if (n9 - 1 == 0)
                break;
            if (at<int32_t>(fr + 196) == 0)
            {
                n10 = slot::ClipCollisionFinderCallBack(fr + 64, fr + 176, fr + 144, n4, g::a_01374f08, 0, 0, g::a_01374f08, slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1371a48u);
                w1 = vu.hget(2);
                if (n10 != 0)
                {
                    x38 = at<float>(fr + 132);
                    x39 = at<float>(fr + 136);
                    x40 = at<float>(fr + 140);
                    p8 = fr + 16;
                    x41 = at<float>(p8 + 4);
                    x42 = at<float>(p8 + 8);
                    p9 = fr + 48;
                    at<float>(p9) = vuadd(fin(at<float>(fr + 128)), fin(at<float>(p8)));
                    at<float>(p9 + 4) = vuadd(fin(x38), fin(x41));
                    at<float>(p9 + 8) = vuadd(fin(x39), fin(x42));
                    at<float>(p9 + 12) = x40;
                    n7 = at<int32_t>(fr + 196);
                    continue;
                }
                q1 = at<q128>(at<int32_t>(fr + 192));
                w3 = q1.lo;
                w2 = q1.hi;
            }
            else
            {
                at<int32_t>(fr) = 0;
                n11 = slot::ClipCollisionDirectCallBack(fr + 64, fr + 176, fr + 144, n4, 0, 0, 0, g::a_01374f08, fr, xd, nd, 0x1371a14u);
                w1 = vu.hget(2);
                p10 = at<int32_t>(fr + 192);
                if (n11 != 0)
                {
                    x43 = at<float>(fr + 132);
                    x44 = at<float>(fr + 136);
                    x45 = at<float>(fr + 140);
                    p11 = fr + 16;
                    x46 = at<float>(p11 + 4);
                    x47 = at<float>(p11 + 8);
                    p12 = fr + 48;
                    at<float>(p12) = vuadd(fin(at<float>(fr + 128)), fin(at<float>(p11)));
                    at<float>(p12 + 4) = vuadd(fin(x43), fin(x46));
                    at<float>(p12 + 8) = vuadd(fin(x44), fin(x47));
                    at<float>(p12 + 12) = x45;
                    n7 = at<int32_t>(fr + 196);
                    continue;
                }
                q2 = at<q128>(p10);
                w3 = q2.lo;
                w2 = q2.hi;
            }
L_1371a80:;
            p1->q_0000 = q128{w3, w2};
            vu.hset(2, w2);
            return w3;
        }
        p13 = fr + 48;
        x48 = at<float>(p13 + 4);
        x49 = at<float>(p13 + 8);
        x50 = at<float>(p13 + 12);
        p14 = fr + 16;
        x51 = at<float>(p14 + 4);
        x52 = at<float>(p14 + 8);
        p1->f32_0000 = vusub(fin(at<float>(p13)), fin(at<float>(p14)));
        p1->f32_0004 = vusub(fin(x48), fin(x51));
        p1->f32_0008 = vusub(fin(x49), fin(x52));
        p1->f32_000c = x50;
        w3 = sx64(fr + 144);
        vu.hset(2, w2);
        return w3;
    }
    q3 = at<q128>(at<int32_t>(fr + 192));
    w3 = q3.lo;
    w2 = q3.hi;
    goto L_1371a80;
}

// gamecore_sub_01371AC0 (0x1371ac0)
int32_t gamecore_sub_01371AC0(gptr<S7428> p1, int32_t n1, int32_t n2, int32_t n3, gptr<S1672> p2, int32_t n4, float x1, float x2, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    float x3 = vu.get(31);
    const uint32_t fr = sp - 368;
    const float x4 = fin(x1);
    const float x5 = fin(x3);
    const float x6 = fin(x2);
    at<int32_t>(fr + 240) = n1;
    at<int32_t>(fr + 244) = n2;
    at<int32_t>(fr + 248) = n3;
    at<int32_t>(fr + 252) = p2;
    at<int32_t>(fr + 256) = n4;
    const float x7 = p2->f32_0004;
    const float x8 = p2->f32_0008;
    const float x9 = p2->f32_000c;
    at<float>(fr + 48) = vumul(fin(p2->f32_0000), x6);
    at<float>(fr + 52) = vumul(fin(x7), x6);
    at<float>(fr + 56) = vumul(fin(x8), x6);
    at<float>(fr + 60) = x9;
    const uint32_t p3 = at<int32_t>(fr + 244);
    const float x10 = at<float>(p3 + 4);
    const float x11 = at<float>(p3 + 8);
    const float x12 = at<float>(p3 + 12);
    const float x13 = at<float>(fr + 52);
    const float x14 = at<float>(fr + 56);
    at<float>(fr + 16) = vuadd(fin(at<float>(p3)), fin(at<float>(fr + 48)));
    at<float>(fr + 20) = vuadd(fin(x10), fin(x13));
    at<float>(fr + 24) = vuadd(fin(x11), fin(x14));
    at<float>(fr + 28) = x12;
    const uint32_t p4 = at<int32_t>(fr + 248);
    const float x15 = at<float>(p4 + 4);
    const float x16 = at<float>(p4 + 8);
    const float x17 = at<float>(p4 + 12);
    const float x18 = at<float>(fr + 52);
    const float x19 = at<float>(fr + 56);
    at<float>(fr + 32) = vuadd(fin(at<float>(p4)), fin(at<float>(fr + 48)));
    at<float>(fr + 36) = vuadd(fin(x15), fin(x18));
    at<float>(fr + 40) = vuadd(fin(x16), fin(x19));
    at<float>(fr + 44) = x17;
    const float x20 = at<float>(fr + 36);
    const float x21 = at<float>(fr + 40);
    const float x22 = at<float>(fr + 44);
    const float x23 = at<float>(fr + 20);
    const float x24 = at<float>(fr + 24);
    at<float>(fr + 80) = vusub(fin(at<float>(fr + 32)), fin(at<float>(fr + 16)));
    at<float>(fr + 84) = vusub(fin(x20), fin(x23));
    at<float>(fr + 88) = vusub(fin(x21), fin(x24));
    at<float>(fr + 92) = x22;
    const uint32_t p5 = at<int32_t>(fr + 252);
    const float x25 = fin(at<float>(fr + 80));
    const float x26 = fin(at<float>(fr + 84));
    const float x27 = fin(at<float>(fr + 88));
    const float x28 = fin(at<float>(p5));
    const float x29 = fin(at<float>(p5 + 4));
    const float x30 = fin(at<float>(p5 + 8));
    at<float>(fr + 64) = vusub(vumul(x26, x30), vumul(x29, x27));
    at<float>(fr + 68) = vusub(vumul(x27, x28), vumul(x30, x25));
    at<float>(fr + 72) = vusub(vumul(x25, x29), vumul(x28, x26));
    at<float>(fr + 76) = vusub(x5, x5);
    const float x31 = fin(at<float>(fr + 64));
    const float x32 = fin(at<float>(fr + 68));
    const float x33 = fin(at<float>(fr + 72));
    const float x34 = at<float>(fr + 76);
    float x35 = vuadd(vuadd(vumul(1.0f, vumul(x31, x31)), vumul(1.0f, vumul(x32, x32))), vumul(1.0f, vumul(x33, x33)));
    const float x36 = vursqrt(1.0f, x35);
    at<float>(fr + 64) = vumul(x31, x36);
    at<float>(fr + 68) = vumul(x32, x36);
    at<float>(fr + 72) = vumul(x33, x36);
    at<float>(fr + 76) = x34;
    const float x37 = at<float>(fr + 84);
    const float x38 = at<float>(fr + 88);
    const float x39 = at<float>(fr + 92);
    at<float>(fr + 96) = vumul(fin(at<float>(fr + 80)), 1.0f);
    at<float>(fr + 100) = vumul(fin(x37), 1.0f);
    at<float>(fr + 104) = vumul(fin(x38), 1.0f);
    at<float>(fr + 108) = x39;
    const float x40 = at<float>(fr + 68);
    const float x41 = at<float>(fr + 72);
    const float x42 = at<float>(fr + 76);
    at<float>(fr + 112) = vumul(fin(at<float>(fr + 64)), -1.0f);
    at<float>(fr + 116) = vumul(fin(x40), -1.0f);
    at<float>(fr + 120) = vumul(fin(x41), -1.0f);
    at<float>(fr + 124) = x42;
    at<float>(fr + 108) = 1.0f;
    int32_t n5 = 8192;
    int32_t n6 = 4;
    int32_t n7 = 8192;
    float xd{};
    uint32_t nd{};
    for (;;)
    {
        tick(32);
        vu.hset(3, w1);
        vu.set(31, x35);
        tick(8);
        SetQuaternionByAxisRotateV(fr + 128, n5, fr + 112, fr, xd);
        const uint32_t p6 = fr + 96;
        const float x43 = fin(at<float>(p6));
        const float x44 = fin(at<float>(p6 + 4));
        const float x45 = fin(at<float>(p6 + 8));
        const float x46 = fin(at<float>(p6 + 12));
        const float x47 = at<float>(fr + 20);
        const float x48 = at<float>(fr + 24);
        const float x49 = vuadd(0.0f, 1.0f);
        const float x50 = vuadd(0.0f, 1.0f);
        const float x51 = vuadd(0.0f, 1.0f);
        const uint32_t p7 = fr + 128;
        const float x52 = fin(at<float>(p7 + 12));
        const float x53 = vumul(fin(at<float>(p7 + 4)), x51);
        const float x54 = vumul(fin(at<float>(p7 + 8)), x49);
        const float x55 = vumul(fin(at<float>(p7)), x50);
        const float x56 = vuadd(x53, vumul(0.0f, 0.0f));
        const float x57 = vuadd(x54, vumul(0.0f, 0.0f));
        const float x58 = vuadd(x55, vumul(0.0f, 0.0f));
        const float x59 = vuadd(x53, vumul(x56, x49));
        const float x60 = vuadd(x54, vumul(x57, x50));
        const float x61 = vuadd(x55, vumul(x58, x51));
        const float x62 = vumul(x56, x59);
        const float x63 = vumul(x57, x60);
        const float x64 = vumul(x58, x61);
        const float x65 = vumul(x57, x61);
        const float x66 = vumul(x58, x59);
        const float x67 = vumul(x56, x60);
        const uint32_t p8 = fr + 144;
        at<float>(p8) = vuadd(vuadd(vuadd(vumul(vusub(x49, vuadd(vumul(x63, x51), vumul(x62, x49))), x43), vumul(vuadd(vumul(vuadd(x66, vumul(x60, x52)), x51), vumul(0.0f, 0.0f)), x44)), vumul(vusub(x65, vumul(x59, x52)), x45)), vumul(fin(at<float>(fr + 16)), x46));
        at<float>(p8 + 4) = vuadd(vuadd(vuadd(vumul(vusub(x66, vumul(x60, x52)), x43), vumul(vusub(x50, vuadd(vumul(x64, x49), vumul(x63, x50))), x44)), vumul(vuadd(vumul(vuadd(x67, vumul(x61, x52)), x49), vumul(0.0f, 0.0f)), x45)), vumul(fin(x47), x46));
        at<float>(p8 + 8) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x65, vumul(x59, x52)), x50), vumul(0.0f, 0.0f)), x43), vumul(vusub(x67, vumul(x61, x52)), x44)), vumul(vusub(x51, vuadd(vumul(x62, x50), vumul(x64, x51))), x45)), vumul(fin(x48), x46));
        at<float>(p8 + 12) = vuadd(vuadd(vuadd(vumul(0.0f, x43), vumul(0.0f, x44)), vumul(0.0f, x45)), vumul(1.0f, x46));
        const int32_t n8 = at<int32_t>(sp);
        n7 = n7 >> 1;
        int32_t n9{};
        if (at<int32_t>(fr + 256) == 0)
        {
            vu.set(73, x47);
            vu.set(74, x48);
            vu.set(75, 1.0f);
            n9 = slot::ClipCollisionFinderCallBack(fr + 160, fr + 16, fr + 144, n8, g::a_01374f08, 0, 0, g::a_01374f08, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x1371cfcu);
            w1 = vu.hget(3);
            x35 = vu.get(31);
        }
        else
        {
            at<int32_t>(fr) = 0;
            vu.set(73, x47);
            vu.set(74, x48);
            vu.set(75, 1.0f);
            n9 = slot::ClipCollisionDirectCallBack(fr + 160, fr + 16, fr + 144, n8, 0, 0, 0, g::a_01374f08, fr, xd, nd, 0x1371ce4u);
            x35 = vu.get(31);
            w1 = vu.hget(3);
        }
        const int32_t n10 = n9 != 0 ? int32_t(n5 + n7) : int32_t(n5 - n7);
        n5 = (int16_t)n10;
        if (n6 - 1 == -1)
            break;
        n6 -= 1;
    }
    at<int32_t>(fr + 260) = n5;
    const float x68 = at<float>(fr + 84);
    const float x69 = at<float>(fr + 88);
    const float x70 = at<float>(fr + 92);
    const uint32_t p9 = fr + 96;
    at<float>(p9) = vumul(fin(at<float>(fr + 80)), -1.0f);
    at<float>(p9 + 4) = vumul(fin(x68), -1.0f);
    at<float>(p9 + 8) = vumul(fin(x69), -1.0f);
    at<float>(p9 + 12) = x70;
    const float x71 = at<float>(fr + 68);
    const float x72 = at<float>(fr + 72);
    const float x73 = at<float>(fr + 76);
    at<float>(fr + 112) = vumul(fin(at<float>(fr + 64)), 1.0f);
    at<float>(fr + 116) = vumul(fin(x71), 1.0f);
    at<float>(fr + 120) = vumul(fin(x72), 1.0f);
    at<float>(fr + 124) = x73;
    at<float>(fr + 108) = 1.0f;
    int32_t n11 = 8192;
    int32_t n12 = 4;
    int32_t n13 = 8192;
    for (;;)
    {
        tick(32);
        vu.hset(3, w1);
        vu.set(31, x35);
        tick(8);
        SetQuaternionByAxisRotateV(fr + 128, n11, fr + 112, fr, xd);
        const uint32_t p10 = fr + 96;
        const float x74 = fin(at<float>(p10));
        const float x75 = fin(at<float>(p10 + 4));
        const float x76 = fin(at<float>(p10 + 8));
        const float x77 = fin(at<float>(p10 + 12));
        const uint32_t p11 = fr + 32;
        const float x78 = at<float>(p11 + 4);
        const float x79 = at<float>(p11 + 8);
        const float x80 = vuadd(0.0f, 1.0f);
        const float x81 = vuadd(0.0f, 1.0f);
        const float x82 = vuadd(0.0f, 1.0f);
        const uint32_t p12 = fr + 128;
        const float x83 = fin(at<float>(p12 + 12));
        const float x84 = vumul(fin(at<float>(p12 + 4)), x82);
        const float x85 = vumul(fin(at<float>(p12 + 8)), x80);
        const float x86 = vumul(fin(at<float>(p12)), x81);
        const float x87 = vuadd(x84, vumul(0.0f, 0.0f));
        const float x88 = vuadd(x85, vumul(0.0f, 0.0f));
        const float x89 = vuadd(x86, vumul(0.0f, 0.0f));
        const float x90 = vuadd(x84, vumul(x87, x80));
        const float x91 = vuadd(x85, vumul(x88, x81));
        const float x92 = vuadd(x86, vumul(x89, x82));
        const float x93 = vumul(x87, x90);
        const float x94 = vumul(x88, x91);
        const float x95 = vumul(x89, x92);
        const float x96 = vumul(x88, x92);
        const float x97 = vumul(x89, x90);
        const float x98 = vumul(x87, x91);
        const uint32_t p13 = fr + 144;
        at<float>(p13) = vuadd(vuadd(vuadd(vumul(vusub(x80, vuadd(vumul(x94, x82), vumul(x93, x80))), x74), vumul(vuadd(vumul(vuadd(x97, vumul(x91, x83)), x82), vumul(0.0f, 0.0f)), x75)), vumul(vusub(x96, vumul(x90, x83)), x76)), vumul(fin(at<float>(p11)), x77));
        at<float>(p13 + 4) = vuadd(vuadd(vuadd(vumul(vusub(x97, vumul(x91, x83)), x74), vumul(vusub(x81, vuadd(vumul(x95, x80), vumul(x94, x81))), x75)), vumul(vuadd(vumul(vuadd(x98, vumul(x92, x83)), x80), vumul(0.0f, 0.0f)), x76)), vumul(fin(x78), x77));
        at<float>(p13 + 8) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x96, vumul(x90, x83)), x81), vumul(0.0f, 0.0f)), x74), vumul(vusub(x98, vumul(x92, x83)), x75)), vumul(vusub(x82, vuadd(vumul(x93, x81), vumul(x95, x82))), x76)), vumul(fin(x79), x77));
        at<float>(p13 + 12) = vuadd(vuadd(vuadd(vumul(0.0f, x74), vumul(0.0f, x75)), vumul(0.0f, x76)), vumul(1.0f, x77));
        const int32_t n14 = at<int32_t>(sp);
        n13 = n13 >> 1;
        int32_t n15{};
        if (at<int32_t>(fr + 256) == 0)
        {
            vu.set(73, x78);
            vu.set(74, x79);
            vu.set(75, 1.0f);
            n15 = slot::ClipCollisionFinderCallBack(fr + 160, fr + 32, fr + 144, n14, g::a_01374f08, 0, 0, g::a_01374f08, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x1371e5cu);
            w1 = vu.hget(3);
            x35 = vu.get(31);
        }
        else
        {
            at<int32_t>(fr) = 0;
            vu.set(73, x78);
            vu.set(74, x79);
            vu.set(75, 1.0f);
            n15 = slot::ClipCollisionDirectCallBack(fr + 160, fr + 32, fr + 144, n14, 0, 0, 0, g::a_01374f08, fr, xd, nd, 0x1371e48u);
            x35 = vu.get(31);
            w1 = vu.hget(3);
        }
        const int32_t n16 = n15 != 0 ? int32_t(n11 + n13) : int32_t(n11 - n13);
        n11 = (int16_t)n16;
        if (n12 - 1 == -1)
            break;
        n12 -= 1;
    }
    const int32_t n17 = at<int32_t>(fr + 260);
    at<float>(fr + 92) = 1.0f;
    tick(8);
    SetQuaternionByAxisRotateV(fr + 96, (int16_t)(0 - n17), fr + 64, fr, xd);
    const uint32_t p14 = at<int32_t>(fr + 244);
    const float x99 = fin(at<float>(fr + 80));
    const float x100 = fin(at<float>(fr + 84));
    const float x101 = fin(at<float>(fr + 88));
    const float x102 = fin(at<float>(fr + 92));
    const float x103 = at<float>(p14 + 4);
    const float x104 = at<float>(p14 + 8);
    const float x105 = vuadd(0.0f, 1.0f);
    const float x106 = vuadd(0.0f, 1.0f);
    const float x107 = vuadd(0.0f, 1.0f);
    const uint32_t p15 = fr + 96;
    const float x108 = fin(at<float>(p15 + 12));
    const float x109 = vumul(fin(at<float>(p15 + 4)), x107);
    const float x110 = vumul(fin(at<float>(p15 + 8)), x105);
    const float x111 = vumul(fin(at<float>(p15)), x106);
    const float x112 = vuadd(x109, vumul(0.0f, 0.0f));
    const float x113 = vuadd(x110, vumul(0.0f, 0.0f));
    const float x114 = vuadd(x111, vumul(0.0f, 0.0f));
    const float x115 = vuadd(x109, vumul(x112, x105));
    const float x116 = vuadd(x110, vumul(x113, x106));
    const float x117 = vuadd(x111, vumul(x114, x107));
    const float x118 = vumul(x112, x115);
    const float x119 = vumul(x113, x116);
    const float x120 = vumul(x114, x117);
    const float x121 = vumul(x113, x117);
    const float x122 = vumul(x114, x115);
    const float x123 = vumul(x112, x116);
    p1->f32_0000 = vuadd(vuadd(vuadd(vumul(vusub(x105, vuadd(vumul(x119, x107), vumul(x118, x105))), x99), vumul(vuadd(vumul(vuadd(x122, vumul(x116, x108)), x107), vumul(0.0f, 0.0f)), x100)), vumul(vusub(x121, vumul(x115, x108)), x101)), vumul(fin(at<float>(p14)), x102));
    p1->f32_0004 = vuadd(vuadd(vuadd(vumul(vusub(x122, vumul(x116, x108)), x99), vumul(vusub(x106, vuadd(vumul(x120, x105), vumul(x119, x106))), x100)), vumul(vuadd(vumul(vuadd(x123, vumul(x117, x108)), x105), vumul(0.0f, 0.0f)), x101)), vumul(fin(x103), x102));
    p1->f32_0008 = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x121, vumul(x115, x108)), x106), vumul(0.0f, 0.0f)), x99), vumul(vusub(x123, vumul(x117, x108)), x100)), vumul(vusub(x107, vuadd(vumul(x118, x106), vumul(x120, x107))), x101)), vumul(fin(x104), x102));
    p1->f32_000c = vuadd(vuadd(vuadd(vumul(0.0f, x99), vumul(0.0f, x100)), vumul(0.0f, x101)), vumul(1.0f, x102));
    const float x124 = at<float>(fr + 84);
    const float x125 = at<float>(fr + 88);
    const float x126 = at<float>(fr + 92);
    at<float>(fr + 112) = vumul(fin(at<float>(fr + 80)), -1.0f);
    at<float>(fr + 116) = vumul(fin(x124), -1.0f);
    at<float>(fr + 120) = vumul(fin(x125), -1.0f);
    at<float>(fr + 124) = x126;
    tick(8);
    float x127{};
    SetQuaternionByAxisRotateV(fr + 96, n11, fr + 64, fr, x127);
    const uint32_t p16 = at<int32_t>(fr + 248);
    const float x128 = fin(at<float>(fr + 112));
    const float x129 = fin(at<float>(fr + 116));
    const float x130 = fin(at<float>(fr + 120));
    const float x131 = fin(at<float>(fr + 124));
    const float x132 = at<float>(p16 + 4);
    const float x133 = at<float>(p16 + 8);
    const float x134 = vuadd(0.0f, 1.0f);
    const float x135 = vuadd(0.0f, 1.0f);
    const float x136 = vuadd(0.0f, 1.0f);
    const float x137 = fin(at<float>(fr + 108));
    const float x138 = vumul(fin(at<float>(fr + 100)), x136);
    const float x139 = vumul(fin(at<float>(fr + 104)), x134);
    const float x140 = vumul(fin(at<float>(fr + 96)), x135);
    const float x141 = vuadd(x138, vumul(0.0f, 0.0f));
    const float x142 = vuadd(x139, vumul(0.0f, 0.0f));
    const float x143 = vuadd(x140, vumul(0.0f, 0.0f));
    const float x144 = vuadd(x138, vumul(x141, x134));
    const float x145 = vuadd(x139, vumul(x142, x135));
    const float x146 = vuadd(x140, vumul(x143, x136));
    const float x147 = vumul(x141, x144);
    const float x148 = vumul(x142, x145);
    const float x149 = vumul(x143, x146);
    const float x150 = vumul(x142, x146);
    const float x151 = vumul(x143, x144);
    const float x152 = vumul(x141, x145);
    const uint32_t p17 = at<int32_t>(fr + 240);
    at<float>(p17) = vuadd(vuadd(vuadd(vumul(vusub(x134, vuadd(vumul(x148, x136), vumul(x147, x134))), x128), vumul(vuadd(vumul(vuadd(x151, vumul(x145, x137)), x136), vumul(0.0f, 0.0f)), x129)), vumul(vusub(x150, vumul(x144, x137)), x130)), vumul(fin(at<float>(p16)), x131));
    at<float>(p17 + 4) = vuadd(vuadd(vuadd(vumul(vusub(x151, vumul(x145, x137)), x128), vumul(vusub(x135, vuadd(vumul(x149, x134), vumul(x148, x135))), x129)), vumul(vuadd(vumul(vuadd(x152, vumul(x146, x137)), x134), vumul(0.0f, 0.0f)), x130)), vumul(fin(x132), x131));
    at<float>(p17 + 8) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x150, vumul(x144, x137)), x135), vumul(0.0f, 0.0f)), x128), vumul(vusub(x152, vumul(x146, x137)), x129)), vumul(vusub(x136, vuadd(vumul(x147, x135), vumul(x149, x136))), x130)), vumul(fin(x133), x131));
    at<float>(p17 + 12) = vuadd(vuadd(vuadd(vumul(0.0f, x128), vumul(0.0f, x129)), vumul(0.0f, x130)), vumul(1.0f, x131));
    const uint32_t p18 = at<int32_t>(fr + 252);
    const float x153 = at<float>(p18 + 4);
    const float x154 = at<float>(p18 + 8);
    const float x155 = at<float>(p18 + 12);
    at<float>(fr + 80) = vumul(fin(at<float>(p18)), x4);
    at<float>(fr + 84) = vumul(fin(x153), x4);
    at<float>(fr + 88) = vumul(fin(x154), x4);
    at<float>(fr + 92) = x155;
    const float x156 = p1->f32_0004;
    const float x157 = p1->f32_0008;
    const float x158 = p1->f32_000c;
    const float x159 = at<float>(fr + 84);
    const float x160 = at<float>(fr + 88);
    p1->f32_0000 = vuadd(fin(p1->f32_0000), fin(at<float>(fr + 80)));
    p1->f32_0004 = vuadd(fin(x156), fin(x159));
    p1->f32_0008 = vuadd(fin(x157), fin(x160));
    p1->f32_000c = x158;
    q128 q1 = p1->q_0000;
    at<q128>(at<int32_t>(fr + 240)) = q1;
    vu.set(73, x132);
    vu.set(74, x133);
    vu.set(75, 1.0f);
    vu.hset(3, q1.hi);
    r_f0 = x127;
    return 1;
}

// gamecore_sub_01373520 (0x1373520)
uint64_t gamecore_sub_01373520(int32_t n1, int32_t n2, gptr<S7429> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(115);
    const uint32_t fr = sp - 640;
    float x2{}, xd{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{}, x88{}, x89{}, x90{}, x91{}, x92{}, x93{}, x94{}, x95{}, x96{}, x97{}, x98{}, x99{}, x100{}, x101{}, x102{}, x103{}, x104{}, x105{}, x106{}, x107{}, x108{}, x109{}, x110{}, x111{}, x112{}, x113{}, x114{}, x115{}, x116{}, x117{}, x118{}, x119{}, x120{}, x121{}, x122{}, x123{}, x124{}, x125{}, x126{}, x127{}, x128{}, x129{}, x130{}, x131{}, x132{}, x133{}, x134{}, x135{}, x136{}, x137{}, x138{}, x139{}, x140{}, x141{}, x142{}, x143{}, x144{}, x145{}, x146{}, x147{}, x148{}, x149{}, x150{}, x151{}, x152{}, x153{}, x154{}, x155{}, x156{}, x157{}, x158{}, x159{}, x160{}, x161{}, x162{}, x163{}, x164{}, x165{}, x166{}, x167{}, x168{}, x169{}, x170{}, x171{};
    gptr<S9919> p2{};
    uint32_t n3{}, p3{}, n6{}, p4{}, nd{}, p5{}, p6{}, p7{}, p8{}, p9{}, p12{}, p13{}, p10{}, p11{}, p14{}, p15{}, p16{}, p17{}, p18{}, p19{}, p20{}, p21{}, p22{}, p23{}, p24{}, p25{}, p26{}, p27{}, p28{};
    int32_t n4{}, n5{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n17{}, n18{}, n16{}, n19{}, n20{}, n21{}, n22{}, n23{}, n24{}, n25{}, n26{};
    uint64_t w1{}, w2{}, w3{}, w4{}, w5{}, w6{}, w7{}, w8{}, w9{}, w10{}, w11{}, w12{}, w13{}, w14{}, w15{}, w16{}, w20{}, w21{}, w22{}, w23{}, w17{}, w18{}, w19{};
    q128 q1{}, q2{}, q3{}, q5{}, q4{}, q6{}, q7{}, q8{};
    x2 = fin(x1);
    p2 = p1->p_0018;
    at<int32_t>(fr + 528) = n1;
    at<int32_t>(fr + 532) = n2;
    n3 = p2->i32_0000;
    n4 = n3 & 0x3ffffu;
    n5 = p1->i32_0000;
    p3 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 - n4));
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        at<int32_t>(fr + 536) = at<int32_t>(p3 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        at<int32_t>(fr + 536) = 0;
    n6 = p1->i32_0014;
    p4 = slot::GetCharacterClass(n5, xd, nd, 0x13735d0u);
    p5 = linked<0x13735d8u, 0x13735dcu>();
    if (g::i32_001e0ed4 == p5)
        n7 = 0;
    else
    {
        if (at<int32_t>(p4 + 4352) != at<int32_t>(p5))
        {
            n8 = p1->i32_0014;
            p6 = 0;
            goto L_1373614;
        }
        n7 = at<int32_t>(p4 + 4368) + ((n6 & 0xfffeffffu) << 6);
    }
    n8 = p1->i32_0014;
    p6 = n7;
L_1373614:;
    w1 = slot::GetMotionNodeQuaternionPosToolCoord(at<int32_t>(fr + 528), at<int32_t>(fr + 532), n5, n8, 1, fr, xd, nd, 0x1373628u);
    x3 = vu.get(31);
    w2 = vu.hget(2);
    if (p6 != 0)
    {
        p7 = slot::GetCharacterClass(n5, xd, nd, 0x1373638u);
        x4 = vusub(0.0f, 1.0f);
        x5 = vumul(fin(p1->f32_00a0), x4);
        x6 = vumul(fin(p1->f32_00a4), x4);
        x7 = vumul(fin(p1->f32_00a8), x4);
        x1 = vusub(x2, x2);
        q1 = p1->q_0070;
        q2 = p1->q_0080;
        q3 = p1->q_0090;
        w3 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
        w4 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
        w5 = (uint64_t)(uint32_t)q1.lo | q2.lo << 32;
        w6 = q1.lo >> 32 | q2.lo >> 32 << 32;
        w7 = (uint64_t)(uint32_t)q1.hi | q2.hi << 32;
        w8 = q1.hi >> 32 | q2.hi >> 32 << 32;
        w9 = (uint64_t)(uint32_t)q3.lo | w3 << 32;
        w10 = q3.lo >> 32 | w3 >> 32 << 32;
        w11 = (uint64_t)(uint32_t)q3.hi | w4 << 32;
        w12 = q3.hi >> 32 | w4 >> 32 << 32;
        x8 = asfloat((uint32_t)w5);
        x9 = asfloat((uint32_t)(w5 >> 32));
        x10 = asfloat((uint32_t)w9);
        x11 = asfloat((uint32_t)(w9 >> 32));
        x12 = asfloat((uint32_t)w6);
        x13 = asfloat((uint32_t)(w6 >> 32));
        x14 = asfloat((uint32_t)w10);
        x15 = asfloat((uint32_t)(w10 >> 32));
        x16 = asfloat((uint32_t)w7);
        x17 = asfloat((uint32_t)(w7 >> 32));
        x18 = asfloat((uint32_t)w11);
        x19 = asfloat((uint32_t)(w11 >> 32));
        x20 = vuadd(vuadd(vuadd(vumul(fin(x11), x5), vumul(fin(x15), x6)), vumul(fin(x19), x7)), vumul(1.0f, x1));
        at<float>(fr + 16) = x8;
        at<float>(fr + 20) = x9;
        at<float>(fr + 24) = x10;
        at<float>(fr + 28) = x11;
        at<float>(fr + 32) = x12;
        at<float>(fr + 36) = x13;
        at<float>(fr + 40) = x14;
        at<float>(fr + 44) = x15;
        at<float>(fr + 48) = x16;
        at<float>(fr + 52) = x17;
        at<float>(fr + 56) = x18;
        at<float>(fr + 60) = x19;
        at<float>(fr + 64) = vuadd(vuadd(vuadd(vumul(fin(x8), x5), vumul(fin(x12), x6)), vumul(fin(x16), x7)), vumul(0.0f, x1));
        at<float>(fr + 68) = vuadd(vuadd(vuadd(vumul(fin(x9), x5), vumul(fin(x13), x6)), vumul(fin(x17), x7)), vumul(0.0f, x1));
        at<float>(fr + 72) = vuadd(vuadd(vuadd(vumul(fin(x10), x5), vumul(fin(x14), x6)), vumul(fin(x18), x7)), vumul(0.0f, x1));
        at<float>(fr + 76) = vuadd(vusub(x20, x20), 1.0f);
        p8 = at<int32_t>(fr + 532);
        x21 = fin(at<float>(p8));
        x22 = fin(at<float>(p8 + 4));
        x23 = fin(at<float>(p8 + 8));
        x24 = fin(at<float>(p8 + 12));
        x25 = p1->f32_0074;
        x26 = p1->f32_0078;
        x27 = p1->f32_007c;
        x28 = p1->f32_0084;
        x29 = p1->f32_0088;
        x30 = p1->f32_008c;
        x31 = p1->f32_0094;
        x32 = p1->f32_0098;
        x33 = p1->f32_009c;
        x34 = p1->f32_00a4;
        x35 = p1->f32_00a8;
        x36 = p1->f32_00ac;
        at<float>(fr + 96) = vuadd(vuadd(vuadd(vumul(fin(p1->f32_0070), x21), vumul(fin(p1->f32_0080), x22)), vumul(fin(p1->f32_0090), x23)), vumul(fin(p1->f32_00a0), x24));
        at<float>(fr + 100) = vuadd(vuadd(vuadd(vumul(fin(x25), x21), vumul(fin(x28), x22)), vumul(fin(x31), x23)), vumul(fin(x34), x24));
        at<float>(fr + 104) = vuadd(vuadd(vuadd(vumul(fin(x26), x21), vumul(fin(x29), x22)), vumul(fin(x32), x23)), vumul(fin(x35), x24));
        at<float>(fr + 108) = vuadd(vuadd(vuadd(vumul(fin(x27), x21), vumul(fin(x30), x22)), vumul(fin(x33), x23)), vumul(fin(x36), x24));
        p9 = at<int32_t>(fr + 536);
        at<float>(fr + 224) = at<float>(p9 + 8);
        at<float>(fr + 228) = at<float>(p9 + 12);
        x37 = at<float>(p9 + 16);
        at<int32_t>(fr + 236) = 0;
        at<float>(fr + 232) = x37;
        w13 = at<uint64_t>(fr + 232);
        at<uint64_t>(fr + 208) = at<uint64_t>(fr + 224);
        at<uint64_t>(fr + 216) = w13;
        n9 = at<int32_t>(p6 + 48);
        if (n9 >= 0)
        {
            vu.hset(8, w9);
            vu.hset(9, w10);
            vu.hset(10, w11);
            vu.hset(11, w12);
            vu.hset(12, w6);
            vu.hset(13, w8);
            vu.hset(14, w10);
            vu.hset(15, w12);
            tick(8);
            n10 = GetJudgeVolumeClassObjectGroupById(p7 + 672, n9);
            n11 = slot::isysGroupForFirst(n10, 0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x137374cu);
            w14 = vu.hget(2);
            w9 = vu.hget(8);
            w10 = vu.hget(9);
            w11 = vu.hget(10);
            w12 = vu.hget(11);
            w6 = vu.hget(12);
            w8 = vu.hget(13);
            w15 = vu.hget(14);
            w16 = vu.hget(15);
            n12 = 1;
            x38 = 0.0f;
            n13 = 0;
            for (;;)
            {
                tick(32);
                if (n11 == 0)
                {
                    n14 = p6 + 32;
                    break;
                }
                n13 = at<int32_t>(n11);
                vu.hset(2, w14);
                vu.hset(8, w9);
                vu.hset(9, w10);
                vu.hset(10, w11);
                vu.hset(11, w12);
                vu.hset(12, w6);
                vu.hset(13, w8);
                vu.hset(14, w15);
                vu.hset(15, w16);
                vu.set(31, x3);
                tick(8);
                n15 = ScriptAnimationObjCheckPositionInsideOfJudgeVolumeObject(fr + 336, n13, p6 + 32, fr);
                w9 = vu.hget(8);
                w10 = vu.hget(9);
                w11 = vu.hget(10);
                w12 = vu.hget(11);
                w6 = vu.hget(12);
                w8 = vu.hget(13);
                w15 = vu.hget(14);
                w16 = vu.hget(15);
                if (n15 != 0)
                {
                    q5 = at<q128>(p6 + 32);
                    at<q128>(fr + 224) = q5;
                    p12 = fr + 336;
                    p13 = fr + 240;
                    for (;;)
                    {
                        tick(32);
                        w20 = at<uint64_t>(p12);
                        w21 = at<uint64_t>(p12 + 8);
                        w22 = at<uint64_t>(p12 + 16);
                        w23 = at<uint64_t>(p12 + 24);
                        at<uint64_t>(p13) = w20;
                        at<uint64_t>(p13 + 8) = w21;
                        at<uint64_t>(p13 + 16) = w22;
                        at<uint64_t>(p13 + 24) = w23;
                        if (p12 + 32 == fr + 432)
                        {
                            w14 = q5.hi;
                            n14 = (uint32_t)w22;
                            n17 = (uint32_t)w23;
                            n18 = (uint32_t)w20;
                            goto L_137385c;
                        }
                        p12 += 32;
                        p13 += 32;
                    }
                }
                vu.set(115, x1);
                tick(8);
                x39 = ClipJudgeVolumeInfo(fr + 432, fr + 336, p6 + 32, fr);
                x3 = vu.get(31);
                x1 = vu.get(115);
                w14 = vu.hget(2);
                w9 = vu.hget(8);
                w10 = vu.hget(9);
                w11 = vu.hget(10);
                w12 = vu.hget(11);
                w6 = vu.hget(12);
                w8 = vu.hget(13);
                w15 = vu.hget(14);
                w16 = vu.hget(15);
                if (n12 == 0)
                {
                    if (fin(x39) >= fin(x38))
                    {
                        n16 = 0;
                        goto L_1373790;
                    }
                }
                else
                    n12 = 0;
                n16 = 1;
L_1373790:;
                if (n16 != 0)
                {
                    q4 = at<q128>(fr + 432);
                    at<q128>(fr + 224) = q4;
                    p10 = fr + 336;
                    p11 = fr + 240;
                    for (;;)
                    {
                        tick(32);
                        w17 = at<uint64_t>(p10 + 8);
                        w18 = at<uint64_t>(p10 + 16);
                        w19 = at<uint64_t>(p10 + 24);
                        at<uint64_t>(p11) = at<uint64_t>(p10);
                        at<uint64_t>(p11 + 8) = w17;
                        at<uint64_t>(p11 + 16) = w18;
                        at<uint64_t>(p11 + 24) = w19;
                        if (p10 + 32 == fr + 432)
                        {
                            w14 = q4.hi;
                            x38 = x39;
                            break;
                        }
                        p10 += 32;
                        p11 += 32;
                    }
                }
                vu.hset(2, w14);
                n11 = slot::isysGroupForNext(n11, xd, nd, 0x13737f0u);
            }
L_137385c:;
            if (n13 != 0)
            {
                vu.hset(2, w14);
                slot::isysGroupForExit(n13, 0, n14, n17, n18, n19, n20, n21, fr, xd, nd, 0x137386cu);
                w14 = vu.hget(2);
                w9 = vu.hget(8);
                w10 = vu.hget(9);
                w11 = vu.hget(10);
                w12 = vu.hget(11);
                w6 = vu.hget(12);
                w8 = vu.hget(13);
                w15 = vu.hget(14);
                w16 = vu.hget(15);
            }
        }
        else
        {
            q6 = at<q128>(p6 + 32);
            at<q128>(fr + 224) = q6;
            w14 = q6.hi;
            w15 = w10;
            w16 = w12;
        }
        if (at<int32_t>(p6 + 60) != 0)
        {
            n22 = at<int16_t>(p7 + 880);
            n23 = at<int32_t>(p7 + 3640);
            at<int32_t>(fr) = 0;
            vu.hset(2, w14);
            vu.hset(8, w9);
            vu.hset(9, w10);
            vu.hset(10, w11);
            vu.hset(11, w12);
            vu.hset(12, w6);
            vu.hset(13, w8);
            vu.hset(14, w15);
            vu.hset(15, w16);
            vu.set(115, x1);
            n24 = slot::ClipCollisionDirectCallBack(fr + 448, fr + 240, fr + 224, n23 + (n22 << 2), 0, 0, 0, g::a_01375160, fr, xd, nd, 0x13738b0u);
            x1 = vu.get(115);
            w9 = vu.hget(8);
            w10 = vu.hget(9);
            w11 = vu.hget(10);
            w12 = vu.hget(11);
            w6 = vu.hget(12);
            w8 = vu.hget(13);
            w15 = vu.hget(14);
            w16 = vu.hget(15);
            q7 = at<q128>(fr + 512);
            if (n24 == 0)
                w14 = q7.hi;
            else
            {
                at<q128>(fr + 224) = q7;
                w14 = q7.hi;
            }
        }
        p14 = at<int32_t>(fr + 528);
        x40 = vuadd(0.0f, 1.0f);
        x41 = vuadd(0.0f, 1.0f);
        x42 = vuadd(0.0f, 1.0f);
        x43 = fin(at<float>(p14 + 12));
        x44 = vumul(fin(at<float>(p14 + 4)), x42);
        x45 = vumul(fin(at<float>(p14 + 8)), x40);
        x46 = vumul(fin(at<float>(p14)), x41);
        x47 = vuadd(x44, vumul(0.0f, 0.0f));
        x48 = vuadd(x45, vumul(0.0f, 0.0f));
        x49 = vuadd(x46, vumul(0.0f, 0.0f));
        x50 = vuadd(x44, vumul(x47, x40));
        x51 = vuadd(x45, vumul(x48, x41));
        x52 = vuadd(x46, vumul(x49, x42));
        x53 = vumul(x47, x50);
        x54 = vumul(x48, x51);
        x55 = vumul(x49, x52);
        x56 = vumul(x48, x52);
        x57 = vumul(x49, x50);
        x58 = vumul(x47, x51);
        at<float>(fr + 144) = vusub(x40, vuadd(vumul(x54, x42), vumul(x53, x40)));
        at<float>(fr + 148) = vusub(x57, vumul(x51, x43));
        at<float>(fr + 152) = vuadd(vumul(vuadd(x56, vumul(x50, x43)), x41), vumul(0.0f, 0.0f));
        at<float>(fr + 156) = 0.0f;
        at<float>(fr + 160) = vuadd(vumul(vuadd(x57, vumul(x51, x43)), x42), vumul(0.0f, 0.0f));
        at<float>(fr + 164) = vusub(x41, vuadd(vumul(x55, x40), vumul(x54, x41)));
        at<float>(fr + 168) = vusub(x58, vumul(x52, x43));
        at<float>(fr + 172) = 0.0f;
        at<float>(fr + 176) = vusub(x56, vumul(x50, x43));
        at<float>(fr + 180) = vuadd(vumul(vuadd(x58, vumul(x52, x43)), x40), vumul(0.0f, 0.0f));
        at<float>(fr + 184) = vusub(x42, vuadd(vumul(x53, x41), vumul(x55, x42)));
        at<float>(fr + 188) = 0.0f;
        at<float>(fr + 192) = 0.0f;
        at<float>(fr + 196) = 0.0f;
        at<float>(fr + 200) = 0.0f;
        at<float>(fr + 204) = 1.0f;
        x59 = fin(at<float>(fr + 208));
        x60 = fin(at<float>(fr + 212));
        x61 = fin(at<float>(fr + 216));
        x62 = fin(at<float>(fr + 220));
        x63 = at<float>(fr + 148);
        x64 = at<float>(fr + 152);
        x65 = at<float>(fr + 156);
        x66 = at<float>(fr + 164);
        x67 = at<float>(fr + 168);
        x68 = at<float>(fr + 172);
        x69 = at<float>(fr + 180);
        x70 = at<float>(fr + 184);
        x71 = at<float>(fr + 188);
        x72 = at<float>(fr + 196);
        x73 = at<float>(fr + 200);
        x74 = at<float>(fr + 204);
        at<float>(fr + 128) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 144)), x59), vumul(fin(at<float>(fr + 160)), x60)), vumul(fin(at<float>(fr + 176)), x61)), vumul(fin(at<float>(fr + 192)), x62));
        at<float>(fr + 132) = vuadd(vuadd(vuadd(vumul(fin(x63), x59), vumul(fin(x66), x60)), vumul(fin(x69), x61)), vumul(fin(x72), x62));
        at<float>(fr + 136) = vuadd(vuadd(vuadd(vumul(fin(x64), x59), vumul(fin(x67), x60)), vumul(fin(x70), x61)), vumul(fin(x73), x62));
        at<float>(fr + 140) = vuadd(vuadd(vuadd(vumul(fin(x65), x59), vumul(fin(x68), x60)), vumul(fin(x71), x61)), vumul(fin(x74), x62));
        p15 = fr + 224;
        x75 = at<float>(p15 + 4);
        x76 = at<float>(p15 + 8);
        x77 = at<float>(p15 + 12);
        x78 = at<float>(fr + 132);
        x79 = at<float>(fr + 136);
        at<float>(fr + 128) = vuadd(fin(at<float>(p15)), fin(at<float>(fr + 128)));
        at<float>(fr + 132) = vuadd(fin(x75), fin(x78));
        at<float>(fr + 136) = vuadd(fin(x76), fin(x79));
        at<float>(fr + 140) = x77;
        x80 = fin(at<float>(fr + 128));
        x81 = fin(at<float>(fr + 132));
        x82 = fin(at<float>(fr + 136));
        x83 = fin(at<float>(fr + 140));
        p16 = (uint32_t)p1 + 112;
        x84 = at<float>(p16 + 4);
        x85 = at<float>(p16 + 8);
        x86 = at<float>(p16 + 12);
        x87 = at<float>((uint32_t)p1 + 112 + 20);
        x88 = at<float>((uint32_t)p1 + 112 + 24);
        x89 = at<float>((uint32_t)p1 + 112 + 28);
        x90 = at<float>((uint32_t)p1 + 112 + 36);
        x91 = at<float>((uint32_t)p1 + 112 + 40);
        x92 = at<float>((uint32_t)p1 + 112 + 44);
        x93 = at<float>((uint32_t)p1 + 112 + 52);
        x94 = at<float>((uint32_t)p1 + 112 + 56);
        x95 = at<float>((uint32_t)p1 + 112 + 60);
        at<float>(fr + 80) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p16)), x80), vumul(fin(at<float>((uint32_t)p1 + 112 + 16)), x81)), vumul(fin(at<float>((uint32_t)p1 + 112 + 32)), x82)), vumul(fin(at<float>((uint32_t)p1 + 112 + 48)), x83));
        at<float>(fr + 84) = vuadd(vuadd(vuadd(vumul(fin(x84), x80), vumul(fin(x87), x81)), vumul(fin(x90), x82)), vumul(fin(x93), x83));
        at<float>(fr + 88) = vuadd(vuadd(vuadd(vumul(fin(x85), x80), vumul(fin(x88), x81)), vumul(fin(x91), x82)), vumul(fin(x94), x83));
        at<float>(fr + 92) = vuadd(vuadd(vuadd(vumul(fin(x86), x80), vumul(fin(x89), x81)), vumul(fin(x92), x82)), vumul(fin(x95), x83));
        x96 = fin(at<float>(p6));
        x97 = fin(at<float>(p6 + 4));
        x98 = fin(at<float>(p6 + 8));
        x99 = fin(at<float>(p6 + 12));
        p17 = (uint32_t)p1 + 112;
        x100 = at<float>(p17 + 4);
        x101 = at<float>(p17 + 8);
        x102 = at<float>(p17 + 12);
        x103 = at<float>((uint32_t)p1 + 112 + 20);
        x104 = at<float>((uint32_t)p1 + 112 + 24);
        x105 = at<float>((uint32_t)p1 + 112 + 28);
        x106 = at<float>((uint32_t)p1 + 112 + 36);
        x107 = at<float>((uint32_t)p1 + 112 + 40);
        x108 = at<float>((uint32_t)p1 + 112 + 44);
        x109 = at<float>((uint32_t)p1 + 112 + 52);
        x110 = at<float>((uint32_t)p1 + 112 + 56);
        x111 = at<float>((uint32_t)p1 + 112 + 60);
        at<float>(fr + 112) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p17)), x96), vumul(fin(at<float>((uint32_t)p1 + 112 + 16)), x97)), vumul(fin(at<float>((uint32_t)p1 + 112 + 32)), x98)), vumul(fin(at<float>((uint32_t)p1 + 112 + 48)), x99));
        at<float>(fr + 116) = vuadd(vuadd(vuadd(vumul(fin(x100), x96), vumul(fin(x103), x97)), vumul(fin(x106), x98)), vumul(fin(x109), x99));
        at<float>(fr + 120) = vuadd(vuadd(vuadd(vumul(fin(x101), x96), vumul(fin(x104), x97)), vumul(fin(x107), x98)), vumul(fin(x110), x99));
        at<float>(fr + 124) = vuadd(vuadd(vuadd(vumul(fin(x102), x96), vumul(fin(x105), x97)), vumul(fin(x108), x98)), vumul(fin(x111), x99));
        n25 = at<int32_t>(p7 + 448);
        vu.hset(2, w14);
        vu.hset(8, w9);
        vu.hset(9, w10);
        vu.hset(10, w11);
        vu.hset(11, w12);
        vu.hset(12, w6);
        vu.hset(13, w8);
        vu.hset(14, w15);
        vu.hset(15, w16);
        n26 = slot::GetMotionResourceFrames(n25 + 80, fr, xd, nd, 0x13739e4u);
        x112 = fin(g::f32_014657e0);
        x113 = fdiv((float)n26 - fin(at<float>(p7 + 456)), fin(at<float>(p7 + 1712)) * 3e+01f);
        p18 = p6 + 16;
        x114 = at<float>(p18 + 4);
        x115 = at<float>(p18 + 8);
        x116 = at<float>(p18 + 12);
        at<float>(fr + 352) = vumul(fin(at<float>(p18)), x113);
        at<float>(fr + 356) = vumul(fin(x114), x113);
        at<float>(fr + 360) = vumul(fin(x115), x113);
        at<float>(fr + 364) = x116;
        x117 = at<float>(fr + 116);
        x118 = at<float>(fr + 120);
        x119 = at<float>(fr + 124);
        x120 = at<float>(fr + 356);
        x121 = at<float>(fr + 360);
        at<float>(fr + 336) = vuadd(fin(at<float>(fr + 112)), fin(at<float>(fr + 352)));
        at<float>(fr + 340) = vuadd(fin(x117), fin(x120));
        at<float>(fr + 344) = vuadd(fin(x118), fin(x121));
        at<float>(fr + 348) = x119;
        at<float>(fr + 340) = at<float>(fr + 84);
        x122 = at<float>(fr + 84);
        x123 = at<float>(fr + 88);
        x124 = at<float>(fr + 92);
        x125 = at<float>(fr + 340);
        x126 = at<float>(fr + 344);
        at<float>(fr + 368) = vusub(fin(at<float>(fr + 80)), fin(at<float>(fr + 336)));
        at<float>(fr + 372) = vusub(fin(x122), fin(x125));
        at<float>(fr + 376) = vusub(fin(x123), fin(x126));
        at<float>(fr + 380) = x124;
        x127 = fin(at<float>(fr + 368));
        x128 = fin(at<float>(fr + 376));
        at<int32_t>(fr + 372) = 0;
        x129 = fsqrt(x127 * x127 + x128 * x128);
        x130 = at<float>(at<int32_t>(fr + 536) + 4);
        if (x129 > fin(x130))
            x129 = x130;
        x131 = fin(x129);
        p19 = fr + 368;
        x132 = fin(at<float>(p19));
        x133 = fin(at<float>(p19 + 4));
        x134 = fin(at<float>(p19 + 8));
        x135 = at<float>(p19 + 12);
        x3 = vuadd(vuadd(vumul(1.0f, vumul(x132, x132)), vumul(1.0f, vumul(x133, x133))), vumul(1.0f, vumul(x134, x134)));
        x136 = vursqrt(1.0f, x3);
        p20 = fr + 368;
        at<float>(p20) = vumul(x132, x136);
        at<float>(p20 + 4) = vumul(x133, x136);
        at<float>(p20 + 8) = vumul(x134, x136);
        at<float>(p20 + 12) = x135;
        p21 = fr + 368;
        x137 = at<float>(p21 + 4);
        x138 = at<float>(p21 + 8);
        x139 = at<float>(p21 + 12);
        p22 = fr + 368;
        at<float>(p22) = vumul(fin(at<float>(p21)), x131);
        at<float>(p22 + 4) = vumul(fin(x137), x131);
        at<float>(p22 + 8) = vumul(fin(x138), x131);
        at<float>(p22 + 12) = x139;
        p23 = fr + 368;
        x140 = at<float>(p23 + 4);
        x141 = at<float>(p23 + 8);
        x142 = at<float>(p23 + 12);
        p24 = fr + 368;
        at<float>(p24) = vumul(fin(at<float>(p23)), x112);
        at<float>(p24 + 4) = vumul(fin(x140), x112);
        at<float>(p24 + 8) = vumul(fin(x141), x112);
        at<float>(p24 + 12) = x142;
        x143 = at<float>(fr + 368);
        x144 = at<float>(p6 + 16);
        at<int32_t>(p6 + 16 + 4) = 0;
        x145 = at<float>(p6 + 16 + 8);
        at<float>(p6 + 16) = fin(x144) + fin(x143);
        x146 = at<float>(fr + 376);
        at<int32_t>(p6 + 16 + 12) = 0;
        at<float>(p6 + 16 + 8) = fin(x145) + fin(x146);
        x147 = fin(g::f32_014657e0);
        p25 = p6 + 16;
        x148 = at<float>(p25 + 4);
        x149 = at<float>(p25 + 8);
        x150 = at<float>(p25 + 12);
        at<float>(fr + 336) = vumul(fin(at<float>(p25)), x147);
        at<float>(fr + 340) = vumul(fin(x148), x147);
        at<float>(fr + 344) = vumul(fin(x149), x147);
        at<float>(fr + 348) = vumul(fin(x150), x147);
        x151 = at<float>(fr + 336);
        x152 = at<float>(fr + 112);
        x153 = at<float>(fr + 120);
        x154 = at<float>(fr + 344);
        at<float>(fr + 84) = at<float>(fr + 100);
        at<float>(fr + 80) = fin(x152) + fin(x151);
        at<float>(fr + 92) = 1.0f;
        at<float>(fr + 88) = fin(x153) + fin(x154);
        p26 = at<int32_t>(fr + 532);
        p27 = fr + 80;
        x155 = fin(at<float>(p27));
        x156 = fin(at<float>(p27 + 4));
        x157 = fin(at<float>(p27 + 8));
        x158 = fin(at<float>(p27 + 12));
        x159 = at<float>(fr + 20);
        x160 = at<float>(fr + 24);
        x161 = at<float>(fr + 28);
        x162 = at<float>(fr + 36);
        x163 = at<float>(fr + 40);
        x164 = at<float>(fr + 44);
        x165 = at<float>(fr + 52);
        x166 = at<float>(fr + 56);
        x167 = at<float>(fr + 60);
        x168 = at<float>(fr + 68);
        x169 = at<float>(fr + 72);
        x170 = at<float>(fr + 76);
        at<float>(p26) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 16)), x155), vumul(fin(at<float>(fr + 32)), x156)), vumul(fin(at<float>(fr + 48)), x157)), vumul(fin(at<float>(fr + 64)), x158));
        at<float>(p26 + 4) = vuadd(vuadd(vuadd(vumul(fin(x159), x155), vumul(fin(x162), x156)), vumul(fin(x165), x157)), vumul(fin(x168), x158));
        at<float>(p26 + 8) = vuadd(vuadd(vuadd(vumul(fin(x160), x155), vumul(fin(x163), x156)), vumul(fin(x166), x157)), vumul(fin(x169), x158));
        at<float>(p26 + 12) = vuadd(vuadd(vuadd(vumul(fin(x161), x155), vumul(fin(x164), x156)), vumul(fin(x167), x157)), vumul(fin(x170), x158));
        q8 = at<q128>(p26);
        at<q128>(p6) = q8;
        p28 = at<int32_t>(fr + 536);
        x171 = at<float>(p28 + 20);
        at<float>(p6 + 52) = x171;
        at<float>(p6 + 56) = x171;
        w2 = q8.hi;
        w1 = sx64(p28);
    }
    vu.set(31, x3);
    vu.set(115, x1);
    vu.hset(2, w2);
    return w1;
}

// nico_IK_footPosCalc (0x1373be0)
int32_t nico_IK_footPosCalc(gptr<S7429> p1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 80;
    const int32_t n1 = p1->i32_0000;
    uint32_t nd{};
    float xd{};
    slot::GetMotionNodeQuaternionPosToolCoord(fr, fr + 16, n1, p1->i32_0014, 1, fr, xd, nd, 0x1373c1cu);
    float x1 = vu.get(31);
    uint64_t w1 = vu.hget(2);
    uint64_t w2 = vu.hget(3);
    uint64_t w3 = vu.hget(4);
    const uint64_t w4 = vu.hget(8);
    const uint32_t n2 = p1->i32_0014;
    const uint32_t p2 = slot::GetCharacterClass(n1, xd, nd, 0x1373c2cu);
    const uint32_t p3 = linked<0x1373c34u, 0x1373c3cu>();
    const uint32_t p4 = g::i32_001e0ed4 == p3 || at<int32_t>(p2 + 4352) != at<int32_t>(p3) ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 4368) + ((n2 & 0xfffeffffu) << 6));
    uint32_t n3{};
    if (p4 == 0)
        n3 = 1;
    else
    {
        const float x2 = fin(at<float>(p4 + 56));
        int32_t n4{};
        if (0.0f > x2 || !(0.0f < fin(at<float>(p4 + 52))))
            n4 = 1;
        else
        {
            const float x3 = x2 - fin(g::f32_014657d0);
            at<float>(p4 + 56) = x3;
            if (0.0f >= x3)
                n4 = 1;
            else
            {
                const float x4 = fdiv(x3, fin(at<float>(p4 + 52)));
                const float x5 = at<float>(p4 + 4);
                const float x6 = at<float>(p4 + 8);
                const float x7 = at<float>(p4 + 12);
                const uint32_t p5 = fr + 16;
                const float x8 = at<float>(p5 + 4);
                const float x9 = at<float>(p5 + 8);
                const float x10 = vusub(1.0f, x4);
                at<float>(p4) = vuadd(vumul(fin(at<float>(p4)), x4), vumul(fin(at<float>(p5)), x10));
                at<float>(p4 + 4) = vuadd(vumul(fin(x5), x4), vumul(fin(x8), x10));
                at<float>(p4 + 8) = vuadd(vumul(fin(x6), x4), vumul(fin(x9), x10));
                at<float>(p4 + 12) = x7;
                at<float>(p4 + 12) = 1.0f;
                q128 q1 = at<q128>(p4);
                at<q128>(fr + 16) = q1;
                n4 = 0;
                w1 = q1.hi;
                x1 = asfloat((uint32_t)(w4 >> 32));
            }
        }
        q128 q2 = at<q128>(fr + 16);
        if (n4 == 0)
        {
            n3 = n4;
            w3 = q2.hi;
        }
        else
        {
            at<q128>(p4) = q2;
            q128 q3 = g::q_001e0f90;
            at<float>(p4 + 52) = -1.0f;
            at<q128>(p4 + 16) = q3;
            at<float>(p4 + 56) = -1.0f;
            n3 = n4;
            w2 = q3.hi;
            w3 = q2.hi;
        }
    }
    const gptr<S9919> p6 = p1->p_0018;
    const uint32_t n5 = p6->i32_0000;
    const int32_t n6 = n5 & 0x3ffffu;
    const uint32_t p7 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p6 - n6));
    const int32_t n7 = g::i32_001e0ed4;
    int32_t n8{};
    if (p7 != 0 && p7 != n7)
        n8 = at<int32_t>(p7 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p7 + 8) + 12);
    else
        n8 = 0;
    vu.hset(2, w1);
    vu.hset(3, w2);
    vu.hset(4, w3);
    vu.set(31, x1);
    float x11{};
    const int32_t n9 = slot::gamecore_sub_01372068(p1, 0, n8, fr + 16, n3 & 1, fr, x11, nd, 0x1373d98u);
    r_f0 = x11;
    return n9;
}

// nico_IK_footPosCalcLeafDirectConnect (0x1373db8)
int32_t nico_IK_footPosCalcLeafDirectConnect(gptr<S7429> p1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 80;
    const int32_t n1 = p1->i32_0000;
    uint32_t nd{};
    float xd{};
    slot::GetMotionNodeQuaternionPosToolCoord(fr, fr + 16, n1, p1->i32_0014, 1, fr, xd, nd, 0x1373df4u);
    float x1 = vu.get(31);
    uint64_t w1 = vu.hget(2);
    uint64_t w2 = vu.hget(3);
    uint64_t w3 = vu.hget(4);
    const uint64_t w4 = vu.hget(8);
    const uint32_t n2 = p1->i32_0014;
    const uint32_t p2 = slot::GetCharacterClass(n1, xd, nd, 0x1373e04u);
    const uint32_t p3 = linked<0x1373e0cu, 0x1373e14u>();
    const uint32_t p4 = g::i32_001e0ed4 == p3 || at<int32_t>(p2 + 4352) != at<int32_t>(p3) ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 4368) + ((n2 & 0xfffeffffu) << 6));
    uint32_t n3{};
    if (p4 == 0)
        n3 = 1;
    else
    {
        const float x2 = fin(at<float>(p4 + 56));
        int32_t n4{};
        if (0.0f > x2 || !(0.0f < fin(at<float>(p4 + 52))))
            n4 = 1;
        else
        {
            const float x3 = x2 - fin(g::f32_014657d0);
            at<float>(p4 + 56) = x3;
            if (0.0f >= x3)
                n4 = 1;
            else
            {
                const float x4 = fdiv(x3, fin(at<float>(p4 + 52)));
                const float x5 = at<float>(p4 + 4);
                const float x6 = at<float>(p4 + 8);
                const float x7 = at<float>(p4 + 12);
                const uint32_t p5 = fr + 16;
                const float x8 = at<float>(p5 + 4);
                const float x9 = at<float>(p5 + 8);
                const float x10 = vusub(1.0f, x4);
                at<float>(p4) = vuadd(vumul(fin(at<float>(p4)), x4), vumul(fin(at<float>(p5)), x10));
                at<float>(p4 + 4) = vuadd(vumul(fin(x5), x4), vumul(fin(x8), x10));
                at<float>(p4 + 8) = vuadd(vumul(fin(x6), x4), vumul(fin(x9), x10));
                at<float>(p4 + 12) = x7;
                at<float>(p4 + 12) = 1.0f;
                q128 q1 = at<q128>(p4);
                at<q128>(fr + 16) = q1;
                n4 = 0;
                w1 = q1.hi;
                x1 = asfloat((uint32_t)(w4 >> 32));
            }
        }
        q128 q2 = at<q128>(fr + 16);
        if (n4 == 0)
        {
            n3 = n4;
            w3 = q2.hi;
        }
        else
        {
            at<q128>(p4) = q2;
            q128 q3 = g::q_001e0f90;
            at<float>(p4 + 52) = -1.0f;
            at<q128>(p4 + 16) = q3;
            at<float>(p4 + 56) = -1.0f;
            n3 = n4;
            w2 = q3.hi;
            w3 = q2.hi;
        }
    }
    const gptr<S9919> p6 = p1->p_0018;
    const uint32_t n5 = p6->i32_0000;
    const int32_t n6 = n5 & 0x3ffffu;
    const uint32_t p7 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p6 - n6));
    const int32_t n7 = g::i32_001e0ed4;
    int32_t n8{};
    if (p7 != 0 && p7 != n7)
        n8 = at<int32_t>(p7 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p7 + 8) + 12);
    else
        n8 = 0;
    vu.hset(2, w1);
    vu.hset(3, w2);
    vu.hset(4, w3);
    vu.set(31, x1);
    float x11{};
    const int32_t n9 = slot::gamecore_sub_01372068(p1, 1, n8, fr + 16, n3 & 1, fr, x11, nd, 0x1373f70u);
    r_f0 = x11;
    return n9;
}

// nico_IK_footPosCalc_AimPositionXZ (0x1373f90)
int32_t nico_IK_footPosCalc_AimPositionXZ(gptr<S7429> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 64;
    tick(8);
    gamecore_sub_01373520(fr, fr + 16, p1, fr);
    const gptr<S9919> p2 = p1->p_0018;
    const uint32_t n1 = p2->i32_0000;
    const int32_t n2 = n1 & 0x3ffffu;
    const uint32_t p3 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 - n2));
    int32_t n3{};
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        n3 = at<int32_t>(p3 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        n3 = 0;
    const int32_t n4 = at<int32_t>(n3) & 0x3ffffu;
    const uint32_t p4 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n3 - n4));
    int32_t n5{};
    if (p4 == 0)
        n5 = 0;
    else if (p4 == g::i32_001e0ed4)
        n5 = 0;
    else
        n5 = at<int32_t>(p4 + 16) + ((uint32_t)at<int32_t>(n3) >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    uint32_t nd{};
    float x1{};
    const int32_t n6 = slot::gamecore_sub_01372068(p1, 0, n5, fr + 16, 1, fr, x1, nd, 0x137409cu);
    r_f0 = x1;
    return n6;
}

// nico_IK_footPosCalcLeafDirectConnect_AimPositionXZ (0x13740b0)
int32_t nico_IK_footPosCalcLeafDirectConnect_AimPositionXZ(gptr<S7429> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 64;
    tick(8);
    gamecore_sub_01373520(fr, fr + 16, p1, fr);
    const gptr<S9919> p2 = p1->p_0018;
    const uint32_t n1 = p2->i32_0000;
    const int32_t n2 = n1 & 0x3ffffu;
    const uint32_t p3 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 - n2));
    int32_t n3{};
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        n3 = at<int32_t>(p3 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        n3 = 0;
    const int32_t n4 = at<int32_t>(n3) & 0x3ffffu;
    const uint32_t p4 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n3 - n4));
    int32_t n5{};
    if (p4 == 0)
        n5 = 0;
    else if (p4 == g::i32_001e0ed4)
        n5 = 0;
    else
        n5 = at<int32_t>(p4 + 16) + ((uint32_t)at<int32_t>(n3) >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    uint32_t nd{};
    float x1{};
    const int32_t n6 = slot::gamecore_sub_01372068(p1, 1, n5, fr + 16, 1, fr, x1, nd, 0x13741bcu);
    r_f0 = x1;
    return n6;
}

// nico_IK_legGetLower (0x13741d0)
int32_t nico_IK_legGetLower(gptr<S7436> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(73);
    float x2 = vu.get(74);
    float x3 = vu.get(75);
    const uint32_t fr = sp - 112;
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n7{};
    uint32_t nd{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, n6{}, p11{}, p12{}, p13{};
    float xd{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{};
    gptr<S9920> p2{}, p10{};
    q128 q1{}, q2{};
    n1 = p1->i32_0000;
    n2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1374208u);
    n3 = p1->i32_0014;
    if (n3 <= 0)
        p2 = p1->p_0010;
    else
    {
        if ((n3 & 0x10000u) != 0)
        {
            n4 = slot::GetCharacterClass(n1, xd, nd, 0x1374240u);
            slot::GetCharacterClassOptionNodeLocalQuaternionPos(fr, 18767312, n4, n3 & 0xfffeffffu, xd, nd, 0x1374258u);
            n5 = p1->i32_0014;
            goto L_1374314;
        }
        p2 = p1->p_0010;
    }
    p3 = (n3 << 6) + p2->i32_0008;
    x4 = at<float>(p3 + 20);
    x5 = at<float>(p3 + 24);
    x6 = at<float>(p3 + 28);
    p4 = n2 + 144;
    x7 = at<float>(p4 + 4);
    x8 = at<float>(p4 + 8);
    p5 = fr + 16;
    at<float>(p5) = vumul(fin(at<float>(p3 + 16)), fin(at<float>(p4)));
    at<float>(p5 + 4) = vumul(fin(x4), fin(x7));
    at<float>(p5 + 8) = vumul(fin(x5), fin(x8));
    at<float>(p5 + 12) = x6;
    p6 = (p1->i32_0014 << 4) + p1->i32_0004;
    p7 = 18767312;
    x9 = fin(at<float>(p7));
    x10 = fin(at<float>(p7 + 4));
    x11 = fin(at<float>(p7 + 8));
    x12 = fin(at<float>(p7 + 12));
    p8 = fr + 16;
    x1 = at<float>(p8 + 4);
    x2 = at<float>(p8 + 8);
    x13 = vuadd(0.0f, 1.0f);
    x14 = vuadd(0.0f, 1.0f);
    x15 = vuadd(0.0f, 1.0f);
    x16 = fin(at<float>(p6 + 12));
    x17 = vumul(fin(at<float>(p6 + 4)), x15);
    x18 = vumul(fin(at<float>(p6 + 8)), x13);
    x19 = vumul(fin(at<float>(p6)), x14);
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
    p9 = 18767312;
    at<float>(p9) = vuadd(vuadd(vuadd(vumul(vusub(x13, vuadd(vumul(x27, x15), vumul(x26, x13))), x9), vumul(vuadd(vumul(vuadd(x30, vumul(x24, x16)), x15), vumul(0.0f, 0.0f)), x10)), vumul(vusub(x29, vumul(x23, x16)), x11)), vumul(fin(at<float>(p8)), x12));
    at<float>(p9 + 4) = vuadd(vuadd(vuadd(vumul(vusub(x30, vumul(x24, x16)), x9), vumul(vusub(x14, vuadd(vumul(x28, x13), vumul(x27, x14))), x10)), vumul(vuadd(vumul(vuadd(x31, vumul(x25, x16)), x13), vumul(0.0f, 0.0f)), x11)), vumul(fin(x1), x12));
    at<float>(p9 + 8) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x29, vumul(x23, x16)), x14), vumul(0.0f, 0.0f)), x9), vumul(vusub(x31, vumul(x25, x16)), x10)), vumul(vusub(x15, vuadd(vumul(x26, x14), vumul(x28, x15))), x11)), vumul(fin(x2), x12));
    at<float>(p9 + 12) = vuadd(vuadd(vuadd(vumul(0.0f, x9), vumul(0.0f, x10)), vumul(0.0f, x11)), vumul(1.0f, x12));
    n5 = p1->i32_0014;
    x3 = 1.0f;
L_1374314:;
    if (n5 <= 0)
        p10 = p1->p_0010;
    else
    {
        if ((n5 & 0x10000u) != 0)
        {
            g::f32_011e5e30 = 0.0f;
            g::f32_011e5e34 = 0.0f;
            g::f32_011e5e38 = 0.0f;
            g::f32_011e5e3c = 1.0f;
            goto L_1374410;
        }
        p10 = p1->p_0010;
    }
    n6 = at<int32_t>((n5 << 6) + p10->i32_0008 + 56) << 4;
    p11 = n6 + p1->i32_0004;
    x32 = fin(at<float>(p11));
    x33 = fin(at<float>(p11 + 4));
    x34 = fin(at<float>(p11 + 8));
    x35 = fin(at<float>(p11 + 12));
    x36 = vuadd(1.0f, 1.0f);
    at<float>(fr + 32) = vumul(vusub(vumul(x34, x32), vumul(x35, x33)), x36);
    at<float>(fr + 36) = vumul(vuadd(vumul(x34, x33), vumul(x32, x35)), x36);
    at<float>(fr + 40) = vuadd(vumul(vusub(vusub(0.0f, vumul(x32, x32)), vumul(x33, x33)), x36), 1.0f);
    at<float>(fr + 44) = vusub(1.0f, 1.0f);
    slot::iosGetATan2fExact(at<float>(fr + 36), at<float>(fr + 40), fr, x37, nd, 0x1374398u);
    vu.set(73, x1);
    vu.set(74, x2);
    vu.set(75, x3);
    RotQuaternionXExact(fr + 48, g::a_001e0f40, x37, fr);
    p12 = n6 + p1->i32_0004;
    x38 = fin(at<float>(fr + 48));
    x39 = fin(at<float>(fr + 52));
    x40 = fin(at<float>(fr + 56));
    x41 = fin(at<float>(fr + 60));
    x42 = fin(at<float>(p12));
    x43 = fin(at<float>(p12 + 4));
    x44 = fin(at<float>(p12 + 8));
    x45 = fin(at<float>(p12 + 12));
    g::f32_011e5e30 = vuadd(vuadd(vumul(x42, x41), vumul(x38, x45)), vusub(vumul(x43, x40), vumul(x39, x44)));
    g::f32_011e5e34 = vuadd(vuadd(vumul(x43, x41), vumul(x39, x45)), vusub(vumul(x44, x38), vumul(x40, x42)));
    g::f32_011e5e38 = vuadd(vuadd(vumul(x44, x41), vumul(x40, x45)), vusub(vumul(x42, x39), vumul(x38, x43)));
    g::f32_011e5e3c = vusub(vumul(x41, x45), vuadd(vuadd(vumul(x38, x42), vumul(x39, x43)), vumul(x40, x44)));
L_1374410:;
    q1 = g::q_011e5dd0;
    q2 = g::q_001e0fd0;
    g::q_011e5dd0 = q2;
    g::q_011e5df0 = q1;
    x46 = fin(g::f32_011e5df0);
    x47 = fin(g::f32_011e5df4);
    x48 = fin(g::f32_011e5df8);
    x49 = g::f32_011e5dfc;
    x50 = vuadd(vuadd(vumul(1.0f, vumul(x46, x46)), vumul(1.0f, vumul(x47, x47))), vumul(1.0f, vumul(x48, x48)));
    x51 = vursqrt(1.0f, x50);
    p13 = fr + 48;
    at<float>(p13) = vumul(x46, x51);
    at<float>(p13 + 4) = vumul(x47, x51);
    at<float>(p13 + 8) = vumul(x48, x51);
    at<float>(p13 + 12) = x49;
    vu.hset(2, q2.hi);
    vu.hset(3, q1.hi);
    vu.set(31, x50);
    n7 = slot::GetDifferencialQuaternionWithNoRegularize(18767392, g::a_001e1010, fr + 48, g::a_001e0fb0, fr, xd, nd, 0x1374474u);
    return n7;
}

// nico_IK_legSetLower (0x1374950)
uint32_t nico_IK_legSetLower(gptr<S7438> p1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 96;
    const uint32_t p2 = (uint32_t)p1->p_0010->i32_0008 + (p1->i32_0014 << 6);
    RotQuaternionXExact(fr, g::a_001e0f40, -g::f32_011e5e10, fr);
    const float x1 = fin(at<float>(fr));
    const float x2 = fin(at<float>(fr + 4));
    const float x3 = fin(at<float>(fr + 8));
    const float x4 = fin(at<float>(fr + 12));
    const float x5 = fin(g::f32_011e5e20);
    const float x6 = fin(g::f32_011e5e24);
    const float x7 = fin(g::f32_011e5e28);
    const float x8 = fin(g::f32_011e5e2c);
    at<float>(fr) = vuadd(vuadd(vumul(x5, x4), vumul(x1, x8)), vusub(vumul(x6, x3), vumul(x2, x7)));
    at<float>(fr + 4) = vuadd(vuadd(vumul(x6, x4), vumul(x2, x8)), vusub(vumul(x7, x1), vumul(x3, x5)));
    at<float>(fr + 8) = vuadd(vuadd(vumul(x7, x4), vumul(x3, x8)), vusub(vumul(x5, x2), vumul(x1, x6)));
    at<float>(fr + 12) = vusub(vumul(x4, x8), vuadd(vuadd(vumul(x1, x5), vumul(x2, x6)), vumul(x3, x7)));
    const float x9 = at<float>(p2 + 36);
    const float x10 = at<float>(p2 + 40);
    const float x11 = at<float>(p2 + 44);
    const float x12 = vusub(0.0f, 1.0f);
    at<float>(fr + 32) = vumul(fin(at<float>(p2 + 32)), x12);
    at<float>(fr + 36) = vumul(fin(x9), x12);
    at<float>(fr + 40) = vumul(fin(x10), x12);
    at<float>(fr + 44) = x11;
    const float x13 = fin(at<float>(fr + 32));
    const float x14 = fin(at<float>(fr + 36));
    const float x15 = fin(at<float>(fr + 40));
    const float x16 = fin(at<float>(fr + 44));
    const float x17 = fin(at<float>(fr));
    const float x18 = fin(at<float>(fr + 4));
    const float x19 = fin(at<float>(fr + 8));
    const float x20 = fin(at<float>(fr + 12));
    at<float>(fr + 32) = vuadd(vuadd(vumul(x17, x16), vumul(x13, x20)), vusub(vumul(x18, x15), vumul(x14, x19)));
    at<float>(fr + 36) = vuadd(vuadd(vumul(x18, x16), vumul(x14, x20)), vusub(vumul(x19, x13), vumul(x15, x17)));
    at<float>(fr + 40) = vuadd(vuadd(vumul(x19, x16), vumul(x15, x20)), vusub(vumul(x17, x14), vumul(x13, x18)));
    at<float>(fr + 44) = vusub(vumul(x16, x20), vuadd(vuadd(vumul(x13, x17), vumul(x14, x18)), vumul(x15, x19)));
    const float x21 = fin(at<float>(fr + 32));
    const float x22 = fin(at<float>(fr + 36));
    const float x23 = fin(at<float>(fr + 40));
    const float x24 = fin(at<float>(fr + 44));
    const float x25 = vumul(x21, x24);
    const float x26 = vuadd(1.0f, 1.0f);
    at<float>(fr + 48) = vumul(vusub(vumul(x23, x21), vumul(x24, x22)), x26);
    at<float>(fr + 52) = vumul(vuadd(vumul(x23, x22), x25), x26);
    at<float>(fr + 56) = vuadd(vumul(vusub(vusub(0.0f, vumul(x21, x21)), vumul(x22, x22)), x26), 1.0f);
    at<float>(fr + 60) = vusub(1.0f, 1.0f);
    vu.set(31, x25);
    uint32_t nd{};
    float xd{};
    slot::GetDifferencialQuaternionWithNoRegularize(fr + 16, fr + 48, g::a_001e0fc0, g::a_001e0fb0, fr, xd, nd, 0x1374a7cu);
    const uint32_t p3 = (p1->i32_0014 << 4) + p1->i32_0004;
    const float x27 = fin(at<float>(p2 + 32));
    const float x28 = fin(at<float>(p2 + 36));
    const float x29 = fin(at<float>(p2 + 40));
    const float x30 = fin(at<float>(p2 + 44));
    const float x31 = fin(at<float>(fr + 16));
    const float x32 = fin(at<float>(fr + 20));
    const float x33 = fin(at<float>(fr + 24));
    const float x34 = fin(at<float>(fr + 28));
    at<float>(p3) = vuadd(vuadd(vumul(x31, x30), vumul(x27, x34)), vusub(vumul(x32, x29), vumul(x28, x33)));
    at<float>(p3 + 4) = vuadd(vuadd(vumul(x32, x30), vumul(x28, x34)), vusub(vumul(x33, x27), vumul(x29, x31)));
    at<float>(p3 + 8) = vuadd(vuadd(vumul(x33, x30), vumul(x29, x34)), vusub(vumul(x31, x28), vumul(x27, x32)));
    at<float>(p3 + 12) = vusub(vumul(x30, x34), vuadd(vuadd(vumul(x27, x31), vumul(x28, x32)), vumul(x29, x33)));
    const uint32_t p4 = (p1->i32_0014 << 4) + p1->i32_0004;
    const float x35 = fin(at<float>(p4));
    const float x36 = fin(at<float>(p4 + 4));
    const float x37 = fin(at<float>(p4 + 8));
    const float x38 = fin(at<float>(p4 + 12));
    const float x39 = fin(g::f32_011e5e30);
    const float x40 = fin(g::f32_011e5e34);
    const float x41 = fin(g::f32_011e5e38);
    const float x42 = fin(g::f32_011e5e3c);
    at<float>(p4) = vuadd(vuadd(vumul(x39, x38), vumul(x35, x42)), vusub(vumul(x40, x37), vumul(x36, x41)));
    at<float>(p4 + 4) = vuadd(vuadd(vumul(x40, x38), vumul(x36, x42)), vusub(vumul(x41, x35), vumul(x37, x39)));
    at<float>(p4 + 8) = vuadd(vuadd(vumul(x41, x38), vumul(x37, x42)), vusub(vumul(x39, x36), vumul(x35, x40)));
    at<float>(p4 + 12) = vusub(vumul(x38, x42), vuadd(vuadd(vumul(x35, x39), vumul(x36, x40)), vumul(x37, x41)));
    const uint32_t p5 = slot::GetCharacterClass(p1->i32_0000, xd, nd, 0x1374b14u);
    const gptr<S9923> p6 = p1->p_0018;
    const uint32_t n1 = p6->i32_0000;
    const int32_t n2 = n1 & 0x3ffffu;
    const uint32_t p7 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p6 - n2));
    uint32_t p8{};
    if (p7 == 0)
        p8 = 0;
    else if (p7 == g::i32_001e0ed4)
        p8 = 0;
    else
        p8 = at<int32_t>(p7 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p7 + 8) + 12);
    at<float>((p1->i32_0014 << 2) + at<int32_t>(p5 + 804)) = at<float>(p8 + 28);
    at<float>((p1->i32_0014 << 2) + at<int32_t>(p5 + 800)) = 1.0f;
    const uint32_t n3 = p1->i32_0014 << 4;
    q128 q1 = at<q128>(n3 + p1->i32_0004);
    const uint32_t p9 = n3 + at<int32_t>(p5 + 808);
    at<q128>(p9) = q1;
    vu.hset(4, q1.hi);
    r_f0 = 1.0f;
    return p9;
}

// nico_IK_legSetLowerFit (0x1374bd8)
uint32_t nico_IK_legSetLowerFit(gptr<S7439> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 112;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetCharacterClass(p1->i32_0000, xd, nd, 0x1374c08u);
    const uint32_t p3 = at<int32_t>(p2 + 796) + g::i32_011e5e40 * 208;
    const float x1 = fin(at<float>(p3 + 160));
    const float x2 = fin(at<float>(p3 + 164));
    const float x3 = fin(at<float>(p3 + 168));
    const float x4 = fin(at<float>(p3 + 172));
    const float x5 = vuadd(1.0f, 1.0f);
    at<float>(fr + 32) = vumul(vuadd(vumul(x2, x1), vumul(x4, x3)), x5);
    at<float>(fr + 36) = vuadd(vumul(vusub(vusub(0.0f, vumul(x1, x1)), vumul(x3, x3)), x5), 1.0f);
    at<float>(fr + 40) = vumul(vusub(vuadd(0.0f, vumul(x3, x2)), vumul(x1, x4)), x5);
    at<float>(fr + 44) = vusub(1.0f, 1.0f);
    float x6{};
    SetQuaternionByAxisRotateVWithNoRegularizeRadian(fr + 16, fr + 32, -at<float>(p3 + 192), fr, x6);
    const float x7 = fin(at<float>(fr + 16));
    const float x8 = fin(at<float>(fr + 20));
    const float x9 = fin(at<float>(fr + 24));
    const float x10 = fin(at<float>(fr + 28));
    const float x11 = fin(at<float>(p3 + 160));
    const float x12 = fin(at<float>(p3 + 164));
    const float x13 = fin(at<float>(p3 + 168));
    const float x14 = fin(at<float>(p3 + 172));
    const float x15 = vusub(vumul(x10, x14), vuadd(vuadd(vumul(x7, x11), vumul(x8, x12)), vumul(x9, x13)));
    const float x16 = vuadd(vuadd(vumul(x11, x10), vumul(x7, x14)), vusub(vumul(x12, x9), vumul(x8, x13)));
    const float x17 = vuadd(vuadd(vumul(x12, x10), vumul(x8, x14)), vusub(vumul(x13, x7), vumul(x9, x11)));
    const float x18 = vuadd(vuadd(vumul(x13, x10), vumul(x9, x14)), vusub(vumul(x11, x8), vumul(x7, x12)));
    const float x19 = fin(at<float>(p3 + 144));
    const float x20 = fin(at<float>(p3 + 148));
    const float x21 = fin(at<float>(p3 + 152));
    const float x22 = fin(at<float>(p3 + 156));
    const float x23 = vusub(vumul(x15, x22), vuadd(vuadd(vumul(x16, x19), vumul(x17, x20)), vumul(x18, x21)));
    const float x24 = vuadd(vuadd(vumul(x19, x15), vumul(x16, x22)), vusub(vumul(x20, x18), vumul(x17, x21)));
    const float x25 = vuadd(vuadd(vumul(x20, x15), vumul(x17, x22)), vusub(vumul(x21, x16), vumul(x18, x19)));
    const float x26 = vuadd(vuadd(vumul(x21, x15), vumul(x18, x22)), vusub(vumul(x19, x17), vumul(x16, x20)));
    const gptr<S9924> p4 = p1->p_0010;
    const uint32_t p5 = (at<int32_t>((at<int32_t>((g::i32_011e5e40 << 6) + p4->i32_0024 + 48) << 6) + p4->i32_0008 + 56) << 4) + p1->i32_000c;
    const float x27 = fin(at<float>(p5 + 12));
    const float x28 = vusub(0.0f, 1.0f);
    const float x29 = vumul(fin(at<float>(p5)), x28);
    const float x30 = vumul(fin(at<float>(p5 + 4)), x28);
    const float x31 = vumul(fin(at<float>(p5 + 8)), x28);
    const uint32_t n1 = p1->i32_0004;
    const uint32_t p6 = (p1->i32_0014 << 4) + n1;
    at<float>(p6) = vuadd(vuadd(vumul(x24, x27), vumul(x29, x23)), vusub(vumul(x25, x31), vumul(x30, x26)));
    at<float>(p6 + 4) = vuadd(vuadd(vumul(x25, x27), vumul(x30, x23)), vusub(vumul(x26, x29), vumul(x31, x24)));
    at<float>(p6 + 8) = vuadd(vuadd(vumul(x26, x27), vumul(x31, x23)), vusub(vumul(x24, x30), vumul(x29, x25)));
    at<float>(p6 + 12) = vusub(vumul(x27, x23), vuadd(vuadd(vumul(x29, x24), vumul(x30, x25)), vumul(x31, x26)));
    r_f0 = x6;
    return n1;
}

// nico_neckFitToParentInvDirIK (0x1374d98)
void nico_neckFitToParentInvDirIK(gptr<S7440> p1, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetCharacterClass(p1->i32_0000, xd, nd, 0x1374dbcu);
    if (at<int32_t>(p2 + 292) == 0)
        return;
    const int32_t n1 = slot::GetGeometryPointerObject(p2 + 192, xd, nd, 0x1374dd4u);
    const int32_t n2 = GetGeometryPointerObjectParentNodeId(p2 + 192);
    const uint32_t p3 = slot::GetCharacterClass(n1, xd, nd, 0x1374decu);
    if (p3 == 0 || n2 == -1)
        return;
    const int32_t n3 = at<int32_t>((n2 << 6) + at<int32_t>(at<int32_t>(p3 + 856) + 8) + 56);
    if (n3 == -1)
        return;
    const uint32_t p4 = (n3 << 4) + at<int32_t>(p3 + 340);
    const int32_t n4 = at<int32_t>((p1->i32_0014 << 6) + (uint32_t)p1->p_0010->i32_0008 + 56);
    slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 16, -32768, g::a_001e0fa0, fr, xd, nd, 0x1374e50u);
    const float x1 = fin(at<float>(p4));
    const float x2 = fin(at<float>(p4 + 4));
    const float x3 = fin(at<float>(p4 + 8));
    const float x4 = fin(at<float>(p4 + 12));
    const float x5 = fin(at<float>(fr + 16));
    const float x6 = fin(at<float>(fr + 20));
    const float x7 = fin(at<float>(fr + 24));
    const float x8 = fin(at<float>(fr + 28));
    at<float>(fr) = vuadd(vuadd(vumul(x5, x4), vumul(x1, x8)), vusub(vumul(x6, x3), vumul(x2, x7)));
    at<float>(fr + 4) = vuadd(vuadd(vumul(x6, x4), vumul(x2, x8)), vusub(vumul(x7, x1), vumul(x3, x5)));
    at<float>(fr + 8) = vuadd(vuadd(vumul(x7, x4), vumul(x3, x8)), vusub(vumul(x5, x2), vumul(x1, x6)));
    at<float>(fr + 12) = vusub(vumul(x4, x8), vuadd(vuadd(vumul(x1, x5), vumul(x2, x6)), vumul(x3, x7)));
    const uint32_t p5 = (n4 << 4) + p1->i32_000c;
    const float x9 = at<float>(p5 + 4);
    const float x10 = at<float>(p5 + 8);
    const float x11 = at<float>(p5 + 12);
    const float x12 = vusub(0.0f, 1.0f);
    at<float>(fr + 32) = vumul(fin(at<float>(p5)), x12);
    at<float>(fr + 36) = vumul(fin(x9), x12);
    at<float>(fr + 40) = vumul(fin(x10), x12);
    at<float>(fr + 44) = x11;
    const uint32_t p6 = (p1->i32_0014 << 4) + p1->i32_0004;
    const float x13 = fin(at<float>(fr + 32));
    const float x14 = fin(at<float>(fr + 36));
    const float x15 = fin(at<float>(fr + 40));
    const float x16 = fin(at<float>(fr + 44));
    const float x17 = fin(at<float>(fr));
    const float x18 = fin(at<float>(fr + 4));
    const float x19 = fin(at<float>(fr + 8));
    const float x20 = fin(at<float>(fr + 12));
    at<float>(p6) = vuadd(vuadd(vumul(x17, x16), vumul(x13, x20)), vusub(vumul(x18, x15), vumul(x14, x19)));
    at<float>(p6 + 4) = vuadd(vuadd(vumul(x18, x16), vumul(x14, x20)), vusub(vumul(x19, x13), vumul(x15, x17)));
    at<float>(p6 + 8) = vuadd(vuadd(vumul(x19, x16), vumul(x15, x20)), vusub(vumul(x17, x14), vumul(x13, x18)));
    at<float>(p6 + 12) = vusub(vumul(x16, x20), vuadd(vuadd(vumul(x13, x17), vumul(x14, x18)), vumul(x15, x19)));
}

// getPinAttackIKWorkSize (0x1375000)
int32_t getPinAttackIKWorkSize(gptr<S3757> p1)
{
    const int32_t n1 = GetCharacterClassInitParamNbOptionNodes(p1);
    return n1 << 6;
}

// initPinAttackIKWork (0x1375020)
uint64_t initPinAttackIKWork(int32_t n1, int32_t n2)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(3));
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x1375034u);
    int32_t n3 = at<int32_t>(at<int32_t>(p1 + 856) + 32);
    uint64_t w3{};
    if (n3 <= 0)
        w3 = sx64(p1);
    else
    {
        uint32_t p2 = n2;
        q128 q1{}, q2{};
        for (;;)
        {
            at<q128>(p2) = at<q128>(g::a_001e0fd0);
            q1 = at<q128>(g::a_001e0f90);
            at<float>(p2 + 56) = -1.0f;
            at<q128>(p2 + 16) = q1;
            at<float>(p2 + 52) = -1.0f;
            at<int32_t>(p2 + 48) = -1;
            at<int32_t>(p2 + 60) = 0;
            q2 = at<q128>(g::a_001e0fd0);
            at<q128>(p2 + 32) = q2;
            if (n3 - 1 == 0)
                break;
            n3 -= 1;
            p2 += 64;
        }
        w1 = q2.hi;
        w2 = q1.hi;
        w3 = q2.lo;
    }
    vu.hset(2, w1);
    vu.hset(3, w2);
    return w3;
}

// SCRSetCharacterObjPinAttackIKTargetInfo (0x13750a8)
uint64_t SCRSetCharacterObjPinAttackIKTargetInfo(int32_t n1, uint32_t n2, int32_t n3, int32_t n4, int32_t n5)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x13750d4u);
    const uint32_t p2 = linked<0x13750dcu, 0x13750e4u>();
    uint32_t p3{};
    int32_t n6{};
    if (g::i32_001e0ed4 == p2)
    {
        p3 = 0;
        n6 = 1966080;
    }
    else
    {
        n6 = at<int32_t>(p1 + 4352);
        if (n6 != at<int32_t>(p2))
            p3 = 0;
        else
        {
            n6 = (n2 & 0xfffeffffu) << 6;
            p3 = at<int32_t>(p1 + 4368) + n6;
        }
    }
    uint64_t w2{};
    if (p3 == 0)
    {
        w2 = sx64(n6);
        vu.hset(2, w1);
        return w2;
    }
    const int32_t n7 = n4 == 0 ? int32_t(-1) : int32_t((uint32_t)at<int32_t>(n4) >> 18 & 0xfffu);
    at<int32_t>(p3 + 48) = n7;
    at<int32_t>(p3 + 60) = n5;
    q128 q1 = at<q128>(n3);
    at<q128>(p3 + 32) = q1;
    w1 = q1.hi;
    w2 = q1.lo;
    vu.hset(2, w1);
    return w2;
}

// gamecore_sub_01375160 (0x1375160)
uint64_t gamecore_sub_01375160(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetCollisionDBAttributeAdr(n1, fr, xd, nd, 0x1375170u);
    return at<uint64_t>(n2) >> 46 & 1ull;
}

// GetVolumeClippedTargetPos (0x1375188)
void GetVolumeClippedTargetPos(gptr<S7448> p1, int32_t n1, gptr<S7449> p2, gptr<S1724> p3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 288;
    uint32_t nd{}, p6{}, p7{}, p4{}, p5{};
    float xd{}, x1{}, x2{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n11{}, n12{}, n10{}, n13{}, n14{}, n15{};
    uint64_t w1{}, w5{}, w6{}, w7{}, w2{}, w3{}, w4{};
    q128 q2{}, q1{}, q3{};
    n2 = slot::GetCharacterClass(n1, xd, nd, 0x13751c4u);
    n3 = (uint32_t)p2->i32_0000 >> 18 & 0xfffu;
    if (n3 >= 0)
    {
        tick(8);
        n4 = GetJudgeVolumeClassObjectGroupById(n2 + 672, n3);
        n5 = slot::isysGroupForFirst(n4, 0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1375204u);
        w1 = vu.hget(2);
        n6 = 1;
        x1 = 0.0f;
        n7 = 0;
        for (;;)
        {
            tick(32);
            if (n5 == 0)
            {
                n8 = p3;
                break;
            }
            n7 = at<int32_t>(n5);
            vu.hset(2, w1);
            tick(8);
            n9 = ScriptAnimationObjCheckPositionInsideOfJudgeVolumeObject(fr + 96, n7, p3, fr);
            if (n9 != 0)
            {
                q2 = p3->q_0000;
                p1->q_0000 = q2;
                p6 = fr + 96;
                p7 = fr;
                for (;;)
                {
                    tick(32);
                    w5 = at<uint64_t>(p6 + 8);
                    w6 = at<uint64_t>(p6 + 16);
                    w7 = at<uint64_t>(p6 + 24);
                    at<uint64_t>(p7) = at<uint64_t>(p6);
                    at<uint64_t>(p7 + 8) = w5;
                    at<uint64_t>(p7 + 16) = w6;
                    at<uint64_t>(p7 + 24) = w7;
                    if (p6 + 32 == fr + 192)
                    {
                        w1 = q2.hi;
                        n8 = (uint32_t)w5;
                        n11 = (uint32_t)w6;
                        n12 = (uint32_t)w7;
                        goto L_137530c;
                    }
                    p6 += 32;
                    p7 += 32;
                }
            }
            tick(8);
            x2 = ClipJudgeVolumeInfo(fr + 192, fr + 96, p3, fr);
            w1 = vu.hget(2);
            if (n6 == 0)
            {
                if (fin(x2) >= fin(x1))
                {
                    n10 = 0;
                    goto L_1375248;
                }
            }
            else
                n6 = 0;
            n10 = 1;
L_1375248:;
            if (n10 != 0)
            {
                q1 = at<q128>(fr + 192);
                p1->q_0000 = q1;
                p4 = fr + 96;
                p5 = fr;
                for (;;)
                {
                    tick(32);
                    w2 = at<uint64_t>(p4 + 8);
                    w3 = at<uint64_t>(p4 + 16);
                    w4 = at<uint64_t>(p4 + 24);
                    at<uint64_t>(p5) = at<uint64_t>(p4);
                    at<uint64_t>(p5 + 8) = w2;
                    at<uint64_t>(p5 + 16) = w3;
                    at<uint64_t>(p5 + 24) = w4;
                    if (p4 + 32 == fr + 192)
                    {
                        w1 = q1.hi;
                        x1 = x2;
                        break;
                    }
                    p4 += 32;
                    p5 += 32;
                }
            }
            vu.hset(2, w1);
            n5 = slot::isysGroupForNext(n5, xd, nd, 0x13752a4u);
        }
L_137530c:;
        if (n7 == 0)
        {
            vu.hset(2, w1);
            return;
        }
        vu.hset(2, w1);
        slot::isysGroupForExit(n7, 0, n8, n11, n12, n13, n14, n15, fr, xd, nd, 0x137531cu);
        w1 = vu.hget(2);
        vu.hset(2, w1);
        return;
    }
    q3 = p3->q_0000;
    p1->q_0000 = q3;
    w1 = q3.hi;
    vu.hset(2, w1);
}

// nico_IK_getParentPoint (0x1375348)
uint64_t nico_IK_getParentPoint(int32_t n1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetLayoutClass(at<int32_t>(n1), fr, xd, nd, 0x1375358u);
    float x1{};
    slot::GetGeometryPointerPosition(18767296, n2 + 192, fr, x1, nd, 0x1375368u);
    q128 q1 = g::q_001e0fd0;
    g::q_011e5dd0 = q1;
    vu.hset(2, q1.hi);
    r_f0 = x1;
    return q1.lo;
}

// nico_IK_getAddSubPosition (0x1375390)
int32_t nico_IK_getAddSubPosition(gptr<S3773> p1, gptr<S7450> p2, gptr<S7451> p3, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    const int32_t n1 = p2->i32_0000;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13753c0u);
    const int32_t n3 = p2->i32_0014;
    uint32_t p4{};
    if (n3 <= 0)
        p4 = p2->i32_0010;
    else
    {
        if ((n3 & 0x10000u) != 0)
        {
            const int32_t n4 = slot::GetCharacterClass(n1, xd, nd, 0x13753f8u);
            const int32_t n5 = slot::GetCharacterClassOptionNodeLocalQuaternionPos(fr, p1, n4, n3 & 0xfffeffffu, xd, nd, 0x1375410u);
            return n5;
        }
        p4 = p2->i32_0010;
    }
    const uint32_t p5 = (n3 << 6) + at<int32_t>(p4 + 8);
    const float x1 = at<float>(p5 + 20);
    const float x2 = at<float>(p5 + 24);
    const float x3 = at<float>(p5 + 28);
    const uint32_t p6 = n2 + 144;
    const float x4 = at<float>(p6 + 4);
    const float x5 = at<float>(p6 + 8);
    const uint32_t p7 = fr + 16;
    at<float>(p7) = vumul(fin(at<float>(p5 + 16)), fin(at<float>(p6)));
    at<float>(p7 + 4) = vumul(fin(x1), fin(x4));
    at<float>(p7 + 8) = vumul(fin(x2), fin(x5));
    at<float>(p7 + 12) = x3;
    const uint32_t n6 = p2->i32_0004;
    const uint32_t p8 = (p2->i32_0014 << 4) + n6;
    const float x6 = fin(p3->f32_0000);
    const float x7 = fin(p3->f32_0004);
    const float x8 = fin(p3->f32_0008);
    const float x9 = fin(p3->f32_000c);
    const uint32_t p9 = fr + 16;
    const float x10 = at<float>(p9 + 4);
    const float x11 = at<float>(p9 + 8);
    const float x12 = vuadd(0.0f, 1.0f);
    const float x13 = vuadd(0.0f, 1.0f);
    const float x14 = vuadd(0.0f, 1.0f);
    const float x15 = fin(at<float>(p8 + 12));
    const float x16 = vumul(fin(at<float>(p8 + 4)), x14);
    const float x17 = vumul(fin(at<float>(p8 + 8)), x12);
    const float x18 = vumul(fin(at<float>(p8)), x13);
    const float x19 = vuadd(x16, vumul(0.0f, 0.0f));
    const float x20 = vuadd(x17, vumul(0.0f, 0.0f));
    const float x21 = vuadd(x18, vumul(0.0f, 0.0f));
    const float x22 = vuadd(x16, vumul(x19, x12));
    const float x23 = vuadd(x17, vumul(x20, x13));
    const float x24 = vuadd(x18, vumul(x21, x14));
    const float x25 = vumul(x19, x22);
    const float x26 = vumul(x20, x23);
    const float x27 = vumul(x21, x24);
    const float x28 = vumul(x20, x24);
    const float x29 = vumul(x21, x22);
    const float x30 = vumul(x19, x23);
    p1->f32_0000 = vuadd(vuadd(vuadd(vumul(vusub(x12, vuadd(vumul(x26, x14), vumul(x25, x12))), x6), vumul(vuadd(vumul(vuadd(x29, vumul(x23, x15)), x14), vumul(0.0f, 0.0f)), x7)), vumul(vusub(x28, vumul(x22, x15)), x8)), vumul(fin(at<float>(p9)), x9));
    p1->f32_0004 = vuadd(vuadd(vuadd(vumul(vusub(x29, vumul(x23, x15)), x6), vumul(vusub(x13, vuadd(vumul(x27, x12), vumul(x26, x13))), x7)), vumul(vuadd(vumul(vuadd(x30, vumul(x24, x15)), x12), vumul(0.0f, 0.0f)), x8)), vumul(fin(x10), x9));
    p1->f32_0008 = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x28, vumul(x22, x15)), x13), vumul(0.0f, 0.0f)), x6), vumul(vusub(x30, vumul(x24, x15)), x7)), vumul(vusub(x14, vuadd(vumul(x25, x13), vumul(x27, x14))), x8)), vumul(fin(x11), x9));
    p1->f32_000c = vuadd(vuadd(vuadd(vumul(0.0f, x6), vumul(0.0f, x7)), vumul(0.0f, x8)), vumul(1.0f, x9));
    return n6;
}

// nico_IK_legAddSubPosition (0x13754e8)
int32_t nico_IK_legAddSubPosition(gptr<S7457> p1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    const int32_t n1 = p1->i32_0000;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x137551cu);
    const int32_t n3 = p1->i32_0014;
    uint32_t p2{};
    if (n3 <= 0)
        p2 = p1->i32_0010;
    else
    {
        if ((n3 & 0x10000u) != 0)
        {
            const int32_t n4 = slot::GetCharacterClass(n1, xd, nd, 0x1375554u);
            const int32_t n5 = slot::GetCharacterClassOptionNodeLocalQuaternionPos(fr, 18767312, n4, n3 & 0xfffeffffu, xd, nd, 0x137556cu);
            return n5;
        }
        p2 = p1->i32_0010;
    }
    const uint32_t p3 = (n3 << 6) + at<int32_t>(p2 + 8);
    const float x1 = at<float>(p3 + 20);
    const float x2 = at<float>(p3 + 24);
    const float x3 = at<float>(p3 + 28);
    const uint32_t p4 = n2 + 144;
    const float x4 = at<float>(p4 + 4);
    const float x5 = at<float>(p4 + 8);
    const uint32_t p5 = fr + 16;
    at<float>(p5) = vumul(fin(at<float>(p3 + 16)), fin(at<float>(p4)));
    at<float>(p5 + 4) = vumul(fin(x1), fin(x4));
    at<float>(p5 + 8) = vumul(fin(x2), fin(x5));
    at<float>(p5 + 12) = x3;
    const uint32_t n6 = p1->i32_0004;
    const uint32_t p6 = (p1->i32_0014 << 4) + n6;
    const uint32_t p7 = 18767312;
    const float x6 = fin(at<float>(p7));
    const float x7 = fin(at<float>(p7 + 4));
    const float x8 = fin(at<float>(p7 + 8));
    const float x9 = fin(at<float>(p7 + 12));
    const uint32_t p8 = fr + 16;
    const float x10 = at<float>(p8 + 4);
    const float x11 = at<float>(p8 + 8);
    const float x12 = vuadd(0.0f, 1.0f);
    const float x13 = vuadd(0.0f, 1.0f);
    const float x14 = vuadd(0.0f, 1.0f);
    const float x15 = fin(at<float>(p6 + 12));
    const float x16 = vumul(fin(at<float>(p6 + 4)), x14);
    const float x17 = vumul(fin(at<float>(p6 + 8)), x12);
    const float x18 = vumul(fin(at<float>(p6)), x13);
    const float x19 = vuadd(x16, vumul(0.0f, 0.0f));
    const float x20 = vuadd(x17, vumul(0.0f, 0.0f));
    const float x21 = vuadd(x18, vumul(0.0f, 0.0f));
    const float x22 = vuadd(x16, vumul(x19, x12));
    const float x23 = vuadd(x17, vumul(x20, x13));
    const float x24 = vuadd(x18, vumul(x21, x14));
    const float x25 = vumul(x19, x22);
    const float x26 = vumul(x20, x23);
    const float x27 = vumul(x21, x24);
    const float x28 = vumul(x20, x24);
    const float x29 = vumul(x21, x22);
    const float x30 = vumul(x19, x23);
    const uint32_t p9 = 18767312;
    at<float>(p9) = vuadd(vuadd(vuadd(vumul(vusub(x12, vuadd(vumul(x26, x14), vumul(x25, x12))), x6), vumul(vuadd(vumul(vuadd(x29, vumul(x23, x15)), x14), vumul(0.0f, 0.0f)), x7)), vumul(vusub(x28, vumul(x22, x15)), x8)), vumul(fin(at<float>(p8)), x9));
    at<float>(p9 + 4) = vuadd(vuadd(vuadd(vumul(vusub(x29, vumul(x23, x15)), x6), vumul(vusub(x13, vuadd(vumul(x27, x12), vumul(x26, x13))), x7)), vumul(vuadd(vumul(vuadd(x30, vumul(x24, x15)), x12), vumul(0.0f, 0.0f)), x8)), vumul(fin(x10), x9));
    at<float>(p9 + 8) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x28, vumul(x22, x15)), x13), vumul(0.0f, 0.0f)), x6), vumul(vusub(x30, vumul(x24, x15)), x7)), vumul(vusub(x14, vuadd(vumul(x25, x13), vumul(x27, x14))), x8)), vumul(fin(x11), x9));
    at<float>(p9 + 12) = vuadd(vuadd(vuadd(vumul(0.0f, x6), vumul(0.0f, x7)), vumul(0.0f, x8)), vumul(1.0f, x9));
    return n6;
}

// nico_IK_legGetUpper (0x1375648)
int32_t nico_IK_legGetUpper(gptr<S7458> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 80;
    int32_t n1{}, n2{}, n3{}, n4{};
    uint32_t nd{}, p2{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{};
    q128 q1{};
    n1 = p1->i32_0000;
    n2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1375680u);
    n3 = p1->i32_0014;
    if (n3 <= 0)
        p2 = p1->i32_0010;
    else
    {
        if ((n3 & 0x10000u) != 0)
        {
            n4 = slot::GetCharacterClass(n1, xd, nd, 0x13756b8u);
            slot::GetCharacterClassOptionNodeLocalQuaternionPos(fr, 18767312, n4, n3 & 0xfffeffffu, xd, nd, 0x13756d0u);
            goto L_137578c;
        }
        p2 = p1->i32_0010;
    }
    p3 = (n3 << 6) + at<int32_t>(p2 + 8);
    x1 = at<float>(p3 + 20);
    x2 = at<float>(p3 + 24);
    x3 = at<float>(p3 + 28);
    p4 = n2 + 144;
    x4 = at<float>(p4 + 4);
    x5 = at<float>(p4 + 8);
    p5 = fr + 16;
    at<float>(p5) = vumul(fin(at<float>(p3 + 16)), fin(at<float>(p4)));
    at<float>(p5 + 4) = vumul(fin(x1), fin(x4));
    at<float>(p5 + 8) = vumul(fin(x2), fin(x5));
    at<float>(p5 + 12) = x3;
    p6 = (p1->i32_0014 << 4) + p1->i32_0004;
    p7 = 18767312;
    x6 = fin(at<float>(p7));
    x7 = fin(at<float>(p7 + 4));
    x8 = fin(at<float>(p7 + 8));
    x9 = fin(at<float>(p7 + 12));
    p8 = fr + 16;
    x10 = at<float>(p8 + 4);
    x11 = at<float>(p8 + 8);
    x12 = vuadd(0.0f, 1.0f);
    x13 = vuadd(0.0f, 1.0f);
    x14 = vuadd(0.0f, 1.0f);
    x15 = fin(at<float>(p6 + 12));
    x16 = vumul(fin(at<float>(p6 + 4)), x14);
    x17 = vumul(fin(at<float>(p6 + 8)), x12);
    x18 = vumul(fin(at<float>(p6)), x13);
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
    p9 = 18767312;
    at<float>(p9) = vuadd(vuadd(vuadd(vumul(vusub(x12, vuadd(vumul(x26, x14), vumul(x25, x12))), x6), vumul(vuadd(vumul(vuadd(x29, vumul(x23, x15)), x14), vumul(0.0f, 0.0f)), x7)), vumul(vusub(x28, vumul(x22, x15)), x8)), vumul(fin(at<float>(p8)), x9));
    at<float>(p9 + 4) = vuadd(vuadd(vuadd(vumul(vusub(x29, vumul(x23, x15)), x6), vumul(vusub(x13, vuadd(vumul(x27, x12), vumul(x26, x13))), x7)), vumul(vuadd(vumul(vuadd(x30, vumul(x24, x15)), x12), vumul(0.0f, 0.0f)), x8)), vumul(fin(x10), x9));
    at<float>(p9 + 8) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x28, vumul(x22, x15)), x13), vumul(0.0f, 0.0f)), x6), vumul(vusub(x30, vumul(x24, x15)), x7)), vumul(vusub(x14, vuadd(vumul(x25, x13), vumul(x27, x14))), x8)), vumul(fin(x11), x9));
    at<float>(p9 + 12) = vuadd(vuadd(vuadd(vumul(0.0f, x6), vumul(0.0f, x7)), vumul(0.0f, x8)), vumul(1.0f, x9));
L_137578c:;
    q1 = at<q128>(18767312);
    g::q_011e5e00 = q1;
    vu.hset(4, q1.hi);
    return 18767312;
}

// nico_IK_TargetFromRoot (0x1375818)
int32_t nico_IK_TargetFromRoot(gptr<S7461> p1, uint32_t sp)
{
    const int32_t n1 = p1->i32_0014;
    const int32_t n2 = p1->i32_0008;
    const int32_t n3 = p1->i32_000c;
    const int32_t n4 = p1->i32_0010;
    const int32_t n5 = p1->i32_0004;
    const int32_t n6 = p1->i32_00b4;
    const int32_t n7 = p1->i32_00b8;
    return GetMotionMatrixOfTargetFromRoot(n2, n3, n4, n5, n6, n7, n1, sp);
}

// nico_neckFitToParentInvDirIKBankReverse (0x1375850)
int32_t nico_neckFitToParentInvDirIKBankReverse(gptr<S7440> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    nico_neckFitToParentInvDirIK(p1, fr);
    const uint32_t p2 = (p1->i32_0014 << 4) + p1->i32_0004;
    uint32_t nd{};
    float x1{};
    const int32_t n1 = slot::SetQuaternionByAxisRotateVWithNoRegularize(fr, -32768, g::a_001e0fc0, fr, x1, nd, 0x137588cu);
    const float x2 = fin(at<float>(p2));
    const float x3 = fin(at<float>(p2 + 4));
    const float x4 = fin(at<float>(p2 + 8));
    const float x5 = fin(at<float>(p2 + 12));
    const float x6 = fin(at<float>(fr));
    const float x7 = fin(at<float>(fr + 4));
    const float x8 = fin(at<float>(fr + 8));
    const float x9 = fin(at<float>(fr + 12));
    at<float>(p2) = vuadd(vuadd(vumul(x6, x5), vumul(x2, x9)), vusub(vumul(x7, x4), vumul(x3, x8)));
    at<float>(p2 + 4) = vuadd(vuadd(vumul(x7, x5), vumul(x3, x9)), vusub(vumul(x8, x2), vumul(x4, x6)));
    at<float>(p2 + 8) = vuadd(vuadd(vumul(x8, x5), vumul(x4, x9)), vusub(vumul(x6, x3), vumul(x2, x7)));
    at<float>(p2 + 12) = vusub(vumul(x5, x9), vuadd(vuadd(vumul(x2, x6), vumul(x3, x7)), vumul(x4, x8)));
    r_f0 = x1;
    return n1;
}

// nico_IK_targetAiming (0x13758d8)
int32_t nico_IK_targetAiming(gptr<S5495> p1, gptr<S7462> p2, gptr<S5496> p3, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(115);
    const uint32_t fr = sp - 304;
    const float x2 = fin(x1);
    const gptr<S9927> p4 = p2->p_0018;
    const uint32_t n1 = p4->i32_0000;
    const int32_t n2 = n1 & 0x3ffffu;
    const uint32_t p5 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p4 - n2));
    int32_t n3{};
    if (p5 != 0 && p5 != g::i32_001e0ed4)
        n3 = at<int32_t>(p5 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
    else
        n3 = 0;
    const int32_t n4 = p2->i32_0000;
    uint32_t nd{};
    float xd{};
    const int32_t n5 = slot::GetSkeletonFocusNode(n3 + 92, fr, xd, nd, 0x1375970u);
    slot::GetMotionNodeQuaternionPos(fr + 192, fr + 208, n4, n5, 0, fr, xd, nd, 0x137598cu);
    const float x3 = fin(at<float>(fr + 192));
    const float x4 = fin(at<float>(fr + 196));
    const float x5 = fin(at<float>(fr + 200));
    const float x6 = fin(at<float>(fr + 204));
    const float x7 = vuadd(1.0f, 1.0f);
    at<float>(fr + 176) = vumul(vusub(vumul(x5, x3), vumul(x6, x4)), x7);
    at<float>(fr + 180) = vumul(vuadd(vumul(x5, x4), vumul(x3, x6)), x7);
    at<float>(fr + 184) = vuadd(vumul(vusub(vusub(0.0f, vumul(x3, x3)), vumul(x4, x4)), x7), 1.0f);
    at<float>(fr + 188) = vusub(1.0f, 1.0f);
    const int32_t n6 = slot::GetCharacterClass(n4, xd, nd, 0x13759d4u);
    slot::GetCharacterClassNodeQuaternionPos(fr + 224, fr + 228, n6, p2->p_0014, 0, fr, xd, nd, 0x13759ecu);
    uint64_t w1 = vu.hget(2);
    const uint32_t p6 = at<int32_t>(fr + 224);
    const uint32_t p7 = at<int32_t>(fr + 228);
    const float x8 = vuadd(0.0f, 1.0f);
    const float x9 = vuadd(0.0f, 1.0f);
    const float x10 = vuadd(0.0f, 1.0f);
    const float x11 = fin(at<float>(p6 + 12));
    const float x12 = vumul(fin(at<float>(p6 + 4)), x10);
    const float x13 = vumul(fin(at<float>(p6 + 8)), x8);
    const float x14 = vumul(fin(at<float>(p6)), x9);
    const float x15 = vuadd(x12, vumul(0.0f, 0.0f));
    const float x16 = vuadd(x13, vumul(0.0f, 0.0f));
    const float x17 = vuadd(x14, vumul(0.0f, 0.0f));
    const float x18 = vuadd(x12, vumul(x15, x8));
    const float x19 = vuadd(x13, vumul(x16, x9));
    const float x20 = vuadd(x14, vumul(x17, x10));
    const float x21 = vumul(x15, x18);
    const float x22 = vumul(x16, x19);
    const float x23 = vumul(x17, x20);
    const float x24 = vumul(x16, x20);
    const float x25 = vumul(x17, x18);
    const float x26 = vumul(x15, x19);
    at<float>(fr + 48) = vusub(x8, vuadd(vumul(x22, x10), vumul(x21, x8)));
    at<float>(fr + 52) = vusub(x25, vumul(x19, x11));
    at<float>(fr + 56) = vuadd(vumul(vuadd(x24, vumul(x18, x11)), x9), vumul(0.0f, 0.0f));
    at<float>(fr + 60) = 0.0f;
    at<float>(fr + 64) = vuadd(vumul(vuadd(x25, vumul(x19, x11)), x10), vumul(0.0f, 0.0f));
    at<float>(fr + 68) = vusub(x9, vuadd(vumul(x23, x8), vumul(x22, x9)));
    at<float>(fr + 72) = vusub(x26, vumul(x20, x11));
    at<float>(fr + 76) = 0.0f;
    at<float>(fr + 80) = vusub(x24, vumul(x18, x11));
    at<float>(fr + 84) = vuadd(vumul(vuadd(x26, vumul(x20, x11)), x8), vumul(0.0f, 0.0f));
    at<float>(fr + 88) = vusub(x10, vuadd(vumul(x21, x9), vumul(x23, x10)));
    at<float>(fr + 92) = 0.0f;
    const float x27 = at<float>(p7 + 4);
    const float x28 = at<float>(p7 + 8);
    at<float>(fr + 96) = at<float>(p7);
    at<float>(fr + 100) = x27;
    at<float>(fr + 104) = x28;
    at<float>(fr + 108) = 1.0f;
    const float x29 = vusub(0.0f, 1.0f);
    const float x30 = vumul(fin(at<float>(fr + 96)), x29);
    const float x31 = vumul(fin(at<float>(fr + 100)), x29);
    const float x32 = vumul(fin(at<float>(fr + 104)), x29);
    const float x33 = vusub(x2, x2);
    q128 q1 = at<q128>(fr + 48);
    q128 q2 = at<q128>(fr + 64);
    q128 q3 = at<q128>(fr + 80);
    const uint64_t w2 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
    const uint64_t w3 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
    const uint64_t w4 = (uint64_t)(uint32_t)q1.lo | q2.lo << 32;
    const uint64_t w5 = q1.lo >> 32 | q2.lo >> 32 << 32;
    const uint64_t w6 = (uint64_t)(uint32_t)q1.hi | q2.hi << 32;
    const uint64_t w7 = q1.hi >> 32 | q2.hi >> 32 << 32;
    const uint64_t w8 = (uint64_t)(uint32_t)q3.lo | w2 << 32;
    const uint64_t w9 = q3.lo >> 32 | w2 >> 32 << 32;
    const uint64_t w10 = (uint64_t)(uint32_t)q3.hi | w3 << 32;
    const uint64_t w11 = q3.hi >> 32 | w3 >> 32 << 32;
    const float x34 = asfloat((uint32_t)w4);
    const float x35 = asfloat((uint32_t)(w4 >> 32));
    const float x36 = asfloat((uint32_t)w8);
    const float x37 = asfloat((uint32_t)(w8 >> 32));
    const float x38 = asfloat((uint32_t)w5);
    const float x39 = asfloat((uint32_t)(w5 >> 32));
    const float x40 = asfloat((uint32_t)w9);
    const float x41 = asfloat((uint32_t)(w9 >> 32));
    const float x42 = asfloat((uint32_t)w6);
    const float x43 = asfloat((uint32_t)(w6 >> 32));
    const float x44 = asfloat((uint32_t)w10);
    const float x45 = asfloat((uint32_t)(w10 >> 32));
    const float x46 = vuadd(vuadd(vuadd(vumul(fin(x37), x30), vumul(fin(x41), x31)), vumul(fin(x45), x32)), vumul(1.0f, x33));
    at<float>(fr + 112) = x34;
    at<float>(fr + 116) = x35;
    at<float>(fr + 120) = x36;
    at<float>(fr + 124) = x37;
    at<float>(fr + 128) = x38;
    at<float>(fr + 132) = x39;
    at<float>(fr + 136) = x40;
    at<float>(fr + 140) = x41;
    at<float>(fr + 144) = x42;
    at<float>(fr + 148) = x43;
    at<float>(fr + 152) = x44;
    at<float>(fr + 156) = x45;
    at<float>(fr + 160) = vuadd(vuadd(vuadd(vumul(fin(x34), x30), vumul(fin(x38), x31)), vumul(fin(x42), x32)), vumul(0.0f, x33));
    at<float>(fr + 164) = vuadd(vuadd(vuadd(vumul(fin(x35), x30), vumul(fin(x39), x31)), vumul(fin(x43), x32)), vumul(0.0f, x33));
    at<float>(fr + 168) = vuadd(vuadd(vuadd(vumul(fin(x36), x30), vumul(fin(x40), x31)), vumul(fin(x44), x32)), vumul(0.0f, x33));
    at<float>(fr + 172) = vuadd(vusub(x46, x46), 1.0f);
    const float x47 = fin(at<float>(fr + 176));
    const float x48 = fin(at<float>(fr + 180));
    const float x49 = fin(at<float>(fr + 184));
    const float x50 = fin(at<float>(fr + 188));
    const float x51 = at<float>(fr + 116);
    const float x52 = at<float>(fr + 120);
    const float x53 = at<float>(fr + 124);
    const float x54 = at<float>(fr + 132);
    const float x55 = at<float>(fr + 136);
    const float x56 = at<float>(fr + 140);
    const float x57 = at<float>(fr + 148);
    const float x58 = at<float>(fr + 152);
    const float x59 = at<float>(fr + 156);
    const float x60 = at<float>(fr + 164);
    const float x61 = at<float>(fr + 168);
    const float x62 = at<float>(fr + 172);
    at<float>(fr + 32) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 112)), x47), vumul(fin(at<float>(fr + 128)), x48)), vumul(fin(at<float>(fr + 144)), x49)), vumul(fin(at<float>(fr + 160)), x50));
    at<float>(fr + 36) = vuadd(vuadd(vuadd(vumul(fin(x51), x47), vumul(fin(x54), x48)), vumul(fin(x57), x49)), vumul(fin(x60), x50));
    at<float>(fr + 40) = vuadd(vuadd(vuadd(vumul(fin(x52), x47), vumul(fin(x55), x48)), vumul(fin(x58), x49)), vumul(fin(x61), x50));
    at<float>(fr + 44) = vuadd(vuadd(vuadd(vumul(fin(x53), x47), vumul(fin(x56), x48)), vumul(fin(x59), x49)), vumul(fin(x62), x50));
    const float x63 = fin(at<float>(fr + 208));
    const float x64 = fin(at<float>(fr + 212));
    const float x65 = fin(at<float>(fr + 216));
    const float x66 = fin(at<float>(fr + 220));
    const float x67 = at<float>(fr + 116);
    const float x68 = at<float>(fr + 120);
    const float x69 = at<float>(fr + 124);
    const float x70 = at<float>(fr + 132);
    const float x71 = at<float>(fr + 136);
    const float x72 = at<float>(fr + 140);
    const float x73 = at<float>(fr + 148);
    const float x74 = at<float>(fr + 152);
    const float x75 = at<float>(fr + 156);
    const float x76 = at<float>(fr + 164);
    const float x77 = at<float>(fr + 168);
    const float x78 = at<float>(fr + 172);
    at<float>(fr + 16) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 112)), x63), vumul(fin(at<float>(fr + 128)), x64)), vumul(fin(at<float>(fr + 144)), x65)), vumul(fin(at<float>(fr + 160)), x66));
    at<float>(fr + 20) = vuadd(vuadd(vuadd(vumul(fin(x67), x63), vumul(fin(x70), x64)), vumul(fin(x73), x65)), vumul(fin(x76), x66));
    at<float>(fr + 24) = vuadd(vuadd(vuadd(vumul(fin(x68), x63), vumul(fin(x71), x64)), vumul(fin(x74), x65)), vumul(fin(x77), x66));
    at<float>(fr + 28) = vuadd(vuadd(vuadd(vumul(fin(x69), x63), vumul(fin(x72), x64)), vumul(fin(x75), x65)), vumul(fin(x78), x66));
    int32_t n7 = p2->p_0014;
    const uint32_t p8 = (n7 << 6) + (uint32_t)p2->p_0010->i32_0008;
    const int32_t n8 = p2->i32_0000;
    if (at<int32_t>(p8 + 56) != -1)
    {
        q128 q4 = at<q128>(p8 + 32);
        at<q128>(fr + 48) = q4;
        w1 = q4.hi;
    }
    else
    {
        vu.hset(8, w8);
        vu.hset(9, w9);
        vu.hset(10, w10);
        vu.hset(11, w11);
        vu.hset(12, w5);
        vu.hset(13, w7);
        vu.hset(14, w9);
        vu.hset(15, w11);
        const uint32_t p9 = slot::GetLayoutClass(n8, fr, xd, nd, 0x1375b7cu);
        const uint32_t p10 = at<int32_t>(p9 + 316);
        const uint32_t p11 = ((uint32_t)p2->p_0014 << 6) + (uint32_t)p2->p_0010->i32_0008;
        const float x79 = fin(at<float>(p10));
        const float x80 = fin(at<float>(p10 + 4));
        const float x81 = fin(at<float>(p10 + 8));
        const float x82 = fin(at<float>(p10 + 12));
        const float x83 = fin(at<float>(p11 + 32));
        const float x84 = fin(at<float>(p11 + 36));
        const float x85 = fin(at<float>(p11 + 40));
        const float x86 = fin(at<float>(p11 + 44));
        at<float>(fr + 48) = vuadd(vuadd(vumul(x83, x82), vumul(x79, x86)), vusub(vumul(x84, x81), vumul(x80, x85)));
        at<float>(fr + 52) = vuadd(vuadd(vumul(x84, x82), vumul(x80, x86)), vusub(vumul(x85, x79), vumul(x81, x83)));
        at<float>(fr + 56) = vuadd(vuadd(vumul(x85, x82), vumul(x81, x86)), vusub(vumul(x83, x80), vumul(x79, x84)));
        at<float>(fr + 60) = vusub(vumul(x82, x86), vuadd(vuadd(vumul(x79, x83), vumul(x80, x84)), vumul(x81, x85)));
        n7 = p2->p_0014;
    }
    const uint32_t p12 = (n7 << 4) + p2->i32_0004;
    const float x87 = at<float>(p12 + 4);
    const float x88 = at<float>(p12 + 8);
    const float x89 = at<float>(p12 + 12);
    const float x90 = vusub(0.0f, 1.0f);
    at<float>(fr + 80) = vumul(fin(at<float>(p12)), x90);
    at<float>(fr + 84) = vumul(fin(x87), x90);
    at<float>(fr + 88) = vumul(fin(x88), x90);
    at<float>(fr + 92) = x89;
    const uint32_t p13 = ((uint32_t)p2->p_0014 << 4) + p2->i32_000c;
    const float x91 = fin(at<float>(p13));
    const float x92 = fin(at<float>(p13 + 4));
    const float x93 = fin(at<float>(p13 + 8));
    const float x94 = fin(at<float>(p13 + 12));
    const float x95 = fin(at<float>(fr + 80));
    const float x96 = fin(at<float>(fr + 84));
    const float x97 = fin(at<float>(fr + 88));
    const float x98 = fin(at<float>(fr + 92));
    at<float>(fr + 64) = vuadd(vuadd(vumul(x95, x94), vumul(x91, x98)), vusub(vumul(x96, x93), vumul(x92, x97)));
    at<float>(fr + 68) = vuadd(vuadd(vumul(x96, x94), vumul(x92, x98)), vusub(vumul(x97, x91), vumul(x93, x95)));
    at<float>(fr + 72) = vuadd(vuadd(vumul(x97, x94), vumul(x93, x98)), vusub(vumul(x95, x92), vumul(x91, x96)));
    at<float>(fr + 76) = vusub(vumul(x94, x98), vuadd(vuadd(vumul(x91, x95), vumul(x92, x96)), vumul(x93, x97)));
    const float x99 = fin(at<float>(fr + 64));
    const float x100 = fin(at<float>(fr + 68));
    const float x101 = fin(at<float>(fr + 72));
    const float x102 = fin(at<float>(fr + 76));
    const uint32_t p14 = fr + 48;
    const float x103 = fin(at<float>(p14));
    const float x104 = fin(at<float>(p14 + 4));
    const float x105 = fin(at<float>(p14 + 8));
    const float x106 = fin(at<float>(p14 + 12));
    at<float>(fr + 64) = vuadd(vuadd(vumul(x103, x102), vumul(x99, x106)), vusub(vumul(x104, x101), vumul(x100, x105)));
    at<float>(fr + 68) = vuadd(vuadd(vumul(x104, x102), vumul(x100, x106)), vusub(vumul(x105, x99), vumul(x101, x103)));
    at<float>(fr + 72) = vuadd(vuadd(vumul(x105, x102), vumul(x101, x106)), vusub(vumul(x103, x100), vumul(x99, x104)));
    at<float>(fr + 76) = vusub(vumul(x102, x106), vuadd(vuadd(vumul(x99, x103), vumul(x100, x104)), vumul(x101, x105)));
    const int32_t n9 = p2->p_0014;
    const int32_t n10 = p2->i32_0008;
    at<int32_t>(fr + 8) = g::a_01468520;
    at<int32_t>(fr) = 0;
    vu.hset(2, w1);
    vu.hset(8, w8);
    vu.hset(9, w9);
    vu.hset(10, w10);
    vu.hset(11, w11);
    vu.hset(12, w5);
    vu.hset(13, w7);
    vu.hset(14, w9);
    vu.hset(15, w11);
    float x107{};
    const int32_t n11 = GetTargetLookAtQuaternionOnBase(p1, p3, fr + 64, n10 + (n9 << 6) + 48, fr + 16, fr + 32, 0, g::a_01468510, fr, x107);
    r_f0 = x107;
    return n11;
}

// gamecore_sub_01375CE8 (0x1375ce8)
void gamecore_sub_01375CE8(int32_t n1, gptr<S7463> p1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t n3{}, p2{}, p3{};
    int32_t n4{}, n5{}, n6{}, n7{};
    float x1{}, x2{}, x3{}, x4{};
    n3 = p1->i32_000c;
    n4 = n3 & 0x3ffffu;
    p2 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 12 - n4));
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        n5 = at<int32_t>(p2 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        n5 = 0;
    convert_from_quater_to_rotXYZ_direct_motion_ik_base(fr, n2, p1->i32_0014, fr);
    n6 = fr;
    p3 = n5;
    n7 = 0;
    for (;;)
    {
        x1 = at<float>(n6);
        x2 = fin(at<float>(p3 + 4));
        x3 = fin(x1) * 57.295776f;
        if (x3 < x2)
            x1 = x2 * 0.017453292f;
        else
        {
            x4 = fin(at<float>(p3 + 8));
            if (x4 >= x3)
                goto L_1375dd0;
            x1 = x4 * 0.017453292f;
        }
L_1375dd0:;
        at<float>(n6) = x1;
        if (n7 + 1 >= 3)
            break;
        n6 += 4;
        p3 += 40;
        n7 += 1;
    }
    convert_from_rotXYZ_to_quater_direct_motion_ik_base(n1, fr, p1->i32_0014, x1, fr);
}

// nico_IK_setTargetQFromSkeletonRestWithLimit (0x1375e10)
uint32_t nico_IK_setTargetQFromSkeletonRestWithLimit(gptr<S7464> p1, int32_t n1, int32_t n2, float x1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const uint32_t fr = sp - 144;
    const float x2 = fin(x1);
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetCharacterClass(p1->i32_0000, xd, nd, 0x1375e50u);
    const int32_t n3 = p1->i32_0014;
    const uint32_t n4 = n3 << 2;
    const uint32_t p3 = at<int32_t>(p2 + 800) + n4;
    uint32_t n5{};
    if (n2 == 0)
    {
        float x3 = fin(at<float>(p3)) - x2 * 0.5f;
        at<float>(p3) = x3;
        if (0.0f > x3)
            x3 = 0.0f;
        at<float>(p3) = x3;
        n5 = n3 << 4;
    }
    else
    {
        const uint32_t p4 = (n3 << 6) + (uint32_t)p1->p_0010->i32_0008;
        const int32_t n6 = p1->i32_0000;
        gptr<S9929> p5{};
        if (at<int32_t>(p4 + 56) != -1)
        {
            q128 q1 = at<q128>(p4 + 32);
            at<q128>(fr) = q1;
            p5 = p1->p_0018;
            w1 = q1.hi;
        }
        else
        {
            const uint32_t p6 = slot::GetLayoutClass(n6, fr, xd, nd, 0x1375e94u);
            const uint32_t p7 = at<int32_t>(p6 + 316);
            const uint32_t p8 = (p1->i32_0014 << 6) + (uint32_t)p1->p_0010->i32_0008;
            const float x4 = fin(at<float>(p7));
            const float x5 = fin(at<float>(p7 + 4));
            const float x6 = fin(at<float>(p7 + 8));
            const float x7 = fin(at<float>(p7 + 12));
            const float x8 = fin(at<float>(p8 + 32));
            const float x9 = fin(at<float>(p8 + 36));
            const float x10 = fin(at<float>(p8 + 40));
            const float x11 = fin(at<float>(p8 + 44));
            at<float>(fr) = vuadd(vuadd(vumul(x8, x7), vumul(x4, x11)), vusub(vumul(x9, x6), vumul(x5, x10)));
            at<float>(fr + 4) = vuadd(vuadd(vumul(x9, x7), vumul(x5, x11)), vusub(vumul(x10, x4), vumul(x6, x8)));
            at<float>(fr + 8) = vuadd(vuadd(vumul(x10, x7), vumul(x6, x11)), vusub(vumul(x8, x5), vumul(x4, x9)));
            at<float>(fr + 12) = vusub(vumul(x7, x11), vuadd(vuadd(vumul(x4, x8), vumul(x5, x9)), vumul(x6, x10)));
            p5 = p1->p_0018;
        }
        const uint32_t n7 = p5->i32_0000;
        const int32_t n8 = n7 & 0x3ffffu;
        const uint32_t p9 = n8 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p5 - n8));
        int32_t n9{};
        if (p9 != 0 && p9 != g::i32_001e0ed4)
            n9 = at<int32_t>(p9 + 16) + (n7 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p9 + 8) + 12);
        else
            n9 = 0;
        vu.hset(2, w1);
        gamecore_sub_01375CE8(fr + 16, n9, n1, fr);
        n5 = n3 << 4;
        const uint32_t p10 = n5 + at<int32_t>(p2 + 808);
        const uint32_t p11 = fr;
        const float x12 = fin(at<float>(p11));
        const float x13 = fin(at<float>(p11 + 4));
        const float x14 = fin(at<float>(p11 + 8));
        const float x15 = fin(at<float>(p11 + 12));
        const float x16 = fin(at<float>(fr + 16));
        const float x17 = fin(at<float>(fr + 20));
        const float x18 = fin(at<float>(fr + 24));
        const float x19 = fin(at<float>(fr + 28));
        at<float>(p10) = vuadd(vuadd(vumul(x16, x15), vumul(x12, x19)), vusub(vumul(x17, x14), vumul(x13, x18)));
        at<float>(p10 + 4) = vuadd(vuadd(vumul(x17, x15), vumul(x13, x19)), vusub(vumul(x18, x12), vumul(x14, x16)));
        at<float>(p10 + 8) = vuadd(vuadd(vumul(x18, x15), vumul(x14, x19)), vusub(vumul(x16, x13), vumul(x12, x17)));
        at<float>(p10 + 12) = vusub(vumul(x15, x19), vuadd(vuadd(vumul(x12, x16), vumul(x13, x17)), vumul(x14, x18)));
        float x20 = fin(at<float>(p3)) + x2 * 0.5f;
        at<float>(p3) = x20;
        if (x20 > 1.0f)
            x20 = 1.0f;
        at<float>(p3) = x20;
    }
    const uint32_t p12 = (p1->i32_0014 << 4) + p1->i32_0004;
    const float x21 = fin(at<float>(p3));
    q128 q2 = at<q128>(p12);
    const uint32_t p13 = n5 + at<int32_t>(p2 + 808);
    at<q128>(fr + 32) = q2;
    const float x22 = vumul(fin(at<float>(p13 + 4)), fin(at<float>(fr + 36)));
    const float x23 = vumul(fin(at<float>(p13 + 8)), fin(at<float>(fr + 40)));
    const float x24 = vumul(fin(at<float>(p13 + 12)), fin(at<float>(fr + 44)));
    at<float>(fr + 48) = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(vumul(fin(at<float>(p13)), fin(at<float>(fr + 32))), x22), x23), x24)) | 0));
    if (at<int32_t>(fr + 48) < 0)
    {
        const float x25 = at<float>(fr + 36);
        const float x26 = at<float>(fr + 40);
        const float x27 = at<float>(fr + 44);
        at<float>(fr + 32) = vumul(fin(at<float>(fr + 32)), -1.0f);
        at<float>(fr + 36) = vumul(fin(x25), -1.0f);
        at<float>(fr + 40) = vumul(fin(x26), -1.0f);
        at<float>(fr + 44) = vumul(fin(x27), -1.0f);
    }
    const uint32_t p14 = p13;
    const float x28 = at<float>(p14 + 4);
    const float x29 = at<float>(p14 + 8);
    const float x30 = at<float>(p14 + 12);
    const uint32_t p15 = fr + 32;
    const float x31 = at<float>(p15 + 4);
    const float x32 = at<float>(p15 + 8);
    const float x33 = at<float>(p15 + 12);
    const float x34 = vusub(1.0f, x21);
    const uint32_t p16 = p12;
    at<float>(p16) = vuadd(vumul(fin(at<float>(p14)), x21), vumul(fin(at<float>(p15)), x34));
    at<float>(p16 + 4) = vuadd(vumul(fin(x28), x21), vumul(fin(x31), x34));
    at<float>(p16 + 8) = vuadd(vumul(fin(x29), x21), vumul(fin(x32), x34));
    at<float>(p16 + 12) = vuadd(vumul(fin(x30), x21), vumul(fin(x33), x34));
    const uint32_t p17 = (p1->i32_0014 << 4) + p1->i32_0004;
    const float x35 = fin(at<float>(p17));
    const float x36 = fin(at<float>(p17 + 4));
    const float x37 = fin(at<float>(p17 + 8));
    const float x38 = fin(at<float>(p17 + 12));
    const float x39 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x35, x35), vumul(x36, x36)), vumul(x37, x37)), vumul(x38, x38)));
    at<float>(p17) = vumul(x35, x39);
    at<float>(p17 + 4) = vumul(x36, x39);
    at<float>(p17 + 8) = vumul(x37, x39);
    at<float>(p17 + 12) = vumul(x38, x39);
    at<float>(n4 + at<int32_t>(p2 + 804)) = 2.0f;
    vu.hset(2, (uint64_t)(uint32_t)asint(x23) | sx64(asint(x24)) << 32);
    vu.hset(3, q2.hi);
    r_f0 = 2.0f;
    return p17;
}

// getSkeletonGlobalGeo (0x1376128)
uint64_t getSkeletonGlobalGeo(gptr<S7465> p1, gptr<S7466> p2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const uint32_t fr = sp - 32;
    const uint32_t p3 = (p2->i32_0014 << 6) + (uint32_t)p2->p_0010->i32_0008;
    const int32_t n1 = p2->i32_0000;
    uint64_t w2{};
    if (at<int32_t>(p3 + 56) != -1)
    {
        q128 q1 = at<q128>(p3 + 32);
        p1->q_0000 = q1;
        w1 = q1.hi;
        w2 = q1.lo;
        vu.hset(2, w1);
        return w2;
    }
    uint32_t nd{};
    float xd{};
    const uint32_t p4 = slot::GetLayoutClass(n1, fr, xd, nd, 0x137616cu);
    const uint32_t p5 = at<int32_t>(p4 + 316);
    const uint32_t p6 = (p2->i32_0014 << 6) + (uint32_t)p2->p_0010->i32_0008;
    const float x1 = fin(at<float>(p5));
    const float x2 = fin(at<float>(p5 + 4));
    const float x3 = fin(at<float>(p5 + 8));
    const float x4 = fin(at<float>(p5 + 12));
    const float x5 = fin(at<float>(p6 + 32));
    const float x6 = fin(at<float>(p6 + 36));
    const float x7 = fin(at<float>(p6 + 40));
    const float x8 = fin(at<float>(p6 + 44));
    p1->f32_0000 = vuadd(vuadd(vumul(x5, x4), vumul(x1, x8)), vusub(vumul(x6, x3), vumul(x2, x7)));
    p1->f32_0004 = vuadd(vuadd(vumul(x6, x4), vumul(x2, x8)), vusub(vumul(x7, x1), vumul(x3, x5)));
    p1->f32_0008 = vuadd(vuadd(vumul(x7, x4), vumul(x3, x8)), vusub(vumul(x5, x2), vumul(x1, x6)));
    p1->f32_000c = vusub(vumul(x4, x8), vuadd(vuadd(vumul(x1, x5), vumul(x2, x6)), vumul(x3, x7)));
    w2 = sx64(p4);
    vu.hset(2, w1);
    return w2;
}

// gamecore_sub_013761E8 (0x13761e8)
void gamecore_sub_013761E8(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    tick(8);
    const int32_t n2 = bossStatGetActiveBoss();
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x137620cu);
    if (at<int32_t>(linked<0x1376210u, 0x1376214u>()) != n2)
    {
        if (at<int32_t>(linked<0x137621cu, 0x1376250u>()) != n2)
        {
            if (at<int32_t>(linked<0x1376258u, 0x1376288u>()) != n2)
            {
                if (at<int32_t>(linked<0x1376290u, 0x13762c0u>()) != n2)
                {
                    if (at<int32_t>(linked<0x13762c8u, 0x13762f8u>()) != n2)
                    {
                        if (at<int32_t>(linked<0x1376300u, 0x1376330u>()) != n2)
                        {
                            if (at<int32_t>(linked<0x1376338u, 0x1376368u>()) != n2)
                            {
                                if (at<int32_t>(linked<0x1376370u, 0x13763a0u>()) != n2)
                                {
                                    if (at<int32_t>(linked<0x13763a8u, 0x13763d8u>()) != n2)
                                    {
                                        if (at<int32_t>(linked<0x13763e0u, 0x1376410u>()) != n2)
                                        {
                                            if (at<int32_t>(linked<0x1376418u, 0x1376448u>()) != n2)
                                            {
                                                if (at<int32_t>(linked<0x1376450u, 0x1376480u>()) != n2)
                                                {
                                                    if (at<int32_t>(linked<0x1376488u, 0x13764b8u>()) != n2)
                                                    {
                                                        if (at<int32_t>(linked<0x13764c0u, 0x13764f0u>()) != n2)
                                                        {
                                                            if (at<int32_t>(linked<0x13764f8u, 0x1376528u>()) != n2)
                                                            {
                                                                if (at<int32_t>(linked<0x1376530u, 0x1376560u>()) != n2)
                                                                    return;
                                                                _SCRPlayLWS(at<int32_t>(linked<0x137656cu, 0x137657cu>()), at<int32_t>(p1 + 308), g::a_001e0f40, n1, sp);
                                                                return;
                                                            }
                                                            _SCRPlayLWS(at<int32_t>(linked<0x1376534u, 0x1376544u>()), at<int32_t>(p1 + 308), g::a_001e0f40, n1, sp);
                                                            return;
                                                        }
                                                        _SCRPlayLWS(at<int32_t>(linked<0x13764fcu, 0x137650cu>()), at<int32_t>(p1 + 308), g::a_001e0f40, n1, sp);
                                                        return;
                                                    }
                                                    _SCRPlayLWS(at<int32_t>(linked<0x13764c4u, 0x13764d4u>()), at<int32_t>(p1 + 308), g::a_001e0f40, n1, sp);
                                                    return;
                                                }
                                                _SCRPlayLWS(at<int32_t>(linked<0x137648cu, 0x137649cu>()), at<int32_t>(p1 + 308), g::a_001e0f40, n1, sp);
                                                return;
                                            }
                                            _SCRPlayLWS(at<int32_t>(linked<0x1376454u, 0x1376464u>()), at<int32_t>(p1 + 308), g::a_001e0f40, n1, sp);
                                            return;
                                        }
                                        _SCRPlayLWS(at<int32_t>(linked<0x137641cu, 0x137642cu>()), at<int32_t>(p1 + 308), g::a_001e0f40, n1, sp);
                                        return;
                                    }
                                    _SCRPlayLWS(at<int32_t>(linked<0x13763e4u, 0x13763f4u>()), at<int32_t>(p1 + 308), g::a_001e0f40, n1, sp);
                                    return;
                                }
                                _SCRPlayLWS(at<int32_t>(linked<0x13763acu, 0x13763bcu>()), at<int32_t>(p1 + 308), g::a_001e0f40, n1, sp);
                                return;
                            }
                            _SCRPlayLWS(at<int32_t>(linked<0x1376374u, 0x1376384u>()), at<int32_t>(p1 + 308), g::a_001e0f40, n1, sp);
                            return;
                        }
                        _SCRPlayLWS(at<int32_t>(linked<0x137633cu, 0x137634cu>()), at<int32_t>(p1 + 308), g::a_001e0f40, n1, sp);
                        return;
                    }
                    _SCRPlayLWS(at<int32_t>(linked<0x1376304u, 0x1376314u>()), at<int32_t>(p1 + 308), g::a_001e0f40, n1, sp);
                    return;
                }
                _SCRPlayLWS(at<int32_t>(linked<0x13762ccu, 0x13762dcu>()), at<int32_t>(p1 + 308), g::a_001e0f40, n1, sp);
                return;
            }
            _SCRPlayLWS(at<int32_t>(linked<0x1376294u, 0x13762a4u>()), at<int32_t>(p1 + 308), g::a_001e0f40, n1, sp);
            return;
        }
        _SCRPlayLWS(at<int32_t>(linked<0x137625cu, 0x137626cu>()), at<int32_t>(p1 + 308), g::a_001e0f40, n1, sp);
        return;
    }
    _SCRPlayLWS(at<int32_t>(linked<0x1376220u, 0x1376230u>()), at<int32_t>(p1 + 308), g::a_001e0f40, n1, sp);
}

// gamecore_sub_013765A8 (0x13765a8)
void gamecore_sub_013765A8(gptr<S7467> p1, int32_t n1)
{
    float x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{};
    int32_t n2{}, n3{}, n6{};
    uint32_t p2{}, n4{}, n5{}, p3{};
    x1 = fin(p1->f32_0040);
    x2 = x1 * 0.39999998f;
    if (n1 == 0)
    {
        lib::memset(p1->i32_00e8 + 36, n1, p1->i32_0054 << 3);
        _gameIWorkSet(14, -1);
    }
    n2 = p1->i32_0054;
    if (n2 <= 0)
    {
        x3 = 0.0f;
        x4 = 0.0f;
    }
    else
    {
        p2 = p1->p_0010;
        x4 = 0.0f;
        x3 = 0.0f;
        n3 = n2;
        for (;;)
        {
            if ((at<uint64_t>(p2 + 40) & 0xc0000000000000ull) != 0ull)
            {
                x5 = at<float>(p2 + 24);
                x3 = x3 + fin(x5);
            }
            else
                x4 = x4 + fin(at<float>(p2 + 20));
            if (n3 - 1 == 0)
                break;
            p2 += 88;
            n3 -= 1;
        }
    }
    if (x3 < x1)
        p1->f32_0040 = x3;
    if (n2 <= 0)
        return;
    n4 = p1->p_0010;
    n5 = 0;
    n6 = 0;
    for (;;)
    {
        p3 = n4 + n5;
        if ((at<uint64_t>(p3 + 40) & 0xc0000000000000ull) != 0ull)
            x6 = at<float>(p3 + 24);
        else
        {
            if (0.0f >= x4)
            {
                at<int32_t>(p3 + 28) = 0;
                goto L_13766c8;
            }
            x7 = at<float>(p3 + 20);
            x6 = x2 * fdiv(fin(x7), x4);
        }
        at<float>(p3 + 28) = x6;
L_13766c8:;
        if (!(n6 + 1 < p1->i32_0054))
            return;
        n4 = p1->p_0010;
        n5 += 88;
        n6 += 1;
    }
}

// SCRGetSizeOfBossWork (0x1376700)
int32_t SCRGetSizeOfBossWork(int32_t n1)
{
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x1376714u);
    const uint32_t p2 = at<int32_t>(p1 + 1012);
    const uint32_t n2 = at<int32_t>(p2);
    const int32_t n3 = n2 & 0x3ffffu;
    const uint32_t p3 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 - n3));
    uint32_t p4{};
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        p4 = at<int32_t>(p3 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        p4 = 0;
    const uint32_t n4 = at<int32_t>(p4 + 12);
    const int32_t n5 = n4 & 0x3ffffu;
    const uint32_t p5 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 12 - n5));
    uint32_t p6{};
    if (p5 != 0 && p5 != g::i32_001e0ed4)
        p6 = at<int32_t>(p5 + 16) + (n4 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
    else
        p6 = 0;
    const int32_t n6 = at<int32_t>(p4 + 8) & 0x3ffffu;
    const uint32_t p7 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 8 - n6));
    int32_t n7{};
    if (p7 == 0)
        n7 = 0;
    else
        n7 = p7 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p7 + 12));
    const int32_t n8 = getEffectBloodWorkSize(at<int32_t>(p6 + 32));
    return (n7 << 2) + n8 + 342;
}

// SCRCharaInitBossWork (0x1376840)
uint32_t SCRCharaInitBossWork(int32_t n1, int32_t n2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 96;
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::getGameHardMode(xd, nd, 0x1376878u);
    at<int32_t>(fr) = n3;
    const uint32_t p1 = slot::iosMallocAlign(n1, 240, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x137688cu);
    uint32_t p2 = 18767440;
    uint32_t p3 = p1;
    for (;;)
    {
        tick(32);
        const uint64_t w1 = at<uint64_t>(p2 + 8);
        const uint64_t w2 = at<uint64_t>(p2 + 16);
        const uint64_t w3 = at<uint64_t>(p2 + 24);
        at<uint64_t>(p3) = at<uint64_t>(p2);
        at<uint64_t>(p3 + 8) = w1;
        at<uint64_t>(p3 + 16) = w2;
        at<uint64_t>(p3 + 24) = w3;
        if (p2 + 32 == 18767664)
            break;
        p2 += 32;
        p3 += 32;
    }
    const uint64_t w4 = at<uint64_t>(p2 + 40);
    at<uint64_t>(p3 + 32) = at<uint64_t>(p2 + 32);
    at<uint64_t>(p3 + 40) = w4;
    tick(8);
    MotSpdCtrl_Init(18767680, 0);
    tick(8);
    const int32_t n4 = backStageGetBossSaveArea();
    at<int32_t>(p1 + 232) = n4;
    const uint32_t n5 = at<int32_t>(fr);
    const uint32_t p4 = slot::GetLayoutClass(n2, fr, xd, nd, 0x1376910u);
    tick(8);
    const int32_t n6 = backStageGobjCheckEntry(at<int32_t>(p4 + 420), 1);
    at<int32_t>(fr + 4) = n6;
    const uint32_t p5 = slot::GetCharacterClass(n2, xd, nd, 0x1376928u);
    const uint32_t p6 = at<int32_t>(p5 + 1012);
    const uint32_t n7 = at<int32_t>(p6);
    const int32_t n8 = n7 & 0x3ffffu;
    const uint32_t p7 = n8 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p6 - n8));
    uint32_t p8{};
    if (p7 != 0 && p7 != g::i32_001e0ed4)
        p8 = at<int32_t>(p7 + 16) + (n7 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p7 + 8) + 12);
    else
        p8 = 0;
    at<int32_t>(p1) = p8;
    const uint32_t n9 = at<int32_t>(p8 + 8);
    const int32_t n10 = n9 & 0x3ffffu;
    const uint32_t p9 = n10 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p8 + 8 - n10));
    int32_t n11{};
    if (p9 != 0 && p9 != g::i32_001e0ed4)
        n11 = at<int32_t>(p9 + 16) + (n9 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p9 + 8) + 12);
    else
        n11 = 0;
    at<int32_t>(p1 + 12) = n11;
    const int32_t n12 = at<int32_t>(p8 + 8) & 0x3ffffu;
    const uint32_t p10 = n12 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p8 + 8 - n12));
    int32_t n13{};
    if (p10 == 0)
        n13 = 0;
    else
        n13 = p10 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p10 + 12));
    at<int32_t>(p1 + 8) = n13;
    const uint32_t n14 = at<int32_t>(p8 + 12);
    const int32_t n15 = n14 & 0x3ffffu;
    const uint32_t p11 = n15 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p8 + 12 - n15));
    int32_t n16{};
    if (p11 != 0 && p11 != g::i32_001e0ed4)
        n16 = at<int32_t>(p11 + 16) + (n14 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p11 + 8) + 12);
    else
        n16 = 0;
    at<int32_t>(p1 + 4) = n16;
    const uint32_t n17 = (int32_t)(n5 != 0) << 2;
    const uint32_t p12 = n17 + p8;
    const uint32_t n18 = at<int32_t>(p12);
    const int32_t n19 = n18 & 0x3ffffu;
    const uint32_t p13 = n19 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p12 - n19));
    int32_t n20{};
    if (p13 != 0 && p13 != g::i32_001e0ed4)
        n20 = at<int32_t>(p13 + 16) + (n18 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p13 + 8) + 12);
    else
        n20 = 0;
    at<int32_t>(p1 + 16) = n20;
    const uint32_t p14 = n17 + p8;
    const int32_t n21 = at<int32_t>(p14) & 0x3ffffu;
    const uint32_t p15 = n21 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p14 - n21));
    int32_t n22{};
    if (p15 == 0)
        n22 = 0;
    else
        n22 = p15 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p15 + 12));
    const int32_t n23 = at<int32_t>(p1 + 8);
    at<int32_t>(p1 + 84) = n22;
    const int32_t n24 = slot::iosMallocAlign(n1, n23 << 2, 4, n18, n17, slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1376b80u);
    at<int32_t>(p1 + 100) = 0;
    int32_t n25 = at<int32_t>(p1 + 84);
    at<int32_t>(p1 + 92) = n24;
    at<int32_t>(p1 + 104) = 0;
    if (n25 > 0)
    {
        uint32_t n26 = 0;
        int32_t n27 = 0;
        for (;;)
        {
            tick(32);
            const uint32_t p16 = at<int32_t>(p1 + 16) + n26;
            float x1 = at<float>(p16 + 28);
            float x2{};
            if (fin(at<float>(p1 + 100)) >= fin(x1))
                x2 = at<float>(p1 + 104);
            else
            {
                at<float>(p1 + 100) = x1;
                x2 = at<float>(p1 + 104);
                x1 = at<float>(p16 + 28);
            }
            at<float>(p1 + 104) = fin(x2) + fin(x1);
            if (at<uint64_t>(p16 + 40) == 0ull)
            {
                uint32_t n28 = at<int32_t>(p16 + 68);
                int32_t n29 = p16 + 68;
                int32_t n30 = 3;
                for (;;)
                {
                    tick(32);
                    const int32_t n31 = n28 & 0x3ffffu;
                    const uint32_t p17 = n31 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n29 - n31));
                    const int32_t n32 = g::i32_001e0ed4;
                    uint32_t p18{};
                    if (p17 == 0)
                        p18 = 0;
                    else
                        p18 = p17 == n32 ? uint32_t(0) : uint32_t(at<int32_t>(p17 + 16));
                    if (p18 != 0)
                    {
                        tick(8);
                        texScaleClutAlpha(at<int32_t>(p18 + 12), 0.0f);
                    }
                    if (n30 - 1 < 0)
                        break;
                    n28 = at<int32_t>(n29 + 4);
                    n29 += 4;
                    n30 -= 1;
                }
                n25 = at<int32_t>(p1 + 84);
            }
            if (n27 + 1 >= n25)
                break;
            n26 += 88;
            n27 += 1;
        }
    }
    const float x3 = at<float>(at<int32_t>(p1 + 4) + (at<int32_t>(fr) == 0 ? 0 : 4));
    at<float>(p1 + 64) = x3;
    if (at<int32_t>(fr + 4) == 0)
        at<float>(p1 + 68) = x3;
    else
    {
        float x4{}, x5{};
        if (n25 <= 0)
        {
            x4 = at<float>(p1 + 64);
            x5 = 0.0f;
        }
        else
        {
            int32_t n33 = at<int32_t>(p1 + 232) + 36;
            float x6 = 0.0f;
            for (;;)
            {
                tick(32);
                x5 = x6 + fin(at<float>(n33));
                if (n25 - 1 == 0)
                    break;
                n33 += 8;
                n25 -= 1;
                x6 = x5;
            }
            x4 = at<float>(p1 + 64);
        }
        at<float>(p1 + 68) = fin(x4) - x5;
    }
    tick(8);
    initFadeParam(p1 + 208, 1.0f);
    const uint32_t p19 = at<int32_t>(p1 + 4);
    tick(8);
    const int32_t n34 = effect_blood_init(n1, at<int32_t>(p19 + 32), 0, 0, 0, 0, 0, at<float>(p19 + 8), at<float>(p19 + 12), at<float>(p19 + 16), at<float>(p19 + 20), at<float>(p19 + 24), at<float>(p19 + 28), fr);
    at<int32_t>(p1 + 80) = n34;
    tick(8);
    effectClearDamageWork();
    tick(8);
    init_weakpoint_effect(fr);
    tick(8);
    BossSprStatusBegin(0, fr);
    if (at<int32_t>(p1 + 8) > 0)
    {
        int32_t n35 = 0;
        uint32_t n36 = at<int32_t>(p1 + 92);
        for (;;)
        {
            tick(32);
            at<int32_t>((n35 << 2) + n36) = 0;
            if (!(n35 + 1 < at<int32_t>(p1 + 8)))
                break;
            n35 += 1;
            n36 = at<int32_t>(p1 + 92);
        }
    }
    tick(8);
    gamecore_sub_013765A8(p1, at<int32_t>(fr + 4));
    tick(8);
    const float x7 = bosslifebar_resethp(at<float>(p1 + 64), at<float>(p1 + 68));
    at<int32_t>(p1 + 72) = 0;
    at<int32_t>(p1 + 236) = 0;
    r_f0 = x7;
    return p1;
}

// gamecore_sub_01376DA8 (0x1376da8)
int32_t gamecore_sub_01376DA8(int32_t n1, gptr<S7468> p1, uint32_t sp)
{
    const uint32_t fr = sp - 176;
    const uint32_t n2 = p1->p_0020;
    const int32_t n3 = n2 & 0x3ffffu;
    const uint32_t p2 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 32 - n3));
    uint32_t p3{};
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        p3 = at<int32_t>(p2 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        p3 = 0;
    if (p3 == 0)
        return 0;
    uint32_t nd{};
    float xd{};
    const int32_t n5 = slot::GetSkeletonFocusNode((uint32_t)p1 + 8, fr, xd, nd, 0x1376e34u);
    const float x1 = p1->f32_0014;
    const float x2 = p1->f32_0010;
    at<float>(fr + 80) = p1->f32_000c;
    at<float>(fr + 84) = x2;
    at<float>(fr + 88) = x1;
    at<float>(fr + 92) = 1.0f;
    const uint64_t w1 = at<uint64_t>(fr + 88);
    at<uint64_t>(fr + 64) = at<uint64_t>(fr + 80);
    at<uint64_t>(fr + 72) = w1;
    tick(8);
    SetGeometryPointerNodePosState(fr, n1, n5, g::a_001e0f40, fr + 64);
    at<int32_t>(fr + 136) = -1;
    at<int32_t>(fr + 100) = g::a_001e0c88;
    at<int32_t>(fr + 120) = n1;
    at<int32_t>(fr + 132) = 1;
    at<int32_t>(fr + 96) = p3;
    at<int32_t>(fr + 104) = fr;
    at<int32_t>(fr + 108) = 0;
    at<int32_t>(fr + 112) = 0;
    at<int32_t>(fr + 116) = 0;
    at<int32_t>(fr + 124) = 0;
    at<int32_t>(fr + 128) = 0;
    tick(8);
    const int32_t n6 = CreateScriptAnimationSequence(fr + 96, fr, xd);
    slot::_SCRStartLWS(n6, -1, at<int32_t>(p3 + 28), 0, fr, xd, nd, 0x1376ee0u);
    tick(8);
    const int32_t n7 = GetAnimationDefObjLeaveType(at<int32_t>(p3 + 28));
    return n7 == 0 ? 0 : n6;
}

// gamecore_sub_01376F08 (0x1376f08)
void gamecore_sub_01376F08(gptr<S7469> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const uint32_t fr = sp - 208;
    uint32_t nd{}, p2{}, p3{}, n5{}, n6{}, p4{}, n11{}, p5{}, p6{}, p7{}, n14{}, p8{}, n24{}, p9{}, n29{}, p10{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x18{}, x12{}, x11{}, x15{}, x13{}, x10{}, x16{}, x14{}, x17{}, x19{};
    int32_t n1{}, n2{}, n3{}, n4{}, n7{}, n8{}, n9{}, n10{}, n12{}, n13{}, n15{}, n23{}, n21{}, n17{}, n16{}, n19{}, n20{}, n18{}, n22{}, n25{}, n26{}, n27{}, n28{}, n30{}, n31{};
    uint64_t w2{};
    q128 q1{}, q2{};
    n1 = slot::isysGetThisSubThread(xd, nd, 0x1376f3cu);
    at<int32_t>(fr + 112) = n1;
    p2 = slot::GetCharacterClass(n1, xd, nd, 0x1376f48u);
    n2 = p1->i32_000c;
    n3 = p1->i32_0008;
    at<int32_t>(fr + 116) = 0;
    if (n3 <= 0)
    {
        vu.hset(2, w1);
        return;
    }
    at<int32_t>(fr + 120) = 262143;
    p3 = n2;
    n4 = n2 + 4;
    n5 = 0;
    for (;;)
    {
        tick(32);
        n6 = at<int32_t>(p3 + 4);
        n7 = n6 & at<int32_t>(fr + 120);
        p4 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n4 - n7));
        if (p4 != 0 && p4 != g::i32_001e0ed4)
            n8 = at<int32_t>(p4 + 16) + (n6 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
        else
            n8 = 0;
        if ((uint32_t)p1->p_0014 != n8)
            n9 = at<int32_t>(fr + 116);
        else
        {
            at<float>(fr + 32) = at<float>(p3 + 12);
            at<float>(fr + 36) = at<float>(p3 + 16);
            x1 = at<float>(p3 + 20);
            at<float>(fr + 44) = 1.0f;
            at<float>(fr + 40) = x1;
            w2 = at<uint64_t>(fr + 40);
            at<uint64_t>(fr + 16) = at<uint64_t>(fr + 32);
            at<uint64_t>(fr + 24) = w2;
            vu.hset(2, w1);
            n10 = slot::GetSkeletonFocusNode(p3 + 8, fr, xd, nd, 0x1377020u);
            n11 = n10 << 6;
            q1 = at<q128>(n11 + at<int32_t>(p2 + 348) + 48);
            at<q128>(fr) = q1;
            n12 = at<int32_t>(p2 + 348);
            vu.hset(2, q1.hi);
            slot::iosApplyRotMatrix(fr + 16, n12 + n11, fr + 16, xd, nd, 0x137704cu);
            p5 = fr;
            x2 = at<float>(p5 + 4);
            x3 = at<float>(p5 + 8);
            x4 = at<float>(p5 + 12);
            p6 = fr + 16;
            x5 = at<float>(p6 + 4);
            x6 = at<float>(p6 + 8);
            p7 = fr;
            at<float>(p7) = vx::add(at<float>(p5), at<float>(p6));
            at<float>(p7 + 4) = vx::add(x2, x5);
            at<float>(p7 + 8) = vx::add(x3, x6);
            at<float>(p7 + 12) = x4;
            x7 = p1->f32_001c;
            x8 = at<float>(p3 + 24);
            if (!xle(x7, x8))
            {
                x9 = at<float>(p3 + 28);
                w1 = q1.hi;
            }
            else if (!xlt(x8, p1->f32_0018))
            {
                x9 = at<float>(p3 + 28);
                w1 = q1.hi;
            }
            else
            {
                tick(8);
                n13 = gamecore_sub_01376DA8(at<int32_t>(fr + 112), p3, fr);
                w1 = vu.hget(2);
                n14 = p1->i32_005c;
                if (n13 != 0)
                {
                    p8 = n5 + n14;
                    n15 = at<int32_t>(p8);
                    if (n15 == 0)
                    {
                        at<int32_t>(p8) = n13;
                        goto L_13770bc;
                    }
                    slot::isysRequestDeleteObj(n15, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x13770b0u);
                    w1 = vu.hget(2);
                    n14 = p1->i32_005c;
                }
                at<int32_t>(n5 + n14) = n13;
L_13770bc:;
                x7 = p1->f32_001c;
                x9 = at<float>(p3 + 28);
            }
            if (!xle(x7, x9))
                x18 = at<float>(p3 + 36);
            else if (!xlt(x9, p1->f32_0018))
                x18 = at<float>(p3 + 36);
            else
            {
                n23 = at<int32_t>(n5 + p1->i32_005c);
                if (n23 == 0)
                    x18 = at<float>(p3 + 36);
                else
                {
                    vu.hset(2, w1);
                    slot::isysRequestDeleteObj(n23, n16, n17, n18, n19, n20, n21, n22, x10, x11, x12, x13, x14, x15, x16, x17, fr, xd, nd, 0x13770fcu);
                    w1 = vu.hget(2);
                    at<int32_t>(n5 + p1->i32_005c) = 0;
                    x7 = p1->f32_001c;
                    x18 = at<float>(p3 + 36);
                }
            }
            if (!xle(x7, x18))
                x19 = at<float>(p3 + 44);
            else if (!xlt(x18, p1->f32_0018))
                x19 = at<float>(p3 + 44);
            else
            {
                n24 = at<int32_t>(p3 + 40);
                n25 = n24 & at<int32_t>(fr + 120);
                p9 = n25 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 + 40 - n25));
                if (p9 != 0 && p9 != g::i32_001e0ed4)
                    n26 = at<int32_t>(p9 + 16) + (n24 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p9 + 8) + 12);
                else
                    n26 = 0;
                q2 = at<q128>(fr);
                n27 = at<int32_t>(fr + 112);
                at<q128>(fr + 32) = q2;
                vu.hset(2, q2.hi);
                tick(8);
                _SCRPlayLWS(n26, fr + 32, g::a_001e0f40, n27, fr);
                w1 = vu.hget(2);
                x7 = p1->f32_001c;
                x19 = at<float>(p3 + 44);
            }
            if (!xle(x7, x19))
                n3 = p1->i32_0008;
            else if (!xlt(x19, p1->f32_0018))
                n3 = p1->i32_0008;
            else
            {
                n28 = at<int32_t>(p2 + 340);
                vu.hset(2, w1);
                slot::SetGeometryPointerGlobalState(fr + 48, n28 + (n10 << 4), fr, xd, nd, 0x13771e8u);
                n29 = at<int32_t>(p3 + 48);
                n30 = n29 & at<int32_t>(fr + 120);
                p10 = n30 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 + 48 - n30));
                if (p10 != 0 && p10 != g::i32_001e0ed4)
                    n31 = at<int32_t>(p10 + 16) + (n29 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p10 + 8) + 12);
                else
                    n31 = 0;
                tick(8);
                boot_camera_lws_animation(n31, fr + 48, 0, 0, 0, 0.0f, fr);
                w1 = vu.hget(2);
                n3 = p1->i32_0008;
            }
            n9 = at<int32_t>(fr + 116);
        }
        at<int32_t>(fr + 116) = n9 + 1;
        if (n9 + 1 >= n3)
        {
            vu.hset(2, w1);
            return;
        }
        p3 += 52;
        n4 += 52;
        n5 += 4;
    }
}

// gamecore_sub_013772B8 (0x13772b8)
float gamecore_sub_013772B8(int32_t n1, gptr<S6971> p1, int32_t n2, gptr<S6973> p2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    float x1{}, x2{}, x3{}, x4{}, xd{}, x5{}, x6{}, x7{};
    uint32_t p3{}, nd{}, p4{}, p5{}, p6{}, p7{};
    if ((uint32_t)(n2 + 1) >= 7u)
    {
        x1 = 0.0f;
        x2 = 0.0f;
    }
    else
    {
        switch (n2 + 1)
        {
        case 0:
        {
            x2 = p1->f32_0004;
            goto L_1377454;
        }
        case 1:
        {
            x3 = p1->f32_0004;
            x4 = getNowPowerRatio();
            x2 = xmul(x3, x4);
            p3 = slot::GetDamageClass(n1, fr, xd, nd, 0x137737cu);
            if (!xeq(at<float>(p3 + 92), 2.0f))
            {
                p4 = slot::GetDamageClass(n1, fr, xd, nd, 0x13773b0u);
                if (xeq(at<float>(p4 + 92), 3.0f))
                {
                    x2 = xmul(x2, 3.0f);
                    goto L_1377454;
                }
                goto L_1377454;
            }
            x2 = xmul(x2, 0.5f);
            goto L_1377454;
        }
        case 2:
        {
            x2 = p1->f32_0008;
            p5 = slot::GetDamageClass(n1, fr, xd, nd, 0x137741cu);
            if (xlt(0.0f, at<float>(p5 + 92)))
                x2 = xmul(x2, 0.5f);
            x1 = 0.19999999f;
            goto L_137745c;
        }
        case 3:
        {
            x1 = 0.79999995f;
            x2 = p1->f32_000c;
            goto L_137745c;
        }
        case 4:
        {
            x1 = 0.0f;
            x2 = 0.0f;
            goto L_137745c;
        }
        case 5:
        {
            x1 = 0.79999995f;
            x2 = p1->f32_0010;
            goto L_137745c;
        }
        case 6:
        {
            x5 = p1->f32_0004;
            x6 = getPlayerMaxGripRatio();
            x2 = xmul(x5, x6);
            p6 = slot::GetDamageClass(n1, fr, xd, nd, 0x1377314u);
            if (!xeq(at<float>(p6 + 92), 2.0f))
            {
                p7 = slot::GetDamageClass(n1, fr, xd, nd, 0x1377348u);
                if (xeq(at<float>(p7 + 92), 3.0f))
                {
                    x2 = xmul(x2, 3.0f);
                    goto L_1377454;
                }
                goto L_1377454;
            }
            x2 = xmul(x2, 0.5f);
            goto L_1377454;
        }
        default: __builtin_unreachable();
        }
L_1377454:;
        x1 = 1.0f;
    }
L_137745c:;
    p2->f32_0000 = x1;
    x7 = gStatGetPlayerAccessoriesDamgeRaitoToBoss();
    return xmul(x2, x7);
}

// SCRExecBossPreProcess (0x1377700)
int32_t SCRExecBossPreProcess(gptr<S7469> p1, uint32_t sp)
{
    const uint32_t fr = sp - 208;
    uint32_t nd{}, n7{}, p2{}, p3{}, p4{}, n15{}, n16{}, n17{}, n18{}, p5{}, p6{}, n19{}, n22{}, p7{}, n23{}, p8{}, p9{}, p10{}, n26{}, p11{}, p12{}, p13{}, n34{}, p14{}, n37{}, p15{}, p16{}, n42{}, p17{}, p18{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n20{}, n21{}, n24{}, n25{}, n27{}, n28{}, n29{}, n30{}, n31{}, n32{}, n33{}, n35{}, n36{}, n38{}, n39{}, n40{}, n41{}, n43{}, n44{}, n45{}, n46{}, n47{};
    uint64_t w1{}, w2{};
    n1 = slot::isysGetThisSubThread(xd, nd, 0x137773cu);
    n2 = slot::SCRGetFirstObj(g::a_01465900, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x137774cu);
    n3 = slot::GetAnimationClass(n1, fr, xd, nd, 0x1377758u);
    if (at<int32_t>(n3) == 0)
        n4 = 0;
    else
    {
        n5 = slot::GetAnimationClass(n1, fr, xd, nd, 0x137776cu);
        n4 = at<int32_t>(n5) + 188;
    }
    tick(8);
    MotSpdCtrl_SetParam(18767680, n4);
    tick(8);
    MotSpdCtrl_Update(18767680, n1);
    n6 = p1->i32_0054;
    if (n6 > 0)
    {
        n7 = 32;
        for (;;)
        {
            tick(32);
            at<int32_t>(p1->i32_00e8 + n7 + 8) = 0;
            if (n6 - 1 == 0)
                break;
            n6 -= 1;
            n7 += 8;
        }
    }
    p2 = slot::GetCharacterClass(n1, xd, nd, 0x13777ccu);
    p1->p_0014 = at<int32_t>(p2 + 448);
    p1->f32_0018 = at<float>(p2 + 456);
    p1->f32_001c = at<float>(p2 + 460);
    if (n2 == 0)
        n8 = p2 + 448;
    else
    {
        tick(8);
        SCRGetRoot(fr, n1, fr);
        tick(8);
        SCRGetRoot(fr + 16, n2, fr);
        tick(8);
        gamecore_sub_01376F08(p1, fr);
        p1->f32_0020 = xadd(p1->f32_0020, g::f32_014657d0);
        if (g::i32_014657fc == 0)
        {
            p3 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1377844u);
            tick(8);
            effect_blood_frame(p1->p_0050, at<int32_t>(at<int32_t>(at<int32_t>(p3 + 324)) + 28));
        }
        n9 = slot::GetDamageClass(n1, fr, xd, nd, 0x1377860u);
        if (at<int32_t>(n9) != 3)
            x1 = p1->f32_0044;
        else
        {
            n10 = slot::GetDamageClass(n1, fr, xd, nd, 0x1377878u);
            slot::GetGeometryPointerSurfaceAttribute(fr + 64, n10 + 16, fr, xd, nd, 0x1377884u);
            if ((at<uint64_t>(fr + 64) & 8ull) == 0ull)
                x1 = p1->f32_0044;
            else
            {
                n11 = slot::GetDamageClass(n1, fr, xd, nd, 0x13778a0u);
                slot::GetGeometryPointerSurfaceAttribute(fr + 80, n11 + 16, fr, xd, nd, 0x13778acu);
                n12 = p1->i32_0054;
                w1 = at<uint64_t>(fr + 80) & 0x3f0ull;
                p4 = slot::GetDamageClass(n1, fr, xd, nd, 0x13778c0u);
                n13 = at<int32_t>(p4 + 96);
                if (n12 > 0)
                {
                    n14 = 0;
                    n15 = p1->i32_00e8;
                    n16 = 0;
                    for (;;)
                    {
                        tick(32);
                        n17 = n14 << 3;
                        n18 = p1->i32_0010;
                        at<int32_t>(n17 + n15 + 40) = 0;
                        p5 = n18 + n16;
                        if (!(w1 != sx64(at<int32_t>(p5))))
                            break;
                        if (n14 + 1 >= n12)
                            goto L_1377948;
                        n14 += 1;
                        n15 = p1->i32_00e8;
                        n16 += 88;
                    }
                    x2 = p1->f32_0044;
                    slot::gamecore_sub_01377480(n1, p1, p5, n15 + n17 + 36, fr, xd, nd, 0x1377910u);
                    if (!xlt(p1->f32_0044, x2) || n13 == 1)
                        goto L_137794c;
                    tick(8);
                    MotSpdCtrl_Start(18767680, n1);
                    goto L_137794c;
                }
L_1377948:;
                n14 = -1;
L_137794c:;
                if (n14 >= 0)
                {
                    x3 = at<float>((n14 << 3) + p1->i32_00e8 + 40);
                    p6 = slot::GetDamageClass(n1, fr, xd, nd, 0x1377968u);
                    if (at<int32_t>(p6 + 96) != 3)
                    {
                        if (!xlt(0.0f, x3))
                            slot::_SCRPlayLWSWithTargetAttackedPoint(at<int32_t>(linked<0x1377984u, 0x1377c40u>()), n1, fr, xd, nd, 0x1377c44u);
                        else
                        {
                            n19 = n14 * 88;
                            x4 = at<float>(n19 + p1->i32_0010 + 28);
                            tick(8);
                            effectSetDamageWork(n1, x3, fr);
                            tick(8);
                            effect_blood_set(n1, p1->p_0050, fdiv(fin(x3), fin(x4)), fr);
                            n20 = slot::GetDamageClass(n1, fr, xd, nd, 0x13779e0u);
                            slot::GetGeometryPointerPosition(fr + 48, n20 + 16, fr, xd, nd, 0x13779f0u);
                            tick(8);
                            n21 = bossStatGetActiveBoss();
                            if (at<int32_t>(linked<0x13779a4u, 0x13779acu>()) != n21)
                            {
                                n22 = p1->i32_0010;
                                p7 = n19 + n22;
                                n23 = at<int32_t>(p7 + 32);
                                n24 = n23 & 0x3ffffu;
                                p8 = n24 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p7 + 32 - n24));
                                if (p8 != 0 && p8 != g::i32_001e0ed4)
                                    n25 = at<int32_t>(p8 + 16) + (n23 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p8 + 8) + 12);
                                else
                                    n25 = 0;
                                if (n25 == 0)
                                {
                                    p9 = slot::GetDamageClass(n1, fr, xd, nd, 0x1377b88u);
                                    if (at<int32_t>(p9 + 96) != 1)
                                    {
                                        if (!xle(x3, at<float>(at<int32_t>(linked<0x1377b94u, 0x1377bb0u>()) + 4)))
                                        {
                                            if (!xle(x3, at<float>(at<int32_t>(linked<0x1377bc0u, 0x1377be0u>()) + 4)))
                                                slot::_SCRPlayLWSWithTargetAttackedPoint(at<int32_t>(linked<0x1377bf0u, 0x1377c18u>()), n1, fr, xd, nd, 0x1377c1cu);
                                            else
                                                slot::_SCRPlayLWSWithTargetAttackedPoint(at<int32_t>(linked<0x1377bf4u, 0x1377c00u>()), n1, fr, xd, nd, 0x1377c04u);
                                        }
                                        else
                                            slot::_SCRPlayLWSWithTargetAttackedPoint(at<int32_t>(linked<0x1377bc4u, 0x1377bd0u>()), n1, fr, xd, nd, 0x1377bd4u);
                                    }
                                    else
                                        slot::_SCRPlayLWSWithTargetAttackedPoint(at<int32_t>(linked<0x1377b98u, 0x1377ba4u>()), n1, fr, xd, nd, 0x1377ba8u);
                                }
                                else
                                {
                                    p10 = (((n14 << 1) + n14 << 2) - n14 << 3) + n22;
                                    n26 = at<int32_t>(p10 + 32);
                                    n27 = n26 & 0x3ffffu;
                                    p11 = n27 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p10 + 32 - n27));
                                    if (p11 != 0 && p11 != g::i32_001e0ed4)
                                        n28 = at<int32_t>(p11 + 16) + (n26 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p11 + 8) + 12);
                                    else
                                        n28 = 0;
                                    slot::_SCRPlayLWSWithTargetAttackedPoint(n28, n1, fr, xd, nd, 0x1377b74u);
                                }
                            }
                            else
                            {
                                if (!xle(x3, at<float>(at<int32_t>(linked<0x1377a04u, 0x1377a08u>()) + 4)))
                                {
                                    if (xle(x3, at<float>(at<int32_t>(linked<0x1377a18u, 0x1377a38u>()) + 4)))
                                    {
                                        n29 = slot::_SCRPlayLWSWithTargetAttackedPoint(at<int32_t>(linked<0x1377a48u, 0x1377a70u>()), n1, fr, xd, nd, 0x1377a74u);
                                        n30 = at<int32_t>(linked<0x1377a74u, 0x1377a78u>());
                                    }
                                    else
                                    {
                                        n29 = slot::_SCRPlayLWSWithTargetAttackedPoint(at<int32_t>(linked<0x1377a4cu, 0x1377a58u>()), n1, fr, xd, nd, 0x1377a5cu);
                                        n30 = at<int32_t>(linked<0x1377a5cu, 0x1377a64u>());
                                    }
                                }
                                else
                                {
                                    n29 = slot::_SCRPlayLWSWithTargetAttackedPoint(at<int32_t>(linked<0x1377a1cu, 0x1377a28u>()), n1, fr, xd, nd, 0x1377a2cu);
                                    n30 = at<int32_t>(linked<0x1377a2cu, 0x1377a34u>());
                                }
                                tick(8);
                                gamecore_sub_013790A8(n29, n30, fr);
                            }
                            tick(8);
                            seDelayPlay3DTest();
                        }
                    }
                    p12 = slot::GetDamageClass(n1, fr, xd, nd, 0x1377c4cu);
                    if (at<int32_t>(p12 + 96) == 0)
                        n31 = n14 << 1;
                    else
                    {
                        p13 = slot::GetDamageClass(n1, fr, xd, nd, 0x1377c60u);
                        if (at<int32_t>(p13 + 96) != 5)
                        {
                            x1 = p1->f32_0044;
                            goto L_1377cc8;
                        }
                        n31 = n14 << 1;
                    }
                    if ((at<uint64_t>(((n31 + n14 << 2) - n14 << 3) + p1->i32_0010 + 40) & 0xc0000000000000ull) == 0ull)
                    {
                        x1 = p1->f32_0044;
                        goto L_1377cc8;
                    }
                    if (!xlt(0.0f, x3))
                    {
                        x1 = p1->f32_0044;
                        goto L_1377cc8;
                    }
                    slot::_SCRPlayLWSWithTargetAttackedPoint(at<int32_t>(linked<0x1377cb4u, 0x1377cc0u>()), n1, fr, xd, nd, 0x1377cc4u);
                }
                x1 = p1->f32_0044;
            }
        }
L_1377cc8:;
        tick(8);
        bosslifebar_sethp(fdiv(fin(x1), fin(p1->f32_0040)), fr);
        n32 = p1->i32_0054;
        if (n32 <= 0)
            x5 = p1->f32_0044;
        else
        {
            at<int32_t>(fr + 96) = 0;
            n33 = 0;
            for (;;)
            {
                tick(32);
                n34 = p1->i32_00e8;
                p14 = p1->i32_0010 + at<int32_t>(fr + 96);
                w2 = at<uint64_t>(p14 + 40);
                if ((w2 & 0xc0000000000000ull) == 0ull)
                {
                    if (w2 != 0xd80000000ull && w2 != 0xe00000000ull)
                    {
                        if (w2 == 0xe80000000ull)
                            goto L_1377fb8;
                        if (w2 == 0xf00000000ull)
                            goto L_1377f48;
                        if (w2 != 0xf80000000ull)
                        {
                            n35 = at<int32_t>(fr + 96);
                            goto L_1378048;
                        }
                    }
L_1377f48:;
                    if (w2 != 0xe80000000ull)
                    {
                        if ((int64_t)0xe80000000ull < (int64_t)w2)
                        {
                            if (w2 == 0xf00000000ull)
                            {
                                n36 = 3;
                                goto L_1377fc4;
                            }
                            if (w2 == 0xf80000000ull)
                            {
                                n36 = 4;
                                goto L_1377fc4;
                            }
                            n36 = 0;
                            goto L_1377fc8;
                        }
                        if (w2 == 0xd80000000ull)
                        {
                            n36 = 0;
                            goto L_1377fc8;
                        }
                        if (w2 == 0xe00000000ull)
                        {
                            n36 = 1;
                            goto L_1377fc4;
                        }
                        n36 = 0;
                        goto L_1377fc8;
                    }
L_1377fb8:;
                    n36 = 2;
L_1377fc4:;
L_1377fc8:;
                    tick(8);
                    x6 = getTriggerPointEffectIntensity(n36);
                    n37 = at<int32_t>(p14 + 68);
                    n38 = p14 + 68;
                    n39 = 3;
                    for (;;)
                    {
                        tick(32);
                        n40 = n37 & 0x3ffffu;
                        p15 = n40 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n38 - n40));
                        n41 = g::i32_001e0ed4;
                        if (p15 == 0)
                            p16 = 0;
                        else
                            p16 = p15 == n41 ? uint32_t(0) : uint32_t(at<int32_t>(p15 + 16));
                        if (p16 != 0)
                        {
                            tick(8);
                            texScaleClutAlpha(at<int32_t>(p16 + 12), x6);
                        }
                        if (n39 - 1 < 0)
                            break;
                        n37 = at<int32_t>(n38 + 4);
                        n38 += 4;
                        n39 -= 1;
                    }
                    n35 = at<int32_t>(fr + 96);
                }
                else
                {
                    tick(8);
                    x7 = getWeakPointEffectIntensity((uint32_t)((uint64_t)((int64_t)w2 >> 54)) - 1);
                    if (!xlt(0.0f, xsub(at<float>(p14 + 28), at<float>(n34 + (n33 << 3) + 36))))
                    {
                        x8 = at<float>(p14 + 64);
                        if (xlt(x8, 0.0f))
                        {
                            at<float>(p14 + 64) = 0.0f;
                            tick(8);
                            gamecore_sub_013761E8(n1, fr);
                            x8 = at<float>(p14 + 64);
                        }
                        if (!xlt(x8, 1.0f))
                        {
                            if (xlt(x8, 2.0f))
                            {
                                at<float>(p14 + 60) = 2.0f;
                                goto L_1377e58;
                            }
                            if (!xlt(x8, 3.0f))
                            {
                                at<float>(p14 + 60) = 0.0f;
                                goto L_1377e58;
                            }
                            x9 = at<float>(p14 + 60);
                            x10 = xadd(x9, xmul(fdiv(xsub(0.0f, x9), xsub(3.0f, x8)), g::f32_014657d0));
                            at<float>(p14 + 60) = x10;
                            if (xle(x10, 0.0f))
                                x10 = 0.0f;
                        }
                        else
                        {
                            x11 = at<float>(p14 + 60);
                            x10 = xadd(x11, xmul(fdiv(xsub(2.0f, x11), xsub(1.0f, x8)), g::f32_014657d0));
                            at<float>(p14 + 60) = x10;
                            if (xle(2.0f, x10))
                                x10 = 2.0f;
                        }
                        at<float>(p14 + 60) = x10;
L_1377e58:;
                        at<float>(p14 + 64) = xadd(x8, g::f32_014657d0);
                    }
                    else
                        at<float>(p14 + 60) = x7;
                    n42 = at<int32_t>(p14 + 68);
                    n43 = p14 + 68;
                    n44 = 0;
                    for (;;)
                    {
                        tick(32);
                        n45 = n42 & 0x3ffffu;
                        p17 = n45 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n43 - n45));
                        n46 = g::i32_001e0ed4;
                        if (p17 == 0)
                            p18 = 0;
                        else
                            p18 = p17 == n46 ? uint32_t(0) : uint32_t(at<int32_t>(p17 + 16));
                        if (p18 != 0)
                        {
                            tick(8);
                            texScaleClutAlpha(at<int32_t>(p18 + 12), at<float>(p14 + 60));
                        }
                        if (n44 + 1 >= 4)
                            break;
                        n42 = at<int32_t>(n43 + 4);
                        n43 += 4;
                        n44 += 1;
                    }
                    n35 = at<int32_t>(fr + 96);
                }
L_1378048:;
                at<int32_t>(fr + 96) = n35 + 88;
                if (n33 + 1 >= n32)
                    break;
                n33 += 1;
            }
            x5 = p1->f32_0044;
        }
        if (xle(x5, 0.0f))
            n47 = p1->i32_00ec;
        else
        {
            tick(8);
            n8 = bosslifebar_display(xd);
            if (n8 != 0)
                return n8;
            n47 = p1->i32_00ec;
        }
        if (n47 == 0)
        {
            tick(8);
            checkDeadMotionLoadByScriptDataSystem(n1, fr);
            p1->i32_00ec = 1;
        }
        tick(8);
        SCRCharaDead(n1);
        n8 = end_weakpoint_effect(fr);
    }
    return n8;
}

// SCRJumpNearestDeadGeometry (0x13780e8)
int32_t SCRJumpNearestDeadGeometry(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 272;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1378104u);
    tick(8);
    const int32_t n3 = getDeadPosAndQuaternion(n1, n2 + 16, fr + 16, fr, 0, 6e+02f, fr, xd);
    if (n3 == 0)
        return 0;
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x1378138u);
    slot::ForceUnparentLayoutObj(n1, fr, xd, nd, 0x1378144u);
    tick(8);
    ResetCharacterClassIKInfo(p1);
    tick(8);
    ResetCharacterClassDynamicsElement(p1, fr);
    tick(8);
    ResetCharacterClassPositionMemoryInfo(p1, fr);
    tick(8);
    SetObjectGeo(n1, fr, fr + 16, fr);
    tick(8);
    lib::memset(fr + 224, 0, 16);
    const uint64_t w1 = at<uint64_t>(fr + 232);
    at<float>(fr + 228) = at<float>(p1 + 3636);
    at<uint64_t>(fr + 216) = w1;
    at<uint64_t>(fr + 208) = at<uint64_t>(fr + 224);
    const float x1 = vuadd(0.0f, 1.0f);
    const float x2 = vuadd(0.0f, 1.0f);
    const float x3 = vuadd(0.0f, 1.0f);
    const float x4 = fin(at<float>(fr + 12));
    const float x5 = vumul(fin(at<float>(fr + 4)), x3);
    const float x6 = vumul(fin(at<float>(fr + 8)), x1);
    const float x7 = vumul(fin(at<float>(fr)), x2);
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
    at<float>(fr + 144) = vusub(x1, vuadd(vumul(x15, x3), vumul(x14, x1)));
    at<float>(fr + 148) = vusub(x18, vumul(x12, x4));
    at<float>(fr + 152) = vuadd(vumul(vuadd(x17, vumul(x11, x4)), x2), vumul(0.0f, 0.0f));
    at<float>(fr + 156) = 0.0f;
    at<float>(fr + 160) = vuadd(vumul(vuadd(x18, vumul(x12, x4)), x3), vumul(0.0f, 0.0f));
    at<float>(fr + 164) = vusub(x2, vuadd(vumul(x16, x1), vumul(x15, x2)));
    at<float>(fr + 168) = vusub(x19, vumul(x13, x4));
    at<float>(fr + 172) = 0.0f;
    at<float>(fr + 176) = vusub(x17, vumul(x11, x4));
    at<float>(fr + 180) = vuadd(vumul(vuadd(x19, vumul(x13, x4)), x1), vumul(0.0f, 0.0f));
    at<float>(fr + 184) = vusub(x3, vuadd(vumul(x14, x2), vumul(x16, x3)));
    at<float>(fr + 188) = 0.0f;
    at<float>(fr + 192) = 0.0f;
    at<float>(fr + 196) = 0.0f;
    at<float>(fr + 200) = 0.0f;
    at<float>(fr + 204) = 1.0f;
    const float x20 = fin(at<float>(fr + 208));
    const float x21 = fin(at<float>(fr + 212));
    const float x22 = fin(at<float>(fr + 216));
    const float x23 = fin(at<float>(fr + 220));
    const float x24 = at<float>(fr + 148);
    const float x25 = at<float>(fr + 152);
    const float x26 = at<float>(fr + 156);
    const float x27 = at<float>(fr + 164);
    const float x28 = at<float>(fr + 168);
    const float x29 = at<float>(fr + 172);
    const float x30 = at<float>(fr + 180);
    const float x31 = at<float>(fr + 184);
    const float x32 = at<float>(fr + 188);
    const float x33 = at<float>(fr + 196);
    const float x34 = at<float>(fr + 200);
    const float x35 = at<float>(fr + 204);
    at<float>(fr + 208) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 144)), x20), vumul(fin(at<float>(fr + 160)), x21)), vumul(fin(at<float>(fr + 176)), x22)), vumul(fin(at<float>(fr + 192)), x23));
    at<float>(fr + 212) = vuadd(vuadd(vuadd(vumul(fin(x24), x20), vumul(fin(x27), x21)), vumul(fin(x30), x22)), vumul(fin(x33), x23));
    at<float>(fr + 216) = vuadd(vuadd(vuadd(vumul(fin(x25), x20), vumul(fin(x28), x21)), vumul(fin(x31), x22)), vumul(fin(x34), x23));
    at<float>(fr + 220) = vuadd(vuadd(vuadd(vumul(fin(x26), x20), vumul(fin(x29), x21)), vumul(fin(x32), x22)), vumul(fin(x35), x23));
    const float x36 = at<float>(fr + 20);
    const float x37 = at<float>(fr + 24);
    const float x38 = at<float>(fr + 28);
    const float x39 = at<float>(fr + 212);
    const float x40 = at<float>(fr + 216);
    at<float>(fr + 112) = vuadd(fin(at<float>(fr + 16)), fin(at<float>(fr + 208)));
    at<float>(fr + 116) = vuadd(fin(x36), fin(x39));
    at<float>(fr + 120) = vuadd(fin(x37), fin(x40));
    at<float>(fr + 124) = x38;
    const float x41 = at<float>(fr + 20);
    const float x42 = at<float>(fr + 24);
    const float x43 = at<float>(fr + 28);
    const float x44 = at<float>(fr + 212);
    const float x45 = at<float>(fr + 216);
    at<float>(fr + 128) = vusub(fin(at<float>(fr + 16)), fin(at<float>(fr + 208)));
    at<float>(fr + 132) = vusub(fin(x41), fin(x44));
    at<float>(fr + 136) = vusub(fin(x42), fin(x45));
    at<float>(fr + 140) = x43;
    const float x46 = at<float>(fr + 132);
    const float x47 = at<float>(fr + 136);
    const float x48 = at<float>(fr + 140);
    const float x49 = at<float>(fr + 212);
    const float x50 = at<float>(fr + 216);
    at<float>(fr + 128) = vusub(fin(at<float>(fr + 128)), fin(at<float>(fr + 208)));
    at<float>(fr + 132) = vusub(fin(x46), fin(x49));
    at<float>(fr + 136) = vusub(fin(x47), fin(x50));
    at<float>(fr + 140) = x48;
    const int32_t n4 = slot::ClipCollisionDirect(fr + 32, fr + 112, fr + 128, at<int32_t>(p1 + 3640) + (at<int16_t>(p1 + 880) << 2), fr, xd, nd, 0x1378290u);
    if (n4 != 0)
        slot::ParentLayoutObj(n1, fr + 32, fr, xd, nd, 0x13782a4u);
    tick(8);
    SetCharacterObjDemoCutFinishFlag(n1, 1);
    return 0;
}

// SCRJumpNearestPointUsingDeadGeometry (0x13782d0)
int32_t SCRJumpNearestPointUsingDeadGeometry(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 272;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13782ecu);
    tick(8);
    const int32_t n3 = getDeadPosAndQuaternion(n1, n2 + 16, fr + 16, fr, 1, 6e+02f, fr, xd);
    if (n3 == 0)
        return 0;
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x1378320u);
    slot::ForceUnparentLayoutObj(n1, fr, xd, nd, 0x137832cu);
    tick(8);
    ResetCharacterClassIKInfo(p1);
    tick(8);
    ResetCharacterClassDynamicsElement(p1, fr);
    tick(8);
    ResetCharacterClassPositionMemoryInfo(p1, fr);
    tick(8);
    SetObjectGeo(n1, fr, fr + 16, fr);
    tick(8);
    lib::memset(fr + 224, 0, 16);
    const uint64_t w1 = at<uint64_t>(fr + 232);
    at<float>(fr + 228) = at<float>(p1 + 3636);
    at<uint64_t>(fr + 216) = w1;
    at<uint64_t>(fr + 208) = at<uint64_t>(fr + 224);
    const float x1 = vuadd(0.0f, 1.0f);
    const float x2 = vuadd(0.0f, 1.0f);
    const float x3 = vuadd(0.0f, 1.0f);
    const float x4 = fin(at<float>(fr + 12));
    const float x5 = vumul(fin(at<float>(fr + 4)), x3);
    const float x6 = vumul(fin(at<float>(fr + 8)), x1);
    const float x7 = vumul(fin(at<float>(fr)), x2);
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
    at<float>(fr + 144) = vusub(x1, vuadd(vumul(x15, x3), vumul(x14, x1)));
    at<float>(fr + 148) = vusub(x18, vumul(x12, x4));
    at<float>(fr + 152) = vuadd(vumul(vuadd(x17, vumul(x11, x4)), x2), vumul(0.0f, 0.0f));
    at<float>(fr + 156) = 0.0f;
    at<float>(fr + 160) = vuadd(vumul(vuadd(x18, vumul(x12, x4)), x3), vumul(0.0f, 0.0f));
    at<float>(fr + 164) = vusub(x2, vuadd(vumul(x16, x1), vumul(x15, x2)));
    at<float>(fr + 168) = vusub(x19, vumul(x13, x4));
    at<float>(fr + 172) = 0.0f;
    at<float>(fr + 176) = vusub(x17, vumul(x11, x4));
    at<float>(fr + 180) = vuadd(vumul(vuadd(x19, vumul(x13, x4)), x1), vumul(0.0f, 0.0f));
    at<float>(fr + 184) = vusub(x3, vuadd(vumul(x14, x2), vumul(x16, x3)));
    at<float>(fr + 188) = 0.0f;
    at<float>(fr + 192) = 0.0f;
    at<float>(fr + 196) = 0.0f;
    at<float>(fr + 200) = 0.0f;
    at<float>(fr + 204) = 1.0f;
    const float x20 = fin(at<float>(fr + 208));
    const float x21 = fin(at<float>(fr + 212));
    const float x22 = fin(at<float>(fr + 216));
    const float x23 = fin(at<float>(fr + 220));
    const float x24 = at<float>(fr + 148);
    const float x25 = at<float>(fr + 152);
    const float x26 = at<float>(fr + 156);
    const float x27 = at<float>(fr + 164);
    const float x28 = at<float>(fr + 168);
    const float x29 = at<float>(fr + 172);
    const float x30 = at<float>(fr + 180);
    const float x31 = at<float>(fr + 184);
    const float x32 = at<float>(fr + 188);
    const float x33 = at<float>(fr + 196);
    const float x34 = at<float>(fr + 200);
    const float x35 = at<float>(fr + 204);
    at<float>(fr + 208) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 144)), x20), vumul(fin(at<float>(fr + 160)), x21)), vumul(fin(at<float>(fr + 176)), x22)), vumul(fin(at<float>(fr + 192)), x23));
    at<float>(fr + 212) = vuadd(vuadd(vuadd(vumul(fin(x24), x20), vumul(fin(x27), x21)), vumul(fin(x30), x22)), vumul(fin(x33), x23));
    at<float>(fr + 216) = vuadd(vuadd(vuadd(vumul(fin(x25), x20), vumul(fin(x28), x21)), vumul(fin(x31), x22)), vumul(fin(x34), x23));
    at<float>(fr + 220) = vuadd(vuadd(vuadd(vumul(fin(x26), x20), vumul(fin(x29), x21)), vumul(fin(x32), x22)), vumul(fin(x35), x23));
    const float x36 = at<float>(fr + 20);
    const float x37 = at<float>(fr + 24);
    const float x38 = at<float>(fr + 28);
    const float x39 = at<float>(fr + 212);
    const float x40 = at<float>(fr + 216);
    at<float>(fr + 112) = vuadd(fin(at<float>(fr + 16)), fin(at<float>(fr + 208)));
    at<float>(fr + 116) = vuadd(fin(x36), fin(x39));
    at<float>(fr + 120) = vuadd(fin(x37), fin(x40));
    at<float>(fr + 124) = x38;
    const float x41 = at<float>(fr + 20);
    const float x42 = at<float>(fr + 24);
    const float x43 = at<float>(fr + 28);
    const float x44 = at<float>(fr + 212);
    const float x45 = at<float>(fr + 216);
    at<float>(fr + 128) = vusub(fin(at<float>(fr + 16)), fin(at<float>(fr + 208)));
    at<float>(fr + 132) = vusub(fin(x41), fin(x44));
    at<float>(fr + 136) = vusub(fin(x42), fin(x45));
    at<float>(fr + 140) = x43;
    const float x46 = at<float>(fr + 132);
    const float x47 = at<float>(fr + 136);
    const float x48 = at<float>(fr + 140);
    const float x49 = at<float>(fr + 212);
    const float x50 = at<float>(fr + 216);
    at<float>(fr + 128) = vusub(fin(at<float>(fr + 128)), fin(at<float>(fr + 208)));
    at<float>(fr + 132) = vusub(fin(x46), fin(x49));
    at<float>(fr + 136) = vusub(fin(x47), fin(x50));
    at<float>(fr + 140) = x48;
    const int32_t n4 = slot::ClipCollisionDirect(fr + 32, fr + 112, fr + 128, at<int32_t>(p1 + 3640) + (at<int16_t>(p1 + 880) << 2), fr, xd, nd, 0x1378478u);
    if (n4 != 0)
        slot::ParentLayoutObj(n1, fr + 32, fr, xd, nd, 0x137848cu);
    tick(8);
    SetCharacterObjDemoCutFinishFlag(n1, 1);
    return 0;
}

// getBossPartsLifeRatio (0x13784b8)
float getBossPartsLifeRatio(int32_t n1, uint32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{}, p1{}, p2{}, p3{}, p4{}, p5{};
    float xd{}, x1{};
    int32_t n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{};
    n3 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13784dcu);
    p1 = at<int32_t>(n3);
    n4 = n2 & 0x3f0u;
    n5 = at<int32_t>(p1 + 84);
    if (n5 <= 0)
        p2 = 0;
    else
    {
        p2 = at<int32_t>(p1 + 16);
        if (n4 != at<int32_t>(p2))
        {
            n6 = 1;
            for (;;)
            {
                if (n6 >= n5)
                {
                    p2 = 0;
                    goto L_1378538;
                }
                p3 = n6 * 88 + p2;
                if (!(n4 != at<int32_t>(p3)))
                    break;
                n6 += 1;
            }
            p2 = p3;
        }
    }
L_1378538:;
    n7 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1378544u);
    p4 = at<int32_t>(n7);
    n8 = at<int32_t>(p4 + 84);
    if (n8 <= 0)
        n9 = 0;
    else
    {
        p5 = at<int32_t>(p4 + 16);
        if (n4 != at<int32_t>(p5))
        {
            n10 = 1;
            for (;;)
            {
                if (n10 >= n8)
                {
                    n9 = 0;
                    goto L_13785ac;
                }
                if (!(n4 != at<int32_t>(n10 * 88 + p5)))
                    break;
                n10 += 1;
            }
            n11 = at<int32_t>(p4 + 232) + (n10 << 3);
        }
        else
            n11 = at<int32_t>(p4 + 232);
        n9 = n11 + 36;
    }
L_13785ac:;
    if (p2 != 0)
    {
        x1 = fin(at<float>(p2 + 28));
        if (x1 != 0.0f)
            return fdiv(x1 - fin(at<float>(n9)), x1);
    }
    return 0.0f;
}

// getBossWeakLifeRatio (0x1378608)
float getBossWeakLifeRatio(int32_t n1, uint64_t w1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{}, p1{}, p2{}, p3{}, p4{}, p5{};
    float xd{}, x1{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{};
    n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x137862cu);
    p1 = at<int32_t>(n2);
    n3 = at<int32_t>(p1 + 84);
    if (n3 <= 0)
        p2 = 0;
    else
    {
        p2 = at<int32_t>(p1 + 16);
        if (w1 != at<uint64_t>(p2 + 40))
        {
            n4 = 1;
            for (;;)
            {
                if (n4 >= n3)
                {
                    p2 = 0;
                    goto L_1378688;
                }
                p3 = n4 * 88 + p2;
                if (!(w1 != at<uint64_t>(p3 + 40)))
                    break;
                n4 += 1;
            }
            p2 = p3;
        }
    }
L_1378688:;
    n5 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1378694u);
    p4 = at<int32_t>(n5);
    n6 = at<int32_t>(p4 + 84);
    if (n6 <= 0)
        n7 = 0;
    else
    {
        p5 = at<int32_t>(p4 + 16);
        if (w1 != at<uint64_t>(p5 + 40))
        {
            n8 = 1;
            for (;;)
            {
                if (n8 >= n6)
                {
                    n7 = 0;
                    goto L_13786fc;
                }
                if (!(w1 != at<uint64_t>(n8 * 88 + p5 + 40)))
                    break;
                n8 += 1;
            }
            n9 = at<int32_t>(p4 + 232) + (n8 << 3);
        }
        else
            n9 = at<int32_t>(p4 + 232);
        n7 = n9 + 36;
    }
L_13786fc:;
    if (p2 != 0)
    {
        x1 = fin(at<float>(p2 + 28));
        if (x1 != 0.0f)
            return fdiv(x1 - fin(at<float>(n7)), x1);
    }
    return 0.0f;
}

// SCRSetCharaMotionPlaySpeedRatio (0x1378758)
int32_t SCRSetCharaMotionPlaySpeedRatio(int32_t n1, float x1)
{
    return MotSpdCtrl_SetSpeed(18767680, n1, x1);
}

// SCRReleaseBossWork (0x1378778)
int32_t SCRReleaseBossWork(uint32_t p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    tick(8);
    bosslifebar_sethp(0.0f, fr);
    const int32_t n1 = at<int32_t>(p1 + 80);
    if (n1 != 0)
    {
        tick(8);
        effect_blood_free(n1, 0, 0, 0, 0, 0, 0, 0, fr);
        at<int32_t>(p1 + 80) = 0;
    }
    tick(8);
    end_weakpoint_effect(fr);
    int32_t n2 = at<int32_t>(p1 + 8);
    if (n2 > 0)
    {
        int32_t n3 = 0;
        uint32_t n4 = at<int32_t>(p1 + 92);
        for (;;)
        {
            tick(32);
            const int32_t n5 = at<int32_t>((n3 << 2) + n4);
            if (n5 != 0)
            {
                int32_t n6{}, n10{}, n7{}, n8{}, n11{}, n9{};
                float x4{}, xd{}, x3{}, x7{}, x2{}, x5{}, x8{}, x6{}, x1{};
                uint32_t nd{};
                slot::isysRequestDeleteObj(n5, n2, n6, n7, n8, n9, n10, n11, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x13787e4u);
                n2 = at<int32_t>(p1 + 8);
            }
            if (n3 + 1 >= n2)
                break;
            n3 += 1;
            n4 = at<int32_t>(p1 + 92);
        }
        if (n2 > 0)
        {
            int32_t n12 = 0;
            uint32_t n13 = at<int32_t>(p1 + 92);
            for (;;)
            {
                tick(32);
                at<int32_t>((n12 << 2) + n13) = 0;
                if (!(n12 + 1 < at<int32_t>(p1 + 8)))
                    break;
                n12 += 1;
                n13 = at<int32_t>(p1 + 92);
            }
        }
    }
    return BossSprStatusEnd();
}

// SCRGetBossCollisionAttribute (0x1378838)
uint64_t SCRGetBossCollisionAttribute(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetDamageClass(n1, fr, xd, nd, 0x1378848u);
    slot::GetGeometryPointerSurfaceAttribute(fr, n2 + 16, fr, xd, nd, 0x1378854u);
    return at<uint64_t>(fr);
}

// SCRGetBossPartsDamage (0x1378868)
float SCRGetBossPartsDamage(gptr<S7492> p1, int32_t n1)
{
    const int32_t n2 = p1->i32_0054;
    if (n2 <= 0)
        return -1.0f;
    int32_t n3 = p1->p_0010;
    uint32_t n4 = 32;
    int32_t n5 = 0;
    for (;;)
    {
        if (!(n1 != at<int32_t>(n3)))
            return at<float>(p1->i32_00e8 + n4 + 4);
        if (n5 + 1 >= n2)
            return -1.0f;
        n3 += 88;
        n4 += 8;
        n5 += 1;
    }
}

// chkBossWeakTexExist (0x13788c0)
int32_t chkBossWeakTexExist(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{}, p1{}, p2{}, p3{}, n13{};
    float xd{};
    int32_t n8{}, n9{}, n10{}, n11{}, n12{};
    uint64_t w1{};
    n8 = slot::SCRGetFirstObj(g::a_01465908, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x13788dcu);
    if (n8 == 0)
        return n8;
    n9 = slot::GetSCRCharaAIWorkPtr(n8, fr, xd, nd, 0x13788f0u);
    p1 = at<int32_t>(n9);
    n10 = at<int32_t>(p1 + 84);
    if (n10 > 0)
    {
        w1 = sx64(n1 + 1) << 54;
        p2 = at<int32_t>(p1 + 16);
        n11 = 0;
        while (at<uint64_t>(p2 + 40) != w1)
        {
            tick(32);
            if (n11 + 1 >= n10)
                goto L_137897c;
            p2 += 88;
            n11 += 1;
        }
        n12 = at<int32_t>(p2 + 68) & 0x3ffffu;
        p3 = n12 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 68 - n12));
        if (p3 == 0)
            n13 = 0;
        else
            n13 = p3 == at<int32_t>(g::a_001e0ed4) ? uint32_t(0) : uint32_t(at<int32_t>(p3 + 16));
        n8 = (int32_t)(n13 != 0);
        goto L_1378980;
    }
L_137897c:;
    n8 = 0;
L_1378980:;
    return n8;
}

// chkBossTrigTexExist (0x1378990)
int32_t chkBossTrigTexExist(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{}, p1{}, p2{}, p3{}, n13{};
    float xd{};
    int32_t n8{}, n9{}, n10{}, n11{}, n12{};
    uint64_t w1{};
    n8 = slot::SCRGetFirstObj(g::a_01465908, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x13789acu);
    w1 = sx64(n1) + 0x1bull << 31;
    if (n8 == 0)
        return n8;
    n9 = slot::GetSCRCharaAIWorkPtr(n8, fr, xd, nd, 0x13789c4u);
    p1 = at<int32_t>(n9);
    n10 = at<int32_t>(p1 + 84);
    if (n10 > 0)
    {
        p2 = at<int32_t>(p1 + 16);
        n11 = 0;
        while (w1 != at<uint64_t>(p2 + 40))
        {
            tick(32);
            if (n11 + 1 >= n10)
                goto L_1378a44;
            p2 += 88;
            n11 += 1;
        }
        n12 = at<int32_t>(p2 + 68) & 0x3ffffu;
        p3 = n12 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 68 - n12));
        if (p3 == 0)
            n13 = 0;
        else
            n13 = p3 == at<int32_t>(g::a_001e0ed4) ? uint32_t(0) : uint32_t(at<int32_t>(p3 + 16));
        return (int32_t)(n13 != 0);
    }
L_1378a44:;
    return 0;
}

// chkBossTrigTurnOff (0x1378a58)
int32_t chkBossTrigTurnOff(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{}, p1{}, p2{};
    float x1{};
    int32_t n8{}, n9{}, n10{}, n11{}, n12{};
    uint64_t w1{};
    n8 = slot::SCRGetFirstObj(g::a_01465908, n2, n3, n4, n5, n6, n7, fr, x1, nd, 0x1378a78u);
    w1 = sx64(n1) + 0x1bull << 31;
    if (n8 != 0)
    {
        n9 = slot::GetSCRCharaAIWorkPtr(n8, fr, x1, nd, 0x1378a90u);
        p1 = at<int32_t>(n9);
        n10 = at<int32_t>(p1 + 84);
        if (n10 > 0)
        {
            p2 = at<int32_t>(p1 + 16);
            n11 = 0;
            while (w1 != at<uint64_t>(p2 + 40))
            {
                tick(32);
                if (n11 + 1 >= n10)
                    goto L_1378ad4;
                p2 += 88;
                n11 += 1;
            }
            n12 = slot::execCondition(n8, p2 + 84, slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x1, nd, 0x1378ac0u);
            r_f0 = x1;
            return n12;
        }
L_1378ad4:;
        n8 = 1;
    }
    r_f0 = x1;
    return n8;
}

}

#ifndef NB_UNITTEST // the function table's entries
void lift_d1::deleteAdpcmOrient(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136a428u); e.si(2, nb::deleteAdpcmOrient(e.i(4), e.i(29))); }
void deleteAdpcmOrient_0x136a428(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::deleteAdpcmOrient(m, c, r); }
void gamecore_sub_0136A4F0_0x136a4f0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136a4f0u); e.si(2, nb::gamecore_sub_0136A4F0(e.i(29))); }
void a6ad::bgmAutoStart(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136a758u); e.si(2, nb::bgmAutoStart(e.i(4), e.i(5), e.i(6), e.i(7))); }
void bgmAutoStart_0x136a758(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::bgmAutoStart(m, c, r); }
void lift_d1::bgmStandbyWithPri(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136a830u); e.si(2, nb::bgmStandbyWithPri(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.f(0), e.i(29))); }
void bgmStandbyWithPri_0x136a830(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::bgmStandbyWithPri(m, c, r); }
void lift_d1::bgmStandby(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136a918u); e.si(2, nb::bgmStandby(e.i(4), e.i(5), e.i(6), e.i(7), e.f(0), e.i(29))); }
void bgmStandby_0x136a918(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::bgmStandby(m, c, r); }
void bgmChkStandbyComplete_0x136a9f8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136a9f8u); e.si(2, nb::bgmChkStandbyComplete(e.i(4))); }
void lift_d1::bgmPlay(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136aa38u); nb::bgmPlay(e.i(4), e.f(12)); }
void bgmPlay_0x136aa38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::bgmPlay(m, c, r); }
void lift_d1::bgmStop(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136aa50u); e.si(2, nb::bgmStop(e.i(4), e.i(5), e.f(12))); }
void bgmStop_0x136aa50(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::bgmStop(m, c, r); }
void lift_d1::bgmStopChk(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136aa70u); e.si(2, nb::bgmStopChk(e.i(4))); }
void bgmStopChk_0x136aa70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::bgmStopChk(m, c, r); }
void a6ad::bgmStopAllAttr(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136aa78u); e.si(2, nb::bgmStopAllAttr(e.i(4), e.i(5))); }
void bgmStopAllAttr_0x136aa78(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::bgmStopAllAttr(m, c, r); }
void lift_d1::bgmChangeVol(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136aad0u); nb::bgmChangeVol(e.i(4), e.f(12), e.f(13)); }
void bgmChangeVol_0x136aad0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::bgmChangeVol(m, c, r); }
void lift_d1::bgmStartGameOver(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136aae8u); nb::bgmStartGameOver(); }
void bgmStartGameOver_0x136aae8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::bgmStartGameOver(m, c, r); }
void a6ad::bgmEndGameOver(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136aaf0u); nb::bgmEndGameOver(); }
void bgmEndGameOver_0x136aaf0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::bgmEndGameOver(m, c, r); }
void lift_d1::bgmStageInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136aaf8u); nb::bgmStageInit(); }
void bgmStageInit_0x136aaf8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::bgmStageInit(m, c, r); }
void lift_d1::CreateBgmThread(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136ab00u); nb::CreateBgmThread(); }
void CreateBgmThread_0x136ab00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CreateBgmThread(m, c, r); }
void CreateWindThread_0x136ab40(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136ab40u); float r1; e.si(2, nb::CreateWindThread(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void a6ad::gamecore_sub_0136AB80(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136ab80u); nb::gamecore_sub_0136AB80(); }
void gamecore_sub_0136AB80_0x136ab80(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gamecore_sub_0136AB80(m, c, r); }
void st_activedemo_0x136ab88(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136ab88u); e.si(2, nb::st_activedemo(e.i(4), e.i(29))); }
void active_demo_end_0x136b228(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136b228u); nb::active_demo_end(e.i(29)); }
void gamecore_sub_0136B248_0x136b248(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136b248u); e.si(2, nb::gamecore_sub_0136B248(e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void st_unload_horse_char_0x136b3c8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136b3c8u); float r1; e.si(2, nb::st_unload_horse_char(e.i(29), r1)); e.sf(0, r1); }
void demo_last_battle1_0x136b3f8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136b3f8u); nb::demo_last_battle1(e.i(29)); }
void demo_brige_resetHorseParent_0x136b498(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136b498u); float r1; e.si(2, nb::demo_brige_resetHorseParent(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void demo_brige_resetHorseBridle_0x136b4c0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136b4c0u); float r1; e.si(2, nb::demo_brige_resetHorseBridle(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void demo_bridge_setHorseBridle_0x136b4e8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136b4e8u); float r1; e.si(2, nb::demo_bridge_setHorseBridle(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_0136B558_0x136b558(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136b558u); float r1; e.si(2, nb::gamecore_sub_0136B558(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_0136B5A8_0x136b5a8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136b5a8u); float r1; e.si(2, nb::gamecore_sub_0136B5A8(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::gamecore_sub_0136B5F8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136b5f8u); e.sf(0, nb::gamecore_sub_0136B5F8(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void gamecore_sub_0136B5F8_0x136b5f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0136B5F8(m, c, r); }
void lift_d1::gamecore_sub_0136B710(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136b710u); nb::gamecore_sub_0136B710(e.i(29)); }
void gamecore_sub_0136B710_0x136b710(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0136B710(m, c, r); }
void lift_d1::arrowManagerInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136cb98u); nb::arrowManagerInit(e.i(29)); }
void arrowManagerInit_0x136cb98(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::arrowManagerInit(m, c, r); }
void lift_d1::SCRSetupArrow1ByPlayer2(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136cde0u); e.si(2, nb::SCRSetupArrow1ByPlayer2(e.i(5), e.i(6), e.i(7), e.i(29))); }
void SCRSetupArrow1ByPlayer2_0x136cde0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRSetupArrow1ByPlayer2(m, c, r); }
void lift_d1::gamecore_sub_0136D4B0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136d4b0u); e.si(2, nb::gamecore_sub_0136D4B0(e.i(6), e.i(29))); }
void gamecore_sub_0136D4B0_0x136d4b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0136D4B0(m, c, r); }
void lift_d1::gamecore_sub_0136D940(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136d940u); nb::gamecore_sub_0136D940(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_0136D940_0x136d940(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0136D940(m, c, r); }
void lift_d1::gamecore_sub_0136DA78(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136da78u); nb::gamecore_sub_0136DA78(e.i(4), e.i(29)); }
void gamecore_sub_0136DA78_0x136da78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0136DA78(m, c, r); }
void lift_d1::arrowFilter(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136dfe0u); e.si(2, nb::arrowFilter(e.i(4), e.i(29))); }
void arrowFilter_0x136dfe0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::arrowFilter(m, c, r); }
void lift_d1::getSoundBowPos(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136e0c0u); e.si(2, nb::getSoundBowPos(e.i(4), e.i(5), e.i(29))); }
void getSoundBowPos_0x136e0c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getSoundBowPos(m, c, r); }
void lift_d1::existSoundBow(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136e1b0u); e.si(2, nb::existSoundBow()); }
void existSoundBow_0x136e1b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::existSoundBow(m, c, r); }
void lift_d1::chkNearStickArrow(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136e218u); float r1; e.si(2, nb::chkNearStickArrow(e.i(4), e.i(5), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void chkNearStickArrow_0x136e218(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::chkNearStickArrow(m, c, r); }
void lift_d1::allArrowRelease(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136e340u); nb::allArrowRelease(e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29)); }
void allArrowRelease_0x136e340(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::allArrowRelease(m, c, r); }
void lift_d1::arrowObjThrustParent(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136e380u); nb::arrowObjThrustParent(e.i(4), e.i(29)); }
void arrowObjThrustParent_0x136e380(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::arrowObjThrustParent(m, c, r); }
void lift_d1::getArrowObjParent(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136e448u); e.si(2, nb::getArrowObjParent(e.i(4), e.i(29))); }
void getArrowObjParent_0x136e448(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getArrowObjParent(m, c, r); }
void lift_d1::gamecore_sub_0136E4F8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136e4f8u); nb::gamecore_sub_0136E4F8(e.i(4)); }
void gamecore_sub_0136E4F8_0x136e4f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0136E4F8(m, c, r); }
void lift_d1::gamecore_sub_0136E508(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136e508u); nb::gamecore_sub_0136E508(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_0136E508_0x136e508(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0136E508(m, c, r); }
void lift_d1::gamecore_sub_0136E5F8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136e5f8u); nb::gamecore_sub_0136E5F8(e.i(4), e.i(29)); }
void gamecore_sub_0136E5F8_0x136e5f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0136E5F8(m, c, r); }
void lift_d1::gamecore_sub_0136E618(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136e618u); nb::gamecore_sub_0136E618(e.i(4), e.i(29)); }
void gamecore_sub_0136E618_0x136e618(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0136E618(m, c, r); }
void lift_d1::gamecore_sub_0136E6B0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136e6b0u); e.si(2, nb::gamecore_sub_0136E6B0(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void gamecore_sub_0136E6B0_0x136e6b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0136E6B0(m, c, r); }
void lift_d1::gamecore_sub_0136E6F0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136e6f0u); nb::gamecore_sub_0136E6F0(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void gamecore_sub_0136E6F0_0x136e6f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0136E6F0(m, c, r); }
void lift_d1::gamecore_sub_0136E7A0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136e7a0u); nb::gamecore_sub_0136E7A0(e.i(5)); }
void gamecore_sub_0136E7A0_0x136e7a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0136E7A0(m, c, r); }
void lift_d1::nico_birdBossStart(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136e7b0u); nb::nico_birdBossStart(e.i(29)); }
void nico_birdBossStart_0x136e7b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_birdBossStart(m, c, r); }
void SCRFuncBirdSetAttainPosForPathData_0x136e8c8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136e8c8u); e.si(2, nb::SCRFuncBirdSetAttainPosForPathData(e.i(4), e.i(5), e.i(6), e.i(29))); }
void lift_d1::gamecore_sub_0136EAC8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136eac8u); nb::gamecore_sub_0136EAC8(e.i(4), e.i(29)); }
void gamecore_sub_0136EAC8_0x136eac8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0136EAC8(m, c, r); }
void lift_d1::SCRFuncBirdSetLandingPos(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136eb78u); e.sl(2, nb::SCRFuncBirdSetLandingPos(e.i(4), e.i(5), e.i(6), e.i(29))); }
void SCRFuncBirdSetLandingPos_0x136eb78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncBirdSetLandingPos(m, c, r); }
void lift_d1::SCRFuncBirdInitRotMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136ec38u); e.si(2, nb::SCRFuncBirdInitRotMode(e.i(4), e.i(29))); }
void SCRFuncBirdInitRotMode_0x136ec38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncBirdInitRotMode(m, c, r); }
void lift_d1::SCRFuncBirdInputRotateMotionKey(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136ec60u); float r1; e.sl(2, nb::SCRFuncBirdInputRotateMotionKey(e.i(4), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void SCRFuncBirdInputRotateMotionKey_0x136ec60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncBirdInputRotateMotionKey(m, c, r); }
void a6ad::SCRBirdStartBreath(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136ef58u); e.si(2, nb::SCRBirdStartBreath(e.i(4))); }
void SCRBirdStartBreath_0x136ef58(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRBirdStartBreath(m, c, r); }
void a6ad::SCRBirdStopBreath(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136ef78u); e.si(2, nb::SCRBirdStopBreath(e.i(4))); }
void SCRBirdStopBreath_0x136ef78(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRBirdStopBreath(m, c, r); }
void a6ad::SCRBirdStartFlap(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136ef98u); e.si(2, nb::SCRBirdStartFlap(e.i(4))); }
void SCRBirdStartFlap_0x136ef98(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRBirdStartFlap(m, c, r); }
void SCRFuncBirdSetAttainNearPosForPathData_0x136efb8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136efb8u); e.si(2, nb::SCRFuncBirdSetAttainNearPosForPathData(e.i(4), e.i(5), e.i(6), e.i(29))); }
void a7ad::SCRConditionBirdPassingEachOther(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136f0c0u); float r1; e.si(2, nb::SCRConditionBirdPassingEachOther(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionBirdPassingEachOther_0x136f0c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionBirdPassingEachOther(m, c, r); }
void a7ad::SCRConditionBirdBeginningApproaching(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136f0f8u); float r1; e.si(2, nb::SCRConditionBirdBeginningApproaching(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionBirdBeginningApproaching_0x136f0f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionBirdBeginningApproaching(m, c, r); }
void SCRFuncBirdSetAttainFarPosForPathData_0x136f130(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136f130u); e.si(2, nb::SCRFuncBirdSetAttainFarPosForPathData(e.i(4), e.i(5), e.i(6), e.i(29))); }
void gamecore_sub_0136F238_0x136f238(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136f238u); e.si(2, nb::gamecore_sub_0136F238(e.i(4), e.i(29))); }
void gamecore_sub_0136F268_0x136f268(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136f268u); e.si(2, nb::gamecore_sub_0136F268(e.i(4), e.i(29))); }
void a6ad::gamecore_sub_0136F298(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136f298u); nb::gamecore_sub_0136F298(); }
void gamecore_sub_0136F298_0x136f298(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gamecore_sub_0136F298(m, c, r); }
void lift_d1::bootmccheck(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136f800u); float r1; e.si(2, nb::bootmccheck(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void bootmccheck_0x136f800(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::bootmccheck(m, c, r); }
void lift_d1::bootmccheckscript(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136fd38u); nb::bootmccheckscript(e.i(4), e.i(5), e.i(10), e.i(11), e.i(29)); }
void bootmccheckscript_0x136fd38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::bootmccheckscript(m, c, r); }
void a6ad::bootmccheckscriptNoBoot(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136fd68u); nb::bootmccheckscriptNoBoot(); }
void bootmccheckscriptNoBoot_0x136fd68(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::bootmccheckscriptNoBoot(m, c, r); }
void lift_d1::bootscelogo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136fd78u); float r1; e.si(2, nb::bootscelogo(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void bootscelogo_0x136fd78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::bootscelogo(m, c, r); }
void a6ad::SCRBossDebugDeath(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136ff80u); e.si(2, nb::SCRBossDebugDeath(e.i(4))); }
void SCRBossDebugDeath_0x136ff80(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRBossDebugDeath(m, c, r); }
void a6ad::SCRMammothBreaksWall(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136ffa0u); e.si(2, nb::SCRMammothBreaksWall(e.i(4))); }
void SCRMammothBreaksWall_0x136ffa0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRMammothBreaksWall(m, c, r); }
void gamecore_sub_0136FFC0_0x136ffc0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136ffc0u); e.sl(2, nb::gamecore_sub_0136FFC0(e.i(4), e.i(29))); }
void gamecore_sub_01370000_0x1370000(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1370000u); e.si(2, nb::gamecore_sub_01370000(e.i(29))); }
void lift_d1::gamecore_sub_01371108(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1371108u); e.sf(0, nb::gamecore_sub_01371108(e.i(4), e.i(5), e.i(6), e.i(29))); }
void gamecore_sub_01371108_0x1371108(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01371108(m, c, r); }
void gamecore_sub_01371868_0x1371868(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1371868u); e.sl(2, nb::gamecore_sub_01371868(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void lift_d1::gamecore_sub_01371AC0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1371ac0u); float r1; e.si(2, nb::gamecore_sub_01371AC0(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(11), e.f(12), e.f(13), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_01371AC0_0x1371ac0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01371AC0(m, c, r); }
void lift_d1::gamecore_sub_01373520(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1373520u); e.sl(2, nb::gamecore_sub_01373520(e.i(4), e.i(5), e.i(6), e.i(29))); }
void gamecore_sub_01373520_0x1373520(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01373520(m, c, r); }
void lift_d1::nico_IK_footPosCalc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1373be0u); float r1; e.si(2, nb::nico_IK_footPosCalc(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void nico_IK_footPosCalc_0x1373be0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_IK_footPosCalc(m, c, r); }
void lift_d1::nico_IK_footPosCalcLeafDirectConnect(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1373db8u); float r1; e.si(2, nb::nico_IK_footPosCalcLeafDirectConnect(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void nico_IK_footPosCalcLeafDirectConnect_0x1373db8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_IK_footPosCalcLeafDirectConnect(m, c, r); }
void lift_d1::nico_IK_footPosCalc_AimPositionXZ(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1373f90u); float r1; e.si(2, nb::nico_IK_footPosCalc_AimPositionXZ(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void nico_IK_footPosCalc_AimPositionXZ_0x1373f90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_IK_footPosCalc_AimPositionXZ(m, c, r); }
void nico_IK_footPosCalcLeafDirectConnect_AimPositionXZ_0x13740b0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13740b0u); float r1; e.si(2, nb::nico_IK_footPosCalcLeafDirectConnect_AimPositionXZ(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::nico_IK_legGetLower(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13741d0u); e.si(2, nb::nico_IK_legGetLower(e.i(4), e.i(29))); }
void nico_IK_legGetLower_0x13741d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_IK_legGetLower(m, c, r); }
void lift_d1::nico_IK_legSetLower(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1374950u); float r1; e.si(2, nb::nico_IK_legSetLower(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void nico_IK_legSetLower_0x1374950(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_IK_legSetLower(m, c, r); }
void lift_d1::nico_IK_legSetLowerFit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1374bd8u); float r1; e.si(2, nb::nico_IK_legSetLowerFit(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void nico_IK_legSetLowerFit_0x1374bd8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_IK_legSetLowerFit(m, c, r); }
void lift_d1::nico_neckFitToParentInvDirIK(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1374d98u); nb::nico_neckFitToParentInvDirIK(e.i(4), e.i(29)); }
void nico_neckFitToParentInvDirIK_0x1374d98(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_neckFitToParentInvDirIK(m, c, r); }
void lift_d1::getPinAttackIKWorkSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1375000u); e.si(2, nb::getPinAttackIKWorkSize(e.i(4))); }
void getPinAttackIKWorkSize_0x1375000(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getPinAttackIKWorkSize(m, c, r); }
void lift_d1::initPinAttackIKWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1375020u); e.sl(2, nb::initPinAttackIKWork(e.i(4), e.i(6))); }
void initPinAttackIKWork_0x1375020(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initPinAttackIKWork(m, c, r); }
void lift_d1::SCRSetCharacterObjPinAttackIKTargetInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13750a8u); e.sl(2, nb::SCRSetCharacterObjPinAttackIKTargetInfo(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8))); }
void SCRSetCharacterObjPinAttackIKTargetInfo_0x13750a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRSetCharacterObjPinAttackIKTargetInfo(m, c, r); }
void a7ad::gamecore_sub_01375160(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1375160u); e.sl(2, nb::gamecore_sub_01375160(e.i(4), e.i(29))); }
void gamecore_sub_01375160_0x1375160(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_01375160(m, c, r); }
void GetVolumeClippedTargetPos_0x1375188(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1375188u); nb::GetVolumeClippedTargetPos(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29)); }
void nico_IK_getParentPoint_0x1375348(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1375348u); float r1; e.sl(2, nb::nico_IK_getParentPoint(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::nico_IK_getAddSubPosition(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1375390u); e.si(2, nb::nico_IK_getAddSubPosition(e.i(4), e.i(5), e.i(6), e.i(29))); }
void nico_IK_getAddSubPosition_0x1375390(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_IK_getAddSubPosition(m, c, r); }
void lift_d1::nico_IK_legAddSubPosition(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13754e8u); e.si(2, nb::nico_IK_legAddSubPosition(e.i(4), e.i(29))); }
void nico_IK_legAddSubPosition_0x13754e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_IK_legAddSubPosition(m, c, r); }
void lift_d1::nico_IK_legGetUpper(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1375648u); e.si(2, nb::nico_IK_legGetUpper(e.i(4), e.i(29))); }
void nico_IK_legGetUpper_0x1375648(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_IK_legGetUpper(m, c, r); }
void a6ad::nico_IK_leafSetWithMotion(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13757c0u); nb::nico_IK_leafSetWithMotion(); }
void nico_IK_leafSetWithMotion_0x13757c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::nico_IK_leafSetWithMotion(m, c, r); }
void lift_d1::nico_IK_idDetect(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13757f8u); e.si(2, nb::nico_IK_idDetect(e.i(4))); }
void nico_IK_idDetect_0x13757f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_IK_idDetect(m, c, r); }
void lift_d1::nico_IK_TargetFromRoot(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1375818u); e.si(2, nb::nico_IK_TargetFromRoot(e.i(4), e.i(29))); }
void nico_IK_TargetFromRoot_0x1375818(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_IK_TargetFromRoot(m, c, r); }
void lift_d1::nico_neckFitToParentInvDirIKBankReverse(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1375850u); float r1; e.si(2, nb::nico_neckFitToParentInvDirIKBankReverse(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void nico_neckFitToParentInvDirIKBankReverse_0x1375850(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_neckFitToParentInvDirIKBankReverse(m, c, r); }
void nico_IK_targetAiming_0x13758d8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13758d8u); float r1; e.si(2, nb::nico_IK_targetAiming(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_01375CE8_0x1375ce8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1375ce8u); nb::gamecore_sub_01375CE8(e.i(4), e.i(5), e.i(6), e.i(29)); }
void nico_IK_setTargetQFromSkeletonRestWithLimit_0x1375e10(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1375e10u); float r1; e.si(2, nb::nico_IK_setTargetQFromSkeletonRestWithLimit(e.i(4), e.i(5), e.i(6), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void a7ad::getSkeletonGlobalGeo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1376128u); e.sl(2, nb::getSkeletonGlobalGeo(e.i(4), e.i(5), e.i(29))); }
void getSkeletonGlobalGeo_0x1376128(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::getSkeletonGlobalGeo(m, c, r); }
void lift_d1::gamecore_sub_013761E8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13761e8u); nb::gamecore_sub_013761E8(e.i(4), e.i(29)); }
void gamecore_sub_013761E8_0x13761e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013761E8(m, c, r); }
void lift_d1::gamecore_sub_013765A8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13765a8u); nb::gamecore_sub_013765A8(e.i(4), e.i(5)); }
void gamecore_sub_013765A8_0x13765a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013765A8(m, c, r); }
void lift_d1::SCRGetSizeOfBossWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1376700u); e.si(2, nb::SCRGetSizeOfBossWork(e.i(4))); }
void SCRGetSizeOfBossWork_0x1376700(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRGetSizeOfBossWork(m, c, r); }
void lift_d1::SCRCharaInitBossWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1376840u); float r1; e.si(2, nb::SCRCharaInitBossWork(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void SCRCharaInitBossWork_0x1376840(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRCharaInitBossWork(m, c, r); }
void lift_d1::gamecore_sub_01376DA8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1376da8u); e.si(2, nb::gamecore_sub_01376DA8(e.i(4), e.i(5), e.i(29))); }
void gamecore_sub_01376DA8_0x1376da8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01376DA8(m, c, r); }
void lift_d1::gamecore_sub_01376F08(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1376f08u); nb::gamecore_sub_01376F08(e.i(5), e.i(29)); }
void gamecore_sub_01376F08_0x1376f08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01376F08(m, c, r); }
void lift_d1::gamecore_sub_013772B8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13772b8u); e.sf(0, nb::gamecore_sub_013772B8(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void gamecore_sub_013772B8_0x13772b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013772B8(m, c, r); }
void lift_d1::SCRExecBossPreProcess(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1377700u); e.si(2, nb::SCRExecBossPreProcess(e.i(4), e.i(29))); }
void SCRExecBossPreProcess_0x1377700(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRExecBossPreProcess(m, c, r); }
void lift_d1::SCRJumpNearestDeadGeometry(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13780e8u); e.si(2, nb::SCRJumpNearestDeadGeometry(e.i(4), e.i(29))); }
void SCRJumpNearestDeadGeometry_0x13780e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRJumpNearestDeadGeometry(m, c, r); }
void SCRJumpNearestPointUsingDeadGeometry_0x13782d0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13782d0u); e.si(2, nb::SCRJumpNearestPointUsingDeadGeometry(e.i(4), e.i(29))); }
void lift_d1::getBossPartsLifeRatio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13784b8u); e.sf(0, nb::getBossPartsLifeRatio(e.i(4), e.i(5), e.i(29))); }
void getBossPartsLifeRatio_0x13784b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getBossPartsLifeRatio(m, c, r); }
void lift_d1::getBossWeakLifeRatio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1378608u); e.sf(0, nb::getBossWeakLifeRatio(e.i(4), e.l(5), e.i(29))); }
void getBossWeakLifeRatio_0x1378608(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getBossWeakLifeRatio(m, c, r); }
void a6ad::SCRSetCharaMotionPlaySpeedRatio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1378758u); e.si(2, nb::SCRSetCharaMotionPlaySpeedRatio(e.i(4), e.f(12))); }
void SCRSetCharaMotionPlaySpeedRatio_0x1378758(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRSetCharaMotionPlaySpeedRatio(m, c, r); }
void lift_d1::SCRReleaseBossWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1378778u); e.si(2, nb::SCRReleaseBossWork(e.i(4), e.i(29))); }
void SCRReleaseBossWork_0x1378778(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRReleaseBossWork(m, c, r); }
void a11ad::SCRGetBossCollisionAttribute(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1378838u); e.sl(2, nb::SCRGetBossCollisionAttribute(e.i(4), e.i(29))); }
void SCRGetBossCollisionAttribute_0x1378838(uint8_t *m, R5900Context *c, PS2Runtime *r) { a11ad::SCRGetBossCollisionAttribute(m, c, r); }
void a6ad::SCRGetBossPartsDamage(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1378868u); e.sf(0, nb::SCRGetBossPartsDamage(e.i(4), e.i(5))); }
void SCRGetBossPartsDamage_0x1378868(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRGetBossPartsDamage(m, c, r); }
void lift_d1::chkBossWeakTexExist(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13788c0u); e.si(2, nb::chkBossWeakTexExist(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void chkBossWeakTexExist_0x13788c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::chkBossWeakTexExist(m, c, r); }
void lift_d1::chkBossTrigTexExist(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1378990u); e.si(2, nb::chkBossTrigTexExist(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void chkBossTrigTexExist_0x1378990(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::chkBossTrigTexExist(m, c, r); }
void lift_d1::chkBossTrigTurnOff(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1378a58u); float r1; e.si(2, nb::chkBossTrigTurnOff(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void chkBossTrigTurnOff_0x1378a58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::chkBossTrigTurnOff(m, c, r); }
#endif
