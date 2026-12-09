// nb_native_21.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// GetAnimationFogDefByName (0x11675a0)
int32_t GetAnimationFogDefByName(gptr<S6376> p1, int32_t n1)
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
    if (n4 != 0)
    {
        n5 = n2 & 0x3ffffu;
        p3 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n5));
        if (p3 == 0)
            n6 = 0;
        else
            n6 = p3 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p3 + 16));
        if (n4 > 0)
        {
            n7 = 0;
            for (;;)
            {
                n8 = lib::strcmp(at<int32_t>(n6), n1);
                if (n8 == 0)
                    break;
                if (n7 + 1 >= n4)
                    goto L_1167680;
                n6 += 8;
                n7 += 1;
            }
            return n6;
        }
    }
L_1167680:;
    return 0;
}

// manager_sub_01167928 (0x1167928)
int32_t manager_sub_01167928(gptr<S6379> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, float x9, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    uint32_t n5{}, p2{}, p3{}, nd{}, p4{}, n12{}, p5{}, n18{}, p6{}, n20{}, p7{}, p8{}, p9{};
    int32_t n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n13{}, n14{}, n15{}, n16{}, n17{}, n19{}, n21{}, n22{}, n23{}, n24{}, n25{}, n26{}, n27{}, n29{}, n30{}, n28{};
    float xd{};
    n5 = p1->p_0000;
    n6 = n5 & 0x3ffffu;
    p2 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n6));
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        p3 = at<int32_t>(p2 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        p3 = 0;
    n7 = at<int32_t>(linked<0x11679b8u, 0x11679c4u>());
    if (g::i32_0118fe8c == 0)
    {
        n8 = g::i32_0118fe88;
        if (n8 == 0)
            n9 = 0;
        else
        {
            p4 = slot::GetLayoutClass(n8, fr, x1, nd, 0x1167af8u);
            if (p4 == 0)
                n9 = 0;
            else
                n9 = at<int32_t>(p4 + 292) != 0 ? p4 + 192 : (uint32_t)0;
        }
        if (n9 == 0)
            n9 = g::i32_0118fe90;
        if (n9 != 0)
        {
            tick(8);
            GetControlCheckStatusFromGP(fr, n9, x1, fr);
        }
        n10 = p3;
        n11 = p3 + 4;
        for (;;)
        {
            tick(32);
            n12 = at<int32_t>(n10);
            n13 = n12 & 0x3ffffu;
            p5 = n13 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n10 - n13));
            n14 = g::i32_001e0ed4;
            if (p5 != 0 && p5 != n14)
                n15 = at<int32_t>(p5 + 16) + (n12 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
            else
                n15 = 0;
            if (n15 == 0)
                goto L_1167be8;
            if (n15 != n7)
            {
                if (n9 == 0)
                    goto L_1167b84;
                tick(8);
                n16 = CheckControlDefByStatus(fr, n10);
                if (n16 <= 0)
                    goto L_1167b88;
            }
            n17 = slot::manager_sub_011688A8(n11, n1, n2, n3, n4, x2, x3, x4, x5, x6, x7, x8, x9, fr, xd, nd, 0x1167b7cu);
            if (n17 != 0)
                break;
L_1167b84:;
L_1167b88:;
            n10 += 8;
            n11 += 8;
        }
        return n17;
    }
    n18 = 0;
    n19 = p3 + 4;
    for (;;)
    {
        tick(32);
        p6 = n18 + p3;
        n20 = at<int32_t>(p6);
        n21 = n20 & 0x3ffffu;
        p7 = n21 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p6 - n21));
        n22 = g::i32_001e0ed4;
        if (p7 != 0 && p7 != n22)
            n23 = at<int32_t>(p7 + 16) + (n20 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p7 + 8) + 12);
        else
            n23 = 0;
        if (n23 == 0)
            goto L_1167be8;
        p8 = p3 + n18;
        if (n23 != n7)
        {
            n24 = at<int32_t>(p8) & 0x3ffffu;
            n25 = n24 == 0 ? int32_t(0) : int32_t(at<int32_t>(p8 - n24));
            n26 = g::i32_001e0ed4;
            p9 = n25 == 0 || n25 == n26 ? uint32_t(0) : uint32_t(n25);
            n27 = g::i32_0118fe88;
            if (!(at<int32_t>(p9 + 8) != linked<0x1167a20u, 0x1167a28u>()))
            {
                n29 = g::i32_0118fe8c;
                n30 = slot::CheckControlDef(n27, n29, n29 + 1888, p8, fr, xd, nd, 0x1167a40u);
                if (n30 > 0)
                    goto L_1167a64;
                goto L_1167a78;
            }
            n28 = slot::execCondition(n27, p8, x5, x6, x7, x8, x9, fr, xd, nd, 0x1167a58u);
            if (n28 == 0)
                goto L_1167a78;
        }
L_1167a64:;
        n17 = slot::manager_sub_011688A8(n19, n1, n2, n3, n4, x2, x3, x4, x5, x6, x7, x8, x9, fr, xd, nd, 0x1167a6cu);
        if (n17 != 0)
            break;
L_1167a78:;
        n18 += 8;
        n19 += 8;
    }
    return n17;
L_1167be8:;
    return 0;
}

// manager_sub_01167F88 (0x1167f88)
int32_t manager_sub_01167F88(gptr<S6380> p1, uint32_t sp)
{
    const uint32_t fr = sp - 160;
    const uint32_t n1 = p1->i32_0004;
    const int32_t n2 = n1 & 0x3ffffu;
    const uint32_t p2 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 4 - n2));
    int32_t n3{};
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        n3 = at<int32_t>(p2 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        n3 = 0;
    if (n3 != 0)
    {
        uint32_t nd{};
        float xd{};
        slot::manager_sub_01167C18(fr, p1, fr, xd, nd, 0x1168014u);
        const uint32_t n4 = p1->i32_0028;
        const int32_t n5 = n4 & 0x3ffffu;
        const uint32_t p3 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 40 - n5));
        int32_t n6{};
        if (p3 != 0 && p3 != g::i32_001e0ed4)
            n6 = at<int32_t>(p3 + 16) + (n4 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
        else
            n6 = 0;
        int32_t n7{};
        if (n6 == 0)
            n7 = 1;
        else if (n6 != at<int32_t>(linked<0x116807cu, 0x1168080u>()))
            n7 = 0;
        else
        {
            slot::GetGeometryPointerPosition(fr + 64, fr, fr, xd, nd, 0x11680a0u);
            const uint32_t p4 = slot::GetCharacterClass(g::i32_0118fe88, xd, nd, 0x11680a8u);
            const uint32_t p5 = slot::GetCharacterClass(g::i32_0118fe88, xd, nd, 0x11680b4u);
            const int32_t n8 = at<int32_t>(p4 + 3640);
            const int32_t n9 = at<int16_t>(p5 + 880);
            const int32_t n10 = slot::GetCharacterClass(g::i32_0118fe88, xd, nd, 0x11680ccu);
            tick(8);
            const int32_t n11 = charrootdyn_checkUnderWater(fr + 80, fr + 64, n8 + (n9 << 2), n10 + 3616, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), 0.0f, fr, xd);
            n7 = n11 != 0 ? 1 : 0;
        }
        if (n7 != 0)
        {
            const int32_t n12 = at<int32_t>((uint32_t)p1 + 4) & 0x3ffffu;
            const int32_t n13 = n12 == 0 ? int32_t(0) : int32_t(at<int32_t>((uint32_t)p1 + 4 - n12));
            const uint32_t p6 = n13 == 0 || n13 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n13);
            int32_t n24{}, n25{}, n23{};
            if (!(at<int32_t>(p6 + 8) != linked<0x1168134u, 0x116813cu>()))
            {
                const uint32_t n32 = at<int32_t>((uint32_t)p1 + 4);
                const int32_t n33 = n32 & 0x3ffffu;
                const uint32_t p12 = n33 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 4 - n33));
                int32_t n34{};
                if (p12 != 0 && p12 != g::i32_001e0ed4)
                    n34 = at<int32_t>(p12 + 16) + (n32 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p12 + 8) + 12);
                else
                    n34 = 0;
                n25 = slot::SequenceKickSE(n34, fr, n23, n24, fr, xd, nd, 0x11681acu);
                return n25;
            }
            const uint32_t n14 = at<int32_t>((uint32_t)p1 + 4);
            const int32_t n15 = n14 & 0x3ffffu;
            const int32_t n16 = n15 == 0 ? int32_t(0) : int32_t(at<int32_t>((uint32_t)p1 + 4 - n15));
            const uint32_t p7 = n16 == 0 || n16 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n16);
            if (!(at<int32_t>(p7 + 8) != linked<0x11681f4u, 0x11681fcu>()))
            {
                const uint32_t n29 = at<int32_t>((uint32_t)p1 + 4);
                const int32_t n30 = n29 & 0x3ffffu;
                const uint32_t p11 = n30 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 4 - n30));
                int32_t n31{};
                if (p11 != 0 && p11 != g::i32_001e0ed4)
                    n31 = at<int32_t>(p11 + 16) + (n29 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p11 + 8) + 12);
                else
                    n31 = 0;
                n25 = slot::kickLWS(n31, g::i32_0118fe94, 0, g::i32_0118fe98, fr, n23, n24, fr, xd, nd, 0x1168288u);
                return n25;
            }
            const uint32_t n17 = at<int32_t>((uint32_t)p1 + 4);
            const int32_t n18 = n17 & 0x3ffffu;
            const int32_t n19 = n18 == 0 ? int32_t(0) : int32_t(at<int32_t>((uint32_t)p1 + 4 - n18));
            const uint32_t p8 = n19 == 0 || n19 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n19);
            if (at<int32_t>(p8 + 8) != linked<0x11682ccu, 0x11682d4u>())
            {
                const uint32_t n20 = at<int32_t>((uint32_t)p1 + 4);
                const int32_t n21 = n20 & 0x3ffffu;
                const uint32_t p9 = n21 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 4 - n21));
                int32_t n22{};
                if (p9 != 0 && p9 != g::i32_001e0ed4)
                    n22 = at<int32_t>(p9 + 16) + (n20 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p9 + 8) + 12);
                else
                    n22 = 0;
                n25 = slot::SequenceKickParticle(n22, fr, n23, n24, fr, xd, nd, 0x11683c4u);
                return n25;
            }
            slot::GetGeometryPointerPosition(fr + 96, fr, fr, xd, nd, 0x11682f0u);
            const uint32_t n26 = at<int32_t>((uint32_t)p1 + 4);
            const int32_t n27 = n26 & 0x3ffffu;
            const uint32_t p10 = n27 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 4 - n27));
            int32_t n28{};
            if (p10 != 0 && p10 != g::i32_001e0ed4)
                n28 = at<int32_t>(p10 + 16) + (n26 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p10 + 8) + 12);
            else
                n28 = 0;
            slot::shockRequestCalcVol(n28, fr + 96, slot::reg(8), slot::reg(10), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1168354u);
        }
    }
    return 0;
}

// manager_sub_011683F0 (0x11683f0)
int32_t manager_sub_011683F0(gptr<S6386> p1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    uint32_t n1{}, p2{}, p3{}, nd{}, n9{}, p4{}, n14{}, p5{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n10{}, n11{}, n12{}, n13{}, n15{}, n16{}, n17{}, n18{}, n19{};
    float xd{};
    n1 = p1->p_0000;
    n2 = n1 & 0x3ffffu;
    p2 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n2));
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        n3 = at<int32_t>(p2 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        n3 = 0;
    n4 = at<int32_t>(linked<0x1168478u, 0x1168484u>());
    if (g::i32_0118fe8c == 0)
    {
        n5 = g::i32_0118fe88;
        if (n5 == 0)
            n6 = 0;
        else
        {
            p3 = slot::GetLayoutClass(n5, fr, x1, nd, 0x1168548u);
            if (p3 == 0)
                n6 = 0;
            else
                n6 = at<int32_t>(p3 + 292) != 0 ? p3 + 192 : (uint32_t)0;
        }
        if (n6 == 0)
            n6 = g::i32_0118fe90;
        if (n6 != 0)
        {
            tick(8);
            GetControlCheckStatusFromGP(fr, n6, x1, fr);
        }
        n7 = n3;
        n8 = n3 + 4;
        for (;;)
        {
            tick(32);
            n9 = at<int32_t>(n7);
            n10 = n9 & 0x3ffffu;
            p4 = n10 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n7 - n10));
            n11 = g::i32_001e0ed4;
            if (p4 != 0 && p4 != n11)
                n12 = at<int32_t>(p4 + 16) + (n9 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
            else
                n12 = 0;
            if (n12 == 0)
                return 0;
            if (n12 == n4)
                break;
            if (n6 != 0)
            {
                tick(8);
                n13 = CheckControlDefByStatus(fr, n7);
                if (n13 > 0)
                    goto L_11685c0;
            }
            n7 += 8;
            n8 += 8;
        }
        return n8;
    }
    n8 = n3 + 4;
    for (;;)
    {
        tick(32);
        n14 = at<int32_t>(n3);
        n15 = n14 & 0x3ffffu;
        p5 = n15 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n3 - n15));
        n16 = g::i32_001e0ed4;
        if (p5 != 0 && p5 != n16)
            n17 = at<int32_t>(p5 + 16) + (n14 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
        else
            n17 = 0;
        if (n17 == 0)
            return 0;
        if (n17 == n4)
            break;
        n18 = g::i32_0118fe8c;
        n19 = slot::CheckControlDef(g::i32_0118fe88, n18, n18 + 1888, n3, fr, xd, nd, 0x11684c4u);
        if (n19 > 0)
            goto L_11685c0;
        n3 += 8;
        n8 += 8;
    }
    return n8;
L_11685c0:;
    return n8;
}

// ResetAnimeFrameTableInfo (0x11692a8)
void ResetAnimeFrameTableInfo(gptr<S6389> p1, gptr<S6390> p2, gptr<S6391> p3)
{
    uint32_t n1{}, p4{}, n4{}, p5{};
    int32_t n2{}, n3{}, n5{}, n6{};
    p1->i32_0000 = p2;
    if (p2 != 0)
    {
        n1 = p2->i32_0000;
        n2 = n1 & 0x3ffffu;
        p4 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 - n2));
        if (p4 != 0 && p4 != g::i32_001e0ed4)
        {
            n3 = at<int32_t>(p4 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
            goto L_1169314;
        }
    }
    n3 = 0;
L_1169314:;
    p1->i32_0004 = n3;
    p1->i32_0008 = p3;
    if (p3 != 0)
    {
        n4 = p3->i32_0000;
        n5 = n4 & 0x3ffffu;
        p5 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p3 - n5));
        if (p5 != 0 && p5 != g::i32_001e0ed4)
        {
            n6 = at<int32_t>(p5 + 16) + (n4 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
            p1->i32_000c = n6;
            return;
        }
    }
    n6 = 0;
    p1->i32_000c = n6;
}

// manager_sub_011695F8 (0x11695f8)
int32_t manager_sub_011695F8(gptr<S6222> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    tick(8);
    z2c::stop_camera_lws_animation_callback(p1->p_0000);
    tick(8);
    end_camera_lws_animation(p1->p_0000, 0.0f, fr);
    const int32_t n1 = p1->p_0000;
    return z2c::stop_camera_lws_animation_geometry_pointer_reference(n1);
}

// manager_sub_01169630 (0x1169630)
int32_t manager_sub_01169630(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp, float &r_f0)
{
    float x9{};
    uint32_t nd{};
    const int32_t n9 = slot::isysRequestDeleteObj(n1, n2, n3, n4, n5, n6, n7, n8, x1, x2, x3, x4, x5, x6, x7, x8, sp, x9, nd, 0x0u);
    r_f0 = x9;
    return n9;
}

// getBootParent (0x1169648)
int32_t getBootParent(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    int32_t n2 = 0;
    for (;;)
    {
        uint32_t nd{};
        float xd{};
        const int32_t n3 = slot::GetGeometryPointerObject(n1, xd, nd, 0x1169668u);
        if (n3 == 0)
            break;
        const uint32_t p1 = slot::GetLayoutClass(n3, fr, xd, nd, 0x116967cu);
        if (p1 != 0)
        {
            if (at<int32_t>(p1 + 292) != 0)
            {
                n1 = p1 + 192;
                n2 = n3;
                continue;
            }
            n2 = n3;
        }
        return n2;
    }
    return n2;
}

// manager_sub_011697A0 (0x11697a0)
int32_t manager_sub_011697A0(gptr<S5634> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    slot::stop_particle_emitter_callback(p1->p_0000, fr, xd, nd, 0x11697bcu);
    slot::end_particle_emitter(p1->p_0000, 1, fr, xd, nd, 0x11697ccu);
    const int32_t n1 = p1->p_0000;
    return slot::stop_particle_emitter_geometry_pointer_reference(n1, sp, xd, nd, 0x0u);
}

// seSetKeyOnOff (0x1169898)
uint64_t seSetKeyOnOff(gptr<S4781> p1, int32_t n1)
{
    tick(8);
    const uint32_t p2 = GetSubLinkClass(p1);
    const int32_t n2 = at<int32_t>(at<int32_t>(p2 + 16));
    uint32_t nd{};
    float xd{};
    if (n1 == 0)
        return slot::sndSepPause(n2, xd, nd, 0x0u);
    return slot::sndSepCont(n2, xd, nd, 0x0u);
}

// manager_sub_011698D8 (0x11698d8)
uint64_t manager_sub_011698D8(gptr<S6392> p1, uint32_t sp)
{
    const int32_t n1 = p1->i32_0000;
    uint32_t nd{};
    float xd{};
    return slot::seStopLoopType(n1, sp, xd, nd, 0x0u);
}

// manager_sub_011698F0 (0x11698f0)
int32_t manager_sub_011698F0(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp, float &r_f0)
{
    float x9{};
    uint32_t nd{};
    const int32_t n9 = slot::isysRequestDeleteObj(n1, n2, n3, n4, n5, n6, n7, n8, x1, x2, x3, x4, x5, x6, x7, x8, sp, x9, nd, 0x0u);
    r_f0 = x9;
    return n9;
}

// SequenceKickWind (0x1169908)
int32_t SequenceKickWind(int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float xd{};
    const int32_t n5 = slot::CreateSubLinkObjByGeometryPointer(n2 + 16, 8, n3, n4, fr, xd, nd, 0x1169930u);
    const int32_t n6 = slot::boot_wind_emitter(n1, n2, g::a_01169b58, n5, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x116994cu);
    at<int32_t>(fr + 16) = n6;
    at<int32_t>(fr + 20) = n1;
    at<un64>(fr) = at<un64>(fr + 16);
    if (at<int32_t>(fr) >= 0)
    {
        tick(8);
        SetSubLinkObjDeleteFuncInfo(n5, g::a_01169b20, fr, 8);
        return n5;
    }
    slot::isysRequestDeleteObj(n5, g::a_01169b20, fr, 8, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1169988u);
    return 0;
}

// SequenceKickWindBox (0x11699b8)
int32_t SequenceKickWindBox(int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float xd{};
    const int32_t n5 = slot::CreateSubLinkObjByGeometryPointer(n2 + 16, 8, n3, n4, fr, xd, nd, 0x11699e0u);
    const int32_t n6 = slot::boot_wind_emitter_by_box(n1, n2, g::a_01169b58, n5, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x11699fcu);
    at<int32_t>(fr + 16) = n6;
    at<int32_t>(fr + 20) = n1;
    at<un64>(fr) = at<un64>(fr + 16);
    if (at<int32_t>(fr) >= 0)
    {
        tick(8);
        SetSubLinkObjDeleteFuncInfo(n5, g::a_01169b20, fr, 8);
        return n5;
    }
    slot::isysRequestDeleteObj(n5, g::a_01169b20, fr, 8, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1169a38u);
    return 0;
}

// SequenceKickWindVolumeShape (0x1169a68)
int32_t SequenceKickWindVolumeShape(int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float xd{};
    const int32_t n5 = slot::CreateSubLinkObjByGeometryPointer(n2 + 16, 8, n3, n4, fr, xd, nd, 0x1169a90u);
    const int32_t n6 = slot::GetGeometryPointerObject(n2 + 16, xd, nd, 0x1169a9cu);
    const int32_t n7 = slot::boot_wind_emitter_by_judge_volume(n1, n6, g::a_01169b58, n5, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1169ab4u);
    at<int32_t>(fr + 16) = n7;
    at<int32_t>(fr + 20) = n1;
    at<un64>(fr) = at<un64>(fr + 16);
    if (at<int32_t>(fr) >= 0)
    {
        tick(8);
        SetSubLinkObjDeleteFuncInfo(n5, g::a_01169b20, fr, 8);
        return n5;
    }
    slot::isysRequestDeleteObj(n5, g::a_01169b20, fr, 8, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1169af0u);
    return 0;
}

// manager_sub_01169B20 (0x1169b20)
int32_t manager_sub_01169B20(gptr<S5747> p1)
{
    uint32_t nd{};
    float xd{};
    slot::stop_wind_emitter_callback(p1->i32_0000, xd, nd, 0x1169b38u);
    slot::end_wind_emitter(p1->i32_0000, xd, nd, 0x1169b40u);
    const int32_t n1 = p1->i32_0000;
    return slot::stop_wind_emitter_geometry_pointer_reference(n1, xd, nd, 0x0u);
}

// manager_sub_01169B58 (0x1169b58)
int32_t manager_sub_01169B58(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp, float &r_f0)
{
    float x9{};
    uint32_t nd{};
    const int32_t n9 = slot::isysRequestDeleteObj(n1, n2, n3, n4, n5, n6, n7, n8, x1, x2, x3, x4, x5, x6, x7, x8, sp, x9, nd, 0x0u);
    r_f0 = x9;
    return n9;
}

// initLoadObjEditWork (0x1169b70)
int32_t initLoadObjEditWork(int32_t n1, uint64_t w1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n7 = slot::iosMallocAlign(g::a_001e0c88, (uint32_t)w1, 16, n2, n3, n4, n5, n6, fr, xd, nd, 0x1169ba0u);
    float x1{};
    slot::sheetFileRead(n1, n7, w1, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x1169bb4u);
    r_f0 = x1;
    return n7;
}

// delLoadObjEditWork (0x1169bd0)
int32_t delLoadObjEditWork(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float x1{};
    const int32_t n8 = slot::iosFree(n2, n1, n2, n3, n4, n5, n6, n7, fr, x1, nd, 0x1169be0u);
    r_f0 = x1;
    return n8;
}

// loadPathData (0x1169c98)
int32_t loadPathData(int32_t n1, uint64_t w1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n7 = slot::iosMallocAlign(g::a_001e0c88, (uint32_t)w1, 16, n2, n3, n4, n5, n6, fr, xd, nd, 0x1169cc8u);
    float x1{};
    slot::sheetFileRead(n1, n7, w1, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x1169cdcu);
    r_f0 = x1;
    return n7;
}

// delPathData (0x1169cf8)
int32_t delPathData(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float x1{};
    const int32_t n8 = slot::iosFree(n2, n1, n2, n3, n4, n5, n6, n7, fr, x1, nd, 0x1169d08u);
    r_f0 = x1;
    return n8;
}

// qsort (0x116a310)
float qsort_(gptr<S6432> p1, int32_t n1, uint64_t w1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, uint64_t w6, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, float x9, uint32_t sp)
{
    const uint32_t fr = sp - 192;
    uint32_t p2{}, n11{}, n13{}, p3{}, p4{}, p5{}, n74{}, n83{}, n84{}, p6{}, n90{}, n93{}, p7{}, p8{}, n101{}, n109{}, p9{};
    int32_t n7{}, n8{}, n9{}, n10{}, n12{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{}, n24{}, n25{}, n26{}, n27{}, n28{}, n29{}, n30{}, n31{}, n32{}, n33{}, n34{}, n35{}, n36{}, n37{}, n38{}, n39{}, n40{}, n41{}, n42{}, n43{}, n46{}, n47{}, n44{}, n45{}, n48{}, n49{}, n50{}, n51{}, n52{}, n53{}, n57{}, n58{}, n54{}, n55{}, n56{}, n59{}, n60{}, n61{}, n62{}, n72{}, n73{}, n69{}, n70{}, n71{}, n63{}, n67{}, n68{}, n64{}, n65{}, n66{}, n75{}, n76{}, n77{}, n78{}, n81{}, n82{}, n79{}, n80{}, n85{}, n86{}, n87{}, n88{}, n89{}, n91{}, n92{}, n94{}, n95{}, n99{}, n100{}, n96{}, n97{}, n98{}, n102{}, n103{}, n104{}, n105{}, n106{}, n107{}, n108{}, n110{}, n111{}, n115{}, n116{}, n112{}, n113{}, n114{};
    float xd{}, x10{};
    uint64_t w9{}, w10{}, w11{}, w7{}, w8{}, w12{}, w13{}, w14{}, w15{}, w18{}, w19{}, w20{}, w16{}, w17{}, w21{}, w22{}, w23{}, w24{}, w33{}, w34{}, w35{}, w31{}, w32{}, w36{}, w27{}, w28{}, w29{}, w25{}, w26{}, w30{}, w39{}, w40{}, w41{}, w37{}, w38{}, w42{}, w43{}, w44{}, w45{}, w46{}, w47{}, w48{}, w51{}, w52{}, w53{}, w49{}, w50{}, w54{}, w55{}, w56{}, w59{}, w60{}, w61{}, w57{}, w58{}, w62{};
    bool b1{};
    q128 q1{}, q2{}, q3{}, q4{}, q5{}, q6{}, q7{}, q8{};
    at<int32_t>(fr) = n1;
    p2 = p1;
    n7 = (uint32_t)w1;
    n8 = n2;
L_116a34c:;
    for (;;)
    {
        tick(32);
        if ((p2 & 7) != 0)
            n9 = 2;
        else
            n9 = (w1 & 7ull) != 0ull ? int32_t(2) : int32_t((int32_t)(0ull < (w1 ^ 8ull)));
        at<int32_t>(fr + 4) = n9;
        n10 = at<int32_t>(fr);
        at<int32_t>(fr + 8) = 0;
        if ((uint32_t)n10 >= 7u)
        {
            n11 = at<int32_t>(fr);
            n12 = (n11 >> 1) * (uint32_t)w1 + p2;
            if (n11 < 8u)
                at<int32_t>(fr + 24) = at<int32_t>(fr) - 1;
            else
            {
                n13 = at<int32_t>(fr);
                at<int32_t>(fr + 24) = at<int32_t>(fr) - 1;
                n14 = at<int32_t>(fr + 24) * (uint32_t)w1 + p2;
                if (n13 < 41u)
                    n15 = p2;
                else
                {
                    n16 = ((uint32_t)at<int32_t>(fr) >> 3) * (uint32_t)w1;
                    n17 = n16 << 1;
                    n15 = p2 + n16;
                    at<int32_t>(fr + 16) = n17;
                    n18 = n17 + p2;
                    n19 = slot::dyn(n2, p2, n15, n7, n8, n3, n4, n5, n6, x2, x3, x4, x5, x6, x7, x8, x9, fr, xd, 0x116a4e8u);
                    if (n19 >= 0)
                    {
                        n20 = slot::dyn(n2, n15, n18, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x116a520u);
                        if (n20 <= 0)
                        {
                            n21 = slot::dyn(n2, p2, n18, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x116a534u);
                            n15 = n21 >= 0 ? (uint32_t)n18 : p2;
                        }
                    }
                    else
                    {
                        n22 = slot::dyn(n2, n15, n18, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x116a4f8u);
                        if (n22 >= 0)
                        {
                            n23 = slot::dyn(n2, p2, n18, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x116a508u);
                            n15 = n23 >= 0 ? p2 : (uint32_t)n18;
                        }
                    }
                    n24 = n12 - n16;
                    n25 = n12 + n16;
                    n26 = slot::dyn(n2, n24, n12, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x116a564u);
                    if (n26 >= 0)
                    {
                        n27 = slot::dyn(n2, n12, n25, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x116a5a0u);
                        if (n27 <= 0)
                        {
                            n28 = slot::dyn(n2, n24, n25, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x116a5b4u);
                            n12 = n28 >= 0 ? n25 : n24;
                        }
                    }
                    else
                    {
                        n29 = slot::dyn(n2, n12, n25, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x116a574u);
                        if (n29 >= 0)
                        {
                            n30 = slot::dyn(n2, n24, n25, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x116a584u);
                            n12 = n30 >= 0 ? n24 : n25;
                        }
                    }
                    n31 = n14 - n16;
                    n32 = n14 - at<int32_t>(fr + 16);
                    n33 = slot::dyn(n2, n32, n31, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x116a5e8u);
                    if (n33 >= 0)
                    {
                        n34 = slot::dyn(n2, n31, n14, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x116a620u);
                        if (n34 <= 0)
                        {
                            n35 = slot::dyn(n2, n32, n14, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x116a634u);
                            n31 = n35 >= 0 ? n14 : n32;
                        }
                    }
                    else
                    {
                        n36 = slot::dyn(n2, n31, n14, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x116a5f8u);
                        if (n36 >= 0)
                        {
                            n37 = slot::dyn(n2, n32, n14, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x116a608u);
                            n31 = n37 >= 0 ? n32 : n14;
                        }
                    }
                    n14 = n31;
                }
                n38 = slot::dyn(n2, n15, n12, n7, n8, n3, n4, n5, n6, x2, x3, x4, x5, x6, x7, x8, x9, fr, xd, 0x116a65cu);
                if (n38 >= 0)
                {
                    n39 = slot::dyn(n2, n12, n14, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x1, 0x116a698u);
                    if (n39 <= 0)
                    {
                        n40 = slot::dyn(n2, n15, n14, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x1, 0x116a6acu);
                        n12 = n40 >= 0 ? n14 : n15;
                    }
                }
                else
                {
                    n41 = slot::dyn(n2, n12, n14, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x1, 0x116a66cu);
                    if (n41 >= 0)
                    {
                        n42 = slot::dyn(n2, n15, n14, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x1, 0x116a67cu);
                        n12 = n42 >= 0 ? n15 : n14;
                    }
                }
            }
            n43 = at<int32_t>(fr + 4);
            if (at<int32_t>(fr + 4) != 0)
            {
                if (n43 < 2)
                {
                    n46 = p2;
                    w9 = (uint64_t)((uint32_t)w1 >> 3);
                    for (;;)
                    {
                        tick(32);
                        w10 = at<uint64_t>(n46);
                        w11 = w9 + 0xffffffffffffffffull;
                        at<uint64_t>(n46) = at<uint64_t>(n12);
                        at<uint64_t>(n12) = w10;
                        if ((int64_t)w11 <= 0)
                            break;
                        n46 += 8;
                        w9 = w11;
                        n12 += 8;
                    }
                    n47 = at<int32_t>(fr + 24);
                    n7 = n46 + 8;
                    n8 = (uint32_t)w11;
                    goto L_116a77c;
                }
                n44 = p2;
                w7 = (uint64_t)(uint32_t)(int32_t)w1;
                for (;;)
                {
                    tick(32);
                    n45 = at<int8_t>(n44);
                    w8 = w7 + 0xffffffffffffffffull;
                    at<int8_t>(n44) = at<uint8_t>(n12);
                    at<int8_t>(n12) = n45;
                    if ((int64_t)w8 <= 0)
                    {
                        n7 = n44 + 1;
                        break;
                    }
                    n44 += 1;
                    w7 = w8;
                    n12 += 1;
                }
            }
            else
            {
                w12 = at<uint64_t>(p2);
                at<uint64_t>(p2) = at<uint64_t>(n12);
                at<uint64_t>(n12) = w12;
            }
            n47 = at<int32_t>(fr + 24);
L_116a77c:;
            n48 = p2 + (uint32_t)w1;
            n49 = at<int32_t>(fr + 4);
            at<int32_t>(fr + 28) = n48;
            n50 = n47 * (uint32_t)w1 + p2;
            p3 = n50;
            p4 = n48;
            w13 = w1 << 32;
            w14 = sx64((int32_t)(n49 < 2));
            w15 = sx64((uint32_t)w1 >> 3) << 32;
L_116a850:;
            for (;;)
            {
                tick(32);
                b1 = p3 < p4;
                if (b1)
                    n51 = at<int32_t>(fr + 4);
                else
                {
                    at<q128>(fr + 64) = q128{w13, w4};
                    at<q128>(fr + 80) = q128{w14, w5};
                    at<q128>(fr + 96) = q128{w15, w6};
                    n52 = slot::dyn(n2, p4, p2, n7, n8, n3, (uint32_t)w13, (uint32_t)w14, (uint32_t)w15, x2, x3, x4, x5, x6, x7, x8, x9, fr, x1, 0x116a874u);
                    q1 = at<q128>(fr + 64);
                    q2 = at<q128>(fr + 80);
                    q3 = at<q128>(fr + 96);
                    if (n52 <= 0)
                    {
                        if (n52 != 0)
                        {
                            p4 = p4 + (uint32_t)w1;
                            w13 = q1.lo;
                            w4 = q1.hi;
                            w14 = q2.lo;
                            w5 = q2.hi;
                            w15 = q3.lo;
                            w6 = q3.hi;
                            continue;
                        }
                        n53 = at<int32_t>(fr + 4);
                        at<int32_t>(fr + 8) = 1;
                        if (n53 != 0)
                        {
                            if (q2.lo != 0ull)
                            {
                                n57 = n48;
                                w18 = q3.lo >> 32;
                                n58 = p4;
                                for (;;)
                                {
                                    tick(32);
                                    w19 = at<uint64_t>(n57);
                                    w20 = w18 + 0xffffffffffffffffull;
                                    at<uint64_t>(n57) = at<uint64_t>(n58);
                                    at<uint64_t>(n58) = w19;
                                    if ((int64_t)w20 <= 0)
                                        break;
                                    n57 += 8;
                                    w18 = w20;
                                    n58 += 8;
                                }
                                n7 = (uint32_t)w20;
                                goto L_116a84c;
                            }
                            n54 = n48;
                            w16 = q1.lo >> 32;
                            n55 = p4;
                            for (;;)
                            {
                                tick(32);
                                n56 = at<int8_t>(n54);
                                w17 = w16 + 0xffffffffffffffffull;
                                at<int8_t>(n54) = at<uint8_t>(n55);
                                at<int8_t>(n55) = n56;
                                if ((int64_t)w17 <= 0)
                                {
                                    n7 = (uint32_t)w17;
                                    break;
                                }
                                n54 += 1;
                                w16 = w17;
                                n55 += 1;
                            }
                        }
                        else
                        {
                            w21 = at<uint64_t>(n48);
                            at<uint64_t>(n48) = at<uint64_t>(p4);
                            at<uint64_t>(p4) = w21;
                        }
L_116a84c:;
                        p4 = p4 + (uint32_t)w1;
                        w13 = q1.lo;
                        w4 = q1.hi;
                        w14 = q2.lo;
                        w5 = q2.hi;
                        w15 = q3.lo;
                        w6 = q3.hi;
                        n48 = n48 + (uint32_t)w1;
                        continue;
                    }
                    n51 = at<int32_t>(fr + 4);
                    w13 = q1.lo;
                    w4 = q1.hi;
                    w14 = q2.lo;
                    w5 = q2.hi;
                    w15 = q3.lo;
                    w6 = q3.hi;
                }
                w22 = w1 << 32;
                n59 = (int32_t)(b1);
                w23 = sx64((uint32_t)w1 >> 3) << 32;
                w24 = sx64((int32_t)(n51 < 2));
                n60 = p3;
                for (;;)
                {
                    tick(32);
                    n61 = at<int32_t>(fr + 8);
                    if (n59 != 0)
                        break;
                    at<q128>(fr + 32) = q128{w23, w2};
                    at<q128>(fr + 48) = q128{w24, w3};
                    at<q128>(fr + 64) = q128{w13, w4};
                    at<q128>(fr + 80) = q128{w14, w5};
                    at<q128>(fr + 96) = q128{w15, w6};
                    n62 = slot::dyn(n2, n60, p2, n7, (uint32_t)w23, (uint32_t)w24, (uint32_t)w13, (uint32_t)w14, (uint32_t)w15, x2, x3, x4, x5, x6, x7, x8, x9, fr, x1, 0x116a96cu);
                    q4 = at<q128>(fr + 32);
                    q5 = at<q128>(fr + 48);
                    q6 = at<q128>(fr + 64);
                    q7 = at<q128>(fr + 80);
                    q8 = at<q128>(fr + 96);
                    if (n62 < 0)
                    {
                        if (at<int32_t>(fr + 4) != 0)
                        {
                            if (q7.lo != 0ull)
                            {
                                n72 = p4;
                                w33 = q8.lo >> 32;
                                n73 = n60;
                                for (;;)
                                {
                                    tick(32);
                                    w34 = at<uint64_t>(n72);
                                    w35 = w33 + 0xffffffffffffffffull;
                                    at<uint64_t>(n72) = at<uint64_t>(n73);
                                    at<uint64_t>(n73) = w34;
                                    if ((int64_t)w35 <= 0)
                                        break;
                                    n72 += 8;
                                    w33 = w35;
                                    n73 += 8;
                                }
                                n7 = (uint32_t)w35;
                                goto L_116aa14;
                            }
                            n69 = p4;
                            w31 = q6.lo >> 32;
                            n70 = n60;
                            for (;;)
                            {
                                tick(32);
                                n71 = at<int8_t>(n69);
                                w32 = w31 + 0xffffffffffffffffull;
                                at<int8_t>(n69) = at<uint8_t>(n70);
                                at<int8_t>(n70) = n71;
                                if ((int64_t)w32 <= 0)
                                {
                                    n7 = (uint32_t)w32;
                                    break;
                                }
                                n69 += 1;
                                w31 = w32;
                                n70 += 1;
                            }
                        }
                        else
                        {
                            w36 = at<uint64_t>(p4);
                            at<uint64_t>(p4) = at<uint64_t>(n60);
                            at<uint64_t>(n60) = w36;
                        }
L_116aa14:;
                        at<int32_t>(fr + 8) = 1;
                        p3 = n60 - (uint32_t)w1;
                        p4 = p4 + (uint32_t)w1;
                        w13 = q6.lo;
                        w4 = q6.hi;
                        w14 = q7.lo;
                        w5 = q7.hi;
                        w15 = q8.lo;
                        w6 = q8.hi;
                        n8 = (uint32_t)q4.lo;
                        n3 = (uint32_t)q5.lo;
                        w2 = q4.hi;
                        w3 = q5.hi;
                        goto L_116a850;
                    }
                    if (n62 != 0)
                        p5 = n60 - (uint32_t)w1;
                    else
                    {
                        n63 = at<int32_t>(fr + 4);
                        at<int32_t>(fr + 8) = 1;
                        if (n63 != 0)
                        {
                            if (q5.lo != 0ull)
                            {
                                n67 = n60;
                                w27 = q4.lo >> 32;
                                n68 = n50;
                                for (;;)
                                {
                                    tick(32);
                                    w28 = at<uint64_t>(n67);
                                    w29 = w27 + 0xffffffffffffffffull;
                                    at<uint64_t>(n67) = at<uint64_t>(n68);
                                    at<uint64_t>(n68) = w28;
                                    if ((int64_t)w29 <= 0)
                                        break;
                                    n67 += 8;
                                    w27 = w29;
                                    n68 += 8;
                                }
                                n7 = (uint32_t)w29;
                                n50 = n50 - (uint32_t)w1;
                                goto L_116a93c;
                            }
                            n64 = n60;
                            w25 = w22 >> 32;
                            n65 = n50;
                            for (;;)
                            {
                                tick(32);
                                n66 = at<int8_t>(n64);
                                w26 = w25 + 0xffffffffffffffffull;
                                at<int8_t>(n64) = at<uint8_t>(n65);
                                at<int8_t>(n65) = n66;
                                if ((int64_t)w26 <= 0)
                                {
                                    n7 = (uint32_t)w26;
                                    break;
                                }
                                n64 += 1;
                                w25 = w26;
                                n65 += 1;
                            }
                        }
                        else
                        {
                            w30 = at<uint64_t>(n60);
                            at<uint64_t>(n60) = at<uint64_t>(n50);
                            at<uint64_t>(n50) = w30;
                        }
                        n50 = n50 - (uint32_t)w1;
L_116a93c:;
                        p5 = n60 - (uint32_t)w1;
                    }
                    n59 = (int32_t)(p5 < p4);
                    w23 = q4.lo;
                    w2 = q4.hi;
                    w24 = q5.lo;
                    w3 = q5.hi;
                    n60 = p5;
                    w13 = q6.lo;
                    w4 = q6.hi;
                    w14 = q7.lo;
                    w5 = q7.hi;
                    w15 = q8.lo;
                    w6 = q8.hi;
                }
                n74 = p4 - n48;
                if (n61 != 0)
                {
                    n75 = n48 - p2;
                    n76 = n75 < (int32_t)n74 ? (uint32_t)n75 : n74;
                    n77 = at<int32_t>(fr) * (uint32_t)w1 + p2;
                    if (n76 > 0)
                    {
                        n78 = p4 - n76;
                        if (at<int32_t>(fr + 4) < 2)
                        {
                            n81 = p2;
                            w39 = (uint64_t)((uint32_t)n76 >> 3);
                            for (;;)
                            {
                                tick(32);
                                w40 = at<uint64_t>(n81);
                                w41 = w39 + 0xffffffffffffffffull;
                                at<uint64_t>(n81) = at<uint64_t>(n78);
                                at<uint64_t>(n78) = w40;
                                if ((int64_t)w41 <= 0)
                                    break;
                                n81 += 8;
                                w39 = w41;
                                n78 += 8;
                            }
                            n82 = n77 - n50;
                            n7 = n78 + 8;
                            goto L_116abdc;
                        }
                        n79 = p2;
                        w37 = (uint64_t)(uint32_t)n76;
                        for (;;)
                        {
                            tick(32);
                            n80 = at<int8_t>(n79);
                            w38 = w37 + 0xffffffffffffffffull;
                            at<int8_t>(n79) = at<uint8_t>(n78);
                            at<int8_t>(n78) = n80;
                            if ((int64_t)w38 <= 0)
                            {
                                n7 = n78 + 1;
                                break;
                            }
                            n79 += 1;
                            w37 = w38;
                            n78 += 1;
                        }
                    }
                    n82 = n77 - n50;
L_116abdc:;
                    n83 = n50 - n60;
                    n84 = n82 - (uint32_t)w1;
                    n85 = n83 < n84 ? n83 : n84;
                    if (n85 > 0)
                    {
                        n86 = n77 - n85;
                        if (at<int32_t>(fr + 4) >= 2)
                        {
                            n87 = p4;
                            w42 = (uint64_t)(uint32_t)n85;
                            for (;;)
                            {
                                tick(32);
                                n88 = at<int8_t>(n87);
                                w43 = w42 + 0xffffffffffffffffull;
                                at<int8_t>(n87) = at<uint8_t>(n86);
                                at<int8_t>(n86) = n88;
                                if ((int64_t)w43 <= 0)
                                    break;
                                n87 += 1;
                                w42 = w43;
                                n86 += 1;
                            }
                            n7 = n86 + 1;
                        }
                        else
                        {
                            n89 = p4;
                            w44 = (uint64_t)((uint32_t)n85 >> 3);
                            for (;;)
                            {
                                tick(32);
                                w45 = at<uint64_t>(n89);
                                w46 = w44 + 0xffffffffffffffffull;
                                at<uint64_t>(n89) = at<uint64_t>(n86);
                                at<uint64_t>(n86) = w45;
                                if ((int64_t)w46 <= 0)
                                    break;
                                n89 += 8;
                                w44 = w46;
                                n86 += 8;
                            }
                            n7 = n86 + 8;
                        }
                    }
                    if (w1 >= sx64(n74))
                    {
                        n8 = n74;
                        n3 = (uint32_t)w24;
                        n4 = (uint32_t)w13;
                        n5 = (uint32_t)w14;
                        n6 = (uint32_t)w15;
                    }
                    else
                    {
                        if (w1 == 0ull)
                            trap(0x116ac94u);
                        tick(8);
                        x10 = qsort_(p2, udiv(n74, (uint32_t)w1), w1, n2, (uint32_t)w24, (uint32_t)w13, (uint32_t)w14, (uint32_t)w15, w2, w3, w4, w5, w6, x1, x2, x3, x4, x5, x6, x7, x8, x9, fr);
                        x1 = x10;
                    }
                    if (w1 >= sx64(n83))
                        return x1;
                    if (w1 == 0ull)
                        trap(0x116acbcu);
                    at<int32_t>(fr) = udiv(n83, (uint32_t)w1);
                    p2 = n77 - n83;
                    goto L_116a34c;
                }
                goto L_116aa30;
            }
        }
        p6 = p2 + (uint32_t)w1;
        n90 = n10 * (uint32_t)w1 + p2;
        if (p6 >= n90)
            return x1;
        at<int32_t>(fr + 12) = n90;
        n91 = at<int32_t>(fr + 4);
        w47 = sx64((uint32_t)w1 >> 3) << 32;
        w48 = w1 << 32;
        n92 = p6;
        for (;;)
        {
            tick(32);
            if (p2 >= p6)
                n93 = at<int32_t>(fr + 12);
            else
            {
                p7 = p6 - (uint32_t)w1;
                n94 = slot::dyn(n2, p7, p6, n7, n8, n3, n4, n5, n6, x2, x3, x4, x5, x6, x7, x8, x9, fr, x1, 0x116a458u);
                if (n94 > 0)
                {
                    n95 = at<int32_t>(fr + 4);
                    if (n95 != 0)
                    {
                        if (n91 < 2)
                        {
                            n99 = p6;
                            w51 = w47 >> 32;
                            n100 = p7;
                            for (;;)
                            {
                                tick(32);
                                w52 = at<uint64_t>(n99);
                                w53 = w51 + 0xffffffffffffffffull;
                                at<uint64_t>(n99) = at<uint64_t>(n100);
                                at<uint64_t>(n100) = w52;
                                if ((int64_t)w53 <= 0)
                                    break;
                                n99 += 8;
                                w51 = w53;
                                n100 += 8;
                            }
                            p6 = p7;
                            n7 = n100 + 8;
                            continue;
                        }
                        n96 = p6;
                        w49 = w48 >> 32;
                        n97 = p7;
                        for (;;)
                        {
                            tick(32);
                            n98 = at<int8_t>(n96);
                            w50 = w49 + 0xffffffffffffffffull;
                            at<int8_t>(n96) = at<uint8_t>(n97);
                            at<int8_t>(n97) = n98;
                            if ((int64_t)w50 <= 0)
                            {
                                n7 = n97 + 1;
                                break;
                            }
                            n96 += 1;
                            w49 = w50;
                            n97 += 1;
                        }
                    }
                    else
                    {
                        w54 = at<uint64_t>(p6);
                        at<uint64_t>(p6) = at<uint64_t>(p7);
                        at<uint64_t>(p7) = w54;
                    }
                    p6 = p7;
                    continue;
                }
                n93 = at<int32_t>(fr + 12);
            }
            p6 = n92 + (uint32_t)w1;
            if (p6 >= n93)
                break;
            n92 = p6;
        }
        return x1;
    }
L_116aa30:;
    p8 = at<int32_t>(fr + 28);
    n101 = at<int32_t>(fr) * (uint32_t)w1 + p2;
    if (p8 >= n101)
        return x1;
    at<int32_t>(fr + 20) = n101;
    n102 = at<int32_t>(fr + 4);
    w55 = sx64((uint32_t)w1 >> 3) << 32;
    w56 = w1 << 32;
    n103 = (uint32_t)w23;
    n104 = (uint32_t)w24;
    n105 = (uint32_t)w13;
    n106 = (uint32_t)w14;
    n107 = (uint32_t)w15;
    n108 = p8;
    for (;;)
    {
        tick(32);
        if (p2 >= p8)
            n109 = at<int32_t>(fr + 20);
        else
        {
            p9 = p8 - (uint32_t)w1;
            n110 = slot::dyn(n2, p9, p8, n7, n103, n104, n105, n106, n107, x2, x3, x4, x5, x6, x7, x8, x9, fr, x1, 0x116ab10u);
            if (n110 > 0)
            {
                n111 = at<int32_t>(fr + 4);
                if (n111 != 0)
                {
                    if (n102 < 2)
                    {
                        n115 = p8;
                        w59 = w55 >> 32;
                        n116 = p9;
                        for (;;)
                        {
                            tick(32);
                            w60 = at<uint64_t>(n115);
                            w61 = w59 + 0xffffffffffffffffull;
                            at<uint64_t>(n115) = at<uint64_t>(n116);
                            at<uint64_t>(n116) = w60;
                            if ((int64_t)w61 <= 0)
                                break;
                            n115 += 8;
                            w59 = w61;
                            n116 += 8;
                        }
                        p8 = p9;
                        n7 = n116 + 8;
                        continue;
                    }
                    n112 = p8;
                    w57 = w56 >> 32;
                    n113 = p9;
                    for (;;)
                    {
                        tick(32);
                        n114 = at<int8_t>(n112);
                        w58 = w57 + 0xffffffffffffffffull;
                        at<int8_t>(n112) = at<uint8_t>(n113);
                        at<int8_t>(n113) = n114;
                        if ((int64_t)w58 <= 0)
                        {
                            n7 = n113 + 1;
                            break;
                        }
                        n112 += 1;
                        w57 = w58;
                        n113 += 1;
                    }
                }
                else
                {
                    w62 = at<uint64_t>(p8);
                    at<uint64_t>(p8) = at<uint64_t>(p9);
                    at<uint64_t>(p9) = w62;
                }
                p8 = p9;
                continue;
            }
            n109 = at<int32_t>(fr + 20);
        }
        p8 = n108 + (uint32_t)w1;
        if (p8 >= n109)
            break;
        n108 = p8;
    }
    return x1;
}

// rintf (0x116ad80)
float rintf(float x1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const uint32_t n1 = asint(x1);
    const int32_t n2 = n1 >> 31;
    const uint32_t n3 = n1 & 0x7fffffffu;
    const int32_t n4 = (n3 >> 23) - 127;
    if (n4 >= 23 || (uint32_t)8388607 >= n3)
        return x1;
    const uint32_t n5 = 8388607 >> (n4 & 0x1fu);
    if (n4 >= 0)
    {
        const uint32_t n6 = n5 >> 1;
        if ((n1 & n5) == 0)
            return x1;
        const int32_t n7 = (n1 & n6) == 0 ? int32_t(n1) : int32_t(n1 & ~n6 | 1048576 >> (n4 & 0x1fu));
        const float x2 = fin(at<float>((n2 << 2) + 18443104));
        const float x3 = x2 + fin(asfloat((uint32_t)n7));
        at<float>(fr) = x3;
        return x3 - x2;
    }
    const uint32_t n8 = n1 & 0x7fffffu;
    const float x4 = fin(at<float>((n2 << 2) + 18443104));
    const float x5 = x4 + fin(asfloat(n1 & 0xfff00000u | (n8 | 0 - n8) >> 9 & 0x400000u));
    at<float>(fr) = x5;
    at<float>(fr + 4) = x5 - x4;
    return asfloat(at<int32_t>(fr + 4) & 0x7fffffffu | n2 << 31);
}

// ResetCharacterObj (0x1339e68)
float ResetCharacterObj(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float x1{};
    const uint32_t p2 = slot::GetCharacterClass(p1, x1, nd, 0x1339e84u);
    if (p2 == 0)
        return x1;
    const uint32_t p3 = at<int32_t>(p2 + 4416);
    const uint32_t n1 = at<int32_t>(p3 + 236);
    const int32_t n2 = n1 & 0x3ffffu;
    const uint32_t p4 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 + 236 - n2));
    int32_t n3{};
    if (p4 != 0 && p4 != g::i32_001e0ed4)
        n3 = at<int32_t>(p4 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    else
        n3 = 0;
    int32_t n4{};
    if (n3 == 0)
        n4 = at<int32_t>(p2 + 688);
    else
    {
        const uint32_t n5 = at<int32_t>(p3 + 236);
        const int32_t n6 = n5 & 0x3ffffu;
        const uint32_t p5 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 + 236 - n6));
        if (p5 != 0 && p5 != g::i32_001e0ed4)
            n4 = at<int32_t>(p5 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
        else
            n4 = 0;
    }
    tick(8);
    DebugCallCharacterObjMotionLeaveFunc(p1, fr);
    tick(8);
    ForceAcceptMotion(p2, at<int32_t>(p2 + 684), 0.0f, fr);
    tick(8);
    ForceAcceptMotionControlChange(p2, n4);
    tick(8);
    ResetCharacterClassSyncMode(p2);
    tick(8);
    ResetCharacterClassMotInterpInfo(p2);
    tick(8);
    ResetCharacterClassIKInfo(p2);
    tick(8);
    ResetCharacterClassFallDownInfo(p2);
    float xd{};
    slot::SetCharacterClassWindDynamics(p2, 0, fr, xd, nd, 0x1339fbcu);
    tick(8);
    DebugResetCharacterObjControlTarget(p1, p1);
    slot::ResetCharacterClassCtrlRelationInfos(p2, 0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1339fd0u);
    tick(8);
    ResetCharacterClassDynamicsElement(p2, fr);
    tick(8);
    ResetCharacterClassSlideStatus(p2);
    tick(8);
    ResetCharacterClassPositionMemoryInfo(p2, fr);
    slot::ResetCharacterClassWaterStatus(p2, xd, nd, 0x1339ff0u);
    tick(8);
    ResetCharacterClassMotionInterpRootOfs(p2);
    tick(8);
    ReleaseCharacterClassMotSyncAnim(p1, 0, 0, 0, 0, 0, 0, fr);
    at<int8_t>(p2 + 1322) = 5;
    const int32_t n7 = slot::GetDamageClass(p1, fr, xd, nd, 0x133a010u);
    float x2{};
    slot::ResetDamageClass(n7, x2, nd, 0x0u);
    return x2;
}

// gamecore_sub_0133A048 (0x133a048)
int32_t gamecore_sub_0133A048(gptr<S1105> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 352;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetCharacterClass(p1, xd, nd, 0x133a074u);
    const int32_t n1 = slot::GetDamageClass(p1, fr, xd, nd, 0x133a080u);
    slot::FlushCollisionWork(p1, fr, xd, nd, 0x133a08cu);
    int32_t n2{};
    if (at<int32_t>(p2 + 856) == 0)
    {
        slot::charrootdyn_getCollisionDB(p2 + 3616, at<int32_t>(p2 + 3640) + (at<int16_t>(p2 + 880) << 2), p1, at<int32_t>(p2 + 308), at<int32_t>(p2 + 312), at<int32_t>(p2 + 448), at<float>(p2 + 3636), fr, xd, nd, 0x133a118u);
        n2 = at<int32_t>(p2 + 308);
    }
    else
    {
        slot::charrootdyn_getRegularColFinderPosition(p2 + 1216, p2, at<int32_t>(p2 + 316), at<int32_t>(p2 + 308), fr, xd, nd, 0x133a0b4u);
        slot::charrootdyn_getCollisionDB(p2 + 3616, at<int32_t>(p2 + 3640) + (at<int16_t>(p2 + 880) << 2), p1, p2 + 1216, p2 + 1232, at<int32_t>(p2 + 448), at<float>(p2 + 3636), fr, xd, nd, 0x133a0e0u);
        n2 = at<int32_t>(p2 + 308);
    }
    at<q128>(fr + 80) = at<q128>(n2);
    at<float>(fr + 84) = fin(at<float>(fr + 84)) - fin(at<float>(p2 + 3636));
    const int32_t n3 = slot::ClipCollisionFinder(fr, at<int32_t>(p2 + 308), fr + 80, p2 + 3616, fr, xd, nd, 0x133a14cu);
    q128 q1 = at<q128>(fr + 64);
    if (n3 == 0)
    {
        tick(8);
        glColor4f(0.0f, 1.0f, 0.0f, 1.0f, xd);
    }
    else
    {
        at<q128>(fr + 80) = q1;
        slot::glEnable(7, xd, nd, 0x133a168u);
        slot::dyn(linkjal<0x133a178u>(), fr + 64, 1, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), 0.049999997f, slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x133a180u);
        tick(8);
        glColor4f(1.0f, 1.0f, 1.0f, 1.0f, xd);
        slot::iosUnitMatrix(fr + 96, xd, nd, 0x133a1a0u);
        tick(8);
        iosRotMatrixX(fr + 96, 1.5707963f, fr, xd);
        at<q128>(fr + 144) = at<q128>(fr + 64);
        slot::dyn(linkjal<0x133a1c0u>(), fr + 96, 0, 0, 0, 0, 0, 0, 0, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x133a1c8u);
    }
    slot::glEnable(3, xd, nd, 0x133a1f0u);
    slot::glLoadMatrixf(g::a_001e0f00, fr, xd, nd, 0x133a1fcu);
    slot::iosDlPushLayer(0x17ull, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x133a204u);
    slot::glBegin(1, fr, xd, nd, 0x133a20cu);
    slot::glVertex3fv(at<int32_t>(p2 + 308), fr, xd, nd, 0x133a214u);
    slot::glVertex3fv(fr + 80, fr, xd, nd, 0x133a21cu);
    slot::glEnd(fr, xd, nd, 0x133a224u);
    slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x133a22cu);
    slot::ForceUnparentLayoutObj(p1, fr, xd, nd, 0x133a234u);
    slot::StabilizeToYRotQuaternion(at<int32_t>(p2 + 316), fr, xd, nd, 0x133a23cu);
    tick(8);
    ForceAcceptMotion(p2, at<int32_t>(p2 + 684), 0.0f, fr);
    tick(8);
    ForceAcceptMotionControlChange(p2, at<int32_t>(p2 + 688));
    const float x1 = at<float>(p2 + 916);
    at<q128>(p2 + 4432) = at<q128>(at<int32_t>(p2 + 308));
    at<float>(p2 + 4436) = fin(at<float>(p2 + 4436)) - fin(x1);
    tick(8);
    ResetCharacterClassSyncMode(p2);
    tick(8);
    ResetCharacterClassMotInterpInfo(p2);
    tick(8);
    ResetCharacterClassIKInfo(p2);
    tick(8);
    ResetCharacterClassFallDownInfo(p2);
    slot::SetCharacterClassWindDynamics(p2, 0, fr, xd, nd, 0x133a2a0u);
    tick(8);
    DebugResetCharacterObjControlTarget(p1, p1);
    slot::ResetCharacterClassCtrlRelationInfos(p2, 0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x133a2b4u);
    tick(8);
    ResetCharacterClassDynamicsElement(p2, fr);
    tick(8);
    ResetCharacterClassSlideStatus(p2);
    tick(8);
    ResetCharacterClassPositionMemoryInfo(p2, fr);
    slot::ResetCharacterClassWaterStatus(p2, xd, nd, 0x133a2d4u);
    tick(8);
    ResetCharacterClassMotionInterpRootOfs(p2);
    tick(8);
    ResetCharacterObjGeoDynamics(p1);
    float x2{};
    slot::ResetDamageClass(n1, x2, nd, 0x133a2ecu);
    tick(8);
    CallLayoutObjDebugResetFunc(p1, x2, fr);
    at<int8_t>(p2 + 2500) = 1;
    const int32_t n4 = slot::SlideCollisionFinder4D(fr + 160, at<int32_t>(p2 + 312), at<int32_t>(p2 + 308), p2 + 3616, 0, at<float>(p2 + 3596), 0.01f, fr, xd, nd, 0x133a328u);
    if (n4 != 0)
    {
        at<q128>(at<int32_t>(p2 + 308)) = at<q128>(fr + 160);
        slot::dyn(linkjal<0x133a348u>(), fr + 160, 1, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), 0.099999994f, slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x133a350u);
        tick(8);
        DebugDispCollisionDB(fr + 192, 0, fr);
    }
    slot::GetCharaVCollisionStatus(p2, fr, xd, nd, 0x133a364u);
    float x3{};
    const int32_t n5 = slot::charrootdyn_getChainStatus(p1, fr, x3, nd, 0x133a36cu);
    r_f0 = x3;
    return n5;
}

// gamecore_sub_0133AD68 (0x133ad68)
int32_t gamecore_sub_0133AD68(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 160;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x133ad98u);
    if (g::i32_01465408 == 0 || p1 == 0)
        return 21364736;
    const int32_t n3 = slot::getDrawScreenWidth(xd, nd, 0x133adbcu);
    const float x1 = (float)n3 * 0.14999999f;
    const int32_t n4 = slot::getDrawScreenHeight(xd, nd, 0x133add8u);
    const float x2 = (float)n4 * -0.445f;
    const int32_t n5 = slot::getDrawScreenHeight(xd, nd, 0x133adf4u);
    const float x3 = (float)n5 * 0.049999997f;
    slot::iosDlPushLayer(0x1dull, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x133ae14u);
    tick(8);
    iosInitKPrintfContext(fr, 0, 1, x1, x2, 0.5f, 1.0f, 0.5f, 1.0f);
    tick(8);
    iosSetKPrintfLocateContext(fr, x1, x2);
    const float x4 = x2 + x3;
    if (at<int8_t>(p1 + 336) == 0)
        slot::kprintfContext(fr, g::a_01467458, sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x133ae8cu);
    else
        slot::kprintfContext(fr, g::a_01467440, sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x133ae74u);
    tick(8);
    iosSetKPrintfLocateContext(fr, x1, x4);
    const uint32_t p2 = at<int32_t>(p1 + 308);
    const float x5 = at<float>(p2);
    const float x6 = at<float>(p2 + 4);
    const float x7 = at<float>(p2 + 8);
    slot::kprintfContext(fr, g::a_01467468, asbits((double)-x5), asbits((double)x6), asbits((double)-x7), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x133af00u);
    slot::GetEulerYXZFromQuaternion(fr + 64, at<int32_t>(p1 + 316), fr, xd, nd, 0x133af0cu);
    tick(8);
    iosSetKPrintfLocateContext(fr, x1, x4 + x3);
    const float x8 = at<float>(fr + 64);
    const float x9 = at<float>(fr + 68);
    const float x10 = at<float>(fr + 72);
    slot::kprintfContext(fr, g::a_01467480, asbits((double)(fin(x8) * 57.295776f)), asbits((double)-(fin(x9) * 57.295776f)), asbits((double)(fin(x10) * 57.295776f)), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x133af64u);
    const int32_t n2 = slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x133af6cu);
    return n2;
}

// gamecore_sub_0133AFA0 (0x133afa0)
int32_t gamecore_sub_0133AFA0(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 5312;
    uint32_t nd{}, p1{}, p2{};
    float xd{}, x4{}, x3{}, x7{}, x2{}, x5{}, x8{}, x6{}, x1{}, x9{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n21{}, n22{}, n23{}, n24{}, n25{}, n26{}, n10{}, n14{}, n11{}, n12{}, n13{}, n9{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n27{}, n28{}, n29{}, n30{}, n31{}, n32{};
    bool b1{}, b2{};
    uint64_t w1{};
    p1 = slot::GetCharacterClass(n1, xd, nd, 0x133afd0u);
    if (p1 == 0)
        n2 = p1;
    else
    {
        if ((g::i32_0118e620 & 0x80u) != 0)
        {
            n3 = g::i32_0146540c;
            g::f32_01465420 = g::f32_014657b8;
            g::i32_0146540c = n3 + 1 - (((n3 + 1 < 0 ? n3 + 8 : n3 + 1) >> 3) << 3);
        }
        if (fin(g::f32_014657b8) - fin(g::f32_01465420) < 3.0f)
        {
            slot::iosDlPushLayer(0x1eull, 0x1460000ull, slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x133b064u);
            n4 = slot::getDrawScreenHeight(xd, nd, 0x133b06cu);
            tick(8);
            iosInitKPrintfContext(fr + 16, 0, 1, 0.0f, (float)(0 - n4) * 0.5f + 8.0f, 1.0f, 1.0f, 1.0f, 1.0f);
            slot::kprintfContext(fr + 16, g::a_01467500, sx64(at<int32_t>((g::i32_0146540c << 2) + 21386280)), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x133b0dcu);
            slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x133b0e4u);
        }
        n2 = at<int32_t>(g::a_0146540c);
        if (n2 == 0)
            return n2;
        tick(8);
        n5 = nico_GetPlayerCharacterRidingHorseObject(n1);
        if (n5 == 0)
        {
            n6 = at<int32_t>(g::a_0146540c);
            p2 = p1;
        }
        else
        {
            n7 = slot::GetCharacterClass(n5, xd, nd, 0x133b10cu);
            n6 = at<int32_t>(g::a_0146540c);
            p2 = n7;
        }
        n8 = g::i32_0146540c;
        if (n6 != 7)
        {
            if (n8 == 6)
            {
                n21 = at<int32_t>(p2 + 3616);
                n22 = at<int32_t>(p2 + 3620);
                n23 = n22 < n21 ? n22 : n21;
                if (n23 != 0)
                {
                    n24 = n23 - 1;
                    n25 = at<int32_t>(p2 + 3628);
                    if (n24 != -1)
                    {
                        for (;;)
                        {
                            tick(32);
                            if (at<int32_t>(n25) != 0)
                            {
                                n26 = slot::GetCollisionDBAttributeAdr(n25, fr, xd, nd, 0x133b2d4u);
                                if ((at<uint64_t>(n26) & 0xf80000000ull) == 0xa00000000ull)
                                {
                                    tick(8);
                                    DebugDispCollisionDB(n25, 0, fr);
                                }
                            }
                            if (n24 - 1 == -1)
                                break;
                            n25 += 8;
                            n24 -= 1;
                        }
                    }
                }
                n2 = slot::DebugDispCollisionFinder(p2 + 3616, 2, 0, n10, n11, n12, n13, n14, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x133b30cu);
                return n2;
            }
            if (n8 == 3)
            {
                tick(8);
                n2 = DebugDispCollisionFinderKeep(p2 + 3616, sx64(n11), sx64(n12), sx64(n13), sx64(n14), at<float>(p1 + 3596), x2, x3, x4, x5, x6, x7, x8, fr, xd);
                return n2;
            }
            if (n8 == 2)
                n9 = 1;
            else
                n9 = n8 != 4 ? 0 : 2;
            slot::DebugDispCollisionFinder(p2 + 3616, n9, 0, n10, n11, n12, n13, n14, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x133b35cu);
            n15 = g::i32_0146540c;
            if (n9 < 2)
            {
                if (at<int32_t>(p1 + 292) == 0 || (uint32_t)(at<int32_t>(p1 + 240) - 2) >= 3u)
                    goto L_133b3ac;
                n16 = slot::GetGeometryPointerCollisionDB(p1 + 192, xd, nd, 0x133b390u);
                tick(8);
                DebugDispCollisionDBShine(n16, 0.17999999f, fr);
                n15 = g::i32_0146540c;
            }
L_133b3ac:;
            if (n15 != 5)
                return 5;
            slot::InitializeCollisionFinder(fr + 80, fr + 112, fr + 2160, 256, -1, fr, xd, nd, 0x133b3d0u);
            n17 = at<int16_t>(p2 + 880);
            n18 = at<int32_t>(p2 + 3640);
            x9 = at<float>(p2 + 3636);
            n19 = at<int32_t>(p2 + 308);
            n20 = at<int32_t>(p2 + 312);
            at<int32_t>(fr) = 0;
            slot::GetCollisionDBCallBack(fr + 80, n18 + (n17 << 2), n19, n20, 0, 0, 0, g::a_013417b8, x9, fr, xd, nd, 0x133b40cu);
            slot::DebugDispCollisionFinder(fr + 80, 0, 0, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x133b41cu);
            n2 = slot::FlushCollisionFinder(fr + 80, fr, xd, nd, 0x133b424u);
        }
        else
        {
            n27 = at<int32_t>(p2 + 3616);
            n28 = at<int32_t>(p2 + 3620);
            b1 = n28 < n27;
            n29 = b1 ? n28 : n27;
            n30 = n29 - 1;
            if (n29 == 0)
                n2 = (int32_t)(b1);
            else
            {
                n31 = at<int32_t>(p2 + 3628);
                if (n30 != -1)
                {
                    for (;;)
                    {
                        tick(32);
                        n2 = at<int32_t>(n31);
                        if (n2 != 0)
                        {
                            n32 = slot::GetCollisionDBAttributeAdr(n31, fr, xd, nd, 0x133b174u);
                            w1 = at<uint64_t>(n32) & 0x600000000000000ull;
                            b2 = (int64_t)0x200000000000000ull < (int64_t)w1;
                            n2 = (int32_t)(b2);
                            if (w1 == 0x200000000000000ull)
                            {
                                tick(8);
                                n2 = DebugDispCollisionDBColor(n31, 1.0f, 1.0f, 0.0f, 0.19999999f, fr, xd);
                            }
                            else if (b2)
                            {
                                if (w1 == 0x400000000000000ull)
                                {
                                    tick(8);
                                    n2 = DebugDispCollisionDBColor(n31, 0.0f, 1.0f, 0.0f, 0.19999999f, fr, xd);
                                }
                                else if (w1 == 0x600000000000000ull)
                                {
                                    tick(8);
                                    n2 = DebugDispCollisionDBColor(n31, 1.0f, 0.0f, 0.0f, 0.19999999f, fr, xd);
                                }
                            }
                            else if (w1 == 0ull)
                            {
                                tick(8);
                                n2 = DebugDispCollisionDBColor(n31, 0.0f, 0.0f, 1.0f, 0.19999999f, fr, xd);
                            }
                        }
                        if (n30 - 1 == -1)
                            break;
                        n31 += 8;
                        n30 -= 1;
                    }
                    return n2;
                }
                n2 = -1;
            }
        }
    }
    return n2;
}

// gamecore_sub_0133B450 (0x133b450)
int32_t gamecore_sub_0133B450(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 528;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x133b494u);
    if (g::i32_014653f8 == 0 || p1 == 0)
        return 21364736;
    const uint32_t p2 = at<int32_t>(p1 + 856);
    int32_t n3{};
    if (p2 == 0)
        n3 = p2;
    else
    {
        at<int32_t>(fr + 368) = at<int32_t>(p2 + 8);
        const uint32_t p3 = slot::GetLayoutClass(n1, fr, xd, nd, 0x133b4d0u);
        const int32_t n4 = at<int16_t>(p3 + 436);
        const int32_t n5 = at<int32_t>(p3 + 344);
        int32_t n6 = at<int32_t>(p3 + 340);
        glColor4f(1.0f, 1.0f, 1.0f, 1.0f, xd);
        slot::iosDlPushLayer(0x17ull, sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x133b500u);
        const int32_t n7 = glGetZTest();
        at<int32_t>(fr + 372) = n7;
        at<float>(fr + 12) = 1.0f;
        at<float>(fr + 8) = 0.049999997f;
        at<float>(fr) = 0.049999997f;
        at<float>(fr + 4) = 0.049999997f;
        debugLineObjectSetup(fr);
        if (n4 - 1 != -1)
        {
            at<int32_t>(fr + 396) = 1966080;
            at<int32_t>(fr + 380) = fr + 256;
            at<int32_t>(fr + 384) = fr + 272;
            at<int32_t>(fr + 388) = fr + 160;
            at<int32_t>(fr + 400) = fr + 80;
            at<int32_t>(fr + 392) = fr + 176;
            at<int32_t>(fr + 376) = fr + 352;
            uint32_t p4 = n5;
            int32_t n8 = n4 - 1;
            for (;;)
            {
                const int32_t n9 = at<int32_t>(at<int32_t>(fr + 368) + 56);
                int32_t n11{};
                if (n9 >= 0)
                {
                    const int32_t n10 = at<int32_t>(p3 + 340);
                    n11 = n10 + (n9 << 4);
                }
                else
                    n11 = at<int32_t>(p3 + 316);
                at<q128>(fr + 16) = at<q128>(n11);
                const uint32_t p5 = fr + 16;
                const float x1 = at<float>(p5 + 4);
                const float x2 = at<float>(p5 + 8);
                const float x3 = at<float>(p5 + 12);
                const float x4 = 0.0f - 1.0f;
                at<float>(fr + 32) = fin(at<float>(p5)) * x4;
                at<float>(fr + 36) = fin(x1) * x4;
                at<float>(fr + 40) = fin(x2) * x4;
                at<float>(fr + 44) = x3;
                const float x5 = fin(at<float>(fr + 32));
                const float x6 = fin(at<float>(fr + 36));
                const float x7 = fin(at<float>(fr + 40));
                const float x8 = fin(at<float>(fr + 44));
                const float x9 = fin(at<float>(n6));
                const float x10 = fin(at<float>(n6 + 4));
                const float x11 = fin(at<float>(n6 + 8));
                const float x12 = fin(at<float>(n6 + 12));
                at<float>(fr + 48) = x9 * x8 + x5 * x12 + (x10 * x7 - x6 * x11);
                at<float>(fr + 52) = x10 * x8 + x6 * x12 + (x11 * x5 - x7 * x9);
                at<float>(fr + 56) = x11 * x8 + x7 * x12 + (x9 * x6 - x5 * x10);
                at<float>(fr + 60) = x8 * x12 - (x5 * x9 + x6 * x10 + x7 * x11);
                slot::GetEulerYXZFromQuaternion(fr + 64, fr + 48, fr, xd, nd, 0x133b624u);
                slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 160, -16384, at<int32_t>(fr + 396) + 4000, fr, xd, nd, 0x133b638u);
                const uint32_t p6 = at<int32_t>(fr + 388);
                const uint32_t p7 = fr + 16;
                const float x13 = fin(at<float>(p7));
                const float x14 = fin(at<float>(p7 + 4));
                const float x15 = fin(at<float>(p7 + 8));
                const float x16 = fin(at<float>(p7 + 12));
                const float x17 = fin(at<float>(p6));
                const float x18 = fin(at<float>(p6 + 4));
                const float x19 = fin(at<float>(p6 + 8));
                const float x20 = fin(at<float>(p6 + 12));
                at<float>(fr + 144) = x17 * x16 + x13 * x20 + (x18 * x15 - x14 * x19);
                at<float>(fr + 148) = x18 * x16 + x14 * x20 + (x19 * x13 - x15 * x17);
                at<float>(fr + 152) = x19 * x16 + x15 * x20 + (x17 * x14 - x13 * x18);
                at<float>(fr + 156) = x16 * x20 - (x13 * x17 + x14 * x18 + x15 * x19);
                const uint32_t p8 = at<int32_t>(fr + 400);
                const float x21 = 0.0f + 1.0f;
                const float x22 = 0.0f + 1.0f;
                const float x23 = 0.0f + 1.0f;
                const float x24 = fin(at<float>(fr + 156));
                const float x25 = fin(at<float>(fr + 148)) * x23;
                const float x26 = fin(at<float>(fr + 152)) * x21;
                const float x27 = fin(at<float>(fr + 144)) * x22;
                const float x28 = x25 + 0.0f * 0.0f;
                const float x29 = x26 + 0.0f * 0.0f;
                const float x30 = x27 + 0.0f * 0.0f;
                const float x31 = x25 + x28 * x21;
                const float x32 = x26 + x29 * x22;
                const float x33 = x27 + x30 * x23;
                const float x34 = x28 * x31;
                const float x35 = x29 * x32;
                const float x36 = x30 * x33;
                const float x37 = x29 * x33;
                const float x38 = x30 * x31;
                const float x39 = x28 * x32;
                at<float>(p8) = x21 - (x35 * x23 + x34 * x21);
                at<float>(p8 + 4) = x38 - x32 * x24;
                at<float>(p8 + 8) = (x37 + x31 * x24) * x22 + 0.0f * 0.0f;
                at<float>(p8 + 12) = 0.0f;
                at<float>(p8 + 16) = (x38 + x32 * x24) * x23 + 0.0f * 0.0f;
                at<float>(p8 + 20) = x22 - (x36 * x21 + x35 * x22);
                at<float>(p8 + 24) = x39 - x33 * x24;
                at<float>(p8 + 28) = 0.0f;
                at<float>(p8 + 32) = x37 - x31 * x24;
                at<float>(p8 + 36) = (x39 + x33 * x24) * x21 + 0.0f * 0.0f;
                at<float>(p8 + 40) = x23 - (x34 * x22 + x36 * x23);
                at<float>(p8 + 44) = 0.0f;
                const float x40 = at<float>(p4 + 52);
                const float x41 = at<float>(p4 + 56);
                at<float>(p8 + 48) = at<float>(p4 + 48);
                at<float>(p8 + 52) = x40;
                at<float>(p8 + 56) = x41;
                at<float>(p8 + 60) = 1.0f;
                at<int32_t>(fr + 400) = fr + 80;
                slot::iosScaleMatrixV(fr + 80, fr + 80, fr, xd, nd, 0x133b714u);
                slot::debugLineObjectCreateAndSetAttributreIfChange(1, at<int32_t>(fr + 372), 0, 1.0f, 0.0f, 0.0f, 1.0f, fr, xd, nd, 0x133b734u);
                at<int32_t>(fr + 388) = fr + 160;
                debugLineObjectSetMatrix(fr + 80, fr);
                debugLineObjectDisp(7);
                slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 160, 0 - (toint(fdiv(fin(at<float>(fr + 68)) * 32768.0f, 3.1415925f)) << 16) >> 16, g::a_001e0fb0, fr, xd, nd, 0x133b788u);
                const uint32_t p9 = fr + 16;
                const float x42 = fin(at<float>(p9));
                const float x43 = fin(at<float>(p9 + 4));
                const float x44 = fin(at<float>(p9 + 8));
                const float x45 = fin(at<float>(p9 + 12));
                const float x46 = fin(at<float>(fr + 160));
                const float x47 = fin(at<float>(fr + 164));
                const float x48 = fin(at<float>(fr + 168));
                const float x49 = fin(at<float>(fr + 172));
                const uint32_t p10 = fr + 16;
                at<float>(p10) = x46 * x45 + x42 * x49 + (x47 * x44 - x43 * x48);
                at<float>(p10 + 4) = x47 * x45 + x43 * x49 + (x48 * x42 - x44 * x46);
                at<float>(p10 + 8) = x48 * x45 + x44 * x49 + (x46 * x43 - x42 * x47);
                at<float>(p10 + 12) = x45 * x49 - (x42 * x46 + x43 * x47 + x44 * x48);
                slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 256, -16384, g::a_001e0fb0, fr, xd, nd, 0x133b7d4u);
                const uint32_t p11 = at<int32_t>(fr + 380);
                const uint32_t p12 = fr + 16;
                const float x50 = fin(at<float>(p12));
                const float x51 = fin(at<float>(p12 + 4));
                const float x52 = fin(at<float>(p12 + 8));
                const float x53 = fin(at<float>(p12 + 12));
                const float x54 = fin(at<float>(p11));
                const float x55 = fin(at<float>(p11 + 4));
                const float x56 = fin(at<float>(p11 + 8));
                const float x57 = fin(at<float>(p11 + 12));
                at<float>(fr + 240) = x54 * x53 + x50 * x57 + (x55 * x52 - x51 * x56);
                at<float>(fr + 244) = x55 * x53 + x51 * x57 + (x56 * x50 - x52 * x54);
                at<float>(fr + 248) = x56 * x53 + x52 * x57 + (x54 * x51 - x50 * x55);
                at<float>(fr + 252) = x53 * x57 - (x50 * x54 + x51 * x55 + x52 * x56);
                const uint32_t p13 = at<int32_t>(fr + 392);
                const float x58 = 0.0f + 1.0f;
                const float x59 = 0.0f + 1.0f;
                const float x60 = 0.0f + 1.0f;
                const float x61 = fin(at<float>(fr + 252));
                const float x62 = fin(at<float>(fr + 244)) * x60;
                const float x63 = fin(at<float>(fr + 248)) * x58;
                const float x64 = fin(at<float>(fr + 240)) * x59;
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
                at<float>(p13) = x58 - (x72 * x60 + x71 * x58);
                at<float>(p13 + 4) = x75 - x69 * x61;
                at<float>(p13 + 8) = (x74 + x68 * x61) * x59 + 0.0f * 0.0f;
                at<float>(p13 + 12) = 0.0f;
                at<float>(p13 + 16) = (x75 + x69 * x61) * x60 + 0.0f * 0.0f;
                at<float>(p13 + 20) = x59 - (x73 * x58 + x72 * x59);
                at<float>(p13 + 24) = x76 - x70 * x61;
                at<float>(p13 + 28) = 0.0f;
                at<float>(p13 + 32) = x74 - x68 * x61;
                at<float>(p13 + 36) = (x76 + x70 * x61) * x58 + 0.0f * 0.0f;
                at<float>(p13 + 40) = x60 - (x71 * x59 + x73 * x60);
                at<float>(p13 + 44) = 0.0f;
                const float x77 = at<float>(p4 + 52);
                const float x78 = at<float>(p4 + 56);
                at<float>(p13 + 48) = at<float>(p4 + 48);
                at<float>(p13 + 52) = x77;
                at<float>(p13 + 56) = x78;
                at<float>(p13 + 60) = 1.0f;
                at<int32_t>(fr + 392) = fr + 176;
                slot::iosScaleMatrixV(fr + 176, fr + 176, fr, xd, nd, 0x133b8a8u);
                slot::debugLineObjectCreateAndSetAttributreIfChange(1, at<int32_t>(fr + 372), 0, 0.0f, 1.0f, 0.0f, 1.0f, fr, xd, nd, 0x133b8c8u);
                at<int32_t>(fr + 396) = 1966080;
                debugLineObjectSetMatrix(fr + 176, fr);
                debugLineObjectDisp(7);
                const float x79 = at<float>(fr + 64);
                at<int32_t>(fr + 380) = fr + 256;
                slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 256, 0 - (toint(fdiv(fin(x79) * 32768.0f, 3.1415925f)) << 16) >> 16, g::a_001e0fa0, fr, xd, nd, 0x133b91cu);
                const uint32_t p14 = fr + 16;
                const float x80 = fin(at<float>(p14));
                const float x81 = fin(at<float>(p14 + 4));
                const float x82 = fin(at<float>(p14 + 8));
                const float x83 = fin(at<float>(p14 + 12));
                const float x84 = fin(at<float>(fr + 256));
                const float x85 = fin(at<float>(fr + 260));
                const float x86 = fin(at<float>(fr + 264));
                const float x87 = fin(at<float>(fr + 268));
                const uint32_t p15 = fr + 16;
                at<float>(p15) = x84 * x83 + x80 * x87 + (x85 * x82 - x81 * x86);
                at<float>(p15 + 4) = x85 * x83 + x81 * x87 + (x86 * x80 - x82 * x84);
                at<float>(p15 + 8) = x86 * x83 + x82 * x87 + (x84 * x81 - x80 * x85);
                at<float>(p15 + 12) = x83 * x87 - (x80 * x84 + x81 * x85 + x82 * x86);
                slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 352, 0, g::a_001e0fa0, fr, xd, nd, 0x133b968u);
                const uint32_t p16 = at<int32_t>(fr + 376);
                const uint32_t p17 = fr + 16;
                const float x88 = fin(at<float>(p17));
                const float x89 = fin(at<float>(p17 + 4));
                const float x90 = fin(at<float>(p17 + 8));
                const float x91 = fin(at<float>(p17 + 12));
                const float x92 = fin(at<float>(p16));
                const float x93 = fin(at<float>(p16 + 4));
                const float x94 = fin(at<float>(p16 + 8));
                const float x95 = fin(at<float>(p16 + 12));
                const uint32_t p18 = fr + 336;
                at<float>(p18) = x92 * x91 + x88 * x95 + (x93 * x90 - x89 * x94);
                at<float>(p18 + 4) = x93 * x91 + x89 * x95 + (x94 * x88 - x90 * x92);
                at<float>(p18 + 8) = x94 * x91 + x90 * x95 + (x92 * x89 - x88 * x93);
                at<float>(p18 + 12) = x91 * x95 - (x88 * x92 + x89 * x93 + x90 * x94);
                const uint32_t p19 = at<int32_t>(fr + 384);
                const float x96 = 0.0f + 1.0f;
                const float x97 = 0.0f + 1.0f;
                const float x98 = 0.0f + 1.0f;
                const uint32_t p20 = fr + 336;
                const float x99 = fin(at<float>(p20 + 12));
                const float x100 = fin(at<float>(p20 + 4)) * x98;
                const float x101 = fin(at<float>(p20 + 8)) * x96;
                const float x102 = fin(at<float>(p20)) * x97;
                const float x103 = x100 + 0.0f * 0.0f;
                const float x104 = x101 + 0.0f * 0.0f;
                const float x105 = x102 + 0.0f * 0.0f;
                const float x106 = x100 + x103 * x96;
                const float x107 = x101 + x104 * x97;
                const float x108 = x102 + x105 * x98;
                const float x109 = x103 * x106;
                const float x110 = x104 * x107;
                const float x111 = x105 * x108;
                const float x112 = x104 * x108;
                const float x113 = x105 * x106;
                const float x114 = x103 * x107;
                at<float>(p19) = x96 - (x110 * x98 + x109 * x96);
                at<float>(p19 + 4) = x113 - x107 * x99;
                at<float>(p19 + 8) = (x112 + x106 * x99) * x97 + 0.0f * 0.0f;
                at<float>(p19 + 12) = 0.0f;
                at<float>(p19 + 16) = (x113 + x107 * x99) * x98 + 0.0f * 0.0f;
                at<float>(p19 + 20) = x97 - (x111 * x96 + x110 * x97);
                at<float>(p19 + 24) = x114 - x108 * x99;
                at<float>(p19 + 28) = 0.0f;
                at<float>(p19 + 32) = x112 - x106 * x99;
                at<float>(p19 + 36) = (x114 + x108 * x99) * x96 + 0.0f * 0.0f;
                at<float>(p19 + 40) = x98 - (x109 * x97 + x111 * x98);
                at<float>(p19 + 44) = 0.0f;
                const float x115 = at<float>(p4 + 52);
                const float x116 = at<float>(p4 + 56);
                at<float>(p19 + 48) = at<float>(p4 + 48);
                at<float>(p19 + 52) = x115;
                at<float>(p19 + 56) = x116;
                at<float>(p19 + 60) = 1.0f;
                slot::iosScaleMatrixV(n2, n2, fr, xd, nd, 0x133ba34u);
                slot::debugLineObjectCreateAndSetAttributreIfChange(1, at<int32_t>(fr + 372), 0, 0.0f, 0.0f, 1.0f, 1.0f, fr, xd, nd, 0x133ba54u);
                debugLineObjectSetMatrix(n2, fr);
                debugLineObjectDisp(7);
                const float x117 = at<float>(fr + 72);
                at<int32_t>(fr + 376) = fr + 352;
                slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 352, 0 - (toint(fdiv(fin(x117) * 32768.0f, 3.1415925f)) << 16) >> 16, g::a_001e0fc0, fr, xd, nd, 0x133baa4u);
                const uint32_t p21 = fr + 16;
                const float x118 = fin(at<float>(p21));
                const float x119 = fin(at<float>(p21 + 4));
                const float x120 = fin(at<float>(p21 + 8));
                const float x121 = fin(at<float>(p21 + 12));
                const float x122 = fin(at<float>(fr + 352));
                const float x123 = fin(at<float>(fr + 356));
                const float x124 = fin(at<float>(fr + 360));
                const float x125 = fin(at<float>(fr + 364));
                const uint32_t p22 = fr + 16;
                at<float>(p22) = x122 * x121 + x118 * x125 + (x123 * x120 - x119 * x124);
                at<float>(p22 + 4) = x123 * x121 + x119 * x125 + (x124 * x118 - x120 * x122);
                at<float>(p22 + 8) = x124 * x121 + x120 * x125 + (x122 * x119 - x118 * x123);
                at<float>(p22 + 12) = x121 * x125 - (x118 * x122 + x119 * x123 + x120 * x124);
                at<int32_t>(fr + 368) = at<int32_t>(fr + 368) + 64;
                if (n8 - 1 == -1)
                    break;
                n6 += 16;
                p4 += 64;
                n8 -= 1;
            }
        }
        float x126{}, x132{}, x131{}, x130{}, x133{}, x127{}, x128{}, x129{};
        int32_t n17{}, n15{}, n14{}, n16{}, n12{}, n13{}, n18{};
        n3 = slot::iosDlPopLayer(sx64(n12), sx64(n13), sx64(n14), sx64(n15), sx64(n16), sx64(n17), sx64(n18), x126, x127, x128, x129, x130, x131, x132, x133, fr, xd, nd, 0x133bb04u);
    }
    return n3;
}

// gamecore_sub_0133BB48 (0x133bb48)
int32_t gamecore_sub_0133BB48(gptr<S6435> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 144;
    const float x1 = p1->p_019c->f32_0088;
    const float x2 = fin(x1);
    float x3 = 128.0f;
    int32_t n1 = 15;
    int32_t n3{};
    float x10{};
    for (;;)
    {
        tick(32);
        bool b1 = x2 < 0.0f;
        const int32_t n2 = p1->i32_0134;
        float x4{};
        if (b1)
            x4 = 0.19999999f;
        else
        {
            b1 = x2 < 0.0f;
            x4 = 1.0f;
        }
        const float x5 = b1 ? 0.5f : 0.19999999f;
        const float x6 = b1 ? 1.0f : 0.19999999f;
        tick(8);
        float xd{};
        n3 = iosInitKPrintfContext3D(fr, n2, 1, 0, x4, x5, x6, 1.0f, fr, xd);
        const float x7 = at<float>(fr);
        uint32_t nd{};
        if (n3 != 0)
        {
            const float x8 = at<float>(fr + 8);
            const float x9 = at<float>(fr + 4);
            at<float>(fr) = fin(x7) + 6e+01f;
            at<float>(fr + 8) = fin(x8) + 6e+01f;
            at<float>(fr + 4) = fin(x9) + x3;
            slot::iosDlPushLayer(0x18ull, sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x133bc44u);
            slot::glEnable(3, xd, nd, 0x133bc4cu);
            slot::kprintfContextCentering(fr, g::a_01467518, asbits((double)x1), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x133bc64u);
            n3 = slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x133bc6cu);
        }
        x10 = g::f32_014657d0;
        if (fin(x10) != 0.0f)
        {
            n1 -= 1;
            x3 -= 16.0f;
            x10 = 16.0f;
        }
        if (n1 < 0)
            break;
        slot::scrRun(fr, xd, nd, 0x133bc9cu);
    }
    r_f0 = x10;
    return n3;
}

// DebugPrintf3D_Context (0x133c100)
int32_t DebugPrintf3D_Context(int32_t n1, int32_t n2, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, uint64_t w6, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 352;
    at<uint64_t>(fr + 304) = w1;
    at<uint64_t>(fr + 312) = w2;
    at<uint64_t>(fr + 320) = w3;
    at<uint64_t>(fr + 328) = w4;
    at<uint64_t>(fr + 336) = w5;
    at<uint64_t>(fr + 344) = w6;
    at<float>(fr + 272) = x1;
    at<float>(fr + 276) = x2;
    at<float>(fr + 280) = x3;
    at<float>(fr + 284) = x4;
    at<float>(fr + 288) = x5;
    at<float>(fr + 292) = x6;
    at<float>(fr + 296) = x7;
    at<float>(fr + 300) = x8;
    float xd{};
    uint32_t nd{};
    slot::vsprintf(fr, n2, fr + 304, fr, xd, nd, 0x133c154u);
    float x9{};
    const int32_t n3 = slot::kprintfContextCentering(n1, fr, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x9, nd, 0x133c160u);
    r_f0 = x9;
    return n3;
}

// DebugPrintf3D (0x133c170)
int32_t DebugPrintf3D(int32_t n1, int32_t n2, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, uint64_t w6, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 432;
    at<float>(fr + 352) = x1;
    at<float>(fr + 356) = x2;
    at<float>(fr + 360) = x3;
    at<uint64_t>(fr + 384) = w1;
    at<uint64_t>(fr + 392) = w2;
    at<float>(fr + 364) = x4;
    at<uint64_t>(fr + 400) = w3;
    at<uint64_t>(fr + 408) = w4;
    at<uint64_t>(fr + 416) = w5;
    at<uint64_t>(fr + 424) = w6;
    at<float>(fr + 368) = x5;
    at<float>(fr + 372) = x6;
    at<float>(fr + 376) = x7;
    at<float>(fr + 380) = x8;
    tick(8);
    float x9{};
    int32_t n3 = iosInitKPrintfContext3D(fr, n1, 0, 1, 0.5f, 0.75f, 1.0f, 1.0f, fr, x9);
    if (n3 == 0)
    {
        r_f0 = x9;
        return n3;
    }
    float xd{};
    uint32_t nd{};
    slot::vsprintf(fr + 64, n2, fr + 384, fr, xd, nd, 0x133c20cu);
    n3 = slot::kprintfContextCentering(fr, fr + 64, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x9, nd, 0x133c218u);
    r_f0 = x9;
    return n3;
}

// disphalfarc (0x133c230)
void disphalfarc(gptr<S1105> p1, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    float x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, xd{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{};
    uint32_t nd{};
    x3 = fin(x2);
    x4 = fin(x1);
    x5 = x4 <= 0.0f ? x1 : 0.0f;
    x6 = fin(x5);
    x7 = 0.0f <= x4 ? x1 : 0.0f;
    x8 = fin(x7);
    lib::memset(fr, 0, 16);
    at<float>(fr + 12) = 1.0f;
    slot::iosGetSinCosf(fr + 16, x1, xd, nd, 0x133c2b8u);
    slot::iosDlPushLayer(0x17ull, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x133c2c0u);
    slot::glBegin(8, fr, xd, nd, 0x133c2c8u);
    glBlendFunc(5, 6);
    slot::glEnd(fr, xd, nd, 0x133c2dcu);
    glColor4f(0.5f, 0.5f, 0.5f, 1.0f, xd);
    slot::glBegin(1, fr, xd, nd, 0x133c2fcu);
    if (x4 >= 0.0f)
    {
        if (x4 >= 3.1415925f)
            goto L_133c37c;
    }
    else if (-3.1415925f >= x4)
        goto L_133c37c;
    slot::glVertex3fv(g::a_001e0fd0, fr, xd, nd, 0x133c350u);
    x9 = at<float>(fr + 16);
    at<float>(fr) = fin(at<float>(fr + 20)) * x3;
    at<float>(fr + 8) = fin(x9) * x3;
    slot::glVertex3fv(fr, fr, xd, nd, 0x133c370u);
L_133c37c:;
    slot::glVertex3fv(g::a_001e0fd0, fr, xd, nd, 0x133c384u);
    at<int32_t>(fr) = 0;
    at<float>(fr + 8) = x2;
    slot::glVertex3fv(fr, fr, xd, nd, 0x133c394u);
    slot::glEnd(fr, xd, nd, 0x133c39cu);
    slot::glBegin(2, fr, xd, nd, 0x133c3a4u);
    if (x6 < x8)
    {
        x10 = x5;
        x11 = x5;
        for (;;)
        {
            x12 = fin(x10) + 0.1570796f;
            slot::iosGetSinCosf(fr + 16, x11, xd, nd, 0x133c3ccu);
            x13 = at<float>(fr + 16);
            at<float>(fr) = fin(at<float>(fr + 20)) * x3;
            at<float>(fr + 8) = fin(x13) * x3;
            slot::glVertex3fv(fr, fr, xd, nd, 0x133c3ecu);
            if (x12 >= x8)
                break;
            x10 = x12;
            x11 = x12;
        }
    }
    slot::iosGetSinCosf(fr + 16, x7, xd, nd, 0x133c404u);
    x14 = at<float>(fr + 16);
    at<float>(fr) = fin(at<float>(fr + 20)) * x3;
    at<float>(fr + 8) = fin(x14) * x3;
    slot::glVertex3fv(fr, fr, xd, nd, 0x133c428u);
    slot::glEnd(fr, xd, nd, 0x133c430u);
    glColor4fv(p1, xd);
    slot::glBegin(6, fr, xd, nd, 0x133c440u);
    slot::glVertex3fv(g::a_001e0fd0, fr, xd, nd, 0x133c448u);
    if (x6 < x8)
    {
        x15 = x5;
        for (;;)
        {
            x16 = fin(x5) + 0.1570796f;
            slot::iosGetSinCosf(fr + 16, x15, xd, nd, 0x133c474u);
            x17 = at<float>(fr + 16);
            at<float>(fr) = fin(at<float>(fr + 20)) * x3;
            at<float>(fr + 8) = fin(x17) * x3;
            slot::glVertex3fv(fr, fr, xd, nd, 0x133c494u);
            if (x16 >= x8)
                break;
            x5 = x16;
            x15 = x16;
        }
    }
    slot::iosGetSinCosf(fr + 16, x7, xd, nd, 0x133c4acu);
    x18 = at<float>(fr + 16);
    at<float>(fr) = fin(at<float>(fr + 20)) * x3;
    at<float>(fr + 8) = fin(x18) * x3;
    slot::glVertex3fv(fr, fr, xd, nd, 0x133c4ccu);
    slot::glEnd(fr, xd, nd, 0x133c4d4u);
    slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x133c4dcu);
}

// disphalfarcpillar (0x133c508)
int32_t disphalfarcpillar(gptr<S1105> p1, gptr<S1105> p2, float x1, float x2, float x3, float x4, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 176;
    float x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, xd{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{};
    uint32_t nd{};
    int32_t n1{};
    x5 = fin(x2);
    x6 = fin(x3);
    x7 = fin(x1);
    x8 = x7 <= 0.0f ? x1 : 0.0f;
    x9 = fin(x8);
    x10 = 0.0f <= x7 ? x1 : 0.0f;
    x11 = fin(x10);
    lib::memset(fr, 0, 16);
    at<float>(fr + 12) = 1.0f;
    lib::memset(fr + 16, 0, 16);
    at<float>(fr + 28) = 1.0f;
    slot::iosGetSinCosf(fr + 32, x1, xd, nd, 0x133c5d0u);
    slot::iosDlPushLayer(0x17ull, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x133c5d8u);
    slot::glBegin(8, fr, xd, nd, 0x133c5e0u);
    glBlendFunc(5, 6);
    slot::glEnd(fr, xd, nd, 0x133c5f4u);
    glColor4fv(p2, xd);
    if (x6 == 0.0f)
    {
        slot::glBegin(6, fr, xd, nd, 0x133c624u);
        slot::glVertex3f(0.0f, x4, 0.0f, fr, xd, nd, 0x133c634u);
        if (x9 < x11)
        {
            x12 = x8;
            x13 = x8;
            for (;;)
            {
                x14 = fin(x12) + 0.3141592f;
                slot::iosGetSinCosf(fr + 32, x13, xd, nd, 0x133c65cu);
                x15 = at<float>(fr + 36);
                x16 = at<float>(fr + 32);
                at<float>(fr + 20) = x4;
                at<float>(fr + 16) = fin(x15) * x5;
                at<float>(fr + 24) = fin(x16) * x5;
                slot::glVertex3fv(fr + 16, fr, xd, nd, 0x133c680u);
                if (x14 >= x11)
                    break;
                x12 = x14;
                x13 = x14;
            }
        }
        slot::iosGetSinCosf(fr + 32, x10, xd, nd, 0x133c698u);
        x17 = at<float>(fr + 36);
        x18 = -x4;
        x19 = at<float>(fr + 32);
        at<float>(fr + 20) = x4;
        at<float>(fr + 16) = fin(x17) * x5;
        at<float>(fr + 24) = fin(x19) * x5;
        slot::glVertex3fv(fr + 16, fr, xd, nd, 0x133c6c8u);
        slot::glEnd(fr, xd, nd, 0x133c6d0u);
        slot::glBegin(6, fr, xd, nd, 0x133c6d8u);
        slot::glVertex3f(0.0f, x18, 0.0f, fr, xd, nd, 0x133c6e8u);
        if (x9 < x11)
        {
            x20 = x8;
            x21 = x8;
            for (;;)
            {
                x22 = fin(x20) + 0.3141592f;
                slot::iosGetSinCosf(fr + 32, x21, xd, nd, 0x133c714u);
                x23 = at<float>(fr + 36);
                x24 = at<float>(fr + 32);
                at<float>(fr + 20) = x18;
                at<float>(fr + 16) = fin(x23) * x5;
                at<float>(fr + 24) = fin(x24) * x5;
                slot::glVertex3fv(fr + 16, fr, xd, nd, 0x133c738u);
                if (x22 >= x11)
                    break;
                x20 = x22;
                x21 = x22;
            }
        }
        slot::iosGetSinCosf(fr + 32, x10, xd, nd, 0x133c750u);
        x25 = at<float>(fr + 36);
        x26 = at<float>(fr + 32);
        at<float>(fr + 20) = x18;
        at<float>(fr + 16) = fin(x25) * x5;
        at<float>(fr + 24) = fin(x26) * x5;
        slot::glVertex3fv(fr + 16, fr, xd, nd, 0x133c774u);
        slot::glEnd(fr, xd, nd, 0x133c77cu);
    }
    else
    {
        slot::glBegin(5, fr, xd, nd, 0x133c610u);
        x27 = x8;
        for (;;)
        {
            x28 = fin(x27);
            if (x28 >= x11)
                break;
            slot::iosGetSinCosf(fr + 32, x27, xd, nd, 0x133c790u);
            x29 = at<float>(fr + 36);
            x30 = at<float>(fr + 32);
            at<float>(fr + 4) = x4;
            at<float>(fr) = fin(x29) * x6;
            at<float>(fr + 8) = fin(x30) * x6;
            slot::glVertex3fv(fr, fr, xd, nd, 0x133c7b4u);
            x31 = at<float>(fr + 36);
            x32 = at<float>(fr + 32);
            at<float>(fr + 20) = x4;
            at<float>(fr + 16) = fin(x31) * x5;
            at<float>(fr + 24) = fin(x32) * x5;
            slot::glVertex3fv(fr + 16, fr, xd, nd, 0x133c7d8u);
            x27 = x28 + 0.3141592f;
        }
        slot::iosGetSinCosf(fr + 32, x10, xd, nd, 0x133c800u);
        x33 = at<float>(fr + 36);
        x34 = at<float>(fr + 32);
        at<float>(fr + 4) = x4;
        at<float>(fr) = fin(x33) * x6;
        at<float>(fr + 8) = fin(x34) * x6;
        slot::glVertex3fv(fr, fr, xd, nd, 0x133c828u);
        x35 = at<float>(fr + 36);
        x36 = at<float>(fr + 32);
        at<float>(fr + 20) = x4;
        at<float>(fr + 16) = fin(x35) * x5;
        at<float>(fr + 24) = fin(x36) * x5;
        slot::glVertex3fv(fr + 16, fr, xd, nd, 0x133c84cu);
        slot::glEnd(fr, xd, nd, 0x133c854u);
        slot::glBegin(5, fr, xd, nd, 0x133c85cu);
        x18 = -x4;
        if (x9 < x11)
        {
            x37 = x8;
            x38 = x8;
            for (;;)
            {
                x39 = fin(x37) + 0.3141592f;
                slot::iosGetSinCosf(fr + 32, x38, xd, nd, 0x133c88cu);
                x40 = at<float>(fr + 36);
                x41 = at<float>(fr + 32);
                at<float>(fr + 4) = x18;
                at<float>(fr) = fin(x40) * x6;
                at<float>(fr + 8) = fin(x41) * x6;
                slot::glVertex3fv(fr, fr, xd, nd, 0x133c8b0u);
                x42 = at<float>(fr + 36);
                x43 = at<float>(fr + 32);
                at<float>(fr + 20) = x18;
                at<float>(fr + 16) = fin(x42) * x5;
                at<float>(fr + 24) = fin(x43) * x5;
                slot::glVertex3fv(fr + 16, fr, xd, nd, 0x133c8d4u);
                if (x39 >= x11)
                    break;
                x37 = x39;
                x38 = x39;
            }
        }
        slot::iosGetSinCosf(fr + 32, x10, xd, nd, 0x133c8f4u);
        x44 = at<float>(fr + 36);
        x45 = at<float>(fr + 32);
        at<float>(fr + 4) = x18;
        at<float>(fr) = fin(x44) * x6;
        at<float>(fr + 8) = fin(x45) * x6;
        slot::glVertex3fv(fr, fr, xd, nd, 0x133c918u);
        x46 = at<float>(fr + 36);
        x47 = at<float>(fr + 32);
        at<float>(fr + 20) = x18;
        at<float>(fr + 16) = fin(x46) * x5;
        at<float>(fr + 24) = fin(x47) * x5;
        slot::glVertex3fv(fr + 16, fr, xd, nd, 0x133c93cu);
        slot::glEnd(fr, xd, nd, 0x133c944u);
    }
    glColor4fv(p1, xd);
    slot::glBegin(5, fr, xd, nd, 0x133c954u);
    if (x7 >= 0.0f)
    {
        if (x7 >= 3.1415925f)
            goto L_133ca04;
        x48 = at<float>(fr + 36);
    }
    else
    {
        if (-3.1415925f >= x7)
            goto L_133ca04;
        x48 = at<float>(fr + 36);
    }
    x49 = fin(x48);
    x50 = fin(at<float>(fr + 32));
    x51 = x49 * x6;
    x52 = x50 * x6;
    at<float>(fr) = x51;
    at<float>(fr + 8) = x52;
    at<float>(fr + 16) = x49 * x5;
    at<float>(fr + 24) = x50 * x5;
    slot::glVertex3f(x51, x4, x52, fr, xd, nd, 0x133c9d4u);
    slot::glVertex3f(at<float>(fr + 16), x4, at<float>(fr + 24), fr, xd, nd, 0x133c9e4u);
    slot::glVertex3f(at<float>(fr), x18, at<float>(fr + 8), fr, xd, nd, 0x133c9f4u);
    slot::glVertex3f(at<float>(fr + 16), x18, at<float>(fr + 24), fr, xd, nd, 0x133ca04u);
L_133ca04:;
    slot::glEnd(fr, xd, nd, 0x133ca0cu);
    slot::glBegin(5, fr, xd, nd, 0x133ca14u);
    if (x9 < x11)
    {
        x53 = x8;
        do
        {
            slot::iosGetSinCosf(fr + 32, x53, xd, nd, 0x133ca38u);
            x53 = fin(x53) + 0.3141592f;
            x54 = fin(at<float>(fr + 36)) * x5;
            x55 = fin(at<float>(fr + 32)) * x5;
            at<float>(fr + 16) = x54;
            at<float>(fr + 24) = x55;
            slot::glVertex3f(x54, x4, x55, fr, xd, nd, 0x133ca64u);
            slot::glVertex3f(at<float>(fr + 16), x18, at<float>(fr + 24), fr, xd, nd, 0x133ca74u);
        } while (x53 < x11);
    }
    slot::iosGetSinCosf(fr + 32, x10, xd, nd, 0x133ca88u);
    x56 = fin(at<float>(fr + 36)) * x5;
    x57 = fin(at<float>(fr + 32)) * x5;
    at<float>(fr + 16) = x56;
    at<float>(fr + 24) = x57;
    slot::glVertex3f(x56, x4, x57, fr, xd, nd, 0x133cab0u);
    slot::glVertex3f(at<float>(fr + 16), x18, at<float>(fr + 24), fr, xd, nd, 0x133cac0u);
    slot::glEnd(fr, xd, nd, 0x133cac8u);
    if (0.0f < x6)
    {
        slot::glBegin(5, fr, xd, nd, 0x133cae4u);
        if (x9 < x11)
        {
            do
            {
                slot::iosGetSinCosf(fr + 32, x8, xd, nd, 0x133cb08u);
                x8 = fin(x8) + 0.3141592f;
                x58 = fin(at<float>(fr + 36)) * x6;
                x59 = fin(at<float>(fr + 32)) * x6;
                at<float>(fr) = x58;
                at<float>(fr + 8) = x59;
                slot::glVertex3f(x58, x4, x59, fr, xd, nd, 0x133cb34u);
                slot::glVertex3f(at<float>(fr), x18, at<float>(fr + 8), fr, xd, nd, 0x133cb44u);
            } while (x8 < x11);
        }
        slot::iosGetSinCosf(fr + 32, x10, xd, nd, 0x133cb58u);
        x60 = fin(at<float>(fr + 36)) * x6;
        x61 = fin(at<float>(fr + 32)) * x6;
        at<float>(fr) = x60;
        at<float>(fr + 8) = x61;
        slot::glVertex3f(x60, x4, x61, fr, xd, nd, 0x133cb80u);
        slot::glVertex3f(at<float>(fr), x18, at<float>(fr + 8), fr, xd, nd, 0x133cb90u);
        slot::glEnd(fr, xd, nd, 0x133cb98u);
    }
    n1 = slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x62, nd, 0x133cba0u);
    r_f0 = x62;
    return n1;
}

// gamecore_sub_0133E698 (0x133e698)
int32_t gamecore_sub_0133E698(int32_t n1, gptr<S6444> p1, uint64_t w1, uint32_t sp)
{
    const uint32_t fr = sp - 256;
    at<int32_t>(fr + 64) = n1;
    tick(8);
    const int32_t n2 = z2c::get_main_cameraman();
    if (n2 != 0)
    {
        tick(8);
        float xd{};
        z2c::get_camera_parameter_cameraman(n2, fr + 96, fr + 112, fr + 128, fr + 160, n2, xd);
        tick(8);
        const int32_t n3 = z2c::get_camera_target_group(n2);
        uint32_t nd{};
        int32_t n4 = slot::isysGroupForFirst(n3, 0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x133e70cu);
        int32_t n5 = 0;
        int32_t n6{};
        for (;;)
        {
            tick(32);
            if (n4 == 0)
            {
                n6 = 0;
                break;
            }
            n5 = at<int32_t>(n4);
            tick(8);
            const int32_t n7 = GAMEUTIL_is_player_obj(n5);
            if (n7 == 1)
            {
                n6 = n5;
                break;
            }
            const int32_t n8 = slot::isysGroupForNext(n4, xd, nd, 0x133e728u);
            n4 = n8;
        }
        if (n5 != 0)
        {
            int32_t n11{}, n12{}, n10{}, n13{}, n14{}, n9{};
            slot::isysGroupForExit(n5, 0, n9, n10, n11, n12, n13, n14, fr, xd, nd, 0x133e760u);
        }
        if (n6 != 0)
        {
            const uint32_t p2 = slot::GetLayoutClass(n6, fr, xd, nd, 0x133e770u);
            q128 q1 = at<q128>(at<int32_t>(p2 + 308));
            at<int8_t>(fr + 80) = 0;
            at<q128>(fr + 144) = q1;
            tick(8);
            getStageAreaName(fr + 80, fr + 96);
            p1->i8_0000 = 0;
            const int32_t n15 = slot::dyn(linkjal<0x133e79cu>(), 0, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x133e7a4u);
            tick(8);
            iosGetClock(fr + 168);
            tick(8);
            iosSPrintf(18740224, g::a_014679d8, sx64(at<uint8_t>(fr + 174)), sx64(at<uint8_t>(fr + 173)), sx64(0), sx64(0), sx64(0), sx64(0), fr, xd);
            const float x1 = at<float>(fr + 96);
            const float x2 = at<float>(fr + 100);
            const float x3 = at<float>(fr + 104);
            const float x4 = at<float>(fr + 112);
            at<uint64_t>(fr) = asbits((double)x3);
            const float x5 = at<float>(fr + 116);
            at<uint64_t>(fr + 8) = asbits((double)x4);
            const float x6 = at<float>(fr + 120);
            at<uint64_t>(fr + 16) = asbits((double)x5);
            const float x7 = at<float>(fr + 144);
            at<uint64_t>(fr + 24) = asbits((double)x6);
            const float x8 = at<float>(fr + 148);
            at<uint64_t>(fr + 32) = asbits((double)x7);
            const float x9 = at<float>(fr + 152);
            at<uint64_t>(fr + 40) = asbits((double)x8);
            at<uint64_t>(fr + 48) = asbits((double)x9);
            tick(8);
            iosSPrintf(p1, g::a_014679e8, sx64(n15), 0x11df400ull, sx64(fr + 80), w1, asbits((double)x1), asbits((double)x2), fr, xd);
            return 1;
        }
    }
    return 0;
}

// DebugSnapShot (0x133e8a8)
int32_t DebugSnapShot(uint32_t sp)
{
    const uint32_t fr = sp - 352;
    float x1{}, x2{}, xd{};
    int32_t n1{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{};
    uint32_t n2{}, nd{};
    x1 = fin(g::f32_01465460);
    if (0.0f < x1 && 0.29999998f <= fin(g::f32_014657b8) - x1)
    {
        g::f32_01465460 = 0.0f;
        n1 = 21364736;
    }
    else
    {
        x2 = fin(g::f32_01465460);
        if ((g::i32_0118d688 & 0x400u) == 0)
        {
            n1 = g::i32_0118e620 & 0x400u;
            if (n1 == 0)
                return n1;
            if ((g::i32_0118e618 & 2) == 0)
            {
                if (g::i32_01465450 < 2)
                {
                    n2 = g::i32_01465448;
                    n3 = g::i32_01465458;
                    n4 = g::i32_0146544c;
                    n1 = slot::dyn(linkjal<0x133ec44u>(), 1 << (n2 & 0x1fu), n4, 0, n3, n2, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x133ec4cu);
                }
                else
                {
                    n5 = slot::dyn(linkjal<0x133eb24u>(), 0, 21364736, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x133eb2cu);
                    at<int32_t>(fr + 264) = at<int32_t>(n5);
                    tick(8);
                    n6 = z2c::get_main_cameraman();
                    tick(8);
                    n7 = z2c::get_cur_camera_mode(n6);
                    n8 = n7 == 6 ? 270 : 0;
                    slot::scrRunM(10, fr, xd, nd, 0x133eb58u);
                    tick(8);
                    z2c::set_debug_camera_move_diff(fin(g::f32_01465454) * 0.01745329f, 0.0f);
                    slot::scrRunM(2, fr, xd, nd, 0x133eb80u);
                    n9 = slot::dyn(linkjal<0x133eb80u>(), slot::reg(4), slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x133eb88u);
                    at<int32_t>(n9) = 0;
                    if (g::i32_01465450 > 0 && (g::i32_0118e618 & 0x900u) != 2304)
                    {
                        n10 = 0;
                        for (;;)
                        {
                            tick(32);
                            tick(8);
                            z2c::SetCameraResetSw(1);
                            slot::dyn(linkjal<0x133ebd8u>(), 1 << (g::i32_01465448 & 0x1fu), g::i32_0146544c, n8, g::i32_01465458, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x133ebe0u);
                            slot::scrRun(fr, xd, nd, 0x133ebe8u);
                            if (n10 + 1 >= g::i32_01465450 || (g::i32_0118e618 & 0x900u) == 2304)
                                break;
                            n10 += 1;
                        }
                    }
                    tick(8);
                    z2c::set_debug_camera_move_diff(0.0f, 0.0f);
                    n1 = slot::dyn(linkjal<0x133ec14u>(), 0, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x133ec1cu);
                    at<int32_t>(n1) = at<int32_t>(fr + 264);
                }
            }
            else
            {
                tick(8);
                n11 = gamecore_sub_0133E698(fr, fr, 0x1467a50ull, fr);
                if (n11 != 0)
                {
                    n12 = g::i32_0146545c;
                    n13 = n12 * 3;
                    n1 = slot::dyn(linkjal<0x133eafcu>(), fr, n12, (n13 < 0 ? n13 + 3 : n13) >> 2, 70, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x133eb04u);
                    return n1;
                }
                n1 = 21364736;
            }
        }
        else if (0.0f < x2)
        {
            if (fin(g::f32_014657b8) - x2 >= 0.29999998f)
            {
                g::i32_01465460 = 0;
                n1 = 21364736;
            }
            else
            {
                n14 = slot::dyn(linkjal<0x133e970u>(), 0, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x133e978u);
                if (n14 == 0)
                {
                    tick(8);
                    n15 = gamecore_sub_0133E698(fr, fr, 0x1467a38ull, fr);
                    if (n15 == 0)
                        n1 = 21364736;
                    else
                    {
                        n16 = (int32_t)(g::i32_0146540c < 1);
                        if (((g::i32_0118d680 & 8) != 0 ? n16 : n16 ^ 1) != 0)
                        {
                            tick(8);
                            gamecore_sub_0133E698(fr, fr, 0x1467a40ull, fr);
                            n1 = slot::dyn(linkjal<0x133ea50u>(), fr, 512, 384, 90, 2, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x133ea58u);
                            g::i32_01465460 = 0;
                            goto L_133ec4c;
                        }
                        tick(8);
                        gamecore_sub_0133E698(fr, fr, 0x1467a48ull, fr);
                        n1 = slot::dyn(linkjal<0x133ea84u>(), fr, 512, 384, 90, 1, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x133ea8cu);
                    }
                    g::i32_01465460 = 0;
                }
                else
                {
                    n17 = slot::dyn(linkjal<0x133e980u>(), slot::reg(4), 21364736, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x133e988u);
                    tick(8);
                    iosGetClock(fr + 256);
                    tick(8);
                    iosSPrintf(18740224, g::a_014679d8, sx64(at<uint8_t>(fr + 262)), sx64(at<uint8_t>(fr + 261)), sx64(0), sx64(0), sx64(0), sx64(0), fr, xd);
                    n18 = slot::dyn(linkjal<0x133e9b0u>(), 0, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x133e9b8u);
                    tick(8);
                    iosSPrintf(fr, g::a_01467a28, sx64(n17), 0x11df400ull, sx64(n18), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd);
                    n1 = slot::dyn(linkjal<0x133e9e4u>(), fr, 512, 384, 90, 3, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x133e9ecu);
                    g::i32_01465460 = 0;
                }
            }
        }
        else
        {
            g::f32_01465460 = g::f32_014657b8;
            n1 = 21364736;
        }
    }
L_133ec4c:;
    return n1;
}

// gamecore_sub_0133EC80 (0x133ec80)
int32_t gamecore_sub_0133EC80(gptr<S6445> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 144;
    const uint64_t w1 = p1->u64_0028;
    const uint64_t w2 = p1->u64_0008;
    const uint64_t w3 = p1->u64_0010;
    const uint64_t w4 = p1->u64_0018;
    const uint64_t w5 = p1->u64_0020;
    at<uint64_t>(fr) = p1->u64_0000;
    at<uint64_t>(fr + 8) = w2;
    at<uint64_t>(fr + 16) = w3;
    at<uint64_t>(fr + 24) = w4;
    at<uint64_t>(fr + 32) = w5;
    at<uint64_t>(fr + 40) = w1;
    float x1 = 128.0f;
    for (;;)
    {
        tick(32);
        const float x2 = at<float>(fr + 12);
        if (fin(g::f32_014657d0) != 0.0f)
        {
            at<float>(fr + 12) = fin(x2) - 0.099999994f;
            x1 -= 16.0f;
        }
        const float x3 = at<float>(fr + 12);
        if (fin(x3) < 0.0f)
        {
            r_f0 = x3;
            return g::a_01465650;
        }
        tick(8);
        float xd{};
        const int32_t n1 = iosInitKPrintfContext3D(fr + 48, at<int32_t>(fr + 32), 0, 1, at<float>(fr), at<float>(fr + 4), at<float>(fr + 8), x3, fr, xd);
        uint32_t nd{};
        if (n1 != 0)
        {
            const float x4 = at<float>(fr + 56);
            const float x5 = at<float>(fr + 52);
            at<float>(fr + 48) = fin(at<float>(fr + 48)) + 1.2e+02f;
            at<float>(fr + 56) = fin(x4) + 1.2e+02f;
            at<float>(fr + 52) = fin(x5) + x1;
            slot::kprintfContextCentering(fr + 48, g::a_01467520, sx64(fr + 16), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x133ed40u);
        }
        slot::scrRun(fr, xd, nd, 0x133ed48u);
    }
}

// gamecore_sub_0133EDA8 (0x133eda8)
int32_t gamecore_sub_0133EDA8(uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 144;
    float xd{};
    const int32_t n1 = slot::dyn(linkjal<0x133edd4u>(), 0, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x133eddcu);
    uint32_t nd{};
    if (at<int32_t>(n1) != 0)
    {
        tick(8);
        iosInitKPrintfContext(fr, 0, 0, 1e+02f, -1.2e+02f, 1.0f, 0.5f, 0.0f, 1.0f);
        slot::kprintfContext(fr, g::a_01467a68, sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x133ee2cu);
    }
    int32_t n2 = slot::isysGroupForFirst(g::a_01465908, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x133ee40u);
    int32_t n3{}, n4{};
    if (n2 == 0)
    {
        n3 = 0;
        n4 = 0;
    }
    else
    {
        int32_t n5 = 0;
        for (;;)
        {
            tick(32);
            n3 = at<int32_t>(n2);
            const int32_t n6 = slot::isysGroupForNext(n2, xd, nd, 0x133ee58u);
            if (n6 == 0)
            {
                n4 = n5 + 1;
                break;
            }
            n2 = n6;
            n5 += 1;
        }
    }
    if (n3 != 0)
        slot::isysGroupForExit(n3, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x133ee70u);
    if (g::i32_01465594 >= n4)
        g::i32_01465594 = 0;
    float x1{};
    int32_t n7 = slot::isysGroupForFirst(g::a_01465908, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x133ee94u);
    int32_t n8{}, n9{};
    if (n7 == 0)
    {
        n8 = 0;
        n9 = 0;
    }
    else
    {
        n8 = at<int32_t>(n7);
        uint32_t n10 = 0;
        n9 = 0;
        for (;;)
        {
            tick(32);
            const uint32_t n11 = at<int32_t>(g::a_01465594);
            const uint32_t p1 = slot::GetLayoutClass(n8, fr, xd, nd, 0x133eebcu);
            if ((n10 ^ n11) == 0)
            {
                tick(8);
                iosSetKPrintfColorContext(fr, 0, 1.0f, 1.0f, 1.0f, 1.0f);
                slot::kprintfContext(fr, g::a_01467a58, sx64(at<int32_t>(p1 + 304)), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x133ef00u);
            }
            n9 = n10 == at<int32_t>(g::a_01465594) ? n8 : n9;
            const int32_t n12 = slot::isysGroupForNext(n7, x1, nd, 0x133ef1cu);
            if (n12 == 0)
                break;
            n8 = at<int32_t>(n12);
            n10 += 1;
            n7 = n12;
        }
    }
    if (n8 == 0)
    {
        r_f0 = x1;
        return n9;
    }
    slot::isysGroupForExit(n8, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x133ef38u);
    r_f0 = x1;
    return n9;
}

// gamecore_sub_0133EF68 (0x133ef68)
float gamecore_sub_0133EF68(gptr<S1105> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float x1{};
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, x1, nd, 0x133ef8cu);
    if (p2 == 0)
        return x1;
    at<q128>(fr) = at<q128>(at<int32_t>(p2 + 308));
    at<float>(fr + 4) = fin(at<float>(fr + 4)) + 1e+01f;
    const int32_t n2 = at<int32_t>(p2 + 316);
    float x2{};
    slot::ForceUnparentLayoutObj(p1, fr, x2, nd, 0x133efc0u);
    tick(8);
    CallLayoutObjDebugResetFunc(p1, x2, fr);
    tick(8);
    ResetCharacterObj(p1, fr);
    float xd{};
    const uint32_t p3 = slot::GetLayoutClass(p1, fr, xd, nd, 0x133efd8u);
    if (p3 != 0)
    {
        at<q128>(at<int32_t>(p3 + 308)) = at<q128>(fr);
        at<q128>(p3 + 64) = at<q128>(fr);
        at<q128>(p3 + 48) = g::q_001e0f90;
        const int32_t n3 = slot::GetCharacterClass(p1, xd, nd, 0x133f00cu);
        if (n3 == 0)
        {
            slot::UpdateLayoutClassSimpleGeometry(p3, 1e+02f, fr, xd, nd, 0x133f060u);
            slot::GetClothDynamics(p1, 1, 0, 0.01f, 1e+02f, fr, xd, nd, 0x133f084u);
            slot::UpdateLayoutClassPastSimpleGeometry(p3, fr, xd, nd, 0x133f08cu);
        }
        else
        {
            slot::UpdateCharacterClassGeometry(n3, fr, xd, nd, 0x133f028u);
            slot::charrootdyn_getRegularColFinderPosition(n3 + 1216, n3, at<int32_t>(p3 + 316), at<int32_t>(p3 + 308), fr, xd, nd, 0x133f03cu);
            tick(8);
            UpdateCharacterClassPastGeometry(n3, fr);
            tick(8);
            SetCharacterObjDemoCutFinishFlag(p1, 1);
        }
        tick(8);
        SetLayoutClassRootQuaternion(p3, n2, fr);
    }
    g::i32_01465594 = g::i32_01465594 + 1;
    tick(8);
    const int32_t n4 = z2c::get_main_cameraman();
    const int32_t n5 = slot::get_game_camera(n4, xd, nd, 0x133f0b8u);
    tick(8);
    z2c::reset_game_camera(n5);
    return 0.0f;
}

// gamecore_sub_0133F0E0 (0x133f0e0)
float gamecore_sub_0133F0E0(uint32_t sp)
{
    const uint32_t fr = sp - 208;
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n21{}, n17{}, n19{}, n20{}, n18{}, n22{};
    uint32_t nd{}, n7{}, p1{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x12{}, x11{}, x15{}, x13{}, x9{}, x7{}, x10{}, x14{}, x8{};
    tick(8);
    n1 = z2c::get_main_cameraman();
    n2 = slot::get_cur_camera_target(n1, xd, nd, 0x133f118u);
    slot::iosDlPushLayer(0x1dull, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x133f124u);
    tick(8);
    iosInitKPrintfContext(fr, 0, 0, -2.5e+02f, -2e+02f, 1.0f, 1.0f, 1.0f, 1.0f);
    if ((uint32_t)(g::i32_014653f8 - 1) < 2u)
    {
        n3 = g::i32_0146595c;
        if (n3 != -1)
        {
            tick(8);
            n4 = gcGetStageData(n3);
            if (n4 != 0)
            {
                tick(8);
                n5 = gcGetStageData(g::i32_0146595c);
                n6 = at<int32_t>(n5);
                tick(8);
                iosSetKPrintfColorContext(fr, 0, 1.0f, 1.0f, 1.0f, 1.0f);
                slot::kprintfContext(fr, g::a_01467520, 0x1467a80ull, sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x133f1d0u);
                tick(8);
                iosSetKPrintfColorContext(fr, 0, 0.25f, 0.75f, 1.0f, 1.0f);
                slot::kprintfContext(fr, g::a_01467528, sx64(n6), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x133f208u);
                goto L_133f288;
            }
        }
    }
    tick(8);
    iosSetKPrintfColorContext(fr, 0, 1.0f, 1.0f, 1.0f, 1.0f);
    slot::kprintfContext(fr, g::a_01467520, 0x1467a38ull, sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x133f24cu);
    tick(8);
    iosSetKPrintfColorContext(fr, 0, 0.25f, 0.75f, 1.0f, 1.0f);
    slot::kprintfContext(fr, g::a_01467528, 0x1467a38ull, sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x133f288u);
L_133f288:;
    if (n2 != 0)
    {
        at<float>(fr + 128) = 0.0f;
        at<float>(fr + 132) = 0.0f;
        tick(8);
        iosInitKPrintfContext(fr + 64, 0, 1, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f, 1.0f);
        n7 = g::i32_014653f8;
        if (n7 >= 7u)
            trap(0x133f648u);
        else
        {
            switch (n7)
            {
            case 0:
            {
                slot::GetCharacterClass(n2, xd, nd, 0x133f2f8u);
                goto L_133f64c;
            }
            case 1:
            {
                tick(8);
                DEBUG_get_2d_font_disp_position(fr + 128, fr + 132, 0.024999999f, 0.39f);
                tick(8);
                iosSetKPrintfLocateContext(fr + 64, at<float>(fr + 128), at<float>(fr + 132));
                slot::gamecore_sub_0133D0D0(fr + 64, n2, 1, g::f32_014657b8, fr, xd, nd, 0x133f354u);
                goto L_133f64c;
            }
            case 2:
            {
                tick(8);
                DEBUG_get_2d_font_disp_position(fr + 128, fr + 132, 0.024999999f, 0.39f);
                tick(8);
                iosSetKPrintfLocateContext(fr + 64, at<float>(fr + 128), at<float>(fr + 132));
                slot::gamecore_sub_0133D0D0(fr + 64, n2, 0, g::f32_014657b8, fr, xd, nd, 0x133f3b4u);
                goto L_133f64c;
            }
            case 3:
            {
                tick(8);
                iosSetKPrintfColorContext(fr + 64, 0, 0.59999996f, 1.0f, 0.59999996f, 1.0f);
                tick(8);
                DEBUG_get_2d_font_disp_position(fr + 128, fr + 132, 0.635f, 0.049999997f);
                tick(8);
                x1 = DEBUG_get_2d_font_default_height_offset();
                tick(8);
                gamecore_sub_01341AF8(n2, fr + 64, at<float>(fr + 128), at<float>(fr + 132), x1, fr);
                at<float>(fr + 128) = 69.119995f;
                at<float>(fr + 132) = 13.44f;
                tick(8);
                iosSetKPrintfColorContext(fr + 64, 0, 1.0f, 1.0f, 1.0f, 1.0f);
                tick(8);
                iosSetKPrintfLocateContext(fr + 64, at<float>(fr + 128), at<float>(fr + 132));
                slot::gamecore_sub_0133D0D0(fr + 64, n2, 10, g::f32_014657b8, fr, xd, nd, 0x133f49cu);
                goto L_133f64c;
            }
            case 4:
            {
                tick(8);
                iosSetKPrintfColorContext(fr + 64, 0, 0.59999996f, 1.0f, 0.59999996f, 1.0f);
                tick(8);
                DEBUG_get_2d_font_disp_position(fr + 128, fr + 132, 0.59999996f, 0.049999997f);
                tick(8);
                x2 = DEBUG_get_2d_font_default_height_offset();
                tick(8);
                DEBUG_disp_object_info(n2, fr + 64, at<float>(fr + 128), at<float>(fr + 132), x2, fr);
                goto L_133f64c;
            }
            case 5:
            {
                tick(8);
                iosSetKPrintfColorContext(fr + 64, 0, 0.59999996f, 1.0f, 0.59999996f, 1.0f);
                tick(8);
                DEBUG_get_2d_font_disp_position(fr + 128, fr + 132, 0.056999996f, 0.049999997f);
                tick(8);
                x3 = DEBUG_get_2d_font_default_height_offset();
                tick(8);
                DEBUG_disp_object_info(n2, fr + 64, at<float>(fr + 128), at<float>(fr + 132), x3, fr);
                tick(8);
                DEBUG_get_2d_font_disp_position(fr + 128, fr + 132, 0.635f, 0.049999997f);
                tick(8);
                x4 = DEBUG_get_2d_font_default_height_offset();
                tick(8);
                gamecore_sub_01341AF8(n2, fr + 64, at<float>(fr + 128), at<float>(fr + 132), x4, fr);
                goto L_133f64c;
            }
            case 6:
            {
                tick(8);
                iosSetKPrintfColorContext(fr + 64, 0, 0.59999996f, 1.0f, 0.59999996f, 1.0f);
                tick(8);
                DEBUG_get_2d_font_disp_position(fr + 128, fr + 132, 0.635f, 0.049999997f);
                tick(8);
                x5 = DEBUG_get_2d_font_default_height_offset();
                tick(8);
                x6 = DEBUG_disp_collision_name(n2, fr + 64, at<float>(fr + 128), at<float>(fr + 132), x5, fr);
                at<float>(fr + 132) = x6;
                goto L_133f64c;
            }
            default: __builtin_unreachable();
            }
        }
    }
L_133f64c:;
    tick(8);
    iosSetKPrintfColorContext(fr, 0, 0.0f, 1.0f, 0.29999998f, 1.0f);
    slot::kprintfContext(fr, g::a_01467678, sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x133f688u);
    n8 = slot::dyn(linkjal<0x133f68cu>(), g::a_01467a88, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x133f694u);
    if (n8 != 0)
        n9 = 1;
    else
    {
        n10 = slot::dyn(linkjal<0x133f6a0u>(), g::a_01467a90, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x133f6a8u);
        if (n10 != 0)
            n9 = 1;
        else
        {
            n11 = slot::dyn(linkjal<0x133f6b4u>(), g::a_01467a98, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x133f6bcu);
            if (n11 != 0)
                n9 = 1;
            else
            {
                n12 = slot::dyn(linkjal<0x133f6c8u>(), g::a_01467aa0, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x133f6d0u);
                n9 = n12 != 0 ? 1 : 0;
            }
        }
    }
    if (n9 != 0)
    {
        if ((g::i32_0118d680 & 1) == 0)
            goto L_133f794;
        if ((g::i32_0118d688 & 2) != 0)
        {
            if (3 == 0)
                trap(0x133f710u);
            at<int32_t>(g::a_01465590) = (at<int32_t>(g::a_01465590) + 1) % 3;
            n13 = slot::isysGroupForFirst(g::a_01465908, 0, 3, g::a_01465590, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x133f73cu);
            if (n13 == 0)
                n14 = 0;
            else
            {
                n14 = at<int32_t>(n13);
                for (;;)
                {
                    tick(32);
                    p1 = slot::GetCharacterClass(n14, xd, nd, 0x133f758u);
                    at<int8_t>(p1 + 692) = g::u8_01465590;
                    n15 = slot::isysGroupForNext(n13, xd, nd, 0x133f76cu);
                    if (n15 == 0)
                        break;
                    n14 = at<int32_t>(n15);
                    n13 = n15;
                }
            }
            if (n14 != 0)
            {
                slot::isysGroupForExit(n14, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x133f788u);
                goto L_133f794;
            }
        }
    }
L_133f794:;
    if ((at<int32_t>(g::a_0118d680) & 2) != 0)
    {
        tick(8);
        n16 = gamecore_sub_0133EDA8(fr, xd);
        if ((g::i32_0118d688 & 1) != 0 && n16 != 0)
        {
            tick(8);
            gamecore_sub_0133EF68(n2, n16, fr);
        }
    }
    slot::iosDlPopLayer(sx64(n16), sx64(n17), sx64(n18), sx64(n19), sx64(n20), sx64(n21), sx64(n22), x7, x8, x9, x10, x11, x12, x13, x14, fr, x15, nd, 0x133f7d8u);
    return x15;
}

// DebugDispItem (0x1341030)
int32_t DebugDispItem(int32_t n1, uint64_t w1, uint64_t w2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    tick(8);
    iosSetKPrintfColorContext(n1, 0, 1.0f, 1.0f, 1.0f, 1.0f);
    uint32_t nd{};
    float xd{};
    slot::kprintfContext(n1, g::a_01467520, w1, sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x1341088u);
    tick(8);
    iosSetKPrintfColorContext(n1, 0, 0.25f, 0.75f, 1.0f, 1.0f);
    return slot::kprintfContext(n1, g::a_01467528, w2, sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, sp, xd, nd, 0x0u);
}

// DebugDispTargetStatusForce (0x1341180)
int32_t DebugDispTargetStatusForce(int32_t n1)
{
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetCharacterClass(n1, xd, nd, 0x1341190u);
    return n2;
}

// DebugPrintf3D_InitContext (0x13411a0)
int32_t DebugPrintf3D_InitContext(int32_t n1, int32_t n2, uint32_t sp, float &r_f0)
{
    float x1{};
    const int32_t n3 = iosInitKPrintfContext3D(n1, n2, 0, 1, 0.5f, 0.75f, 1.0f, 1.0f, sp, x1);
    r_f0 = x1;
    return n3;
}

// DebugSetObjectGeometry (0x13411d8)
int32_t DebugSetObjectGeometry(gptr<S1105> p1, int32_t n1, gptr<S1105> p2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    float x1{};
    uint32_t nd{};
    slot::ForceUnparentLayoutObj(p1, fr, x1, nd, 0x1341200u);
    tick(8);
    CallLayoutObjDebugResetFunc(p1, x1, fr);
    tick(8);
    ResetCharacterObj(p1, fr);
    float xd{};
    const uint32_t p3 = slot::GetLayoutClass(p1, fr, xd, nd, 0x1341218u);
    if (p3 == 0)
        return 1966080;
    at<q128>(at<int32_t>(p3 + 308)) = p2->q_0000;
    at<q128>(p3 + 64) = p2->q_0000;
    at<q128>(p3 + 48) = g::q_001e0f90;
    const int32_t n2 = slot::GetCharacterClass(p1, xd, nd, 0x134124cu);
    if (n2 == 0)
    {
        slot::UpdateLayoutClassSimpleGeometry(p3, 1e+02f, fr, xd, nd, 0x13412a0u);
        slot::GetClothDynamics(p1, 1, 0, 0.01f, 1e+02f, fr, xd, nd, 0x13412c4u);
        slot::UpdateLayoutClassPastSimpleGeometry(p3, fr, xd, nd, 0x13412ccu);
    }
    else
    {
        slot::UpdateCharacterClassGeometry(n2, fr, xd, nd, 0x1341268u);
        slot::charrootdyn_getRegularColFinderPosition(n2 + 1216, n2, at<int32_t>(p3 + 316), at<int32_t>(p3 + 308), fr, xd, nd, 0x134127cu);
        tick(8);
        UpdateCharacterClassPastGeometry(n2, fr);
        tick(8);
        SetCharacterObjDemoCutFinishFlag(p1, 1);
    }
    return SetLayoutClassRootQuaternion(p3, n1, fr + 48);
}

// SetObjectGeo (0x1341320)
float SetObjectGeo(int32_t n1, int32_t n2, gptr<S6452> p1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float x1{};
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, x1, nd, 0x134134cu);
    if (p2 == 0)
        return x1;
    at<q128>(at<int32_t>(p2 + 308)) = p1->q_0000;
    at<q128>(p2 + 64) = p1->q_0000;
    at<q128>(p2 + 48) = g::q_001e0f90;
    float xd{};
    const int32_t n3 = slot::GetCharacterClass(n1, xd, nd, 0x1341380u);
    if (n3 == 0)
    {
        slot::UpdateLayoutClassSimpleGeometry(p2, 1e+02f, fr, xd, nd, 0x13413d8u);
        slot::GetClothDynamics(n1, 1, 0, 0.01f, 1e+02f, fr, xd, nd, 0x13413f8u);
        slot::UpdateLayoutClassPastSimpleGeometry(p2, fr, xd, nd, 0x1341400u);
    }
    else
    {
        slot::UpdateCharacterClassGeometry(n3, fr, xd, nd, 0x1341394u);
        slot::charrootdyn_getRegularColFinderPosition(n3 + 1216, n3, at<int32_t>(p2 + 316), at<int32_t>(p2 + 308), fr, xd, nd, 0x13413a8u);
        tick(8);
        UpdateCharacterClassPastGeometry(n3, fr);
        tick(8);
        SetCharacterObjDemoCutFinishFlag(n1, 1);
    }
    SetLayoutClassRootQuaternion(p2, n2, fr + 48);
    return 0.0f;
}

// SetObjectGeoAndUnparent (0x1341448)
void SetObjectGeoAndUnparent(int32_t n1, int32_t n2, gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    slot::ForceUnparentLayoutObj(n1, fr, xd, nd, 0x1341470u);
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1341478u);
    if (p2 == 0)
        return;
    at<q128>(at<int32_t>(p2 + 308)) = p1->q_0000;
    at<q128>(p2 + 64) = p1->q_0000;
    at<q128>(p2 + 48) = g::q_001e0f90;
    const int32_t n3 = slot::GetCharacterClass(n1, xd, nd, 0x13414acu);
    if (n3 == 0)
    {
        slot::UpdateLayoutClassSimpleGeometry(p2, 1e+02f, fr, xd, nd, 0x1341500u);
        slot::GetClothDynamics(n1, 1, 0, 0.01f, 1e+02f, fr, xd, nd, 0x1341524u);
        slot::UpdateLayoutClassPastSimpleGeometry(p2, fr, xd, nd, 0x134152cu);
    }
    else
    {
        slot::UpdateCharacterClassGeometry(n3, fr, xd, nd, 0x13414c8u);
        slot::charrootdyn_getRegularColFinderPosition(n3 + 1216, n3, at<int32_t>(p2 + 316), at<int32_t>(p2 + 308), fr, xd, nd, 0x13414dcu);
        tick(8);
        UpdateCharacterClassPastGeometry(n3, fr);
        tick(8);
        SetCharacterObjDemoCutFinishFlag(n1, 1);
    }
    SetLayoutClassRootQuaternion(p2, n2, fr + 48);
}

// DebugIsPlayer (0x1341570)
int32_t DebugIsPlayer(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1341580u);
    if (p1 == 0)
        return 0;
    const int32_t n3 = lib::strcmp(at<int32_t>(p1 + 304), g::a_01467530);
    if (n3 != 0)
        return 0;
    return 1;
}

// DebugFindPlayer (0x13415b8)
int32_t DebugFindPlayer(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    int32_t n8 = slot::isysGroupForFirst(n1, 0, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x13415e4u);
    int32_t n9 = 0;
    int32_t n10{};
    for (;;)
    {
        tick(32);
        if (n8 == 0)
        {
            n10 = 0;
            break;
        }
        n9 = at<int32_t>(n8);
        tick(8);
        const int32_t n11 = GAMEUTIL_is_player_obj(n9);
        if (n11 == 1)
        {
            n10 = n9;
            break;
        }
        const int32_t n12 = slot::isysGroupForNext(n8, xd, nd, 0x13415f8u);
        n8 = n12;
    }
    if (n9 == 0)
        return n10;
    int32_t n16{}, n13{}, n17{}, n18{}, n14{}, n15{};
    slot::isysGroupForExit(n9, 0, n13, n14, n15, n16, n17, n18, fr, xd, nd, 0x1341630u);
    return n10;
}

// forceMemoryAlloc (0x1341660)
int32_t forceMemoryAlloc(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    int32_t n7 = g::i32_014653f0;
    uint32_t nd{};
    float xd{};
    int32_t n9{};
    if (n7 == 0)
    {
        const int32_t n8 = g::i32_014653f4;
        if (n8 == 0)
            return 21364736;
        n9 = slot::iosFree(n8, n7, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x13416dcu);
        g::i32_014653f4 = 0;
        return n9;
    }
    const int32_t n10 = g::i32_014653f4;
    if (n10 != 0)
    {
        slot::iosFree(n10, n7, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x134169cu);
        g::i32_014653f4 = 0;
        n7 = g::i32_014653f0;
    }
    n9 = slot::iosMallocAlign(g::a_001e0c88, n7 << 10, 4, n2, n3, n4, n5, n6, fr, xd, nd, 0x13416b8u);
    at<int32_t>(g::a_014653f4) = n9;
    return n9;
}

// ResetObject (0x1341728)
void ResetObject(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    float x1{};
    uint32_t nd{};
    slot::ForceUnparentLayoutObj(p1, fr, x1, nd, 0x134173cu);
    tick(8);
    CallLayoutObjDebugResetFunc(p1, x1, fr);
    ResetCharacterObj(p1, sp);
}

// gamecore_sub_013417B8 (0x13417b8)
int32_t gamecore_sub_013417B8(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetCollisionDBAttributeAdr(n1, fr, xd, nd, 0x13417c8u);
    const uint64_t w1 = at<uint64_t>(n2) & 0xf80000000ull;
    if (w1 == 0x300000000ull || w1 == 0x500000000ull)
        return 1;
    return 0;
}

// dispgpinfo (0x1341808)
int32_t dispgpinfo(uint64_t w1, int32_t n1, float x1, float x2, float x3, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 160;
    uint32_t nd{};
    float xd{};
    slot::GetGeometryPointerPosition(fr, n1, fr, xd, nd, 0x1341848u);
    tick(8);
    const int32_t n2 = iosInitKPrintfContext3D(fr + 16, fr, 0, 1, x1, x2, x3, 1.0f, fr, xd);
    if (n2 != 0)
        slot::kprintfContextCentering(fr + 16, g::a_01467528, w1, sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x1341894u);
    tick(8);
    glColor4f(x1, x2, x3, 1.0f, xd);
    slot::GetGeometryPointerPosition(fr + 80, n1, fr, xd, nd, 0x13418b4u);
    slot::dyn(linkjal<0x13418c8u>(), fr + 80, 1, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), 0.099999994f, slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x13418d0u);
    float x4{};
    const int32_t n3 = slot::dyn(linkjal<0x13418e0u>(), fr + 80, 1, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), 0.03f, slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x4, 0x13418e8u);
    r_f0 = x4;
    return n3;
}

// DebugDispMotionTurnRequest (0x1341970)
int32_t DebugDispMotionTurnRequest(gptr<S6453> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n1 = p1->i32_0c54;
    const int32_t n2 = n1 >= 6 || n1 <= 0 ? 0 : 1;
    const bool b1 = (uint32_t)(g::i32_014653f8 - 1) < 2u;
    const int32_t n3 = (int32_t)(b1);
    if (!b1 || n2 == 0)
        return n3;
    at<int32_t>(n1 * 48 + 21386384) = p1->i32_0134;
    const int32_t n4 = p1->i16_0370;
    if (n4 == 2 || n4 == 4 || n4 == 3)
    {
        const int32_t n5 = p1->i32_0c54;
        float xd{};
        return createScriptObj(g::a_0133ec80, n5 * 48 + g::a_01465470, g::a_001e0c88, 4096, 0, 1, 0, 0, fr + 16, xd);
    }
    return 3;
}

// setFreezeBossFlag (0x1341a58)
int32_t setFreezeBossFlag(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float x1{};
    int32_t n7 = slot::isysGroupForFirst(g::a_01465908, 0, n1, n2, n3, n4, n5, n6, fr, x1, nd, 0x1341a80u);
    int32_t n8{};
    if (n7 == 0)
        n8 = 0;
    else
    {
        n8 = at<int32_t>(n7);
        for (;;)
        {
            tick(32);
            float xd{};
            const uint32_t p1 = slot::GetCharacterClass(n8, xd, nd, 0x1341a98u);
            at<int8_t>(p1 + 692) = g::u8_01465590;
            const int32_t n9 = slot::isysGroupForNext(n7, x1, nd, 0x1341aacu);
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

// gamecore_sub_01341AF8 (0x1341af8)
void gamecore_sub_01341AF8(int32_t n1, int32_t n2, float x1, float x2, float x3, uint32_t sp)
{
    tick(8);
    const int32_t n3 = GAMEUTIL_get_riding_horse_object(n1);
    DEBUG_disp_collision_attribute_info_extend(n3 != 0 ? n3 : n1, n2, x1, x2, x3, sp);
}

// camdebug_for_new_camera (0x1341b68)
uint64_t camdebug_for_new_camera(uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint64_t w1 = slot::iosGetTCountExtension(xd, nd, 0x1341b7cu);
    g::u64_01465720 = w1;
    tick(8);
    gamecore_sub_0133F0E0(fr);
    float x1{};
    const uint64_t w2 = slot::iosGetTCountExtension(x1, nd, 0x1341b90u);
    g::u64_01465728 = w2;
    r_f0 = x1;
    return w2;
}

// camdebug_for_monitortest (0x1341ba8)
int32_t camdebug_for_monitortest(uint32_t sp)
{
    tick(8);
    const int32_t n1 = z2c::get_main_cameraman();
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::get_cur_camera_target(n1, xd, nd, 0x1341bc0u);
    int32_t n3 = g::i32_0118e618 & 2;
    if (n3 == 0)
        return n3;
    n3 = g::i32_0118e620 & 0x40u;
    if (n3 == 0)
        return n3;
    return slot::DebugSetHorsePositionWithTargetOfs(n2, g::a_01467ad0, sp, xd, nd, 0x0u);
}

// createDebugSubThreads (0x1341c28)
int32_t createDebugSubThreads(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    tick(8);
    float xd{};
    gcCreateScriptObj(g::a_0133f998, 0, g::a_001e0c88, 8192, 0, 8, fr, xd);
    tick(8);
    gcCreateScriptObj(g::a_01341e80, 0, g::a_001e0c88, 4096, 0, 8, fr, xd);
    return DEBUG_set_update_position_method_pointer(g::a_01340fc0);
}

// gamecore_sub_01341CA8 (0x1341ca8)
int32_t gamecore_sub_01341CA8(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetCollisionDBAttributeAdr(n1, fr, xd, nd, 0x1341cb8u);
    const uint64_t w1 = at<uint64_t>(n2);
    const uint64_t w2 = w1 & 0xf80000000ull;
    const uint64_t w3 = w1 & 0x7c000000ull;
    if (w2 != 0x200000000ull)
    {
        if (w2 == 0xb80000000ull || w2 == 0x300000000ull || w2 == 0x500000000ull)
            return 0;
        if (w2 != 0x380000000ull && w3 != 0x4000000ull && w3 != 0x34000000ull && w3 != 0x64000000ull && w3 != 0x6c000000ull && w3 != 0x24000000ull && w3 != 0x68000000ull)
            return 1;
    }
    return 0;
}

// DebugGetCameraWithPursue2 (0x1341d60)
void DebugGetCameraWithPursue2(gptr<S6446> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float xd{};
    const int32_t n5 = slot::GetCharacterClass(n2, xd, nd, 0x1341d9cu);
    if (n5 == 0)
    {
        const uint32_t p2 = slot::GetLayoutClass(n2, fr, xd, nd, 0x1341e38u);
        q128 q1 = at<q128>(at<int32_t>(p2 + 308));
        at<q128>(n1) = q1;
        p1->q_0000 = q1;
        p1->f32_0008 = fin(p1->f32_0008) + 5.0f;
        return;
    }
    const uint64_t w1 = slot::iosGetTCountExtension(xd, nd, 0x1341dacu);
    slot::gamecore_sub_013402E0(p1, n1, n2, n3, n4, fr, xd, nd, 0x1341dccu);
    const int32_t n6 = g::i32_01465608;
    g::i32_01465608 = n6 + 1;
    if (n6 >= 11)
    {
        g::i32_01465608 = 0;
        g::i32_0146560c = 0;
    }
    const uint64_t w2 = slot::iosGetTCountExtension(xd, nd, 0x1341dfcu);
    tick(8);
    const float x1 = iosGetSecondFromTCount(w2 - w1, slot::reg(14));
    g::f32_0146560c = fin(g::f32_0146560c) + fin(x1) * 6e+01f * 1e+02f;
}

// GAMEUTIL_get_boss_interest_position (0x1341ee8)
int32_t GAMEUTIL_get_boss_interest_position(gptr<S2687> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 240;
    uint32_t nd{}, p2{};
    float xd{};
    int32_t n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{};
    n8 = slot::isysGroupForFirst(g::a_01465908, 0, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x1341f28u);
    if (n8 == 0)
    {
        n9 = 0;
        n10 = 0;
    }
    else
    {
        n9 = at<int32_t>(n8);
        n10 = n9;
    }
    if (n9 != 0)
        slot::isysGroupForExit(n9, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1341f48u);
    n11 = slot::isysGroupForFirst(g::a_01465900, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1341f58u);
    if (n11 == 0)
    {
        n12 = 0;
        n13 = 0;
    }
    else
    {
        n12 = at<int32_t>(n11);
        n13 = n12;
    }
    if (n12 != 0)
        slot::isysGroupForExit(n12, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1341f78u);
    tick(8);
    n14 = nico_playerIsActingSightOn(n13, fr);
    if (n14 == 1)
    {
        tick(8);
        n15 = gamecore_sub_013446C8(p1, 0, 0, 0, 0, 0, 0, fr);
        if (n15 == n14)
            return n15;
    }
    if (g::i32_01465628 != 0)
    {
        if (n10 != 0)
        {
            tick(8);
            n16 = bossStatBootChk();
            n17 = (int32_t)(0 < n16);
            if (n17 == 1)
            {
                tick(8);
                n18 = z2c::get_interest_type_camera_lws_animation();
                if (n18 == 0)
                {
                    p2 = slot::GetCharacterClass(n10, xd, nd, 0x1342048u);
                    n19 = slot::GetSkeletonFocusNode(at<int32_t>(p2 + 1872) + 16, fr, xd, nd, 0x1342054u);
                    tick(8);
                    n15 = GAMEUTIL_get_node_posi_by_id(p1, n10, n19, fr);
                    if (n15 == n17)
                        return n15;
                }
                else
                {
                    n20 = slot::get_interest_type_camera_lws_animation_data(fr, n18, n10, fr, xd, nd, 0x1341ff8u);
                    if (n20 == n17)
                    {
                        tick(8);
                        n21 = GAMEUTIL_get_node_quaternion_posi_by_id(fr + 144, fr + 160, n10, at<int32_t>(fr + 84), fr);
                        if (n21 == n17)
                        {
                            slot::GetOffsetPositionQuaternion(p1, fr + 160, fr + 112, fr + 144, fr, xd, nd, 0x1342038u);
                            n15 = 1;
                            goto L_13420c4;
                        }
                    }
                }
            }
        }
        if (n1 == 1)
        {
            tick(8);
            n22 = bossStatGetActiveBoss();
            if (n22 != 0)
            {
                tick(8);
                bossStatGetBossCloudPos(p1, n22);
                p1->f32_0004 = fin(p1->f32_0004) + 1.4e+02f;
                n15 = 1;
                goto L_13420c4;
            }
        }
        n23 = g::a_001e0fd0;
        n15 = 0;
    }
    else
    {
        n23 = g::a_01465630;
        n15 = 1;
    }
    p1->q_0000 = at<q128>(n23);
L_13420c4:;
    return n15;
}

// GAMEUTIL_set_col_plane_info (0x1342528)
void GAMEUTIL_set_col_plane_info(gptr<S6471> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    p1->i32_0000 = n1;
    if (n1 == 0)
    {
        p1->i32_0000 = 0;
        p1->i32_0004 = 0;
        p1->i32_0008 = 0;
        p1->u64_0010 = 0ull;
        p1->q_0020 = g::q_001e0fb0;
        p1->q_0030 = g::q_001e0fd0;
        q128 q1 = g::q_001e0fd0;
        p1->i32_0050 = 0;
        p1->q_0040 = q1;
        return;
    }
    const int32_t n2 = GAMEUTIL_get_parent_object(n1, fr);
    int32_t n3{};
    uint32_t nd{};
    float xd{};
    if (n2 == 0)
        n3 = n1;
    else
    {
        const uint32_t p2 = slot::GetCharacterClass(n2, xd, nd, 0x1342570u);
        const int32_t n4 = p2 == 0 ? int32_t(-1000000) : int32_t(at<int16_t>(p2 + 880));
        n3 = n4 != 3 ? n1 : n2;
    }
    const int32_t n5 = GAMEUTIL_get_parent_collision_attribute((uint32_t)p1 + 16, n3, fr);
    p1->i32_0008 = n5;
    if (n5 != 1)
    {
        p1->i32_0008 = 0;
        at<uint64_t>((uint32_t)p1 + 16) = 0ull;
        p1->q_0020 = g::q_001e0fb0;
        p1->q_0030 = g::q_001e0fd0;
        q128 q2 = g::q_001e0fd0;
        p1->i32_0050 = 0;
        p1->q_0040 = q2;
    }
    else
    {
        const int32_t n6 = slot::GetLayoutClass(n3, fr, xd, nd, 0x13425b4u);
        p1->i32_0050 = n6 + 192;
        const int32_t n7 = GetGeometryPointerSurfacePlane(n6 + 192, fr);
        const int32_t n8 = p1->i32_0050;
        p1->q_0020 = at<q128>(n7);
        slot::GetGeometryPointerPosition((uint32_t)p1 + 48, n8, fr, xd, nd, 0x13425d8u);
        const uint32_t p3 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13425e0u);
        p1->q_0040 = at<q128>(at<int32_t>(p3 + 308));
    }
    p1->i32_0004 = 1;
}

// GAMEUTIL_disp_col_plane_info_debug (0x1342688)
float GAMEUTIL_disp_col_plane_info_debug(gptr<S6472> p1, float x1, float x2, float x3, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    const float x4 = fin(x3);
    const float x5 = fin(x2);
    const int32_t n1 = toint(x1);
    tick(8);
    kColor(0, 0.59999996f, 1.0f, 0.59999996f, 1.0f);
    uint32_t nd{};
    float xd{};
    if (p1->i32_0008 != 1)
    {
        slot::kPrintf(toint(x1), toint(x2), g::a_01467ba8, sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x1342830u);
        return x5 + x4;
    }
    const float x7 = x5 + x4;
    slot::kPrintf(n1, toint(x2), g::a_01467b48, sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x1342720u);
    const float x8 = p1->f32_0020;
    const float x9 = x7 + x4;
    const float x10 = p1->f32_0024;
    const float x11 = p1->f32_0028;
    const float x12 = x9 + x4;
    slot::kPrintf(n1, toint(x7), g::a_01467b58, asbits((double)x8), asbits((double)x10), asbits((double)x11), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x1342780u);
    const float x13 = p1->f32_0030;
    const float x14 = p1->f32_0034;
    const float x15 = p1->f32_0038;
    slot::kPrintf(n1, toint(x9), g::a_01467b70, asbits((double)x13), asbits((double)x14), asbits((double)x15), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x13427c0u);
    if (p1->i32_0050 == 0)
    {
        slot::kPrintf(n1, toint(x12), g::a_01467b98, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1342808u);
        return x12 + x4;
    }
    slot::kPrintf(n1, toint(x12), g::a_01467b88, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13427e4u);
    return x12 + x4;
}

// convert_from_slide_bar_value_to_ratio (0x1342a48)
float convert_from_slide_bar_value_to_ratio(int32_t n1, float x1, float x2)
{
    if (n1 == 8)
        return 1.0f;
    if (n1 >= 8)
    {
        const float x3 = GAMEUTIL_get_dist_ratio((float)n1, 8.0f, 15.0f);
        return GAMEUTIL_get_interp_value(x2, 1.0f, x3);
    }
    const float x4 = GAMEUTIL_get_dist_ratio((float)n1, 0.0f, 8.0f);
    return GAMEUTIL_get_interp_value(1.0f, x1, x4);
}

// GAMEUTIL_get_sight_on_angle_vel_ratio_float (0x1342ba0)
float GAMEUTIL_get_sight_on_angle_vel_ratio_float()
{
    const int32_t n1 = g::i32_01465618;
    float x1{};
    if (n1 == 8)
        x1 = 1.0f;
    else
    {
        if (n1 < 8)
        {
            const float x3 = GAMEUTIL_get_dist_ratio((float)n1, 0.0f, 8.0f);
            x1 = GAMEUTIL_get_interp_value(1.0f, 0.5f, x3);
            return x1;
        }
        const float x2 = GAMEUTIL_get_dist_ratio((float)n1, 8.0f, 15.0f);
        x1 = GAMEUTIL_get_interp_value(2.0f, 1.0f, x2);
    }
    return x1;
}

// GAMEUTIL_get_obj_from_stagelayout_sheet (0x1342e40)
int32_t GAMEUTIL_get_obj_from_stagelayout_sheet(gptr<S6477> p1)
{
    const uint32_t n1 = p1->i32_0000;
    const int32_t n2 = n1 & 0x3ffffu;
    const uint32_t p2 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n2));
    uint32_t p3{};
    if (p2 == 0)
    {
        p3 = 0;
        return at<int32_t>(p3 + 72);
    }
    if (p2 == g::i32_001e0ed4)
    {
        p3 = 0;
        return at<int32_t>(p3 + 72);
    }
    p3 = at<int32_t>(p2 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    return at<int32_t>(p3 + 72);
}

// GAMEUTIL_get_object_scale (0x1342ea0)
void GAMEUTIL_get_object_scale(gptr<S6478> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    if (n1 != 0)
    {
        uint32_t nd{};
        float xd{};
        const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1342ec0u);
        if (p2 != 0)
        {
            p1->q_0000 = at<q128>(p2 + 144);
            return;
        }
    }
    p1->q_0000 = g::q_001e0fe0;
}

// GAMEUTIL_is_push_or_down_1p_button (0x1342ef8)
int32_t GAMEUTIL_is_push_or_down_1p_button(int32_t n1, uint32_t n2)
{
    uint32_t n3{}, n4{};
    if (n1 != 1)
    {
        if (n1 != 2)
        {
            if (n1 != 3)
            {
                if ((g::i32_0118d680 & 1 << (n2 & 0x1fu)) == 0)
                    return 0;
                return 1;
            }
            n3 = g::i32_0118d690;
            n4 = 1 << (n2 & 0x1fu);
        }
        else
        {
            n3 = g::i32_0118d68c;
            n4 = 1 << (n2 & 0x1fu);
        }
    }
    else
    {
        n3 = g::i32_0118d688;
        n4 = 1 << (n2 & 0x1fu);
    }
    if ((n3 & n4) != 0)
        return 1;
    return 0;
}

// GAMEUTIL_get_1p_left_analog_input (0x1342f80)
float GAMEUTIL_get_1p_left_analog_input(int32_t n1, int32_t n2, uint32_t sp)
{
    return GAMEUTIL_get_1p_left_analog_input_extend(n1, n2, 1, 0.39999998f, sp);
}

// GAMEUTIL_get_1p_left_analog_input_extend (0x1342fa8)
float GAMEUTIL_get_1p_left_analog_input_extend(gptr<S6485> p1, gptr<S6486> p2, int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    float x2{};
    if (n1 != 1)
    {
        iosPadGetXZInputLwithThresholdIndepAxis(fr, g::a_0118d680, x1);
        x2 = at<float>(fr);
    }
    else
    {
        iosPadGetXZInputLwithThreshold(fr, g::a_0118d680, x1);
        x2 = at<float>(fr);
    }
    const float x3 = at<float>(fr + 8);
    p1->f32_0000 = x2;
    p2->f32_0000 = x3;
    return x2;
}

// GAMEUTIL_get_1p_right_analog_input (0x1343010)
void GAMEUTIL_get_1p_right_analog_input(gptr<S6487> p1, gptr<S1253> p2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    iosPadGetXZInputR(fr, g::a_0118d680);
    const float x1 = at<float>(fr + 8);
    p1->f32_0000 = at<float>(fr);
    p2->f32_0000 = x1;
}

// GAMEUTIL_is_overtake_aim_position (0x1343060)
int32_t GAMEUTIL_is_overtake_aim_position(gptr<S6488> p1, gptr<S6489> p2, int32_t n1, int32_t n2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    const float x1 = p2->f32_0004;
    const float x2 = p2->f32_0008;
    const float x3 = p2->f32_000c;
    const float x4 = p1->f32_0004;
    const float x5 = p1->f32_0008;
    at<float>(fr) = fin(p2->f32_0000) - fin(p1->f32_0000);
    at<float>(fr + 4) = fin(x1) - fin(x4);
    at<float>(fr + 8) = fin(x2) - fin(x5);
    at<float>(fr + 12) = x3;
    const float x6 = at<float>(n1 + 4);
    const float x7 = at<float>(n1 + 8);
    const float x8 = at<float>(n1 + 12);
    const float x9 = p1->f32_0004;
    const float x10 = p1->f32_0008;
    at<float>(fr + 16) = fin(at<float>(n1)) - fin(p1->f32_0000);
    at<float>(fr + 20) = fin(x6) - fin(x9);
    at<float>(fr + 24) = fin(x7) - fin(x10);
    at<float>(fr + 28) = x8;
    if (n2 != 0)
    {
        at<float>(fr + 4) = 0.0f;
        at<float>(fr + 20) = 0.0f;
    }
    const uint32_t p3 = fr;
    const uint32_t p4 = fr + 16;
    const float x11 = 0.0f + 1.0f;
    const float x12 = fin(at<float>(p3 + 4)) * fin(at<float>(p4 + 4));
    if (fin(asfloat((uint32_t)(asint(0.0f + fin(at<float>(p3)) * fin(at<float>(p4)) + x11 * x12 + x11 * (fin(at<float>(p3 + 8)) * fin(at<float>(p4 + 8)))) | 0))) <= 0.0f)
    {
        r_f0 = 0.0f;
        return 1;
    }
    r_f0 = 0.0f;
    return 0;
}

// GAMEUTIL_is_advance_near_dir_to_aim_position (0x13430e0)
int32_t GAMEUTIL_is_advance_near_dir_to_aim_position(gptr<S6490> p1, gptr<S6491> p2, int32_t n1, int32_t n2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    const float x1 = p2->f32_0004;
    const float x2 = p2->f32_0008;
    const float x3 = p2->f32_000c;
    const float x4 = p1->f32_0004;
    const float x5 = p1->f32_0008;
    at<float>(fr) = fin(p2->f32_0000) - fin(p1->f32_0000);
    at<float>(fr + 4) = fin(x1) - fin(x4);
    at<float>(fr + 8) = fin(x2) - fin(x5);
    at<float>(fr + 12) = x3;
    const float x6 = at<float>(n1 + 4);
    const float x7 = at<float>(n1 + 8);
    const float x8 = at<float>(n1 + 12);
    const float x9 = p2->f32_0004;
    const float x10 = p2->f32_0008;
    at<float>(fr + 16) = fin(at<float>(n1)) - fin(p2->f32_0000);
    at<float>(fr + 20) = fin(x6) - fin(x9);
    at<float>(fr + 24) = fin(x7) - fin(x10);
    at<float>(fr + 28) = x8;
    if (n2 != 0)
    {
        at<float>(fr + 4) = 0.0f;
        at<float>(fr + 20) = 0.0f;
    }
    const uint32_t p3 = fr;
    const uint32_t p4 = fr + 16;
    const float x11 = 0.0f + 1.0f;
    const float x12 = fin(at<float>(p3 + 4)) * fin(at<float>(p4 + 4));
    if (fin(asfloat((uint32_t)(asint(0.0f + fin(at<float>(p3)) * fin(at<float>(p4)) + x11 * x12 + x11 * (fin(at<float>(p3 + 8)) * fin(at<float>(p4 + 8)))) | 0))) <= 0.0f)
    {
        r_f0 = 0.0f;
        return 1;
    }
    r_f0 = 0.0f;
    return 0;
}

// GAMEUTIL_get_character_type (0x1343160)
int32_t GAMEUTIL_get_character_type(int32_t n1)
{
    if (n1 != 0)
    {
        uint32_t nd{};
        float xd{};
        const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x1343174u);
        if (p1 != 0)
            return at<int16_t>(p1 + 880);
    }
    return -1000000;
}

}

#ifndef NB_UNITTEST // the function table's entries
void a6ad::GetAnimationFogDefByName(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11675a0u); e.si(2, nb::GetAnimationFogDefByName(e.i(4), e.i(5))); }
void GetAnimationFogDefByName_0x11675a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetAnimationFogDefByName(m, c, r); }
void lift_d1::manager_sub_01167928(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1167928u); e.si(2, nb::manager_sub_01167928(e.i(4), e.i(5), e.i(8), e.i(10), e.i(11), e.f(0), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void manager_sub_01167928_0x1167928(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01167928(m, c, r); }
void lift_d1::manager_sub_01167F88(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1167f88u); e.si(2, nb::manager_sub_01167F88(e.i(4), e.i(29))); }
void manager_sub_01167F88_0x1167f88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01167F88(m, c, r); }
void lift_d1::manager_sub_011683F0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11683f0u); e.si(2, nb::manager_sub_011683F0(e.i(4), e.f(0), e.i(29))); }
void manager_sub_011683F0_0x11683f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_011683F0(m, c, r); }
void lift_d1::ResetAnimeFrameTableInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11692a8u); nb::ResetAnimeFrameTableInfo(e.i(4), e.i(5), e.i(6)); }
void ResetAnimeFrameTableInfo_0x11692a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ResetAnimeFrameTableInfo(m, c, r); }
void a6ad::getSETriggerTestMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11694d8u); e.si(2, nb::getSETriggerTestMode()); }
void getSETriggerTestMode_0x11694d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getSETriggerTestMode(m, c, r); }
void a6ad::AnimeTableInfoDebugMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11694e8u); e.si(2, nb::AnimeTableInfoDebugMode(e.i(4))); }
void AnimeTableInfoDebugMode_0x11694e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::AnimeTableInfoDebugMode(m, c, r); }
void lift_d1::manager_sub_011695F8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11695f8u); e.si(2, nb::manager_sub_011695F8(e.i(5), e.i(29))); }
void manager_sub_011695F8_0x11695f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_011695F8(m, c, r); }
void lift_d1::manager_sub_01169630(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1169630u); float r1; e.si(2, nb::manager_sub_01169630(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_01169630_0x1169630(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01169630(m, c, r); }
void a7ad::getBootParent(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1169648u); e.si(2, nb::getBootParent(e.i(4), e.i(29))); }
void getBootParent_0x1169648(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::getBootParent(m, c, r); }
void manager_sub_011697A0_0x11697a0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11697a0u); e.si(2, nb::manager_sub_011697A0(e.i(5), e.i(29))); }
void seSetKeyOnOff_0x1169898(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1169898u); e.sl(2, nb::seSetKeyOnOff(e.i(4), e.i(5))); }
void manager_sub_011698D8_0x11698d8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11698d8u); e.sl(2, nb::manager_sub_011698D8(e.i(5), e.i(29))); }
void lift_d1::manager_sub_011698F0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11698f0u); float r1; e.si(2, nb::manager_sub_011698F0(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_011698F0_0x11698f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_011698F0(m, c, r); }
void lift_d1::SequenceKickWind(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1169908u); e.si(2, nb::SequenceKickWind(e.i(4), e.i(5), e.i(10), e.i(11), e.i(29))); }
void SequenceKickWind_0x1169908(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SequenceKickWind(m, c, r); }
void lift_d1::SequenceKickWindBox(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11699b8u); e.si(2, nb::SequenceKickWindBox(e.i(4), e.i(5), e.i(10), e.i(11), e.i(29))); }
void SequenceKickWindBox_0x11699b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SequenceKickWindBox(m, c, r); }
void lift_d1::SequenceKickWindVolumeShape(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1169a68u); e.si(2, nb::SequenceKickWindVolumeShape(e.i(4), e.i(5), e.i(10), e.i(11), e.i(29))); }
void SequenceKickWindVolumeShape_0x1169a68(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SequenceKickWindVolumeShape(m, c, r); }
void manager_sub_01169B20_0x1169b20(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1169b20u); e.si(2, nb::manager_sub_01169B20(e.i(5))); }
void lift_d1::manager_sub_01169B58(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1169b58u); float r1; e.si(2, nb::manager_sub_01169B58(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_01169B58_0x1169b58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01169B58(m, c, r); }
void lift_d1::initLoadObjEditWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1169b70u); float r1; e.si(2, nb::initLoadObjEditWork(e.i(4), e.l(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void initLoadObjEditWork_0x1169b70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initLoadObjEditWork(m, c, r); }
void lift_d1::delLoadObjEditWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1169bd0u); float r1; e.si(2, nb::delLoadObjEditWork(e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void delLoadObjEditWork_0x1169bd0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::delLoadObjEditWork(m, c, r); }
void lift_d1::getEditWorkInitData(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1169c30u); e.si(2, nb::getEditWorkInitData(e.i(4))); }
void getEditWorkInitData_0x1169c30(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getEditWorkInitData(m, c, r); }
void a6ad::getEditWorkDebugHeader(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1169c50u); e.si(2, nb::getEditWorkDebugHeader(e.i(4))); }
void getEditWorkDebugHeader_0x1169c50(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getEditWorkDebugHeader(m, c, r); }
void a6ad::getEditWorkDebugData(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1169c70u); e.si(2, nb::getEditWorkDebugData(e.i(4))); }
void getEditWorkDebugData_0x1169c70(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getEditWorkDebugData(m, c, r); }
void lift_d1::loadPathData(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1169c98u); float r1; e.si(2, nb::loadPathData(e.i(4), e.l(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void loadPathData_0x1169c98(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::loadPathData(m, c, r); }
void lift_d1::delPathData(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1169cf8u); float r1; e.si(2, nb::delPathData(e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void delPathData_0x1169cf8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::delPathData(m, c, r); }
void lift_d1::getPointDataHeader(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1169d18u); e.si(2, nb::getPointDataHeader(e.i(4))); }
void getPointDataHeader_0x1169d18(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getPointDataHeader(m, c, r); }
void lift_d1::getLineDataHeader(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1169d30u); e.si(2, nb::getLineDataHeader(e.i(4))); }
void getLineDataHeader_0x1169d30(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getLineDataHeader(m, c, r); }
void lift_d1::getPointData(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1169d48u); e.si(2, nb::getPointData(e.i(4), e.i(5))); }
void getPointData_0x1169d48(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getPointData(m, c, r); }
void lift_d1::getConnectLineArray(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1169d88u); e.si(2, nb::getConnectLineArray(e.i(4), e.i(5))); }
void getConnectLineArray_0x1169d88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getConnectLineArray(m, c, r); }
void lift_d1::getLineData(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1169de0u); e.si(2, nb::getLineData(e.i(4), e.i(5))); }
void getLineData_0x1169de0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getLineData(m, c, r); }
void lift_d1::getRootDataHeader(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1169e20u); e.si(2, nb::getRootDataHeader(e.i(4))); }
void getRootDataHeader_0x1169e20(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getRootDataHeader(m, c, r); }
void lift_d1::getGoalDataHeader(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1169e38u); e.si(2, nb::getGoalDataHeader(e.i(4))); }
void getGoalDataHeader_0x1169e38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getGoalDataHeader(m, c, r); }
void lift_d1::getSubDataHeader(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1169e50u); e.si(2, nb::getSubDataHeader(e.i(4))); }
void getSubDataHeader_0x1169e50(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getSubDataHeader(m, c, r); }
void lift_d1::getRootPointData(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1169e68u); e.si(2, nb::getRootPointData(e.i(4), e.i(5))); }
void getRootPointData_0x1169e68(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getRootPointData(m, c, r); }
void lift_d1::getGoalPointData(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1169ea8u); e.si(2, nb::getGoalPointData(e.i(4), e.i(5))); }
void getGoalPointData_0x1169ea8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getGoalPointData(m, c, r); }
void lift_d1::getSubPointData(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1169ee8u); e.si(2, nb::getSubPointData(e.i(4), e.i(5))); }
void getSubPointData_0x1169ee8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getSubPointData(m, c, r); }
void lift_d1::getChildGoalPointIdxArray(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1169f28u); e.si(2, nb::getChildGoalPointIdxArray(e.i(4), e.i(5))); }
void getChildGoalPointIdxArray_0x1169f28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getChildGoalPointIdxArray(m, c, r); }
void lift_d1::getChildSubPointIdxArray(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1169f80u); e.si(2, nb::getChildSubPointIdxArray(e.i(4), e.i(5))); }
void getChildSubPointIdxArray_0x1169f80(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getChildSubPointIdxArray(m, c, r); }
void lift_d1::getInterestDataHeader(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1169fd8u); e.si(2, nb::getInterestDataHeader(e.i(4))); }
void getInterestDataHeader_0x1169fd8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getInterestDataHeader(m, c, r); }
void lift_d1::getInterestPointData(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1169ff0u); e.si(2, nb::getInterestPointData(e.i(4), e.i(5))); }
void getInterestPointData_0x1169ff0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getInterestPointData(m, c, r); }
void lift_d1::getDeadDataHeader(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x116a028u); e.si(2, nb::getDeadDataHeader(e.i(4))); }
void getDeadDataHeader_0x116a028(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getDeadDataHeader(m, c, r); }
void lift_d1::getDeadPointData(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x116a040u); e.si(2, nb::getDeadPointData(e.i(4), e.i(5))); }
void getDeadPointData_0x116a040(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getDeadPointData(m, c, r); }
void lift_d1::getLayoutDataHeader(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x116a080u); e.si(2, nb::getLayoutDataHeader(e.i(4))); }
void getLayoutDataHeader_0x116a080(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getLayoutDataHeader(m, c, r); }
void lift_d1::getLayoutPointData(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x116a098u); e.si(2, nb::getLayoutPointData(e.i(4), e.i(5))); }
void getLayoutPointData_0x116a098(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getLayoutPointData(m, c, r); }
void lift_d1::qsort_lift(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x116a310u); e.sf(0, nb::qsort_(e.i(4), e.i(5), e.l(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.l(39), e.l(40), e.l(41), e.l(42), e.l(43), e.f(0), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void qsort_0x116a310(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::qsort_lift(m, c, r); }
void lift_d1::rintf(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x116ad80u); e.sf(0, nb::rintf(e.f(12), e.i(29))); }
void rintf_0x116ad80(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::rintf(m, c, r); }
void lift_d1::ResetCharacterObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1339e68u); e.sf(0, nb::ResetCharacterObj(e.i(4), e.i(29))); }
void ResetCharacterObj_0x1339e68(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ResetCharacterObj(m, c, r); }
void gamecore_sub_0133A048_0x133a048(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x133a048u); float r1; e.si(2, nb::gamecore_sub_0133A048(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_0133AD68_0x133ad68(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x133ad68u); e.si(2, nb::gamecore_sub_0133AD68(e.i(4), e.i(29))); }
void gamecore_sub_0133AFA0_0x133afa0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x133afa0u); e.si(2, nb::gamecore_sub_0133AFA0(e.i(4), e.i(29))); }
void gamecore_sub_0133B450_0x133b450(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x133b450u); e.si(2, nb::gamecore_sub_0133B450(e.i(4), e.i(22), e.i(29))); }
void gamecore_sub_0133BB48_0x133bb48(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x133bb48u); float r1; e.si(2, nb::gamecore_sub_0133BB48(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void DebugPrintf3D_Context_0x133c100(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x133c100u); float r1; e.si(2, nb::DebugPrintf3D_Context(e.i(4), e.i(5), e.l(6), e.l(7), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void DebugPrintf3D_0x133c170(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x133c170u); float r1; e.si(2, nb::DebugPrintf3D(e.i(4), e.i(5), e.l(6), e.l(7), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void disphalfarc_0x133c230(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x133c230u); nb::disphalfarc(e.i(4), e.f(12), e.f(13), e.i(29)); }
void disphalfarcpillar_0x133c508(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x133c508u); float r1; e.si(2, nb::disphalfarcpillar(e.i(4), e.i(5), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_0133E698_0x133e698(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x133e698u); e.si(2, nb::gamecore_sub_0133E698(e.i(2), e.i(4), e.l(5), e.i(29))); }
void DebugSnapShot_0x133e8a8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x133e8a8u); e.si(2, nb::DebugSnapShot(e.i(29))); }
void gamecore_sub_0133EC80_0x133ec80(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x133ec80u); float r1; e.si(2, nb::gamecore_sub_0133EC80(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_0133EDA8_0x133eda8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x133eda8u); float r1; e.si(2, nb::gamecore_sub_0133EDA8(e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_0133EF68_0x133ef68(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x133ef68u); e.sf(0, nb::gamecore_sub_0133EF68(e.i(4), e.i(5), e.i(29))); }
void gamecore_sub_0133F0E0_0x133f0e0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x133f0e0u); e.sf(0, nb::gamecore_sub_0133F0E0(e.i(29))); }
void DebugDispItem_0x1341030(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1341030u); e.si(2, nb::DebugDispItem(e.i(4), e.l(5), e.l(6), e.i(29))); }
void a7ad::DebugDispTargetStatusForce(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1341180u); e.si(2, nb::DebugDispTargetStatusForce(e.i(5))); }
void DebugDispTargetStatusForce_0x1341180(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::DebugDispTargetStatusForce(m, c, r); }
void DebugPrintf3D_InitContext_0x13411a0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13411a0u); float r1; e.si(2, nb::DebugPrintf3D_InitContext(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::DebugSetObjectGeometry(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13411d8u); e.si(2, nb::DebugSetObjectGeometry(e.i(4), e.i(5), e.i(6), e.i(29))); }
void DebugSetObjectGeometry_0x13411d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::DebugSetObjectGeometry(m, c, r); }
void a6ad::DebugGetMutekiMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1341310u); e.si(2, nb::DebugGetMutekiMode()); }
void DebugGetMutekiMode_0x1341310(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::DebugGetMutekiMode(m, c, r); }
void lift_d1::SetObjectGeo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1341320u); e.sf(0, nb::SetObjectGeo(e.i(4), e.i(5), e.i(6), e.i(29))); }
void SetObjectGeo_0x1341320(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetObjectGeo(m, c, r); }
void lift_d1::SetObjectGeoAndUnparent(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1341448u); nb::SetObjectGeoAndUnparent(e.i(4), e.i(5), e.i(6), e.i(29)); }
void SetObjectGeoAndUnparent_0x1341448(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetObjectGeoAndUnparent(m, c, r); }
void a7ad::DebugIsPlayer(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1341570u); e.si(2, nb::DebugIsPlayer(e.i(4), e.i(29))); }
void DebugIsPlayer_0x1341570(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::DebugIsPlayer(m, c, r); }
void lift_d1::DebugFindPlayer(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13415b8u); e.si(2, nb::DebugFindPlayer(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void DebugFindPlayer_0x13415b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::DebugFindPlayer(m, c, r); }
void a6ad::getForceMemoryAllocSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1341650u); e.si(2, nb::getForceMemoryAllocSize()); }
void getForceMemoryAllocSize_0x1341650(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getForceMemoryAllocSize(m, c, r); }
void forceMemoryAlloc_0x1341660(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1341660u); e.si(2, nb::forceMemoryAlloc(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void a6ad::getStatusMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13416f8u); e.si(2, nb::getStatusMode()); }
void getStatusMode_0x13416f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getStatusMode(m, c, r); }
void a6ad::getDispCollisionPerfFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1341708u); e.si(2, nb::getDispCollisionPerfFlag()); }
void getDispCollisionPerfFlag_0x1341708(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getDispCollisionPerfFlag(m, c, r); }
void a6ad::getPrintfPerfWarning(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1341718u); e.si(2, nb::getPrintfPerfWarning()); }
void getPrintfPerfWarning_0x1341718(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getPrintfPerfWarning(m, c, r); }
void lift_d1::ResetObject(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1341728u); nb::ResetObject(e.i(4), e.i(29)); }
void ResetObject_0x1341728(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ResetObject(m, c, r); }
void a6ad::is_disp_debug_object_info(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1341758u); e.si(2, nb::is_disp_debug_object_info()); }
void is_disp_debug_object_info_0x1341758(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::is_disp_debug_object_info(m, c, r); }
void a6ad::getCollisionDispMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1341768u); e.si(2, nb::getCollisionDispMode()); }
void getCollisionDispMode_0x1341768(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getCollisionDispMode(m, c, r); }
void a6ad::getGetMutekiMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1341778u); e.si(2, nb::getGetMutekiMode()); }
void getGetMutekiMode_0x1341778(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getGetMutekiMode(m, c, r); }
void a6ad::getPlayerPowerDisp(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1341788u); e.si(2, nb::getPlayerPowerDisp()); }
void getPlayerPowerDisp_0x1341788(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getPlayerPowerDisp(m, c, r); }
void a6ad::getPlayerPowerMax(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1341798u); e.si(2, nb::getPlayerPowerMax()); }
void getPlayerPowerMax_0x1341798(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getPlayerPowerMax(m, c, r); }
void a6ad::getGripCalcCancelMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13417a8u); e.si(2, nb::getGripCalcCancelMode()); }
void getGripCalcCancelMode_0x13417a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getGripCalcCancelMode(m, c, r); }
void a7ad::gamecore_sub_013417B8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13417b8u); e.si(2, nb::gamecore_sub_013417B8(e.i(4), e.i(29))); }
void gamecore_sub_013417B8_0x13417b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_013417B8(m, c, r); }
void dispgpinfo_0x1341808(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1341808u); float r1; e.si(2, nb::dispgpinfo(e.l(4), e.i(5), e.f(12), e.f(13), e.f(14), e.i(29), r1)); e.sf(0, r1); }
void a6ad::getSnapShotSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1341910u); e.si(2, nb::getSnapShotSize()); }
void getSnapShotSize_0x1341910(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getSnapShotSize(m, c, r); }
void lift_d1::getSnapShotFormat(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1341920u); e.si(2, nb::getSnapShotFormat()); }
void getSnapShotFormat_0x1341920(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getSnapShotFormat(m, c, r); }
void a6ad::getSnapShotNum(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1341930u); e.si(2, nb::getSnapShotNum()); }
void getSnapShotNum_0x1341930(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getSnapShotNum(m, c, r); }
void a6ad::getSnapShotRotation(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1341940u); e.si(2, nb::getSnapShotRotation()); }
void getSnapShotRotation_0x1341940(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getSnapShotRotation(m, c, r); }
void a6ad::getSnapShotAspect(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1341950u); e.si(2, nb::getSnapShotAspect()); }
void getSnapShotAspect_0x1341950(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getSnapShotAspect(m, c, r); }
void a6ad::getDebugSnapShotSizeX(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1341960u); e.si(2, nb::getDebugSnapShotSizeX()); }
void getDebugSnapShotSizeX_0x1341960(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getDebugSnapShotSizeX(m, c, r); }
void DebugDispMotionTurnRequest_0x1341970(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1341970u); e.si(2, nb::DebugDispMotionTurnRequest(e.i(4), e.i(29))); }
void a6ad::getFreezeBossFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1341a48u); e.si(2, nb::getFreezeBossFlag()); }
void getFreezeBossFlag_0x1341a48(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getFreezeBossFlag(m, c, r); }
void setFreezeBossFlag_0x1341a58(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1341a58u); float r1; e.si(2, nb::setFreezeBossFlag(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_01341AF8_0x1341af8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1341af8u); nb::gamecore_sub_01341AF8(e.i(4), e.i(5), e.f(12), e.f(13), e.f(14), e.i(29)); }
void camdebug_for_new_camera_0x1341b68(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1341b68u); float r1; e.sl(2, nb::camdebug_for_new_camera(e.i(29), r1)); e.sf(0, r1); }
void camdebug_for_monitortest_0x1341ba8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1341ba8u); e.si(2, nb::camdebug_for_monitortest(e.i(29))); }
void a6ad::getDispGpsMarker(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1341c08u); e.si(2, nb::getDispGpsMarker()); }
void getDispGpsMarker_0x1341c08(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getDispGpsMarker(m, c, r); }
void a6ad::getGpsGridWidth(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1341c18u); e.si(2, nb::getGpsGridWidth()); }
void getGpsGridWidth_0x1341c18(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getGpsGridWidth(m, c, r); }
void createDebugSubThreads_0x1341c28(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1341c28u); e.si(2, nb::createDebugSubThreads(e.i(29))); }
void a7ad::gamecore_sub_01341CA8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1341ca8u); e.si(2, nb::gamecore_sub_01341CA8(e.i(4), e.i(29))); }
void gamecore_sub_01341CA8_0x1341ca8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_01341CA8(m, c, r); }
void DebugGetCameraWithPursue2_0x1341d60(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1341d60u); nb::DebugGetCameraWithPursue2(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29)); }
void lift_d1::GAMEUTIL_get_boss_interest_position(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1341ee8u); e.si(2, nb::GAMEUTIL_get_boss_interest_position(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void GAMEUTIL_get_boss_interest_position_0x1341ee8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_boss_interest_position(m, c, r); }
void lift_d1::GAMEUTIL_set_col_plane_info(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1342528u); nb::GAMEUTIL_set_col_plane_info(e.i(4), e.i(5), e.i(29)); }
void GAMEUTIL_set_col_plane_info_0x1342528(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_set_col_plane_info(m, c, r); }
void GAMEUTIL_disp_col_plane_info_debug_0x1342688(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1342688u); e.sf(0, nb::GAMEUTIL_disp_col_plane_info_debug(e.i(4), e.f(12), e.f(13), e.f(14), e.i(29))); }
void a6ad::convert_from_button_value_to_bool(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1342a40u); e.si(2, nb::convert_from_button_value_to_bool(e.i(4))); }
void convert_from_button_value_to_bool_0x1342a40(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::convert_from_button_value_to_bool(m, c, r); }
void a6ad::convert_from_slide_bar_value_to_ratio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1342a48u); e.sf(0, nb::convert_from_slide_bar_value_to_ratio(e.i(4), e.f(12), e.f(13))); }
void convert_from_slide_bar_value_to_ratio_0x1342a48(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::convert_from_slide_bar_value_to_ratio(m, c, r); }
void a6ad::GAMEUTIL_set_sight_on_angle_vel_ratio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1342b80u); e.si(2, nb::GAMEUTIL_set_sight_on_angle_vel_ratio(e.i(4))); }
void GAMEUTIL_set_sight_on_angle_vel_ratio_0x1342b80(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GAMEUTIL_set_sight_on_angle_vel_ratio(m, c, r); }
void a6ad::GAMEUTIL_get_sight_on_angle_vel_ratio_int(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1342b90u); e.si(2, nb::GAMEUTIL_get_sight_on_angle_vel_ratio_int()); }
void GAMEUTIL_get_sight_on_angle_vel_ratio_int_0x1342b90(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GAMEUTIL_get_sight_on_angle_vel_ratio_int(m, c, r); }
void lift_d1::GAMEUTIL_get_sight_on_angle_vel_ratio_float(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1342ba0u); e.sf(0, nb::GAMEUTIL_get_sight_on_angle_vel_ratio_float()); }
void GAMEUTIL_get_sight_on_angle_vel_ratio_float_0x1342ba0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_sight_on_angle_vel_ratio_float(m, c, r); }
void a6ad::GAMEUTIL_get_obj_from_stagelayout_sheet(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1342e40u); e.si(2, nb::GAMEUTIL_get_obj_from_stagelayout_sheet(e.i(4))); }
void GAMEUTIL_get_obj_from_stagelayout_sheet_0x1342e40(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GAMEUTIL_get_obj_from_stagelayout_sheet(m, c, r); }
void lift_d1::GAMEUTIL_get_object_scale(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1342ea0u); nb::GAMEUTIL_get_object_scale(e.i(4), e.i(5), e.i(29)); }
void GAMEUTIL_get_object_scale_0x1342ea0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_object_scale(m, c, r); }
void lift_d1::GAMEUTIL_is_push_or_down_1p_button(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1342ef8u); e.si(2, nb::GAMEUTIL_is_push_or_down_1p_button(e.i(4), e.i(5))); }
void GAMEUTIL_is_push_or_down_1p_button_0x1342ef8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_is_push_or_down_1p_button(m, c, r); }
void lift_d1::GAMEUTIL_get_1p_left_analog_input(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1342f80u); e.sf(0, nb::GAMEUTIL_get_1p_left_analog_input(e.i(4), e.i(5), e.i(29))); }
void GAMEUTIL_get_1p_left_analog_input_0x1342f80(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_1p_left_analog_input(m, c, r); }
void lift_d1::GAMEUTIL_get_1p_left_analog_input_extend(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1342fa8u); e.sf(0, nb::GAMEUTIL_get_1p_left_analog_input_extend(e.i(4), e.i(5), e.i(6), e.f(12), e.i(29))); }
void GAMEUTIL_get_1p_left_analog_input_extend_0x1342fa8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_1p_left_analog_input_extend(m, c, r); }
void lift_d1::GAMEUTIL_get_1p_right_analog_input(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343010u); nb::GAMEUTIL_get_1p_right_analog_input(e.i(4), e.i(5), e.i(29)); }
void GAMEUTIL_get_1p_right_analog_input_0x1343010(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_1p_right_analog_input(m, c, r); }
void a6ad::GAMEUTIL_is_overtake_aim_position(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343060u); float r1; e.si(2, nb::GAMEUTIL_is_overtake_aim_position(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29), r1)); e.sf(0, r1); }
void GAMEUTIL_is_overtake_aim_position_0x1343060(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GAMEUTIL_is_overtake_aim_position(m, c, r); }
void a6ad::GAMEUTIL_is_advance_near_dir_to_aim_position(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13430e0u); float r1; e.si(2, nb::GAMEUTIL_is_advance_near_dir_to_aim_position(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29), r1)); e.sf(0, r1); }
void GAMEUTIL_is_advance_near_dir_to_aim_position_0x13430e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GAMEUTIL_is_advance_near_dir_to_aim_position(m, c, r); }
void lift_d1::GAMEUTIL_get_character_type(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343160u); e.si(2, nb::GAMEUTIL_get_character_type(e.i(4))); }
void GAMEUTIL_get_character_type_0x1343160(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_character_type(m, c, r); }
#endif
