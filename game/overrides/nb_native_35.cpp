// nb_native_35.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// gamecore_sub_013D5A78 (0x13d5a78)
int32_t gamecore_sub_013D5A78(gptr<S8164> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    if (p1->i32_002c == 0)
    {
        const int32_t n7 = p1->i32_0028;
        uint32_t n8{};
        if (n7 == 0)
            n8 = 0;
        else
        {
            const gptr<S9979> p2 = p1->p_0030;
            if (p2 == 0)
                n8 = 0;
            else
            {
                if (p1->i32_01a0 == 4 || p1->i32_019c == 4)
                    return 0;
                const uint32_t n10 = p1->i32_0500;
                if (p2->i32_0580 == n10)
                    n8 = 1;
                else if (p2->i32_0500 == n10)
                    n8 = 0;
                else
                {
                    if (p2->i32_0540 == n10)
                        return 0;
                    n8 = (int32_t)((p2->i32_0560 ^ n10) != 0);
                }
            }
        }
        return (int32_t)(n8 != 0);
    }
    if (fin(p1->f32_01c4) < fin(p1->f32_01c0))
        return 0;
    uint32_t nd{};
    float xd{};
    int32_t n11 = slot::isysGroupForFirst(g::a_0146590c, 0, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x13d5ac8u);
    int32_t n12 = 0;
    uint32_t n13 = 1;
    while (n11 != 0)
    {
        tick(32);
        n12 = at<int32_t>(n11);
        const uint32_t p3 = slot::GetScriptCharacterClass(n12, xd, nd, 0x13d5ad8u);
        const uint32_t p4 = at<int32_t>(p3 + 4608);
        int32_t n14{};
        if (p4 == 0 || at<int32_t>(p4) != 4)
            n14 = n13;
        else
        {
            const int32_t n15 = at<int32_t>(p4 + 8);
            if (n15 != p1->i32_0008 || n15 == -1)
                n14 = n13;
            else
            {
                const int32_t n16 = at<int32_t>(p4 + 1280);
                if (p1->i32_0540 == n16 || p1->i32_0560 == n16)
                    n14 = n13;
                else
                    n14 = p1->i32_0500 != n16 ? (uint32_t)0 : (p1->i32_01ac != at<int32_t>(p4 + 428) ? (uint32_t)0 : n13);
            }
        }
        n11 = slot::isysGroupForNext(n11, xd, nd, 0x13d5b50u);
        n13 = n14;
    }
    if (n12 != 0)
        slot::isysGroupForExit(n12, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13d5b6cu);
    return (int32_t)(n13 != 0);
}

// gamecore_sub_013D5FC0 (0x13d5fc0)
int32_t gamecore_sub_013D5FC0(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13d5fd8u);
    const uint32_t p1 = slot::GetScriptClass(n1, fr, xd, nd, 0x13d5fe4u);
    const uint32_t p2 = at<int32_t>(p1 + 72);
    const int32_t n2 = at<int32_t>(p2) & 0x3ffffu;
    const uint32_t p3 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 - n2));
    int32_t n3{};
    if (p3 == 0)
        n3 = 0;
    else
        n3 = p3 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p3 + 16));
    if (n3 != 0)
    {
        const uint32_t n4 = at<int32_t>(n3);
        const int32_t n5 = n4 & 0x3ffffu;
        const uint32_t p4 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n3 - n5));
        int32_t n6{};
        if (p4 != 0 && p4 != g::i32_001e0ed4)
            n6 = at<int32_t>(p4 + 16) + (n4 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
        else
            n6 = 0;
        if (n6 != 0)
        {
            const uint32_t n7 = at<int32_t>(n6);
            const int32_t n8 = n7 & 0x3ffffu;
            const uint32_t p5 = n8 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n6 - n8));
            int32_t n9{};
            if (p5 != 0 && p5 != g::i32_001e0ed4)
                n9 = at<int32_t>(p5 + 16) + (n7 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
            else
                n9 = 0;
            const int32_t n10 = AI_GetCurMotionKind(n1);
            if (n9 != n10)
                return 0;
            return 1;
        }
    }
    return 0;
}

// gamecore_sub_013D6120 (0x13d6120)
void gamecore_sub_013D6120(gptr<S8174> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{}, n1{}, n3{}, p2{};
    float xd{}, x1{}, x2{};
    int32_t n2{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{};
    gptr<S9984> p3{};
    slot::isysGetThisSubThread(xd, nd, 0x13d613cu);
    n1 = p1->i32_0198;
    if (n1 >= 6u)
        return;
    switch (n1)
    {
    case 0:
    {
        n2 = p1->i32_01ac;
        if ((uint32_t)(n2 - 1) < 3u)
            n3 = p1->i32_026c;
        else
        {
            if (n2 != 7)
            {
                n4 = 1;
                goto L_13d6190;
            }
            n3 = p1->i32_026c;
        }
        n4 = (int32_t)(n3 != 0);
L_13d6190:;
        if (n4 == 0)
            goto L_13d62ec;
        p1->i32_01a4 = 1;
        goto L_13d62ec;
    }
    case 1:
    {
        if (!(fin(p1->f32_01b8) < fin(p1->f32_01bc)))
            return;
        n5 = 2;
        goto L_13d62e8;
    }
    case 2:
    {
        if (!(fin(p1->f32_01b8) < fin(p1->f32_01bc)))
            return;
        n5 = 3;
        goto L_13d62e8;
    }
    case 3:
    {
        n6 = p1->i32_01ac;
        if ((uint32_t)(n6 - 1) < 3u)
            n7 = p1->i32_026c;
        else
        {
            if (n6 != 7)
            {
                n8 = 0;
                goto L_13d62a4;
            }
            n7 = p1->i32_026c;
        }
        if (n7 != 0 || fin(p1->p_0020->f32_0034) < fin(p1->f32_00e0))
            n8 = 0;
        else
        {
            n9 = slot::isysGetThisSubThread(xd, nd, 0x13d622cu);
            p2 = slot::GetCharacterClass(n9, xd, nd, 0x13d6234u);
            n10 = at<int32_t>(p2 + 4080);
            if (n10 == 0)
                n8 = 0;
            else
            {
                n11 = slot::GetCollisionDBPlane(p2 + 4088, fr, xd, nd, 0x13d6248u);
                p1->q_0240 = at<q128>(n11);
                if (n10 != 0)
                {
                    slot::iosGetASinfExact(p1->f32_0244, fr, x1, nd, 0x13d625cu);
                    p3 = p1->p_0020;
                    x2 = -(fin(x1) * 57.295776f - 9e+01f);
                    if (fin(p3->f32_0040) > x2)
                    {
                        n8 = 0;
                        goto L_13d62a4;
                    }
                    if (x2 <= fin(p3->f32_0044))
                    {
                        n8 = 1;
                        goto L_13d62a4;
                    }
                }
                n8 = 0;
            }
        }
L_13d62a4:;
        if (n8 == 0)
            goto L_13d62ec;
        p1->i32_01a4 = 4;
        goto L_13d62ec;
    }
    case 4:
    {
        if (fin(p1->f32_01b8) <= fin(p1->f32_01bc))
        {
            p1->i32_01a4 = 0;
            goto L_13d62ec;
        }
        return;
    }
    case 5:
    {
        n12 = gamecore_sub_013D5FC0(fr);
        if (n12 == 0)
            goto L_13d62ec;
        n5 = 6;
        goto L_13d62e8;
    }
    default: __builtin_unreachable();
    }
L_13d62e8:;
    p1->i32_01a4 = n5;
L_13d62ec:;
}

// gamecore_sub_013D6308 (0x13d6308)
void gamecore_sub_013D6308(gptr<S8174> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{};
    n1 = slot::isysGetThisSubThread(xd, nd, 0x13d6320u);
    n2 = p1->i32_01a0;
    p1->i32_01b0 = 0;
    if (n2 == 1)
    {
        if (p1->i32_0190 != 13)
        {
            n3 = p1->i32_01a4;
            goto L_13d63bc;
        }
        p1->i32_01b0 = 1;
        p1->i32_019c = 1;
    }
    else if (n2 >= 2)
    {
        if (n2 == 2)
            n4 = p1->i32_0190;
        else
        {
            if (n2 != 3)
            {
                n3 = p1->i32_01a4;
                goto L_13d63bc;
            }
            n4 = p1->i32_0190;
        }
        if (n4 != 13)
        {
            n3 = p1->i32_01a4;
            goto L_13d63bc;
        }
        p1->i32_019c = n2;
        p1->i32_01b0 = 1;
    }
    else
    {
        if (n2 != 0)
        {
            n3 = p1->i32_01a4;
            goto L_13d63bc;
        }
        n5 = p1->i32_0190;
        if (n5 != 12)
        {
            n3 = p1->i32_01a4;
            goto L_13d63bc;
        }
        p1->i32_01b0 = 1;
        p1->i32_019c = 0;
    }
    n3 = p1->i32_01a4;
L_13d63bc:;
    if (n3 == 4 || n3 == 6)
    {
        p1->i32_019c = n3;
        p1->i32_01b0 = 1;
        n6 = p1->i32_019c;
    }
    else
        n6 = p1->i32_019c;
    if (n6 >= 5)
        return;
    n7 = AI_CheckDamage_Bow(n1, fr);
    if (n7 == 0)
    {
        n8 = AI_CheckDamage_Sword(n1, fr);
        if (n8 == 0)
        {
            n9 = z2c::AI_CheckDamage_SoundBow(n8, 0, n1);
            if (n9 == 0)
            {
                if (p1->i32_0274 == 0)
                    goto L_13d6450;
                n10 = AI_CheckDamage_Impact(n1, fr);
                if (n10 == 0)
                    goto L_13d6450;
            }
        }
    }
    p1->i32_01b0 = 1;
    p1->i32_019c = 5;
L_13d6450:;
}

// gamecore_sub_013D6A80 (0x13d6a80)
void gamecore_sub_013D6A80(gptr<S8174> p1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    gptr<S9984> p2{};
    uint32_t nd{};
    float xd{};
    if (!(fin(p1->f32_01bc) <= fin(p1->f32_01b8)))
        p2 = p1->p_0020;
    else
    {
        const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13d6ab0u);
        const uint32_t p3 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13d6ab8u);
        const float x1 = AI_GetVelocity2(p1->f32_0264, p1->f32_0268, 0.0f, p1->f32_01bc);
        slot::SetQuaternionByAxisRotateVWithNoRegularize(fr, (int16_t)toint(fdiv(fin(x1) * fin(g::f32_014657e0) * 32768.0f, 3.1415925f)), (uint32_t)p1 + 592, fr, xd, nd, 0x13d6b1cu);
        const uint32_t p4 = at<int32_t>(p3 + 316);
        const float x2 = fin(at<float>(fr));
        const float x3 = fin(at<float>(fr + 4));
        const float x4 = fin(at<float>(fr + 8));
        const float x5 = fin(at<float>(fr + 12));
        const float x6 = fin(at<float>(p4));
        const float x7 = fin(at<float>(p4 + 4));
        const float x8 = fin(at<float>(p4 + 8));
        const float x9 = fin(at<float>(p4 + 12));
        at<float>(p4) = x6 * x5 + x2 * x9 + (x7 * x4 - x3 * x8);
        at<float>(p4 + 4) = x7 * x5 + x3 * x9 + (x8 * x2 - x4 * x6);
        at<float>(p4 + 8) = x8 * x5 + x4 * x9 + (x6 * x3 - x2 * x7);
        at<float>(p4 + 12) = x5 * x9 - (x2 * x6 + x3 * x7 + x4 * x8);
        p2 = p1->p_0020;
    }
    slot::AI_UpdateVelocity((uint32_t)p1 + 544, p1->f32_0210, p2->f32_0010, xd, nd, 0x13d6b68u);
    slot::AI_UpdateVelocity((uint32_t)p1 + 548, p1->f32_0214, p1->p_0020->f32_0010, xd, nd, 0x13d6b7cu);
    slot::AI_UpdateVelocity((uint32_t)p1 + 552, p1->f32_0218, p1->p_0020->f32_0010, xd, nd, 0x13d6b90u);
    p1->i32_0234 = 0;
}

// gamecore_sub_013D6DB0 (0x13d6db0)
void gamecore_sub_013D6DB0(gptr<S8174> p1)
{
    uint32_t nd{}, n1{};
    float xd{};
    int32_t n2{}, n3{}, n4{}, n5{};
    slot::isysGetThisSubThread(xd, nd, 0x13d6dc4u);
    if (p1->i32_01ac != 8)
        return;
    n1 = p1->i32_0504;
    if (n1 >= 9u)
        return;
    switch (n1)
    {
    case 0:
    {
        n2 = p1->i32_0500;
        if (n2 < 0)
            n3 = 0;
        else
            n3 = fin(p1->f32_00e0) < fin(p1->p_0020->f32_0048) ? 1 : 0;
        if (n3 == 0)
            return;
        p1->i32_01ac = n1;
        Kite_StartEventCheck((uint32_t)p1 + 1424, n2);
        return;
    }
    case 1: case 2: case 3: case 4: case 5: case 6:
    {
        if (p1->i32_002c == 0)
        {
            n4 = p1->i32_036c;
            if (n4 != 0)
            {
                n5 = 1;
                goto L_13d6e7c;
            }
        }
        else if (!(p1->i32_0500 == p1->i32_0520))
        {
            n5 = 1;
            goto L_13d6e7c;
        }
        n5 = 0;
L_13d6e7c:;
        if (n5 == 0)
            return;
        p1->i32_01ac = n1;
        Kite_StartEventCheck((uint32_t)p1 + 1424, p1->i32_0500);
        return;
    }
    case 7:
    {
        goto L_13d6ea8;
    }
    case 8:
    {
        p1->i32_01ac = p1->i32_0524;
        goto L_13d6ea8;
    }
    default: __builtin_unreachable();
    }
L_13d6ea8:;
}

// gamecore_sub_013D6EB8 (0x13d6eb8)
void gamecore_sub_013D6EB8(gptr<S8174> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t n7{}, nd{};
    int32_t n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{};
    float xd{};
    n7 = p1->i32_01a8;
    if (n7 >= 8u)
        return;
    switch (n7)
    {
    case 0:
    {
        p1->i32_01ac = 8;
        Kite_EndEventCheck((uint32_t)p1 + 1424);
        return;
    }
    case 1:
    {
        tick(8);
        n8 = gamecore_sub_013D5A78(p1, n1, n2, n3, n4, n5, n6, fr);
        if (n8 == 0)
            goto L_13d7024;
        p1->i32_01ac = 8;
        Kite_EndEventCheck((uint32_t)p1 + 1424);
        return;
    }
    case 2:
    {
        n9 = slot::gamecore_sub_013D5BF8(p1, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x13d6f40u);
        if (n9 == 0)
            goto L_13d7024;
        p1->i32_01ac = 8;
        Kite_EndEventCheck((uint32_t)p1 + 1424);
        return;
    }
    case 3:
    {
        n10 = slot::gamecore_sub_013D5DD0(p1, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x13d6f68u);
        if (n10 == 0)
            goto L_13d7024;
        p1->i32_01ac = 8;
        Kite_EndEventCheck((uint32_t)p1 + 1424);
        return;
    }
    case 4:
    {
        tick(8);
        n11 = gamecore_sub_013D5A78(p1, n1, n2, n3, n4, n5, n6, fr);
        if (n11 == 0)
            goto L_13d7024;
        p1->i32_01ac = 8;
        Kite_EndEventCheck((uint32_t)p1 + 1424);
        return;
    }
    case 5:
    {
        n12 = slot::gamecore_sub_013D5BF8(p1, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x13d6fb8u);
        if (n12 == 0)
            goto L_13d7024;
        p1->i32_01ac = 8;
        Kite_EndEventCheck((uint32_t)p1 + 1424);
        return;
    }
    case 6:
    {
        n13 = slot::gamecore_sub_013D5DD0(p1, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x13d6fe0u);
        if (n13 == 0)
            goto L_13d7024;
        p1->i32_01ac = 8;
        Kite_EndEventCheck((uint32_t)p1 + 1424);
        return;
    }
    case 7:
    {
        if (p1->i32_0190 != 12)
            return;
        n14 = p1->i32_0500;
        p1->i32_01ac = p1->i32_0504;
        tick(8);
        Kite_StartEventCheck((uint32_t)p1 + 1424, n14);
        goto L_13d7024;
    }
    default: __builtin_unreachable();
    }
L_13d7024:;
}

// gamecore_sub_013D74F8 (0x13d74f8)
void gamecore_sub_013D74F8(gptr<S8176> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13d7518u);
    gptr<S9985> p2{};
    if (p1->i32_0284 < 0)
        p2 = p1->p_0020;
    else
    {
        const gptr<S1105> p3 = p1->p_0278;
        gptr<S9985> p4{};
        int32_t n2{};
        if (p3 != 0)
        {
            p4 = p1->p_0020;
            n2 = p3;
        }
        else
        {
            n2 = slot::iosMallocAlign(g::a_001e0c88, 15456, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13d7548u);
            p1->p_0278 = n2;
            p4 = p1->p_0020;
        }
        tick(8);
        createUserPathWork(n1, n2, 2, p4->f32_0048, p4->f32_004c, fr);
        tick(8);
        setStabilizeYPathWork(p1->p_0278, 1);
        tick(8);
        setUserPathMode(p1->p_0278, 1);
        p2 = p1->p_0020;
    }
    tick(8);
    Kite_InitKitePathWork((uint32_t)p1 + 640, n1, p2->f32_0048, p2->f32_004c);
    Kite_SetAnimalID_KitePathWork((uint32_t)p1 + 640, 4);
}

// gamecore_sub_013D75B8 (0x13d75b8)
void gamecore_sub_013D75B8(gptr<S8174> p1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t nd{}, p2{}, p3{}, p4{};
    float xd{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n7{}, n6{}, n8{}, n9{}, n10{}, n11{}, n12{};
    gptr<S8247> p5{};
    n1 = slot::isysGetThisSubThread(xd, nd, 0x13d75e8u);
    n2 = p1->i32_002c;
    n3 = slot::isysGetThisSubThread(xd, nd, 0x13d75f4u);
    if (p1->i32_0008 == -1)
        p1->i32_0028 = n3;
    else
    {
        n4 = slot::isysGroupForFirst(g::a_0146590c, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13d761cu);
        n5 = 0;
        while (n4 != 0)
        {
            tick(32);
            n5 = at<int32_t>(n4);
            p2 = slot::GetScriptCharacterClass(n5, xd, nd, 0x13d7650u);
            p3 = at<int32_t>(p2 + 4608);
            if (p3 != 0 && at<int32_t>(p3) == 4 && !(at<int32_t>(p3 + 8) != p1->i32_0008) && !(at<int32_t>(p3 + 4) != p1->i32_0004) && at<int32_t>(p3 + 52) != 2 && at<int32_t>(p3 + 412) < 5)
            {
                n7 = p3;
                n3 = n5;
                break;
            }
            n6 = slot::isysGroupForNext(n4, xd, nd, 0x13d7638u);
            n4 = n6;
        }
        if (n5 == 0)
            p1->i32_0028 = n3;
        else
        {
            slot::isysGroupForExit(n5, 0, n7, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13d76c0u);
            p1->i32_0028 = n3;
        }
    }
    p4 = slot::GetScriptCharacterClass(n3, xd, nd, 0x13d76ccu);
    n8 = p1->i32_019c;
    n9 = at<int32_t>(p4 + 4608);
    p1->p_0030 = n9;
    if (n8 < 5)
    {
        n10 = p1->i32_0028;
        if (n10 != n1 && n10 != 0 && n9 != 0)
        {
            p1->i32_002c = 0;
            goto L_13d7728;
        }
        p1->i32_0034 = 0;
        p1->i32_0494 = 1;
        p1->i32_002c = 1;
        if (n2 != 0)
            goto L_13d7754;
        tick(8);
        gamecore_sub_013D74F8(p1, fr);
        n11 = p1->i32_0494;
        goto L_13d7758;
    }
    p1->i32_002c = 0;
L_13d7728:;
    p1->i32_0034 = 1;
    if (n2 != 0)
    {
        if (p1->i32_0284 < 0)
        {
            n11 = p1->i32_0494;
            goto L_13d7758;
        }
        n12 = p1->p_0278;
        if (n12 == 0)
        {
            n11 = p1->i32_0494;
            goto L_13d7758;
        }
        slot::iosFree(n12, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13d7750u);
        p1->p_0278 = 0;
    }
L_13d7754:;
    n11 = p1->i32_0494;
L_13d7758:;
    if (n11 != 0)
        return;
    p5 = p1->p_0030;
    if (p5 == 0)
        return;
    p1->u64_0570 = p5->u64_0570;
    p1->u64_0578 = p5->u64_0578;
    p1->u64_0580 = p5->u64_0580;
    p1->u64_0588 = p5->u64_0588;
    p1->u64_04f0 = p5->u64_04f0;
    p1->u64_04f8 = p5->u64_04f8;
    p1->u64_0500 = p5->u64_0500;
    p1->u64_0508 = p5->u64_0508;
    p1->u64_0530 = p5->u64_0530;
    p1->u64_0538 = p5->u64_0538;
    p1->u64_0540 = p5->u64_0540;
    p1->u64_0548 = p5->u64_0548;
    p1->u64_0510 = p5->u64_0510;
    p1->u64_0518 = p5->u64_0518;
    p1->u64_0520 = p5->u64_0520;
    p1->u64_0528 = p5->u64_0528;
    p1->u64_0550 = p5->u64_0550;
    p1->u64_0558 = p5->u64_0558;
    p1->u64_0560 = p5->u64_0560;
    p1->u64_0568 = p5->u64_0568;
    p1->i32_01ac = p5->i32_01ac;
    Kite_SucceedKitePathWork((uint32_t)p1 + 640, (uint32_t)p5 + 640);
}

// gamecore_sub_013D7870 (0x13d7870)
void gamecore_sub_013D7870(gptr<S8174> p1, gptr<S8177> p2)
{
    const int32_t n1 = p1->i32_01ac;
    if ((uint32_t)(n1 - 1) >= 6u)
    {
        p2->q_0000 = p1->q_04a0;
        return;
    }
    float x6{};
    switch (n1 - 1)
    {
    case 0: case 1:
    {
        p2->q_0000 = p1->q_04f0;
        return;
    }
    case 2:
    {
        const float x1 = fin(p1->p_0020->f32_002c);
        const float x2 = fin(p1->f32_0040) - fin(p1->f32_04f0);
        const float x3 = fin(p1->f32_0044) - fin(p1->f32_04f4);
        const float x4 = fin(p1->f32_0048) - fin(p1->f32_04f8);
        const float x5 = x3 * x3;
        const int32_t n2 = fin(asfloat((uint32_t)(asint(x2 * x2 + x5 + x4 * x4) | 0))) <= x1 * x1 ? 1 : 0;
        if (n2 == 0)
        {
            q128 q1 = p1->q_04f0;
            p1->i32_026c = 0;
            p2->q_0000 = q1;
            return;
        }
        q128 q2 = p1->q_0040;
        p1->i32_026c = 1;
        p1->i32_0270 = 1;
        p2->q_0000 = q2;
        x6 = 0.5f;
        p2->f32_0004 = fin(p2->f32_0004) + x6;
        return;
    }
    case 3: case 4:
    {
        p2->q_0000 = p1->q_04a0;
        return;
    }
    case 5:
    {
        const float x7 = fin(p1->p_0020->f32_002c);
        const float x8 = fin(p1->f32_0040) - fin(p1->f32_04f0);
        const float x9 = fin(p1->f32_0044) - fin(p1->f32_04f4);
        const float x10 = fin(p1->f32_0048) - fin(p1->f32_04f8);
        const float x11 = x9 * x9;
        const int32_t n3 = fin(asfloat((uint32_t)(asint(x8 * x8 + x11 + x10 * x10) | 0))) <= x7 * x7 ? 1 : 0;
        if (n3 == 0)
        {
            p2->q_0000 = p1->q_04a0;
            return;
        }
        q128 q3 = p1->q_0040;
        p1->i32_0270 = 1;
        p2->q_0000 = q3;
        x6 = 1.0f;
        p2->f32_0004 = fin(p2->f32_0004) + x6;
        return;
    }
    default: __builtin_unreachable();
    }
}

// gamecore_sub_013D84F0 (0x13d84f0)
void gamecore_sub_013D84F0(uint32_t p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13d850cu);
    const uint32_t p2 = getSObjNode(n1);
    if (p2 == 0)
    {
        const uint32_t p3 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13d8590u);
        Kite_SetAnimalLayout(p1 + 896, at<int32_t>(p3 + 308), 1e+01f, 3.0f, at<float>(at<int32_t>(p1 + 32) + 20));
        at<int32_t>(p1 + 8) = 0;
        at<int32_t>(p1 + 4) = -1;
        return;
    }
    const uint32_t n2 = at<int32_t>(linked<0x13d8528u, 0x13d852cu>());
    uint32_t p4{};
    if (n2 == 0)
        p4 = at<int32_t>(p1 + 32);
    else
    {
        at<int32_t>(p1 + 628) = at<int32_t>(at<int16_t>(p2 + 52) * 52 + n2 + 44);
        p4 = at<int32_t>(p1 + 32);
    }
    Kite_SetAnimalLayout(p1 + 896, p2 + 32, at<float>(p2 + 48), at<float>(p2 + 64), at<float>(p4 + 20));
    at<int32_t>(p1 + 8) = at<int16_t>(p2 + 82);
    at<int32_t>(p1 + 4) = at<int16_t>(p2 + 80);
}

// gamecore_sub_013D8870 (0x13d8870)
int32_t gamecore_sub_013D8870(int32_t n1, gptr<S8178> p1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, uint32_t sp, float &r_f0)
{
    if (p1 == 0)
    {
        r_f0 = x1;
        return n1;
    }
    n1 = p1->i32_0278;
    if (n1 == 0)
    {
        r_f0 = x1;
        return n1;
    }
    uint32_t nd{};
    float x2{};
    const int32_t n8 = slot::iosFree(n1, p1, n2, n3, n4, n5, n6, n7, sp, x2, nd, 0x0u);
    r_f0 = x2;
    return n8;
}

// gamecore_sub_013D9138 (0x13d9138)
int32_t gamecore_sub_013D9138(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13d9150u);
    const uint32_t p1 = slot::GetScriptClass(n1, fr, xd, nd, 0x13d915cu);
    const uint32_t p2 = at<int32_t>(p1 + 72);
    const int32_t n2 = at<int32_t>(p2) & 0x3ffffu;
    const uint32_t p3 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 - n2));
    int32_t n3{};
    if (p3 == 0)
        n3 = 0;
    else
        n3 = p3 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p3 + 16));
    if (n3 != 0)
    {
        const uint32_t n4 = at<int32_t>(n3);
        const int32_t n5 = n4 & 0x3ffffu;
        const uint32_t p4 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n3 - n5));
        uint32_t p5{};
        if (p4 != 0 && p4 != g::i32_001e0ed4)
            p5 = at<int32_t>(p4 + 16) + (n4 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
        else
            p5 = 0;
        if (p5 != 0)
        {
            const uint32_t n6 = at<int32_t>(p5 + 4);
            const int32_t n7 = n6 & 0x3ffffu;
            const uint32_t p6 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 4 - n7));
            int32_t n8{};
            if (p6 != 0 && p6 != g::i32_001e0ed4)
                n8 = at<int32_t>(p6 + 16) + (n6 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
            else
                n8 = 0;
            const int32_t n9 = AI_GetCurMotionKind(n1);
            if (n8 != n9)
                return 0;
            return 1;
        }
    }
    return 0;
}

// gamecore_sub_013D9E88 (0x13d9e88)
int32_t gamecore_sub_013D9E88(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 192;
    const int32_t n1 = p1->i32_0274;
    int32_t n2{};
    if (n1 == 13)
        n2 = 0;
    else
    {
        if (n1 == 12 || p1->p_0040 == 0)
            return 0;
        uint32_t nd{};
        float xd{};
        const int32_t n3 = slot::isysGetThisSubThread(xd, nd, 0x13d9ed0u);
        const uint32_t p2 = slot::GetLayoutClass(n3, fr, xd, nd, 0x13d9ed8u);
        const int32_t n4 = slot::isysGetThisSubThread(xd, nd, 0x13d9ee0u);
        const uint32_t p3 = slot::GetLayoutClass(n4, fr, xd, nd, 0x13d9ee8u);
        tick(8);
        lib::memset(fr + 64, 0, 16);
        const uint64_t w1 = at<uint64_t>(fr + 72);
        at<float>(fr + 68) = p1->f32_07a0;
        at<uint64_t>(fr + 56) = w1;
        const gptr<S7610> p4 = p1->p_0020;
        at<uint64_t>(fr + 48) = at<uint64_t>(fr + 64);
        q128 q1 = at<q128>(at<int32_t>(p3 + 308));
        at<q128>(fr + 32) = q1;
        at<q128>(fr + 16) = q1;
        const float x1 = at<float>(fr + 36);
        const float x2 = p4->f32_00f8;
        at<int32_t>(fr) = 0;
        at<float>(fr + 36) = fin(x1) - fin(x2);
        const int32_t n5 = slot::ClipCollisionDirectCallBack(fr + 80, fr + 16, fr + 32, g::a_01465880, g::a_013d54f0, 0, 0, g::a_013d5510, fr, xd, nd, 0x13d9f6cu);
        int32_t n6{};
        if (n5 == 0)
            n6 = 0;
        else
        {
            const int32_t n7 = slot::GetGeometryPointerCollisionDB(fr + 80, xd, nd, 0x13d9f7cu);
            const uint32_t p5 = slot::GetCollisionDBPlane(n7, fr, xd, nd, 0x13d9f84u);
            if (!(0.70710665f < fin(at<float>(p5 + 4))))
                n6 = 0;
            else
            {
                at<q128>(fr + 48) = at<q128>(fr + 144);
                n6 = 1;
            }
        }
        const float x3 = at<float>(fr + 52);
        if (n6 != 0)
            p1->f32_07a0 = x3;
        const gptr<S7610> p6 = p1->p_0020;
        if (!(fin(p6->f32_00f4) < fin(at<float>(at<int32_t>(p2 + 308) + 4)) - fin(x3)))
            n2 = 1;
        else
            n2 = p6->i32_0108 != 0 ? 0 : 1;
    }
    return n2;
}

// gamecore_sub_013DA000 (0x13da000)
int32_t gamecore_sub_013DA000(gptr<S1105> p1, gptr<S8156> p2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    float x1{}, x2{}, xd{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{};
    int32_t n1{};
    uint32_t nd{}, p3{}, p4{}, n2{};
    x1 = p1->f32_0090;
    x2 = fdiv(fin(p1->f32_0098), fin(x1));
    if (p1->i32_0274 != 7)
        n1 = 0;
    else
    {
        if (3.0f < fin(p1->f32_0324))
        {
            r_f0 = 3.0f;
            return 0;
        }
        x1 = p1->f32_00a0;
        if (fin(x1) < 0.17364809f)
        {
            r_f0 = x1;
            return 0;
        }
        if (x2 < 0.17364809f)
        {
            r_f0 = x1;
            return 0;
        }
        if (0.70710665f < x2)
        {
            r_f0 = 0.70710665f;
            return 0;
        }
        n1 = slot::AI_CheckInAnimalLayout((uint32_t)p2 + 48, (uint32_t)p1 + 80, fr, x1, nd, 0x13da0a0u);
        if (n1 == 0)
        {
            r_f0 = x1;
            return n1;
        }
        if (fin(p1->f32_0094) < 2e+01f)
        {
            n1 = 0;
            x1 = 2e+01f;
        }
        else
        {
            x1 = fin(p2->f32_0010) * 0.5f;
            if (fin(p2->f32_000c) < x1)
            {
                r_f0 = x1;
                return 0;
            }
            p3 = slot::GetLayoutClass(p1->p_0024, fr, xd, nd, 0x13da0e8u);
            p4 = slot::GetCharacterClass(p1->p_0024, x1, nd, 0x13da0f4u);
            if (at<int32_t>(p3 + 292) == 0)
                n2 = 0;
            else
            {
                if (at<int8_t>(p4 + 866) != 0)
                {
                    n1 = 0;
                    goto L_13da1ac;
                }
                x3 = p1->f32_0344;
                x4 = fin(x3);
                x5 = x4 >= 0.0f ? x3 : -x3;
                x6 = fin(x5);
                x1 = p1->f32_0340;
                x7 = fin(x1);
                if (x7 >= 0.0f)
                {
                    if (x7 >= x6)
                    {
                        n2 = 1;
                        goto L_13da1a8;
                    }
                }
                else
                {
                    x1 = -x1;
                    if (fin(x1) >= x6)
                    {
                        n1 = 1;
                        goto L_13da1ac;
                    }
                }
                if (x4 < 0.0f)
                    x3 = -x3;
                x8 = fin(x3);
                x1 = p1->f32_0348;
                x9 = fin(x1);
                if (x9 >= 0.0f)
                    n2 = x9 >= x8 ? 1 : 0;
                else
                {
                    x1 = -x1;
                    n2 = fin(x1) < x8 ? 0 : 1;
                }
            }
L_13da1a8:;
            n1 = (int32_t)(n2 != 0);
        }
    }
L_13da1ac:;
    r_f0 = x1;
    return n1;
}

// gamecore_sub_013DA1C0 (0x13da1c0)
int32_t gamecore_sub_013DA1C0(gptr<S1105> p1, gptr<S8156> p2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    float x1{}, xd{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{};
    int32_t n1{};
    uint32_t nd{}, p3{}, p4{}, n2{};
    tick(8);
    n1 = AI_CheckHorseParent(p1->p_0024, fr, x1);
    if (n1 == 0)
    {
        r_f0 = x1;
        return n1;
    }
    if (fin(p2->f32_001c) <= 7.0f)
    {
        n1 = 0;
        x1 = 7.0f;
    }
    else
    {
        n1 = slot::AI_CheckInAnimalLayout((uint32_t)p2 + 48, (uint32_t)p1 + 80, fr, x1, nd, 0x13da20cu);
        if (n1 == 0)
        {
            r_f0 = x1;
            return n1;
        }
        p3 = slot::GetLayoutClass(p1->p_0024, fr, xd, nd, 0x13da21cu);
        p4 = slot::GetCharacterClass(p1->p_0024, x1, nd, 0x13da228u);
        if (at<int32_t>(p3 + 292) == 0)
            n2 = 0;
        else
        {
            if (at<int8_t>(p4 + 866) != 0)
            {
                n1 = 0;
                goto L_13da2e4;
            }
            x2 = p1->f32_0344;
            x3 = fin(x2);
            x4 = x3 >= 0.0f ? x2 : -x2;
            x5 = fin(x4);
            x1 = p1->f32_0340;
            x6 = fin(x1);
            if (x6 >= 0.0f)
            {
                if (x6 >= x5)
                {
                    n2 = 1;
                    goto L_13da2e0;
                }
            }
            else
            {
                x1 = -x1;
                if (fin(x1) >= x5)
                {
                    n1 = 1;
                    goto L_13da2e4;
                }
            }
            if (x3 < 0.0f)
                x2 = -x2;
            x7 = fin(x2);
            x1 = p1->f32_0348;
            x8 = fin(x1);
            if (x8 >= 0.0f)
                n2 = x8 >= x7 ? 1 : 0;
            else
            {
                x1 = -x1;
                n2 = fin(x1) < x7 ? 0 : 1;
            }
        }
L_13da2e0:;
        n1 = (int32_t)(n2 != 0);
    }
L_13da2e4:;
    r_f0 = x1;
    return n1;
}

// gamecore_sub_013DA2F8 (0x13da2f8)
int32_t gamecore_sub_013DA2F8(gptr<S1105> p1, gptr<S8156> p2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    float x1{}, xd{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{};
    int32_t n1{}, n2{}, n3{};
    uint32_t nd{}, p3{}, p4{}, n4{};
    tick(8);
    n1 = AI_CheckHorseParent(p1->p_0024, fr, x1);
    if (n1 == 0)
        n2 = 1;
    else
    {
        if (fin(p2->f32_001c) < 6.0f)
        {
            r_f0 = 6.0f;
            return 1;
        }
        n3 = slot::AI_CheckInAnimalLayout((uint32_t)p2 + 48, (uint32_t)p1 + 80, fr, x1, nd, 0x13da344u);
        if (n3 == 0)
            n2 = 1;
        else
        {
            p3 = slot::GetLayoutClass(p1->p_0024, fr, xd, nd, 0x13da354u);
            p4 = slot::GetCharacterClass(p1->p_0024, x1, nd, 0x13da360u);
            if (at<int32_t>(p3 + 292) == 0)
                n4 = 0;
            else
            {
                if (at<int8_t>(p4 + 866) != 0)
                {
                    n2 = 1;
                    goto L_13da41c;
                }
                x2 = p1->f32_0344;
                x3 = fin(x2);
                x4 = x3 >= 0.0f ? x2 : -x2;
                x5 = fin(x4);
                x1 = p1->f32_0340;
                x6 = fin(x1);
                if (x6 >= 0.0f)
                {
                    if (x6 >= x5)
                    {
                        n4 = 1;
                        goto L_13da418;
                    }
                }
                else
                {
                    x1 = -x1;
                    if (fin(x1) >= x5)
                    {
                        n2 = 0;
                        goto L_13da41c;
                    }
                }
                if (x3 < 0.0f)
                    x2 = -x2;
                x7 = fin(x2);
                x1 = p1->f32_0348;
                x8 = fin(x1);
                if (x8 >= 0.0f)
                    n4 = x8 >= x7 ? 1 : 0;
                else
                {
                    x1 = -x1;
                    n4 = fin(x1) < x7 ? 0 : 1;
                }
            }
L_13da418:;
            n2 = (int32_t)(n4 == 0);
        }
    }
L_13da41c:;
    r_f0 = x1;
    return n2;
}

// gamecore_sub_013DA430 (0x13da430)
float gamecore_sub_013DA430(gptr<S1105> p1, gptr<S8192> p2, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    float x1{};
    if ((uint32_t)p1->p_0000 != 8)
        x1 = 1.0f;
    else
    {
        if (p2->i32_0000 != 5)
            return 1.0f;
        uint32_t nd{};
        float xd{};
        const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13da498u);
        const uint32_t p3 = slot::GetLayoutClass(p1->p_0024, fr, xd, nd, 0x13da4a4u);
        const uint32_t p4 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13da4b0u);
        const uint32_t p5 = at<int32_t>(p4 + 308);
        const float x2 = fin(at<float>(p5)) - fin(p2->f32_0050);
        const float x3 = fin(at<float>(p5 + 8)) - fin(p2->f32_0058);
        const uint32_t p6 = at<int32_t>(p3 + 316);
        const float x4 = fin(g::f32_001e0fc0);
        const float x5 = fin(g::f32_001e0fc4);
        const float x6 = fin(g::f32_001e0fc8);
        const float x7 = fin(g::f32_001e0fcc);
        const float x8 = 0.0f + 1.0f;
        const float x9 = 0.0f + 1.0f;
        const float x10 = 0.0f + 1.0f;
        const float x11 = fin(at<float>(p6 + 12));
        const float x12 = fin(at<float>(p6 + 4)) * x10;
        const float x13 = fin(at<float>(p6 + 8)) * x8;
        const float x14 = fin(at<float>(p6)) * x9;
        const float x15 = x12 + 0.0f * 0.0f;
        const float x16 = x13 + 0.0f * 0.0f;
        const float x17 = x14 + 0.0f * 0.0f;
        const float x18 = x12 + x15 * x8;
        const float x19 = x13 + x16 * x9;
        const float x20 = x14 + x17 * x10;
        const float x21 = x15 * x18;
        const float x22 = x16 * x19;
        const float x23 = x17 * x20;
        const float x24 = x16 * x20;
        const float x25 = x17 * x18;
        const float x26 = x15 * x19;
        at<float>(fr) = (x8 - (x22 * x10 + x21 * x8)) * x4 + ((x25 + x19 * x11) * x10 + 0.0f * 0.0f) * x5 + (x24 - x18 * x11) * x6 + 0.0f * x7;
        at<float>(fr + 4) = (x25 - x19 * x11) * x4 + (x9 - (x23 * x8 + x22 * x9)) * x5 + ((x26 + x20 * x11) * x8 + 0.0f * 0.0f) * x6 + 0.0f * x7;
        at<float>(fr + 8) = ((x24 + x18 * x11) * x9 + 0.0f * 0.0f) * x4 + (x26 - x20 * x11) * x5 + (x10 - (x21 * x9 + x23 * x10)) * x6 + 0.0f * x7;
        at<float>(fr + 12) = 0.0f * x4 + 0.0f * x5 + 0.0f * x6 + 1.0f * x7;
        at<int32_t>(fr + 4) = 0;
        const float x27 = fin(at<float>(fr));
        const float x28 = fin(at<float>(fr + 4));
        const float x29 = fin(at<float>(fr + 8));
        const float x30 = at<float>(fr + 12);
        const float x31 = frsqrt(1.0f, 1.0f * (x27 * x27) + 1.0f * (x28 * x28) + 1.0f * (x29 * x29));
        at<float>(fr) = x27 * x31;
        at<float>(fr + 4) = x28 * x31;
        at<float>(fr + 8) = x29 * x31;
        at<float>(fr + 12) = x30;
        const float x32 = 0.0f + 1.0f;
        const float x33 = fin(at<float>(fr + 4)) * fin(p1->f32_0244);
        const float x34 = fin(asfloat((uint32_t)(asint(0.0f + fin(at<float>(fr)) * fin(p1->f32_0240) + x32 * x33 + x32 * (fin(at<float>(fr + 8)) * fin(p1->f32_0248))) | 0)));
        float x35{};
        if (0.0f >= x34)
            x35 = 0.0f;
        else
        {
            const float x36 = fin(p1->f32_02e0);
            const float x37 = fin(p1->f32_02e4);
            const float x38 = fin(p1->f32_02e8);
            x35 = x34 * (fin(p2->f32_001c) - fsqrt(1.0f * (x36 * x36) + 1.0f * (x37 * x37) + 1.0f * (x38 * x38)));
        }
        const float x39 = AI_GetInterRatioOutCut(x35, 0.0f, 2.0f, 0.0f, 1.0f);
        float x40 = x34 * fsqrt(x2 * x2 + x3 * x3) * fin(p1->f32_00a0);
        if (x40 < 0.0f)
            x40 = 0.0f;
        const float x41 = AI_GetInterRatioOutCut(x40, 1.0f, 1e+01f, 0.0f, 3.0f);
        const float x42 = AI_GetInterRatioOutCut(p2->f32_001c, 5.0f, 1e+01f, 0.0f, 1.0f);
        x1 = 1.0f + fin(x39) + fin(x41) * fin(x42);
    }
    return x1;
}

// gamecore_sub_013DBFE0 (0x13dbfe0)
void gamecore_sub_013DBFE0(gptr<S8205> p1, gptr<S8206> p2, gptr<S8207> p3, uint32_t sp)
{
    const uint32_t fr = sp - 192;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13dc018u);
    const uint32_t p4 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13dc020u);
    slot::AI_GetYRotQuaternion(fr, at<int32_t>(p4 + 316), fr, xd, nd, 0x13dc030u);
    const float x1 = fin(p1->f32_02e0);
    const float x2 = fin(p1->f32_02e4);
    const float x3 = fin(p1->f32_02e8);
    const float x4 = fin(p1->f32_02ec);
    const float x5 = 0.0f + 1.0f;
    const float x6 = 0.0f + 1.0f;
    const float x7 = 0.0f + 1.0f;
    const float x8 = fin(at<float>(fr + 12));
    const float x9 = fin(at<float>(fr + 4)) * x7;
    const float x10 = fin(at<float>(fr + 8)) * x5;
    const float x11 = fin(at<float>(fr)) * x6;
    const float x12 = x9 + 0.0f * 0.0f;
    const float x13 = x10 + 0.0f * 0.0f;
    const float x14 = x11 + 0.0f * 0.0f;
    const float x15 = x9 + x12 * x5;
    const float x16 = x10 + x13 * x6;
    const float x17 = x11 + x14 * x7;
    const float x18 = x12 * x15;
    const float x19 = x13 * x16;
    const float x20 = x14 * x17;
    const float x21 = x13 * x17;
    const float x22 = x14 * x15;
    const float x23 = x12 * x16;
    p3->f32_0030 = (x5 - (x19 * x7 + x18 * x5)) * x1 + ((x22 + x16 * x8) * x7 + 0.0f * 0.0f) * x2 + (x21 - x15 * x8) * x3 + 0.0f * x4;
    p3->f32_0034 = (x22 - x16 * x8) * x1 + (x6 - (x20 * x5 + x19 * x6)) * x2 + ((x23 + x17 * x8) * x5 + 0.0f * 0.0f) * x3 + 0.0f * x4;
    p3->f32_0038 = ((x21 + x15 * x8) * x6 + 0.0f * 0.0f) * x1 + (x23 - x17 * x8) * x2 + (x7 - (x18 * x6 + x20 * x7)) * x3 + 0.0f * x4;
    p3->f32_003c = 0.0f * x1 + 0.0f * x2 + 0.0f * x3 + 1.0f * x4;
    p3->q_0040 = p2->q_0020;
    p3->i32_0044 = 0;
    const float x24 = fin(p3->f32_0040);
    const float x25 = fin(p3->f32_0044);
    const float x26 = fin(p3->f32_0048);
    const float x27 = p3->f32_004c;
    const float x28 = frsqrt(1.0f, 1.0f * (x24 * x24) + 1.0f * (x25 * x25) + 1.0f * (x26 * x26));
    p3->f32_0040 = x24 * x28;
    p3->f32_0044 = x25 * x28;
    p3->f32_0048 = x26 * x28;
    p3->f32_004c = x27;
    const float x29 = fin(p1->f32_02e0);
    const float x30 = fin(p1->f32_02e4);
    const float x31 = fin(p1->f32_02e8);
    const float x32 = p1->f32_0604;
    const float x33 = p1->f32_0608;
    const float x34 = p1->f32_060c;
    const float x35 = p1->f32_0684;
    const float x36 = p1->f32_0688;
    const float x37 = p1->f32_068c;
    at<float>(fr + 16) = fin(p1->f32_0600) - fin(p1->f32_0680);
    at<float>(fr + 20) = fin(x32) - fin(x35);
    at<float>(fr + 24) = fin(x33) - fin(x36);
    at<float>(fr + 28) = fin(x34) - fin(x37);
    const float x38 = fin(at<float>(fr + 16));
    const float x39 = fin(at<float>(fr + 20));
    const float x40 = fin(at<float>(fr + 24));
    const float x41 = at<float>(fr + 28);
    const float x42 = frsqrt(1.0f, 1.0f * (x38 * x38) + 1.0f * (x39 * x39) + 1.0f * (x40 * x40));
    at<float>(fr + 16) = x38 * x42;
    at<float>(fr + 20) = x39 * x42;
    at<float>(fr + 24) = x40 * x42;
    at<float>(fr + 28) = x41;
    float x43{};
    slot::iosGetASinfExact(at<float>(fr + 20), fr, x43, nd, 0x13dc154u);
    const float x44 = fsqrt(1.0f * (x29 * x29) + 1.0f * (x30 * x30) + 1.0f * (x31 * x31)) + (fdiv(fin(-x43) * fin(p1->f32_0150), 15.707962f) + 1.0f);
    const float x45 = p3->f32_0044;
    const float x46 = p3->f32_0048;
    const float x47 = p3->f32_004c;
    p3->f32_0040 = fin(p3->f32_0040) * x44;
    p3->f32_0044 = fin(x45) * x44;
    p3->f32_0048 = fin(x46) * x44;
    p3->f32_004c = fin(x47) * x44;
    p3->q_0050 = at<q128>(at<int32_t>(p4 + 308));
    p3->q_0060 = p2->q_0000;
    q128 q1 = g::q_001e0f90;
    p3->i32_0094 = 0;
    p3->q_0070 = q1;
    float x48 = p3->f32_0094;
    float x83{}, x84{}, x85{}, x86{};
    if (!(fin(x48) < fin(p2->f32_004c)))
    {
        const float x49 = p3->f32_0064;
        const float x50 = p3->f32_0068;
        const float x51 = p3->f32_006c;
        const float x52 = p3->f32_0054;
        const float x53 = p3->f32_0058;
        const float x54 = p3->f32_005c;
        at<float>(fr + 112) = fin(p3->f32_0060) - fin(p3->f32_0050);
        at<float>(fr + 116) = fin(x49) - fin(x52);
        at<float>(fr + 120) = fin(x50) - fin(x53);
        at<float>(fr + 124) = fin(x51) - fin(x54);
        const float x55 = fin(at<float>(fr + 112));
        const float x56 = fin(at<float>(fr + 116));
        const float x57 = fin(at<float>(fr + 120));
        const float x58 = fin(at<float>(fr + 112));
        const float x59 = fin(at<float>(fr + 116));
        const float x60 = fin(at<float>(fr + 120));
        const float x61 = at<float>(fr + 124);
        const float x62 = frsqrt(1.0f, 1.0f * (x58 * x58) + 1.0f * (x59 * x59) + 1.0f * (x60 * x60));
        at<float>(fr + 112) = x58 * x62;
        at<float>(fr + 116) = x59 * x62;
        at<float>(fr + 120) = x60 * x62;
        at<float>(fr + 124) = x61;
        const float x63 = fin(p3->f32_0030);
        const float x64 = fin(p3->f32_0034);
        const float x65 = fin(p3->f32_0038);
        const float x66 = p3->f32_003c;
        const float x67 = frsqrt(1.0f, 1.0f * (x63 * x63) + 1.0f * (x64 * x64) + 1.0f * (x65 * x65));
        at<float>(fr + 80) = x63 * x67;
        at<float>(fr + 84) = x64 * x67;
        at<float>(fr + 88) = x65 * x67;
        at<float>(fr + 92) = x66;
        const float x68 = fin(p3->f32_0040);
        const float x69 = fin(p3->f32_0044);
        const float x70 = fin(p3->f32_0048);
        const float x71 = p3->f32_004c;
        const float x72 = frsqrt(1.0f, 1.0f * (x68 * x68) + 1.0f * (x69 * x69) + 1.0f * (x70 * x70));
        at<float>(fr + 96) = x68 * x72;
        at<float>(fr + 100) = x69 * x72;
        at<float>(fr + 104) = x70 * x72;
        at<float>(fr + 108) = x71;
        const float x73 = fin(p3->f32_0030);
        const float x74 = fin(p3->f32_0034);
        const float x75 = fin(p3->f32_0038);
        const float x76 = 0.0f + 1.0f;
        const float x77 = fin(at<float>(fr + 84)) * fin(at<float>(fr + 116));
        const float x78 = fin(p3->f32_0040);
        const float x79 = fin(p3->f32_0044);
        const float x80 = fin(p3->f32_0048);
        const float x81 = 0.0f + 1.0f;
        const float x82 = fin(at<float>(fr + 100)) * fin(at<float>(fr + 116));
        x83 = fsqrt(1.0f * (x78 * x78) + 1.0f * (x79 * x79) + 1.0f * (x80 * x80));
        x84 = asfloat((uint32_t)(asint(0.0f + fin(at<float>(fr + 96)) * fin(at<float>(fr + 112)) + x81 * x82 + x81 * (fin(at<float>(fr + 104)) * fin(at<float>(fr + 120)))) | 0));
        x85 = fsqrt(1.0f * (x73 * x73) + 1.0f * (x74 * x74) + 1.0f * (x75 * x75)) * fin(asfloat((uint32_t)(asint(0.0f + fin(at<float>(fr + 80)) * fin(at<float>(fr + 112)) + x76 * x77 + x76 * (fin(at<float>(fr + 88)) * fin(at<float>(fr + 120)))) | 0)));
        x86 = fsqrt(1.0f * (x55 * x55) + 1.0f * (x56 * x56) + 1.0f * (x57 * x57));
        x48 = 1e+01f;
    }
    else
    {
        const float x87 = p3->f32_0064;
        const float x88 = p3->f32_0068;
        const float x89 = p3->f32_006c;
        const float x90 = p3->f32_0054;
        const float x91 = p3->f32_0058;
        const float x92 = p3->f32_005c;
        at<float>(fr + 64) = fin(p3->f32_0060) - fin(p3->f32_0050);
        at<float>(fr + 68) = fin(x87) - fin(x90);
        at<float>(fr + 72) = fin(x88) - fin(x91);
        at<float>(fr + 76) = fin(x89) - fin(x92);
        const float x93 = fin(at<float>(fr + 64));
        const float x94 = fin(at<float>(fr + 68));
        const float x95 = fin(at<float>(fr + 72));
        const float x96 = fin(at<float>(fr + 64));
        const float x97 = fin(at<float>(fr + 68));
        const float x98 = fin(at<float>(fr + 72));
        const float x99 = at<float>(fr + 76);
        const float x100 = frsqrt(1.0f, 1.0f * (x96 * x96) + 1.0f * (x97 * x97) + 1.0f * (x98 * x98));
        at<float>(fr + 64) = x96 * x100;
        at<float>(fr + 68) = x97 * x100;
        at<float>(fr + 72) = x98 * x100;
        at<float>(fr + 76) = x99;
        const float x101 = fin(p3->f32_0030);
        const float x102 = fin(p3->f32_0034);
        const float x103 = fin(p3->f32_0038);
        const float x104 = p3->f32_003c;
        const float x105 = frsqrt(1.0f, 1.0f * (x101 * x101) + 1.0f * (x102 * x102) + 1.0f * (x103 * x103));
        at<float>(fr + 32) = x101 * x105;
        at<float>(fr + 36) = x102 * x105;
        at<float>(fr + 40) = x103 * x105;
        at<float>(fr + 44) = x104;
        const float x106 = fin(p3->f32_0040);
        const float x107 = fin(p3->f32_0044);
        const float x108 = fin(p3->f32_0048);
        const float x109 = p3->f32_004c;
        const float x110 = frsqrt(1.0f, 1.0f * (x106 * x106) + 1.0f * (x107 * x107) + 1.0f * (x108 * x108));
        at<float>(fr + 48) = x106 * x110;
        at<float>(fr + 52) = x107 * x110;
        at<float>(fr + 56) = x108 * x110;
        at<float>(fr + 60) = x109;
        const float x111 = fin(p3->f32_0030);
        const float x112 = fin(p3->f32_0034);
        const float x113 = fin(p3->f32_0038);
        const float x114 = 0.0f + 1.0f;
        const float x115 = fin(at<float>(fr + 36)) * fin(at<float>(fr + 68));
        const float x116 = fin(p3->f32_0040);
        const float x117 = fin(p3->f32_0044);
        const float x118 = fin(p3->f32_0048);
        const float x119 = 0.0f + 1.0f;
        const float x120 = fin(at<float>(fr + 52)) * fin(at<float>(fr + 68));
        x83 = fsqrt(1.0f * (x116 * x116) + 1.0f * (x117 * x117) + 1.0f * (x118 * x118));
        x84 = asfloat((uint32_t)(asint(0.0f + fin(at<float>(fr + 48)) * fin(at<float>(fr + 64)) + x119 * x120 + x119 * (fin(at<float>(fr + 56)) * fin(at<float>(fr + 72)))) | 0));
        x85 = fsqrt(1.0f * (x111 * x111) + 1.0f * (x112 * x112) + 1.0f * (x113 * x113)) * fin(asfloat((uint32_t)(asint(0.0f + fin(at<float>(fr + 32)) * fin(at<float>(fr + 64)) + x114 * x115 + x114 * (fin(at<float>(fr + 40)) * fin(at<float>(fr + 72)))) | 0)));
        x86 = fsqrt(1.0f * (x93 * x93) + 1.0f * (x94 * x94) + 1.0f * (x95 * x95));
    }
    const float x121 = AI_GetTimeFromAccelC3(x85, x83 * fin(x84), x86, x48);
    p3->f32_0090 = x121;
}

// gamecore_sub_013DC4A8 (0x13dc4a8)
float gamecore_sub_013DC4A8(gptr<S7598> p1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    AI_GetAccelC3XYZ((uint32_t)p1 + 32, (uint32_t)p1 + 48, (uint32_t)p1 + 64, (uint32_t)p1 + 80, (uint32_t)p1 + 96, (uint32_t)p1 + 112, p1->f32_0090, fr);
    AI_GetAccelA3XYZ(p1, (uint32_t)p1 + 48, (uint32_t)p1 + 80, (uint32_t)p1 + 96, (uint32_t)p1 + 112, (uint32_t)p1 + 32, p1->f32_0090, fr);
    uint32_t nd{};
    float xd{};
    slot::AI_GetAccelB3XYZ((uint32_t)p1 + 16, (uint32_t)p1 + 48, (uint32_t)p1 + 64, (uint32_t)p1 + 80, (uint32_t)p1 + 96, (uint32_t)p1 + 32, p1->f32_0090, fr, xd, nd, 0x13dc550u);
    float x1 = p1->f32_0094;
    if (fin(x1) == 0.0f)
    {
        p1->f32_00a0 = 0.0f;
        p1->f32_0098 = 0.0f;
        p1->f32_009c = 0.0f;
        return x1;
    }
    const float x2 = AI_GetAccelC3(0.0f, 0.0f, 0.0f, 0.0f, x1, p1->f32_0090);
    const float x3 = p1->f32_0094;
    const float x4 = p1->f32_0090;
    p1->f32_00a0 = x2;
    const float x5 = AI_GetAccelA3(0.0f, 0.0f, 0.0f, x3, x4, x2);
    p1->f32_0098 = x5;
    x1 = AI_GetAccelB3(0.0f, 0.0f, 0.0f, 0.0f, p1->f32_0090, p1->f32_00a0);
    p1->f32_009c = x1;
    return x1;
}

// gamecore_sub_013DDDD8 (0x13dddd8)
float gamecore_sub_013DDDD8(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    float x1{};
    uint32_t nd{};
    slot::gamecore_sub_013DD8D0(p1, p1->p_0020->f32_008c, fr, x1, nd, 0x13dddf8u);
    const float x2 = fin(x1);
    if (x2 == 0.0f)
    {
        const float x3 = fin(p1->p_0020->f32_0018);
        AI_GetRandomVelocity((uint32_t)p1 + 784, (uint32_t)p1 + 696, (uint32_t)p1 + 712, 1.0f - x3, x3 + 1.0f, 1.0f, 5.0f);
    }
    else
        p1->f32_0310 = 1.0f;
    const float x4 = p1->f32_0310;
    const gptr<S7610> p2 = p1->p_0020;
    const float x5 = p2->f32_0084;
    const int32_t n1 = p1->p_0040;
    at<float>(fr + 12) = 2.0f;
    at<float>(fr + 4) = x5;
    at<float>(fr + 8) = fin(x4) + x2;
    at<float>(fr + 16) = p2->f32_0088;
    if (n1 == 0)
    {
        const float x6 = p2->f32_0080;
        at<int32_t>(fr + 32) = 0;
        at<float>(fr + 28) = 1.0f;
        at<float>(fr) = fin(x6) * 0.017453292f;
    }
    else
    {
        at<float>(fr) = fin(p2->f32_0100) * 0.017453292f;
        at<float>(fr + 28) = p2->f32_00f0;
        at<float>(fr + 32) = p2->f32_00ec;
    }
    float x7{};
    slot::gamecore_sub_013DD228(p1, (uint32_t)p1 + 272, (uint32_t)p1 + 464, fr, (uint32_t)p2 + 64, fr, x7, nd, 0x13ddeecu);
    return x7;
}

// gamecore_sub_013E2A78 (0x13e2a78)
uint64_t gamecore_sub_013E2A78(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t nd{}, n2{}, p8{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{};
    int32_t n1{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{};
    gptr<S7610> p2{}, p3{}, p4{}, p5{}, p6{}, p7{};
    bool b1{};
    uint64_t w1{};
    n1 = slot::isysGetThisSubThread(xd, nd, 0x13e2a94u);
    n2 = p1->i32_026c;
    if (n2 >= 21u)
        n3 = p1->i32_07bc;
    else
    {
        switch (n2)
        {
        case 0:
        {
            if (p1->i32_027c != 2)
            {
                n4 = 26;
                goto L_13e2fec;
            }
            n4 = 22;
            goto L_13e2fec;
        }
        case 1: case 3: case 8: case 10: case 11: case 12: case 17:
        {
            goto L_13e2ff0;
        }
        case 2:
        {
            n5 = p1->p_0040;
            at<float>(fr + 12) = 2.0f;
            p1->f32_0310 = 1.0f;
            at<int32_t>(fr) = 0;
            at<float>(fr + 4) = 1.0f;
            at<float>(fr + 8) = 1.0f;
            at<int32_t>(fr + 16) = 0;
            if (n5 == 0)
            {
                at<float>(fr + 28) = 1.0f;
                n6 = p1->p_0020;
            }
            else
            {
                p2 = p1->p_0020;
                at<float>(fr + 28) = p2->f32_00f0;
                n6 = p2;
            }
            at<int32_t>(fr + 32) = 0;
            slot::gamecore_sub_013DD228(p1, (uint32_t)p1 + 272, (uint32_t)p1 + 464, fr, n6 + 48, fr, xd, nd, 0x13e2b3cu);
            p1->f32_030c = 1.0f;
            n4 = 23;
            goto L_13e2fec;
        }
        case 4:
        {
            if (p1->i32_0274 != 1)
            {
                n7 = p1->i32_0580;
                if (n7 == 0)
                {
                    slot::gamecore_sub_013DE688(p1, (uint32_t)p1 + 368, fr, xd, nd, 0x13e2b98u);
                    n8 = p1->i32_027c;
                }
                else
                {
                    gamecore_sub_013DDDD8(p1, fr);
                    n8 = p1->i32_027c;
                }
            }
            else
            {
                slot::gamecore_sub_013DE688(p1, (uint32_t)p1 + 368, fr, xd, nd, 0x13e2b6cu);
                n8 = p1->i32_027c;
            }
            if (n8 != 6)
            {
                if (n8 != 5)
                {
                    if (n8 != 9)
                    {
                        n4 = 24;
                        goto L_13e2fec;
                    }
                    n4 = 25;
                    goto L_13e2fec;
                }
                n4 = 25;
                goto L_13e2fec;
            }
            n4 = 25;
            goto L_13e2fec;
        }
        case 5:
        {
            slot::gamecore_sub_013DE1A0(p1, (uint32_t)p1 + 368, fr, xd, nd, 0x13e2db4u);
            n9 = p1->i32_027c;
            if (n9 == 4)
                goto L_13e2fe8;
            if (n9 != 6)
            {
                if (n9 != 9)
                {
                    n4 = 25;
                    goto L_13e2fec;
                }
                p1->i32_0284 = 25;
                goto L_13e2ff0;
            }
            n4 = 25;
            goto L_13e2fec;
        }
        case 6:
        {
            if (p1->i32_0274 != 1)
            {
                n10 = p1->i32_0580;
                if (n10 == 0)
                {
                    slot::gamecore_sub_013DEB88(p1, (uint32_t)p1 + 368, fr, xd, nd, 0x13e2cc8u);
                    n11 = p1->i32_027c;
                }
                else
                {
                    p3 = p1->p_0020;
                    p1->f32_0310 = 1.0f;
                    at<float>(fr + 4) = p3->f32_0094;
                    slot::gamecore_sub_013DD8D0(p1, p3->f32_009c, fr, x1, nd, 0x13e2c20u);
                    x2 = p1->f32_0310;
                    p4 = p1->p_0020;
                    at<float>(fr + 12) = 0.5f;
                    n12 = p1->p_0040;
                    at<float>(fr + 8) = fin(x2) + fin(x1);
                    at<float>(fr + 16) = p4->f32_0098;
                    if (n12 == 0)
                    {
                        x3 = p4->f32_0090;
                        at<float>(fr + 28) = 1.0f;
                        at<int32_t>(fr + 32) = 0;
                        at<float>(fr) = fin(x3) * 0.017453292f;
                    }
                    else
                    {
                        at<float>(fr) = fin(p4->f32_0104) * 0.017453292f;
                        at<float>(fr + 28) = p4->f32_00f0;
                        at<float>(fr + 32) = p4->f32_00ec;
                    }
                    slot::gamecore_sub_013DD228(p1, (uint32_t)p1 + 272, (uint32_t)p1 + 464, fr, (uint32_t)p4 + 80, fr, xd, nd, 0x13e2cb8u);
                    n11 = p1->i32_027c;
                }
            }
            else
            {
                slot::gamecore_sub_013DE688(p1, (uint32_t)p1 + 368, fr, xd, nd, 0x13e2becu);
                n11 = p1->i32_027c;
            }
            if (n11 == 4)
                goto L_13e2fe8;
            if (n11 != 5)
            {
                if (n11 != 9)
                {
                    n4 = 25;
                    goto L_13e2fec;
                }
                p1->i32_0284 = 25;
                goto L_13e2ff0;
            }
            n4 = 25;
            goto L_13e2fec;
        }
        case 7:
        {
            p5 = p1->p_0020;
            p1->f32_0310 = 1.0f;
            at<float>(fr + 4) = 1.0f;
            slot::gamecore_sub_013DD8D0(p1, p5->f32_009c, fr, x4, nd, 0x13e2d18u);
            x5 = p1->f32_0310;
            p6 = p1->p_0020;
            at<float>(fr + 12) = 2.0f;
            n13 = p1->p_0040;
            at<float>(fr + 8) = fin(x5) + fin(x4);
            at<float>(fr + 16) = p6->f32_0088;
            if (n13 == 0)
            {
                at<float>(fr + 28) = 1.0f;
                at<int32_t>(fr) = 0;
                at<int32_t>(fr + 32) = 0;
            }
            else
            {
                at<float>(fr) = fin(p6->f32_0100) * 0.017453292f;
                at<float>(fr + 28) = p6->f32_00f0;
                at<float>(fr + 32) = p6->f32_00ec;
            }
            slot::gamecore_sub_013DD228(p1, (uint32_t)p1 + 272, (uint32_t)p1 + 464, fr, (uint32_t)p6 + 64, fr, xd, nd, 0x13e2d9cu);
            n14 = p1->i32_027c;
            goto L_13e2fdc;
        }
        case 9:
        {
            slot::gamecore_sub_013DF090(p1, (uint32_t)p1 + 176, fr, xd, nd, 0x13e2df4u);
            n15 = p1->i32_027c;
            if (n15 != 10)
            {
                if (n15 == 4)
                    goto L_13e2fe8;
                if (n15 != 14)
                {
                    if (n15 != 15)
                    {
                        if (n15 == 13)
                        {
                            n4 = 24;
                            goto L_13e2fec;
                        }
                        x6 = fin(p1->f32_02f4);
                        b1 = x6 >= 0.0f ? 0.5f < x6 : x6 < -0.5f;
                        if (b1)
                        {
                            n4 = 24;
                            goto L_13e2fec;
                        }
                        n4 = 25;
                        goto L_13e2fec;
                    }
                    n4 = 25;
                    goto L_13e2fec;
                }
                n4 = 26;
                goto L_13e2fec;
            }
            n4 = 25;
            goto L_13e2fec;
        }
        case 13:
        {
            gamecore_sub_013DDDD8(p1, fr);
            n16 = p1->i32_027c;
            if (n16 == 4)
                goto L_13e2fe8;
            if (n16 != 9)
            {
                if (n16 != 14)
                {
                    n4 = 24;
                    goto L_13e2fec;
                }
                n4 = 26;
                goto L_13e2fec;
            }
            n4 = 25;
            goto L_13e2fec;
        }
        case 14:
        {
            slot::gamecore_sub_013DF490(p1, fr, xd, nd, 0x13e2eccu);
            if (p1->i32_027c != 0)
            {
                n4 = 26;
                goto L_13e2fec;
            }
            n4 = 21;
            goto L_13e2fec;
        }
        case 15:
        {
            slot::gamecore_sub_013DF730(p1, fr, xd, nd, 0x13e2eecu);
            if (p1->i32_027c != 16)
            {
                n4 = 25;
                goto L_13e2fec;
            }
            p1->i32_0284 = 25;
            goto L_13e2ff0;
        }
        case 16:
        {
            n17 = p1->p_0040;
            at<float>(fr + 12) = 2.0f;
            p1->f32_0310 = 1.0f;
            at<float>(fr + 4) = 1.0f;
            at<float>(fr + 8) = 1.0f;
            at<float>(fr + 16) = 1.0f;
            if (n17 == 0)
            {
                at<float>(fr + 28) = 1.0f;
                at<float>(fr) = 0.17453292f;
                at<int32_t>(fr + 32) = 0;
                n18 = p1->p_0020;
            }
            else
            {
                at<int32_t>(fr) = 0;
                p7 = p1->p_0020;
                at<float>(fr + 28) = p7->f32_00f0;
                at<float>(fr + 32) = p7->f32_00ec;
                n18 = p7;
            }
            slot::gamecore_sub_013DD228(p1, (uint32_t)p1 + 272, (uint32_t)p1 + 464, fr, n18 + 64, fr, xd, nd, 0x13e2f84u);
            goto L_13e2fe8;
        }
        case 18:
        {
            slot::SCRSetCharaMotionPlaySpeedRatioDirect(n1, 1.0f, fr, xd, nd, 0x13e2fa0u);
            n4 = 27;
            goto L_13e2fec;
        }
        case 19:
        {
            slot::CharaCtrlSetOutsideScriptCtrlStatus(p1->p_0024, at<int32_t>(at<int32_t>(linked<0x13e2fa8u, 0x13e2fb0u>()) + 4), fr, xd, nd, 0x13e2fbcu);
            slot::SCRSetCharaMotionPlaySpeedRatioDirect(n1, 1.0f, fr, xd, nd, 0x13e2fccu);
            n4 = 27;
            goto L_13e2fec;
        }
        case 20:
        {
            n14 = p1->i32_027c;
            goto L_13e2fdc;
        }
        default: __builtin_unreachable();
        }
L_13e2fdc:;
        if (n14 != 4)
        {
            n3 = p1->i32_07bc;
            goto L_13e2ff4;
        }
L_13e2fe8:;
        n4 = 24;
L_13e2fec:;
        p1->i32_0284 = n4;
L_13e2ff0:;
        n3 = p1->i32_07bc;
    }
L_13e2ff4:;
    if (n3 >= 2)
        p1->i32_0284 = 27;
    if (n3 <= 0)
        n19 = p1->i32_0284;
    else
    {
        p1->i32_07bc = n3 + 1;
        n19 = p1->i32_0284;
    }
    if ((uint32_t)(n19 - 21) >= 7u)
        return sx64(n19 - 21);
    switch (n19 - 21)
    {
    case 0:
    {
        w1 = sx64(n19 - 21 << 2);
        goto L_13e30b4;
    }
    case 1:
    {
        p8 = at<int32_t>(linked<0x13e3040u, 0x13e304cu>());
        goto L_13e308c;
    }
    case 2:
    {
        p8 = at<int32_t>(linked<0x13e3050u, 0x13e305cu>());
        goto L_13e308c;
    }
    case 3:
    {
        p8 = at<int32_t>(linked<0x13e3060u, 0x13e306cu>());
        goto L_13e308c;
    }
    case 4:
    {
        p8 = at<int32_t>(linked<0x13e3070u, 0x13e307cu>());
        goto L_13e308c;
    }
    case 5:
    {
        p8 = at<int32_t>(linked<0x13e3080u, 0x13e3088u>());
        goto L_13e308c;
    }
    case 6:
    {
        n20 = at<int32_t>(at<int32_t>(linked<0x13e30a0u, 0x13e30a8u>()) + 4);
        w1 = slot::CharaCtrlSetScriptCtrlStatus(n1, n20, fr, xd, nd, 0x13e30b4u);
        goto L_13e30b4;
    }
    default: __builtin_unreachable();
    }
L_13e308c:;
    w1 = slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(p8 + 4), fr, xd, nd, 0x13e3094u);
    return w1;
L_13e30b4:;
    return w1;
}

// gamecore_sub_013E3B70 (0x13e3b70)
void gamecore_sub_013E3B70(gptr<S8222> p1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13e3b98u);
    const uint32_t p2 = slot::GetScriptClass(n1, fr, xd, nd, 0x13e3ba4u);
    const uint32_t p3 = at<int32_t>(p2 + 72);
    const int32_t n2 = at<int32_t>(p3) & 0x3ffffu;
    const uint32_t p4 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 - n2));
    uint32_t p5{};
    if (p4 == 0)
        p5 = 0;
    else
        p5 = p4 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 16));
    if (p5 != 0)
    {
        const uint32_t n3 = at<int32_t>(p5);
        const int32_t n4 = n3 & 0x3ffffu;
        const uint32_t p6 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 - n4));
        uint32_t p7{};
        if (p6 != 0 && p6 != g::i32_001e0ed4)
            p7 = at<int32_t>(p6 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
        else
            p7 = 0;
        p1->f32_0018 = at<float>(p5 + 4);
        if (p7 != 0)
        {
            const uint32_t n5 = at<int32_t>(p7);
            const int32_t n6 = n5 & 0x3ffffu;
            const uint32_t p8 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p7 - n6));
            uint32_t p9{};
            if (p8 != 0 && p8 != g::i32_001e0ed4)
                p9 = at<int32_t>(p8 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p8 + 8) + 12);
            else
                p9 = 0;
            AI_SetSurprisedArea((uint32_t)p1 + 1992, at<float>(p7 + 8));
            const int32_t n7 = p1->i32_0000;
            p1->f32_07c0 = at<float>(p7 + 20);
            if (n7 == 8)
            {
                const float x1 = at<float>(p7 + 12);
                const float x2 = at<float>(p7 + 16);
                at<q128>(fr) = p1->q_05f0;
                AI_SetAnimalLayout((uint32_t)p1 + 2048, fr, x1, x2);
                const float x3 = fin(x2) * 0.5f;
                const gptr<S9991> p10 = p1->p_0020;
                at<float>(fr + 4) = fin(at<float>(fr + 4)) + x3 * 0.5f;
                Kite_SetAnimalLayout((uint32_t)p1 + 1136, fr, x1, x3, p10->f32_0014);
            }
            if (p9 == 0)
                return;
            const uint32_t p11 = slot::GetCharacterClass(n1, xd, nd, 0x13e3d40u);
            const float x4 = at<float>(at<int32_t>(p11 + 4416) + 68);
            const int32_t n8 = slot::GetMotionResourceFrames(p9 + 80, fr, xd, nd, 0x13e3d58u);
            float x5 = p1->p_0020->f32_00dc;
            const float x6 = at<float>(p11 + 492);
            if (1.0f < fin(x5))
                x5 = 1.0f;
            p1->f32_031c = fdiv((float)n8 * fin(x6), (float)asint(at<float>(p9 + 92)) * fin(x4)) * fin(x5);
            return;
        }
    }
}

// gamecore_sub_013E3DD8 (0x13e3dd8)
void gamecore_sub_013E3DD8(gptr<S8223> p1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13e3dfcu);
    const uint32_t p2 = getSObjNode(n1);
    if (p2 == 0)
    {
        const uint32_t p3 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13e3f10u);
        if (p1->i32_0000 != 8)
        {
            const gptr<S8267> p4 = p1->p_0020;
            at<q128>(fr + 16) = at<q128>(at<int32_t>(p3 + 308));
            Kite_SetAnimalLayout((uint32_t)p1 + 1136, fr + 16, 2e+01f, 1e+01f, p4->f32_0014);
        }
        p1->i32_0008 = 0;
        p1->i32_0004 = -1;
    }
    else
    {
        q128 q1 = at<q128>(p2 + 32);
        float x1{}, x2{};
        if (p1->i32_0000 != 8)
        {
            x1 = at<float>(p2 + 48);
            x2 = at<float>(p2 + 64);
            at<q128>(fr) = q1;
        }
        else
        {
            const float x3 = at<float>(p2 + 64);
            x1 = at<float>(p2 + 48);
            at<q128>(fr) = q1;
            AI_SetAnimalLayout((uint32_t)p1 + 2048, fr, x1, x3);
            x2 = fin(x3) * 0.5f;
            at<float>(fr + 4) = fin(at<float>(fr + 4)) + x2 * 0.5f;
        }
        Kite_SetAnimalLayout((uint32_t)p1 + 1136, fr, x1, x2, p1->p_0020->f32_0014);
        p1->i32_0008 = at<int16_t>(p2 + 82);
        p1->i32_0004 = at<int16_t>(p2 + 80);
        const uint32_t n2 = at<int32_t>(linked<0x13e3e8cu, 0x13e3e9cu>());
        if (n2 == 0)
            return;
        int32_t n3{};
        if (at<int32_t>(at<int16_t>(p2 + 52) * 52 + n2 + 28) == 0)
            n3 = at<uint16_t>(p2 + 52);
        else
        {
            p1->i32_0288 = 0;
            n3 = at<uint16_t>(p2 + 52);
        }
        p1->i32_07c4 = at<int32_t>((int16_t)n3 * 52 + n2 + 44);
    }
}

// KiteGroundInitFunc (0x13e4798)
int32_t KiteGroundInitFunc(gptr<S8225> p1, int32_t n1, int32_t n2, uint32_t p2, int32_t n3, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 64;
    uint32_t n4{}, nd{};
    int32_t n5{}, n6{}, n7{};
    float x1{}, x2{}, x3{}, x4{};
    tick(8);
    lib::memset(fr, 0, 16);
    n4 = at<int32_t>(linked<0x13e47e0u, 0x13e47e8u>());
    at<float>(fr + 4) = -1.0f;
    if (n4 == 0)
    {
        n5 = 0;
        x1 = -1.0f;
    }
    else
    {
        if (p2 == 0)
        {
            r_f0 = -1.0f;
            return 0;
        }
        if ((uint16_t)(at<uint16_t>(p2 + 30) & 1) == 0)
            n6 = at<int16_t>(p2 + 20);
        else
        {
            if (n3 == 0)
            {
                n7 = at<uint16_t>(p2 + 20);
                x2 = 0.0f;
                goto L_13e4848;
            }
            n6 = at<int16_t>(p2 + 20);
        }
        n7 = at<uint16_t>(p2 + 20);
        x2 = at<float>(n6 * 52 + n4 + 36);
L_13e4848:;
        n5 = slot::AI_GetGeometryPointerOfLayout(n2, p2, fr, fin(x2) * fin(at<float>((int16_t)n7 * 52 + n4 + 40)), x2, at<float>(p2 + 32), fr, x1, nd, 0x13e4888u);
        if (n5 != 0)
        {
            p1->q_0000 = g::q_001e0fd0;
            slot::iosGetRandom(x3, nd, 0x13e48a4u);
            x4 = fin(x3) * 3.1415925f;
            slot::SetQuaternionByAxisRotateVWithNoRegularize(n1, (int16_t)toint(fdiv((x4 + x4) * 32768.0f, 3.1415925f)), g::a_001e0fb0, fr, x1, nd, 0x13e48f0u);
        }
    }
    r_f0 = x1;
    return n5;
}

// gamecore_sub_013E4A18 (0x13e4a18)
int32_t gamecore_sub_013E4A18(int32_t n1, gptr<S8227> p1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, uint32_t sp, float &r_f0)
{
    if (p1 == 0)
    {
        r_f0 = x1;
        return n1;
    }
    n1 = p1->i32_0360;
    if (n1 == 0)
    {
        r_f0 = x1;
        return n1;
    }
    uint32_t nd{};
    float x2{};
    const int32_t n8 = slot::iosFree(n1, p1, n2, n3, n4, n5, n6, n7, sp, x2, nd, 0x0u);
    r_f0 = x2;
    return n8;
}

// gamecore_sub_013E4DA0 (0x13e4da0)
void gamecore_sub_013E4DA0(gptr<S8228> p1)
{
    uint32_t nd{}, n1{}, p2{}, p5{}, p8{};
    float xd{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{};
    gptr<S9992> p3{}, p6{}, p9{};
    gptr<S8229> p4{}, p7{};
    slot::isysGetThisSubThread(xd, nd, 0x13e4db4u);
    n1 = p1->i32_0258;
    if (n1 >= 7u)
        n2 = 2;
    else
    {
        switch (n1)
        {
        case 0:
        {
            if (!(fin(p1->f32_0270) < fin(p1->f32_0280)))
                return;
            n2 = 1;
            goto L_13e503c;
        }
        case 1:
        {
            n2 = 2;
            goto L_13e503c;
        }
        case 2:
        {
            if (p1->i32_0030 == 0)
                n3 = 0;
            else
            {
                p2 = slot::GetCharacterClass(p1->i32_0024, xd, nd, 0x13e4e14u);
                if (at<int32_t>(p2 + 1872) != at<int32_t>(linked<0x13e4e14u, 0x13e4e1cu>()))
                    n3 = 0;
                else
                {
                    p1->f32_0290 = fin(p1->f32_0290) + fin(g::f32_014657e0);
                    n3 = 1;
                }
            }
            if (n3 != 0)
            {
                n2 = 5;
                goto L_13e503c;
            }
            p3 = p1->p_0034;
            p4 = p1->p_0220;
            n4 = fin(p4->f32_0048) - fin(p3->f32_0000) < fin(-p3->f32_0004) ? 1 : 0;
            if (n4 != 0)
            {
                n2 = 2;
                goto L_13e503c;
            }
            n5 = fin(p3->f32_0004) < fin(p4->f32_0048) - fin(p3->f32_0000) ? 1 : 0;
            if (n5 != 0)
            {
                n2 = 4;
                goto L_13e503c;
            }
            if (!(fin(p1->f32_0270) < fin(p1->f32_0280)))
                return;
            n2 = 3;
            goto L_13e503c;
        }
        case 3:
        {
            if (p1->i32_0030 == 0)
                n6 = 0;
            else
            {
                p5 = slot::GetCharacterClass(p1->i32_0024, xd, nd, 0x13e4ed4u);
                if (at<int32_t>(p5 + 1872) != at<int32_t>(linked<0x13e4ed4u, 0x13e4edcu>()))
                    n6 = 0;
                else
                {
                    p1->f32_0290 = fin(p1->f32_0290) + fin(g::f32_014657e0);
                    n6 = 1;
                }
            }
            if (n6 != 0)
            {
                n2 = 5;
                goto L_13e503c;
            }
            p6 = p1->p_0034;
            p7 = p1->p_0220;
            n7 = fin(p7->f32_0048) - fin(p6->f32_0000) < fin(-p6->f32_0004) ? 1 : 0;
            if (n7 != 0)
            {
                n2 = 2;
                goto L_13e503c;
            }
            n8 = fin(p6->f32_0004) < fin(p7->f32_0048) - fin(p6->f32_0000) ? 1 : 0;
            if (n8 != 0)
            {
                n2 = 4;
                goto L_13e503c;
            }
            goto L_13e4f64;
        }
        case 4:
        {
            if (p1->i32_0030 == 0)
                n9 = 0;
            else
            {
                p8 = slot::GetCharacterClass(p1->i32_0024, xd, nd, 0x13e4f94u);
                if (at<int32_t>(p8 + 1872) != at<int32_t>(linked<0x13e4f94u, 0x13e4f9cu>()))
                    n9 = 0;
                else
                {
                    p1->f32_0290 = fin(p1->f32_0290) + fin(g::f32_014657e0);
                    n9 = 1;
                }
            }
            if (n9 != 0)
            {
                n2 = 5;
                goto L_13e503c;
            }
            p9 = p1->p_0034;
            n10 = fin(p1->p_0220->f32_0048) - fin(p9->f32_0000) < fin(-p9->f32_0004) ? 1 : 0;
            if (n10 == 0)
                goto L_13e4f64;
            p1->i32_0264 = 2;
            goto L_13e5040;
        }
        case 5:
        {
            n11 = fin(p1->p_0220->f32_0044) < 1e+01f ? 1 : 0;
            if (n11 == 0)
                goto L_13e5040;
            p1->i32_0264 = 6;
            goto L_13e5040;
        }
        case 6:
        {
            goto L_13e5040;
        }
        default: __builtin_unreachable();
        }
L_13e4f64:;
        if (!(fin(p1->f32_0270) < fin(p1->f32_0280)))
            return;
        n2 = 2;
    }
L_13e503c:;
    p1->i32_0264 = n2;
L_13e5040:;
}

// gamecore_sub_013E5050 (0x13e5050)
void gamecore_sub_013E5050(gptr<S8228> p1)
{
    uint32_t nd{}, n1{};
    float xd{};
    int32_t n2{};
    slot::isysGetThisSubThread(xd, nd, 0x13e5064u);
    n1 = p1->i32_0260;
    p1->i32_0268 = 0;
    if (n1 < 7u)
    {
        switch (n1)
        {
        case 0:
        {
            if (p1->i32_0250 != 13)
                return;
            p1->i32_025c = 0;
            p1->i32_0268 = 1;
            goto L_13e5150;
        }
        case 1:
        {
            if (p1->i32_0250 != 14)
                return;
            p1->i32_0268 = 1;
            p1->i32_025c = 1;
            goto L_13e5150;
        }
        case 2:
        {
            if (p1->i32_0250 != 15)
                return;
            n2 = 2;
            goto L_13e5144;
        }
        case 3:
        {
            if (p1->i32_0250 != 16)
                return;
            n2 = 3;
            goto L_13e5144;
        }
        case 4:
        {
            if (p1->i32_0250 != 16)
                return;
            n2 = 4;
            goto L_13e5144;
        }
        case 5:
        {
            if (p1->i32_0250 != 15)
                return;
            n2 = 5;
            goto L_13e5144;
        }
        case 6:
        {
            if (p1->i32_0250 != 15)
                return;
            n2 = 6;
            goto L_13e5144;
        }
        default: __builtin_unreachable();
        }
L_13e5144:;
        p1->i32_0268 = 1;
        p1->i32_025c = n2;
    }
L_13e5150:;
}

// gamecore_sub_013E5160 (0x13e5160)
void gamecore_sub_013E5160(gptr<S8228> p1)
{
    uint32_t nd{}, n1{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{};
    slot::isysGetThisSubThread(xd, nd, 0x13e5174u);
    n1 = p1->i32_025c;
    if (p1->i32_0258 == n1)
        return;
    p1->i32_0280 = 0;
    p1->i32_0278 = 0;
    p1->i32_027c = 0;
    p1->i32_0288 = 0;
    p1->i32_028c = 0;
    p1->i32_02dc = 0;
    p1->i32_02e0 = 0;
    if (n1 >= 7u)
    {
        p1->i32_0270 = 0;
        return;
    }
    switch (n1)
    {
    case 0:
    {
        slot::iosGetRandom(x1, nd, 0x13e51c8u);
        x2 = fin(x1) * 5.0f;
        goto L_13e51f0;
    }
    case 1: case 5:
    {
        return;
    }
    case 2:
    {
        slot::iosGetRandom(x3, nd, 0x13e51e0u);
        p1->i32_031c = 0;
        x2 = fin(x3) * 1e+01f;
        goto L_13e51f0;
    }
    case 3:
    {
        slot::iosGetRandom(x4, nd, 0x13e5200u);
        x5 = fin(x4);
        p1->f32_0270 = x5 + x5;
        return;
    }
    case 4:
    {
        slot::iosGetRandom(x6, nd, 0x13e5218u);
        x7 = fin(x6);
        p1->f32_0270 = x7 + x7 + 2.0f;
        return;
    }
    case 6:
    {
        slot::iosGetRandom(x8, nd, 0x13e5238u);
        x9 = fin(x8);
        if (x9 >= 0.29999998f)
        {
            if (x9 < 0.59999996f)
            {
                p1->i32_0320 = 1;
                return;
            }
            p1->i32_0320 = 2;
            return;
        }
        p1->i32_0320 = 0;
        return;
    }
    default: __builtin_unreachable();
    }
L_13e51f0:;
    p1->f32_0270 = x2;
}

// gamecore_sub_013E52A8 (0x13e52a8)
void gamecore_sub_013E52A8(gptr<S8228> p1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    if (p1->i32_002c == 0)
    {
        const gptr<S9992> p2 = p1->p_0034;
        const float x1 = fin(p1->f32_01a4);
        const float x2 = fin(p2->f32_0008);
        uint32_t nd{};
        float xd{};
        if (x2 >= x1)
        {
            slot::AI_UpdateVelocity((uint32_t)p1 + 704, 0.0f, 0.5f, xd, nd, 0x13e55b0u);
            slot::AI_UpdateVelocity((uint32_t)p1 + 768, 0.0f, 0.5f, xd, nd, 0x13e55c0u);
            slot::AI_UpdateVelocity((uint32_t)p1 + 772, 0.0f, 0.5f, xd, nd, 0x13e55d0u);
            slot::AI_UpdateVelocity((uint32_t)p1 + 776, 0.0f, 0.5f, xd, nd, 0x13e55e0u);
            return;
        }
        float x3 = x1 - x2;
        if (5.0f < x3)
            x3 = 5.0f;
        const float x4 = fin(p2->f32_0020);
        const float x5 = fin(p2->f32_0028);
        const float x6 = fin(p2->f32_002c);
        const float x7 = fin(p1->f32_02cc);
        const float x8 = fdiv((fin(p2->f32_001c) - x4) * (x6 - x5), fin(p2->f32_0024) - x4) + x5;
        float x9{}, x10{}, x11{}, x12{};
        if (x7 > x8)
        {
            x9 = p2->f32_0044;
            x10 = p2->f32_0048;
            x11 = x7 - x8;
            x12 = x6 - x8;
        }
        else
        {
            x10 = p2->f32_0044;
            x9 = p2->f32_0040;
            x11 = x7 - x5;
            x12 = x8 - x5;
        }
        const float x13 = fin(x9);
        float x14 = fdiv(x11 * (fin(x10) - x13), x12) + x13;
        const float x15 = p2->f32_0040;
        if (x14 < fin(x15))
            x14 = x15;
        const float x16 = p2->f32_0048;
        if (fin(x16) < fin(x14))
            x14 = x16;
        p1->f32_02d8 = x14;
        const float x17 = p1->f32_0194;
        const float x18 = p1->f32_0198;
        const float x19 = p1->f32_019c;
        p1->f32_0300 = fin(p1->f32_0190) * x3;
        p1->f32_0304 = x17;
        p1->f32_0308 = fin(x18) * x3;
        p1->f32_030c = x19;
        const float x20 = fin(p1->f32_02d8);
        const float x21 = p1->f32_0304;
        const float x22 = p1->f32_0308;
        const float x23 = p1->f32_030c;
        p1->f32_0300 = fin(p1->f32_0300) * x20;
        p1->f32_0304 = x21;
        p1->f32_0308 = fin(x22) * x20;
        p1->f32_030c = x23;
        const float x24 = p1->f32_01b0;
        const float x25 = p1->f32_02d8;
        const uint32_t p3 = slot::GetLayoutClass(p1->i32_0028, fr, xd, nd, 0x13e5424u);
        const uint32_t p4 = at<int32_t>(p3 + 316);
        const float x26 = fin(g::f32_001e0fc0);
        const float x27 = fin(g::f32_001e0fc4);
        const float x28 = fin(g::f32_001e0fc8);
        const float x29 = fin(g::f32_001e0fcc);
        const float x30 = 0.0f + 1.0f;
        const float x31 = 0.0f + 1.0f;
        const float x32 = 0.0f + 1.0f;
        const float x33 = fin(at<float>(p4 + 12));
        const float x34 = fin(at<float>(p4 + 4)) * x32;
        const float x35 = fin(at<float>(p4 + 8)) * x30;
        const float x36 = fin(at<float>(p4)) * x31;
        const float x37 = x34 + 0.0f * 0.0f;
        const float x38 = x35 + 0.0f * 0.0f;
        const float x39 = x36 + 0.0f * 0.0f;
        const float x40 = x34 + x37 * x30;
        const float x41 = x35 + x38 * x31;
        const float x42 = x36 + x39 * x32;
        const float x43 = x37 * x40;
        const float x44 = x38 * x41;
        const float x45 = x39 * x42;
        const float x46 = x38 * x42;
        const float x47 = x39 * x40;
        const float x48 = x37 * x41;
        const uint32_t p5 = fr;
        at<float>(p5) = (x30 - (x44 * x32 + x43 * x30)) * x26 + ((x47 + x41 * x33) * x32 + 0.0f * 0.0f) * x27 + (x46 - x40 * x33) * x28 + 0.0f * x29;
        at<float>(p5 + 4) = (x47 - x41 * x33) * x26 + (x31 - (x45 * x30 + x44 * x31)) * x27 + ((x48 + x42 * x33) * x30 + 0.0f * 0.0f) * x28 + 0.0f * x29;
        at<float>(p5 + 8) = ((x46 + x40 * x33) * x31 + 0.0f * 0.0f) * x26 + (x48 - x42 * x33) * x27 + (x32 - (x43 * x31 + x45 * x32)) * x28 + 0.0f * x29;
        at<float>(p5 + 12) = 0.0f * x26 + 0.0f * x27 + 0.0f * x28 + 1.0f * x29;
        at<int32_t>(fr + 4) = 0;
        const uint32_t p6 = fr;
        const float x49 = fin(at<float>(p6));
        const float x50 = fin(at<float>(p6 + 4));
        const float x51 = fin(at<float>(p6 + 8));
        const float x52 = at<float>(p6 + 12);
        const float x53 = frsqrt(1.0f, 1.0f * (x49 * x49) + 1.0f * (x50 * x50) + 1.0f * (x51 * x51));
        const uint32_t p7 = fr;
        at<float>(p7) = x49 * x53;
        at<float>(p7 + 4) = x50 * x53;
        at<float>(p7 + 8) = x51 * x53;
        at<float>(p7 + 12) = x52;
        const uint32_t p8 = fr;
        const float x54 = fin(at<float>(p8));
        const float x55 = fin(at<float>(p8 + 4));
        const float x56 = fin(at<float>(p8 + 8));
        const float x57 = fin(at<float>(p8 + 12));
        const float x58 = 0.0f + 1.0f;
        const float x59 = 0.0f + 1.0f;
        const float x60 = 0.0f + 1.0f;
        const float x61 = fin(p1->f32_02bc);
        const float x62 = fin(p1->f32_02b4) * x60;
        const float x63 = fin(p1->f32_02b8) * x58;
        const float x64 = fin(p1->f32_02b0) * x59;
        const float x65 = x62 + 0.0f * 0.0f;
        const float x66 = x63 + 0.0f * 0.0f;
        const float x67 = x64 + 0.0f * 0.0f;
        const float x68 = x62 + x65 * x58;
        const float x69 = x63 + x66 * x59;
        const float x70 = x64 + x67 * x60;
        const float x71 = x65 * x68;
        const float x72 = x66 * x69;
        const float x73 = x67 * x70;
        const float x74 = x66 * x70;
        const float x75 = x67 * x68;
        const float x76 = x65 * x69;
        const uint32_t p9 = fr;
        at<float>(p9) = (x58 - (x72 * x60 + x71 * x58)) * x54 + ((x75 + x69 * x61) * x60 + 0.0f * 0.0f) * x55 + (x74 - x68 * x61) * x56 + 0.0f * x57;
        at<float>(p9 + 4) = (x75 - x69 * x61) * x54 + (x59 - (x73 * x58 + x72 * x59)) * x55 + ((x76 + x70 * x61) * x58 + 0.0f * 0.0f) * x56 + 0.0f * x57;
        at<float>(p9 + 8) = ((x74 + x68 * x61) * x59 + 0.0f * 0.0f) * x54 + (x76 - x70 * x61) * x55 + (x60 - (x71 * x59 + x73 * x60)) * x56 + 0.0f * x57;
        at<float>(p9 + 12) = 0.0f * x54 + 0.0f * x55 + 0.0f * x56 + 1.0f * x57;
        float x77 = 1.0f - (fin(at<float>(fr + 8)) + 1.0f) * 0.5f;
        if (0.0f < fin(at<float>(fr)))
            x77 = -x77;
        p1->f32_02c0 = x77 * ((1.0f - (fin(x24) + 1.0f) * 0.25f) * x3 * 3.0f * fin(x25));
        return;
    }
    p1->q_0300 = g::q_001e0f90;
}

// gamecore_sub_013E55F8 (0x13e55f8)
void gamecore_sub_013E55F8(gptr<S8228> p1, gptr<S8229> p2, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13e561cu);
    const int32_t n2 = slot::GetCharacterClass(n1, xd, nd, 0x13e5624u);
    gptr<S9992> p4{};
    if (p1->i32_002c == 0)
    {
        const gptr<S9992> p3 = p1->p_0034;
        AI_GetRandomVelocity((uint32_t)p1 + 712, (uint32_t)p1 + 636, (uint32_t)p1 + 652, p3->f32_0020, p3->f32_0024, 1.0f, p3->f32_0014);
        slot::AI_UpdateVelocity((uint32_t)p1 + 708, p1->f32_02c8, p1->p_0034->f32_004c, xd, nd, 0x13e568cu);
        p4 = p1->p_0034;
    }
    else
    {
        p1->i32_028c = 0;
        p1->i32_027c = 0;
        p4 = p1->p_0034;
        p1->f32_02c4 = p4->f32_001c;
    }
    const float x1 = fin(p4->f32_0020);
    const float x2 = fin(p4->f32_0028);
    const float x3 = p1->f32_02c4;
    p1->f32_02d0 = fdiv((fin(p1->f32_02c8) - x1) * (fin(p4->f32_002c) - x2), fin(p4->f32_0024) - x1) + x2;
    slot::AI_GetMotionBasicVelocity(fr, n2 + 2528, x3, xd, nd, 0x13e56e0u);
    const gptr<S9992> p5 = p1->p_0034;
    const float x4 = p1->f32_02d0;
    p1->q_0330 = at<q128>(fr);
    p1->f32_0340 = fin(p5->f32_000c) * fin(x4);
    slot::AI_UpdateVelocity((uint32_t)p1 + 736, p5->f32_0054, p5->f32_0050, xd, nd, 0x13e570cu);
    slot::AI_UpdateVelocity((uint32_t)p1 + 760, p1->f32_0340, p1->f32_02e0, xd, nd, 0x13e571cu);
    const float x5 = p1->f32_02f8;
    const float x6 = p1->p_0034->f32_000c;
    p1->i32_02f0 = 0;
    const float x7 = p1->f32_02f0;
    p1->f32_02cc = fdiv(fin(x5), fin(x6));
    float x8 = 1.0f - (fin(p2->f32_0050) + 1.0f) * 0.5f;
    if (fin(x7) < fin(p2->f32_0010))
        x8 = -x8;
    p1->f32_0314 = x8;
    slot::AI_UpdateVelocity((uint32_t)p1 + 732, 0.5f, 0.5f, xd, nd, 0x13e5784u);
    slot::AI_UpdateVelocity((uint32_t)p1 + 756, 1.5f, p1->f32_02dc, xd, nd, 0x13e5798u);
    const gptr<S9992> p6 = p1->p_0034;
    const int32_t n3 = fin(p2->f32_0048) - fin(p6->f32_0000) < fin(-p6->f32_0004) ? 1 : 0;
    if (n3 == 0)
    {
        AI_GetRandomVelocity((uint32_t)p1 + 796, (uint32_t)p1 + 628, (uint32_t)p1 + 644, -1.0f, 1.0f, 0.19999999f, 3.0f);
        float x9 = p1->f32_031c;
        if (0.0f < fin(x9))
        {
            p1->f32_031c = 0.0f;
            x9 = 0.0f;
        }
        slot::AI_UpdateVelocity((uint32_t)p1 + 792, x9, 0.099999994f, xd, nd, 0x13e5860u);
        return;
    }
    p1->i32_031c = 0;
    const float x10 = p1->f32_031c;
    p1->f32_0274 = 3.0f;
    slot::AI_UpdateVelocity((uint32_t)p1 + 792, x10, 0.099999994f, xd, nd, 0x13e57ecu);
}

// gamecore_sub_013E5880 (0x13e5880)
void gamecore_sub_013E5880(gptr<S8228> p1, gptr<S8229> p2, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13e58c4u);
    const int32_t n2 = slot::GetCharacterClass(n1, xd, nd, 0x13e58ccu);
    const gptr<S9992> p3 = p1->p_0034;
    p1->f32_02c8 = 1.0f;
    slot::AI_UpdateVelocity((uint32_t)p1 + 708, 1.0f, p3->f32_004c, xd, nd, 0x13e58ecu);
    slot::AI_GetMotionBasicVelocity(fr, n2 + 2528, p1->f32_02c4, xd, nd, 0x13e58fcu);
    gptr<S9992> p4{};
    float x1{};
    if (p1->i32_002c == 0)
    {
        p4 = p1->p_0034;
        x1 = p4->f32_0030;
    }
    else
    {
        p4 = p1->p_0034;
        const float x2 = fin(p4->f32_0020);
        const float x3 = fin(p4->f32_0028);
        x1 = fdiv((fin(p4->f32_001c) - x2) * (fin(p4->f32_002c) - x3), fin(p4->f32_0024) - x2) + x3;
    }
    p1->f32_02d0 = x1;
    q128 q1 = at<q128>(fr);
    p1->i32_027c = 0;
    p1->i32_028c = 0;
    p1->q_0330 = q1;
    p1->f32_0340 = fin(p4->f32_000c) * fin(p1->f32_02d0);
    slot::AI_UpdateVelocity((uint32_t)p1 + 736, p4->f32_005c, p4->f32_0058, xd, nd, 0x13e5988u);
    slot::AI_UpdateVelocity((uint32_t)p1 + 760, p1->f32_0340, at<float>((uint32_t)p1 + 736), xd, nd, 0x13e5998u);
    const float x4 = at<float>((uint32_t)p1 + 760);
    const float x5 = p1->p_0034->f32_000c;
    p1->i32_031c = 0;
    p1->i32_0274 = 0;
    p1->f32_02cc = fdiv(fin(x4), fin(x5));
    slot::AI_UpdateVelocity((uint32_t)p1 + 732, 0.5f, 0.5f, xd, nd, 0x13e59ccu);
    slot::AI_UpdateVelocity((uint32_t)p1 + 756, -0.099999994f, at<float>((uint32_t)p1 + 732), xd, nd, 0x13e59e4u);
    p1->i32_02f0 = 0;
    const float x6 = p1->f32_02f0;
    float x7 = 1.0f - (fin(p2->f32_0050) + 1.0f) * 0.5f;
    if (fin(x6) < fin(p2->f32_0010))
        x7 = -x7;
    p1->f32_0314 = x7 * 0.79999995f;
    slot::AI_UpdateVelocity((uint32_t)p1 + 792, x6, 0.099999994f, xd, nd, 0x13e5a40u);
}

// gamecore_sub_013E5A70 (0x13e5a70)
void gamecore_sub_013E5A70(gptr<S8228> p1, gptr<S8229> p2, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13e5ab0u);
    const int32_t n2 = slot::GetCharacterClass(n1, xd, nd, 0x13e5ab8u);
    const gptr<S9992> p3 = p1->p_0034;
    p1->f32_02c8 = 1.0f;
    slot::AI_UpdateVelocity((uint32_t)p1 + 708, 1.0f, p3->f32_004c, xd, nd, 0x13e5ad8u);
    slot::AI_GetMotionBasicVelocity(fr, n2 + 2528, p1->f32_02c4, xd, nd, 0x13e5ae8u);
    gptr<S9992> p4{};
    float x1{};
    if (p1->i32_002c == 0)
    {
        p4 = p1->p_0034;
        x1 = p4->f32_0034;
    }
    else
    {
        p4 = p1->p_0034;
        const float x2 = fin(p4->f32_0020);
        const float x3 = fin(p4->f32_0028);
        x1 = fdiv((fin(p4->f32_001c) - x2) * (fin(p4->f32_002c) - x3), fin(p4->f32_0024) - x2) + x3;
    }
    p1->f32_02d0 = x1;
    q128 q1 = at<q128>(fr);
    p1->i32_027c = 0;
    p1->i32_028c = 0;
    p1->q_0330 = q1;
    p1->f32_0340 = fin(p4->f32_000c) * fin(p1->f32_02d0);
    slot::AI_UpdateVelocity((uint32_t)p1 + 736, p4->f32_0064, p4->f32_0060, xd, nd, 0x13e5b74u);
    slot::AI_UpdateVelocity((uint32_t)p1 + 760, p1->f32_0340, 0.5f, xd, nd, 0x13e5b84u);
    const float x4 = at<float>((uint32_t)p1 + 760);
    const float x5 = p1->p_0034->f32_000c;
    p1->f32_031c = 0.0f;
    p1->f32_0274 = 0.0f;
    p1->f32_02cc = fdiv(fin(x4), fin(x5));
    slot::AI_UpdateVelocity((uint32_t)p1 + 732, 0.5f, 0.5f, xd, nd, 0x13e5bb8u);
    slot::AI_UpdateVelocity((uint32_t)p1 + 756, 0.0f, at<float>((uint32_t)p1 + 732), xd, nd, 0x13e5bc8u);
    p1->f32_02f0 = 0.0f;
    float x6 = 1.0f - (fin(p2->f32_0050) + 1.0f) * 0.5f;
    if (0.0f < fin(p2->f32_0010))
        x6 = -x6;
    p1->f32_0314 = x6 * 0.79999995f;
    slot::AI_UpdateVelocity((uint32_t)p1 + 792, -0.29999998f, 0.099999994f, xd, nd, 0x13e5c28u);
}

// Kite_InitKitePathWork (0x13e6a58)
int32_t Kite_InitKitePathWork(gptr<S8230> p1, int32_t n1, float x1, float x2)
{
    uint32_t p2{}, n2{}, p3{};
    int32_t n3{}, n4{};
    p2 = getSObjNode(n1);
    p1->i32_0000 = -1;
    p1->i32_0004 = -1;
    if (p2 != 0)
    {
        n2 = at<int32_t>(linked<0x13e6a9cu, 0x13e6aa0u>());
        if (n2 == 0)
            goto L_13e6ad4;
        p1->i32_0004 = at<int32_t>(at<int16_t>(p2 + 52) * 52 + n2 + 20);
    }
L_13e6ad4:;
    p3 = (uint32_t)p1 + 16;
    at<float>(p3) = 0.0f;
    at<float>(p3 + 4) = 0.0f;
    at<float>(p3 + 8) = 0.0f;
    at<float>(p3 + 12) = 1.0f;
    at<int32_t>((uint32_t)p1 + 16 + 20) = 0;
    at<int32_t>((uint32_t)p1 + 16 + 24) = -1;
    at<int32_t>((uint32_t)p1 + 16 + 16) = -1;
    p1->f32_0030 = 0.0f;
    p1->f32_0034 = 0.0f;
    p1->f32_0038 = 0.0f;
    p1->f32_003c = 1.0f;
    p1->i32_0048 = -1;
    p1->i32_0040 = -1;
    p1->i32_0044 = 0;
    p1->f32_0050 = 0.0f;
    p1->f32_0054 = 0.0f;
    p1->f32_0058 = 0.0f;
    p1->f32_005c = 1.0f;
    p1->i32_0068 = -1;
    p1->i32_0060 = -1;
    p1->i32_0064 = 0;
    p1->f32_0070 = 0.0f;
    p1->f32_0074 = 0.0f;
    p1->f32_0078 = 0.0f;
    p1->f32_007c = 1.0f;
    p1->i32_0088 = -1;
    p1->i32_0080 = -1;
    p1->i32_0084 = 0;
    p1->f32_0090 = 0.0f;
    p1->f32_0094 = 0.0f;
    p1->f32_0098 = 0.0f;
    p1->f32_009c = 1.0f;
    p1->i32_00a8 = -1;
    p1->i32_00a0 = -1;
    p1->i32_00a4 = 0;
    p1->f32_00b0 = 0.0f;
    p1->f32_00b4 = 0.0f;
    p1->f32_00b8 = 0.0f;
    p1->f32_00bc = 1.0f;
    p1->i32_00c8 = -1;
    p1->i32_00c0 = -1;
    p1->i32_00c4 = 0;
    p1->f32_00d0 = 0.0f;
    p1->f32_00d4 = 0.0f;
    p1->f32_00d8 = 0.0f;
    p1->f32_00dc = 1.0f;
    p1->f32_00e0 = x1;
    p1->f32_00e4 = x2;
    p1->i32_00e8 = 0;
    p1->i32_00ec = 0;
    p1->i32_00f0 = n1;
    p1->i32_01e8 = n1;
    p1->f32_0120 = 0.0f;
    p1->f32_0124 = 0.0f;
    p1->f32_0128 = 0.0f;
    p1->f32_012c = 1.0f;
    p1->i32_0130 = -1;
    p1->i32_0134 = 0;
    p1->i32_0138 = -1;
    p1->f32_0140 = 0.0f;
    p1->f32_0144 = 0.0f;
    p1->f32_0148 = 0.0f;
    p1->f32_014c = 1.0f;
    p1->i32_0158 = -1;
    p1->i32_0150 = -1;
    p1->i32_0154 = 0;
    p1->f32_0160 = 0.0f;
    p1->f32_0164 = 0.0f;
    p1->f32_0168 = 0.0f;
    p1->f32_016c = 1.0f;
    p1->i32_0178 = -1;
    p1->i32_0170 = -1;
    p1->i32_0174 = 0;
    p1->f32_0180 = 0.0f;
    p1->f32_0184 = 0.0f;
    p1->f32_0188 = 0.0f;
    p1->f32_018c = 1.0f;
    p1->i32_0198 = -1;
    p1->i32_0190 = -1;
    p1->i32_0194 = 0;
    p1->i32_01e4 = 4;
    p1->f32_01b0 = x1;
    p1->f32_01b4 = x2;
    p1->i32_01b8 = 0;
    p1->f32_01a0 = 0.0f;
    p1->f32_01a4 = 0.0f;
    p1->f32_01a8 = 0.0f;
    p1->f32_01ac = 1.0f;
    n3 = 9;
    n4 = (uint32_t)p1 + 480;
    for (;;)
    {
        at<int32_t>(n4) = 0;
        if (n3 - 1 < 0)
            break;
        n3 -= 1;
        n4 -= 4;
    }
    return Kite_InitSpecialPathWork((uint32_t)p1 + 496);
}

// gamecore_sub_013E7240 (0x13e7240)
int32_t gamecore_sub_013E7240(gptr<S8240> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint64_t w1{}, w2{}, w3{}, w4{}, w5{}, w6{}, w7{}, w8{}, w9{}, w10{};
    int32_t n6{}, n7{}, n5{}, n8{};
    uint32_t nd{};
    float xd{};
    if (n1 != 0)
    {
        if (n1 != 1)
            return 0;
        w1 = p1->u64_0148;
        w2 = p1->u64_0150;
        w3 = p1->u64_0158;
        n6 = p1->i32_0150;
        p1->u64_0180 = p1->u64_0140;
        p1->u64_0188 = w1;
        p1->u64_0190 = w2;
        p1->u64_0198 = w3;
        if (n6 == -1)
        {
            p1->i32_0150 = 100;
            n7 = p1->i32_0000;
        }
        else
        {
            if (p1->i32_01b8 == 0)
            {
                n5 = (uint32_t)p1 + 320;
                goto L_13e73d8;
            }
            n7 = p1->i32_0000;
        }
        n5 = (uint32_t)p1 + 288 + 32;
        if (n7 == 8)
        {
            slot::KiteSpecial_SetNewPathPoint(n5, p1, (uint32_t)p1 + 288 + 96, p1, n2, n3, n4, fr, xd, nd, 0x13e73bcu);
            return n5;
        }
        slot::gamecore_sub_013E6C20(n5, (uint32_t)p1 + 256, p1, -1, p1, n2, n3, n4, fr, xd, nd, 0x13e73d8u);
L_13e73d8:;
        return n5;
    }
    w4 = p1->u64_0128;
    w5 = p1->u64_0130;
    w6 = p1->u64_0138;
    n8 = p1->i32_0130;
    p1->u64_0160 = p1->u64_0120;
    p1->u64_0168 = w4;
    p1->u64_0170 = w5;
    p1->u64_0178 = w6;
    if (n8 != -1)
    {
        if (p1->i32_01b8 == 0 || p1->i32_0150 == -1)
            return (uint32_t)p1 + 288;
        if (p1->i32_0000 != 8)
        {
            w7 = p1->u64_0140;
            w8 = p1->u64_0148;
            w9 = p1->u64_0150;
            w10 = p1->u64_0158;
            p1->u64_0120 = w7;
            p1->u64_0128 = w8;
            p1->u64_0130 = w9;
            p1->u64_0138 = w10;
            return (uint32_t)p1 + 288;
        }
        slot::KiteSpecial_SetNewPathPoint((uint32_t)p1 + 288, p1, (uint32_t)p1 + 352, p1, n2, n3, n4, fr, xd, nd, 0x13e730cu);
        return (uint32_t)p1 + 288;
    }
    p1->i32_0130 = 99;
    if (p1->i32_0000 != 8)
    {
        slot::gamecore_sub_013E6C20((uint32_t)p1 + 288, (uint32_t)p1 + 256, p1, -1, p1, n2, n3, n4, fr, xd, nd, 0x13e72c4u);
        return (uint32_t)p1 + 288;
    }
    slot::KiteSpecial_SetNewPathPoint((uint32_t)p1 + 288, p1, (uint32_t)p1 + 256, p1, n2, n3, n4, fr, xd, nd, 0x13e72b0u);
    return (uint32_t)p1 + 288;
}

// Kite_InitSpecialPathWork (0x13e7900)
int32_t Kite_InitSpecialPathWork(int32_t n1)
{
    return AI_InitAnimalLayout(n1);
}

// AI_UpdateChildPathWork (0x13e7b08)
float AI_UpdateChildPathWork(gptr<S8258> p1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const int32_t n1 = p1->i32_00f0;
    uint32_t nd{};
    float xd{};
    slot::isysGetThisSubThread(xd, nd, 0x13e7b24u);
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13e7b2cu);
    const float x1 = fin(p1->f32_00e0);
    const float x2 = p1->f32_00e4;
    at<q128>(fr) = p1->q_0010;
    const float x3 = at<float>(fr + 4);
    const float x4 = at<float>(fr + 8);
    const float x5 = at<float>(fr + 12);
    const float x6 = p1->f32_00d4;
    const float x7 = p1->f32_00d8;
    const float x8 = p1->f32_00dc;
    at<float>(fr) = fin(at<float>(fr)) + fin(p1->f32_00d0);
    at<float>(fr + 4) = fin(x3) + fin(x6);
    at<float>(fr + 8) = fin(x4) + fin(x7);
    at<float>(fr + 12) = fin(x5) + fin(x8);
    p1->i32_00e8 = 0;
    p1->i32_00ec = 0;
    const float x9 = fin(x2) * 0.5f;
    const float x10 = fin(at<float>(fr + 4));
    const uint32_t p3 = at<int32_t>(p2 + 308);
    float x11 = x10 - x9;
    const float x12 = fin(at<float>(p3 + 4));
    if (x12 >= x11)
    {
        x11 = x10 + x9;
        if (x11 < x12)
            return x11;
        const float x13 = fin(at<float>(p3)) - fin(at<float>(fr));
        const float x14 = fin(at<float>(p3 + 8)) - fin(at<float>(fr + 8));
        x11 = asfloat((uint32_t)(asint(x13 * x13 + x14 * x14) | 0));
        if (x1 * x1 >= fin(x11))
        {
            p1->i32_00ec = 1;
            p1->i32_00e8 = 1;
        }
    }
    return x11;
}

// Kite_InitKiteAdvertisePathWork (0x13e7bd8)
void Kite_InitKiteAdvertisePathWork(gptr<S8230> p1, int32_t n1, float x1, float x2)
{
    Kite_InitKitePathWork(p1, n1, x1, x2);
    p1->i32_0004 = 0;
}

// Kite_SetAnimalLayout (0x13e7c78)
void Kite_SetAnimalLayout(gptr<S8265> p1, gptr<S8266> p2, float x1, float x2, float x3)
{
    const float x4 = fin(x3);
    float x5 = fin(x1) - x4;
    p1->q_0000 = p2->q_0000;
    float x6 = fin(x2) - x4;
    if (0.0f >= x5)
        x5 = x1;
    if (0.0f >= x6)
        x6 = x2;
    p1->f32_0014 = x6;
    p1->f32_0010 = x5;
}

// Kite_SetSpecialPathLayout (0x13e7ce0)
void Kite_SetSpecialPathLayout(int32_t n1, int32_t n2, float x1, float x2)
{
    AI_SetAnimalLayout(n1 + 496, n2, x1, x2);
}

// Kite_SucceedKitePathWork (0x13e7cf8)
uint64_t Kite_SucceedKitePathWork(gptr<S8271> p1, gptr<S8272> p2)
{
    p1->u64_0010 = p2->u64_0010;
    p1->u64_0018 = p2->u64_0018;
    p1->u64_0020 = p2->u64_0020;
    p1->u64_0028 = p2->u64_0028;
    p1->u64_0030 = p2->u64_0030;
    p1->u64_0038 = p2->u64_0038;
    p1->u64_0040 = p2->u64_0040;
    p1->u64_0048 = p2->u64_0048;
    p1->u64_0050 = p2->u64_0050;
    p1->u64_0058 = p2->u64_0058;
    p1->u64_0060 = p2->u64_0060;
    p1->u64_0068 = p2->u64_0068;
    p1->u64_0070 = p2->u64_0070;
    p1->u64_0078 = p2->u64_0078;
    p1->u64_0080 = p2->u64_0080;
    p1->u64_0088 = p2->u64_0088;
    p1->u64_0090 = p2->u64_0090;
    p1->u64_0098 = p2->u64_0098;
    p1->u64_00a0 = p2->u64_00a0;
    p1->u64_00a8 = p2->u64_00a8;
    p1->u64_00b0 = p2->u64_00b0;
    p1->u64_00b8 = p2->u64_00b8;
    const uint64_t w1 = p2->u64_00c0;
    p1->u64_00c0 = w1;
    p1->u64_00c8 = p2->u64_00c8;
    return w1;
}

// gamecore_sub_013E7DC0 (0x13e7dc0)
int32_t gamecore_sub_013E7DC0(gptr<S1105> p1)
{
    const uint32_t p2 = p1->i32_020c;
    const uint32_t n1 = at<int32_t>(p2 + 24);
    const int32_t n2 = n1 & 0x3ffffu;
    const uint32_t p3 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 24 - n2));
    int32_t n3{};
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        n3 = at<int32_t>(p3 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        n3 = 0;
    const int32_t n4 = AI_GetCurMotionKind(p1->p_0044);
    int32_t n5{};
    if (n3 == 0)
        n5 = 0;
    else
    {
        const uint32_t p4 = p1->i32_020c;
        const int32_t n6 = at<int32_t>(p4 + 24) & 0x3ffffu;
        const uint32_t p5 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 24 - n6));
        if (p5 == 0)
            n5 = 0;
        else
            n5 = p5 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p5 + 12));
    }
    if (n5 > 0)
    {
        uint32_t n7 = at<int32_t>(n3);
        int32_t n8 = 0;
        for (;;)
        {
            const int32_t n9 = n7 & 0x3ffffu;
            const uint32_t p6 = n9 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n3 - n9));
            int32_t n10{};
            if (p6 == 0)
                n10 = 0;
            else if (p6 == at<int32_t>(g::a_001e0ed4))
                n10 = 0;
            else
                n10 = at<int32_t>(p6 + 16) + (n7 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
            if (n4 == n10)
                return 0;
            if (n8 + 1 >= n5)
                break;
            n7 = at<int32_t>(n3 + 4);
            n3 += 4;
            n8 += 1;
        }
    }
    return 1;
}

// gamecore_sub_013E7F48 (0x13e7f48)
int32_t gamecore_sub_013E7F48(gptr<S8273> p1)
{
    const uint32_t p2 = p1->i32_020c;
    const uint32_t n1 = at<int32_t>(p2 + 28);
    const int32_t n2 = n1 & 0x3ffffu;
    const uint32_t p3 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 28 - n2));
    int32_t n3{};
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        n3 = at<int32_t>(p3 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        n3 = 0;
    const int32_t n4 = AI_GetCurControlMode(p1->i32_0044);
    int32_t n5{};
    if (n4 == 0)
        n5 = 0;
    else
    {
        const uint32_t p4 = p1->i32_020c;
        const int32_t n6 = at<int32_t>(p4 + 28) & 0x3ffffu;
        const uint32_t p5 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 28 - n6));
        if (p5 == 0)
            n5 = 0;
        else
            n5 = p5 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p5 + 12));
    }
    if (n5 > 0)
    {
        uint32_t n7 = at<int32_t>(n3);
        int32_t n8 = 0;
        for (;;)
        {
            const int32_t n9 = n7 & 0x3ffffu;
            const uint32_t p6 = n9 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n3 - n9));
            int32_t n10{};
            if (p6 == 0)
                n10 = 0;
            else if (p6 == at<int32_t>(g::a_001e0ed4))
                n10 = 0;
            else
                n10 = at<int32_t>(p6 + 16) + (n7 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
            if (n4 == n10)
                return 0;
            if (n8 + 1 >= n5)
                break;
            n7 = at<int32_t>(n3 + 4);
            n3 += 4;
            n8 += 1;
        }
    }
    return 1;
}

// gamecore_sub_013E82C8 (0x13e82c8)
int32_t gamecore_sub_013E82C8(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    float x1{}, xd{}, x2{}, x3{}, x4{};
    int32_t n1{}, n2{}, n3{};
    uint32_t nd{};
    x1 = fin(p1->f32_0090);
    if (2e+01f < x1)
        n1 = 0;
    else
    {
        if (x1 < 3.0f)
        {
            n2 = slot::gamecore_sub_013E80D0(p1, fr, xd, nd, 0x13e830cu);
            if (n2 != 0)
            {
                n1 = 1;
                goto L_13e8408;
            }
        }
        tick(8);
        n1 = gamecore_sub_013E7DC0(p1);
        if (n1 == 0)
            return n1;
        tick(8);
        n1 = gamecore_sub_013E7F48(p1);
        if (n1 == 0)
            return n1;
        tick(8);
        n3 = AI_CheckHorseParent(p1->p_0044, fr, xd);
        if (n3 == 0)
        {
            x2 = fin(p1->f32_0090);
            if (x2 < 1.0f)
                n1 = 1;
            else
            {
                x3 = fin(p1->f32_0140);
                if (x2 < x3 + x3)
                    return 1;
                if (x2 >= 3.0f)
                    n1 = 0;
                else
                {
                    if (5.0f < fin(p1->f32_0148))
                        return 1;
                    n1 = 0;
                }
            }
        }
        else
        {
            x4 = fin(p1->f32_0090);
            if (x4 < fin(p1->f32_0140) * 4.0f)
                n1 = 1;
            else
            {
                if (x4 < 3.0f)
                    return 1;
                if (x4 >= 1e+01f)
                    n1 = 0;
                else
                {
                    if (5.0f < fin(p1->f32_0148))
                        return 1;
                    n1 = 0;
                }
            }
        }
    }
L_13e8408:;
    return n1;
}

// gamecore_sub_013E8418 (0x13e8418)
int32_t gamecore_sub_013E8418(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{}, p1{}, p2{}, p3{}, n4{}, p4{}, p5{}, n7{}, p6{};
    float xd{};
    int32_t n1{}, n2{}, n3{}, n5{}, n8{}, n9{}, n10{};
    n1 = slot::isysGetThisSubThread(xd, nd, 0x13e8430u);
    p1 = slot::GetScriptClass(n1, fr, xd, nd, 0x13e843cu);
    p2 = at<int32_t>(p1 + 72);
    n2 = at<int32_t>(p2) & 0x3ffffu;
    p3 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 - n2));
    if (p3 == 0)
        n3 = 0;
    else
        n3 = p3 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p3 + 16));
    if (n3 != 0)
    {
        n4 = at<int32_t>(n3);
        n5 = n4 & 0x3ffffu;
        p4 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n3 - n5));
        if (p4 != 0 && p4 != g::i32_001e0ed4)
        {
            p5 = at<int32_t>(p4 + 16) + (n4 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
            goto L_13e84e4;
        }
    }
    p5 = 0;
L_13e84e4:;
    if (p5 == 0)
        return 0;
    n7 = at<int32_t>(p5 + 16);
    n8 = n7 & 0x3ffffu;
    p6 = n8 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 16 - n8));
    if (p6 != 0 && p6 != g::i32_001e0ed4)
        n9 = at<int32_t>(p6 + 16) + (n7 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
    else
        n9 = 0;
    n10 = AI_GetCurMotionKind(n1);
    if (n9 != 0)
    {
        if (n10 == 0)
            return 0;
        if (n9 == n10)
            return 1;
    }
    return 0;
}

// gamecore_sub_013E8588 (0x13e8588)
int32_t gamecore_sub_013E8588(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{}, p1{}, p2{}, p3{}, n4{}, p4{}, p5{}, n7{}, p6{};
    float xd{};
    int32_t n1{}, n2{}, n3{}, n5{}, n8{}, n9{}, n10{};
    n1 = slot::isysGetThisSubThread(xd, nd, 0x13e85a0u);
    p1 = slot::GetScriptClass(n1, fr, xd, nd, 0x13e85acu);
    p2 = at<int32_t>(p1 + 72);
    n2 = at<int32_t>(p2) & 0x3ffffu;
    p3 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 - n2));
    if (p3 == 0)
        n3 = 0;
    else
        n3 = p3 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p3 + 16));
    if (n3 != 0)
    {
        n4 = at<int32_t>(n3);
        n5 = n4 & 0x3ffffu;
        p4 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n3 - n5));
        if (p4 != 0 && p4 != g::i32_001e0ed4)
        {
            p5 = at<int32_t>(p4 + 16) + (n4 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
            goto L_13e8654;
        }
    }
    p5 = 0;
L_13e8654:;
    if (p5 == 0)
        return 1;
    n7 = at<int32_t>(p5 + 20);
    n8 = n7 & 0x3ffffu;
    p6 = n8 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 20 - n8));
    if (p6 != 0 && p6 != g::i32_001e0ed4)
        n9 = at<int32_t>(p6 + 16) + (n7 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
    else
        n9 = 0;
    n10 = AI_GetCurMotionKind(n1);
    if (n9 == 0 || n9 != n10)
        return 1;
    return 0;
}

// gamecore_sub_013E86F0 (0x13e86f0)
int32_t gamecore_sub_013E86F0(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13e870cu);
    const uint32_t p1 = slot::GetScriptClass(n1, fr, xd, nd, 0x13e8718u);
    const uint32_t p2 = at<int32_t>(p1 + 72);
    const int32_t n2 = at<int32_t>(p2) & 0x3ffffu;
    const uint32_t p3 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 - n2));
    int32_t n3{};
    if (p3 == 0)
        n3 = 0;
    else
        n3 = p3 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p3 + 16));
    uint32_t p4{};
    if (n3 == 0)
        p4 = 0;
    else
    {
        const uint32_t n4 = at<int32_t>(n3);
        const int32_t n5 = n4 & 0x3ffffu;
        const uint32_t p5 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n3 - n5));
        int32_t n6{};
        if (p5 != 0 && p5 != g::i32_001e0ed4)
            n6 = at<int32_t>(p5 + 16) + (n4 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
        else
            n6 = 0;
        p4 = n6;
    }
    if (p4 == 0)
        return 0;
    const uint32_t n8 = at<int32_t>(p4 + 4);
    const int32_t n9 = n8 & 0x3ffffu;
    const uint32_t p6 = n9 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 4 - n9));
    int32_t n10{};
    if (p6 != 0 && p6 != g::i32_001e0ed4)
        n10 = at<int32_t>(p6 + 16) + (n8 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
    else
        n10 = 0;
    const uint32_t n11 = at<int32_t>(p4 + 8);
    const int32_t n12 = n11 & 0x3ffffu;
    const uint32_t p7 = n12 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 8 - n12));
    int32_t n13{};
    if (p7 != 0 && p7 != g::i32_001e0ed4)
        n13 = at<int32_t>(p7 + 16) + (n11 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p7 + 8) + 12);
    else
        n13 = 0;
    const int32_t n14 = AI_GetCurMotionKind(n1);
    if (n10 == 0 || n14 == 0 || n10 != n14)
    {
        if ((n13 == 0 || n14 == 0) || n13 != n14)
            return 0;
        return 1;
    }
    return 1;
}

// gamecore_sub_013E8900 (0x13e8900)
void gamecore_sub_013E8900(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n23{}, n24{}, n25{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n22{}, n26{}, n27{}, n28{}, n29{}, n30{}, n31{}, n32{}, n33{}, n34{}, n35{}, n36{}, n37{}, n38{}, n39{}, n40{}, n41{}, n42{}, n43{}, n44{}, n45{}, n46{}, n47{}, n48{}, n49{}, n50{}, n51{}, n52{}, n53{}, n54{}, n55{}, n56{}, n57{}, n58{}, n60{}, n61{}, n63{}, n64{}, n65{}, n66{}, n67{}, n68{}, n69{}, n70{}, n71{}, n72{}, n73{}, n74{}, n75{}, n76{}, n77{}, n78{}, n79{}, n80{}, n81{}, n82{}, n83{}, n84{}, n85{}, n86{}, n87{}, n88{}, n89{}, n90{}, n91{}, n92{}, n93{}, n95{}, n96{}, n97{}, n99{}, n100{}, n101{}, n102{}, n103{}, n104{}, n105{}, n106{}, n107{}, n108{}, n109{}, n110{}, n111{}, n113{}, n114{}, n116{}, n117{}, n118{}, n119{};
    uint32_t nd{}, p2{}, n9{}, p5{}, p3{}, p4{}, n21{}, p6{}, p7{}, p8{}, n59{}, n62{}, p9{}, p10{}, p11{}, n94{}, p12{}, n98{}, p13{}, p14{}, n112{}, p15{}, n115{}, p16{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{};
    bool b1{}, b2{};
    if (p1->i32_01ac != 0)
        n1 = p1->i32_0190;
    else
    {
        n2 = slot::isysGetThisSubThread(xd, nd, 0x13e8930u);
        p2 = slot::GetCharacterClass(n2, xd, nd, 0x13e893cu);
        n3 = at<int32_t>(p2 + 1872);
        if (n3 == at<int32_t>(linked<0x13e893cu, 0x13e8944u>()) || n3 == at<int32_t>(linked<0x13e894cu, 0x13e8950u>()) || n3 == at<int32_t>(linked<0x13e8958u, 0x13e895cu>()) || !(n3 != at<int32_t>(linked<0x13e8964u, 0x13e8968u>())))
            n4 = 1;
        else
        {
            n5 = p1->i32_01bc;
            if (n5 != 0)
            {
                tick(8);
                n6 = AI_CheckDamage_Impact(n2, fr);
                if (n6 != 0)
                {
                    n4 = 1;
                    goto L_13e89c0;
                }
            }
            if ((uint32_t)p1->p_0000 != 2)
                n4 = 0;
            else
            {
                tick(8);
                n7 = AI_CheckDamage_Sword(n2, fr);
                n4 = n7 != 0 ? 1 : 0;
            }
        }
L_13e89c0:;
        if (n4 != 0)
        {
            n8 = 28;
            goto L_13e9af4;
        }
        n1 = p1->i32_0190;
    }
    if (n1 >= 28)
        n9 = n1 - 1;
    else
    {
        if (p1->i32_01c4 == 1)
        {
            n23 = slot::isysGetThisSubThread(xd, nd, 0x13e89f0u);
            p5 = slot::GetLayoutClass(n23, fr, xd, nd, 0x13e89f8u);
            tick(8);
            lib::memset(fr, 0, 16);
            at<float>(fr + 4) = 1.0f;
            if (at<int32_t>(p5 + 292) == 0)
                x1 = at<float>(fr + 4);
            else
            {
                n24 = slot::GetCollisionDBPlane(p5 + 192, fr, xd, nd, 0x13e8a2cu);
                at<q128>(fr) = at<q128>(n24);
                x1 = at<float>(fr + 4);
            }
            n25 = fin(x1) <= 0.70710665f ? 1 : 0;
            if (n25 == 0)
            {
                n8 = 23;
                goto L_13e9af4;
            }
            n8 = 24;
            goto L_13e9af4;
        }
        if (n1 != 23)
        {
            if (n1 == 24)
            {
                n10 = (int32_t)(n1 < 28);
                goto L_13e8ad4;
            }
            n11 = slot::isysGetThisSubThread(xd, nd, 0x13e8a80u);
            p3 = slot::GetLayoutClass(n11, fr, xd, nd, 0x13e8a8cu);
            if (p1->i32_01bc != 0)
                n12 = at<int32_t>(p3 + 308);
            else
            {
                tick(8);
                n13 = AI_CheckDamage_Impact(n11, fr);
                if (n13 != 0)
                {
                    n14 = 1;
                    goto L_13e8ac4;
                }
                n12 = at<int32_t>(p3 + 308);
            }
            tick(8);
            n14 = AI_CheckNearArrow(fr, n12, (uint32_t)p1 + 436, fr, xd);
L_13e8ac4:;
            if (n14 != 0)
            {
                n8 = 25;
                goto L_13e9af4;
            }
            n1 = p1->i32_0190;
        }
        n10 = (int32_t)(n1 < 28);
L_13e8ad4:;
        if (n10 == 0)
            n9 = n1 - 1;
        else
        {
            n15 = slot::isysGetThisSubThread(xd, nd, 0x13e8ae4u);
            if ((uint32_t)p1->p_0000 != 2)
                n16 = 0;
            else
            {
                tick(8);
                n17 = AI_CheckDamage_Reaction(n15, fr);
                if (n17 != 0)
                    n16 = 1;
                else
                {
                    tick(8);
                    n18 = z2c::AI_CheckDamage_SoundBow(n17, 0, n15);
                    n16 = n18 != 0 ? 1 : 0;
                }
            }
            if (n16 == 0)
                n19 = p1->i32_0190;
            else
            {
                n20 = slot::isysGetThisSubThread(xd, nd, 0x13e8b34u);
                p4 = slot::GetCharacterClass(n20, xd, nd, 0x13e8b3cu);
                n21 = at<int32_t>(p4 + 1872);
                if (n21 == at<int32_t>(linked<0x13e8b3cu, 0x13e8b44u>()) || n21 == at<int32_t>(linked<0x13e8b50u, 0x13e8b54u>()) || n21 == at<int32_t>(linked<0x13e8b5cu, 0x13e8b60u>()))
                    n22 = 1;
                else
                    n22 = (int32_t)((n21 ^ at<int32_t>(linked<0x13e8b68u, 0x13e8b6cu>())) == 0);
                if (n22 == 0)
                {
                    n8 = 26;
                    goto L_13e9af4;
                }
                n19 = p1->i32_0190;
            }
            n9 = n19 - 1;
        }
    }
    if (n9 >= 29u)
        return;
    switch (n9)
    {
    case 0:
    {
        if (!(fin(p1->f32_0128) < fin(p1->p_0040->f32_0004)))
        {
            tick(8);
            n26 = gamecore_sub_013E8418(fr);
            if (n26 != 0)
            {
                n8 = 10;
                goto L_13e9af4;
            }
            if (p1->i32_01d4 == 0)
                n27 = p1->i32_01d8;
            else
            {
                if (fin(p1->f32_01e8) < 0.0f)
                {
                    n28 = 1;
                    goto L_13e8c7c;
                }
                n27 = p1->i32_01d8;
            }
            if (n27 == 0)
                n28 = 0;
            else
                n28 = fin(p1->f32_01f8) < 0.0f ? 1 : 0;
L_13e8c7c:;
            if (n28 != 0)
            {
                n8 = 21;
                goto L_13e9af4;
            }
            n29 = 2e+01f < fin(p1->f32_0134) ? 1 : 0;
            if (n29 != 0)
            {
                n8 = 19;
                goto L_13e9af4;
            }
            if (!(fin(p1->f32_00f4) < fin(p1->f32_0030)))
                n30 = 0;
            else
            {
                x2 = fin(p1->f32_00f8);
                x3 = p1->f32_0034;
                if (x2 >= fin(x3))
                    n30 = 0;
                else
                    n30 = fin(-x3) < x2 ? 1 : 0;
            }
            if (n30 != 0)
                n31 = 0;
            else
                n31 = 2e+01f < fin(p1->f32_0138) ? 1 : 0;
            if (n31 != 0)
            {
                n8 = 18;
                goto L_13e9af4;
            }
            n32 = slot::isysGetThisSubThread(xd, nd, 0x13e8d18u);
            p6 = slot::GetLayoutClass(n32, fr, xd, nd, 0x13e8d20u);
            if (at<int32_t>(p6 + 292) == 0)
                n33 = 0;
            else
            {
                n34 = slot::GetCollisionDBAttributeAdr(p6 + 192, fr, xd, nd, 0x13e8d38u);
                n33 = (at<uint64_t>(n34) & 0xf80000000ull) == 0x180000000ull ? 1 : 0;
            }
            if (n33 != 0)
            {
                n8 = 17;
                goto L_13e9af4;
            }
            tick(8);
            n35 = gamecore_sub_013E82C8(p1, fr);
            x4 = fin(p1->f32_00f4);
            if (n35 == 0)
            {
                if (!(x4 < fin(p1->f32_0030)))
                    n36 = 0;
                else
                {
                    x5 = fin(p1->f32_00f8);
                    x6 = p1->f32_0034;
                    if (x5 >= fin(x6))
                        n36 = 0;
                    else
                        n36 = fin(-x6) < x5 ? 1 : 0;
                }
                if (n36 != 0)
                {
                    x7 = p1->f32_0128;
                    if (fin(p1->f32_0124) >= fin(x7))
                        return;
                    n8 = 2;
                    goto L_13e9af4;
                }
                n8 = 14;
                goto L_13e9af4;
            }
            if (!(x4 < fin(p1->f32_0030)))
                n37 = 0;
            else
            {
                x8 = fin(p1->f32_00f8);
                x9 = p1->f32_0034;
                if (x8 >= fin(x9))
                    n37 = 0;
                else
                    n37 = fin(-x9) < x8 ? 1 : 0;
            }
            if (n37 == 0)
            {
                n8 = 16;
                goto L_13e9af4;
            }
            n8 = 4;
            goto L_13e9af4;
        }
        tick(8);
        n38 = gamecore_sub_013E82C8(p1, fr);
        if (n38 == 0)
            return;
        if (!(fin(p1->f32_00f4) < fin(p1->f32_0030)))
            n39 = 0;
        else
        {
            x10 = fin(p1->f32_00f8);
            x11 = p1->f32_0034;
            if (x10 >= fin(x11))
                n39 = 0;
            else
                n39 = fin(-x11) < x10 ? 1 : 0;
        }
        if (n39 == 0)
        {
            n8 = 16;
            goto L_13e9af4;
        }
        n8 = 4;
        goto L_13e9af4;
    }
    case 1:
    {
        tick(8);
        n40 = gamecore_sub_013E8418(fr);
        if (n40 != 0)
        {
            n8 = 10;
            goto L_13e9af4;
        }
        if (p1->i32_01d4 == 0)
            n41 = p1->i32_01d8;
        else
        {
            if (fin(p1->f32_01e8) < 0.0f)
            {
                n42 = 1;
                goto L_13e906c;
            }
            n41 = p1->i32_01d8;
        }
        if (n41 == 0)
            n42 = 0;
        else
            n42 = fin(p1->f32_01f8) < 0.0f ? 1 : 0;
L_13e906c:;
        if (n42 != 0)
        {
            n8 = 21;
            goto L_13e9af4;
        }
        n43 = slot::isysGetThisSubThread(xd, nd, 0x13e907cu);
        p7 = slot::GetLayoutClass(n43, fr, xd, nd, 0x13e9084u);
        if (at<int32_t>(p7 + 292) == 0)
            n44 = 0;
        else
        {
            n45 = slot::GetCollisionDBAttributeAdr(p7 + 192, fr, xd, nd, 0x13e909cu);
            n44 = (at<uint64_t>(n45) & 0xf80000000ull) == 0x180000000ull ? 1 : 0;
        }
        if (n44 != 0)
        {
            n8 = 17;
            goto L_13e9af4;
        }
        tick(8);
        n46 = gamecore_sub_013E82C8(p1, fr);
        x12 = fin(p1->f32_00f4);
        if (n46 == 0)
        {
            if (!(x12 < fin(p1->f32_0030)))
                n47 = 0;
            else
            {
                x13 = fin(p1->f32_00f8);
                x14 = p1->f32_0034;
                if (x13 >= fin(x14))
                    n47 = 0;
                else
                    n47 = fin(-x14) < x13 ? 1 : 0;
            }
            if (n47 != 0)
            {
                x15 = p1->f32_0128;
                if (fin(p1->f32_0124) >= fin(x15))
                    return;
                n8 = 1;
                goto L_13e9af4;
            }
            if (p1->i32_0120 == 0)
            {
                n8 = 16;
                goto L_13e9af4;
            }
            n8 = 14;
            goto L_13e9af4;
        }
        if (!(x12 < fin(p1->f32_0030)))
            n48 = 0;
        else
        {
            x16 = fin(p1->f32_00f8);
            x17 = p1->f32_0034;
            if (x16 >= fin(x17))
                n48 = 0;
            else
                n48 = fin(-x17) < x16 ? 1 : 0;
        }
        if (n48 != 0)
        {
            n8 = 4;
            goto L_13e9af4;
        }
        n8 = 16;
        goto L_13e9af4;
    }
    case 2: case 4: case 5: case 6: case 7: case 8: case 11: case 12: case 26:
    {
        goto L_13e9af8;
    }
    case 3:
    {
        tick(8);
        n49 = gamecore_sub_013E8418(fr);
        if (n49 != 0)
        {
            n8 = 10;
            goto L_13e9af4;
        }
        if (p1->i32_01d4 == 0)
            n50 = p1->i32_01d8;
        else
        {
            if (fin(p1->f32_01e8) < 0.0f)
            {
                n51 = 1;
                goto L_13e8e74;
            }
            n50 = p1->i32_01d8;
        }
        if (n50 == 0)
            n51 = 0;
        else
            n51 = fin(p1->f32_01f8) < 0.0f ? 1 : 0;
L_13e8e74:;
        if (n51 != 0)
        {
            n8 = 21;
            goto L_13e9af4;
        }
        n52 = slot::isysGetThisSubThread(xd, nd, 0x13e8e84u);
        p8 = slot::GetLayoutClass(n52, fr, xd, nd, 0x13e8e8cu);
        if (at<int32_t>(p8 + 292) == 0)
            n53 = 0;
        else
        {
            n54 = slot::GetCollisionDBAttributeAdr(p8 + 192, fr, xd, nd, 0x13e8ea4u);
            n53 = (at<uint64_t>(n54) & 0xf80000000ull) == 0x180000000ull ? 1 : 0;
        }
        if (n53 != 0)
        {
            n8 = 17;
            goto L_13e9af4;
        }
        x18 = fin(p1->f32_0030);
        if (fin(p1->f32_00f4) >= x18)
            n55 = 0;
        else
        {
            x19 = fin(p1->f32_00f8);
            x20 = p1->f32_0034;
            if (x19 >= fin(x20))
                n55 = 0;
            else
                n55 = fin(-x20) < x19 ? 1 : 0;
        }
        if (n55 != 0)
        {
            x21 = x18 * 0.5f;
            if (6.0f < x21)
                x21 = 6.0f;
            if (fin(p1->f32_0128) < fin(p1->f32_0124))
                n56 = 0;
            else
            {
                tick(8);
                n57 = AI_CheckHorseParent(p1->p_0044, fr, xd);
                if (n57 == 0)
                {
                    x22 = p1->f32_0090;
                    n56 = fin(x22) < x21 ? 0 : 1;
                }
                else
                {
                    x23 = fin(p1->f32_0140);
                    if (3.0f >= x23)
                    {
                        x24 = p1->f32_0090;
                        b1 = fin(x24) < x21;
                    }
                    else
                        b1 = fin(p1->f32_0090) < x23 * 3.0f;
                    n56 = !b1 ? 1 : 0;
                }
            }
            if (n56 != 0)
            {
                n8 = 1;
                goto L_13e9af4;
            }
            if (!(fin(p1->f32_0124) < fin(p1->f32_0128)))
                return;
            tick(8);
            n58 = gamecore_sub_013E82C8(p1, fr);
            if (n58 != 0)
                return;
            n8 = 1;
            goto L_13e9af4;
        }
        if (fin(p1->f32_0090) < 4.0f)
        {
            n8 = 16;
            goto L_13e9af4;
        }
        if (p1->i32_0120 != 0)
        {
            n8 = 14;
            goto L_13e9af4;
        }
        n8 = 16;
        goto L_13e9af4;
    }
    case 9:
    {
        n59 = slot::isysGetThisSubThread(xd, nd, 0x13e9938u);
        n60 = slot::GetLayoutClass(p1->p_0044, fr, xd, nd, 0x13e9944u);
        if (fin(p1->f32_0128) < fin(p1->f32_0124))
            n61 = 0;
        else
        {
            n62 = slot::GetGeometryPointerObject(n60 + 192, xd, nd, 0x13e9964u);
            n61 = (int32_t)((n62 ^ n59) != 0);
        }
        if (n61 == 0)
            goto L_13e9af8;
        p1->i32_0194 = 11;
        goto L_13e9af8;
    }
    case 10:
    {
        tick(8);
        n63 = gamecore_sub_013E8588(fr);
        if (n63 == 0)
            goto L_13e9af8;
        p1->i32_0194 = 1;
        goto L_13e9af8;
    }
    case 13:
    {
        tick(8);
        n64 = gamecore_sub_013E8418(fr);
        if (n64 != 0)
        {
            n8 = 10;
            goto L_13e9af4;
        }
        tick(8);
        n65 = gamecore_sub_013E82C8(p1, fr);
        if (n65 == 0)
        {
            x25 = p1->f32_0128;
            if (fin(p1->f32_0124) >= fin(x25))
                return;
            if (!(fin(p1->f32_00f4) < fin(p1->f32_0030)))
                n66 = 0;
            else
            {
                x26 = fin(p1->f32_00f8);
                x27 = p1->f32_0034;
                if (x26 >= fin(x27))
                    n66 = 0;
                else
                    n66 = fin(-x27) < x26 ? 1 : 0;
            }
            if (n66 == 0)
            {
                n8 = 20;
                goto L_13e9af4;
            }
            n8 = 15;
            goto L_13e9af4;
        }
        if (!(fin(p1->f32_00f4) < fin(p1->f32_0030)))
            n67 = 0;
        else
        {
            x28 = fin(p1->f32_00f8);
            x29 = p1->f32_0034;
            if (x28 >= fin(x29))
                n67 = 0;
            else
                n67 = fin(-x29) < x28 ? 1 : 0;
        }
        if (n67 != 0)
        {
            n8 = 4;
            goto L_13e9af4;
        }
        n8 = 16;
        goto L_13e9af4;
    }
    case 14:
    {
        tick(8);
        n68 = gamecore_sub_013E8418(fr);
        if (n68 != 0)
        {
            n8 = 10;
            goto L_13e9af4;
        }
        n69 = fin(p1->f32_00c8) <= 0.0f ? 1 : 0;
        if (n69 == 0)
            goto L_13e9af8;
        p1->i32_0194 = 2;
        goto L_13e9af8;
    }
    case 15:
    {
        tick(8);
        n70 = gamecore_sub_013E8418(fr);
        if (n70 != 0)
        {
            n8 = 10;
            goto L_13e9af4;
        }
        if (p1->i32_01d4 == 0)
            n71 = p1->i32_01d8;
        else
        {
            if (fin(p1->f32_01e8) < 0.0f)
            {
                n72 = 1;
                goto L_13e92ec;
            }
            n71 = p1->i32_01d8;
        }
        if (n71 == 0)
            n72 = 0;
        else
            n72 = fin(p1->f32_01f8) < 0.0f ? 1 : 0;
L_13e92ec:;
        if (n72 != 0)
        {
            n8 = 21;
            goto L_13e9af4;
        }
        n73 = 2e+01f < fin(p1->f32_0134) ? 1 : 0;
        if (n73 != 0)
        {
            n8 = 19;
            goto L_13e9af4;
        }
        n74 = slot::isysGetThisSubThread(xd, nd, 0x13e9320u);
        p9 = slot::GetLayoutClass(n74, fr, xd, nd, 0x13e9328u);
        if (at<int32_t>(p9 + 292) == 0)
            n75 = 0;
        else
        {
            n76 = slot::GetCollisionDBAttributeAdr(p9 + 192, fr, xd, nd, 0x13e9340u);
            n75 = (at<uint64_t>(n76) & 0xf80000000ull) == 0x180000000ull ? 1 : 0;
        }
        if (n75 != 0)
        {
            n8 = 17;
            goto L_13e9af4;
        }
        x30 = fin(p1->f32_00f4);
        x31 = fin(p1->f32_0030);
        if (x30 >= x31)
            n77 = 0;
        else
        {
            x32 = fin(p1->f32_00f8);
            x33 = p1->f32_0034;
            if (x32 >= fin(x33))
                n77 = 0;
            else
                n77 = fin(-x33) < x32 ? 1 : 0;
        }
        if (n77 != 0)
            n78 = 0;
        else
            n78 = 2e+01f < fin(p1->f32_0138) ? 1 : 0;
        if (n78 != 0)
        {
            n8 = 18;
            goto L_13e9af4;
        }
        if (x30 >= x31)
            n79 = 0;
        else
        {
            x34 = fin(p1->f32_00f8);
            x35 = p1->f32_0034;
            if (x34 >= fin(x35))
                n79 = 0;
            else
                n79 = fin(-x35) < x34 ? 1 : 0;
        }
        if (n79 != 0)
        {
            tick(8);
            n80 = gamecore_sub_013E82C8(p1, fr);
            if (n80 != 0)
            {
                n8 = 4;
                goto L_13e9af4;
            }
        }
        tick(8);
        n81 = gamecore_sub_013E82C8(p1, fr);
        if (n81 != 0)
        {
            n8 = 16;
            goto L_13e9af4;
        }
        x36 = fin(p1->f32_0030) * 0.5f;
        if (6.0f < x36)
            x36 = 6.0f;
        if (fin(p1->f32_0128) < fin(p1->f32_0124))
            n82 = 0;
        else
        {
            tick(8);
            n83 = AI_CheckHorseParent(p1->p_0044, fr, xd);
            if (n83 == 0)
            {
                x37 = p1->f32_0090;
                n82 = fin(x37) < x36 ? 0 : 1;
            }
            else
            {
                x38 = fin(p1->f32_0140);
                if (3.0f >= x38)
                {
                    x39 = p1->f32_0090;
                    b2 = fin(x39) < x36;
                }
                else
                    b2 = fin(p1->f32_0090) < x38 * 3.0f;
                n82 = !b2 ? 1 : 0;
            }
        }
        if (n82 == 0)
            goto L_13e9af8;
        p1->i32_0194 = 1;
        goto L_13e9af8;
    }
    case 16:
    {
        n84 = 2e+01f < fin(p1->f32_0134) ? 1 : 0;
        if (n84 != 0)
        {
            n8 = 19;
            goto L_13e9af4;
        }
        n85 = slot::isysGetThisSubThread(xd, nd, 0x13e96b4u);
        p10 = slot::GetLayoutClass(n85, fr, xd, nd, 0x13e96bcu);
        if (at<int32_t>(p10 + 292) == 0)
            n86 = 0;
        else
        {
            n87 = slot::GetCollisionDBAttributeAdr(p10 + 192, fr, xd, nd, 0x13e96d4u);
            n86 = (at<uint64_t>(n87) & 0xf80000000ull) == 0x180000000ull ? 1 : 0;
        }
        if (n86 != 0)
        {
            x40 = p1->f32_0128;
            if (fin(p1->f32_0124) >= fin(x40))
                return;
            n8 = 1;
            goto L_13e9af4;
        }
        if (!(fin(p1->f32_00f4) < fin(p1->f32_0030)))
            n88 = 0;
        else
        {
            x41 = fin(p1->f32_00f8);
            x42 = p1->f32_0034;
            if (x41 >= fin(x42))
                n88 = 0;
            else
                n88 = fin(-x42) < x41 ? 1 : 0;
        }
        if (n88 != 0)
            n89 = 0;
        else
            n89 = 2e+01f < fin(p1->f32_0138) ? 1 : 0;
        if (n89 == 0)
        {
            n8 = 2;
            goto L_13e9af4;
        }
        n8 = 18;
        goto L_13e9af4;
    }
    case 17:
    {
        n90 = 2e+01f < fin(p1->f32_0134) ? 1 : 0;
        if (n90 != 0)
        {
            n8 = 19;
            goto L_13e9af4;
        }
        n91 = slot::isysGetThisSubThread(xd, nd, 0x13e97b4u);
        p11 = slot::GetLayoutClass(n91, fr, xd, nd, 0x13e97bcu);
        if (at<int32_t>(p11 + 292) == 0)
            n92 = 0;
        else
        {
            n93 = slot::GetCollisionDBAttributeAdr(p11 + 192, fr, xd, nd, 0x13e97d4u);
            n92 = (at<uint64_t>(n93) & 0xf80000000ull) == 0x180000000ull ? 1 : 0;
        }
        if (n92 != 0)
        {
            n8 = 17;
            goto L_13e9af4;
        }
        if (!(fin(p1->f32_00f4) < fin(p1->f32_0030)))
            n94 = 0;
        else
        {
            x43 = fin(p1->f32_00f8);
            x44 = p1->f32_0034;
            if (x43 >= fin(x44))
            {
                n95 = 0;
                goto L_13e9840;
            }
            n94 = fin(-x44) < x43 ? 1 : 0;
        }
        n95 = (int32_t)(n94 != 0);
L_13e9840:;
        if (n95 != 0)
        {
            n8 = 2;
            goto L_13e9af4;
        }
        tick(8);
        n96 = gamecore_sub_013E82C8(p1, fr);
        if (n96 != 0)
        {
            n8 = 16;
            goto L_13e9af4;
        }
        if (!(fin(p1->f32_0124) < fin(p1->f32_0128)))
            return;
        n8 = 1;
        goto L_13e9af4;
    }
    case 18:
    {
        n97 = slot::isysGetThisSubThread(xd, nd, 0x13e9880u);
        p12 = slot::GetLayoutClass(n97, fr, xd, nd, 0x13e9888u);
        if (at<int32_t>(p12 + 292) == 0)
            n98 = 0;
        else
        {
            n99 = slot::GetCollisionDBAttributeAdr(p12 + 192, fr, xd, nd, 0x13e98a0u);
            n98 = (at<uint64_t>(n99) & 0xf80000000ull) == 0x180000000ull ? 1 : 0;
        }
        if (n98 != 0)
        {
            x45 = p1->f32_0128;
            if (fin(p1->f32_0124) >= fin(x45))
                return;
            n8 = 1;
            goto L_13e9af4;
        }
        n8 = 2;
        goto L_13e9af4;
    }
    case 19:
    {
        tick(8);
        n100 = gamecore_sub_013E8418(fr);
        if (n100 != 0)
        {
            n8 = 10;
            goto L_13e9af4;
        }
        if (p1->i32_01d4 == 0)
            n101 = p1->i32_01d8;
        else
        {
            if (fin(p1->f32_01e8) < 0.0f)
            {
                n102 = 1;
                goto L_13e9534;
            }
            n101 = p1->i32_01d8;
        }
        if (n101 == 0)
            n102 = 0;
        else
            n102 = fin(p1->f32_01f8) < 0.0f ? 1 : 0;
L_13e9534:;
        if (n102 != 0)
        {
            n8 = 21;
            goto L_13e9af4;
        }
        tick(8);
        n103 = gamecore_sub_013E82C8(p1, fr);
        if (n103 != 0)
        {
            n8 = 16;
            goto L_13e9af4;
        }
        n104 = 2e+01f < fin(p1->f32_0134) ? 1 : 0;
        if (n104 != 0)
        {
            n8 = 19;
            goto L_13e9af4;
        }
        n105 = slot::isysGetThisSubThread(xd, nd, 0x13e9578u);
        p13 = slot::GetLayoutClass(n105, fr, xd, nd, 0x13e9580u);
        if (at<int32_t>(p13 + 292) == 0)
            n106 = 0;
        else
        {
            n107 = slot::GetCollisionDBAttributeAdr(p13 + 192, fr, xd, nd, 0x13e9598u);
            n106 = (at<uint64_t>(n107) & 0xf80000000ull) == 0x180000000ull ? 1 : 0;
        }
        if (n106 != 0)
        {
            n8 = 17;
            goto L_13e9af4;
        }
        x46 = fin(p1->f32_00f4);
        x47 = fin(p1->f32_0030);
        if (x46 >= x47)
            n108 = 0;
        else
        {
            x48 = fin(p1->f32_00f8);
            x49 = p1->f32_0034;
            if (x48 >= fin(x49))
                n108 = 0;
            else
                n108 = fin(-x49) < x48 ? 1 : 0;
        }
        if (n108 != 0)
        {
            n8 = 1;
            goto L_13e9af4;
        }
        if (x46 >= x47)
            n109 = 0;
        else
        {
            x50 = fin(p1->f32_00f8);
            x51 = p1->f32_0034;
            if (x50 >= fin(x51))
                n109 = 0;
            else
                n109 = fin(-x51) < x50 ? 1 : 0;
        }
        if (n109 != 0)
            n110 = 0;
        else
            n110 = 2e+01f < fin(p1->f32_0138) ? 1 : 0;
        if (n110 != 0)
        {
            n8 = 18;
            goto L_13e9af4;
        }
        if (!(fin(p1->f32_0124) < fin(p1->f32_0128)))
            return;
        n8 = 1;
        goto L_13e9af4;
    }
    case 20:
    {
        if (!(fin(p1->f32_0124) < fin(p1->f32_0128)))
            return;
        n8 = 22;
        goto L_13e9af4;
    }
    case 21:
    {
        if (!(fin(p1->f32_0124) < fin(p1->f32_0128)))
            return;
        n8 = 2;
        goto L_13e9af4;
    }
    case 22:
    {
        if (p1->i32_01cc == 0)
            return;
        n111 = slot::isysGetThisSubThread(xd, nd, 0x13e99acu);
        p14 = slot::GetCharacterClass(n111, xd, nd, 0x13e99b4u);
        n112 = at<int32_t>(p14 + 1872);
        if (n112 == at<int32_t>(linked<0x13e99b4u, 0x13e99bcu>()) || n112 == at<int32_t>(linked<0x13e99c8u, 0x13e99ccu>()) || n112 == at<int32_t>(linked<0x13e99d4u, 0x13e99d8u>()))
            n113 = 1;
        else
            n113 = (int32_t)((n112 ^ at<int32_t>(linked<0x13e99e0u, 0x13e99e4u>())) == 0);
        if (n113 != 0)
            return;
        n8 = 4;
        goto L_13e9af4;
    }
    case 23:
    {
        if (p1->i32_01cc == 0)
            return;
        n114 = slot::isysGetThisSubThread(xd, nd, 0x13e9a14u);
        p15 = slot::GetCharacterClass(n114, xd, nd, 0x13e9a1cu);
        n115 = at<int32_t>(p15 + 1872);
        if (n115 == at<int32_t>(linked<0x13e9a1cu, 0x13e9a24u>()) || n115 == at<int32_t>(linked<0x13e9a30u, 0x13e9a34u>()) || n115 == at<int32_t>(linked<0x13e9a3cu, 0x13e9a40u>()))
            n116 = 1;
        else
            n116 = (int32_t)((n115 ^ at<int32_t>(linked<0x13e9a48u, 0x13e9a4cu>())) == 0);
        if (n116 != 0)
            return;
        n8 = 4;
        goto L_13e9af4;
    }
    case 24:
    {
        n8 = 4;
        goto L_13e9af4;
    }
    case 25:
    {
        n8 = 4;
        goto L_13e9af4;
    }
    case 27:
    {
        tick(8);
        n117 = gamecore_sub_013E86F0(fr);
        if (n117 == 0)
            goto L_13e9af8;
        p1->i32_0194 = 29;
        goto L_13e9af8;
    }
    case 28:
    {
        n118 = slot::isysGetThisSubThread(xd, nd, 0x13e9a98u);
        p16 = slot::GetLayoutClass(n118, fr, xd, nd, 0x13e9aa4u);
        tick(8);
        GAMEUTIL_get_object_scale(fr + 16, n118, fr);
        n119 = fin(at<float>(at<int32_t>(p16 + 308) + 4)) - fin(p1->f32_01b0) < -(fin(at<float>(fr + 20)) * 0.099999994f) ? 1 : 0;
        if (n119 == 0)
            goto L_13e9af8;
        n8 = 30;
        goto L_13e9af4;
    }
    default: __builtin_unreachable();
    }
L_13e9af4:;
    p1->i32_0194 = n8;
L_13e9af8:;
}

// gamecore_sub_013E9B18 (0x13e9b18)
void gamecore_sub_013E9B18(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{}, p3{}, n6{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{};
    gptr<S9994> p2{};
    q128 q1{}, q2{};
    uint64_t w1{}, w2{};
    n1 = slot::isysGetThisSubThread(xd, nd, 0x13e9b30u);
    n2 = p1->i32_0194;
    n3 = p1->i32_0190;
    if (n3 != n2)
    {
        p1->i32_012c = 0;
        p1->f32_0200 = 1.0f;
        p1->i32_0128 = 0;
        if ((uint32_t)(n2 - 1) < 30u)
        {
            switch (n2 - 1)
            {
            case 0:
            {
                if (n3 == 18)
                    p1->i32_0138 = 0;
                slot::iosGetRandom(x1, nd, 0x13e9b8cu);
                p2 = p1->p_0040;
                p1->f32_0124 = fin(p2->f32_0004) + fin(p2->f32_0000) * fin(x1);
                goto L_13e9f7c;
            }
            case 1:
            {
                p1->p_0134 = 0;
                slot::iosGetRandom(x2, nd, 0x13e9bb0u);
                p1->f32_0124 = fin(x2) * 5.0f + 3.0f;
                goto L_13e9f7c;
            }
            case 2: case 4: case 5: case 6: case 7: case 8: case 10: case 11: case 12: case 14: case 23: case 24: case 26:
            {
                goto L_13e9f7c;
            }
            case 3:
            {
                tick(8);
                x3 = AI_GetInterRatioOutCut(p1->f32_0140, 3.0f, 1e+01f, 1.0f, 1.5f);
                p1->f32_0124 = fin(x3) * 5.0f;
                goto L_13e9f7c;
            }
            case 9:
            {
                p1->f32_0124 = 3e+01f;
                goto L_13e9f7c;
            }
            case 13:
            {
                x4 = 1.5f;
                x5 = p1->f32_01d0;
                goto L_13e9d44;
            }
            case 15:
            {
                tick(8);
                x6 = AI_GetInterRatioOutCut(p1->f32_0140, 3.0f, 1e+01f, 1.0f, 1.5f);
                n4 = p1->i32_0190;
                p1->f32_0124 = fin(x6) * 5.0f;
                if (n4 != 18)
                    goto L_13e9f7c;
                p1->i32_0138 = 0;
                goto L_13e9f7c;
            }
            case 16:
            {
                x4 = 5.0f;
                x5 = p1->f32_01d0;
                goto L_13e9d44;
            }
            case 17:
            {
                x4 = 5.0f;
                x5 = p1->f32_01d0;
                goto L_13e9d44;
            }
            case 18:
            {
                x4 = 5.0f;
                x5 = p1->f32_01d0;
                goto L_13e9d44;
            }
            case 19:
            {
                if (n3 == 18)
                    p1->i32_0138 = 0;
                x4 = 5.0f;
                x5 = p1->f32_01d0;
                goto L_13e9d44;
            }
            case 20:
            {
                if ((uint32_t)p1->p_0000 != 2)
                {
                    x7 = p1->f32_01d0;
                    p1->f32_0124 = fdiv(1.5f, fin(x7));
                }
                else
                    p1->f32_0124 = 5.0f;
                if (p1->i32_01d4 == 0)
                {
                    q1 = p1->q_01f0;
                    w1 = q1.lo;
                    w2 = q1.hi;
                }
                else
                {
                    q2 = p1->q_01e0;
                    w1 = q2.lo;
                    w2 = q2.hi;
                }
                at<q128>(fr) = q128{w1, w2};
                if (0.0f <= fin(at<float>(fr)))
                {
                    p1->i32_019c = 7;
                    goto L_13e9f7c;
                }
                p1->i32_019c = 6;
                goto L_13e9f7c;
            }
            case 21:
            {
                x4 = 1.0f;
                x5 = p1->f32_01d0;
                goto L_13e9d44;
            }
            case 22:
            {
                n5 = slot::isysGetThisSubThread(xd, nd, 0x13e9d70u);
                p3 = slot::GetCharacterClass(n5, xd, nd, 0x13e9d78u);
                n6 = at<int32_t>(p3 + 1872);
                if (n6 == at<int32_t>(linked<0x13e9d78u, 0x13e9d80u>()) || n6 == at<int32_t>(linked<0x13e9d8cu, 0x13e9d90u>()) || n6 == at<int32_t>(linked<0x13e9d98u, 0x13e9d9cu>()))
                    n7 = 1;
                else
                    n7 = (int32_t)((n6 ^ at<int32_t>(linked<0x13e9da4u, 0x13e9da8u>())) == 0);
                if (n7 == 0)
                {
                    p1->i32_01a0 = 49;
                    goto L_13e9f7c;
                }
                p4 = slot::GetScriptCharacterClass(n1, xd, nd, 0x13e9dc4u);
                p5 = at<int32_t>(p4 + 4608);
                if (p5 == 0)
                    return;
                p6 = at<int32_t>(p5 + 16);
                if (p6 == 0)
                    return;
                at<int32_t>(p6) = 1;
                return;
            }
            case 25:
            {
                n8 = slot::isysGetThisSubThread(xd, nd, 0x13e9df8u);
                p7 = slot::GetLayoutClass(n8, fr, xd, nd, 0x13e9e00u);
                tick(8);
                lib::memset(fr + 16, 0, 16);
                at<float>(fr + 20) = 1.0f;
                if (at<int32_t>(p7 + 292) == 0)
                    x8 = at<float>(fr + 20);
                else
                {
                    n9 = slot::GetCollisionDBPlane(p7 + 192, fr, xd, nd, 0x13e9e34u);
                    at<q128>(fr + 16) = at<q128>(n9);
                    x8 = at<float>(fr + 20);
                }
                n10 = fin(x8) <= 0.70710665f ? 1 : 0;
                if (n10 == 0)
                {
                    p1->i32_01a0 = 53;
                    goto L_13e9f7c;
                }
                p1->i32_01a0 = 48;
                goto L_13e9f7c;
            }
            case 27:
            {
                slot::isysGetThisSubThread(xd, nd, 0x13e9e88u);
                p1->i32_01c8 = 1;
                p1->i32_01ac = 1;
                n11 = slot::isysGetThisSubThread(xd, nd, 0x13e9e98u);
                p8 = slot::GetLayoutClass(n11, fr, xd, nd, 0x13e9ea0u);
                tick(8);
                lib::memset(fr + 16, 0, 16);
                at<float>(fr + 20) = 1.0f;
                if (at<int32_t>(p8 + 292) == 0)
                    x9 = at<float>(fr + 20);
                else
                {
                    n12 = slot::GetCollisionDBPlane(p8 + 192, fr, xd, nd, 0x13e9ed4u);
                    at<q128>(fr + 16) = at<q128>(n12);
                    x9 = at<float>(fr + 20);
                }
                n13 = fin(x9) <= 0.70710665f ? 1 : 0;
                if (n13 != 0)
                    return;
                p1->i32_01a0 = 50;
                return;
            }
            case 28:
            {
                n14 = slot::isysGetThisSubThread(xd, nd, 0x13e9f18u);
                p9 = slot::GetLayoutClass(n14, fr, xd, nd, 0x13e9f24u);
                p1->f32_01b0 = fin(at<float>(at<int32_t>(p9 + 308) + 4)) + 0.03f;
                tick(8);
                p10 = getSObjNode(n14);
                if (p10 == 0)
                    return;
                tick(8);
                gexsFlagSet(at<int16_t>(p10 + 80), at<int32_t>(p10 + 12), 0);
                return;
            }
            case 29:
            {
                n15 = slot::isysGetThisSubThread(xd, nd, 0x13e9f70u);
                slot::SetLayoutObjAccessSwitch(n15, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13e9f7cu);
                goto L_13e9f7c;
            }
            default: __builtin_unreachable();
            }
L_13e9d44:;
            p1->f32_0124 = fdiv(x4, fin(x5));
        }
    }
L_13e9f7c:;
}

// gamecore_sub_013E9F90 (0x13e9f90)
void gamecore_sub_013E9F90(gptr<S1105> p1, gptr<S8281> p2, int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float xd{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x27{}, x28{}, x26{}, x29{}, x30{}, x31{};
    int32_t n2{}, n3{};
    n2 = slot::isysGetThisSubThread(xd, nd, 0x13e9fc0u);
    x2 = fin(p2->f32_0000);
    x3 = fin(p2->f32_0004);
    x4 = fin(p2->f32_0008);
    x5 = fin(p2->f32_000c);
    x6 = 0.0f + 1.0f;
    x7 = 0.0f + 1.0f;
    x8 = 0.0f + 1.0f;
    x9 = fin(p1->f32_018c);
    x10 = fin(p1->f32_0184) * x8;
    x11 = fin(p1->f32_0188) * x6;
    x12 = fin(p1->f32_0180) * x7;
    x13 = x10 + 0.0f * 0.0f;
    x14 = x11 + 0.0f * 0.0f;
    x15 = x12 + 0.0f * 0.0f;
    x16 = x10 + x13 * x6;
    x17 = x11 + x14 * x7;
    x18 = x12 + x15 * x8;
    x19 = x13 * x16;
    x20 = x14 * x17;
    x21 = x15 * x18;
    x22 = x14 * x18;
    x23 = x15 * x16;
    x24 = x13 * x17;
    at<float>(fr) = (x6 - (x20 * x8 + x19 * x6)) * x2 + ((x23 + x17 * x9) * x8 + 0.0f * 0.0f) * x3 + (x22 - x16 * x9) * x4 + 0.0f * x5;
    at<float>(fr + 4) = (x23 - x17 * x9) * x2 + (x7 - (x21 * x6 + x20 * x7)) * x3 + ((x24 + x18 * x9) * x6 + 0.0f * 0.0f) * x4 + 0.0f * x5;
    at<float>(fr + 8) = ((x22 + x16 * x9) * x7 + 0.0f * 0.0f) * x2 + (x24 - x18 * x9) * x3 + (x8 - (x19 * x7 + x21 * x8)) * x4 + 0.0f * x5;
    at<float>(fr + 12) = 0.0f * x2 + 0.0f * x3 + 0.0f * x4 + 1.0f * x5;
    x25 = fin(at<float>(fr));
    if (n1 != 12)
    {
        if (x25 < 0.0f)
        {
            x27 = p1->f32_01a4;
            p1->i32_019c = 6;
            x28 = fin(-x1) * fin(x27);
            goto L_13ea0ac;
        }
        x26 = p1->f32_01a4;
    }
    else
    {
        if (0.0f < x25)
        {
            x29 = p1->f32_01a4;
            p1->i32_019c = 6;
            x28 = fin(-x1) * fin(x29);
            goto L_13ea0ac;
        }
        x26 = p1->f32_01a4;
    }
    p1->i32_019c = 7;
    x28 = fin(x1) * fin(x26);
L_13ea0ac:;
    p1->f32_0204 = x28;
    x30 = fin(p1->f32_0204);
    if (x30 >= 0.0f)
    {
        if (x30 >= 0.5f)
            goto L_13ea148;
    }
    else if (-0.5f >= x30)
        goto L_13ea148;
    if (x30 >= 0.0f)
    {
        slot::CharaCtrlSetScriptCtrlStatus(n2, at<int32_t>(at<int32_t>(linked<0x13ea100u, 0x13ea124u>()) + 4), fr, xd, nd, 0x13ea130u);
        x31 = p1->f32_0204;
    }
    else
    {
        slot::CharaCtrlSetScriptCtrlStatus(n2, at<int32_t>(at<int32_t>(linked<0x13ea104u, 0x13ea10cu>()) + 4), fr, xd, nd, 0x13ea118u);
        x31 = p1->f32_0204;
    }
    slot::SCRCharaTurnDirectInput(n2, x31, fr, xd, nd, 0x13ea13cu);
    return;
L_13ea148:;
    n3 = x30 >= 0.0f ? 45 : 44;
    p1->i32_01a0 = n3;
}

// gamecore_sub_013EA8C0 (0x13ea8c0)
void gamecore_sub_013EA8C0(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{};
    gptr<S9994> p2{};
    n1 = slot::isysGetThisSubThread(xd, nd, 0x13ea8e0u);
    x1 = p1->f32_00f4;
    x2 = p1->f32_0030;
    p1->i32_01a0 = 41;
    if (fin(x1) < fin(x2))
    {
        x3 = fin(p1->f32_00f8);
        x4 = p1->f32_0034;
        if (x3 >= fin(x4))
        {
            n2 = 0;
            goto L_13ea924;
        }
        if (fin(-x4) < x3)
        {
            n2 = 1;
            goto L_13ea924;
        }
    }
    n2 = 0;
L_13ea924:;
    if (n2 != 0 || fin(p1->f32_00fc) >= 0.0f)
    {
        slot::iosGetRandom(x5, nd, 0x13ea9e8u);
        slot::iosGetRandom(x6, nd, 0x13ea9f8u);
        x7 = fin(x6);
        if (!(fin(p1->f32_012c) < fin(p1->f32_0130)))
            n3 = p1->i32_019c;
        else
        {
            if (x7 < 0.19999999f)
                n4 = 6;
            else
                n4 = x7 >= 0.39999998f ? 5 : 7;
            p1->i32_019c = n4;
            p1->f32_012c = fin(x5) * 0.5f;
            p1->i32_0130 = 0;
            n3 = p1->i32_019c;
        }
        if (n3 == 6)
        {
            p1->f32_0204 = fin(p1->f32_01a4) * -0.25f;
            slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x13eaae4u, 0x13eaafcu>()) + 4), fr, xd, nd, 0x13eab08u);
            slot::SCRCharaTurnDirectInput(n1, -p1->f32_0204, fr, xd, nd, 0x13eab18u);
        }
        else
        {
            if (n3 >= 7)
            {
                if (n3 == 7)
                {
                    x8 = p1->f32_01a4;
                    p1->f32_0204 = fin(x8) * 0.25f;
                    slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x13eaa98u, 0x13eaab0u>()) + 4), fr, xd, nd, 0x13eaabcu);
                    slot::SCRCharaTurnDirectInput(n1, p1->f32_0204, fr + 48, xd, nd, 0x0u);
                    return;
                }
                goto L_13eab1c;
            }
            if (n3 != 5)
                return;
            p1->i32_0204 = 0;
        }
    }
    else
    {
        p2 = p1->p_0040;
        slot::iosGetRandom(x9, nd, 0x13ea948u);
        x10 = fin(p2->f32_0008);
        slot::iosGetRandom(x11, nd, 0x13ea954u);
        x12 = fin(x11);
        if (!(fin(p1->f32_012c) < fin(p1->f32_0130)))
            n5 = p1->i32_019c;
        else
        {
            if (x12 >= x10)
                n6 = x12 >= x10 + x10 ? 5 : 7;
            else
                n6 = 6;
            p1->i32_019c = n6;
            p1->f32_012c = x9;
            p1->i32_0130 = 0;
            n5 = p1->i32_019c;
        }
        if ((uint32_t)(n5 - 6) < 2u)
        {
            gamecore_sub_013E9F90(p1, (uint32_t)p1 + 208, 12, 0.25f, fr + 48);
            return;
        }
    }
L_13eab1c:;
}

// gamecore_sub_013EAC58 (0x13eac58)
void gamecore_sub_013EAC58(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13eac74u);
    float x1{};
    slot::iosGetRandom(x1, nd, 0x13eac7cu);
    float x2{};
    slot::iosGetRandom(x2, nd, 0x13eac8cu);
    const float x3 = fin(x2);
    int32_t n2{};
    if (!(fin(p1->f32_012c) < fin(p1->f32_0130)))
        n2 = p1->i32_019c;
    else
    {
        int32_t n3{};
        if (x3 < 0.19999999f)
            n3 = 6;
        else
            n3 = x3 >= 0.39999998f ? 5 : 7;
        p1->i32_019c = n3;
        p1->f32_012c = fin(x1) + 1.0f;
        p1->i32_0130 = 0;
        n2 = p1->i32_019c;
    }
    p1->i32_01a0 = 41;
    if (n2 == 6)
    {
        p1->f32_0204 = fin(p1->f32_01a4) * -0.25f;
        slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x13ead74u, 0x13ead8cu>()) + 4), fr, xd, nd, 0x13ead98u);
        slot::SCRCharaTurnDirectInput(n1, p1->f32_0204, fr, xd, nd, 0x13eada4u);
    }
    else
    {
        if (n2 >= 7)
        {
            if (n2 == 7)
            {
                const float x4 = p1->f32_01a4;
                p1->f32_0204 = fin(x4) * 0.25f;
                slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x13ead28u, 0x13ead40u>()) + 4), fr, xd, nd, 0x13ead4cu);
                slot::SCRCharaTurnDirectInput(n1, p1->f32_0204, fr + 32, xd, nd, 0x0u);
                return;
            }
            return;
        }
        if (n2 != 5)
            return;
        p1->i32_0204 = 0;
    }
}

// gamecore_sub_013EADC0 (0x13eadc0)
void gamecore_sub_013EADC0(uint32_t p1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t nd{}, p2{}, p3{}, p4{}, p5{}, p6{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{};
    q128 q1{};
    n1 = slot::isysGetThisSubThread(xd, nd, 0x13eaddcu);
    p2 = slot::GetCharacterClass(n1, xd, nd, 0x13eade8u);
    n2 = at<int32_t>(p1);
    at<int32_t>(p1 + 468) = 0;
    if (n2 == 7)
    {
        n3 = at<int32_t>(p2 + 4080);
        at<int32_t>(p1 + 468) = n3;
        if (n3 != 0)
        {
            p3 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13eae14u);
            n4 = at<int32_t>(p2 + 4088);
            at<q128>(fr) = at<q128>(p2 + 4096);
            p4 = at<int32_t>(p3 + 308);
            x1 = at<float>(fr + 4);
            x2 = at<float>(fr + 8);
            x3 = at<float>(fr + 12);
            x4 = at<float>(p4 + 4);
            x5 = at<float>(p4 + 8);
            at<float>(fr + 16) = fin(at<float>(fr)) - fin(at<float>(p4));
            at<float>(fr + 20) = fin(x1) - fin(x4);
            at<float>(fr + 24) = fin(x2) - fin(x5);
            at<float>(fr + 28) = x3;
            p5 = at<int32_t>(p3 + 316);
            x6 = at<float>(p5 + 4);
            x7 = at<float>(p5 + 8);
            x8 = at<float>(p5 + 12);
            x9 = 0.0f - 1.0f;
            at<float>(fr + 32) = fin(at<float>(p5)) * x9;
            at<float>(fr + 36) = fin(x6) * x9;
            at<float>(fr + 40) = fin(x7) * x9;
            at<float>(fr + 44) = x8;
            x10 = fin(at<float>(fr + 16));
            x11 = fin(at<float>(fr + 20));
            x12 = fin(at<float>(fr + 24));
            x13 = fin(at<float>(fr + 28));
            x14 = 0.0f + 1.0f;
            x15 = 0.0f + 1.0f;
            x16 = 0.0f + 1.0f;
            x17 = fin(at<float>(fr + 44));
            x18 = fin(at<float>(fr + 36)) * x16;
            x19 = fin(at<float>(fr + 40)) * x14;
            x20 = fin(at<float>(fr + 32)) * x15;
            x21 = x18 + 0.0f * 0.0f;
            x22 = x19 + 0.0f * 0.0f;
            x23 = x20 + 0.0f * 0.0f;
            x24 = x18 + x21 * x14;
            x25 = x19 + x22 * x15;
            x26 = x20 + x23 * x16;
            x27 = x21 * x24;
            x28 = x22 * x25;
            x29 = x23 * x26;
            x30 = x22 * x26;
            x31 = x23 * x24;
            x32 = x21 * x25;
            at<float>(fr + 16) = (x14 - (x28 * x16 + x27 * x14)) * x10 + ((x31 + x25 * x17) * x16 + 0.0f * 0.0f) * x11 + (x30 - x24 * x17) * x12 + 0.0f * x13;
            at<float>(fr + 20) = (x31 - x25 * x17) * x10 + (x15 - (x29 * x14 + x28 * x15)) * x11 + ((x32 + x26 * x17) * x14 + 0.0f * 0.0f) * x12 + 0.0f * x13;
            at<float>(fr + 24) = ((x30 + x24 * x17) * x15 + 0.0f * 0.0f) * x10 + (x32 - x26 * x17) * x11 + (x16 - (x27 * x15 + x29 * x16)) * x12 + 0.0f * x13;
            at<float>(fr + 28) = 0.0f * x10 + 0.0f * x11 + 0.0f * x12 + 1.0f * x13;
            n5 = at<int32_t>(p1 + 68);
            at<q128>(p1 + 480) = at<q128>(fr + 16);
            if (n4 != n5)
                goto L_13eaf3c;
            at<int32_t>(p1 + 468) = 0;
            goto L_13eaf3c;
        }
    }
    if (n2 != 2)
        return;
    p6 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13eaef0u);
    if (at<int32_t>(p6 + 292) != 0)
    {
        n6 = slot::GetCollisionDBAttributeAdr(p6 + 192, fr, xd, nd, 0x13eaf04u);
        if ((at<uint64_t>(n6) & 0xf80000000ull) != 0x380000000ull)
            return;
        q1 = g::q_001e1010;
        at<int32_t>(p1 + 468) = 1;
        at<q128>(p1 + 480) = q1;
    }
L_13eaf3c:;
}

// gamecore_sub_013EB9F8 (0x13eb9f8)
void gamecore_sub_013EB9F8(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetLayoutClass(p1->p_0044, fr, xd, nd, 0x13eba18u);
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13eba20u);
    const uint32_t p3 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13eba28u);
    const int32_t n2 = slot::isysGetThisSubThread(xd, nd, 0x13eba30u);
    const uint32_t p4 = slot::GetLayoutClass(n2, fr, xd, nd, 0x13eba38u);
    int32_t n3{};
    if (at<int32_t>(p4 + 292) == 0)
        n3 = 0;
    else
    {
        const int32_t n4 = slot::GetCollisionDBAttributeAdr(p4 + 192, fr, xd, nd, 0x13eba50u);
        n3 = (at<uint64_t>(n4) & 0xf80000000ull) == 0x180000000ull ? 1 : 0;
    }
    if (n3 == 0)
    {
        p1->p_0134 = 0;
        p1->q_0110 = at<q128>(at<int32_t>(p3 + 308));
    }
    else
        p1->f32_0134 = fin(p1->f32_0134) + fin(g::f32_014657e0);
    const float x1 = fin(p1->f32_00f4);
    const float x2 = fin(p1->f32_0030);
    int32_t n5{};
    if (x1 >= x2)
        n5 = 0;
    else
    {
        const float x3 = fin(p1->f32_00f8);
        const float x4 = p1->f32_0034;
        if (x3 >= fin(x4))
            n5 = 0;
        else
            n5 = fin(-x4) < x3 ? 1 : 0;
    }
    if (n5 != 0)
        p1->i32_0138 = 0;
    else if (at<int32_t>(p3 + 292) == 0)
        p1->i32_0138 = 0;
    else
        p1->f32_0138 = fin(p1->f32_0138) + fin(g::f32_014657e0);
    const float x5 = p1->f32_0128;
    const float x6 = p1->f32_0140;
    const int32_t n6 = p1->i32_0194;
    const int32_t n7 = p1->i32_01cc;
    const int32_t n8 = p1->i32_019c;
    p1->f32_0130 = fin(p1->f32_0130) + fin(g::f32_014657e0);
    const float x7 = p1->f32_0090;
    const float x8 = g::f32_014657e0;
    p1->i32_0190 = n6;
    p1->i32_0198 = n8;
    p1->f32_0144 = x6;
    p1->f32_013c = x7;
    p1->i32_0208 = n7;
    p1->f32_0128 = fin(x5) + fin(x8);
    p1->q_0150 = at<q128>(at<int32_t>(p2 + 308));
    int32_t n9{};
    if (x1 < x2)
    {
        const float x9 = fin(p1->f32_00f8);
        const float x10 = p1->f32_0034;
        if (x9 >= fin(x10))
        {
            n9 = 0;
            p1->i32_0120 = n9;
            return;
        }
        if (fin(-x10) < x9)
        {
            n9 = 1;
            p1->i32_0120 = n9;
            return;
        }
    }
    n9 = 0;
    p1->i32_0120 = n9;
}

// gamecore_sub_013EBE10 (0x13ebe10)
void gamecore_sub_013EBE10(uint32_t p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13ebe2cu);
    const uint32_t p2 = slot::GetCharacterClass(n1, xd, nd, 0x13ebe38u);
    const uint32_t p3 = slot::GetScriptClass(n1, fr, xd, nd, 0x13ebe44u);
    const uint32_t p4 = at<int32_t>(p3 + 72);
    const int32_t n2 = at<int32_t>(p4) & 0x3ffffu;
    const uint32_t p5 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 - n2));
    uint32_t p6{};
    if (p5 == 0)
        p6 = 0;
    else
        p6 = p5 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 16));
    const float x1 = at<float>(at<int32_t>(p2 + 4416) + 68);
    at<float>(p1 + 424) = 1.0f;
    at<float>(p1 + 464) = x1;
    if (p6 == 0)
        return;
    const uint32_t n3 = at<int32_t>(p6);
    const int32_t n4 = n3 & 0x3ffffu;
    const uint32_t p7 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p6 - n4));
    uint32_t p8{};
    if (p7 != 0 && p7 != g::i32_001e0ed4)
        p8 = at<int32_t>(p7 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p7 + 8) + 12);
    else
        p8 = 0;
    at<float>(p1 + 24) = at<float>(p6 + 4);
    if (p8 == 0)
        return;
    at<int32_t>(p1 + 524) = p8;
    at<float>(p1 + 424) = at<float>(p8);
    AI_SetSurprisedArea(p1 + 436, at<float>(p8 + 12));
}

// gamecore_sub_013EC6C0 (0x13ec6c0)
void gamecore_sub_013EC6C0(uint32_t p1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13ec6e4u);
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13ec6f4u);
    AI_InitAnimalOptimize(p1 + 20);
    at<int32_t>(p1 + 76) = 0;
    at<int32_t>(p1 + 412) = 5;
    at<int32_t>(p1 + 408) = 5;
    at<int32_t>(p1 + 400) = 0;
    at<int32_t>(p1 + 404) = 1;
    at<int32_t>(p1 + 304) = 0;
    at<int32_t>(p1 + 316) = 0;
    at<float>(p1 + 420) = 1.0f;
    at<int32_t>(p1 + 292) = 0;
    at<int32_t>(p1 + 296) = 0;
    at<int32_t>(p1 + 308) = 0;
    at<int32_t>(p1 + 312) = 0;
    at<int32_t>(p1 + 288) = 1;
    at<int32_t>(p1 + 428) = 0;
    AI_InitSurpriseArrow(p1 + 436);
    at<int32_t>(p1 + 444) = 1;
    at<int32_t>(p1 + 468) = 0;
    const float x1 = g::f32_0146b4b4;
    at<int32_t>(p1 + 472) = 0;
    at<float>(p1 + 476) = x1;
    at<float>(p1 + 480) = 0.0f;
    at<float>(p1 + 484) = 0.0f;
    at<float>(p1 + 488) = 0.0f;
    at<float>(p1 + 492) = 1.0f;
    at<float>(p1 + 496) = 0.0f;
    at<float>(p1 + 500) = 0.0f;
    at<float>(p1 + 504) = 0.0f;
    at<float>(p1 + 508) = 1.0f;
    const int32_t n2 = at<int32_t>(p1 + 68);
    at<q128>(p1 + 272) = at<q128>(at<int32_t>(p2 + 308));
    const uint32_t p3 = slot::GetLayoutClass(n2, fr, xd, nd, 0x13ec784u);
    q128 q1 = at<q128>(at<int32_t>(p3 + 308));
    at<float>(p1 + 512) = 1.0f;
    at<q128>(p1 + 336) = q1;
    at<int32_t>(p1 + 320) = 0;
    at<int32_t>(p1 + 328) = 0;
    at<int32_t>(p1 + 516) = 0;
    at<int32_t>(p1 + 520) = 0;
    at<int32_t>(p1 + 524) = 0;
    AI_InitGexCommonWork(p1 + 448);
    AI_SetAnimalWorkParam(p1, p1 + 448);
    gamecore_sub_013EBE10(p1, fr);
    const int32_t n3 = slot::isysGetThisSubThread(xd, nd, 0x13ec7ccu);
    const uint32_t p4 = getSObjNode(n3);
    if (p4 == 0)
    {
        at<float>(p1 + 52) = 1e+02f;
        at<float>(p1 + 48) = 15.0f;
        const uint32_t p5 = slot::GetLayoutClass(n3, fr, xd, nd, 0x13ec864u);
        at<q128>(p1 + 32) = at<q128>(at<int32_t>(p5 + 308));
        return;
    }
    const uint32_t n4 = at<int32_t>(linked<0x13ec7e4u, 0x13ec7e8u>());
    float x2{};
    if (n4 == 0)
        x2 = at<float>(p4 + 64);
    else
    {
        at<int32_t>(p1 + 444) = at<int32_t>(at<int16_t>(p4 + 52) * 52 + n4 + 44);
        x2 = at<float>(p4 + 64);
    }
    at<float>(p1 + 52) = x2;
    at<float>(p1 + 48) = at<float>(p4 + 48);
    at<q128>(p1 + 32) = at<q128>(p4 + 32);
    at<int32_t>(p1 + 8) = at<int16_t>(p4 + 82);
    at<int32_t>(p1 + 4) = at<int16_t>(p4 + 80);
}

// GexCutTail (0x13eca60)
int32_t GexCutTail(int32_t n1)
{
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetScriptCharacterClass(n1, xd, nd, 0x13eca70u);
    const uint32_t p2 = at<int32_t>(p1 + 4608);
    if (p2 == 0)
        return p2;
    const uint32_t p3 = at<int32_t>(p2 + 16);
    if (p3 == 0)
        return 1;
    at<int32_t>(p3) = 1;
    return 1;
}

// GexInitFunc (0x13ecbc0)
int32_t GexInitFunc(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 64;
    tick(8);
    lib::memset(fr, 0, 16);
    at<float>(fr + 4) = -1.0f;
    uint32_t nd{};
    float x1{};
    const int32_t n6 = slot::GexInitCommonFunc(n1, n2, n3, n4, n5, fr, fr, x1, nd, 0x13ecc28u);
    r_f0 = x1;
    return n6;
}

// GexCeilInitFunc (0x13ecc48)
int32_t GexCeilInitFunc(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 64;
    tick(8);
    lib::memset(fr, 0, 16);
    at<float>(fr + 4) = 1.0f;
    uint32_t nd{};
    float x1{};
    const int32_t n6 = slot::GexInitCommonFunc(n1, n2, n3, n4, n5, fr, fr, x1, nd, 0x13eccb0u);
    r_f0 = x1;
    return n6;
}

// GexWallInitFunc (0x13eccd0)
int32_t GexWallInitFunc(int32_t n1, int32_t n2, int32_t n3, gptr<S1665> p1, int32_t n4, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 96;
    float x1{};
    uint32_t nd{};
    slot::iosGetTableSin((int16_t)toint(fdiv((float)p1->i16_001c * 0.017453292f * 32768.0f, 3.1415925f)), x1, nd, 0x13ecd60u);
    const int32_t n5 = p1->i16_001c;
    at<float>(fr) = x1;
    at<int32_t>(fr + 4) = 0;
    float x2{};
    slot::iosGetTableCos((int16_t)toint(fdiv((float)n5 * 0.017453292f * 32768.0f, 3.1415925f)), x2, nd, 0x13ecd9cu);
    at<float>(fr + 8) = x2;
    at<int32_t>(fr + 12) = 0;
    float x3{};
    const int32_t n6 = slot::GetInitWallFunc(n1, n2, n3, p1, n4, fr, slot::freg(12), fr, x3, nd, 0x13ecdc0u);
    r_f0 = x3;
    return n6;
}

// lizard_chest (0x13ee470)
int32_t lizard_chest(int32_t n1, uint32_t sp, float &r_f0)
{
    uint32_t nd{};
    float x1{};
    const int32_t n2 = slot::gamecore_sub_013ED4C8(n1, 0.7f, sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n2;
}

// lizard_tail (0x13ee498)
int32_t lizard_tail(int32_t n1, uint32_t sp, float &r_f0)
{
    uint32_t nd{};
    float x1{};
    const int32_t n2 = slot::gamecore_sub_013ED4C8(n1, 0.5f, sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n2;
}

// gamecore_sub_013EE6D8 (0x13ee6d8)
void gamecore_sub_013EE6D8(gptr<S8291> p1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13ee6f4u);
    const int32_t n2 = p1->i32_0028;
    if (p1->i32_0024 != n2)
    {
        if (n2 == 2)
        {
            const int32_t n3 = p1->p_0020;
            const int32_t n4 = slot::isysGetThisSubThread(xd, nd, 0x13ee728u);
            if (n3 != 0)
            {
                const uint32_t p2 = slot::GetScriptCharacterClass(n3, xd, nd, 0x13ee738u);
                const uint32_t p3 = at<int32_t>(p2 + 4608);
                if (p3 != 0)
                {
                    const uint32_t p4 = at<int32_t>(p3 + 16);
                    if (p4 != 0)
                        at<int32_t>(p4 + 12) = 1;
                }
                slot::ForceUnparentLayoutObj(n4, fr, xd, nd, 0x13ee75cu);
                const int32_t n5 = slot::GetCharacterClass(n4, xd, nd, 0x13ee764u);
                tick(8);
                ResetCharacterClassSyncMode(n5);
            }
            const int32_t n6 = slot::isysGetThisSubThread(xd, nd, 0x13ee774u);
            const uint32_t p5 = slot::GetLayoutClass(n6, fr, xd, nd, 0x13ee780u);
            const uint32_t p6 = at<int32_t>(p5 + 316);
            const float x1 = fin(g::f32_001e0fb0);
            const float x2 = fin(g::f32_001e0fb4);
            const float x3 = fin(g::f32_001e0fb8);
            const float x4 = fin(g::f32_001e0fbc);
            const float x5 = 0.0f + 1.0f;
            const float x6 = 0.0f + 1.0f;
            const float x7 = 0.0f + 1.0f;
            const float x8 = fin(at<float>(p6 + 12));
            const float x9 = fin(at<float>(p6 + 4)) * x7;
            const float x10 = fin(at<float>(p6 + 8)) * x5;
            const float x11 = fin(at<float>(p6)) * x6;
            const float x12 = x9 + 0.0f * 0.0f;
            const float x13 = x10 + 0.0f * 0.0f;
            const float x14 = x11 + 0.0f * 0.0f;
            const float x15 = x9 + x12 * x5;
            const float x16 = x10 + x13 * x6;
            const float x17 = x11 + x14 * x7;
            const float x18 = x12 * x15;
            const float x19 = x13 * x16;
            const float x20 = x14 * x17;
            const float x21 = x13 * x17;
            const float x22 = x14 * x15;
            const float x23 = x12 * x16;
            at<float>(fr + 16) = (x5 - (x19 * x7 + x18 * x5)) * x1 + ((x22 + x16 * x8) * x7 + 0.0f * 0.0f) * x2 + (x21 - x15 * x8) * x3 + 0.0f * x4;
            at<float>(fr + 20) = (x22 - x16 * x8) * x1 + (x6 - (x20 * x5 + x19 * x6)) * x2 + ((x23 + x17 * x8) * x5 + 0.0f * 0.0f) * x3 + 0.0f * x4;
            at<float>(fr + 24) = ((x21 + x15 * x8) * x6 + 0.0f * 0.0f) * x1 + (x23 - x17 * x8) * x2 + (x7 - (x18 * x6 + x20 * x7)) * x3 + 0.0f * x4;
            at<float>(fr + 28) = 0.0f * x1 + 0.0f * x2 + 0.0f * x3 + 1.0f * x4;
            if (!(0.0f <= fin(at<float>(fr + 20))))
                slot::CharaCtrlSetScriptCtrlStatus(n6, at<int32_t>(at<int32_t>(linked<0x13ee818u, 0x13ee83cu>()) + 4), fr, xd, nd, 0x13ee848u);
            else
                slot::CharaCtrlSetScriptCtrlStatus(n6, at<int32_t>(at<int32_t>(linked<0x13ee81cu, 0x13ee824u>()) + 4), fr, xd, nd, 0x13ee830u);
            tick(8);
            SetCharacterObjCollisionProcFlag(n1, 1, fr);
            return;
        }
        if (n2 != 3)
            return;
        const int32_t n7 = p1->i32_002c;
        if (n7 != 0)
        {
            const uint32_t p7 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13ee870u);
            at<q128>(at<int32_t>(p7 + 308)) = p1->q_0030;
        }
        const int32_t n8 = slot::isysGetThisSubThread(xd, nd, 0x13ee884u);
        slot::CharaCtrlSetScriptCtrlStatus(n8, at<int32_t>(at<int32_t>(linked<0x13ee884u, 0x13ee888u>()) + 4), fr, xd, nd, 0x13ee898u);
    }
}

// gamecore_sub_013EE8B0 (0x13ee8b0)
void gamecore_sub_013EE8B0(gptr<S8291> p1, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    uint32_t nd{}, p2{}, p3{}, n8{}, p4{}, p5{}, n11{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{};
    float xd{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n9{}, n10{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{};
    n1 = slot::isysGetThisSubThread(xd, nd, 0x13ee8f0u);
    at<int32_t>(fr) = (uint32_t)p1 + 48;
    at<int32_t>(fr + 8) = (uint32_t)p1 + 20;
    at<int32_t>(fr + 4) = (uint32_t)p1 + 64;
    for (;;)
    {
        tick(32);
        n2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13ee918u);
        n3 = slot::GetGeometryPointerObject(n2 + 192, xd, nd, 0x13ee920u);
        p1->p_0020 = n3;
        n4 = slot::isysGetThisSubThread(xd, nd, 0x13ee928u);
        slot::CharaCtrlResetAllScriptCtrlStatus(n4, fr, xd, nd, 0x13ee930u);
        n5 = p1->i32_0024;
        if (n5 == 1)
        {
            n6 = p1->p_0020;
            if (n6 == 0)
                n7 = 1;
            else
            {
                p2 = slot::GetScriptCharacterClass(n6, xd, nd, 0x13ee96cu);
                p3 = at<int32_t>(p2 + 4608);
                if (p3 == 0)
                    n8 = 0;
                else
                {
                    p4 = at<int32_t>(p3 + 16);
                    if (p4 == 0)
                    {
                        n7 = 0;
                        goto L_13ee998;
                    }
                    n8 = at<int32_t>(p4) != 0 ? 1 : 0;
                }
                n7 = (int32_t)(n8 != 0);
            }
L_13ee998:;
            if (n7 != 0)
                p1->i32_0028 = 2;
        }
        else if (n5 >= 2 && n5 == 2)
        {
            n9 = slot::isysGetThisSubThread(xd, nd, 0x13ee9b0u);
            p5 = slot::GetCharacterClass(n9, xd, nd, 0x13ee9b8u);
            if (at<int32_t>(p5 + 1872) == at<int32_t>(linked<0x13ee9b8u, 0x13ee9bcu>()))
                n10 = 1;
            else
            {
                n11 = slot::gamecore_sub_013EE4C0(p1, at<int32_t>(fr), at<int32_t>(fr + 4), fr, xd, nd, 0x13ee9dcu);
                p1->i32_002c = n11;
                n10 = (int32_t)(n11 != 0);
            }
            if (n10 != 0)
                p1->i32_0028 = 3;
        }
        tick(8);
        gamecore_sub_013EE6D8(p1, fr);
        n12 = slot::isysGetThisSubThread(xd, nd, 0x13ee9fcu);
        p6 = slot::GetLayoutClass(n12, fr, xd, nd, 0x13eea04u);
        n13 = p1->i32_0028;
        if (n13 == 2)
            n14 = at<int32_t>(p6 + 308);
        else
        {
            if (n13 >= 3)
            {
                n15 = at<int32_t>(fr + 8);
                if (n13 == 3)
                {
                    if (p1->i32_002c == 0)
                        n16 = at<int32_t>(p6 + 316);
                    else
                    {
                        at<q128>(at<int32_t>(p6 + 308)) = p1->q_0030;
                        n16 = at<int32_t>(p6 + 316);
                    }
                    at<q128>(n16) = p1->q_0060;
                    goto L_13eeaf4;
                }
                goto L_13eeaf8;
            }
            n15 = at<int32_t>(fr + 8);
            if (n13 != 1)
                goto L_13eeaf8;
            n17 = p1->p_0020;
            n18 = slot::isysGetThisSubThread(xd, nd, 0x13eea48u);
            tick(8);
            n19 = AI_CheckDamage_Bow(n18, fr);
            if (n19 == 0)
            {
                tick(8);
                n20 = z2c::AI_CheckDamage_SoundBow(n19, 0, n18);
                if (n20 == 0)
                {
                    n21 = at<int32_t>(p6 + 316);
                    goto L_13eea9c;
                }
            }
            if (n17 == 0)
                n21 = at<int32_t>(p6 + 316);
            else
            {
                p7 = slot::GetScriptCharacterClass(n17, xd, nd, 0x13eea80u);
                p8 = at<int32_t>(p7 + 4608);
                if (p8 == 0)
                    n21 = at<int32_t>(p6 + 316);
                else
                {
                    p9 = at<int32_t>(p8 + 16);
                    if (p9 != 0)
                        at<int32_t>(p9 + 4) = n13;
                    n21 = at<int32_t>(p6 + 316);
                }
            }
L_13eea9c:;
            n22 = p1->p_0020;
            p1->q_0060 = at<q128>(n21);
            p1->q_0070 = at<q128>(at<int32_t>(p6 + 316));
            p10 = slot::GetLayoutClass(n22, fr, xd, nd, 0x13eeab8u);
            n14 = at<int32_t>(p10 + 308);
        }
        p1->q_0050 = at<q128>(n14);
L_13eeaf4:;
        n15 = at<int32_t>(fr + 8);
L_13eeaf8:;
        slot::AI_OptFloatFrameSample(n1, n15, fr, xd, nd, 0x13eeb00u);
        p1->i32_0024 = p1->i32_0028;
        n23 = slot::isysGetThisSubThread(xd, nd, 0x13eeb0cu);
        p11 = slot::GetLayoutClass(n23, fr, xd, nd, 0x13eeb18u);
        if (fin(at<float>(at<int32_t>(p11 + 308) + 4)) < -1e+03f)
            break;
        slot::scrRunM(1, fr, xd, nd, 0x13eeb3cu);
    }
    slot::SetLayoutObjAccessSwitch(n23, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13eeb50u);
    for (;;)
    {
        tick(32);
        slot::scrRunM(1, fr, xd, nd, 0x13eeb58u);
    }
}

// gextailStopColProc (0x13eef70)
int32_t gextailStopColProc(int32_t n1, uint32_t sp)
{
    return SetCharacterObjCollisionProcFlag(n1, 0, sp);
}

// gextailStartColProc (0x13eef88)
int32_t gextailStartColProc(int32_t n1, uint32_t sp)
{
    return SetCharacterObjCollisionProcFlag(n1, 1, sp);
}

// updateSmallManager (0x13eefa0)
int32_t updateSmallManager(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{}, n12{};
    float xd{};
    int32_t n9{}, n10{}, n11{}, n13{};
    uint64_t w1{}, w2{}, w3{}, w4{};
    if (n1 != 0)
    {
        n9 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13ef018u);
        g::i32_011f851c = 1;
        g::i32_011f8518 = 0;
        g::i32_011f8510 = 0;
        g::i32_011f8514 = 0;
        tick(8);
        n10 = _gameWorkChk(9);
        tick(8);
        n11 = _gameWorkChk(10);
        tick(8);
        iosGetClock(fr);
        tick(8);
        w1 = iosGetClockSecond(fr, fr);
        w2 = sx64(n10) << 32 | (uint64_t)(uint32_t)n11;
        if (w1 != 0ull)
        {
            if (w2 == 0ull)
                goto L_13ef0c8;
            tick(8);
            w3 = difftime(w2, w1);
            w4 = g::u64_0146b4b8;
            if (cmp(asdouble(w3), asdouble(w4)) <= 0)
                goto L_13ef0c8;
            tick(8);
            tailsFlagsAllClr();
            tick(8);
            _gameWorkSet(9, 0);
            tick(8);
            _gameWorkSet(10, 0);
        }
L_13ef0c8:;
        slot::gamecore_sub_013EF378(18837840, n9, fr, xd, nd, 0x13ef0d0u);
        slot::gamecore_sub_013EF378(18840368, n9, fr, xd, nd, 0x13ef0dcu);
        tick(8);
        n12 = iosGetMallocRootPtnRemainSize();
        if ((uint32_t)1048575 < n12)
            n13 = n12;
        else
        {
            tick(8);
            gamecore_sub_013F11B8(18840368, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
            tick(8);
            gamecore_sub_013F11B8(18837840, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
            tick(8);
            gamecore_sub_013F11B8(18840368, 1, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
            n13 = gamecore_sub_013F11B8(18837840, 1, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
        }
    }
    else
    {
        if (g::i32_011f851c == 0)
            return 18808832;
        tick(8);
        terminateSmallManager(n2, n3, n4, n5, n6, n7, n8, x1, x2, x3, x4, x5, x6, x7, x8, fr);
        tick(8);
        gamecore_sub_013EF210(18837840, 10, 0);
        tick(8);
        gamecore_sub_013EF210(18840368, 20, 1);
        g::i32_011f851c = 0;
        g::i32_011f8520 = 1;
        n13 = 1;
    }
    return n13;
}

// gamecore_sub_013EF148 (0x13ef148)
int32_t gamecore_sub_013EF148(gptr<S7132> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n8 = p1->i32_0004;
    float xd{};
    if (n8 != 0)
    {
        tick(8);
        unloadObj(n8, n1, n2, n3, n4, n5, n6, n7, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd);
    }
    const int32_t n9 = p1->i32_0000;
    int32_t n10{};
    if (n9 == 0)
        n10 = p1->i32_0008;
    else
    {
        tick(8);
        unloadObj(n9, n1, n2, n3, n4, n5, n6, n7, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd);
        n10 = p1->i32_0008;
    }
    if (n10 == 0)
        return n10;
    const uint32_t n11 = at<int32_t>(linked<0x13ef188u, 0x13ef190u>());
    const uint32_t p2 = p1->i16_0034 * 52 + n11;
    at<int32_t>(p2 + 48) = at<int32_t>(p2 + 48) - 1;
    const uint32_t p3 = p1->i16_0034 * 52 + n11;
    if (at<int32_t>(p3 + 48) != 0)
        return p3;
    uint32_t nd{};
    const int32_t n12 = slot::gamecore_sub_013F1290(p1, xd, nd, 0x13ef1e8u);
    return stagemanager_unloadstageByStrptr_nowait_norefcount(n12, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr + 16, xd);
}

// gamecore_sub_013EF210 (0x13ef210)
float gamecore_sub_013EF210(gptr<S8294> p1, int32_t n1, int32_t n2)
{
    p1->i32_0244 = 0;
    p1->i32_0248 = 0;
    p1->p_024c = 0;
    p1->i32_0240 = 0;
    p1->i32_0238 = 0;
    p1->i32_023c = 0;
    p1->i32_0000 = 0;
    const float x1 = g::f32_0146b4c0;
    uint32_t n3 = 0;
    int32_t n4 = 9;
    uint32_t p2 = (uint32_t)p1 + 20;
    for (;;)
    {
        at<int32_t>((uint32_t)p1 + 4 + n3) = -1;
        at<int32_t>((uint32_t)p1 + 8 + n3) = -1;
        at<float>((uint32_t)p1 + 12 + n3) = x1;
        at<int32_t>((uint32_t)p1 + 16 + n3) = 0;
        at<int32_t>(p2) = 0;
        at<int32_t>(p2 + 4) = 0;
        at<int32_t>(p2 + 8) = 0;
        if (n4 - 1 < 0)
            break;
        n3 += 28;
        n4 -= 1;
        p2 += 28;
    }
    p1->i32_09d4 = n2;
    p1->i32_09d0 = n1;
    if (n1 > 0)
    {
        uint32_t p3 = (uint32_t)p1 + 592;
        int32_t n5 = n1;
        for (;;)
        {
            if (p3 != 0)
            {
                const uint32_t p4 = at<int32_t>((uint32_t)p1 + 580 + 8);
                if (p4 == 0)
                    at<int32_t>((uint32_t)p1 + 580 + 4) = p3;
                else
                    at<int32_t>(p4 + 88) = p3;
                at<int32_t>(p3 + 88) = 0;
                at<int32_t>((uint32_t)p1 + 580 + 8) = p3;
                at<int32_t>((uint32_t)p1 + 580) = at<int32_t>((uint32_t)p1 + 580) + 1;
            }
            at<int32_t>(p3) = 0;
            at<int32_t>(p3 + 4) = 0;
            at<int32_t>(p3 + 8) = 0;
            at<int32_t>(p3 + 12) = -1;
            at<int32_t>(p3 + 16) = 0;
            at<int32_t>(p3 + 84) = 0;
            at<int16_t>(p3 + 80) = -1;
            at<int16_t>(p3 + 82) = -1;
            if (n5 - 1 == 0)
                break;
            p3 += 96;
            n5 -= 1;
        }
    }
    if (n1 >= 20)
        return x1;
    uint32_t p5 = n1 * 96 + (uint32_t)p1 + 592;
    for (;;)
    {
        at<int32_t>(p5) = 0;
        at<int32_t>(p5 + 4) = 0;
        at<int32_t>(p5 + 8) = 0;
        at<int32_t>(p5 + 12) = -1;
        at<int32_t>(p5 + 16) = 0;
        at<int32_t>(p5 + 84) = 0;
        at<int16_t>(p5 + 80) = -1;
        at<int16_t>(p5 + 82) = -1;
        if (n1 + 1 >= 20)
            return x1;
        n1 += 1;
        p5 += 96;
    }
}

// getSmallAnimalSaveTypePos (0x13f0b38)
void getSmallAnimalSaveTypePos(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t n9{}, nd{}, p1{}, p2{}, p3{};
    int32_t n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n18{}, n17{}, n19{};
    float xd{};
    n9 = at<int32_t>(linked<0x13f0b50u, 0x13f0b80u>());
    n10 = slot::isysGroupForFirst(g::a_01465944, 0, n3, n4, n5, n6, n7, n8, fr, xd, nd, 0x13f0b84u);
    if (n10 == 0)
        n11 = 0;
    else
    {
        p1 = at<int32_t>(n10);
        for (;;)
        {
            tick(32);
            p2 = at<int32_t>(p1 + 88);
            if (p2 != 0 && at<int32_t>(p2) != 0)
            {
                n12 = 0;
                n13 = p2;
                for (;;)
                {
                    tick(32);
                    tick(8);
                    p3 = getLayoutPointData(n13, n12);
                    if (at<int32_t>(at<int16_t>(p3 + 20) * 52 + n9 + 12) == 0)
                        n13 = at<int32_t>(p1 + 88);
                    else
                    {
                        n14 = at<uint16_t>(p3 + 24);
                        n15 = 0;
                        for (;;)
                        {
                            tick(32);
                            if (n15 >= (int16_t)n14)
                            {
                                n13 = at<int32_t>(p1 + 88);
                                goto L_13f0c48;
                            }
                            n16 = at<int16_t>(p3 + 26) + n15;
                            if (n16 >= 64)
                                n15 += 1;
                            else
                            {
                                n18 = slot::gexsFlagChk(at<int32_t>(at<int32_t>(p1 + 56) + 28), n16, n17, xd, nd, 0x13f0c30u);
                                if (n18 == 0)
                                    break;
                                n14 = at<uint16_t>(p3 + 24);
                                n15 += 1;
                            }
                        }
                        slot::dyn(n1, p3, n2, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x13f0c44u);
                        n13 = at<int32_t>(p1 + 88);
                    }
L_13f0c48:;
                    if (!((uint32_t)(n12 + 1) < (uint32_t)at<int32_t>(n13)))
                        break;
                    n12 += 1;
                }
            }
            n19 = slot::isysGroupForNext(n10, xd, nd, 0x13f0c68u);
            if (n19 == 0)
            {
                n11 = p1;
                break;
            }
            p1 = at<int32_t>(n19);
            n10 = n19;
        }
    }
    if (n11 == 0)
        return;
    slot::isysGroupForExit(n11, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr + 80, xd, nd, 0x0u);
}

// initSmallManager (0x13f0ce0)
void initSmallManager()
{
    gamecore_sub_013EF210(18837840, 10, 0);
    gamecore_sub_013EF210(18840368, 20, 1);
    g::i32_011f851c = 0;
    g::i32_011f8520 = 1;
}

// terminateSmallManager (0x13f0d30)
int32_t terminateSmallManager(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    tick(8);
    gamecore_sub_013F1148(18837840, n1, n2, n3, n4, n5, n6, n7, x1, x2, x3, x4, x5, x6, x7, x8, fr);
    return gamecore_sub_013F1148(18840368, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, sp);
}

// getSObjNode (0x13f0d60)
int32_t getSObjNode(int32_t n1)
{
    int32_t n2 = 0;
    for (;;)
    {
        const uint32_t p1 = n2 != 0 ? 18840368 : 18837840;
        const int32_t n3 = at<int32_t>(p1 + 2512);
        if (n3 > 0)
        {
            int32_t n4 = p1 + 592;
            uint32_t p2 = n4;
            int32_t n5 = at<int32_t>(p1 + 592);
            int32_t n6 = 0;
            for (;;)
            {
                if (n1 == n5)
                    return n4;
                if (n6 + 1 >= n3)
                    break;
                n4 += 96;
                n5 = at<int32_t>(p2 + 96);
                p2 += 96;
                n6 += 1;
            }
        }
        if (n2 + 1 >= 2)
            return 0;
        n2 += 1;
    }
}

// getSObjNodeBySubObj (0x13f0dd8)
int32_t getSObjNodeBySubObj(int32_t n1)
{
    int32_t n2 = 0;
    for (;;)
    {
        const uint32_t p1 = n2 != 0 ? 18840368 : 18837840;
        const int32_t n3 = at<int32_t>(p1 + 2512);
        if (n3 > 0)
        {
            uint32_t p2 = p1 + 596;
            int32_t n4 = p1 + 592;
            int32_t n5 = at<int32_t>(p1 + 596);
            int32_t n6 = 0;
            for (;;)
            {
                if (n1 == n5)
                    return n4;
                if (n6 + 1 >= n3)
                    break;
                n4 += 96;
                n5 = at<int32_t>(p2 + 96);
                p2 += 96;
                n6 += 1;
            }
        }
        if (n2 + 1 >= 2)
            return 0;
        n2 += 1;
    }
}

// deleteRequestSObjNode (0x13f0e58)
int32_t deleteRequestSObjNode(int32_t n1, int32_t n2, int32_t n3, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, float x9, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    int32_t n4{}, n5{}, n6{}, n7{}, n8{}, n10{};
    uint32_t p1{}, p2{}, p3{};
    n4 = g::i32_011f7b30;
    if (n4 <= 0)
        n5 = 0;
    else
    {
        n5 = 0;
        for (;;)
        {
            tick(32);
            if (n4 > 0)
            {
                p1 = 18840372;
                n2 = 0;
                for (;;)
                {
                    tick(32);
                    p2 = at<int32_t>(p1 + 20);
                    if (p2 != 0)
                    {
                        n6 = at<int32_t>(p2);
                        for (;;)
                        {
                            tick(32);
                            if (n1 == n6)
                                goto L_13f0ea0;
                            p2 = at<int32_t>(p2 + 88);
                            if (p2 == 0)
                                break;
                            n6 = at<int32_t>(p2);
                        }
                    }
                    if (n2 + 1 >= n4)
                    {
                        n2 += 1;
                        goto L_13f0ed8;
                    }
                    p1 += 28;
                    n2 += 1;
                }
L_13f0ea0:;
                n7 = p1 + 16;
                n8 = p2;
                goto L_13f0f10;
            }
            n2 = 0;
L_13f0ed8:;
            if (n5 + 1 >= n4)
            {
                n5 += 1;
                break;
            }
            n5 += 1;
        }
    }
    p3 = g::i32_011f7d6c;
    if (p3 == 0)
        return 0;
    n10 = at<int32_t>(p3);
    for (;;)
    {
        tick(32);
        if (n1 == n10)
        {
            n7 = 18840936;
            n8 = p3;
            goto L_13f0f10;
        }
        p3 = at<int32_t>(p3 + 88);
        if (p3 == 0)
            break;
        n10 = at<int32_t>(p3);
    }
    return 0;
L_13f0f10:;
    tick(8);
    gamecore_sub_013F1050(18840368, n7, n8, n2, n4, n5, 18840368, n3, x1, x2, x3, x4, x5, x6, x7, x8, x9, fr);
    return 1;
}

// setTailCutTime (0x13f0f38)
void setTailCutTime(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    iosGetClock(fr);
    const uint64_t w1 = iosGetClockSecond(fr, fr);
    _gameWorkSet(9, (uint32_t)((uint64_t)((int64_t)w1 >> 32)));
    _gameWorkSet(10, (uint32_t)w1 & 0xffffffffu);
}

// getNearInterestSmallAnimal (0x13f0fa0)
int32_t getNearInterestSmallAnimal(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    int32_t n3{}, n4{}, n5{}, n6{}, n7{};
    uint32_t nd{};
    float xd{};
    n3 = g::i32_011f7150;
    if (n3 > 0)
    {
        n4 = 18837864;
        n5 = g::i32_011f7168;
        n6 = 0;
        for (;;)
        {
            tick(32);
            if (n5 != 0)
            {
                n7 = slot::perceptionExec(n1, n2, fr, n5 + 32, fr, xd, nd, 0x13f1004u);
                if (n7 != 0)
                    break;
                n3 = at<int32_t>(18837840);
            }
            if (n6 + 1 >= n3)
                goto L_13f1028;
            n5 = at<int32_t>(n4 + 28);
            n4 += 28;
            n6 += 1;
        }
        return n5;
    }
L_13f1028:;
    return 0;
}

// gamecore_sub_013F1050 (0x13f1050)
float gamecore_sub_013F1050(gptr<S8308> p1, gptr<S7131> p2, gptr<S7132> p3, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, float x9, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    gptr<S10005> p4{};
    int32_t n6{}, n7{}, n8{}, n9{};
    uint32_t p5{}, p6{};
    gptr<S10006> p7{};
    if (p3 == 0)
        return x1;
    p4 = p2->p_0004;
    if (p4 == 0)
        n6 = 0;
    else
    {
        p5 = p4;
        p6 = 0;
        while (p5 != (uint32_t)p3)
        {
            tick(32);
            n7 = at<int32_t>(p5 + 88);
            if (n7 == 0)
            {
                n6 = 0;
                goto L_13f10e0;
            }
            p6 = p5;
            p5 = n7;
        }
        if (p6 == 0)
            n8 = p4;
        else
        {
            at<int32_t>(p6 + 88) = p3->i32_0058;
            n8 = p2->p_0004;
        }
        if (n8 != (uint32_t)p3)
            n9 = p2->i32_0008;
        else
        {
            p2->p_0004 = p3->i32_0058;
            n9 = p2->i32_0008;
        }
        if (n9 == (uint32_t)p3)
            p2->i32_0008 = p6;
        p2->i32_0000 = p2->i32_0000 - 1;
        n6 = 1;
    }
L_13f10e0:;
    if (n6 == 0)
        return x1;
    tick(8);
    gamecore_sub_013EF148(p3, p2, p3, n1, n2, n3, n4, n5, x2, x3, x4, x5, x6, x7, x8, x9, fr);
    if (p3 != 0)
    {
        p7 = p1->p_024c;
        if (p7 == 0)
            p1->i32_0248 = p3;
        else
            p7->i32_0058 = p3;
        p3->i32_0058 = 0;
        at<int32_t>((uint32_t)p1 + 580 + 8) = p3;
        at<int32_t>((uint32_t)p1 + 580) = at<int32_t>((uint32_t)p1 + 580) + 1;
    }
    tick(8);
    gamecore_sub_013F1190(p3);
    return 0.0f;
}

// gamecore_sub_013F1148 (0x13f1148)
int32_t gamecore_sub_013F1148(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    int32_t n9 = n1 + 592;
    int32_t n10 = 19;
    int32_t n11 = n1 + 592;
    for (;;)
    {
        tick(32);
        tick(8);
        const int32_t n12 = gamecore_sub_013EF148(n11, n2, n3, n4, n5, n6, n7, n8, x1, x2, x3, x4, x5, x6, x7, x8, fr);
        if (n10 - 1 < 0)
            return n12;
        n10 -= 1;
        n11 = n9 + 96;
        n9 += 96;
    }
}

// gamecore_sub_013F11B8 (0x13f11b8)
int32_t gamecore_sub_013F11B8(gptr<S8300> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    int32_t n6 = g::i32_011f8518;
    if (n6 != 0)
        return n6;
    float xd{};
    uint32_t nd{};
    n6 = slot::gamecore_sub_013F0888(p1, (uint32_t)p1 + 568, 1, n1, n2, n3, n4, n5, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x13f1200u);
    g::i32_011f8518 = n6;
    if (n6 != 0)
        return n6;
    const int32_t n7 = p1->i32_0000;
    if (n7 - 1 < 0)
        return n7 - 1 << 3;
    int32_t n8 = (n7 - 1) * 28 + (uint32_t)p1 + 20;
    int32_t n9 = n8;
    int32_t n10 = n7 - 1;
    for (;;)
    {
        tick(32);
        n6 = slot::gamecore_sub_013F0888(p1, n9, 1, n1, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13f124cu);
        if (n6 != 0)
            break;
        if (n10 - 1 < 0)
            return n6;
        n9 = n8 - 28;
        n8 -= 28;
        n10 -= 1;
    }
    g::i32_011f8518 = 1;
    return n6;
}

// gamecore_sub_013F14D8 (0x13f14d8)
void gamecore_sub_013F14D8(gptr<S7469> p1, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    uint32_t nd{}, p2{}, p3{}, p4{}, p5{}, p6{};
    float xd{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{};
    int32_t n1{};
    n1 = slot::isysGetThisSubThread(xd, nd, 0x13f150cu);
    p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13f1514u);
    x3 = fin(x1) * fin(p1->p_0064->f32_0010) * fin(g::f32_014657e0);
    if (x3 >= 0.0f)
    {
        if (1.7e+02f >= x3)
            goto L_13f1598;
    }
    else if (x3 >= -1.7e+02f)
        goto L_13f1598;
    x3 = x3 < 0.0f ? -1.7e+02f : 1.7e+02f;
L_13f1598:;
    slot::SetQuaternionByAxisRotateVWithNoRegularize((uint32_t)p1 + 640, (int16_t)toint(fdiv(fin(x2) * 32768.0f, 3.1415925f)), (uint32_t)p1 + 624, fr, xd, nd, 0x13f15d4u);
    slot::SetQuaternionByAxisRotateVWithNoRegularize(fr, (int16_t)toint(fdiv(x3 * 32768.0f, 1.8e+02f)), g::a_001e0fb0, fr, xd, nd, 0x13f1608u);
    at<q128>(fr + 16) = at<q128>(at<int32_t>(p2 + 316));
    x4 = fin(p1->f32_0290);
    x5 = fin(p1->f32_0294);
    x6 = fin(p1->f32_0298);
    x7 = fin(p1->f32_029c);
    x8 = fin(at<float>(fr + 16));
    x9 = fin(at<float>(fr + 20));
    x10 = fin(at<float>(fr + 24));
    x11 = fin(at<float>(fr + 28));
    at<float>(fr + 16) = x8 * x7 + x4 * x11 + (x9 * x6 - x5 * x10);
    at<float>(fr + 20) = x9 * x7 + x5 * x11 + (x10 * x4 - x6 * x8);
    at<float>(fr + 24) = x10 * x7 + x6 * x11 + (x8 * x5 - x4 * x9);
    at<float>(fr + 28) = x7 * x11 - (x4 * x8 + x5 * x9 + x6 * x10);
    x12 = fin(at<float>(fr + 16));
    x13 = fin(at<float>(fr + 20));
    x14 = fin(at<float>(fr + 24));
    x15 = fin(at<float>(fr + 28));
    p3 = fr;
    x16 = fin(at<float>(p3));
    x17 = fin(at<float>(p3 + 4));
    x18 = fin(at<float>(p3 + 8));
    x19 = fin(at<float>(p3 + 12));
    at<float>(fr + 16) = x16 * x15 + x12 * x19 + (x17 * x14 - x13 * x18);
    at<float>(fr + 20) = x17 * x15 + x13 * x19 + (x18 * x12 - x14 * x16);
    at<float>(fr + 24) = x18 * x15 + x14 * x19 + (x16 * x13 - x12 * x17);
    at<float>(fr + 28) = x15 * x19 - (x12 * x16 + x13 * x17 + x14 * x18);
    p4 = at<int32_t>(p2 + 316);
    p5 = (uint32_t)p1 + 640;
    x20 = fin(at<float>(p5));
    x21 = fin(at<float>(p5 + 4));
    x22 = fin(at<float>(p5 + 8));
    x23 = fin(at<float>(p5 + 12));
    x24 = fin(at<float>(fr + 16));
    x25 = fin(at<float>(fr + 20));
    x26 = fin(at<float>(fr + 24));
    x27 = fin(at<float>(fr + 28));
    at<float>(p4) = x24 * x23 + x20 * x27 + (x25 * x22 - x21 * x26);
    at<float>(p4 + 4) = x25 * x23 + x21 * x27 + (x26 * x20 - x22 * x24);
    at<float>(p4 + 8) = x26 * x23 + x22 * x27 + (x24 * x21 - x20 * x25);
    at<float>(p4 + 12) = x23 * x27 - (x20 * x24 + x21 * x25 + x22 * x26);
    p6 = (uint32_t)p1 + 640;
    x28 = at<float>(p6 + 4);
    x29 = at<float>(p6 + 8);
    x30 = at<float>(p6 + 12);
    x31 = 0.0f - 1.0f;
    p1->f32_0290 = fin(at<float>(p6)) * x31;
    p1->f32_0294 = fin(x28) * x31;
    p1->f32_0298 = fin(x29) * x31;
    p1->f32_029c = x30;
}

// gamecore_sub_013F1938 (0x13f1938)
int32_t gamecore_sub_013F1938(gptr<S8315> p1, gptr<S8316> p2)
{
    int32_t n1{}, n2{}, n3{}, n5{}, n6{};
    float x1{}, x2{}, x3{}, x4{};
    bool b1{}, b2{};
    n1 = p1->i32_0244;
    if (n1 == 0)
    {
        x1 = p2->f32_0048;
        b1 = fin(x1) + fin(p1->f32_0034) <= 0.0f;
    }
    else
    {
        x2 = fin(p1->f32_01f4);
        if (x2 >= 0.0f)
            n2 = 0.70710677f > x2 ? 0 : 1;
        else
            n2 = x2 <= -0.70710677f ? 1 : 0;
        if (n2 == 0)
            goto L_13f19cc;
        b1 = fin(p1->f32_01c4) < 0.0f;
    }
    if (b1)
    {
        n3 = 1;
        goto L_13f19d0;
    }
L_13f19cc:;
    n3 = 0;
L_13f19d0:;
    if (n3 != 0)
        return 1;
    if (n1 == 0)
    {
        x3 = p2->f32_0048;
        b2 = 0.0f <= fin(x3) - fin(p1->f32_0034);
    }
    else
    {
        x4 = fin(p1->f32_01f4);
        if (x4 >= 0.0f)
            n5 = 0.70710677f > x4 ? 0 : 1;
        else
            n5 = x4 <= -0.70710677f ? 1 : 0;
        if (n5 == 0)
            goto L_13f1a6c;
        b2 = 0.0f < fin(p1->f32_01c4);
    }
    if (b2)
    {
        n6 = 1;
        goto L_13f1a70;
    }
L_13f1a6c:;
    n6 = 0;
L_13f1a70:;
    if (n6 == 0)
        return 0;
    return 1;
}

// gamecore_sub_013F1A88 (0x13f1a88)
void gamecore_sub_013F1A88(gptr<S7469> p1)
{
    uint32_t nd{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{}, n24{}, n25{}, n26{}, n27{}, n28{}, n29{}, n30{}, n31{};
    gptr<S10009> p2{}, p3{};
    bool b1{}, b2{};
    slot::isysGetThisSubThread(xd, nd, 0x13f1a9cu);
    n1 = p1->i32_0158;
    if ((uint32_t)(n1 - 1) >= 14u)
        return;
    switch (n1 - 1)
    {
    case 0:
    {
        n2 = fin(p1->f32_0114) <= fin(p1->f32_0030) * 0.79999995f ? 1 : 0;
        if (n2 != 0)
            x1 = p1->f32_00b0;
        else
        {
            n3 = 0.70710665f <= fin(p1->f32_0120) ? 1 : 0;
            if (n3 == 0)
            {
                n4 = 2;
                goto L_13f2328;
            }
            x1 = p1->f32_00b0;
        }
        x2 = fin(x1);
        if (x2 >= 1e+01f || !(1.0f < fin(p1->f32_01a0)))
            n5 = x2 >= 5.0f ? 0 : 1;
        else
            n5 = 1;
        n6 = p1->i32_0244;
        if (n5 == 0)
        {
            if (n6 == 0)
                n7 = 0;
            else
                n7 = 0.0f < fin(p1->f32_01d0) ? 1 : 0;
            if (n7 == 0)
            {
                p2 = p1->p_0064;
                if (p2->i32_000c != 0)
                {
                    n8 = gamecore_sub_013F1938(p1, (uint32_t)p1 + 208);
                    if (n8 != 0)
                    {
                        n4 = 10;
                        goto L_13f2328;
                    }
                }
                if (!(fin(p1->f32_0188) < fin(p1->f32_018c)))
                    return;
                n9 = fin(p1->f32_0114) <= fin(p1->f32_0030) * 0.79999995f ? 1 : 0;
                if (n9 == 0)
                    return;
                if (!(fin(p1->f32_0180) < fin(p1->f32_0184)))
                    p3 = p1->p_0064;
                else
                {
                    if (p1->p_02f4 == 0)
                    {
                        n4 = 4;
                        goto L_13f2328;
                    }
                    p3 = p1->p_0064;
                }
                if (p3->i32_000c == 0)
                    goto L_13f232c;
                p1->i32_0164 = 10;
                goto L_13f232c;
            }
            x3 = fin(p1->f32_01f4);
            if (x3 >= 0.0f)
                n10 = 0.98999995f >= x3 ? 1 : 0;
            else
                n10 = x3 < -0.98999995f ? 0 : 1;
            if (n10 != 0)
            {
                n4 = 8;
                goto L_13f2328;
            }
            if (p1->p_0064->i32_000c == 0)
                goto L_13f232c;
            p1->i32_0164 = 10;
            goto L_13f232c;
        }
        if (n6 == 0)
            n11 = 0;
        else
            n11 = 0.0f < fin(p1->f32_01d0) ? 1 : 0;
        if (n11 == 0)
        {
            slot::isysGetThisSubThread(xd, nd, 0x13f1d10u);
            x4 = fin(p1->f32_00b0);
            if (x4 >= 5.0f)
            {
                if (x4 >= 1e+01f)
                {
                    n12 = 0;
                    goto L_13f1d84;
                }
                x5 = -0.5f;
                x6 = p1->f32_00bc;
            }
            else
            {
                if (1.0f < fin(p1->f32_01a0))
                {
                    n12 = 0;
                    goto L_13f1d84;
                }
                x5 = 0.9f;
                x6 = p1->f32_00bc;
            }
            n12 = x5 <= fin(x6) ? 1 : 0;
L_13f1d84:;
            if (n12 == 0)
            {
                n4 = 7;
                goto L_13f2328;
            }
            n4 = 6;
            goto L_13f2328;
        }
        x7 = fin(p1->f32_01f4);
        if (x7 >= 0.0f)
            n13 = 0.98999995f >= x7 ? 1 : 0;
        else
            n13 = x7 < -0.98999995f ? 0 : 1;
        if (n13 == 0)
        {
            n4 = 10;
            goto L_13f2328;
        }
        n4 = 9;
        goto L_13f2328;
    }
    case 1:
    {
        n4 = 1;
        goto L_13f2328;
    }
    case 2:
    {
        x8 = fin(p1->f32_00b0);
        if (x8 >= 1e+01f || !(1.0f < fin(p1->f32_01a0)))
            n14 = x8 >= 5.0f ? 0 : 1;
        else
            n14 = 1;
        if (n14 != 0)
        {
            n4 = 7;
            goto L_13f2328;
        }
        if (!(fin(p1->f32_0188) < fin(p1->f32_018c)))
            return;
        n4 = 1;
        goto L_13f2328;
    }
    case 3:
    {
        x9 = fin(p1->f32_00b0);
        if (x9 >= 1e+01f || !(1.0f < fin(p1->f32_01a0)))
            n15 = x9 >= 5.0f ? 0 : 1;
        else
            n15 = 1;
        if (n15 != 0)
        {
            n4 = 7;
            goto L_13f2328;
        }
        x10 = fin(p1->f32_0260);
        if (fin(p1->f32_0264) > x10)
            n16 = 0;
        else
            n16 = fin(p1->f32_0210) <= fin(p1->p_0064->f32_0014) * x10 ? 1 : 0;
        if (n16 == 0)
            goto L_13f232c;
        p1->i32_0164 = 3;
        goto L_13f232c;
    }
    case 4:
    {
        goto L_13f232c;
    }
    case 5:
    {
        n17 = 1e+01f <= fin(p1->f32_00b0) ? 1 : 0;
        if (n17 == 0)
        {
            n4 = 7;
            goto L_13f2328;
        }
        n4 = 1;
        goto L_13f2328;
    }
    case 6:
    {
        n18 = fin(p1->f32_0114) <= fin(p1->f32_0030) * 0.79999995f ? 1 : 0;
        if (n18 != 0)
            x11 = p1->f32_00b0;
        else
        {
            n19 = 0.70710665f <= fin(p1->f32_0120) ? 1 : 0;
            if (n19 == 0)
            {
                n4 = 6;
                goto L_13f2328;
            }
            x11 = p1->f32_00b0;
        }
        n20 = 1e+01f <= fin(x11) ? 1 : 0;
        n21 = p1->i32_0244;
        if (n20 == 0)
        {
            if (n21 == 0)
                n22 = 0;
            else
                n22 = 0.0f < fin(p1->f32_01d0) ? 1 : 0;
            if (n22 == 0)
            {
                slot::isysGetThisSubThread(xd, nd, 0x13f20d8u);
                x12 = fin(p1->f32_00b0);
                if (x12 >= 5.0f)
                {
                    if (x12 >= 1e+01f)
                    {
                        n23 = 0;
                        goto L_13f214c;
                    }
                    x13 = -0.5f;
                    x14 = p1->f32_00bc;
                }
                else
                {
                    if (1.0f < fin(p1->f32_01a0))
                    {
                        n23 = 0;
                        goto L_13f214c;
                    }
                    x13 = 0.9f;
                    x14 = p1->f32_00bc;
                }
                n23 = x13 <= fin(x14) ? 1 : 0;
L_13f214c:;
                if (n23 == 0)
                    goto L_13f232c;
                p1->i32_0164 = 6;
                goto L_13f232c;
            }
            x15 = fin(p1->f32_01f4);
            if (x15 >= 0.0f)
                n24 = 0.98999995f >= x15 ? 1 : 0;
            else
                n24 = x15 < -0.98999995f ? 0 : 1;
            if (n24 != 0)
            {
                n4 = 9;
                goto L_13f2328;
            }
            if (p1->p_0064->i32_000c == 0)
                goto L_13f232c;
            p1->i32_0164 = 10;
            goto L_13f232c;
        }
        if (n21 == 0)
            n25 = 0;
        else
            n25 = 0.0f < fin(p1->f32_01d0) ? 1 : 0;
        if (n25 == 0)
        {
            n4 = 1;
            goto L_13f2328;
        }
        x16 = fin(p1->f32_01f4);
        if (x16 >= 0.0f)
            n26 = 0.98999995f >= x16 ? 1 : 0;
        else
            n26 = x16 < -0.98999995f ? 0 : 1;
        if (n26 != 0)
        {
            n4 = 8;
            goto L_13f2328;
        }
        if (p1->p_0064->i32_000c == 0)
            goto L_13f232c;
        p1->i32_0164 = 10;
        goto L_13f232c;
    }
    case 7:
    {
        n4 = 1;
        goto L_13f2328;
    }
    case 8:
    {
        n4 = 1;
        goto L_13f2328;
    }
    case 9:
    {
        n4 = 12;
        goto L_13f2328;
    }
    case 10:
    {
        n4 = 1;
        goto L_13f2328;
    }
    case 11:
    {
        n27 = p1->i32_0244;
        if (n27 == 0)
            b1 = fin(p1->f32_0118) + fin(p1->f32_0034) <= 0.0f;
        else
        {
            x17 = fin(p1->f32_01f4);
            if (x17 >= 0.0f)
                n28 = 0.70710677f > x17 ? 0 : 1;
            else
                n28 = x17 <= -0.70710677f ? 1 : 0;
            if (n28 == 0)
                goto L_13f2210;
            b1 = fin(p1->f32_01c4) < 0.0f;
        }
        if (b1)
        {
            n29 = 1;
            goto L_13f2214;
        }
L_13f2210:;
        n29 = 0;
L_13f2214:;
        if (n29 == 0 || (uint32_t)p1->p_0174 != 20)
        {
            if (n27 == 0)
            {
                x18 = at<float>((uint32_t)p1 + 208 + 72);
                b2 = 0.0f <= fin(x18) - fin(p1->f32_0034);
            }
            else
            {
                x19 = fin(p1->f32_01f4);
                if (x19 >= 0.0f)
                    n30 = 0.70710677f > x19 ? 0 : 1;
                else
                    n30 = x19 <= -0.70710677f ? 1 : 0;
                if (n30 == 0)
                    goto L_13f22bc;
                b2 = 0.0f < fin(p1->f32_01c4);
            }
            if (b2)
            {
                n31 = 1;
                goto L_13f22c0;
            }
L_13f22bc:;
            n31 = 0;
L_13f22c0:;
            if (n31 == 0)
                x20 = p1->f32_0188;
            else
            {
                if ((uint32_t)p1->p_0174 == 19)
                {
                    n4 = 11;
                    goto L_13f2328;
                }
                x20 = p1->f32_0188;
            }
            if (!(fin(x20) < fin(p1->f32_018c)))
                return;
            n4 = 11;
            goto L_13f2328;
        }
        n4 = 13;
        goto L_13f2328;
    }
    case 12:
    {
        n4 = 12;
        goto L_13f2328;
    }
    case 13:
    {
        if (!(fin(p1->f32_0188) < fin(p1->f32_018c)))
            return;
        n4 = 15;
        goto L_13f2328;
    }
    default: __builtin_unreachable();
    }
L_13f2328:;
    p1->i32_0164 = n4;
L_13f232c:;
}

// gamecore_sub_013F2340 (0x13f2340)
void gamecore_sub_013F2340(gptr<S7469> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{};
    n1 = slot::isysGetThisSubThread(xd, nd, 0x13f2358u);
    n2 = p1->i32_0160;
    p1->i32_0168 = 0;
    if ((uint32_t)(n2 - 1) < 13u)
    {
        switch (n2 - 1)
        {
        case 0:
        {
            n3 = p1->i32_0150;
            if (n3 != 34)
                goto L_13f24c8;
            p1->i32_0168 = 1;
            p1->i32_015c = 1;
            goto L_13f24c4;
        }
        case 1:
        {
            n3 = p1->i32_0150;
            if (n3 != 35)
                goto L_13f24c8;
            n4 = 2;
            goto L_13f24ac;
        }
        case 2:
        {
            n3 = p1->i32_0150;
            if (n3 != 33)
                goto L_13f24c8;
            n4 = 3;
            goto L_13f24ac;
        }
        case 3:
        {
            n3 = p1->i32_0150;
            if (n3 != 34)
                goto L_13f24c8;
            n4 = 4;
            goto L_13f24ac;
        }
        case 4:
        {
            goto L_13f24c0;
        }
        case 5:
        {
            n3 = p1->i32_0150;
            if (n3 != 35)
                goto L_13f24c8;
            n4 = 6;
            goto L_13f24ac;
        }
        case 6:
        {
            n3 = p1->i32_0150;
            if (n3 != 34)
                goto L_13f24c8;
            n4 = 7;
            goto L_13f24ac;
        }
        case 7:
        {
            n3 = p1->i32_0150;
            if (n3 != 35)
                goto L_13f24c8;
            n4 = 8;
            goto L_13f24ac;
        }
        case 8:
        {
            n3 = p1->i32_0150;
            if (n3 != 35)
                goto L_13f24c8;
            n4 = 9;
            goto L_13f24ac;
        }
        case 9:
        {
            n3 = p1->i32_0150;
            if (n3 != 35)
                goto L_13f24c8;
            n4 = 10;
            goto L_13f24ac;
        }
        case 10:
        {
            n3 = p1->i32_0150;
            if (n3 != 35)
                goto L_13f24c8;
            n4 = 11;
            goto L_13f24ac;
        }
        case 11:
        {
            n3 = p1->i32_0150;
            if (n3 != 34)
                goto L_13f24c8;
            n4 = 12;
            goto L_13f24ac;
        }
        case 12:
        {
            n3 = p1->i32_0150;
            if (n3 != 35)
                goto L_13f24c8;
            n4 = 13;
            goto L_13f24ac;
        }
        default: __builtin_unreachable();
        }
L_13f24ac:;
        p1->i32_015c = n4;
        p1->i32_0168 = 1;
        goto L_13f24c4;
    }
L_13f24c0:;
    n3 = p1->i32_0150;
L_13f24c4:;
L_13f24c8:;
    if (n3 != 37)
    {
        n5 = AI_CheckDamage_Bow(n1, fr);
        if (n5 != 0)
            n2 = p1->i32_0160;
        else
        {
            n6 = z2c::AI_CheckDamage_SoundBow(n5, 0, n1);
            if (n6 != 0)
                n2 = p1->i32_0160;
            else
            {
                if (p1->i32_0304 == 0)
                    goto L_13f2544;
                n7 = AI_CheckDamage_Impact(n1, fr);
                if (n7 == 0)
                    return;
                n2 = p1->i32_0160;
            }
        }
    }
    if (n2 != 15)
    {
        p1->i32_0168 = 1;
        p1->i32_015c = 14;
    }
    else
    {
        p1->i32_015c = n2;
        p1->i32_0168 = 1;
    }
L_13f2544:;
}

// gamecore_sub_013F2558 (0x13f2558)
void gamecore_sub_013F2558(gptr<S7469> p1)
{
    int32_t n1{}, n2{};
    float x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{};
    gptr<S10009> p2{};
    n1 = p1->i32_0158;
    if (n1 == 2 || n1 == 6 || n1 == 8 || n1 == 9 || n1 == 10 || n1 == 11 || n1 == 13)
    {
        n2 = p1->i32_017c;
        if ((uint32_t)(n2 - 30) >= 2u)
        {
            if ((uint32_t)(n2 - 28) >= 2u)
            {
                p1->i32_0214 = 0;
                goto L_13f2610;
            }
            x1 = p1->f32_0218;
            x2 = p1->f32_0210;
            if (fin(x1) < 0.0f)
                x1 = -x1;
            p1->f32_0210 = x1;
            if (n2 != 28)
                p1->f32_0218 = x2;
            else
                p1->f32_0218 = -x2;
        }
        else
        {
            x3 = p1->f32_0218;
            p1->f32_0210 = -p1->f32_0210;
            p1->f32_0218 = -x3;
        }
        p1->i32_0214 = 0;
L_13f2610:;
        x4 = p1->f32_0210;
        x5 = fin(x4);
        p2 = p1->p_0064;
        x6 = fin(p2->f32_0014);
        x7 = fin(p2->f32_0030);
        x8 = !(x5 < fin(p1->f32_0214)) ? fdiv(x5, x6) : fdiv(fin(-x4), x6);
        x9 = x5 >= 0.0f ? x5 * x7 : fin(-x4) * x7;
        p1->f32_0264 = x8 + x9;
        return;
    }
}

// gamecore_sub_013F2680 (0x13f2680)
float gamecore_sub_013F2680(gptr<S8317> p1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13f26b4u);
    const int32_t n2 = slot::GetCharacterClass(n1, xd, nd, 0x13f26c0u);
    const float x1 = AI_GetTimeOfCurrMotion(n2, p1->p_0064->f32_0068, fr);
    const float x2 = fin(x1);
    if (x2 > 0.0f)
    {
        const int32_t n3 = p1->i32_0178;
        const gptr<S10010> p2 = p1->p_0064;
        if ((uint32_t)(n3 - 30) >= 2u)
        {
            const float x3 = p1->f32_0210;
            const float x4 = fin(x3);
            p1->f32_02bc = x2 * fin(p2->f32_0078);
            p1->f32_02cc = x2 * (1.0f - fin(p2->f32_0084));
            const float x5 = x4 * fin(p2->f32_0080);
            const float x6 = x2 * fin(p2->f32_0078);
            const float x7 = x5 * x6;
            const float x8 = AI_GetAccelB(x3, x5, x7 + ((x4 + x5) * 0.5f * x6 - x7) * fin(p2->f32_007c), x6);
            p1->f32_02b4 = x8;
            const float x9 = AI_GetAccelA(x3, x5, x6, x8);
            p1->f32_02b0 = x9;
            const gptr<S10010> p3 = p1->p_0064;
            const float x10 = p1->f32_0218;
            const float x11 = fin(x10);
            const float x12 = x2 * fin(p3->f32_0084);
            const float x13 = fin(p3->f32_0090) + fin(p1->f32_0210) * fin(p3->f32_008c);
            const float x14 = x11 * x12;
            const float x15 = x14 + ((x13 * 3.0f - x11) * 0.5f * x12 - x14) * fin(p3->f32_0088);
            if (p1->i32_0178 != 28)
            {
                const float x16 = -x13;
                const float x17 = AI_GetAccelB(x10, x16, -x15, x12);
                p1->f32_02c4 = x17;
                const float x18 = AI_GetAccelA(x10, x16, x12, x17);
                p1->f32_02c0 = x18;
            }
            else
            {
                const float x19 = AI_GetAccelB(x10, x13, x15, x12);
                p1->f32_02c4 = x19;
                const float x20 = AI_GetAccelA(x10, x13, x12, x19);
                p1->f32_02c0 = x20;
            }
        }
        else
        {
            p1->f32_02bc = x1;
            const float x21 = p1->f32_0210;
            const float x22 = fin(x21);
            const float x23 = x22 * fin(p2->f32_0074);
            const float x24 = x23 * x2;
            const float x25 = AI_GetAccelB(x21, x23, x24 + ((x22 + x23) * 0.5f * x2 - x24) * fin(p2->f32_0070), x1);
            p1->f32_02b4 = x25;
            const float x26 = AI_GetAccelA(x21, x23, x1, x25);
            p1->f32_02b0 = x26;
            p1->f32_02c4 = 0.0f;
            p1->f32_02c0 = 0.0f;
        }
        const float x27 = p1->f32_0218;
        p1->f32_02b8 = p1->f32_0210;
        p1->f32_02c8 = x27;
        return x1;
    }
    p1->f32_02bc = 0.0f;
    p1->f32_02b0 = 0.0f;
    p1->f32_02b4 = 0.0f;
    p1->f32_02c0 = 0.0f;
    p1->f32_02c4 = 0.0f;
    return x1;
}

// gamecore_sub_013F2FF0 (0x13f2ff0)
void gamecore_sub_013F2FF0(gptr<S7469> p1, float x1, float x2)
{
    float x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x12{}, x9{}, x10{}, x11{};
    int32_t n1{};
    bool b1{};
    x3 = fin(x1);
    x4 = fin(x2);
    n1 = p1->i32_0170;
    if (n1 == 17)
    {
        x5 = fin(p1->f32_023c);
        if (x4 >= 0.0f)
        {
            if (x5 >= x4)
                goto L_13f30e8;
        }
        else if (x5 >= fin(-x2))
            goto L_13f30e8;
        x6 = x5 + x3 * fin(g::f32_014657e0);
        p1->f32_023c = x6;
        if (x4 >= 0.0f)
        {
            if (x4 >= x6)
                return;
        }
        else if (fin(-x2) >= x6)
            return;
        p1->f32_023c = x2;
        if (x4 >= 0.0f)
            return;
        x7 = -x2;
        goto L_13f3214;
L_13f30e8:;
        x8 = x5 - x3 * fin(g::f32_014657e0);
        p1->f32_023c = x8;
        if (x4 >= 0.0f)
        {
            if (x8 >= x4)
                return;
        }
        else if (x8 >= fin(-x2))
            return;
        p1->f32_023c = x2;
        if (x4 >= 0.0f)
            return;
        x7 = -x2;
    }
    else
    {
        if (n1 < 18)
        {
            if (n1 == 16)
            {
                x12 = p1->f32_023c;
                p1->f32_023c = fin(x12) + fin(-x12) * 4.0f * fin(g::f32_014657e0);
                return;
            }
            return;
        }
        if (n1 != 18)
            return;
        x9 = fin(p1->f32_023c);
        if (x4 >= 0.0f)
        {
            if (fin(-x2) >= x9)
                goto L_13f31c0;
        }
        else if (x4 >= x9)
            goto L_13f31c0;
        x10 = x9 - x3 * fin(g::f32_014657e0);
        p1->f32_023c = x10;
        if (x4 >= 0.0f)
        {
            b1 = x10 < fin(-x2);
            goto L_13f31f8;
        }
        if (x10 < x4)
            goto L_13f3200;
        return;
L_13f31c0:;
        x11 = x9 + x3 * fin(g::f32_014657e0);
        p1->f32_023c = x11;
        if (x4 < 0.0f)
        {
            if (x4 < x11)
                goto L_13f3200;
            return;
        }
        b1 = fin(-x2) < x11;
L_13f31f8:;
        if (!b1)
            return;
L_13f3200:;
        p1->f32_023c = x2;
        if (x4 < 0.0f)
            return;
        x7 = -x2;
    }
L_13f3214:;
    p1->f32_023c = x7;
}

// gamecore_sub_013F3220 (0x13f3220)
void gamecore_sub_013F3220(gptr<S7469> p1, int32_t n1, int32_t n2)
{
    float x1{}, x2{}, xd{}, x3{};
    uint32_t nd{};
    x1 = p1->f32_02a0;
    if (n1 != 19)
    {
        if (n1 != 20)
            return;
        if (n2 != 17)
        {
            if (n2 != 18)
                return;
            x2 = p1->f32_018c;
            if (!(fin(x2) <= fin(p1->f32_0188)))
            {
                slot::AI_UpdateVelocity((uint32_t)p1 + 620, x1, p1->p_0064->f32_005c, xd, nd, 0x13f3368u);
                goto L_13f3368;
            }
        }
        else
        {
            x2 = p1->f32_018c;
            if (!(fin(x2) <= fin(p1->f32_0188)))
            {
                slot::AI_UpdateVelocity((uint32_t)p1 + 620, -x1, p1->p_0064->f32_005c, xd, nd, 0x0u);
                return;
            }
        }
    }
    else if (n2 != 17)
    {
        if (n2 != 18)
            return;
        x2 = p1->f32_018c;
        if (!(fin(x2) <= fin(p1->f32_0188)))
        {
            slot::AI_UpdateVelocity((uint32_t)p1 + 620, -x1, p1->p_0064->f32_005c, xd, nd, 0x0u);
            return;
        }
    }
    else
    {
        x2 = p1->f32_018c;
        if (!(fin(x2) <= fin(p1->f32_0188)))
        {
            slot::AI_UpdateVelocity((uint32_t)p1 + 620, x1, p1->p_0064->f32_005c, xd, nd, 0x0u);
            return;
        }
    }
    x3 = fin(x2);
    at<float>((uint32_t)p1 + 620) = fin(p1->f32_02ac) + fin(p1->f32_02a4) * 0.16666666f * x3 * x3 * x3 + fin(p1->f32_02a8) * 0.5f * x3 * x3;
L_13f3368:;
}

// gamecore_sub_013F3378 (0x13f3378)
void gamecore_sub_013F3378(gptr<S7469> p1, gptr<S7610> p2, float x1, float x2)
{
    const float x3 = fin(x1);
    const float x4 = fin(x2);
    const float x5 = fin(p1->f32_0230) - fin(p2->f32_0000);
    float x10{}, x11{}, x12{};
    if (0.0f >= x5)
    {
        if (x5 >= 0.0f)
        {
            const float x6 = p1->f32_023c;
            if (fin(x6) == 0.0f)
            {
                const gptr<S10009> p3 = p1->p_0064;
                p1->i32_0268 = 40;
                const float x7 = p1->f32_02fc;
                const float x8 = p3->f32_0030;
                const float x9 = p2->f32_0000;
                p1->f32_0234 = 0.0f;
                x10 = x3 + fin(x9) * fin(x8) + fin(x7);
                x11 = p3->f32_0020;
                x12 = 0.0f;
            }
            else
            {
                const gptr<S10009> p4 = p1->p_0064;
                p1->i32_0268 = 40;
                const float x13 = fin(p4->f32_002c);
                const float x14 = x4 >= 0.0f ? x4 * x13 : fin(-x2) * x13;
                const float x15 = p4->f32_0030;
                const float x16 = p2->f32_0000;
                const float x17 = p1->f32_02fc;
                p1->i32_0234 = 0;
                x10 = x3 + x14 + (fin(x16) * fin(x15) + fin(x17));
                x11 = p4->f32_0020;
                x12 = p1->f32_0234;
            }
        }
        else
        {
            const gptr<S10009> p5 = p1->p_0064;
            p1->i32_0268 = 39;
            const float x18 = p5->f32_0038;
            const float x19 = p5->f32_0028;
            const float x20 = fin(p5->f32_002c);
            const float x21 = x4 >= 0.0f ? x4 * x20 : fin(-x2) * x20;
            x10 = x3 - fin(x18) * fin(x19) + x21 + (fin(p2->f32_0000) * fin(p5->f32_0030) + fin(p1->f32_02fc));
            x11 = p5->f32_0020;
            x12 = p5->f32_0038;
        }
    }
    else
    {
        const gptr<S10009> p6 = p1->p_0064;
        p1->i32_0268 = 38;
        const float x22 = p6->f32_0038;
        const float x23 = p6->f32_0024;
        const float x24 = fin(p6->f32_002c);
        const float x25 = x4 >= 0.0f ? x4 * x24 : fin(-x2) * x24;
        x10 = x3 + fin(x22) * fin(x23) + x25 + (fin(p2->f32_0000) * fin(p6->f32_0030) + fin(p1->f32_02fc));
        x11 = p6->f32_0020;
        x12 = fin(p6->f32_0038) * fin(p1->f32_0300);
    }
    uint32_t nd{};
    float xd{};
    slot::AI_UpdateVelocity((uint32_t)p1 + 612, x10, x11, xd, nd, 0x13f3540u);
    const gptr<S10009> p7 = p1->p_0064;
    p1->f32_0230 = fin(p7->f32_0014) * fin(p1->f32_0260);
    p1->f32_0230 = fin(p1->f32_0230) * fin(p1->f32_02f8);
    slot::AI_UpdateVelocity((uint32_t)p1 + 564, x12, p7->f32_0034, xd, nd, 0x13f3578u);
    slot::AI_UpdateVelocity(p2, p1->f32_0230, p1->f32_0234, xd, nd, 0x13f3588u);
    const gptr<S10009> p8 = p1->p_0064;
    slot::AI_UpdateVelocity((uint32_t)p1 + 568, p8->f32_0040, p8->f32_003c, xd, nd, 0x13f359cu);
    slot::AI_UpdateVelocity((uint32_t)p2 + 8, 0.0f, p1->f32_0238, xd, nd, 0x0u);
}

// gamecore_sub_013F35C8 (0x13f35c8)
void gamecore_sub_013F35C8(gptr<S7469> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13f35e8u);
    const gptr<S10009> p2 = p1->p_0064;
    const float x1 = p2->f32_0068;
    p1->f32_0260 = x1;
    slot::AI_UpdateVelocity((uint32_t)p1 + 612, x1, p2->f32_006c, xd, nd, 0x13f3604u);
    if ((uint32_t)(p1->i32_0178 - 30) >= 2u)
    {
        float x2 = p1->f32_018c;
        const float x3 = fin(x2);
        if (!(x3 <= fin(p1->f32_02bc)))
        {
            slot::AI_UpdateVelocity((uint32_t)p1 + 528, 0.0f, 0.099999994f, xd, nd, 0x13f36e0u);
            x2 = p1->f32_018c;
        }
        else
            p1->f32_0210 = fin(p1->f32_02b8) + fin(p1->f32_02b0) * 0.5f * x3 * x3 + fin(p1->f32_02b4) * x3;
        const float x4 = fin(x2);
        const float x5 = fin(p1->f32_02cc);
        int32_t n2{};
        if (x5 > x4)
            n2 = p1->i32_000c;
        else
        {
            const float x6 = x4 - x5;
            p1->f32_0218 = fin(p1->f32_02c8) + fin(p1->f32_02c0) * 0.5f * x6 * x6 + fin(p1->f32_02c4) * x6;
            n2 = p1->i32_000c;
        }
        if (n2 != 0)
            return;
        const int32_t n3 = slot::GetCharacterClass(n1, xd, nd, 0x13f373cu);
        AI_GetTimeOfCurrMotion(n3, 1.0f, fr + 32);
        return;
    }
    const float x7 = fin(p1->f32_018c);
    const gptr<S10009> p3 = p1->p_0064;
    p1->f32_0210 = fin(p1->f32_02b8) + fin(p1->f32_02b0) * 0.5f * x7 * x7 + fin(p1->f32_02b4) * x7;
    slot::AI_UpdateVelocity((uint32_t)p1 + 568, p3->f32_0040, p3->f32_003c, xd, nd, 0x13f365cu);
    slot::AI_UpdateVelocity((uint32_t)p1 + 536, 0.0f, p1->f32_0238, xd, nd, 0x0u);
}

// gamecore_sub_013F3778 (0x13f3778)
void gamecore_sub_013F3778(gptr<S7469> p1)
{
    p1->i32_0184 = 0;
    p1->f32_0260 = 1.0f;
    uint32_t nd{};
    float xd{};
    slot::AI_UpdateVelocity((uint32_t)p1 + 612, 1.0f, p1->p_0064->f32_0020, xd, nd, 0x13f37b8u);
    p1->i32_0230 = 0;
    gptr<S10009> p2 = p1->p_0064;
    const float x1 = fin(p1->f32_018c);
    if (!(x1 <= fin(p2->f32_00a4)))
    {
        slot::AI_UpdateVelocity((uint32_t)p1 + 528, p1->f32_0230, 1.0f, xd, nd, 0x13f3818u);
        p2 = p1->p_0064;
    }
    else
        p1->f32_0210 = fin(p1->f32_02f0) + fin(p1->f32_02e8) * 0.5f * x1 * x1 + fin(p1->f32_02ec) * x1;
    slot::AI_UpdateVelocity((uint32_t)p1 + 568, p2->f32_0040, p2->f32_003c, xd, nd, 0x13f3830u);
    slot::AI_UpdateVelocity((uint32_t)p1 + 536, 0.0f, at<float>((uint32_t)p1 + 568), xd, nd, 0x13f3840u);
    slot::AI_UpdateVelocity((uint32_t)p1 + 572, 0.0f, p1->p_0064->f32_0044, xd, nd, 0x0u);
}

// gamecore_sub_013F3868 (0x13f3868)
void gamecore_sub_013F3868(gptr<S7469> p1)
{
    uint32_t nd{};
    float xd{};
    slot::AI_UpdateVelocity((uint32_t)p1 + 572, 0.0f, p1->p_0064->f32_0044, xd, nd, 0x13f38a4u);
    const gptr<S10009> p2 = p1->p_0064;
    const float x1 = p2->f32_00a0;
    p1->f32_0260 = x1;
    slot::AI_UpdateVelocity((uint32_t)p1 + 612, x1, p2->f32_009c, xd, nd, 0x13f38bcu);
    const gptr<S10009> p3 = p1->p_0064;
    p1->f32_0230 = fin(p3->f32_0014) * fin(p1->f32_0260);
    slot::AI_UpdateVelocity((uint32_t)p1 + 564, p3->f32_0094, p3->f32_0098, xd, nd, 0x13f38e0u);
    slot::AI_UpdateVelocity((uint32_t)p1 + 528, p1->f32_0230, p1->f32_0234, xd, nd, 0x13f38f0u);
    const gptr<S10009> p4 = p1->p_0064;
    slot::AI_UpdateVelocity((uint32_t)p1 + 568, p4->f32_0040, p4->f32_003c, xd, nd, 0x13f3904u);
    slot::AI_UpdateVelocity((uint32_t)p1 + 536, 0.0f, p1->f32_0238, xd, nd, 0x0u);
}

// gamecore_sub_013F3930 (0x13f3930)
void gamecore_sub_013F3930(gptr<S7469> p1)
{
    float x2{};
    if (!(0.0f <= fin(p1->f32_00e8)))
    {
        float x1 = p1->f32_0120;
        if (fin(x1) < 0.0f)
            x1 = -x1;
        x2 = fin(x1) * 0.5f;
    }
    else
    {
        const float x3 = p1->f32_0120;
        const float x4 = fin(x3);
        x2 = x4 < 0.0f ? 1.0f - fin(-x3) * 0.5f : 1.0f - x4 * 0.5f;
    }
    const float x5 = fin(p1->p_0064->f32_0050);
    const float x6 = x2 * x5;
    float x7{};
    uint32_t nd{};
    slot::iosGetRandom(x7, nd, 0x13f39f0u);
    float x8{};
    slot::iosGetRandom(x8, nd, 0x13f3a00u);
    const float x9 = fin(x8);
    float xd{};
    slot::isysGetThisSubThread(xd, nd, 0x13f3a08u);
    gptr<S10009> p2{};
    if (!(fin(p1->f32_0190) < fin(p1->f32_0194)))
        p2 = p1->p_0064;
    else
    {
        int32_t n1{};
        if (x9 >= x6)
            n1 = x9 >= x6 + (1.0f - x2) * x5 ? 16 : 18;
        else
            n1 = 17;
        p1->i32_0170 = n1;
        p1->f32_0190 = fin(x7) * 5.0f;
        p1->i32_0194 = 0;
        p2 = p1->p_0064;
    }
    gamecore_sub_013F2FF0(p1, p2->f32_0044, 1.0f);
    const gptr<S10009> p3 = p1->p_0064;
    AI_GetRandomVelocity((uint32_t)p1 + 608, (uint32_t)p1 + 408, (uint32_t)p1 + 412, p3->f32_0018, p3->f32_001c, 1.0f, p3->f32_0048);
    gamecore_sub_013F3378(p1, (uint32_t)p1 + 528, p1->f32_0260, p1->f32_023c);
}

// gamecore_sub_013F3AC8 (0x13f3ac8)
int32_t gamecore_sub_013F3AC8(gptr<S7469> p1)
{
    const float x1 = fin(p1->f32_0030);
    const float x2 = fin(p1->f32_0114);
    const int32_t n1 = x2 <= x1 * 0.79999995f ? 1 : 0;
    int32_t n2{};
    if (n1 != 0)
        n2 = 0;
    else
        n2 = fin(p1->f32_0120) < -0.98480767f ? 1 : 0;
    uint32_t n4{};
    int32_t n6{}, n7{}, n8{};
    if (n2 == 0)
    {
        const int32_t n3 = x2 <= x1 * 0.79999995f ? 1 : 0;
        if (n3 != 0)
        {
            uint32_t nd{};
            float x3{};
            slot::iosGetRandom(x3, nd, 0x13f3bd0u);
            const float x4 = fin(x3);
            if (!(fin(p1->f32_0190) < fin(p1->f32_0194)))
                n4 = p1->i32_0170;
            else if (x4 < 0.5f)
                n4 = 17;
            else
                n4 = x4 < 1.0f ? 18 : 16;
        }
        else
            n4 = !(0.0f <= fin(p1->f32_00e8)) ? 18 : 17;
    }
    else
    {
        n4 = 0.0f <= fin(p1->f32_00e8) ? 17 : 18;
        const int32_t n5 = fin(p1->f32_0120) < -0.19999999f ? 1 : 0;
        if (n5 != 0)
        {
            n6 = n4 ^ 0x11u;
            n7 = 31;
            n8 = 30;
            return n6 != 0 ? n7 : n8;
        }
    }
    n6 = n4 ^ 0x11u;
    n7 = 29;
    n8 = 28;
    return n6 != 0 ? n7 : n8;
}

// gamecore_sub_013F3C38 (0x13f3c38)
int32_t gamecore_sub_013F3C38(gptr<S7469> p1)
{
    uint32_t nd{};
    float xd{};
    slot::isysGetThisSubThread(xd, nd, 0x13f3c4cu);
    const int32_t n1 = fin(p1->f32_0114) <= fin(p1->f32_0030) * 0.79999995f ? 1 : 0;
    if (n1 == 0)
    {
        const float x1 = p1->f32_0120;
        const int32_t n2 = 0.70710665f <= fin(x1) ? 1 : 0;
        if (n2 != 0)
            return 26;
        return gamecore_sub_013F3AC8(p1);
    }
    const float x2 = fin(p1->f32_0088);
    int32_t n4{};
    if (fin(p1->f32_00b0) >= 8.0f)
        n4 = 0.0f <= x2 ? 22 : 21;
    else
        n4 = 0.0f > x2 ? 21 : 22;
    if (n4 == 21)
        return 28;
    if (n4 == 22)
        return 29;
    if (n4 == 23)
        return 30;
    if (n4 != 24)
        return 26;
    return 31;
}

// gamecore_sub_013F3D48 (0x13f3d48)
void gamecore_sub_013F3D48(gptr<S7469> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    float x1{}, x2{}, x3{}, x4{}, x5{}, xd{};
    bool b1{};
    int32_t n1{}, n2{}, n3{};
    uint32_t nd{};
    x1 = fin(p1->f32_01f4);
    b1 = x1 >= 0.0f ? 0.70710665f < x1 : x1 < -0.70710665f;
    if (b1)
        n1 = 0;
    else
    {
        x2 = 0.0f + 1.0f;
        x3 = fin(p1->f32_01f4) * fin(p1->f32_0134);
        x4 = fin(asfloat((uint32_t)(asint(0.0f + fin(p1->f32_01f0) * fin(p1->f32_0130) + x2 * x3 + x2 * (fin(p1->f32_01f8) * fin(p1->f32_0138))) | 0)));
        if (x4 >= 0.0f)
            n1 = 0.70710665f >= x4 ? 0 : 1;
        else
            n1 = x4 < -0.70710665f ? 1 : 0;
    }
    x5 = fin(p1->f32_01c8);
    if (n1 == 0)
        n2 = 0.0f <= x5 ? 29 : 28;
    else
        n2 = 0.0f > x5 ? 30 : 31;
    p1->i32_016c = n2;
    if (n2 != 28)
    {
        if (n2 != 29)
        {
            if (n2 != 30)
            {
                if (n2 != 31)
                    goto L_13f3e9c;
                n3 = 24;
            }
            else
                n3 = 23;
        }
        else
            n3 = 22;
    }
    else
        n3 = 21;
    p1->i32_0170 = n3;
L_13f3e9c:;
    gamecore_sub_013F35C8(p1, fr);
    slot::AI_UpdateVelocity((uint32_t)p1 + 620, 0.0f, p1->p_0064->f32_005c, xd, nd, 0x0u);
}

// gamecore_sub_013F3EC8 (0x13f3ec8)
void gamecore_sub_013F3EC8(gptr<S7469> p1)
{
    p1->i32_0230 = 0;
    p1->f32_0260 = 1.0f;
    p1->f32_0264 = 1.0f;
    const gptr<S10009> p2 = p1->p_0064;
    uint32_t nd{};
    float xd{};
    slot::AI_UpdateVelocity((uint32_t)p1 + 564, p2->f32_0094, p2->f32_0098, xd, nd, 0x13f3f0cu);
    slot::AI_UpdateVelocity((uint32_t)p1 + 572, 0.0f, 1.0f, xd, nd, 0x13f3f1cu);
    p1->f32_0194 = 0.0f;
    p1->f32_019c = 0.0f;
    float x1 = p1->f32_0220;
    if (fin(x1) < 0.0f)
        x1 = -x1;
    slot::AI_UpdateVelocity((uint32_t)p1 + 544, 0.0f, x1, xd, nd, 0x13f3f48u);
    float x2 = p1->f32_0224;
    if (fin(x2) < 0.0f)
        x2 = -x2;
    slot::AI_UpdateVelocity((uint32_t)p1 + 548, 0.0f, x2, xd, nd, 0x13f3f6cu);
    float x3 = p1->f32_0228;
    if (fin(x3) < 0.0f)
        x3 = -x3;
    slot::AI_UpdateVelocity((uint32_t)p1 + 552, 0.0f, x3, xd, nd, 0x0u);
}

// gamecore_sub_013F3FA0 (0x13f3fa0)
void gamecore_sub_013F3FA0(gptr<S7469> p1, uint32_t sp)
{
    p1->i32_0230 = 0;
    p1->f32_0260 = 1.0f;
    p1->f32_0264 = 1.0f;
    const gptr<S10009> p2 = p1->p_0064;
    uint32_t nd{};
    float xd{};
    slot::AI_UpdateVelocity((uint32_t)p1 + 564, p2->f32_0094, p2->f32_0098, xd, nd, 0x13f3fecu);
    slot::AI_UpdateVelocity((uint32_t)p1 + 572, 0.0f, 1.0f, xd, nd, 0x13f3ffcu);
    const float x1 = p1->f32_018c;
    p1->f32_0194 = 0.0f;
    p1->f32_019c = 0.0f;
    if (fin(x1) >= 6e+01f)
    {
        const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13f4090u);
        p1->f32_0220 = 0.0f;
        p1->f32_0224 = 0.0f;
        p1->f32_0228 = 0.0f;
        p1->f32_022c = 1.0f;
        SetCharacterObjCollisionProcFlag(n1, 0, sp);
        return;
    }
    slot::AI_UpdateVelocity((uint32_t)p1 + 748, 1.0f, 0.099999994f, xd, nd, 0x13f4034u);
    slot::AI_UpdateVelocity((uint32_t)p1 + 544, 0.0f, 1.0f, xd, nd, 0x13f4044u);
    slot::AI_UpdateVelocity((uint32_t)p1 + 548, -0.19999999f, p1->f32_02ec, xd, nd, 0x13f405cu);
    slot::AI_UpdateVelocity((uint32_t)p1 + 552, 0.0f, 1.0f, xd, nd, 0x0u);
}

// gamecore_sub_013F5350 (0x13f5350)
void gamecore_sub_013F5350(gptr<S7469> p1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    float x1 = g::f32_014657e0;
    for (;;)
    {
        tick(32);
        uint32_t nd{};
        float xd{};
        if (1.0f <= fin(x1))
        {
            do
            {
                tick(32);
                slot::scrRunM(1, fr, xd, nd, 0x13f53a8u);
            } while (1.0f <= fin(g::f32_014657e0));
        }
        const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13f53c0u);
        slot::CharaCtrlResetAllScriptCtrlStatus(n1, fr, xd, nd, 0x13f53ccu);
        slot::SCRCharaTurnDirectInput(n1, 0.0f, fr, xd, nd, 0x13f53d8u);
        slot::gamecore_sub_013F40C0(p1, fr, xd, nd, 0x13f53e0u);
        tick(8);
        gamecore_sub_013F1A88(p1);
        tick(8);
        gamecore_sub_013F2340(p1, fr);
        slot::gamecore_sub_013F2928(p1, fr, xd, nd, 0x13f53fcu);
        slot::gamecore_sub_013F47B0(p1, fr, xd, nd, 0x13f5404u);
        slot::gamecore_sub_013F4350(p1, fr, xd, nd, 0x13f540cu);
        const int32_t n2 = slot::isysGetThisSubThread(xd, nd, 0x13f5414u);
        slot::AI_OptFloatFrameSample(n2, (uint32_t)p1 + 20, fr, xd, nd, 0x13f5420u);
        const int32_t n3 = p1->i32_015c;
        const int32_t n4 = p1->i32_0164;
        const int32_t n5 = p1->i32_0178;
        p1->i32_0154 = p1->i32_0150;
        p1->i32_0158 = n3;
        p1->i32_0160 = n4;
        p1->i32_017c = n5;
        const float x2 = p1->f32_0194;
        const float x3 = p1->f32_019c;
        const float x4 = p1->f32_0184;
        p1->f32_018c = fin(p1->f32_018c) + fin(g::f32_014657e0);
        p1->f32_0194 = fin(x2) + fin(g::f32_014657e0);
        p1->f32_019c = fin(x3) + fin(g::f32_014657e0);
        p1->f32_0184 = fin(x4) + fin(g::f32_014657e0);
        slot::isysGetThisSubThread(xd, nd, 0x13f5484u);
        slot::scrRunM(1, fr, xd, nd, 0x13f548cu);
        x1 = g::f32_014657e0;
    }
}

// gamecore_sub_013F5980 (0x13f5980)
void gamecore_sub_013F5980(gptr<S8324> p1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t n1{}, n2{}, n3{}, nd{}, p2{}, p3{}, p4{}, p5{}, p6{}, p7{};
    float xd{};
    int32_t n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{};
    uint64_t w1{}, w2{}, w3{};
    n1 = linkhi<0x13f599cu>();
    n2 = linkhi<0x13f59a4u>();
    n3 = linkhi<0x13f59c0u>();
    n4 = slot::isysGetThisSubThread(xd, nd, 0x13f59c4u);
    for (;;)
    {
        tick(32);
        n5 = slot::isysGetThisSubThread(xd, nd, 0x13f59d0u);
        tick(8);
        SCRExecBossPreProcess(p1->p_0000, fr, xd);
        slot::CharaCtrlResetAllScriptCtrlStatus(n5, fr, xd, nd, 0x13f59e4u);
        tick(8);
        updateScriptDataSystem(n5, fr);
        p2 = slot::GetCharacterClass(n4, xd, nd, 0x13f59f4u);
        n6 = at<int32_t>(p2 + 780);
        p1->i32_5a80 = 0;
        p1->i32_5a84 = 0;
        p1->i32_5a88 = 0;
        p3 = slot::GetDamageClass(n4, fr, xd, nd, 0x13f5a0cu);
        n7 = 0;
        p4 = n6;
        for (;;)
        {
            tick(32);
            p5 = slot::GetCharacterClass(n4, xd, nd, 0x13f5bc0u);
            if (!(n7 < at<int32_t>(p5 + 1020)))
                break;
            n8 = at<int32_t>(p4 + 68);
            if (n8 != -2)
            {
                if (p1->i32_5a8c == 0)
                {
                    n9 = at<int32_t>(p4 + 4);
                    if (at<int32_t>(linked<0x13f5a2cu, 0x13f5a30u>()) == n9)
                        p1->i32_5a80 = 1;
                    else
                    {
                        if (at<int32_t>(linked<0x13f5a40u, 0x13f5a44u>()) != n9)
                        {
                            if (at<int32_t>(linked<0x13f5a4cu, 0x13f5a68u>()) == n9 || at<int32_t>(linked<0x13f5a70u, 0x13f5a74u>()) == n9)
                            {
                                p1->i32_5a84 = 1;
                                p6 = at<int32_t>(n3 + linklo<0x13f5a88u>());
                                goto L_13f5a8c;
                            }
                            if (at<int32_t>(linked<0x13f5a7cu, 0x13f5aa0u>()) == n9 || at<int32_t>(linked<0x13f5aa8u, 0x13f5aacu>()) == n9)
                            {
                                p1->i32_5a88 = 1;
                                slot::CharaCtrlSetScriptCtrlStatus(n4, at<int32_t>(at<int32_t>(n2 + linklo<0x13f5ac0u>()) + 4), fr, xd, nd, 0x13f5accu);
                                goto L_13f5acc;
                            }
                            goto L_13f5acc;
                        }
                        p1->i32_5a80 = 1;
                    }
                    p6 = at<int32_t>(linked<0x13f5a54u, 0x13f5a60u>());
L_13f5a8c:;
                    slot::CharaCtrlSetScriptCtrlStatus(n4, at<int32_t>(p6 + 4), fr, xd, nd, 0x13f5a94u);
                }
L_13f5acc:;
                if (p3 != 0)
                {
                    n10 = at<int32_t>(p3 + 96);
                    if (n10 == 1 || n10 == 4 || n10 == 2)
                    {
                        n11 = at<int32_t>(p4 + 4);
                        if (at<int32_t>(linked<0x13f5af0u, 0x13f5af4u>()) != n11)
                        {
                            if (at<int32_t>(linked<0x13f5b00u, 0x13f5b28u>()) != n11)
                            {
                                if (at<int32_t>(linked<0x13f5b30u, 0x13f5b70u>()) != n11)
                                    goto L_13f5bb4;
                                tick(8);
                                w1 = nico_GetCharacterAttackedGPAttr(n4, 0x3f0ull, fr);
                                if (w1 != 0x190ull)
                                    goto L_13f5bb4;
                                slot::CharaCtrlSetScriptCtrlStatus(n4, at<int32_t>(at<int32_t>(n2 + linklo<0x13f5b94u>()) + 4), fr, xd, nd, 0x13f5ba4u);
                                slot::_SCRPlayLWSWithTargetAttackedPoint(at<int32_t>(n1 + linklo<0x13f5ba4u>()), n4, fr, xd, nd, 0x13f5bb0u);
                                goto L_13f5bb4;
                            }
                            tick(8);
                            w2 = nico_GetCharacterAttackedGPAttr(n4, 0x3f0ull, fr);
                            if (w2 != 0x180ull)
                                goto L_13f5bb4;
                            p7 = at<int32_t>(n3 + linklo<0x13f5b4cu>());
                        }
                        else
                        {
                            tick(8);
                            w3 = nico_GetCharacterAttackedGPAttr(n4, 0x3f0ull, fr);
                            if (w3 != 0x20ull)
                                goto L_13f5bb4;
                            p7 = at<int32_t>(linked<0x13f5b1cu, 0x13f5b24u>());
                        }
                        slot::CharaCtrlSetScriptCtrlStatus(n4, at<int32_t>(p7 + 4), fr, xd, nd, 0x13f5b5cu);
                        slot::_SCRPlayLWSWithTargetAttackedPoint(at<int32_t>(n1 + linklo<0x13f5b5cu>()), n4, fr, xd, nd, 0x13f5b68u);
                    }
                }
            }
L_13f5bb4:;
            n7 += 1;
            p4 += 128;
        }
        p1->i32_5a8c = 0;
        tick(8);
        gamecore_sub_013F5D08(n4, fr);
        slot::isysGetThisSubThread(xd, nd, 0x13f5be4u);
        slot::SCRExecBossPostProcess(xd, nd, 0x13f5becu);
        slot::scrRunM(1, fr, xd, nd, 0x13f5bf4u);
    }
}

// gamecore_sub_013F5D08 (0x13f5d08)
void gamecore_sub_013F5D08(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13f5d20u);
    const uint32_t p2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x13f5d2cu);
    at<int32_t>(p1 + 428) = 0;
    if (p2 != 0)
    {
        const int32_t n2 = at<int32_t>(p2 + 16540);
        if (!(n2 == at<int32_t>(linked<0x13f5d38u, 0x13f5d3cu>())) && n2 != at<int32_t>(linked<0x13f5d44u, 0x13f5d48u>()))
            return;
        at<int32_t>(p1 + 428) = 10;
    }
}

// SCRFuncSnakeCDeflateEnd (0x13f5d70)
uint32_t SCRFuncSnakeCDeflateEnd(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13f5d80u);
    at<int32_t>(p1 + 23180) = 1;
    return p1;
}

// SCRFuncSnakeCUpGroundInit (0x13f5d98)
uint32_t SCRFuncSnakeCUpGroundInit(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13f5da8u);
    at<int32_t>(p1 + 23184) = 1;
    return p1;
}

// SCRFuncSnakeCUpGroundMain (0x13f5dc0)
uint64_t SCRFuncSnakeCUpGroundMain(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const uint32_t p1 = at<int32_t>(sp);
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13f5de0u);
    const int32_t n2 = at<int32_t>(p2 + 23184);
    if (n2 == 0)
        return sx64(n2);
    const int32_t n3 = at<int32_t>(p2 + 15860);
    if (n3 != 0)
        return sx64(n3);
    const uint32_t n4 = at<int32_t>(p1);
    const int32_t n5 = n4 & 0x3ffffu;
    const uint32_t p3 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 - n5));
    uint32_t p4{};
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        p4 = at<int32_t>(p3 + 16) + (n4 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        p4 = 0;
    uint64_t w1{};
    if (p4 == 0)
    {
        at<int32_t>(p2 + 23184) = 0;
        w1 = sx64(p4);
    }
    else
    {
        w1 = slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(p4 + 4), fr, xd, nd, 0x13f5e70u);
        at<int32_t>(p2 + 23184) = 0;
    }
    return w1;
}

// nico_snakeBellyFrontTexEnd (0x13f5e90)
int32_t nico_snakeBellyFrontTexEnd(uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13f5ea0u);
    return bootTexAlphaAnim(n1, g::a_01466ac8, 0.0f, -0.049999997f, sp);
}

// nico_snakeBellyFrontTexStart (0x13f5ec8)
int32_t nico_snakeBellyFrontTexStart(uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13f5ed8u);
    return bootTexAlphaAnim(n1, g::a_01466ac8, 1.0f, 0.049999997f, sp);
}

// nico_snakeBellyCenterTexEnd (0x13f5f08)
int32_t nico_snakeBellyCenterTexEnd(uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13f5f18u);
    return bootTexAlphaAnim(n1, g::a_01466ae0, 0.0f, -0.049999997f, sp);
}

}

#ifndef NB_UNITTEST // the function table's entries
void gamecore_sub_013D5A78_0x13d5a78(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d5a78u); e.si(2, nb::gamecore_sub_013D5A78(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void a7ad::gamecore_sub_013D5FC0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d5fc0u); e.si(2, nb::gamecore_sub_013D5FC0(e.i(29))); }
void gamecore_sub_013D5FC0_0x13d5fc0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_013D5FC0(m, c, r); }
void gamecore_sub_013D6120_0x13d6120(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d6120u); nb::gamecore_sub_013D6120(e.i(4), e.i(29)); }
void gamecore_sub_013D6308_0x13d6308(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d6308u); nb::gamecore_sub_013D6308(e.i(4), e.i(29)); }
void a9ad::gamecore_sub_013D6A80(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d6a80u); nb::gamecore_sub_013D6A80(e.i(4), e.i(29)); }
void gamecore_sub_013D6A80_0x13d6a80(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::gamecore_sub_013D6A80(m, c, r); }
void gamecore_sub_013D6DB0_0x13d6db0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d6db0u); nb::gamecore_sub_013D6DB0(e.i(4)); }
void gamecore_sub_013D6EB8_0x13d6eb8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d6eb8u); nb::gamecore_sub_013D6EB8(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void gamecore_sub_013D74F8_0x13d74f8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d74f8u); nb::gamecore_sub_013D74F8(e.i(4), e.i(29)); }
void gamecore_sub_013D75B8_0x13d75b8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d75b8u); nb::gamecore_sub_013D75B8(e.i(4), e.i(29)); }
void a6ad::gamecore_sub_013D7870(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d7870u); nb::gamecore_sub_013D7870(e.i(4), e.i(5)); }
void gamecore_sub_013D7870_0x13d7870(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gamecore_sub_013D7870(m, c, r); }
void a7ad::gamecore_sub_013D84F0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d84f0u); nb::gamecore_sub_013D84F0(e.i(4), e.i(29)); }
void gamecore_sub_013D84F0_0x13d84f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_013D84F0(m, c, r); }
void gamecore_sub_013D8870_0x13d8870(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d8870u); float r1; e.si(2, nb::gamecore_sub_013D8870(e.i(2), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.i(29), r1)); e.sf(0, r1); }
void a7ad::gamecore_sub_013D9138(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d9138u); e.si(2, nb::gamecore_sub_013D9138(e.i(29))); }
void gamecore_sub_013D9138_0x13d9138(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_013D9138(m, c, r); }
void gamecore_sub_013D9E88_0x13d9e88(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d9e88u); e.si(2, nb::gamecore_sub_013D9E88(e.i(4), e.i(29))); }
void gamecore_sub_013DA000_0x13da000(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13da000u); float r1; e.si(2, nb::gamecore_sub_013DA000(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_013DA1C0_0x13da1c0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13da1c0u); float r1; e.si(2, nb::gamecore_sub_013DA1C0(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_013DA2F8_0x13da2f8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13da2f8u); float r1; e.si(2, nb::gamecore_sub_013DA2F8(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void a7ad::gamecore_sub_013DA430(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13da430u); e.sf(0, nb::gamecore_sub_013DA430(e.i(4), e.i(5), e.i(29))); }
void gamecore_sub_013DA430_0x13da430(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_013DA430(m, c, r); }
void gamecore_sub_013DBFE0_0x13dbfe0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13dbfe0u); nb::gamecore_sub_013DBFE0(e.i(4), e.i(5), e.i(6), e.i(29)); }
void lift_d1::gamecore_sub_013DC4A8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13dc4a8u); e.sf(0, nb::gamecore_sub_013DC4A8(e.i(5), e.i(29))); }
void gamecore_sub_013DC4A8_0x13dc4a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013DC4A8(m, c, r); }
void lift_d1::gamecore_sub_013DDDD8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13dddd8u); e.sf(0, nb::gamecore_sub_013DDDD8(e.i(4), e.i(29))); }
void gamecore_sub_013DDDD8_0x13dddd8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013DDDD8(m, c, r); }
void lift_d1::gamecore_sub_013E2A78(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e2a78u); e.sl(2, nb::gamecore_sub_013E2A78(e.i(4), e.i(29))); }
void gamecore_sub_013E2A78_0x13e2a78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013E2A78(m, c, r); }
void lift_d1::gamecore_sub_013E3B70(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e3b70u); nb::gamecore_sub_013E3B70(e.i(4), e.i(29)); }
void gamecore_sub_013E3B70_0x13e3b70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013E3B70(m, c, r); }
void lift_d1::gamecore_sub_013E3DD8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e3dd8u); nb::gamecore_sub_013E3DD8(e.i(4), e.i(29)); }
void gamecore_sub_013E3DD8_0x13e3dd8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013E3DD8(m, c, r); }
void lift_d1::KiteGroundInitFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e4798u); float r1; e.si(2, nb::KiteGroundInitFunc(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29), r1)); e.sf(0, r1); }
void KiteGroundInitFunc_0x13e4798(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::KiteGroundInitFunc(m, c, r); }
void lift_d1::gamecore_sub_013E4A18(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e4a18u); float r1; e.si(2, nb::gamecore_sub_013E4A18(e.i(2), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_013E4A18_0x13e4a18(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013E4A18(m, c, r); }
void lift_d1::gamecore_sub_013E4DA0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e4da0u); nb::gamecore_sub_013E4DA0(e.i(4)); }
void gamecore_sub_013E4DA0_0x13e4da0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013E4DA0(m, c, r); }
void lift_d1::gamecore_sub_013E5050(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e5050u); nb::gamecore_sub_013E5050(e.i(4)); }
void gamecore_sub_013E5050_0x13e5050(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013E5050(m, c, r); }
void lift_d1::gamecore_sub_013E5160(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e5160u); nb::gamecore_sub_013E5160(e.i(4)); }
void gamecore_sub_013E5160_0x13e5160(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013E5160(m, c, r); }
void lift_d1::gamecore_sub_013E52A8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e52a8u); nb::gamecore_sub_013E52A8(e.i(4), e.i(29)); }
void gamecore_sub_013E52A8_0x13e52a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013E52A8(m, c, r); }
void lift_d1::gamecore_sub_013E55F8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e55f8u); nb::gamecore_sub_013E55F8(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_013E55F8_0x13e55f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013E55F8(m, c, r); }
void lift_d1::gamecore_sub_013E5880(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e5880u); nb::gamecore_sub_013E5880(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_013E5880_0x13e5880(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013E5880(m, c, r); }
void lift_d1::gamecore_sub_013E5A70(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e5a70u); nb::gamecore_sub_013E5A70(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_013E5A70_0x13e5a70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013E5A70(m, c, r); }
void lift_d1::Kite_InitKitePathWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e6a58u); e.si(2, nb::Kite_InitKitePathWork(e.i(4), e.i(5), e.f(12), e.f(13))); }
void Kite_InitKitePathWork_0x13e6a58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::Kite_InitKitePathWork(m, c, r); }
void lift_d1::gamecore_sub_013E7240(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e7240u); e.si(2, nb::gamecore_sub_013E7240(e.i(4), e.i(5), e.i(9), e.i(10), e.i(11), e.i(29))); }
void gamecore_sub_013E7240_0x13e7240(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013E7240(m, c, r); }
void lift_d1::Kite_InitSpecialPathWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e7900u); e.si(2, nb::Kite_InitSpecialPathWork(e.i(4))); }
void Kite_InitSpecialPathWork_0x13e7900(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::Kite_InitSpecialPathWork(m, c, r); }
void lift_d1::Kite_CmpPathPoint(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e79c8u); e.si(2, nb::Kite_CmpPathPoint(e.i(4), e.i(5))); }
void Kite_CmpPathPoint_0x13e79c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::Kite_CmpPathPoint(m, c, r); }
void lift_d1::Kite_InitKitePathPoint(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e79f8u); nb::Kite_InitKitePathPoint(e.i(4)); }
void Kite_InitKitePathPoint_0x13e79f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::Kite_InitKitePathPoint(m, c, r); }
void lift_d1::AI_UpdateChildPathWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e7b08u); e.sf(0, nb::AI_UpdateChildPathWork(e.i(4), e.i(29))); }
void AI_UpdateChildPathWork_0x13e7b08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_UpdateChildPathWork(m, c, r); }
void a7ad::Kite_InitKiteAdvertisePathWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e7bd8u); nb::Kite_InitKiteAdvertisePathWork(e.i(4), e.i(5), e.f(12), e.f(13)); }
void Kite_InitKiteAdvertisePathWork_0x13e7bd8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::Kite_InitKiteAdvertisePathWork(m, c, r); }
void lift_d1::Kite_SetAnimalID_KitePathWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e7c00u); nb::Kite_SetAnimalID_KitePathWork(e.i(4), e.i(5)); }
void Kite_SetAnimalID_KitePathWork_0x13e7c00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::Kite_SetAnimalID_KitePathWork(m, c, r); }
void lift_d1::Kite_SetEventIDList(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e7c08u); nb::Kite_SetEventIDList(e.i(4), e.i(5), e.i(6)); }
void Kite_SetEventIDList_0x13e7c08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::Kite_SetEventIDList(m, c, r); }
void lift_d1::Kite_InitEventCheck(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e7c28u); nb::Kite_InitEventCheck(e.i(4)); }
void Kite_InitEventCheck_0x13e7c28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::Kite_InitEventCheck(m, c, r); }
void lift_d1::Kite_ResetEventFrameCheck(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e7c40u); nb::Kite_ResetEventFrameCheck(e.i(4)); }
void Kite_ResetEventFrameCheck_0x13e7c40(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::Kite_ResetEventFrameCheck(m, c, r); }
void lift_d1::Kite_StartEventCheck(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e7c50u); nb::Kite_StartEventCheck(e.i(4), e.i(5)); }
void Kite_StartEventCheck_0x13e7c50(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::Kite_StartEventCheck(m, c, r); }
void lift_d1::Kite_EndEventCheck(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e7c68u); nb::Kite_EndEventCheck(e.i(4)); }
void Kite_EndEventCheck_0x13e7c68(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::Kite_EndEventCheck(m, c, r); }
void lift_d1::Kite_SetAnimalLayout(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e7c78u); nb::Kite_SetAnimalLayout(e.i(4), e.i(5), e.f(12), e.f(13), e.f(14)); }
void Kite_SetAnimalLayout_0x13e7c78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::Kite_SetAnimalLayout(m, c, r); }
void a6ad::Kite_SetKiteObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e7cb8u); nb::Kite_SetKiteObj(e.i(4), e.i(5)); }
void Kite_SetKiteObj_0x13e7cb8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::Kite_SetKiteObj(m, c, r); }
void lift_d1::Kite_SetPathOfs(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e7cc8u); nb::Kite_SetPathOfs(e.i(4), e.i(5)); }
void Kite_SetPathOfs_0x13e7cc8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::Kite_SetPathOfs(m, c, r); }
void lift_d1::Kite_SetSpecialPathLayout(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e7ce0u); nb::Kite_SetSpecialPathLayout(e.i(4), e.i(5), e.f(12), e.f(13)); }
void Kite_SetSpecialPathLayout_0x13e7ce0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::Kite_SetSpecialPathLayout(m, c, r); }
void lift_d1::Kite_SucceedKitePathWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e7cf8u); e.sl(2, nb::Kite_SucceedKitePathWork(e.i(4), e.i(5))); }
void Kite_SucceedKitePathWork_0x13e7cf8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::Kite_SucceedKitePathWork(m, c, r); }
void lift_d1::gamecore_sub_013E7DC0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e7dc0u); e.si(2, nb::gamecore_sub_013E7DC0(e.i(4))); }
void gamecore_sub_013E7DC0_0x13e7dc0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013E7DC0(m, c, r); }
void lift_d1::gamecore_sub_013E7F48(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e7f48u); e.si(2, nb::gamecore_sub_013E7F48(e.i(4))); }
void gamecore_sub_013E7F48_0x13e7f48(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013E7F48(m, c, r); }
void lift_d1::gamecore_sub_013E82C8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e82c8u); e.si(2, nb::gamecore_sub_013E82C8(e.i(4), e.i(29))); }
void gamecore_sub_013E82C8_0x13e82c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013E82C8(m, c, r); }
void lift_d1::gamecore_sub_013E8418(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e8418u); e.si(2, nb::gamecore_sub_013E8418(e.i(29))); }
void gamecore_sub_013E8418_0x13e8418(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013E8418(m, c, r); }
void a7ad::gamecore_sub_013E8588(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e8588u); e.si(2, nb::gamecore_sub_013E8588(e.i(29))); }
void gamecore_sub_013E8588_0x13e8588(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_013E8588(m, c, r); }
void a7ad::gamecore_sub_013E86F0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e86f0u); e.si(2, nb::gamecore_sub_013E86F0(e.i(29))); }
void gamecore_sub_013E86F0_0x13e86f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_013E86F0(m, c, r); }
void lift_d1::gamecore_sub_013E8900(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e8900u); nb::gamecore_sub_013E8900(e.i(4), e.i(29)); }
void gamecore_sub_013E8900_0x13e8900(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013E8900(m, c, r); }
void lift_d1::gamecore_sub_013E9B18(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e9b18u); nb::gamecore_sub_013E9B18(e.i(4), e.i(29)); }
void gamecore_sub_013E9B18_0x13e9b18(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013E9B18(m, c, r); }
void lift_d1::gamecore_sub_013E9F90(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e9f90u); nb::gamecore_sub_013E9F90(e.i(4), e.i(5), e.i(6), e.f(12), e.i(29)); }
void gamecore_sub_013E9F90_0x13e9f90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013E9F90(m, c, r); }
void lift_d1::gamecore_sub_013EA8C0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ea8c0u); nb::gamecore_sub_013EA8C0(e.i(4), e.i(29)); }
void gamecore_sub_013EA8C0_0x13ea8c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013EA8C0(m, c, r); }
void lift_d1::gamecore_sub_013EAC58(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13eac58u); nb::gamecore_sub_013EAC58(e.i(4), e.i(29)); }
void gamecore_sub_013EAC58_0x13eac58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013EAC58(m, c, r); }
void lift_d1::gamecore_sub_013EADC0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13eadc0u); nb::gamecore_sub_013EADC0(e.i(4), e.i(29)); }
void gamecore_sub_013EADC0_0x13eadc0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013EADC0(m, c, r); }
void lift_d1::gamecore_sub_013EB9F8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13eb9f8u); nb::gamecore_sub_013EB9F8(e.i(4), e.i(29)); }
void gamecore_sub_013EB9F8_0x13eb9f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013EB9F8(m, c, r); }
void lift_d1::gamecore_sub_013EBE10(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ebe10u); nb::gamecore_sub_013EBE10(e.i(4), e.i(29)); }
void gamecore_sub_013EBE10_0x13ebe10(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013EBE10(m, c, r); }
void lift_d1::gamecore_sub_013EC6C0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ec6c0u); nb::gamecore_sub_013EC6C0(e.i(4), e.i(29)); }
void gamecore_sub_013EC6C0_0x13ec6c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013EC6C0(m, c, r); }
void a7ad::GexCutTail(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13eca60u); e.si(2, nb::GexCutTail(e.i(4))); }
void GexCutTail_0x13eca60(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::GexCutTail(m, c, r); }
void lift_d1::GexInitFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ecbc0u); float r1; e.si(2, nb::GexInitFunc(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29), r1)); e.sf(0, r1); }
void GexInitFunc_0x13ecbc0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GexInitFunc(m, c, r); }
void lift_d1::GexCeilInitFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ecc48u); float r1; e.si(2, nb::GexCeilInitFunc(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29), r1)); e.sf(0, r1); }
void GexCeilInitFunc_0x13ecc48(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GexCeilInitFunc(m, c, r); }
void lift_d1::GexWallInitFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13eccd0u); float r1; e.si(2, nb::GexWallInitFunc(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29), r1)); e.sf(0, r1); }
void GexWallInitFunc_0x13eccd0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GexWallInitFunc(m, c, r); }
void lizard_chest_0x13ee470(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ee470u); float r1; e.si(2, nb::lizard_chest(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void lizard_tail_0x13ee498(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ee498u); float r1; e.si(2, nb::lizard_tail(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::gamecore_sub_013EE6D8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ee6d8u); nb::gamecore_sub_013EE6D8(e.i(4), e.i(29)); }
void gamecore_sub_013EE6D8_0x13ee6d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013EE6D8(m, c, r); }
void lift_d1::gamecore_sub_013EE8B0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ee8b0u); nb::gamecore_sub_013EE8B0(e.i(4), e.i(29)); }
void gamecore_sub_013EE8B0_0x13ee8b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013EE8B0(m, c, r); }
void gextailStopColProc_0x13eef70(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13eef70u); e.si(2, nb::gextailStopColProc(e.i(4), e.i(29))); }
void gextailStartColProc_0x13eef88(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13eef88u); e.si(2, nb::gextailStartColProc(e.i(4), e.i(29))); }
void lift_d1::updateSmallManager(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13eefa0u); e.si(2, nb::updateSmallManager(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void updateSmallManager_0x13eefa0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::updateSmallManager(m, c, r); }
void lift_d1::gamecore_sub_013EF148(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ef148u); e.si(2, nb::gamecore_sub_013EF148(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void gamecore_sub_013EF148_0x13ef148(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013EF148(m, c, r); }
void lift_d1::gamecore_sub_013EF210(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ef210u); e.sf(0, nb::gamecore_sub_013EF210(e.i(4), e.i(5), e.i(6))); }
void gamecore_sub_013EF210_0x13ef210(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013EF210(m, c, r); }
void getSmallAnimalSaveTypePos_0x13f0b38(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f0b38u); nb::getSmallAnimalSaveTypePos(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void lift_d1::initSmallManager(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f0ce0u); nb::initSmallManager(); }
void initSmallManager_0x13f0ce0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initSmallManager(m, c, r); }
void terminateSmallManager_0x13f0d30(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f0d30u); e.si(2, nb::terminateSmallManager(e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void lift_d1::getSObjNode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f0d60u); e.si(2, nb::getSObjNode(e.i(4))); }
void getSObjNode_0x13f0d60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getSObjNode(m, c, r); }
void a6ad::getSObjNodeBySubObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f0dd8u); e.si(2, nb::getSObjNodeBySubObj(e.i(4))); }
void getSObjNodeBySubObj_0x13f0dd8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getSObjNodeBySubObj(m, c, r); }
void a6ad::setSObjNodeLock(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f0e50u); nb::setSObjNodeLock(e.i(4), e.i(5)); }
void setSObjNodeLock_0x13f0e50(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::setSObjNodeLock(m, c, r); }
void deleteRequestSObjNode_0x13f0e58(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f0e58u); e.si(2, nb::deleteRequestSObjNode(e.i(4), e.i(7), e.i(11), e.f(0), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void setTailCutTime_0x13f0f38(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f0f38u); nb::setTailCutTime(e.i(29)); }
void lift_d1::setSmallManagerSystemLock(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f0f90u); nb::setSmallManagerSystemLock(e.i(4)); }
void setSmallManagerSystemLock_0x13f0f90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setSmallManagerSystemLock(m, c, r); }
void lift_d1::getNearInterestSmallAnimal(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f0fa0u); e.si(2, nb::getNearInterestSmallAnimal(e.i(4), e.i(5), e.i(29))); }
void getNearInterestSmallAnimal_0x13f0fa0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getNearInterestSmallAnimal(m, c, r); }
void gamecore_sub_013F1050_0x13f1050(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f1050u); e.sf(0, nb::gamecore_sub_013F1050(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void gamecore_sub_013F1148_0x13f1148(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f1148u); e.si(2, nb::gamecore_sub_013F1148(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void lift_d1::gamecore_sub_013F1190(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f1190u); nb::gamecore_sub_013F1190(e.i(4)); }
void gamecore_sub_013F1190_0x13f1190(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013F1190(m, c, r); }
void lift_d1::gamecore_sub_013F11B8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f11b8u); e.si(2, nb::gamecore_sub_013F11B8(e.i(4), e.i(5), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void gamecore_sub_013F11B8_0x13f11b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013F11B8(m, c, r); }
void lift_d1::gamecore_sub_013F14D8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f14d8u); nb::gamecore_sub_013F14D8(e.i(4), e.f(12), e.f(13), e.i(29)); }
void gamecore_sub_013F14D8_0x13f14d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013F14D8(m, c, r); }
void lift_d1::gamecore_sub_013F1938(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f1938u); e.si(2, nb::gamecore_sub_013F1938(e.i(4), e.i(5))); }
void gamecore_sub_013F1938_0x13f1938(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013F1938(m, c, r); }
void lift_d1::gamecore_sub_013F1A88(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f1a88u); nb::gamecore_sub_013F1A88(e.i(4)); }
void gamecore_sub_013F1A88_0x13f1a88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013F1A88(m, c, r); }
void lift_d1::gamecore_sub_013F2340(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f2340u); nb::gamecore_sub_013F2340(e.i(4), e.i(29)); }
void gamecore_sub_013F2340_0x13f2340(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013F2340(m, c, r); }
void lift_d1::gamecore_sub_013F2558(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f2558u); nb::gamecore_sub_013F2558(e.i(4)); }
void gamecore_sub_013F2558_0x13f2558(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013F2558(m, c, r); }
void lift_d1::gamecore_sub_013F2680(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f2680u); e.sf(0, nb::gamecore_sub_013F2680(e.i(4), e.i(29))); }
void gamecore_sub_013F2680_0x13f2680(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013F2680(m, c, r); }
void lift_d1::gamecore_sub_013F2FF0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f2ff0u); nb::gamecore_sub_013F2FF0(e.i(4), e.f(12), e.f(13)); }
void gamecore_sub_013F2FF0_0x13f2ff0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013F2FF0(m, c, r); }
void lift_d1::gamecore_sub_013F3220(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f3220u); nb::gamecore_sub_013F3220(e.i(4), e.i(5), e.i(6)); }
void gamecore_sub_013F3220_0x13f3220(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013F3220(m, c, r); }
void lift_d1::gamecore_sub_013F3378(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f3378u); nb::gamecore_sub_013F3378(e.i(4), e.i(5), e.f(12), e.f(13)); }
void gamecore_sub_013F3378_0x13f3378(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013F3378(m, c, r); }
void lift_d1::gamecore_sub_013F35C8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f35c8u); nb::gamecore_sub_013F35C8(e.i(4), e.i(29)); }
void gamecore_sub_013F35C8_0x13f35c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013F35C8(m, c, r); }
void lift_d1::gamecore_sub_013F3778(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f3778u); nb::gamecore_sub_013F3778(e.i(4)); }
void gamecore_sub_013F3778_0x13f3778(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013F3778(m, c, r); }
void lift_d1::gamecore_sub_013F3868(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f3868u); nb::gamecore_sub_013F3868(e.i(4)); }
void gamecore_sub_013F3868_0x13f3868(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013F3868(m, c, r); }
void lift_d1::gamecore_sub_013F3930(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f3930u); nb::gamecore_sub_013F3930(e.i(4)); }
void gamecore_sub_013F3930_0x13f3930(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013F3930(m, c, r); }
void lift_d1::gamecore_sub_013F3AC8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f3ac8u); e.si(2, nb::gamecore_sub_013F3AC8(e.i(4))); }
void gamecore_sub_013F3AC8_0x13f3ac8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013F3AC8(m, c, r); }
void gamecore_sub_013F3C38_0x13f3c38(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f3c38u); e.si(2, nb::gamecore_sub_013F3C38(e.i(4))); }
void a7ad::gamecore_sub_013F3D48(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f3d48u); nb::gamecore_sub_013F3D48(e.i(4), e.i(29)); }
void gamecore_sub_013F3D48_0x13f3d48(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_013F3D48(m, c, r); }
void a6ad::gamecore_sub_013F3EC8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f3ec8u); nb::gamecore_sub_013F3EC8(e.i(4)); }
void gamecore_sub_013F3EC8_0x13f3ec8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gamecore_sub_013F3EC8(m, c, r); }
void gamecore_sub_013F3FA0_0x13f3fa0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f3fa0u); nb::gamecore_sub_013F3FA0(e.i(4), e.i(29)); }
void lift_d1::gamecore_sub_013F5350(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f5350u); nb::gamecore_sub_013F5350(e.i(4), e.i(29)); }
void gamecore_sub_013F5350_0x13f5350(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013F5350(m, c, r); }
void lift_d1::gamecore_sub_013F5980(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f5980u); nb::gamecore_sub_013F5980(e.i(4), e.i(29)); }
void gamecore_sub_013F5980_0x13f5980(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013F5980(m, c, r); }
void lift_d1::gamecore_sub_013F5D08(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f5d08u); nb::gamecore_sub_013F5D08(e.i(4), e.i(29)); }
void gamecore_sub_013F5D08_0x13f5d08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013F5D08(m, c, r); }
void lift_d1::SCRFuncSnakeCDeflateEnd(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f5d70u); e.si(2, nb::SCRFuncSnakeCDeflateEnd(e.i(4), e.i(29))); }
void SCRFuncSnakeCDeflateEnd_0x13f5d70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncSnakeCDeflateEnd(m, c, r); }
void a7ad::SCRFuncSnakeCUpGroundInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f5d98u); e.si(2, nb::SCRFuncSnakeCUpGroundInit(e.i(4), e.i(29))); }
void SCRFuncSnakeCUpGroundInit_0x13f5d98(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncSnakeCUpGroundInit(m, c, r); }
void SCRFuncSnakeCUpGroundMain_0x13f5dc0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f5dc0u); e.sl(2, nb::SCRFuncSnakeCUpGroundMain(e.i(4), e.i(29))); }
void nico_snakeBellyFrontTexEnd_0x13f5e90(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f5e90u); e.si(2, nb::nico_snakeBellyFrontTexEnd(e.i(29))); }
void nico_snakeBellyFrontTexStart_0x13f5ec8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f5ec8u); e.si(2, nb::nico_snakeBellyFrontTexStart(e.i(29))); }
void nico_snakeBellyCenterTexEnd_0x13f5f08(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f5f08u); e.si(2, nb::nico_snakeBellyCenterTexEnd(e.i(29))); }
#endif
