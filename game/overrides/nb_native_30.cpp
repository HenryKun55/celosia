// nb_native_30.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// gamecore_sub_013E8418 (0x13e8418)
int32_t gamecore_sub_013E8418(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd, p1, p2, p3, n4, p4, p5, n7, p6;
    float xd;
    int32_t n1, n2, n3, n5, n8, n9, n10;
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
    uint32_t nd, p1, p2, p3, n4, p4, p5, n7, p6;
    float xd;
    int32_t n1, n2, n3, n5, n8, n9, n10;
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
    uint32_t nd;
    float xd;
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13e870cu);
    const uint32_t p1 = slot::GetScriptClass(n1, fr, xd, nd, 0x13e8718u);
    const uint32_t p2 = at<int32_t>(p1 + 72);
    const int32_t n2 = at<int32_t>(p2) & 0x3ffffu;
    const uint32_t p3 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 - n2));
    int32_t n3;
    if (p3 == 0)
        n3 = 0;
    else
        n3 = p3 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p3 + 16));
    uint32_t p4;
    if (n3 == 0)
        p4 = 0;
    else
    {
        const uint32_t n4 = at<int32_t>(n3);
        const int32_t n5 = n4 & 0x3ffffu;
        const uint32_t p5 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n3 - n5));
        int32_t n6;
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
    int32_t n10;
    if (p6 != 0 && p6 != g::i32_001e0ed4)
        n10 = at<int32_t>(p6 + 16) + (n8 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
    else
        n10 = 0;
    const uint32_t n11 = at<int32_t>(p4 + 8);
    const int32_t n12 = n11 & 0x3ffffu;
    const uint32_t p7 = n12 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 8 - n12));
    int32_t n13;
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

// gamecore_sub_013EA8C0 (0x13ea8c0)
void gamecore_sub_013EA8C0(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd;
    float xd, x1, x2, x3, x4, x5, x6, x7, x8, x9, x10, x11, x12;
    int32_t n1, n2, n3, n4, n5, n6;
    gptr<S9994> p2;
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
            slot::gamecore_sub_013E9F90(p1, (uint32_t)p1 + 208, 12, 0.25f, fr + 48, xd, nd, 0x0u);
            return;
        }
    }
L_13eab1c:;
}

// gamecore_sub_013EAC58 (0x13eac58)
void gamecore_sub_013EAC58(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd;
    float xd;
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13eac74u);
    float x1;
    slot::iosGetRandom(x1, nd, 0x13eac7cu);
    float x2;
    slot::iosGetRandom(x2, nd, 0x13eac8cu);
    const float x3 = fin(x2);
    int32_t n2;
    if (!(fin(p1->f32_012c) < fin(p1->f32_0130)))
        n2 = p1->i32_019c;
    else
    {
        int32_t n3;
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

// gamecore_sub_013EB9F8 (0x13eb9f8)
void gamecore_sub_013EB9F8(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd;
    float xd;
    const uint32_t p2 = slot::GetLayoutClass(p1->p_0044, fr, xd, nd, 0x13eba18u);
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13eba20u);
    const uint32_t p3 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13eba28u);
    const int32_t n2 = slot::isysGetThisSubThread(xd, nd, 0x13eba30u);
    const uint32_t p4 = slot::GetLayoutClass(n2, fr, xd, nd, 0x13eba38u);
    int32_t n3;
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
    int32_t n5;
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
    int32_t n9;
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
    uint32_t nd;
    float xd;
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13ebe2cu);
    const uint32_t p2 = slot::GetCharacterClass(n1, xd, nd, 0x13ebe38u);
    const uint32_t p3 = slot::GetScriptClass(n1, fr, xd, nd, 0x13ebe44u);
    const uint32_t p4 = at<int32_t>(p3 + 72);
    const int32_t n2 = at<int32_t>(p4) & 0x3ffffu;
    const uint32_t p5 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 - n2));
    uint32_t p6;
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
    uint32_t p8;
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

// GexCutTail (0x13eca60)
int32_t GexCutTail(int32_t n1)
{
    uint32_t nd;
    float xd;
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

// initSmallManager (0x13f0ce0)
float initSmallManager()
{
    gamecore_sub_013EF210(18837840, 10, 0);
    const float x1 = gamecore_sub_013EF210(18840368, 20, 1);
    g::i32_011f851c = 0;
    g::i32_011f8520 = 1;
    return x1;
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

// setTailCutTime (0x13f0f38)
void setTailCutTime(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    iosGetClock(fr);
    const uint64_t w1 = iosGetClockSecond(fr, fr);
    _gameWorkSet(9, (uint32_t)((uint64_t)((int64_t)w1 >> 32)));
    _gameWorkSet(10, (uint32_t)w1 & 0xffffffffu);
}

// gamecore_sub_013F12F0 (0x13f12f0)
int32_t gamecore_sub_013F12F0(gptr<S8311> p1, int32_t n1)
{
    const gptr<S10007> p2 = p1->p_0014;
    if (p2 == 0)
        return 0;
    int32_t n3 = p2->i32_000c;
    uint32_t p3 = p2;
    for (;;)
    {
        if (n1 == n3)
            return 1;
        p3 = at<int32_t>(p3 + 88);
        if (p3 == 0)
            break;
        n3 = at<int32_t>(p3 + 12);
    }
    return 0;
}

// gamecore_sub_013F1370 (0x13f1370)
int32_t gamecore_sub_013F1370(gptr<S8313> p1)
{
    int32_t n1 = p1->i32_0000;
    if (n1 <= 0)
        return 0;
    uint32_t n3 = 16;
    int32_t n4 = (uint32_t)p1 + 20;
    int32_t n2 = 0;
    for (;;)
    {
        const int32_t n5 = at<int32_t>((uint32_t)p1 + 8 + n3);
        if (at<int32_t>((uint32_t)p1 + 4 + n3) > 0)
        {
            uint32_t p2 = n5;
            int32_t n6 = at<int32_t>(n4);
            for (;;)
            {
                const int32_t n7 = at<int32_t>(p2 + 84) != 0 ? n2 + 1 : n2;
                if (n6 - 1 == 0)
                {
                    n2 = n7;
                    break;
                }
                p2 = at<int32_t>(p2 + 88);
                n2 = n7;
                n6 -= 1;
            }
        }
        if (n1 - 1 == 0)
            return n2;
        n3 += 28;
        n4 += 28;
        n1 -= 1;
    }
}

// gamecore_sub_013F13E0 (0x13f13e0)
int32_t gamecore_sub_013F13E0(gptr<S8300> p1, int32_t n1)
{
    if (n1 == -1)
        return 0;
    const gptr<S10000> p2 = p1->p_023c;
    if (p2 == 0)
        return 0;
    int32_t n3 = p2->i32_000c;
    uint32_t p3 = p2;
    for (;;)
    {
        if (n1 == n3)
            return p3;
        p3 = at<int32_t>(p3 + 88);
        if (p3 == 0)
            break;
        n3 = at<int32_t>(p3 + 12);
    }
    return 0;
}

// gamecore_sub_013F1430 (0x13f1430)
int32_t gamecore_sub_013F1430(gptr<S8300> p1, int32_t n1, int32_t n2)
{
    if (n1 == -1 || n2 == -1)
        return 0;
    const gptr<S10000> p2 = p1->p_023c;
    if (p2 != 0)
    {
        int32_t n4 = p2->i32_0000;
        uint32_t p3 = p2;
        for (;;)
        {
            int32_t n5;
            if (n4 == 0)
                n5 = at<int32_t>(p3 + 88);
            else if (n1 != at<int16_t>(p3 + 82))
                n5 = at<int32_t>(p3 + 88);
            else
            {
                if (n2 == at<int16_t>(p3 + 80))
                    return p3;
                n5 = at<int32_t>(p3 + 88);
            }
            if (n5 == 0)
                break;
            n4 = at<int32_t>(n5);
            p3 = n5;
        }
    }
    if (p2 == 0)
        return 0;
    int32_t n6 = p2->i16_0052;
    uint32_t p4 = p2;
    for (;;)
    {
        if (n1 != n6)
            p4 = at<int32_t>(p4 + 88);
        else
        {
            if (n2 == at<int16_t>(p4 + 80))
                return p4;
            p4 = at<int32_t>(p4 + 88);
        }
        if (p4 == 0)
            break;
        n6 = at<int16_t>(p4 + 82);
    }
    return 0;
}

// gamecore_sub_013F1938 (0x13f1938)
int32_t gamecore_sub_013F1938(gptr<S8315> p1, gptr<S8316> p2)
{
    int32_t n1, n2, n3, n5, n6;
    float x1, x2, x3, x4;
    bool b1, b2;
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
    uint32_t nd;
    float xd, x1, x2, x3, x4, x5, x6, x7, x8, x9, x10, x11, x12, x13, x14, x15, x16, x17, x18, x19, x20;
    int32_t n1, n2, n3, n4, n5, n6, n7, n8, n9, n10, n11, n12, n13, n14, n15, n16, n17, n18, n19, n20, n21, n22, n23, n24, n25, n26, n27, n28, n29, n30, n31;
    gptr<S10009> p2, p3;
    bool b1, b2;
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
    uint32_t nd;
    float xd;
    int32_t n1, n2, n3, n4, n5, n6, n7;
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
    int32_t n1, n2;
    float x1, x2, x3, x4, x5, x6, x7, x8, x9;
    gptr<S10009> p2;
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
    uint32_t nd;
    float xd;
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
    float x3, x4, x5, x6, x7, x8, x12, x9, x10, x11;
    int32_t n1;
    bool b1;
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
    float x1, x2, xd, x3;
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
                AI_UpdateVelocity((uint32_t)p1 + 620, x1, p1->p_0064->f32_005c, xd);
                goto L_13f3368;
            }
        }
        else
        {
            x2 = p1->f32_018c;
            if (!(fin(x2) <= fin(p1->f32_0188)))
            {
                AI_UpdateVelocity((uint32_t)p1 + 620, -x1, p1->p_0064->f32_005c, xd);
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
            AI_UpdateVelocity((uint32_t)p1 + 620, -x1, p1->p_0064->f32_005c, xd);
            return;
        }
    }
    else
    {
        x2 = p1->f32_018c;
        if (!(fin(x2) <= fin(p1->f32_0188)))
        {
            AI_UpdateVelocity((uint32_t)p1 + 620, x1, p1->p_0064->f32_005c, xd);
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
    float x10, x11, x12;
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
    float xd;
    AI_UpdateVelocity((uint32_t)p1 + 612, x10, x11, xd);
    const gptr<S10009> p7 = p1->p_0064;
    p1->f32_0230 = fin(p7->f32_0014) * fin(p1->f32_0260);
    p1->f32_0230 = fin(p1->f32_0230) * fin(p1->f32_02f8);
    AI_UpdateVelocity((uint32_t)p1 + 564, x12, p7->f32_0034, xd);
    AI_UpdateVelocity(p2, p1->f32_0230, p1->f32_0234, xd);
    const gptr<S10009> p8 = p1->p_0064;
    AI_UpdateVelocity((uint32_t)p1 + 568, p8->f32_0040, p8->f32_003c, xd);
    AI_UpdateVelocity((uint32_t)p2 + 8, 0.0f, p1->f32_0238, xd);
}

// gamecore_sub_013F35C8 (0x13f35c8)
void gamecore_sub_013F35C8(gptr<S7469> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd;
    float xd;
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13f35e8u);
    const gptr<S10009> p2 = p1->p_0064;
    const float x1 = p2->f32_0068;
    p1->f32_0260 = x1;
    AI_UpdateVelocity((uint32_t)p1 + 612, x1, p2->f32_006c, xd);
    if ((uint32_t)(p1->i32_0178 - 30) >= 2u)
    {
        float x2 = p1->f32_018c;
        const float x3 = fin(x2);
        if (!(x3 <= fin(p1->f32_02bc)))
        {
            AI_UpdateVelocity((uint32_t)p1 + 528, 0.0f, 0.099999994f, xd);
            x2 = p1->f32_018c;
        }
        else
            p1->f32_0210 = fin(p1->f32_02b8) + fin(p1->f32_02b0) * 0.5f * x3 * x3 + fin(p1->f32_02b4) * x3;
        const float x4 = fin(x2);
        const float x5 = fin(p1->f32_02cc);
        int32_t n2;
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
    AI_UpdateVelocity((uint32_t)p1 + 568, p3->f32_0040, p3->f32_003c, xd);
    AI_UpdateVelocity((uint32_t)p1 + 536, 0.0f, p1->f32_0238, xd);
}

// gamecore_sub_013F3778 (0x13f3778)
void gamecore_sub_013F3778(gptr<S7469> p1)
{
    p1->i32_0184 = 0;
    p1->f32_0260 = 1.0f;
    float xd;
    AI_UpdateVelocity((uint32_t)p1 + 612, 1.0f, p1->p_0064->f32_0020, xd);
    p1->i32_0230 = 0;
    gptr<S10009> p2 = p1->p_0064;
    const float x1 = fin(p1->f32_018c);
    if (!(x1 <= fin(p2->f32_00a4)))
    {
        AI_UpdateVelocity((uint32_t)p1 + 528, p1->f32_0230, 1.0f, xd);
        p2 = p1->p_0064;
    }
    else
        p1->f32_0210 = fin(p1->f32_02f0) + fin(p1->f32_02e8) * 0.5f * x1 * x1 + fin(p1->f32_02ec) * x1;
    AI_UpdateVelocity((uint32_t)p1 + 568, p2->f32_0040, p2->f32_003c, xd);
    AI_UpdateVelocity((uint32_t)p1 + 536, 0.0f, at<float>((uint32_t)p1 + 568), xd);
    AI_UpdateVelocity((uint32_t)p1 + 572, 0.0f, p1->p_0064->f32_0044, xd);
}

// gamecore_sub_013F3868 (0x13f3868)
void gamecore_sub_013F3868(gptr<S7469> p1)
{
    float xd;
    AI_UpdateVelocity((uint32_t)p1 + 572, 0.0f, p1->p_0064->f32_0044, xd);
    const gptr<S10009> p2 = p1->p_0064;
    const float x1 = p2->f32_00a0;
    p1->f32_0260 = x1;
    AI_UpdateVelocity((uint32_t)p1 + 612, x1, p2->f32_009c, xd);
    const gptr<S10009> p3 = p1->p_0064;
    p1->f32_0230 = fin(p3->f32_0014) * fin(p1->f32_0260);
    AI_UpdateVelocity((uint32_t)p1 + 564, p3->f32_0094, p3->f32_0098, xd);
    AI_UpdateVelocity((uint32_t)p1 + 528, p1->f32_0230, p1->f32_0234, xd);
    const gptr<S10009> p4 = p1->p_0064;
    AI_UpdateVelocity((uint32_t)p1 + 568, p4->f32_0040, p4->f32_003c, xd);
    AI_UpdateVelocity((uint32_t)p1 + 536, 0.0f, p1->f32_0238, xd);
}

// gamecore_sub_013F3930 (0x13f3930)
void gamecore_sub_013F3930(gptr<S7469> p1)
{
    float x2;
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
    float x7;
    uint32_t nd;
    slot::iosGetRandom(x7, nd, 0x13f39f0u);
    float x8;
    slot::iosGetRandom(x8, nd, 0x13f3a00u);
    const float x9 = fin(x8);
    float xd;
    slot::isysGetThisSubThread(xd, nd, 0x13f3a08u);
    gptr<S10009> p2;
    if (!(fin(p1->f32_0190) < fin(p1->f32_0194)))
        p2 = p1->p_0064;
    else
    {
        int32_t n1;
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
    int32_t n2;
    if (n1 != 0)
        n2 = 0;
    else
        n2 = fin(p1->f32_0120) < -0.98480767f ? 1 : 0;
    uint32_t n4;
    int32_t n6, n7, n8;
    if (n2 == 0)
    {
        const int32_t n3 = x2 <= x1 * 0.79999995f ? 1 : 0;
        if (n3 != 0)
        {
            uint32_t nd;
            float x3;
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
    uint32_t nd;
    float xd;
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
    int32_t n4;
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

// gamecore_sub_013F3EC8 (0x13f3ec8)
void gamecore_sub_013F3EC8(gptr<S7469> p1)
{
    p1->i32_0230 = 0;
    p1->f32_0260 = 1.0f;
    p1->f32_0264 = 1.0f;
    const gptr<S10009> p2 = p1->p_0064;
    float xd;
    AI_UpdateVelocity((uint32_t)p1 + 564, p2->f32_0094, p2->f32_0098, xd);
    AI_UpdateVelocity((uint32_t)p1 + 572, 0.0f, 1.0f, xd);
    p1->f32_0194 = 0.0f;
    p1->f32_019c = 0.0f;
    float x1 = p1->f32_0220;
    if (fin(x1) < 0.0f)
        x1 = -x1;
    AI_UpdateVelocity((uint32_t)p1 + 544, 0.0f, x1, xd);
    float x2 = p1->f32_0224;
    if (fin(x2) < 0.0f)
        x2 = -x2;
    AI_UpdateVelocity((uint32_t)p1 + 548, 0.0f, x2, xd);
    float x3 = p1->f32_0228;
    if (fin(x3) < 0.0f)
        x3 = -x3;
    AI_UpdateVelocity((uint32_t)p1 + 552, 0.0f, x3, xd);
}

// gamecore_sub_013F5D08 (0x13f5d08)
void gamecore_sub_013F5D08(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13f5d20u);
    const uint32_t p2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x13f5d2cu);
    at<int32_t>(p1 + 428) = 0;
    if (p2 != 0)
    {
        const int32_t n2 = at<int32_t>(p2 + 16540);
        if (n2 != g::i32_001b7b60 && n2 != g::i32_001b7b60)
            return;
        at<int32_t>(p1 + 428) = 10;
    }
}

// SCRFuncSnakeCDeflateEnd (0x13f5d70)
uint32_t SCRFuncSnakeCDeflateEnd(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13f5d80u);
    at<int32_t>(p1 + 23180) = 1;
    return p1;
}

// SCRFuncSnakeCUpGroundInit (0x13f5d98)
uint32_t SCRFuncSnakeCUpGroundInit(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13f5da8u);
    at<int32_t>(p1 + 23184) = 1;
    return p1;
}

// SCRFuncSnakeCUpGroundMain (0x13f5dc0)
uint64_t SCRFuncSnakeCUpGroundMain(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const uint32_t p1 = at<int32_t>(sp);
    uint32_t nd;
    float xd;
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
    uint32_t p4;
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        p4 = at<int32_t>(p3 + 16) + (n4 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        p4 = 0;
    uint64_t w1;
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

// gamecore_sub_013F67B8 (0x13f67b8)
int32_t gamecore_sub_013F67B8(int32_t n1, float &r_f0)
{
    float x1;
    int32_t n3, n4, n5, n6, n7;
    bool b1;
    x1 = getDemoBarFade();
    if (fin(x1) == 1.0f)
    {
        x1 = getFadeValue();
        if (fin(x1) == 0.0f)
            goto L_13f6804;
    }
    if (g::i32_01466b2c == 0)
    {
        r_f0 = x1;
        return 21364736;
    }
L_13f6804:;
    n3 = 0;
    n4 = 18843068;
    n5 = 0;
    n6 = 18843064;
    for (;;)
    {
        n7 = at<int32_t>(n4);
        if (n1 != n3)
        {
            if ((uint32_t)(n7 - 1) >= 2u)
            {
                at<int32_t>(n4) = 2;
                at<float>(n6) = 0.049999997f;
            }
        }
        else if (n7 != 1)
        {
            at<int32_t>(n4) = 1;
            at<float>(n6) = 1.0f;
        }
        if (at<int32_t>(n4) != 0)
            at<int32_t>(n5 + 18843056) = 0;
        b1 = n3 + 1 < 4;
        if (!b1)
            break;
        n3 += 1;
        n4 += 16;
        n5 += 16;
        n6 += 16;
    }
    r_f0 = 0.049999997f;
    return (int32_t)(b1);
}

// gamecore_sub_013F68B0 (0x13f68b0)
void gamecore_sub_013F68B0(float x1)
{
    float x2, xd, x3, x4, x7, x8, x5, x6;
    uint32_t n1, p1, p2;
    int32_t n2, n3, n4, n5;
    x2 = fin(x1);
    n1 = g::i32_0118d688;
    if (((n1 & 1 << (g::i32_01465970 & 0x1fu)) != 0 || (n1 & 1 << (g::i32_01465974 & 0x1fu)) != 0) && (g::i32_01465d30 & 1) == 0)
        gamecore_sub_013F67B8(4, xd);
    p1 = 18843056;
    n2 = 3;
    n3 = 0;
    for (;;)
    {
        n4 = at<int32_t>(p1 + 12);
        if (n4 >= 3)
        {
            if (n4 != 3)
                goto L_13f69f0;
            x3 = at<float>(p1 + 8);
            x4 = fin(at<float>(p1 + 4)) + fin(x3) * x2 * 3e+01f;
            at<float>(p1 + 4) = x4;
            if (x4 > 0.0f)
                goto L_13f69ec;
            at<int32_t>(p1 + 4) = 0;
        }
        else
        {
            if (n4 <= 0)
            {
                if (n4 == 0)
                {
                    x7 = at<float>(p1);
                    x8 = fin(x7) + x2;
                    at<float>(p1) = x8;
                    if (5.0f > x8)
                        goto L_13f69ec;
                    n3 += 1;
                    goto L_13f69ec;
                }
                goto L_13f69f0;
            }
            x5 = at<float>(p1 + 8);
            x6 = fin(at<float>(p1 + 4)) + fin(x5) * x2 * 3e+01f;
            at<float>(p1 + 4) = x6;
            if (1.0f > x6)
                goto L_13f69ec;
            at<float>(p1 + 4) = 1.0f;
        }
        at<int32_t>(p1 + 12) = 0;
        at<int32_t>(p1 + 8) = 0;
        at<int32_t>(p1) = 0;
L_13f69ec:;
L_13f69f0:;
        if (n2 - 1 < 0)
            break;
        p1 += 16;
        n2 -= 1;
    }
    if (n3 != 4)
        return;
    n5 = 3;
    p2 = 18843064;
    for (;;)
    {
        at<int32_t>(p2 + 4) = 3;
        at<float>(p2) = -0.049999997f;
        if (n5 - 1 < 0)
            break;
        n5 -= 1;
        p2 += 16;
    }
}

// setrollup (0x13f6a58)
void setrollup(float x1)
{
    const float x2 = fin(x1);
    if (0.0f >= fin(g::f32_011f861c) && x2 != fin(g::f32_01466b58))
    {
        g::f32_01466b58 = x1;
        const float x3 = g::f32_01466b60;
        const float x4 = fin(g::f32_01466b30) - 0.0009999999f;
        g::f32_01466b60 = x1;
        g::f32_01466b5c = x3;
        if (fin(x3) < x4)
        {
            if (x4 > x2)
                return;
            float xd;
            gamecore_sub_013F67B8(4, xd);
            const float x5 = g::f32_014657c8;
            g::i32_011f85f0 = 1;
            g::f32_011f8600 = x5;
            g::f32_011f85f4 = 0.59999996f;
            g::f32_011f85f8 = 0.5f;
        }
    }
}

// gamecore_sub_013F6B20 (0x13f6b20)
int32_t gamecore_sub_013F6B20(gptr<S1778> p1, int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 208;
    const float x2 = fin(x1);
    const float x3 = fin(g::f32_01466b30) * 2e+01f;
    const int32_t n2 = toint(x2 * 16.0f);
    at<int32_t>(fr + 32) = n1;
    int32_t n3 = 0;
    uint32_t p2 = p1;
    uint32_t nd;
    float xd;
    for (;;)
    {
        const float x4 = (float)n3;
        const float x5 = (x4 + x4) * 3.1415925f * 0.022727272f + 0.0f;
        float x6;
        slot::iosGetCosf(x5, x6, nd, 0x13f6c44u);
        float x7;
        slot::iosGetSinf(x5, x7, nd, 0x13f6c50u);
        at<int32_t>(fr + 8) = 0;
        at<float>(fr + 12) = 1.0f;
        at<float>(fr) = x3 * fin(x6) + 1.6e+02f;
        at<float>(fr + 4) = x3 * 1.166667f * fin(x7) + 1.6e+02f;
        const int32_t n4 = getDrawScreenHeight();
        at<float>(fr + 4) = fin(at<float>(fr + 4)) - (float)(448 - n4 >> 1);
        slot::iosFTOI4Vector(p2, fr, xd, nd, 0x13f6ca0u);
        const int32_t n5 = at<int32_t>(p2 + 4);
        at<int32_t>(p2) = at<int32_t>(p2) + 32768;
        at<int32_t>(p2 + 4) = n5 + 32768;
        if (n3 + 1 >= 44)
            break;
        n3 += 1;
        p2 += 16;
    }
    const float x8 = fin(g::f32_01466b30) * 2e+01f + 2.0f;
    int32_t n6 = 0;
    uint32_t p3 = at<int32_t>(fr + 32);
    for (;;)
    {
        const float x9 = (float)n6;
        const float x10 = (x9 + x9) * 3.1415925f * 0.022727272f + 0.0f;
        float x11;
        slot::iosGetCosf(x10, x11, nd, 0x13f6d54u);
        float x12;
        slot::iosGetSinf(x10, x12, nd, 0x13f6d60u);
        at<int32_t>(fr + 24) = 0;
        at<float>(fr + 28) = 1.0f;
        at<float>(fr + 16) = x8 * fin(x11) + 1.6e+02f;
        at<float>(fr + 20) = x8 * 1.166667f * fin(x12) + 1.6e+02f;
        const int32_t n7 = getDrawScreenHeight();
        at<float>(fr + 20) = fin(at<float>(fr + 20)) - (float)(448 - n7 >> 1);
        slot::iosFTOI4Vector(p3, fr + 16, xd, nd, 0x13f6db0u);
        const int32_t n8 = at<int32_t>(p3 + 4);
        at<int32_t>(p3) = at<int32_t>(p3) + 32768;
        at<int32_t>(p3 + 4) = n8 + 32768;
        if (n6 + 1 >= 44)
            break;
        n6 += 1;
        p3 += 16;
    }
    const uint32_t n9 = fin(g::f32_011f85b4) * fin(g::f32_01466b3c) != 1.0f ? 77 : 13;
    const int32_t n10 = fin(g::f32_011f85b4) * fin(g::f32_01466b3c) != 1.0f ? int32_t(n9) : int32_t(n9 | 0x80u);
    slot::gsReg(0ull, sx64(n10), xd, nd, 0x13f6e50u);
    slot::gsReg(1ull, sx64(toint(x2 * 35.0f)) | 0x3f80000000000000ull | (sx64(toint(x2 * 5e+01f)) << 16 | sx64(toint(x2 * 42.0f)) << 8) | sx64(toint(fin(g::f32_011f85b4) * fin(g::f32_01466b3c) * 64.0f)) << 24, xd, nd, 0x13f6eb8u);
    const int32_t n11 = getDrawScreenHeight();
    slot::gsReg(4ull, sx64(2208 - (448 - n11 >> 1) << 4) << 16 | 0xfffe524f00008a00ull, xd, nd, 0x13f6ef8u);
    int32_t n12 = 43;
    uint32_t p4 = p1;
    int32_t n13 = p1->i32_0004;
    for (;;)
    {
        slot::gsReg(4ull, sx64(at<int32_t>(p4)) | sx64(n13) << 16 | 0xfffe524f00000000ull, xd, nd, 0x13f6f20u);
        if (n12 - 1 < 0)
            break;
        n12 -= 1;
        n13 = at<int32_t>(p4 + 20);
        p4 += 16;
    }
    slot::gsReg(4ull, sx64(p1->i32_0000) | sx64(p1->i32_0004) << 16 | 0xfffe524f00000000ull, xd, nd, 0x13f6f64u);
    slot::gsReg(0ull, 0x4cull, xd, nd, 0x13f6f7cu);
    const uint64_t w1 = sx64(n2) | 0x3f80000000000000ull | (sx64(n2) << 16 | sx64(n2) << 8);
    int32_t n14 = 43;
    float x13 = g::f32_01466b3c;
    uint32_t p5 = p1;
    uint32_t p6 = at<int32_t>(fr + 32);
    for (;;)
    {
        slot::gsReg(1ull, w1 | sx64(toint(fin(g::f32_011f85b4) * fin(x13) * 128.0f)) << 24, xd, nd, 0x13f6fe0u);
        slot::gsReg(4ull, sx64(at<int32_t>(p5)) | sx64(at<int32_t>(p5 + 4)) << 16 | 0xfffe524f00000000ull, xd, nd, 0x13f7000u);
        slot::gsReg(1ull, w1 | sx64(toint(fin(g::f32_011f85b4) * fin(at<float>(g::a_01466b3c)) * 64.0f)) << 24, xd, nd, 0x13f7028u);
        slot::gsReg(4ull, sx64(at<int32_t>(p6)) | sx64(at<int32_t>(p6 + 4)) << 16 | 0xfffe524f00000000ull, xd, nd, 0x13f7048u);
        if (n14 - 1 < 0)
            break;
        n14 -= 1;
        x13 = at<float>(g::a_01466b3c);
        p5 += 16;
        p6 += 16;
    }
    const uint64_t w2 = sx64(n2) | 0x3f80000000000000ull | (sx64(n2) << 16 | sx64(n2) << 8);
    slot::gsReg(1ull, w2 | sx64(toint(fin(g::f32_011f85b4) * fin(g::f32_01466b3c) * 128.0f)) << 24, xd, nd, 0x13f70b8u);
    slot::gsReg(4ull, sx64(p1->i32_0000) | sx64(p1->i32_0004) << 16 | 0xfffe524f00000000ull, xd, nd, 0x13f70d4u);
    slot::gsReg(1ull, w2 | sx64(toint(fin(g::f32_011f85b4) * fin(g::f32_01466b3c) * 64.0f)) << 24, xd, nd, 0x13f7104u);
    const uint32_t p7 = at<int32_t>(fr + 32);
    float x14;
    const int32_t n15 = slot::gsReg(4ull, sx64(at<int32_t>(p7)) | sx64(at<int32_t>(p7 + 4)) << 16 | 0xfffe524f00000000ull, x14, nd, 0x13f7124u);
    r_f0 = x14;
    return n15;
}

// gamecore_sub_013F7178 (0x13f7178)
void gamecore_sub_013F7178(gptr<S1778> p1, uint32_t sp)
{
    const uint32_t fr = sp - 176;
    const float x1 = fin(g::f32_01466b30) * 2e+01f * fin(g::f32_01466b50);
    int32_t n1 = 0;
    uint32_t p2 = p1;
    uint32_t nd;
    float xd;
    for (;;)
    {
        const float x2 = (float)n1;
        const float x3 = (x2 + x2) * 3.1415925f * 0.022727272f + 0.0f;
        float x4;
        slot::iosGetCosf(x3, x4, nd, 0x13f725cu);
        float x5;
        slot::iosGetSinf(x3, x5, nd, 0x13f7268u);
        at<int32_t>(fr + 8) = 0;
        at<float>(fr + 12) = 1.0f;
        at<float>(fr) = x1 * fin(x4) + 1.6e+02f;
        at<float>(fr + 4) = x1 * 1.166667f * fin(x5) + 1.6e+02f;
        const int32_t n2 = getDrawScreenHeight();
        at<float>(fr + 4) = fin(at<float>(fr + 4)) - (float)(448 - n2 >> 1);
        slot::iosFTOI4Vector(p2, fr, xd, nd, 0x13f72b8u);
        const int32_t n3 = at<int32_t>(p2 + 4);
        at<int32_t>(p2) = at<int32_t>(p2) + 32768;
        at<int32_t>(p2 + 4) = n3 + 32768;
        if (n1 + 1 >= 44)
            break;
        n1 += 1;
        p2 += 16;
    }
    slot::gsReg(0ull, 0x4dull, xd, nd, 0x13f7300u);
    slot::gsReg(1ull, sx64(toint(fin(g::f32_011f85b4) * fin(g::f32_01466b40) * 128.0f)) << 24 | 0x3f80000000a393b9ull, xd, nd, 0x13f7358u);
    const int32_t n4 = getDrawScreenHeight();
    slot::gsReg(4ull, sx64(2208 - (448 - n4 >> 1) << 4) << 16 | 0xfffe524f00008a00ull, xd, nd, 0x13f7398u);
    const float x6 = 1.0f - fin(g::f32_01466b50);
    slot::gsReg(1ull, sx64(toint(x6 * 46.0f + 139.0f)) | 0x3f80000000000000ull | (sx64(toint(x6 * 42.0f + 121.0f)) << 16 | sx64(toint(x6 * 38.0f + 109.0f)) << 8) | sx64(toint((x6 * 0.0f + 128.0f - 0.0f) * (fin(g::f32_011f85b4) * fin(g::f32_01466b40)))) << 24, xd, nd, 0x13f7460u);
    int32_t n5 = 43;
    uint32_t p3 = p1;
    int32_t n6 = p1->i32_0004;
    for (;;)
    {
        slot::gsReg(4ull, sx64(at<int32_t>(p3)) | sx64(n6) << 16 | 0xfffe524f00000000ull, xd, nd, 0x13f7488u);
        if (n5 - 1 < 0)
            break;
        n5 -= 1;
        n6 = at<int32_t>(p3 + 20);
        p3 += 16;
    }
    slot::gsReg(4ull, sx64(p1->i32_0000) | sx64(p1->i32_0004) << 16 | 0xfffe524f00000000ull, xd, nd, 0x13f74b8u);
    const uint32_t n7 = fin(g::f32_011f85b4) * fin(g::f32_01466b40) != 1.0f ? 74 : 10;
    const int32_t n8 = fin(g::f32_011f85b4) * fin(g::f32_01466b40) != 1.0f ? int32_t(n7) : int32_t(n7 | 0x80u);
    slot::gsReg(0ull, sx64(n8), xd, nd, 0x13f751cu);
    int32_t n9 = 43;
    uint32_t p4 = p1;
    int32_t n10 = p1->i32_0004;
    for (;;)
    {
        slot::gsReg(4ull, sx64(at<int32_t>(p4)) | sx64(n10) << 16 | 0xfffe524f00000000ull, xd, nd, 0x13f7548u);
        if (n9 - 1 < 0)
            break;
        n9 -= 1;
        n10 = at<int32_t>(p4 + 20);
        p4 += 16;
    }
    slot::gsReg(4ull, sx64(p1->i32_0000) | sx64(p1->i32_0004) << 16 | 0xfffe524f00000000ull, xd, nd, 0x13f7578u);
}

// gamecore_sub_013F75D0 (0x13f75d0)
void gamecore_sub_013F75D0(gptr<S1778> p1, uint32_t sp)
{
    const uint32_t fr = sp - 144;
    const float x1 = fin(g::f32_01466b30) * 2e+01f;
    const float x2 = fin(g::f32_01466b50) * 4.0f * 3.1415925f;
    int32_t n1 = 0;
    uint32_t p2 = p1;
    uint32_t nd;
    float xd;
    for (;;)
    {
        const float x3 = (float)n1;
        const float x4 = (x3 + x3) * 3.1415925f * 0.022727272f + x2;
        float x5;
        slot::iosGetCosf(x4, x5, nd, 0x13f76acu);
        float x6;
        slot::iosGetSinf(x4, x6, nd, 0x13f76b8u);
        at<int32_t>(fr + 8) = 0;
        at<float>(fr + 12) = 1.0f;
        at<float>(fr) = x1 * fin(x5) + 1.6e+02f;
        at<float>(fr + 4) = x1 * 1.166667f * fin(x6) + 1.6e+02f;
        const int32_t n2 = getDrawScreenHeight();
        at<float>(fr + 4) = fin(at<float>(fr + 4)) - (float)(448 - n2 >> 1);
        slot::iosFTOI4Vector(p2, fr, xd, nd, 0x13f7708u);
        const int32_t n3 = at<int32_t>(p2 + 4);
        at<int32_t>(p2) = at<int32_t>(p2) + 32768;
        at<int32_t>(p2 + 4) = n3 + 32768;
        if (n1 + 1 >= 44)
            break;
        n1 += 1;
        p2 += 16;
    }
    float x7 = g::f32_01466b3c;
    uint32_t n4;
    if (fin(g::f32_011f85b4) * fin(x7) != 1.0f)
        n4 = 66;
    else
    {
        x7 = g::f32_01466b3c;
        n4 = 2;
    }
    const int32_t n5 = fin(g::f32_011f85b4) * fin(x7) != 1.0f ? int32_t(n4) : int32_t(n4 | 0x80u);
    slot::gsReg(0ull, sx64(n5), xd, nd, 0x13f7798u);
    slot::gsReg(1ull, sx64(toint(fin(g::f32_011f85b4) * fin(g::f32_01466b3c) * 128.0f)) << 24 | 0x3f80000000ffffffull, xd, nd, 0x13f77f8u);
    uint32_t n6 = 0;
    uint32_t p3 = p1;
    int32_t n7 = p1->i32_0004;
    for (;;)
    {
        slot::gsReg(sx64((n6 & 1) == 0 ? 4 : 12), sx64(at<int32_t>(p3)) | sx64(n7) << 16 | 0xfffe524f00000000ull, xd, nd, 0x13f7828u);
        if ((int32_t)(n6 + 1) >= 44)
            break;
        n6 += 1;
        n7 = at<int32_t>(p3 + 20);
        p3 += 16;
    }
    slot::gsReg(4ull, sx64(p1->i32_0000) | sx64(p1->i32_0004) << 16 | 0xfffe524f00000000ull, xd, nd, 0x13f785cu);
}

// gamecore_sub_013F78A8 (0x13f78a8)
void gamecore_sub_013F78A8(gptr<S1778> p1, gptr<S1778> p2, uint32_t sp)
{
    const uint32_t fr = sp - 192;
    int32_t n1, n2, n3, n4, n5, n6, n7, n8, n9, n10, n11, n12, n13, n14;
    uint32_t p3, p4, p5, p6, nd, p7, p8, p9;
    float x1, x2, x3, x4, x5, x6, xd, x7, x8, x9, x10, x11, x12;
    if (0.0f >= fin(g::f32_01466b60))
    {
        n1 = g::i32_01466b68;
        if (n1 <= 0)
        {
            g::i32_01466b6c = 0;
            n2 = 0;
            p3 = 18842928;
            for (;;)
            {
                at<int32_t>(p3) = 0;
                at<int32_t>(p3 + 4) = 0;
                if (n2 + 1 >= 16)
                    break;
                n2 += 1;
                p3 += 8;
            }
            return;
        }
        g::i32_01466b68 = n1 - 1;
        g::i32_01466b6c = 1;
        if (n1 - 1 != 0)
        {
            n3 = 18842932;
            n4 = 0;
            for (;;)
            {
                at<float>(n3) = fin(at<float>(n3)) - 0.0625f;
                if (n4 + 1 >= 16)
                    break;
                n3 += 8;
                n4 += 1;
            }
            goto L_13f7a94;
        }
        n5 = 15;
        p4 = 18842928;
        for (;;)
        {
            at<int32_t>(p4) = 0;
            at<int32_t>(p4 + 4) = 0;
            if (n5 - 1 < 0)
                break;
            n5 -= 1;
            p4 += 8;
        }
        g::i32_01466b6c = 0;
    }
    else
    {
        if (g::i32_01466b6c != 0)
        {
            g::i32_01466b6c = 0;
            g::i32_01466b68 = 0;
        }
        p5 = 18843048;
        n6 = 15;
        for (;;)
        {
            x1 = at<float>(p5 - 4);
            at<float>(p5) = at<float>(p5 - 8);
            at<float>(p5 + 4) = fin(x1) - 0.0625f;
            if (n6 - 1 <= 0)
                break;
            p5 -= 8;
            n6 -= 1;
        }
        n7 = g::i32_01466b68;
        g::f32_011f8530 = g::f32_01466b60;
        g::f32_011f8534 = 1.0f;
        g::i32_01466b68 = n7 + 1;
        if (n7 + 1 >= 17)
            g::i32_01466b68 = 16;
    }
L_13f7a94:;
    x2 = fin(g::f32_011f8530) * 2e+01f;
    n8 = 0;
    p6 = p1;
    for (;;)
    {
        x3 = (float)n8;
        x4 = (x3 + x3) * 3.1415925f * 0.022727272f + 0.0f;
        slot::iosGetCosf(x4, x5, nd, 0x13f7b0cu);
        slot::iosGetSinf(x4, x6, nd, 0x13f7b18u);
        at<int32_t>(fr + 8) = 0;
        at<float>(fr + 12) = 1.0f;
        at<float>(fr) = x2 * fin(x5) + 1.6e+02f;
        at<float>(fr + 4) = x2 * 1.166667f * fin(x6) + 1.6e+02f;
        n9 = getDrawScreenHeight();
        at<float>(fr + 4) = fin(at<float>(fr + 4)) - (float)(448 - n9 >> 1);
        slot::iosFTOI4Vector(p6, fr, xd, nd, 0x13f7b68u);
        n10 = at<int32_t>(p6 + 4);
        at<int32_t>(p6) = at<int32_t>(p6) + 32768;
        at<int32_t>(p6 + 4) = n10 + 32768;
        if (n8 + 1 >= 44)
            break;
        n8 += 1;
        p6 += 16;
    }
    x7 = fin(g::f32_011f8530);
    if (7.0f > x7)
    {
        if (x7 > 1.0f)
            g::f32_01466b44 = fdiv(-(x7 - 1.0f), 6.0f) + 1.0f;
        else
            g::f32_01466b44 = 1.0f;
    }
    else
        g::i32_01466b44 = 0;
    if (0.0f >= fin(g::f32_011f8534))
        return;
    x8 = fin(at<float>((g::i32_01466b68 << 3) + 18842920)) * 2e+01f;
    n11 = 0;
    p7 = p2;
    for (;;)
    {
        x9 = (float)n11;
        x10 = (x9 + x9) * 3.1415925f * 0.022727272f + 0.0f;
        slot::iosGetCosf(x10, x11, nd, 0x13f7c9cu);
        slot::iosGetSinf(x10, x12, nd, 0x13f7ca8u);
        at<int32_t>(fr + 24) = 0;
        at<float>(fr + 28) = 1.0f;
        at<float>(fr + 16) = x8 * fin(x11) + 1.6e+02f;
        at<float>(fr + 20) = x8 * 1.166667f * fin(x12) + 1.6e+02f;
        n12 = getDrawScreenHeight();
        at<float>(fr + 20) = fin(at<float>(fr + 20)) - (float)(448 - n12 >> 1);
        slot::iosFTOI4Vector(p7, fr + 16, xd, nd, 0x13f7cf8u);
        n13 = at<int32_t>(p7 + 4);
        at<int32_t>(p7) = at<int32_t>(p7) + 32768;
        at<int32_t>(p7 + 4) = n13 + 32768;
        if (n11 + 1 >= 44)
            break;
        n11 += 1;
        p7 += 16;
    }
    slot::gsReg(0x42ull, 0x8000000048ull, xd, nd, 0x13f7d38u);
    slot::gsReg(0ull, 0x4cull, xd, nd, 0x13f7d4cu);
    p8 = p2;
    n14 = 43;
    p9 = p1;
    for (;;)
    {
        slot::gsReg(1ull, 0x3f80000000ffffffull, xd, nd, 0x13f7da4u);
        slot::gsReg(4ull, sx64(at<int32_t>(p8)) | sx64(at<int32_t>(p8 + 4)) << 16 | 0xfffe524f00000000ull, xd, nd, 0x13f7dc8u);
        slot::gsReg(1ull, sx64(toint(fin(g::f32_011f85b4) * fin(g::f32_01466b44) * 64.0f * fin(g::f32_011f8534))) << 24 | 0x3f80000000ffffffull, xd, nd, 0x13f7dfcu);
        slot::gsReg(4ull, sx64(at<int32_t>(p9)) | sx64(at<int32_t>(p9 + 4)) << 16 | 0xfffe524f00000000ull, xd, nd, 0x13f7e1cu);
        if (n14 - 1 < 0)
            break;
        p8 += 16;
        n14 -= 1;
        p9 += 16;
    }
    slot::gsReg(1ull, 0x3f80000000ffffffull, xd, nd, 0x13f7e40u);
    slot::gsReg(4ull, sx64(p2->i32_0000) | sx64(p2->i32_0004) << 16 | 0xfffe524f00000000ull, xd, nd, 0x13f7e68u);
    slot::gsReg(1ull, sx64(toint(fin(g::f32_011f85b4) * fin(g::f32_01466b44) * 64.0f * fin(g::f32_011f8534))) << 24 | 0x3f80000000ffffffull, xd, nd, 0x13f7ec8u);
    slot::gsReg(4ull, sx64(p1->i32_0000) | sx64(p1->i32_0004) << 16 | 0xfffe524f00000000ull, xd, nd, 0x13f7ee4u);
}

// gamecore_sub_013F7F38 (0x13f7f38)
void gamecore_sub_013F7F38(gptr<S8331> p1, gptr<S1778> p2, gptr<S1778> p3, uint32_t sp)
{
    const uint32_t fr = sp - 192;
    const float x1 = g::f32_01466b3c;
    const uint64_t w1 = g::u64_0146b650;
    at<uint64_t>(fr + 8) = g::u64_0146b658;
    at<uint64_t>(fr) = w1;
    const float x2 = g::f32_011f85b4;
    const float x3 = p1->f32_0014;
    const float x4 = fin(g::f32_01466b30) * 2e+01f;
    int32_t n1 = 0;
    uint32_t p4 = p2;
    uint32_t nd;
    float xd;
    for (;;)
    {
        const float x5 = (float)n1;
        const float x6 = (x5 + x5) * 3.1415925f * 0.022727272f + 0.0f;
        float x7;
        slot::iosGetCosf(x6, x7, nd, 0x13f804cu);
        float x8;
        slot::iosGetSinf(x6, x8, nd, 0x13f8058u);
        at<int32_t>(fr + 24) = 0;
        at<float>(fr + 28) = 1.0f;
        at<float>(fr + 16) = x4 * fin(x7) + 1.6e+02f;
        at<float>(fr + 20) = x4 * 1.166667f * fin(x8) + 1.6e+02f;
        const int32_t n2 = getDrawScreenHeight();
        at<float>(fr + 20) = fin(at<float>(fr + 20)) - (float)(448 - n2 >> 1);
        slot::iosFTOI4Vector(p4, fr + 16, xd, nd, 0x13f80a8u);
        const int32_t n3 = at<int32_t>(p4 + 4);
        at<int32_t>(p4) = at<int32_t>(p4) + 32768;
        at<int32_t>(p4 + 4) = n3 + 32768;
        if (n1 + 1 >= 44)
            break;
        n1 += 1;
        p4 += 16;
    }
    const float x9 = fin(g::f32_01466b30) * 2e+01f + 8.0f;
    int32_t n4 = 0;
    uint32_t p5 = p3;
    for (;;)
    {
        const float x10 = (float)n4;
        const float x11 = (x10 + x10) * 3.1415925f * 0.022727272f + 0.0f;
        float x12;
        slot::iosGetCosf(x11, x12, nd, 0x13f815cu);
        float x13;
        slot::iosGetSinf(x11, x13, nd, 0x13f8168u);
        at<int32_t>(fr + 40) = 0;
        at<float>(fr + 44) = 1.0f;
        at<float>(fr + 32) = x9 * fin(x12) + 1.6e+02f;
        at<float>(fr + 36) = x9 * 1.166667f * fin(x13) + 1.6e+02f;
        const int32_t n5 = getDrawScreenHeight();
        at<float>(fr + 36) = fin(at<float>(fr + 36)) - (float)(448 - n5 >> 1);
        slot::iosFTOI4Vector(p5, fr + 32, xd, nd, 0x13f81b8u);
        const int32_t n6 = at<int32_t>(p5 + 4);
        at<int32_t>(p5) = at<int32_t>(p5) + 32768;
        at<int32_t>(p5 + 4) = n6 + 32768;
        if (n4 + 1 >= 44)
            break;
        n4 += 1;
        p5 += 16;
    }
    slot::gsReg(0x42ull, 0x8000000044ull, xd, nd, 0x13f81f8u);
    slot::gsReg(0ull, 0x54ull, xd, nd, 0x13f8210u);
    slot::gsReg(1ull, sx64(toint(fin(x3) * 128.0f * (fin(x2) * fin(x1)))) << 24 | 0x3f80000000808080ull, xd, nd, 0x13f8238u);
    int32_t n7 = 43;
    uint64_t w2 = (uint64_t)at<uint32_t>(fr + 4);
    uint32_t p6 = p2;
    uint32_t p7 = p3;
    for (;;)
    {
        slot::gsReg(2ull, (uint64_t)at<uint32_t>(fr) | w2 << 32, xd, nd, 0x13f8260u);
        slot::gsReg(4ull, sx64(at<int32_t>(p6)) | sx64(at<int32_t>(p6 + 4)) << 16 | 0xfffe524f00000000ull, xd, nd, 0x13f8280u);
        slot::gsReg(2ull, (uint64_t)at<uint32_t>(fr + 8) | (uint64_t)at<uint32_t>(fr + 12) << 32, xd, nd, 0x13f8298u);
        slot::gsReg(4ull, sx64(at<int32_t>(p7)) | sx64(at<int32_t>(p7 + 4)) << 16 | 0xfffe524f00000000ull, xd, nd, 0x13f82b8u);
        w2 = (uint64_t)at<uint32_t>(fr + 4);
        if (n7 - 1 < 0)
            break;
        n7 -= 1;
        p6 += 16;
        p7 += 16;
    }
    slot::gsReg(2ull, (uint64_t)at<uint32_t>(fr) | w2 << 32, xd, nd, 0x13f82e0u);
    slot::gsReg(4ull, sx64(p2->i32_0000) | sx64(p2->i32_0004) << 16 | 0xfffe524f00000000ull, xd, nd, 0x13f82fcu);
    slot::gsReg(2ull, (uint64_t)at<uint32_t>(fr + 8) | (uint64_t)at<uint32_t>(fr + 12) << 32, xd, nd, 0x13f8314u);
    slot::gsReg(4ull, sx64(p3->i32_0000) | sx64(p3->i32_0004) << 16 | 0xfffe524f00000000ull, xd, nd, 0x13f8330u);
}

// gamecore_sub_013F8380 (0x13f8380)
float gamecore_sub_013F8380(gptr<S8332> p1, gptr<S1778> p2, uint32_t sp)
{
    const uint32_t fr = sp - 144;
    const float x1 = fin(p1->f32_0014);
    const float x2 = fin(g::f32_011f85b4) * fin(g::f32_01466b3c);
    const float x3 = fin(g::f32_01466b30) * 2e+01f * fin(p1->f32_000c);
    int32_t n1 = 0;
    uint32_t p3 = p2;
    uint32_t nd;
    float xd;
    for (;;)
    {
        const float x4 = (float)n1;
        const float x5 = (x4 + x4) * 3.1415925f * 0.022727272f + 0.0f;
        float x6;
        slot::iosGetCosf(x5, x6, nd, 0x13f8494u);
        float x7;
        slot::iosGetSinf(x5, x7, nd, 0x13f84a0u);
        at<int32_t>(fr + 8) = 0;
        at<float>(fr + 12) = 1.0f;
        at<float>(fr) = x3 * fin(x6) + 1.6e+02f;
        at<float>(fr + 4) = x3 * 1.166667f * fin(x7) + 1.6e+02f;
        const int32_t n2 = getDrawScreenHeight();
        at<float>(fr + 4) = fin(at<float>(fr + 4)) - (float)(448 - n2 >> 1);
        slot::iosFTOI4Vector(p3, fr, xd, nd, 0x13f84f0u);
        const int32_t n3 = at<int32_t>(p3 + 4);
        at<int32_t>(p3) = at<int32_t>(p3) + 32768;
        at<int32_t>(p3 + 4) = n3 + 32768;
        if (n1 + 1 >= 44)
            break;
        n1 += 1;
        p3 += 16;
    }
    slot::gsReg(0x42ull, 0x8000000048ull, xd, nd, 0x13f8530u);
    slot::gsReg(0ull, 0x4dull, xd, nd, 0x13f8550u);
    slot::gsReg(1ull, sx64(toint(x1 * 128.0f * x2)) << 24 | 0x3f80000000ffffffull, xd, nd, 0x13f8570u);
    const int32_t n4 = getDrawScreenHeight();
    slot::gsReg(4ull, sx64(2208 - (448 - n4 >> 1) << 4) << 16 | 0xfffe524f00008a00ull, xd, nd, 0x13f85b4u);
    slot::gsReg(1ull, sx64(toint(x1 * 0.0f * x2)) << 24 | 0x3f80000000ffffffull, xd, nd, 0x13f85c8u);
    int32_t n5 = 43;
    uint32_t p4 = p2;
    int32_t n6 = p2->i32_0004;
    for (;;)
    {
        slot::gsReg(4ull, sx64(at<int32_t>(p4)) | sx64(n6) << 16 | 0xfffe524f00000000ull, xd, nd, 0x13f85f0u);
        if (n5 - 1 < 0)
            break;
        n5 -= 1;
        n6 = at<int32_t>(p4 + 20);
        p4 += 16;
    }
    float x8;
    slot::gsReg(4ull, sx64(p2->i32_0000) | sx64(p2->i32_0004) << 16 | 0xfffe524f00000000ull, x8, nd, 0x13f8620u);
    return x8;
}

// playerlifebar_sethp (0x13f8aa0)
float playerlifebar_sethp(float x1)
{
    const float x2 = fin(x1);
    const float x3 = g::f32_01466b70;
    const float x4 = fin(x3);
    if (x2 == x4)
        return x3;
    g::f32_01466b74 = g::f32_01466b78;
    if (x2 >= x4)
    {
        g::f32_01466b78 = x1;
        g::f32_01466b70 = x1;
    }
    else
    {
        float xd;
        gamecore_sub_013F67B8(4, xd);
        g::f32_01466b70 = x1;
        g::i32_01466b80 = g::i32_01466b80 | 1;
    }
    g::f32_01466b7c = 0.099999994f;
    float x5;
    gamecore_sub_013F67B8(1, x5);
    return x5;
}

// initWeaponSpriteStatus (0x13f95a0)
void initWeaponSpriteStatus()
{
    int32_t n1 = 8;
    uint32_t p1 = 18843176;
    for (;;)
    {
        at<int32_t>(p1) = 0;
        at<float>(p1 + 8) = 0.0f;
        at<float>(p1 + 4) = 0.0f;
        at<float>(p1 + 12) = 0.5f;
        at<float>(p1 + 16) = 64.0f;
        at<float>(p1 + 20) = 0.0f;
        at<int32_t>(p1 + 24) = 1;
        at<float>(p1 + 28) = 0.0f;
        if (n1 - 1 < 0)
            break;
        n1 -= 1;
        p1 += 32;
    }
    g::i32_01466b84 = -1;
    g::i32_01466b88 = -1;
}

// setWeaponSpriteStatus (0x13f9610)
float setWeaponSpriteStatus(int32_t n1, int32_t n2)
{
    const uint32_t p1 = n1 - 1 << 5;
    const int32_t n3 = at<int32_t>(p1 + 18843176);
    g::i32_01466b88 = n2 - 1;
    g::i32_01466b84 = n1 - 1;
    if (n3 != 2)
    {
        const float x1 = g::f32_014657c8;
        at<int32_t>(p1 + 18843176) = 1;
        at<float>(p1 + 18843204) = x1;
    }
    const int32_t n4 = at<int32_t>(g::a_01466b88);
    const uint32_t p2 = (n4 << 5) + 18843176;
    if (!(n4 == at<int32_t>(g::a_01466b84)) && at<int32_t>(p2) != 0)
    {
        const float x2 = g::f32_014657c8;
        at<int32_t>(p2) = 3;
        at<float>(p2 + 28) = x2;
    }
    float x3;
    gamecore_sub_013F67B8(2, x3);
    return x3;
}

// SetPlayerStatusDispSw (0x13fa550)
float SetPlayerStatusDispSw(int32_t n1)
{
    if (n1 == 0)
    {
        uint32_t p1 = 18843068;
        int32_t n2 = 3;
        for (;;)
        {
            if (at<int32_t>(p1) != 3)
            {
                at<int32_t>(p1) = 3;
                at<float>(p1 - 4) = -0.049999997f;
                at<float>(p1 - 12) = 5.0f;
            }
            if (n2 - 1 < 0)
                return 5.0f;
            p1 += 16;
            n2 -= 1;
        }
    }
    float x1;
    gamecore_sub_013F67B8(4, x1);
    return x1;
}

// setgrip (0x13fa660)
float setgrip(float x1)
{
    const float x2 = fin(x1);
    const float x3 = fin(g::f32_01466b48);
    if (x2 == x3)
    {
        const float x4 = g::f32_01466b50;
        g::f32_01466b4c = x4;
        g::i32_01466b34 = 0;
        return x4;
    }
    if (x2 >= x3)
        g::i32_01466b34 = 0;
    else
    {
        if (g::i32_01466b34 == 0)
            g::f32_01466b38 = g::f32_014657c8;
        at<int32_t>(g::a_01466b34) = 1;
    }
    const float x5 = g::f32_01466b50;
    at<float>(g::a_01466b48) = x1;
    g::f32_01466b50 = x1;
    g::f32_01466b4c = x5;
    float x6;
    gamecore_sub_013F67B8(0, x6);
    return x6;
}

// player_life_anim (0x13fa768)
int32_t player_life_anim(gptr<S8336> p1)
{
    uint32_t n1;
    gptr<S4969> p2;
    int32_t n2, n3;
    float xd;
    n1 = g::i32_01466b80;
    if (n1 != 0)
    {
        if ((n1 & 1) != 0)
        {
            SpriteMenuSetAnimParam(n1, p1->p_0004, 3, 0, 1, 0.0f);
            p2 = p1->p_0004;
            goto L_13fa7d4;
        }
        n2 = n1 & 2;
        if (n2 != 0)
            SpriteMenuSetAnimParam(n2, p1->p_0004, 4, 0, 1, 0.0f);
    }
    p2 = p1->p_0004;
L_13fa7d4:;
    n3 = (uint32_t)p2->i32_0008 >> 27 & 0xfu;
    if (n3 == 0)
        return n3;
    n3 = gamecore_sub_013F67B8(4, xd);
    return n3;
}

// bosslifebar_display (0x13fa930)
int32_t bosslifebar_display(float &r_f0)
{
    float x1 = g::f32_01466ba8;
    if (0.0f >= fin(x1))
    {
        x1 = g::f32_01466b98;
        if (0.0f >= fin(x1))
        {
            r_f0 = x1;
            return 0;
        }
    }
    r_f0 = x1;
    return 1;
}

// bosslifebar_sethp (0x13fa9a8)
float bosslifebar_sethp(float x1)
{
    const float x2 = fin(x1);
    const float x3 = g::f32_01466b90;
    const float x4 = fin(x3);
    if (x2 == x4)
        return x3;
    float x5;
    if (x2 >= x4)
        x5 = g::f32_01466b98;
    else
    {
        g::i32_01466ba0 = 1;
        x5 = g::f32_01466b98;
    }
    at<float>(g::a_01466b90) = x1;
    g::f32_01466b9c = 0.099999994f;
    g::f32_01466b94 = x5;
    float x6;
    gamecore_sub_013F67B8(3, x6);
    return x6;
}

// boss_life_anim (0x13faa18)
int32_t boss_life_anim(gptr<S8337> p1)
{
    const int32_t n1 = g::i32_01466ba0;
    if (n1 == 0)
        return n1;
    const int32_t n2 = p1->i32_0004;
    return SpriteMenuSetAnimParam(n1, n2, 3, 0, 1, 0.0f);
}

// CheckSwordIndicateAimPoint (0x13ff118)
int32_t CheckSwordIndicateAimPoint(int32_t n1)
{
    const int32_t n2 = GAMEUTIL_is_player_obj(n1);
    if (n2 != 1)
        return 0;
    return g::i32_01466d24;
}

// gamecore_sub_013FF3B0 (0x13ff3b0)
int32_t gamecore_sub_013FF3B0(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::GetCollisionDBAttributeAdr(n1, fr, xd, nd, 0x13ff3c0u);
    const uint64_t w1 = at<uint64_t>(n2);
    const uint64_t w2 = w1 & 0xf80000000ull;
    const uint64_t w3 = w1 & 0x7c000000ull;
    if ((w1 & 0x23800000000000ull) != 0ull)
        return 1;
    if (w3 != 0x4000000ull && w3 != 0x64000000ull && w3 != 0x68000000ull && w3 != 0x6c000000ull)
    {
        if (w3 == 0x24000000ull || w2 == 0x380000000ull || w2 == 0x200000000ull || w2 == 0xb80000000ull || w2 == 0x300000000ull || w2 == 0x500000000ull || w2 == 0x280000000ull)
            return 0;
        if ((w1 & 0x3c0000000000ull) != 0x80000000000ull)
            return 1;
    }
    return 0;
}

// checkChangeWeaponTypeSwordToOther (0x13ff4a8)
int32_t checkChangeWeaponTypeSwordToOther(int32_t n1, int32_t n2)
{
    const bool b1 = n1 < 4;
    int32_t n3;
    if (n2 == n1)
        n3 = (int32_t)(b1);
    else
    {
        const bool b2 = n2 < 4;
        n3 = (int32_t)(b2);
        if (b1 && n1 > 0)
        {
            if (!b2 || n2 <= 0)
                return z2c::fadeout_weakpoint_effect();
            return n3;
        }
        if (n3 == 0 || n2 <= 0)
            return n3;
        n3 = z2c::cancel_fadeout_weakpoint_effect();
    }
    return n3;
}

// SCRDirectionalArrowBegin (0x13ff508)
int32_t SCRDirectionalArrowBegin(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_013fd9d0);
}

// SCRDirectionalArrowEnd (0x13ff528)
int32_t SCRDirectionalArrowEnd(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_013ff548);
}

// gamecore_sub_013FF580 (0x13ff580)
int32_t gamecore_sub_013FF580(gptr<S4923> p1, gptr<S8376> p2, uint32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n7, n8, n9, n10, n11, n12, n13, n14, n15, n16, n17, n18;
    uint32_t nd;
    float xd;
    if ((n1 & 1) == 0)
    {
        if ((n1 & 2) == 0)
        {
            n7 = 9;
            goto L_13ff690;
        }
        n7 = 9;
    }
    else
    {
        n8 = slot::MakeStrHashValue(g::a_0146bb70, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x13ff5c0u);
        n9 = slot::MakeStrHashValue(g::a_0146bb88, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13ff5d0u);
        n10 = SpriteMenuGetMenuIdByHash(p1, n8, n9);
        if (n2 == n10)
            n7 = 9;
        else
        {
            n11 = slot::MakeStrHashValue(g::a_0146bb70, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ff5f0u);
            n12 = slot::MakeStrHashValue(g::a_0146bba0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13ff600u);
            n13 = SpriteMenuGetMenuIdByHash(p1, n11, n12);
            if (n2 == n13)
                n7 = 3;
            else
            {
                n14 = slot::MakeStrHashValue(g::a_0146bb70, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ff620u);
                n15 = slot::MakeStrHashValue(g::a_0146bbb8, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13ff630u);
                n16 = SpriteMenuGetMenuIdByHash(p1, n14, n15);
                if (n2 == n16)
                    n7 = 4;
                else
                {
                    n17 = slot::MakeStrHashValue(g::a_0146bb70, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ff650u);
                    n18 = slot::MakeStrHashValue(g::a_0146bbd8, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13ff660u);
                    n7 = SpriteMenuGetMenuIdByHash(p1, n17, n18);
                    if (n2 != n7)
                        return n7;
                    n7 = 16;
                }
            }
        }
    }
    p2->i32_0004 = n7;
L_13ff690:;
    return n7;
}

// gamecore_sub_013FF9A8 (0x13ff9a8)
int32_t gamecore_sub_013FF9A8(gptr<S4927> p1, gptr<S6640> p2, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t nd;
    float xd;
    if (p2->i32_0010 != 0)
    {
        const float x1 = getDemoBarFade();
        if (fin(x1) == 1.0f)
        {
            const float x2 = getFadeValue();
            if (fin(x2) == 0.0f)
                p2->f32_0018 = fin(p2->f32_0018) + fin(g::f32_014657d0);
        }
        const float x3 = p2->f32_0014;
        const int32_t n7 = toint(fin(p2->f32_0018) * 1e+02f);
        const int32_t n8 = slot::MakeStrHashValue(g::a_0146bc70, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ffa54u);
        const int32_t n9 = slot::MakeStrHashValue(g::a_0146bc88, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13ffa64u);
        const uint32_t p3 = SpriteMenuGetPartsDefByHash(p1, n8, n9);
        at<int32_t>(p3 + 12) = n7;
        const int32_t n10 = slot::MakeStrHashValue(g::a_0146bc70, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ffa84u);
        const int32_t n11 = slot::MakeStrHashValue(g::a_0146bca8, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13ffa94u);
        const uint32_t p4 = SpriteMenuGetPartsDefByHash(p1, n10, n11);
        at<int32_t>(p4 + 12) = toint(fin(x3) * 1e+02f) - n7;
    }
    const uint32_t n12 = p2->i32_000c;
    if ((n12 & 0x20u) == 0)
        return 0;
    p2->i32_000c = n12 & 0xffffffdfu;
    const int32_t n14 = slot::MakeStrHashValue(g::a_0146bc70, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x13ffaccu);
    const int32_t n15 = SpriteMenuGetLayerNoByHash(p1, n14);
    SpriteMenuSetDispFlag(p1, n15, 0);
    return 1;
}

// SetItemMenuDisp (0x1400840)
int32_t SetItemMenuDisp(gptr<S4923> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    const int32_t n7 = linked<0x1400844u, 0x140084cu>();
    const uint32_t p2 = g::i32_001e0ed4 == n7 ? 0 : n7;
    const int32_t n8 = at<int32_t>(p2 + 12);
    const int32_t n9 = at<int32_t>(p2 + 16);
    uint32_t nd;
    float xd;
    const int32_t n10 = slot::MakeStrHashValue(g::a_0146bd38, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x14008a0u);
    int32_t n13;
    if (n8 > 0)
    {
        uint32_t p3 = n9;
        int32_t n11 = 0;
        for (;;)
        {
            const int32_t n12 = getGameHardMode();
            n13 = n12 == 0 ? int32_t(at<int32_t>(p3 + 4)) : int32_t(at<int32_t>(p3 + 8));
            const int32_t n14 = slot::MakeStrHashValue(g::a_0146bd30, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x14008d4u);
            if (n13 != n14)
            {
                const int32_t n15 = at<int32_t>(p3 + 24);
                const int32_t n16 = SpriteMenuGetMenuIdByHash(p1, n10, n13);
                const int32_t n17 = _omakeGetFlagChk(n15);
                const int32_t n18 = SpriteMenuGetLayerNoByHash(p1, n10);
                SpriteMenuSetMenuDispFlag(p1, n18, n16, n17);
                const int32_t n19 = getGameHardMode();
                const int32_t n20 = n19 == 0 ? int32_t(at<int32_t>(p3 + 12)) : int32_t(at<int32_t>(p3 + 16));
                SpriteMenuSetPartsDefValueByHash(p1, n10, n20, n11);
            }
            if (n11 + 1 >= n8)
                break;
            p3 += 32;
            n11 += 1;
        }
    }
    const int32_t n26 = linked<0x1400960u, 0x1400968u>();
    const uint32_t p4 = g::i32_001e0ed4 == n26 ? 0 : n26;
    int32_t n27 = at<int32_t>(p4 + 12);
    const int32_t n28 = at<int32_t>(p4 + 16);
    int32_t n24, n22, n25, n23, n21;
    const int32_t n29 = slot::MakeStrHashValue(g::a_0146bd38, n13, n21, n22, n23, n24, n25, fr, xd, nd, 0x1400984u);
    if (n27 <= 0)
        return n29;
    uint32_t p5 = n28 + 24;
    for (;;)
    {
        const int32_t n30 = getGameHardMode();
        const int32_t n31 = n30 == 0 ? int32_t(at<int32_t>(p5 - 20)) : int32_t(at<int32_t>(p5 - 16));
        int32_t n32 = slot::MakeStrHashValue(g::a_0146bd30, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x14009bcu);
        if (n31 != n32)
        {
            const int32_t n33 = _omakeSelectFlagChk(at<int32_t>(p5));
            n32 = SpriteMenuSetCheckBoxByHash(p1, n29, n31, n33);
        }
        if (n27 - 1 == 0)
            return n32;
        p5 += 32;
        n27 -= 1;
    }
}

// SelectOmakeItem (0x1400a20)
int32_t SelectOmakeItem(gptr<S4923> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    int32_t n7, n8, n9, n10, n11, n12, n13, n14, n15, n16, n18, n24, n25, n26, n22, n19, n27, n20, n23, n21, n28, n29, n30, n31;
    uint32_t p2, nd, p3, n17, p4, p5;
    float xd;
    n7 = linked<0x1400a24u, 0x1400a2cu>();
    p2 = g::i32_001e0ed4 == n7 ? 0 : n7;
    n8 = at<int32_t>(p2 + 12);
    n9 = at<int32_t>(p2 + 16);
    n10 = slot::MakeStrHashValue(g::a_0146bd38, linkhi<0x1400a24u>(), n2, n3, n4, n5, n6, fr, xd, nd, 0x1400a80u);
    if (n8 > 0)
    {
        p3 = n9;
        for (;;)
        {
            n11 = getGameHardMode();
            n12 = n11 == 0 ? int32_t(at<int32_t>(p3 + 4)) : int32_t(at<int32_t>(p3 + 8));
            n13 = slot::MakeStrHashValue(g::a_0146bd30, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1400abcu);
            if (n12 != n13)
            {
                n14 = SpriteMenuGetMenuIdByHash(p1, n10, n12);
                if (n1 != n14)
                    goto L_1400b24;
                n15 = at<int32_t>(p3 + 24);
                n16 = _omakeSelectFlagChk(n15);
                if (n16 == 0)
                    _omakeSelectFlagSet(n15, fr);
                else
                {
                    n17 = at<int32_t>(p3 + 28);
                    n18 = getSelectWeapon();
                    if ((n17 >> 18 & 0xfffu) != n18)
                    {
                        _omakeSelectFlagCls(n15, fr);
                        goto L_1400b28;
                    }
                }
            }
L_1400b24:;
L_1400b28:;
            if (n8 - 1 == 0)
                break;
            p3 += 32;
            n8 -= 1;
        }
    }
    n24 = linked<0x1400b34u, 0x1400b3cu>();
    p4 = g::i32_001e0ed4 == n24 ? 0 : n24;
    n25 = at<int32_t>(p4 + 12);
    n26 = at<int32_t>(p4 + 16);
    n27 = slot::MakeStrHashValue(g::a_0146bd38, n12, n19, n20, n21, n22, n23, fr, xd, nd, 0x1400b58u);
    if (n25 <= 0)
        return n27;
    p5 = n26 + 24;
    for (;;)
    {
        n28 = getGameHardMode();
        n29 = n28 == 0 ? int32_t(at<int32_t>(p5 - 20)) : int32_t(at<int32_t>(p5 - 16));
        n30 = slot::MakeStrHashValue(g::a_0146bd30, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1400b94u);
        if (n29 != n30)
        {
            n31 = _omakeSelectFlagChk(at<int32_t>(p5));
            n30 = SpriteMenuSetCheckBoxByHash(p1, n27, n29, n31);
        }
        if (n25 - 1 == 0)
            return n30;
        p5 += 32;
        n25 -= 1;
    }
}

// GetTimeAttackNextPhase (0x1402078)
int32_t GetTimeAttackNextPhase()
{
    const int32_t n1 = g::i32_01466d34;
    if (n1 == 9)
        return 2;
    int32_t n3, n2;
    if (n1 >= 10)
    {
        if (n1 == 11)
            return 3;
        n3 = 13;
        n2 = 4;
    }
    else
    {
        n3 = 8;
        n2 = 1;
    }
    if (n1 != n3)
        return 0;
    return n2;
}

// GetReplayNextPhase (0x1402178)
int32_t GetReplayNextPhase()
{
    const int32_t n1 = g::i32_01466d54;
    if (n1 == 9)
        return 2;
    int32_t n3, n2;
    if (n1 >= 10)
    {
        if (n1 == 11)
            return 3;
        n3 = 13;
        n2 = 4;
    }
    else
    {
        n3 = 8;
        n2 = 1;
    }
    if (n1 != n3)
        return 0;
    return n2;
}

// CloseTimeAttackMenu (0x1402420)
int32_t CloseTimeAttackMenu(uint32_t n1)
{
    if (n1 != 1)
    {
        const int32_t n2 = g::i32_01466d3c | n1;
        g::i32_01466d3c = n2;
        return n2;
    }
    const int32_t n3 = g::i32_01466d3c | 0xfeu;
    g::i32_01466d3c = n3;
    return n3;
}

// gamecore_sub_01402458 (0x1402458)
int32_t gamecore_sub_01402458(gptr<S4923> p1, gptr<S8380> p2, uint32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n7, n8, n9, n10, n11, n12, n13, n14, n15;
    uint32_t nd;
    float xd;
    n7 = n1 & 2;
    n8 = n1 & 1;
    if (n8 == 0)
    {
        if (n7 == 0)
            goto L_140253c;
        n9 = slot::MakeStrHashValue(g::a_0146bb40, n8, n2, n3, n4, n5, n6, fr, xd, nd, 0x1402518u);
        n10 = SpriteMenuGetLayerNoByHash(p1, n9);
        SpriteMenuSetDispFlag(p1, n10, 0);
        n7 = 13;
    }
    else
    {
        n11 = slot::MakeStrHashValue(g::a_0146bb40, n8, n2, n3, n4, n5, n6, fr, xd, nd, 0x140249cu);
        n12 = slot::MakeStrHashValue(g::a_0146bb50, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x14024acu);
        n13 = SpriteMenuGetMenuIdByHash(p1, n11, n12);
        if (n2 != n13)
        {
            n14 = slot::MakeStrHashValue(g::a_0146bb40, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x14024d8u);
            n15 = slot::MakeStrHashValue(g::a_0146bb60, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x14024e8u);
            n7 = SpriteMenuGetMenuIdByHash(p1, n14, n15);
            if (n2 != n7)
                return n7;
            n7 = 13;
        }
        else
            n7 = 8;
    }
    p2->i32_0004 = n7;
L_140253c:;
    return n7;
}

// gamecore_sub_01402560 (0x1402560)
int32_t gamecore_sub_01402560(gptr<S4923> p1, gptr<S8381> p2, uint32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n7, n8, n9, n10, n11, n12, n13;
    uint32_t nd;
    float xd;
    n7 = n1 & 1;
    if (n7 == 0)
    {
        if ((n1 & 2) == 0)
        {
            n8 = 2;
            goto L_140261c;
        }
        n8 = 2;
    }
    else
    {
        n9 = slot::MakeStrHashValue(g::a_0146bbe8, n7, n2, n3, n4, n5, n6, fr, xd, nd, 0x14025a4u);
        n10 = slot::MakeStrHashValue(g::a_0146bb50, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x14025b4u);
        n11 = SpriteMenuGetMenuIdByHash(p1, n9, n10);
        if (n2 != n11)
        {
            n12 = slot::MakeStrHashValue(g::a_0146bbe8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x14025e0u);
            n13 = slot::MakeStrHashValue(g::a_0146bb60, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x14025f0u);
            n8 = SpriteMenuGetMenuIdByHash(p1, n12, n13);
            if (n2 != n8)
                return n8;
            n8 = 2;
        }
        else
            n8 = 8;
    }
    p2->i32_0004 = n8;
L_140261c:;
    return n8;
}

// gamecore_sub_01402640 (0x1402640)
int32_t gamecore_sub_01402640(gptr<S4923> p1, gptr<S8382> p2, uint32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n7, n8, n9, n10, n11, n12;
    uint32_t nd;
    float xd;
    if ((n1 & 1) == 0)
    {
        if ((n1 & 2) == 0)
        {
            n7 = 1;
            goto L_1402710;
        }
        n7 = p2->i32_0008 != 1 ? 2 : 10;
    }
    else
    {
        n8 = slot::MakeStrHashValue(g::a_0146bc00, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x1402680u);
        n9 = slot::MakeStrHashValue(g::a_0146bb50, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1402690u);
        n10 = SpriteMenuGetMenuIdByHash(p1, n8, n9);
        if (n2 == n10)
            n7 = 11;
        else
        {
            n11 = slot::MakeStrHashValue(g::a_0146bc00, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x14026b0u);
            n12 = slot::MakeStrHashValue(g::a_0146bb60, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x14026c0u);
            n7 = SpriteMenuGetMenuIdByHash(p1, n11, n12);
            if (n2 != n7)
                return n7;
            n7 = p2->i32_0008 != 1 ? 2 : 10;
        }
    }
    p2->i32_0004 = n7;
L_1402710:;
    return n7;
}

// gamecore_sub_01402730 (0x1402730)
int32_t gamecore_sub_01402730(int32_t n1, gptr<S4923> p1, gptr<S8383> p2, uint32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    const int32_t n8 = n2 & 1;
    if (n8 != 0)
    {
        uint32_t nd;
        float xd;
        const int32_t n9 = slot::MakeStrHashValue(g::a_0146bc10, n8, n3, n4, n5, n6, n7, fr, xd, nd, 0x1402770u);
        const int32_t n10 = slot::MakeStrHashValue(g::a_0146bba0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1402780u);
        const int32_t n11 = SpriteMenuGetMenuIdByHash(p1, n9, n10);
        if (n3 != n11)
        {
            const int32_t n12 = slot::MakeStrHashValue(g::a_0146bc10, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x14027a8u);
            const int32_t n13 = slot::MakeStrHashValue(g::a_0146bbb8, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x14027b8u);
            n1 = SpriteMenuGetMenuIdByHash(p1, n12, n13);
            if (n3 != n1)
            {
                r_f0 = 0.0f;
                return n1;
            }
            n1 = 4;
        }
        else
            n1 = 8;
        p2->i32_0004 = n1;
    }
    r_f0 = x1;
    return n1;
}

// GetNumOmakeItem (0x14027f8)
int32_t GetNumOmakeItem(uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const int32_t n1 = linked<0x14027fcu, 0x1402808u>();
    const uint32_t p1 = g::i32_001e0ed4 == n1 ? 0 : n1;
    int32_t n2 = at<int32_t>(p1 + 12);
    const int32_t n3 = at<int32_t>(p1 + 16);
    if (n2 <= 0)
        return 0;
    uint32_t p2 = n3 + 24;
    int32_t n4 = 0;
    for (;;)
    {
        const int32_t n5 = getGameHardMode();
        const int32_t n6 = n5 == 0 ? int32_t(at<int32_t>(p2 - 20)) : int32_t(at<int32_t>(p2 - 16));
        uint32_t nd;
        float xd;
        const int32_t n7 = slot::MakeStrHashValue(g::a_0146bd30, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x140286cu);
        if (n6 != n7)
        {
            const int32_t n8 = _omakeGetFlagChk(at<int32_t>(p2));
            n4 = n8 != 0 ? n4 + 1 : n4;
        }
        if (n2 - 1 == 0)
            return n4;
        p2 += 32;
        n2 -= 1;
    }
}

// CheckSelectDisp (0x14028b8)
int32_t CheckSelectDisp(gptr<S4923> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const int32_t n7 = linked<0x14028bcu, 0x14028ccu>();
    const uint32_t p2 = g::i32_001e0ed4 == n7 ? 0 : n7;
    int32_t n8 = at<int32_t>(p2 + 12);
    const int32_t n9 = at<int32_t>(p2 + 16);
    uint32_t nd;
    float xd;
    const int32_t n10 = slot::MakeStrHashValue(g::a_0146bd38, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x1402908u);
    if (n8 <= 0)
        return n10;
    uint32_t p3 = n9 + 24;
    for (;;)
    {
        const int32_t n11 = getGameHardMode();
        const int32_t n12 = n11 == 0 ? int32_t(at<int32_t>(p3 - 20)) : int32_t(at<int32_t>(p3 - 16));
        int32_t n13 = slot::MakeStrHashValue(g::a_0146bd30, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1402944u);
        if (n12 != n13)
        {
            const int32_t n14 = _omakeSelectFlagChk(at<int32_t>(p3));
            n13 = SpriteMenuSetCheckBoxByHash(p1, n10, n12, n14);
        }
        if (n8 - 1 == 0)
            return n13;
        p3 += 32;
        n8 -= 1;
    }
}

// gamecore_sub_01402B08 (0x1402b08)
int32_t gamecore_sub_01402B08(gptr<S4923> p1, gptr<S8384> p2, uint32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n7, n8, n9, n10, n11, n12, n13, n14, n15;
    uint32_t nd;
    float xd;
    n7 = n1 & 2;
    n8 = n1 & 1;
    if (n8 == 0)
    {
        if (n7 == 0)
            goto L_1402bec;
        n9 = slot::MakeStrHashValue(g::a_0146bd70, n8, n2, n3, n4, n5, n6, fr, xd, nd, 0x1402bc8u);
        n10 = SpriteMenuGetLayerNoByHash(p1, n9);
        SpriteMenuSetDispFlag(p1, n10, 0);
        n7 = 13;
    }
    else
    {
        n11 = slot::MakeStrHashValue(g::a_0146bd70, n8, n2, n3, n4, n5, n6, fr, xd, nd, 0x1402b4cu);
        n12 = slot::MakeStrHashValue(g::a_0146bd80, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1402b5cu);
        n13 = SpriteMenuGetMenuIdByHash(p1, n11, n12);
        if (n2 != n13)
        {
            n14 = slot::MakeStrHashValue(g::a_0146bd70, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1402b88u);
            n15 = slot::MakeStrHashValue(g::a_0146bd90, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1402b98u);
            n7 = SpriteMenuGetMenuIdByHash(p1, n14, n15);
            if (n2 != n7)
                return n7;
            n7 = 13;
        }
        else
            n7 = 8;
    }
    p2->i32_0004 = n7;
L_1402bec:;
    return n7;
}

// gamecore_sub_01402C10 (0x1402c10)
int32_t gamecore_sub_01402C10(gptr<S4923> p1, gptr<S8385> p2, uint32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n7, n8, n9, n10, n11, n12, n13;
    uint32_t nd;
    float xd;
    n7 = n1 & 1;
    if (n7 == 0)
    {
        if ((n1 & 2) == 0)
        {
            n8 = 2;
            goto L_1402ccc;
        }
        n8 = 2;
    }
    else
    {
        n9 = slot::MakeStrHashValue(g::a_0146be08, n7, n2, n3, n4, n5, n6, fr, xd, nd, 0x1402c54u);
        n10 = slot::MakeStrHashValue(g::a_0146bd80, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1402c64u);
        n11 = SpriteMenuGetMenuIdByHash(p1, n9, n10);
        if (n2 != n11)
        {
            n12 = slot::MakeStrHashValue(g::a_0146be08, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1402c90u);
            n13 = slot::MakeStrHashValue(g::a_0146bd90, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1402ca0u);
            n8 = SpriteMenuGetMenuIdByHash(p1, n12, n13);
            if (n2 != n8)
                return n8;
            n8 = 2;
        }
        else
            n8 = 8;
    }
    p2->i32_0004 = n8;
L_1402ccc:;
    return n8;
}

// gamecore_sub_01402CF0 (0x1402cf0)
int32_t gamecore_sub_01402CF0(gptr<S4923> p1, gptr<S8386> p2, uint32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n7, n8, n9, n10, n11, n12;
    uint32_t nd;
    float xd;
    if ((n1 & 1) == 0)
    {
        if ((n1 & 2) == 0)
        {
            n7 = 1;
            goto L_1402dc0;
        }
        n7 = p2->i32_0008 != 1 ? 2 : 10;
    }
    else
    {
        n8 = slot::MakeStrHashValue(g::a_0146be18, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x1402d30u);
        n9 = slot::MakeStrHashValue(g::a_0146bd80, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1402d40u);
        n10 = SpriteMenuGetMenuIdByHash(p1, n8, n9);
        if (n2 == n10)
            n7 = 11;
        else
        {
            n11 = slot::MakeStrHashValue(g::a_0146be18, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1402d60u);
            n12 = slot::MakeStrHashValue(g::a_0146bd90, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1402d70u);
            n7 = SpriteMenuGetMenuIdByHash(p1, n11, n12);
            if (n2 != n7)
                return n7;
            n7 = p2->i32_0008 != 1 ? 2 : 10;
        }
    }
    p2->i32_0004 = n7;
L_1402dc0:;
    return n7;
}

}

#ifndef NB_UNITTEST // the function table's entries
void lift_d1::gamecore_sub_013E8418(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e8418u); e.si(2, nb::gamecore_sub_013E8418(e.i(29))); }
void gamecore_sub_013E8418_0x13e8418(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013E8418(m, c, r); }
void a7ad::gamecore_sub_013E8588(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e8588u); e.si(2, nb::gamecore_sub_013E8588(e.i(29))); }
void gamecore_sub_013E8588_0x13e8588(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_013E8588(m, c, r); }
void a7ad::gamecore_sub_013E86F0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e86f0u); e.si(2, nb::gamecore_sub_013E86F0(e.i(29))); }
void gamecore_sub_013E86F0_0x13e86f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_013E86F0(m, c, r); }
void lift_d1::gamecore_sub_013EA8C0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ea8c0u); nb::gamecore_sub_013EA8C0(e.i(4), e.i(29)); }
void gamecore_sub_013EA8C0_0x13ea8c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013EA8C0(m, c, r); }
void lift_d1::gamecore_sub_013EAC58(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13eac58u); nb::gamecore_sub_013EAC58(e.i(4), e.i(29)); }
void gamecore_sub_013EAC58_0x13eac58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013EAC58(m, c, r); }
void lift_d1::gamecore_sub_013EB9F8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13eb9f8u); nb::gamecore_sub_013EB9F8(e.i(4), e.i(29)); }
void gamecore_sub_013EB9F8_0x13eb9f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013EB9F8(m, c, r); }
void lift_d1::gamecore_sub_013EBE10(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ebe10u); nb::gamecore_sub_013EBE10(e.i(4), e.i(29)); }
void gamecore_sub_013EBE10_0x13ebe10(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013EBE10(m, c, r); }
void a7ad::GexCutTail(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13eca60u); e.si(2, nb::GexCutTail(e.i(4))); }
void GexCutTail_0x13eca60(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::GexCutTail(m, c, r); }
void a6ad::lizard_head(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ee468u); nb::lizard_head(); }
void lizard_head_0x13ee468(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::lizard_head(m, c, r); }
void a6ad::lizard_waist(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ee490u); nb::lizard_waist(); }
void lizard_waist_0x13ee490(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::lizard_waist(m, c, r); }
void a6ad::lizard_berry(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ee4b8u); nb::lizard_berry(); }
void lizard_berry_0x13ee4b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::lizard_berry(m, c, r); }
void lift_d1::gamecore_sub_013EF210(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ef210u); e.sf(0, nb::gamecore_sub_013EF210(e.i(4), e.i(5), e.i(6))); }
void gamecore_sub_013EF210_0x13ef210(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013EF210(m, c, r); }
void lift_d1::initSmallManager(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f0ce0u); e.sf(0, nb::initSmallManager()); }
void initSmallManager_0x13f0ce0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initSmallManager(m, c, r); }
void lift_d1::getSObjNode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f0d60u); e.si(2, nb::getSObjNode(e.i(4))); }
void getSObjNode_0x13f0d60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getSObjNode(m, c, r); }
void a6ad::getSObjNodeBySubObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f0dd8u); e.si(2, nb::getSObjNodeBySubObj(e.i(4))); }
void getSObjNodeBySubObj_0x13f0dd8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getSObjNodeBySubObj(m, c, r); }
void a6ad::setSObjNodeLock(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f0e50u); nb::setSObjNodeLock(e.i(4), e.i(5)); }
void setSObjNodeLock_0x13f0e50(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::setSObjNodeLock(m, c, r); }
void setTailCutTime_0x13f0f38(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f0f38u); nb::setTailCutTime(e.i(29)); }
void lift_d1::setSmallManagerSystemLock(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f0f90u); nb::setSmallManagerSystemLock(e.i(4)); }
void setSmallManagerSystemLock_0x13f0f90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setSmallManagerSystemLock(m, c, r); }
void lift_d1::gamecore_sub_013F1190(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f1190u); nb::gamecore_sub_013F1190(e.i(4)); }
void gamecore_sub_013F1190_0x13f1190(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013F1190(m, c, r); }
void lift_d1::gamecore_sub_013F12F0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f12f0u); e.si(2, nb::gamecore_sub_013F12F0(e.i(4), e.i(5))); }
void gamecore_sub_013F12F0_0x13f12f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013F12F0(m, c, r); }
void lift_d1::gamecore_sub_013F1370(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f1370u); e.si(2, nb::gamecore_sub_013F1370(e.i(4))); }
void gamecore_sub_013F1370_0x13f1370(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013F1370(m, c, r); }
void lift_d1::gamecore_sub_013F13E0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f13e0u); e.si(2, nb::gamecore_sub_013F13E0(e.i(4), e.i(5))); }
void gamecore_sub_013F13E0_0x13f13e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013F13E0(m, c, r); }
void lift_d1::gamecore_sub_013F1430(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f1430u); e.si(2, nb::gamecore_sub_013F1430(e.i(4), e.i(5), e.i(6))); }
void gamecore_sub_013F1430_0x13f1430(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013F1430(m, c, r); }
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
void a6ad::gamecore_sub_013F3EC8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f3ec8u); nb::gamecore_sub_013F3EC8(e.i(4)); }
void gamecore_sub_013F3EC8_0x13f3ec8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gamecore_sub_013F3EC8(m, c, r); }
void lift_d1::gamecore_sub_013F5D08(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f5d08u); nb::gamecore_sub_013F5D08(e.i(4), e.i(29)); }
void gamecore_sub_013F5D08_0x13f5d08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013F5D08(m, c, r); }
void lift_d1::SCRFuncSnakeCDeflateEnd(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f5d70u); e.si(2, nb::SCRFuncSnakeCDeflateEnd(e.i(4), e.i(29))); }
void SCRFuncSnakeCDeflateEnd_0x13f5d70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncSnakeCDeflateEnd(m, c, r); }
void a7ad::SCRFuncSnakeCUpGroundInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f5d98u); e.si(2, nb::SCRFuncSnakeCUpGroundInit(e.i(4), e.i(29))); }
void SCRFuncSnakeCUpGroundInit_0x13f5d98(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncSnakeCUpGroundInit(m, c, r); }
void SCRFuncSnakeCUpGroundMain_0x13f5dc0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f5dc0u); e.sl(2, nb::SCRFuncSnakeCUpGroundMain(e.i(4), e.i(29))); }
void lift_d1::getNowExecEventScriptObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f62c8u); e.si(2, nb::getNowExecEventScriptObj()); }
void getNowExecEventScriptObj_0x13f62c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getNowExecEventScriptObj(m, c, r); }
void a6ad::setLoadingCheckFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f62d8u); e.si(2, nb::setLoadingCheckFunc(e.i(4), e.i(5))); }
void setLoadingCheckFunc_0x13f62d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::setLoadingCheckFunc(m, c, r); }
void lift_d1::setEventScriptEnable(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f62f0u); nb::setEventScriptEnable(e.i(4)); }
void setEventScriptEnable_0x13f62f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setEventScriptEnable(m, c, r); }
void lift_d1::gamecore_sub_013F67B8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f67b8u); float r1; e.si(2, nb::gamecore_sub_013F67B8(e.i(4), r1)); e.sf(0, r1); }
void gamecore_sub_013F67B8_0x13f67b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013F67B8(m, c, r); }
void lift_d1::gamecore_sub_013F68B0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f68b0u); nb::gamecore_sub_013F68B0(e.f(12)); }
void gamecore_sub_013F68B0_0x13f68b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013F68B0(m, c, r); }
void lift_d1::setrollup(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f6a58u); nb::setrollup(e.f(12)); }
void setrollup_0x13f6a58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setrollup(m, c, r); }
void lift_d1::gamecore_sub_013F6B20(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f6b20u); float r1; e.si(2, nb::gamecore_sub_013F6B20(e.i(4), e.i(5), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_013F6B20_0x13f6b20(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013F6B20(m, c, r); }
void lift_d1::gamecore_sub_013F7178(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f7178u); nb::gamecore_sub_013F7178(e.i(4), e.i(29)); }
void gamecore_sub_013F7178_0x13f7178(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013F7178(m, c, r); }
void lift_d1::gamecore_sub_013F75D0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f75d0u); nb::gamecore_sub_013F75D0(e.i(4), e.i(29)); }
void gamecore_sub_013F75D0_0x13f75d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013F75D0(m, c, r); }
void lift_d1::gamecore_sub_013F78A8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f78a8u); nb::gamecore_sub_013F78A8(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_013F78A8_0x13f78a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013F78A8(m, c, r); }
void lift_d1::gamecore_sub_013F7F38(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f7f38u); nb::gamecore_sub_013F7F38(e.i(4), e.i(5), e.i(6), e.i(29)); }
void gamecore_sub_013F7F38_0x13f7f38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013F7F38(m, c, r); }
void lift_d1::gamecore_sub_013F8380(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f8380u); e.sf(0, nb::gamecore_sub_013F8380(e.i(4), e.i(5), e.i(29))); }
void gamecore_sub_013F8380_0x13f8380(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013F8380(m, c, r); }
void lift_d1::playerlifebar_sethp(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f8aa0u); e.sf(0, nb::playerlifebar_sethp(e.f(12))); }
void playerlifebar_sethp_0x13f8aa0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::playerlifebar_sethp(m, c, r); }
void lift_d1::initWeaponSpriteStatus(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f95a0u); nb::initWeaponSpriteStatus(); }
void initWeaponSpriteStatus_0x13f95a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initWeaponSpriteStatus(m, c, r); }
void lift_d1::setWeaponSpriteStatus(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f9610u); e.sf(0, nb::setWeaponSpriteStatus(e.i(4), e.i(5))); }
void setWeaponSpriteStatus_0x13f9610(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setWeaponSpriteStatus(m, c, r); }
void lift_d1::setPlayerStatusSwitch(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13fa530u); nb::setPlayerStatusSwitch(e.i(4)); }
void setPlayerStatusSwitch_0x13fa530(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setPlayerStatusSwitch(m, c, r); }
void a6ad::setPlayerStatusDisableFadeCompareSwitch(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13fa540u); nb::setPlayerStatusDisableFadeCompareSwitch(e.i(4)); }
void setPlayerStatusDisableFadeCompareSwitch_0x13fa540(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::setPlayerStatusDisableFadeCompareSwitch(m, c, r); }
void lift_d1::SetPlayerStatusDispSw(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13fa550u); e.sf(0, nb::SetPlayerStatusDispSw(e.i(4))); }
void SetPlayerStatusDispSw_0x13fa550(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetPlayerStatusDispSw(m, c, r); }
void lift_d1::setgrip(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13fa660u); e.sf(0, nb::setgrip(e.f(12))); }
void setgrip_0x13fa660(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setgrip(m, c, r); }
void lift_d1::player_life_anim(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13fa768u); e.si(2, nb::player_life_anim(e.i(4))); }
void player_life_anim_0x13fa768(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::player_life_anim(m, c, r); }
void lift_d1::bosslifebar_display(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13fa930u); float r1; e.si(2, nb::bosslifebar_display(r1)); e.sf(0, r1); }
void bosslifebar_display_0x13fa930(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::bosslifebar_display(m, c, r); }
void lift_d1::bosslifebar_sethp(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13fa9a8u); e.sf(0, nb::bosslifebar_sethp(e.f(12))); }
void bosslifebar_sethp_0x13fa9a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::bosslifebar_sethp(m, c, r); }
void lift_d1::boss_life_anim(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13faa18u); e.si(2, nb::boss_life_anim(e.i(4))); }
void boss_life_anim_0x13faa18(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::boss_life_anim(m, c, r); }
void lift_d1::PlayerSprStatusEnd(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13fab00u); nb::PlayerSprStatusEnd(); }
void PlayerSprStatusEnd_0x13fab00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::PlayerSprStatusEnd(m, c, r); }
void lift_d1::BossSprStatusEnd(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13fab68u); e.si(2, nb::BossSprStatusEnd()); }
void BossSprStatusEnd_0x13fab68(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::BossSprStatusEnd(m, c, r); }
void lift_d1::CheckSwordIndicateAimPoint(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff118u); e.si(2, nb::CheckSwordIndicateAimPoint(e.i(4))); }
void CheckSwordIndicateAimPoint_0x13ff118(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CheckSwordIndicateAimPoint(m, c, r); }
void lift_d1::GetSwordFlareHitPlaneAttribute(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff148u); e.sl(2, nb::GetSwordFlareHitPlaneAttribute()); }
void GetSwordFlareHitPlaneAttribute_0x13ff148(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetSwordFlareHitPlaneAttribute(m, c, r); }
void a6ad::getMinAmbient(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff158u); e.si(2, nb::getMinAmbient()); }
void getMinAmbient_0x13ff158(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getMinAmbient(m, c, r); }
void a6ad::getMaxAmbient(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff168u); e.si(2, nb::getMaxAmbient()); }
void getMaxAmbient_0x13ff168(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getMaxAmbient(m, c, r); }
void a6ad::getMinAmbientLine(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff178u); e.si(2, nb::getMinAmbientLine()); }
void getMinAmbientLine_0x13ff178(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getMinAmbientLine(m, c, r); }
void a6ad::getMaxAmbientLine(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff188u); e.si(2, nb::getMaxAmbientLine()); }
void getMaxAmbientLine_0x13ff188(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getMaxAmbientLine(m, c, r); }
void a6ad::getMinAngle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff198u); e.si(2, nb::getMinAngle()); }
void getMinAngle_0x13ff198(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getMinAngle(m, c, r); }
void a6ad::getMaxAngle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff1a8u); e.si(2, nb::getMaxAngle()); }
void getMaxAngle_0x13ff1a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getMaxAngle(m, c, r); }
void a6ad::getMaxLineAngle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff1b8u); e.si(2, nb::getMaxLineAngle()); }
void getMaxLineAngle_0x13ff1b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getMaxLineAngle(m, c, r); }
void a6ad::getMinAmbientWeak(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff1c8u); e.si(2, nb::getMinAmbientWeak()); }
void getMinAmbientWeak_0x13ff1c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getMinAmbientWeak(m, c, r); }
void a6ad::getMaxAmbientWeak(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff1d8u); e.si(2, nb::getMaxAmbientWeak()); }
void getMaxAmbientWeak_0x13ff1d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getMaxAmbientWeak(m, c, r); }
void a6ad::getMinAmbientLineWeak(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff1e8u); e.si(2, nb::getMinAmbientLineWeak()); }
void getMinAmbientLineWeak_0x13ff1e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getMinAmbientLineWeak(m, c, r); }
void a6ad::getMaxAmbientLineWeak(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff1f8u); e.si(2, nb::getMaxAmbientLineWeak()); }
void getMaxAmbientLineWeak_0x13ff1f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getMaxAmbientLineWeak(m, c, r); }
void a6ad::getMinAngleWeak(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff208u); e.si(2, nb::getMinAngleWeak()); }
void getMinAngleWeak_0x13ff208(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getMinAngleWeak(m, c, r); }
void a6ad::getMaxAngleWeak(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff218u); e.si(2, nb::getMaxAngleWeak()); }
void getMaxAngleWeak_0x13ff218(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getMaxAngleWeak(m, c, r); }
void a6ad::getMaxLineAngleWeak(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff228u); e.si(2, nb::getMaxLineAngleWeak()); }
void getMaxLineAngleWeak_0x13ff228(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getMaxLineAngleWeak(m, c, r); }
void a6ad::getMaxFogMulVal(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff238u); e.si(2, nb::getMaxFogMulVal()); }
void getMaxFogMulVal_0x13ff238(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getMaxFogMulVal(m, c, r); }
void a6ad::getFogChangeSpeed(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff248u); e.si(2, nb::getFogChangeSpeed()); }
void getFogChangeSpeed_0x13ff248(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getFogChangeSpeed(m, c, r); }
void a6ad::getSwordLineWidthMax(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff258u); e.si(2, nb::getSwordLineWidthMax()); }
void getSwordLineWidthMax_0x13ff258(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getSwordLineWidthMax(m, c, r); }
void a6ad::getSwordLineChangeSpeed(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff268u); e.si(2, nb::getSwordLineChangeSpeed()); }
void getSwordLineChangeSpeed_0x13ff268(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getSwordLineChangeSpeed(m, c, r); }
void a6ad::getSwordLlineChangeThreshold(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff278u); e.si(2, nb::getSwordLlineChangeThreshold()); }
void getSwordLlineChangeThreshold_0x13ff278(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getSwordLlineChangeThreshold(m, c, r); }
void a6ad::getBossHPRatioBase(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff288u); e.si(2, nb::getBossHPRatioBase()); }
void getBossHPRatioBase_0x13ff288(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getBossHPRatioBase(m, c, r); }
void a6ad::getSwordGlowDistMin(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff348u); e.si(2, nb::getSwordGlowDistMin()); }
void getSwordGlowDistMin_0x13ff348(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getSwordGlowDistMin(m, c, r); }
void a6ad::getSwordGlowDistMax(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff358u); e.si(2, nb::getSwordGlowDistMax()); }
void getSwordGlowDistMax_0x13ff358(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getSwordGlowDistMax(m, c, r); }
void a6ad::getCollisionGlowSpeed(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff368u); e.si(2, nb::getCollisionGlowSpeed()); }
void getCollisionGlowSpeed_0x13ff368(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getCollisionGlowSpeed(m, c, r); }
void a6ad::getCollisionGlowTime(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff378u); e.si(2, nb::getCollisionGlowTime()); }
void getCollisionGlowTime_0x13ff378(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getCollisionGlowTime(m, c, r); }
void a6ad::getCollisionPosOffset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff388u); e.si(2, nb::getCollisionPosOffset()); }
void getCollisionPosOffset_0x13ff388(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getCollisionPosOffset(m, c, r); }
void a6ad::gamecore_sub_013FF398(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff398u); nb::gamecore_sub_013FF398(e.i(4)); }
void gamecore_sub_013FF398_0x13ff398(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gamecore_sub_013FF398(m, c, r); }
void a6ad::gamecore_sub_013FF3A0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff3a0u); e.si(2, nb::gamecore_sub_013FF3A0(e.i(4), e.i(5))); }
void gamecore_sub_013FF3A0_0x13ff3a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gamecore_sub_013FF3A0(m, c, r); }
void a7ad::gamecore_sub_013FF3B0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff3b0u); e.si(2, nb::gamecore_sub_013FF3B0(e.i(4), e.i(29))); }
void gamecore_sub_013FF3B0_0x13ff3b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_013FF3B0(m, c, r); }
void lift_d1::checkChangeWeaponTypeSwordToOther(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff4a8u); e.si(2, nb::checkChangeWeaponTypeSwordToOther(e.i(4), e.i(5))); }
void checkChangeWeaponTypeSwordToOther_0x13ff4a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::checkChangeWeaponTypeSwordToOther(m, c, r); }
void lift_d1::SCRDirectionalArrowBegin(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff508u); e.si(2, nb::SCRDirectionalArrowBegin(e.i(4))); }
void SCRDirectionalArrowBegin_0x13ff508(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRDirectionalArrowBegin(m, c, r); }
void lift_d1::SCRDirectionalArrowEnd(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff528u); e.si(2, nb::SCRDirectionalArrowEnd(e.i(4))); }
void SCRDirectionalArrowEnd_0x13ff528(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRDirectionalArrowEnd(m, c, r); }
void a6ad::timeAttackTimeScriptEnd(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff560u); e.sf(0, nb::timeAttackTimeScriptEnd()); }
void timeAttackTimeScriptEnd_0x13ff560(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::timeAttackTimeScriptEnd(m, c, r); }
void a7ad::gamecore_sub_013FF580(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff580u); e.si(2, nb::gamecore_sub_013FF580(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void gamecore_sub_013FF580_0x13ff580(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_013FF580(m, c, r); }
void a7ad::gamecore_sub_013FF9A8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff9a8u); e.si(2, nb::gamecore_sub_013FF9A8(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void gamecore_sub_013FF9A8_0x13ff9a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_013FF9A8(m, c, r); }
void SetItemMenuDisp_0x1400840(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1400840u); e.si(2, nb::SetItemMenuDisp(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void a10ad::SelectOmakeItem(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1400a20u); e.si(2, nb::SelectOmakeItem(e.i(4), e.i(5), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void SelectOmakeItem_0x1400a20(uint8_t *m, R5900Context *c, PS2Runtime *r) { a10ad::SelectOmakeItem(m, c, r); }
void a6ad::GetTimeAttackNextPhase(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1402078u); e.si(2, nb::GetTimeAttackNextPhase()); }
void GetTimeAttackNextPhase_0x1402078(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetTimeAttackNextPhase(m, c, r); }
void a6ad::GetTimeAttackTimer(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14020c8u); float r1; e.si(2, nb::GetTimeAttackTimer(r1)); e.sf(0, r1); }
void GetTimeAttackTimer_0x14020c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetTimeAttackTimer(m, c, r); }
void a6ad::SetTimeAttackTimeFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14020d8u); e.si(2, nb::SetTimeAttackTimeFlag(e.i(4))); }
void SetTimeAttackTimeFlag_0x14020d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SetTimeAttackTimeFlag(m, c, r); }
void a6ad::GetTimeAttackTimeLimit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14020e8u); e.sf(0, nb::GetTimeAttackTimeLimit()); }
void GetTimeAttackTimeLimit_0x14020e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetTimeAttackTimeLimit(m, c, r); }
void a6ad::GetReplayNextPhase(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1402178u); e.si(2, nb::GetReplayNextPhase()); }
void GetReplayNextPhase_0x1402178(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetReplayNextPhase(m, c, r); }
void a6ad::CloseTimeAttackMenu(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1402420u); e.si(2, nb::CloseTimeAttackMenu(e.i(4))); }
void CloseTimeAttackMenu_0x1402420(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::CloseTimeAttackMenu(m, c, r); }
void a7ad::gamecore_sub_01402458(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1402458u); e.si(2, nb::gamecore_sub_01402458(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void gamecore_sub_01402458_0x1402458(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_01402458(m, c, r); }
void a7ad::gamecore_sub_01402560(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1402560u); e.si(2, nb::gamecore_sub_01402560(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void gamecore_sub_01402560_0x1402560(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_01402560(m, c, r); }
void a7ad::gamecore_sub_01402640(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1402640u); e.si(2, nb::gamecore_sub_01402640(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void gamecore_sub_01402640_0x1402640(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_01402640(m, c, r); }
void a7ad::gamecore_sub_01402730(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1402730u); float r1; e.si(2, nb::gamecore_sub_01402730(e.i(2), e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_01402730_0x1402730(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_01402730(m, c, r); }
void GetNumOmakeItem_0x14027f8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14027f8u); e.si(2, nb::GetNumOmakeItem(e.i(29))); }
void a7ad::CheckSelectDisp(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14028b8u); e.si(2, nb::CheckSelectDisp(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void CheckSelectDisp_0x14028b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::CheckSelectDisp(m, c, r); }
void a7ad::gamecore_sub_01402B08(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1402b08u); e.si(2, nb::gamecore_sub_01402B08(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void gamecore_sub_01402B08_0x1402b08(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_01402B08(m, c, r); }
void a7ad::gamecore_sub_01402C10(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1402c10u); e.si(2, nb::gamecore_sub_01402C10(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void gamecore_sub_01402C10_0x1402c10(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_01402C10(m, c, r); }
void a7ad::gamecore_sub_01402CF0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1402cf0u); e.si(2, nb::gamecore_sub_01402CF0(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void gamecore_sub_01402CF0_0x1402cf0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_01402CF0(m, c, r); }
#endif
