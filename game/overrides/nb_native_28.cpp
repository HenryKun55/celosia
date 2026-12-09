// nb_native_28.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// gamecore_sub_013AA500 (0x13aa500)
float gamecore_sub_013AA500(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    at<float>(fr + 20) = 0.0f;
    at<float>(fr + 16) = 0.0f;
    uint32_t nd{};
    float xd{};
    slot::GAMEUTIL_get_local_directionZ(fr, n1, fr, xd, nd, 0x13aa520u);
    slot::GAMEUTIL_get_yaw_pitch_by_direction(fr + 16, fr + 20, fr, fr, xd, nd, 0x13aa530u);
    return at<float>(fr + 16);
}

// gamecore_sub_013AA540 (0x13aa540)
void gamecore_sub_013AA540(gptr<S1105> p1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    int32_t n1 = GAMEUTIL_get_riding_horse_object(p1->p_0004);
    if (n1 == 0)
        n1 = p1->p_0004;
    GAMEUTIL_act_axis_rot_root_quaternion_abs(n1, g::a_001e0fb0, x1, fr + 32);
}

// gamecore_sub_013AA590 (0x13aa590)
void gamecore_sub_013AA590(gptr<S7874> p1, uint32_t sp)
{
    gamecore_sub_013AA710(p1, at<int32_t>(linked<0x13aa594u, 0x13aa5a0u>()), at<int32_t>(linked<0x13aa59cu, 0x13aa5a4u>()), sp);
}

// gamecore_sub_013AA5B8 (0x13aa5b8)
void gamecore_sub_013AA5B8(gptr<S7874> p1, uint32_t sp)
{
    gamecore_sub_013AA710(p1, at<int32_t>(linked<0x13aa5bcu, 0x13aa5c8u>()), at<int32_t>(linked<0x13aa5c4u, 0x13aa5ccu>()), sp);
}

// gamecore_sub_013AA5E0 (0x13aa5e0)
void gamecore_sub_013AA5E0(gptr<S7874> p1, int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    const float x1 = z2c::get_base_yaw_nico_yaw_pitch_cntrl((uint32_t)p1 + 12);
    at<float>(fr + 16) = x1;
    const float x2 = z2c::get_base_pitch_nico_yaw_pitch_cntrl((uint32_t)p1 + 12);
    at<float>(fr + 20) = x2;
    at<int32_t>(fr + 24) = 0;
    at<int32_t>(fr + 28) = 0;
    const uint64_t w1 = at<uint64_t>(fr + 24);
    at<uint64_t>(fr) = at<uint64_t>(fr + 16);
    at<uint64_t>(fr + 8) = w1;
    if (n1 == 2)
        p1->q_0190 = at<q128>(fr);
    else
        reset_double_spring_interp_cntrl3D((uint32_t)p1 + 352, fr);
    float xd{};
    doit_double_spring_interp_cntrl3D((uint32_t)p1 + 352, (uint32_t)p1 + 336, 0, g::f32_014657d0, fr, xd);
    if (n2 == 1)
    {
        const float x3 = z2c::get_base_yaw_nico_yaw_pitch_cntrl((uint32_t)p1 + 12);
        float x4{};
        GAMEUTIL_get_move_radi_from_yaw1_to_yaw2(x3, p1->f32_0190, x4);
        uint32_t nd{};
        slot::update_base_yaw_nico_yaw_pitch_cntrl((uint32_t)p1 + 12, x4, fr, xd, nd, 0x13aa6b0u);
    }
    const float x5 = z2c::get_base_pitch_nico_yaw_pitch_cntrl((uint32_t)p1 + 12);
    const float x6 = GAMEUTIL_get_move_radi_from_pitch1_to_pitch2(x5, p1->f32_0194);
    z2c::update_base_pitch_nico_yaw_pitch_cntrl(0, (uint32_t)p1 + 12, fr, x6);
}

// gamecore_sub_013AA6F0 (0x13aa6f0)
void gamecore_sub_013AA6F0(gptr<S7874> p1, uint32_t sp)
{
    gamecore_sub_013AA710(p1, 0, at<int32_t>(linked<0x13aa6f4u, 0x13aa700u>()), sp);
}

// gamecore_sub_013AA710 (0x13aa710)
void gamecore_sub_013AA710(gptr<S6497> p1, gptr<S6497> p2, int32_t n1, uint32_t sp)
{
    const int32_t n2 = GAMEUTIL_is_player_obj(p1->p_0004);
    if (n2 != 1)
        return;
    const int32_t n3 = GAMEUTIL_get_riding_horse_object(p1->p_0004);
    if (n3 == 0)
    {
        SCRRequestMotionDirect(n3, p1->p_0004, p2, sp);
        return;
    }
    setHorseForceScriptKey(n3, n1, sp);
}

// gamecore_sub_013AA7A8 (0x13aa7a8)
int32_t gamecore_sub_013AA7A8(uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t p1{}, nd{}, n3{}, p2{};
    int32_t n1{}, n2{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{};
    float xd{};
    p1 = linked<0x13aa7acu, 0x13aa7b4u>();
    n1 = at<int32_t>(p1 + 12);
    n2 = at<int32_t>(p1 + 16);
    n3 = slot::getGameHardMode(xd, nd, 0x13aa7e8u);
    g::i32_01466884 = 0;
    n4 = (int32_t)(n3 == 0);
    g::i32_01466880 = 0;
    n5 = (int32_t)(n3 != 0);
    n6 = mcGetCompleteTimeAttack(fr, fr + 4);
    if (n1 <= 0)
        n7 = at<int32_t>(fr);
    else
    {
        p2 = n2;
        for (;;)
        {
            if (n3 != 0)
            {
                if (n5 == 0)
                    goto L_13aa86c;
                n8 = at<int32_t>(p2 + 8);
                if (n8 != 0)
                {
                    n9 = _omakeGetFlagChk(n8);
                    n5 = n9 == 0 ? 0 : n5;
                    n8 = n9;
                }
            }
            else
            {
                if (n4 == 0)
                    goto L_13aa86c;
                n8 = at<int32_t>(p2);
                if (n8 != 0)
                {
                    n6 = _omakeGetFlagChk(n8);
                    if (n6 != 0)
                        goto L_13aa86c;
                    n4 = 0;
                    n8 = n6;
                }
            }
            n6 = n8;
L_13aa86c:;
            if (n1 - 1 == 0)
                break;
            p2 += 20;
            n1 -= 1;
        }
        n7 = at<int32_t>(fr);
    }
    n10 = at<int32_t>(fr + 4);
    if (n7 != 0)
    {
        if (n10 == 0)
        {
            if (n4 == 0 && n5 == 0)
                goto L_13aa8c4;
            g::i32_01466884 = 1;
            at<int32_t>(fr + 4) = 1;
            n10 = 1;
        }
    }
    else
    {
        if (n4 == 0 && n5 == 0)
            goto L_13aa8c4;
        g::i32_01466880 = 1;
        at<int32_t>(fr) = 1;
        n7 = 1;
    }
L_13aa8c4:;
    n11 = mcSetCompleteTimeAttack(n6, n7, n10);
    return n11;
}

// nico_setOmakeItemFlag (0x13aa8f8)
int32_t nico_setOmakeItemFlag(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13aa90cu);
    gameflowSetPauseEnable(0);
    const int32_t n3 = slot::SCRGetGetGeometryPointerLegalParentObj(n2 + 192, fr, xd, nd, 0x13aa920u);
    const uint32_t p1 = slot::GetLayoutClass(n3, fr, xd, nd, 0x13aa928u);
    const uint32_t p2 = at<int32_t>(p1 + 420);
    const uint32_t n4 = at<int32_t>(p2 + 16);
    const int32_t n5 = n4 & 0x3ffffu;
    const uint32_t p3 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 16 - n5));
    int32_t n6{};
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        n6 = at<int32_t>(p3 + 16) + (n4 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        n6 = 0;
    gStatGobjDispGflagSet(n6);
    const int32_t n7 = at<int32_t>(n6) & 0x3ffffu;
    const uint32_t p4 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n6 - n7));
    uint32_t p5{};
    if (p4 == 0)
        p5 = 0;
    else if (p4 == g::i32_001e0ed4)
        p5 = 0;
    else
        p5 = at<int32_t>(p4 + 16) + ((uint32_t)at<int32_t>(n6) >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    const int32_t n8 = slot::getGameHardMode(xd, nd, 0x13aaa04u);
    const int32_t n9 = n8 == 0 ? int32_t(at<int32_t>(p5)) : int32_t(at<int32_t>(p5 + 8));
    if (n9 == 0)
        return n8;
    _omakeGetFlagSet(n9);
    return gamecore_sub_013AA7A8(fr + 16);
}

// nico_getOmakeItem (0x13aaa40)
int32_t nico_getOmakeItem(int32_t n1, int32_t n2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13aaa64u);
    const int32_t n3 = slot::SCRGetGetGeometryPointerLegalParentObj(p1 + 192, fr, xd, nd, 0x13aaa70u);
    const uint32_t p2 = slot::GetLayoutClass(n3, fr, xd, nd, 0x13aaa78u);
    const uint32_t p3 = at<int32_t>(p2 + 420);
    const uint32_t n4 = at<int32_t>(p3 + 16);
    const int32_t n5 = n4 & 0x3ffffu;
    const uint32_t p4 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 + 16 - n5));
    int32_t n6{};
    if (p4 != 0 && p4 != g::i32_001e0ed4)
        n6 = at<int32_t>(p4 + 16) + (n4 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    else
        n6 = 0;
    tick(8);
    gStatGobjDispGflagSet(n6);
    const int32_t n7 = at<int32_t>(n6) & 0x3ffffu;
    const uint32_t p5 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n6 - n7));
    uint32_t p6{};
    if (p5 == 0)
        p6 = 0;
    else if (p5 == g::i32_001e0ed4)
        p6 = 0;
    else
        p6 = at<int32_t>(p5 + 16) + ((uint32_t)at<int32_t>(n6) >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
    const int32_t n8 = slot::getGameHardMode(xd, nd, 0x13aab54u);
    const int32_t n9 = n8 == 0 ? int32_t(at<int32_t>(p6)) : int32_t(at<int32_t>(p6 + 8));
    uint32_t n10{};
    if (n9 == 0)
        n10 = 1769472;
    else
    {
        const int32_t n11 = n8 != 0 ? int32_t(p6 + 12) : int32_t(p6 + 4);
        const uint32_t n12 = at<int32_t>(n11);
        const int32_t n13 = n12 & 0x3ffffu;
        const uint32_t p7 = n13 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n11 - n13));
        int32_t n14{};
        if (p7 != 0 && p7 != g::i32_001e0ed4)
            n14 = at<int32_t>(p7 + 16) + (n12 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p7 + 8) + 12);
        else
            n14 = 0;
        const int32_t n15 = slot::SCRGetFirstObj(g::a_01465900, n12, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13aabe4u);
        tick(8);
        const int32_t n16 = nico_CreatePlayerGetItemObject(n15, n14, fr);
        g::i32_0146687c = n16;
        n10 = linkhi<0x13aabf8u>();
    }
    tick(8);
    const int32_t n17 = _SCRSetupLWS(at<int32_t>(n10 + linklo<0x13aac00u>()), 0, at<int32_t>(p1 + 308), g::a_001e0f40, n2, fr, xd);
    tick(8);
    _SCRStartLWS(n17, -1, 3, 0, fr);
    float x1{};
    const int32_t n18 = slot::isysRequestDeleteObj(n1, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr + 48, x1, nd, 0x0u);
    r_f0 = x1;
    return n18;
}

// nico_delOmakeItem (0x13aac50)
int32_t nico_delOmakeItem(uint32_t sp, float &r_f0)
{
    tick(8);
    gameflowSetPauseEnable(1);
    uint32_t nd{};
    float x1{};
    const int32_t n1 = slot::isysRequestDeleteObj(g::i32_0146687c, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n1;
}

// demo_op1_resetHorseBridle (0x13ab338)
int32_t demo_op1_resetHorseBridle(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n7 = slot::SCRGetFirstObj(g::a_01465904, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x13ab34cu);
    float x1{};
    const int32_t n8 = slot::nico_resetHorseRidingStatusForHorse(n7, sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n8;
}

// demo_op1_setHorseBridle (0x13ab360)
int32_t demo_op1_setHorseBridle(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n7 = slot::SCRGetFirstObj(g::a_01465904, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x13ab380u);
    const int32_t n8 = slot::SCRGetFirstObj(g::a_01465900, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13ab38cu);
    float x1{};
    const int32_t n9 = nico_setHorseRidingStatusForHorseIndep(n7, n8, at<int32_t>(at<int32_t>(linked<0x13ab38cu, 0x13ab394u>()) + 8), g::a_01469350, at<int32_t>(at<int32_t>(linked<0x13ab390u, 0x13ab39cu>()) + 8), g::a_01469360, sp, x1);
    r_f0 = x1;
    return n9;
}

// demo_op2_resetHorseBridle (0x13ac050)
int32_t demo_op2_resetHorseBridle(uint32_t sp)
{
    tick(8);
    const int32_t n1 = gStatGetHorseDemoISYSObj();
    if (n1 == 0)
        return n1;
    uint32_t nd{};
    float xd{};
    return slot::nico_resetHorseRidingStatusForHorse(n1, sp, xd, nd, 0x0u);
}

// demo_op2_setHorseBridle (0x13ac088)
int32_t demo_op2_setHorseBridle(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    tick(8);
    const int32_t n1 = gStatGetHorseDemoISYSObj();
    if (n1 == 0)
        return n1;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::SCRGetFirstObj(g::a_01465900, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ac0b4u);
    const int32_t n3 = at<int32_t>(at<int32_t>(linked<0x13ac0b4u, 0x13ac0bcu>()) + 8);
    const int32_t n4 = at<int32_t>(at<int32_t>(linked<0x13ac0b8u, 0x13ac0c0u>()) + 8);
    return nico_setHorseRidingStatusForHorseIndep(n1, n2, n3, g::a_01469370, n4, g::a_01469380, sp, xd);
}

// nico_SmokemanBodyTexEnd (0x13ac108)
int32_t nico_SmokemanBodyTexEnd(uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13ac118u);
    return bootTexAlphaAnim(n1, g::a_01466890, 0.0f, -0.0075f, sp);
}

// optionMenuParamSetDefault (0x13ac140)
void optionMenuParamSetDefault(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    _optionWorkSet(17, 1);
    _optionWorkSet(3, 0);
    const int32_t n1 = _optionWorkPtr(17);
    setVibrationEnableWorkAdrs(n1);
    const int32_t n2 = getBrightness();
    _optionWorkSet(1, at<int32_t>(n2));
    const int32_t n3 = getScreenOffsetX();
    _optionWorkSet(4, at<int32_t>(n3));
    const int32_t n4 = getScreenOffsetY();
    _optionWorkSet(5, at<int32_t>(n4));
    _optionWorkSet(2, 0);
    _optionWorkSet(6, 0);
    setAspect(fr);
    const int32_t n5 = getFreeModeRevControlUD();
    _optionWorkSet(18, at<int32_t>(n5));
    const int32_t n6 = getFreeModeRevControlLR();
    _optionWorkSet(19, at<int32_t>(n6));
    const int32_t n7 = getFreeModeRevAngleVelRatio();
    _optionWorkSet(20, at<int32_t>(n7));
    const int32_t n8 = getSightOnRevCntrlUD();
    _optionWorkSet(21, at<int32_t>(n8));
    const int32_t n9 = getSightOnRevCntrlLR();
    _optionWorkSet(22, at<int32_t>(n9));
    _optionWorkSet(7, g::i32_0146597c);
    _optionWorkSet(8, g::i32_0146596c);
    _optionWorkSet(9, g::i32_01465974);
    _optionWorkSet(10, g::i32_01465970);
    _optionWorkSet(11, g::i32_01465978);
    _optionWorkSet(12, g::i32_01465980);
    _optionWorkSet(13, g::i32_01465984);
    _optionWorkSet(14, g::i32_01465988);
    _optionWorkSet(15, g::i32_01465964);
    _optionWorkSet(16, g::i32_01465968);
}

// optionMenuParamSetLoadData (0x13ac2c0)
void optionMenuParamSetLoadData(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    tick(8);
    const int32_t n1 = getBrightness();
    tick(8);
    const int32_t n2 = _optionWorkChk(1);
    at<int32_t>(n1) = n2;
    tick(8);
    const int32_t n3 = getScreenOffsetX();
    tick(8);
    const int32_t n4 = _optionWorkChk(4);
    at<int32_t>(n3) = n4;
    tick(8);
    const int32_t n5 = getScreenOffsetY();
    tick(8);
    const int32_t n6 = _optionWorkChk(5);
    at<int32_t>(n5) = n6;
    tick(8);
    setAspect(fr);
    tick(8);
    const int32_t n7 = _optionWorkChk(3);
    uint32_t nd{};
    float xd{};
    slot::setSoundMode(n7, fr, xd, nd, 0x13ac324u);
    tick(8);
    const int32_t n8 = getFreeModeRevControlUD();
    tick(8);
    const int32_t n9 = _optionWorkChk(18);
    at<int32_t>(n8) = n9;
    tick(8);
    const int32_t n10 = getFreeModeRevControlLR();
    tick(8);
    const int32_t n11 = _optionWorkChk(19);
    at<int32_t>(n10) = n11;
    tick(8);
    const int32_t n12 = getFreeModeRevAngleVelRatio();
    tick(8);
    const int32_t n13 = _optionWorkChk(20);
    at<int32_t>(n12) = n13;
    tick(8);
    const int32_t n14 = getSightOnRevCntrlUD();
    tick(8);
    const int32_t n15 = _optionWorkChk(21);
    at<int32_t>(n14) = n15;
    tick(8);
    const int32_t n16 = getSightOnRevCntrlLR();
    tick(8);
    const int32_t n17 = _optionWorkChk(22);
    at<int32_t>(n16) = n17;
    tick(8);
    const int32_t n18 = _optionWorkChk(7);
    g::i32_0146597c = n18;
    tick(8);
    const int32_t n19 = _optionWorkChk(8);
    g::i32_0146596c = n19;
    tick(8);
    const int32_t n20 = _optionWorkChk(9);
    g::i32_01465974 = n20;
    tick(8);
    const int32_t n21 = _optionWorkChk(10);
    g::i32_01465970 = n21;
    tick(8);
    const int32_t n22 = _optionWorkChk(11);
    g::i32_01465978 = n22;
    tick(8);
    const int32_t n23 = _optionWorkChk(12);
    g::i32_01465980 = n23;
    tick(8);
    const int32_t n24 = _optionWorkChk(13);
    g::i32_01465984 = n24;
    tick(8);
    const int32_t n25 = _optionWorkChk(14);
    g::i32_01465988 = n25;
    tick(8);
    const int32_t n26 = _optionWorkChk(15);
    g::i32_01465964 = n26;
    tick(8);
    const int32_t n27 = _optionWorkChk(16);
    g::i32_01465968 = n27;
    tick(8);
    const int32_t n28 = _optionWorkChk(13);
    tick(8);
    setZoomKey(n28);
    tick(8);
    const int32_t n29 = _optionWorkChk(14);
    tick(8);
    setInterestKey(n29);
    tick(8);
    const int32_t n30 = _optionWorkChk(12);
    setBossInterestKey(n30);
}

// gamecore_sub_013AC448 (0x13ac448)
void gamecore_sub_013AC448(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    float xd{};
    const int32_t n1 = slot::dyn(g::i32_014668b0, 0, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x13ac470u);
    const int32_t n2 = g::i32_014668b4;
    g::i32_011e6f88 = n1;
    const int32_t n3 = slot::dyn(n2, slot::reg(4), slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x13ac47cu);
    const int32_t n4 = g::i32_014668b8;
    g::i32_011e6f8c = n3;
    const int32_t n5 = slot::dyn(n4, n4, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x13ac488u);
    const int32_t n6 = g::i32_014668bc;
    g::i32_011e6f90 = n5;
    const int32_t n7 = slot::dyn(n6, slot::reg(4), slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x13ac494u);
    const int32_t n8 = g::i32_014668c0;
    g::i32_011e6f94 = n7;
    const int32_t n9 = slot::dyn(n8, n8, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x13ac4a0u);
    const int32_t n10 = g::i32_014668c4;
    g::i32_011e6f98 = n9;
    const int32_t n11 = slot::dyn(n10, slot::reg(4), slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x13ac4acu);
    const int32_t n12 = g::i32_014668c8;
    g::i32_011e6f9c = n11;
    const int32_t n13 = slot::dyn(n12, n12, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x13ac4b8u);
    g::i32_011e6fa0 = n13;
    const uint64_t w1 = at<un64>(g::a_0146596c);
    const uint64_t w2 = at<un64>(g::a_01465974);
    at<un64>(g::a_011e6fa4) = at<un64>(g::a_01465964);
    at<un64>(g::a_011e6fac) = w1;
    at<un64>(g::a_011e6fb4) = w2;
    const uint64_t w3 = at<un64>(g::a_01465984);
    at<un64>(g::a_011e6fbc) = at<un64>(g::a_0146597c);
    at<un64>(g::a_011e6fc4) = w3;
    tick(8);
    const int32_t n14 = getZoomKey();
    g::i32_011e6fc4 = n14;
    tick(8);
    const int32_t n15 = getInterestKey();
    g::i32_011e6fc8 = n15;
    tick(8);
    const int32_t n16 = getBossInterestKey();
    g::i32_011e6fc0 = n16;
    const int32_t n17 = slot::dyn(g::i32_014668cc, 0, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x13ac53cu);
    const int32_t n18 = g::i32_014668d0;
    g::i32_011e6fcc = n17;
    const int32_t n19 = slot::dyn(n18, slot::reg(4), slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x13ac548u);
    const int32_t n20 = g::i32_014668d4;
    g::i32_011e6fd0 = n19;
    const int32_t n21 = slot::dyn(n20, n20, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x13ac554u);
    const int32_t n22 = g::i32_014668d8;
    g::i32_011e6fd4 = n21;
    const int32_t n23 = slot::dyn(n22, slot::reg(4), slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x13ac560u);
    const int32_t n24 = g::i32_014668dc;
    g::i32_011e6fd8 = n23;
    const int32_t n25 = slot::dyn(n24, n24, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x13ac56cu);
    g::i32_011e6fdc = n25;
}

// gamecore_sub_013AC588 (0x13ac588)
int32_t gamecore_sub_013AC588(uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    float xd{};
    slot::dyn(g::i32_014668e8, g::i32_011e6f88, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x13ac5bcu);
    slot::dyn(g::i32_014668ec, g::i32_011e6f8c, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x13ac5c8u);
    slot::dyn(g::i32_014668f0, g::i32_011e6f90, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x13ac5d4u);
    slot::dyn(g::i32_014668f4, g::i32_011e6f94, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x13ac5e0u);
    slot::dyn(g::i32_014668f8, g::i32_011e6f98, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x13ac5ecu);
    slot::dyn(g::i32_014668fc, g::i32_011e6f9c, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x13ac5f8u);
    slot::dyn(g::i32_01466900, g::i32_011e6fa0, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x13ac604u);
    const int32_t n1 = g::i32_011e6fbc;
    const uint64_t w1 = at<un64>(g::a_011e6fac);
    const uint64_t w2 = at<un64>(g::a_011e6fb4);
    at<un64>(g::a_01465964) = at<un64>(g::a_011e6fa4);
    at<un64>(g::a_0146596c) = w1;
    at<un64>(g::a_01465974) = w2;
    const uint64_t w3 = at<un64>(g::a_011e6fc4);
    at<un64>(g::a_0146597c) = at<un64>(g::a_011e6fbc);
    at<un64>(g::a_01465984) = w3;
    tick(8);
    _optionWorkSet(7, n1);
    tick(8);
    _optionWorkSet(8, g::i32_011e6fac);
    tick(8);
    _optionWorkSet(9, g::i32_011e6fb4);
    tick(8);
    _optionWorkSet(10, g::i32_011e6fb0);
    tick(8);
    _optionWorkSet(11, g::i32_011e6fb8);
    tick(8);
    _optionWorkSet(12, g::i32_011e6fc0);
    tick(8);
    _optionWorkSet(13, g::i32_011e6fc4);
    tick(8);
    _optionWorkSet(14, g::i32_011e6fc8);
    tick(8);
    _optionWorkSet(15, g::i32_011e6fa4);
    tick(8);
    _optionWorkSet(16, g::i32_011e6fa8);
    tick(8);
    const int32_t n2 = _optionWorkChk(13);
    tick(8);
    setZoomKey(n2);
    tick(8);
    const int32_t n3 = _optionWorkChk(14);
    tick(8);
    setInterestKey(n3);
    tick(8);
    const int32_t n4 = _optionWorkChk(12);
    tick(8);
    setBossInterestKey(n4);
    slot::dyn(g::i32_01466904, g::i32_011e6fcc, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x13ac710u);
    slot::dyn(g::i32_01466908, g::i32_011e6fd0, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x13ac71cu);
    slot::dyn(g::i32_0146690c, g::i32_011e6fd4, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x13ac728u);
    slot::dyn(g::i32_01466910, g::i32_011e6fd8, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x13ac734u);
    float x1{};
    const int32_t n5 = slot::dyn(g::i32_01466914, g::i32_011e6fdc, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x1, 0x13ac740u);
    r_f0 = x1;
    return n5;
}

// gamecore_sub_013AC758 (0x13ac758)
int32_t gamecore_sub_013AC758(gptr<S1105> p1, uint32_t p2, uint32_t n1, uint32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    uint32_t p4{}, nd{}, n21{}, n23{}, p5{}, p3{};
    int32_t n7{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n22{}, n24{}, n25{}, n26{}, n27{}, n28{}, n29{}, n8{}, n9{}, n10{}, n11{}, n12{}, n30{}, n31{}, n32{}, n33{};
    float xd{};
    uint64_t w1{}, w2{}, w3{};
    if ((n1 & 1) != 0)
    {
        p4 = n2 << 2;
        if (n2 < 13u)
        {
            switch (n2)
            {
            case 0: case 8:
            {
                tick(8);
                n7 = SpriteMenuSetSelectSubMenuId(p1, at<int32_t>(at<int32_t>(p4 + 21391648)));
                return n7;
            }
            case 1:
            {
                n13 = slot::MakeStrHashValue(g::a_014694b8, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x13ac7e4u);
                tick(8);
                n14 = SpriteMenuGetLayerNoByHash(p1, n13);
                tick(8);
                SpriteMenuSetDispFlag(p1, n14, 0);
                n15 = g::a_014694d8;
                goto L_13ac950;
            }
            case 2: case 3: case 4: case 5: case 6: case 7: case 9: case 10:
            {
                goto L_13ac9a0;
            }
            case 11:
            {
                n16 = slot::MakeStrHashValue(g::a_014694b8, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x13ac81cu);
                tick(8);
                n17 = SpriteMenuGetLayerNoByHash(p1, n16);
                tick(8);
                SpriteMenuSetDispFlag(p1, n17, 0);
                n18 = g::i32_01466958;
                n19 = 0;
                n20 = 18771936;
                for (;;)
                {
                    tick(32);
                    if (n18 != n19)
                    {
                        n21 = 1;
                        while (n21 < 16u)
                        {
                            tick(32);
                            if (at<int32_t>((n21 << 2) + g::a_01466958) == n19)
                            {
                                at<int32_t>(n20) = n21;
                                goto L_13ac88c;
                            }
                            n21 += 1;
                        }
                        goto L_13ac890;
                    }
                    at<int32_t>(n20) = 0;
L_13ac88c:;
L_13ac890:;
                    if ((uint32_t)(n19 + 1) >= 16u)
                        break;
                    n19 += 1;
                    n20 += 4;
                }
                n22 = 0;
                for (;;)
                {
                    tick(32);
                    w1 = at<un64>(g::a_01469498);
                    w2 = at<un64>(g::a_014694a0);
                    at<un64>(fr) = at<un64>(g::a_01469490);
                    at<un64>(fr + 8) = w1;
                    at<un64>(fr + 16) = w2;
                    w3 = at<un64>(g::a_014694b0);
                    at<un64>(fr + 24) = at<un64>(g::a_014694a8);
                    at<un64>(fr + 32) = w3;
                    n23 = n22 << 2;
                    tick(8);
                    SpriteMenuSetPartsDefValueByHashStr(p1, g::a_014694e8, at<int32_t>(n23 + g::a_01466998), at<int32_t>((at<int32_t>(at<int32_t>(fr + n23)) << 2) + g::a_01466958), 0, 0, 0, 0, fr, xd);
                    if ((uint32_t)(n22 + 1) >= 10u)
                        break;
                    n22 += 1;
                }
                n15 = g::a_014694e8;
                goto L_13ac950;
            }
            case 12:
            {
                n24 = n1;
                n25 = n2;
                goto L_13ac9e8;
            }
            default: __builtin_unreachable();
            }
L_13ac950:;
            n26 = slot::MakeStrHashValue(n15, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ac958u);
            tick(8);
            n27 = SpriteMenuGetLayerNoByHash(p1, n26);
            tick(8);
            SpriteMenuSetDispFlag(p1, n27, 1);
            n28 = slot::MakeStrHashValue(n15, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ac97cu);
            tick(8);
            n29 = SpriteMenuGetLayerNoByHash(p1, n28);
            tick(8);
            n7 = SpriteMenuSetLayer(p1, n29);
            return n7;
        }
L_13ac9a0:;
        p5 = at<int32_t>(p4 + 21391648);
        if (p5 == 0)
            return p5;
        tick(8);
        n7 = SpriteMenuSetSelectSubMenuId(p1, at<int32_t>(p5));
        return n7;
    }
    if ((n1 & 2) == 0)
    {
        n7 = n1 & 0x200u;
        if (n7 == 0)
            return n7;
        tick(8);
        n8 = SpriteMenuGetSelectMenuMode(p1);
        if (n8 == 1)
            n7 = linkhi<0x13aca64u>();
        else
        {
            slot::sePlaySystemSound(at<int32_t>(linked<0x13aca64u, 0x13aca6cu>()), 0, fr, xd, nd, 0x13aca70u);
            n9 = slot::MakeStrHashValue(g::a_014694b8, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13aca7cu);
            tick(8);
            n10 = SpriteMenuGetLayerNoByHash(p1, n9);
            tick(8);
            SpriteMenuSetDispFlag(p1, n10, 0);
            n11 = slot::MakeStrHashValue(g::a_014694c8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13acaa4u);
            tick(8);
            n12 = SpriteMenuGetLayerNoByHash(p1, n11);
            tick(8);
            SpriteMenuSetDispFlag(p1, n12, 0);
            at<int32_t>(p2 + 12) = 3;
            tick(8);
            n7 = gamecore_sub_013AC588(fr, xd);
            p3 = at<int32_t>(p2 + 28);
            if (p3 != 0)
                at<int32_t>(p3) = 1;
        }
        return n7;
    }
    tick(8);
    n7 = SpriteMenuGetSelectMenuMode(p1);
    if (n7 == 1)
        return n7;
L_13ac9e8:;
    n30 = slot::MakeStrHashValue(g::a_014694b8, n24, n25, n3, n4, n5, n6, fr, xd, nd, 0x13ac9f4u);
    tick(8);
    n31 = SpriteMenuGetLayerNoByHash(p1, n30);
    tick(8);
    SpriteMenuSetDispFlag(p1, n31, 0);
    n32 = slot::MakeStrHashValue(g::a_014694c8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13aca1cu);
    tick(8);
    n33 = SpriteMenuGetLayerNoByHash(p1, n32);
    tick(8);
    SpriteMenuSetDispFlag(p1, n33, 0);
    at<int32_t>(p2 + 12) = 3;
    tick(8);
    n7 = gamecore_sub_013AC588(fr, xd);
    return n7;
}

// gamecore_sub_013ACD18 (0x13acd18)
int32_t gamecore_sub_013ACD18(int32_t n1, gptr<S7899> p1, uint32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n8{};
    uint32_t nd{};
    float xd{};
    if ((n2 & 1) == 0)
    {
        n8 = n2 & 2;
        if (n8 != 0)
        {
            const int32_t n9 = slot::MakeStrHashValue(g::a_01469538, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x13acef4u);
            const int32_t n10 = SpriteMenuGetLayerNoByHash(n1, n9);
            SpriteMenuSetDispFlag(n1, n10, 0);
            const int32_t n11 = slot::MakeStrHashValue(g::a_014694b8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13acf1cu);
            const int32_t n12 = SpriteMenuGetLayerNoByHash(n1, n11);
            SpriteMenuSetLayer(n1, n12);
            p1->i32_0010 = p1->i32_0010 & 0xfffffffbu;
            const int32_t n13 = getProgressiveMode();
            if (at<int32_t>(n13) != 0)
            {
                const int32_t n14 = getProgressiveMode();
                at<int32_t>(n14) = 0;
                graphFrameBufferReInitializeRequest();
            }
            g::i32_011e6f98 = 0;
            return SpriteMenuSetSelectSubMenuId(n1, 0);
        }
    }
    else
    {
        if (n3 != 0)
        {
            if (n3 == 1)
            {
                const int32_t n23 = slot::MakeStrHashValue(g::a_01469538, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x13ace44u);
                const int32_t n24 = SpriteMenuGetLayerNoByHash(n1, n23);
                SpriteMenuSetDispFlag(n1, n24, 0);
                const int32_t n25 = slot::MakeStrHashValue(g::a_014694b8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ace6cu);
                const int32_t n26 = SpriteMenuGetLayerNoByHash(n1, n25);
                SpriteMenuSetLayer(n1, n26);
                p1->i32_0010 = p1->i32_0010 & 0xfffffffbu;
                const int32_t n27 = getProgressiveMode();
                if (at<int32_t>(n27) != 0)
                {
                    const int32_t n28 = getProgressiveMode();
                    at<int32_t>(n28) = 0;
                    graphFrameBufferReInitializeRequest();
                }
                g::i32_011e6f98 = 0;
                return SpriteMenuSetSelectSubMenuId(n1, 0);
            }
            return 1;
        }
        const int32_t n15 = slot::MakeStrHashValue(g::a_01469538, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x13acd6cu);
        const int32_t n16 = SpriteMenuGetLayerNoByHash(n1, n15);
        SpriteMenuSetDispFlag(n1, n16, 0);
        controllerAlertDisable(1);
        const int32_t n17 = slot::MakeStrHashValue(g::a_01469550, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13acd9cu);
        const int32_t n18 = SpriteMenuGetLayerNoByHash(n1, n17);
        SpriteMenuSetDispFlag(n1, n18, 1);
        const int32_t n19 = slot::MakeStrHashValue(g::a_01469550, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13acdc0u);
        const int32_t n20 = SpriteMenuGetLayerNoByHash(n1, n19);
        SpriteMenuSetLayer(n1, n20);
        SpriteMenuSetSelectMenuId(n1, 0);
        p1->f32_0014 = g::f32_014657b8;
        const int32_t n21 = getProgressiveMode();
        if (at<int32_t>(n21) != 1)
        {
            const int32_t n22 = getProgressiveMode();
            at<int32_t>(n22) = 1;
            graphFrameBufferReInitializeRequest();
        }
        g::i32_011e6f98 = 1;
        n8 = SpriteMenuSetSelectSubMenuId(n1, 1);
        p1->f32_0018 = g::f32_014657b8;
    }
    return n8;
}

// gamecore_sub_013ACFB0 (0x13acfb0)
int32_t gamecore_sub_013ACFB0(int32_t n1, gptr<S7570> p1, uint32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    int32_t n4{};
    uint32_t nd{};
    float xd{};
    if ((n2 & 1) == 0)
    {
        n4 = n2 & 2;
        if (n4 == 0)
            return n4;
        controllerAlertDisable(0);
        const int32_t n5 = slot::MakeStrHashValue(g::a_01469550, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ad138u);
        const int32_t n6 = SpriteMenuGetLayerNoByHash(n1, n5);
        SpriteMenuSetDispFlag(n1, n6, 0);
        const int32_t n7 = slot::MakeStrHashValue(g::a_014694b8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ad160u);
        const int32_t n8 = SpriteMenuGetLayerNoByHash(n1, n7);
        SpriteMenuSetLayer(n1, n8);
        p1->i32_0010 = p1->i32_0010 & 0xfffffffbu;
        p1->f32_0014 = fin(g::f32_014657b8) - 3.0f + 1.0f;
        const int32_t n9 = getProgressiveMode();
        if (at<int32_t>(n9) != 0)
        {
            const int32_t n10 = getProgressiveMode();
            at<int32_t>(n10) = 0;
            graphFrameBufferReInitializeRequest();
        }
        g::i32_011e6f98 = 0;
        return SpriteMenuSetSelectSubMenuId(n1, 0);
    }
    if (n3 == 0)
    {
        controllerAlertDisable(0);
        const int32_t n11 = slot::MakeStrHashValue(g::a_01469550, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ad05cu);
        const int32_t n12 = SpriteMenuGetLayerNoByHash(n1, n11);
        SpriteMenuSetDispFlag(n1, n12, 0);
        const int32_t n13 = slot::MakeStrHashValue(g::a_014694b8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ad084u);
        const int32_t n14 = SpriteMenuGetLayerNoByHash(n1, n13);
        SpriteMenuSetLayer(n1, n14);
        p1->i32_0010 = p1->i32_0010 & 0xfffffffbu;
        p1->f32_0014 = fin(g::f32_014657b8) - 3.0f + 1.0f;
        const int32_t n15 = getProgressiveMode();
        if (at<int32_t>(n15) != 0)
        {
            const int32_t n16 = getProgressiveMode();
            at<int32_t>(n16) = 0;
            graphFrameBufferReInitializeRequest();
        }
        g::i32_011e6f98 = 0;
        return SpriteMenuSetSelectSubMenuId(n1, 0);
    }
    if (n3 != 1)
        return 1;
    controllerAlertDisable(0);
    const int32_t n17 = slot::MakeStrHashValue(g::a_01469550, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13acff4u);
    const int32_t n18 = SpriteMenuGetLayerNoByHash(n1, n17);
    SpriteMenuSetDispFlag(n1, n18, 0);
    const int32_t n19 = slot::MakeStrHashValue(g::a_014694b8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ad01cu);
    const int32_t n20 = SpriteMenuGetLayerNoByHash(n1, n19);
    SpriteMenuSetLayer(n1, n20);
    n4 = p1->i32_0010 & 0xfffffffbu;
    p1->i32_0010 = n4;
    return n4;
}

// gamecore_sub_013AD208 (0x13ad208)
int32_t gamecore_sub_013AD208(gptr<S1105> p1, uint32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 224;
    int32_t n8{}, n9{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n22{}, n24{}, n26{}, n27{}, n28{}, n29{}, n30{}, n31{}, n32{}, n33{}, n34{}, n35{}, n36{};
    uint32_t n10{}, nd{}, p2{}, n21{}, n23{}, n25{};
    float xd{};
    bool b1{}, b2{};
    uint64_t w1{}, w2{}, w3{}, w4{}, w5{}, w6{}, w7{}, w8{}, w9{}, w10{}, w11{}, w12{}, w13{}, w14{}, w15{}, w16{};
    if ((n1 & 1) == 0)
    {
        n8 = n1 & 2;
        if (n8 != 0)
        {
            n9 = 0;
            for (;;)
            {
                n10 = n9 << 2;
                n11 = SpriteMenuGetPartsDefValueByHashStr(p1, g::a_014694e8, at<int32_t>(n10 + g::a_01466998), n3, n4, n5, n6, n7, fr, xd);
                b1 = (uint32_t)(n9 + 1) < 10u;
                w1 = at<un64>(g::a_01469498);
                w2 = at<un64>(g::a_014694a0);
                at<un64>(fr) = at<un64>(g::a_01469490);
                at<un64>(fr + 8) = w1;
                at<un64>(fr + 16) = w2;
                w3 = at<un64>(g::a_014694a8);
                w4 = at<un64>(g::a_014694b0);
                at<un64>(fr + 24) = w3;
                at<un64>(fr + 32) = w4;
                at<int32_t>(at<int32_t>(fr + n10)) = at<int32_t>((n11 << 2) + 18771936);
                if (!b1)
                    break;
                n9 += 1;
                n4 = (uint32_t)w3;
            }
            n12 = slot::MakeStrHashValue(g::a_014694e8, (int32_t)(b1), 0, (uint32_t)w3, 0, 0, 0, fr, xd, nd, 0x13ad6a4u);
            n13 = SpriteMenuGetLayerNoByHash(p1, n12);
            SpriteMenuSetDispFlag(p1, n13, 0);
            n14 = slot::MakeStrHashValue(g::a_014694b8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ad6ccu);
            n15 = SpriteMenuGetLayerNoByHash(p1, n14);
            SpriteMenuSetDispFlag(p1, n15, 1);
            n16 = slot::MakeStrHashValue(g::a_014694b8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ad6f0u);
            n17 = SpriteMenuGetLayerNoByHash(p1, n16);
            n8 = SpriteMenuSetLayer(p1, n17);
        }
        return n8;
    }
    if (n2 == 10)
    {
        p2 = at<int32_t>(linked<0x13ad328u, 0x13ad330u>());
        w5 = at<un64>(p2 + 8);
        w6 = at<un64>(p2 + 16);
        w7 = at<un64>(p2 + 24);
        at<un64>(g::a_011e6fa4) = at<un64>(p2);
        at<un64>(g::a_011e6fac) = w5;
        at<un64>(g::a_011e6fb4) = w6;
        at<un64>(g::a_011e6fbc) = w7;
        at<un64>(g::a_011e6fc4) = at<un64>(p2 + 32);
        n18 = g::i32_01466958;
        n19 = 0;
        n20 = 18771936;
        for (;;)
        {
            if (n18 != n19)
            {
                n21 = 1;
                for (;;)
                {
                    if (n21 >= 16u)
                        goto L_13ad3e4;
                    if (at<int32_t>((n21 << 2) + g::a_01466958) == n19)
                        break;
                    n21 += 1;
                }
                at<int32_t>(n20) = n21;
            }
            else
                at<int32_t>(n20) = 0;
L_13ad3e4:;
            if ((uint32_t)(n19 + 1) >= 16u)
                break;
            n19 += 1;
            n20 += 4;
        }
        n22 = 0;
        for (;;)
        {
            w8 = at<un64>(g::a_01469498);
            w9 = at<un64>(g::a_014694a0);
            at<un64>(fr) = at<un64>(g::a_01469490);
            at<un64>(fr + 8) = w8;
            at<un64>(fr + 16) = w9;
            w10 = at<un64>(g::a_014694b0);
            at<un64>(fr + 24) = at<un64>(g::a_014694a8);
            at<un64>(fr + 32) = w10;
            n23 = n22 << 2;
            SpriteMenuSetPartsDefValueByHashStr(p1, g::a_014694e8, at<int32_t>(n23 + g::a_01466998), at<int32_t>((at<int32_t>(at<int32_t>(fr + n23)) << 2) + g::a_01466958), (uint32_t)w10, n5, n6, n7, fr, xd);
            b2 = (uint32_t)(n22 + 1) < 10u;
            if (!b2)
                break;
            n22 += 1;
        }
        return (int32_t)(b2);
    }
    if (n2 == 11)
    {
        n24 = 0;
        for (;;)
        {
            n25 = n24 << 2;
            n26 = SpriteMenuGetPartsDefValueByHashStr(p1, g::a_014694e8, at<int32_t>(n25 + g::a_01466998), n3, n4, n5, n6, n7, fr, xd);
            w11 = at<un64>(g::a_01469498);
            w12 = at<un64>(g::a_014694a0);
            at<un64>(fr + 48) = at<un64>(g::a_01469490);
            at<un64>(fr + 56) = w11;
            at<un64>(fr + 64) = w12;
            w13 = at<un64>(g::a_014694b0);
            at<un64>(fr + 72) = at<un64>(g::a_014694a8);
            at<un64>(fr + 80) = w13;
            at<int32_t>(at<int32_t>(fr + 48 + n25)) = at<int32_t>((n26 << 2) + 18771936);
            if ((uint32_t)(n24 + 1) >= 10u)
                break;
            n24 += 1;
            n3 = g::a_01469490;
        }
        n27 = slot::MakeStrHashValue(g::a_014694e8, (uint32_t)w12, g::a_01469490, 0, 0, 0, 0, fr, xd, nd, 0x13ad574u);
        n28 = SpriteMenuGetLayerNoByHash(p1, n27);
        SpriteMenuSetDispFlag(p1, n28, 0);
        n29 = slot::MakeStrHashValue(g::a_014694b8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ad59cu);
        n30 = SpriteMenuGetLayerNoByHash(p1, n29);
        SpriteMenuSetDispFlag(p1, n30, 1);
        n31 = slot::MakeStrHashValue(g::a_014694b8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ad5c0u);
        n32 = SpriteMenuGetLayerNoByHash(p1, n31);
        n8 = SpriteMenuSetLayer(p1, n32);
        return n8;
    }
    n33 = slot::MakeStrHashValue(g::a_01469568, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x13ad264u);
    n34 = SpriteMenuGetLayerNoByHash(p1, n33);
    SpriteMenuSetDispFlag(p1, n34, 1);
    n35 = slot::MakeStrHashValue(g::a_01469568, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ad288u);
    n36 = SpriteMenuGetLayerNoByHash(p1, n35);
    SpriteMenuSetLayer(p1, n36);
    w14 = at<un64>(g::a_01469498);
    w15 = at<un64>(g::a_014694a0);
    at<un64>(fr + 96) = at<un64>(g::a_01469490);
    at<un64>(fr + 104) = w14;
    at<un64>(fr + 112) = w15;
    w16 = at<un64>(g::a_014694b0);
    at<un64>(fr + 120) = at<un64>(g::a_014694a8);
    at<un64>(fr + 128) = w16;
    n8 = SpriteMenuSetSelectMenuId(p1, at<int32_t>((at<int32_t>(at<int32_t>(fr + (n2 << 2) + 96)) << 2) + 21391704));
    return n8;
}

// gamecore_sub_013AD738 (0x13ad738)
int32_t gamecore_sub_013AD738(gptr<S1105> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 80;
    uint32_t nd{};
    float xd{};
    const int32_t n8 = slot::MakeStrHashValue(g::a_014694e8, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x13ad784u);
    const uint32_t p2 = SpriteMenuGetLayerByHash(p1, n8);
    const int32_t n9 = SpriteMenuGetPartsDefValueByHashStr(p1, g::a_014694e8, at<int32_t>(((at<int32_t>(p2 + 56) << 11 >> 22) << 2) + 21391768), 0, 0, 0, 0, 0, fr, xd);
    uint32_t n10 = 0;
    int32_t n11 = g::a_01466998;
    while (n10 < 10u)
    {
        const int32_t n12 = SpriteMenuGetPartsDefValueByHashStr(p1, g::a_014694e8, at<int32_t>(n11), 0, 0, 0, 0, 0, fr, xd);
        if (n12 == n1)
        {
            SpriteMenuSetPartsDefValueByHashStr(p1, g::a_014694e8, at<int32_t>(n11), n9, 0, 0, 0, 0, fr, xd);
            break;
        }
        n10 += 1;
        n11 += 4;
    }
    float x1{};
    const int32_t n13 = SpriteMenuSetPartsDefValueByHashStr(p1, g::a_014694e8, at<int32_t>(((at<int32_t>(p2 + 52 + 4) << 11 >> 22) << 2) + g::a_01466998), n1, 0, 0, 0, 0, fr + 80, x1);
    r_f0 = x1;
    return n13;
}

// gamecore_sub_013AD860 (0x13ad860)
int32_t gamecore_sub_013AD860(gptr<S1105> p1, int32_t n1, uint32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    tick(8);
    const int32_t n4 = SpriteMenuGetSelectLayer(p1);
    uint32_t nd{};
    float xd{};
    const int32_t n5 = slot::MakeStrHashValue(g::a_014694b8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ad8a4u);
    tick(8);
    const int32_t n6 = SpriteMenuGetLayerNoByHash(p1, n5);
    if (n4 != n6)
    {
        tick(8);
        const int32_t n7 = SpriteMenuGetSelectLayer(p1);
        const int32_t n8 = slot::MakeStrHashValue(g::a_014694d8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ad900u);
        tick(8);
        const int32_t n9 = SpriteMenuGetLayerNoByHash(p1, n8);
        if (n7 != n9)
        {
            tick(8);
            const int32_t n10 = SpriteMenuGetSelectLayer(p1);
            const int32_t n11 = slot::MakeStrHashValue(g::a_01469538, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ad958u);
            tick(8);
            const int32_t n12 = SpriteMenuGetLayerNoByHash(p1, n11);
            if (n10 != n12)
            {
                tick(8);
                const int32_t n13 = SpriteMenuGetSelectLayer(p1);
                const int32_t n14 = slot::MakeStrHashValue(g::a_01469550, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ad9b8u);
                tick(8);
                const int32_t n15 = SpriteMenuGetLayerNoByHash(p1, n14);
                if (n13 != n15)
                {
                    tick(8);
                    const int32_t n16 = SpriteMenuGetSelectLayer(p1);
                    const int32_t n17 = slot::MakeStrHashValue(g::a_014694e8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ada1cu);
                    tick(8);
                    const int32_t n18 = SpriteMenuGetLayerNoByHash(p1, n17);
                    if (n16 != n18)
                    {
                        tick(8);
                        const int32_t n19 = SpriteMenuGetSelectLayer(p1);
                        const int32_t n20 = slot::MakeStrHashValue(g::a_01469568, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ada7cu);
                        tick(8);
                        int32_t n21 = SpriteMenuGetLayerNoByHash(p1, n20);
                        if (n19 != n21)
                            return n21;
                        n21 = n2 & 3;
                        if (n21 == 0)
                            return n21;
                        const int32_t n22 = slot::MakeStrHashValue(g::a_01469568, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13adaa4u);
                        tick(8);
                        const int32_t n23 = SpriteMenuGetLayerNoByHash(p1, n22);
                        tick(8);
                        SpriteMenuSetDispFlag(p1, n23, 0);
                        const int32_t n24 = slot::MakeStrHashValue(g::a_014694e8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13adac8u);
                        tick(8);
                        const int32_t n25 = SpriteMenuGetLayerNoByHash(p1, n24);
                        tick(8);
                        SpriteMenuSetDispFlag(p1, n25, 1);
                        const int32_t n26 = slot::MakeStrHashValue(g::a_014694e8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13adaecu);
                        tick(8);
                        const int32_t n27 = SpriteMenuGetLayerNoByHash(p1, n26);
                        tick(8);
                        SpriteMenuSetLayer(p1, n27);
                        return gamecore_sub_013AD738(p1, n3, 0, 0, 0, 0, 0, 0, sp, xd);
                    }
                    return gamecore_sub_013AD208(p1, n2, n3, 0, 0, 0, 0, 0, sp);
                }
                return gamecore_sub_013ACFB0(p1, n1, n2, n3, sp);
            }
            return gamecore_sub_013ACD18(p1, n1, n2, n3, 0, 0, 0, 0, sp);
        }
        return slot::gamecore_sub_013ACB00(p1, n1, n2, 0, sp, xd, nd, 0x0u);
    }
    return gamecore_sub_013AC758(p1, n1, n2, n3, 0, 0, 0, 0, sp);
}

// gamecore_sub_013ADB50 (0x13adb50)
int32_t gamecore_sub_013ADB50(gptr<S1105> p1, uint32_t p2, uint32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{};
    uint32_t nd{}, p3{}, p4{};
    float xd{};
    n4 = n1 & 1;
    if (n4 == 0)
    {
        n4 = n1 & 0x30u;
        if (n4 == 0)
            return n4;
        tick(8);
        n5 = SpriteMenuGetSelectLayer(p1);
        n6 = slot::MakeStrHashValue(g::a_014694b8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13adba8u);
        tick(8);
        n4 = SpriteMenuGetLayerNoByHash(p1, n6);
        if (n5 != n4)
            return n4;
        if (n2 == 3)
        {
            if (g::i32_0146692c != 0)
            {
                tick(8);
                n7 = SpriteMenuGetSelectSubMenuId(p1);
                at<int32_t>(g::i32_0146692c) = n7;
            }
            tick(8);
            SpriteMenuSetSelectMenuMode(p1, 0);
            if (at<int32_t>(at<int32_t>(g::a_0146692c)) != 1)
            {
                at<float>(p2 + 20) = fin(g::f32_014657b8) - 3.0f + 1.0f;
                tick(8);
                n8 = getProgressiveMode();
                if (at<int32_t>(n8) != 0)
                {
                    tick(8);
                    n9 = getProgressiveMode();
                    at<int32_t>(n9) = 0;
                    tick(8);
                    graphFrameBufferReInitializeRequest();
                }
                g::i32_011e6f98 = 0;
                return SpriteMenuSetSelectSubMenuId(p1, 0);
            }
            at<int32_t>(p2 + 16) = at<int32_t>(p2 + 16) | 4;
            n10 = slot::MakeStrHashValue(g::a_01469538, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13adc84u);
            tick(8);
            n11 = SpriteMenuGetLayerNoByHash(p1, n10);
            tick(8);
            SpriteMenuSetLayer(p1, n11);
            n12 = slot::MakeStrHashValue(g::a_01469538, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13adca4u);
            tick(8);
            n13 = SpriteMenuGetLayerNoByHash(p1, n12);
            tick(8);
            SpriteMenuSetDispFlag(p1, n13, 1);
            return SpriteMenuSetSelectMenuId(p1, 1);
        }
        if (n2 >= 4)
        {
            if (n2 != 8)
            {
                p3 = n2 << 2;
                goto L_13add58;
            }
        }
        else if (n2 != 0)
        {
            p3 = n2 << 2;
            goto L_13add58;
        }
        p4 = at<int32_t>((n2 << 2) + 21391648);
        if (p4 != 0)
            at<int32_t>(p4) = n3;
        return gamecore_sub_013AC588(fr + 48, xd);
L_13add58:;
        if (at<int32_t>(p3 + 21391648) == 0)
            return p3;
        tick(8);
        n4 = SpriteMenuGetSelectSubMenuId(p1);
        at<int32_t>(at<int32_t>(p3 + 21391648)) = n4;
    }
    return n4;
}

// gamecore_sub_013AE1E8 (0x13ae1e8)
int32_t gamecore_sub_013AE1E8(gptr<S1105> p1, int32_t n1, gptr<S7900> p2, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    int32_t n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{};
    uint32_t nd{};
    float xd{};
    n7 = p2->i32_000c;
    if (n7 == 2)
    {
        slot::gamecore_sub_013ADDA0(p1, n1, p2, fr, xd, nd, 0x13ae378u);
        n8 = 0;
    }
    else if (n7 >= 3)
    {
        if (n7 != 3)
            return 0;
        tick(8);
        n9 = SpriteMenuIsFadeCheckSelectLayer(p1, xd);
        if (n9 != 0)
        {
            n8 = 0;
            goto L_13ae39c;
        }
        p2->i32_000c = 0;
        n8 = 1;
    }
    else
    {
        if (n7 != 1)
            return 0;
        n10 = slot::MakeStrHashValue(g::a_014694b8, p2, n2, n3, n4, n5, n6, fr, xd, nd, 0x13ae274u);
        tick(8);
        n11 = SpriteMenuGetLayerNoByHash(p1, n10);
        tick(8);
        SpriteSubMenuSetPadEventCallback(p1, n11, g::a_013adb50);
        tick(8);
        SpriteMenuSetLayerPriorityAllLayer(p1, 4);
        n12 = slot::MakeStrHashValue(g::a_014694c8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ae2acu);
        tick(8);
        n13 = SpriteMenuGetLayerNoByHash(p1, n12);
        tick(8);
        SpriteMenuSetLayerPriority(p1, n13, 3);
        tick(8);
        SpriteMenuSetSliderValueByHashStr(p1, g::a_014694b8, g::a_01469580, at<int32_t>(g::i32_01466920), 0, 0, 0, 0, fr);
        tick(8);
        SpriteMenuSetSliderValueByHashStr(p1, g::a_014694b8, g::a_014695a0, at<int32_t>(g::i32_01466940), 0, 0, 0, 0, fr);
        n14 = slot::MakeStrHashValue(g::a_014694c8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ae308u);
        tick(8);
        n15 = SpriteMenuGetLayerNoByHash(p1, n14);
        tick(8);
        SpriteMenuSetDispFlag(p1, n15, 1);
        n16 = slot::MakeStrHashValue(g::a_014694b8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ae32cu);
        tick(8);
        n17 = SpriteMenuGetLayerNoByHash(p1, n16);
        tick(8);
        SpriteMenuSetDispFlag(p1, n17, 1);
        n18 = slot::MakeStrHashValue(g::a_014694b8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ae350u);
        tick(8);
        n19 = SpriteMenuGetLayerNoByHash(p1, n18);
        tick(8);
        SpriteMenuSetLayer(p1, n19);
        p2->i32_000c = 2;
        n8 = 0;
    }
L_13ae39c:;
    return n8;
}

// gamecore_sub_013AE538 (0x13ae538)
int32_t gamecore_sub_013AE538()
{
    return _optionWorkChk(1);
}

// gamecore_sub_013AE550 (0x13ae550)
int32_t gamecore_sub_013AE550()
{
    return _optionWorkChk(4);
}

// gamecore_sub_013AE568 (0x13ae568)
int32_t gamecore_sub_013AE568()
{
    return _optionWorkChk(5);
}

// gamecore_sub_013AE580 (0x13ae580)
int32_t gamecore_sub_013AE580()
{
    return _optionWorkChk(2);
}

// gamecore_sub_013AE598 (0x13ae598)
int32_t gamecore_sub_013AE598()
{
    return _optionWorkChk(6);
}

// gamecore_sub_013AE5B0 (0x13ae5b0)
int32_t gamecore_sub_013AE5B0()
{
    return _optionWorkChk(17);
}

// gamecore_sub_013AE5C8 (0x13ae5c8)
int32_t gamecore_sub_013AE5C8()
{
    return _optionWorkChk(22);
}

// gamecore_sub_013AE5E0 (0x13ae5e0)
int32_t gamecore_sub_013AE5E0()
{
    return _optionWorkChk(21);
}

// gamecore_sub_013AE5F8 (0x13ae5f8)
int32_t gamecore_sub_013AE5F8()
{
    return _optionWorkChk(19);
}

// gamecore_sub_013AE610 (0x13ae610)
int32_t gamecore_sub_013AE610()
{
    return _optionWorkChk(18);
}

// gamecore_sub_013AE628 (0x13ae628)
int32_t gamecore_sub_013AE628()
{
    return _optionWorkChk(20);
}

// gamecore_sub_013AE640 (0x13ae640)
int32_t gamecore_sub_013AE640(int32_t n1)
{
    _optionWorkSet(1, n1);
    const int32_t n2 = getBrightness();
    at<int32_t>(n2) = n1;
    return n2;
}

// gamecore_sub_013AE678 (0x13ae678)
int32_t gamecore_sub_013AE678(int32_t n1)
{
    _optionWorkSet(4, n1);
    const int32_t n2 = getScreenOffsetX();
    at<int32_t>(n2) = n1;
    return n2;
}

// gamecore_sub_013AE6B0 (0x13ae6b0)
int32_t gamecore_sub_013AE6B0(int32_t n1)
{
    _optionWorkSet(5, n1);
    const int32_t n2 = getScreenOffsetY();
    at<int32_t>(n2) = n1;
    return n2;
}

// gamecore_sub_013AE6E8 (0x13ae6e8)
int32_t gamecore_sub_013AE6E8(int32_t n1, uint32_t sp)
{
    _optionWorkSet(2, n1);
    return setAspect(sp);
}

// gamecore_sub_013AE718 (0x13ae718)
int32_t gamecore_sub_013AE718(int32_t n1, uint32_t sp)
{
    _optionWorkSet(6, n1);
    return setAspect(sp);
}

// gamecore_sub_013AE748 (0x13ae748)
void gamecore_sub_013AE748(int32_t n1)
{
    _optionWorkSet(17, n1);
}

// gamecore_sub_013AE768 (0x13ae768)
int32_t gamecore_sub_013AE768(int32_t n1)
{
    _optionWorkSet(22, n1);
    const int32_t n2 = getSightOnRevCntrlLR();
    at<int32_t>(n2) = n1;
    return n2;
}

// gamecore_sub_013AE7A0 (0x13ae7a0)
int32_t gamecore_sub_013AE7A0(int32_t n1)
{
    _optionWorkSet(21, n1);
    const int32_t n2 = getSightOnRevCntrlUD();
    at<int32_t>(n2) = n1;
    return n2;
}

// gamecore_sub_013AE7D8 (0x13ae7d8)
int32_t gamecore_sub_013AE7D8(int32_t n1)
{
    _optionWorkSet(19, n1);
    const int32_t n2 = getFreeModeRevControlLR();
    at<int32_t>(n2) = n1;
    return n2;
}

// gamecore_sub_013AE810 (0x13ae810)
int32_t gamecore_sub_013AE810(int32_t n1)
{
    _optionWorkSet(18, n1);
    const int32_t n2 = getFreeModeRevControlUD();
    at<int32_t>(n2) = n1;
    return n2;
}

// gamecore_sub_013AE848 (0x13ae848)
int32_t gamecore_sub_013AE848(int32_t n1)
{
    _optionWorkSet(20, n1);
    const int32_t n2 = getFreeModeRevAngleVelRatio();
    at<int32_t>(n2) = n1;
    return n2;
}

// gamecore_sub_013AE880 (0x13ae880)
int32_t gamecore_sub_013AE880()
{
    return _optionWorkChk(3);
}

// gamecore_sub_013AE898 (0x13ae898)
int32_t gamecore_sub_013AE898(int32_t n1, uint32_t sp)
{
    tick(8);
    _optionWorkSet(3, n1);
    uint32_t nd{};
    float xd{};
    return slot::setSoundMode(n1, sp, xd, nd, 0x0u);
}

// OptionMenuStart (0x13ae8c8)
int32_t OptionMenuStart(int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp, float &r_f0)
{
    float x1{};
    const int32_t n5 = _SCRStartSpriteMenuAnim(at<int32_t>(linked<0x13ae8ccu, 0x13ae8d8u>()), 0, 0, n1, 0, n2, n3, n4, sp, x1);
    r_f0 = x1;
    return n5;
}

// gamecore_sub_013AE8F8 (0x13ae8f8)
int32_t gamecore_sub_013AE8F8(gptr<S1105> p1, gptr<S4912> p2, uint32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t p3{}, nd{}, p4{};
    int32_t n3{}, n4{}, n5{}, n6{}, n7{}, n11{}, n12{}, n10{}, n13{}, n14{}, n9{}, n8{}, n15{}, n16{}, n28{}, n29{}, n30{}, n31{}, n32{}, n33{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{}, n24{}, n25{}, n26{}, n27{};
    float xd{};
    bool b1{};
    tick(8);
    p3 = GetSpriteMenuClass(p1);
    if ((n1 & 1) == 0)
    {
        if ((n1 & 0x202u) == 0)
            n3 = linkhi<0x13aec00u>();
        else
        {
            slot::sePlaySystemSound(at<int32_t>(linked<0x13aec00u, 0x13aec08u>()), 0, fr, xd, nd, 0x13aec0cu);
            n4 = slot::getGameClearCnt(xd, nd, 0x13aec14u);
            if (n4 > 0)
            {
                tick(8);
                n5 = GetNumOmakeItem(fr);
                if (n5 > 0)
                {
                    n6 = slot::MakeStrHashValue(g::a_014695d0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13aec38u);
                    tick(8);
                    n7 = SpriteMenuGetLayerNoByHash(p1, n6);
                    goto L_13aec68;
                }
            }
            n14 = slot::MakeStrHashValue(g::a_014695e8, n8, n9, n10, n11, n12, n13, fr, xd, nd, 0x13aec58u);
            tick(8);
            n7 = SpriteMenuGetLayerNoByHash(p1, n14);
L_13aec68:;
            tick(8);
            SpriteMenuSetDispFlag(p1, n7, 0);
            p4 = p2->i32_0010;
            p2->i32_0000 = 7;
            at<int32_t>(p4) = 0;
            n3 = 7;
        }
    }
    else
    {
        n15 = slot::MakeStrHashValue(g::a_014695e8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ae944u);
        tick(8);
        n16 = SpriteMenuGetLayerNoByHash(p1, n15);
        if (at<int32_t>(p3 + 12) == n16)
        {
            if (n2 == 0)
            {
                n28 = slot::MakeStrHashValue(g::a_014695e8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ae980u);
                tick(8);
                n29 = SpriteMenuGetLayerNoByHash(p1, n28);
                tick(8);
                SpriteMenuSetDispFlag(p1, n29, 0);
                p2->i32_0000 = 3;
                p2->p_0008 = 0;
                return OptionMenuStart((uint32_t)p2 + 8, (uint32_t)p2 + 12, 0, 0, sp, xd);
            }
            if (n2 == 2)
            {
                p2->i32_0000 = 4;
                n30 = slot::MakeStrHashValue(g::a_01469600, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ae9e8u);
                tick(8);
                n31 = SpriteMenuGetLayerNoByHash(p1, n30);
                tick(8);
                SpriteMenuSetDispFlag(p1, n31, 1);
                n32 = slot::MakeStrHashValue(g::a_01469600, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13aea0cu);
                tick(8);
                n33 = SpriteMenuGetLayerNoByHash(p1, n32);
                tick(8);
                SpriteMenuSetLayer(p1, n33);
                return SpriteMenuSetSelectMenuId(p1, 1);
            }
            return 2;
        }
        n17 = slot::MakeStrHashValue(g::a_014695d0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13aea5cu);
        tick(8);
        n3 = SpriteMenuGetLayerNoByHash(p1, n17);
        if (at<int32_t>(p3 + 12) == n3)
        {
            b1 = n2 < 2;
            if (n2 == 1)
            {
                n18 = slot::MakeStrHashValue(g::a_01469610, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13aeb10u);
                tick(8);
                n19 = SpriteMenuGetLayerNoByHash(p1, n18);
                tick(8);
                SpriteMenuSetDispFlag(p1, n19, 1);
                n20 = slot::MakeStrHashValue(g::a_01469610, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13aeb34u);
                tick(8);
                n21 = SpriteMenuGetLayerNoByHash(p1, n20);
                tick(8);
                SpriteMenuSetLayer(p1, n21);
                p2->i32_0000 = 5;
                return SetItemMenuDisp(p1, 0, 0, 0, 0, 0, 0, sp);
            }
            if (!b1)
            {
                if (n2 == 2)
                {
                    p2->i32_0000 = 4;
                    n22 = slot::MakeStrHashValue(g::a_01469600, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13aeb90u);
                    tick(8);
                    n23 = SpriteMenuGetLayerNoByHash(p1, n22);
                    tick(8);
                    SpriteMenuSetDispFlag(p1, n23, 1);
                    n24 = slot::MakeStrHashValue(g::a_01469600, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13aebb4u);
                    tick(8);
                    n25 = SpriteMenuGetLayerNoByHash(p1, n24);
                    tick(8);
                    SpriteMenuSetLayer(p1, n25);
                    return SpriteMenuSetSelectMenuId(p1, 1);
                }
                return 2;
            }
            if (n2 == 0)
            {
                n26 = slot::MakeStrHashValue(g::a_014695d0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13aeab0u);
                tick(8);
                n27 = SpriteMenuGetLayerNoByHash(p1, n26);
                tick(8);
                SpriteMenuSetDispFlag(p1, n27, 0);
                p2->i32_0000 = 3;
                p2->p_0008 = 0;
                return OptionMenuStart((uint32_t)p2 + 8, (uint32_t)p2 + 12, 0, 0, sp, xd);
            }
            return (int32_t)(b1);
        }
    }
    return n3;
}

// gamecore_sub_013AEEE8 (0x13aeee8)
int32_t gamecore_sub_013AEEE8(int32_t n1, gptr<S7902> p1, uint32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    int32_t n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n16{}, n17{}, n19{}, n20{}, n18{}, n21{}, n15{}, n22{}, n23{}, n24{}, n25{}, n30{}, n26{}, n27{}, n29{}, n31{}, n32{}, n28{};
    uint32_t nd{};
    float xd{};
    if ((n2 & 1) == 0)
    {
        n8 = n2 & 2;
        if (n8 == 0)
            return n8;
        n9 = slot::MakeStrHashValue(g::a_01469610, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x13aef38u);
        n10 = SpriteMenuGetLayerNoByHash(n1, n9);
        SpriteMenuSetDispFlag(n1, n10, 0);
        n11 = slot::getGameClearCnt(xd, nd, 0x13aef5cu);
        if (n11 > 0)
        {
            n12 = GetNumOmakeItem(fr);
            if (n12 > 0)
            {
                n13 = slot::MakeStrHashValue(g::a_014695d0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13aef80u);
                n14 = SpriteMenuGetLayerNoByHash(n1, n13);
                goto L_13aefb0;
            }
        }
        n21 = slot::MakeStrHashValue(g::a_014695e8, n15, n16, n17, n18, n19, n20, fr, xd, nd, 0x13aefa0u);
        n14 = SpriteMenuGetLayerNoByHash(n1, n21);
L_13aefb0:;
        SpriteMenuSetDispFlag(n1, n14, 1);
        n22 = slot::getGameClearCnt(xd, nd, 0x13aefc4u);
        if (n22 > 0)
        {
            n23 = GetNumOmakeItem(fr);
            if (n23 > 0)
            {
                n24 = slot::MakeStrHashValue(g::a_014695d0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13aefe8u);
                n25 = SpriteMenuGetLayerNoByHash(n1, n24);
                goto L_13af018;
            }
        }
        n32 = slot::MakeStrHashValue(g::a_014695e8, n26, n27, n28, n29, n30, n31, fr, xd, nd, 0x13af008u);
        n25 = SpriteMenuGetLayerNoByHash(n1, n32);
L_13af018:;
        SpriteMenuSetLayer(n1, n25);
        p1->i32_0000 = 2;
        return 2;
    }
    return SelectOmakeItem(n1, n3, n3, n4, n5, n6, n7, sp);
}

// gamecore_sub_013AF040 (0x13af040)
int32_t gamecore_sub_013AF040(gptr<S1105> p1, gptr<S6969> p2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n11{}, n12{}, n10{}, n13{}, n14{}, n9{}, n8{}, n15{}, n16{}, n17{}, n18{}, n24{}, n22{}, n19{}, n20{}, n25{}, n23{}, n21{}, n26{}, n27{}, n28{}, n29{}, n30{}, n34{}, n31{}, n32{}, n35{}, n36{}, n33{}, n37{}, n38{};
    uint32_t nd{};
    float xd{};
    gptr<S9964> p3{};
    n1 = p2->i32_0000;
    if ((uint32_t)(n1 - 1) >= 7u)
        n2 = 0;
    else
    {
        switch (n1 - 1)
        {
        case 0:
        {
            goto L_13af1e0;
        }
        case 1: case 3: case 4:
        {
            n2 = 0;
            goto L_13af220;
        }
        case 2:
        {
            if (p2->i32_000c == 0)
            {
                n3 = p2->i32_0008;
                if (n3 == 0)
                    return 0;
                n4 = slot::getGameClearCnt(xd, nd, 0x13af120u);
                if (n4 > 0)
                {
                    n5 = GetNumOmakeItem(fr);
                    if (n5 > 0)
                    {
                        n6 = slot::MakeStrHashValue(g::a_014695d0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13af144u);
                        n7 = SpriteMenuGetLayerNoByHash(p1, n6);
                        goto L_13af170;
                    }
                }
                n14 = slot::MakeStrHashValue(g::a_014695e8, n8, n9, n10, n11, n12, n13, fr, xd, nd, 0x13af160u);
                n7 = SpriteMenuGetLayerNoByHash(p1, n14);
L_13af170:;
                SpriteMenuSetDispFlag(p1, n7, 1);
                n15 = slot::getGameClearCnt(xd, nd, 0x13af184u);
                if (n15 > 0)
                {
                    n16 = GetNumOmakeItem(fr);
                    if (n16 > 0)
                    {
                        n17 = slot::MakeStrHashValue(g::a_014695d0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13af1a8u);
                        n18 = SpriteMenuGetLayerNoByHash(p1, n17);
                        goto L_13af1d8;
                    }
                }
                n25 = slot::MakeStrHashValue(g::a_014695e8, n19, n20, n21, n22, n23, n24, fr, xd, nd, 0x13af1c8u);
                n18 = SpriteMenuGetLayerNoByHash(p1, n25);
L_13af1d8:;
                SpriteMenuSetLayer(p1, n18);
                goto L_13af1e0;
            }
            n26 = slot::getGameClearCnt(xd, nd, 0x13af09cu);
            if (n26 > 0)
            {
                n27 = GetNumOmakeItem(fr);
                if (n27 > 0)
                {
                    n28 = slot::MakeStrHashValue(g::a_014695d0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13af0c0u);
                    n29 = SpriteMenuGetLayerNoByHash(p1, n28);
                    goto L_13af0f0;
                }
            }
            n36 = slot::MakeStrHashValue(g::a_014695e8, n30, n31, n32, n33, n34, n35, fr, xd, nd, 0x13af0e0u);
            n29 = SpriteMenuGetLayerNoByHash(p1, n36);
L_13af0f0:;
            SpriteMenuSetDispFlag(p1, n29, 0);
            p3 = p2->p_0010;
            p2->i32_0000 = 7;
            p3->i32_0000 = 0;
            n2 = 0;
            goto L_13af220;
        }
        case 5:
        {
            n37 = fadeChkStat(2);
            if (n37 == 0)
                return 0;
            p2->i32_0000 = 0;
            goto L_13af21c;
        }
        case 6:
        {
            n38 = SpriteMenuIsFadeCheckSelectLayer(p1, xd);
            if (n38 != 0)
                return 0;
            p2->i32_0000 = 0;
            goto L_13af21c;
        }
        default: __builtin_unreachable();
        }
L_13af21c:;
        n2 = 1;
        goto L_13af220;
L_13af1e0:;
        p2->i32_0000 = 2;
        n2 = 0;
    }
L_13af220:;
    return n2;
}

// gamecore_sub_013AF3F8 (0x13af3f8)
int32_t gamecore_sub_013AF3F8(int32_t n1, gptr<S7902> p1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n7 = p1->i32_0000;
    const bool b1 = n7 < 5;
    const int32_t n8 = (int32_t)(b1);
    if (n7 == 4)
    {
        uint32_t nd{};
        float xd{};
        return slot::gamecore_sub_013AECA8(n1, p1, n2, n3, n8, n4, n5, n6, sp, xd, nd, 0x0u);
    }
    if (!b1)
    {
        if (n7 == 5)
        {
            tick(8);
            const int32_t n9 = gamecore_sub_013AEEE8(n1, p1, n2, n3, n8, n4, n5, n6, fr);
            return n9;
        }
        return 5;
    }
    if (n7 == 2)
        return gamecore_sub_013AE8F8(n1, p1, n2, n3, sp);
    return 2;
}

// PauseMenuStart (0x13af470)
void PauseMenuStart(int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    float xd{};
    _SCRStartSpriteMenuAnim(at<int32_t>(linked<0x13af474u, 0x13af480u>()), 0, 0, n1, 0, n2, n3, n4, sp, xd);
}

// gamecore_sub_013AFB38 (0x13afb38)
void gamecore_sub_013AFB38(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{}, p2{}, n4{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{};
    int32_t n1{}, n2{}, n3{}, n5{}, n6{}, n7{};
    gptr<S9965> p3{};
    n1 = slot::isysGetThisSubThread(xd, nd, 0x13afb5cu);
    GAMEUTIL_get_1p_left_analog_input(fr, fr + 4, fr);
    p2 = slot::GetCharacterClass(n1, xd, nd, 0x13afb74u);
    x1 = at<float>(fr);
    if (at<int32_t>(linked<0x13afb40u, 0x13afb58u>()) != at<int32_t>(p2 + 1872))
    {
        x2 = at<float>(fr + 4);
        p1->f32_015c = x1;
        p1->f32_0160 = x2;
        p1->i32_0154 = 0;
        p1->i32_0158 = 0;
        return;
    }
    x3 = at<float>(fr);
    x4 = at<float>(fr + 4);
    if (fin(p1->f32_015c) * fin(x3) <= 0.0f)
    {
        if (0.7f >= fin(fabs_(x3)))
        {
            x5 = p1->f32_0160;
            goto L_13afbd8;
        }
        n2 = p1->i32_0154;
        x4 = at<float>(fr + 4);
        p1->f32_015c = x3;
        p1->i32_0154 = n2 + 1;
        p1->f32_0160 = x4;
    }
    x5 = p1->f32_0160;
L_13afbd8:;
    if (fin(x5) * fin(x4) <= 0.0f)
    {
        if (0.7f >= fin(fabs_(x4)))
            goto L_13afc24;
        n3 = p1->i32_0154;
        p1->f32_015c = x3;
        p1->f32_0160 = x4;
        p1->i32_0154 = n3 + 1;
    }
L_13afc24:;
    n4 = g::i32_0118d688;
    if ((n4 & 0x40u) == 0)
        n5 = n4 & 0x10u;
    else
    {
        p1->i32_0154 = p1->i32_0154 + 1;
        n4 = g::i32_0118d688;
        n5 = n4 & 0x10u;
    }
    if (n5 == 0)
        n6 = n4 & 0x80u;
    else
    {
        p1->i32_0154 = p1->i32_0154 + 1;
        n4 = g::i32_0118d688;
        n6 = n4 & 0x80u;
    }
    if (n6 == 0)
        n7 = n4 & 0x20u;
    else
    {
        p1->i32_0154 = p1->i32_0154 + 1;
        n7 = g::i32_0118d688 & 0x20u;
    }
    if (n7 != 0)
        p1->i32_0154 = p1->i32_0154 + 1;
    x6 = p1->f32_0154;
    p3 = p1->p_0184;
    x7 = fin(p1->f32_0158) + fin(g::f32_014657d0);
    p1->f32_0158 = x7;
    if (fin(p3->f32_0048) < x7 + (float)asint(x6) * fin(p3->f32_0044))
        return;
    slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x13afcd0u, 0x13afcd8u>()) + 4), fr, xd, nd, 0x13afce4u);
}

// gamecore_sub_013AFFB0 (0x13affb0)
void gamecore_sub_013AFFB0(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{}, p2{}, p3{}, n7{}, n8{};
    float xd{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{};
    n1 = slot::isysGetThisSubThread(xd, nd, 0x13affd0u);
    p2 = slot::GetAnimationClass(n1, fr, xd, nd, 0x13affdcu);
    n2 = linked<0x13affe0u, 0x13affe4u>();
    tick(8);
    n3 = chkMotionList(at<int32_t>(p2), n2);
    if (n3 == 0)
    {
        p1->p_0080 = 0;
        p3 = slot::GetCharacterClass(n1, xd, nd, 0x13b00e8u);
        if (at<int8_t>(p3 + 864) == 0)
            return;
        tick(8);
        n4 = chkMotionList(at<int32_t>(p2 + 4), n2);
        if (n4 == 0)
            return;
        tick(8);
        n5 = chkMotionList(at<int32_t>(p2), n2);
        if (n5 != 0)
            return;
        n6 = p1->p_0070;
        p1->p_0070 = p1->i32_007c;
        gamecore_sub_013B4720(n1, n6, sp);
        return;
    }
    if (p1->p_0080 != 0)
        return;
    n7 = g::i32_0118d688;
    if ((n7 & 1 << (g::i32_01465968 & 0x1fu)) == 0)
    {
        if ((n7 & 1 << (g::i32_01465964 & 0x1fu)) == 0)
        {
            n8 = linkhi<0x13b0070u>();
            n9 = 0;
            goto L_13b00a4;
        }
        tick(8);
        n10 = is_doing_nico_sight_on((uint32_t)p1 + 400);
        if (n10 != 1)
            n11 = p1->i32_007c;
        else
        {
            tick(8);
            end_nico_sight_on((uint32_t)p1 + 400);
            n11 = p1->i32_007c;
        }
        tick(8);
        n12 = selectWeaponBefore(n11, 0, 0, 0, 0, 0, 0, fr);
        p1->i32_007c = n12;
    }
    else
    {
        tick(8);
        n13 = is_doing_nico_sight_on((uint32_t)p1 + 400);
        if (n13 != 1)
            n14 = p1->i32_007c;
        else
        {
            tick(8);
            end_nico_sight_on((uint32_t)p1 + 400);
            n14 = p1->i32_007c;
        }
        tick(8);
        n15 = selectWeaponNext(n14, 0, 0, 0, 0, 0, 0, fr);
        p1->i32_007c = n15;
    }
    n8 = linkhi<0x13b00a0u>();
    n9 = 1;
L_13b00a4:;
    slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(n8 + linklo<0x13b00a8u>()) + 4), fr, xd, nd, 0x13b00b4u);
    if (n9 == 0)
        return;
    slot::sePlaySystemSound(at<int32_t>(linked<0x13b00b8u, 0x13b00c0u>()), slot::reg(11), fr + 48, xd, nd, 0x0u);
}

// gamecore_sub_013B04C8 (0x13b04c8)
int32_t gamecore_sub_013B04C8(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    slot::isysGetThisSubThread(xd, nd, 0x13b04dcu);
    tick(8);
    int32_t n1 = _omakeSelectFlagChk(7);
    const gptr<S9993> p2 = p1->p_0060;
    if (n1 == 0)
    {
        gptr<S3258> p3{};
        if (p2 == 0)
            p3 = p1->p_0064;
        else if (p1->u8_0074 != 0)
        {
            tick(8);
            n1 = SetScriptAnimationObjAccessSwitch(p2, 1, 0, 0, 0, 0, 0, fr);
            p3 = p1->p_0064;
        }
        else
        {
            n1 = p1->p_0068;
            if (n1 != 0)
                p3 = p1->p_0064;
            else
            {
                tick(8);
                n1 = SetScriptAnimationObjAccessSwitch(p2, 1, 0, 0, 0, 0, 0, fr);
                p3 = p1->p_0064;
            }
        }
        if (p3 == 0)
            return n1;
        if (p1->u8_0075 != 0)
            return SetScriptAnimationObjAccessSwitch(p3, 1, 0, 0, 0, 0, 0, fr + 16);
        n1 = p1->p_006c;
        if (n1 != 0)
            return n1;
        return SetScriptAnimationObjAccessSwitch(p3, 1, 0, 0, 0, 0, 0, fr + 16);
    }
    gptr<S3258> p4{};
    if (p2 == 0)
        p4 = p1->p_0064;
    else if (p1->u8_0074 != 0)
    {
        tick(8);
        n1 = SetScriptAnimationObjAccessSwitch(p2, 0, 0, 0, 0, 0, 0, fr);
        p4 = p1->p_0064;
    }
    else
    {
        n1 = p1->p_0068;
        if (n1 != 0)
            p4 = p1->p_0064;
        else
        {
            tick(8);
            n1 = SetScriptAnimationObjAccessSwitch(p2, 0, 0, 0, 0, 0, 0, fr);
            p4 = p1->p_0064;
        }
    }
    if (p4 == 0)
        return n1;
    if (p1->u8_0075 != 0)
        return SetScriptAnimationObjAccessSwitch(p4, 0, 0, 0, 0, 0, 0, fr + 16);
    n1 = p1->p_006c;
    if (n1 != 0)
        return n1;
    return SetScriptAnimationObjAccessSwitch(p4, 0, 0, 0, 0, 0, 0, fr + 16);
}

// gamecore_sub_013B0600 (0x13b0600)
void gamecore_sub_013B0600(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 176;
    uint32_t nd{}, p2{};
    float xd{}, x1{}, x2{}, x4{}, x3{}, x9{}, x7{}, x5{}, x10{}, x8{}, x6{};
    int32_t n1{}, n2{}, n3{}, n4{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n6{}, n10{}, n7{}, n5{}, n8{}, n9{};
    q128 q1{}, q2{};
    uint64_t w1{}, w2{};
    n1 = slot::isysGetThisSubThread(xd, nd, 0x13b0624u);
    if (p1->u8_0095 == 0)
        x1 = p1->f32_0088;
    else if (p1->p_0090 == 0)
        x1 = p1->f32_0088;
    else
    {
        p1->i8_0094 = 0;
        p1->p_0088 = 0;
        p1->i8_0095 = 0;
        p1->i32_008c = 0;
        x1 = p1->f32_0088;
    }
    x2 = fin(x1);
    if (0.0f >= x2)
        n2 = p1->u8_0094;
    else
    {
        p1->f32_0088 = x2 + fin(g::f32_014657d0);
        n2 = p1->u8_0094;
    }
    if (n2 != 0)
        n3 = p1->u8_0095;
    else
    {
        if (0.0f < fin(p1->f32_0088) && (uint32_t)p1->p_0070 == 9)
        {
            tick(8);
            n4 = _SCRSetupLWSWithTargetNodeParent(at<int32_t>(linked<0x13b069cu, 0x13b06acu>()), n1, at<int32_t>(linked<0x13b0698u, 0x13b06a0u>()), fr, xd);
            p1->i32_008c = n4;
            tick(8);
            _SCRStartLWS(n4, -1, 5, 0, fr);
            p1->i8_0094 = 1;
            n2 = 1;
        }
        if (n2 == 0)
            return;
        n3 = p1->u8_0095;
    }
    if (n3 != 0)
        n11 = p1->i32_008c;
    else
    {
        if (!(fin(p1->f32_0084) - fin(p1->p_0184->f32_0070) <= fin(p1->f32_0088)))
        {
            tick(8);
            n12 = GAMEUTIL_is_swimming_now(n1);
            if (n12 == 0)
            {
                n13 = p1->i32_0150;
                if (n13 != 0)
                {
                    p2 = slot::GetLayoutClass(n13, fr, xd, nd, 0x13b0760u);
                    at<q128>(fr + 80) = at<q128>(at<int32_t>(p2 + 308));
                    q1 = at<q128>(fr + 80);
                    w1 = q1.lo;
                    w2 = q1.hi;
                }
                else
                {
                    n14 = fr + 80;
                    slot::GetMotionNodeQuaternionPos(fr + 112, n14, n1, at<int32_t>(at<int32_t>(linked<0x13b072cu, 0x13b0734u>()) + 8), 1, fr, xd, nd, 0x13b0750u);
                    q2 = at<q128>(fr + 80);
                    w1 = q2.lo;
                    w2 = q2.hi;
                }
                at<q128>(fr + 96) = q128{w1, w2};
                at<float>(fr + 100) = fin(at<float>(fr + 100)) + 2e+01f;
                n15 = slot::CheckUnderVariableXZSurface(fr, fr + 96, n14, g::a_01465880, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13b07a4u);
                if (n15 == 0)
                {
                    n11 = p1->i32_008c;
                    goto L_13b07b8;
                }
                tick(8);
                torchExtinguished(n1, fr);
                n11 = p1->i32_008c;
                goto L_13b07b8;
            }
        }
        tick(8);
        torchExtinguished(n1, fr);
        n11 = p1->i32_008c;
    }
L_13b07b8:;
    if (n11 == 0)
        return;
    n16 = p1->i32_0150;
    if (n16 == 0)
    {
        if ((uint32_t)p1->p_0070 == 9)
        {
            n17 = fr + 64;
            slot::SetGeometryPointerNodePosState(n17, n1, at<int32_t>(at<int32_t>(linked<0x13b0848u, 0x13b0850u>()) + 8), g::a_001e0f40, g::a_001e0fd0, xd, nd, 0x13b087cu);
            tick(8);
            SCRSetLWSGeometry(p1->i32_008c, n17, g::a_001e0fd0, g::a_001e0f40, fr, xd);
        }
        else
        {
            n18 = p1->i32_008c;
            p1->i8_0094 = 0;
            p1->p_0088 = 0;
            p1->i32_0084 = 0;
            p1->i8_0095 = 0;
            if (n18 != 0)
            {
                slot::isysRequestDeleteObj(n18, n16, n5, n6, n7, n8, n9, n10, x3, x4, x5, x6, x7, x8, x9, x10, fr, xd, nd, 0x13b0838u);
                p1->i32_008c = 0;
            }
            at<int32_t>((uint32_t)p1 + 132 + 12) = 0;
        }
        return;
    }
    slot::SetGeometryPointerNodePosState(fr, n16, 0, g::a_001e0f40, g::a_001e0fd0, xd, nd, 0x13b07ecu);
    tick(8);
    SCRSetLWSGeometry(p1->i32_008c, fr, g::a_001e0fd0, g::a_001e0f40, fr, xd);
}

// gamecore_sub_013B08B0 (0x13b08b0)
void gamecore_sub_013B08B0(int32_t n1, gptr<S7908> p1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    float xd{};
    int32_t n2{}, n3{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{};
    uint32_t nd{}, n4{}, n5{};
    uint64_t w1{}, w2{};
    if (p1->i32_0170 == 0)
        p1->u64_0178 = 0ull;
    else
        p1->i32_0170 = 0;
    tick(8);
    n2 = _SCRGetCollisionTwoBoneRay((uint32_t)p1 + 160, at<int32_t>(at<int32_t>(linked<0x13b08f4u, 0x13b08fcu>()) + 8), at<int32_t>(at<int32_t>(linked<0x13b08f8u, 0x13b0904u>()) + 8), g::a_01465880, n1, g::a_013b5ab0, 0, fr, xd);
    if (n2 == 0)
        return;
    w1 = slot::GetGeometryPointerCharColAttr((uint32_t)p1 + 160, fr, xd, nd, 0x13b093cu);
    if ((w1 & 8ull) != 0ull)
        n3 = at<int32_t>((uint32_t)p1 + 160 + 64);
    else
    {
        w2 = w1 & 0x7c00ull;
        if (w2 != 0x2000ull)
        {
            if (w2 == 0x3800ull)
            {
                n3 = at<int32_t>((uint32_t)p1 + 160 + 64);
                goto L_13b0984;
            }
            if ((w1 & 0x3f800000000000ull) != 0x24000000000000ull)
            {
                if ((w1 & 0xf80000008ull) != 0x700000000ull)
                    n4 = linkhi<0x13b0aa4u>();
                else
                {
                    slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x13b0aa8u, 0x13b0ab0u>()) + 4), fr, xd, nd, 0x13b0abcu);
                    n4 = linkhi<0x13b0abcu>();
                }
                slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(n4 + linklo<0x13b0ac4u>()) + 4), fr + 64, xd, nd, 0x0u);
                return;
            }
        }
        n3 = at<int32_t>((uint32_t)p1 + 160 + 64);
    }
L_13b0984:;
    if (n3 != 1)
        n5 = linkhi<0x13b098cu>();
    else
    {
        n6 = slot::GetGeometryPointerObject((uint32_t)p1 + 160, xd, nd, 0x13b0998u);
        tick(8);
        n7 = getSelectWeapon();
        tick(8);
        SendCharaAttackMsg(n1, n6, (uint32_t)p1 + 160, 0, (float)n7, fr, xd);
        at<int32_t>((uint32_t)p1 + 160 + 64) = 0;
        n5 = linkhi<0x13b09c0u>();
    }
    slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(n5 + linklo<0x13b09c8u>()) + 4), fr, xd, nd, 0x13b09d4u);
    n8 = slot::GetGeometryPointerObject((uint32_t)p1 + 160, xd, nd, 0x13b09dcu);
    n9 = slot::SCRGetFirstObj(g::a_01465908, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13b09ecu);
    if (n8 != n9)
        return;
    tick(8);
    n10 = SCRGetBossPartsDamageFromColAttr((uint32_t)w1, n8, fr);
    tick(8);
    n11 = SCRGetBackStageBossPartsDamageFromColAttr((uint32_t)w1, n8, fr);
    if (n10 != 0)
    {
        tick(8);
        n12 = SCRGetBossWork(n8, fr);
        tick(8);
        n13 = z2c::IsBossDeathNextAttack(n8, n12, n10, n11, 0, fr);
        if (n13 != 0)
        {
            slot::CopyGeometryPointer((uint32_t)p1 + 240, (uint32_t)p1 + 160, xd, nd, 0x13b0a48u);
            slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x13b0a48u, 0x13b0a4cu>()) + 4), fr + 64, xd, nd, 0x0u);
            return;
        }
    }
}

// gamecore_sub_013B2A88 (0x13b2a88)
int32_t gamecore_sub_013B2A88(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b2aa4u);
    const int32_t n2 = at<int32_t>(p1 + 100);
    int32_t n3{};
    if (n2 == 0)
        n3 = at<int32_t>(p1 + 96);
    else
    {
        if (at<uint8_t>(p1 + 117) != 0)
            slot::isysRequestDeleteObj(n2, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13b2ae8u);
        else if (at<int32_t>(p1 + 108) == 0)
            slot::isysRequestDeleteObj(n2, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13b2ad8u);
        at<int32_t>(p1 + 96 + 4) = 0;
        at<int32_t>(p1 + 96 + 12) = 1;
        at<int8_t>(p1 + 96 + 21) = 0;
        n3 = at<int32_t>(p1 + 96);
    }
    if (n3 != 0)
    {
        if (at<uint8_t>(p1 + 96 + 20) != 0)
            slot::isysRequestDeleteObj(n3, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13b2b38u);
        else if (at<int32_t>(p1 + 96 + 8) == 0)
            slot::isysRequestDeleteObj(n3, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13b2b24u);
        at<int32_t>(p1 + 96) = 0;
        at<int32_t>(p1 + 96 + 8) = 1;
        at<int8_t>(p1 + 96 + 20) = 0;
    }
    const uint32_t p2 = slot::GetCharacterClass(n1, xd, nd, 0x13b2b50u);
    if (!(at<int32_t>(p2 + 4380) == at<int32_t>(linked<0x13b2b50u, 0x13b2b58u>())) && at<int32_t>(p1 + 96 + 24) == 0)
    {
        tick(8);
        const int32_t n4 = SCRSetupWeaponPlayer(n1, at<int32_t>(p1 + 96 + 16), fr);
        at<int32_t>(p1 + 96 + 24) = n4;
    }
    tick(8);
    const int32_t n5 = is_doing_nico_sight_on(p1 + 400);
    if (n5 != 1)
        return n5;
    return end_nico_sight_on(p1 + 400);
}

// gamecore_sub_013B2D60 (0x13b2d60)
void gamecore_sub_013B2D60(int32_t n1, gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const int32_t n2 = p1->u8_0050;
    p1->q_0040 = p1->q_0030;
    p1->i8_0051 = n2;
    tick(8);
    const int32_t n3 = is_doing_nico_sight_on((uint32_t)p1 + 400);
    float xd{};
    if (n3 != 1)
    {
        tick(8);
        reset_double_spring_interp_cntrl((uint32_t)p1 + 1136, 1.0f, xd);
        q128 q1 = g::q_001e0fd0;
        p1->i8_0050 = 0;
        p1->q_0030 = q1;
        tick(8);
        sprWeaponSetMarker(0, 0, 0);
        return;
    }
    tick(8);
    GAMEUTIL_get_1p_left_analog_input_extend(fr, fr + 4, 0, 0.29999998f, fr);
    if (p1->i32_0180 == 0)
    {
        tick(8);
        gamecore_sub_013B3050(n1, p1, fr);
        tick(8);
        float x1{};
        z2c::GetWeaponRange(0, x1);
        tick(8);
        doit_nico_sight_on((uint32_t)p1 + 400, x1, at<float>(fr), at<float>(fr + 4), fr);
    }
    uint32_t nd{};
    slot::gamecore_sub_013B2E90((uint32_t)p1 + 48, p1, fr, xd, nd, 0x13b2e1cu);
    p1->i8_0050 = n3;
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13b2e28u);
    tick(8);
    sprWeaponSetMarker((uint32_t)p1 + 48, at<int32_t>(p2 + 308), 1);
    p1->i32_0188 = n3;
}

// gamecore_sub_013B3050 (0x13b3050)
void gamecore_sub_013B3050(int32_t n1, gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 416;
    const gptr<S9965> p2 = p1->p_0184;
    at<float>(fr + 328) = 0.0f;
    const float x1 = p2->f32_00b4;
    const float x2 = p2->f32_0080;
    at<float>(fr + 324) = 0.0f;
    at<int32_t>(fr) = fr + 288;
    const float x3 = fin(x1) * 0.5f;
    at<int32_t>(fr + 8) = fr + 292;
    at<int32_t>(fr + 16) = fr + 296;
    at<int32_t>(fr + 24) = fr + 300;
    at<int32_t>(fr + 32) = fr + 304;
    at<int32_t>(fr + 40) = fr + 308;
    at<int32_t>(fr + 48) = fr + 312;
    const float x4 = fin(x2) * 0.5f;
    at<float>(fr + 344) = 0.0f;
    at<float>(fr + 348) = 0.0f;
    at<float>(fr + 352) = 0.0f;
    at<float>(fr + 356) = 0.0f;
    at<float>(fr + 360) = 0.0f;
    at<float>(fr + 288) = 0.0f;
    at<float>(fr + 292) = 0.0f;
    at<int32_t>(fr + 56) = fr + 316;
    at<int32_t>(fr + 64) = fr + 320;
    at<int32_t>(fr + 72) = fr + 324;
    at<int32_t>(fr + 80) = fr + 328;
    at<int32_t>(fr + 332) = 0;
    at<int32_t>(fr + 336) = 0;
    at<int32_t>(fr + 340) = 0;
    at<int32_t>(fr + 296) = 0;
    at<int32_t>(fr + 300) = 0;
    at<int32_t>(fr + 88) = n1;
    at<float>(fr + 308) = 0.0f;
    at<float>(fr + 312) = 0.0f;
    at<float>(fr + 316) = 0.0f;
    at<float>(fr + 320) = 0.0f;
    at<int32_t>(fr + 304) = 0;
    get_sight_on_cntrl_param_player_expression(fr + 332, fr + 336, fr + 340, fr + 344, fr + 348, fr + 352, fr + 356, fr + 360, fr);
    const float x5 = at<float>(fr + 324);
    const float x6 = at<float>(fr + 312);
    const float x7 = at<float>(fr + 316);
    const gptr<S9965> p3 = p1->p_0184;
    at<float>(fr + 16) = at<float>(fr + 320);
    at<float>(fr) = x6;
    at<float>(fr + 8) = x7;
    at<float>(fr + 24) = x5;
    const float x8 = at<float>(fr + 328);
    const int32_t n2 = at<int32_t>(fr + 332);
    at<float>(fr + 32) = p3->f32_0078;
    const int32_t n3 = at<int32_t>(fr + 336);
    const float x9 = p3->f32_007c;
    at<float>(fr + 48) = x8;
    at<float>(fr + 56) = x4;
    at<float>(fr + 40) = x9;
    at<float>(fr + 64) = -x4;
    const float x10 = at<float>(fr + 344);
    const int32_t n4 = at<int32_t>(fr + 340);
    at<float>(fr + 72) = p3->f32_0084;
    const float x11 = at<float>(fr + 348);
    const float x12 = at<float>(fr + 352);
    const float x13 = at<float>(fr + 356);
    const float x14 = at<float>(fr + 360);
    const float x15 = at<float>(fr + 288);
    const float x16 = at<float>(fr + 292);
    const int32_t n5 = at<int32_t>(fr + 296);
    const int32_t n6 = at<int32_t>(fr + 300);
    const int32_t n7 = at<int32_t>(fr + 304);
    const float x17 = at<float>(fr + 308);
    at<float>(fr + 80) = p3->f32_0088;
    at<float>(fr + 88) = p3->f32_008c;
    at<float>(fr + 96) = p3->f32_0090;
    at<float>(fr + 104) = p3->f32_0094;
    at<float>(fr + 112) = p3->f32_0098;
    at<float>(fr + 120) = p3->f32_009c;
    at<float>(fr + 128) = p3->f32_00a0;
    at<float>(fr + 136) = p3->f32_00a4;
    at<float>(fr + 144) = p3->f32_00a8;
    at<float>(fr + 152) = p3->f32_00ac;
    const float x18 = p3->f32_00b0;
    at<float>(fr + 168) = x3;
    at<float>(fr + 176) = -x3;
    at<float>(fr + 160) = x18;
    at<float>(fr + 184) = p3->f32_00b8;
    at<float>(fr + 192) = p3->f32_00bc;
    at<float>(fr + 200) = p3->f32_00c0;
    at<float>(fr + 208) = p3->f32_00c4;
    at<float>(fr + 216) = p3->f32_00c8;
    at<float>(fr + 224) = p3->f32_00cc;
    at<int32_t>(fr + 232) = 1;
    at<float>(fr + 240) = p3->f32_00d0;
    at<float>(fr + 248) = p3->f32_00d4;
    at<float>(fr + 256) = p3->f32_00d8;
    at<float>(fr + 264) = p3->f32_00dc;
    at<float>(fr + 272) = p3->f32_00e0;
    at<float>(fr + 280) = p3->f32_00e4;
    set_parameter_nico_sight_on((uint32_t)p1 + 400, n2, n3, n4, n5, n6, n7, 1, x10, x11, x12, x13, x14, x15, x16, x17, fr);
    const int32_t n8 = z2c::GAMEUTIL_get_sight_on_reverse_cntrlLR_bool();
    const int32_t n9 = z2c::GAMEUTIL_get_sight_on_reverse_cntrlUD_bool();
    const float x19 = GAMEUTIL_get_sight_on_angle_vel_ratio_float();
    set_option_parameter_nico_sight_on((uint32_t)p1 + 400, n8, n9, x19);
}

// gamecore_sub_013B3310 (0x13b3310)
int32_t gamecore_sub_013B3310(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b332cu);
    const int32_t n2 = at<int32_t>(p1 + 120);
    int32_t n3{};
    if (n2 == 0)
        n3 = at<int32_t>(p1 + 100);
    else
    {
        slot::isysRequestDeleteObj(n2, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13b3348u);
        at<int32_t>(p1 + 120) = 0;
        n3 = at<int32_t>(p1 + 100);
    }
    int32_t n4{};
    if (n3 == 0)
        n4 = at<int32_t>(p1 + 96);
    else
    {
        if (at<uint8_t>(p1 + 96 + 21) != 0)
            slot::isysRequestDeleteObj(n3, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13b3388u);
        else if (at<int32_t>(p1 + 96 + 12) == 0)
            slot::isysRequestDeleteObj(n3, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13b3378u);
        at<int32_t>(p1 + 96 + 4) = 0;
        at<int32_t>(p1 + 96 + 12) = 1;
        at<int8_t>(p1 + 96 + 21) = 0;
        n4 = at<int32_t>(p1 + 96);
    }
    int32_t n5{};
    if (n4 == 0)
        n5 = at<int32_t>(p1 + 112);
    else
    {
        if (at<uint8_t>(p1 + 96 + 20) != 0)
            slot::isysRequestDeleteObj(n4, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13b33d8u);
        else if (at<int32_t>(p1 + 96 + 8) == 0)
            slot::isysRequestDeleteObj(n4, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13b33c4u);
        at<int8_t>(p1 + 96 + 20) = 0;
        at<int32_t>(p1 + 96 + 8) = 1;
        at<int32_t>(p1 + 96) = 0;
        n5 = at<int32_t>(p1 + 112);
    }
    uint32_t n6{};
    int32_t n7{};
    if (n5 != 4)
    {
        if (n5 != 6)
        {
            n6 = linkhi<0x13b3420u>();
            n7 = at<int32_t>(linked<0x13b340cu, 0x13b3424u>());
        }
        else
        {
            n6 = linkhi<0x13b3414u>();
            n7 = at<int32_t>(linked<0x13b3410u, 0x13b341cu>());
        }
    }
    else
    {
        n6 = linkhi<0x13b33fcu>();
        n7 = at<int32_t>(linked<0x13b33f8u, 0x13b3404u>());
    }
    tick(8);
    const int32_t n8 = _SCRSetupLWSWithTargetNodeParent(n7, n1, at<int32_t>(n6 + linklo<0x13b3430u>()), fr, xd);
    at<int32_t>(p1 + 96) = n8;
    tick(8);
    const int32_t n9 = _SCRSetupLWSWithTargetNodeParent(at<int32_t>(linked<0x13b343cu, 0x13b344cu>()), n1, at<int32_t>(linked<0x13b3438u, 0x13b3440u>()), fr, xd);
    const int32_t n10 = at<int32_t>(p1 + 96);
    at<int32_t>(p1 + 100) = n9;
    tick(8);
    _SCRStartLWS(n10, -1, 3, p1 + 104, fr);
    tick(8);
    _SCRStartLWS(at<int32_t>(p1 + 100), -1, 3, p1 + 108, fr);
    return gamecore_sub_013B04C8(p1, fr + 32);
}

// gamecore_sub_013B3498 (0x13b3498)
int32_t gamecore_sub_013B3498(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b34b4u);
    const int32_t n2 = at<int32_t>(p1 + 120);
    int32_t n3{};
    if (n2 == 0)
        n3 = at<int32_t>(p1 + 100);
    else
    {
        slot::isysRequestDeleteObj(n2, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13b34d0u);
        at<int32_t>(p1 + 120) = 0;
        n3 = at<int32_t>(p1 + 100);
    }
    int32_t n4{};
    if (n3 == 0)
        n4 = at<int32_t>(p1 + 96);
    else
    {
        if (at<uint8_t>(p1 + 96 + 21) != 0)
            slot::isysRequestDeleteObj(n3, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13b3510u);
        else if (at<int32_t>(p1 + 96 + 12) == 0)
            slot::isysRequestDeleteObj(n3, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13b3500u);
        at<int32_t>(p1 + 96 + 4) = 0;
        at<int32_t>(p1 + 96 + 12) = 1;
        at<int8_t>(p1 + 96 + 21) = 0;
        n4 = at<int32_t>(p1 + 96);
    }
    int32_t n5{};
    if (n4 == 0)
        n5 = at<int32_t>(p1 + 112);
    else
    {
        if (at<uint8_t>(p1 + 96 + 20) != 0)
            slot::isysRequestDeleteObj(n4, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13b3560u);
        else if (at<int32_t>(p1 + 96 + 8) == 0)
            slot::isysRequestDeleteObj(n4, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13b354cu);
        at<int8_t>(p1 + 96 + 20) = 0;
        at<int32_t>(p1 + 96 + 8) = 1;
        at<int32_t>(p1 + 96) = 0;
        n5 = at<int32_t>(p1 + 112);
    }
    uint32_t n6{};
    int32_t n7{};
    if (n5 != 4)
    {
        if (n5 != 6)
        {
            n6 = linkhi<0x13b35a8u>();
            n7 = at<int32_t>(linked<0x13b3594u, 0x13b35acu>());
        }
        else
        {
            n6 = linkhi<0x13b359cu>();
            n7 = at<int32_t>(linked<0x13b3598u, 0x13b35a4u>());
        }
    }
    else
    {
        n6 = linkhi<0x13b3584u>();
        n7 = at<int32_t>(linked<0x13b3580u, 0x13b358cu>());
    }
    tick(8);
    const int32_t n8 = _SCRSetupLWSWithTargetNodeParent(n7, n1, at<int32_t>(n6 + linklo<0x13b35b8u>()), fr, xd);
    at<int32_t>(p1 + 96) = n8;
    tick(8);
    const int32_t n9 = _SCRSetupLWSWithTargetNodeParent(at<int32_t>(linked<0x13b35c4u, 0x13b35d4u>()), n1, at<int32_t>(linked<0x13b35c0u, 0x13b35c8u>()), fr, xd);
    const int32_t n10 = at<int32_t>(p1 + 96);
    at<int32_t>(p1 + 100) = n9;
    tick(8);
    _SCRStartLWS(n10, -1, 5, p1 + 104, fr);
    tick(8);
    _SCRStartLWS(at<int32_t>(p1 + 100), -1, 5, p1 + 108, fr);
    at<int8_t>(p1 + 117) = 1;
    at<int8_t>(p1 + 116) = 1;
    return gamecore_sub_013B04C8(p1, fr + 32);
}

// gamecore_sub_013B37A8 (0x13b37a8)
int32_t gamecore_sub_013B37A8(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b37c4u);
    const int32_t n2 = at<int32_t>(p1 + 120);
    int32_t n3{};
    if (n2 == 0)
        n3 = at<int32_t>(p1 + 100);
    else
    {
        slot::isysRequestDeleteObj(n2, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13b37e0u);
        at<int32_t>(p1 + 120) = 0;
        n3 = at<int32_t>(p1 + 100);
    }
    int32_t n4{};
    if (n3 == 0)
        n4 = at<int32_t>(p1 + 96);
    else
    {
        if (at<uint8_t>(p1 + 96 + 21) != 0)
            slot::isysRequestDeleteObj(n3, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13b3820u);
        else if (at<int32_t>(p1 + 96 + 12) == 0)
            slot::isysRequestDeleteObj(n3, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13b3810u);
        at<int32_t>(p1 + 96 + 4) = 0;
        at<int32_t>(p1 + 96 + 12) = 1;
        at<int8_t>(p1 + 96 + 21) = 0;
        n4 = at<int32_t>(p1 + 96);
    }
    if (n4 != 0)
    {
        if (at<uint8_t>(p1 + 96 + 20) != 0)
            slot::isysRequestDeleteObj(n4, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13b3870u);
        else if (at<int32_t>(p1 + 96 + 8) == 0)
            slot::isysRequestDeleteObj(n4, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13b385cu);
        at<int8_t>(p1 + 96 + 20) = 0;
        at<int32_t>(p1 + 96 + 8) = 1;
        at<int32_t>(p1 + 96) = 0;
    }
    at<int32_t>(p1 + 112) = 5;
    tick(8);
    const int32_t n5 = _SCRSetupLWSWithTargetNodeParent(at<int32_t>(linked<0x13b388cu, 0x13b3894u>()), n1, at<int32_t>(linked<0x13b3884u, 0x13b389cu>()), fr, xd);
    at<int32_t>(p1 + 96) = n5;
    tick(8);
    _SCRStartLWS(n5, -1, 3, p1 + 104, fr);
    return gamecore_sub_013B04C8(p1, fr + 32);
}

// gamecore_sub_013B38D8 (0x13b38d8)
int32_t gamecore_sub_013B38D8(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b38f4u);
    const int32_t n2 = at<int32_t>(p1 + 120);
    int32_t n3{};
    if (n2 == 0)
        n3 = at<int32_t>(p1 + 100);
    else
    {
        slot::isysRequestDeleteObj(n2, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13b3910u);
        at<int32_t>(p1 + 120) = 0;
        n3 = at<int32_t>(p1 + 100);
    }
    int32_t n4{};
    if (n3 == 0)
        n4 = at<int32_t>(p1 + 96);
    else
    {
        if (at<uint8_t>(p1 + 96 + 21) != 0)
            slot::isysRequestDeleteObj(n3, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13b3950u);
        else if (at<int32_t>(p1 + 96 + 12) == 0)
            slot::isysRequestDeleteObj(n3, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13b3940u);
        at<int32_t>(p1 + 96 + 4) = 0;
        at<int32_t>(p1 + 96 + 12) = 1;
        at<int8_t>(p1 + 96 + 21) = 0;
        n4 = at<int32_t>(p1 + 96);
    }
    uint32_t n5{};
    if (n4 == 0)
        n5 = linkhi<0x13b3968u>();
    else
    {
        if (at<uint8_t>(p1 + 96 + 20) != 0)
            slot::isysRequestDeleteObj(n4, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13b39a0u);
        else if (at<int32_t>(p1 + 96 + 8) == 0)
            slot::isysRequestDeleteObj(n4, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13b398cu);
        at<int8_t>(p1 + 96 + 20) = 0;
        at<int32_t>(p1 + 96 + 8) = 1;
        at<int32_t>(p1 + 96) = 0;
        n5 = linkhi<0x13b39b0u>();
    }
    tick(8);
    const int32_t n6 = _SCRSetupLWSWithTargetNodeParent(at<int32_t>(linked<0x13b39b4u, 0x13b39c4u>()), n1, at<int32_t>(n5 + linklo<0x13b39b8u>()), fr, xd);
    at<int32_t>(p1 + 96) = n6;
    tick(8);
    _SCRStartLWS(n6, -1, 5, p1 + 104, fr);
    at<int8_t>(p1 + 116) = 1;
    return gamecore_sub_013B04C8(p1, fr + 32);
}

// gamecore_sub_013B3A08 (0x13b3a08)
int32_t gamecore_sub_013B3A08(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b3a24u);
    tick(8);
    _SCRGetCollisionTwoBoneRay(n2 + 160, at<int32_t>(at<int32_t>(linked<0x13b3a24u, 0x13b3a2cu>()) + 8), at<int32_t>(at<int32_t>(linked<0x13b3a28u, 0x13b3a34u>()) + 8), g::a_01465880, n1, g::a_013b5ab0, 0, fr, xd);
    const uint64_t w1 = slot::GetGeometryPointerCharColAttr(n2 + 160, fr, xd, nd, 0x13b3a68u);
    if ((w1 & 8ull) == 0ull)
        slot::resetAttackPower(xd, nd, 0x13b3a7cu);
    at<int32_t>(n2 + 160 + 64) = 1;
    const int32_t n3 = slot::GetGeometryPointerObject(n2 + 160, xd, nd, 0x13b3a8cu);
    tick(8);
    const int32_t n4 = getSelectWeapon();
    tick(8);
    const int32_t n5 = SendCharaAttackMsg(n1, n3, n2 + 160, 0, (float)n4, fr, xd);
    at<int32_t>(n2 + 160 + 64) = 0;
    return n5;
}

// gamecore_sub_013B3AD0 (0x13b3ad0)
int32_t gamecore_sub_013B3AD0(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b3aecu);
    tick(8);
    _SCRGetCollisionTwoBoneRay(n2 + 160, at<int32_t>(at<int32_t>(linked<0x13b3aecu, 0x13b3af4u>()) + 8), at<int32_t>(at<int32_t>(linked<0x13b3af0u, 0x13b3afcu>()) + 8), g::a_01465880, n1, g::a_013b5ab0, 0, fr, xd);
    const uint64_t w1 = slot::GetGeometryPointerCharColAttr(n2 + 160, fr, xd, nd, 0x13b3b30u);
    if ((w1 & 8ull) == 0ull)
        slot::resetAttackPower(xd, nd, 0x13b3b44u);
    at<int32_t>(n2 + 160 + 64) = 1;
    const int32_t n3 = slot::GetGeometryPointerObject(n2 + 160, xd, nd, 0x13b3b54u);
    tick(8);
    const int32_t n4 = getSelectWeapon();
    tick(8);
    const int32_t n5 = SendCharaAttackMsg(n1, n3, n2 + 160, 5, (float)n4, fr, xd);
    at<int32_t>(n2 + 160 + 64) = 0;
    return n5;
}

// gamecore_sub_013B3B98 (0x13b3b98)
int32_t gamecore_sub_013B3B98(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b3bb4u);
    slot::CopyGeometryPointer(p1 + 160, p1 + 240, xd, nd, 0x13b3bc8u);
    at<int32_t>(p1 + 368) = 1;
    const uint64_t w1 = slot::nico_GetGeometryPointerAttr(p1 + 160, fr, xd, nd, 0x13b3bd8u);
    const int32_t n2 = at<int32_t>(p1 + 112);
    at<uint64_t>(p1 + 376) = w1;
    if (n2 != 9)
    {
        if (n2 != 3)
        {
            if (at<int32_t>(linklo<0x13b3c9cu>() + 1966080) == linked<0x13b3c98u, 0x13b3ca0u>())
            {
                const int32_t n3 = at<int32_t>(linked<0x13b3cd8u, 0x13b3ce8u>());
                return slot::ExecEff(n3, 0, n1, 0, p1 + 160, sp, xd, nd, 0x0u);
            }
            const int32_t n4 = at<int32_t>(linked<0x13b3ca8u, 0x13b3cb8u>());
            return slot::ExecEff(n4, 0, n1, 0, p1 + 160, sp, xd, nd, 0x0u);
        }
        if (g::i32_001e0ed4 == linked<0x13b3c28u, 0x13b3c30u>())
        {
            const int32_t n5 = at<int32_t>(linked<0x13b3c68u, 0x13b3c78u>());
            return slot::ExecEff(n5, 0, n1, 0, p1 + 160, sp, xd, nd, 0x0u);
        }
        const int32_t n6 = at<int32_t>(linked<0x13b3c38u, 0x13b3c48u>());
        return slot::ExecEff(n6, 0, n1, 0, p1 + 160, sp, xd, nd, 0x0u);
    }
    const int32_t n7 = at<int32_t>(linked<0x13b3bfcu, 0x13b3c04u>());
    return slot::ExecEff(n7, 0, n1, 0, p1 + 160, sp, xd, nd, 0x0u);
}

// gamecore_sub_013B3D08 (0x13b3d08)
int32_t gamecore_sub_013B3D08(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b3d24u);
    at<int32_t>(p1 + 368) = 1;
    const uint64_t w1 = slot::nico_GetGeometryPointerAttr(p1 + 160, fr, xd, nd, 0x13b3d3cu);
    const int32_t n2 = at<int32_t>(p1 + 112);
    at<uint64_t>(p1 + 376) = w1;
    if (n2 != 9)
    {
        if (n2 != 3)
        {
            if (at<int32_t>(linklo<0x13b3dfcu>() + 1966080) == linked<0x13b3df8u, 0x13b3e00u>())
            {
                const int32_t n3 = at<int32_t>(linked<0x13b3e38u, 0x13b3e48u>());
                return slot::ExecEff(n3, 0, n1, 0, p1 + 160, sp, xd, nd, 0x0u);
            }
            const int32_t n4 = at<int32_t>(linked<0x13b3e08u, 0x13b3e18u>());
            return slot::ExecEff(n4, 0, n1, 0, p1 + 160, sp, xd, nd, 0x0u);
        }
        if (g::i32_001e0ed4 == linked<0x13b3d88u, 0x13b3d90u>())
        {
            const int32_t n5 = at<int32_t>(linked<0x13b3dc8u, 0x13b3dd8u>());
            return slot::ExecEff(n5, 0, n1, 0, p1 + 160, sp, xd, nd, 0x0u);
        }
        const int32_t n6 = at<int32_t>(linked<0x13b3d98u, 0x13b3da8u>());
        return slot::ExecEff(n6, 0, n1, 0, p1 + 160, sp, xd, nd, 0x0u);
    }
    const int32_t n7 = at<int32_t>(linked<0x13b3d60u, 0x13b3d68u>());
    return slot::ExecEff(n7, 0, n1, 0, p1 + 160, sp, xd, nd, 0x0u);
}

// gamecore_sub_013B3E68 (0x13b3e68)
int32_t gamecore_sub_013B3E68(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b3e84u);
    at<int32_t>(p1 + 368) = 1;
    const uint64_t w1 = slot::nico_GetGeometryPointerAttr(p1 + 160, fr, xd, nd, 0x13b3e9cu);
    const int32_t n2 = at<int32_t>(p1 + 112);
    at<uint64_t>(p1 + 376) = w1;
    if (n2 != 9)
    {
        if (n2 != 3)
        {
            if (at<int32_t>(linklo<0x13b3f5cu>() + 1966080) == linked<0x13b3f58u, 0x13b3f60u>())
            {
                const int32_t n3 = at<int32_t>(linked<0x13b3f98u, 0x13b3fa8u>());
                return slot::ExecEff(n3, 0, n1, 0, p1 + 160, sp, xd, nd, 0x0u);
            }
            const int32_t n4 = at<int32_t>(linked<0x13b3f68u, 0x13b3f78u>());
            return slot::ExecEff(n4, 0, n1, 0, p1 + 160, sp, xd, nd, 0x0u);
        }
        if (g::i32_001e0ed4 == linked<0x13b3ee8u, 0x13b3ef0u>())
        {
            const int32_t n5 = at<int32_t>(linked<0x13b3f28u, 0x13b3f38u>());
            return slot::ExecEff(n5, 0, n1, 0, p1 + 160, sp, xd, nd, 0x0u);
        }
        const int32_t n6 = at<int32_t>(linked<0x13b3ef8u, 0x13b3f08u>());
        return slot::ExecEff(n6, 0, n1, 0, p1 + 160, sp, xd, nd, 0x0u);
    }
    const int32_t n7 = at<int32_t>(linked<0x13b3ec0u, 0x13b3ec8u>());
    return slot::ExecEff(n7, 0, n1, 0, p1 + 160, sp, xd, nd, 0x0u);
}

// gamecore_sub_013B3FC8 (0x13b3fc8)
int32_t gamecore_sub_013B3FC8(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b3fe4u);
    at<int32_t>(p1 + 368) = 1;
    const uint64_t w1 = slot::nico_GetGeometryPointerAttr(p1 + 160, fr, xd, nd, 0x13b3ffcu);
    const int32_t n2 = at<int32_t>(p1 + 112);
    at<uint64_t>(p1 + 376) = w1;
    if (n2 != 9)
    {
        if (n2 != 3)
        {
            if (at<int32_t>(linklo<0x13b40bcu>() + 1966080) == linked<0x13b40b8u, 0x13b40c0u>())
            {
                const int32_t n3 = at<int32_t>(linked<0x13b40f8u, 0x13b4108u>());
                return slot::ExecEff(n3, 0, n1, 0, p1 + 160, sp, xd, nd, 0x0u);
            }
            const int32_t n4 = at<int32_t>(linked<0x13b40c8u, 0x13b40d8u>());
            return slot::ExecEff(n4, 0, n1, 0, p1 + 160, sp, xd, nd, 0x0u);
        }
        if (g::i32_001e0ed4 == linked<0x13b4048u, 0x13b4050u>())
        {
            const int32_t n5 = at<int32_t>(linked<0x13b4088u, 0x13b4098u>());
            return slot::ExecEff(n5, 0, n1, 0, p1 + 160, sp, xd, nd, 0x0u);
        }
        const int32_t n6 = at<int32_t>(linked<0x13b4058u, 0x13b4068u>());
        return slot::ExecEff(n6, 0, n1, 0, p1 + 160, sp, xd, nd, 0x0u);
    }
    const int32_t n7 = at<int32_t>(linked<0x13b4020u, 0x13b4028u>());
    return slot::ExecEff(n7, 0, n1, 0, p1 + 160, sp, xd, nd, 0x0u);
}

// gamecore_sub_013B4128 (0x13b4128)
int32_t gamecore_sub_013B4128(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b413cu);
    const int32_t n2 = linked<0x13b4140u, 0x13b4148u>();
    if (at<int32_t>(p1 + 112) != 3)
    {
        if (g::i32_001e0ed4 == n2)
        {
            const int32_t n3 = at<int32_t>(linked<0x13b41f0u, 0x13b41f8u>());
            return slot::ExecEff(n3, 0, n1, 0, p1 + 160, sp, xd, nd, 0x0u);
        }
        const int32_t n4 = at<int32_t>(linked<0x13b41c4u, 0x13b41ccu>());
        return slot::ExecEff(n4, 0, n1, 0, p1 + 160, sp, xd, nd, 0x0u);
    }
    if (g::i32_001e0ed4 == n2)
    {
        const int32_t n5 = at<int32_t>(linked<0x13b4190u, 0x13b4198u>());
        return slot::ExecEff(n5, 0, n1, 0, p1 + 160, sp, xd, nd, 0x0u);
    }
    const int32_t n6 = at<int32_t>(linked<0x13b4164u, 0x13b416cu>());
    return slot::ExecEff(n6, 0, n1, 0, p1 + 160, sp, xd, nd, 0x0u);
}

// gamecore_sub_013B44A0 (0x13b44a0)
float gamecore_sub_013B44A0(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 304;
    uint32_t nd{};
    float x1{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, x1, nd, 0x13b44ccu);
    const int32_t n2 = at<int32_t>(p1 + 336);
    if (n2 != 0)
    {
        slot::isysRequestDeleteObj(n2, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x1, nd, 0x13b44e4u);
        at<int32_t>(p1 + 336) = 0;
    }
    if (g::i32_001e0ed4 == linked<0x13b44e8u, 0x13b44f0u>())
        return x1;
    const uint32_t p2 = linked<0x13b44f8u, 0x13b4504u>();
    const int32_t n3 = fr + 112;
    const uint32_t p3 = at<int32_t>(p2);
    at<float>(fr + 144) = at<float>(p3 + 48);
    at<float>(fr + 148) = at<float>(p3 + 52);
    const float x2 = at<float>(p3 + 56);
    at<float>(fr + 156) = 1.0f;
    at<float>(fr + 152) = x2;
    const uint64_t w1 = at<uint64_t>(fr + 152);
    at<uint64_t>(fr + 128) = at<uint64_t>(fr + 144);
    at<uint64_t>(fr + 136) = w1;
    at<float>(fr + 96) = -at<float>(p3 + 24);
    at<float>(fr + 100) = at<float>(p3 + 28);
    const float x3 = at<float>(p3 + 32);
    at<float>(fr + 108) = 1.0f;
    at<float>(fr + 104) = -x3;
    float xd{};
    slot::GetQuaternionByDegEulerYXZ(n3, at<float>(p3 + 36), -at<float>(p3 + 40), at<float>(p3 + 44), fr, xd, nd, 0x13b4578u);
    const uint32_t p4 = at<int32_t>(p2);
    at<int32_t>(fr + 4) = fr + 96;
    at<int32_t>(fr + 8) = n3;
    at<int32_t>(fr + 12) = fr + 128;
    at<int32_t>(fr) = 0;
    at<int32_t>(fr + 32) = 0;
    at<int32_t>(fr + 16) = at<int32_t>(p4 + 8);
    const uint32_t n4 = at<int32_t>(p4 + 60);
    const int32_t n5 = n4 & 0x3ffffu;
    const uint32_t p5 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 60 - n5));
    const int32_t n6 = g::i32_001e0ed4;
    int32_t n7{};
    if (p5 != 0 && p5 != n6)
        n7 = at<int32_t>(p5 + 16) + (n4 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
    else
        n7 = 0;
    at<int32_t>(fr + 20) = n7;
    const uint32_t p6 = linkhi<0x13b44f8u>() + linklo<0x13b4604u>();
    const int32_t n8 = fr + 80;
    const uint32_t p7 = at<int32_t>(p6);
    const uint32_t p8 = at<int32_t>(linked<0x13b4600u, 0x13b4614u>());
    const int32_t n9 = fr + 64;
    at<float>(fr + 24) = at<float>(p7 + 64);
    const int32_t n10 = at<int32_t>(p7 + 68);
    at<int32_t>(fr + 36) = 0;
    at<int32_t>(fr + 28) = n10;
    at<int32_t>(fr + 40) = 0;
    at<int32_t>(fr + 44) = 1;
    const int32_t n11 = at<int32_t>(p7 + 20);
    at<int32_t>(fr + 52) = 0;
    at<int32_t>(fr + 48) = n11;
    at<int32_t>(fr + 56) = 0;
    slot::GetMotionNodeQuaternionPos(n8, n9, n1, at<int32_t>(p8 + 8), 1, fr, xd, nd, 0x13b4660u);
    const uint32_t p9 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13b4668u);
    const int32_t n12 = slot::GetCharacterClass(n1, xd, nd, 0x13b4674u);
    const int32_t n13 = slot::ClipCollisionFinder(fr + 160, at<int32_t>(p9 + 308), n9, n12 + 3616, fr, xd, nd, 0x13b4688u);
    int32_t n14{};
    if (n13 == 0)
        n14 = at<int32_t>(p6);
    else
    {
        const uint32_t p10 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13b4698u);
        at<q128>(fr + 64) = at<q128>(at<int32_t>(p10 + 308));
        n14 = at<int32_t>(p6);
    }
    at<int32_t>(fr) = g::a_001e0fd0;
    at<int32_t>(fr + 4) = n9;
    at<int32_t>(fr + 8) = n8;
    at<int32_t>(fr + 16) = 1;
    at<float>(fr + 24) = 5.0f;
    const int32_t n15 = slot::loadObj(n14 + 4, fr, g::a_001e0c88, g::a_014658d0, 0, 4, slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x1, nd, 0x13b46f0u);
    at<int32_t>(p1 + 336) = n15;
    return x1;
}

// gamecore_sub_013B4720 (0x13b4720)
int32_t gamecore_sub_013B4720(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b4744u);
    const int32_t n3 = at<int32_t>(p1 + 100);
    int32_t n4{};
    if (n3 == 0)
        n4 = at<int32_t>(p1 + 96);
    else
    {
        if (at<uint8_t>(p1 + 117) != 0)
            slot::isysRequestDeleteObj(n3, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13b4788u);
        else if (at<int32_t>(p1 + 108) == 0)
            slot::isysRequestDeleteObj(n3, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13b4778u);
        at<int32_t>(p1 + 96 + 4) = 0;
        at<int32_t>(p1 + 96 + 12) = 1;
        at<int8_t>(p1 + 96 + 21) = 0;
        n4 = at<int32_t>(p1 + 96);
    }
    int32_t n5{};
    if (n4 == 0)
        n5 = at<int32_t>(p1 + 96 + 24);
    else
    {
        if (at<uint8_t>(p1 + 96 + 20) != 0)
            slot::isysRequestDeleteObj(n4, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13b47d8u);
        else if (at<int32_t>(p1 + 96 + 8) == 0)
            slot::isysRequestDeleteObj(n4, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13b47c4u);
        at<int32_t>(p1 + 96) = 0;
        at<int32_t>(p1 + 96 + 8) = 1;
        at<int8_t>(p1 + 96 + 20) = 0;
        n5 = at<int32_t>(p1 + 96 + 24);
    }
    if (n5 != 0)
    {
        slot::isysRequestDeleteObj(n5, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13b47fcu);
        at<int32_t>(p1 + 96 + 24) = 0;
        n5 = 0;
    }
    if (n5 == 0)
    {
        tick(8);
        const int32_t n6 = SCRSetupWeaponPlayer(n1, at<int32_t>(p1 + 96 + 16), fr);
        at<int32_t>(p1 + 96 + 24) = n6;
    }
    int32_t n7{};
    if (n2 != 9)
        n7 = at<int32_t>(p1 + 112);
    else
    {
        int32_t n11{}, n12{}, n10{}, n13{}, n9{}, n8{};
        slot::SCRPlayerLostWeapon(9, n8, n9, n10, n11, n12, n13, fr, xd, nd, 0x13b4830u);
        tick(8);
        _omakeGetFlagCls(16);
        tick(8);
        _omakeSelectFlagCls(16, fr);
        if (at<int32_t>(p1 + 336) != 0)
            n7 = at<int32_t>(p1 + 112);
        else
        {
            tick(8);
            gamecore_sub_013B44A0(n1, fr);
            n7 = at<int32_t>(p1 + 112);
        }
    }
    return checkChangeWeaponTypeSwordToOther(n2, n7);
}

// gamecore_sub_013B4878 (0x13b4878)
int32_t gamecore_sub_013B4878(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b4890u);
    if (at<int32_t>(p1 + 112) != 9)
        return 9;
    tick(8);
    gamecore_sub_013B44A0(n1, fr);
    int32_t n2 = at<int32_t>(p1 + 120);
    if (n2 != 0)
    {
        const int32_t n3 = at<int32_t>(p1 + 120);
        uint32_t n4{};
        if (n3 == 0)
            n4 = linkhi<0x13b48c0u>();
        else
        {
            slot::isysRequestDeleteObj(n3, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x13b48ccu);
            at<int32_t>(p1 + 120) = 0;
            n4 = linkhi<0x13b48d0u>();
        }
        const uint32_t p2 = at<int32_t>(n4 + linklo<0x13b48dcu>());
        const uint32_t p3 = slot::GetCharacterClass(n1, xd, nd, 0x13b48e0u);
        const uint32_t n5 = at<int32_t>(p2 + 20);
        const int32_t n6 = n5 & 0x3ffffu;
        const uint32_t p4 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 20 - n6));
        int32_t n7{};
        if (p4 != 0 && p4 != g::i32_001e0ed4)
            n7 = at<int32_t>(p4 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
        else
            n7 = 0;
        at<int32_t>(p3 + 4380) = n7;
        const uint32_t p5 = slot::GetCharacterClass(n1, xd, nd, 0x13b4950u);
        const uint32_t n8 = at<int32_t>(p2 + 24);
        const int32_t n9 = n8 & 0x3ffffu;
        const uint32_t p6 = n9 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 24 - n9));
        if (p6 != 0 && p6 != g::i32_001e0ed4)
            n2 = at<int32_t>(p6 + 16) + (n8 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
        else
            n2 = 0;
        at<int32_t>(p5 + 4384) = n2;
    }
    return n2;
}

// gamecore_sub_013B49D0 (0x13b49d0)
int32_t gamecore_sub_013B49D0(int32_t n1, gptr<S7911> p1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{};
    uint32_t nd{}, p2{}, p3{}, p4{};
    float xd{};
    tick(8);
    n3 = z2c::get_main_cameraman();
    n4 = slot::get_game_camera(n3, xd, nd, 0x13b4a00u);
    tick(8);
    n5 = z2c::get_boss_interest_position_game_camera(n1, n4);
    if (n5 != 1)
    {
        n6 = p1->i32_04b0;
        if (n6 != 1)
        {
            tick(8);
            p2 = GAMEUTIL_get_motion_kind(n2);
            n7 = p2 == 0 ? int32_t(0) : int32_t((uint32_t)at<int32_t>(p2 + 108) >> 15 & 7);
            if (n7 != 2)
                goto L_13b4a94;
            tick(8);
            n8 = z2c::get_object_interest_mode_target_game_camera(n4);
            if (n8 != 1)
                goto L_13b4a94;
        }
        tick(8);
        n9 = GAMEUTIL_get_boss_interest_position(n1, 1, 0, 0, 0, 0, 0, 0, fr);
        if (n9 == 1)
            return n9;
L_13b4a94:;
        tick(8);
        n10 = z2c::get_game_camera_cur_mode(n4);
        if (n10 != 5)
        {
            tick(8);
            p3 = GAMEUTIL_get_motion_kind(n2);
            n11 = p3 == 0 ? int32_t(0) : int32_t((uint32_t)at<int32_t>(p3 + 108) >> 15 & 7);
            if (n11 != 2)
            {
                n9 = 0;
                goto L_13b4b08;
            }
            tick(8);
            n12 = z2c::get_object_interest_mode_target_game_camera(n4);
            if (n12 != 0)
            {
                n9 = 0;
                goto L_13b4b08;
            }
        }
        tick(8);
        n13 = GAMEUTIL_get_horse_obj(0, 0, 0, 0, 0, 0, fr, xd);
        if (n13 == 0)
            n9 = 0;
        else
        {
            p4 = slot::GetLayoutClass(n13, fr, xd, nd, 0x13b4af8u);
            at<q128>(n1) = at<q128>(at<int32_t>(p4 + 308));
            n9 = 1;
        }
    }
    else
    {
        slot::CharaCtrlSetOutsideScriptCtrlStatus(n2, at<int32_t>(at<int32_t>(linked<0x13b4a1cu, 0x13b4a24u>()) + 4), fr, xd, nd, 0x13b4a30u);
        n9 = 1;
    }
L_13b4b08:;
    return n9;
}

// nico_playerGetSightOn (0x13b4c80)
int32_t nico_playerGetSightOn(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n2 = GAMEUTIL_is_player_obj(n1);
    if (n2 != 1)
        return 0;
    uint32_t nd{};
    float xd{};
    const int32_t n4 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b4ca8u);
    return n4 + 400;
}

// nico_playerIsActingSightOn (0x13b4cc8)
int32_t nico_playerIsActingSightOn(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n2 = GAMEUTIL_is_player_obj(n1);
    if (n2 != 1)
        return 0;
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b4cf0u);
    return is_doing_nico_sight_on(n3 + 400);
}

// nico_playerSightOnDirection (0x13b4d20)
float nico_playerSightOnDirection(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const int32_t n3 = GAMEUTIL_is_player_obj(n2);
    if (n3 != 1)
    {
        SCRGetLocalDirZ(n1, n2, sp);
        return 0.0f;
    }
    uint32_t nd{};
    float xd{};
    const int32_t n4 = slot::GetSCRCharaAIWorkPtr(n2, fr, xd, nd, 0x13b4d64u);
    const int32_t n5 = is_doing_nico_sight_on(n4 + 400);
    if (n5 != n3)
    {
        SCRGetLocalDirZ(n1, n2, sp);
        return 0.0f;
    }
    float x1{};
    slot::get_hope_camera_direction_nico_sight_on(n1, n4 + 400, sp, x1, nd, 0x0u);
    return x1;
}

// nico_playerSetAttentionHeadActFlag (0x13b4dd8)
void nico_playerSetAttentionHeadActFlag(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n3 = GAMEUTIL_is_player_obj(n1);
    if (n3 != 1)
        return;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b4e08u);
    at<int32_t>(p1 + 1200) = n2;
}

// nico_playerIsSwimmingNow (0x13b4e20)
int32_t nico_playerIsSwimmingNow(int32_t n1)
{
    int32_t n2{}, n3{}, n4{};
    uint32_t nd{}, p1{};
    float xd{};
    n2 = GAMEUTIL_is_player_obj(n1);
    if (n2 == 1)
    {
        p1 = slot::GetCharacterClass(n1, xd, nd, 0x13b4e48u);
        n3 = at<int32_t>(p1 + 1872);
        if (n3 == at<int32_t>(linked<0x13b4e48u, 0x13b4e50u>()) || n3 == at<int32_t>(linked<0x13b4e5cu, 0x13b4e60u>()))
        {
            n4 = 1;
            goto L_13b4e7c;
        }
        if (n3 == at<int32_t>(linked<0x13b4e68u, 0x13b4e6cu>()))
            return 1;
    }
    n4 = 0;
L_13b4e7c:;
    return n4;
}

// nico_playerGetExpression (0x13b4e90)
int32_t nico_playerGetExpression(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b4ea0u);
    return n2 + 1504;
}

// nico_playerGetExpressionChange (0x13b4eb0)
int32_t nico_playerGetExpressionChange(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b4ec0u);
    return n2 + 3344;
}

// nico_playerActForseStandReset (0x13b4ed0)
int32_t nico_playerActForseStandReset(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    tick(8);
    const int32_t n2 = GAMEUTIL_is_player_obj(n1);
    if (n2 != 1)
        return 0;
    tick(8);
    SCRRequestMotionDirect(linkhi<0x13b4ef0u>(), n1, at<int32_t>(linked<0x13b4ef0u, 0x13b4ef8u>()), fr);
    tick(8);
    CancelSwordEffect(0, 0, 0, 0, 0, 0, fr);
    return 1;
}

// nico_playerBeginHoistSword (0x13b4f28)
float nico_playerBeginHoistSword(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b4f4cu);
    tick(8);
    gamecore_sub_013B3050(n1, n2, fr);
    tick(8);
    float x1{};
    z2c::GetWeaponRange(0, x1);
    return begin_nico_sight_on(n2 + 400, n1, g::a_01465880, x1, sp);
}

// nico_playerEndHoistSword (0x13b4f90)
void nico_playerEndHoistSword(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b4fa4u);
    const int32_t n3 = is_doing_nico_sight_on(n2 + 400);
    if (n3 != 1)
        return;
    end_nico_sight_on(n2 + 400);
}

// torchExtinguished (0x13b4fe0)
void torchExtinguished(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b4ff4u);
    const int32_t n2 = at<int32_t>(p1 + 140);
    if (n2 == 0)
        return;
    tick(8);
    _SCRStartLWS(n2, -1, 3, p1 + 144, fr);
    at<int8_t>(p1 + 149) = 1;
    at<int32_t>(p1 + 136) = 0;
}

// getTorchInfo (0x13b5038)
int32_t getTorchInfo(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b5048u);
    if (at<int32_t>(p1 + 112) != 9)
        return 0;
    return (int32_t)(at<uint8_t>(p1 + 148) != 0);
}

// getCurWeapon (0x13b5078)
int32_t getCurWeapon(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b5088u);
    return at<int32_t>(p1 + 112);
}

// getPlayerMVHIST (0x13b5098)
int32_t getPlayerMVHIST(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b50a8u);
    return n2 + 3584;
}

// nico_returnPlayerRidingFlag (0x13b5138)
int32_t nico_returnPlayerRidingFlag(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b5148u);
    return at<int32_t>(p1 + 3480);
}

// IsHorseCalled_withFlgOff (0x13b5158)
int32_t IsHorseCalled_withFlgOff(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b5168u);
    const int32_t n2 = at<uint8_t>(p1 + 3484);
    if (n2 != 1)
        return n2;
    at<int8_t>(p1 + 3484) = 0;
    return n2;
}

// IsHorseAutoControlled (0x13b5190)
int32_t IsHorseAutoControlled(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b51a0u);
    return at<uint8_t>(p1 + 3485);
}

// player_IsHorseHang (0x13b51b0)
int32_t player_IsHorseHang(int32_t n1)
{
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x13b51c0u);
    const int32_t n2 = at<int32_t>(p1 + 1872);
    if (n2 == at<int32_t>(linked<0x13b51c0u, 0x13b51c8u>()) || n2 == at<int32_t>(linked<0x13b51d0u, 0x13b51d4u>()) || n2 == at<int32_t>(linked<0x13b51dcu, 0x13b51e0u>()) || !(n2 != at<int32_t>(linked<0x13b51e8u, 0x13b51ecu>())))
        return 1;
    return 0;
}

// player_IsSwiming (0x13b5208)
int32_t player_IsSwiming(int32_t n1)
{
    return GAMEUTIL_is_swimming_now(n1);
}

// getArrowPos (0x13b5298)
void getArrowPos(int32_t n1, gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    if (n1 == 0)
        return;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetScriptCharacterClass(n1, xd, nd, 0x13b52bcu);
    if (at<int32_t>(p2 + 4608) == 0)
        return;
    const uint32_t p3 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b52d0u);
    at<q128>(p3 + 16) = p1->q_0000;
}

// getArrowInfo (0x13b52f0)
void getArrowInfo(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    if (n1 == 0)
        return;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetScriptCharacterClass(n1, xd, nd, 0x13b5314u);
    if (at<int32_t>(p1 + 4608) == 0)
        return;
    const uint32_t p2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b5328u);
    at<int32_t>(p2 + 32) = n2;
}

// player_getWeaponType (0x13b5340)
int32_t player_getWeaponType(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b5350u);
    return at<int32_t>(p1 + 112);
}

// getPlayerColCont (0x13b5370)
int32_t getPlayerColCont(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b5380u);
    return n2 + 3520;
}

// playerPlaneJudgeFunc (0x13b53d0)
int32_t playerPlaneJudgeFunc(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetCollisionDBAttributeAdr(n1, fr, xd, nd, 0x13b53e0u);
    const uint64_t w1 = at<uint64_t>(n2);
    const uint64_t w2 = w1 & 0x7c000000ull;
    const uint64_t w3 = w1 & 0xf80000000ull;
    if (w2 != 0x34000000ull && w2 != 0x64000000ull && w2 != 0x68000000ull && w2 != 0x6c000000ull && w2 != 0x24000000ull && w2 != 0x48000000ull && w2 != 0x30000000ull)
    {
        if (w2 == 0x4000000ull || w3 == 0x200000000ull || w3 == 0xb80000000ull || w3 == 0x80000000ull || w3 == 0x300000000ull || w3 == 0x500000000ull || w3 == 0x280000000ull)
            return 0;
        if ((w1 & 0x3c0000000000ull) != 0x80000000000ull)
            return 1;
    }
    return 0;
}

// torchObjRelease (0x13b55f8)
int32_t torchObjRelease(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float x1{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, x1, nd, 0x13b560cu);
    int32_t n2 = at<int32_t>(p1 + 336);
    if (n2 == 0)
    {
        at<int32_t>(p1 + 336) = 0;
        r_f0 = x1;
        return n2;
    }
    const int32_t n3 = slot::isysRequestDeleteObj(n2, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x1, nd, 0x13b5624u);
    n2 = n3;
    at<int32_t>(p1 + 336) = 0;
    r_f0 = x1;
    return n2;
}

// getTorchObj (0x13b5638)
int32_t getTorchObj(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b5648u);
    return at<int32_t>(p1 + 336);
}

// getPlayerWeaponHitAttr (0x13b5658)
uint64_t getPlayerWeaponHitAttr(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b5668u);
    return at<uint64_t>(p1 + 376);
}

// player_SetGripDamage (0x13b5678)
uint32_t player_SetGripDamage(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b568cu);
    at<float>(p1 + 312) = x1;
    return p1;
}

// nico_hydePlayerByMagireManteau (0x13b56a0)
float nico_hydePlayerByMagireManteau(int32_t n1, uint64_t w1, float x1, uint32_t sp)
{
    const uint32_t p1 = linked<0x13b56a0u, 0x13b56a8u>();
    const int32_t n2 = at<int32_t>(p1 + 12);
    if (n2 == 0)
        return x1;
    uint32_t nd{};
    float x2{};
    slot::parseHydeObject(n1, at<int32_t>(p1 + 16), n2, w1, 3, sp, x2, nd, 0x0u);
    return x2;
}

// nico_hydePlayerByNearClip (0x13b56e8)
int32_t nico_hydePlayerByNearClip(int32_t n1, uint64_t w1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const uint32_t p1 = linked<0x13b56e8u, 0x13b56f0u>();
    const int32_t n2 = at<int32_t>(p1 + 12);
    if (n2 == 0)
        return 0;
    uint32_t nd{};
    float xd{};
    slot::parseHydeObject(n1, at<int32_t>(p1 + 16), n2, w1, 7, fr, xd, nd, 0x13b5714u);
    return 0;
}

// playerWeaponChangeIconMax (0x13b5728)
void playerWeaponChangeIconMax(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n7 = slot::SCRGetFirstObj(g::a_01465900, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x13b573cu);
    if (n7 == 0)
        return;
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n7, fr, xd, nd, 0x13b574cu);
    at<int32_t>(p1 + 128) = 1;
}

// nico_playerCheckNippingWithHorseAndWall (0x13b5760)
int32_t nico_playerCheckNippingWithHorseAndWall(int32_t n1)
{
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x13b5774u);
    if (at<int8_t>(p1 + 1333) != 0 && at<int32_t>(p1 + 4080) != 0)
    {
        const int32_t n2 = at<int32_t>(p1 + 4088);
        const uint32_t p2 = slot::GetCharacterClass(n2, xd, nd, 0x13b579cu);
        if (p2 != 0 && at<int16_t>(p2 + 880) == 3)
            return n2;
    }
    return 0;
}

// player_setWeaponScriptSwitch (0x13b57d0)
void player_setWeaponScriptSwitch(int32_t n1, gptr<S7928> p1)
{
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetCharacterClass(n1, xd, nd, 0x13b57ecu);
    const uint32_t n2 = p1->i32_0014;
    const int32_t n3 = n2 & 0x3ffffu;
    const uint32_t p3 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 20 - n3));
    int32_t n4{};
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        n4 = at<int32_t>(p3 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        n4 = 0;
    at<int32_t>(p2 + 4380) = n4;
    const uint32_t p4 = slot::GetCharacterClass(n1, xd, nd, 0x13b5860u);
    const uint32_t n5 = p1->i32_0018;
    const int32_t n6 = n5 & 0x3ffffu;
    const uint32_t p5 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 24 - n6));
    int32_t n7{};
    if (p5 != 0 && p5 != g::i32_001e0ed4)
    {
        n7 = at<int32_t>(p5 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
        at<int32_t>(p4 + 4384) = n7;
        return;
    }
    n7 = 0;
    at<int32_t>(p4 + 4384) = n7;
}

// nico_CheckPlayerThroughObject (0x13b58e0)
int32_t nico_CheckPlayerThroughObject(uint32_t p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    uint32_t nd{}, p2{};
    int32_t n7{}, n8{}, n9{};
    float xd{};
    n7 = slot::SCRGetFirstObj(g::a_01465900, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x13b58fcu);
    if (n7 == 0)
        return n7;
    if (p1 == 0)
        n7 = 0;
    else
    {
        n8 = at<int32_t>(p1 + 8);
        if (n8 == 0)
        {
            n7 = 0;
            goto L_13b5958;
        }
        p2 = slot::GetLayoutClass(n7, fr, xd, nd, 0x13b5924u);
        n9 = slot::ClipCollisionDirectCallBackOneObj(fr, at<int32_t>(p2 + 312), at<int32_t>(p2 + 308), n8, 0, 0, 0, 0, fr, xd, nd, 0x13b5948u);
        n7 = n9 != 0 ? 1 : 0;
    }
L_13b5958:;
    return n7;
}

}

#ifndef NB_UNITTEST // the function table's entries
void a6ad::get_snipe_position_nico_sight_on(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13aa488u); nb::get_snipe_position_nico_sight_on(e.i(4), e.i(5)); }
void get_snipe_position_nico_sight_on_0x13aa488(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::get_snipe_position_nico_sight_on(m, c, r); }
void lift_d1::get_predict_hit_position_nico_sight_on(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13aa498u); e.si(2, nb::get_predict_hit_position_nico_sight_on(e.i(4), e.i(5))); }
void get_predict_hit_position_nico_sight_on_0x13aa498(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_predict_hit_position_nico_sight_on(m, c, r); }
void lift_d1::gamecore_sub_013AA500(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13aa500u); e.sf(0, nb::gamecore_sub_013AA500(e.i(4), e.i(29))); }
void gamecore_sub_013AA500_0x13aa500(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013AA500(m, c, r); }
void lift_d1::gamecore_sub_013AA540(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13aa540u); nb::gamecore_sub_013AA540(e.i(4), e.f(12), e.i(29)); }
void gamecore_sub_013AA540_0x13aa540(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013AA540(m, c, r); }
void gamecore_sub_013AA590_0x13aa590(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13aa590u); nb::gamecore_sub_013AA590(e.i(4), e.i(29)); }
void gamecore_sub_013AA5B8_0x13aa5b8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13aa5b8u); nb::gamecore_sub_013AA5B8(e.i(4), e.i(29)); }
void gamecore_sub_013AA5E0_0x13aa5e0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13aa5e0u); nb::gamecore_sub_013AA5E0(e.i(4), e.i(5), e.i(6), e.i(29)); }
void gamecore_sub_013AA6F0_0x13aa6f0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13aa6f0u); nb::gamecore_sub_013AA6F0(e.i(4), e.i(29)); }
void gamecore_sub_013AA710_0x13aa710(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13aa710u); nb::gamecore_sub_013AA710(e.i(4), e.i(5), e.i(6), e.i(29)); }
void gamecore_sub_013AA7A8_0x13aa7a8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13aa7a8u); e.si(2, nb::gamecore_sub_013AA7A8(e.i(29))); }
void nico_setOmakeItemFlag_0x13aa8f8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13aa8f8u); e.si(2, nb::nico_setOmakeItemFlag(e.i(4), e.i(29))); }
void nico_getOmakeItem_0x13aaa40(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13aaa40u); float r1; e.si(2, nb::nico_getOmakeItem(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void nico_delOmakeItem_0x13aac50(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13aac50u); float r1; e.si(2, nb::nico_delOmakeItem(e.i(29), r1)); e.sf(0, r1); }
void lift_d1::demo_op1_resetHorseBridle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ab338u); float r1; e.si(2, nb::demo_op1_resetHorseBridle(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void demo_op1_resetHorseBridle_0x13ab338(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::demo_op1_resetHorseBridle(m, c, r); }
void lift_d1::demo_op1_setHorseBridle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ab360u); float r1; e.si(2, nb::demo_op1_setHorseBridle(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void demo_op1_setHorseBridle_0x13ab360(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::demo_op1_setHorseBridle(m, c, r); }
void lift_d1::demo_op2_resetHorseBridle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ac050u); e.si(2, nb::demo_op2_resetHorseBridle(e.i(29))); }
void demo_op2_resetHorseBridle_0x13ac050(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::demo_op2_resetHorseBridle(m, c, r); }
void lift_d1::demo_op2_setHorseBridle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ac088u); e.si(2, nb::demo_op2_setHorseBridle(e.i(29))); }
void demo_op2_setHorseBridle_0x13ac088(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::demo_op2_setHorseBridle(m, c, r); }
void lift_d1::nico_SmokemanBodyTexEnd(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ac108u); e.si(2, nb::nico_SmokemanBodyTexEnd(e.i(29))); }
void nico_SmokemanBodyTexEnd_0x13ac108(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_SmokemanBodyTexEnd(m, c, r); }
void lift_d1::optionMenuParamSetDefault(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ac140u); nb::optionMenuParamSetDefault(e.i(29)); }
void optionMenuParamSetDefault_0x13ac140(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::optionMenuParamSetDefault(m, c, r); }
void lift_d1::optionMenuParamSetLoadData(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ac2c0u); nb::optionMenuParamSetLoadData(e.i(29)); }
void optionMenuParamSetLoadData_0x13ac2c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::optionMenuParamSetLoadData(m, c, r); }
void lift_d1::gamecore_sub_013AC448(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ac448u); nb::gamecore_sub_013AC448(e.i(29)); }
void gamecore_sub_013AC448_0x13ac448(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013AC448(m, c, r); }
void lift_d1::gamecore_sub_013AC588(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ac588u); float r1; e.si(2, nb::gamecore_sub_013AC588(e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_013AC588_0x13ac588(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013AC588(m, c, r); }
void lift_d1::gamecore_sub_013AC758(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ac758u); e.si(2, nb::gamecore_sub_013AC758(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void gamecore_sub_013AC758_0x13ac758(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013AC758(m, c, r); }
void gamecore_sub_013ACD18_0x13acd18(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13acd18u); e.si(2, nb::gamecore_sub_013ACD18(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void gamecore_sub_013ACFB0_0x13acfb0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13acfb0u); e.si(2, nb::gamecore_sub_013ACFB0(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void gamecore_sub_013AD208_0x13ad208(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ad208u); e.si(2, nb::gamecore_sub_013AD208(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void a7ad::gamecore_sub_013AD738(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ad738u); float r1; e.si(2, nb::gamecore_sub_013AD738(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_013AD738_0x13ad738(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_013AD738(m, c, r); }
void lift_d1::gamecore_sub_013AD860(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ad860u); e.si(2, nb::gamecore_sub_013AD860(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void gamecore_sub_013AD860_0x13ad860(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013AD860(m, c, r); }
void lift_d1::gamecore_sub_013ADB50(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13adb50u); e.si(2, nb::gamecore_sub_013ADB50(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29))); }
void gamecore_sub_013ADB50_0x13adb50(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013ADB50(m, c, r); }
void lift_d1::gamecore_sub_013AE1E8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ae1e8u); e.si(2, nb::gamecore_sub_013AE1E8(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void gamecore_sub_013AE1E8_0x13ae1e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013AE1E8(m, c, r); }
void lift_d1::gamecore_sub_013AE538(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ae538u); e.si(2, nb::gamecore_sub_013AE538()); }
void gamecore_sub_013AE538_0x13ae538(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013AE538(m, c, r); }
void lift_d1::gamecore_sub_013AE550(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ae550u); e.si(2, nb::gamecore_sub_013AE550()); }
void gamecore_sub_013AE550_0x13ae550(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013AE550(m, c, r); }
void lift_d1::gamecore_sub_013AE568(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ae568u); e.si(2, nb::gamecore_sub_013AE568()); }
void gamecore_sub_013AE568_0x13ae568(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013AE568(m, c, r); }
void lift_d1::gamecore_sub_013AE580(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ae580u); e.si(2, nb::gamecore_sub_013AE580()); }
void gamecore_sub_013AE580_0x13ae580(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013AE580(m, c, r); }
void lift_d1::gamecore_sub_013AE598(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ae598u); e.si(2, nb::gamecore_sub_013AE598()); }
void gamecore_sub_013AE598_0x13ae598(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013AE598(m, c, r); }
void lift_d1::gamecore_sub_013AE5B0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ae5b0u); e.si(2, nb::gamecore_sub_013AE5B0()); }
void gamecore_sub_013AE5B0_0x13ae5b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013AE5B0(m, c, r); }
void lift_d1::gamecore_sub_013AE5C8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ae5c8u); e.si(2, nb::gamecore_sub_013AE5C8()); }
void gamecore_sub_013AE5C8_0x13ae5c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013AE5C8(m, c, r); }
void lift_d1::gamecore_sub_013AE5E0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ae5e0u); e.si(2, nb::gamecore_sub_013AE5E0()); }
void gamecore_sub_013AE5E0_0x13ae5e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013AE5E0(m, c, r); }
void lift_d1::gamecore_sub_013AE5F8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ae5f8u); e.si(2, nb::gamecore_sub_013AE5F8()); }
void gamecore_sub_013AE5F8_0x13ae5f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013AE5F8(m, c, r); }
void lift_d1::gamecore_sub_013AE610(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ae610u); e.si(2, nb::gamecore_sub_013AE610()); }
void gamecore_sub_013AE610_0x13ae610(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013AE610(m, c, r); }
void lift_d1::gamecore_sub_013AE628(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ae628u); e.si(2, nb::gamecore_sub_013AE628()); }
void gamecore_sub_013AE628_0x13ae628(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013AE628(m, c, r); }
void lift_d1::gamecore_sub_013AE640(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ae640u); e.si(2, nb::gamecore_sub_013AE640(e.i(4))); }
void gamecore_sub_013AE640_0x13ae640(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013AE640(m, c, r); }
void lift_d1::gamecore_sub_013AE678(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ae678u); e.si(2, nb::gamecore_sub_013AE678(e.i(4))); }
void gamecore_sub_013AE678_0x13ae678(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013AE678(m, c, r); }
void lift_d1::gamecore_sub_013AE6B0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ae6b0u); e.si(2, nb::gamecore_sub_013AE6B0(e.i(4))); }
void gamecore_sub_013AE6B0_0x13ae6b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013AE6B0(m, c, r); }
void lift_d1::gamecore_sub_013AE6E8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ae6e8u); e.si(2, nb::gamecore_sub_013AE6E8(e.i(4), e.i(29))); }
void gamecore_sub_013AE6E8_0x13ae6e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013AE6E8(m, c, r); }
void lift_d1::gamecore_sub_013AE718(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ae718u); e.si(2, nb::gamecore_sub_013AE718(e.i(4), e.i(29))); }
void gamecore_sub_013AE718_0x13ae718(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013AE718(m, c, r); }
void lift_d1::gamecore_sub_013AE748(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ae748u); nb::gamecore_sub_013AE748(e.i(4)); }
void gamecore_sub_013AE748_0x13ae748(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013AE748(m, c, r); }
void lift_d1::gamecore_sub_013AE768(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ae768u); e.si(2, nb::gamecore_sub_013AE768(e.i(4))); }
void gamecore_sub_013AE768_0x13ae768(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013AE768(m, c, r); }
void lift_d1::gamecore_sub_013AE7A0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ae7a0u); e.si(2, nb::gamecore_sub_013AE7A0(e.i(4))); }
void gamecore_sub_013AE7A0_0x13ae7a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013AE7A0(m, c, r); }
void lift_d1::gamecore_sub_013AE7D8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ae7d8u); e.si(2, nb::gamecore_sub_013AE7D8(e.i(4))); }
void gamecore_sub_013AE7D8_0x13ae7d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013AE7D8(m, c, r); }
void lift_d1::gamecore_sub_013AE810(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ae810u); e.si(2, nb::gamecore_sub_013AE810(e.i(4))); }
void gamecore_sub_013AE810_0x13ae810(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013AE810(m, c, r); }
void lift_d1::gamecore_sub_013AE848(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ae848u); e.si(2, nb::gamecore_sub_013AE848(e.i(4))); }
void gamecore_sub_013AE848_0x13ae848(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013AE848(m, c, r); }
void lift_d1::gamecore_sub_013AE880(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ae880u); e.si(2, nb::gamecore_sub_013AE880()); }
void gamecore_sub_013AE880_0x13ae880(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013AE880(m, c, r); }
void gamecore_sub_013AE898_0x13ae898(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ae898u); e.si(2, nb::gamecore_sub_013AE898(e.i(4), e.i(29))); }
void lift_d1::OptionMenuStart(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ae8c8u); float r1; e.si(2, nb::OptionMenuStart(e.i(4), e.i(5), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void OptionMenuStart_0x13ae8c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::OptionMenuStart(m, c, r); }
void lift_d1::gamecore_sub_013AE8F8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ae8f8u); e.si(2, nb::gamecore_sub_013AE8F8(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void gamecore_sub_013AE8F8_0x13ae8f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013AE8F8(m, c, r); }
void gamecore_sub_013AEEE8_0x13aeee8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13aeee8u); e.si(2, nb::gamecore_sub_013AEEE8(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void lift_d1::gamecore_sub_013AF040(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13af040u); e.si(2, nb::gamecore_sub_013AF040(e.i(4), e.i(6), e.i(29))); }
void gamecore_sub_013AF040_0x13af040(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013AF040(m, c, r); }
void lift_d1::gamecore_sub_013AF3F8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13af3f8u); e.si(2, nb::gamecore_sub_013AF3F8(e.i(4), e.i(5), e.i(6), e.i(7), e.i(9), e.i(10), e.i(11), e.i(29))); }
void gamecore_sub_013AF3F8_0x13af3f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013AF3F8(m, c, r); }
void lift_d1::PauseMenuStart(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13af470u); nb::PauseMenuStart(e.i(4), e.i(5), e.i(10), e.i(11), e.i(29)); }
void PauseMenuStart_0x13af470(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::PauseMenuStart(m, c, r); }
void lift_d1::gamecore_sub_013AFB38(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13afb38u); nb::gamecore_sub_013AFB38(e.i(4), e.i(29)); }
void gamecore_sub_013AFB38_0x13afb38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013AFB38(m, c, r); }
void lift_d1::gamecore_sub_013AFFB0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13affb0u); nb::gamecore_sub_013AFFB0(e.i(4), e.i(29)); }
void gamecore_sub_013AFFB0_0x13affb0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013AFFB0(m, c, r); }
void lift_d1::gamecore_sub_013B04C8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b04c8u); e.si(2, nb::gamecore_sub_013B04C8(e.i(4), e.i(29))); }
void gamecore_sub_013B04C8_0x13b04c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013B04C8(m, c, r); }
void lift_d1::gamecore_sub_013B0600(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b0600u); nb::gamecore_sub_013B0600(e.i(4), e.i(29)); }
void gamecore_sub_013B0600_0x13b0600(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013B0600(m, c, r); }
void lift_d1::gamecore_sub_013B08B0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b08b0u); nb::gamecore_sub_013B08B0(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_013B08B0_0x13b08b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013B08B0(m, c, r); }
void lift_d1::gamecore_sub_013B2A88(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b2a88u); e.si(2, nb::gamecore_sub_013B2A88(e.i(4), e.i(29))); }
void gamecore_sub_013B2A88_0x13b2a88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013B2A88(m, c, r); }
void lift_d1::gamecore_sub_013B2D60(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b2d60u); nb::gamecore_sub_013B2D60(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_013B2D60_0x13b2d60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013B2D60(m, c, r); }
void lift_d1::gamecore_sub_013B3050(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b3050u); nb::gamecore_sub_013B3050(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_013B3050_0x13b3050(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013B3050(m, c, r); }
void lift_d1::gamecore_sub_013B3310(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b3310u); e.si(2, nb::gamecore_sub_013B3310(e.i(4), e.i(29))); }
void gamecore_sub_013B3310_0x13b3310(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013B3310(m, c, r); }
void lift_d1::gamecore_sub_013B3498(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b3498u); e.si(2, nb::gamecore_sub_013B3498(e.i(4), e.i(29))); }
void gamecore_sub_013B3498_0x13b3498(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013B3498(m, c, r); }
void gamecore_sub_013B37A8_0x13b37a8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b37a8u); e.si(2, nb::gamecore_sub_013B37A8(e.i(4), e.i(29))); }
void gamecore_sub_013B38D8_0x13b38d8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b38d8u); e.si(2, nb::gamecore_sub_013B38D8(e.i(4), e.i(29))); }
void lift_d1::gamecore_sub_013B3A08(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b3a08u); e.si(2, nb::gamecore_sub_013B3A08(e.i(4), e.i(29))); }
void gamecore_sub_013B3A08_0x13b3a08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013B3A08(m, c, r); }
void lift_d1::gamecore_sub_013B3AD0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b3ad0u); e.si(2, nb::gamecore_sub_013B3AD0(e.i(4), e.i(29))); }
void gamecore_sub_013B3AD0_0x13b3ad0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013B3AD0(m, c, r); }
void gamecore_sub_013B3B98_0x13b3b98(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b3b98u); e.si(2, nb::gamecore_sub_013B3B98(e.i(4), e.i(29))); }
void lift_d1::gamecore_sub_013B3D08(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b3d08u); e.si(2, nb::gamecore_sub_013B3D08(e.i(4), e.i(29))); }
void gamecore_sub_013B3D08_0x13b3d08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013B3D08(m, c, r); }
void gamecore_sub_013B3E68_0x13b3e68(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b3e68u); e.si(2, nb::gamecore_sub_013B3E68(e.i(4), e.i(29))); }
void lift_d1::gamecore_sub_013B3FC8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b3fc8u); e.si(2, nb::gamecore_sub_013B3FC8(e.i(4), e.i(29))); }
void gamecore_sub_013B3FC8_0x13b3fc8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013B3FC8(m, c, r); }
void lift_d1::gamecore_sub_013B4128(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b4128u); e.si(2, nb::gamecore_sub_013B4128(e.i(4), e.i(29))); }
void gamecore_sub_013B4128_0x13b4128(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013B4128(m, c, r); }
void gamecore_sub_013B44A0_0x13b44a0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b44a0u); e.sf(0, nb::gamecore_sub_013B44A0(e.i(4), e.i(29))); }
void lift_d1::gamecore_sub_013B4720(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b4720u); e.si(2, nb::gamecore_sub_013B4720(e.i(4), e.i(5), e.i(29))); }
void gamecore_sub_013B4720_0x13b4720(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013B4720(m, c, r); }
void lift_d1::gamecore_sub_013B4878(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b4878u); e.si(2, nb::gamecore_sub_013B4878(e.i(4), e.i(29))); }
void gamecore_sub_013B4878_0x13b4878(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013B4878(m, c, r); }
void lift_d1::gamecore_sub_013B49D0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b49d0u); e.si(2, nb::gamecore_sub_013B49D0(e.i(4), e.i(5), e.i(6), e.i(29))); }
void gamecore_sub_013B49D0_0x13b49d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013B49D0(m, c, r); }
void lift_d1::nico_playerGetSightOn(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b4c80u); e.si(2, nb::nico_playerGetSightOn(e.i(4), e.i(29))); }
void nico_playerGetSightOn_0x13b4c80(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_playerGetSightOn(m, c, r); }
void lift_d1::nico_playerIsActingSightOn(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b4cc8u); e.si(2, nb::nico_playerIsActingSightOn(e.i(4), e.i(29))); }
void nico_playerIsActingSightOn_0x13b4cc8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_playerIsActingSightOn(m, c, r); }
void lift_d1::nico_playerSightOnDirection(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b4d20u); e.sf(0, nb::nico_playerSightOnDirection(e.i(4), e.i(5), e.i(29))); }
void nico_playerSightOnDirection_0x13b4d20(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_playerSightOnDirection(m, c, r); }
void lift_d1::nico_playerSetAttentionHeadActFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b4dd8u); nb::nico_playerSetAttentionHeadActFlag(e.i(4), e.i(5), e.i(29)); }
void nico_playerSetAttentionHeadActFlag_0x13b4dd8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_playerSetAttentionHeadActFlag(m, c, r); }
void a7ad::nico_playerIsSwimmingNow(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b4e20u); e.si(2, nb::nico_playerIsSwimmingNow(e.i(4))); }
void nico_playerIsSwimmingNow_0x13b4e20(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::nico_playerIsSwimmingNow(m, c, r); }
void lift_d1::nico_playerGetExpression(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b4e90u); e.si(2, nb::nico_playerGetExpression(e.i(4), e.i(29))); }
void nico_playerGetExpression_0x13b4e90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_playerGetExpression(m, c, r); }
void lift_d1::nico_playerGetExpressionChange(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b4eb0u); e.si(2, nb::nico_playerGetExpressionChange(e.i(4), e.i(29))); }
void nico_playerGetExpressionChange_0x13b4eb0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_playerGetExpressionChange(m, c, r); }
void nico_playerActForseStandReset_0x13b4ed0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b4ed0u); e.si(2, nb::nico_playerActForseStandReset(e.i(4), e.i(29))); }
void lift_d1::nico_playerBeginHoistSword(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b4f28u); e.sf(0, nb::nico_playerBeginHoistSword(e.i(4), e.i(29))); }
void nico_playerBeginHoistSword_0x13b4f28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_playerBeginHoistSword(m, c, r); }
void lift_d1::nico_playerEndHoistSword(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b4f90u); nb::nico_playerEndHoistSword(e.i(4), e.i(29)); }
void nico_playerEndHoistSword_0x13b4f90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_playerEndHoistSword(m, c, r); }
void torchExtinguished_0x13b4fe0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b4fe0u); nb::torchExtinguished(e.i(4), e.i(29)); }
void lift_d1::getTorchInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b5038u); e.si(2, nb::getTorchInfo(e.i(4), e.i(29))); }
void getTorchInfo_0x13b5038(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getTorchInfo(m, c, r); }
void a7ad::getCurWeapon(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b5078u); e.si(2, nb::getCurWeapon(e.i(4), e.i(29))); }
void getCurWeapon_0x13b5078(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::getCurWeapon(m, c, r); }
void a7ad::getPlayerMVHIST(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b5098u); e.si(2, nb::getPlayerMVHIST(e.i(4), e.i(29))); }
void getPlayerMVHIST_0x13b5098(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::getPlayerMVHIST(m, c, r); }
void lift_d1::nico_returnPlayerRidingFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b5138u); e.si(2, nb::nico_returnPlayerRidingFlag(e.i(4), e.i(29))); }
void nico_returnPlayerRidingFlag_0x13b5138(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_returnPlayerRidingFlag(m, c, r); }
void a7ad::IsHorseCalled_withFlgOff(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b5158u); e.si(2, nb::IsHorseCalled_withFlgOff(e.i(4), e.i(29))); }
void IsHorseCalled_withFlgOff_0x13b5158(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::IsHorseCalled_withFlgOff(m, c, r); }
void a7ad::IsHorseAutoControlled(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b5190u); e.si(2, nb::IsHorseAutoControlled(e.i(4), e.i(29))); }
void IsHorseAutoControlled_0x13b5190(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::IsHorseAutoControlled(m, c, r); }
void a7ad::player_IsHorseHang(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b51b0u); e.si(2, nb::player_IsHorseHang(e.i(4))); }
void player_IsHorseHang_0x13b51b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::player_IsHorseHang(m, c, r); }
void a7ad::player_IsSwiming(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b5208u); e.si(2, nb::player_IsSwiming(e.i(4))); }
void player_IsSwiming_0x13b5208(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::player_IsSwiming(m, c, r); }
void lift_d1::getArrowPos(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b5298u); nb::getArrowPos(e.i(4), e.i(5), e.i(29)); }
void getArrowPos_0x13b5298(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getArrowPos(m, c, r); }
void lift_d1::getArrowInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b52f0u); nb::getArrowInfo(e.i(4), e.i(5), e.i(29)); }
void getArrowInfo_0x13b52f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getArrowInfo(m, c, r); }
void a7ad::player_getWeaponType(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b5340u); e.si(2, nb::player_getWeaponType(e.i(4), e.i(29))); }
void player_getWeaponType_0x13b5340(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::player_getWeaponType(m, c, r); }
void a6ad::player_AutoHorseCtrlOff(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b5360u); e.si(2, nb::player_AutoHorseCtrlOff(e.i(4))); }
void player_AutoHorseCtrlOff_0x13b5360(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::player_AutoHorseCtrlOff(m, c, r); }
void a7ad::getPlayerColCont(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b5370u); e.si(2, nb::getPlayerColCont(e.i(4), e.i(29))); }
void getPlayerColCont_0x13b5370(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::getPlayerColCont(m, c, r); }
void lift_d1::getPlayerLastAttrStatus(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b53b0u); e.sl(2, nb::getPlayerLastAttrStatus()); }
void getPlayerLastAttrStatus_0x13b53b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getPlayerLastAttrStatus(m, c, r); }
void lift_d1::getPlayerLastParentObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b53c0u); e.si(2, nb::getPlayerLastParentObj()); }
void getPlayerLastParentObj_0x13b53c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getPlayerLastParentObj(m, c, r); }
void lift_d1::playerPlaneJudgeFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b53d0u); e.si(2, nb::playerPlaneJudgeFunc(e.i(4), e.i(29))); }
void playerPlaneJudgeFunc_0x13b53d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::playerPlaneJudgeFunc(m, c, r); }
void lift_d1::torchObjRelease(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b55f8u); float r1; e.si(2, nb::torchObjRelease(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void torchObjRelease_0x13b55f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::torchObjRelease(m, c, r); }
void lift_d1::getTorchObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b5638u); e.si(2, nb::getTorchObj(e.i(4), e.i(29))); }
void getTorchObj_0x13b5638(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getTorchObj(m, c, r); }
void lift_d1::getPlayerWeaponHitAttr(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b5658u); e.sl(2, nb::getPlayerWeaponHitAttr(e.i(4), e.i(29))); }
void getPlayerWeaponHitAttr_0x13b5658(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getPlayerWeaponHitAttr(m, c, r); }
void a7ad::player_SetGripDamage(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b5678u); e.si(2, nb::player_SetGripDamage(e.i(4), e.f(12), e.i(29))); }
void player_SetGripDamage_0x13b5678(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::player_SetGripDamage(m, c, r); }
void lift_d1::nico_hydePlayerByMagireManteau(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b56a0u); e.sf(0, nb::nico_hydePlayerByMagireManteau(e.i(4), e.l(5), e.f(0), e.i(29))); }
void nico_hydePlayerByMagireManteau_0x13b56a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_hydePlayerByMagireManteau(m, c, r); }
void lift_d1::nico_hydePlayerByNearClip(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b56e8u); e.si(2, nb::nico_hydePlayerByNearClip(e.i(4), e.l(5), e.i(29))); }
void nico_hydePlayerByNearClip_0x13b56e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_hydePlayerByNearClip(m, c, r); }
void lift_d1::playerWeaponChangeIconMax(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b5728u); nb::playerWeaponChangeIconMax(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void playerWeaponChangeIconMax_0x13b5728(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::playerWeaponChangeIconMax(m, c, r); }
void lift_d1::nico_playerCheckNippingWithHorseAndWall(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b5760u); e.si(2, nb::nico_playerCheckNippingWithHorseAndWall(e.i(4))); }
void nico_playerCheckNippingWithHorseAndWall_0x13b5760(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_playerCheckNippingWithHorseAndWall(m, c, r); }
void lift_d1::player_setWeaponScriptSwitch(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b57d0u); nb::player_setWeaponScriptSwitch(e.i(4), e.i(5)); }
void player_setWeaponScriptSwitch_0x13b57d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::player_setWeaponScriptSwitch(m, c, r); }
void nico_CheckPlayerThroughObject_0x13b58e0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b58e0u); e.si(2, nb::nico_CheckPlayerThroughObject(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
#endif
