// nb_native_13.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// ResetCharacterClassMailRelationalTriggerFlags (0x10cc788)
int32_t ResetCharacterClassMailRelationalTriggerFlags(int32_t n1, float x1)
{
    return DecreaseDamageLockTime(n1 + 512, x1);
}

// RecvCharacterObjMail (0x10cc7a0)
int32_t RecvCharacterObjMail(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 128;
    uint32_t nd, n4, p1;
    float xd;
    int32_t n2, n3;
    n2 = slot::GetCharacterClass(n1, xd, nd, 0x10cc7bcu);
L_10cc88c:;
    for (;;)
    {
L_10cc890:;
        for (;;)
        {
            n3 = _isysRecvSubMsg(n2 + 4304, fr, 96);
            n4 = at<int32_t>(fr + 80);
            if (n3 == 0)
                return n3;
            if (n4 < 6u)
            {
                switch (n4)
                {
                case 0:
                {
                    goto L_10cc88c;
                }
                case 1:
                {
                    ChangeCharacterObjControlTarget(n1, at<int32_t>(fr));
                    goto L_10cc890;
                }
                case 2:
                {
                    ChangeCharacterObjControlledTarget(n1, at<int32_t>(fr + 64), fr, at<int32_t>(fr + 68));
                    goto L_10cc890;
                }
                case 3:
                {
                    SetCharacterClassMotionNormalSyncMode(n2, at<int32_t>(fr));
                    goto L_10cc890;
                }
                case 4:
                {
                    goto L_10cc858;
                }
                case 5:
                {
                    SetCharacterClassMotionAddSyncMode(n2, at<int32_t>(fr));
                    goto L_10cc890;
                }
                default: __builtin_unreachable();
                }
            }
        }
L_10cc858:;
        ForceParentLayoutObj(n1, fr, fr);
        p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x10cc86cu);
        at<q128>(p1 + 112) = g::q_001e0fd0;
        at<q128>(p1 + 96) = g::q_001e0f40;
    }
}

// SendCharaAttackMsg (0x10cc8c0)
int32_t SendCharaAttackMsg(int32_t n1, gptr<S2071> p1, int32_t n2, int32_t n3, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 64;
    uint32_t p2 = p1;
    float x2;
    for (;;)
    {
        tick(32);
        uint32_t nd;
        float xd;
        const uint32_t p3 = slot::GetLayoutClass(p2, fr, xd, nd, 0x10cc8fcu);
        const int32_t n4 = slot::GetDamageClass(p2, fr, x2, nd, 0x10cc908u);
        if (n4 != 0)
            slot::SendDirectDamageLetter(n1, p2, n2, n3, x1, fr, x2, nd, 0x10cc924u);
        if (p3 == 0)
            break;
        if (at<int32_t>(p3 + 292) == 0)
        {
            r_f0 = x2;
            return 0;
        }
        const int32_t n5 = slot::GetGeometryPointerObject(p3 + 192, x2, nd, 0x10cc940u);
        if (n5 == 0)
        {
            r_f0 = x2;
            return 0;
        }
        const int32_t n6 = at<uint8_t>(p2 + 8);
        if (n6 != 13)
        {
            if (n6 < 14)
            {
                if (n6 >= 12)
                {
                    r_f0 = x2;
                    return 0;
                }
                if (n6 < 10)
                {
                    r_f0 = x2;
                    return 0;
                }
                p2 = n5;
                continue;
            }
            if (n6 != 22)
            {
                r_f0 = x2;
                return 0;
            }
        }
        p2 = n5;
    }
    r_f0 = x2;
    return 0;
}

// SendCharaControlChangeMsg (0x10cc9b8)
float SendCharaControlChangeMsg(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    uint32_t nd;
    float x1;
    const int32_t n3 = slot::GetCharacterClass(n1, x1, nd, 0x10cc9ccu);
    if (n3 == 0)
        return x1;
    at<int32_t>(fr) = n2;
    at<int32_t>(fr + 80) = 1;
    const float x2 = _isysSendSubMsg(n3 + 4304, fr, 96, x1);
    return x2;
}

// SendCharaControlledChangeMsg (0x10cca08)
float SendCharaControlledChangeMsg(int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 144;
    uint32_t nd;
    float xd;
    const int32_t n4 = slot::GetCharacterClass(n1, xd, nd, 0x10cca2cu);
    float x1;
    const uint32_t p1 = slot::GetCharacterClass(n2, x1, nd, 0x10cca38u);
    if (n4 == 0)
        return x1;
    at<int32_t>(fr + 64) = n2;
    at<int32_t>(fr + 80) = 2;
    CopyGeometryPointer(fr, n3);
    at<int32_t>(fr + 68) = at<int32_t>(p1 + 1876);
    x1 = _isysSendSubMsg(n4 + 4304, fr, 96, 0.0f);
    return x1;
}

// SendCharaMotionSyncStartMsg (0x10cca98)
void SendCharaMotionSyncStartMsg(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    uint32_t nd;
    float x1;
    const int32_t n3 = slot::GetCharacterClass(n1, x1, nd, 0x10ccaacu);
    if (n3 == 0)
        return;
    at<int32_t>(fr) = n2;
    at<int32_t>(fr + 80) = 3;
    _isysSendSubMsg(n3 + 4304, fr, 96, x1);
}

// SendCharaAddMotionSyncStartMsg (0x10ccae8)
float SendCharaAddMotionSyncStartMsg(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    uint32_t nd;
    float x1;
    const int32_t n3 = slot::GetCharacterClass(n1, x1, nd, 0x10ccafcu);
    if (n3 == 0)
        return x1;
    at<int32_t>(fr) = n2;
    at<int32_t>(fr + 80) = 5;
    const float x2 = _isysSendSubMsg(n3 + 4304, fr, 96, x1);
    return x2;
}

// SendCharaNodeParentSetMsg (0x10ccb38)
int32_t SendCharaNodeParentSetMsg(int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 144;
    uint32_t nd;
    float xd;
    const int32_t n4 = slot::GetCharacterClass(n1, xd, nd, 0x10ccb64u);
    if (n4 == 0)
        return n4;
    at<int32_t>(fr + 80) = 4;
    slot::SetGeometryPointerNodePosState(fr, n2, n3, g::a_001e0f40, g::a_001e0fd0, xd, nd, 0x10ccb98u);
    ForceParentLayoutObj(n1, fr, fr);
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x10ccbacu);
    at<q128>(p1 + 112) = g::q_001e0fd0;
    at<q128>(p1 + 96) = g::q_001e0f40;
    return 1;
}

// manager_sub_010CCBE8 (0x10ccbe8)
void manager_sub_010CCBE8(gptr<S3996> p1, gptr<S3466> p2, int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    InitAnimationClass((uint32_t)p1 + 4, p2, n1, n2, fr);
    const uint32_t n3 = p2->i32_0048;
    const int32_t n4 = n3 & 0x3ffffu;
    const uint32_t p3 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 + 72 - n4));
    int32_t n5;
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        n5 = at<int32_t>(p3 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        n5 = 0;
    const uint32_t n6 = p2->i32_004c;
    const int32_t n7 = n6 & 0x3ffffu;
    const uint32_t p4 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 + 76 - n7));
    int32_t n8;
    if (p4 != 0 && p4 != g::i32_001e0ed4)
        n8 = at<int32_t>(p4 + 16) + (n6 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    else
        n8 = 0;
    ResetAnimeFrameTableInfo((uint32_t)p1 + 52, n5, n8);
    p1->i32_0044 = 0;
}

// manager_sub_010CCF30 (0x10ccf30)
float manager_sub_010CCF30(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    uint32_t nd;
    float x2;
    const uint32_t p1 = slot::GetCharacterClass(n1, x2, nd, 0x10ccf70u);
    if (at<int32_t>(p1 + 1020) <= 0)
        return x2;
    int32_t n2 = 0;
    uint32_t n3 = at<int32_t>(p1 + 780);
    for (;;)
    {
        tick(32);
        const uint32_t p2 = n3 + (n2 << 7);
        int32_t n4 = at<int32_t>(p2 + 68);
        float xd;
        if (n4 == -1)
        {
            const int32_t n5 = slot::GetCharacterClass(n1, xd, nd, 0x10ccfa8u);
            const uint32_t p3 = at<int32_t>(p2 + 4);
            at<int32_t>(p2 + 68) = -2;
            int32_t n6 = at<int32_t>(p3 + 168);
            int32_t n7 = p3 + 168;
            int32_t n8 = 1;
            int32_t n10, n11, n9;
            float x4, x3, x9, x7, x5, x10, x8, x6;
            for (;;)
            {
                tick(32);
                if (n6 != 0)
                {
                    int32_t n14, n12, n13, n15;
                    slot::dyn(n6, n1, n12, n13, n14, n15, n9, n10, n11, x3, x4, x5, x6, x7, x8, x9, x10, fr, xd, 0x10ccfd0u);
                }
                if (n8 - 1 < 0)
                    break;
                n6 = at<int32_t>(n7 + 4);
                n7 += 4;
                n8 -= 1;
            }
            tick(8);
            CallMotShiftCallBackElemLeaveFunc(n5 + 712, p3, n1, n9, n10, n11, x3, x4, x5, x6, x7, x8, x9, x10, fr);
            tick(8);
            CallMotShiftCallBackElemLeaveFunc(n5 + 712, p3, n1, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
            tick(8);
            x2 = ReleaseCharacterClassAddMotSyncAnim(p2, 0, 0, 0, 0, 0, 0, fr);
            n4 = at<int32_t>(p2 + 68);
        }
        const uint32_t p4 = p2 + 4;
        if (n4 >= 0)
        {
            const uint32_t p5 = at<int32_t>(p2 + 4);
            at<float>(p2 + 16) = at<float>(p2 + 12);
            float x11 = (float)asint(at<float>(p5 + 92));
            if (((uint32_t)at<int32_t>(p5 + 24) >> 1 & 1) != 0)
                x11 = x11 * (fin(at<float>(p1 + 884)) * fin(at<float>(p1 + 1316)));
            tick(8);
            const int32_t n16 = GetAnimationClassCurrentInfo(p4, p5 + 80, x11, x1, fr);
            float x12;
            if (n16 == 0)
                x12 = at<float>(p2 + 80);
            else
            {
                at<int32_t>(p2 + 68) = -1;
                const int32_t n17 = slot::GetMotionResourceFrames(p5 + 80, fr, xd, nd, 0x10cd070u);
                at<float>(p4 + 8) = (float)n17;
                x12 = at<float>(p2 + 80);
            }
            const float x13 = fin(x12);
            if (x13 == 0.0f)
            {
                at<float>(p2 + 84) = 1.0f;
                x2 = 1.0f;
            }
            else
            {
                x2 = at<float>(p4 + 8);
                const float x14 = fin(x2);
                if (x13 < x14)
                    at<float>(p2 + 84) = 1.0f;
                else
                    at<float>(p2 + 84) = fdiv(x14, x13);
            }
        }
        if (!(n2 + 1 < at<int32_t>(p1 + 1020)))
            break;
        n2 += 1;
        n3 = at<int32_t>(p1 + 780);
    }
    return x2;
}

// ResetCharacterClassAnimeFrameTableInfo (0x10cd308)
void ResetCharacterClassAnimeFrameTableInfo(gptr<S4011> p1)
{
    const uint32_t p2 = p1->i32_01c0;
    if (p2 == 0)
        return;
    const uint32_t n1 = at<int32_t>(p2 + 72);
    const int32_t n2 = n1 & 0x3ffffu;
    const uint32_t p3 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 72 - n2));
    int32_t n3;
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        n3 = at<int32_t>(p3 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        n3 = 0;
    const uint32_t n4 = at<int32_t>(p2 + 76);
    const int32_t n5 = n4 & 0x3ffffu;
    const uint32_t p4 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 76 - n5));
    int32_t n6;
    if (p4 != 0 && p4 != g::i32_001e0ed4)
        n6 = at<int32_t>(p4 + 16) + (n4 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    else
        n6 = 0;
    ResetAnimeFrameTableInfo((uint32_t)p1 + 496, n3, n6);
}

// manager_sub_010CD400 (0x10cd400)
void manager_sub_010CD400(gptr<S4012> p1, float x1)
{
    float x2, x3, x4, x5, x6, x7, x8, x9, x10, x11, x12, x13;
    int32_t n1;
    x2 = fin(x1);
    n1 = p1->i32_0c90;
    if (n1 == 0)
        return;
    if (p1->i8_05e2 != 0)
    {
        x3 = p1->f32_05c8;
        x4 = fin(x3);
        x5 = p1->f32_05c4;
        x6 = fin(x5);
        if (n1 == -1)
        {
            x7 = x6 - x4;
            x8 = p1->f32_05d0;
        }
        else
        {
            if (n1 >= 0)
            {
                if (n1 != 1)
                {
                    x9 = p1->f32_05d8;
                    goto L_10cd4d8;
                }
                x10 = fin(p1->f32_01dc) + fdiv((x6 - x4) * x2, fin(p1->f32_05cc)) * fin(p1->f32_05e4);
                p1->f32_01dc = x10;
                if (x6 >= x10)
                    goto L_10cd4d4;
                p1->f32_01dc = x5;
                goto L_10cd4d4;
            }
            if (n1 != -2)
            {
                x9 = p1->f32_05d8;
                goto L_10cd4d8;
            }
            x7 = x6 - x4;
            x8 = p1->f32_05d4;
        }
        x11 = fin(at<float>((uint32_t)p1 + 448 + 28)) - fdiv(x7 * x2, fin(x8)) * fin(p1->f32_05e4);
        at<float>((uint32_t)p1 + 448 + 28) = x11;
        if (x11 < x4)
            at<float>((uint32_t)p1 + 448 + 28) = x3;
L_10cd4d4:;
        x9 = p1->f32_05d8;
L_10cd4d8:;
        x12 = at<float>((uint32_t)p1 + 448 + 28);
        if (fin(x12) > fin(x9))
            x13 = p1->f32_05dc;
        else
        {
            p1->i8_05e0 = 1;
            x13 = p1->f32_05dc;
            x12 = at<float>((uint32_t)p1 + 448 + 28);
        }
        if (fin(x13) > fin(x12))
        {
            p1->i32_0c90 = 0;
            return;
        }
        p1->i8_05e1 = 1;
    }
    p1->i32_0c90 = 0;
}

// manager_sub_010CE138 (0x10ce138)
int32_t manager_sub_010CE138(int32_t n1, gptr<S3478> p1, gptr<S3477> p2, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t n2, p3, n5, p5, p6, p7, p8, nd;
    int32_t n3, n4, n6, n7, n8, n9;
    gptr<S3475> p4;
    bool b1, b2;
    float x2, x3, x4, x5, x6, x7, xd;
    n2 = p2->i32_0008;
    n3 = n2 & 0x3ffffu;
    p3 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 + 8 - n3));
    if (p3 == 0)
        n4 = 1966080;
    else
    {
        n5 = n2 >> 18;
        if (p3 != g::i32_001e0ed4)
        {
            n4 = (n5 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
            n6 = at<int32_t>(p3 + 16) + n4;
            goto L_10ce1bc;
        }
        n4 = n5;
    }
    n6 = 0;
L_10ce1bc:;
    p4 = p1->p_030c;
    n7 = p1->i32_03fc;
    if (n7 > 0)
    {
        p5 = p4;
        n8 = 0;
        for (;;)
        {
            tick(32);
            if (at<int32_t>(p5 + 68) != -2)
            {
                n4 = at<int32_t>(p5 + 4);
                if (n4 == n6)
                    goto L_10ce204;
            }
            b1 = n8 + 1 < n7;
            if (!b1)
            {
                n4 = (int32_t)(b1);
                break;
            }
            p5 += 128;
            n8 += 1;
        }
    }
    n8 = -1;
L_10ce204:;
    if (n8 >= 0)
    {
        x2 = p2->f32_000c;
        x3 = fin(x2);
        p6 = (n8 << 7) + (uint32_t)p4;
        n4 = p6 + 4;
        x4 = at<float>(p6 + 12);
        if (x3 >= 0.0f)
            x2 = x3 * fin(at<float>(p6 + 44));
        x5 = fin(x2);
        if (0.0f > x5 || x5 >= fin(x4))
        {
            n9 = 0;
            x6 = 0.0f;
            x7 = 1.0f;
        }
        else
        {
            n9 = 1;
            x6 = p2->f32_0010;
            x7 = 0.0f;
        }
    }
    else
    {
        if (n7 > 0)
        {
            n4 = p4->i32_0044;
            p7 = p4;
            n8 = 0;
            for (;;)
            {
                tick(32);
                if (n4 == -2)
                    goto L_10ce258;
                b2 = n8 + 1 < n7;
                if (!b2)
                {
                    n4 = (int32_t)(b2);
                    break;
                }
                n4 = at<int32_t>(p7 + 196);
                p7 += 128;
                n8 += 1;
            }
        }
        n8 = -1;
L_10ce258:;
        if (n8 >= 0)
        {
            n9 = 1;
            x6 = 0.0f;
            x7 = 1.0f;
        }
        else
        {
            n9 = 0;
            x6 = 0.0f;
            x7 = 1.0f;
        }
    }
    if (n9 == 0)
        return n4;
    p8 = (uint32_t)p4 + (n8 << 7);
    n4 = slot::manager_sub_010CCCF0(n1, p1, n8, n6, x1, fr, xd, nd, 0x10ce2c8u);
    at<float>(p8 + 80) = x6;
    at<float>(p8 + 84) = x7;
    return n4;
}

// manager_sub_010D01A8 (0x10d01a8)
int32_t manager_sub_010D01A8(gptr<S4020> p1, gptr<S4023> p2, gptr<S4024> p3, gptr<S4025> p4, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    int32_t n1, n2, n3, n4, n5, n6, n7, n9, n10, n11, n12, n13, n14, n16, n17, n18, n19, n20, n21, n23, n24, n25, n26, n27, n29, n30, n31, n33, n34, n35, n37, n38, n39, n41, n42, n43;
    gptr<S9647> p5;
    uint32_t p6, p7, p8, n8, p9, p10, n15, p11, p12, p13, n22, p14, nd, n28, p16, n32, p17, n36, p18, n40, p19;
    gptr<S9648> p15;
    float xd, x1, x2, x3, x4, x5, x6, x7, x8, x9, x10, x18, x19, x20, x11, x12, x13, x14, x15, x16, x17;
    bool b1;
    if (p4 != 0)
    {
        n1 = p4->i32_00d4;
        if (n1 == 0)
        {
            p5 = p2->p_10f0;
            n2 = p5->i32_0000 & 0x3ffffu;
            p6 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p5 - n2));
            if (p6 == 0)
                n3 = 0;
            else
                n3 = p6 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p6 + 12));
            n4 = p5->i32_0000 & 0x3ffffu;
            p7 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p5 - n4));
            if (p7 == 0)
                n5 = 0;
            else
                n5 = p7 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p7 + 16));
        }
        else
        {
            n3 = 1;
            n5 = n1 + p4->i32_00d8 * 28 - 28;
        }
        n6 = at<int32_t>(linked<0x10d02a8u, 0x10d02b4u>());
        if (n3 > 0)
        {
            p8 = n5;
            n7 = 0;
            for (;;)
            {
                n8 = at<int32_t>(p8);
                n9 = n8 & 0x3ffffu;
                p9 = n9 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p8 - n9));
                n10 = g::i32_001e0ed4;
                if (p9 != 0 && p9 != n10)
                    n11 = at<int32_t>(p9 + 16) + (n8 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p9 + 8) + 12);
                else
                    n11 = 0;
                if (n11 == (uint32_t)p4)
                {
                    n12 = at<int32_t>(p8 + 4) & 0x3ffffu;
                    n13 = n12 == 0 ? int32_t(0) : int32_t(at<int32_t>(p8 + 4 - n12));
                    n14 = g::i32_001e0ed4;
                    p10 = n13 == 0 || n13 == n14 ? uint32_t(0) : uint32_t(n13);
                    n15 = at<int32_t>(p8 + 4);
                    if (at<int32_t>(p10 + 8) != linked<0x10d0360u, 0x10d0368u>())
                    {
                        n16 = n15 & 0x3ffffu;
                        p11 = n16 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p8 + 4 - n16));
                        n17 = g::i32_001e0ed4;
                        if (p11 != 0 && p11 != n17)
                            n18 = at<int32_t>(p11 + 16) + (n15 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p11 + 8) + 12);
                        else
                            n18 = 0;
                        if (n18 != n6)
                            n19 = 0;
                        else
                        {
                            p1->i32_0004 = p2->i32_0750;
                            n19 = 1;
                        }
                    }
                    else
                    {
                        n20 = n15 & 0x3ffffu;
                        p12 = n20 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p8 + 4 - n20));
                        n21 = g::i32_001e0ed4;
                        if (p12 != 0 && p12 != n21)
                            p13 = at<int32_t>(p12 + 16) + (n15 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p12 + 8) + 12);
                        else
                            p13 = 0;
                        n22 = at<int32_t>(p13 + 4);
                        n23 = n22 & 0x3ffffu;
                        p14 = n23 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p13 + 4 - n23));
                        n24 = g::i32_001e0ed4;
                        if (p14 != 0 && p14 != n24)
                            n25 = at<int32_t>(p14 + 16) + (n22 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p14 + 8) + 12);
                        else
                            n25 = 0;
                        p1->i32_0004 = n25;
                        n19 = 1;
                    }
                    if (n19 != 0)
                        break;
                }
                if (n7 + 1 >= n3)
                    goto L_10d0864;
                p8 += 28;
                n7 += 1;
            }
            p15 = p3->p_0000;
            if ((uint32_t)p15 + 80 == 0)
            {
                p1->i32_0008 = 1;
                p1->i32_000c = 0;
                p1->i32_0010 = 0;
            }
            else
            {
                n26 = slot::GetMotionResourceFrames((uint32_t)p15 + 80, fr, xd, nd, 0x10d0498u);
                x1 = at<float>(p8 + 12);
                x2 = fin(x1);
                if (x2 >= 1e+05f)
                {
                    x3 = (x2 - 1e+05f) * fin(p3->f32_0028);
                    x4 = fin(p3->f32_0018) - fin(p2->f32_0434);
                    x5 = x4 - x3;
                    x6 = fin(p3->f32_0008) - x5;
                    x7 = x6 >= 0.0f ? x6 + 0.0f : x6 + (float)n26;
                    if (x3 > x4)
                    {
                        n27 = 2;
                        goto L_10d084c;
                    }
                    x8 = (float)asint(p15->f32_005c) * fin(p2->f32_0374) * fin(p3->f32_001c) * fin(p2->f32_0524);
                    x9 = x8 == 0.0f ? x5 * 0.0f : x5 * fdiv(1.0f, x8);
                    p1->f32_0010 = x7;
                    p1->i32_0008 = 1;
                    p1->f32_000c = x9;
                }
                else
                {
                    b1 = x2 < 0.0f;
                    if (!b1)
                    {
                        x1 = x2 * fin(p3->f32_0028);
                        b1 = x1 < 0.0f;
                    }
                    x10 = fin(x1);
                    if (b1)
                    {
                        if (p3->i32_0020 == 0)
                        {
                            n27 = 0;
                            goto L_10d084c;
                        }
                        x18 = (float)asint(p15->f32_005c) * fin(p2->f32_0374) * fin(p3->f32_001c) * fin(p2->f32_0524);
                        p1->i32_0008 = 1;
                        x19 = x18 == 0.0f ? 0.0f : fdiv(1.0f, x18);
                        x20 = p3->f32_0008;
                        p1->f32_0010 = (float)n26;
                        p1->f32_000c = fin(x20) * x19;
                        n28 = at<int32_t>(p8 + 8);
                        n29 = n28 & 0x3ffffu;
                        p16 = n29 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p8 + 8 - n29));
                        n30 = g::i32_001e0ed4;
                        if (p16 != 0 && p16 != n30)
                            n31 = at<int32_t>(p16 + 16) + (n28 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p16 + 8) + 12);
                        else
                            n31 = 0;
                        p1->i32_0014 = n31;
                        n32 = at<int32_t>(p8 + 4);
                        n33 = n32 & 0x3ffffu;
                        p17 = n33 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p8 + 4 - n33));
                        if (p17 == 0)
                            n34 = 0;
                        else if (p17 == g::i32_001e0ed4)
                            n34 = 0;
                        else
                            n34 = at<int32_t>(p17 + 16) + (n32 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p17 + 8) + 12);
                        p1->i32_0018 = n34;
                        p1->f32_001c = at<float>(p8 + 16);
                        n35 = at<int32_t>(p8 + 20);
                        p1->i32_0024 = p8 + 24;
                        p1->i32_0020 = n35;
                        p1->i32_0028 = 0;
                        n27 = 1;
                        goto L_10d084c;
                    }
                    x11 = fin(p3->f32_0018);
                    if (x10 > x11)
                    {
                        n27 = 0;
                        goto L_10d084c;
                    }
                    if (x10 != 0.0f)
                    {
                        x12 = p3->f32_000c;
                        if (x10 >= x11 - (x11 - fin(x12)))
                            x12 = x1;
                        p1->f32_0010 = x12;
                        p1->i32_0008 = 1;
                        p1->i32_000c = 0;
                    }
                    else
                    {
                        x13 = (float)asint(p15->f32_005c) * fin(p2->f32_0374) * fin(p3->f32_001c) * fin(p2->f32_0524);
                        x14 = p3->f32_0008;
                        x15 = x13 == 0.0f ? 0.0f : fdiv(1.0f, x13);
                        x16 = fin(x14) - fin(p3->f32_000c);
                        x17 = x16 >= 0.0f ? x16 + 0.0f : x16 + (float)n26;
                        if (x17 < 0.0f)
                            x17 = 0.0f;
                        p1->i32_0008 = 1;
                        p1->f32_000c = x17 * x15;
                        p1->f32_0010 = p3->f32_000c;
                    }
                }
            }
            n36 = at<int32_t>(p8 + 8);
            n37 = n36 & 0x3ffffu;
            p18 = n37 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p8 + 8 - n37));
            n38 = g::i32_001e0ed4;
            if (p18 != 0 && p18 != n38)
                n39 = at<int32_t>(p18 + 16) + (n36 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p18 + 8) + 12);
            else
                n39 = 0;
            p1->i32_0014 = n39;
            n40 = at<int32_t>(p8 + 4);
            n41 = n40 & 0x3ffffu;
            p19 = n41 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p8 + 4 - n41));
            if (p19 == 0)
                n42 = 0;
            else if (p19 == g::i32_001e0ed4)
                n42 = 0;
            else
                n42 = at<int32_t>(p19 + 16) + (n40 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p19 + 8) + 12);
            p1->i32_0018 = n42;
            p1->f32_001c = at<float>(p8 + 16);
            n43 = at<int32_t>(p8 + 20);
            p1->i32_0024 = p8 + 24;
            p1->i32_0020 = n43;
            p1->i32_0028 = 1;
            n27 = 1;
L_10d084c:;
            return n27 == 0 ? 1 : 2;
        }
    }
L_10d0864:;
    return 0;
}

// manager_sub_010D1EE0 (0x10d1ee0)
int32_t manager_sub_010D1EE0(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd, p1, n3, p2, n5, n8, p3, p4, n12, p5, n15, p6;
    float xd, x2, x3, x4, x5, x6;
    int32_t n2, n4, n6, n7, n9, n10, n11, n13, n14, n16, n17;
    p1 = slot::GetCharacterClass(n1, xd, nd, 0x10d1f0cu);
    n2 = at<uint8_t>(p1 + 3472);
    if (n2 == 1)
    {
        n3 = slot::manager_sub_010CDF18(p1 + 448, p1, fr, xd, nd, 0x10d1f58u);
        p2 = slot::GetCharacterClass(at<int32_t>(p1 + 3328), xd, nd, 0x10d1f64u);
        at<int32_t>(p1 + 1832) = 0;
        at<int32_t>(p1 + 1084) = 0;
        at<float>(p1 + 1828) = at<float>(p2 + 1828);
        at<float>(p1 + 1824) = at<float>(p2 + 1824);
        at<int8_t>(p1 + 864) = at<uint8_t>(p2 + 864);
        at<float>(p1 + 1860) = at<float>(p2 + 1860);
        at<float>(p1 + 1856) = at<float>(p2 + 1856);
        at<int8_t>(p1 + 3136) = at<uint8_t>(p2 + 3136);
        n4 = 0;
        for (;;)
        {
            tick(32);
            n5 = n4 << 3;
            at<int32_t>(p1 + 3140 + n5) = at<int32_t>(p2 + 3140 + n5);
            at<int32_t>(p1 + 3144 + n5) = at<int32_t>(p2 + 3144 + n5);
            if (n4 + 1 > 0)
                break;
            n4 += 1;
        }
        n6 = at<int8_t>(p1 + 3456);
        n7 = (int32_t)(n3 != 0);
    }
    else
    {
        if (n2 >= 2)
        {
            if (n2 != 2)
            {
                n6 = at<int8_t>(p1 + 3456);
                n7 = 0;
                goto L_10d20dc;
            }
        }
        else if (n2 != 0)
        {
            n6 = at<int8_t>(p1 + 3456);
            n7 = 0;
            goto L_10d20dc;
        }
        tick(8);
        manager_sub_010CD400(p1, x1);
        n8 = slot::manager_sub_010D1D08(n1, x1, fr, xd, nd, 0x10d1ffcu);
        slot::manager_sub_010CD518(p1, x1, fr, xd, nd, 0x10d200cu);
        if (n2 != 2)
        {
            n6 = at<int8_t>(p1 + 3456);
            n7 = (int32_t)(n8 != 0);
        }
        else
        {
            p3 = slot::manager_sub_010CDF18(p1 + 3360, p1, fr, xd, nd, 0x10d202cu);
            n9 = p3 == 0 ? int32_t(0) : int32_t(at<uint8_t>(p3 + 5));
            n10 = at<int32_t>(p1 + 3360 + 4);
            n11 = at<int32_t>(p1 + 3360);
            at<int8_t>(p1 + 3456) = at<uint8_t>(p1 + 864);
            if (n10 != n11 || n9 != 0)
            {
                x2 = at<float>(p1 + 3360 + 40);
                at<int32_t>(p1 + 1844) = 0;
                at<float>(p1 + 1848) = fin(x2) * 1e+01f;
                x3 = at<float>(p1 + 1848);
            }
            else
                x3 = at<float>(p1 + 1848);
            x4 = fin(x3);
            if (x4 > 0.0f)
            {
                x5 = at<float>(p1 + 1844);
                x6 = fin(x5) + fdiv(fin(x1) * 3e+01f, x4);
                at<float>(p1 + 1844) = x6;
                if (1.0f < x6)
                {
                    at<float>(p1 + 1844) = 1.0f;
                    at<float>(p1 + 1848) = -1.0f;
                }
            }
            else
                at<float>(p1 + 1844) = 1.0f;
            n6 = at<int8_t>(p1 + 3456);
            n7 = (int32_t)(p3 != 0);
        }
    }
L_10d20dc:;
    if (n6 == 0 || at<uint8_t>(p1 + 3472) != 2)
        return n7;
    p4 = at<int32_t>(p1 + 3360);
    if (p4 == 0)
        return n7;
    n12 = at<int32_t>(p4 + 72);
    n13 = n12 & 0x3ffffu;
    p5 = n13 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 72 - n13));
    if (p5 != 0 && p5 != g::i32_001e0ed4)
        n14 = at<int32_t>(p5 + 16) + (n12 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
    else
        n14 = 0;
    n15 = at<int32_t>(p4 + 76);
    n16 = n15 & 0x3ffffu;
    p6 = n16 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 76 - n16));
    if (p6 != 0 && p6 != g::i32_001e0ed4)
        n17 = at<int32_t>(p6 + 16) + (n15 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
    else
        n17 = 0;
    tick(8);
    ResetAnimeFrameTableInfo(p1 + 3360 + 48, n14, n17);
    return n7;
}

// OptimizeMotionOrient (0x10d2848)
void OptimizeMotionOrient(gptr<S4028> p1)
{
    const uint32_t n1 = p1->i32_0000;
    const int32_t n2 = n1 & 0x3ffffu;
    const uint32_t p2 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n2));
    int32_t n3;
    if (p2 == 0)
        n3 = 0;
    else
        n3 = p2 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p2 + 12));
    if (n3 == 0)
        return;
    const int32_t n4 = n1 & 0x3ffffu;
    const uint32_t p3 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n4));
    int32_t n5;
    if (p3 == 0)
        n5 = 0;
    else
        n5 = p3 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p3 + 16));
    const int32_t n6 = at<int32_t>(n5) & 0x3ffffu;
    const int32_t n7 = at<int32_t>(linked<0x10d28e4u, 0x10d28f0u>());
    const uint32_t p4 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n5 - n6));
    int32_t n8;
    if (p4 == 0)
        n8 = 0;
    else if (p4 == g::i32_001e0ed4)
        n8 = 0;
    else
        n8 = at<int32_t>(p4 + 16) + ((uint32_t)at<int32_t>(n5) >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    uint32_t p5;
    int32_t n9;
    if (n3 - 2 == -1)
    {
        p5 = n8;
        n9 = n5 + 28;
    }
    else
    {
        int32_t n10 = n5 + 28;
        uint32_t p6 = n8;
        int32_t n11 = n3 - 2;
        for (;;)
        {
            const uint32_t n12 = at<int32_t>(n10);
            const int32_t n13 = n12 & 0x3ffffu;
            const uint32_t p7 = n13 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n10 - n13));
            int32_t n14;
            if (p7 == 0)
                n14 = 0;
            else if (p7 == at<int32_t>(g::a_001e0ed4))
                n14 = 0;
            else
                n14 = at<int32_t>(p7 + 16) + (n12 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p7 + 8) + 12);
            if (n14 == p6)
                n14 = p6;
            else if (p6 == n7)
                n14 = p6;
            else
            {
                at<int32_t>(p6 + 212) = n5;
                at<int32_t>(p6 + 216) = (n10 - 28 - n5 >> 2) * -1227133513 + 1;
                n5 = n10;
            }
            if (n11 - 1 == -1)
            {
                p5 = n14;
                n9 = n10 + 28;
                break;
            }
            n10 += 28;
            p6 = n14;
            n11 -= 1;
        }
    }
    if (p5 == n7)
        return;
    at<int32_t>(p5 + 212) = n5;
    at<int32_t>(p5 + 216) = (n9 - 28 - n5 >> 2) * -1227133513 + 1;
}

// SearchSubAnimation (0x10d2a38)
int32_t SearchSubAnimation(gptr<S4029> p1, int32_t n1)
{
    const int32_t n2 = p1->i32_03fc;
    const gptr<S9649> p2 = p1->p_030c;
    if (n2 > 0)
    {
        uint32_t p3 = p2;
        int32_t n3 = 0;
        for (;;)
        {
            if (at<int32_t>(p3 + 68) != -2 && at<int32_t>(p3 + 4) == n1)
                return n3;
            if (n3 + 1 >= n2)
                break;
            p3 += 128;
            n3 += 1;
        }
    }
    return -1;
}

// RequestCharacterClassMotionChange (0x10d2ab0)
int32_t RequestCharacterClassMotionChange(gptr<S4030> p1, int32_t n1, int32_t n2)
{
    p1->i32_0c44 = n1;
    p1->i32_0c48 = n2;
    int32_t n3 = p1->i8_0c40;
    const int32_t n4 = p1->u8_0c40;
    if (n3 <= 0)
    {
        p1->i8_0c40 = n4 + 1;
        n3 = n4 + 1;
    }
    p1->i32_0c50 = 0;
    p1->i8_0c4c = 0;
    return n3;
}

// ResetCharacterClassMotionShiftInfo (0x10d2bf0)
void ResetCharacterClassMotionShiftInfo(int32_t n1, gptr<S4004> p1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    float xd;
    z2c::ForceAcceptMotion(n1, p1, n2, n3, n4, n5, n6, fr, x1, xd);
    InitAnimationClass((uint32_t)p1 + 448, n2, 0, 0, fr);
    ResetCharacterClassAnimeFrameTableInfo(p1);
}

// DebugCallCharacterObjMotionLeaveFunc (0x10d2c30)
void DebugCallCharacterObjMotionLeaveFunc(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x10d2c58u);
    const uint32_t p2 = at<int32_t>(p1 + 448);
    int32_t n2 = at<int32_t>(p2 + 168);
    int32_t n3 = p2 + 168;
    int32_t n4 = 1;
    int32_t n6, n7, n5;
    float x4, x3, x7, x2, x5, x8, x6, x1;
    for (;;)
    {
        tick(32);
        if (n2 != 0)
        {
            int32_t n10, n8, n11, n9;
            slot::dyn(n2, n1, n8, n9, n10, n11, n5, n6, n7, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x10d2c78u);
        }
        if (n4 - 1 < 0)
            break;
        n2 = at<int32_t>(n3 + 4);
        n3 += 4;
        n4 -= 1;
    }
    CallMotShiftCallBackElemLeaveFunc(p1 + 712, p2, n1, n5, n6, n7, x1, x2, x3, x4, x5, x6, x7, x8, fr + 48);
}

// SetCharacterObjDemoCutFinishFlag (0x10d2cb0)
void SetCharacterObjDemoCutFinishFlag(int32_t n1, int32_t n2)
{
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x10d2cc4u);
    at<int8_t>(p1 + 4256) = n2;
}

// PredictMotionChangeState (0x10d2d90)
void PredictMotionChangeState(gptr<S4020> p1, int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    uint32_t nd;
    float xd;
    const uint32_t p2 = slot::GetCharacterClass(n1, xd, nd, 0x10d2db4u);
    const uint64_t w1 = at<un64>(p2 + 456);
    const uint64_t w2 = at<un64>(p2 + 464);
    const uint64_t w3 = at<un64>(p2 + 472);
    at<un64>(fr) = at<un64>(p2 + 448);
    at<un64>(fr + 8) = w1;
    at<un64>(fr + 16) = w2;
    at<un64>(fr + 24) = w3;
    const uint64_t w4 = at<un64>(p2 + 488);
    const uint64_t w5 = at<un64>(p2 + 496);
    const uint64_t w6 = at<un64>(p2 + 504);
    at<un64>(fr + 32) = at<un64>(p2 + 480);
    at<un64>(fr + 40) = w4;
    at<un64>(fr + 48) = w5;
    at<un64>(fr + 56) = w6;
    at<int32_t>(fr + 64) = n2;
    const int32_t n3 = at<int32_t>(fr);
    const int32_t n4 = at<int32_t>(fr + 64);
    at<int32_t>(fr + 32) = 1;
    p1->i32_0008 = 0;
    p1->i32_0000 = n4;
    p1->i32_0004 = 0;
    at<int32_t>(fr + 68) = 0;
    const int32_t n5 = slot::manager_sub_010CF210(p1, p2, fr, n3, n4, fr, xd, nd, 0x10d2e70u);
    if (n5 < 0 || n5 != 0)
        return;
    manager_sub_010D01A8(p1, p2, fr, n3, fr);
}

// FinishCharacterObjAllAdditionMotion (0x10d2eb0)
void FinishCharacterObjAllAdditionMotion(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x10d2ee8u);
    int32_t n2 = at<int32_t>(p1 + 1020);
    if (n2 <= 0)
        return;
    int32_t n3 = 0;
    uint32_t n4 = at<int32_t>(p1 + 780);
    for (;;)
    {
        tick(32);
        const uint32_t p2 = n4 + (n3 << 7);
        if (at<int32_t>(p2 + 68) == 0)
        {
            const int32_t n5 = slot::GetCharacterClass(n1, xd, nd, 0x10d2f20u);
            const uint32_t p3 = at<int32_t>(p2 + 4);
            at<int32_t>(p2 + 68) = -2;
            int32_t n6 = at<int32_t>(p3 + 168);
            int32_t n7 = p3 + 168;
            int32_t n8 = 1;
            int32_t n10, n11, n9;
            float x4, x3, x7, x2, x5, x8, x6, x1;
            for (;;)
            {
                tick(32);
                if (n6 != 0)
                {
                    int32_t n14, n12, n13, n15;
                    slot::dyn(n6, n1, n12, n13, n14, n15, n9, n10, n11, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x10d2f48u);
                }
                if (n8 - 1 < 0)
                    break;
                n6 = at<int32_t>(n7 + 4);
                n7 += 4;
                n8 -= 1;
            }
            tick(8);
            CallMotShiftCallBackElemLeaveFunc(n5 + 712, p3, n1, n9, n10, n11, x1, x2, x3, x4, x5, x6, x7, x8, fr);
            tick(8);
            CallMotShiftCallBackElemLeaveFunc(n5 + 712, p3, n1, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
            tick(8);
            ReleaseCharacterClassAddMotSyncAnim(p2, 0, 0, 0, 0, 0, 0, fr);
            n2 = at<int32_t>(p1 + 1020);
        }
        if (n3 + 1 >= n2)
            break;
        n3 += 1;
        n4 = at<int32_t>(p1 + 780);
    }
}

// callEntryFunc (0x10d2fe8)
void callEntryFunc(int32_t n1, int32_t n2, gptr<S4043> p1, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, float x9, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n8 = p1->i32_0094;
    int32_t n9 = (uint32_t)p1 + 148;
    const int32_t n10 = n2;
    const int32_t n11 = p1;
    int32_t n12 = 4;
    for (;;)
    {
        tick(32);
        if (n8 != 0)
            slot::dyn(n8, n2, n10, n11, n3, n4, n5, n6, n7, x2, x3, x4, x5, x6, x7, x8, x9, fr, x1, 0x10d3030u);
        if (n12 - 1 < 0)
            break;
        n8 = at<int32_t>(n9 + 4);
        n9 += 4;
        n12 -= 1;
    }
    CallMotShiftCallBackElemEntryFunc(n1 + 712, p1, n2, n5, n6, n7, x1, x2, x3, x4, x5, x6, x7, x8, x9, fr + 48);
}

// SetMotionMinimumSpeed (0x10d3240)
uint32_t SetMotionMinimumSpeed(int32_t n1, float &r_f0)
{
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x10d3250u);
    const float x1 = fin(at<float>(p1 + 1480)) + 0.01f;
    if (at<int8_t>(p1 + 1506) == 0)
    {
        r_f0 = x1;
        return p1;
    }
    at<float>(p1 + 476) = x1;
    r_f0 = x1;
    return p1;
}

// SetMotionMaximumSpeed (0x10d3280)
uint32_t SetMotionMaximumSpeed(int32_t n1, float &r_f0)
{
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x10d3290u);
    const float x1 = fin(at<float>(p1 + 1476)) - 0.01f;
    if (at<int8_t>(p1 + 1506) == 0)
    {
        r_f0 = x1;
        return p1;
    }
    at<float>(p1 + 476) = x1;
    r_f0 = x1;
    return p1;
}

// ContinueMotionCurrentSpeed (0x10d32c0)
uint32_t ContinueMotionCurrentSpeed(int32_t n1, float &r_f0)
{
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x10d32d0u);
    const float x1 = at<float>(p1 + 1472);
    if (at<int8_t>(p1 + 1506) == 0)
    {
        r_f0 = x1;
        return p1;
    }
    at<float>(p1 + 476) = x1;
    r_f0 = x1;
    return p1;
}

// checkShift (0x10d32f0)
int32_t checkShift(gptr<S4046> p1, gptr<S4047> p2, gptr<S4048> p3, gptr<S4049> p4, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    gptr<S9650> p5;
    float xd, x1, x2, x3, x4, x5, x6, x7, x8, x9, x10, x11, x19, x20, x21, x12, x14, x15, x16, x17, x18, x13;
    uint32_t nd, n3, p6, n6, p7, n10, p8, n13, p9;
    int32_t n1, n4, n5, n7, n8, n9, n11, n12, n14, n15, n16;
    bool b1;
    p5 = p4->p_0000;
    if ((uint32_t)p5 + 80 == 0)
    {
        p2->i32_000c = 0;
        p2->i32_0008 = 1;
        p2->i32_0010 = 0;
    }
    else
    {
        n1 = slot::GetMotionResourceFrames((uint32_t)p5 + 80, fr, xd, nd, 0x10d3330u);
        x1 = p1->f32_000c;
        x2 = fin(x1);
        if (x2 >= 1e+05f)
        {
            x3 = (x2 - 1e+05f) * fin(p4->f32_0028);
            x4 = fin(p4->f32_0018) - fin(p3->f32_0434);
            x5 = x4 - x3;
            x6 = fin(p4->f32_0008) - x5;
            if (x6 >= 0.0f)
            {
                x7 = x6 + 0.0f;
                x8 = 0.0f;
            }
            else
            {
                x8 = (float)n1;
                x7 = x6 + x8;
            }
            if (x3 > x4)
            {
                r_f0 = x8;
                return 2;
            }
            x9 = (float)asint(p5->f32_005c) * fin(p3->f32_0374) * fin(p4->f32_001c) * fin(p3->f32_0524);
            x10 = x9 == 0.0f ? x5 * 0.0f : x5 * fdiv(1.0f, x9);
            p2->i32_0008 = 1;
            p2->f32_0010 = x7;
            p2->f32_000c = x10;
            goto L_10d36a4;
        }
        b1 = x2 < 0.0f;
        if (b1)
            x8 = 1e+05f;
        else
        {
            x8 = p4->f32_0028;
            x1 = x2 * fin(x8);
            b1 = x1 < 0.0f;
        }
        x11 = fin(x1);
        if (b1)
        {
            if (p4->i32_0020 == 0)
            {
                r_f0 = x8;
                return 0;
            }
            x19 = (float)asint(p5->f32_005c) * fin(p3->f32_0374) * fin(p4->f32_001c) * fin(p3->f32_0524);
            x20 = x19 == 0.0f ? 0.0f : fdiv(1.0f, x19);
            p2->i32_0008 = 1;
            x21 = p4->f32_0008;
            p2->f32_0010 = (float)n1;
            p2->f32_000c = fin(x21) * x20;
            n3 = p1->i32_0008;
            n4 = n3 & 0x3ffffu;
            p6 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 8 - n4));
            if (p6 != 0 && p6 != g::i32_001e0ed4)
                n5 = at<int32_t>(p6 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
            else
                n5 = 0;
            p2->i32_0014 = n5;
            n6 = p1->i32_0004;
            n7 = n6 & 0x3ffffu;
            p7 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 4 - n7));
            if (p7 == 0)
                n8 = 0;
            else if (p7 == g::i32_001e0ed4)
                n8 = 0;
            else
                n8 = at<int32_t>(p7 + 16) + (n6 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p7 + 8) + 12);
            p2->i32_0018 = n8;
            x8 = p1->f32_0010;
            p2->f32_001c = x8;
            n9 = p1->i32_0014;
            p2->i32_0024 = (uint32_t)p1 + 24;
            p2->i32_0020 = n9;
            p2->i32_0028 = 0;
            r_f0 = x8;
            return 1;
        }
        x12 = fin(p4->f32_0018);
        if (x11 > x12)
        {
            r_f0 = x8;
            return 0;
        }
        if (x11 == 0.0f)
        {
            x14 = (float)asint(p5->f32_005c) * fin(p3->f32_0374) * fin(p4->f32_001c) * fin(p3->f32_0524);
            if (x14 == 0.0f)
            {
                x15 = p4->f32_0008;
                x16 = 0.0f;
            }
            else
            {
                x15 = p4->f32_0008;
                x16 = fdiv(1.0f, x14);
            }
            x17 = fin(x15) - fin(p4->f32_000c);
            x18 = x17 >= 0.0f ? x17 + 0.0f : x17 + (float)n1;
            if (x18 < 0.0f)
                x18 = 0.0f;
            p2->i32_0008 = 1;
            p2->f32_000c = x18 * x16;
            p2->f32_0010 = p4->f32_000c;
            goto L_10d36a4;
        }
        x13 = p4->f32_000c;
        if (x11 >= x12 - (x12 - fin(x13)))
            x13 = x1;
        p2->f32_0010 = x13;
        p2->i32_0008 = 1;
        p2->i32_000c = 0;
    }
L_10d36a4:;
    n10 = at<int32_t>((uint32_t)p1 + 8);
    n11 = n10 & 0x3ffffu;
    p8 = n11 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 8 - n11));
    if (p8 != 0 && p8 != g::i32_001e0ed4)
        n12 = at<int32_t>(p8 + 16) + (n10 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p8 + 8) + 12);
    else
        n12 = 0;
    p2->i32_0014 = n12;
    n13 = p1->i32_0004;
    n14 = n13 & 0x3ffffu;
    p9 = n14 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 4 - n14));
    if (p9 == 0)
        n15 = 0;
    else if (p9 == g::i32_001e0ed4)
        n15 = 0;
    else
        n15 = at<int32_t>(p9 + 16) + (n13 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p9 + 8) + 12);
    p2->i32_0018 = n15;
    x8 = p1->f32_0010;
    p2->f32_001c = x8;
    n16 = p1->i32_0014;
    p2->i32_0028 = 1;
    p2->i32_0020 = n16;
    p2->i32_0024 = (uint32_t)p1 + 24;
    r_f0 = x8;
    return 1;
}

// GetMainAnimation (0x10d37c8)
int32_t GetMainAnimation(gptr<S1105> p1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    int32_t n1, n2, n3, n4;
    uint32_t nd, p2;
    float xd;
    if (fin(x1) == 0.0f)
        n1 = 0;
    else
    {
        p2 = slot::GetCharacterClass(p1, xd, nd, 0x10d37fcu);
        if (at<int32_t>(p2 + 484) == 0)
        {
            n2 = at<int32_t>(p2 + 4208);
            if (n2 == 0)
            {
                tick(8);
                n3 = manager_sub_010D1EE0(p1, x1, fr);
            }
            else
            {
                if (n2 != 1)
                {
                    n3 = 0;
                    goto L_10d385c;
                }
                n3 = slot::manager_sub_010D21F0(p1, x1, fr, xd, nd, 0x10d3854u);
            }
L_10d385c:;
            if (n3 == 0)
                return 0;
            if (at<int8_t>(p2 + 864) != 0)
            {
                tick(8);
                ResetCharacterClassAnimeFrameTableInfo(p2);
            }
        }
        tick(8);
        n4 = GetScrLwsOriClass(p1);
        if (n4 == 0)
            n1 = 1;
        else
        {
            slot::GetCharacterClass(p1, xd, nd, 0x10d3890u);
            n1 = 1;
        }
    }
    return n1;
}

// GetSubAnimation (0x10d38b0)
int32_t GetSubAnimation(int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    if (fin(x1) == 0.0f)
    {
        r_f0 = 0.0f;
        return 0;
    }
    tick(8);
    manager_sub_010CCF30(n1, x1, fr);
    uint32_t nd;
    float x2;
    const uint32_t p1 = slot::GetCharacterClass(n1, x2, nd, 0x10d38f0u);
    int32_t n3 = at<int8_t>(p1 + 3220);
    int32_t n4 = at<int32_t>(p1 + 776);
    while (n3 - 1 != -1)
    {
        tick(32);
        const int32_t n5 = at<int32_t>(n4);
        slot::manager_sub_010CE558(n1, n5, x1, fr, x2, nd, 0x10d3918u);
        n3 -= 1;
        n4 += 4;
    }
    at<int8_t>(p1 + 3220) = 0;
    r_f0 = x2;
    return 1;
}

// ResetCharacterClassPositionMemoryInfo (0x10dbef8)
void ResetCharacterClassPositionMemoryInfo(int32_t n1, uint32_t sp)
{
    uint32_t nd;
    float xd;
    slot::UnlinkSecureParentInfo(n1 + 4128, sp, xd, nd, 0x0u);
}

// ResetCharacterClassDynamicsElement (0x10dbf10)
void ResetCharacterClassDynamicsElement(gptr<S3776> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    p1->i8_0531 = 0;
    p1->i8_10c0 = 0;
    p1->i8_035d = 0;
    p1->i8_035c = 0;
    p1->i8_035e = 0;
    p1->i8_035f = 0;
    p1->i32_0fc0 = 0;
    p1->i8_0530 = 0;
    p1->i8_0535 = 0;
    p1->i8_10a4 = 0;
    p1->i8_10a3 = 0;
    p1->i8_10a1 = 0;
    p1->i8_10a6 = 0;
    uint32_t nd;
    float xd;
    slot::ResetCharacterClassWaterStatus(p1, xd, nd, 0x10dbf58u);
    slot::UnlinkSecureParentInfo((uint32_t)p1 + 3952, fr, xd, nd, 0x10dbf60u);
    if (p1->i32_0f3c != 0)
    {
        p1->i32_0f3c = 0;
        slot::DeleteTwoWayLink((uint32_t)p1 + 3888, xd, nd, 0x10dbf74u);
    }
    if (p1->i32_0e70 != 0)
    {
        p1->i32_0e70 = 0;
        slot::DeleteTwoWayLink((uint32_t)p1 + 3936, xd, nd, 0x10dbf8cu);
    }
    slot::UnlinkSecureParentInfo((uint32_t)p1 + 3488, fr, xd, nd, 0x10dbf94u);
    p1->i32_0fd0 = 0;
    p1->i32_0610 = 0;
    p1->i32_0670 = 0;
    p1->u64_0690 = 0ull;
    p1->i32_06b4 = 0;
    p1->i32_0ee8 = 0;
    p1->i32_06b8 = 0;
    p1->i32_06c0 = 0;
    const int32_t n1 = p1->i32_0ff0;
    q128 q1 = g::q_001e0fb0;
    p1->i8_0a24 = 1;
    p1->q_06a0 = q1;
    p1->i8_10a7 = 0;
    p1->i8_0a95 = 0;
    p1->i8_0a94 = 0;
    if (n1 == 0)
    {
        p1->i32_0ff4 = 0;
        return;
    }
    p1->i32_0ff0 = 0;
    slot::DeleteTwoWayLink((uint32_t)p1 + 4112, xd, nd, 0x10dbfecu);
    p1->i32_0ff4 = 0;
}

// charrootdyn_clipNoStopCollisionFinder (0x10dc000)
int32_t charrootdyn_clipNoStopCollisionFinder(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp, float &r_f0)
{
    float x9;
    uint32_t nd;
    const int32_t n7 = slot::ClipCollisionFinderCallBack(n1, n2, n3, n4, g::a_010df8f0, 0, n5, n6, x1, x2, x3, x4, x5, x6, x7, x8, sp, x9, nd, 0x0u);
    r_f0 = x9;
    return n7;
}

// charrootdyn_slidecollision (0x10dc020)
int32_t charrootdyn_slidecollision(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, gptr<S4115> p1, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    int32_t n7;
    float xd;
    uint32_t nd;
    if (p1 == 0)
    {
        n7 = slot::charrootdyn_slidecollisionCB(n1, n2, n3, n4, n5, n6, p1, 0, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x10dc070u);
        return n7;
    }
    const uint32_t n8 = p1->i32_0068;
    at<int32_t>(fr) = n8 >> 11 & 1;
    at<int32_t>(fr + 4) = n8 >> 15 & 1;
    n7 = slot::charrootdyn_slidecollisionCB(n1, n2, n3, n4, n5, n6, g::a_010dc808, fr, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x10dc05cu);
    return n7;
}

// charrootdyn_getCollisionDBwithFunc (0x10dc080)
int32_t charrootdyn_getCollisionDBwithFunc(int32_t n1, int32_t n2, int32_t n3, int32_t n4, gptr<S4116> p1, int32_t n5, gptr<S4117> p2, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    if (p1 == 0)
    {
        p2->i32_001c = 0;
        p2->i32_0020 = 1;
        p2->i32_0018 = 0;
        p2->i32_0014 = 0;
        p2->i32_0010 = 0;
        p2->i32_000c = 0;
        p2->i32_0008 = 0;
        p2->i32_0004 = 0;
        p2->i32_0000 = 0;
    }
    else
    {
        p2->i32_000c = (uint32_t)p1->i32_0068 >> 10 & 1;
        p2->i32_0018 = (uint32_t)p1->i32_0068 >> 12 & 1;
        p2->i32_001c = (uint32_t)p1->i32_0068 >> 14 & 1;
        p2->i32_0020 = p1->u16_006a & 1;
        p2->i32_0000 = (uint32_t)p1->i32_0068 >> 5 & 1;
        p2->i32_0004 = (uint32_t)p1->i32_0068 >> 6 & 1;
        p2->i32_0008 = (uint32_t)(sx64(p1->u8_0068) >> 7);
        p2->i32_0010 = (uint32_t)p1->i32_0068 >> 8 & 1;
        p2->i32_0014 = (uint32_t)p1->i32_0068 >> 9 & 1;
    }
    const int32_t n6 = p2->i32_0000 == 0 || p2->i32_0004 == 0 || p2->i32_0008 == 0 || p2->i32_000c == 0 || p2->i32_0010 == 0 || p2->i32_0014 == 0 || p2->i32_0018 == 0 ? int32_t(0) : int32_t((int32_t)(p2->i32_001c != 0));
    const int32_t n7 = n6 != 0 ? int32_t(0) : int32_t(g::a_010d41e0);
    at<int32_t>(fr) = p2;
    uint32_t nd;
    float x2;
    const int32_t n8 = slot::GetCollisionDBCallBack(n1, n2, n3, n4, n5, 0, 0, n7, x1, fr, x2, nd, 0x10dc1c8u);
    r_f0 = x2;
    return n8;
}

// charrootdyn_checkHangableEdgeWall (0x10dc3f8)
int32_t charrootdyn_checkHangableEdgeWall(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::GetCollisionDBAttributeAdr(n1, fr, xd, nd, 0x10dc408u);
    const uint64_t w1 = at<uint64_t>(n2);
    if ((w1 & 0x7c000000ull) == 0x18000000ull)
        return 0;
    return (w1 & 0x3f800000000000ull) == 0x27800000000000ull ? 0 : 1;
}

// charrootdyn_detectCharClimbableWall (0x10dc450)
int32_t charrootdyn_detectCharClimbableWall(gptr<S4066> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, float x1, float x2, float x3, float x4, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 80;
    p1->f32_0038 = x2;
    p1->f32_003c = x1;
    p1->i32_0020 = 0;
    p1->i32_0080 = 0;
    p1->i32_008c = 0;
    uint32_t nd;
    float x5;
    int32_t n6 = slot::manager_sub_010D4C48(p1, n1, n2, n3, n4, n5, x3, x4, fr, x5, nd, 0x10dc4bcu);
    if (n6 != 0)
    {
        r_f0 = x5;
        return n6;
    }
    const int32_t n7 = slot::manager_sub_010D5130(n1, n5, fr, x5, nd, 0x10dc4d4u);
    if (n7 == 0)
    {
        r_f0 = x5;
        return n6;
    }
    n6 = slot::manager_sub_010D4C48(p1, n7, n2, n3, n4, n5, x3, x4, fr, x5, nd, 0x10dc500u);
    r_f0 = x5;
    return n6;
}

// charrootdyn_detectCharClimbableWallContinue (0x10dc538)
void charrootdyn_detectCharClimbableWallContinue(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t nd;
    float xd;
    const int32_t n7 = slot::manager_sub_010D4C48(n1, n2, n3, n4, n5, n6, x1, x2, fr, xd, nd, 0x10dc588u);
    if (n7 != 0)
        return;
    const int32_t n8 = slot::manager_sub_010D5130(n2, n6, fr, xd, nd, 0x10dc5a0u);
    if (n8 == 0)
        return;
    slot::manager_sub_010D4C48(n1, n8, n3, n4, n5, n6, x1, x2, fr, xd, nd, 0x10dc5ccu);
}

// charrootdyn_setHColFindStatus (0x10dc760)
int32_t charrootdyn_setHColFindStatus(gptr<S4129> p1, int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd;
    float xd;
    slot::UnlinkSecureParentInfo((uint32_t)p1 + 3952, fr, xd, nd, 0x10dc790u);
    const int32_t n2 = slot::LinkSecureParentInfoByGP((uint32_t)p1 + 3952, n1, fr, xd, nd, 0x10dc79cu);
    p1->f32_0fc0 = x1;
    return n2;
}

// charrootdyn_checkUnderWater (0x10dc8c8)
int32_t charrootdyn_checkUnderWater(gptr<S4133> p1, gptr<S1105> p2, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 240;
    const float x2 = fin(x1);
    at<q128>(fr) = p2->q_0000;
    at<float>(fr + 4) = fin(at<float>(fr + 4)) + x2;
    uint32_t nd;
    float x3;
    const int32_t n7 = slot::CheckUnderVariableXZSurface(fr + 16, p2, fr, n1, n3, n4, n5, n6, fr, x3, nd, 0x10dc914u);
    if (n7 == 0)
    {
        r_f0 = x3;
        return n7;
    }
    at<q128>(fr + 176) = p2->q_0000;
    at<float>(fr + 180) = fin(at<float>(fr + 180)) + x2;
    const int32_t n8 = slot::ClipCollisionFinderCallBack(fr + 96, p2, fr + 176, n2, g::a_010dc808, 0, slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x3, nd, 0x10dc94cu);
    const float x4 = at<float>(fr + 164);
    if (n8 != 0)
    {
        x3 = at<float>(fr + 84);
        if (fin(x3) < fin(x4))
        {
            r_f0 = x3;
            return 0;
        }
    }
    p1->q_0000 = at<q128>(fr + 80);
    r_f0 = x3;
    return 1;
}

// ResetCharacterObjGeoDynamics (0x10dcd18)
void ResetCharacterObjGeoDynamics(int32_t n1)
{
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x10dcd28u);
    at<int32_t>(p1 + 2592) = 0;
    at<int8_t>(p1 + 4257) = 0;
    at<int8_t>(p1 + 3222) = 0;
    at<q128>(p1 + 2736) = q128{0, 0};
    at<int8_t>(p1 + 3221) = 0;
    at<q128>(p1 + 2512) = q128{0, 0};
    at<q128>(p1 + 48) = q128{0, 0};
    at<q128>(at<int32_t>(p1 + 412)) = at<q128>(p1 + 48);
    at<q128>(at<int32_t>(p1 + 412) + 16) = at<q128>(p1 + 48);
    at<int8_t>(at<int32_t>(p1 + 412) + 142) = at<uint8_t>(p1 + 292);
    at<q128>(at<int32_t>(p1 + 412) + 48) = g::q_001e0f90;
    at<int32_t>(at<int32_t>(p1 + 412) + 136) = 0;
    at<q128>(p1 + 2176) = q128{0, 0};
    at<q128>(p1 + 2160) = q128{0, 0};
    at<q128>(p1 + 2224) = q128{0, 0};
    at<q128>(p1 + 2272) = q128{0, 0};
}

// charrootdyn_findGlobalYGeometryPoint (0x10dd318)
int32_t charrootdyn_findGlobalYGeometryPoint(int32_t n1, gptr<S1105> p1, int32_t n2, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    at<q128>(fr) = p1->q_0000;
    at<float>(fr + 4) = fin(at<float>(fr + 4)) + fin(x1);
    uint32_t nd;
    float x2;
    const int32_t n3 = slot::ClipCollisionFinder(n1, p1, fr, n2, fr, x2, nd, 0x10dd340u);
    r_f0 = x2;
    return n3;
}

// charrootdyn_setVColFindFlag (0x10dde20)
float charrootdyn_setVColFindFlag(gptr<S4171> p1, gptr<S1105> p2, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t nd;
    float xd;
    if (p1->i32_0f3c != 0)
    {
        p1->i32_0f3c = 0;
        slot::DeleteTwoWayLink((uint32_t)p1 + 3888, xd, nd, 0x10dde5cu);
    }
    const int32_t n1 = slot::GetGeometryPointerObject(p2, xd, nd, 0x10dde64u);
    const int32_t n2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x10dde6cu);
    slot::AddTwoWayLinkNext(n2 + 280, (uint32_t)p1 + 3888, xd, nd, 0x10dde78u);
    CopyGeometryPointer((uint32_t)p1 + 3824, p2);
    p1->i32_0f3c = 1;
    slot::GetGeometryPointerSurfaceAttribute(fr, p2, fr, xd, nd, 0x10dde98u);
    p1->u64_0f40 = at<uint64_t>(fr);
    float x2;
    slot::GetGeometryPointerSurfaceSlopeDegree(p2, fr, x2, nd, 0x10ddeb0u);
    p1->f32_0f48 = x1;
    p1->f32_0f4c = x2;
    return x2;
}

// charrootdyn_resetHColFindFlag (0x10dded8)
void charrootdyn_resetHColFindFlag(int32_t n1, uint32_t sp)
{
    uint32_t nd;
    float xd;
    slot::UnlinkSecureParentInfo(n1 + 3952, sp, xd, nd, 0x0u);
}

// charrootdyn_resetVColFindFlag (0x10ddef0)
void charrootdyn_resetVColFindFlag(gptr<S4172> p1)
{
    if (p1->i32_0f3c == 0)
        return;
    p1->i32_0f3c = 0;
    uint32_t nd;
    float xd;
    slot::DeleteTwoWayLink((uint32_t)p1 + 3888, xd, nd, 0x0u);
}

// charrootdyn_resetVColEdgeFindFlag (0x10ddf28)
void charrootdyn_resetVColEdgeFindFlag(gptr<S4173> p1)
{
    if (p1->i32_0e70 == 0)
        return;
    p1->i32_0e70 = 0;
    uint32_t nd;
    float xd;
    slot::DeleteTwoWayLink((uint32_t)p1 + 3936, xd, nd, 0x0u);
}

// charrootdyn_resetChainFindStatus (0x10ddf60)
void charrootdyn_resetChainFindStatus(int32_t n1, uint32_t sp)
{
    uint32_t nd;
    float xd;
    slot::UnlinkSecureParentInfo(n1 + 3488, sp, xd, nd, 0x0u);
}

// charrootdyn_resetkeepcolhitstatus (0x10ddf78)
void charrootdyn_resetkeepcolhitstatus(gptr<S4174> p1)
{
    if (p1->i32_0ff0 == 0)
    {
        p1->i32_0ff4 = 0;
        return;
    }
    p1->i32_0ff0 = 0;
    uint32_t nd;
    float xd;
    slot::DeleteTwoWayLink((uint32_t)p1 + 4112, xd, nd, 0x10ddf9cu);
    p1->i32_0ff4 = 0;
}

// charrootdyn_getCollisionAttribute (0x10de258)
uint64_t charrootdyn_getCollisionAttribute(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd;
    float xd;
    slot::GetGeometryPointerSurfaceAttribute(fr, n1, fr, xd, nd, 0x10de26cu);
    return at<uint64_t>(fr);
}

// charrootdyn_getLimitMode (0x10de398)
float charrootdyn_getLimitMode(gptr<S4199> p1, gptr<S1623> p2, float x1)
{
    if (p2->i8_052d == 0)
    {
        p1->i32_0008 = 0;
        p1->i32_0004 = 0;
        p1->i32_0000 = 3;
        return x1;
    }
    p1->i32_0000 = 1;
    const float x2 = p2->f32_0400;
    p1->f32_0004 = x2;
    p1->i32_0008 = p2->i32_0c30;
    return x2;
}

// EnableCharacterObjMotionRootRotDynamics (0x10def88)
void EnableCharacterObjMotionRootRotDynamics(int32_t n1)
{
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x10def98u);
    const uint64_t w1 = at<uint64_t>(p1 + 2608);
    const uint32_t p2 = at<int32_t>(p1 + 412);
    at<int8_t>(p1 + 1321) = at<uint8_t>(p1 + 2598);
    at<uint64_t>(p2 + 64) = w1;
    at<uint64_t>(p2 + 72) = at<uint64_t>(p1 + 2616);
    at<uint64_t>(p2 + 80) = at<uint64_t>(p1 + 2624);
    at<uint64_t>(p2 + 88) = at<uint64_t>(p1 + 2632);
}

// charrootdyn_detectCharEdge (0x10defd0)
int32_t charrootdyn_detectCharEdge(gptr<S4077> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 224;
    p1->i32_0020 = 0;
    p1->f32_0098 = x1;
    p1->f32_0038 = x1;
    p1->i32_0080 = 0;
    p1->i32_008c = 0;
    p1->f32_003c = x1;
    uint32_t nd;
    float xd;
    const int32_t n5 = slot::GetCollisionDBEdgeInfoNext3(fr, n1, fr, xd, nd, 0x10df038u);
    int32_t n6;
    if (n5 == 0)
        n6 = 0;
    else
    {
        int32_t n7 = fr;
        int32_t n8 = fr;
        int32_t n9 = n5 - 1;
        uint32_t n10 = 0;
        for (;;)
        {
            tick(32);
            const uint32_t n11 = slot::manager_sub_010D5308(p1, n8, n2, n3, n4, fr, xd, nd, 0x10df068u);
            n6 = n10 | n11;
            if (n9 - 1 == -1)
                break;
            n8 = n7 + 16;
            n7 += 16;
            n9 -= 1;
            n10 = n6;
        }
    }
    if (n6 != 0)
        return n6;
    const int32_t n12 = slot::manager_sub_010D5130(n1, n3, fr, xd, nd, 0x10df094u);
    if (n12 != 0)
    {
        const int32_t n13 = slot::GetCollisionDBEdgeInfoNext3(fr, n12, fr, xd, nd, 0x10df0a8u);
        if (n13 == 0)
            n6 = 0;
        else
        {
            int32_t n14 = fr;
            int32_t n15 = fr;
            int32_t n16 = n13 - 1;
            uint32_t n17 = 0;
            for (;;)
            {
                tick(32);
                const uint32_t n18 = slot::manager_sub_010D5308(p1, n15, n2, n3, n4, fr, xd, nd, 0x10df0e0u);
                n6 = n17 | n18;
                if (n16 - 1 == -1)
                    break;
                n15 = n14 + 16;
                n14 += 16;
                n16 -= 1;
                n17 = n6;
            }
        }
    }
    return n6;
}

// charrootdyn_setFallDownLandingOffset (0x10df400)
int32_t charrootdyn_setFallDownLandingOffset(gptr<S4212> p1, int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::charrootdyn_getLocalOffsetFromParentGPwithGPCoordinate(fr, n1, p1->p_0134, fr, xd, nd, 0x10df420u);
    const float x1 = at<float>(fr);
    p1->f32_0a84 = at<float>(fr + 4);
    p1->f32_0a80 = x1;
    const float x2 = at<float>(fr + 8);
    p1->f32_0a88 = x2;
    r_f0 = x2;
    return n2;
}

// manager_sub_010DF5D0 (0x10df5d0)
int32_t manager_sub_010DF5D0(gptr<S1105> p1, gptr<S1114> p2)
{
    uint32_t p3, p4, p5, p6;
    int32_t n2, n3, n4, n5, n6, n7, n8;
    if ((uint32_t)p1 != (uint32_t)p2->p_0040)
    {
        p3 = GetScrLwsOriClass(p1);
        if (p3 == 0)
        {
            p4 = GetScrLwsOriClass(p2->p_0040);
            if (p4 == 0)
                return 1;
            n2 = at<int32_t>(at<int32_t>(p4 + 4600) + 48);
            p5 = at<int32_t>(p4 + 4608);
            if (n2 > 0)
            {
                n3 = at<int32_t>(p5);
                n4 = 0;
                for (;;)
                {
                    if (n3 == (uint32_t)p1)
                        goto L_10df5f4;
                    if (n4 + 1 >= n2)
                        break;
                    n3 = at<int32_t>(p5 + 80);
                    p5 += 80;
                    n4 += 1;
                }
            }
        }
        else
        {
            n5 = at<int32_t>(at<int32_t>(p3 + 4600) + 48);
            p6 = at<int32_t>(p3 + 4608);
            if (n5 > 0)
            {
                n6 = p2->p_0040;
                n7 = at<int32_t>(p6);
                n8 = 0;
                for (;;)
                {
                    if (n7 == n6)
                        goto L_10df5f4;
                    if (n8 + 1 >= n5)
                        break;
                    n7 = at<int32_t>(p6 + 80);
                    p6 += 80;
                    n8 += 1;
                }
                return 1;
            }
        }
        return 1;
    }
L_10df5f4:;
    return 0;
}

// charrootdyn_exchangeEdgePointOtherSideSurface (0x10df6d0)
int32_t charrootdyn_exchangeEdgePointOtherSideSurface(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x10df6e4u);
    int32_t n2 = at<int32_t>(p1 + 292);
    int32_t n3;
    if (n2 == 0)
        n3 = 0;
    else
    {
        const uint32_t n4 = at<int32_t>(p1 + 240) ^ 4;
        n3 = (int32_t)(n4 == 0);
        n2 = n4;
    }
    if (n3 == 0)
        return n2;
    tick(8);
    ExchangeGeometryPointerCollisionEdgeOtherSideInfo(p1 + 192, p1 + 192, fr);
    return motrootdyn_setupedgepoint(p1, fr + 16, xd);
}

// charrootdyn_setChainFindStatus (0x10dfb00)
int32_t charrootdyn_setChainFindStatus(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd;
    float xd;
    slot::UnlinkSecureParentInfo(n1 + 3488, fr, xd, nd, 0x10dfb20u);
    return slot::LinkSecureParentInfoByGP(n1 + 3488, n2, sp, xd, nd, 0x0u);
}

// motrootdyn_startfreefall (0x10dfb40)
uint64_t motrootdyn_startfreefall(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd;
    float xd;
    slot::charrootdyn_updateCharacterClassParentGeometry(n1, g::a_001e0fd0, n1 + 1744, fr, xd, nd, 0x10dfb6cu);
    float x1;
    const uint64_t w1 = slot::manager_sub_010D7FA8(n1, slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), sp, x1, nd, 0x0u);
    r_f0 = x1;
    return w1;
}

// manager_sub_010DFC58 (0x10dfc58)
int32_t manager_sub_010DFC58(int32_t n1, uint32_t p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::GetCollisionDBAttributeAdr(n1, fr, xd, nd, 0x10dfc6cu);
    const uint64_t w1 = at<uint64_t>(n2);
    const uint64_t w2 = w1 & 0x7c000000ull;
    if (at<int8_t>(p1) == 0 || w2 != 0x14000000ull)
    {
        if (at<int8_t>(p1 + 1) == 0 && (w1 & 0xf80000000ull) == 0x480000000ull)
            return 0;
        int32_t n4, n5;
        if (w2 == 0x34000000ull || w2 == 0x64000000ull || w2 == 0x68000000ull)
        {
            n4 = 1;
            n5 = at<int8_t>(p1 + 2);
        }
        else
        {
            n4 = 0;
            n5 = at<int8_t>(p1 + 2);
        }
        at<int8_t>(p1 + 4) = n4;
        if (n5 != 0)
        {
            if (n4 == 0)
                return 1;
            if ((w1 & 0x4000000000000000ull) == 0ull)
                return 0;
        }
        return 1;
    }
    return 0;
}

// manager_sub_010DFD18 (0x10dfd18)
int32_t manager_sub_010DFD18(int32_t n1, gptr<S4221> p1)
{
    if (p1->i8_0004 == 0)
    {
        if (n1 == 1)
        {
            p1->i8_0002 = n1;
            return 1;
        }
        return 1;
    }
    p1->i8_0003 = 1;
    return 1;
}

// manager_sub_010DFD48 (0x10dfd48)
int32_t manager_sub_010DFD48(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd;
    float xd;
    int32_t n3, n4, n5;
    uint64_t w1, w2;
    n3 = slot::GetCollisionDBAttributeAdr(n1, fr, xd, nd, 0x10dfd74u);
    w1 = at<uint64_t>(n3) & 0x7c000000ull;
    if (w1 == 0x34000000ull || w1 == 0x64000000ull)
        n4 = 1;
    else
    {
        if (w1 == 0x68000000ull)
            return 1;
        n5 = slot::GetCollisionDBAttributeAdr(n2, fr, xd, nd, 0x10dfda0u);
        w2 = at<uint64_t>(n5) & 0x7c000000ull;
        if (w2 != 0x34000000ull)
        {
            if (w2 == 0x64000000ull)
                goto L_10dfdc4;
            if (w2 != 0x68000000ull)
            {
                n4 = 0;
                goto L_10dfdc8;
            }
        }
L_10dfdc4:;
        n4 = 1;
    }
L_10dfdc8:;
    return n4;
}

// freefallnostab (0x10dfde8)
uint64_t freefallnostab(int32_t n1, int32_t n2, int32_t n3, float x1, float x2, uint32_t sp, float &r_f0)
{
    uint32_t nd;
    float x3;
    const uint64_t w1 = slot::manager_sub_010D8340(n1, n2, n3, 0, x1, x2, sp, x3, nd, 0x0u);
    r_f0 = x3;
    return w1;
}

// motionfall (0x10dfef8)
uint64_t motionfall(int32_t n1, int32_t n2, int32_t n3, float x1, float x2, uint32_t sp, float &r_f0)
{
    uint32_t nd;
    float x3;
    const uint64_t w1 = slot::manager_sub_010D8340(n1, n2, n3, 1, x1, x2, sp, x3, nd, 0x0u);
    r_f0 = x3;
    return w1;
}

// charrootdyn_resetRootDynamicsWithLowerCollisionForXZ (0x10dff10)
uint64_t charrootdyn_resetRootDynamicsWithLowerCollisionForXZ(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 112;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x10dff24u);
    const uint32_t p2 = at<int32_t>(p1 + 308);
    at<q128>(fr + 80) = at<q128>(p2);
    at<float>(fr + 84) = fin(at<float>(fr + 84)) + -1.0f;
    const int32_t n2 = slot::ClipCollisionFinderCallBack(fr, p2, fr + 80, p1 + 3616, g::a_010dc808, 0, slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x10dff60u);
    if (n2 != 0)
        slot::ParentLayoutObj(n1, fr, fr, xd, nd, 0x10dff74u);
    float x1;
    const uint64_t w1 = slot::manager_sub_010D90C0(n1, fr, x1, nd, 0x10dff7cu);
    r_f0 = x1;
    return w1;
}

// charrootdyn_resetRootDynamicsWithLowerCollisionForXZFit (0x10dff90)
uint64_t charrootdyn_resetRootDynamicsWithLowerCollisionForXZFit(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 112;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x10dffa4u);
    const uint32_t p2 = at<int32_t>(p1 + 308);
    at<q128>(fr + 80) = at<q128>(p2);
    at<float>(fr + 84) = fin(at<float>(fr + 84)) + -1.0f;
    const int32_t n2 = slot::ClipCollisionFinderCallBack(fr, p2, fr + 80, p1 + 3616, g::a_010dc808, 0, slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x10dffe0u);
    if (n2 != 0)
        slot::ParentLayoutObj(n1, fr, fr, xd, nd, 0x10dfff4u);
    float x1;
    const uint64_t w1 = slot::manager_sub_010D8DA8(n1, fr, x1, nd, 0x10dfffcu);
    r_f0 = x1;
    return w1;
}

// charrootdyn_debugDispParentGeometryStatus (0x10e0510)
int32_t charrootdyn_debugDispParentGeometryStatus(gptr<S4225> p1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd;
    float xd;
    slot::GetGeometryPointerSurfacePlane((uint32_t)p1 + 192, fr, xd, nd, 0x10e0530u);
    tick(8);
    const int32_t n1 = GetCollisionDBLastPointOnCurrentPlane(fr, (uint32_t)p1 + 192, p1->i32_0138, fr, xd);
    return n1;
}

// resetExpressionLocalHeightDiff (0x10e2170)
void resetExpressionLocalHeightDiff(gptr<S4235> p1)
{
    const gptr<S9680> p2 = p1->p_0358;
    const gptr<S9679> p3 = p1->p_033c;
    const int32_t n1 = p2 == 0 ? int32_t(0) : int32_t(p2->i32_0020);
    if (n1 - 1 == -1)
        return;
    int32_t n2 = n1 - 1;
    int32_t n3 = p3;
    for (;;)
    {
        at<int32_t>(n3) = 0;
        if (n2 - 1 == -1)
            return;
        n2 -= 1;
        n3 += 4;
    }
}

// CalcRootFitting (0x10e21c0)
uint64_t CalcRootFitting(int32_t n1, int32_t n2, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x10e21f4u);
    const uint32_t p2 = at<int32_t>(p1 + 856);
    at<int32_t>(p1 + 4412) = 0;
    int32_t n3 = at<int32_t>(p1 + 828);
    const int32_t n4 = p2 == 0 ? int32_t(0) : int32_t(at<int32_t>(p2 + 32));
    uint32_t p3;
    if (n4 - 1 == -1)
        p3 = at<int32_t>(p1 + 4416);
    else
    {
        int32_t n5 = n4 - 1;
        for (;;)
        {
            tick(32);
            at<int32_t>(n3) = 0;
            if (n5 - 1 == -1)
                break;
            n5 -= 1;
            n3 += 4;
        }
        p3 = at<int32_t>(p1 + 4416);
    }
    if (((uint32_t)at<int32_t>(p3 + 56) >> 5 & 1) == 0)
    {
        const uint32_t p4 = slot::GetCharacterClass(n1, xd, nd, 0x10e2290u);
        slot::regularizeMatAry(at<int32_t>(p4 + 732), at<int16_t>(p4 + 436), xd, nd, 0x10e22a0u);
        const int32_t n6 = at<int32_t>(p4 + 744);
        const int32_t n7 = at<int16_t>(p4 + 436);
        const int32_t n8 = at<int32_t>(p4 + 732);
        return slot::CopyMultiQuaternion(n6, n8, n7, xd, nd, 0x0u);
    }
    return sx64(slot::manager_sub_010E1808(n1, n2, x1, x2, fr + 48, xd, nd, 0x0u));
}

// SetCharacterObjForceNoExpressionInterp (0x10e22d0)
uint32_t SetCharacterObjForceNoExpressionInterp(int32_t n1)
{
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x10e22e0u);
    at<int8_t>(p1 + 1320) = 1;
    return p1;
}

// motrootdyn_startedgepoint_from_pendulum_with_edge (0x10e33c8)
int32_t motrootdyn_startedgepoint_from_pendulum_with_edge(int32_t n1, gptr<S1623> p1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const int32_t n2 = p1->p_013c;
    uint32_t nd;
    float xd;
    slot::charrootdyn_updateCharacterClassParentGeometry(p1, g::a_001e0fd0, (uint32_t)p1 + 3088, fr, xd, nd, 0x10e3404u);
    tick(8);
    const int32_t n3 = charrootdyn_isParentToEdge(p1);
    if (n3 == 0)
        return slot::ForceUnparentLayoutObj(n1, sp, xd, nd, 0x0u);
    if (p1->i8_0c2a != 0)
    {
        tick(8);
        ExchangeGeometryPointerCollisionEdgeOtherSideInfo((uint32_t)p1 + 192, (uint32_t)p1 + 192, fr);
        tick(8);
        SetLayoutClassRootQuaternion(p1, p1->p_013c, 0.0f, fr, xd);
    }
    const int32_t n4 = slot::GetGeometryPointerSurfacePlane((uint32_t)p1 + 192, fr, xd, nd, 0x10e3440u);
    tick(8);
    z2c::charrootdyn_getCompleteFittingYQFromYDir(n2, n4, n2, fr);
    slot::manager_sub_010E2A48(p1, 0, fr, xd, nd, 0x10e345cu);
    const int32_t n5 = p1->p_0134;
    return slot::charrootdyn_getLocalOffsetFromParentGP((uint32_t)p1 + 1744, n2, n5, (uint32_t)p1 + 192, fr + 48, xd, nd, 0x0u);
}

// motrootdyn_setupedgepoint (0x10e34a8)
int32_t motrootdyn_setupedgepoint(gptr<S1623> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    slot::manager_sub_010E2A48(p1, 0, fr, xd, nd, 0x10e34c0u);
    float x1;
    const int32_t n1 = slot::charrootdyn_getLocalOffsetFromParentGP((uint32_t)p1 + 1744, p1->p_013c, p1->p_0134, (uint32_t)p1 + 192, sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n1;
}

// motrootdyn_startedgepoint (0x10e34e0)
gptr<S9638> motrootdyn_startedgepoint(int32_t n1, gptr<S1623> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    int32_t n2;
    uint32_t nd;
    float xd;
    gptr<S9638> p2;
    if (p1->i32_0f3c == 0)
        n2 = p1->i32_0610;
    else
    {
        if (p1->i32_0e70 != 0)
        {
            slot::ParentLayoutObj(n1, (uint32_t)p1 + 3728, fr, xd, nd, 0x10e3510u);
            slot::manager_sub_010E2A48(p1, 0, fr, xd, nd, 0x10e351cu);
            slot::charrootdyn_getLocalOffsetFromParentGP((uint32_t)p1 + 1744, p1->p_013c, p1->p_0134, (uint32_t)p1 + 192, fr, xd, nd, 0x10e3530u);
            if (p1->i32_0ed0 == 0)
            {
                p1->i32_0670 = 0;
                goto L_10e359c;
            }
            p1->i32_0670 = 1;
            p1->i32_0674 = p1->i32_0ed4;
            p1->i32_0678 = p1->i32_0ed8;
            goto L_10e359c;
        }
        n2 = p1->i32_0610;
    }
    if (n2 != 0)
    {
        slot::ParentLayoutObj(n1, (uint32_t)p1 + 1584, fr, xd, nd, 0x10e357cu);
        slot::manager_sub_010E2A48(p1, 0, fr, xd, nd, 0x10e3588u);
        slot::charrootdyn_getLocalOffsetFromParentGP((uint32_t)p1 + 1744, p1->p_013c, p1->p_0134, (uint32_t)p1 + 192, fr, xd, nd, 0x10e359cu);
    }
L_10e359c:;
    p2 = p1->p_019c;
    p2->i8_008d = 0;
    p2->i8_008e = 0;
    return p2;
}

// motrootdyn_startparentpointxzfit_from_pendulum (0x10e4c28)
int32_t motrootdyn_startparentpointxzfit_from_pendulum(gptr<S1623> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const int32_t n2 = p1->p_013c;
    uint32_t nd;
    float xd;
    slot::charrootdyn_updateCharacterClassParentGeometry(p1, g::a_001e0fd0, (uint32_t)p1 + 3088, fr, xd, nd, 0x10e4c64u);
    const int32_t n3 = slot::GetGeometryPointerSurfacePlane((uint32_t)p1 + 192, fr, xd, nd, 0x10e4c6cu);
    tick(8);
    z2c::charrootdyn_getCompleteFittingYQFromYDir(n2, n3, n2, fr);
    const int32_t n4 = p1->p_01c0;
    return slot::charrootdyn_parentpointxzfitstab(p1, n4, n1, sp, xd, nd, 0x0u);
}

// motrootdyn_startparentpointxzfit (0x10e4ca8)
void motrootdyn_startparentpointxzfit(int32_t n1, int32_t n2, uint32_t sp)
{
    uint32_t nd;
    float xd;
    slot::manager_sub_010E4590(n1, n2, 0, sp, xd, nd, 0x0u);
}

// motrootdyn_startparentpointxzfit_from_falldown (0x10e4cc8)
int32_t motrootdyn_startparentpointxzfit_from_falldown(int32_t n1, gptr<S1623> p1, int32_t n2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    uint32_t nd;
    float xd;
    slot::motrootdyn_parent_from_falldown(p1, fr, xd, nd, 0x10e4cf4u);
    int32_t n3;
    if (p1->i32_0fbc == 0)
    {
        if (p1->p_0124 != 0)
            n3 = p1->p_0134;
        else if (p1->i32_0f3c == 0)
            n3 = p1->p_0134;
        else
        {
            slot::ParentLayoutObj(n1, (uint32_t)p1 + 3824, fr, xd, nd, 0x10e4d3cu);
            n3 = p1->p_0134;
        }
    }
    else
    {
        slot::ParentLayoutObj(n1, (uint32_t)p1 + 3952, fr, xd, nd, 0x10e4d0cu);
        n3 = p1->p_0134;
    }
    slot::charrootdyn_getLocalOffsetFromParentGP((uint32_t)p1 + 1744, p1->p_013c, n3, (uint32_t)p1 + 192, fr, xd, nd, 0x10e4d50u);
    float x1;
    const int32_t n4 = slot::manager_sub_010E4590(n1, n2, 0, fr + 48, x1, nd, 0x0u);
    r_f0 = x1;
    return n4;
}

// motrootdyn_startparentpointxzfit_from_xzfit (0x10e4d78)
int32_t motrootdyn_startparentpointxzfit_from_xzfit(int32_t n1, gptr<S4259> p1, int32_t n2, uint32_t sp, float &r_f0)
{
    uint32_t nd;
    float x1;
    const int32_t n3 = slot::manager_sub_010E4590(n1, n2, p1->i32_0b0c != 0 ? (uint32_t)p1 + 2752 : (uint32_t)0, sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n3;
}

// motrootdyn_startparentpointxzfit_from_xz (0x10e4da8)
int32_t motrootdyn_startparentpointxzfit_from_xz(int32_t n1, int32_t n2, int32_t n3, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd;
    float xd;
    slot::charrootdyn_updateCharacterClassParentGeometry(n2, g::a_001e0fd0, n2 + 1744, fr, xd, nd, 0x10e4dd4u);
    slot::motrootdyn_changehcol_from_xz(n1, fr, xd, nd, 0x10e4ddcu);
    float x1;
    const int32_t n4 = slot::manager_sub_010E4590(n1, n3, 0, sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n4;
}

// motrootdyn_startpendulum_nochange_parent (0x10e6988)
int32_t motrootdyn_startpendulum_nochange_parent(gptr<S4262> p1, int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float x1;
    const int32_t n2 = slot::manager_sub_010E4E00(p1, n1, fr, x1, nd, 0x10e699cu);
    p1->i32_06d0 = 0;
    r_f0 = x1;
    return n2;
}

// motrootdyn_startpendulum (0x10e69b0)
int32_t motrootdyn_startpendulum(int32_t n1, int32_t n2, int32_t n3, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    tick(8);
    motrootdyn_startparentpointxzfit(n1, n3, fr);
    uint32_t nd;
    float x1;
    const int32_t n4 = slot::manager_sub_010E4E00(n2, n3, sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n4;
}

// motrootdyn_startchainhang (0x10e69f8)
int32_t motrootdyn_startchainhang(int32_t n1, gptr<S4269> p1, int32_t n2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd;
    if (p1->i32_0dec != 0)
    {
        float xd;
        slot::ParentLayoutObj(n1, (uint32_t)p1 + 3488, fr, xd, nd, 0x10e6a2cu);
        p1->q_06d0 = q128{0, 0};
    }
    float x1;
    const int32_t n3 = slot::manager_sub_010E4E00(p1, n2, fr + 32, x1, nd, 0x0u);
    r_f0 = x1;
    return n3;
}

// motrootdyn_startpendulum_with_VCOL (0x10e6a58)
int32_t motrootdyn_startpendulum_with_VCOL(int32_t n1, gptr<S4262> p1, int32_t n2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd;
    if (p1->i32_0f3c == 0)
    {
        tick(8);
        motrootdyn_startparentpointxzfit(n1, n2, fr);
        float x1;
        const int32_t n3 = slot::manager_sub_010E4E00(p1, n2, sp, x1, nd, 0x0u);
        r_f0 = x1;
        return n3;
    }
    float xd;
    slot::ParentLayoutObj(n1, (uint32_t)p1 + 3824, fr, xd, nd, 0x10e6a88u);
    float x2;
    const int32_t n4 = slot::manager_sub_010E4E00(p1, n2, fr, x2, nd, 0x10e6a98u);
    p1->i32_06d0 = 0;
    r_f0 = x2;
    return n4;
}

// motrootdyn_startswim (0x10e7088)
int32_t motrootdyn_startswim(int32_t n1, uint32_t p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::ForceUnparentLayoutObj(n1, fr, xd, nd, 0x10e709cu);
    const float x1 = fin(at<float>(p1 + 52)) * 0.5f;
    at<float>(p1 + 2864) = x1;
    r_f0 = x1;
    return n2;
}

// manager_sub_010E70C0 (0x10e70c0)
int32_t manager_sub_010E70C0(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::GetCollisionDBAttributeAdr(n1, fr, xd, nd, 0x10e70d0u);
    const uint64_t w1 = at<uint64_t>(n2);
    if ((w1 & 0x7c00ull) == 0x3c00ull)
        return 0;
    return (int32_t)(0ull < (w1 & 0x7c000000ull ^ 0x14000000ull));
}

// motrootdyn_startxz_from_pendulum (0x10e8108)
int32_t motrootdyn_startxz_from_pendulum(int32_t n1, gptr<S1623> p1, gptr<S4280> p2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 112;
    uint32_t nd;
    float xd;
    slot::charrootdyn_updateCharacterClassParentGeometry(p1, g::a_001e0fd0, (uint32_t)p1 + 3088, fr, xd, nd, 0x10e813cu);
    const int32_t n2 = p1->p_013c;
    tick(8);
    z2c::charrootdyn_getCompleteFittingYQFromYDir(n2, g::a_001e0fb0, n2, fr);
    tick(8);
    SetLayoutClassRootQuaternion(p1, p1->p_013c, 0.0f, fr, xd);
    const int32_t n3 = p1->p_0134;
    const int32_t n4 = slot::charrootdyn_getLandingSurface(fr, (uint32_t)p1 + 3616, n3, n3, 0, 0, fin(-p2->f32_0004) - fin(p1->f32_03d8), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x10e8180u);
    float x1;
    if (n4 == 0)
        slot::ForceUnparentLayoutObj(n1, fr, x1, nd, 0x10e81b8u);
    else
    {
        slot::ParentLayoutObj(n1, fr, fr, xd, nd, 0x10e8194u);
        slot::charrootdyn_getLocalOffsetFromParentGP((uint32_t)p1 + 1744, p1->p_013c, p1->p_0134, (uint32_t)p1 + 192, fr, x1, nd, 0x10e81a8u);
    }
    q128 q1 = g::q_001e0f90;
    p1->i32_0b54 = 0;
    p1->q_0ab0 = q1;
    r_f0 = x1;
    return g::a_001e0f90;
}

// motrootdyn_startxz_from_edgepoint (0x10e81e8)
int32_t motrootdyn_startxz_from_edgepoint(int32_t n1, gptr<S1623> p1, gptr<S4281> p2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 128;
    uint32_t nd;
    float xd;
    slot::charrootdyn_updateCharacterClassParentGeometry(p1, g::a_001e0fd0, (uint32_t)p1 + 1744, fr, xd, nd, 0x10e8224u);
    const int32_t n2 = p1->p_013c;
    tick(8);
    z2c::charrootdyn_getCompleteFittingYQFromYDir(n2, g::a_001e0fb0, n2, fr);
    tick(8);
    SetLayoutClassRootQuaternion(p1, p1->p_013c, 0.0f, fr, xd);
    const int32_t n3 = p1->p_0134;
    const int32_t n4 = slot::charrootdyn_getLandingSurface(fr, (uint32_t)p1 + 3616, n3, n3, 0, 0, fin(-p2->f32_0004) - fin(p1->f32_03d8), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x10e8268u);
    float x1;
    if (n4 == 0)
        slot::ForceUnparentLayoutObj(n1, fr, x1, nd, 0x10e82a0u);
    else
    {
        slot::ParentLayoutObj(n1, fr, fr, xd, nd, 0x10e827cu);
        slot::charrootdyn_getLocalOffsetFromParentGP((uint32_t)p1 + 1744, p1->p_013c, p1->p_0134, (uint32_t)p1 + 192, fr, x1, nd, 0x10e8290u);
    }
    q128 q1 = g::q_001e0f90;
    p1->i32_0b54 = 0;
    p1->q_0ab0 = q1;
    r_f0 = x1;
    return g::a_001e0f90;
}

// motrootdyn_startxz_from_parentpoint (0x10e82d0)
int32_t motrootdyn_startxz_from_parentpoint(int32_t n1, gptr<S1623> p1, gptr<S4282> p2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 112;
    uint32_t nd;
    float xd;
    slot::charrootdyn_parentpointxzfitstab(p1, p1->p_01c4, 0, fr, xd, nd, 0x10e8300u);
    const int32_t n2 = p1->p_013c;
    tick(8);
    z2c::charrootdyn_getCompleteFittingYQFromYDir(n2, g::a_001e0fb0, n2, fr);
    tick(8);
    SetLayoutClassRootQuaternion(p1, p1->p_013c, 0.0f, fr, xd);
    const int32_t n3 = p1->p_0134;
    const int32_t n4 = slot::charrootdyn_getLandingSurface(fr, (uint32_t)p1 + 3616, n3, n3, 0, 0, fin(-p2->f32_0004) - fin(p1->f32_03d8), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x10e8344u);
    float x1;
    if (n4 == 0)
        slot::ForceUnparentLayoutObj(n1, fr, x1, nd, 0x10e8380u);
    else
    {
        slot::ParentLayoutObj(n1, fr, fr, xd, nd, 0x10e8358u);
        slot::charrootdyn_getLocalOffsetFromParentGP((uint32_t)p1 + 1744, p1->p_013c, p1->p_0134, (uint32_t)p1 + 192, fr, x1, nd, 0x10e836cu);
    }
    q128 q1 = g::q_001e0f90;
    p1->i32_0b54 = 0;
    p1->q_0ab0 = q1;
    r_f0 = x1;
    return g::a_001e0f90;
}

}

#ifndef NB_UNITTEST // the function table's entries
void lift_d1::YattsukeSetPlayerR1ON(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10cc778u); nb::YattsukeSetPlayerR1ON(e.i(4)); }
void YattsukeSetPlayerR1ON_0x10cc778(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::YattsukeSetPlayerR1ON(m, c, r); }
void lift_d1::ResetCharacterClassMailRelationalTriggerFlags(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10cc788u); e.si(2, nb::ResetCharacterClassMailRelationalTriggerFlags(e.i(4), e.f(12))); }
void ResetCharacterClassMailRelationalTriggerFlags_0x10cc788(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ResetCharacterClassMailRelationalTriggerFlags(m, c, r); }
void lift_d1::RecvCharacterObjMail(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10cc7a0u); e.si(2, nb::RecvCharacterObjMail(e.i(4), e.i(29))); }
void RecvCharacterObjMail_0x10cc7a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::RecvCharacterObjMail(m, c, r); }
void lift_d1::SendCharaAttackMsg(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10cc8c0u); float r1; e.si(2, nb::SendCharaAttackMsg(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void SendCharaAttackMsg_0x10cc8c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SendCharaAttackMsg(m, c, r); }
void SendCharaControlChangeMsg_0x10cc9b8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10cc9b8u); e.sf(0, nb::SendCharaControlChangeMsg(e.i(4), e.i(5), e.i(29))); }
void SendCharaControlledChangeMsg_0x10cca08(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10cca08u); e.sf(0, nb::SendCharaControlledChangeMsg(e.i(4), e.i(5), e.i(6), e.i(29))); }
void lift_d1::SendCharaMotionSyncStartMsg(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10cca98u); nb::SendCharaMotionSyncStartMsg(e.i(4), e.i(5), e.i(29)); }
void SendCharaMotionSyncStartMsg_0x10cca98(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SendCharaMotionSyncStartMsg(m, c, r); }
void SendCharaAddMotionSyncStartMsg_0x10ccae8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ccae8u); e.sf(0, nb::SendCharaAddMotionSyncStartMsg(e.i(4), e.i(5), e.i(29))); }
void a7ad::SendCharaNodeParentSetMsg(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ccb38u); e.si(2, nb::SendCharaNodeParentSetMsg(e.i(4), e.i(5), e.i(6), e.i(29))); }
void SendCharaNodeParentSetMsg_0x10ccb38(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SendCharaNodeParentSetMsg(m, c, r); }
void lift_d1::manager_sub_010CCBE8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ccbe8u); nb::manager_sub_010CCBE8(e.i(4), e.i(5), e.i(10), e.i(11), e.i(29)); }
void manager_sub_010CCBE8_0x10ccbe8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010CCBE8(m, c, r); }
void lift_d1::manager_sub_010CCF30(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ccf30u); e.sf(0, nb::manager_sub_010CCF30(e.i(4), e.f(12), e.i(29))); }
void manager_sub_010CCF30_0x10ccf30(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010CCF30(m, c, r); }
void lift_d1::ResetCharacterClassAnimeFrameTableInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10cd308u); nb::ResetCharacterClassAnimeFrameTableInfo(e.i(4)); }
void ResetCharacterClassAnimeFrameTableInfo_0x10cd308(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ResetCharacterClassAnimeFrameTableInfo(m, c, r); }
void lift_d1::manager_sub_010CD400(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10cd400u); nb::manager_sub_010CD400(e.i(4), e.f(12)); }
void manager_sub_010CD400_0x10cd400(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010CD400(m, c, r); }
void manager_sub_010CE138_0x10ce138(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ce138u); e.si(2, nb::manager_sub_010CE138(e.i(4), e.i(5), e.i(6), e.f(12), e.i(29))); }
void a8ad::manager_sub_010D01A8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d01a8u); e.si(2, nb::manager_sub_010D01A8(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void manager_sub_010D01A8_0x10d01a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a8ad::manager_sub_010D01A8(m, c, r); }
void manager_sub_010D1EE0_0x10d1ee0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d1ee0u); e.si(2, nb::manager_sub_010D1EE0(e.i(4), e.f(12), e.i(29))); }
void lift_d1::OptimizeMotionOrient(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d2848u); nb::OptimizeMotionOrient(e.i(4)); }
void OptimizeMotionOrient_0x10d2848(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::OptimizeMotionOrient(m, c, r); }
void a6ad::SearchSubAnimation(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d2a38u); e.si(2, nb::SearchSubAnimation(e.i(4), e.i(5))); }
void SearchSubAnimation_0x10d2a38(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SearchSubAnimation(m, c, r); }
void lift_d1::RequestCharacterClassSlip(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d2a88u); e.si(2, nb::RequestCharacterClassSlip(e.i(4))); }
void RequestCharacterClassSlip_0x10d2a88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::RequestCharacterClassSlip(m, c, r); }
void lift_d1::RequestCharacterClassNoClimbableSlip(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d2aa0u); e.si(2, nb::RequestCharacterClassNoClimbableSlip(e.i(4))); }
void RequestCharacterClassNoClimbableSlip_0x10d2aa0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::RequestCharacterClassNoClimbableSlip(m, c, r); }
void a6ad::RequestCharacterClassMotionChange(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d2ab0u); e.si(2, nb::RequestCharacterClassMotionChange(e.i(4), e.i(5), e.i(6))); }
void RequestCharacterClassMotionChange_0x10d2ab0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::RequestCharacterClassMotionChange(m, c, r); }
void lift_d1::RequestCharacterClassAdditionMotionChange(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d2ae0u); e.si(2, nb::RequestCharacterClassAdditionMotionChange(e.i(4), e.i(5))); }
void RequestCharacterClassAdditionMotionChange_0x10d2ae0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::RequestCharacterClassAdditionMotionChange(m, c, r); }
void lift_d1::RequestCharacterClassMotionChangeWithParam(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d2b18u); e.si(2, nb::RequestCharacterClassMotionChangeWithParam(e.i(4), e.i(5), e.i(6), e.f(12))); }
void RequestCharacterClassMotionChangeWithParam_0x10d2b18(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::RequestCharacterClassMotionChangeWithParam(m, c, r); }
void lift_d1::RequestCharacterClassMotionDirectionByGPTop(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d2b60u); e.si(2, nb::RequestCharacterClassMotionDirectionByGPTop(e.i(4))); }
void RequestCharacterClassMotionDirectionByGPTop_0x10d2b60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::RequestCharacterClassMotionDirectionByGPTop(m, c, r); }
void lift_d1::RequestCharacterClassMotionDirectionByGPTail(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d2b70u); e.si(2, nb::RequestCharacterClassMotionDirectionByGPTail(e.i(4))); }
void RequestCharacterClassMotionDirectionByGPTail_0x10d2b70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::RequestCharacterClassMotionDirectionByGPTail(m, c, r); }
void a6ad::RequestCharacterClassMotionDirectionByGPAirBalanceDir(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d2b80u); e.si(2, nb::RequestCharacterClassMotionDirectionByGPAirBalanceDir(e.i(4))); }
void RequestCharacterClassMotionDirectionByGPAirBalanceDir_0x10d2b80(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::RequestCharacterClassMotionDirectionByGPAirBalanceDir(m, c, r); }
void lift_d1::RequestCharacterClassMotionTurnLevel(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d2b90u); e.si(2, nb::RequestCharacterClassMotionTurnLevel(e.i(4), e.f(12))); }
void RequestCharacterClassMotionTurnLevel_0x10d2b90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::RequestCharacterClassMotionTurnLevel(m, c, r); }
void lift_d1::RequestCharacterClassRootOffset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d2ba0u); e.sl(2, nb::RequestCharacterClassRootOffset(e.i(4), e.i(5))); }
void RequestCharacterClassRootOffset_0x10d2ba0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::RequestCharacterClassRootOffset(m, c, r); }
void lift_d1::RequestCharacterClassMotionPlaySpeedUp(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d2bb0u); e.si(2, nb::RequestCharacterClassMotionPlaySpeedUp(e.i(4))); }
void RequestCharacterClassMotionPlaySpeedUp_0x10d2bb0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::RequestCharacterClassMotionPlaySpeedUp(m, c, r); }
void lift_d1::RequestCharacterClassMotionPlaySpeedDown(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d2bc0u); e.si(2, nb::RequestCharacterClassMotionPlaySpeedDown(e.i(4))); }
void RequestCharacterClassMotionPlaySpeedDown_0x10d2bc0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::RequestCharacterClassMotionPlaySpeedDown(m, c, r); }
void lift_d1::RequestCharacterClassMotionPlaySpeedDown2(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d2bd0u); e.si(2, nb::RequestCharacterClassMotionPlaySpeedDown2(e.i(4))); }
void RequestCharacterClassMotionPlaySpeedDown2_0x10d2bd0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::RequestCharacterClassMotionPlaySpeedDown2(m, c, r); }
void lift_d1::RequestCharacterClassWindForceMove(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d2be0u); e.si(2, nb::RequestCharacterClassWindForceMove(e.i(4))); }
void RequestCharacterClassWindForceMove_0x10d2be0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::RequestCharacterClassWindForceMove(m, c, r); }
void lift_d1::ResetCharacterClassMotionShiftInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d2bf0u); nb::ResetCharacterClassMotionShiftInfo(e.i(2), e.i(4), e.i(5), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.i(29)); }
void ResetCharacterClassMotionShiftInfo_0x10d2bf0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ResetCharacterClassMotionShiftInfo(m, c, r); }
void lift_d1::DebugCallCharacterObjMotionLeaveFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d2c30u); nb::DebugCallCharacterObjMotionLeaveFunc(e.i(4), e.i(29)); }
void DebugCallCharacterObjMotionLeaveFunc_0x10d2c30(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::DebugCallCharacterObjMotionLeaveFunc(m, c, r); }
void lift_d1::SetCharacterObjDemoCutFinishFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d2cb0u); nb::SetCharacterObjDemoCutFinishFlag(e.i(4), e.i(5)); }
void SetCharacterObjDemoCutFinishFlag_0x10d2cb0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetCharacterObjDemoCutFinishFlag(m, c, r); }
void a6ad::CancelCharacterClassMotionChange(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d2cd8u); nb::CancelCharacterClassMotionChange(e.i(4)); }
void CancelCharacterClassMotionChange_0x10d2cd8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::CancelCharacterClassMotionChange(m, c, r); }
void lift_d1::getTurnLimitInterp(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d2ce8u); e.sf(0, nb::getTurnLimitInterp(e.f(12), e.f(13), e.f(14), e.f(15))); }
void getTurnLimitInterp_0x10d2ce8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getTurnLimitInterp(m, c, r); }
void lift_d1::getRatioFromInterp(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d2d48u); e.sf(0, nb::getRatioFromInterp(e.f(12), e.f(13))); }
void getRatioFromInterp_0x10d2d48(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getRatioFromInterp(m, c, r); }
void lift_d1::PredictMotionChangeState(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d2d90u); nb::PredictMotionChangeState(e.i(4), e.i(5), e.i(6), e.i(29)); }
void PredictMotionChangeState_0x10d2d90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::PredictMotionChangeState(m, c, r); }
void lift_d1::FinishCharacterObjAllAdditionMotion(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d2eb0u); nb::FinishCharacterObjAllAdditionMotion(e.i(4), e.i(29)); }
void FinishCharacterObjAllAdditionMotion_0x10d2eb0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::FinishCharacterObjAllAdditionMotion(m, c, r); }
void a6ad::getMotionInterpMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d2fc8u); e.si(2, nb::getMotionInterpMode()); }
void getMotionInterpMode_0x10d2fc8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getMotionInterpMode(m, c, r); }
void a6ad::getJumpSpeedLimitEnableFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d2fd8u); e.si(2, nb::getJumpSpeedLimitEnableFlag()); }
void getJumpSpeedLimitEnableFlag_0x10d2fd8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getJumpSpeedLimitEnableFlag(m, c, r); }
void lift_d1::callEntryFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d2fe8u); nb::callEntryFunc(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29)); }
void callEntryFunc_0x10d2fe8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::callEntryFunc(m, c, r); }
void lift_d1::SetMotionMinimumSpeed(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d3240u); float r1; e.si(2, nb::SetMotionMinimumSpeed(e.i(4), r1)); e.sf(0, r1); }
void SetMotionMinimumSpeed_0x10d3240(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetMotionMinimumSpeed(m, c, r); }
void lift_d1::SetMotionMaximumSpeed(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d3280u); float r1; e.si(2, nb::SetMotionMaximumSpeed(e.i(4), r1)); e.sf(0, r1); }
void SetMotionMaximumSpeed_0x10d3280(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetMotionMaximumSpeed(m, c, r); }
void lift_d1::ContinueMotionCurrentSpeed(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d32c0u); float r1; e.si(2, nb::ContinueMotionCurrentSpeed(e.i(4), r1)); e.sf(0, r1); }
void ContinueMotionCurrentSpeed_0x10d32c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ContinueMotionCurrentSpeed(m, c, r); }
void a7ad::checkShift(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d32f0u); float r1; e.si(2, nb::checkShift(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29), r1)); e.sf(0, r1); }
void checkShift_0x10d32f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::checkShift(m, c, r); }
void lift_d1::SetCharacterObjMotionJumpSpeedLimit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d37a8u); e.si(2, nb::SetCharacterObjMotionJumpSpeedLimit(e.i(5))); }
void SetCharacterObjMotionJumpSpeedLimit_0x10d37a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetCharacterObjMotionJumpSpeedLimit(m, c, r); }
void GetMainAnimation_0x10d37c8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d37c8u); e.si(2, nb::GetMainAnimation(e.i(4), e.f(12), e.i(29))); }
void lift_d1::GetSubAnimation(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d38b0u); float r1; e.si(2, nb::GetSubAnimation(e.i(4), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void GetSubAnimation_0x10d38b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetSubAnimation(m, c, r); }
void lift_d1::ResetCharacterClassPositionMemoryInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dbef8u); nb::ResetCharacterClassPositionMemoryInfo(e.i(4), e.i(29)); }
void ResetCharacterClassPositionMemoryInfo_0x10dbef8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ResetCharacterClassPositionMemoryInfo(m, c, r); }
void lift_d1::ResetCharacterClassDynamicsElement(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dbf10u); nb::ResetCharacterClassDynamicsElement(e.i(4), e.i(29)); }
void ResetCharacterClassDynamicsElement_0x10dbf10(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ResetCharacterClassDynamicsElement(m, c, r); }
void lift_d1::charrootdyn_clipNoStopCollisionFinder(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dc000u); float r1; e.si(2, nb::charrootdyn_clipNoStopCollisionFinder(e.i(4), e.i(5), e.i(6), e.i(7), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void charrootdyn_clipNoStopCollisionFinder_0x10dc000(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::charrootdyn_clipNoStopCollisionFinder(m, c, r); }
void lift_d1::charrootdyn_slidecollision(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dc020u); e.si(2, nb::charrootdyn_slidecollision(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void charrootdyn_slidecollision_0x10dc020(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::charrootdyn_slidecollision(m, c, r); }
void charrootdyn_getCollisionDBwithFunc_0x10dc080(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dc080u); float r1; e.si(2, nb::charrootdyn_getCollisionDBwithFunc(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::charrootdyn_checkHangableEdgeWall(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dc3f8u); e.si(2, nb::charrootdyn_checkHangableEdgeWall(e.i(4), e.i(29))); }
void charrootdyn_checkHangableEdgeWall_0x10dc3f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::charrootdyn_checkHangableEdgeWall(m, c, r); }
void lift_d1::charrootdyn_detectCharClimbableWall(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dc450u); float r1; e.si(2, nb::charrootdyn_detectCharClimbableWall(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29), r1)); e.sf(0, r1); }
void charrootdyn_detectCharClimbableWall_0x10dc450(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::charrootdyn_detectCharClimbableWall(m, c, r); }
void lift_d1::charrootdyn_detectCharClimbableWallContinue(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dc538u); nb::charrootdyn_detectCharClimbableWallContinue(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.f(12), e.f(13), e.i(29)); }
void charrootdyn_detectCharClimbableWallContinue_0x10dc538(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::charrootdyn_detectCharClimbableWallContinue(m, c, r); }
void lift_d1::charrootdyn_setHColFindStatus(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dc760u); e.si(2, nb::charrootdyn_setHColFindStatus(e.i(4), e.i(5), e.f(12), e.i(29))); }
void charrootdyn_setHColFindStatus_0x10dc760(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::charrootdyn_setHColFindStatus(m, c, r); }
void lift_d1::charrootdyn_getSlideCollisionJudgeCBArg(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dc898u); e.si(2, nb::charrootdyn_getSlideCollisionJudgeCBArg(e.i(4), e.i(5), e.i(6))); }
void charrootdyn_getSlideCollisionJudgeCBArg_0x10dc898(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::charrootdyn_getSlideCollisionJudgeCBArg(m, c, r); }
void lift_d1::charrootdyn_checkUnderWater(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dc8c8u); float r1; e.si(2, nb::charrootdyn_checkUnderWater(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void charrootdyn_checkUnderWater_0x10dc8c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::charrootdyn_checkUnderWater(m, c, r); }
void lift_d1::ResetCharacterObjGeoDynamics(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dcd18u); nb::ResetCharacterObjGeoDynamics(e.i(4)); }
void ResetCharacterObjGeoDynamics_0x10dcd18(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ResetCharacterObjGeoDynamics(m, c, r); }
void charrootdyn_findGlobalYGeometryPoint_0x10dd318(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dd318u); float r1; e.si(2, nb::charrootdyn_findGlobalYGeometryPoint(e.i(4), e.i(6), e.i(7), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void a6ad::charrootdyn_setEdgeUpperPlaneInfoFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dde08u); e.si(2, nb::charrootdyn_setEdgeUpperPlaneInfoFlag(e.i(4))); }
void charrootdyn_setEdgeUpperPlaneInfoFlag_0x10dde08(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::charrootdyn_setEdgeUpperPlaneInfoFlag(m, c, r); }
void a6ad::charrootdyn_resetEdgeUpperPlaneInfoFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dde18u); nb::charrootdyn_resetEdgeUpperPlaneInfoFlag(e.i(4)); }
void charrootdyn_resetEdgeUpperPlaneInfoFlag_0x10dde18(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::charrootdyn_resetEdgeUpperPlaneInfoFlag(m, c, r); }
void lift_d1::charrootdyn_setVColFindFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dde20u); e.sf(0, nb::charrootdyn_setVColFindFlag(e.i(4), e.i(5), e.f(12), e.i(29))); }
void charrootdyn_setVColFindFlag_0x10dde20(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::charrootdyn_setVColFindFlag(m, c, r); }
void lift_d1::charrootdyn_resetHColFindFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dded8u); nb::charrootdyn_resetHColFindFlag(e.i(4), e.i(29)); }
void charrootdyn_resetHColFindFlag_0x10dded8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::charrootdyn_resetHColFindFlag(m, c, r); }
void lift_d1::charrootdyn_resetVColFindFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ddef0u); nb::charrootdyn_resetVColFindFlag(e.i(4)); }
void charrootdyn_resetVColFindFlag_0x10ddef0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::charrootdyn_resetVColFindFlag(m, c, r); }
void lift_d1::charrootdyn_resetVColEdgeFindFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ddf28u); nb::charrootdyn_resetVColEdgeFindFlag(e.i(4)); }
void charrootdyn_resetVColEdgeFindFlag_0x10ddf28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::charrootdyn_resetVColEdgeFindFlag(m, c, r); }
void lift_d1::charrootdyn_resetChainFindStatus(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ddf60u); nb::charrootdyn_resetChainFindStatus(e.i(4), e.i(29)); }
void charrootdyn_resetChainFindStatus_0x10ddf60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::charrootdyn_resetChainFindStatus(m, c, r); }
void lift_d1::charrootdyn_resetkeepcolhitstatus(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ddf78u); nb::charrootdyn_resetkeepcolhitstatus(e.i(4)); }
void charrootdyn_resetkeepcolhitstatus_0x10ddf78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::charrootdyn_resetkeepcolhitstatus(m, c, r); }
void lift_d1::charrootdyn_getCollisionAttribute(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10de258u); e.sl(2, nb::charrootdyn_getCollisionAttribute(e.i(4), e.i(29))); }
void charrootdyn_getCollisionAttribute_0x10de258(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::charrootdyn_getCollisionAttribute(m, c, r); }
void a6ad::charrootdyn_getForceLimitMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10de340u); float r1; e.si(2, nb::charrootdyn_getForceLimitMode(e.i(4), e.i(5), r1)); e.sf(0, r1); }
void charrootdyn_getForceLimitMode_0x10de340(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::charrootdyn_getForceLimitMode(m, c, r); }
void lift_d1::charrootdyn_getNoLimitMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10de368u); nb::charrootdyn_getNoLimitMode(e.i(4), e.i(5)); }
void charrootdyn_getNoLimitMode_0x10de368(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::charrootdyn_getNoLimitMode(m, c, r); }
void lift_d1::charrootdyn_getForceNoLimitMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10de380u); nb::charrootdyn_getForceNoLimitMode(e.i(4)); }
void charrootdyn_getForceNoLimitMode_0x10de380(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::charrootdyn_getForceNoLimitMode(m, c, r); }
void lift_d1::charrootdyn_getLimitMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10de398u); e.sf(0, nb::charrootdyn_getLimitMode(e.i(4), e.i(5), e.f(0))); }
void charrootdyn_getLimitMode_0x10de398(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::charrootdyn_getLimitMode(m, c, r); }
void lift_d1::EnableCharacterObjMotionRootRotDynamics(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10def88u); nb::EnableCharacterObjMotionRootRotDynamics(e.i(4)); }
void EnableCharacterObjMotionRootRotDynamics_0x10def88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::EnableCharacterObjMotionRootRotDynamics(m, c, r); }
void lift_d1::charrootdyn_detectCharEdge(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10defd0u); e.si(2, nb::charrootdyn_detectCharEdge(e.i(4), e.i(5), e.i(6), e.i(7), e.i(9), e.f(12), e.i(29))); }
void charrootdyn_detectCharEdge_0x10defd0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::charrootdyn_detectCharEdge(m, c, r); }
void lift_d1::charrootdyn_isParentToEdge(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10df130u); e.si(2, nb::charrootdyn_isParentToEdge(e.i(4))); }
void charrootdyn_isParentToEdge_0x10df130(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::charrootdyn_isParentToEdge(m, c, r); }
void lift_d1::charrootdyn_setFallDownLandingOffset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10df400u); float r1; e.si(2, nb::charrootdyn_setFallDownLandingOffset(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void charrootdyn_setFallDownLandingOffset_0x10df400(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::charrootdyn_setFallDownLandingOffset(m, c, r); }
void a6ad::getEdgeHangDebugFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10df560u); e.si(2, nb::getEdgeHangDebugFlag()); }
void getEdgeHangDebugFlag_0x10df560(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getEdgeHangDebugFlag(m, c, r); }
void a6ad::getAirResistEnableFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10df570u); e.si(2, nb::getAirResistEnableFlag()); }
void getAirResistEnableFlag_0x10df570(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getAirResistEnableFlag(m, c, r); }
void a6ad::getDisableExtendWallFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10df580u); e.si(2, nb::getDisableExtendWallFlag()); }
void getDisableExtendWallFlag_0x10df580(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getDisableExtendWallFlag(m, c, r); }
void lift_d1::manager_sub_010DF5D0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10df5d0u); e.si(2, nb::manager_sub_010DF5D0(e.i(4), e.i(5))); }
void manager_sub_010DF5D0_0x10df5d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010DF5D0(m, c, r); }
void charrootdyn_exchangeEdgePointOtherSideSurface_0x10df6d0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10df6d0u); e.si(2, nb::charrootdyn_exchangeEdgePointOtherSideSurface(e.i(4), e.i(29))); }
void a7ad::charrootdyn_setChainFindStatus(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dfb00u); e.si(2, nb::charrootdyn_setChainFindStatus(e.i(4), e.i(5), e.i(29))); }
void charrootdyn_setChainFindStatus_0x10dfb00(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::charrootdyn_setChainFindStatus(m, c, r); }
void lift_d1::motrootdyn_startfreefall(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dfb40u); float r1; e.sl(2, nb::motrootdyn_startfreefall(e.i(5), e.i(29), r1)); e.sf(0, r1); }
void motrootdyn_startfreefall_0x10dfb40(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::motrootdyn_startfreefall(m, c, r); }
void lift_d1::manager_sub_010DFC58(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dfc58u); e.si(2, nb::manager_sub_010DFC58(e.i(4), e.i(5), e.i(29))); }
void manager_sub_010DFC58_0x10dfc58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010DFC58(m, c, r); }
void lift_d1::manager_sub_010DFD18(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dfd18u); e.si(2, nb::manager_sub_010DFD18(e.i(5), e.i(6))); }
void manager_sub_010DFD18_0x10dfd18(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010DFD18(m, c, r); }
void lift_d1::manager_sub_010DFD48(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dfd48u); e.si(2, nb::manager_sub_010DFD48(e.i(4), e.i(5), e.i(29))); }
void manager_sub_010DFD48_0x10dfd48(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010DFD48(m, c, r); }
void freefallnostab_0x10dfde8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dfde8u); float r1; e.sl(2, nb::freefallnostab(e.i(4), e.i(6), e.i(8), e.f(13), e.f(14), e.i(29), r1)); e.sf(0, r1); }
void motionfall_0x10dfef8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dfef8u); float r1; e.sl(2, nb::motionfall(e.i(4), e.i(6), e.i(8), e.f(13), e.f(14), e.i(29), r1)); e.sf(0, r1); }
void charrootdyn_resetRootDynamicsWithLowerCollisionForXZ_0x10dff10(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dff10u); float r1; e.sl(2, nb::charrootdyn_resetRootDynamicsWithLowerCollisionForXZ(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void charrootdyn_resetRootDynamicsWithLowerCollisionForXZFit_0x10dff90(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dff90u); float r1; e.sl(2, nb::charrootdyn_resetRootDynamicsWithLowerCollisionForXZFit(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void a6ad::manager_sub_010E0010(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e0010u); e.si(2, nb::manager_sub_010E0010(e.i(4), e.i(5))); }
void manager_sub_010E0010_0x10e0010(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::manager_sub_010E0010(m, c, r); }
void charrootdyn_debugDispParentGeometryStatus_0x10e0510(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e0510u); e.si(2, nb::charrootdyn_debugDispParentGeometryStatus(e.i(4), e.i(29))); }
void a6ad::getIkExpressionSwBool(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e1eb8u); e.si(2, nb::getIkExpressionSwBool()); }
void getIkExpressionSwBool_0x10e1eb8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getIkExpressionSwBool(m, c, r); }
void a6ad::getRootFittingEnableFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e1ec8u); e.si(2, nb::getRootFittingEnableFlag()); }
void getRootFittingEnableFlag_0x10e1ec8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getRootFittingEnableFlag(m, c, r); }
void a6ad::getRootFittingMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e1ed8u); e.si(2, nb::getRootFittingMode()); }
void getRootFittingMode_0x10e1ed8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getRootFittingMode(m, c, r); }
void a6ad::getIkExpressionSw(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e1ee8u); e.si(2, nb::getIkExpressionSw()); }
void getIkExpressionSw_0x10e1ee8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getIkExpressionSw(m, c, r); }
void lift_d1::resetExpressionLocalHeightDiff(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e2170u); nb::resetExpressionLocalHeightDiff(e.i(4)); }
void resetExpressionLocalHeightDiff_0x10e2170(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::resetExpressionLocalHeightDiff(m, c, r); }
void lift_d1::CalcRootFitting(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e21c0u); e.sl(2, nb::CalcRootFitting(e.i(4), e.i(5), e.f(12), e.f(13), e.i(29))); }
void CalcRootFitting_0x10e21c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CalcRootFitting(m, c, r); }
void lift_d1::SetCharacterObjForceNoExpressionInterp(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e22d0u); e.si(2, nb::SetCharacterObjForceNoExpressionInterp(e.i(4))); }
void SetCharacterObjForceNoExpressionInterp_0x10e22d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetCharacterObjForceNoExpressionInterp(m, c, r); }
void lift_d1::motrootdyn_startedgepoint_from_pendulum_with_edge(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e33c8u); e.si(2, nb::motrootdyn_startedgepoint_from_pendulum_with_edge(e.i(4), e.i(5), e.i(29))); }
void motrootdyn_startedgepoint_from_pendulum_with_edge_0x10e33c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::motrootdyn_startedgepoint_from_pendulum_with_edge(m, c, r); }
void motrootdyn_setupedgepoint_0x10e34a8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e34a8u); float r1; e.si(2, nb::motrootdyn_setupedgepoint(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::motrootdyn_startedgepoint(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e34e0u); e.si(2, nb::motrootdyn_startedgepoint(e.i(4), e.i(5), e.i(29))); }
void motrootdyn_startedgepoint_0x10e34e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::motrootdyn_startedgepoint(m, c, r); }
void lift_d1::motrootdyn_startparentpointxzfit_from_pendulum(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e4c28u); e.si(2, nb::motrootdyn_startparentpointxzfit_from_pendulum(e.i(5), e.i(6), e.i(29))); }
void motrootdyn_startparentpointxzfit_from_pendulum_0x10e4c28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::motrootdyn_startparentpointxzfit_from_pendulum(m, c, r); }
void lift_d1::motrootdyn_startparentpointxzfit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e4ca8u); nb::motrootdyn_startparentpointxzfit(e.i(4), e.i(6), e.i(29)); }
void motrootdyn_startparentpointxzfit_0x10e4ca8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::motrootdyn_startparentpointxzfit(m, c, r); }
void motrootdyn_startparentpointxzfit_from_falldown_0x10e4cc8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e4cc8u); float r1; e.si(2, nb::motrootdyn_startparentpointxzfit_from_falldown(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::motrootdyn_startparentpointxzfit_from_xzfit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e4d78u); float r1; e.si(2, nb::motrootdyn_startparentpointxzfit_from_xzfit(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void motrootdyn_startparentpointxzfit_from_xzfit_0x10e4d78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::motrootdyn_startparentpointxzfit_from_xzfit(m, c, r); }
void lift_d1::motrootdyn_startparentpointxzfit_from_xz(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e4da8u); float r1; e.si(2, nb::motrootdyn_startparentpointxzfit_from_xz(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void motrootdyn_startparentpointxzfit_from_xz_0x10e4da8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::motrootdyn_startparentpointxzfit_from_xz(m, c, r); }
void lift_d1::motrootdyn_startpendulum_nochange_parent(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e6988u); float r1; e.si(2, nb::motrootdyn_startpendulum_nochange_parent(e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void motrootdyn_startpendulum_nochange_parent_0x10e6988(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::motrootdyn_startpendulum_nochange_parent(m, c, r); }
void lift_d1::motrootdyn_startpendulum(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e69b0u); float r1; e.si(2, nb::motrootdyn_startpendulum(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void motrootdyn_startpendulum_0x10e69b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::motrootdyn_startpendulum(m, c, r); }
void motrootdyn_startchainhang_0x10e69f8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e69f8u); float r1; e.si(2, nb::motrootdyn_startchainhang(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::motrootdyn_startpendulum_with_VCOL(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e6a58u); float r1; e.si(2, nb::motrootdyn_startpendulum_with_VCOL(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void motrootdyn_startpendulum_with_VCOL_0x10e6a58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::motrootdyn_startpendulum_with_VCOL(m, c, r); }
void lift_d1::motrootdyn_startswim(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e7088u); float r1; e.si(2, nb::motrootdyn_startswim(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void motrootdyn_startswim_0x10e7088(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::motrootdyn_startswim(m, c, r); }
void lift_d1::manager_sub_010E70C0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e70c0u); e.si(2, nb::manager_sub_010E70C0(e.i(4), e.i(29))); }
void manager_sub_010E70C0_0x10e70c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010E70C0(m, c, r); }
void lift_d1::motrootdyn_startxz_from_pendulum(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e8108u); float r1; e.si(2, nb::motrootdyn_startxz_from_pendulum(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void motrootdyn_startxz_from_pendulum_0x10e8108(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::motrootdyn_startxz_from_pendulum(m, c, r); }
void lift_d1::motrootdyn_startxz_from_edgepoint(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e81e8u); float r1; e.si(2, nb::motrootdyn_startxz_from_edgepoint(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void motrootdyn_startxz_from_edgepoint_0x10e81e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::motrootdyn_startxz_from_edgepoint(m, c, r); }
void lift_d1::motrootdyn_startxz_from_parentpoint(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e82d0u); float r1; e.si(2, nb::motrootdyn_startxz_from_parentpoint(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void motrootdyn_startxz_from_parentpoint_0x10e82d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::motrootdyn_startxz_from_parentpoint(m, c, r); }
#endif
