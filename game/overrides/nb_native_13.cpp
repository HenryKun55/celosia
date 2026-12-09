// nb_native_13.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// manager_sub_010CCCF0 (0x10cccf0)
int32_t manager_sub_010CCCF0(int32_t n1, gptr<S3478> p1, int32_t n2, gptr<S3466> p2, int32_t n3, int32_t n4, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 208;
    float x2{}, x11{}, x4{}, x3{}, x9{}, x7{}, x5{}, x10{}, x8{}, x6{}, x12{}, x13{}, xd{};
    int32_t n5{}, n6{}, n7{}, n8{}, n10{}, n14{}, n11{}, n12{}, n13{}, n9{}, n15{}, n16{}, n17{}, n19{}, n20{}, n21{}, n22{}, n23{};
    uint32_t n18{}, p3{}, p4{}, nd{}, p5{};
    x2 = fin(x1);
    n5 = (uint32_t)p1->p_030c + (n2 << 7);
    tick(8);
    manager_sub_010CCBE8(n5, p2, n3, n4, fr);
    n6 = p2->i32_0094;
    n7 = (uint32_t)p2 + 148;
    n8 = 4;
    for (;;)
    {
        tick(32);
        if (n6 != 0)
            slot::dyn(n6, n1, n12, n13, n14, n15, n9, n10, n11, x4, x5, x6, x7, x8, x9, x10, x11, fr, x3, 0x10ccd68u);
        if (n8 - 1 < 0)
            break;
        n6 = at<int32_t>(n7 + 4);
        n7 += 4;
        n8 -= 1;
    }
    tick(8);
    x12 = CallMotShiftCallBackElemEntryFunc((uint32_t)p1 + 712, p2, n1, n9, n10, n11, x3, x4, x5, x6, x7, x8, x9, x10, x11, fr);
    tick(8);
    x13 = CallMotShiftCallBackElemEntryFunc((uint32_t)p1 + 712, p2, n1, 0, 0, 0, x12, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
    n16 = (uint32_t)p2 + 84;
    n17 = 1;
    for (;;)
    {
        tick(32);
        n18 = at<int32_t>(n16);
        n19 = n18 & 0x3ffffu;
        p3 = n16 - n19;
        p4 = n19 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3));
        if (p4 == 0)
            n20 = p3;
        else
        {
            n20 = g::i32_001e0ed4;
            if (p4 != n20)
            {
                n20 = at<int32_t>(at<int32_t>(p4 + 8) + 12);
                n21 = at<int32_t>(p4 + 16) + (n18 >> 18 & 0xfffu) * n20;
                goto L_10cce04;
            }
        }
        n21 = 0;
L_10cce04:;
        if (n21 != 0)
        {
            p5 = slot::GetCharacterClass(n1, xd, nd, 0x10cce14u);
            slot::SetGeometryPointerNodePosState(fr, n1, -1, g::a_001e0f40, g::a_001e0fd0, xd, nd, 0x10cce34u);
            at<int32_t>(fr + 64) = n21;
            at<int32_t>(fr + 68) = g::a_001e0c88;
            at<int32_t>(fr + 72) = fr;
            at<int32_t>(fr + 76) = 0;
            at<int32_t>(fr + 80) = 0;
            at<int32_t>(fr + 84) = 0;
            at<int32_t>(fr + 88) = n1;
            n22 = at<int32_t>(p5 + 1404);
            at<int32_t>(fr + 96) = 0;
            at<int32_t>(fr + 92) = n22;
            at<int32_t>(fr + 100) = 0;
            at<int32_t>(fr + 104) = -1;
            tick(8);
            n20 = CreateScriptAnimationSequence(fr + 64, fr, x13);
            if (n20 != 0)
            {
                tick(8);
                SetScariptAnimationObjMotSyncSlotId(n20, n2);
                slot::PlayScriptAnimationSequence(n20, 0, -1, 2, fr, xd, nd, 0x10cce9cu);
                tick(8);
                SetScriptAnimationObjChildEntryGroup(n20, n5);
                slot::ExecMotionSyncAnimation(n20, 0, x1, fdiv(1.0f, x2), fr, xd, nd, 0x10cceccu);
                tick(8);
                EntryScriptAnimationObjJudgeVolumeGroup(n20, p5 + 672, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
                n23 = slot::isysAddGroupWithLinkParam(n20, n5, 0, 0, 0, 0, 0, 0, fr, x13, nd, 0x10cceecu);
                n20 = n23;
            }
        }
        if (n17 - 1 == -1)
        {
            r_f0 = x13;
            return n20;
        }
        n16 += 4;
        n17 -= 1;
    }
}

// manager_sub_010CCF30 (0x10ccf30)
float manager_sub_010CCF30(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    uint32_t nd{};
    float x2{};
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
        float xd{};
        if (n4 == -1)
        {
            const int32_t n5 = slot::GetCharacterClass(n1, xd, nd, 0x10ccfa8u);
            const uint32_t p3 = at<int32_t>(p2 + 4);
            at<int32_t>(p2 + 68) = -2;
            int32_t n6 = at<int32_t>(p3 + 168);
            int32_t n7 = p3 + 168;
            int32_t n8 = 1;
            int32_t n10{}, n11{}, n9{};
            float x4{}, x3{}, x9{}, x7{}, x5{}, x10{}, x8{}, x6{};
            for (;;)
            {
                tick(32);
                if (n6 != 0)
                {
                    int32_t n14{}, n12{}, n13{}, n15{};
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
            float x12{};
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

// ForceAcceptMotion (0x10cd118)
void ForceAcceptMotion(gptr<S4004> p1, gptr<S3466> p2, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{}, p3{}, n2{}, p4{};
    float xd{}, x2{}, x3{}, x4{}, x5{}, x6{};
    int32_t n1{}, n3{}, n4{};
    p1->i32_01c0 = p2;
    if (p2 == 0)
    {
        p1->i32_0720 = 0;
        p1->f32_01ec = 1.0f;
        p1->f32_01e8 = 1.0f;
        if (fin(p1->p_1140->f32_0138) == 0.0f)
            p1->f32_0740 = 0.0f;
    }
    else
    {
        n1 = slot::GetMotionResourceFrames((uint32_t)p2 + 80, fr, xd, nd, 0x10cd15cu);
        z2c::GetMotionStretchRatio((uint32_t)p2 + 80, slot::reg(10), slot::reg(11), fr, x2);
        x3 = fin(x2);
        x4 = fin(x1) * x3;
        p1->f32_01e8 = x2;
        x5 = (float)n1;
        p1->f32_01ec = fdiv(1.0f, x3);
        if (x5 > x4)
            p1->f32_0720 = x4;
        else
            p1->f32_0720 = x5;
        if (fin(p1->p_1140->f32_0138) != 0.0f)
        {
            p1->i32_073c = 0;
            goto L_10cd1fc;
        }
        p1->f32_0740 = x4;
    }
    p1->i32_073c = 0;
L_10cd1fc:;
    if (p2 == 0)
        p3 = 0;
    else
    {
        n2 = p2->i32_0060;
        n3 = n2 & 0x3ffffu;
        p4 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 + 96 - n3));
        if (p4 != 0 && p4 != g::i32_001e0ed4)
            n4 = at<int32_t>(p4 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
        else
            n4 = 0;
        p3 = n4;
    }
    if (p3 == 0)
    {
        p1->i8_05e2 = 0;
        at<float>((uint32_t)p1 + 448 + 28) = 1.0f;
        return;
    }
    p1->i8_05e2 = 1;
    p1->f32_05c4 = at<float>(p3 + 12);
    p1->f32_05c8 = at<float>(p3);
    p1->f32_05cc = at<float>(p3 + 16);
    p1->f32_05d0 = at<float>(p3 + 20);
    p1->f32_05d4 = at<float>(p3 + 24);
    p1->f32_05c0 = at<float>((uint32_t)p1 + 448 + 28);
    p1->f32_05d8 = at<float>(p3 + 8);
    x6 = at<float>(p3 + 4);
    p1->i8_05e1 = 0;
    p1->f32_05dc = x6;
    p1->i8_05e0 = 0;
    at<float>((uint32_t)p1 + 448 + 28) = 1.0f;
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
    int32_t n3{};
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        n3 = at<int32_t>(p3 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        n3 = 0;
    const uint32_t n4 = at<int32_t>(p2 + 76);
    const int32_t n5 = n4 & 0x3ffffu;
    const uint32_t p4 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 76 - n5));
    int32_t n6{};
    if (p4 != 0 && p4 != g::i32_001e0ed4)
        n6 = at<int32_t>(p4 + 16) + (n4 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    else
        n6 = 0;
    ResetAnimeFrameTableInfo((uint32_t)p1 + 496, n3, n6);
}

// manager_sub_010CD400 (0x10cd400)
void manager_sub_010CD400(gptr<S4012> p1, float x1)
{
    float x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{};
    int32_t n1{};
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

// manager_sub_010CDF18 (0x10cdf18)
uint32_t manager_sub_010CDF18(gptr<S4014> p1, gptr<S4015> p2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const uint32_t p3 = slot::GetCharacterClass(p2->i32_0d00, xd, nd, 0x10cdf44u);
    const gptr<S9643> p4 = p2->p_0750;
    const int32_t n1 = p4 == 0 ? int32_t(-1) : int32_t(p4->i32_000c);
    uint32_t p5{};
    if (n1 < 0)
        p5 = 0;
    else
    {
        const int32_t n2 = slot::manager_sub_010CDD10(p2->p_10f8, at<int32_t>(p3 + 448), n1, xd, nd, 0x10cdf70u);
        p5 = n2;
    }
    p1->i32_0004 = p1->p_0000;
    if (p5 != 0)
    {
        const uint32_t n3 = at<int32_t>(p5);
        const int32_t n4 = n3 & 0x3ffffu;
        const uint32_t p6 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 - n4));
        int32_t n5{};
        if (p6 != 0 && p6 != g::i32_001e0ed4)
            n5 = at<int32_t>(p6 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
        else
            n5 = 0;
        p1->p_0000 = n5;
    }
    else
        p1->p_0000 = 0;
    int32_t n6{};
    if (p2->u8_0d91 != 1)
        n6 = at<uint8_t>(p3 + 4208);
    else if (at<int32_t>(p3 + 4208) != 0)
        n6 = at<uint8_t>(p3 + 4208);
    else
    {
        p1->i32_0004 = p1->p_0000;
        n6 = at<uint8_t>(p3 + 4208);
    }
    p2->i8_0d91 = n6;
    const int32_t n7 = p1->p_0000;
    p1->f32_0008 = at<float>(p3 + 448 + 8);
    p1->f32_000c = at<float>(p3 + 448 + 12);
    p1->i32_0020 = at<int32_t>(p3 + 448 + 32);
    p1->f32_0018 = at<float>(p3 + 448 + 24);
    if (n7 != 0)
    {
        const int32_t n8 = z2c::GetMotionResourceOriginalFrames(n7 + 80, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
        const float x1 = fin(p1->f32_0008);
        if (at<uint8_t>(p5 + 4) == 0)
        {
            const float x2 = (float)n8;
            if (x2 < x1)
                p1->f32_0008 = x2;
            if (x2 < fin(p1->f32_000c))
                p1->f32_000c = x2;
            if (x2 < fin(p1->f32_0018))
                p1->f32_0018 = x2;
        }
        else
        {
            const float x3 = (float)(n8 - 1);
            float x4{};
            if (x3 >= x1)
                x4 = p1->f32_000c;
            else
            {
                p1->f32_0008 = x1 - (float)((n8 - 1) * toint(fdiv(x1, x3)));
                x4 = p1->f32_000c;
            }
            const float x5 = fin(x4);
            if (x3 >= x5)
                return p5;
            p1->f32_000c = x5 - (float)((n8 - 1) * toint(fdiv(x5, x3)));
        }
    }
    return p5;
}

// manager_sub_010CE138 (0x10ce138)
int32_t manager_sub_010CE138(int32_t n1, gptr<S3478> p1, gptr<S3477> p2, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t n2{}, p3{}, n5{}, p5{}, p6{}, p7{}, p8{};
    int32_t n3{}, n4{}, n6{}, n7{}, n8{}, n9{};
    gptr<S3475> p4{};
    bool b1{}, b2{};
    float x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, xd{};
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
    tick(8);
    n4 = manager_sub_010CCCF0(n1, p1, n8, n6, p2, p1, x1, fr, xd);
    at<float>(p8 + 80) = x6;
    at<float>(p8 + 84) = x7;
    return n4;
}

// manager_sub_010CE2E8 (0x10ce2e8)
int32_t manager_sub_010CE2E8(int32_t n1, int32_t n2, gptr<S4016> p1, uint32_t n3, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 112;
    uint32_t nd{}, p2{}, n4{}, n5{}, n6{}, p3{}, p4{}, p5{}, n9{}, p6{}, p7{};
    float xd{}, x2{}, x3{}, x4{}, x5{}, x12{}, x11{}, x13{}, x9{}, x7{}, x10{}, x8{}, x6{}, x14{}, x15{};
    int32_t n7{}, n8{}, n10{}, n12{}, n13{}, n14{}, n15{}, n16{}, n21{}, n17{}, n23{}, n19{}, n20{}, n18{}, n22{}, n24{}, n28{}, n25{}, n26{}, n27{};
    at<int32_t>(fr) = n2;
    p2 = slot::GetCharacterClass(n1, xd, nd, 0x10ce330u);
    at<int32_t>(fr + 4) = p2;
    n4 = at<int32_t>(p2 + 780);
    n5 = p1->i32_0008;
    n6 = at<int32_t>(fr) << 7;
    n7 = n5 & 0x3ffffu;
    x2 = at<float>(n6 + n4 + 12);
    p3 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 8 - n7));
    if (p3 == 0)
        n8 = 0;
    else
    {
        if (p3 == g::i32_001e0ed4)
        {
            p4 = 0;
            x3 = p1->f32_000c;
            goto L_10ce3ac;
        }
        n8 = at<int32_t>(p3 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    }
    p4 = n8;
    x3 = p1->f32_000c;
L_10ce3ac:;
    x4 = fin(x3);
    p5 = n4 + n6;
    n9 = at<int32_t>(p5 + 68);
    at<int32_t>(fr + 8) = 0;
    if (x4 >= 0.0f)
    {
        x5 = x4 * fin(at<float>(p5 + 44));
        if (x5 >= fin(x2))
        {
            n10 = at<int32_t>(fr + 8);
            goto L_10ce408;
        }
        at<int32_t>(fr + 8) = 1;
    }
    else if (~n9 != 0)
        x5 = 0.0f;
    else
    {
        at<int32_t>(fr + 8) = 1;
        x5 = 0.0f;
    }
    n10 = at<int32_t>(fr + 8);
L_10ce408:;
    if (n10 == 0)
    {
        r_f0 = x5;
        return at<int32_t>(fr + 8);
    }
    n12 = p1->i32_0014;
    if ((n3 ^ p4) == 0)
    {
        p6 = n4 + n6;
        tick(8);
        manager_sub_010CCBE8(p6, at<int32_t>(p6 + 4), slot::reg(10), slot::reg(11), fr);
    }
    else
    {
        n13 = slot::GetCharacterClass(n1, xd, nd, 0x10ce424u);
        p7 = at<int32_t>(p5 + 4);
        at<int32_t>(p5 + 68) = -2;
        n14 = at<int32_t>(p7 + 168);
        n15 = p7 + 168;
        n16 = 1;
        for (;;)
        {
            tick(32);
            if (n14 != 0)
                slot::dyn(n14, n1, n20, n21, n22, n23, n17, n18, n19, x6, x7, x8, x9, x10, x11, x12, x13, fr, xd, 0x10ce450u);
            if (n16 - 1 < 0)
                break;
            n14 = at<int32_t>(n15 + 4);
            n15 += 4;
            n16 -= 1;
        }
        tick(8);
        CallMotShiftCallBackElemLeaveFunc(n13 + 712, p7, n1, n17, n18, n19, x6, x7, x8, x9, x10, x11, x12, x13, fr);
        tick(8);
        CallMotShiftCallBackElemLeaveFunc(n13 + 712, p7, n1, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
        tick(8);
        ReleaseCharacterClassAddMotSyncAnim(p5, 0, 0, 0, 0, 0, 0, fr);
        tick(8);
        manager_sub_010CCCF0(n1, at<int32_t>(fr + 4), at<int32_t>(fr), p4, 0, 0, x1, fr, xd);
    }
    if (n12 == 0)
        x14 = p1->f32_0010;
    else
    {
        slot::dyn(n12, n1, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x10ce4c4u);
        x14 = p1->f32_0010;
    }
    if (fin(x14) != 0.0f)
    {
        n24 = p4 != 0 ? p4 + 80 : (uint32_t)0;
        if (n24 == 0)
            x15 = at<float>(p5 + 44);
        else
        {
            tick(8);
            z2c::GetMotionResourceOriginalFrames(n24, n25, n26, n27, n28, fr);
            x14 = p1->f32_0010;
            x15 = at<float>(p5 + 44);
        }
        at<float>(p5 + 84) = 0.0f;
        x5 = fin(x14) * fin(x15);
        at<float>(p5 + 80) = x5;
    }
    else
    {
        at<float>(p5 + 80) = 0.0f;
        at<float>(p5 + 84) = 1.0f;
        x5 = 1.0f;
    }
    r_f0 = x5;
    return at<int32_t>(fr + 8);
}

// manager_sub_010D08A0 (0x10d08a0)
int32_t manager_sub_010D08A0(int32_t n1, gptr<S4026> p1)
{
    uint32_t n2{}, p2{}, n5{}, p3{}, p4{}, nd{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{};
    int32_t n3{}, n4{}, n6{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{};
    n2 = p1->i32_0000;
    n3 = n2 & 0x3ffffu;
    p2 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n3));
    if (p2 == 0)
        n4 = 1966080;
    else
    {
        n5 = n2 >> 18;
        if (p2 != g::i32_001e0ed4)
        {
            n4 = (n5 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
            p3 = at<int32_t>(p2 + 16) + n4;
            goto L_10d090c;
        }
        n4 = n5;
    }
    p3 = 0;
L_10d090c:;
    if (p3 == 0)
        return n4;
    p4 = slot::GetCharacterClass(n1, xd, nd, 0x10d091cu);
    n6 = toint(at<float>(p3));
    if (n6 >= 0)
    {
        x1 = (float)(n6 * n6);
        x2 = fin(at<float>(p4 + 48));
        x3 = fin(at<float>(p4 + 52));
        x4 = fin(at<float>(p4 + 56));
        x5 = x3 * x3;
        x6 = fin(asfloat((uint32_t)(asint(x2 * x2 + x5 + x4 * x4) | 0)));
        x7 = at<float>(p3 + 4);
        x8 = fin(x7);
        if (x1 < x6)
        {
            x9 = fdiv(1.0f, x8);
            if (x1 * (x9 * x9) >= x6)
            {
                x10 = (float)n6;
                x11 = fdiv(fsqrt(x6) - x10, x10 * x9 - x10);
                x7 = 1.0f - x11 + x8 * x11;
            }
            x12 = fin(x7);
            p5 = p4 + 48;
            x13 = at<float>(p5 + 4);
            x14 = at<float>(p5 + 8);
            x15 = at<float>(p5 + 12);
            p6 = p4 + 48;
            at<float>(p6) = fin(at<float>(p5)) * x12;
            at<float>(p6 + 4) = fin(x13) * x12;
            at<float>(p6 + 8) = fin(x14) * x12;
            at<float>(p6 + 12) = x15;
        }
    }
    x16 = fin(at<float>(p3 + 8));
    p7 = p4 + 48;
    x17 = fin(at<float>(p7));
    x18 = fin(at<float>(p7 + 4));
    x19 = fin(at<float>(p7 + 8));
    x20 = x18 * x18;
    if (0.0f > x16)
        x21 = at<float>(p3 + 12);
    else if (!(x16 * x16 < fin(asfloat((uint32_t)(asint(x17 * x17 + x20 + x19 * x19) | 0)))))
        x21 = at<float>(p3 + 12);
    else
    {
        p8 = p4 + 48;
        x22 = fin(at<float>(p8));
        x23 = fin(at<float>(p8 + 4));
        x24 = fin(at<float>(p8 + 8));
        x25 = at<float>(p8 + 12);
        x26 = frsqrt(1.0f, 1.0f * (x22 * x22) + 1.0f * (x23 * x23) + 1.0f * (x24 * x24));
        p9 = p4 + 48;
        at<float>(p9) = x22 * x26;
        at<float>(p9 + 4) = x23 * x26;
        at<float>(p9 + 8) = x24 * x26;
        at<float>(p9 + 12) = x25;
        p10 = p4 + 48;
        x27 = at<float>(p10 + 4);
        x28 = at<float>(p10 + 8);
        x29 = at<float>(p10 + 12);
        p11 = p4 + 48;
        at<float>(p11) = fin(at<float>(p10)) * x16;
        at<float>(p11 + 4) = fin(x27) * x16;
        at<float>(p11 + 8) = fin(x28) * x16;
        at<float>(p11 + 12) = fin(x29) * x16;
        x21 = at<float>(p3 + 12);
    }
    x30 = fin(x21) * 0.017453292f;
    if (at<int8_t>(p4 + 1321) != 0)
    {
        p12 = at<int32_t>(p4 + 412);
        if (0.0f > x30)
            goto L_10d0ad8;
        x31 = fin(at<float>(p12 + 80));
        if (x30 >= x31)
            goto L_10d0ad8;
        x32 = at<float>(p3 + 16);
        x33 = fin(x32);
        x34 = x30 * fdiv(1.0f, x33);
        if (x34 >= x31)
        {
            x35 = fdiv(x31 - x30, x34 - x30);
            x32 = 1.0f - x35 + x33 * x35;
        }
        at<float>(p12 + 80) = fin(at<float>(p12 + 80)) * fin(x32);
    }
    p12 = at<int32_t>(p4 + 412);
L_10d0ad8:;
    x36 = at<float>(p3 + 20);
    x37 = fin(x36);
    x38 = at<float>(p12 + 80);
    if (0.0f <= x37 && x37 < fin(x38))
        at<float>(p12 + 80) = x36;
    return p12;
}

// manager_sub_010D1D08 (0x10d1d08)
int32_t manager_sub_010D1D08(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    float x2{}, xd{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{};
    uint32_t nd{}, p1{}, p2{};
    int32_t n2{};
    x2 = fin(x1);
    p1 = slot::GetCharacterClass(n1, xd, nd, 0x10d1d28u);
    slot::manager_sub_010D1A10(fr, n1, x1, fr, xd, nd, 0x10d1d3cu);
    at<int8_t>(p1 + 864) = 0;
    if (at<int32_t>(fr + 8) != 0)
    {
        at<int8_t>(p1 + 864) = 1;
        n2 = slot::manager_sub_010D1100(fr, n1, x1, fr, xd, nd, 0x10d1d60u);
        if (n2 == 0)
            return n2;
    }
    p2 = at<int32_t>(p1 + 448);
    x3 = fin(at<float>(p1 + 456));
    if (p2 == 0 || ((uint32_t)at<int32_t>(p2 + 104) >> 18 & 1) == 0)
    {
        x4 = fin(at<float>(p1 + 1824));
        if (x4 != 0.0f && at<int8_t>(p1 + 1323) != 0)
        {
            if (x4 > x3)
                x5 = fdiv(x3, x4);
            else
            {
                at<float>(p1 + 1824) = 0.0f;
                x5 = 1.0f;
            }
            at<float>(p1 + 1828) = x5;
            goto L_10d1df0;
        }
    }
    at<float>(p1 + 1828) = 1.0f;
L_10d1df0:;
    x6 = fin(at<float>(p1 + 1856));
    if (x6 != 0.0f)
    {
        if (x6 > x3)
            at<float>(p1 + 1860) = fdiv(x3, x6);
        else
            at<float>(p1 + 1860) = 1.0f;
    }
    else
        at<float>(p1 + 1860) = 1.0f;
    x7 = fin(at<float>(p1 + 1852));
    if (x7 < 1.0f)
    {
        if (at<int8_t>(p1 + 1336) == 0 || p2 == 0)
            x8 = x2 * 3.0f;
        else
            x8 = x2 * fdiv((float)asint(at<float>(p2 + 92)), fin(at<float>(p1 + 1824)));
        x9 = x7 + x8;
        if (1.0f > x9)
            at<float>(p1 + 1852) = x9;
        else
            at<float>(p1 + 1852) = 1.0f;
    }
    return 1;
}

// manager_sub_010D1EE0 (0x10d1ee0)
int32_t manager_sub_010D1EE0(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{}, p1{}, n3{}, p2{}, n5{}, n8{}, p3{}, p4{}, n12{}, p5{}, n15{}, p6{};
    float xd{}, x2{}, x3{}, x4{}, x5{}, x6{};
    int32_t n2{}, n4{}, n6{}, n7{}, n9{}, n10{}, n11{}, n13{}, n14{}, n16{}, n17{};
    p1 = slot::GetCharacterClass(n1, xd, nd, 0x10d1f0cu);
    n2 = at<uint8_t>(p1 + 3472);
    if (n2 == 1)
    {
        tick(8);
        n3 = manager_sub_010CDF18(p1 + 448, p1, fr);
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
        tick(8);
        n8 = manager_sub_010D1D08(n1, x1, fr);
        slot::manager_sub_010CD518(p1, x1, fr, xd, nd, 0x10d200cu);
        if (n2 != 2)
        {
            n6 = at<int8_t>(p1 + 3456);
            n7 = (int32_t)(n8 != 0);
        }
        else
        {
            tick(8);
            p3 = manager_sub_010CDF18(p1 + 3360, p1, fr);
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

// manager_sub_010D21F0 (0x10d21f0)
int32_t manager_sub_010D21F0(gptr<S1105> p1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 224;
    float x2{}, xd{}, x3{}, x4{}, x5{}, x6{}, x12{}, x11{}, x13{}, x9{}, x7{}, x10{}, x14{}, x8{}, x15{}, x23{}, x19{}, x22{}, x21{}, x18{}, x20{}, x16{}, x17{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{};
    uint32_t nd{}, p2{}, p3{}, p4{}, p5{}, p6{}, n19{}, p7{}, p8{}, p9{}, n32{}, p10{}, p11{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n15{}, n16{}, n18{}, n10{}, n17{}, n14{}, n11{}, n12{}, n13{}, n9{}, n20{}, n21{}, n22{}, n23{}, n24{}, n25{}, n29{}, n27{}, n28{}, n30{}, n26{}, n31{}, n33{}, n34{}, n35{}, n36{}, n37{};
    x2 = fin(x1);
    p2 = slot::GetCharacterClass(p1, xd, nd, 0x10d2230u);
    p3 = at<int32_t>(p2 + 448);
    if (p3 == 0)
        p4 = at<int32_t>(p2 + 4244);
    else if (at<int32_t>(p2 + 480) != 0)
        p4 = at<int32_t>(p2 + 4244);
    else
    {
        x3 = at<int8_t>(p2 + 866) == 0 || !(fin(at<float>(p3 + 64)) < fin(at<float>(p2 + 4300))) ? 1.0f : at<float>(p3 + 60);
        x4 = (float)asint(at<float>(p3 + 92)) * fin(at<float>(p2 + 884)) * fin(at<float>(p2 + 448 + 28)) * fin(at<float>(p2 + 1316)) * fin(x3) * fin(at<float>(p2 + 448 + 40));
        at<float>(p2 + 1712) = x4 * 0.03333333f;
        at<float>(p2 + 448 + 12) = at<float>(p2 + 448 + 8);
        n1 = slot::GetMotionFrame(p2 + 448 + 8, p2 + 448 + 24, p3 + 80, x4, x1, fr, xd, nd, 0x10d22dcu);
        at<int32_t>(p2 + 448 + 32) = n1;
        if (n1 != 0)
        {
            n2 = slot::GetMotionResourceFrames(at<int32_t>(p2 + 448) + 80, fr, xd, nd, 0x10d22f0u);
            x5 = (float)n2;
            at<float>(p2 + 448 + 8) = x5;
            at<float>(p2 + 448 + 12) = x5;
        }
        p4 = at<int32_t>(p2 + 4244);
    }
    n3 = toint(at<float>(p4 + 4));
    x6 = (float)n3;
    if (n3 < 0)
    {
        n4 = at<int8_t>(p2 + 4256);
        n5 = toint(x6);
    }
    else
    {
        n4 = at<int8_t>(p2 + 4256);
        n5 = toint(x6 * fin(at<float>(p2 + 448 + 40)));
    }
    if (n4 == 0)
    {
        if (at<int32_t>(p2 + 448 + 32) == 0)
        {
            if (n5 <= 0 || at<int32_t>(p2 + 448) == 0 || !((float)n5 < fin(at<float>(p2 + 448 + 8))))
            {
                n6 = 0;
                goto L_10d23e4;
            }
        }
        else if (n5 == -2)
        {
            n6 = 0;
            goto L_10d23e4;
        }
    }
    else
    {
        if (n5 != -2 && p4 != 0)
        {
            do
            {
                tick(32);
                tick(8);
                n7 = GetDemoOrientNext(p2 + 4224);
                if (n5 == -2)
                    goto L_10d2380;
            } while (n7 != 0);
            goto L_10d23d4;
        }
L_10d2380:;
    }
L_10d23d4:;
    tick(8);
    n8 = GetDemoOrientNext(p2 + 4224);
    n6 = 1;
    p4 = n8;
L_10d23e4:;
    if (n6 == 0)
        p5 = at<int32_t>(p2 + 448);
    else
    {
        p6 = at<int32_t>(p2 + 448);
        if (p6 != 0)
        {
            n15 = at<int32_t>(p6 + 168);
            n16 = p6 + 168;
            n18 = 1;
            for (;;)
            {
                tick(32);
                if (n15 != 0)
                    slot::dyn(n15, p1, n17, n9, n10, n11, n12, n13, n14, x7, x8, x9, x10, x11, x12, x13, x14, fr, xd, 0x10d2418u);
                if (n18 - 1 < 0)
                    break;
                n15 = at<int32_t>(n16 + 4);
                n16 += 4;
                n18 -= 1;
            }
            tick(8);
            CallMotShiftCallBackElemLeaveFunc(p2 + 712, p6, p1, n12, n13, n14, x7, x8, x9, x10, x11, x12, x13, x14, fr);
        }
        tick(8);
        x15 = ReleaseCharacterClassMotSyncAnim(p1, n9, n10, n11, n12, n13, n14, fr);
        if (p4 == 0)
        {
            tick(8);
            ForceAcceptMotion(p2, 0, 0.0f, fr);
            tick(8);
            InitAnimationClass(p2 + 448, 0, 0, 0, fr);
            tick(8);
            ResetCharacterClassAnimeFrameTableInfo(p2);
            at<int32_t>(p2 + 448 + 12) = 0;
        }
        else
        {
            n19 = at<int32_t>(p4);
            n20 = n19 & 0x3ffffu;
            p7 = n20 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 - n20));
            if (p7 != 0 && p7 != g::i32_001e0ed4)
            {
                p8 = at<int32_t>(p7 + 8);
                p9 = at<int32_t>(p7 + 16) + (n19 >> 18 & 0xfffu) * at<int32_t>(p8 + 12);
                n21 = p8;
            }
            else
                p9 = 0;
            at<int32_t>(p2 + 448 + 32) = 0;
            if (p9 != 0)
            {
                n22 = at<int32_t>(p9 + 148);
                n23 = p9 + 148;
                n24 = n19;
                n25 = 4;
                for (;;)
                {
                    tick(32);
                    if (n22 != 0)
                        slot::dyn(n22, p1, n21, n24, n29, n30, n26, n27, n28, x16, x17, x18, x19, x20, x21, x22, x23, fr, x15, 0x10d24c0u);
                    if (n25 - 1 < 0)
                        break;
                    n22 = at<int32_t>(n23 + 4);
                    n23 += 4;
                    n25 -= 1;
                }
                tick(8);
                CallMotShiftCallBackElemEntryFunc(p2 + 712, p9, p1, n26, n27, n28, x15, x16, x17, x18, x19, x20, x21, x22, x23, fr);
                at<int8_t>(p2 + 1322) = 5;
                at<int32_t>(fr + 112) = 1;
                n31 = p9 + 84;
                for (;;)
                {
                    tick(32);
                    n32 = at<int32_t>(n31);
                    n33 = n32 & 0x3ffffu;
                    p10 = n33 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n31 - n33));
                    if (p10 != 0 && p10 != g::i32_001e0ed4)
                        n34 = at<int32_t>(p10 + 16) + (n32 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p10 + 8) + 12);
                    else
                        n34 = 0;
                    if (n34 == 0)
                        n35 = at<int32_t>(fr + 112);
                    else
                    {
                        p11 = slot::GetCharacterClass(p1, xd, nd, 0x10d2564u);
                        slot::SetGeometryPointerNodePosState(fr, p1, -1, g::a_001e0f40, g::a_001e0fd0, xd, nd, 0x10d2588u);
                        at<int32_t>(fr + 64) = n34;
                        at<int32_t>(fr + 68) = g::a_001e0c88;
                        at<int32_t>(fr + 72) = fr;
                        at<int32_t>(fr + 76) = 0;
                        at<int32_t>(fr + 80) = 0;
                        at<int32_t>(fr + 84) = 0;
                        at<int32_t>(fr + 88) = p1;
                        n36 = at<int32_t>(p11 + 1404);
                        at<int32_t>(fr + 96) = 0;
                        at<int32_t>(fr + 92) = n36;
                        at<int32_t>(fr + 100) = 0;
                        at<int32_t>(fr + 104) = -1;
                        tick(8);
                        n37 = CreateScriptAnimationSequence(fr + 64, fr, xd);
                        if (n37 != 0)
                        {
                            tick(8);
                            SetScariptAnimationObjMotSyncSlotId(n37, -1);
                            slot::PlayScriptAnimationSequence(n37, 0, -1, 2, fr, xd, nd, 0x10d25f4u);
                            tick(8);
                            SetScriptAnimationObjChildEntryGroup(n37, p2 + 3474);
                            slot::ExecMotionSyncAnimation(n37, 0, 0.0f, fdiv(1.0f, 0.0f), fr, xd, nd, 0x10d2624u);
                            tick(8);
                            EntryScriptAnimationObjJudgeVolumeGroup(n37, p11 + 672, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
                            slot::isysAddGroupWithLinkParam(n37, p2 + 3474, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x10d2644u);
                        }
                        n35 = at<int32_t>(fr + 112);
                    }
                    at<int32_t>(fr + 112) = n35 - 1;
                    if (n35 - 1 == -1)
                        break;
                    n31 += 4;
                }
            }
            tick(8);
            ForceAcceptMotion(p2, p9, at<float>(p4 + 8), fr);
            tick(8);
            InitAnimationClass(p2 + 448, p9, 0, 0, fr);
            tick(8);
            ResetCharacterClassAnimeFrameTableInfo(p2);
            at<int32_t>(p2 + 448 + 12) = 0;
        }
        at<int32_t>(p2 + 448 + 8) = 0;
        p5 = at<int32_t>(p2 + 448);
    }
    x24 = fin(at<float>(p2 + 448 + 8));
    if (p5 == 0 || ((uint32_t)at<int32_t>(p5 + 104) >> 18 & 1) == 0)
    {
        x25 = fin(at<float>(p2 + 1824));
        if (x25 != 0.0f && at<int8_t>(p2 + 1323) != 0)
        {
            if (x25 > x24)
                x26 = fdiv(x24, x25);
            else
            {
                at<float>(p2 + 1824) = 0.0f;
                x26 = 1.0f;
            }
            at<float>(p2 + 1828) = x26;
            goto L_10d2738;
        }
    }
    at<float>(p2 + 1828) = 1.0f;
L_10d2738:;
    x27 = fin(at<float>(p2 + 1856));
    if (x27 != 0.0f)
    {
        if (x27 > x24)
            at<float>(p2 + 1860) = fdiv(x24, x27);
        else
            at<float>(p2 + 1860) = 1.0f;
    }
    else
        at<float>(p2 + 1860) = 1.0f;
    x28 = fin(at<float>(p2 + 1852));
    if (x28 >= 1.0f)
    {
        r_f0 = 1.0f;
        return 1;
    }
    if (at<int8_t>(p2 + 1336) == 0 || p5 == 0)
        x29 = x2 * 3.0f;
    else
        x29 = x2 * fdiv((float)asint(at<float>(p5 + 92)), fin(at<float>(p2 + 1824)));
    x30 = x28 + x29;
    if (1.0f > x30)
        at<float>(p2 + 1852) = x30;
    else
        at<float>(p2 + 1852) = 1.0f;
    r_f0 = 1.0f;
    return 1;
}

// OptimizeMotionOrient (0x10d2848)
void OptimizeMotionOrient(gptr<S4028> p1)
{
    const uint32_t n1 = p1->i32_0000;
    const int32_t n2 = n1 & 0x3ffffu;
    const uint32_t p2 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n2));
    int32_t n3{};
    if (p2 == 0)
        n3 = 0;
    else
        n3 = p2 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p2 + 12));
    if (n3 == 0)
        return;
    const int32_t n4 = n1 & 0x3ffffu;
    const uint32_t p3 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n4));
    int32_t n5{};
    if (p3 == 0)
        n5 = 0;
    else
        n5 = p3 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p3 + 16));
    const int32_t n6 = at<int32_t>(n5) & 0x3ffffu;
    const int32_t n7 = at<int32_t>(linked<0x10d28e4u, 0x10d28f0u>());
    const uint32_t p4 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n5 - n6));
    int32_t n8{};
    if (p4 == 0)
        n8 = 0;
    else if (p4 == g::i32_001e0ed4)
        n8 = 0;
    else
        n8 = at<int32_t>(p4 + 16) + ((uint32_t)at<int32_t>(n5) >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    uint32_t p5{};
    int32_t n9{};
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
            int32_t n14{};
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
void ResetCharacterClassMotionShiftInfo(gptr<S4004> p1, gptr<S3466> p2, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    ForceAcceptMotion(p1, p2, x1, fr);
    InitAnimationClass((uint32_t)p1 + 448, p2, 0, 0, fr);
    ResetCharacterClassAnimeFrameTableInfo(p1);
}

// DebugCallCharacterObjMotionLeaveFunc (0x10d2c30)
void DebugCallCharacterObjMotionLeaveFunc(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x10d2c58u);
    const uint32_t p2 = at<int32_t>(p1 + 448);
    int32_t n2 = at<int32_t>(p2 + 168);
    int32_t n3 = p2 + 168;
    int32_t n4 = 1;
    int32_t n6{}, n7{}, n5{};
    float x4{}, x3{}, x7{}, x2{}, x5{}, x8{}, x6{}, x1{};
    for (;;)
    {
        tick(32);
        if (n2 != 0)
        {
            int32_t n10{}, n8{}, n11{}, n9{};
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
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x10d2cc4u);
    at<int8_t>(p1 + 4256) = n2;
}

// PredictMotionChangeState (0x10d2d90)
void PredictMotionChangeState(gptr<S4020> p1, int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    uint32_t nd{};
    float xd{};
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
    slot::manager_sub_010D01A8(p1, p2, fr, n3, fr, xd, nd, 0x10d2e94u);
}

// FinishCharacterObjAllAdditionMotion (0x10d2eb0)
void FinishCharacterObjAllAdditionMotion(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t nd{};
    float xd{};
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
            int32_t n10{}, n11{}, n9{};
            float x4{}, x3{}, x7{}, x2{}, x5{}, x8{}, x6{}, x1{};
            for (;;)
            {
                tick(32);
                if (n6 != 0)
                {
                    int32_t n14{}, n12{}, n13{}, n15{};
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

// entrySyncAnim (0x10d3068)
void entrySyncAnim(int32_t n1, int32_t n2, int32_t n3, int32_t n4, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 208;
    const float x2 = fin(x1);
    int32_t n5 = n3 + 84;
    int32_t n6 = 1;
    for (;;)
    {
        tick(32);
        const uint32_t n7 = at<int32_t>(n5);
        const int32_t n8 = n7 & 0x3ffffu;
        const uint32_t p1 = n8 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n5 - n8));
        int32_t n9{};
        if (p1 != 0 && p1 != g::i32_001e0ed4)
            n9 = at<int32_t>(p1 + 16) + (n7 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p1 + 8) + 12);
        else
            n9 = 0;
        if (n9 != 0)
        {
            uint32_t nd{};
            float xd{};
            const uint32_t p2 = slot::GetCharacterClass(n2, xd, nd, 0x10d3124u);
            slot::SetGeometryPointerNodePosState(fr, n2, -1, g::a_001e0f40, g::a_001e0fd0, xd, nd, 0x10d3144u);
            at<int32_t>(fr + 64) = n9;
            at<int32_t>(fr + 68) = g::a_001e0c88;
            at<int32_t>(fr + 72) = fr;
            at<int32_t>(fr + 76) = 0;
            at<int32_t>(fr + 80) = 0;
            at<int32_t>(fr + 84) = 0;
            at<int32_t>(fr + 88) = n2;
            const int32_t n10 = at<int32_t>(p2 + 1404);
            at<int32_t>(fr + 96) = 0;
            at<int32_t>(fr + 92) = n10;
            at<int32_t>(fr + 100) = 0;
            at<int32_t>(fr + 104) = -1;
            tick(8);
            const int32_t n11 = CreateScriptAnimationSequence(fr + 64, fr, xd);
            if (n11 != 0)
            {
                tick(8);
                SetScariptAnimationObjMotSyncSlotId(n11, n4);
                slot::PlayScriptAnimationSequence(n11, 0, -1, 2, fr, xd, nd, 0x10d31acu);
                tick(8);
                SetScriptAnimationObjChildEntryGroup(n11, n1);
                slot::ExecMotionSyncAnimation(n11, 0, x1, fdiv(1.0f, x2), fr, xd, nd, 0x10d31dcu);
                tick(8);
                EntryScriptAnimationObjJudgeVolumeGroup(n11, p2 + 672, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
                slot::isysAddGroupWithLinkParam(n11, n1, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x10d31fcu);
            }
        }
        if (n6 - 1 == -1)
            return;
        n5 += 4;
        n6 -= 1;
    }
}

// SetMotionMinimumSpeed (0x10d3240)
uint32_t SetMotionMinimumSpeed(int32_t n1, float &r_f0)
{
    uint32_t nd{};
    float xd{};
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
    uint32_t nd{};
    float xd{};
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
    uint32_t nd{};
    float xd{};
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
    gptr<S9650> p5{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x19{}, x20{}, x21{}, x12{}, x14{}, x15{}, x16{}, x17{}, x18{}, x13{};
    uint32_t nd{}, n3{}, p6{}, n6{}, p7{}, n10{}, p8{}, n13{}, p9{};
    int32_t n1{}, n4{}, n5{}, n7{}, n8{}, n9{}, n11{}, n12{}, n14{}, n15{}, n16{};
    bool b1{};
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

// charrootdyn_getCyclicCollisionDetectZYOneWay (0x10db820)
int32_t charrootdyn_getCyclicCollisionDetectZYOneWay(int32_t n1, gptr<S1518> p1, gptr<S1105> p2, int32_t n2, int32_t n3, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 208;
    float x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{};
    int32_t n4{}, n5{}, n6{}, n7{};
    uint32_t nd{}, p3{}, p4{}, p5{};
    x2 = fin(x1);
    x3 = x2 >= 0.0f ? -0.7853981f : 0.7853981f;
    at<int32_t>(fr + 16) = 0;
    x4 = fdiv(1.0f, (float)n2);
    n4 = (int16_t)toint(fdiv(x3 * 32768.0f, 3.1415925f));
    slot::iosGetTableSin(n4, x5, nd, 0x10db914u);
    at<float>(fr + 20) = x2 * fin(x5);
    slot::iosGetTableCos(n4, x6, nd, 0x10db924u);
    x7 = x2 * fin(x6);
    at<float>(fr + 28) = 1.0f;
    at<float>(fr + 24) = x7;
    x8 = fin(at<float>(fr + 16));
    x9 = fin(at<float>(fr + 20));
    x10 = fin(at<float>(fr + 24));
    x11 = fin(at<float>(fr + 28));
    x12 = p1->f32_0004;
    x13 = p1->f32_0008;
    x14 = 0.0f + 1.0f;
    x15 = 0.0f + 1.0f;
    x16 = 0.0f + 1.0f;
    x17 = fin(p2->f32_000c);
    x18 = fin(p2->f32_0004) * x16;
    x19 = fin(p2->f32_0008) * x14;
    x20 = fin(p2->f32_0000) * x15;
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
    p3 = fr;
    at<float>(p3) = (x14 - (x28 * x16 + x27 * x14)) * x8 + ((x31 + x25 * x17) * x16 + 0.0f * 0.0f) * x9 + (x30 - x24 * x17) * x10 + fin(p1->f32_0000) * x11;
    at<float>(p3 + 4) = (x31 - x25 * x17) * x8 + (x15 - (x29 * x14 + x28 * x15)) * x9 + ((x32 + x26 * x17) * x14 + 0.0f * 0.0f) * x10 + fin(x12) * x11;
    at<float>(p3 + 8) = ((x30 + x24 * x17) * x15 + 0.0f * 0.0f) * x8 + (x32 - x26 * x17) * x9 + (x16 - (x27 * x15 + x29 * x16)) * x10 + fin(x13) * x11;
    at<float>(p3 + 12) = 0.0f * x8 + 0.0f * x9 + 0.0f * x10 + 1.0f * x11;
    if (n2 > 0)
    {
        n5 = 0;
        for (;;)
        {
            tick(32);
            x33 = (float)(n5 + 1) * 3.1415925f * x4 - 0.7853981f;
            if (x2 < 0.0f)
                x33 = -x33;
            at<int32_t>(fr + 48) = 0;
            n6 = (int16_t)toint(fdiv(x33 * 32768.0f, 3.1415925f));
            slot::iosGetTableSin(n6, x34, nd, 0x10dba40u);
            at<float>(fr + 52) = x2 * fin(x34);
            slot::iosGetTableCos(n6, x35, nd, 0x10dba50u);
            at<float>(fr + 60) = 1.0f;
            at<float>(fr + 56) = x2 * fin(x35);
            p4 = fr + 48;
            x36 = fin(at<float>(p4));
            x37 = fin(at<float>(p4 + 4));
            x38 = fin(at<float>(p4 + 8));
            x39 = fin(at<float>(p4 + 12));
            x40 = p1->f32_0004;
            x41 = p1->f32_0008;
            x42 = 0.0f + 1.0f;
            x43 = 0.0f + 1.0f;
            x44 = 0.0f + 1.0f;
            x45 = fin(p2->f32_000c);
            x46 = fin(p2->f32_0004) * x44;
            x47 = fin(p2->f32_0008) * x42;
            x48 = fin(p2->f32_0000) * x43;
            x49 = x46 + 0.0f * 0.0f;
            x50 = x47 + 0.0f * 0.0f;
            x51 = x48 + 0.0f * 0.0f;
            x52 = x46 + x49 * x42;
            x53 = x47 + x50 * x43;
            x54 = x48 + x51 * x44;
            x55 = x49 * x52;
            x56 = x50 * x53;
            x57 = x51 * x54;
            x58 = x50 * x54;
            x59 = x51 * x52;
            x60 = x49 * x53;
            p5 = fr + 32;
            at<float>(p5) = (x42 - (x56 * x44 + x55 * x42)) * x36 + ((x59 + x53 * x45) * x44 + 0.0f * 0.0f) * x37 + (x58 - x52 * x45) * x38 + fin(p1->f32_0000) * x39;
            at<float>(p5 + 4) = (x59 - x53 * x45) * x36 + (x43 - (x57 * x42 + x56 * x43)) * x37 + ((x60 + x54 * x45) * x42 + 0.0f * 0.0f) * x38 + fin(x40) * x39;
            at<float>(p5 + 8) = ((x58 + x52 * x45) * x43 + 0.0f * 0.0f) * x36 + (x60 - x54 * x45) * x37 + (x44 - (x55 * x43 + x57 * x44)) * x38 + fin(x41) * x39;
            at<float>(p5 + 12) = 0.0f * x36 + 0.0f * x37 + 0.0f * x38 + 1.0f * x39;
            n7 = slot::ClipCollisionFinderCallBack(n1, fr + 32, fr, n3, g::a_010df8f0, 0, slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x7, nd, 0x10dbafcu);
            if (n7 != 0)
                break;
            at<q128>(fr) = at<q128>(fr + 32);
            if (n5 + 1 >= n2)
                goto L_10dbb14;
            n5 += 1;
        }
        r_f0 = x7;
        return 1;
    }
L_10dbb14:;
    r_f0 = x7;
    return 0;
}

// ResetCharacterClassPositionMemoryInfo (0x10dbef8)
void ResetCharacterClassPositionMemoryInfo(int32_t n1, uint32_t sp)
{
    uint32_t nd{};
    float xd{};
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
    uint32_t nd{};
    float xd{};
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
    float x9{};
    uint32_t nd{};
    const int32_t n7 = slot::ClipCollisionFinderCallBack(n1, n2, n3, n4, g::a_010df8f0, 0, n5, n6, x1, x2, x3, x4, x5, x6, x7, x8, sp, x9, nd, 0x0u);
    r_f0 = x9;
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
    uint32_t nd{};
    float x2{};
    const int32_t n8 = slot::GetCollisionDBCallBack(n1, n2, n3, n4, n5, 0, 0, n7, x1, fr, x2, nd, 0x10dc1c8u);
    r_f0 = x2;
    return n8;
}

// charrootdyn_checkHangableEdgeWall (0x10dc3f8)
int32_t charrootdyn_checkHangableEdgeWall(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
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
    uint32_t nd{};
    float x5{};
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
    uint32_t nd{};
    float xd{};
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
    uint32_t nd{};
    float xd{};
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
    uint32_t nd{};
    float x3{};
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
    uint32_t nd{};
    float xd{};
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
    uint32_t nd{};
    float x2{};
    const int32_t n3 = slot::ClipCollisionFinder(n1, p1, fr, n2, fr, x2, nd, 0x10dd340u);
    r_f0 = x2;
    return n3;
}

// charrootdyn_checkIYplane3D (0x10dd4b0)
int32_t charrootdyn_checkIYplane3D(int32_t n1, gptr<S4153> p1, int32_t n2, int32_t n3, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 144;
    const gptr<S9671> p2 = p1->p_0134;
    const gptr<S9672> p3 = p1->p_013c;
    const float x9 = 0.0f + 1.0f;
    const float x10 = 0.0f + 1.0f;
    const float x11 = 0.0f + 1.0f;
    const float x12 = fin(p3->f32_000c);
    const float x13 = fin(p3->f32_0004) * x11;
    const float x14 = fin(p3->f32_0008) * x9;
    const float x15 = fin(p3->f32_0000) * x10;
    const float x16 = x13 + 0.0f * 0.0f;
    const float x17 = x14 + 0.0f * 0.0f;
    const float x18 = x15 + 0.0f * 0.0f;
    const float x19 = x13 + x16 * x9;
    const float x20 = x14 + x17 * x10;
    const float x21 = x15 + x18 * x11;
    const float x22 = x16 * x19;
    const float x23 = x17 * x20;
    const float x24 = x18 * x21;
    const float x25 = x17 * x21;
    const float x26 = x18 * x19;
    const float x27 = x16 * x20;
    at<float>(fr + 64) = x9 - (x23 * x11 + x22 * x9);
    at<float>(fr + 68) = x26 - x20 * x12;
    at<float>(fr + 72) = (x25 + x19 * x12) * x10 + 0.0f * 0.0f;
    at<float>(fr + 76) = 0.0f;
    at<float>(fr + 80) = (x26 + x20 * x12) * x11 + 0.0f * 0.0f;
    at<float>(fr + 84) = x10 - (x24 * x9 + x23 * x10);
    at<float>(fr + 88) = x27 - x21 * x12;
    at<float>(fr + 92) = 0.0f;
    at<float>(fr + 96) = x25 - x19 * x12;
    at<float>(fr + 100) = (x27 + x21 * x12) * x9 + 0.0f * 0.0f;
    at<float>(fr + 104) = x11 - (x22 * x10 + x24 * x11);
    at<float>(fr + 108) = 0.0f;
    const float x28 = p2->f32_0004;
    const float x29 = p2->f32_0008;
    at<float>(fr + 112) = p2->f32_0000;
    at<float>(fr + 116) = x28;
    at<float>(fr + 120) = x29;
    at<float>(fr + 124) = 1.0f;
    g::f32_0118ca30 = x2;
    g::f32_0118ca38 = x1;
    const float x30 = fin(g::f32_0118ca30);
    const float x31 = fin(g::f32_0118ca34);
    const float x32 = fin(g::f32_0118ca38);
    const float x33 = fin(g::f32_0118ca3c);
    const float x34 = at<float>(fr + 68);
    const float x35 = at<float>(fr + 72);
    const float x36 = at<float>(fr + 76);
    const float x37 = at<float>(fr + 84);
    const float x38 = at<float>(fr + 88);
    const float x39 = at<float>(fr + 92);
    const float x40 = at<float>(fr + 100);
    const float x41 = at<float>(fr + 104);
    const float x42 = at<float>(fr + 108);
    const float x43 = at<float>(fr + 116);
    const float x44 = at<float>(fr + 120);
    const float x45 = at<float>(fr + 124);
    at<float>(fr + 48) = fin(at<float>(fr + 64)) * x30 + fin(at<float>(fr + 80)) * x31 + fin(at<float>(fr + 96)) * x32 + fin(at<float>(fr + 112)) * x33;
    at<float>(fr + 52) = fin(x34) * x30 + fin(x37) * x31 + fin(x40) * x32 + fin(x43) * x33;
    at<float>(fr + 56) = fin(x35) * x30 + fin(x38) * x31 + fin(x41) * x32 + fin(x44) * x33;
    at<float>(fr + 60) = fin(x36) * x30 + fin(x39) * x31 + fin(x42) * x32 + fin(x45) * x33;
    const float x46 = p2->f32_0004;
    const float x47 = p2->f32_0008;
    const float x48 = p2->f32_000c;
    const float x49 = at<float>(fr + 52);
    const float x50 = at<float>(fr + 56);
    at<float>(fr + 16) = fin(p2->f32_0000) + fin(at<float>(fr + 48));
    at<float>(fr + 20) = fin(x46) + fin(x49);
    at<float>(fr + 24) = fin(x47) + fin(x50);
    at<float>(fr + 28) = x48;
    const float x51 = p1->f32_0e34;
    at<q128>(fr) = g::q_001e0fd0;
    at<float>(fr + 4) = -x51;
    const float x52 = fin(at<float>(fr));
    const float x53 = fin(at<float>(fr + 4));
    const float x54 = fin(at<float>(fr + 8));
    const float x55 = fin(at<float>(fr + 12));
    const float x56 = at<float>(fr + 68);
    const float x57 = at<float>(fr + 72);
    const float x58 = at<float>(fr + 76);
    const float x59 = at<float>(fr + 84);
    const float x60 = at<float>(fr + 88);
    const float x61 = at<float>(fr + 92);
    const float x62 = at<float>(fr + 100);
    const float x63 = at<float>(fr + 104);
    const float x64 = at<float>(fr + 108);
    const float x65 = at<float>(fr + 116);
    const float x66 = at<float>(fr + 120);
    const float x67 = at<float>(fr + 124);
    at<float>(fr + 32) = fin(at<float>(fr + 64)) * x52 + fin(at<float>(fr + 80)) * x53 + fin(at<float>(fr + 96)) * x54 + fin(at<float>(fr + 112)) * x55;
    at<float>(fr + 36) = fin(x56) * x52 + fin(x59) * x53 + fin(x62) * x54 + fin(x65) * x55;
    at<float>(fr + 40) = fin(x57) * x52 + fin(x60) * x53 + fin(x63) * x54 + fin(x66) * x55;
    at<float>(fr + 44) = fin(x58) * x52 + fin(x61) * x53 + fin(x64) * x54 + fin(x67) * x55;
    const float x68 = at<float>(fr + 36);
    const float x69 = at<float>(fr + 40);
    const float x70 = at<float>(fr + 44);
    const float x71 = at<float>(fr + 52);
    const float x72 = at<float>(fr + 56);
    at<float>(fr + 32) = fin(at<float>(fr + 32)) + fin(at<float>(fr + 48));
    at<float>(fr + 36) = fin(x68) + fin(x71);
    at<float>(fr + 40) = fin(x69) + fin(x72);
    at<float>(fr + 44) = x70;
    uint32_t nd{};
    float x73{};
    const int32_t n4 = slot::ClipCollisionFinderCallBack(n1, fr + 16, fr + 32, (uint32_t)p1 + 3616, g::a_010df8f0, 0, n2, n3, x1, x2, x3, x4, x5, x6, x7, x8, fr, x73, nd, 0x10dd600u);
    r_f0 = x73;
    return n4;
}

// charrootdyn_checkIYPlane3DWithPos (0x10dd610)
int32_t charrootdyn_checkIYPlane3DWithPos(int32_t n1, gptr<S4154> p1, gptr<S4155> p2, int32_t n2, int32_t n3, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 144;
    const gptr<S9673> p3 = p1->p_013c;
    const float x9 = 0.0f + 1.0f;
    const float x10 = 0.0f + 1.0f;
    const float x11 = 0.0f + 1.0f;
    const float x12 = fin(p3->f32_000c);
    const float x13 = fin(p3->f32_0004) * x11;
    const float x14 = fin(p3->f32_0008) * x9;
    const float x15 = fin(p3->f32_0000) * x10;
    const float x16 = x13 + 0.0f * 0.0f;
    const float x17 = x14 + 0.0f * 0.0f;
    const float x18 = x15 + 0.0f * 0.0f;
    const float x19 = x13 + x16 * x9;
    const float x20 = x14 + x17 * x10;
    const float x21 = x15 + x18 * x11;
    const float x22 = x16 * x19;
    const float x23 = x17 * x20;
    const float x24 = x18 * x21;
    const float x25 = x17 * x21;
    const float x26 = x18 * x19;
    const float x27 = x16 * x20;
    at<float>(fr + 64) = x9 - (x23 * x11 + x22 * x9);
    at<float>(fr + 68) = x26 - x20 * x12;
    at<float>(fr + 72) = (x25 + x19 * x12) * x10 + 0.0f * 0.0f;
    at<float>(fr + 76) = 0.0f;
    at<float>(fr + 80) = (x26 + x20 * x12) * x11 + 0.0f * 0.0f;
    at<float>(fr + 84) = x10 - (x24 * x9 + x23 * x10);
    at<float>(fr + 88) = x27 - x21 * x12;
    at<float>(fr + 92) = 0.0f;
    at<float>(fr + 96) = x25 - x19 * x12;
    at<float>(fr + 100) = (x27 + x21 * x12) * x9 + 0.0f * 0.0f;
    at<float>(fr + 104) = x11 - (x22 * x10 + x24 * x11);
    at<float>(fr + 108) = 0.0f;
    const float x28 = p2->f32_0004;
    const float x29 = p2->f32_0008;
    at<float>(fr + 112) = p2->f32_0000;
    at<float>(fr + 116) = x28;
    at<float>(fr + 120) = x29;
    at<float>(fr + 124) = 1.0f;
    g::f32_0118ca30 = x2;
    g::f32_0118ca38 = x1;
    const float x30 = fin(g::f32_0118ca30);
    const float x31 = fin(g::f32_0118ca34);
    const float x32 = fin(g::f32_0118ca38);
    const float x33 = fin(g::f32_0118ca3c);
    const float x34 = at<float>(fr + 68);
    const float x35 = at<float>(fr + 72);
    const float x36 = at<float>(fr + 76);
    const float x37 = at<float>(fr + 84);
    const float x38 = at<float>(fr + 88);
    const float x39 = at<float>(fr + 92);
    const float x40 = at<float>(fr + 100);
    const float x41 = at<float>(fr + 104);
    const float x42 = at<float>(fr + 108);
    const float x43 = at<float>(fr + 116);
    const float x44 = at<float>(fr + 120);
    const float x45 = at<float>(fr + 124);
    at<float>(fr + 48) = fin(at<float>(fr + 64)) * x30 + fin(at<float>(fr + 80)) * x31 + fin(at<float>(fr + 96)) * x32 + fin(at<float>(fr + 112)) * x33;
    at<float>(fr + 52) = fin(x34) * x30 + fin(x37) * x31 + fin(x40) * x32 + fin(x43) * x33;
    at<float>(fr + 56) = fin(x35) * x30 + fin(x38) * x31 + fin(x41) * x32 + fin(x44) * x33;
    at<float>(fr + 60) = fin(x36) * x30 + fin(x39) * x31 + fin(x42) * x32 + fin(x45) * x33;
    const float x46 = p2->f32_0004;
    const float x47 = p2->f32_0008;
    const float x48 = p2->f32_000c;
    const float x49 = at<float>(fr + 52);
    const float x50 = at<float>(fr + 56);
    at<float>(fr + 16) = fin(p2->f32_0000) + fin(at<float>(fr + 48));
    at<float>(fr + 20) = fin(x46) + fin(x49);
    at<float>(fr + 24) = fin(x47) + fin(x50);
    at<float>(fr + 28) = x48;
    const float x51 = p1->f32_0e34;
    at<q128>(fr) = g::q_001e0fd0;
    at<float>(fr + 4) = -x51;
    const float x52 = fin(at<float>(fr));
    const float x53 = fin(at<float>(fr + 4));
    const float x54 = fin(at<float>(fr + 8));
    const float x55 = fin(at<float>(fr + 12));
    const float x56 = at<float>(fr + 68);
    const float x57 = at<float>(fr + 72);
    const float x58 = at<float>(fr + 76);
    const float x59 = at<float>(fr + 84);
    const float x60 = at<float>(fr + 88);
    const float x61 = at<float>(fr + 92);
    const float x62 = at<float>(fr + 100);
    const float x63 = at<float>(fr + 104);
    const float x64 = at<float>(fr + 108);
    const float x65 = at<float>(fr + 116);
    const float x66 = at<float>(fr + 120);
    const float x67 = at<float>(fr + 124);
    at<float>(fr + 32) = fin(at<float>(fr + 64)) * x52 + fin(at<float>(fr + 80)) * x53 + fin(at<float>(fr + 96)) * x54 + fin(at<float>(fr + 112)) * x55;
    at<float>(fr + 36) = fin(x56) * x52 + fin(x59) * x53 + fin(x62) * x54 + fin(x65) * x55;
    at<float>(fr + 40) = fin(x57) * x52 + fin(x60) * x53 + fin(x63) * x54 + fin(x66) * x55;
    at<float>(fr + 44) = fin(x58) * x52 + fin(x61) * x53 + fin(x64) * x54 + fin(x67) * x55;
    const float x68 = at<float>(fr + 36);
    const float x69 = at<float>(fr + 40);
    const float x70 = at<float>(fr + 44);
    const float x71 = at<float>(fr + 52);
    const float x72 = at<float>(fr + 56);
    at<float>(fr + 32) = fin(at<float>(fr + 32)) + fin(at<float>(fr + 48));
    at<float>(fr + 36) = fin(x68) + fin(x71);
    at<float>(fr + 40) = fin(x69) + fin(x72);
    at<float>(fr + 44) = x70;
    uint32_t nd{};
    float x73{};
    const int32_t n4 = slot::ClipCollisionFinderCallBack(n1, fr + 16, fr + 32, (uint32_t)p1 + 3616, g::a_010df8f0, 0, n2, n3, x1, x2, x3, x4, x5, x6, x7, x8, fr, x73, nd, 0x10dd75cu);
    r_f0 = x73;
    return n4;
}

// charrootdyn_setVColFindFlag (0x10dde20)
float charrootdyn_setVColFindFlag(gptr<S4171> p1, gptr<S1105> p2, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float xd{};
    if (p1->i32_0f3c != 0)
    {
        p1->i32_0f3c = 0;
        slot::DeleteTwoWayLink((uint32_t)p1 + 3888, xd, nd, 0x10dde5cu);
    }
    const int32_t n1 = slot::GetGeometryPointerObject(p2, xd, nd, 0x10dde64u);
    const int32_t n2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x10dde6cu);
    slot::AddTwoWayLinkNext(n2 + 280, (uint32_t)p1 + 3888, xd, nd, 0x10dde78u);
    slot::CopyGeometryPointer((uint32_t)p1 + 3824, p2, xd, nd, 0x10dde84u);
    p1->i32_0f3c = 1;
    slot::GetGeometryPointerSurfaceAttribute(fr, p2, fr, xd, nd, 0x10dde98u);
    p1->u64_0f40 = at<uint64_t>(fr);
    const float x2 = GetGeometryPointerSurfaceSlopeDegree(p2, fr);
    p1->f32_0f48 = x1;
    p1->f32_0f4c = x2;
    return x2;
}

// charrootdyn_resetHColFindFlag (0x10dded8)
void charrootdyn_resetHColFindFlag(int32_t n1, uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    slot::UnlinkSecureParentInfo(n1 + 3952, sp, xd, nd, 0x0u);
}

// charrootdyn_resetVColFindFlag (0x10ddef0)
void charrootdyn_resetVColFindFlag(gptr<S4172> p1)
{
    if (p1->i32_0f3c == 0)
        return;
    p1->i32_0f3c = 0;
    uint32_t nd{};
    float xd{};
    slot::DeleteTwoWayLink((uint32_t)p1 + 3888, xd, nd, 0x0u);
}

// charrootdyn_resetVColEdgeFindFlag (0x10ddf28)
void charrootdyn_resetVColEdgeFindFlag(gptr<S4173> p1)
{
    if (p1->i32_0e70 == 0)
        return;
    p1->i32_0e70 = 0;
    uint32_t nd{};
    float xd{};
    slot::DeleteTwoWayLink((uint32_t)p1 + 3936, xd, nd, 0x0u);
}

// charrootdyn_resetChainFindStatus (0x10ddf60)
void charrootdyn_resetChainFindStatus(int32_t n1, uint32_t sp)
{
    uint32_t nd{};
    float xd{};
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
    uint32_t nd{};
    float xd{};
    slot::DeleteTwoWayLink((uint32_t)p1 + 4112, xd, nd, 0x10ddf9cu);
    p1->i32_0ff4 = 0;
}

// charrootdyn_getCollisionAttribute (0x10de258)
uint64_t charrootdyn_getCollisionAttribute(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    slot::GetGeometryPointerSurfaceAttribute(fr, n1, fr, xd, nd, 0x10de26cu);
    return at<uint64_t>(fr);
}

// charrootdyn_getOffsetGlobalPos (0x10de280)
void charrootdyn_getOffsetGlobalPos(gptr<S4187> p1, gptr<S4188> p2, float x1, float x2)
{
    const gptr<S9674> p3 = p2->p_013c;
    const float x3 = 0.0f + 1.0f;
    const float x4 = 0.0f + 1.0f;
    const float x5 = 0.0f + 1.0f;
    const float x6 = fin(p3->f32_000c);
    const float x7 = fin(p3->f32_0004) * x5;
    const float x8 = fin(p3->f32_0008) * x3;
    const float x9 = fin(p3->f32_0000) * x4;
    const float x10 = x7 + 0.0f * 0.0f;
    const float x11 = x8 + 0.0f * 0.0f;
    const float x12 = x9 + 0.0f * 0.0f;
    const float x13 = x7 + x10 * x3;
    const float x14 = x8 + x11 * x4;
    const float x15 = x9 + x12 * x5;
    const float x16 = x10 * x13;
    const float x17 = x11 * x14;
    const float x18 = x12 * x15;
    const float x19 = x11 * x15;
    const float x20 = x12 * x13;
    const float x21 = x10 * x14;
    g::f32_0118ca20 = x2;
    g::f32_0118ca28 = x1;
    const float x22 = fin(g::f32_0118ca20);
    const float x23 = fin(g::f32_0118ca24);
    const float x24 = fin(g::f32_0118ca28);
    const float x25 = fin(g::f32_0118ca2c);
    p1->f32_0000 = (x3 - (x17 * x5 + x16 * x3)) * x22 + ((x20 + x14 * x6) * x5 + 0.0f * 0.0f) * x23 + (x19 - x13 * x6) * x24 + 0.0f * x25;
    p1->f32_0004 = (x20 - x14 * x6) * x22 + (x4 - (x18 * x3 + x17 * x4)) * x23 + ((x21 + x15 * x6) * x3 + 0.0f * 0.0f) * x24 + 0.0f * x25;
    p1->f32_0008 = ((x19 + x13 * x6) * x4 + 0.0f * 0.0f) * x22 + (x21 - x15 * x6) * x23 + (x5 - (x16 * x4 + x18 * x5)) * x24 + 0.0f * x25;
    p1->f32_000c = 0.0f * x22 + 0.0f * x23 + 0.0f * x24 + 1.0f * x25;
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
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x10def98u);
    const uint64_t w1 = at<uint64_t>(p1 + 2608);
    const uint32_t p2 = at<int32_t>(p1 + 412);
    at<int8_t>(p1 + 1321) = at<uint8_t>(p1 + 2598);
    at<uint64_t>(p2 + 64) = w1;
    at<uint64_t>(p2 + 72) = at<uint64_t>(p1 + 2616);
    at<uint64_t>(p2 + 80) = at<uint64_t>(p1 + 2624);
    at<uint64_t>(p2 + 88) = at<uint64_t>(p1 + 2632);
}

// charrootdyn_setFallDownLandingOffset (0x10df400)
int32_t charrootdyn_setFallDownLandingOffset(gptr<S4212> p1, int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::charrootdyn_getLocalOffsetFromParentGPwithGPCoordinate(fr, n1, p1->p_0134, fr, xd, nd, 0x10df420u);
    const float x1 = at<float>(fr);
    p1->f32_0a84 = at<float>(fr + 4);
    p1->f32_0a80 = x1;
    const float x2 = at<float>(fr + 8);
    p1->f32_0a88 = x2;
    r_f0 = x2;
    return n2;
}

// charrootdyn_exchangeEdgePointOtherSideSurface (0x10df6d0)
int32_t charrootdyn_exchangeEdgePointOtherSideSurface(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x10df6e4u);
    int32_t n2 = at<int32_t>(p1 + 292);
    int32_t n3{};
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
    uint32_t nd{};
    float xd{};
    slot::UnlinkSecureParentInfo(n1 + 3488, fr, xd, nd, 0x10dfb20u);
    return slot::LinkSecureParentInfoByGP(n1 + 3488, n2, sp, xd, nd, 0x0u);
}

// motrootdyn_startfreefall (0x10dfb40)
uint64_t motrootdyn_startfreefall(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    slot::charrootdyn_updateCharacterClassParentGeometry(n1, g::a_001e0fd0, n1 + 1744, fr, xd, nd, 0x10dfb6cu);
    float x1{};
    const uint64_t w1 = slot::manager_sub_010D7FA8(n1, slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), sp, x1, nd, 0x0u);
    r_f0 = x1;
    return w1;
}

// manager_sub_010DFC58 (0x10dfc58)
int32_t manager_sub_010DFC58(int32_t n1, uint32_t p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetCollisionDBAttributeAdr(n1, fr, xd, nd, 0x10dfc6cu);
    const uint64_t w1 = at<uint64_t>(n2);
    const uint64_t w2 = w1 & 0x7c000000ull;
    if (at<int8_t>(p1) == 0 || w2 != 0x14000000ull)
    {
        if (at<int8_t>(p1 + 1) == 0 && (w1 & 0xf80000000ull) == 0x480000000ull)
            return 0;
        int32_t n4{}, n5{};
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
    uint32_t nd{};
    float xd{};
    int32_t n3{}, n4{}, n5{};
    uint64_t w1{}, w2{};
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
    uint32_t nd{};
    float x3{};
    const uint64_t w1 = slot::manager_sub_010D8340(n1, n2, n3, 0, x1, x2, sp, x3, nd, 0x0u);
    r_f0 = x3;
    return w1;
}

// motionfall (0x10dfef8)
uint64_t motionfall(int32_t n1, int32_t n2, int32_t n3, float x1, float x2, uint32_t sp, float &r_f0)
{
    uint32_t nd{};
    float x3{};
    const uint64_t w1 = slot::manager_sub_010D8340(n1, n2, n3, 1, x1, x2, sp, x3, nd, 0x0u);
    r_f0 = x3;
    return w1;
}

// charrootdyn_resetRootDynamicsWithLowerCollisionForXZ (0x10dff10)
uint64_t charrootdyn_resetRootDynamicsWithLowerCollisionForXZ(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 112;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x10dff24u);
    const uint32_t p2 = at<int32_t>(p1 + 308);
    at<q128>(fr + 80) = at<q128>(p2);
    at<float>(fr + 84) = fin(at<float>(fr + 84)) + -1.0f;
    const int32_t n2 = slot::ClipCollisionFinderCallBack(fr, p2, fr + 80, p1 + 3616, g::a_010dc808, 0, slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x10dff60u);
    if (n2 != 0)
        slot::ParentLayoutObj(n1, fr, fr, xd, nd, 0x10dff74u);
    float x1{};
    const uint64_t w1 = slot::manager_sub_010D90C0(n1, fr, x1, nd, 0x10dff7cu);
    r_f0 = x1;
    return w1;
}

// charrootdyn_resetRootDynamicsWithLowerCollisionForXZFit (0x10dff90)
uint64_t charrootdyn_resetRootDynamicsWithLowerCollisionForXZFit(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 112;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x10dffa4u);
    const uint32_t p2 = at<int32_t>(p1 + 308);
    at<q128>(fr + 80) = at<q128>(p2);
    at<float>(fr + 84) = fin(at<float>(fr + 84)) + -1.0f;
    const int32_t n2 = slot::ClipCollisionFinderCallBack(fr, p2, fr + 80, p1 + 3616, g::a_010dc808, 0, slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x10dffe0u);
    if (n2 != 0)
        slot::ParentLayoutObj(n1, fr, fr, xd, nd, 0x10dfff4u);
    float x1{};
    const uint64_t w1 = slot::manager_sub_010D8DA8(n1, fr, x1, nd, 0x10dfffcu);
    r_f0 = x1;
    return w1;
}

// directplay (0x10e0368)
int32_t directplay(int32_t n1, gptr<S4224> p1, float x1, float x2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 128;
    const float x3 = fin(x2);
    const float x4 = fin(x1);
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetCharacterClass(n1, xd, nd, 0x10e03a8u);
    const uint32_t p3 = at<int32_t>(p2 + 316);
    const uint32_t p4 = at<int32_t>(p2 + 308);
    const int32_t n2 = at<int32_t>(p2 + 312);
    slot::ForceUnparentLayoutObj(n1, fr, xd, nd, 0x10e03c8u);
    at<float>(p3) = 0.0f;
    at<float>(p3 + 4) = 0.0f;
    at<float>(p3 + 8) = 0.0f;
    at<float>(p3 + 12) = 1.0f;
    at<float>(p2 + 96) = 0.0f;
    at<float>(p2 + 100) = 0.0f;
    at<float>(p2 + 104) = 0.0f;
    at<float>(p2 + 108) = 1.0f;
    at<q128>(p2 + 112) = q128{0, 0};
    const float x5 = p1->f32_0004;
    const float x6 = p1->f32_0008;
    const float x7 = p1->f32_000c;
    const float x8 = at<float>(p2 + 164);
    const float x9 = at<float>(p2 + 168);
    at<float>(fr + 16) = fin(p1->f32_0000) * fin(at<float>(p2 + 160));
    at<float>(fr + 20) = fin(x5) * fin(x8);
    at<float>(fr + 24) = fin(x6) * fin(x9);
    at<float>(fr + 28) = x7;
    if (at<int32_t>(p2 + 4208) != 1)
    {
        const float x10 = at<float>(p2 + 4);
        const float x11 = at<float>(p2 + 8);
        const float x12 = at<float>(p2 + 12);
        const float x13 = at<float>(fr + 20);
        const float x14 = at<float>(fr + 24);
        at<float>(fr) = fin(at<float>(p2)) + fin(at<float>(fr + 16));
        at<float>(fr + 4) = fin(x10) + fin(x13);
        at<float>(fr + 8) = fin(x11) + fin(x14);
        at<float>(fr + 12) = x12;
    }
    else
    {
        const float x15 = at<float>(p2 + 4228);
        const float x16 = at<float>(p2 + 4232);
        const float x17 = at<float>(p2 + 4236);
        const float x18 = at<float>(fr + 20);
        const float x19 = at<float>(fr + 24);
        at<float>(fr) = fin(at<float>(p2 + 4224)) + fin(at<float>(fr + 16));
        at<float>(fr + 4) = fin(x15) + fin(x18);
        at<float>(fr + 8) = fin(x16) + fin(x19);
        at<float>(fr + 12) = x17;
    }
    const uint32_t p5 = fr;
    const float x20 = at<float>(p5 + 4);
    const float x21 = at<float>(p5 + 8);
    const float x22 = at<float>(p5 + 12);
    const uint32_t p6 = p2 + 112;
    const float x23 = at<float>(p6 + 4);
    const float x24 = at<float>(p6 + 8);
    const uint32_t p7 = fr;
    at<float>(p7) = fin(at<float>(p5)) + fin(at<float>(p6));
    at<float>(p7 + 4) = fin(x20) + fin(x23);
    at<float>(p7 + 8) = fin(x21) + fin(x24);
    at<float>(p7 + 12) = x22;
    if (1.0f > x4)
    {
        const uint32_t p8 = fr;
        const float x25 = at<float>(p8 + 4);
        const float x26 = at<float>(p8 + 8);
        const float x27 = at<float>(p8 + 12);
        const float x28 = at<float>(p4 + 4);
        const float x29 = at<float>(p4 + 8);
        const float x30 = at<float>(p4 + 12);
        const float x31 = 1.0f - x4;
        at<float>(p4) = fin(at<float>(p8)) * x4 + fin(at<float>(p4)) * x31;
        at<float>(p4 + 4) = fin(x25) * x4 + fin(x28) * x31;
        at<float>(p4 + 8) = fin(x26) * x4 + fin(x29) * x31;
        at<float>(p4 + 12) = fin(x27) * x4 + fin(x30) * x31;
    }
    else
        at<q128>(p4) = at<q128>(fr);
    at<float>(p4 + 12) = 1.0f;
    const float x32 = at<float>(p4 + 4);
    const float x33 = at<float>(p4 + 8);
    const float x34 = at<float>(p4 + 12);
    const float x35 = at<float>(n2 + 4);
    const float x36 = at<float>(n2 + 8);
    const float x37 = at<float>(n2 + 12);
    at<float>(fr + 32) = fin(at<float>(p4)) - fin(at<float>(n2));
    at<float>(fr + 36) = fin(x32) - fin(x35);
    at<float>(fr + 40) = fin(x33) - fin(x36);
    at<float>(fr + 44) = fin(x34) - fin(x37);
    const float x38 = at<float>(fr + 36);
    const float x39 = at<float>(fr + 40);
    const float x40 = at<float>(fr + 44);
    at<float>(p2 + 48) = fin(at<float>(fr + 32)) * x3;
    at<float>(p2 + 52) = fin(x38) * x3;
    at<float>(p2 + 56) = fin(x39) * x3;
    at<float>(p2 + 60) = x40;
    at<int32_t>(p2 + 60) = 0;
    at<q128>(n2) = at<q128>(p4);
    float x41{};
    slot::charrootdyn_getRegularColFinderPosition(p2 + 1216, p2, p3, p4, fr, x41, nd, 0x10e04d0u);
    const uint32_t p9 = at<int32_t>(p2 + 412);
    if (p9 == 0)
    {
        r_f0 = x41;
        return 1;
    }
    at<int8_t>(p9 + 140) = 1;
    r_f0 = x41;
    return 1;
}

// charrootdyn_debugDispParentGeometryStatus (0x10e0510)
int32_t charrootdyn_debugDispParentGeometryStatus(gptr<S4225> p1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    tick(8);
    GetGeometryPointerSurfacePlane((uint32_t)p1 + 192, fr);
    tick(8);
    float xd{};
    const int32_t n1 = GetCollisionDBLastPointOnCurrentPlane(fr, (uint32_t)p1 + 192, p1->i32_0138, fr, xd);
    return n1;
}

// manager_sub_010E0D38 (0x10e0d38)
void manager_sub_010E0D38(int32_t n1, gptr<S3366> p1, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 160;
    at<int32_t>(fr + 64) = n2;
    at<int32_t>(fr + 68) = p1->i32_02e8;
    if (n3 == 0)
        return;
    at<int32_t>(fr + 76) = (uint32_t)p1 + 64;
    at<int32_t>(fr + 72) = (uint32_t)p1 + 144;
    int32_t n4 = n3 - 1;
    for (;;)
    {
        const uint32_t p2 = at<int32_t>(fr + 64);
        const uint32_t n5 = at<int32_t>(p2 + 4);
        const int32_t n6 = n5 & 0x3ffffu;
        const uint32_t p3 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 4 - n6));
        int32_t n7{};
        if (p3 != 0 && p3 != g::i32_001e0ed4)
            n7 = at<int32_t>(p3 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
        else
            n7 = 0;
        const uint32_t p4 = at<int32_t>(fr + 76);
        uint32_t nd{};
        float xd{};
        const uint32_t n8 = slot::GetSkeletonFocusNode(n7 + 4, fr, xd, nd, 0x10e0e08u);
        const int32_t n9 = n8 & 0xfffeffffu;
        const uint32_t p5 = at<int32_t>(fr + 72);
        const int32_t n10 = slot::GetMotionOptionNodeParentId(p1->p_0358, n9, xd, nd, 0x10e0e2cu);
        slot::GetCharacterClassOptionNodeLocalQuaternionPos(fr, fr + 16, p1, n9, xd, nd, 0x10e0e48u);
        const int32_t n11 = at<int32_t>(fr + 68);
        float x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{};
        if (n10 >= 0)
        {
            slot::GetMotionNodeBaseQuaternion(fr + 32, p1->p_0358, n11, n10, xd, nd, 0x10e0ee8u);
            slot::GetMotionNodeBasePos(fr + 48, p1->p_0358, at<int32_t>(fr + 68), n10, xd, nd, 0x10e0efcu);
            const float x1 = fin(at<float>(fr + 16));
            const float x2 = fin(at<float>(fr + 20));
            const float x3 = fin(at<float>(fr + 24));
            const float x4 = fin(at<float>(fr + 28));
            const float x5 = at<float>(fr + 52);
            const float x6 = at<float>(fr + 56);
            const float x7 = 0.0f + 1.0f;
            const float x8 = 0.0f + 1.0f;
            const float x9 = 0.0f + 1.0f;
            const float x10 = fin(at<float>(fr + 44));
            const float x11 = fin(at<float>(fr + 36)) * x9;
            const float x12 = fin(at<float>(fr + 40)) * x7;
            const float x13 = fin(at<float>(fr + 32)) * x8;
            const float x14 = x11 + 0.0f * 0.0f;
            const float x15 = x12 + 0.0f * 0.0f;
            const float x16 = x13 + 0.0f * 0.0f;
            const float x17 = x11 + x14 * x7;
            const float x18 = x12 + x15 * x8;
            const float x19 = x13 + x16 * x9;
            const float x20 = x14 * x17;
            const float x21 = x15 * x18;
            const float x22 = x16 * x19;
            const float x23 = x15 * x19;
            const float x24 = x16 * x17;
            const float x25 = x14 * x18;
            at<float>(n1) = (x7 - (x21 * x9 + x20 * x7)) * x1 + ((x24 + x18 * x10) * x9 + 0.0f * 0.0f) * x2 + (x23 - x17 * x10) * x3 + fin(at<float>(fr + 48)) * x4;
            at<float>(n1 + 4) = (x24 - x18 * x10) * x1 + (x8 - (x22 * x7 + x21 * x8)) * x2 + ((x25 + x19 * x10) * x7 + 0.0f * 0.0f) * x3 + fin(x5) * x4;
            at<float>(n1 + 8) = ((x23 + x17 * x10) * x8 + 0.0f * 0.0f) * x1 + (x25 - x19 * x10) * x2 + (x9 - (x20 * x8 + x22 * x9)) * x3 + fin(x6) * x4;
            at<float>(n1 + 12) = 0.0f * x1 + 0.0f * x2 + 0.0f * x3 + 1.0f * x4;
            const float x26 = at<float>(n1 + 4);
            const float x27 = at<float>(n1 + 8);
            const float x28 = at<float>(n1 + 12);
            const float x29 = at<float>(p5 + 4);
            const float x30 = at<float>(p5 + 8);
            at<float>(n1) = fin(at<float>(n1)) * fin(at<float>(p5));
            at<float>(n1 + 4) = fin(x26) * fin(x29);
            at<float>(n1 + 8) = fin(x27) * fin(x30);
            at<float>(n1 + 12) = x28;
            const float x31 = 0.0f + 1.0f;
            const float x32 = 0.0f + 1.0f;
            const float x33 = 0.0f + 1.0f;
            const float x34 = fin(g::f32_001e0f4c);
            const float x35 = fin(g::f32_001e0f44) * x33;
            const float x36 = fin(g::f32_001e0f48) * x31;
            const float x37 = fin(g::f32_001e0f40) * x32;
            const float x38 = x35 + 0.0f * 0.0f;
            const float x39 = x36 + 0.0f * 0.0f;
            const float x40 = x37 + 0.0f * 0.0f;
            const float x41 = x35 + x38 * x31;
            const float x42 = x36 + x39 * x32;
            const float x43 = x37 + x40 * x33;
            const float x44 = x38 * x41;
            const float x45 = x39 * x42;
            const float x46 = x40 * x43;
            const float x47 = x39 * x43;
            const float x48 = x40 * x41;
            const float x49 = x38 * x42;
            x50 = x31 - (x45 * x33 + x44 * x31);
            x51 = at<float>(n1);
            x52 = x48 - x42 * x34;
            x53 = (x47 + x41 * x34) * x32 + 0.0f * 0.0f;
            x54 = (x48 + x42 * x34) * x33 + 0.0f * 0.0f;
            x55 = at<float>(n1 + 4);
            x56 = x32 - (x46 * x31 + x45 * x32);
            x57 = x49 - x43 * x34;
            x58 = x47 - x41 * x34;
            x59 = at<float>(n1 + 8);
            x60 = (x49 + x43 * x34) * x31 + 0.0f * 0.0f;
            x61 = x33 - (x44 * x32 + x46 * x33);
            x62 = at<float>(p4);
            x63 = at<float>(n1 + 12);
            x64 = at<float>(p4 + 4);
            x65 = at<float>(p4 + 8);
        }
        else
        {
            const uint32_t p6 = fr + 16;
            const float x66 = at<float>(p6 + 4);
            const float x67 = at<float>(p6 + 8);
            const float x68 = at<float>(p6 + 12);
            const float x69 = at<float>(p5 + 4);
            const float x70 = at<float>(p5 + 8);
            const uint32_t p7 = fr + 16;
            at<float>(p7) = fin(at<float>(p6)) * fin(at<float>(p5));
            at<float>(p7 + 4) = fin(x66) * fin(x69);
            at<float>(p7 + 8) = fin(x67) * fin(x70);
            at<float>(p7 + 12) = x68;
            const uint32_t p8 = fr + 16;
            const float x71 = 0.0f + 1.0f;
            const float x72 = 0.0f + 1.0f;
            const float x73 = 0.0f + 1.0f;
            const float x74 = fin(g::f32_001e0f4c);
            const float x75 = fin(g::f32_001e0f44) * x73;
            const float x76 = fin(g::f32_001e0f48) * x71;
            const float x77 = fin(g::f32_001e0f40) * x72;
            const float x78 = x75 + 0.0f * 0.0f;
            const float x79 = x76 + 0.0f * 0.0f;
            const float x80 = x77 + 0.0f * 0.0f;
            const float x81 = x75 + x78 * x71;
            const float x82 = x76 + x79 * x72;
            const float x83 = x77 + x80 * x73;
            const float x84 = x78 * x81;
            const float x85 = x79 * x82;
            const float x86 = x80 * x83;
            const float x87 = x79 * x83;
            const float x88 = x80 * x81;
            const float x89 = x78 * x82;
            x50 = x71 - (x85 * x73 + x84 * x71);
            x51 = at<float>(p8);
            x52 = x88 - x82 * x74;
            x53 = (x87 + x81 * x74) * x72 + 0.0f * 0.0f;
            x54 = (x88 + x82 * x74) * x73 + 0.0f * 0.0f;
            x55 = at<float>(p8 + 4);
            x56 = x72 - (x86 * x71 + x85 * x72);
            x57 = x89 - x83 * x74;
            x58 = x87 - x81 * x74;
            x59 = at<float>(p8 + 8);
            x60 = (x89 + x83 * x74) * x71 + 0.0f * 0.0f;
            x61 = x73 - (x84 * x72 + x86 * x73);
            x62 = at<float>(p4);
            x63 = at<float>(p8 + 12);
            x64 = at<float>(p4 + 4);
            x65 = at<float>(p4 + 8);
        }
        const float x90 = fin(x63);
        const float x91 = fin(x59);
        const float x92 = fin(x55);
        const float x93 = fin(x51);
        at<float>(n1) = x50 * x93 + x54 * x92 + x58 * x91 + fin(x62) * x90;
        at<float>(n1 + 4) = x52 * x93 + x56 * x92 + x60 * x91 + fin(x64) * x90;
        at<float>(n1 + 8) = x53 * x93 + x57 * x92 + x61 * x91 + fin(x65) * x90;
        at<float>(n1 + 12) = 0.0f * x93 + 0.0f * x92 + 0.0f * x91 + 1.0f * x90;
        at<int32_t>(fr + 64) = at<int32_t>(fr + 64) + 8;
        if (n4 - 1 == -1)
            return;
        n1 += 16;
        n4 -= 1;
    }
}

// GetCharacterClassOptionNodeBasePos (0x10e1ef8)
int32_t GetCharacterClassOptionNodeBasePos(gptr<S1409> p1, int32_t n1, gptr<S3363> p2, gptr<S3542> p3, gptr<S3366> p4, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 144;
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::GetMotionOptionNodeParentId(p4->p_0358, n2, xd, nd, 0x10e1f4cu);
    slot::GetCharacterClassOptionNodeLocalQuaternionPos(fr, fr + 16, p4, n2, xd, nd, 0x10e1f6cu);
    float x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{};
    if (n3 >= 0)
    {
        slot::GetMotionNodeBaseQuaternion(fr + 32, p4->p_0358, n1, n3, xd, nd, 0x10e2010u);
        slot::GetMotionNodeBasePos(fr + 48, p4->p_0358, n1, n3, xd, nd, 0x10e2028u);
        const float x1 = fin(at<float>(fr + 16));
        const float x2 = fin(at<float>(fr + 20));
        const float x3 = fin(at<float>(fr + 24));
        const float x4 = fin(at<float>(fr + 28));
        const float x5 = at<float>(fr + 52);
        const float x6 = at<float>(fr + 56);
        const float x7 = 0.0f + 1.0f;
        const float x8 = 0.0f + 1.0f;
        const float x9 = 0.0f + 1.0f;
        const float x10 = fin(at<float>(fr + 44));
        const float x11 = fin(at<float>(fr + 36)) * x9;
        const float x12 = fin(at<float>(fr + 40)) * x7;
        const float x13 = fin(at<float>(fr + 32)) * x8;
        const float x14 = x11 + 0.0f * 0.0f;
        const float x15 = x12 + 0.0f * 0.0f;
        const float x16 = x13 + 0.0f * 0.0f;
        const float x17 = x11 + x14 * x7;
        const float x18 = x12 + x15 * x8;
        const float x19 = x13 + x16 * x9;
        const float x20 = x14 * x17;
        const float x21 = x15 * x18;
        const float x22 = x16 * x19;
        const float x23 = x15 * x19;
        const float x24 = x16 * x17;
        const float x25 = x14 * x18;
        p1->f32_0000 = (x7 - (x21 * x9 + x20 * x7)) * x1 + ((x24 + x18 * x10) * x9 + 0.0f * 0.0f) * x2 + (x23 - x17 * x10) * x3 + fin(at<float>(fr + 48)) * x4;
        p1->f32_0004 = (x24 - x18 * x10) * x1 + (x8 - (x22 * x7 + x21 * x8)) * x2 + ((x25 + x19 * x10) * x7 + 0.0f * 0.0f) * x3 + fin(x5) * x4;
        p1->f32_0008 = ((x23 + x17 * x10) * x8 + 0.0f * 0.0f) * x1 + (x25 - x19 * x10) * x2 + (x9 - (x20 * x8 + x22 * x9)) * x3 + fin(x6) * x4;
        p1->f32_000c = 0.0f * x1 + 0.0f * x2 + 0.0f * x3 + 1.0f * x4;
        const float x26 = p1->f32_0004;
        const float x27 = p1->f32_0008;
        const float x28 = p1->f32_000c;
        const float x29 = p4->f32_0094;
        const float x30 = p4->f32_0098;
        p1->f32_0000 = fin(p1->f32_0000) * fin(p4->f32_0090);
        p1->f32_0004 = fin(x26) * fin(x29);
        p1->f32_0008 = fin(x27) * fin(x30);
        p1->f32_000c = x28;
        const float x31 = 0.0f + 1.0f;
        const float x32 = 0.0f + 1.0f;
        const float x33 = 0.0f + 1.0f;
        const float x34 = fin(p3->f32_000c);
        const float x35 = fin(p3->f32_0004) * x33;
        const float x36 = fin(p3->f32_0008) * x31;
        const float x37 = fin(p3->f32_0000) * x32;
        const float x38 = x35 + 0.0f * 0.0f;
        const float x39 = x36 + 0.0f * 0.0f;
        const float x40 = x37 + 0.0f * 0.0f;
        const float x41 = x35 + x38 * x31;
        const float x42 = x36 + x39 * x32;
        const float x43 = x37 + x40 * x33;
        const float x44 = x38 * x41;
        const float x45 = x39 * x42;
        const float x46 = x40 * x43;
        const float x47 = x39 * x43;
        const float x48 = x40 * x41;
        const float x49 = x38 * x42;
        x50 = x31 - (x45 * x33 + x44 * x31);
        x51 = p1->f32_0000;
        x52 = x48 - x42 * x34;
        x53 = (x47 + x41 * x34) * x32 + 0.0f * 0.0f;
        x54 = (x48 + x42 * x34) * x33 + 0.0f * 0.0f;
        x55 = p1->f32_0004;
        x56 = x32 - (x46 * x31 + x45 * x32);
        x57 = x49 - x43 * x34;
        x58 = x47 - x41 * x34;
        x59 = p1->f32_0008;
        x60 = (x49 + x43 * x34) * x31 + 0.0f * 0.0f;
        x61 = x33 - (x44 * x32 + x46 * x33);
        x62 = p2->f32_0000;
        x63 = p1->f32_000c;
        x64 = p2->f32_0004;
        x65 = p2->f32_0008;
    }
    else
    {
        const float x66 = at<float>(fr + 20);
        const float x67 = at<float>(fr + 24);
        const float x68 = at<float>(fr + 28);
        const float x69 = p4->f32_0094;
        const float x70 = p4->f32_0098;
        at<float>(fr + 16) = fin(at<float>(fr + 16)) * fin(p4->f32_0090);
        at<float>(fr + 20) = fin(x66) * fin(x69);
        at<float>(fr + 24) = fin(x67) * fin(x70);
        at<float>(fr + 28) = x68;
        const float x71 = 0.0f + 1.0f;
        const float x72 = 0.0f + 1.0f;
        const float x73 = 0.0f + 1.0f;
        const float x74 = fin(p3->f32_000c);
        const float x75 = fin(p3->f32_0004) * x73;
        const float x76 = fin(p3->f32_0008) * x71;
        const float x77 = fin(p3->f32_0000) * x72;
        const float x78 = x75 + 0.0f * 0.0f;
        const float x79 = x76 + 0.0f * 0.0f;
        const float x80 = x77 + 0.0f * 0.0f;
        const float x81 = x75 + x78 * x71;
        const float x82 = x76 + x79 * x72;
        const float x83 = x77 + x80 * x73;
        const float x84 = x78 * x81;
        const float x85 = x79 * x82;
        const float x86 = x80 * x83;
        const float x87 = x79 * x83;
        const float x88 = x80 * x81;
        const float x89 = x78 * x82;
        x50 = x71 - (x85 * x73 + x84 * x71);
        x51 = at<float>(fr + 16);
        x52 = x88 - x82 * x74;
        x53 = (x87 + x81 * x74) * x72 + 0.0f * 0.0f;
        x54 = (x88 + x82 * x74) * x73 + 0.0f * 0.0f;
        x55 = at<float>(fr + 20);
        x56 = x72 - (x86 * x71 + x85 * x72);
        x57 = x89 - x83 * x74;
        x58 = x87 - x81 * x74;
        x59 = at<float>(fr + 24);
        x60 = (x89 + x83 * x74) * x71 + 0.0f * 0.0f;
        x61 = x73 - (x84 * x72 + x86 * x73);
        x62 = p2->f32_0000;
        x63 = at<float>(fr + 28);
        x64 = p2->f32_0004;
        x65 = p2->f32_0008;
    }
    const float x90 = fin(x63);
    const float x91 = fin(x59);
    const float x92 = fin(x55);
    const float x93 = fin(x51);
    p1->f32_0000 = x50 * x93 + x54 * x92 + x58 * x91 + fin(x62) * x90;
    p1->f32_0004 = x52 * x93 + x56 * x92 + x60 * x91 + fin(x64) * x90;
    p1->f32_0008 = x53 * x93 + x57 * x92 + x61 * x91 + fin(x65) * x90;
    p1->f32_000c = 0.0f * x93 + 0.0f * x92 + 0.0f * x91 + 1.0f * x90;
    return fr + 32;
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

// SetCharacterObjForceNoExpressionInterp (0x10e22d0)
uint32_t SetCharacterObjForceNoExpressionInterp(int32_t n1)
{
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x10e22e0u);
    at<int8_t>(p1 + 1320) = 1;
    return p1;
}

// motrootdyn_startedgepoint_from_pendulum_with_edge (0x10e33c8)
int32_t motrootdyn_startedgepoint_from_pendulum_with_edge(int32_t n1, gptr<S1623> p1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const int32_t n2 = p1->p_013c;
    uint32_t nd{};
    float xd{};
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
        SetLayoutClassRootQuaternion(p1, p1->p_013c, fr);
    }
    tick(8);
    const int32_t n4 = GetGeometryPointerSurfacePlane((uint32_t)p1 + 192, fr);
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
    uint32_t nd{};
    float xd{};
    slot::manager_sub_010E2A48(p1, 0, fr, xd, nd, 0x10e34c0u);
    float x1{};
    const int32_t n1 = slot::charrootdyn_getLocalOffsetFromParentGP((uint32_t)p1 + 1744, p1->p_013c, p1->p_0134, (uint32_t)p1 + 192, sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n1;
}

// motrootdyn_startedgepoint (0x10e34e0)
gptr<S9638> motrootdyn_startedgepoint(int32_t n1, gptr<S1623> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    int32_t n2{};
    uint32_t nd{};
    float xd{};
    gptr<S9638> p2{};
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

// GetPleneFittingPointWithNormal (0x10e3f60)
uint64_t GetPleneFittingPointWithNormal(gptr<S4241> p1, gptr<S1105> p2, gptr<S1105> p3, gptr<S4242> p4, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 64;
    const float x1 = 0.0f + 1.0f;
    const float x2 = fin(p2->f32_0004) * fin(p4->f32_0004);
    const float x3 = fin(asfloat((uint32_t)(asint(0.0f + fin(p2->f32_0000) * fin(p4->f32_0000) + x1 * x2 + x1 * (fin(p2->f32_0008) * fin(p4->f32_0008))) | 0)));
    if (x3 != 0.0f)
    {
        const float x4 = GetPointDistanceFromPlane(p2, p3);
        const float x5 = fdiv(fin(-x4), x3);
        const float x6 = p4->f32_0004;
        const float x7 = p4->f32_0008;
        const float x8 = p4->f32_000c;
        at<float>(fr) = fin(p4->f32_0000) * x5;
        at<float>(fr + 4) = fin(x6) * x5;
        at<float>(fr + 8) = fin(x7) * x5;
        at<float>(fr + 12) = x8;
        const float x9 = p3->f32_0004;
        const float x10 = p3->f32_0008;
        const float x11 = p3->f32_000c;
        const float x12 = at<float>(fr + 4);
        const float x13 = at<float>(fr + 8);
        p1->f32_0000 = fin(p3->f32_0000) + fin(at<float>(fr));
        p1->f32_0004 = fin(x9) + fin(x12);
        p1->f32_0008 = fin(x10) + fin(x13);
        p1->f32_000c = x11;
        r_f0 = x5;
        return sx64(asint(x5));
    }
    q128 q1 = p3->q_0000;
    p1->q_0000 = q1;
    r_f0 = 0.0f;
    return q1.lo;
}

// motrootdyn_startparentpointxzfit_from_pendulum (0x10e4c28)
int32_t motrootdyn_startparentpointxzfit_from_pendulum(gptr<S1623> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const int32_t n2 = p1->p_013c;
    uint32_t nd{};
    float xd{};
    slot::charrootdyn_updateCharacterClassParentGeometry(p1, g::a_001e0fd0, (uint32_t)p1 + 3088, fr, xd, nd, 0x10e4c64u);
    tick(8);
    const int32_t n3 = GetGeometryPointerSurfacePlane((uint32_t)p1 + 192, fr);
    tick(8);
    z2c::charrootdyn_getCompleteFittingYQFromYDir(n2, n3, n2, fr);
    const int32_t n4 = p1->p_01c0;
    return slot::charrootdyn_parentpointxzfitstab(p1, n4, n1, sp, xd, nd, 0x0u);
}

// motrootdyn_startparentpointxzfit (0x10e4ca8)
void motrootdyn_startparentpointxzfit(int32_t n1, int32_t n2, uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    slot::manager_sub_010E4590(n1, n2, 0, sp, xd, nd, 0x0u);
}

// motrootdyn_startparentpointxzfit_from_falldown (0x10e4cc8)
int32_t motrootdyn_startparentpointxzfit_from_falldown(int32_t n1, gptr<S1623> p1, int32_t n2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    slot::motrootdyn_parent_from_falldown(p1, fr, xd, nd, 0x10e4cf4u);
    int32_t n3{};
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
    float x1{};
    const int32_t n4 = slot::manager_sub_010E4590(n1, n2, 0, fr + 48, x1, nd, 0x0u);
    r_f0 = x1;
    return n4;
}

// motrootdyn_startparentpointxzfit_from_xzfit (0x10e4d78)
int32_t motrootdyn_startparentpointxzfit_from_xzfit(int32_t n1, gptr<S4259> p1, int32_t n2, uint32_t sp, float &r_f0)
{
    uint32_t nd{};
    float x1{};
    const int32_t n3 = slot::manager_sub_010E4590(n1, n2, p1->i32_0b0c != 0 ? (uint32_t)p1 + 2752 : (uint32_t)0, sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n3;
}

// motrootdyn_startparentpointxzfit_from_xz (0x10e4da8)
int32_t motrootdyn_startparentpointxzfit_from_xz(int32_t n1, int32_t n2, int32_t n3, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    slot::charrootdyn_updateCharacterClassParentGeometry(n2, g::a_001e0fd0, n2 + 1744, fr, xd, nd, 0x10e4dd4u);
    slot::motrootdyn_changehcol_from_xz(n1, fr, xd, nd, 0x10e4ddcu);
    float x1{};
    const int32_t n4 = slot::manager_sub_010E4590(n1, n3, 0, sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n4;
}

// motrootdyn_startpendulum_nochange_parent (0x10e6988)
int32_t motrootdyn_startpendulum_nochange_parent(gptr<S4262> p1, int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float x1{};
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
    uint32_t nd{};
    float x1{};
    const int32_t n4 = slot::manager_sub_010E4E00(n2, n3, sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n4;
}

// motrootdyn_startchainhang (0x10e69f8)
int32_t motrootdyn_startchainhang(int32_t n1, gptr<S4269> p1, int32_t n2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    if (p1->i32_0dec != 0)
    {
        float xd{};
        slot::ParentLayoutObj(n1, (uint32_t)p1 + 3488, fr, xd, nd, 0x10e6a2cu);
        p1->q_06d0 = q128{0, 0};
    }
    float x1{};
    const int32_t n3 = slot::manager_sub_010E4E00(p1, n2, fr + 32, x1, nd, 0x0u);
    r_f0 = x1;
    return n3;
}

// motrootdyn_startpendulum_with_VCOL (0x10e6a58)
int32_t motrootdyn_startpendulum_with_VCOL(int32_t n1, gptr<S4262> p1, int32_t n2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    if (p1->i32_0f3c == 0)
    {
        tick(8);
        motrootdyn_startparentpointxzfit(n1, n2, fr);
        float x1{};
        const int32_t n3 = slot::manager_sub_010E4E00(p1, n2, sp, x1, nd, 0x0u);
        r_f0 = x1;
        return n3;
    }
    float xd{};
    slot::ParentLayoutObj(n1, (uint32_t)p1 + 3824, fr, xd, nd, 0x10e6a88u);
    float x2{};
    const int32_t n4 = slot::manager_sub_010E4E00(p1, n2, fr, x2, nd, 0x10e6a98u);
    p1->i32_06d0 = 0;
    r_f0 = x2;
    return n4;
}

// motrootdyn_startswim (0x10e7088)
int32_t motrootdyn_startswim(int32_t n1, uint32_t p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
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
    uint32_t nd{};
    float xd{};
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
    uint32_t nd{};
    float xd{};
    slot::charrootdyn_updateCharacterClassParentGeometry(p1, g::a_001e0fd0, (uint32_t)p1 + 3088, fr, xd, nd, 0x10e813cu);
    const int32_t n2 = p1->p_013c;
    tick(8);
    z2c::charrootdyn_getCompleteFittingYQFromYDir(n2, g::a_001e0fb0, n2, fr);
    tick(8);
    SetLayoutClassRootQuaternion(p1, p1->p_013c, fr);
    const int32_t n3 = p1->p_0134;
    const int32_t n4 = slot::charrootdyn_getLandingSurface(fr, (uint32_t)p1 + 3616, n3, n3, 0, 0, fin(-p2->f32_0004) - fin(p1->f32_03d8), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x10e8180u);
    float x1{};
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
    uint32_t nd{};
    float xd{};
    slot::charrootdyn_updateCharacterClassParentGeometry(p1, g::a_001e0fd0, (uint32_t)p1 + 1744, fr, xd, nd, 0x10e8224u);
    const int32_t n2 = p1->p_013c;
    tick(8);
    z2c::charrootdyn_getCompleteFittingYQFromYDir(n2, g::a_001e0fb0, n2, fr);
    tick(8);
    SetLayoutClassRootQuaternion(p1, p1->p_013c, fr);
    const int32_t n3 = p1->p_0134;
    const int32_t n4 = slot::charrootdyn_getLandingSurface(fr, (uint32_t)p1 + 3616, n3, n3, 0, 0, fin(-p2->f32_0004) - fin(p1->f32_03d8), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x10e8268u);
    float x1{};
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
    uint32_t nd{};
    float xd{};
    slot::charrootdyn_parentpointxzfitstab(p1, p1->p_01c4, 0, fr, xd, nd, 0x10e8300u);
    const int32_t n2 = p1->p_013c;
    tick(8);
    z2c::charrootdyn_getCompleteFittingYQFromYDir(n2, g::a_001e0fb0, n2, fr);
    tick(8);
    SetLayoutClassRootQuaternion(p1, p1->p_013c, fr);
    const int32_t n3 = p1->p_0134;
    const int32_t n4 = slot::charrootdyn_getLandingSurface(fr, (uint32_t)p1 + 3616, n3, n3, 0, 0, fin(-p2->f32_0004) - fin(p1->f32_03d8), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x10e8344u);
    float x1{};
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

// motrootdyn_startxz_from_xzfit (0x10e83b0)
int32_t motrootdyn_startxz_from_xzfit(int32_t n1, gptr<S1623> p1, gptr<S4283> p2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 128;
    uint32_t nd{};
    float xd{};
    slot::charrootdyn_updateCharacterClassParentGeometry(p1, g::a_001e0fd0, (uint32_t)p1 + 1744, fr, xd, nd, 0x10e83ecu);
    const int32_t n2 = p1->p_013c;
    tick(8);
    z2c::charrootdyn_getCompleteFittingYQFromYDir(n2, g::a_001e0fb0, n2, fr);
    tick(8);
    SetLayoutClassRootQuaternion(p1, p1->p_013c, fr);
    const int32_t n3 = p1->p_0134;
    const int32_t n4 = slot::charrootdyn_getLandingSurface(fr, (uint32_t)p1 + 3616, n3, n3, 0, 0, fin(-p2->f32_0004) - fin(p1->f32_03d8), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x10e8430u);
    float x1{};
    if (n4 == 0)
        slot::ForceUnparentLayoutObj(n1, fr, x1, nd, 0x10e8468u);
    else
    {
        slot::ParentLayoutObj(n1, fr, fr, xd, nd, 0x10e8444u);
        slot::charrootdyn_getLocalOffsetFromParentGP((uint32_t)p1 + 1744, p1->p_013c, p1->p_0134, (uint32_t)p1 + 192, fr, x1, nd, 0x10e8458u);
    }
    q128 q1 = g::q_001e0f90;
    p1->i32_0b54 = 0;
    p1->q_0ab0 = q1;
    r_f0 = x1;
    return g::a_001e0f90;
}

// manager_sub_010E8560 (0x10e8560)
float manager_sub_010E8560(int32_t n1, gptr<S1623> p1, uint32_t sp)
{
    const uint32_t fr = sp - 176;
    int32_t n2{}, n3{}, n5{}, n6{}, n8{}, n9{};
    gptr<S1518> p2{};
    uint32_t nd{}, n4{}, p4{}, n7{};
    float x1{}, x2{}, x3{}, xd{};
    gptr<S9642> p3{};
    n2 = p1->p_0134;
    p2 = p1->p_013c;
    n3 = slot::charrootdyn_findLocalYGeometryPoint(fr, p2, n2, (uint32_t)p1 + 3616, p1->f32_0e34, fr, x1, nd, 0x10e85bcu);
    if (n3 == 0)
        return x1;
    x2 = p1->f32_040c;
    slot::ParentLayoutObj(n1, fr, fr, x3, nd, 0x10e85d0u);
    p3 = p1->p_01c0;
    n4 = p3->i32_000c;
    n5 = n4 & 0x3ffffu;
    p4 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p3 + 12 - n5));
    if (p4 != 0 && p4 != g::i32_001e0ed4)
        n6 = at<int32_t>(p4 + 16) + (n4 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    else
        n6 = 0;
    tick(8);
    charrootdyn_getLimitMode(fr + 80, p1, x3);
    if (n6 != 0)
    {
        n7 = at<int32_t>(n6);
        if ((n7 & 1) != 0)
        {
            tick(8);
            charrootdyn_getForceNoLimitMode(fr + 80);
            n7 = at<int32_t>(n6);
        }
        if ((n7 >> 1 & 1) != 0)
        {
            tick(8);
            charrootdyn_getNoLimitMode(fr + 80, p1);
            n7 = at<int32_t>(n6);
        }
        if ((n7 >> 2 & 1) != 0)
        {
            n8 = p1->i32_0c30;
            if (n8 == 0)
                goto L_10e86cc;
            if (p1->p_0124 == 0)
                goto L_10e86d0;
            n9 = slot::dyn(n8, (uint32_t)p1 + 192, 0, (uint32_t)p1 + 3616, p2, 0, 0, 0, 0, x2, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x10e86b0u);
            if (n9 == 0)
            {
                tick(8);
                charrootdyn_getForceNoLimitMode(fr + 80);
            }
        }
    }
L_10e86cc:;
L_10e86d0:;
    slot::charrootdyn_getCompleteFittingYQFromStabGPWithSlopeLimit(p2, (uint32_t)p1 + 192, (uint32_t)p1 + 3616, p2, fr + 80, x2, x2, fr, xd, nd, 0x10e86e4u);
    tick(8);
    SetLayoutClassRootQuaternion(p1, p2, fr);
    slot::charrootdyn_getLocalYGlobalXZOffsetFromParentGP((uint32_t)p1 + 1744, (uint32_t)p1 + 1760, p2, n2, (uint32_t)p1 + 192, fr, x1, nd, 0x10e8708u);
    return x1;
}

// motrootdyn_startxzfit_common (0x10eb568)
int32_t motrootdyn_startxzfit_common(gptr<S4294> p1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const gptr<S9687> p2 = p1->p_013c;
    const float x1 = fin(p2->f32_0000);
    const float x2 = fin(p2->f32_0004);
    const float x3 = fin(p2->f32_0008);
    const float x4 = fin(p2->f32_000c);
    const float x5 = fin(p1->f32_0490);
    const float x6 = fin(p1->f32_0494);
    const float x7 = fin(p1->f32_0498);
    const float x8 = fin(p1->f32_049c);
    p1->f32_0470 = x5 * x4 + x1 * x8 + (x6 * x3 - x2 * x7);
    p1->f32_0474 = x6 * x4 + x2 * x8 + (x7 * x1 - x3 * x5);
    p1->f32_0478 = x7 * x4 + x3 * x8 + (x5 * x2 - x1 * x6);
    p1->f32_047c = x4 * x8 - (x1 * x5 + x2 * x6 + x3 * x7);
    const uint32_t p3 = p1->i32_01c0;
    p1->q_0ab0 = g::q_001e0f90;
    const uint32_t n1 = at<int32_t>(p3 + 12);
    const int32_t n2 = n1 & 0x3ffffu;
    const uint32_t p4 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 + 12 - n2));
    uint32_t p5{};
    if (p4 != 0 && p4 != g::i32_001e0ed4)
        p5 = at<int32_t>(p4 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    else
        p5 = 0;
    if (p5 == 0 || ((uint32_t)at<int32_t>(p5 + 20) >> 1 & 1) == 0)
        at<q128>((uint32_t)p1 + 2880) = q128{0, 0};
    else
    {
        at<float>(fr + 16) = at<float>(p5 + 24);
        at<float>(fr + 20) = at<float>(p5 + 28);
        const uint64_t w1 = at<uint64_t>(fr + 16);
        at<float>(fr + 24) = at<float>(p5 + 32);
        const float x9 = at<float>(p5 + 36);
        at<uint64_t>(fr) = w1;
        at<float>(fr + 28) = x9;
        at<uint64_t>(fr + 8) = at<uint64_t>(fr + 24);
        p1->q_0b40 = at<q128>(fr);
    }
    p1->i32_0b50 = 0;
    uint32_t nd{};
    float xd{};
    slot::UnlinkSecureParentInfo((uint32_t)p1 + 2752, fr, xd, nd, 0x10eb698u);
    p1->q_0b30 = q128{0, 0};
    return (uint32_t)p1 + 2864;
}

// motrootdyn_startxzfit_from_falldown (0x10eb6b0)
int32_t motrootdyn_startxzfit_from_falldown(int32_t n1, int32_t n2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    slot::motrootdyn_parent_from_falldown(n2, fr, xd, nd, 0x10eb6d4u);
    float x1{};
    const int32_t n3 = slot::motrootdyn_startxzfit(n1, n2, sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n3;
}

// motrootdyn_startxzfit_from_edgepoint (0x10eb6f8)
int32_t motrootdyn_startxzfit_from_edgepoint(int32_t n1, int32_t n2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 96;
    float xd{};
    uint32_t nd{};
    slot::CopyGeometryPointer(fr, n2 + 192, xd, nd, 0x10eb724u);
    slot::charrootdyn_updateCharacterClassParentGeometry(n2, g::a_001e0fd0, n2 + 1744, fr, xd, nd, 0x10eb738u);
    float x1{};
    const int32_t n3 = slot::manager_sub_010E9260(n1, n2, fr, fr, x1, nd, 0x10eb74cu);
    r_f0 = x1;
    return n3;
}

// motrootdyn_startxzfit_from_parentpointxzfit (0x10eb768)
int32_t motrootdyn_startxzfit_from_parentpointxzfit(int32_t n1, gptr<S1623> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 96;
    uint32_t nd{};
    float xd{};
    slot::CopyGeometryPointer(fr, (uint32_t)p1 + 192, xd, nd, 0x10eb794u);
    slot::charrootdyn_updateCharacterClassParentGeometry(p1, g::a_001e0fd0, (uint32_t)p1 + 1744, fr, xd, nd, 0x10eb7a8u);
    slot::charrootdyn_parentpointxzfitstab(p1, p1->p_01c4, 0, fr, xd, nd, 0x10eb7b8u);
    float x1{};
    const int32_t n2 = slot::manager_sub_010E9260(n1, p1, fr, fr, x1, nd, 0x10eb7ccu);
    r_f0 = x1;
    return n2;
}

// motrootdyn_startxzfit_from_pendulum (0x10eb7e8)
int32_t motrootdyn_startxzfit_from_pendulum(int32_t n1, int32_t n2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 96;
    float xd{};
    uint32_t nd{};
    slot::CopyGeometryPointer(fr, n2 + 192, xd, nd, 0x10eb814u);
    slot::charrootdyn_updateCharacterClassParentGeometry(n2, g::a_001e0fd0, n2 + 3088, fr, xd, nd, 0x10eb828u);
    float x1{};
    const int32_t n3 = slot::manager_sub_010E9260(n1, n2, fr, fr, x1, nd, 0x10eb83cu);
    r_f0 = x1;
    return n3;
}

// GetChildGroupManagerClass (0x10eb918)
int32_t GetChildGroupManagerClass(gptr<S1105> p1)
{
    const int32_t n1 = p1->u8_0008;
    int32_t n3{};
    if (n1 == 13)
    {
        const int32_t n2 = GetScriptAnimationClass(p1);
        n3 = n2 + 800;
    }
    else
    {
        if (n1 != 22)
            return 0;
        const int32_t n4 = GetScrLwsOriClass(p1);
        n3 = n4 + 4592;
    }
    return n3;
}

// InitChildGroupManagerObj (0x10eb968)
void InitChildGroupManagerObj(gptr<S1105> p1)
{
    int32_t n1{}, n2{}, n3{}, n4{};
    n1 = p1->u8_0008;
    if (n1 == 13)
    {
        n2 = GetScriptAnimationClass(p1);
        n3 = n2 + 800;
    }
    else
    {
        if (n1 != 22)
        {
            n3 = 0;
            goto L_10eb9b0;
        }
        n4 = GetScrLwsOriClass(p1);
        n3 = n4 + 4592;
    }
L_10eb9b0:;
    at<int8_t>(n3) = 0;
    isysInitGroup(n3 + 2);
}

// FlushChildGroupManagerObj (0x10eba40)
float FlushChildGroupManagerObj(gptr<S1105> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n8 = p1->u8_0008;
    int32_t n10{};
    if (n8 == 13)
    {
        tick(8);
        const int32_t n9 = GetScriptAnimationClass(p1);
        n10 = n9 + 800;
    }
    else if (n8 == 22)
    {
        tick(8);
        const int32_t n11 = GetScrLwsOriClass(p1);
        n10 = n11 + 4592;
    }
    else
        n10 = 0;
    uint32_t nd{};
    float x1{};
    slot::isysDeleteGroupAllObj(n10 + 2, n1, n2, n3, n4, n5, n6, n7, fr, x1, nd, 0x10eba94u);
    at<int8_t>(n10) = 0;
    return x1;
}

// GetDemoOrientNext (0x10ebb90)
int32_t GetDemoOrientNext(gptr<S4301> p1)
{
    const gptr<S9688> p2 = p1->p_0010;
    const int32_t n1 = p2->i32_0000 & 0x3ffffu;
    const int32_t n2 = p1->i32_0014;
    const uint32_t p3 = n1 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 - n1));
    int32_t n3{};
    if (p3 == 0)
        n3 = 0;
    else
        n3 = p3 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p3 + 12));
    const uint32_t n4 = p2->i32_0000;
    const int32_t n5 = n4 & 0x3ffffu;
    const uint32_t p4 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 - n5));
    int32_t n6{};
    if (p4 != 0 && p4 != g::i32_001e0ed4)
        n6 = at<int32_t>(p4 + 16) + (n4 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    else
        n6 = 0;
    if ((n2 - n6 >> 2) * -1431655765 >= n3 - 1)
        return 0;
    p1->i32_0014 = n2 + 12;
    return n2 + 12;
}

// SetDemoMotionOrientInfo (0x10ebc80)
gptr<S9689> SetDemoMotionOrientInfo(gptr<S4309> p1, gptr<S3730> p2, gptr<S1105> p3)
{
    if (p2 == 0)
    {
        p1->i32_0010 = 0;
        p1->p_0014 = 0;
        p1->q_0000 = g::q_001e0fd0;
        return 0;
    }
    p1->i32_0010 = p2;
    const uint32_t n1 = p2->i32_0000;
    const int32_t n2 = n1 & 0x3ffffu;
    const uint32_t p4 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 - n2));
    int32_t n3{};
    if (p4 != 0 && p4 != g::i32_001e0ed4)
        n3 = at<int32_t>(p4 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    else
        n3 = 0;
    p1->p_0014 = n3;
    const uint32_t n4 = p2->i32_0000;
    const int32_t n5 = n4 & 0x3ffffu;
    const int32_t n6 = n5 == 0 ? int32_t(0) : int32_t(at<int32_t>((uint32_t)p2 - n5));
    if (n6 == 0)
        return 0;
    const int32_t n7 = n4 & 0x3ffffu;
    const int32_t n8 = n7 == 0 ? int32_t(0) : int32_t(at<int32_t>((uint32_t)p2 - n7));
    if (n8 == g::i32_001e0ed4)
        return 0;
    const gptr<S9689> p5 = p1->p_0014;
    const int32_t n9 = p5->i32_0000 & 0x3ffffu;
    const int32_t n10 = n9 == 0 ? int32_t(0) : int32_t(at<int32_t>((uint32_t)p5 - n9));
    if (n10 == g::i32_001e0ed4)
        return 0;
    p1->q_0000 = p3->q_0000;
    return p5;
}

// NewCreateFogColClass (0x10ec7c0)
int32_t NewCreateFogColClass(gptr<S4311> p1, uint32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 112;
    uint32_t nd{};
    float x1{};
    const int32_t n8 = slot::isysGroupForFirst((uint32_t)p1 + 152, 0, n2, n3, n4, n5, n6, n7, fr, x1, nd, 0x10ec80cu);
    int32_t n9{}, n10{};
    uint32_t p2{};
    if (n8 == 0)
    {
        n9 = 0;
        n10 = 0;
        p2 = 0;
    }
    else
    {
        const uint32_t p3 = at<int32_t>(n8);
        const int32_t n11 = at<uint8_t>(p3 + 8);
        float xd{};
        slot::isysAddGroupWithLinkParam(p3, (uint32_t)p1 + 160, 0, 0, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x10ec838u);
        slot::_isysDeleteGroup(p3, (uint32_t)p1 + 152, 0, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x10ec848u);
        p1->i32_0090 = p1->i32_0090 | 1;
        n9 = p3;
        p2 = n11 == 24 ? p3 + 32 : (uint32_t)0;
    }
    if (n9 != 0)
        slot::isysGroupForExit(n9, 0, slot::reg(6), n10, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x10ec864u);
    if (p2 == 0)
    {
        r_f0 = x1;
        return 0;
    }
    const uint64_t w1 = g::u64_01193990;
    at<uint64_t>(fr + 8) = g::u64_01193998;
    at<uint64_t>(fr) = w1;
    at<int32_t>(p2 + 64) = n1 | 0x2401u;
    tick(8);
    gluGetLookAtPosition(fr + 16, 8.0f);
    at<q128>(p2) = at<q128>(fr + 16);
    at<q128>(p2 + 16) = g::q_001e0f40;
    at<q128>(p2 + 32) = at<q128>(fr);
    const float x2 = at<float>(p2 + 36);
    const float x3 = at<float>(p2 + 40);
    const float x4 = at<float>(p2 + 44);
    at<float>(p2 + 48) = fin(at<float>(p2 + 32)) * 1.3f;
    at<float>(p2 + 52) = fin(x2) * 1.3f;
    at<float>(p2 + 56) = fin(x3) * 1.3f;
    at<float>(p2 + 60) = fin(x4) * 1.3f;
    at<float>(p2 + 100) = 255.0f;
    at<int8_t>(p2 + 83) = -1;
    at<float>(p2 + 88) = 35.0f;
    at<float>(p2 + 92) = 6.5e+04f;
    at<float>(p2 + 104) = 62.0f;
    at<float>(p2 + 108) = 0.5f;
    at<int8_t>(p2 + 78) = -1;
    at<int8_t>(p2 + 79) = 0;
    at<int8_t>(p2 + 80) = 0;
    at<int8_t>(p2 + 81) = 0;
    at<int8_t>(p2 + 82) = 0;
    at<int32_t>(p2 + 96) = 0;
    at<int32_t>(p2 + 84) = 0;
    const float x5 = at<float>(p2 + 52);
    float x6 = at<float>(p2 + 48);
    if (fin(x6) < fin(x5))
        x6 = x5;
    const float x7 = at<float>(p2 + 56);
    if (fin(x6) < fin(x7))
        x6 = x7;
    at<float>(fr + 40) = x6;
    at<float>(fr + 32) = x6;
    at<float>(fr + 36) = x6;
    const float x8 = fin(at<float>(fr + 32));
    const float x9 = fin(at<float>(fr + 36));
    const float x10 = fin(at<float>(fr + 40));
    const float x11 = x9 * x9;
    x1 = asfloat((uint32_t)(asint(x8 * x8 + x11 + x10 * x10) | 0));
    at<int32_t>(p2 + 68) = n2;
    at<float>(p2 + 72) = x1;
    r_f0 = x1;
    return 1;
}

}

#ifndef NB_UNITTEST // the function table's entries
void lift_d1::manager_sub_010CCCF0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10cccf0u); float r1; e.si(2, nb::manager_sub_010CCCF0(e.i(4), e.i(5), e.i(6), e.i(7), e.i(10), e.i(11), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_010CCCF0_0x10cccf0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010CCCF0(m, c, r); }
void lift_d1::manager_sub_010CCF30(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ccf30u); e.sf(0, nb::manager_sub_010CCF30(e.i(4), e.f(12), e.i(29))); }
void manager_sub_010CCF30_0x10ccf30(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010CCF30(m, c, r); }
void lift_d1::ForceAcceptMotion(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10cd118u); nb::ForceAcceptMotion(e.i(4), e.i(5), e.f(12), e.i(29)); }
void ForceAcceptMotion_0x10cd118(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ForceAcceptMotion(m, c, r); }
void lift_d1::ResetCharacterClassAnimeFrameTableInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10cd308u); nb::ResetCharacterClassAnimeFrameTableInfo(e.i(4)); }
void ResetCharacterClassAnimeFrameTableInfo_0x10cd308(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ResetCharacterClassAnimeFrameTableInfo(m, c, r); }
void lift_d1::manager_sub_010CD400(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10cd400u); nb::manager_sub_010CD400(e.i(4), e.f(12)); }
void manager_sub_010CD400_0x10cd400(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010CD400(m, c, r); }
void lift_d1::manager_sub_010CDF18(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10cdf18u); e.si(2, nb::manager_sub_010CDF18(e.i(4), e.i(5), e.i(29))); }
void manager_sub_010CDF18_0x10cdf18(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010CDF18(m, c, r); }
void manager_sub_010CE138_0x10ce138(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ce138u); e.si(2, nb::manager_sub_010CE138(e.i(4), e.i(5), e.i(6), e.f(12), e.i(29))); }
void lift_d1::manager_sub_010CE2E8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ce2e8u); float r1; e.si(2, nb::manager_sub_010CE2E8(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_010CE2E8_0x10ce2e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010CE2E8(m, c, r); }
void lift_d1::manager_sub_010D08A0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d08a0u); e.si(2, nb::manager_sub_010D08A0(e.i(4), e.i(5))); }
void manager_sub_010D08A0_0x10d08a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010D08A0(m, c, r); }
void lift_d1::manager_sub_010D1D08(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d1d08u); e.si(2, nb::manager_sub_010D1D08(e.i(4), e.f(12), e.i(29))); }
void manager_sub_010D1D08_0x10d1d08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010D1D08(m, c, r); }
void manager_sub_010D1EE0_0x10d1ee0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d1ee0u); e.si(2, nb::manager_sub_010D1EE0(e.i(4), e.f(12), e.i(29))); }
void lift_d1::manager_sub_010D21F0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d21f0u); float r1; e.si(2, nb::manager_sub_010D21F0(e.i(4), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_010D21F0_0x10d21f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010D21F0(m, c, r); }
void lift_d1::OptimizeMotionOrient(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d2848u); nb::OptimizeMotionOrient(e.i(4)); }
void OptimizeMotionOrient_0x10d2848(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::OptimizeMotionOrient(m, c, r); }
void a6ad::SearchSubAnimation(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d2a38u); e.si(2, nb::SearchSubAnimation(e.i(4), e.i(5))); }
void SearchSubAnimation_0x10d2a38(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SearchSubAnimation(m, c, r); }
void a6ad::RequestCharacterClassMotionChange(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d2ab0u); e.si(2, nb::RequestCharacterClassMotionChange(e.i(4), e.i(5), e.i(6))); }
void RequestCharacterClassMotionChange_0x10d2ab0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::RequestCharacterClassMotionChange(m, c, r); }
void a6ad::RequestCharacterClassMotionDirectionByGPAirBalanceDir(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d2b80u); e.si(2, nb::RequestCharacterClassMotionDirectionByGPAirBalanceDir(e.i(4))); }
void RequestCharacterClassMotionDirectionByGPAirBalanceDir_0x10d2b80(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::RequestCharacterClassMotionDirectionByGPAirBalanceDir(m, c, r); }
void lift_d1::ResetCharacterClassMotionShiftInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d2bf0u); nb::ResetCharacterClassMotionShiftInfo(e.i(4), e.i(5), e.f(12), e.i(29)); }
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
void lift_d1::entrySyncAnim(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d3068u); nb::entrySyncAnim(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29)); }
void entrySyncAnim_0x10d3068(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::entrySyncAnim(m, c, r); }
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
void charrootdyn_getCyclicCollisionDetectZYOneWay_0x10db820(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10db820u); float r1; e.si(2, nb::charrootdyn_getCyclicCollisionDetectZYOneWay(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::ResetCharacterClassPositionMemoryInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dbef8u); nb::ResetCharacterClassPositionMemoryInfo(e.i(4), e.i(29)); }
void ResetCharacterClassPositionMemoryInfo_0x10dbef8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ResetCharacterClassPositionMemoryInfo(m, c, r); }
void lift_d1::ResetCharacterClassDynamicsElement(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dbf10u); nb::ResetCharacterClassDynamicsElement(e.i(4), e.i(29)); }
void ResetCharacterClassDynamicsElement_0x10dbf10(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ResetCharacterClassDynamicsElement(m, c, r); }
void lift_d1::charrootdyn_clipNoStopCollisionFinder(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dc000u); float r1; e.si(2, nb::charrootdyn_clipNoStopCollisionFinder(e.i(4), e.i(5), e.i(6), e.i(7), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void charrootdyn_clipNoStopCollisionFinder_0x10dc000(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::charrootdyn_clipNoStopCollisionFinder(m, c, r); }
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
void charrootdyn_checkIYplane3D_0x10dd4b0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dd4b0u); float r1; e.si(2, nb::charrootdyn_checkIYplane3D(e.i(4), e.i(5), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void charrootdyn_checkIYPlane3DWithPos_0x10dd610(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dd610u); float r1; e.si(2, nb::charrootdyn_checkIYPlane3DWithPos(e.i(4), e.i(5), e.i(6), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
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
void lift_d1::charrootdyn_getOffsetGlobalPos(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10de280u); nb::charrootdyn_getOffsetGlobalPos(e.i(4), e.i(5), e.f(12), e.f(13)); }
void charrootdyn_getOffsetGlobalPos_0x10de280(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::charrootdyn_getOffsetGlobalPos(m, c, r); }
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
void a7ad::directplay(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e0368u); float r1; e.si(2, nb::directplay(e.i(4), e.i(5), e.f(12), e.f(14), e.i(29), r1)); e.sf(0, r1); }
void directplay_0x10e0368(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::directplay(m, c, r); }
void charrootdyn_debugDispParentGeometryStatus_0x10e0510(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e0510u); e.si(2, nb::charrootdyn_debugDispParentGeometryStatus(e.i(4), e.i(29))); }
void lift_d1::manager_sub_010E0D38(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e0d38u); nb::manager_sub_010E0D38(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29)); }
void manager_sub_010E0D38_0x10e0d38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010E0D38(m, c, r); }
void a6ad::getIkExpressionSwBool(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e1eb8u); e.si(2, nb::getIkExpressionSwBool()); }
void getIkExpressionSwBool_0x10e1eb8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getIkExpressionSwBool(m, c, r); }
void a6ad::getRootFittingEnableFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e1ec8u); e.si(2, nb::getRootFittingEnableFlag()); }
void getRootFittingEnableFlag_0x10e1ec8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getRootFittingEnableFlag(m, c, r); }
void a6ad::getRootFittingMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e1ed8u); e.si(2, nb::getRootFittingMode()); }
void getRootFittingMode_0x10e1ed8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getRootFittingMode(m, c, r); }
void a6ad::getIkExpressionSw(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e1ee8u); e.si(2, nb::getIkExpressionSw()); }
void getIkExpressionSw_0x10e1ee8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getIkExpressionSw(m, c, r); }
void GetCharacterClassOptionNodeBasePos_0x10e1ef8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e1ef8u); e.si(2, nb::GetCharacterClassOptionNodeBasePos(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(29))); }
void lift_d1::resetExpressionLocalHeightDiff(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e2170u); nb::resetExpressionLocalHeightDiff(e.i(4)); }
void resetExpressionLocalHeightDiff_0x10e2170(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::resetExpressionLocalHeightDiff(m, c, r); }
void lift_d1::SetCharacterObjForceNoExpressionInterp(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e22d0u); e.si(2, nb::SetCharacterObjForceNoExpressionInterp(e.i(4))); }
void SetCharacterObjForceNoExpressionInterp_0x10e22d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetCharacterObjForceNoExpressionInterp(m, c, r); }
void lift_d1::motrootdyn_startedgepoint_from_pendulum_with_edge(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e33c8u); e.si(2, nb::motrootdyn_startedgepoint_from_pendulum_with_edge(e.i(4), e.i(5), e.i(29))); }
void motrootdyn_startedgepoint_from_pendulum_with_edge_0x10e33c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::motrootdyn_startedgepoint_from_pendulum_with_edge(m, c, r); }
void motrootdyn_setupedgepoint_0x10e34a8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e34a8u); float r1; e.si(2, nb::motrootdyn_setupedgepoint(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::motrootdyn_startedgepoint(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e34e0u); e.si(2, nb::motrootdyn_startedgepoint(e.i(4), e.i(5), e.i(29))); }
void motrootdyn_startedgepoint_0x10e34e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::motrootdyn_startedgepoint(m, c, r); }
void a6ad::GetPleneFittingPointWithNormal(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e3f60u); float r1; e.sl(2, nb::GetPleneFittingPointWithNormal(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29), r1)); e.sf(0, r1); }
void GetPleneFittingPointWithNormal_0x10e3f60(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetPleneFittingPointWithNormal(m, c, r); }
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
void lift_d1::motrootdyn_startxz_from_xzfit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e83b0u); float r1; e.si(2, nb::motrootdyn_startxz_from_xzfit(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void motrootdyn_startxz_from_xzfit_0x10e83b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::motrootdyn_startxz_from_xzfit(m, c, r); }
void lift_d1::manager_sub_010E8560(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e8560u); e.sf(0, nb::manager_sub_010E8560(e.i(4), e.i(5), e.i(29))); }
void manager_sub_010E8560_0x10e8560(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010E8560(m, c, r); }
void a6ad::motrootdyn_startxzfit_common(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10eb568u); e.si(2, nb::motrootdyn_startxzfit_common(e.i(5), e.i(29))); }
void motrootdyn_startxzfit_common_0x10eb568(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::motrootdyn_startxzfit_common(m, c, r); }
void lift_d1::motrootdyn_startxzfit_from_falldown(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10eb6b0u); float r1; e.si(2, nb::motrootdyn_startxzfit_from_falldown(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void motrootdyn_startxzfit_from_falldown_0x10eb6b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::motrootdyn_startxzfit_from_falldown(m, c, r); }
void motrootdyn_startxzfit_from_edgepoint_0x10eb6f8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10eb6f8u); float r1; e.si(2, nb::motrootdyn_startxzfit_from_edgepoint(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::motrootdyn_startxzfit_from_parentpointxzfit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10eb768u); float r1; e.si(2, nb::motrootdyn_startxzfit_from_parentpointxzfit(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void motrootdyn_startxzfit_from_parentpointxzfit_0x10eb768(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::motrootdyn_startxzfit_from_parentpointxzfit(m, c, r); }
void motrootdyn_startxzfit_from_pendulum_0x10eb7e8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10eb7e8u); float r1; e.si(2, nb::motrootdyn_startxzfit_from_pendulum(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void a7ad::GetChildGroupManagerClass(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10eb918u); e.si(2, nb::GetChildGroupManagerClass(e.i(4))); }
void GetChildGroupManagerClass_0x10eb918(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::GetChildGroupManagerClass(m, c, r); }
void lift_d1::InitChildGroupManagerObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10eb968u); nb::InitChildGroupManagerObj(e.i(4)); }
void InitChildGroupManagerObj_0x10eb968(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::InitChildGroupManagerObj(m, c, r); }
void lift_d1::FlushChildGroupManagerObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10eba40u); e.sf(0, nb::FlushChildGroupManagerObj(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void FlushChildGroupManagerObj_0x10eba40(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::FlushChildGroupManagerObj(m, c, r); }
void lift_d1::GetDemoOrientNext(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ebb90u); e.si(2, nb::GetDemoOrientNext(e.i(4))); }
void GetDemoOrientNext_0x10ebb90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetDemoOrientNext(m, c, r); }
void lift_d1::SetDemoMotionOrientInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ebc80u); e.si(2, nb::SetDemoMotionOrientInfo(e.i(4), e.i(5), e.i(6))); }
void SetDemoMotionOrientInfo_0x10ebc80(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetDemoMotionOrientInfo(m, c, r); }
void NewCreateFogColClass_0x10ec7c0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ec7c0u); float r1; e.si(2, nb::NewCreateFogColClass(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
#endif
