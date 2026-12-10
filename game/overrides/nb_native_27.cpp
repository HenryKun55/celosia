// nb_native_27.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// end_nico_yaw_pitch_cntrl (0x1347528)
int32_t end_nico_yaw_pitch_cntrl(gptr<S6654> p1)
{
    const int32_t n1 = gamecore_sub_01347920(p1);
    p1->i32_0068 = 0;
    p1->i32_002c = 0;
    p1->i32_0030 = 0;
    p1->i32_0038 = 0;
    p1->i32_0034 = 0;
    p1->i32_003c = 0;
    p1->i32_0040 = 0;
    p1->i32_0048 = 0;
    p1->i32_0044 = 0;
    p1->i32_004c = 0;
    p1->i32_0050 = 0;
    p1->i32_0054 = 0;
    p1->i32_0058 = 0;
    p1->i32_005c = 0;
    p1->i32_0060 = 0;
    p1->i32_0064 = 0;
    return n1;
}

// update_offset_yaw_pitch_another_factor_nico_yaw_pitch_cntrl (0x13475a0)
float update_offset_yaw_pitch_another_factor_nico_yaw_pitch_cntrl(gptr<S2788> p1, float x1, float x2)
{
    float x3{};
    GAMEUTIL_get_move_radi_from_yaw1_to_yaw2(p1->f32_005c, x1, x3);
    const float x4 = p1->f32_0068;
    p1->f32_0040 = x3;
    const float x5 = GAMEUTIL_get_move_radi_from_pitch1_to_pitch2(x4, x2);
    p1->f32_0050 = x5;
    return x5;
}

// get_max_min_clip_base_yaw_nico_yaw_pitch_cntrl (0x13476e0)
int32_t get_max_min_clip_base_yaw_nico_yaw_pitch_cntrl(gptr<S2788> p1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    const int32_t n1 = p1->i32_0104;
    const float x2 = p1->f32_0110;
    float x3{};
    int32_t n2{};
    if (n1 != 1)
    {
        n2 = z2c::GAMEUTIL_increase_yaw(0, x1, 0.0f, x3);
        r_f0 = x3;
        return n2;
    }
    float x5{};
    if (p1->i32_0108 != n1)
    {
        const float x4 = p1->f32_0128;
        z2c::GAMEUTIL_increase_yaw(0, x2, x4, x5);
    }
    else
        x5 = gamecore_sub_01347E40(p1, x2, fr);
    float x7{};
    if (p1->i32_010c != 1)
    {
        const float x6 = p1->f32_012c;
        z2c::GAMEUTIL_increase_yaw(0, p1->f32_0110, x6, x7);
    }
    else
        x7 = gamecore_sub_01347EE8(p1, x2, fr);
    n2 = GAMEUTIL_increase_yaw_limit_clip(0, 0, x1, 0.0f, x5, x7, fr, x3);
    r_f0 = x3;
    return n2;
}

// get_max_min_clip_base_pitch_nico_yaw_pitch_cntrl (0x13477c0)
int32_t get_max_min_clip_base_pitch_nico_yaw_pitch_cntrl(gptr<S2788> p1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    const float x2 = gamecore_sub_01347F88(p1, 0.0f, fr);
    const float x3 = gamecore_sub_01347FC8(p1, 0.0f, fr);
    float x4{};
    const int32_t n1 = GAMEUTIL_increase_pitch_limit_clip(0, 0, x1, 0.0f, x2, x3, fr, x4);
    r_f0 = x4;
    return n1;
}

// get_merge_yaw_nico_yaw_pitch_cntrl (0x1347878)
float get_merge_yaw_nico_yaw_pitch_cntrl(gptr<S6730> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n1 = p1->i32_0108;
    const int32_t n2 = n1 == 1 || p1->i32_010c == 1 ? 1 : 0;
    const float x1 = p1->f32_0040;
    if (n2 != 1)
    {
        float x2{};
        z2c::GAMEUTIL_increase_yaw(0, p1->f32_005c, x1, x2);
        return x2;
    }
    float x3{};
    GAMEUTIL_increase_yaw_limit_clip_extend(0, n1, p1->i32_010c, 0, p1->f32_005c, x1, p1->f32_0114, p1->f32_0118, fr + 16, x3);
    return x3;
}

// get_merge_pitch_nico_yaw_pitch_cntrl (0x13478f0)
float get_merge_pitch_nico_yaw_pitch_cntrl(gptr<S6737> p1)
{
    float x1{};
    z2c::GAMEUTIL_increase_pitch(0, 0, p1->f32_0068, p1->f32_0050, p1->f32_0120, p1->f32_0124, x1);
    return x1;
}

// gamecore_sub_01347920 (0x1347920)
int32_t gamecore_sub_01347920(gptr<S6654> p1)
{
    p1->i32_0000 = 0;
    return lib::memset((uint32_t)p1 + 4, 0, 40);
}

// gamecore_sub_01347948 (0x1347948)
void gamecore_sub_01347948(gptr<S6738> p1, gptr<S6698> p2, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    float xd{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{};
    int32_t n1{};
    at<float>(fr) = x1;
    at<float>(fr + 4) = x2;
    at<int32_t>(fr + 8) = 0;
    at<int32_t>(fr + 12) = 0;
    n1 = GAMEUTIL_check_and_get_normalize_vector(fr, 0, fr, xd);
    if (n1 != 1)
    {
        p1->f32_0000 = x1;
        p2->f32_0000 = x2;
    }
    else
    {
        x3 = at<float>(fr);
        if (fin(x3) < 0.0f)
            x3 = -x3;
        x4 = fin(x3);
        x5 = at<float>(fr + 4);
        x6 = fin(x5);
        if (x6 >= 0.0f)
        {
            if (x4 >= x6)
                goto L_13479f8;
        }
        else if (x4 >= fin(-x5))
            goto L_13479f8;
        x3 = x6 < 0.0f ? -x5 : x5;
L_13479f8:;
        x7 = fdiv(1.0f, fin(x3));
        p1->f32_0000 = x7 * fin(x1);
        p2->f32_0000 = x7 * fin(x2);
        x8 = fin(p1->f32_0000);
        if (x8 >= 0.0f)
        {
            if (1.0f >= x8)
            {
                x9 = p2->f32_0000;
                goto L_1347a90;
            }
        }
        else if (x8 >= -1.0f)
        {
            x9 = p2->f32_0000;
            goto L_1347a90;
        }
        if (0.0f > x8)
            p1->f32_0000 = -1.0f;
        else
            p1->f32_0000 = 1.0f;
        x9 = p2->f32_0000;
L_1347a90:;
        x10 = fin(x9);
        if (x10 >= 0.0f)
        {
            if (1.0f >= x10)
                goto L_1347b10;
        }
        else if (x10 >= -1.0f)
            return;
        if (0.0f <= x10)
            p2->f32_0000 = 1.0f;
        else
            p2->f32_0000 = -1.0f;
    }
L_1347b10:;
}

// gamecore_sub_01347B28 (0x1347b28)
void gamecore_sub_01347B28(gptr<S2788> p1, float x1, float x2)
{
    int32_t n1 = p1->i32_0000;
    if (n1 >= 5)
        n1 -= 1;
    else
        p1->i32_0000 = n1 + 1;
    if (n1 <= 0)
    {
        p1->f32_0008 = x2;
        p1->f32_0004 = x1;
        return;
    }
    uint32_t p2 = (n1 << 3) + ((uint32_t)p1 + 4);
    for (;;)
    {
        const float x3 = at<float>(p2 - 4);
        at<float>(p2) = at<float>(p2 - 8);
        at<float>(p2 + 4) = x3;
        if (n1 - 1 <= 0)
            break;
        p2 -= 8;
        n1 -= 1;
    }
    p1->f32_0008 = x2;
    p1->f32_0004 = x1;
}

// gamecore_sub_01347B88 (0x1347b88)
void gamecore_sub_01347B88(gptr<S6739> p1, gptr<S6740> p2, gptr<S2788> p3)
{
    const int32_t n1 = p3->i32_0000;
    float x1{}, x2{};
    if (n1 <= 0)
    {
        x1 = 0.0f;
        x2 = 0.0f;
    }
    else
    {
        uint32_t p4 = (uint32_t)p3 + 4;
        int32_t n2 = n1;
        float x3 = 0.0f;
        float x4 = 0.0f;
        for (;;)
        {
            x1 = x3 + fin(at<float>(p4));
            x2 = x4 + fin(at<float>(p4 + 4));
            if (n2 - 1 == 0)
                break;
            p4 += 8;
            n2 -= 1;
            x3 = x1;
            x4 = x2;
        }
    }
    p1->f32_0000 = fdiv(x1, (float)n1);
    p2->f32_0000 = fdiv(x2, (float)asint(p3->f32_0000));
}

// gamecore_sub_01347BF0 (0x1347bf0)
void gamecore_sub_01347BF0(gptr<S2788> p1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const float x2 = fin(p1->f32_0068);
    float x3 = p1->f32_00a8;
    const float x4 = fin(p1->f32_0120);
    float x5 = p1->f32_00ac;
    if (x4 < x2 + fin(x3))
    {
        x3 = x4 - x2;
        if (x3 < 0.0f)
            x3 = 0.0f;
    }
    const float x6 = fin(p1->f32_0124);
    float x7{};
    if (x2 + fin(x5) >= x6)
        x7 = p1->f32_0074;
    else
    {
        x5 = x6 - x2;
        if (0.0f < x5)
            x5 = 0.0f;
        x7 = p1->f32_0074;
    }
    const float x8 = gamecore_sub_01347CF0((uint32_t)p1 + 76, (uint32_t)p1 + 176, x7, p1->f32_0078, x1, p1->f32_0050, p1->f32_00a4, x3, x5, fr);
    const float x9 = fin(x8);
    p1->i32_0048 = 0;
    p1->f32_0050 = x8;
    p1->i32_0044 = 0;
    if (fin(x3) - 0.017453292f > x9)
    {
        if (x9 > fin(x5) + 0.017453292f)
            return;
        p1->i32_0048 = 1;
    }
    else
        p1->i32_0044 = 1;
}

// gamecore_sub_01347CF0 (0x1347cf0)
float gamecore_sub_01347CF0(gptr<S6747> p1, gptr<S2509> p2, float x1, float x2, float x3, float x4, float x5, float x6, float x7, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    float x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{};
    int32_t n1{};
    x8 = fin(x4);
    x9 = fin(x7);
    x10 = fin(x5);
    x11 = fin(x6);
    x12 = fin(x3);
    if (x12 < 0.0f)
        x3 = -x3;
    x13 = GAMEUTIL_get_dist_ratio(x3, x1, x2);
    if (0.0f > x12)
    {
        if (x10 <= x9)
        {
            x6 = x7;
            goto L_1347d90;
        }
        x14 = x9 - x10;
    }
    else
    {
        if (x11 <= x10)
            goto L_1347d90;
        x14 = x11 - x10;
    }
    x6 = x10 + fin(x13) * x14;
L_1347d90:;
    x15 = fin(x6) - x8;
    if (x15 >= 0.0f)
    {
        if (x15 < 0.0017453291f)
        {
            p1->i32_0000 = 0;
            goto L_1347e00;
        }
    }
    else if (-0.0017453291f < x15)
    {
        p1->i32_0000 = 0;
        goto L_1347e00;
    }
    n1 = 0.0f >= x15 ? -1 : 1;
    p1->i32_0000 = n1;
L_1347e00:;
    x16 = GAMEUTIL_update_and_get_move_angle(p2, x15, g::f32_014657d0, fr);
    return x8 + fin(x16);
}

// gamecore_sub_01347E40 (0x1347e40)
float gamecore_sub_01347E40(gptr<S2788> p1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    float x2{};
    if (p1->i32_0108 != 1)
        x2 = p1->f32_0080;
    else
    {
        float x3{};
        GAMEUTIL_get_move_radi_from_yaw1_to_yaw2(p1->f32_0110, x1, x3);
        const int32_t n1 = 0.0f <= fin(x3) ? 1 : 0;
        x2 = p1->f32_0080;
        if (n1 == 1)
        {
            const float x4 = p1->f32_0114;
            float x5{};
            GAMEUTIL_increase_yaw_limit_clip(0, 0, x4, -x2, x4, x1, fr + 32, x5);
            return x5;
        }
    }
    float x6{};
    z2c::GAMEUTIL_increase_yaw(0, p1->f32_0114, -x2, x6);
    return x6;
}

// gamecore_sub_01347EE8 (0x1347ee8)
float gamecore_sub_01347EE8(gptr<S2788> p1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    float x2{};
    if (p1->i32_010c != 1)
        x2 = p1->f32_0084;
    else
    {
        float x3{};
        GAMEUTIL_get_move_radi_from_yaw1_to_yaw2(p1->f32_0110, x1, x3);
        const int32_t n1 = 0.0f <= fin(x3) ? 1 : 0;
        x2 = p1->f32_0084;
        if (n1 == 0)
        {
            const float x4 = p1->f32_0118;
            float x5{};
            GAMEUTIL_increase_yaw_limit_clip(0, 0, x4, -x2, x4, x1, fr + 32, x5);
            return x5;
        }
    }
    float x6{};
    z2c::GAMEUTIL_increase_yaw(0, p1->f32_0118, -x2, x6);
    return x6;
}

// gamecore_sub_01347F88 (0x1347f88)
float gamecore_sub_01347F88(gptr<S2788> p1, float x1, uint32_t sp)
{
    float x2{};
    GAMEUTIL_increase_pitch_limit_clip(0, 0, p1->f32_0120, -p1->f32_00a8, 1.4835298f, x1, sp, x2);
    return x2;
}

// gamecore_sub_01347FC8 (0x1347fc8)
float gamecore_sub_01347FC8(gptr<S2788> p1, float x1, uint32_t sp)
{
    float x2{};
    GAMEUTIL_increase_pitch_limit_clip(0, 0, p1->f32_0124, -p1->f32_00ac, x1, -1.4835298f, sp, x2);
    return x2;
}

// gamecore_sub_01348008 (0x1348008)
float gamecore_sub_01348008(gptr<S6748> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, float x1, float x2, float x3, float x4, float x5, float x6, float x7, uint32_t sp)
{
    float x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, xd{}, x15{};
    uint32_t nd{};
    int32_t n5{};
    x8 = at<float>(sp);
    x9 = fin(x3) >= 0.0f ? x3 : -x3;
    x10 = fin(x9);
    x11 = gamecore_sub_013481A0(n1, n2, n3, n4, x1, x2, x7);
    x12 = fin(x11);
    if (x10 > x12)
        x13 = GAMEUTIL_get_new_velocity_by_brake_abs(x9, x6, x11, g::f32_014657d0);
    else
        x13 = GAMEUTIL_get_new_velocity(x9, x4, x5, x11, g::f32_014657d0);
    if (x12 <= 0.0f && 0.0f < x10)
        x2 = x3;
    x14 = fin(x2);
    n5 = slot::GAMEUTIL_is_nearly_equal_zero(x8, 0.0001f, xd, nd, 0x1348110u);
    if (n5 == 0)
    {
        if (0.0f > x14 * fin(x8))
            goto L_1348144;
        x15 = fin(at<float>(sp + 8)) * fin(x7);
        if (x15 < fin(x13))
            x13 = x15;
    }
L_1348144:;
    p1->f32_0000 = x13;
    if (x14 >= 0.0f)
        return fin(p1->f32_0000) * fin(g::f32_014657d0);
    p1->f32_0000 = -x13;
    return fin(p1->f32_0000) * fin(g::f32_014657d0);
}

// gamecore_sub_013481A0 (0x13481a0)
float gamecore_sub_013481A0(int32_t n1, int32_t n2, int32_t n3, int32_t n4, float x1, float x2, float x3)
{
    if (n1 != 1 || n2 != 0 || (n3 != n1 && n4 != n1))
        return 0.0f;
    if (fin(x2) < 0.0f)
        x2 = -x2;
    const float x5 = GAMEUTIL_get_dist_ratio(x2, x1, 1.0f);
    return fin(x5) * fin(x3);
}

// gamecore_sub_01348218 (0x1348218)
float gamecore_sub_01348218(gptr<S2788> p1, float x1, float x2, float x3, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const float x4 = gamecore_sub_01347F88(p1, x3, fr);
    const float x5 = gamecore_sub_01347FC8(p1, x3, fr);
    float x6{};
    GAMEUTIL_increase_pitch_limit_clip(0, 0, x1, x2, x4, x5, sp, x6);
    return x6;
}

// gamecore_sub_01348298 (0x1348298)
float gamecore_sub_01348298(gptr<S2788> p1, float x1, float x2, float x3, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const int32_t n1 = p1->i32_0104;
    if (n1 != 1)
    {
        float x4{};
        z2c::GAMEUTIL_increase_yaw(0, x1, x2, x4);
        return x4;
    }
    float x6{};
    if (p1->i32_0108 != n1)
    {
        const float x5 = p1->f32_0110;
        z2c::GAMEUTIL_increase_yaw(0, x5, p1->f32_0128, x6);
    }
    else
        x6 = gamecore_sub_01347E40(p1, x3, fr);
    float x8{};
    if (p1->i32_010c != 1)
    {
        const float x7 = p1->f32_012c;
        z2c::GAMEUTIL_increase_yaw(0, p1->f32_0110, x7, x8);
    }
    else
        x8 = gamecore_sub_01347EE8(p1, x3, fr);
    float x9{};
    GAMEUTIL_increase_yaw_limit_clip(0, 0, x1, x2, x6, x8, fr + 48, x9);
    return x9;
}

// initVuColiDispWork (0x1348618)
void initVuColiDispWork(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    g::i32_011df410 = n1;
    g::i32_011df414 = 2;
    g::i32_011df42c = 0;
    float xd{};
    InitCollisionFinder(18740248, g::a_001e0c88, 1024, n2, n3, n4, n5, n6, sp, xd);
}

// gamecore_sub_01348658 (0x1348658)
int32_t gamecore_sub_01348658(uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t n1{}, nd{}, n5{};
    float xd{}, x1{};
    int32_t n2{}, n3{}, n4{}, n6{}, n7{}, n8{}, n9{};
    for (;;)
    {
        tick(32);
        n1 = at<int32_t>(g::a_01465ac0);
        while ((n1 >> 3 & 1) != 0)
        {
            tick(32);
            if ((n1 >> 2 & 1) != 0)
                goto L_1348724;
            slot::scrRun(fr, xd, nd, 0x13487a8u);
            n1 = at<int32_t>(g::a_01465ac0);
        }
        tick(8);
        n2 = gcGetStageData(0);
        n3 = g::i32_01465ac8;
        tick(8);
        n4 = GetStageAreaNumber(0.0f, fr);
        tick(8);
        x1 = stagemanager_loadstagecore(g::a_001e0c88, (n3 - n2 >> 2) * -858993459, n4, 0, 0, 0, 0.0f, fr);
        n5 = linkhi<0x13486d8u>();
        for (;;)
        {
            tick(32);
            tick(8);
            n6 = bgmStandby(at<int32_t>(n5 + linklo<0x13486e8u>()), 0, 0, 0, x1, fr);
            g::i32_011df430 = n6;
            if (n6 != 0)
                break;
            slot::scrRun(fr, x1, nd, 0x13486e8u);
        }
        at<int32_t>(g::a_01465ac0) = at<int32_t>(g::a_01465ac0) | 8;
    }
L_1348724:;
    tick(8);
    n7 = gcGetStageData(0);
    n8 = g::i32_01465ac8;
    n9 = g::i32_011df430;
    at<int32_t>(g::a_01465ac0) = at<int32_t>(g::a_01465ac0) & 0xfffffff7u;
    tick(8);
    z2c::bgmStop(n9, 0, 3.0f);
    tick(8);
    active_demo_end(fr);
    tick(8);
    stagemanager_unloadstagecore((n8 - n7 >> 2) * -858993459, 0, 0, 0, 0, fr);
    return lib::memset(g::a_01465ac0, 0, 16);
}

// st_activedemoflow (0x13487e8)
void st_activedemoflow(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    slot::isysGetThisSubThread(xd, nd, 0x13487fcu);
    slot::scrInit(xd, nd, 0x1348804u);
    tick(8);
    gameModeSet(1);
    tick(8);
    z2c::PauseCamFinalizer(1);
    uint32_t n1 = g::i32_01465ac0;
    while ((n1 >> 3 & 1) == 0)
    {
        tick(32);
        slot::scrRun(fr, xd, nd, 0x1348828u);
        n1 = g::i32_01465ac0;
    }
    const uint32_t n2 = g::i32_01465ac0 | 1;
    g::i32_01465ac0 = n2;
    if ((n2 >> 1 & 1) == 0)
    {
        do
        {
            tick(32);
            slot::scrRun(fr, xd, nd, 0x1348860u);
        } while (((uint32_t)g::i32_01465ac0 >> 1 & 1) == 0);
    }
    tick(8);
    activeDemoCancel(g::i32_01465ac8);
    tick(8);
    z2c::setDefaultFsEffect(0, 0, 0, 0);
    tick(8);
    const int32_t n3 = z2c::get_main_cameraman();
    const int32_t n4 = slot::get_game_camera(n3, xd, nd, 0x1348898u);
    tick(8);
    z2c::end_stream_lws_movie_playing_game_camera(n4);
    tick(8);
    z2c::PauseCamFinalizer(0);
    gameModeCls(1);
}

// activeDemoAbort (0x13488c0)
void activeDemoAbort()
{
    if (g::i32_01465acc == 0)
        return;
    activeDemoCancel(g::i32_01465ac8);
}

// activeDemoStandby (0x13488f0)
int32_t activeDemoStandby(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    int32_t n2 = g::i32_01465acc;
    if (n2 != 0)
        return n2;
    g::i32_01465ac8 = n1;
    tick(8);
    float xd{};
    n2 = createScriptObj(g::a_01348658, 0, g::a_001e0c88, 4096, 0, 1, 0, 0, fr, xd);
    g::i32_01465acc = n2;
    return n2;
}

// activeDemoCancel (0x1348958)
int32_t activeDemoCancel(int32_t n1)
{
    int32_t n2 = g::i32_01465acc;
    if (n2 == 0)
        return n2;
    n2 = g::i32_01465ac8;
    if (n2 != n1)
        return n2;
    n2 = g::i32_01465ac0 | 4;
    g::i32_01465ac0 = n2;
    return n2;
}

// activeDemoStart (0x1348990)
uint64_t activeDemoStart(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    tick(8);
    z2c::bgmPlay(uint32_t(g::i32_011df430), 1e+02f);
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{};
    if (g::i32_01465acc != 0)
    {
        n2 = g::a_001e0c88;
        n3 = 4096;
        n4 = 0;
        n5 = 1;
        n6 = 0;
        n7 = 0;
    }
    else
    {
        g::i32_01465ac8 = n1;
        tick(8);
        float xd{};
        const int32_t n8 = createScriptObj(g::a_01348658, 0, g::a_001e0c88, 4096, 0, 1, 0, 0, fr, xd);
        g::i32_01465acc = n8;
    }
    const int32_t n9 = at<int32_t>(linked<0x1348a00u, 0x1348a08u>());
    return scriptIntrSignal(n9, n2, n3, n4, n5, n6, n7, fr + 32);
}

// backStageGobjSave (0x1348a20)
int32_t backStageGobjSave(int32_t n1, gptr<S6766> p1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    uint32_t n2{}, p2{}, p3{}, n5{}, p4{}, p5{}, nd{}, p6{}, p7{};
    int32_t n3{}, n4{}, n6{}, n7{}, n8{}, n9{};
    float xd{}, x2{}, x3{}, x4{}, x5{};
    if (p1 != 0)
    {
        n2 = p1->i32_0010;
        n3 = n2 & 0x3ffffu;
        p2 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 16 - n3));
        if (p2 != 0 && p2 != g::i32_001e0ed4)
            p3 = at<int32_t>(p2 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
        else
            p3 = 0;
        if (p3 == 0)
            n4 = 0;
        else
        {
            n4 = at<int32_t>(p3 + 4);
            if (n4 != 771)
                goto L_1348b2c;
            n5 = at<int32_t>(p3);
            n6 = n5 & 0x3ffffu;
            p4 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 - n6));
            if (p4 != 0 && p4 != g::i32_001e0ed4)
                n7 = at<int32_t>(p4 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
            else
                n7 = 0;
            n8 = bossStatGetActiveBoss();
            n4 = n7 != n8 ? int32_t(0) : int32_t(at<int32_t>(p3 + 4));
        }
L_1348b2c:;
        if (n4 == 515)
        {
            n9 = p1->u16_000e;
            p5 = 18740316;
        }
        else if (n4 >= 516)
        {
            if (n4 != 771)
            {
                r_f0 = x1;
                return 771;
            }
            p5 = 18740352;
            n9 = p1->u16_000e;
        }
        else
        {
            if (n4 != 259)
            {
                n1 = 259;
                goto L_1348c18;
            }
            n9 = p1->u16_000e;
            p5 = 18740280;
        }
        at<int32_t>(p5) = n9;
        p6 = slot::GetLayoutClass(p1->i32_0008, fr, xd, nd, 0x1348ba4u);
        slot::GetEulerYXZFromQuaternion(fr, at<int32_t>(p6 + 316), fr, xd, nd, 0x1348bb4u);
        x2 = at<float>(fr + 4);
        x3 = at<float>(fr);
        x4 = at<float>(fr + 8);
        at<float>(p5 + 4) = -at<float>(at<int32_t>(p6 + 308));
        at<float>(p5 + 8) = at<float>(at<int32_t>(p6 + 308) + 4);
        p7 = at<int32_t>(p6 + 308);
        x5 = at<float>(p7 + 8);
        at<float>(p5 + 24) = fin(x4) * 57.295776f;
        x1 = -x5;
        at<float>(p5 + 16) = fin(x3) * 57.295776f;
        at<float>(p5 + 20) = -(fin(x2) * 57.295776f);
        at<float>(p5 + 12) = x1;
        n1 = p7;
    }
L_1348c18:;
    r_f0 = x1;
    return n1;
}

// backStageGobjSaveWithPos (0x1348c30)
float backStageGobjSaveWithPos(gptr<S6767> p1, gptr<S6768> p2, gptr<S6769> p3, float x1)
{
    uint32_t n1{}, p4{}, p5{}, n4{}, p6{}, p7{};
    int32_t n2{}, n3{}, n5{}, n6{}, n7{}, n8{};
    if (p1 != 0)
    {
        n1 = p1->i32_0010;
        n2 = n1 & 0x3ffffu;
        p4 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 16 - n2));
        if (p4 != 0 && p4 != g::i32_001e0ed4)
            p5 = at<int32_t>(p4 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
        else
            p5 = 0;
        if (p5 == 0)
            n3 = 0;
        else
        {
            n3 = at<int32_t>(p5 + 4);
            if (n3 != 771)
                goto L_1348d4c;
            n4 = at<int32_t>(p5);
            n5 = n4 & 0x3ffffu;
            p6 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 - n5));
            if (p6 != 0 && p6 != g::i32_001e0ed4)
                n6 = at<int32_t>(p6 + 16) + (n4 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
            else
                n6 = 0;
            n7 = bossStatGetActiveBoss();
            n3 = n6 != n7 ? int32_t(0) : int32_t(at<int32_t>(p5 + 4));
        }
L_1348d4c:;
        if (n3 == 515)
        {
            p7 = 18740316;
            n8 = p1->u16_000e;
        }
        else
        {
            if (n3 >= 516)
                goto L_1348dc8;
            if (n3 != 259)
                return x1;
            p7 = 18740280;
            n8 = p1->u16_000e;
        }
        at<int32_t>(p7) = n8;
        at<float>(p7 + 4) = -p2->f32_0000;
        at<float>(p7 + 8) = p2->f32_0004;
        at<float>(p7 + 12) = -p2->f32_0008;
        at<float>(p7 + 16) = p3->f32_0000;
        x1 = p3->f32_0004;
        at<float>(p7 + 20) = x1;
        at<float>(p7 + 24) = p3->f32_0008;
    }
L_1348dc8:;
    return x1;
}

// backStageGobjCheckEntry (0x1348de8)
int32_t backStageGobjCheckEntry(gptr<S6770> p1, int32_t n1)
{
    uint32_t n2{}, p2{}, p3{}, n5{}, p4{};
    int32_t n3{}, n4{}, n6{}, n7{}, n8{}, n9{}, n10{};
    n2 = p1->i32_0010;
    n3 = n2 & 0x3ffffu;
    p2 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 16 - n3));
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        p3 = at<int32_t>(p2 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        p3 = 0;
    if (p3 == 0)
        n4 = 0;
    else
    {
        n4 = at<int32_t>(p3 + 4);
        if (n4 != 771)
            goto L_1348efc;
        n5 = at<int32_t>(p3);
        n6 = n5 & 0x3ffffu;
        p4 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 - n6));
        if (p4 != 0 && p4 != g::i32_001e0ed4)
            n7 = at<int32_t>(p4 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
        else
            n7 = 0;
        n8 = bossStatGetActiveBoss();
        n4 = n7 != n8 ? int32_t(0) : int32_t(at<int32_t>(p3 + 4));
    }
L_1348efc:;
    if (n4 == 515)
    {
        if (g::i32_011df45c == -1)
        {
            n9 = 0;
            goto L_1348f9c;
        }
        n10 = -36;
    }
    else
    {
        if (n4 < 516)
        {
            if (n4 == 259)
            {
                n9 = (int32_t)(~(uint32_t)g::i32_011df438 != 0);
                goto L_1348f9c;
            }
            n9 = 0;
            goto L_1348f9c;
        }
        if ((n4 != 771 || n1 == 0) || g::i32_011df480 != p1->u16_000e)
            return 0;
        n10 = -72;
    }
    n9 = (int32_t)((18740280 ^ n10) != 0);
L_1348f9c:;
    return n9;
}

// backStageGobjLoad (0x1348fb8)
int32_t backStageGobjLoad(gptr<S6771> p1, gptr<S6772> p2, gptr<S1741> p3)
{
    uint32_t n1{}, p4{}, p5{}, n4{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{}, p13{};
    int32_t n2{}, n3{}, n5{}, n6{}, n7{}, n8{}, n9{};
    uint64_t w1{}, w2{}, w3{}, w4{}, w5{}, w6{};
    n1 = p2->i32_0010;
    n2 = n1 & 0x3ffffu;
    p4 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 + 16 - n2));
    if (p4 != 0 && p4 != g::i32_001e0ed4)
        p5 = at<int32_t>(p4 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    else
        p5 = 0;
    if (p5 == 0)
        n3 = 0;
    else
    {
        n3 = at<int32_t>(p5 + 4);
        if (n3 == 771)
        {
            n4 = at<int32_t>(p5);
            n5 = n4 & 0x3ffffu;
            p6 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 - n5));
            if (p6 != 0 && p6 != g::i32_001e0ed4)
                n6 = at<int32_t>(p6 + 16) + (n4 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
            else
                n6 = 0;
            n7 = bossStatGetActiveBoss();
            n3 = n6 != n7 ? int32_t(0) : int32_t(at<int32_t>(p5 + 4));
        }
    }
    if ((((uint32_t)p3 | (uint32_t)p1) & 7) == 0)
    {
        p7 = p3;
        p8 = p1;
        for (;;)
        {
            w1 = at<uint64_t>(p7 + 8);
            w2 = at<uint64_t>(p7 + 16);
            w3 = at<uint64_t>(p7 + 24);
            at<uint64_t>(p8) = at<uint64_t>(p7);
            at<uint64_t>(p8 + 8) = w1;
            at<uint64_t>(p8 + 16) = w2;
            at<uint64_t>(p8 + 24) = w3;
            if (p7 + 32 == (uint32_t)p3 + 64)
            {
                p9 = p7 + 32;
                p10 = p8 + 32;
                break;
            }
            p7 += 32;
            p8 += 32;
        }
    }
    else
    {
        p11 = p3;
        p12 = p1;
        for (;;)
        {
            w4 = at<un64>(p11 + 8);
            w5 = at<un64>(p11 + 16);
            w6 = at<un64>(p11 + 24);
            at<un64>(p12) = at<un64>(p11);
            at<un64>(p12 + 8) = w4;
            at<un64>(p12 + 16) = w5;
            at<un64>(p12 + 24) = w6;
            if (p11 + 32 == (uint32_t)p3 + 64)
                break;
            p11 += 32;
            p12 += 32;
        }
        p9 = p11 + 32;
        p10 = p12 + 32;
    }
    n8 = at<int32_t>(p9 + 8);
    at<un64>(p10) = at<un64>(p9);
    at<int32_t>(p10 + 8) = n8;
    if (n3 == 515)
        p13 = ~(uint32_t)g::i32_011df45c == 0 ? 0 : 18740316;
    else if (n3 >= 516)
    {
        if (n3 != 771)
            return 0;
        p13 = g::i32_011df480 != p2->u16_000e ? 0 : 18740352;
    }
    else
    {
        if (n3 != 259)
        {
            n9 = 0;
            goto L_1349268;
        }
        p13 = ~(uint32_t)g::i32_011df438 == 0 ? 0 : 18740280;
    }
    if (p13 == 0)
        n9 = 0;
    else
    {
        p1->f32_0018 = at<float>(p13 + 4);
        p1->f32_001c = at<float>(p13 + 8);
        p1->f32_0020 = at<float>(p13 + 12);
        p1->f32_0024 = at<float>(p13 + 16);
        p1->f32_0028 = at<float>(p13 + 20);
        p1->f32_002c = at<float>(p13 + 24);
        n9 = 1;
    }
L_1349268:;
    return n9;
}

// backStageCheckLoadSeg (0x1349288)
int32_t backStageCheckLoadSeg(gptr<S6773> p1)
{
    const uint32_t n1 = p1->p_0000;
    const int32_t n2 = n1 & 0x3ffffu;
    const uint32_t p2 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n2));
    uint32_t p3{};
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        p3 = at<int32_t>(p2 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        p3 = 0;
    const int32_t n3 = at<int32_t>(p3 + 12);
    if (n3 == 0)
        return 1;
    uint32_t nd{};
    float xd{};
    const uint32_t n5 = slot::_gameFlagChk(n3, xd, nd, 0x1349304u);
    return (int32_t)(n5 == 0);
}

// backStageCheckPointSave (0x1349318)
void backStageCheckPointSave(gptr<S6779> p1)
{
    uint32_t p4{}, p5{};
    if ((((uint32_t)p1 | 0x11df438u) & 7) == 0)
    {
        uint32_t p2 = 18740280;
        uint32_t p3 = p1;
        for (;;)
        {
            const uint64_t w1 = at<uint64_t>(p2 + 8);
            const uint64_t w2 = at<uint64_t>(p2 + 16);
            const uint64_t w3 = at<uint64_t>(p2 + 24);
            at<uint64_t>(p3) = at<uint64_t>(p2);
            at<uint64_t>(p3 + 8) = w1;
            at<uint64_t>(p3 + 16) = w2;
            at<uint64_t>(p3 + 24) = w3;
            if (p2 + 32 == 18740856)
            {
                p4 = p2 + 32;
                p5 = p3 + 32;
                break;
            }
            p2 += 32;
            p3 += 32;
        }
    }
    else
    {
        uint32_t p6 = 18740280;
        uint32_t p7 = p1;
        for (;;)
        {
            const uint64_t w4 = at<un64>(p6 + 8);
            const uint64_t w5 = at<un64>(p6 + 16);
            const uint64_t w6 = at<un64>(p6 + 24);
            at<un64>(p7) = at<un64>(p6);
            at<un64>(p7 + 8) = w4;
            at<un64>(p7 + 16) = w5;
            at<un64>(p7 + 24) = w6;
            if (p6 + 32 == 18740856)
                break;
            p6 += 32;
            p7 += 32;
        }
        p4 = p6 + 32;
        p5 = p7 + 32;
    }
    const int32_t n1 = at<int32_t>(p4 + 8);
    at<un64>(p5) = at<un64>(p4);
    at<int32_t>(p5 + 8) = n1;
}

// backStageCheckPointLoad (0x13493e0)
void backStageCheckPointLoad(gptr<S6780> p1)
{
    uint32_t p4{}, p5{};
    if ((((uint32_t)p1 | 0x11df438u) & 7) == 0)
    {
        uint32_t p2 = p1;
        uint32_t p3 = 18740280;
        for (;;)
        {
            const uint64_t w1 = at<uint64_t>(p2 + 8);
            const uint64_t w2 = at<uint64_t>(p2 + 16);
            const uint64_t w3 = at<uint64_t>(p2 + 24);
            at<uint64_t>(p3) = at<uint64_t>(p2);
            at<uint64_t>(p3 + 8) = w1;
            at<uint64_t>(p3 + 16) = w2;
            at<uint64_t>(p3 + 24) = w3;
            if (p2 + 32 == (uint32_t)p1 + 576)
            {
                p4 = p2 + 32;
                p5 = p3 + 32;
                break;
            }
            p2 += 32;
            p3 += 32;
        }
    }
    else
    {
        uint32_t p6 = p1;
        uint32_t p7 = 18740280;
        for (;;)
        {
            const uint64_t w4 = at<un64>(p6 + 8);
            const uint64_t w5 = at<un64>(p6 + 16);
            const uint64_t w6 = at<un64>(p6 + 24);
            at<un64>(p7) = at<un64>(p6);
            at<un64>(p7 + 8) = w4;
            at<un64>(p7 + 16) = w5;
            at<un64>(p7 + 24) = w6;
            if (p6 + 32 == (uint32_t)p1 + 576)
                break;
            p6 += 32;
            p7 += 32;
        }
        p4 = p6 + 32;
        p5 = p7 + 32;
    }
    const int32_t n1 = at<int32_t>(p4 + 8);
    at<un64>(p5) = at<un64>(p4);
    at<int32_t>(p5 + 8) = n1;
}

// bossStatGetFromIconGObj (0x13496c0)
int32_t bossStatGetFromIconGObj(int32_t n1, gptr<S6787> p1, gptr<S6788> p2, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n14{}, n15{}, n18{}, n19{}, n20{};
    uint32_t p3{}, nd{}, p4{}, p5{}, n13{}, p6{}, n17{}, p7{};
    float xd{}, x1{};
    n6 = g::i32_001e0ed4;
    n7 = linked<0x13496c4u, 0x13496d0u>();
    p3 = n6 == n7 ? uint32_t(0) : uint32_t(n7);
    n8 = at<int32_t>(p3 + 16);
    n9 = slot::SCRGetFirstObj(g::a_01465900, p2, n6, n2, n3, n4, n5, fr, xd, nd, 0x1349728u);
    p4 = slot::GetLayoutClass(n9, fr, x1, nd, 0x1349730u);
    tick(8);
    n10 = GetStageAreaNumberByPos(at<int32_t>(p4 + 308), x1, fr, xd);
    n11 = at<int32_t>(p3 + 12);
    p2->i32_0000 = 0;
    p1->i32_0000 = 0;
    if (n11 > 0)
    {
        p5 = n8;
        for (;;)
        {
            tick(32);
            if (n1 == 0)
                n12 = at<uint8_t>(p5 + 81);
            else
            {
                n13 = at<int32_t>(p5 + 40);
                n14 = n13 & 0x3ffffu;
                p6 = n14 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 40 - n14));
                if (p6 == 0)
                    n15 = 0;
                else if (p6 == at<int32_t>(g::a_001e0ed4))
                    n15 = 0;
                else
                    n15 = at<int32_t>(p6 + 16) + (n13 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
                if (n15 == n1)
                    return p5;
                n17 = at<int32_t>(p5 + 44);
                n18 = n17 & 0x3ffffu;
                p7 = n18 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 44 - n18));
                if (p7 == 0)
                    n19 = 0;
                else if (p7 == at<int32_t>(g::a_001e0ed4))
                    n19 = 0;
                else
                    n19 = at<int32_t>(p7 + 16) + (n17 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p7 + 8) + 12);
                if (n19 == n1)
                    return p5;
                n12 = at<uint8_t>(p5 + 81);
            }
            if (n10 == n12)
                break;
            n20 = p1->i32_0000;
            p1->i32_0000 = n20 + 1;
            if (n20 + 1 >= n11)
                goto L_1349854;
            p5 += 236;
        }
        p2->i32_0000 = 1;
        return p5;
    }
L_1349854:;
    p1->i32_0000 = -1;
    return 0;
}

// gamecore_sub_01349880 (0x1349880)
float gamecore_sub_01349880(uint32_t sp)
{
    const uint32_t fr = sp - 144;
    tick(8);
    const int32_t n1 = _gameWorkChk(8);
    uint32_t p1{};
    if (n1 != g::i32_01465ad0)
    {
        g::i32_01465ad0 = n1;
        if (n1 != -1)
        {
            const int32_t n2 = linked<0x13498f4u, 0x13498fcu>();
            const int32_t n3 = at<int32_t>((g::i32_001e0ed4 == n2 ? 0 : n2) + 16) + n1 * 236;
            g::i32_01465ad4 = n3;
            p1 = n3;
        }
        else
        {
            g::i32_01465ad4 = 0;
            p1 = 0;
        }
    }
    else
        p1 = g::i32_01465ad4;
    if (p1 != 0)
    {
        tick(8);
        lib::memset(fr + 32, 0, 16);
        at<float>(fr + 32) = -at<float>(p1 + 84);
        at<float>(fr + 36) = at<float>(p1 + 88);
        const float x1 = at<float>(p1 + 92);
        const uint64_t w1 = at<uint64_t>(fr + 32);
        at<int32_t>(fr + 48) = 0;
        at<uint64_t>(fr + 16) = w1;
        at<float>(fr + 40) = -x1;
        at<uint64_t>(fr + 24) = at<uint64_t>(fr + 40);
        const float x2 = at<float>(p1 + 96);
        at<int32_t>(fr + 56) = 0;
        at<float>(fr + 52) = x2;
        const int32_t n4 = at<int32_t>(fr + 56);
        at<un64>(fr + 32) = at<un64>(fr + 48);
        at<int32_t>(fr + 40) = n4;
        tick(8);
        lib::memset(fr + 80, 0, 16);
        at<float>(fr + 80) = -at<float>(p1 + 100);
        at<float>(fr + 84) = at<float>(p1 + 104);
        const float x3 = at<float>(p1 + 108);
        const uint64_t w2 = at<uint64_t>(fr + 80);
        at<int32_t>(fr + 80) = 0;
        at<uint64_t>(fr + 64) = w2;
        at<float>(fr + 88) = -x3;
        at<uint64_t>(fr + 72) = at<uint64_t>(fr + 88);
        const float x4 = at<float>(p1 + 112);
        at<int32_t>(fr + 88) = 0;
        at<float>(fr + 84) = x4;
        const int32_t n5 = at<int32_t>(fr + 88);
        at<un64>(fr + 48) = at<un64>(fr + 80);
        at<int32_t>(fr + 56) = n5;
        tick(8);
        YattsukeGetSeamlessAreaCenter(fr, at<uint8_t>(p1 + 81));
        const uint32_t p2 = fr;
        const float x5 = at<float>(p2 + 4);
        const float x6 = at<float>(p2 + 8);
        const float x7 = at<float>(p2 + 12);
        const float x8 = at<float>(fr + 20);
        const float x9 = at<float>(fr + 24);
        at<float>(fr + 16) = vuadd(fin(at<float>(p2)), fin(at<float>(fr + 16)));
        at<float>(fr + 20) = vuadd(fin(x5), fin(x8));
        at<float>(fr + 24) = vuadd(fin(x6), fin(x9));
        at<float>(fr + 28) = x7;
        const uint32_t p3 = fr;
        const float x10 = at<float>(p3 + 4);
        const float x11 = at<float>(p3 + 8);
        const float x12 = at<float>(p3 + 12);
        const float x13 = at<float>(fr + 68);
        const float x14 = at<float>(fr + 72);
        at<float>(fr + 64) = vuadd(fin(at<float>(p3)), fin(at<float>(fr + 64)));
        at<float>(fr + 68) = vuadd(fin(x10), fin(x13));
        at<float>(fr + 72) = vuadd(fin(x11), fin(x14));
        at<float>(fr + 76) = x12;
        uint32_t nd{};
        float xd{};
        slot::_gameFlagSet(29, xd, nd, 0x1349a54u);
        tick(8);
        gStatChekcPointSaveHookPlayerHorsePos(fr + 16, fr + 32, fr + 64, fr + 48, at<uint8_t>(p1 + 82), slot::reg(9), slot::reg(10), slot::reg(11), fr);
        tick(8);
        _gameFlagCls(29);
        return 0.0f;
    }
    tick(8);
    const float x15 = gStatCheckPointSave(fr);
    return x15;
}

// bossStatInitCloudLayout (0x1349c38)
void bossStatInitCloudLayout(uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n1{}, n2{}, n3{}, n5{}, n6{}, n8{}, n9{}, n10{}, n11{};
    uint32_t p1{}, p2{}, n4{}, p3{}, p4{}, n7{}, p5{}, p6{}, nd{};
    float xd{};
    n1 = linked<0x1349c3cu, 0x1349c4cu>();
    p1 = g::i32_001e0ed4 == n1 ? 0 : n1;
    n2 = at<int32_t>(p1 + 12);
    n3 = at<int32_t>(p1 + 16);
    if (n2 <= 0)
        return;
    p2 = n3;
    for (;;)
    {
        tick(32);
        n4 = at<int32_t>(p2 + 16);
        n5 = n4 & 0x3ffffu;
        p3 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 16 - n5));
        n6 = g::i32_001e0ed4;
        if (p3 != 0 && p3 != n6)
            p4 = at<int32_t>(p3 + 16) + (n4 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
        else
            p4 = 0;
        if (p4 != 0)
        {
            n7 = at<int32_t>(p4 + 4);
            n8 = n7 & 0x3ffffu;
            p5 = n8 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 4 - n8));
            n9 = g::i32_001e0ed4;
            if (p5 != 0 && p5 != n9)
                p6 = at<int32_t>(p5 + 16) + (n7 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
            else
                p6 = 0;
            n10 = slot::_gameFlagChk(at<int32_t>(p2 + 24), xd, nd, 0x1349d3cu);
            n11 = at<int32_t>(p6 + 8);
            if (n10 != 0)
            {
                tick(8);
                SCRSetDispFlag(n11, 0, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
                goto L_1349d64;
            }
            tick(8);
            SCRSetDispFlag(n11, 1, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
        }
L_1349d64:;
        if (n2 - 1 == 0)
            return;
        p2 += 236;
        n2 -= 1;
    }
}

// gamecore_sub_01349D90 (0x1349d90)
void gamecore_sub_01349D90(gptr<S6789> p1)
{
    int32_t n1{}, n2{}, n3{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{};
    gptr<S9902> p2{};
    uint32_t p3{}, n4{}, p4{}, p5{}, nd{};
    float xd{};
    n1 = p1->p_000c;
    p2 = p1->p_0010;
    if (n1 <= 0)
        return;
    n2 = linkhi<0x1349dd0u>();
    p3 = p2;
    n3 = 0;
    for (;;)
    {
        n4 = at<int32_t>(p3);
        n5 = n4 & 0x3ffffu;
        n6 = n5 == 0 ? int32_t(0) : int32_t(at<int32_t>(p3 - n5));
        n7 = g::i32_001e0ed4;
        if (n6 == 0 || n6 == n7)
        {
            n7 = g::i32_001e0ed4;
            n6 = 0;
        }
        n8 = n2 + linklo<0x1349e14u>();
        if (n7 == n8)
        {
            if (n6 != 0)
                goto L_1349ea4;
            n9 = n4 & 0x3ffffu;
        }
        else
        {
            if (n6 != n8)
                goto L_1349ea4;
            n9 = n4 & 0x3ffffu;
        }
        p4 = n9 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 - n9));
        n10 = g::i32_001e0ed4;
        if (p4 != 0 && p4 != n10)
            p5 = at<int32_t>(p4 + 16) + (n4 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
        else
            p5 = 0;
        if (at<int32_t>(p3 + 4) == 771)
        {
            at<int32_t>(p5 + 232) = p3;
            slot::_gameFlagSet(at<int32_t>(p5 + 24), xd, nd, 0x1349e9cu);
            n1 = p1->p_000c;
        }
L_1349ea4:;
        if (n3 + 1 >= n1)
            return;
        p3 += 20;
        n3 += 1;
    }
}

// bossStatInit (0x1349ed8)
void bossStatInit()
{
    const int32_t n1 = linked<0x1349edcu, 0x1349ee4u>();
    gamecore_sub_01349D90(uint32_t(g::i32_001e0ed4 == n1 ? 0 : n1));
    _gameWorkSet(8, -1);
    const int32_t n2 = linked<0x1349f2cu, 0x1349f30u>();
    const uint32_t p1 = g::i32_001e0ed4 != n2 ? n2 : 0;
    const int32_t n3 = at<int32_t>(p1 + 16);
    if (at<int32_t>(p1 + 12) > 0)
    {
        uint32_t p2 = n3;
        int32_t n4 = 0;
        for (;;)
        {
            const uint32_t n5 = at<int32_t>(p2 + 36);
            const int32_t n6 = n5 & 0x3ffffu;
            const uint32_t p3 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 36 - n6));
            const int32_t n7 = g::i32_001e0ed4;
            uint32_t p4{};
            if (p3 != 0 && p3 != n7)
                p4 = at<int32_t>(p3 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
            else
                p4 = 0;
            const int32_t n8 = at<int32_t>(p4 + 12);
            int32_t n9{};
            if (p2 != 0)
            {
                uint32_t nd{};
                float xd{};
                slot::_gameFlagSet(n8, xd, nd, 0x1349fc8u);
                n9 = at<int32_t>(p1 + 12);
            }
            else
            {
                _gameFlagCls(n8);
                n9 = at<int32_t>(p1 + 12);
            }
            if (n4 + 1 >= n9)
                break;
            p2 += 236;
            n4 += 1;
        }
    }
    setBossClearCnt(0);
}

// gamecore_sub_0134A000 (0x134a000)
void gamecore_sub_0134A000(uint32_t sp)
{
    const uint32_t fr = sp - 80;
    const int32_t n1 = linked<0x134a010u, 0x134a018u>();
    const uint32_t p1 = g::i32_001e0ed4 == n1 ? 0 : n1;
    const int32_t n2 = at<int32_t>(p1 + 12);
    const uint32_t p2 = at<int32_t>(p1 + 16);
    int32_t n3{};
    if (g::i32_011df6ec <= 0)
        n3 = 0;
    else
    {
        g::i32_01465ad8 = p2;
        int32_t n4 = 0;
        uint32_t p3 = p2;
        for (;;)
        {
            _gameFlagCls(at<int32_t>(p3 + 24));
            if (n4 + 1 >= g::i32_011df6ec)
            {
                n3 = n4 + 1;
                break;
            }
            g::i32_01465ad8 = p3 + 236;
            n4 += 1;
            p3 += 236;
        }
    }
    int32_t n5{};
    uint32_t nd{};
    float xd{};
    if (n3 >= n2)
        n5 = g::i32_001e0ed4;
    else
    {
        const uint32_t p4 = n3 * 236 + p2;
        uint32_t p5 = p4 + 24;
        int32_t n6 = n2 - n3;
        int32_t n7 = at<int32_t>(p4 + 24);
        for (;;)
        {
            slot::_gameFlagSet(n7, xd, nd, 0x134a0c4u);
            if (n6 - 1 == 0)
                break;
            n6 -= 1;
            n7 = at<int32_t>(p5 + 236);
            p5 += 236;
        }
        n5 = g::i32_001e0ed4;
    }
    const int32_t n8 = linkhi<0x134a010u>() + linklo<0x134a0d0u>();
    const uint32_t p6 = n5 != n8 ? n8 : 0;
    const int32_t n9 = at<int32_t>(p6 + 16);
    if (at<int32_t>(p6 + 12) > 0)
    {
        uint32_t p7 = n9;
        int32_t n10 = 0;
        for (;;)
        {
            const uint32_t n11 = at<int32_t>(p7 + 36);
            const int32_t n12 = n11 & 0x3ffffu;
            const uint32_t p8 = n12 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p7 + 36 - n12));
            const int32_t n13 = g::i32_001e0ed4;
            uint32_t p9{};
            if (p8 != 0 && p8 != n13)
                p9 = at<int32_t>(p8 + 16) + (n11 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p8 + 8) + 12);
            else
                p9 = 0;
            const int32_t n14 = at<int32_t>(p9 + 12);
            int32_t n15{};
            if (p7 != 0)
            {
                slot::_gameFlagSet(n14, xd, nd, 0x134a170u);
                n15 = at<int32_t>(p6 + 12);
            }
            else
            {
                _gameFlagCls(n14);
                n15 = at<int32_t>(p6 + 12);
            }
            if (n10 + 1 >= n15)
                break;
            p7 += 236;
            n10 += 1;
        }
    }
    const int32_t n16 = p2 + g::i32_011df6ec * 236;
    g::i32_011df688 = n16;
    slot::bossStatSetActiveBoss(n16, fr + 80, xd, nd, 0x0u);
}

// gamecore_sub_0134A1D8 (0x134a1d8)
int32_t gamecore_sub_0134A1D8(uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const int32_t n1 = linked<0x134a1dcu, 0x134a1e8u>();
    const uint32_t p1 = g::i32_001e0ed4 == n1 ? 0 : n1;
    int32_t n2 = at<int32_t>(p1 + 12);
    uint32_t p2 = at<int32_t>(p1 + 16);
    if (n2 > 0)
    {
        uint32_t p3 = p2;
        for (;;)
        {
            uint32_t nd{};
            float xd{};
            const int32_t n3 = slot::_gameFlagChk(at<int32_t>(p3 + 24), xd, nd, 0x134a228u);
            if (n3 == 0)
            {
                addPlayerMaxHp(-at<float>(p3 + 180), fr);
                addPlayerMaxGrip(-at<float>(p3 + 184), fr);
            }
            if (n2 - 1 == 0)
                break;
            p3 += 236;
            n2 -= 1;
        }
    }
    const int32_t n4 = g::i32_011df6ec;
    if (n4 <= 0)
        return n4;
    int32_t n5 = 0;
    float x1 = at<float>(p2 + 180);
    for (;;)
    {
        addPlayerMaxHp(x1, fr);
        addPlayerMaxGrip(at<float>(p2 + 184), fr);
        const bool b1 = n5 + 1 < g::i32_011df6ec;
        if (!b1)
            return (int32_t)(b1);
        n5 += 1;
        x1 = at<float>(p2 + 416);
        p2 += 236;
    }
}

// bossStatLayoutChk (0x134a2b0)
int32_t bossStatLayoutChk(gptr<S6798> p1)
{
    const uint32_t n1 = p1->p_0024;
    const int32_t n2 = n1 & 0x3ffffu;
    const uint32_t p2 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 36 - n2));
    uint32_t p3{};
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        p3 = at<int32_t>(p2 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        p3 = 0;
    uint32_t nd{};
    float xd{};
    const uint32_t n3 = slot::_gameFlagChk(at<int32_t>(p3 + 12), xd, nd, 0x134a324u);
    return (int32_t)(n3 == 0);
}

// bossStatSetDeadBoss (0x134a338)
void bossStatSetDeadBoss(gptr<S6799> p1)
{
    g::i32_01465ad8 = p1;
    _gameFlagCls(p1->i32_0018);
}

// bossStatChkDeadBoss (0x134a368)
int32_t bossStatChkDeadBoss(gptr<S4952> p1)
{
    uint32_t nd{};
    float xd{};
    const uint32_t n1 = slot::_gameFlagChk(p1->i32_0018, xd, nd, 0x134a378u);
    return (int32_t)(n1 == 0);
}

// bossStatBootChk (0x134a418)
int32_t bossStatBootChk()
{
    const uint32_t p1 = bossStatGetActiveBoss();
    if (p1 == 0)
        return -1;
    const int32_t n2 = at<int32_t>(p1 + 232);
    if (n2 == 0)
        return -1;
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::gStatGetGObjAdrs(n2, xd, nd, 0x134a44cu);
    if (n3 == 0)
        return -1;
    const uint32_t n4 = slot::_gameFlagChk(at<int32_t>(p1 + 28), xd, nd, 0x134a45cu);
    return (int32_t)(n4 != 0);
}

// bossStatGetActiveBoss (0x134a480)
int32_t bossStatGetActiveBoss()
{
    const int32_t n1 = _gameWorkChk(8);
    if (n1 != g::i32_01465ad0)
    {
        g::i32_01465ad0 = n1;
        if (n1 != -1)
        {
            const int32_t n2 = linked<0x134a4d4u, 0x134a4dcu>();
            const int32_t n3 = at<int32_t>((g::i32_001e0ed4 == n2 ? 0 : n2) + 16) + n1 * 236;
            g::i32_01465ad4 = n3;
            return n3;
        }
        g::i32_01465ad4 = 0;
        return 0;
    }
    return g::i32_01465ad4;
}

// bossStatSrhSheetAliveBoss (0x134a518)
int32_t bossStatSrhSheetAliveBoss()
{
    const int32_t n1 = linked<0x134a51cu, 0x134a528u>();
    const uint32_t p1 = g::i32_001e0ed4 == n1 ? uint32_t(0) : uint32_t(n1);
    if (at<int32_t>(p1 + 12) > 0)
    {
        uint32_t p2 = at<int32_t>(p1 + 16);
        int32_t n2 = 0;
        for (;;)
        {
            uint32_t nd{};
            float xd{};
            const int32_t n3 = slot::_gameFlagChk(at<int32_t>(p2 + 24), xd, nd, 0x134a560u);
            if (n3 != 0)
                return p2;
            if (!(n2 + 1 < at<int32_t>(p1 + 12)))
                break;
            p2 += 236;
            n2 += 1;
        }
    }
    return 0;
}

// bossStatSekibanJumpSetHorsePos (0x134a598)
void bossStatSekibanJumpSetHorsePos(gptr<S6808> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t nd{};
    float xd{};
    const int32_t n7 = slot::SCRGetFirstObj(g::a_01465904, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x134a5b8u);
    if (n7 == 0)
        return;
    const float x1 = p1->f32_0064;
    const float x2 = p1->f32_006c;
    const int32_t n8 = p1->u8_0051;
    at<float>(fr + 36) = p1->f32_0068;
    at<float>(fr + 44) = 1.0f;
    at<float>(fr + 32) = -x1;
    at<float>(fr + 40) = -x2;
    const uint64_t w1 = at<uint64_t>(fr + 40);
    at<uint64_t>(fr + 16) = at<uint64_t>(fr + 32);
    at<uint64_t>(fr + 24) = w1;
    tick(8);
    YattsukeGetSeamlessAreaCenter(fr, n8);
    const float x3 = at<float>(fr + 4);
    const float x4 = at<float>(fr + 8);
    const float x5 = at<float>(fr + 12);
    const float x6 = at<float>(fr + 20);
    const float x7 = at<float>(fr + 24);
    at<float>(fr + 16) = vuadd(fin(at<float>(fr)), fin(at<float>(fr + 16)));
    at<float>(fr + 20) = vuadd(fin(x3), fin(x6));
    at<float>(fr + 24) = vuadd(fin(x4), fin(x7));
    at<float>(fr + 28) = x5;
    slot::gameflowSetPos(n7, -at<float>(fr + 16), at<float>(fr + 20), -at<float>(fr + 24), 0.0f, p1->f32_0070, 0.0f, fr, xd, nd, 0x134a644u);
}

// bossStatGetBossCloudPos (0x134a658)
void bossStatGetBossCloudPos(gptr<S2687> p1, gptr<S6809> p2)
{
    p1->f32_0000 = p2->f32_0004;
    p1->f32_0004 = p2->f32_0008;
    const float x1 = p2->f32_000c;
    p1->f32_000c = 1.0f;
    p1->f32_0008 = x1;
    ExchangeLWVector(p1, p1);
}

// bossStatTimeAttackJumpSekiban (0x134a6a0)
void bossStatTimeAttackJumpSekiban(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    g::i32_011df6ec = n1;
    tick(8);
    gamecore_sub_0134A000(fr);
    if (g::i32_01465d3c == 0)
    {
        tick(8);
        const int32_t n2 = _gameWorkChk(8);
        uint32_t p1{};
        if (n2 != g::i32_01465ad0)
        {
            g::i32_01465ad0 = n2;
            if (n2 != -1)
            {
                const int32_t n3 = linked<0x134a71cu, 0x134a724u>();
                const int32_t n4 = at<int32_t>((g::i32_001e0ed4 == n3 ? 0 : n3) + 16) + n2 * 236;
                g::i32_01465ad4 = n4;
                p1 = n4;
            }
            else
            {
                g::i32_01465ad4 = 0;
                p1 = 0;
            }
        }
        else
            p1 = g::i32_01465ad4;
        tick(8);
        setPlayerMaxHp(at<float>(p1 + 188));
        tick(8);
        setPlayerMaxGrip(at<float>(p1 + 192));
    }
    scriptIntrSignal(at<int32_t>(linked<0x134a760u, 0x134a768u>()), 0, 0, 0, 0, 0, 0, fr + 16);
}

// st_camfinalizer (0x134a7f0)
void st_camfinalizer(uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(4));
    const uint32_t fr = sp - 48;
    q128 q1 = g::q_001e0fd0;
    const uint64_t w3 = g::u64_01465b18;
    const uint64_t w4 = g::u64_01465af8;
    const uint64_t w5 = g::u64_01465b00;
    const uint64_t w6 = g::u64_01465b08;
    const uint64_t w7 = g::u64_01465b10;
    g::u64_01465990 = g::u64_01465af0;
    g::u64_01465998 = w4;
    g::u64_014659a0 = w5;
    g::u64_014659a8 = w6;
    g::u64_014659b0 = w7;
    g::u64_014659b8 = w3;
    g::q_014659c0 = q1;
    g::i32_01465ae0 = 0;
    q128 q2 = g::q_01465990;
    uint64_t w8 = q2.lo;
    uint64_t w9 = q2.hi;
    uint64_t w10 = q1.hi;
    for (;;)
    {
        tick(32);
        const int32_t n1 = g::i32_01465b20;
        at<q128>(g::a_014659a0) = q128{w8, w9};
        uint32_t nd{};
        float xd{};
        if (n1 == 0)
        {
            vu.hset(2, w9);
            vu.hset(3, w1);
            vu.hset(4, w2);
            vu.hset(8, w10);
            const uint32_t p1 = slot::iosgluGetCameraContext(fr, xd, nd, 0x134a884u);
            const uint32_t p2 = slot::iosgluGetCameraContext(fr, xd, nd, 0x134a88cu);
            q128 q3 = at<q128>(p1 + 320);
            at<q128>(g::a_01465990) = q3;
            q128 q4 = at<q128>(p2 + 336);
            g::q_014659b0 = q4;
            w1 = q3.hi;
            w2 = q4.hi;
        }
        vu.hset(2, w9);
        vu.hset(3, w1);
        vu.hset(4, w2);
        vu.hset(8, w10);
        const uint32_t p3 = slot::iosgluGetCameraContext(fr, xd, nd, 0x134a8a4u);
        q128 q5 = at<q128>(p3 + 320);
        g::q_014659c0 = q5;
        vu.hset(3, q5.hi);
        slot::scrRun(fr, xd, nd, 0x134a8b0u);
        w1 = vu.hget(3);
        w2 = vu.hget(4);
        w10 = vu.hget(8);
        q128 q6 = at<q128>(g::a_01465990);
        w8 = q6.lo;
        w9 = q6.hi;
    }
}

// gamecore_sub_0134A8B8 (0x134a8b8)
int32_t gamecore_sub_0134A8B8(gptr<S6828> p1, gptr<S6829> p2, int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const uint32_t n3 = p2->i32_0004;
    const int32_t n4 = n3 & 0x3ffffu;
    const uint32_t p3 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 + 4 - n4));
    uint32_t p4{};
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        p4 = at<int32_t>(p3 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        p4 = 0;
    uint32_t nd{};
    float xd{};
    const int32_t n5 = slot::GetMotionResourceFrames(p4 + 4, fr, xd, nd, 0x134a954u);
    at<float>(p4 + 188) = at<float>(n1 + 16);
    at<float>(p4 + 192) = at<float>(n1 + 16 + 4);
    const float x1 = at<float>(n1 + 16 + 8);
    at<float>(p4 + 196) = x1;
    const int32_t n6 = p1->p_0000;
    if (n6 >= 0)
    {
        tick(8);
        end_camera_lws_animation(n6, x1, fr);
        p1->p_0000 = -1;
    }
    const uint32_t n7 = p2->i32_0008;
    const int32_t n8 = n7 & 0x3ffffu;
    const uint32_t p5 = n8 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 + 8 - n8));
    int32_t n9{};
    if (p5 != 0 && p5 != g::i32_001e0ed4)
        n9 = at<int32_t>(p5 + 16) + (n7 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
    else
        n9 = 0;
    if (n9 != 0)
    {
        tick(8);
        int32_t n11{}, n12{}, n10{}, n13{};
        DisplayCaptionTableChild((uint32_t)p2 + 8, n2, 2, n7, n10, n11, n12, n13, fr);
    }
    const uint32_t n14 = p2->i32_000c;
    const int32_t n15 = n14 & 0x3ffffu;
    const uint32_t p6 = n15 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 + 12 - n15));
    int32_t n16{};
    if (p6 != 0 && p6 != g::i32_001e0ed4)
        n16 = at<int32_t>(p6 + 16) + (n14 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
    else
        n16 = 0;
    tick(8);
    z2c::fsEffectManagerSetDemoParam(n16);
    const int32_t n17 = slot::boot_camera_lws_animation(p4, g::a_0118cf90, 0, 0, 0, 0.0f, fr, xd, nd, 0x134aa8cu);
    p1->p_0000 = n17;
    uint32_t p7 = (uint32_t)p2 + 16;
    int32_t n18 = 1;
    for (;;)
    {
        tick(32);
        const int32_t n19 = at<int32_t>(p7 + 4);
        if (n19 != 0)
        {
            int32_t n21{}, n27{}, n23{}, n24{}, n26{}, n20{}, n25{}, n22{};
            float x4{}, x3{}, x7{}, x2{}, x5{}, x8{}, x6{};
            slot::dyn(n19, n20, n21, n22, n23, n24, n25, n26, n27, at<float>(p7), x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x134aaacu);
        }
        if (n18 - 1 == -1)
            return n5;
        p7 += 8;
        n18 -= 1;
    }
}

// gamecore_sub_0134AAE0 (0x134aae0)
int32_t gamecore_sub_0134AAE0(gptr<S6229> p1, uint32_t sp)
{
    const uint32_t fr = sp - 192;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x134ab2cu);
    at<int32_t>(fr + 48) = n1;
    tick(8);
    const gptr<S9689> p2 = SetDemoMotionOrientInfo(fr, p1->i32_0024, (uint32_t)p1 + 16);
    slot::setVIntrBaseTime(fr + 32, xd, nd, 0x134ab54u);
    if (p2 == 0)
        return 196608;
    const uint32_t n2 = p2->i32_0000;
    const int32_t n3 = n2 & 0x3ffffu;
    const uint32_t p3 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 - n3));
    uint32_t p4{};
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        p4 = at<int32_t>(p3 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        p4 = 0;
    at<int32_t>(p4 + 40) = 0;
    const int32_t n4 = at<int32_t>(fr + 48);
    at<int32_t>(fr + 52) = (uint32_t)p1 + 44;
    tick(8);
    const int32_t n5 = gamecore_sub_0134A8B8((uint32_t)p1 + 44, p4, p1, n4, fr);
    p1->i32_0040 = 0;
    float x1 = (float)n5;
    at<int32_t>(fr + 56) = at<int32_t>(fr + 52);
    float x2 = 0.0f;
    float x3 = x1 + 0.0f;
    float x4 = 0.0f;
    uint32_t p8{};
    for (;;)
    {
        tick(32);
        if (g::i32_014657fc != 0)
        {
            const float x5 = p1->f32_0044;
            const uint64_t w1 = g::u64_01467e10;
            slot::addVIntrTime(fr + 32, (float)((double)x2 * (1.0 / ((double)x5 * asdouble(w1)))), xd, nd, 0x134ac74u);
        }
        float x6{};
        slot::getVIntrDiffTime(fr + 32, x6, nd, 0x134ac80u);
        const float x7 = p1->f32_0044;
        const uint64_t w2 = g::u64_01467e18;
        x2 = (float)((double)x6 * ((double)x7 * asdouble(w2)));
        const float x8 = fin(x2);
        const float x9 = x3 * 0.03333333f;
        int32_t n6{};
        if (p1->i32_0030 == 0)
            n6 = 0;
        else
        {
            tick(8);
            const int32_t n7 = IsForwardTime__DemoMan(p1->i32_0034, x9, fr);
            if (n7 == 0)
                n6 = 0;
            else
            {
                tick(8);
                ForwardTime__DemoMan(p1->i32_0034, x9, fr);
                p1->i32_0030 = 0;
                n6 = 1;
            }
        }
        const uint32_t p5 = at<int32_t>(fr + 20);
        const uint32_t n8 = at<int32_t>(p5);
        const int32_t n9 = n8 & 0x3ffffu;
        const uint32_t p6 = n9 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 - n9));
        int32_t n10{}, n11{};
        if (p6 != 0 && p6 != g::i32_001e0ed4)
        {
            const uint32_t p7 = at<int32_t>(p6 + 8);
            n10 = at<int32_t>(p6 + 16);
            p8 = n10 + (n8 >> 18 & 0xfffu) * at<int32_t>(p7 + 12);
            n11 = p7;
        }
        else
        {
            p8 = 0;
            n10 = p6;
            n11 = 1966080;
        }
        const float x10 = x8 - x4;
        const float x11 = at<float>(p8 + 32);
        if (x10 < 0.0f || x1 - fin(x11) * 3e+01f < x10)
        {
            const int32_t n12 = at<int32_t>(p8 + 32 + 4);
            if (at<int32_t>(p8 + 32 + 8) == 0 && n12 != 0)
            {
                slot::dyn(n12, n10, n11, 0, 0, 0, 0, 0, 0, x11, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x134adb0u);
                at<int32_t>(p8 + 32 + 8) = 1;
            }
        }
        int32_t n29{};
        if (x3 <= x8 || n6 != 0)
        {
            const float x12 = at<float>(p8 + 32);
            const int32_t n13 = at<int32_t>(p8 + 32 + 4);
            if (at<int32_t>(p8 + 32 + 8) == 0 && n13 != 0)
            {
                float x19{}, x15{}, x18{}, x13{}, x16{}, x14{}, x17{};
                int32_t n17{}, n14{}, n16{}, n19{}, n18{}, n15{};
                slot::dyn(n13, n10, n11, n14, n15, n16, n17, n18, n19, x12, x13, x14, x15, x16, x17, x18, x19, fr, xd, 0x134adecu);
                at<int32_t>(p8 + 32 + 8) = 1;
            }
            tick(8);
            const int32_t n20 = GetDemoOrientNext(fr);
            if (n20 == 0)
                break;
            int32_t n21 = slot::isysGroupForFirst(p1, 0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x134aeb0u);
            int32_t n22{};
            if (n21 == 0)
                n22 = 0;
            else
            {
                uint32_t p9 = at<int32_t>(n21);
                for (;;)
                {
                    tick(32);
                    const int32_t n23 = at<uint8_t>(p9 + 8);
                    if (n23 == 9)
                    {
                        tick(8);
                        SetCharacterObjDemoCutFinishFlag(p9, 1);
                    }
                    else if (n23 == 29)
                    {
                        tick(8);
                        SetLwoDemoOrientManagerObjCutFinishFlag(p9, 1);
                    }
                    const int32_t n24 = slot::isysGroupForNext(n21, xd, nd, 0x134af10u);
                    if (n24 == 0)
                    {
                        n22 = p9;
                        break;
                    }
                    p9 = at<int32_t>(n24);
                    n21 = n24;
                }
            }
            if (n22 != 0)
                slot::isysGroupForExit(n22, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x134af2cu);
            if (n6 != 0)
            {
                const float x20 = p1->f32_0044;
                const uint64_t w3 = g::u64_01467e20;
                slot::addVIntrTime(fr + 32, (float)((double)x3 * (1.0 / ((double)x20 * asdouble(w3)))), xd, nd, 0x134af9cu);
                x2 = x3;
            }
            const uint32_t n25 = at<int32_t>(n20);
            const int32_t n26 = n25 & 0x3ffffu;
            const uint32_t p10 = n26 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n20 - n26));
            uint32_t p11{};
            if (p10 != 0 && p10 != g::i32_001e0ed4)
                p11 = at<int32_t>(p10 + 16) + (n25 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p10 + 8) + 12);
            else
                p11 = 0;
            const int32_t n27 = at<int32_t>(fr + 52);
            at<int32_t>(p11 + 40) = 0;
            tick(8);
            const int32_t n28 = gamecore_sub_0134A8B8(n27, p11, p1, at<int32_t>(fr + 48), fr);
            x1 = (float)n28;
            p1->i32_0040 = p1->i32_0040 + 1;
            n29 = p11 + 12;
            x4 = x3;
            x3 += x1;
        }
        else
            n29 = p8 + 12;
        const uint32_t n30 = at<int32_t>(n29);
        const int32_t n31 = n30 & 0x3ffffu;
        const uint32_t p12 = n31 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n29 - n31));
        int32_t n32{};
        if (p12 != 0 && p12 != g::i32_001e0ed4)
            n32 = at<int32_t>(p12 + 16) + (n30 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p12 + 8) + 12);
        else
            n32 = 0;
        tick(8);
        z2c::fsEffectManagerSetDemoParam(n32);
        p1->f32_003c = x2;
        slot::scrRun(fr, xd, nd, 0x134b08cu);
    }
    tick(8);
    end_camera_lws_animation(at<int32_t>(at<int32_t>(fr + 56)), 0.0f, fr);
    at<int32_t>(at<int32_t>(fr + 56)) = -1;
    p1->i32_0038 = 1;
    uint32_t n33 = at<int32_t>(p8 + 12);
    for (;;)
    {
        tick(32);
        const int32_t n34 = n33 & 0x3ffffu;
        const uint32_t p13 = n34 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p8 + 12 - n34));
        int32_t n35{};
        if (p13 != 0 && p13 != g::i32_001e0ed4)
            n35 = at<int32_t>(p13 + 16) + (n33 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p13 + 8) + 12);
        else
            n35 = 0;
        tick(8);
        z2c::fsEffectManagerSetDemoParam(n35);
        slot::scrRun(fr, xd, nd, 0x134ae9cu);
        n33 = at<int32_t>(p8 + 12);
    }
}

// PlayDemoCameraOrient (0x134b0e0)
uint32_t PlayDemoCameraOrient(int32_t n1, int32_t n2, gptr<S6830> p1, int32_t n3, int32_t n4, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 64;
    tick(8);
    float xd{};
    const int32_t n5 = _gcCreateChildScriptObj(g::a_0134aae0, 0, g::a_001e0c88, 6144, 80, 1, n3, fr, xd);
    uint32_t nd{};
    const uint32_t p2 = slot::iosMallocAlign(at<int32_t>(n5), 80, 16, 0, 0, 0, 0, 0, fr, xd, nd, 0x134b15cu);
    at<int32_t>(p2 + 40) = n5;
    q128 q1 = p1->q_0000;
    at<int32_t>(p2 + 32) = n1;
    at<q128>(p2 + 16) = q1;
    at<int32_t>(p2 + 36) = n2;
    vu.hset(2, q1.hi);
    tick(8);
    isysInitGroup(p2);
    tick(8);
    SetScriptObjDeleteCallBackFunc(n5, g::a_0134b278, p2, fr);
    tick(8);
    setScriptObjArgument(n5, p2, fr);
    at<int32_t>(p2 + 52) = n4;
    at<float>(p2 + 68) = x1;
    at<int32_t>(p2 + 64) = -1;
    at<int32_t>(p2 + 44) = -1;
    at<int32_t>(p2 + 48) = 0;
    at<int32_t>(p2 + 56) = 0;
    at<int32_t>(p2 + 60) = 0;
    return p2;
}

// FinishDemoCameraOrient (0x134b1e8)
float FinishDemoCameraOrient(uint32_t p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    int32_t n7 = slot::isysGroupForFirst(p1, 0, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x134b208u);
    int32_t n8{};
    if (n7 == 0)
        n8 = 0;
    else
    {
        int32_t n9 = n7;
        for (;;)
        {
            tick(32);
            n8 = at<int32_t>(n7);
            const int32_t n10 = slot::isysGroupForNext(n9, xd, nd, 0x134b21cu);
            if (n10 == 0)
                break;
            n7 = n10;
            n9 = n10;
        }
    }
    if (n8 != 0)
        slot::isysGroupForExit(n8, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x134b234u);
    float x1{};
    slot::isysRequestDeleteObj(at<int32_t>(p1 + 40), slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr + 32, x1, nd, 0x0u);
    return x1;
}

// gamecore_sub_0134B278 (0x134b278)
int32_t gamecore_sub_0134B278(gptr<S6230> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    p1->i32_0034 = 0;
    const int32_t n7 = p1->p_002c;
    int32_t n8{};
    if (n7 < 0)
        n8 = p1;
    else
    {
        tick(8);
        end_camera_lws_animation(n7, x1, fr);
        p1->p_002c = -1;
    }
    uint32_t nd{};
    float x2{};
    const int32_t n9 = slot::isysDeleteGroupAllObj(p1, n8, n1, n2, n3, n4, n5, n6, fr + 32, x2, nd, 0x0u);
    r_f0 = x2;
    return n9;
}

// DisplayCaptionTable (0x134bb00)
int32_t DisplayCaptionTable(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::iosMallocAlign(g::a_001e0c88, 28, 16, n3, n4, n5, n6, n7, fr, xd, nd, 0x134bb40u);
    at<int32_t>(p1 + 16) = 25;
    at<int32_t>(p1) = n1;
    at<int32_t>(p1 + 12) = n2;
    at<int32_t>(p1 + 4) = 0;
    at<int32_t>(p1 + 8) = 0;
    at<int32_t>(p1 + 20) = 0;
    at<int32_t>(p1 + 24) = g::i32_01465b34;
    const int32_t n8 = g::i32_01465b38;
    g::i32_01465b34 = p1;
    g::i32_01465b38 = n8 + 1;
    tick(8);
    const int32_t n9 = gcCreateScriptObj(g::a_0134b6f8, p1, g::a_001e0c88, 4096, 0, 10, fr, xd);
    if (g::a_0134c040 == 0)
        return n9;
    tick(8);
    SetScriptObjDeleteCallBackFunc(n9, g::a_0134c040, p1, fr);
    return n9;
}

// DisplayCaptionTableChild (0x134bbf8)
float DisplayCaptionTableChild(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::iosMallocAlign(g::a_001e0c88, 28, 16, n4, n5, n6, n7, n8, fr, xd, nd, 0x134bc38u);
    at<int32_t>(p1 + 12) = n3;
    at<int32_t>(p1) = n1;
    at<int32_t>(p1 + 16) = 25;
    at<int32_t>(p1 + 4) = n2;
    at<int32_t>(p1 + 8) = 0;
    at<int32_t>(p1 + 20) = 0;
    at<int32_t>(p1 + 24) = g::i32_01465b34;
    g::i32_01465b34 = p1;
    g::i32_01465b38 = g::i32_01465b38 + 1;
    float x1{};
    int32_t n9{};
    if (n2 == 0)
    {
        tick(8);
        n9 = gcCreateScriptObj(g::a_0134b6f8, p1, g::a_001e0c88, 4096, 0, 10, fr, x1);
    }
    else
    {
        tick(8);
        n9 = _gcCreateChildScriptObj(g::a_0134b6f8, p1, g::a_001e0c88, 4096, 0, 10, n2, fr, x1);
    }
    if (g::a_0134c040 == 0)
        return x1;
    tick(8);
    SetScriptObjDeleteCallBackFunc(n9, g::a_0134c040, p1, fr);
    return 0.0f;
}

// DisplayCaptionTableBlock (0x134bd18)
int32_t DisplayCaptionTableBlock(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::iosMallocAlign(g::a_001e0c88, 28, 16, n4, n5, n6, n7, n8, fr, xd, nd, 0x134bd64u);
    at<int32_t>(p1) = n1;
    at<int32_t>(p1 + 4) = n2;
    at<int32_t>(p1 + 8) = n4;
    if (n4 != 0)
        at<int32_t>(n4) = 0;
    at<int32_t>(p1 + 12) = n3;
    at<int32_t>(p1 + 16) = 25;
    at<int32_t>(p1 + 20) = 0;
    at<int32_t>(p1 + 24) = at<int32_t>(g::a_01465b34);
    at<int32_t>(g::a_01465b34) = p1;
    at<int32_t>(g::a_01465b38) = at<int32_t>(g::a_01465b38) + 1;
    int32_t n9{};
    if (n2 == 0)
    {
        tick(8);
        n9 = gcCreateScriptObj(g::a_0134b6f8, p1, g::a_001e0c88, 4096, 0, 10, fr, xd);
    }
    else
    {
        tick(8);
        n9 = _gcCreateChildScriptObj(g::a_0134b6f8, p1, g::a_001e0c88, 4096, 0, 10, n2, fr, xd);
    }
    if (g::a_0134c040 == 0)
        return n9;
    tick(8);
    SetScriptObjDeleteCallBackFunc(n9, g::a_0134c040, p1, fr);
    return n9;
}

// DisplayCaptionTableBlockWithDlLayer (0x134be68)
void DisplayCaptionTableBlockWithDlLayer(int32_t n1, int32_t n2, int32_t n3, int32_t n4, gptr<S6837> p1, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::iosMallocAlign(g::a_001e0c88, 28, 16, n4, p1, n5, n6, n7, fr, xd, nd, 0x134bebcu);
    at<int32_t>(p2) = n1;
    at<int32_t>(p2 + 4) = n2;
    at<int32_t>(p2 + 8) = p1;
    if (p1 != 0)
        p1->i32_0000 = 0;
    at<int32_t>(p2 + 12) = n3;
    at<int32_t>(p2 + 16) = n4;
    at<int32_t>(p2 + 20) = 0;
    at<int32_t>(p2 + 24) = at<int32_t>(g::a_01465b34);
    at<int32_t>(g::a_01465b34) = p2;
    at<int32_t>(g::a_01465b38) = at<int32_t>(g::a_01465b38) + 1;
    tick(8);
    const int32_t n8 = gcCreateScriptObj(g::a_0134b6f8, p2, g::a_001e0c88, 4096, 0, 10, fr, xd);
    if (g::a_0134c040 == 0)
        return;
    tick(8);
    SetScriptObjDeleteCallBackFunc(n8, g::a_0134c040, p2, fr);
}

// CancelCaptionSubThreadAll (0x134bf88)
float CancelCaptionSubThreadAll(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    g::i32_01465b28 = 0;
    uint32_t nd{};
    float x1{};
    slot::scrRun(fr, x1, nd, 0x134bfa4u);
    g::i32_01465b28 = 1;
    return x1;
}

// QuitCaptionSubThreadAll (0x134bfc0)
void QuitCaptionSubThreadAll(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    g::i32_01465b30 = 1;
    uint32_t nd{};
    float xd{};
    slot::scrRun(fr, xd, nd, 0x134bfe0u);
    g::i32_01465b30 = 0;
}

// gamecore_sub_0134BFF8 (0x134bff8)
int32_t gamecore_sub_0134BFF8(gptr<S6838> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    const int32_t n1 = p1->i32_002c;
    gptr<S9904> p2{};
    int32_t n2{};
    if (n1 == 0)
    {
        p2 = p1->p_0030;
        n2 = p1;
    }
    else
    {
        float xd{};
        slot::dyn(n1, 0, p1, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x134c01cu);
        p2 = p1->p_0030;
    }
    p2->i32_0000 = p2->i32_0000 - 1;
    uint32_t nd{};
    int32_t n6{}, n7{}, n5{}, n3{}, n8{}, n4{};
    float x1{};
    const int32_t n9 = slot::iosFree(p1, n2, n3, n4, n5, n6, n7, n8, fr + 16, x1, nd, 0x0u);
    r_f0 = x1;
    return n9;
}

// gamecore_sub_0134C040 (0x134c040)
int32_t gamecore_sub_0134C040(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t p1{}, p2{}, nd{};
    int32_t n7{}, n8{}, n9{}, n10{};
    float xd{};
    p1 = g::i32_01465b34;
    if (n1 == 0)
        n7 = 21364736;
    else
    {
        if (p1 != n1)
        {
            if (p1 == 0)
                return 21364736;
            p2 = at<int32_t>(p1 + 24);
            while (p2 != n1)
            {
                tick(32);
                if (p2 == 0)
                {
                    n7 = 21364736;
                    goto L_134c0cc;
                }
                p1 = p2;
                p2 = at<int32_t>(p2 + 24);
            }
            n8 = at<int32_t>(p2 + 24);
            at<int32_t>(p1 + 24) = n8;
            n9 = p2;
        }
        else
        {
            g::i32_01465b34 = at<int32_t>(p1 + 24);
            n9 = p1;
        }
        slot::iosFree(n9, n1, g::a_01465b34, n2, n3, n4, n5, n6, fr, xd, nd, 0x134c07cu);
        n10 = g::i32_01465b38;
        g::i32_01465b38 = n10 - 1;
        n7 = n10 - 1;
    }
L_134c0cc:;
    return n7;
}

// nico_ResetCharacterObjFallDownInfo (0x134c0d8)
uint64_t nico_ResetCharacterObjFallDownInfo(int32_t n1)
{
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetCharacterClass(n1, xd, nd, 0x134c0e8u);
    return ResetCharacterClassFallDownInfo(n2);
}

// nico_UnparentObject (0x134c0f8)
int32_t nico_UnparentObject(int32_t n1, uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    return slot::ForceUnparentLayoutObj(n1, sp, xd, nd, 0x0u);
}

// nico_SendAttackMailToVCol (0x134c110)
int32_t nico_SendAttackMailToVCol(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x134c128u);
    tick(8);
    int32_t n2 = getCurWeapon(n1, fr);
    if (n2 == 9)
        return n2;
    n2 = at<int32_t>(p1 + 3900);
    if (n2 != 0)
    {
        tick(8);
        ConvertGeometryPointerZNormalMode(fr, p1 + 3824, 0.0f, fr);
        const int32_t n3 = slot::GetGeometryPointerObject(fr, xd, nd, 0x134c15cu);
        tick(8);
        const int32_t n4 = getSelectWeapon();
        n2 = SendCharaAttackMsg(n1, n3, fr, 0, (float)n4, fr, xd);
    }
    return n2;
}

// nico_SendSuicideMail (0x134c198)
int32_t nico_SendSuicideMail(int32_t n1, uint32_t sp)
{
    float xd{};
    return SendCharaAttackMsg(n1, n1, g::a_0118cf90, -3, 65535.0f, sp, xd);
}

// nico_SendPlayerFallDownDamageMail (0x134c1c8)
int32_t nico_SendPlayerFallDownDamageMail(int32_t n1, uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x134c1e4u);
    const float x1 = at<float>(p1 + 1308);
    return SendCharaAttackMsg(n1, n1, g::a_0118cf90, -3, x1, sp, xd);
}

// nico_SendPlayerBoundDamageMail (0x134c210)
int32_t nico_SendPlayerBoundDamageMail(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    tick(8);
    const float x1 = player_GetBoundDamageLevel(n1, fr);
    float x2{};
    const int32_t n2 = SendCharaAttackMsg(n1, n1, g::a_0118cf90, -4, x1, sp, x2);
    r_f0 = x2;
    return n2;
}

// nico_GetCharacterAttackedFlag (0x134c258)
int32_t nico_GetCharacterAttackedFlag(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetDamageClass(n1, fr, xd, nd, 0x134c268u);
    return (int32_t)((at<int32_t>(n2) ^ 3) == 0);
}

// nico_GetCharacterAttackedGPAttr (0x134c280)
uint64_t nico_GetCharacterAttackedGPAttr(int32_t n1, uint64_t w1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetDamageClass(n1, fr, xd, nd, 0x134c294u);
    if (at<int32_t>(n2) != 3)
        return 0ull;
    const uint64_t w3 = slot::GetGeometryPointerCharColAttr(n2 + 16, fr, xd, nd, 0x134c2b0u);
    return w3 & w1;
}

// nico_GetCharacterParentGPAttr (0x134c2c8)
uint64_t nico_GetCharacterParentGPAttr(int32_t n1, uint64_t w1)
{
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x134c2dcu);
    if (at<int32_t>(p1 + 292) == 0)
        return 0ull;
    return at<uint64_t>(p1 + 1680) & w1;
}

// nico_GetPlayerCharacterRidingHorseObject (0x134c308)
int32_t nico_GetPlayerCharacterRidingHorseObject(int32_t n1)
{
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x134c31cu);
    if (p1 == 0)
        return p1;
    const int32_t n3 = at<int32_t>(p1 + 2384);
    return n3 == n1 ? 0 : n3;
}

// nico_CheckCharacterVColPlaneAttribute (0x134c350)
int32_t nico_CheckCharacterVColPlaneAttribute(int32_t n1, uint64_t w1, uint64_t w2)
{
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x134c36cu);
    if (at<int32_t>(p1 + 3900) == 0)
        return 0;
    return (at<uint64_t>(p1 + 3904) & w1) != w2 ? 0 : 1;
}

// nico_CheckCharacterGPColPlaneAttribute (0x134c3a8)
int32_t nico_CheckCharacterGPColPlaneAttribute(int32_t n1, uint64_t w1, uint64_t w2)
{
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x134c3c4u);
    if (at<int32_t>(p1 + 292) == 0)
        return 0;
    return (at<uint64_t>(p1 + 1680) & w1) != w2 ? 0 : 1;
}

// nico_timeSlow (0x134c418)
uint64_t nico_timeSlow(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetAnimationClass(n1, fr, xd, nd, 0x134c42cu);
    const float x1 = GetCurrentGameAnimeTimeScaleRatio();
    const int32_t n3 = at<uint8_t>(at<int32_t>(n2) + 68);
    return ChangeGameAnimeTimeScaleRatio(sx64(0), 0.75f, fdiv((0.75f - fin(x1)) * 3e+01f, (float)n3));
}

// nico_timeResume (0x134c480)
uint64_t nico_timeResume(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetAnimationClass(n1, fr, xd, nd, 0x134c494u);
    const float x1 = GetGameAnimeTimeScaleRatio();
    const float x2 = GetCurrentGameAnimeTimeScaleRatio();
    const int32_t n3 = at<uint8_t>(at<int32_t>(n2) + 69);
    return ChangeGameAnimeTimeScaleRatio(sx64(0), x1, fdiv((fin(x1) - fin(x2)) * 3e+01f, (float)n3));
}

// nico_StabCharacterRootRotationToXZ (0x134c4e8)
int32_t nico_StabCharacterRootRotationToXZ(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x134c4fcu);
    at<int8_t>(p1 + 1321) = 0;
    at<float>(p1 + 1200) = 0.0f;
    at<float>(p1 + 1204) = 0.0f;
    at<float>(p1 + 1208) = 0.0f;
    at<float>(p1 + 1212) = 1.0f;
    slot::StabilizeToYRotQuaternion(at<int32_t>(p1 + 316), fr, xd, nd, 0x134c514u);
    const uint32_t p2 = at<int32_t>(p1 + 316);
    const float x1 = fin(at<float>(p2));
    const float x2 = fin(at<float>(p2 + 4));
    const float x3 = fin(at<float>(p2 + 8));
    const float x4 = fin(at<float>(p2 + 12));
    const float x5 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x1, x1), vumul(x2, x2)), vumul(x3, x3)), vumul(x4, x4)));
    at<float>(p2) = vumul(x1, x5);
    at<float>(p2 + 4) = vumul(x2, x5);
    at<float>(p2 + 8) = vumul(x3, x5);
    at<float>(p2 + 12) = vumul(x4, x5);
    const int32_t n2 = at<int32_t>(p1 + 316);
    return SetLayoutClassRootQuaternion(p1, n2, sp);
}

// nico_RotCharacterRootRotationX90 (0x134c558)
int32_t nico_RotCharacterRootRotationX90(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x134c570u);
    const uint32_t p2 = at<int32_t>(p1 + 316);
    slot::SetQuaternionByAxisRotateVWithNoRegularize(fr, -16384, g::a_001e0fa0, fr, xd, nd, 0x134c58cu);
    const float x1 = fin(at<float>(p2));
    const float x2 = fin(at<float>(p2 + 4));
    const float x3 = fin(at<float>(p2 + 8));
    const float x4 = fin(at<float>(p2 + 12));
    const float x5 = fin(at<float>(fr));
    const float x6 = fin(at<float>(fr + 4));
    const float x7 = fin(at<float>(fr + 8));
    const float x8 = fin(at<float>(fr + 12));
    at<float>(p2) = vuadd(vuadd(vumul(x5, x4), vumul(x1, x8)), vusub(vumul(x6, x3), vumul(x2, x7)));
    at<float>(p2 + 4) = vuadd(vuadd(vumul(x6, x4), vumul(x2, x8)), vusub(vumul(x7, x1), vumul(x3, x5)));
    at<float>(p2 + 8) = vuadd(vuadd(vumul(x7, x4), vumul(x3, x8)), vusub(vumul(x5, x2), vumul(x1, x6)));
    at<float>(p2 + 12) = vusub(vumul(x4, x8), vuadd(vuadd(vumul(x1, x5), vumul(x2, x6)), vumul(x3, x7)));
    const uint32_t p3 = at<int32_t>(p1 + 316);
    const float x9 = fin(at<float>(p3));
    const float x10 = fin(at<float>(p3 + 4));
    const float x11 = fin(at<float>(p3 + 8));
    const float x12 = fin(at<float>(p3 + 12));
    const float x13 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x9, x9), vumul(x10, x10)), vumul(x11, x11)), vumul(x12, x12)));
    at<float>(p3) = vumul(x9, x13);
    at<float>(p3 + 4) = vumul(x10, x13);
    at<float>(p3 + 8) = vumul(x11, x13);
    at<float>(p3 + 12) = vumul(x12, x13);
    const int32_t n2 = SetLayoutClassRootQuaternion(p1, at<int32_t>(p1 + 316), fr);
    return n2;
}

// deleteSeamlessCommonLayout (0x134c608)
int32_t deleteSeamlessCommonLayout(gptr<S6862> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n1 = p1->i32_000c;
    const gptr<S9905> p2 = p1->p_0010;
    if (n1 - 1 == -1)
        return -1;
    uint32_t p3 = p2;
    int32_t n3 = n1 - 1;
    int32_t n2 = -1;
    for (;;)
    {
        tick(32);
        const int32_t n4 = at<int32_t>(p3 + 4);
        if (n4 >= 0)
        {
            tick(8);
            float xd{};
            n2 = stagemanager_unloadstage(n4, fr, xd);
            at<int32_t>(p3 + 4) = -1;
        }
        if (n3 - 1 == -1)
            return n2;
        p3 += 12;
        n3 -= 1;
    }
}

// initSeamlessCommonLayout (0x134c670)
int32_t initSeamlessCommonLayout(gptr<S6870> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n8 = p1->i32_000c;
    const gptr<S9906> p2 = p1->p_0010;
    if (n8 - 1 == -1)
        return -1;
    uint32_t p3 = p2;
    int32_t n10 = n8 - 1;
    for (;;)
    {
        tick(32);
        float xd{};
        const int32_t n9 = slot::dyn(at<int32_t>(p3 + 8), p3, n1, n2, n3, n4, n5, n6, n7, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x134c6b0u);
        at<int32_t>(p3 + 4) = n9;
        if (n10 - 1 == -1)
            return n9;
        p3 += 12;
        n10 -= 1;
    }
}

// st_changePlayerInspireLevel (0x134c6e8)
int32_t st_changePlayerInspireLevel(int32_t n1, uint32_t sp, float &r_f0)
{
    float x1{};
    const int32_t n2 = stagemanager_createsubthread(g::a_0134c710, n1, 0, sp, x1);
    r_f0 = x1;
    return n2;
}

// gamecore_sub_0134C710 (0x134c710)
void gamecore_sub_0134C710(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const uint32_t p1 = at<int32_t>(linked<0x134c714u, 0x134c728u>());
    const uint32_t n2 = at<int32_t>(p1);
    const int32_t n3 = n2 & 0x3ffffu;
    const uint32_t p2 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 - n3));
    int32_t n4{};
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        n4 = at<int32_t>(p2 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        n4 = 0;
    uint32_t nd{};
    float x1{};
    const int32_t n5 = slot::stagemanager_getStageNumberWithStageDataStrptr(n4 + (n1 << 2), x1, nd, 0x134c794u);
    tick(8);
    stagemanager_loadstagecore(g::a_001e0c88, n5, 45, 1, slot::reg(10), slot::reg(11), x1, fr);
    tick(8);
    stagemanager_unloadstagecore(at<int32_t>(p1 + 4), 0, 0, 0, 0, fr);
    at<int32_t>(p1 + 4) = n5;
    _gameWorkSet(7, n1);
}

// _SCRStartLwsDemoOrient (0x134c7e0)
int32_t _SCRStartLwsDemoOrient(int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    tick(8);
    const int32_t n5 = StartLwsDemoManager(n2, n3, n4, fr);
    uint32_t nd{};
    float xd{};
    slot::isysAddGroupWithLinkParam(n5, n1, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x134c81cu);
    return n5;
}

// gamecore_sub_0134C870 (0x134c870)
int32_t gamecore_sub_0134C870(uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 96;
    uint32_t nd{}, p1{}, p2{}, p3{}, p4{}, p5{};
    float xd{}, x1{}, x2{}, x3{}, x4{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{};
    slot::isysGetThisSubThread(xd, nd, 0x134c8c4u);
    slot::scrInit(xd, nd, 0x134c8ccu);
    tick(8);
    lib::memset(18740976, 0, 84);
    g::i32_01465b50 = 0;
    g::i32_011df744 = 0;
    g::i32_01465b4c = 0;
    n1 = g::i32_011df744;
    for (;;)
    {
        tick(32);
        p1 = 18740976;
        n2 = 0;
        n3 = 2;
        for (;;)
        {
            tick(32);
            n4 = at<int32_t>(p1 + 12);
            if (n4 != 0)
            {
                if (at<int32_t>(p1) == 0)
                {
                    n5 = at<int32_t>(p1 + 20);
                    if (n5 < n1)
                        n6 = at<int32_t>(p1 + 8);
                    else
                    {
                        if (at<int32_t>(p1 + 4) == 0)
                            goto L_134c9ac;
                        n6 = at<int32_t>(p1 + 8);
                    }
                    if (n6 != 0)
                        goto L_134c9ac;
                    at<int32_t>(p1 + 8) = 1;
                    tick(8);
                    gcCreateScriptObj(g::a_0134d950, p1, g::a_001e0c88, 4096, 0, 4, fr, x1);
                }
                else if (n1 < at<int32_t>(p1 + 16))
                    n2 += 1;
                else
                {
                    tick(8);
                    z2c::bgmPlay(n4, 1e+02f);
                    at<int32_t>(p1) = 0;
                    n7 = g::i32_01465b50;
                    if (n7 == 0)
                        n2 += 1;
                    else
                    {
                        g::i32_01465b50 = n7 + 12;
                        n2 += 1;
                    }
                }
            }
L_134c9ac:;
            if (n3 - 1 < 0)
                break;
            p1 += 28;
            n3 -= 1;
        }
        p2 = g::i32_01465b50;
        if (p2 != 0 && n2 == 0 && at<int32_t>(p2 + 8) != 0)
        {
            p3 = 18740988;
            n8 = g::i32_011df6fc;
            n9 = 0;
            while (n8 != 0)
            {
                tick(32);
                if (n9 + 1 >= 3)
                    goto L_134ca64;
                n8 = at<int32_t>(p3 + 28);
                p3 += 28;
                n9 += 1;
            }
            p4 = n9 * 28 + 18740976;
            n10 = at<int32_t>(p2 + 8);
            at<un64>(p4 + 16) = at<un64>(p2);
            at<int32_t>(p4 + 24) = n10;
            tick(8);
            n11 = bgmStandby(at<int32_t>(p4 + 24), 0, g::a_0134d920, p4, x1, fr);
            at<int32_t>(p4 + 12) = n11;
            if (n11 != 0)
                at<int32_t>(p4) = 1;
        }
L_134ca64:;
        x2 = fin(g::f32_01465b4c);
        if (x2 != 0.0f)
        {
            tick(8);
            addPlayerHp(fin(g::f32_014657d0) * x2, fr);
            slot::getPlayerMaxHp(fr, x3, nd, 0x134ca94u);
            tick(8);
            x4 = getPlayerHp();
            if (fin(x3) == fin(x4))
                g::f32_01465b4c = 0.0f;
        }
        slot::scrRun(fr, x1, nd, 0x134cab0u);
        if (g::i32_011df744 == -2)
            break;
        n1 = g::i32_011df744;
    }
    p5 = 18740976;
    n12 = 2;
    for (;;)
    {
        tick(32);
        n13 = at<int32_t>(p5 + 12);
        if (n13 != 0)
        {
            n13 = at<int32_t>(p5 + 8);
            if (n13 == 0)
            {
                at<int32_t>(p5 + 8) = 1;
                tick(8);
                n13 = gcCreateScriptObj(g::a_0134d950, p5, g::a_001e0c88, 4096, 0, 4, fr, x1);
            }
        }
        if (n12 - 1 < 0)
        {
            r_f0 = x1;
            return n13;
        }
        p5 += 28;
        n12 -= 1;
    }
}

// st_endingflow (0x134cb60)
void st_endingflow(uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 240;
    uint32_t nd{}, n3{}, p1{}, n17{}, p2{}, p3{}, p4{}, p5{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{};
    int32_t n1{}, n2{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n16{}, n14{}, n15{}, n13{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{}, n24{}, n25{}, n26{}, n27{}, n28{}, n29{}, n30{}, n33{}, n34{}, n31{}, n32{}, n35{}, n37{}, n38{}, n36{};
    uint64_t w1{}, w2{}, w3{}, w4{}, w5{}, w6{}, w7{}, w8{}, w9{}, w10{}, w11{}, w12{}, w13{}, w14{}, w15{}, w16{}, w17{}, w18{}, w19{}, w20{};
    n1 = slot::isysGetThisSubThread(xd, nd, 0x134cba4u);
    slot::scrInit(xd, nd, 0x134cbb0u);
    g::i32_01465b44 = 0;
    g::i32_01465b48 = 0;
    g::i32_01465b40 = 0;
    tick(8);
    _gcCreateChildScriptObj(g::a_0134c870, 0, g::a_001e0c88, 16384, 0, 4, n1, fr, xd);
    tick(8);
    PauseStageBoundaryManager(1);
    tick(8);
    SetStageManagerAreaPreload(0, fr);
    tick(8);
    setDemoBar(1.0f, 2.0f);
    tick(8);
    gameModeSet(1);
    tick(8);
    PauseSeamlessStageManager(1);
    tick(8);
    z2c::PauseCamFinalizer(1);
    g::i32_01465b58 = 0;
    tick(8);
    gameflowSheetMgrAllReqWait(fr);
    g::i32_01465b44 = at<int32_t>(linked<0x134cc44u, 0x134cc48u>());
    tick(8);
    n2 = gStatGetHorseDemoStageIndex();
    tick(8);
    x1 = stagemanager_loadstagecore(g::a_001e0c88, n2, 45, 0, 0, 0, 0.0f, fr);
    tick(8);
    stagemanager_loadstagecore(g::a_001e0c88, 7, 0, 0, 0, 0, x1, fr);
    tick(8);
    gameflowSheetMgrAllReqWait(fr);
    tick(8);
    PauseSeamlessStageManager(0);
    tick(8);
    ReleaseGame(1);
    tick(8);
    setNowLoadingMessageDisplayFlag(0, 0, 0, 0, 0, 0, fr);
    tick(8);
    fadeIn(0, 0, 0, 0, 0, 0, 0, 3.0f, fr);
    x2 = vu.get(31);
    w1 = vu.hget(2);
    tick(8);
    setPlayerStatusDisableFadeCompareSwitch(1);
    if ((g::i32_01465b58 & 1) == 0)
    {
        for (;;)
        {
            tick(32);
            vu.hset(2, w1);
            vu.set(31, x2);
            slot::scrRun(fr, xd, nd, 0x134ccd8u);
            x3 = vu.get(31);
            w2 = vu.hget(2);
            if ((g::i32_01465b58 & 1) != 0)
                break;
            w1 = w2;
            x2 = x3;
        }
    }
    tick(8);
    setPlayerStatusDisableFadeCompareSwitch(0);
    tick(8);
    stagemanager_unloadstagecore(n2, 0, 0, 0, 0, fr);
    tick(8);
    stagemanager_unloadstagecore(7, 0, 0, 0, 0, fr);
    n3 = linkhi<0x134cd08u>();
    tick(8);
    z2c::setDefaultFsEffect(0, 0, 0, 0);
    tick(8);
    setDemoBar(0.0f, 2.0f);
    tick(8);
    gameModeCls(1);
    tick(8);
    PlayerSprStatusBegin(0, 0, fr);
    x4 = vu.get(31);
    w3 = vu.hget(2);
    n4 = at<int32_t>(linked<0x134cd08u, 0x134cd34u>());
    for (;;)
    {
        tick(32);
        vu.hset(2, w3);
        vu.set(31, x4);
        tick(8);
        n5 = bgmStandby(n4, 0, 0, 0, x5, fr);
        if (n5 != 0)
            break;
        slot::scrRun(fr, x5, nd, 0x134cd40u);
        x4 = vu.get(31);
        w3 = vu.hget(2);
        n4 = at<int32_t>(n3 + linklo<0x134cd40u>());
    }
    n6 = g::i32_01465b48;
    if (n6 != 0)
    {
        tick(8);
        z2c::bgmPlay(n6, 0.0f);
        tick(8);
        z2c::bgmChangeVol(uint32_t(g::i32_01465b48), 1e+02f, 0.19999999f);
    }
    tick(8);
    stagemanager_loadstagecore(g::a_001e0c88, 221, 0, 0, 0, 0, 0.0f, fr);
    tick(8);
    z2c::bgmPlay(n5, 1e+02f);
    tick(8);
    setNowLoadingMessageDisplayFlag(0, 0, 0, 0, 0, 0, fr);
    tick(8);
    setSelectWeapon(8, 0, 0, 0, 0, 0, 0, fr);
    tick(8);
    fadeIn(0, 0, 0, 0, 0, 0, 0, 1.0f, fr);
    x6 = vu.get(31);
    w4 = vu.hget(2);
    if (g::i32_01465b40 != 0)
        n7 = g::i32_01465b40;
    else
    {
        for (;;)
        {
            tick(32);
            vu.hset(2, w4);
            vu.set(31, x6);
            slot::scrRun(fr, xd, nd, 0x134cdf8u);
            x7 = vu.get(31);
            w5 = vu.hget(2);
            if (g::i32_01465b40 != 0)
            {
                n7 = g::i32_01465b40;
                w4 = w5;
                x6 = x7;
                break;
            }
            w4 = w5;
            x6 = x7;
        }
    }
    if (n7 != 2)
    {
        for (;;)
        {
            tick(32);
            vu.hset(2, w4);
            vu.set(31, x6);
            slot::scrRun(fr, xd, nd, 0x134ce20u);
            x8 = vu.get(31);
            w6 = vu.hget(2);
            if (g::i32_01465b40 == 2)
            {
                w4 = w6;
                x6 = x8;
                break;
            }
            w4 = w6;
            x6 = x8;
        }
    }
    n8 = g::i32_01465b48;
    if (n8 != 0)
    {
        tick(8);
        z2c::bgmStop(n8, 0, 0.7f);
    }
    x9 = fin(g::f32_014657c8);
    if (x9 - x9 < 6.0f)
    {
        for (;;)
        {
            tick(32);
            vu.hset(2, w4);
            vu.set(31, x6);
            slot::scrRun(fr, xd, nd, 0x134ce80u);
            x10 = vu.get(31);
            w7 = vu.hget(2);
            if (fin(g::f32_014657c8) - x9 >= 6.0f)
            {
                w4 = w7;
                x6 = x10;
                break;
            }
            w4 = w7;
            x6 = x10;
        }
    }
    tick(8);
    z2c::bgmStop(n5, 0, 0.7f);
    p1 = 18740976;
    n9 = 2;
    for (;;)
    {
        tick(32);
        if (at<int32_t>(p1 + 12) != 0 && 99998 < at<int32_t>(p1 + 20) && at<int32_t>(p1 + 8) == 0)
        {
            at<int32_t>(p1 + 8) = 1;
            vu.hset(2, w4);
            vu.set(31, x6);
            tick(8);
            gcCreateScriptObj(g::a_0134d950, p1, g::a_001e0c88, 4096, 0, 4, fr, xd);
            x6 = vu.get(31);
            w4 = vu.hget(2);
        }
        if (n9 - 1 < 0)
            break;
        p1 += 28;
        n9 -= 1;
    }
    tick(8);
    fadeOut(1, 0, 1.0f, fr);
    tick(8);
    setNowLoadingMessageDisplayFlag(1, 0, 0, 0, 0, 0, fr);
    tick(8);
    PauseGame(1, sx64(0));
    tick(8);
    stagemanager_unloadstagecore(221, 0, 0, 0, 0, fr);
    tick(8);
    ReleaseGame(1);
    tick(8);
    PlayerSprStatusEnd();
    g::i32_01465b54 = 0;
    tick(8);
    setDemoBar(1.0f, 2.0f);
    tick(8);
    gameModeSet(1);
    g::i32_01465b58 = 0;
    g::i32_01465b44 = at<int32_t>(linked<0x134cf98u, 0x134cfa0u>());
    tick(8);
    n10 = gStatGetHorseDemoStageIndex();
    tick(8);
    x11 = stagemanager_loadstagecore(g::a_001e0c88, n10, 45, 0, 0, 0, 0.0f, fr);
    tick(8);
    stagemanager_loadstagecore(g::a_001e0c88, 8, 0, 0, 0, 0, x11, fr);
    x12 = vu.get(31);
    w8 = vu.hget(2);
    for (;;)
    {
        tick(32);
        vu.hset(2, w8);
        n11 = slot::SeamlessStageLoadComplete(fr, xd, nd, 0x134cff0u);
        if (n11 != 0)
            break;
        vu.set(31, x12);
        slot::scrRun(fr, xd, nd, 0x134cfe8u);
        w8 = vu.hget(2);
        x12 = vu.get(31);
    }
    n12 = g::i32_01465b54 | 1;
    g::i32_01465b54 = n12;
    if (n12 != 3)
    {
        for (;;)
        {
            tick(32);
            vu.hset(2, w8);
            vu.set(31, x12);
            slot::scrRun(fr, xd, nd, 0x134d020u);
            x13 = vu.get(31);
            w9 = vu.hget(2);
            if (g::i32_01465b54 == 3)
            {
                w8 = w9;
                x12 = x13;
                break;
            }
            w8 = w9;
            x12 = x13;
        }
    }
    vu.hset(2, w8);
    vu.set(31, x12);
    tick(8);
    setNowLoadingMessageDisplayFlag(0, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    tick(8);
    fadeIn(0, 0, 0, 0, 0, 0, 0, 1.0f, fr);
    x14 = vu.get(31);
    w10 = vu.hget(2);
    if ((g::i32_01465b58 & 1) == 0)
    {
        for (;;)
        {
            tick(32);
            vu.hset(2, w10);
            vu.set(31, x14);
            slot::scrRun(fr, xd, nd, 0x134d068u);
            x15 = vu.get(31);
            w11 = vu.hget(2);
            if ((g::i32_01465b58 & 1) != 0)
                break;
            w10 = w11;
            x14 = x15;
        }
    }
    tick(8);
    stagemanager_unloadstagecore(n10, n13, n14, n15, n16, fr);
    tick(8);
    stagemanager_unloadstagecore(8, 0, 0, 0, 0, fr);
    n17 = linkhi<0x134d090u>();
    tick(8);
    z2c::setDefaultFsEffect(0, 0, 0, 0);
    tick(8);
    setDemoBar(0.0f, 2.0f);
    tick(8);
    n18 = _gcCreateChildScriptObj(g::a_0134d9d8, 0, g::a_001e0c88, 16384, 0, 4, n1, fr, xd);
    at<int32_t>(fr + 128) = n18;
    tick(8);
    gameModeCls(1);
    tick(8);
    PlayerSprStatusBegin(0, 0, fr);
    x16 = vu.get(31);
    w12 = vu.hget(2);
    n19 = at<int32_t>(linked<0x134d090u, 0x134d0f0u>());
    for (;;)
    {
        tick(32);
        vu.hset(2, w12);
        vu.set(31, x16);
        tick(8);
        n20 = bgmStandby(n19, 0, 0, 0, x17, fr);
        if (n20 != 0)
            break;
        slot::scrRun(fr, x17, nd, 0x134d100u);
        x16 = vu.get(31);
        w12 = vu.hget(2);
        n19 = at<int32_t>(n17 + linklo<0x134d100u>());
    }
    tick(8);
    stagemanager_loadstagecore(g::a_001e0c88, 222, 0, 0, 0, 0, 0.0f, fr);
    tick(8);
    SCRPlayerGetWeapon(8, 0, 0, 0, 0, 0, 0, fr);
    tick(8);
    fadeIn(0, 0, 0, 0, 0, 0, 0, 1.0f, fr);
    x18 = vu.get(31);
    w13 = vu.hget(2);
    tick(8);
    z2c::bgmPlay(n20, 0.0f);
    n21 = g::i32_01465b48;
    if (n21 != 0)
    {
        tick(8);
        z2c::bgmPlay(n21, 1e+02f);
    }
    n22 = 0;
    for (;;)
    {
        tick(32);
        if (n22 == 0)
        {
            vu.hset(2, w13);
            n23 = slot::_gameFlagChk(528, xd, nd, 0x134d1a0u);
            if (n23 != 0)
            {
                tick(8);
                z2c::bgmStop(n20, 0, 3.0f);
                n24 = g::i32_01465b48;
                if (n24 != 0)
                {
                    tick(8);
                    z2c::bgmStop(n24, 0, 3.0f);
                }
                p2 = 18740976;
                n25 = 2;
                for (;;)
                {
                    tick(32);
                    if (at<int32_t>(p2 + 12) != 0 && 99998 < at<int32_t>(p2 + 20) && at<int32_t>(p2 + 8) == 0)
                    {
                        at<int32_t>(p2 + 8) = 1;
                        vu.hset(2, w13);
                        vu.set(31, x18);
                        tick(8);
                        gcCreateScriptObj(g::a_0134d950, p2, g::a_001e0c88, 4096, 0, 4, fr, xd);
                        x18 = vu.get(31);
                        w13 = vu.hget(2);
                    }
                    if (n25 - 1 < 0)
                        break;
                    p2 += 28;
                    n25 -= 1;
                }
                g::i32_01465b48 = 0;
                n20 = 0;
                n22 = 1;
                goto L_134d2c0;
            }
        }
        if (n22 == 1)
            break;
L_134d2c0:;
        if (n20 == 0)
        {
            w14 = w13;
            x19 = x18;
        }
        else
        {
            w15 = g::u64_01467f18;
            at<uint64_t>(fr) = at<uint64_t>(g::a_01467f10);
            at<uint64_t>(fr + 8) = w15;
            vu.hset(2, w13);
            tick(8);
            z2c::testGetCamPos((uint32_t)w15, fr + 32, fr + 48);
            p3 = fr;
            x20 = at<float>(p3 + 4);
            x21 = at<float>(p3 + 8);
            x22 = at<float>(p3 + 12);
            p4 = fr + 32;
            x23 = at<float>(p4 + 4);
            x24 = at<float>(p4 + 8);
            at<float>(fr + 16) = vusub(fin(at<float>(p3)), fin(at<float>(p4)));
            at<float>(fr + 20) = vusub(fin(x20), fin(x23));
            at<float>(fr + 24) = vusub(fin(x21), fin(x24));
            at<float>(fr + 28) = x22;
            x25 = fin(at<float>(fr + 16));
            x26 = fin(at<float>(fr + 20));
            x27 = fin(at<float>(fr + 24));
            x28 = at<float>(fr + 28);
            x29 = vumul(x26, x26);
            x30 = vumul(x27, x27);
            x31 = fin(asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x25, x25), x29), x30)) | 0)));
            if (9e+03f < x31)
                x32 = 0.0f;
            else
                x32 = x31 < 5e+01f ? 1.0f : fdiv(1.0f, fdiv(x31 - 5e+01f, 1.95e+03f) + 1.0f);
            vu.hset(2, (uint64_t)(uint32_t)asint(x30) | sx64(asint(x28)) << 32);
            tick(8);
            z2c::bgmChangeVol(n20, x32 * 1e+02f, 3.0f);
            slot::iosInverseMatrix(fr + 48, fr + 48, xd, nd, 0x134d39cu);
            slot::iosApplyRotMatrix(fr + 112, fr + 48, fr + 16, xd, nd, 0x134d3acu);
            vu.set(31, x28);
            tick(8);
            iosGetStabXZVector(fr + 112, fr + 112);
            x19 = vu.get(31);
            w14 = vu.hget(2);
            slot::adpcmSetPan(at<int32_t>(n20), at<float>(fr + 112), xd, nd, 0x134d3c4u);
        }
        vu.hset(2, w14);
        vu.set(31, x19);
        slot::scrRun(fr, xd, nd, 0x134d3ccu);
        x18 = vu.get(31);
        w13 = vu.hget(2);
    }
    x33 = fin(g::f32_014657c8);
    if (x33 - x33 < 14.5f)
    {
        for (;;)
        {
            tick(32);
            vu.hset(2, w13);
            vu.set(31, x18);
            slot::scrRun(fr, xd, nd, 0x134d2a0u);
            x34 = vu.get(31);
            w16 = vu.hget(2);
            if (fin(g::f32_014657c8) - x33 >= 14.5f)
                break;
            w13 = w16;
            x18 = x34;
        }
        w13 = w16;
        x18 = x34;
    }
    vu.hset(2, w13);
    tick(8);
    PlayerSprStatusEnd();
    if (n20 != 0)
    {
        tick(8);
        z2c::bgmStop(n20, 0, 1e+02f);
    }
    n26 = g::i32_01465b48;
    if (n26 != 0)
    {
        tick(8);
        z2c::bgmStop(n26, 0, 1.0f);
    }
    p5 = 18740976;
    n27 = 2;
    for (;;)
    {
        tick(32);
        if (at<int32_t>(p5 + 12) != 0 && 99998 < at<int32_t>(p5 + 20) && at<int32_t>(p5 + 8) == 0)
        {
            at<int32_t>(p5 + 8) = 1;
            vu.hset(2, w13);
            vu.set(31, x18);
            tick(8);
            gcCreateScriptObj(g::a_0134d950, p5, g::a_001e0c88, 4096, 0, 4, fr, xd);
            x18 = vu.get(31);
            w13 = vu.hget(2);
        }
        if (n27 - 1 < 0)
            break;
        p5 += 28;
        n27 -= 1;
    }
    vu.hset(2, w13);
    vu.set(31, x18);
    tick(8);
    fadeOut(1, 0, 1.0f, fr);
    tick(8);
    PauseGame(1, sx64(0));
    tick(8);
    stagemanager_unloadstagecore(222, 0, 0, 0, 0, fr);
    tick(8);
    ReleaseGame(1);
    slot::isysRequestDeleteObj(at<int32_t>(fr + 128), 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x134d4dcu);
    g::i32_01465b54 = 0;
    tick(8);
    setDemoBar(1.0f, 2.0f);
    tick(8);
    gameModeSet(1);
    g::i32_01465b58 = 0;
    tick(8);
    n28 = gStatGetHorseDemoStageIndex();
    tick(8);
    x35 = stagemanager_loadstagecore(g::a_001e0c88, n28, 45, 0, 0, 0, 0.0f, fr);
    tick(8);
    stagemanager_loadstagecore(g::a_001e0c88, 9, 0, 0, 0, 0, x35, fr);
    x36 = vu.get(31);
    w17 = vu.hget(2);
    n29 = g::i32_01465b54 | 1;
    g::i32_01465b54 = n29;
    if (n29 != 3)
    {
        for (;;)
        {
            tick(32);
            vu.hset(2, w17);
            vu.set(31, x36);
            slot::scrRun(fr, xd, nd, 0x134d550u);
            x37 = vu.get(31);
            w18 = vu.hget(2);
            if (g::i32_01465b54 == 3)
                break;
            w17 = w18;
            x36 = x37;
        }
    }
    tick(8);
    fadeIn(0, 0, n30, n31, n32, n33, n34, 1.0f, fr);
    x38 = vu.get(31);
    w19 = vu.hget(2);
    if ((g::i32_01465b58 & 1) == 0)
    {
        for (;;)
        {
            tick(32);
            vu.hset(2, w19);
            vu.set(31, x38);
            slot::scrRun(fr, xd, nd, 0x134d590u);
            x39 = vu.get(31);
            w20 = vu.hget(2);
            if ((g::i32_01465b58 & 1) != 0)
                break;
            w19 = w20;
            x38 = x39;
        }
    }
    tick(8);
    stagemanager_unloadstagecore(n28, n35, n36, n37, n38, fr);
    tick(8);
    stagemanager_unloadstagecore(9, 0, 0, 0, 0, fr);
    tick(8);
    setDemoBar(0.0f, 2.0f);
    tick(8);
    z2c::setDefaultFsEffect(0, 0, 0, 0);
    tick(8);
    PauseStageBoundaryManager(0);
    tick(8);
    gameModeCls(1);
    g::i32_011df744 = -2;
}

// endingflowStartAdpcmSeq (0x134d628)
void endingflowStartAdpcmSeq(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    g::i32_01465b50 = n1;
    g::i32_011df744 = -1;
    uint32_t p1 = g::i32_01465b50;
    for (;;)
    {
        tick(32);
        int32_t n2 = 18740988;
        int32_t n3 = 0;
        int32_t n4 = 0;
        int32_t n7{};
        for (;;)
        {
            tick(32);
            if (at<int32_t>(n2) == 0)
            {
                const int32_t n5 = at<int32_t>(p1 + 8);
                at<un64>(n3 + 18740976 + 16) = at<un64>(p1);
                at<int32_t>(n3 + 18740976 + 24) = n5;
                tick(8);
                const int32_t n6 = bgmStandby(at<int32_t>(n3 + 18740976 + 24), 0, g::a_0134d920, n3 + 18740976, x1, fr);
                at<int32_t>(n3 + 18740976 + 12) = n6;
                if (n6 != 0)
                    at<int32_t>(n3 + 18740976) = 1;
                n7 = n3 + 18740976;
                break;
            }
            if (n4 + 1 >= 3)
            {
                n7 = 0;
                break;
            }
            n2 += 28;
            n3 += 28;
            n4 += 1;
        }
        if (n7 != 0)
            return;
        uint32_t nd{};
        slot::scrRun(fr, x1, nd, 0x134d700u);
        p1 = g::i32_01465b50;
    }
}

// endingflowEndAdpcmSeq (0x134d738)
void endingflowEndAdpcmSeq(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    g::i32_01465b50 = 0;
    g::i32_01465b48 = 0;
    if (n1 != 0)
    {
        uint32_t p1 = 18740976;
        int32_t n2 = 2;
        for (;;)
        {
            tick(32);
            if (at<int32_t>(p1 + 12) != 0 && at<int32_t>(p1 + 8) == 0)
            {
                at<int32_t>(p1 + 8) = 1;
                tick(8);
                gcCreateScriptObj(g::a_0134d950, p1, g::a_001e0c88, 4096, 0, 4, fr, x1);
            }
            if (n2 - 1 < 0)
                break;
            p1 += 28;
            n2 -= 1;
        }
        if (g::i32_01465b44 != 0)
        {
            int32_t n3 = g::i32_01465b44;
            for (;;)
            {
                tick(32);
                tick(8);
                const int32_t n4 = bgmStandby(n3, 0, 0, 0, x1, fr);
                g::i32_01465b48 = n4;
                if (n4 != 0)
                    break;
                uint32_t nd{};
                slot::scrRun(fr, x1, nd, 0x134d7f8u);
                n3 = g::i32_01465b44;
            }
            g::i32_01465b44 = 0;
            return;
        }
    }
    g::i32_01465b44 = 0;
}

// endingflow_create_adpcm_tick_proc (0x134d868)
void endingflow_create_adpcm_tick_proc(int32_t n1, uint32_t sp)
{
    float xd{};
    _gcCreateChildScriptObj(g::a_0134c870, 0, g::a_001e0c88, 16384, 0, 4, n1, sp, xd);
}

// endingflowDecPlayerHpPersent (0x134d8a8)
float endingflowDecPlayerHpPersent(float x1, uint32_t sp)
{
    const float x2 = getPlayerHp();
    return setPlayerHp(fin(x2) * fin(x1), sp);
}

// endingflowSetTimePlayerHpMax (0x134d8d0)
int32_t endingflowSetTimePlayerHpMax(float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float x2{};
    slot::getPlayerMaxHp(fr, x2, nd, 0x134d8e8u);
    const float x3 = getPlayerHp();
    g::f32_01465b4c = fdiv(fin(x2) - fin(x3), fin(x1));
    r_f0 = x3;
    return 21364736;
}

// gamecore_sub_0134D950 (0x134d950)
int32_t gamecore_sub_0134D950(gptr<S6908> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const gptr<S1105> p2 = p1->p_000c;
    const float x1 = !(99998 < p1->i32_0014) ? 2.0f : 0.79999995f;
    tick(8);
    z2c::bgmStop(p2, fr, x1);
    for (;;)
    {
        tick(32);
        tick(8);
        const int32_t n1 = z2c::bgmStopChk(at<int32_t>(fr));
        if (n1 != 0)
            break;
        uint32_t nd{};
        float xd{};
        slot::scrRun(fr, xd, nd, 0x134d9a8u);
    }
    tick(8);
    const int32_t n2 = lib::memset(p1, 0, 28);
    return n2;
}

// gamecore_sub_0134D9D8 (0x134d9d8)
void gamecore_sub_0134D9D8(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const uint32_t n1 = linkhi<0x134d9e0u>();
    uint32_t nd{};
    float xd{};
    slot::isysGetThisSubThread(xd, nd, 0x134d9f4u);
    slot::scrInit(xd, nd, 0x134d9fcu);
    for (;;)
    {
        tick(32);
        const int32_t n2 = slot::SCRGetFirstObj(g::a_01465900, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x134da08u);
        if (n2 != 0)
            slot::CharaCtrlSetOutsideScriptCtrlStatus(n2, at<int32_t>(at<int32_t>(n1 + linklo<0x134da10u>()) + 4), fr, xd, nd, 0x134da1cu);
        slot::scrRun(fr, xd, nd, 0x134da24u);
    }
}

// fadeTickProc (0x134da30)
void fadeTickProc()
{
    int32_t n1{}, n2{}, n3{};
    n1 = g::i32_01465b60;
    if (n1 != 101)
    {
        if (n1 >= 102)
        {
            if (n1 == 200)
            {
                setFade(0.0f, g::f32_01465b5c);
                g::i32_01465b60 = g::i32_01465b60 + 1;
            }
            else if (n1 != 201)
                return;
            n2 = getFade();
            if (n2 != 0)
                goto L_134db30;
            g::i32_01465b60 = 0;
            g::i32_01465b64 = g::i32_01465b64 | 8;
            sheetMgrSetNoWaitMode(0);
        }
        else if (n1 != 0)
        {
            if (n1 == 100)
            {
                setFade(1.0f, g::f32_01465b5c);
                g::i32_01465b60 = g::i32_01465b60 + 1;
                sheetMgrSetNoWaitMode(1);
                goto L_134dab4;
            }
            goto L_134db30;
        }
        goto L_134db30;
    }
L_134dab4:;
    n3 = getFade();
    if (n3 == 0)
    {
        g::i32_01465b60 = 0;
        g::i32_01465b64 = g::i32_01465b64 | 2;
    }
L_134db30:;
}

// calcFadeParam (0x134db98)
void calcFadeParam(gptr<S6917> p1)
{
    const float x1 = fin(p1->f32_0004);
    const float x2 = fin(g::f32_014657b8);
    const float x3 = p1->f32_000c;
    if (x2 > x1)
    {
        p1->f32_0010 = x3;
        return;
    }
    const float x4 = fin(p1->f32_0000);
    const float x5 = fin(p1->f32_0008);
    p1->f32_0010 = x5 + (fin(x3) - x5) * fdiv(x2 - x4, x1 - x4);
}

// checkFadeParam (0x134dbe8)
int32_t checkFadeParam(gptr<S6918> p1, float &r_f0)
{
    const float x1 = g::f32_014657b8;
    int32_t n1{};
    if (fin(x1) <= fin(p1->f32_0004))
    {
        n1 = 1;
        r_f0 = x1;
        return n1;
    }
    n1 = 0;
    r_f0 = x1;
    return n1;
}

// fadeWait (0x134dc38)
int32_t fadeWait(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    int32_t n1 = g::i32_01465b60;
    if (n1 == 0)
        return n1;
    for (;;)
    {
        tick(32);
        uint32_t nd{};
        float xd{};
        slot::scrRun(fr, xd, nd, 0x134dc58u);
        n1 = g::i32_01465b60;
        if (n1 == 0)
            return n1;
    }
}

// fadeIn (0x134dc78)
uint64_t fadeIn(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    if (fin(x1) != 0.0f)
    {
        g::i32_01465b64 = 7;
        g::f32_01465b5c = x1;
        g::i32_01465b60 = 200;
        if (n2 != 0)
        {
            tick(8);
            ReleaseGame(1);
        }
        tick(8);
        const uint64_t w1 = scriptIntrSignal(at<int32_t>(linked<0x134dcf0u, 0x134dcf8u>()), n2, n3, n4, n5, n6, n7, fr);
        if (n1 == 0)
            return w1;
        const int32_t n8 = at<int32_t>(g::a_01465b60);
        if (n8 == 0)
            return sx64(n8);
        int32_t n9{};
        do
        {
            tick(32);
            uint32_t nd{};
            float xd{};
            slot::scrRun(fr, xd, nd, 0x134dd18u);
            n9 = g::i32_01465b60;
        } while (n9 != 0);
        return sx64(n9);
    }
    return sx64(setFadeValue(0.0f));
}

// fadeOut (0x134dd40)
uint64_t fadeOut(int32_t n1, int32_t n2, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    tick(8);
    setFadeColor(0);
    if (fin(x1) != 0.0f)
    {
        const int32_t n3 = at<int32_t>(linked<0x134dd7cu, 0x134ddacu>());
        g::i32_01465b64 = 1;
        g::f32_01465b5c = x1;
        g::i32_01465b60 = 100;
        tick(8);
        const uint64_t w1 = scriptIntrSignal(n3, 21364736, 0, 0, 0, 0, 0, fr);
        if (n1 == 0)
            return w1;
        int32_t n4 = g::i32_01465b60;
        if (n4 != 0)
        {
            do
            {
                tick(32);
                uint32_t nd{};
                float xd{};
                slot::scrRun(fr, xd, nd, 0x134ddf0u);
                n4 = g::i32_01465b60;
            } while (n4 != 0);
        }
        if (n2 == 0)
            return sx64(n4);
        int32_t n5{};
        return PauseGame(1, sx64(n5));
    }
    return sx64(setFadeValue(1.0f));
}

}

#ifndef NB_UNITTEST // the function table's entries
void lift_d1::end_nico_yaw_pitch_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1347528u); e.si(2, nb::end_nico_yaw_pitch_cntrl(e.i(4))); }
void end_nico_yaw_pitch_cntrl_0x1347528(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::end_nico_yaw_pitch_cntrl(m, c, r); }
void a6ad::is_doing_nico_yaw_pitch_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1347590u); e.si(2, nb::is_doing_nico_yaw_pitch_cntrl(e.i(4))); }
void is_doing_nico_yaw_pitch_cntrl_0x1347590(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::is_doing_nico_yaw_pitch_cntrl(m, c, r); }
void a6ad::update_offset_yaw_pitch_another_factor_nico_yaw_pitch_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13475a0u); e.sf(0, nb::update_offset_yaw_pitch_another_factor_nico_yaw_pitch_cntrl(e.i(4), e.f(12), e.f(13))); }
void update_offset_yaw_pitch_another_factor_nico_yaw_pitch_cntrl_0x13475a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::update_offset_yaw_pitch_another_factor_nico_yaw_pitch_cntrl(m, c, r); }
void get_max_min_clip_base_yaw_nico_yaw_pitch_cntrl_0x13476e0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13476e0u); float r1; e.si(2, nb::get_max_min_clip_base_yaw_nico_yaw_pitch_cntrl(e.i(4), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void a7ad::get_max_min_clip_base_pitch_nico_yaw_pitch_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13477c0u); float r1; e.si(2, nb::get_max_min_clip_base_pitch_nico_yaw_pitch_cntrl(e.i(4), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void get_max_min_clip_base_pitch_nico_yaw_pitch_cntrl_0x13477c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::get_max_min_clip_base_pitch_nico_yaw_pitch_cntrl(m, c, r); }
void a6ad::get_offset_yaw_nico_yaw_pitch_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1347828u); e.sf(0, nb::get_offset_yaw_nico_yaw_pitch_cntrl(e.i(4))); }
void get_offset_yaw_nico_yaw_pitch_cntrl_0x1347828(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::get_offset_yaw_nico_yaw_pitch_cntrl(m, c, r); }
void a6ad::get_offset_pitch_nico_yaw_pitch_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1347830u); e.sf(0, nb::get_offset_pitch_nico_yaw_pitch_cntrl(e.i(4))); }
void get_offset_pitch_nico_yaw_pitch_cntrl_0x1347830(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::get_offset_pitch_nico_yaw_pitch_cntrl(m, c, r); }
void lift_d1::get_merge_yaw_nico_yaw_pitch_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1347878u); e.sf(0, nb::get_merge_yaw_nico_yaw_pitch_cntrl(e.i(4), e.i(29))); }
void get_merge_yaw_nico_yaw_pitch_cntrl_0x1347878(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_merge_yaw_nico_yaw_pitch_cntrl(m, c, r); }
void lift_d1::get_merge_pitch_nico_yaw_pitch_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13478f0u); e.sf(0, nb::get_merge_pitch_nico_yaw_pitch_cntrl(e.i(4))); }
void get_merge_pitch_nico_yaw_pitch_cntrl_0x13478f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_merge_pitch_nico_yaw_pitch_cntrl(m, c, r); }
void lift_d1::gamecore_sub_01347920(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1347920u); e.si(2, nb::gamecore_sub_01347920(e.i(4))); }
void gamecore_sub_01347920_0x1347920(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01347920(m, c, r); }
void lift_d1::gamecore_sub_01347948(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1347948u); nb::gamecore_sub_01347948(e.i(4), e.i(5), e.f(12), e.f(13), e.i(29)); }
void gamecore_sub_01347948_0x1347948(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01347948(m, c, r); }
void lift_d1::gamecore_sub_01347B28(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1347b28u); nb::gamecore_sub_01347B28(e.i(4), e.f(12), e.f(13)); }
void gamecore_sub_01347B28_0x1347b28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01347B28(m, c, r); }
void lift_d1::gamecore_sub_01347B88(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1347b88u); nb::gamecore_sub_01347B88(e.i(4), e.i(5), e.i(6)); }
void gamecore_sub_01347B88_0x1347b88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01347B88(m, c, r); }
void lift_d1::gamecore_sub_01347BF0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1347bf0u); nb::gamecore_sub_01347BF0(e.i(4), e.f(12), e.i(29)); }
void gamecore_sub_01347BF0_0x1347bf0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01347BF0(m, c, r); }
void lift_d1::gamecore_sub_01347CF0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1347cf0u); e.sf(0, nb::gamecore_sub_01347CF0(e.i(4), e.i(5), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.i(29))); }
void gamecore_sub_01347CF0_0x1347cf0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01347CF0(m, c, r); }
void gamecore_sub_01347E40_0x1347e40(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1347e40u); e.sf(0, nb::gamecore_sub_01347E40(e.i(4), e.f(12), e.i(29))); }
void gamecore_sub_01347EE8_0x1347ee8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1347ee8u); e.sf(0, nb::gamecore_sub_01347EE8(e.i(4), e.f(12), e.i(29))); }
void lift_d1::gamecore_sub_01347F88(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1347f88u); e.sf(0, nb::gamecore_sub_01347F88(e.i(4), e.f(12), e.i(29))); }
void gamecore_sub_01347F88_0x1347f88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01347F88(m, c, r); }
void lift_d1::gamecore_sub_01347FC8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1347fc8u); e.sf(0, nb::gamecore_sub_01347FC8(e.i(4), e.f(12), e.i(29))); }
void gamecore_sub_01347FC8_0x1347fc8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01347FC8(m, c, r); }
void lift_d1::gamecore_sub_01348008(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1348008u); e.sf(0, nb::gamecore_sub_01348008(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.i(29))); }
void gamecore_sub_01348008_0x1348008(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01348008(m, c, r); }
void lift_d1::gamecore_sub_013481A0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13481a0u); e.sf(0, nb::gamecore_sub_013481A0(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.f(13), e.f(14))); }
void gamecore_sub_013481A0_0x13481a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013481A0(m, c, r); }
void lift_d1::gamecore_sub_01348218(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1348218u); e.sf(0, nb::gamecore_sub_01348218(e.i(4), e.f(12), e.f(13), e.f(14), e.i(29))); }
void gamecore_sub_01348218_0x1348218(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01348218(m, c, r); }
void lift_d1::gamecore_sub_01348298(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1348298u); e.sf(0, nb::gamecore_sub_01348298(e.i(4), e.f(12), e.f(13), e.f(14), e.i(29))); }
void gamecore_sub_01348298_0x1348298(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01348298(m, c, r); }
void initVuColiDispWork_0x1348618(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1348618u); nb::initVuColiDispWork(e.i(4), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void gamecore_sub_01348658_0x1348658(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1348658u); e.si(2, nb::gamecore_sub_01348658(e.i(29))); }
void a6ad::activedemoflowDemoEnd(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13487b0u); e.si(2, nb::activedemoflowDemoEnd()); }
void activedemoflowDemoEnd_0x13487b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::activedemoflowDemoEnd(m, c, r); }
void a6ad::getActivedemoStage(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13487c8u); e.si(2, nb::getActivedemoStage()); }
void getActivedemoStage_0x13487c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getActivedemoStage(m, c, r); }
void a6ad::chkActiveDemoStart(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13487d8u); e.si(2, nb::chkActiveDemoStart()); }
void chkActiveDemoStart_0x13487d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::chkActiveDemoStart(m, c, r); }
void st_activedemoflow_0x13487e8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13487e8u); nb::st_activedemoflow(e.i(29)); }
void lift_d1::activeDemoAbort(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13488c0u); nb::activeDemoAbort(); }
void activeDemoAbort_0x13488c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::activeDemoAbort(m, c, r); }
void activeDemoStandby_0x13488f0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13488f0u); e.si(2, nb::activeDemoStandby(e.i(4), e.i(29))); }
void a6ad::activeDemoCancel(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1348958u); e.si(2, nb::activeDemoCancel(e.i(4))); }
void activeDemoCancel_0x1348958(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::activeDemoCancel(m, c, r); }
void activeDemoStart_0x1348990(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1348990u); e.sl(2, nb::activeDemoStart(e.i(4), e.i(29))); }
void lift_d1::backStageGobjSave(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1348a20u); float r1; e.si(2, nb::backStageGobjSave(e.i(2), e.i(4), e.f(0), e.i(29), r1)); e.sf(0, r1); }
void backStageGobjSave_0x1348a20(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::backStageGobjSave(m, c, r); }
void lift_d1::backStageGobjSaveWithPos(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1348c30u); e.sf(0, nb::backStageGobjSaveWithPos(e.i(4), e.i(5), e.i(6), e.f(0))); }
void backStageGobjSaveWithPos_0x1348c30(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::backStageGobjSaveWithPos(m, c, r); }
void lift_d1::backStageGobjCheckEntry(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1348de8u); e.si(2, nb::backStageGobjCheckEntry(e.i(4), e.i(5))); }
void backStageGobjCheckEntry_0x1348de8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::backStageGobjCheckEntry(m, c, r); }
void lift_d1::backStageGobjLoad(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1348fb8u); e.si(2, nb::backStageGobjLoad(e.i(4), e.i(5), e.i(6))); }
void backStageGobjLoad_0x1348fb8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::backStageGobjLoad(m, c, r); }
void lift_d1::backStageCheckLoadSeg(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1349288u); e.si(2, nb::backStageCheckLoadSeg(e.i(4))); }
void backStageCheckLoadSeg_0x1349288(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::backStageCheckLoadSeg(m, c, r); }
void lift_d1::backStageCheckPointSave(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1349318u); nb::backStageCheckPointSave(e.i(4)); }
void backStageCheckPointSave_0x1349318(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::backStageCheckPointSave(m, c, r); }
void lift_d1::backStageCheckPointLoad(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13493e0u); nb::backStageCheckPointLoad(e.i(4)); }
void backStageCheckPointLoad_0x13493e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::backStageCheckPointLoad(m, c, r); }
void lift_d1::backStageGetBossSaveArea(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13494a8u); e.si(2, nb::backStageGetBossSaveArea()); }
void backStageGetBossSaveArea_0x13494a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::backStageGetBossSaveArea(m, c, r); }
void lift_d1::backStageInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13494b8u); nb::backStageInit(); }
void backStageInit_0x13494b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::backStageInit(m, c, r); }
void bossStatGetFromIconGObj_0x13496c0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13496c0u); e.si(2, nb::bossStatGetFromIconGObj(e.i(4), e.i(5), e.i(6), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void lift_d1::gamecore_sub_01349880(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1349880u); e.sf(0, nb::gamecore_sub_01349880(e.i(29))); }
void gamecore_sub_01349880_0x1349880(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01349880(m, c, r); }
void lift_d1::bossStatInitCloudLayout(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1349c38u); nb::bossStatInitCloudLayout(e.i(29)); }
void bossStatInitCloudLayout_0x1349c38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::bossStatInitCloudLayout(m, c, r); }
void lift_d1::gamecore_sub_01349D90(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1349d90u); nb::gamecore_sub_01349D90(e.i(4)); }
void gamecore_sub_01349D90_0x1349d90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01349D90(m, c, r); }
void lift_d1::bossStatInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1349ed8u); nb::bossStatInit(); }
void bossStatInit_0x1349ed8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::bossStatInit(m, c, r); }
void gamecore_sub_0134A000_0x134a000(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134a000u); nb::gamecore_sub_0134A000(e.i(29)); }
void gamecore_sub_0134A1D8_0x134a1d8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134a1d8u); e.si(2, nb::gamecore_sub_0134A1D8(e.i(29))); }
void a6ad::bossStatLayoutChk(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134a2b0u); e.si(2, nb::bossStatLayoutChk(e.i(4))); }
void bossStatLayoutChk_0x134a2b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::bossStatLayoutChk(m, c, r); }
void lift_d1::bossStatSetDeadBoss(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134a338u); nb::bossStatSetDeadBoss(e.i(4)); }
void bossStatSetDeadBoss_0x134a338(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::bossStatSetDeadBoss(m, c, r); }
void lift_d1::bossStatGetDeadBoss(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134a358u); e.si(2, nb::bossStatGetDeadBoss()); }
void bossStatGetDeadBoss_0x134a358(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::bossStatGetDeadBoss(m, c, r); }
void a6ad::bossStatChkDeadBoss(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134a368u); e.si(2, nb::bossStatChkDeadBoss(e.i(4))); }
void bossStatChkDeadBoss_0x134a368(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::bossStatChkDeadBoss(m, c, r); }
void lift_d1::bossStatBootChk(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134a418u); e.si(2, nb::bossStatBootChk()); }
void bossStatBootChk_0x134a418(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::bossStatBootChk(m, c, r); }
void lift_d1::bossStatGetActiveBoss(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134a480u); e.si(2, nb::bossStatGetActiveBoss()); }
void bossStatGetActiveBoss_0x134a480(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::bossStatGetActiveBoss(m, c, r); }
void lift_d1::bossStatSrhSheetAliveBoss(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134a518u); e.si(2, nb::bossStatSrhSheetAliveBoss()); }
void bossStatSrhSheetAliveBoss_0x134a518(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::bossStatSrhSheetAliveBoss(m, c, r); }
void bossStatSekibanJumpSetHorsePos_0x134a598(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134a598u); nb::bossStatSekibanJumpSetHorsePos(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void lift_d1::bossStatGetBossCloudPos(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134a658u); nb::bossStatGetBossCloudPos(e.i(4), e.i(5)); }
void bossStatGetBossCloudPos_0x134a658(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::bossStatGetBossCloudPos(m, c, r); }
void bossStatTimeAttackJumpSekiban_0x134a6a0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134a6a0u); nb::bossStatTimeAttackJumpSekiban(e.i(4), e.i(29)); }
void lift_d1::st_camfinalizer(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134a7f0u); nb::st_camfinalizer(e.i(29)); }
void st_camfinalizer_0x134a7f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::st_camfinalizer(m, c, r); }
void lift_d1::gamecore_sub_0134A8B8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134a8b8u); e.si(2, nb::gamecore_sub_0134A8B8(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void gamecore_sub_0134A8B8_0x134a8b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0134A8B8(m, c, r); }
void lift_d1::gamecore_sub_0134AAE0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134aae0u); e.si(2, nb::gamecore_sub_0134AAE0(e.i(4), e.i(29))); }
void gamecore_sub_0134AAE0_0x134aae0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0134AAE0(m, c, r); }
void lift_d1::PlayDemoCameraOrient(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134b0e0u); e.si(2, nb::PlayDemoCameraOrient(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.f(12), e.i(29))); }
void PlayDemoCameraOrient_0x134b0e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::PlayDemoCameraOrient(m, c, r); }
void lift_d1::FinishDemoCameraOrient(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134b1e8u); e.sf(0, nb::FinishDemoCameraOrient(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void FinishDemoCameraOrient_0x134b1e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::FinishDemoCameraOrient(m, c, r); }
void lift_d1::getDemoEnableFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134b268u); e.si(2, nb::getDemoEnableFlag()); }
void getDemoEnableFlag_0x134b268(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getDemoEnableFlag(m, c, r); }
void lift_d1::gamecore_sub_0134B278(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134b278u); float r1; e.si(2, nb::gamecore_sub_0134B278(e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_0134B278_0x134b278(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0134B278(m, c, r); }
void a6ad::SetCaptionPauseFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134baf0u); e.si(2, nb::SetCaptionPauseFlag(e.i(4))); }
void SetCaptionPauseFlag_0x134baf0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SetCaptionPauseFlag(m, c, r); }
void DisplayCaptionTable_0x134bb00(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134bb00u); e.si(2, nb::DisplayCaptionTable(e.i(4), e.i(5), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void lift_d1::DisplayCaptionTableChild(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134bbf8u); e.sf(0, nb::DisplayCaptionTableChild(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void DisplayCaptionTableChild_0x134bbf8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::DisplayCaptionTableChild(m, c, r); }
void lift_d1::DisplayCaptionTableBlock(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134bd18u); e.si(2, nb::DisplayCaptionTableBlock(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void DisplayCaptionTableBlock_0x134bd18(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::DisplayCaptionTableBlock(m, c, r); }
void DisplayCaptionTableBlockWithDlLayer_0x134be68(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134be68u); nb::DisplayCaptionTableBlockWithDlLayer(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void lift_d1::CancelCaptionSubThreadAll(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134bf88u); e.sf(0, nb::CancelCaptionSubThreadAll(e.i(29))); }
void CancelCaptionSubThreadAll_0x134bf88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CancelCaptionSubThreadAll(m, c, r); }
void QuitCaptionSubThreadAll_0x134bfc0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134bfc0u); nb::QuitCaptionSubThreadAll(e.i(29)); }
void lift_d1::gamecore_sub_0134BFF8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134bff8u); float r1; e.si(2, nb::gamecore_sub_0134BFF8(e.i(5), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_0134BFF8_0x134bff8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0134BFF8(m, c, r); }
void lift_d1::gamecore_sub_0134C040(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134c040u); e.si(2, nb::gamecore_sub_0134C040(e.i(5), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void gamecore_sub_0134C040_0x134c040(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0134C040(m, c, r); }
void lift_d1::nico_ResetCharacterObjFallDownInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134c0d8u); e.sl(2, nb::nico_ResetCharacterObjFallDownInfo(e.i(4))); }
void nico_ResetCharacterObjFallDownInfo_0x134c0d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_ResetCharacterObjFallDownInfo(m, c, r); }
void a7ad::nico_UnparentObject(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134c0f8u); e.si(2, nb::nico_UnparentObject(e.i(4), e.i(29))); }
void nico_UnparentObject_0x134c0f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::nico_UnparentObject(m, c, r); }
void nico_SendAttackMailToVCol_0x134c110(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134c110u); e.si(2, nb::nico_SendAttackMailToVCol(e.i(4), e.i(29))); }
void lift_d1::nico_SendSuicideMail(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134c198u); e.si(2, nb::nico_SendSuicideMail(e.i(4), e.i(29))); }
void nico_SendSuicideMail_0x134c198(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_SendSuicideMail(m, c, r); }
void lift_d1::nico_SendPlayerFallDownDamageMail(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134c1c8u); e.si(2, nb::nico_SendPlayerFallDownDamageMail(e.i(4), e.i(29))); }
void nico_SendPlayerFallDownDamageMail_0x134c1c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_SendPlayerFallDownDamageMail(m, c, r); }
void nico_SendPlayerBoundDamageMail_0x134c210(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134c210u); float r1; e.si(2, nb::nico_SendPlayerBoundDamageMail(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::nico_GetCharacterAttackedFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134c258u); e.si(2, nb::nico_GetCharacterAttackedFlag(e.i(4), e.i(29))); }
void nico_GetCharacterAttackedFlag_0x134c258(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_GetCharacterAttackedFlag(m, c, r); }
void lift_d1::nico_GetCharacterAttackedGPAttr(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134c280u); e.sl(2, nb::nico_GetCharacterAttackedGPAttr(e.i(4), e.l(5), e.i(29))); }
void nico_GetCharacterAttackedGPAttr_0x134c280(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_GetCharacterAttackedGPAttr(m, c, r); }
void a6ad::nico_GetCharacterParentGPAttr(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134c2c8u); e.sl(2, nb::nico_GetCharacterParentGPAttr(e.i(4), e.l(5))); }
void nico_GetCharacterParentGPAttr_0x134c2c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::nico_GetCharacterParentGPAttr(m, c, r); }
void lift_d1::nico_GetPlayerCharacterRidingHorseObject(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134c308u); e.si(2, nb::nico_GetPlayerCharacterRidingHorseObject(e.i(4))); }
void nico_GetPlayerCharacterRidingHorseObject_0x134c308(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_GetPlayerCharacterRidingHorseObject(m, c, r); }
void a6ad::nico_InitScriptCharObjDefaultValue(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134c348u); nb::nico_InitScriptCharObjDefaultValue(); }
void nico_InitScriptCharObjDefaultValue_0x134c348(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::nico_InitScriptCharObjDefaultValue(m, c, r); }
void a6ad::nico_CheckCharacterVColPlaneAttribute(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134c350u); e.si(2, nb::nico_CheckCharacterVColPlaneAttribute(e.i(4), e.l(5), e.l(6))); }
void nico_CheckCharacterVColPlaneAttribute_0x134c350(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::nico_CheckCharacterVColPlaneAttribute(m, c, r); }
void a6ad::nico_CheckCharacterGPColPlaneAttribute(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134c3a8u); e.si(2, nb::nico_CheckCharacterGPColPlaneAttribute(e.i(4), e.l(5), e.l(6))); }
void nico_CheckCharacterGPColPlaneAttribute_0x134c3a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::nico_CheckCharacterGPColPlaneAttribute(m, c, r); }
void lift_d1::nico_timeSlow(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134c418u); e.sl(2, nb::nico_timeSlow(e.i(4), e.i(29))); }
void nico_timeSlow_0x134c418(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_timeSlow(m, c, r); }
void lift_d1::nico_timeResume(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134c480u); e.sl(2, nb::nico_timeResume(e.i(4), e.i(29))); }
void nico_timeResume_0x134c480(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_timeResume(m, c, r); }
void lift_d1::nico_StabCharacterRootRotationToXZ(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134c4e8u); e.si(2, nb::nico_StabCharacterRootRotationToXZ(e.i(4), e.i(29))); }
void nico_StabCharacterRootRotationToXZ_0x134c4e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_StabCharacterRootRotationToXZ(m, c, r); }
void nico_RotCharacterRootRotationX90_0x134c558(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134c558u); e.si(2, nb::nico_RotCharacterRootRotationX90(e.i(4), e.i(29))); }
void deleteSeamlessCommonLayout_0x134c608(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134c608u); e.si(2, nb::deleteSeamlessCommonLayout(e.i(4), e.i(29))); }
void initSeamlessCommonLayout_0x134c670(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134c670u); e.si(2, nb::initSeamlessCommonLayout(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void a6ad::SetDefaultStageLoad(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134c6d8u); e.si(2, nb::SetDefaultStageLoad(e.i(4))); }
void SetDefaultStageLoad_0x134c6d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SetDefaultStageLoad(m, c, r); }
void st_changePlayerInspireLevel_0x134c6e8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134c6e8u); float r1; e.si(2, nb::st_changePlayerInspireLevel(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_0134C710_0x134c710(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134c710u); nb::gamecore_sub_0134C710(e.i(4), e.i(29)); }
void lift_d1::ps2__SCRStartLwsDemoOrient(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134c7e0u); e.si(2, nb::_SCRStartLwsDemoOrient(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void ps2__SCRStartLwsDemoOrient_0x134c7e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ps2__SCRStartLwsDemoOrient(m, c, r); }
void lift_d1::demoscrCheckDemoFinish(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134c838u); e.si(2, nb::demoscrCheckDemoFinish()); }
void demoscrCheckDemoFinish_0x134c838(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::demoscrCheckDemoFinish(m, c, r); }
void lift_d1::demoscrCheckDemoCutSkip(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134c850u); e.si(2, nb::demoscrCheckDemoCutSkip()); }
void demoscrCheckDemoCutSkip_0x134c850(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::demoscrCheckDemoCutSkip(m, c, r); }
void lift_d1::gamecore_sub_0134C870(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134c870u); float r1; e.si(2, nb::gamecore_sub_0134C870(e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_0134C870_0x134c870(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0134C870(m, c, r); }
void st_endingflow_0x134cb60(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134cb60u); nb::st_endingflow(e.i(29)); }
void lift_d1::endingflowStartAdpcmSeq(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134d628u); nb::endingflowStartAdpcmSeq(e.i(4), e.f(0), e.i(29)); }
void endingflowStartAdpcmSeq_0x134d628(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::endingflowStartAdpcmSeq(m, c, r); }
void lift_d1::endingflowEndAdpcmSeq(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134d738u); nb::endingflowEndAdpcmSeq(e.i(4), e.f(0), e.i(29)); }
void endingflowEndAdpcmSeq_0x134d738(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::endingflowEndAdpcmSeq(m, c, r); }
void a6ad::endingflowDemoEnd(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134d850u); e.si(2, nb::endingflowDemoEnd()); }
void endingflowDemoEnd_0x134d850(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::endingflowDemoEnd(m, c, r); }
void lift_d1::endingflow_create_adpcm_tick_proc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134d868u); nb::endingflow_create_adpcm_tick_proc(e.i(4), e.i(29)); }
void endingflow_create_adpcm_tick_proc_0x134d868(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::endingflow_create_adpcm_tick_proc(m, c, r); }
void endingflowDecPlayerHpPersent_0x134d8a8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134d8a8u); e.sf(0, nb::endingflowDecPlayerHpPersent(e.f(12), e.i(29))); }
void a7ad::endingflowSetTimePlayerHpMax(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134d8d0u); float r1; e.si(2, nb::endingflowSetTimePlayerHpMax(e.f(12), e.i(29), r1)); e.sf(0, r1); }
void endingflowSetTimePlayerHpMax_0x134d8d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::endingflowSetTimePlayerHpMax(m, c, r); }
void lift_d1::gamecore_sub_0134D920(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134d920u); e.si(2, nb::gamecore_sub_0134D920(e.i(8))); }
void gamecore_sub_0134D920_0x134d920(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0134D920(m, c, r); }
void lift_d1::gamecore_sub_0134D950(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134d950u); e.si(2, nb::gamecore_sub_0134D950(e.i(4), e.i(29))); }
void gamecore_sub_0134D950_0x134d950(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0134D950(m, c, r); }
void gamecore_sub_0134D9D8_0x134d9d8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134d9d8u); nb::gamecore_sub_0134D9D8(e.i(29)); }
void lift_d1::fadeTickProc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134da30u); nb::fadeTickProc(); }
void fadeTickProc_0x134da30(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::fadeTickProc(m, c, r); }
void lift_d1::initFadeParam(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134db40u); nb::initFadeParam(e.i(4), e.f(12)); }
void initFadeParam_0x134db40(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initFadeParam(m, c, r); }
void lift_d1::calcFadeParam(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134db98u); nb::calcFadeParam(e.i(4)); }
void calcFadeParam_0x134db98(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::calcFadeParam(m, c, r); }
void lift_d1::checkFadeParam(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134dbe8u); float r1; e.si(2, nb::checkFadeParam(e.i(4), r1)); e.sf(0, r1); }
void checkFadeParam_0x134dbe8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::checkFadeParam(m, c, r); }
void a6ad::fadeCheck(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134dc10u); e.si(2, nb::fadeCheck()); }
void fadeCheck_0x134dc10(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::fadeCheck(m, c, r); }
void lift_d1::fadeChkStat(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134dc20u); e.si(2, nb::fadeChkStat(e.i(4))); }
void fadeChkStat_0x134dc20(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::fadeChkStat(m, c, r); }
void fadeWait_0x134dc38(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134dc38u); e.si(2, nb::fadeWait(e.i(29))); }
void lift_d1::fadeIn(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134dc78u); e.sl(2, nb::fadeIn(e.i(4), e.i(5), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.i(29))); }
void fadeIn_0x134dc78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::fadeIn(m, c, r); }
void lift_d1::fadeOut(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134dd40u); e.sl(2, nb::fadeOut(e.i(4), e.i(5), e.f(12), e.i(29))); }
void fadeOut_0x134dd40(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::fadeOut(m, c, r); }
#endif
