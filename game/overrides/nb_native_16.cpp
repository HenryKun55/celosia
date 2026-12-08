// nb_native_16.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// scriptIntrEntryChildThread (0x1102ed8)
void scriptIntrEntryChildThread(gptr<S4759> p1, int32_t n1, gptr<S2009> p2, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    if ((p1->u64_0000 >> 33 & 1ull) == 0ull)
    {
        tick(8);
        isysInitGroup((uint32_t)p1 + 16);
        p1->u64_0000 = p1->u64_0000 | 0x200000000ull;
    }
    p2->i32_0008 = n2;
    p2->i32_0010 = n1;
    uint32_t nd;
    float xd;
    slot::isysAddGroupWithLinkParam(n1, (uint32_t)p1 + 16, 0, p2, n3, n4, n5, n6, fr + 48, xd, nd, 0x0u);
}

// scriptIntrDeleteChildThread (0x1102f70)
uint64_t scriptIntrDeleteChildThread(gptr<S4760> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint64_t w1 = p1->u64_0000 >> 33 & 1ull;
    if (w1 == 0ull)
        return w1;
    uint32_t nd;
    float xd;
    return sx64(slot::isysDeleteGroupWithLinkParam(n1, (uint32_t)p1 + 16, n2, 0, n3, n4, n5, n6, sp, xd, nd, 0x0u));
}

// scriptIntrAllDeleteSubThread (0x1102fb8)
int32_t scriptIntrAllDeleteSubThread(int32_t n1, uint32_t sp, float &r_f0)
{
    float x1;
    const int32_t n2 = isysDeleteAllGroup(n1, g::a_011030a8, sp, x1);
    r_f0 = x1;
    return n2;
}

// scriptIntrSegDelete (0x1102fe0)
int32_t scriptIntrSegDelete(gptr<S4761> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const int32_t n8 = p1->i32_000c;
    const gptr<S9740> p2 = p1->p_0010;
    if (n8 <= 0)
        return n8;
    int32_t n9 = p2;
    int32_t n10 = 0;
    for (;;)
    {
        tick(32);
        uint64_t w1 = at<uint64_t>(n9);
        uint32_t nd;
        float xd;
        if (((uint64_t)((int64_t)w1 >> 32) & 1ull) != 0ull)
        {
            slot::isysDeleteGroupAllObj(n9 + 8, n1, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x1103030u);
            w1 = at<uint64_t>(n9);
        }
        int32_t n11;
        if ((w1 >> 33 & 1ull) == 0ull)
            n11 = p1->i32_000c;
        else
        {
            slot::isysDeleteGroupAllObj(n9 + 16, n1, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x110304cu);
            n11 = p1->i32_000c;
        }
        const bool b1 = n10 + 1 < n11;
        if (!b1)
            return (int32_t)(b1);
        n9 += 24;
        n10 += 1;
    }
}

// manager_sub_011031F8 (0x11031f8)
float manager_sub_011031F8(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const uint32_t p2 = p1->u8_0008 == 13 ? (uint32_t)p1 + 32 : (uint32_t)0;
    uint32_t nd;
    float xd;
    slot::manager_sub_011030D0(p1, fr, xd, nd, 0x110323cu);
    const uint32_t p3 = p1->u8_0008 == 13 ? (uint32_t)p1 + 32 : (uint32_t)0;
    const uint32_t p4 = at<int32_t>(p3 + 808);
    int32_t n1 = at<int32_t>(p4);
    int32_t n2, n10, n7, n8, n11, n12, n9;
    if (n1 <= 0)
        n2 = at<int32_t>(p3 + 852);
    else
    {
        int32_t n3 = 0;
        uint32_t n4 = at<int32_t>(p3 + 824);
        for (;;)
        {
            tick(32);
            const uint32_t n5 = n3 << 3;
            const int32_t n6 = at<int32_t>(n5 + n4);
            if (n6 != 0)
            {
                float x4, x3, x7, x2, x5, x8, x6, x1;
                slot::isysRequestDeleteObj(n6, n1, n7, n8, n9, n10, n11, n12, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x1103280u);
                slot::FlushLayoutObj(at<int32_t>(n5 + at<int32_t>(p3 + 824)), fr, xd, nd, 0x1103290u);
                n1 = at<int32_t>(p4);
            }
            if (n3 + 1 >= n1)
                break;
            n3 += 1;
            n4 = at<int32_t>(p3 + 824);
        }
        n2 = at<int32_t>(p3 + 852);
    }
    int32_t n13;
    if (n2 == 0)
        n13 = at<int32_t>(p2 + 828);
    else
    {
        slot::iosFree(n2, n1, n7, n8, n9, n10, n11, n12, fr, xd, nd, 0x11032b4u);
        at<int32_t>(p3 + 852) = 0;
        at<int32_t>(p3 + 844) = 0;
        n13 = at<int32_t>(p2 + 828);
    }
    if (n13 != 0)
    {
        tick(8);
        FlushJudgeVolumeClassImmediate(n13, n1, n7, n8, n9, n10, n11, n12, fr);
    }
    tick(8);
    FlushScriptLayoutObjImmediate(p1, fr);
    tick(8);
    const float x9 = FlushChildGroupManagerObj(p1, 0, 0, 0, 0, 0, 0, 0, fr);
    const uint32_t p5 = at<int32_t>(p2 + 812);
    const uint32_t n14 = at<int32_t>(p5 + 20);
    if ((n14 & 0xfu) == 0)
        return x9;
    at<int32_t>(p5 + 20) = n14 & 0xffffff0fu | ((n14 >> 4 & 0xfu) - 1 & 0xfu) << 4;
    return x9;
}

// SetScriptAnimationObjAccessSwitch (0x1103338)
int32_t SetScriptAnimationObjAccessSwitch(gptr<S1105> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t p2, p3, p4, n10, p5, p6, n22, nd, p7;
    int32_t n7, n8, n9, n11, n12, n18, n16, n13, n17, n14, n15, n19, n21, n23, n24, n25, n26;
    float x2, xd;
    bool b1;
    p2 = p1->u8_0008 == 13 ? (uint32_t)p1 + 32 : (uint32_t)0;
    if (at<int8_t>(p2 + 868) != 1)
    {
        tick(8);
        n7 = SetLayoutObjAccessSwitchThisObjOnly(p1, n1, 1, n2, n3, n4, n5, n6, x1, fr);
        if (n7 != 0)
        {
            p3 = p1->u8_0008 == 13 ? (uint32_t)p1 + 32 : (uint32_t)0;
            p4 = at<int32_t>(p3 + 808);
            if (at<int32_t>(p4) > 0)
            {
                n8 = 0;
                n9 = p4;
                n10 = 0;
                for (;;)
                {
                    tick(32);
                    p5 = (n8 << 3) + at<int32_t>(p3 + 824);
                    n11 = at<int32_t>(p5);
                    if (n11 == 0)
                    {
                        if (at<int32_t>(at<int32_t>(p4 + 24) + n10) != 17)
                        {
                            n12 = at<int32_t>(n9);
                            goto L_1103420;
                        }
                        n18 = at<int32_t>(p5 + 4);
                        if (n18 != 0)
                        {
                            tick(8);
                            SetFogColAvailableFlag(n18, n1);
                            n9 = at<int32_t>(p3 + 808);
                        }
                    }
                    else
                    {
                        tick(8);
                        SetLayoutObjAccessSwitchThisObjOnly(n11, n1, n9, n13, n14, n15, n16, n17, x2, fr);
                        n9 = at<int32_t>(p3 + 808);
                    }
                    n12 = at<int32_t>(n9);
L_1103420:;
                    if (n8 + 1 >= n12)
                        break;
                    n8 += 1;
                    n10 += 12;
                }
            }
        }
    }
    p6 = at<int32_t>(p2 + 808);
    n19 = at<int32_t>(p6);
    if (n19 <= 0)
        return p6;
    n21 = 0;
    n22 = at<int32_t>(p2 + 824);
    for (;;)
    {
        tick(32);
        n23 = at<int32_t>((n21 << 3) + n22);
        if (n23 != 0)
        {
            n24 = slot::GetLayoutClass(n23, fr, xd, nd, 0x110345cu);
            tick(8);
            n25 = GetTwoWayLinkNext(n24 + 268);
            if (n25 != 0)
            {
                for (;;)
                {
                    tick(32);
                    tick(8);
                    p7 = GetTwoWayLinkData(n25);
                    if (at<uint8_t>(p7 + 8) != 9)
                        slot::SetLayoutObjAccessSwitch(p7, n1, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1103498u);
                    tick(8);
                    n26 = GetTwoWayLinkNext(n25);
                    if (n26 == 0)
                        break;
                    n25 = n26;
                }
            }
        }
        b1 = n21 + 1 < n19;
        if (!b1)
            return (int32_t)(b1);
        n21 += 1;
        n22 = at<int32_t>(p2 + 824);
    }
}

// manager_sub_011034E8 (0x11034e8)
float manager_sub_011034E8(gptr<S1105> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t p2, p3, p4, n8, p5;
    int32_t n5, n6, n7, n9, n10, n16, n11, n12, n13, n14, n15;
    float x2;
    p2 = p1->u8_0008 == 13 ? (uint32_t)p1 + 32 : (uint32_t)0;
    at<int8_t>(p2 + 870) = -1;
    at<int8_t>(p2 + 868) = 1;
    tick(8);
    n5 = SetLayoutObjAccessSwitchThisObjOnly(p1, 0, -1, 1, n1, n2, n3, n4, x1, fr);
    if (n5 == 0)
        return 0.0f;
    p3 = p1->u8_0008 == 13 ? (uint32_t)p1 + 32 : (uint32_t)0;
    p4 = at<int32_t>(p3 + 808);
    if (at<int32_t>(p4) <= 0)
        return 0.0f;
    n6 = 0;
    n7 = p4;
    n8 = 0;
    for (;;)
    {
        tick(32);
        p5 = (n6 << 3) + at<int32_t>(p3 + 824);
        n9 = at<int32_t>(p5);
        if (n9 == 0)
        {
            if (at<int32_t>(at<int32_t>(p4 + 24) + n8) != 17)
            {
                n10 = at<int32_t>(n7);
                goto L_11035c8;
            }
            n16 = at<int32_t>(p5 + 4);
            if (n16 != 0)
            {
                tick(8);
                SetFogColAvailableFlag(n16, 0);
                n7 = at<int32_t>(p3 + 808);
            }
        }
        else
        {
            tick(8);
            SetLayoutObjAccessSwitchThisObjOnly(n9, 0, n7, n11, n12, n13, n14, n15, x2, fr);
            n7 = at<int32_t>(p3 + 808);
        }
        n10 = at<int32_t>(n7);
L_11035c8:;
        if (n6 + 1 >= n10)
            return x2;
        n6 += 1;
        n8 += 12;
    }
}

// CreateScriptAnimationObj (0x11067f8)
int32_t CreateScriptAnimationObj(int32_t n1, int32_t n2, gptr<S1114> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 80;
    tick(8);
    int32_t n3 = GetScriptLayoutObjWorkSize(p1);
    gptr<S3703> p2 = p1->p_00ac;
    const uint32_t n4 = p2->i32_0010;
    const int32_t n5 = n4 & 0x3ffffu;
    const uint32_t p3 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 + 16 - n5));
    int32_t n6;
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        n6 = at<int32_t>(p3 + 16) + (n4 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        n6 = 0;
    if (n6 != 0)
    {
        tick(8);
        const int32_t n7 = GetJudgeVolumeClassWorkSize((uint32_t)p2 + 16);
        p2 = p1->p_00ac;
        n3 = n3 + n7 + 63;
    }
    tick(8);
    const int32_t n8 = initAnimDefSegOneElement(p2, 0, fr);
    tick(8);
    const int32_t n9 = GetAnimationDefClass(n8);
    tick(8);
    float x1;
    const int32_t n10 = _isysCreateObj(n1, 13, 912, n2 + (n3 + (at<int32_t>(n9) << 3) + 51), g::a_0110c2c8, 16, 0, fr, x1);
    if (n10 == 0)
    {
        r_f0 = x1;
        return n10;
    }
    tick(8);
    isysInitISYSLetterObj(n10, 0, 0, 0, 0, 0, fr);
    tick(8);
    isysSetObjImmediateDeleteFunc(n10, g::a_0110c328);
    const gptr<S3703> p4 = p1->p_00ac;
    uint32_t n11 = p4->i32_0014;
    const int32_t n12 = n11 & 0xfu;
    uint32_t nd;
    float xd;
    if (n12 != 0)
    {
        uint32_t n13;
        if (n12 != (n11 >> 4 & 0xfu))
            n13 = n11 >> 4;
        else
        {
            int32_t n14 = slot::isysGroupForFirst(g::i32_0118cccc, 0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1106958u);
            int32_t n15, n16;
            if (n14 == 0)
            {
                n15 = 0;
                n16 = 0;
            }
            else
            {
                uint32_t p5 = at<int32_t>(n14);
                uint32_t n17 = 0;
                n16 = 0;
                for (;;)
                {
                    tick(32);
                    const uint32_t p6 = at<uint8_t>(p5 + 8) != 13 ? (uint32_t)0 : p5 + 32;
                    int32_t n18;
                    if (at<int32_t>(p6 + 812) != (uint32_t)p4)
                        n18 = n17;
                    else
                    {
                        const uint32_t n19 = at<int32_t>(p6 + 832);
                        if (n19 < n17)
                            n18 = n17;
                        else
                        {
                            n18 = n19;
                            n16 = p5;
                        }
                    }
                    const int32_t n20 = slot::isysGroupForNext(n14, xd, nd, 0x11069b0u);
                    if (n20 == 0)
                    {
                        n15 = p5;
                        n14 = n20;
                        break;
                    }
                    p5 = at<int32_t>(n20);
                    n14 = n20;
                    n17 = n18;
                }
            }
            if (n15 != 0)
                slot::isysGroupForExit(n15, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x11069d0u);
            slot::isysRequestDeleteObj(n16, n14, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x11069d8u);
            n11 = p4->i32_0014;
            n13 = n11 >> 4;
        }
        p4->i32_0014 = n11 & 0xffffff0fu | ((n13 & 0xfu) + 1 & 0xfu) << 4;
    }
    tick(8);
    InitScriptLayoutObj(n10, p1, fr);
    tick(8);
    InitChildGroupManagerObj(n10);
    slot::manager_sub_01105938(p1, n10, n1, 0, 0, fr, xd, nd, 0x1106a24u);
    const uint32_t p7 = slot::GetLayoutClass(n10, fr, xd, nd, 0x1106a2cu);
    slot::manager_sub_01103908(n10, at<int8_t>(p7 + 440), fr, x1, nd, 0x1106a38u);
    r_f0 = x1;
    return n10;
}

// CreateScriptAnimationSequence (0x1106a68)
int32_t CreateScriptAnimationSequence(gptr<S4785> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 416;
    tick(8);
    lib::memset(fr + 192, 0, 124);
    const gptr<S1117> p2 = p1->p_0000;
    const int32_t n1 = p1->i32_0008;
    const int32_t n2 = p1->i32_000c;
    const int32_t n3 = p1->i32_0010;
    const int32_t n4 = p1->i32_0014;
    int32_t n5 = p1->i32_001c;
    at<int32_t>(fr + 192) = p2->i32_0000;
    at<int32_t>(fr + 196) = 1;
    at<int32_t>(fr + 228) = n1;
    at<int32_t>(fr + 236) = n2;
    at<int32_t>(fr + 240) = n3;
    at<int32_t>(fr + 244) = n4;
    at<int32_t>(fr + 252) = 7;
    if (n5 == 0)
        n5 = g::i32_0118ccd8;
    const int32_t n6 = p1->i32_0028;
    const int32_t n7 = g::i32_0118ccc8;
    const int32_t n8 = g::i32_0118ccdc;
    const int32_t n9 = g::i32_0118ccc4;
    const int32_t n10 = p1->p_0018;
    const int32_t n11 = p1->i32_0024;
    at<int32_t>(fr + 324) = n6 < 0 ? 2048 : n6;
    at<int32_t>(fr + 328) = n8;
    at<int32_t>(fr + 332) = n10;
    at<int32_t>(fr + 356) = n9;
    at<int32_t>(fr + 360) = n7;
    at<int32_t>(fr + 364) = p2;
    at<int32_t>(fr + 380) = n11;
    at<int32_t>(fr + 320) = 0;
    at<int32_t>(fr + 336) = 0;
    at<int32_t>(fr + 340) = 0;
    at<int32_t>(fr + 344) = 0;
    at<int32_t>(fr + 348) = 0;
    at<int32_t>(fr + 352) = 0;
    at<int32_t>(fr + 368) = 0;
    at<int32_t>(fr + 372) = 0;
    at<int32_t>(fr + 376) = 0;
    at<int32_t>(fr + 316) = n5;
    const int32_t n12 = fr + 384;
    uint32_t p3 = fr + 192;
    uint32_t p4 = fr;
    for (;;)
    {
        tick(32);
        const uint64_t w1 = at<uint64_t>(p3 + 8);
        const uint64_t w2 = at<uint64_t>(p3 + 16);
        const uint64_t w3 = at<uint64_t>(p3 + 24);
        at<uint64_t>(p4) = at<uint64_t>(p3);
        at<uint64_t>(p4 + 8) = w1;
        at<uint64_t>(p4 + 16) = w2;
        at<uint64_t>(p4 + 24) = w3;
        if (p3 + 32 == n12)
            break;
        p3 += 32;
        p4 += 32;
    }
    tick(8);
    float x1;
    const int32_t n13 = CreateScriptAnimationObj(p1->p_0004, 0, fr, fr, x1);
    if (n13 == 0)
    {
        r_f0 = x1;
        return n13;
    }
    uint32_t nd;
    float xd;
    slot::isysAddGroupWithLinkParam(n13, g::i32_0118ccc4, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1106bc8u);
    slot::isysAddGroupWithLinkParam(n13, g::i32_0118cccc, 0, 0, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x1106bdcu);
    r_f0 = x1;
    return n13;
}

// manager_sub_01107090 (0x1107090)
float manager_sub_01107090(gptr<S1105> p1, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t p2, p3, p4, p5, nd, p6, n4, p7;
    int32_t n1, n2, n3, n5, n6;
    float x3, x4, xd, x5;
    p2 = p1->u8_0008 == 13 ? (uint32_t)p1 + 32 : (uint32_t)0;
    n1 = at<int8_t>(p2 + 870);
    p3 = p2 + 736;
    p4 = at<int32_t>(p2 + 808);
    p5 = at<int32_t>(p2 + 820);
    if (n1 >= 0)
    {
        x3 = !(n1 + 1 < at<int32_t>(p4 + 8)) ? -1.0f : at<float>((n1 + 1 << 2) + at<int32_t>(p4 + 12));
        x4 = fin(x3);
        if (x4 >= 0.0f && (float)(at<int16_t>(p5 + 4) - 1) > x4)
        {
            tick(8);
            GetAnimationClassCurrentInfoWithOutsideLimit(p3, toint(x3), x1, x2);
            n2 = at<int32_t>(p3 + 32);
            goto L_110715c;
        }
    }
    tick(8);
    GetAnimationClassCurrentInfoDirectResource(p3, p5, x1, x2, xd);
    n2 = at<int32_t>(p3 + 32);
L_110715c:;
    if (n2 == 0)
    {
        slot::ExecAnimeTableInfo(p3 + 48, p1, fin(at<float>(p3 + 8)) * fin(at<float>(p3 + 44)), fr, x5, nd, 0x11071f0u);
        n3 = at<int32_t>(p2 + 832);
    }
    else
    {
        p6 = at<int32_t>(p2 + 812);
        n4 = at<int32_t>(p6 + 12);
        n5 = n4 & 0x3ffffu;
        p7 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p6 + 12 - n5));
        if (p7 != 0 && p7 != g::i32_001e0ed4)
            n6 = at<int32_t>(p7 + 16) + (n4 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p7 + 8) + 12);
        else
            n6 = 0;
        tick(8);
        ResetAnimeFrameTableInfo(p3 + 48, n6, 0);
        n3 = at<int32_t>(p2 + 832);
    }
    if (n3 == -1)
        return x5;
    at<int32_t>(p2 + 832) = n3 + 1;
    return x5;
}

// manager_sub_01107EF0 (0x1107ef0)
int32_t manager_sub_01107EF0(gptr<S4794> p1, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    uint32_t nd;
    float xd;
    slot::iosDlPushLayer(0x17ull, w1, w2, w3, w4, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x1107f1cu);
    glColor4f(at<float>((int32_t)w1), at<float>((uint32_t)w1 + 4), at<float>((uint32_t)w1 + 8), at<float>((uint32_t)w1 + 12), xd);
    slot::glBegin(8, fr, xd, nd, 0x1107f40u);
    glBlendFunc(5, 6);
    slot::glEnd(fr, xd, nd, 0x1107f58u);
    slot::glBegin(1, fr, xd, nd, 0x1107f68u);
    glVertex3f(0.0f, 0.0f, 1.0f, fr);
    glVertex3f(0.0f, 0.0f, p1->f32_0000, fr);
    slot::glEnd(fr, xd, nd, 0x1107f9cu);
    slot::manager_sub_01107850(2, fin(p1->f32_0004) * 0.5f, 1.0f, 0.3141592f, 1.0f, fr, xd, nd, 0x1107fb8u);
    slot::manager_sub_01107850(2, fin(p1->f32_0004) * 0.5f, p1->f32_0000, 0.3141592f, 1.0f, fr, xd, nd, 0x1107fd4u);
    slot::manager_sub_01107C18(2, 1.0f, p1->f32_0000, fin(p1->f32_0004) * 0.5f, 1.0f, fr, xd, nd, 0x1107ff0u);
    slot::manager_sub_01107C18(2, 1.0f, p1->f32_0000, fin(p1->f32_0004) * 0.5f, -1.0f, fr, xd, nd, 0x1108010u);
    float x9;
    const int32_t n1 = slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), sp, x9, nd, 0x0u);
    r_f0 = x9;
    return n1;
}

// SetScriptAnimationGlobalBaseInfo (0x110a670)
void SetScriptAnimationGlobalBaseInfo(gptr<S4798> p1)
{
    const uint64_t w1 = at<un64>((uint32_t)p1 + 8);
    const uint64_t w2 = at<un64>((uint32_t)p1 + 16);
    at<un64>(g::a_0118ccc0) = at<un64>(p1);
    at<un64>(g::a_0118ccc8) = w1;
    at<un64>(g::a_0118ccd0) = w2;
    const uint64_t w3 = at<un64>((uint32_t)p1 + 32);
    const int32_t n1 = p1->i32_0028;
    at<un64>(g::a_0118ccd8) = at<un64>((uint32_t)p1 + 24);
    at<un64>(g::a_0118cce0) = w3;
    g::i32_0118cce8 = n1;
}

// GetScriptAnimationWindParam (0x110a6e8)
int32_t GetScriptAnimationWindParam(gptr<S4811> p1, gptr<S1105> p2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    p1->i32_0000 = p2->p_0000->i8_0000;
    p1->f32_0004 = p2->p_0004->f32_0000;
    p1->f32_0008 = fin(p2->p_0008->f32_0000) * 0.5f;
    p1->f32_000c = fin(p2->p_000c->f32_0000) * 0.5f;
    uint32_t nd;
    float xd;
    slot::GetGeometryPointerQuaternion((uint32_t)p1 + 32, (uint32_t)p2 + 16, fr, xd, nd, 0x110a750u);
    slot::GetGeometryPointerPosition((uint32_t)p1 + 16, (uint32_t)p2 + 16, fr, xd, nd, 0x110a75cu);
    const int32_t n1 = slot::GetGeometryPointerObject((uint32_t)p2 + 16, xd, nd, 0x110a764u);
    float x1;
    const uint32_t p3 = slot::GetLayoutClass(n1, fr, x1, nd, 0x110a76cu);
    const int32_t n2 = p1->i32_0000;
    p1->q_0030 = at<q128>(p3 + 144);
    r_f0 = x1;
    return n2;
}

// CopyScriptAnimationWindGeometryPointer (0x110a7d8)
uint64_t CopyScriptAnimationWindGeometryPointer(gptr<S4815> p1, gptr<S4816> p2)
{
    uint32_t p3 = p2;
    uint32_t p4 = p1;
    for (;;)
    {
        const uint64_t w1 = at<uint64_t>(p3 + 8);
        const uint64_t w2 = at<uint64_t>(p3 + 16);
        const uint64_t w3 = at<uint64_t>(p3 + 24);
        at<uint64_t>(p4) = at<uint64_t>(p3);
        at<uint64_t>(p4 + 8) = w1;
        at<uint64_t>(p4 + 16) = w2;
        at<uint64_t>(p4 + 24) = w3;
        if (p3 + 32 == (uint32_t)p2 + 64)
            break;
        p3 += 32;
        p4 += 32;
    }
    const uint64_t w4 = at<uint64_t>(p3 + 32);
    const uint64_t w5 = at<uint64_t>(p3 + 40);
    at<uint64_t>(p4 + 32) = w4;
    at<uint64_t>(p4 + 40) = w5;
    return w4;
}

// SetScriptAnimationSinglePlay (0x110a858)
int32_t SetScriptAnimationSinglePlay(gptr<S4785> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    tick(8);
    float x1;
    const int32_t n1 = CreateScriptAnimationSequence(p1, fr, x1);
    if (n1 == 0)
    {
        r_f0 = x1;
        return n1;
    }
    uint32_t nd;
    slot::PlayScriptAnimationSequence(n1, p1->i32_0020, -1, 3, fr, x1, nd, 0x110a88cu);
    r_f0 = x1;
    return n1;
}

// updateParticleDissolveGeo (0x110b210)
void updateParticleDissolveGeo(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, gptr<S4780> p1, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t nd;
    float xd;
    const int32_t n8 = slot::updateParticleGeo(n1, n2, n3, n4, n5, p1, n6, n7, fr, xd, nd, 0x110b250u);
    if (n7 == 0)
        return;
    tick(8);
    const int32_t n9 = z2c::KickParticleGetResourceId(n8, n7);
    slot::set_npe_blend_ratio_particle_emitter(n9, p1->f32_0040, sp, xd, nd, 0x0u);
}

// kickParticle (0x110b518)
int32_t kickParticle(int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp, float &r_f0)
{
    uint32_t nd;
    float x1;
    const int32_t n5 = slot::SequenceKickParticle(n1, n2, n3, n4, sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n5;
}

// GetScriptAnimationObjChildObjWithName (0x110b590)
int32_t GetScriptAnimationObjChildObjWithName(gptr<S1105> p1, int32_t n1)
{
    uint32_t p2, p3, p4, n2, n5;
    int32_t n3, n4;
    p2 = p1->u8_0008 != 13 ? uint32_t(0) : uint32_t((uint32_t)p1 + 32);
    p3 = at<int32_t>(p2 + 808);
    if (at<int32_t>(p3) > 0)
    {
        p4 = at<int32_t>(p2 + 820);
        n2 = 0;
        n3 = 0;
        for (;;)
        {
            n4 = lib::strcmp(at<int32_t>(n2 + at<int32_t>(p4 + 16) + 4), n1);
            if (n4 == 0)
                break;
            if (!(n3 + 1 < at<int32_t>(p3)))
                goto L_110b624;
            p4 = at<int32_t>(p2 + 820);
            n2 += 12;
            n3 += 1;
        }
        n5 = at<int32_t>(p2 + 824);
        return at<int32_t>((n3 << 3) + n5);
    }
L_110b624:;
    return 0;
}

// SubCallDeleteFuncNonISysObjTypeRes (0x110b858)
void SubCallDeleteFuncNonISysObjTypeRes(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    if ((uint32_t)(n2 - 15) >= 21u)
        return;
    switch (n2 - 15)
    {
    case 0: case 1: case 3: case 4: case 5: case 6: case 7: case 8: case 10: case 11: case 14: case 15: case 16: case 17:
    {
        return;
    }
    case 2:
    {
        DeleteCollMan(n1, n3, n4, n5, n6, n7, n8, sp);
        return;
    }
    case 9:
    {
        DeleteGlobalLight(n1, sp);
        return;
    }
    case 12: case 13: case 18: case 19: case 20:
    {
        tick(8);
        DeleteGameLight(n1, fr);
        return;
    }
    default: __builtin_unreachable();
    }
}

// EntryScriptAnimationObjJudgeVolumeGroup (0x110b8c0)
void EntryScriptAnimationObjJudgeVolumeGroup(gptr<S4835> p1, gptr<S4376> p2, int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t p3, p4, p5;
    int32_t n5, n6, n7, n8, n9, n10, n11;
    p3 = p1->u8_0008 == 13 ? (uint32_t)p1 + 32 : (uint32_t)0;
    p4 = at<int32_t>(p3 + 808);
    n5 = at<int32_t>(p4);
    n6 = at<int32_t>(p4 + 24);
    if (n5 <= 0)
        return;
    n7 = 0;
    p5 = n6;
    for (;;)
    {
        tick(32);
        n8 = at<int32_t>((n7 << 3) + at<int32_t>(p3 + 824));
        if (n8 != 0)
        {
            n9 = at<int32_t>(p5);
            if (n9 == 44)
                n10 = at<int32_t>(p5 + 4);
            else
            {
                if (n9 != 46)
                {
                    n11 = (int32_t)(n7 + 1 < n5);
                    goto L_110b958;
                }
                n10 = at<int32_t>(p5 + 4);
            }
            tick(8);
            EntryJudgeVolumeClassObjectGroup(p2, n10 - 1, n8, n1, n2, n3, n4, fr);
        }
        n11 = (int32_t)(n7 + 1 < n5);
L_110b958:;
        if (n11 == 0)
            return;
        n7 += 1;
        p5 += 12;
    }
}

// ScriptAnimationObjCheckPositionInsideOfJudgeVolumeObject (0x110b988)
int32_t ScriptAnimationObjCheckPositionInsideOfJudgeVolumeObject(int32_t n1, int32_t n2, int32_t n3, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 128;
    uint32_t nd;
    float x1;
    const uint32_t p1 = slot::GetLayoutClass(n2, fr, x1, nd, 0x110b9a8u);
    const int32_t n4 = n1 == 0 ? fr : (uint32_t)n1;
    if (p1 == 0)
    {
        r_f0 = x1;
        return p1;
    }
    SetJudgeVolumeInfo(n4, at<int32_t>(at<int32_t>(p1 + 312)), at<int32_t>(p1 + 308), at<int32_t>(p1 + 316), p1 + 144, p1 + 112, p1 + 96, at<float>(p1 + 68), at<float>(p1 + 64), at<float>(p1 + 72));
    const int32_t n5 = slot::CheckPositionInsideOfJudgeVolumeInfo(n4, n3, fr, x1, nd, 0x110b9f0u);
    r_f0 = x1;
    return n5;
}

// ScriptAnimationObjOfJudgeVolumeObject (0x110ba08)
int32_t ScriptAnimationObjOfJudgeVolumeObject(gptr<S4388> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x110ba20u);
    if (p2 == 0)
        return p2;
    SetJudgeVolumeInfo(p1, at<int32_t>(at<int32_t>(p2 + 312)), at<int32_t>(p2 + 308), at<int32_t>(p2 + 316), p2 + 144, p2 + 112, p2 + 96, at<float>(p2 + 68), at<float>(p2 + 64), at<float>(p2 + 72));
    return 1;
}

// GetScriptAnimationSubObjectWithTypeFiltering (0x110ba70)
int32_t GetScriptAnimationSubObjectWithTypeFiltering(gptr<S4842> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t n7, p2, p3;
    int32_t n8, n9, n10, n12, n13, n14, n15, n11;
    float xd;
    n7 = p1->u8_0008;
    p2 = n7 != 13 ? (uint32_t)0 : (uint32_t)p1 + 32;
    p3 = at<int32_t>(p2 + 808);
    n8 = at<int32_t>(p2 + 824);
    n9 = at<int32_t>(p3);
    n10 = at<int32_t>(p3 + 24);
    if (n9 - 1 == -1)
        return n7 ^ 0xdu;
    n12 = n9 - 1;
    n13 = n2;
    n14 = n3;
    n15 = -1;
    for (;;)
    {
        tick(32);
        if (n1 < 0)
            n11 = at<int32_t>(n8);
        else
        {
            n11 = at<int32_t>(n10);
            if (n11 != n1)
                goto L_110bafc;
            n11 = at<int32_t>(n8);
        }
        if (n11 != 0)
            n11 = slot::dyn(n2, n11, n3, n13, n14, n15, n4, n5, n6, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x110baf8u);
L_110bafc:;
        if (n12 - 1 == -1)
            return n11;
        n10 += 12;
        n8 += 8;
        n12 -= 1;
    }
}

// DebugDispVolumeShape (0x110bb48)
int32_t DebugDispVolumeShape(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    const uint64_t w1 = g::u64_01195010;
    at<uint64_t>(fr + 8) = g::u64_01195018;
    at<uint64_t>(fr) = w1;
    uint32_t nd;
    float x1;
    const int32_t n7 = slot::DebugDispVolumeShapeColor(n1, sx64(fr), (uint32_t)w1, n2, n3, n4, n5, n6, fr, x1, nd, 0x110bb70u);
    r_f0 = x1;
    return n7;
}

// DebugDispVolumeAll (0x110bb80)
int32_t DebugDispVolumeAll(gptr<S1105> p1, gptr<S4363> p2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 144;
    const uint64_t w1 = g::u64_01195020;
    at<uint64_t>(fr + 8) = g::u64_01195028;
    at<uint64_t>(fr) = w1;
    tick(8);
    const int32_t n1 = GetJudgeVolumeClass(p1);
    tick(8);
    const int32_t n2 = GetJudgeVolumeClassObjectGroup(n1, p2);
    tick(8);
    float x1;
    int32_t n3 = kernel_sub_001B7B60(0, 0, 0, 0, 0, 0, 0, fr, x1);
    if (at<int32_t>(n3) == 0)
    {
        r_f0 = x1;
        return n3;
    }
    uint32_t nd;
    n3 = slot::isysGroupForFirst(n2, 0, 0, 0, 0, 0, 0, 0, fr, x1, nd, 0x110bbe0u);
    int32_t n4;
    if (n3 == 0)
        n4 = 0;
    else
    {
        n4 = at<int32_t>(n3);
        for (;;)
        {
            tick(32);
            tick(8);
            const int32_t n5 = ScriptAnimationObjOfJudgeVolumeObject(fr + 16, n4, fr);
            if (n5 != 0)
            {
                float xd;
                slot::DebugDispVolumeShapeColor(fr + 16, sx64(fr), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x110bc10u);
            }
            const int32_t n6 = slot::isysGroupForNext(n3, x1, nd, 0x110bc1cu);
            if (n6 == 0)
            {
                n3 = n6;
                break;
            }
            n4 = at<int32_t>(n6);
            n3 = n6;
        }
    }
    if (n4 == 0)
    {
        r_f0 = x1;
        return n3;
    }
    n3 = slot::isysGroupForExit(n4, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x110bc38u);
    r_f0 = x1;
    return n3;
}

// DebugDispVolumeAllColor (0x110bc50)
int32_t DebugDispVolumeAllColor(gptr<S1105> p1, gptr<S4363> p2, uint64_t w1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 128;
    tick(8);
    const int32_t n1 = GetJudgeVolumeClass(p1);
    tick(8);
    const int32_t n2 = GetJudgeVolumeClassObjectGroup(n1, p2);
    tick(8);
    float x1;
    int32_t n3 = kernel_sub_001B7B60(0, 0, 0, 0, 0, 0, 0, fr, x1);
    if (at<int32_t>(n3) == 0)
    {
        r_f0 = x1;
        return n3;
    }
    uint32_t nd;
    n3 = slot::isysGroupForFirst(n2, 0, 0, 0, 0, 0, 0, 0, fr, x1, nd, 0x110bc98u);
    int32_t n4;
    if (n3 == 0)
        n4 = 0;
    else
    {
        n4 = at<int32_t>(n3);
        for (;;)
        {
            tick(32);
            tick(8);
            const int32_t n5 = ScriptAnimationObjOfJudgeVolumeObject(fr, n4, fr);
            if (n5 != 0)
            {
                float xd;
                slot::DebugDispVolumeShapeColor(fr, w1, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x110bcc8u);
            }
            const int32_t n6 = slot::isysGroupForNext(n3, x1, nd, 0x110bcd4u);
            if (n6 == 0)
            {
                n3 = n6;
                break;
            }
            n4 = at<int32_t>(n6);
            n3 = n6;
        }
    }
    if (n4 == 0)
    {
        r_f0 = x1;
        return n3;
    }
    n3 = slot::isysGroupForExit(n4, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x110bcf0u);
    r_f0 = x1;
    return n3;
}

// DeleteAllActiveScriptAnimationObj (0x110bd08)
float DeleteAllActiveScriptAnimationObj(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd, p1, p2, p3, p4;
    int32_t n7, n8, n9, n10;
    float x1, xd, x2;
    n7 = slot::isysGroupForFirst(g::i32_0118cccc, 0, n1, n2, n3, n4, n5, n6, fr, x1, nd, 0x110bd38u);
    if (n7 == 0)
        n8 = 0;
    else
    {
        p1 = at<int32_t>(n7);
        for (;;)
        {
            tick(32);
            p2 = at<uint8_t>(p1 + 8) == 13 ? p1 + 32 : (uint32_t)0;
            n9 = at<int8_t>(p2 + 868);
            if (n9 >= 3)
            {
                if (n9 < 5)
                    p3 = at<int32_t>(p2 + 812);
                else
                {
                    if (n9 != 6)
                        goto L_110bdb0;
                    p3 = at<int32_t>(p2 + 812);
                }
                if ((at<uint16_t>(p3 + 22) & 1) == 0)
                    goto L_110bdb0;
                p4 = at<int32_t>(p2 + 840);
                if (p4 != 0)
                    at<int32_t>(p4) = 1;
                slot::isysRequestDeleteObj(p1, p2, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x110bdacu);
            }
L_110bdb0:;
            n10 = slot::isysGroupForNext(n7, x1, nd, 0x110bdb8u);
            if (n10 == 0)
            {
                n8 = p1;
                break;
            }
            p1 = at<int32_t>(n10);
            n7 = n10;
        }
    }
    if (n8 == 0)
        return x1;
    slot::isysGroupForExit(n8, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr + 48, x2, nd, 0x0u);
    return x2;
}

// GetScriptAnimationObjResourcePlayTime (0x110be10)
int32_t GetScriptAnimationObjResourcePlayTime(gptr<S4844> p1, float &r_f0)
{
    const uint32_t p2 = at<int32_t>((p1->u8_0008 != 13 ? (uint32_t)0 : (uint32_t)p1 + 32) + 820);
    const int32_t n1 = (uint32_t)at<int32_t>(p2 + 4) >> 20;
    int32_t n2;
    float x1;
    if (n1 == 0)
    {
        n2 = at<int16_t>(p2 + 4);
        x1 = 1.0f;
        r_f0 = fdiv((float)(n2 - 1) * 0.03333333f, x1);
        return n2 - 1;
    }
    float x3;
    if (n1 < 0)
    {
        const float x2 = (float)(int32_t)(n1 & 1 | (uint32_t)n1 >> 1);
        x3 = x2 + x2;
    }
    else
        x3 = (float)n1;
    n2 = at<int16_t>(p2 + 4);
    x1 = x3 * 0.00024414062f;
    r_f0 = fdiv((float)(n2 - 1) * 0.03333333f, x1);
    return n2 - 1;
}

// manager_sub_0110BFB8 (0x110bfb8)
int32_t manager_sub_0110BFB8(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 80;
    uint32_t nd;
    float xd;
    slot::updateParticleGeo(0, n1, n2, n3, 0, n4, n6, 0, fr, xd, nd, 0x110c024u);
    float x1;
    const int32_t n7 = slot::manager_sub_0110C420(n1, n4, n5, sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n7;
}

// manager_sub_0110C050 (0x110c050)
int32_t manager_sub_0110C050(int32_t n1, int32_t n2, int32_t n3, gptr<S4780> p1, int32_t n4, int32_t n5, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 80;
    at<int32_t>(fr) = n4;
    at<int32_t>(fr + 8) = 1;
    at<int32_t>(fr + 16) = g::a_0110b518;
    at<int32_t>(fr + 24) = 0;
    tick(8);
    updateParticleDissolveGeo(0, n1, n2, n3, 0, p1, n5, 0, fr);
    uint32_t nd;
    float x1;
    const int32_t n6 = slot::manager_sub_0110C420(n1, p1, n4, sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n6;
}

// manager_sub_0110C0E8 (0x110c0e8)
int32_t manager_sub_0110C0E8(int32_t n1, int32_t n2, int32_t n3, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 80;
    uint32_t nd;
    float xd;
    slot::SetGeometryPointerNodePosState(fr, n2, n3, g::a_001e0f40, g::a_001e0fd0, xd, nd, 0x110c110u);
    float x1;
    const int32_t n4 = slot::SequenceKickCameraVibration(n1, fr, slot::reg(10), slot::reg(11), fr, x1, nd, 0x110c11cu);
    r_f0 = x1;
    return n4;
}

// manager_sub_0110C150 (0x110c150)
float manager_sub_0110C150(int32_t n1, int32_t n2, gptr<S4797> p1, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 224;
    gptr<S9749> p2;
    float x2, x3, xd, x4;
    int32_t n8, n9, n10, n11, n12, n13, n14, n15;
    uint32_t p3, nd;
    p2 = p1->p_0328;
    x2 = p1->f32_02ec;
    n8 = p2->i32_0000;
    x3 = p1->f32_02e8;
    n9 = p1->p_0334;
    if (n8 <= 0)
        n10 = p1;
    else
    {
        p3 = p1->p_0338;
        n11 = 0;
        n12 = p2->i32_0018;
        for (;;)
        {
            tick(32);
            n13 = at<int32_t>(p3);
            if (n13 == 0)
            {
                n14 = at<int32_t>(n12);
                if (n14 < 15)
                    n15 = 0;
                else if (n14 < 29)
                    n15 = 1;
                else if (n14 >= 36)
                    n15 = 0;
                else
                    n15 = n14 < 32 ? 0 : 1;
                if (n15 == 0)
                {
                    n10 = n11;
                    goto L_110c264;
                }
            }
            slot::GetObjectAnimationFloatFrame(fr + 16, n9, n11, x3, x2, fr, xd, nd, 0x110c230u);
            at<int32_t>(fr) = at<int32_t>(p3 + 4);
            slot::manager_sub_01108960(p1, n13, n1, n1, 0, fr + 16, n2, n12, x1, fr, xd, nd, 0x110c264u);
L_110c264:;
            if (n11 + 1 >= n8)
                break;
            p3 += 8;
            n11 += 1;
            n12 += 12;
        }
    }
    slot::ExecChildGroupManagerObj(n1, g::a_0110c978, n10, n3, n4, n5, n6, n7, fr, x4, nd, 0x110c288u);
    return x4;
}

// manager_sub_0110C2C8 (0x110c2c8)
int32_t manager_sub_0110C2C8(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const uint32_t p2 = p1->u8_0008 == 13 ? (uint32_t)p1 + 32 : (uint32_t)0;
    tick(8);
    FlushScriptLayoutObj(p1, fr);
    if (at<int32_t>(p2 + 828) != 0)
    {
        tick(8);
        FlushJudgeVolumeClass();
        at<int32_t>(p2 + 828) = 0;
    }
    return isysFlushISYSLetterObj(p1, 0, 0, 0, 0, 0, 0, fr + 32);
}

// manager_sub_0110C328 (0x110c328)
int32_t manager_sub_0110C328(gptr<S1105> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    float x1;
    uint32_t n1, p2, p3, p4;
    int32_t n2, n4, n5, n6, n13, n11, n12, n10, n7, n9, n8;
    tick(8);
    x1 = manager_sub_011031F8(p1, fr);
    n1 = p1->u8_0008;
    p2 = n1 != 13 ? (uint32_t)0 : (uint32_t)p1 + 32;
    p3 = at<int32_t>(p2 + 808);
    n2 = at<int32_t>(p3);
    if (n2 - 1 == -1)
    {
        r_f0 = x1;
        return n1 ^ 0xdu;
    }
    p4 = at<int32_t>(p2 + 824);
    n4 = at<int32_t>(p3 + 24);
    n5 = n2 - 1;
    for (;;)
    {
        tick(32);
        n6 = at<int32_t>(p4 + 4);
        if (n6 != 0)
        {
            n13 = at<int32_t>(n4);
            if ((uint32_t)(n13 - 15) >= 21u)
                at<int32_t>(p4 + 4) = 0;
            else
            {
                switch (n13 - 15)
                {
                case 0: case 1: case 3: case 4: case 5: case 6: case 7: case 8: case 10: case 11: case 14: case 15: case 16: case 17:
                {
                    goto L_110c3d0;
                }
                case 2:
                {
                    tick(8);
                    x1 = DeleteCollMan(n6, n7, n8, n9, n10, n11, n12, fr);
                    at<int32_t>(p4 + 4) = 0;
                    goto L_110c3d4;
                }
                case 9:
                {
                    tick(8);
                    x1 = DeleteGlobalLight(n6, fr);
                    at<int32_t>(p4 + 4) = 0;
                    goto L_110c3d4;
                }
                case 12: case 13: case 18: case 19: case 20:
                {
                    x1 = DeleteGameLight(n6, fr);
                    goto L_110c3d0;
                }
                default: __builtin_unreachable();
                }
L_110c3d0:;
                at<int32_t>(p4 + 4) = 0;
            }
L_110c3d4:;
        }
        if (n5 - 1 == -1)
        {
            r_f0 = x1;
            return -1;
        }
        p4 += 8;
        n4 += 12;
        n5 -= 1;
    }
}

// manager_sub_0110C400 (0x110c400)
int32_t manager_sub_0110C400(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    uint32_t nd;
    float x1;
    const int32_t n7 = slot::isysAddGroupWithLinkParam(n1, n2, 0, 0, n3, n4, n5, n6, sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n7;
}

// manager_sub_0110C530 (0x110c530)
int32_t manager_sub_0110C530(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 128;
    uint32_t nd;
    float x1;
    const uint32_t p1 = slot::GetCharacterClass(n3, x1, nd, 0x110c570u);
    if (p1 != 0)
    {
        float xd;
        const uint32_t p2 = slot::GetLayoutClass(n4, fr, xd, nd, 0x110c584u);
        const int32_t n6 = at<int32_t>(p2 + 308);
        const int32_t n7 = slot::CheckUnderVariableXZSurface(0, n6, n6, at<int32_t>(p1 + 3640) + (at<int16_t>(p1 + 880) << 2), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x110c5a8u);
        const float x2 = fin(at<float>(p2 + 144));
        if (n7 == 0)
        {
            if (0.5f >= x2)
            {
                r_f0 = 0.5f;
                return 0;
            }
            at<q128>(p2 + 144) = g::q_001e0f90;
            x1 = 0.5f;
        }
        else
        {
            if (x2 >= 0.5f)
            {
                r_f0 = 0.5f;
                return 0;
            }
            slot::SetGeometryPointerNodePosState(fr, n4, 0, g::a_001e0f40, g::a_001e0fd0, xd, nd, 0x110c5e4u);
            slot::ExecEff(n2, n3, n5, n1, fr, fr, x1, nd, 0x110c5fcu);
            at<q128>(p2 + 144) = g::q_001e0fe0;
        }
    }
    r_f0 = x1;
    return 0;
}

// manager_sub_0110C660 (0x110c660)
int32_t manager_sub_0110C660(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 128;
    uint32_t nd;
    float x1;
    const uint32_t p1 = slot::GetCharacterClass(n3, x1, nd, 0x110c6a0u);
    if (p1 != 0)
    {
        float xd;
        const uint32_t p2 = slot::GetLayoutClass(n4, fr, xd, nd, 0x110c6b4u);
        const int32_t n6 = at<int32_t>(p2 + 308);
        const int32_t n7 = slot::CheckUnderVariableXZSurface(0, n6, n6, at<int32_t>(p1 + 3640) + (at<int16_t>(p1 + 880) << 2), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x110c6d8u);
        const float x2 = fin(at<float>(p2 + 144));
        if (n7 != 0)
        {
            if (x2 >= 0.5f)
            {
                r_f0 = 0.5f;
                return 0;
            }
            at<q128>(p2 + 144) = g::q_001e0fe0;
            r_f0 = 0.5f;
            return 0;
        }
        if (0.5f >= x2)
        {
            r_f0 = 0.5f;
            return 0;
        }
        slot::SetGeometryPointerNodePosState(fr, n4, 0, g::a_001e0f40, g::a_001e0fd0, xd, nd, 0x110c73cu);
        slot::ExecEff(n2, n3, n5, n1, fr, fr, x1, nd, 0x110c754u);
        at<q128>(p2 + 144) = g::q_001e0f90;
    }
    r_f0 = x1;
    return 0;
}

// manager_sub_0110C7D0 (0x110c7d0)
uint64_t manager_sub_0110C7D0(int32_t n1, int32_t n2, uint32_t sp)
{
    uint32_t nd;
    float xd;
    return slot::seSetKeyOnOff(n1, n2, sp, xd, nd, 0x0u);
}

// GetMotionResourceTime (0x110c7e8)
int32_t GetMotionResourceTime(gptr<S4849> p1, float x1, float &r_f0)
{
    const int32_t n1 = (uint32_t)p1->i32_0004 >> 20;
    float x2;
    int32_t n2;
    if (n1 == 0)
    {
        x2 = 1.0f;
        n2 = p1->i16_0004;
        r_f0 = fdiv((float)(n2 - 1) * fdiv(1.0f, fin(x1)), x2);
        return n2 - 1;
    }
    float x4;
    if (n1 < 0)
    {
        const float x3 = (float)(int32_t)(n1 & 1 | (uint32_t)n1 >> 1);
        x4 = x3 + x3;
    }
    else
        x4 = (float)n1;
    x2 = x4 * 0.00024414062f;
    n2 = p1->i16_0004;
    r_f0 = fdiv((float)(n2 - 1) * fdiv(1.0f, fin(x1)), x2);
    return n2 - 1;
}

// manager_sub_0110C918 (0x110c918)
float manager_sub_0110C918(int32_t n1, gptr<S4852> p1, uint32_t sp)
{
    if (!(0.0009999999f < fin(p1->f32_0094)))
        return 0.0009999999f;
    const gptr<S9753> p2 = p1->p_0138;
    uint32_t nd;
    float x1;
    slot::SendVolumeShapeDamageLetter(n1, g::i32_0118ccc8, p2->i32_0004, p2->i32_0000, p1->i32_0134, p1->i32_013c, (uint32_t)p1 + 144, (uint32_t)p1 + 64, sp, x1, nd, 0x0u);
    return x1;
}

// ReparentChildObjects (0x110c978)
int32_t ReparentChildObjects(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    int32_t n2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x110c98cu);
    if (n2 == 0)
        return n2;
    n2 = slot::GetCharacterClass(n1, xd, nd, 0x110c99cu);
    if (n2 == 0)
        return n2;
    return slot::ReparentCharacterObj(n1, fr, xd, nd, 0x110c9acu);
}

// FlushScriptCharObj (0x110cb48)
int32_t FlushScriptCharObj(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n1 = p1->u8_0008;
    uint32_t nd;
    float xd;
    slot::flushScriptObj(p1, fr, xd, nd, 0x110cb70u);
    tick(8);
    FlushCharacterObj(p1, fr);
    const int32_t n2 = at<int32_t>((n1 != 9 ? (uint32_t)0 : (uint32_t)p1 + 32) + 4604);
    if (n2 == 0)
        return n2;
    return slot::iosFree(n2, 0, 0, 0, 0, 0, 0, 0, sp, xd, nd, 0x0u);
}

// manager_sub_0110CC98 (0x110cc98)
int32_t manager_sub_0110CC98(gptr<S1105> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    const uint32_t p2 = p1->u8_0008 != 9 ? (uint32_t)0 : (uint32_t)p1 + 32;
    const int32_t n1 = at<int32_t>(p2 + 4616);
    float xd;
    if (n1 != 0)
        slot::dyn(n1, at<int32_t>(p2 + 4620), 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x110ccd0u);
    tick(8);
    flushScriptObjImmediate(p1, fr, xd);
    uint32_t nd;
    float x1;
    const int32_t n2 = slot::FlushCharacterObjImmediate(p1, fr + 16, x1, nd, 0x0u);
    r_f0 = x1;
    return n2;
}

// manager_sub_0110CCF0 (0x110ccf0)
int32_t manager_sub_0110CCF0(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n1 = p1->u8_0008;
    uint32_t nd;
    float xd;
    slot::flushScriptObj(p1, fr, xd, nd, 0x110cd18u);
    tick(8);
    FlushCharacterObj(p1, fr);
    const int32_t n2 = at<int32_t>((n1 != 9 ? (uint32_t)0 : (uint32_t)p1 + 32) + 4604);
    if (n2 != 0)
        slot::iosFree(n2, 0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x110cd34u);
    int32_t n6, n7, n5, n3, n8, n4;
    return isysFlushISYSLetterObj(p1, n3, n4, n5, n6, n7, n8, fr + 32);
}

// GetScriptCharObjWorkSize (0x110cd50)
int32_t GetScriptCharObjWorkSize(gptr<S1114> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    tick(8);
    const int32_t n1 = GetCharacterObjWorkSize(p1, fr);
    tick(8);
    const int32_t n2 = GetScriptObjWorkSize((uint32_t)p1 + 284);
    return n1 + n2;
}

// CreateScriptLayoutObj (0x110cd90)
uint32_t CreateScriptLayoutObj(int32_t n1, int32_t n2, gptr<S1114> p1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    tick(8);
    const int32_t n3 = GetLayoutObjWorkSize(p1);
    tick(8);
    const int32_t n4 = GetScriptObjWorkSize((uint32_t)p1 + 124);
    tick(8);
    float xd;
    const uint32_t p2 = _isysCreateObj(n1, 11, 768, n2 + (n3 + n4) + 51, g::a_0110d250, 16, 0, fr, xd);
    if (p2 == 0)
        return p2;
    tick(8);
    isysInitISYSLetterObj(p2, 0, 0, 0, 0, 0, fr);
    tick(8);
    InitLayoutObj(p2, p1, fr);
    uint32_t nd;
    slot::initScriptObj(p2, (uint32_t)p1 + 124, at<int32_t>(p2), fr, xd, nd, 0x110ce2cu);
    const int32_t n5 = at<uint8_t>(p2 + 8);
    uint32_t p3;
    if (n5 == 11)
        p3 = p2 + 32;
    else if (n5 != 13)
        p3 = 0;
    else
    {
        tick(8);
        const int32_t n6 = GetScriptAnimationClass(p2);
        p3 = n6;
    }
    at<int32_t>(p3 + 724) = 0;
    at<int32_t>(p3 + 732) = p1->i32_00a0;
    const int32_t n7 = at<uint8_t>(p2 + 8);
    uint32_t p4;
    if (n7 == 11)
        p4 = p2 + 32;
    else if (n7 != 13)
        p4 = 0;
    else
    {
        tick(8);
        const int32_t n8 = GetScriptAnimationClass(p2);
        p4 = n8;
    }
    at<int32_t>(p4 + 720) = 0;
    tick(8);
    InitDamageClass(p3 + 560);
    tick(8);
    isysSetObjImmediateDeleteFunc(p2, g::a_0110d2a0);
    return p2;
}

// CreateAliasScriptLayoutObj (0x110cec8)
uint32_t CreateAliasScriptLayoutObj(int32_t n1, int32_t n2, gptr<S1114> p1, gptr<S1105> p2, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    tick(8);
    const int32_t n3 = GetLayoutObjWorkSize(p1);
    tick(8);
    const int32_t n4 = GetScriptObjWorkSize((uint32_t)p1 + 124);
    tick(8);
    float xd;
    const uint32_t p3 = _isysCreateObj(n1, 11, 768, n2 + (n3 + n4), g::a_0110d250, 16, 0, fr, xd);
    if (p3 == 0)
        return p3;
    tick(8);
    isysInitISYSLetterObj(p3, 0, 0, 0, 0, 0, fr);
    tick(8);
    InitAliasLayoutObj(p3, p1, p2, 0.0f, fr);
    uint32_t nd;
    slot::initScriptObj(p3, (uint32_t)p1 + 124, at<int32_t>(p3), fr, xd, nd, 0x110cf6cu);
    const int32_t n5 = at<uint8_t>(p3 + 8);
    uint32_t p4;
    if (n5 == 11)
        p4 = p3 + 32;
    else if (n5 != 13)
        p4 = 0;
    else
    {
        tick(8);
        const int32_t n6 = GetScriptAnimationClass(p3);
        p4 = n6;
    }
    at<int32_t>(p4 + 724) = 0;
    at<int32_t>(p4 + 732) = p1->i32_00a0;
    const int32_t n7 = at<uint8_t>(p3 + 8);
    uint32_t p5;
    if (n7 == 11)
        p5 = p3 + 32;
    else if (n7 != 13)
        p5 = 0;
    else
    {
        tick(8);
        const int32_t n8 = GetScriptAnimationClass(p3);
        p5 = n8;
    }
    at<int32_t>(p5 + 720) = 0;
    tick(8);
    InitDamageClass(p4 + 560);
    tick(8);
    isysSetObjImmediateDeleteFunc(p3, g::a_0110d2a0);
    return p3;
}

// FlushScriptLayoutObj (0x110d008)
float FlushScriptLayoutObj(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    slot::FlushLayoutObj(n1, fr, xd, nd, 0x110d01cu);
    slot::flushScriptObj(n1, fr, xd, nd, 0x110d024u);
    float x1;
    const uint32_t p1 = slot::GetScriptLayoutClass(n1, fr, x1, nd, 0x110d02cu);
    const int32_t n2 = at<int32_t>(p1 + 724);
    if (n2 == 0)
        return x1;
    float x2;
    slot::iosFree(n2, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), sp, x2, nd, 0x0u);
    return x2;
}

// SetScriptLayoutObjLetterProcMode (0x110d0a0)
void SetScriptLayoutObjLetterProcMode(gptr<S1105> p1, int32_t n1)
{
    const int32_t n2 = p1->u8_0008;
    uint32_t p2;
    if (n2 == 11)
        p2 = (uint32_t)p1 + 32;
    else
    {
        if (n2 == 13)
        {
            const uint32_t p3 = GetScriptAnimationClass(p1);
            at<int32_t>(p3 + 720) = n1;
            return;
        }
        p2 = 0;
    }
    at<int32_t>(p2 + 720) = n1;
}

// InitScriptLayoutObj (0x110d130)
void InitScriptLayoutObj(gptr<S1105> p1, gptr<S1114> p2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    tick(8);
    InitLayoutObj(p1, p2, fr);
    uint32_t nd;
    float xd;
    slot::initScriptObj(p1, (uint32_t)p2 + 124, p1->p_0000, fr, xd, nd, 0x110d164u);
    const int32_t n1 = p1->u8_0008;
    uint32_t p3;
    if (n1 == 11)
        p3 = (uint32_t)p1 + 32;
    else if (n1 != 13)
        p3 = 0;
    else
    {
        tick(8);
        const int32_t n2 = GetScriptAnimationClass(p1);
        p3 = n2;
    }
    at<int32_t>(p3 + 724) = 0;
    at<int32_t>(p3 + 732) = p2->i32_00a0;
    const int32_t n3 = p1->u8_0008;
    uint32_t p4;
    if (n3 == 11)
        p4 = (uint32_t)p1 + 32;
    else if (n3 != 13)
        p4 = 0;
    else
    {
        tick(8);
        const int32_t n4 = GetScriptAnimationClass(p1);
        p4 = n4;
    }
    at<int32_t>(p4 + 720) = 0;
    tick(8);
    InitDamageClass(p3 + 560);
}

// GetScriptLayoutObjWorkSize (0x110d1e8)
int32_t GetScriptLayoutObjWorkSize(gptr<S1114> p1)
{
    const int32_t n1 = GetLayoutObjWorkSize(p1);
    const int32_t n2 = GetScriptObjWorkSize((uint32_t)p1 + 124);
    return n1 + n2;
}

// FlushScriptLayoutObjImmediate (0x110d228)
void FlushScriptLayoutObjImmediate(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    tick(8);
    FlushLayoutObjImmediate(p1, fr);
    float xd;
    flushScriptObjImmediate(p1, sp, xd);
}

// manager_sub_0110D2A0 (0x110d2a0)
int32_t manager_sub_0110D2A0(gptr<S1105> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    tick(8);
    FlushLayoutObjImmediate(p1, fr);
    float x1;
    const int32_t n1 = flushScriptObjImmediate(p1, sp, x1);
    r_f0 = x1;
    return n1;
}

// InitAliasScriptLayoutObj (0x110d2c8)
int32_t InitAliasScriptLayoutObj(gptr<S1105> p1, gptr<S1114> p2, gptr<S1105> p3, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    tick(8);
    InitAliasLayoutObj(p1, p2, p3, x1, fr);
    uint32_t nd;
    float xd;
    slot::initScriptObj(p1, (uint32_t)p2 + 124, p1->p_0000, fr, xd, nd, 0x110d2fcu);
    const int32_t n1 = p1->u8_0008;
    uint32_t p4;
    if (n1 == 11)
        p4 = (uint32_t)p1 + 32;
    else if (n1 != 13)
        p4 = 0;
    else
    {
        tick(8);
        const int32_t n2 = GetScriptAnimationClass(p1);
        p4 = n2;
    }
    at<int32_t>(p4 + 724) = 0;
    at<int32_t>(p4 + 732) = p2->i32_00a0;
    const int32_t n3 = p1->u8_0008;
    uint32_t p5;
    if (n3 == 11)
        p5 = (uint32_t)p1 + 32;
    else if (n3 != 13)
        p5 = 0;
    else
    {
        tick(8);
        const int32_t n4 = GetScriptAnimationClass(p1);
        p5 = n4;
    }
    at<int32_t>(p5 + 720) = 0;
    tick(8);
    InitDamageClass(p4 + 560);
    return 1;
}

// CreateScriptLwsOri (0x110d508)
uint32_t CreateScriptLwsOri(int32_t n1, int32_t n2, gptr<S1114> p1, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    tick(8);
    const int32_t n8 = GetLwsOrientWorkSize(p1, n3, n4, n5, n6, n7, fr);
    tick(8);
    const int32_t n9 = GetScriptObjWorkSize((uint32_t)p1 + 308);
    tick(8);
    float x1;
    const uint32_t p2 = _isysCreateObj(n1, 22, 4688, n2 + (n8 + n9), g::a_0110dab0, 16, 0, fr, x1);
    if (p2 == 0)
    {
        r_f0 = x1;
        return p2;
    }
    tick(8);
    isysSetObjImmediateDeleteFunc(p2, g::a_0110d380);
    tick(8);
    isysInitISYSLetterObj(p2, 0, 0, 0, 0, 0, fr);
    uint32_t nd;
    float xd;
    slot::InitLwsOrientObj(p2, p1, fr, xd, nd, 0x110d59cu);
    slot::initScriptObj(p2, (uint32_t)p1 + 308, at<int32_t>(p2), fr, xd, nd, 0x110d5acu);
    tick(8);
    InitChildGroupManagerObj(p2);
    const uint32_t p3 = at<uint8_t>(p2 + 8) != 22 ? (uint32_t)0 : p2 + 32;
    at<int32_t>(p3 + 4612) = 0;
    at<int32_t>(p3 + 4616) = 0;
    at<int32_t>(p3 + 4628) = 0;
    at<int32_t>(p3 + 4624) = 0;
    at<int32_t>(p3 + 4620) = 0;
    slot::isysAddGroupWithLinkParam(p2, p1->i32_0120, 0, 0, 0, 0, 0, 0, fr, x1, nd, 0x110d5f4u);
    r_f0 = x1;
    return p2;
}

// manager_sub_0110D618 (0x110d618)
float manager_sub_0110D618(gptr<S4645> p1, gptr<S4855> p2, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    int32_t n1, n2, n3, n4, n5, n6, n7, n8, n9, n10, n11, n16, n12, n13, n14, n15, n17, n18, n19, n20;
    uint32_t p3, p4, p5, nd, p6, p7;
    float x1;
    n1 = p2->u8_0008;
    p3 = p1->p_0000->i32_0020;
    p4 = p1->i32_0008;
    n2 = at<int32_t>(p3 + 16);
    tick(8);
    n3 = GetLwsOrientNodeNum(p3);
    n4 = at<int32_t>(p4 + 16) & 0x3ffffu;
    p5 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 16 - n4));
    if (p5 == 0)
        n5 = 0;
    else
        n5 = p5 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p5 + 16));
    n6 = slot::iosMallocAlign(p2->i32_0000, n3 * 12, 16, 0, 0, 0, 0, 0, fr, x1, nd, 0x110d6d4u);
    at<int32_t>((n1 == 23 ? (uint32_t)p2 + 32 : (uint32_t)0) + 84) = n6;
    if (n5 == 0 || n3 == 0)
        return x1;
    p6 = n2;
    p7 = n6;
    n7 = 0;
    for (;;)
    {
        tick(32);
        n8 = at<int32_t>(p6 + 4);
        at<int32_t>(p7) = 0;
        n9 = at<int32_t>(p6);
        at<int32_t>(p7 + 4) = n9;
        if ((uint32_t)(n9 - 1) < 48u)
        {
            switch (n9 - 1)
            {
            case 0: case 4:
            {
                tick(8);
                n10 = SearchLayoutObjDefByName(n5 + 8, n8);
                goto L_110d828;
            }
            case 1: case 44:
            {
                n10 = slot::get_particle_effect_id_by_name(n5 + 12, n8, n16, n11, n12, n13, n14, n15, fr, x1, nd, 0x110d738u);
                if (n10 == 0)
                    goto L_110d82c;
                n17 = slot::is_loop_particle(n10, fr, x1, nd, 0x110d74cu);
                if (n17 == 1)
                {
                    at<int32_t>(p7) = n17;
                    goto L_110d828;
                }
                goto L_110d82c;
            }
            case 2: case 9: case 12:
            {
                tick(8);
                n10 = GetDamageDefByName(n5 + 16, n8);
                goto L_110d828;
            }
            case 3: case 46: case 47:
            {
                n10 = slot::get_wind_effect_data(n5 + 20, n8, n11, n12, n13, n14, n15, fr, x1, nd, 0x110d780u);
                if (n10 == 0)
                    goto L_110d82c;
                n18 = slot::is_eternal_wind(n10, x1, nd, 0x110d794u);
                if (n18 == 0)
                    goto L_110d828;
                at<int32_t>(p7) = 1;
                goto L_110d828;
            }
            case 5: case 37:
            {
                n10 = 1;
                goto L_110d828;
            }
            case 6:
            {
                tick(8);
                n10 = z2c::get_camera_lws_animation_parameter_by_name(n5 + 24, n8);
                if (n10 == 0)
                    goto L_110d82c;
                tick(8);
                n19 = z2c::is_loop_camera_lws_animation(n10);
                if (n19 == 0)
                    goto L_110d828;
                at<int32_t>(p7) = 1;
                goto L_110d828;
            }
            case 7: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 33: case 34: case 35: case 36: case 42: case 43: case 45:
            {
                n10 = 0;
                goto L_110d828;
            }
            case 8:
            {
                tick(8);
                n10 = getAnimationDefByName(n5 + 4, n8);
                goto L_110d828;
            }
            case 10:
            {
                n20 = n5 + 32;
                goto L_110d7cc;
            }
            case 11:
            {
                n20 = n5 + 36;
                goto L_110d7cc;
            }
            case 38: case 39: case 40: case 41:
            {
                tick(8);
                n10 = z2c::get_camera_region_resource_id_by_name(n5 + 28, n8);
                if (n10 == 0)
                    goto L_110d828;
                at<int32_t>(p7) = 1;
                goto L_110d828;
            }
            default: __builtin_unreachable();
            }
L_110d7cc:;
            tick(8);
            n10 = z2c::GetAnimationEffectDefByName(n20, n8);
            goto L_110d82c;
        }
        n10 = 0;
L_110d828:;
L_110d82c:;
        at<int32_t>(p7 + 8) = n10;
        if ((uint32_t)(n7 + 1) >= (uint32_t)n3)
            return x1;
        p6 += 12;
        p7 += 12;
        n7 += 1;
    }
}

// FlushScriptLwsOri (0x110d888)
int32_t FlushScriptLwsOri(gptr<S1105> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    const uint32_t p2 = p1->u8_0008 == 22 ? (uint32_t)p1 + 32 : (uint32_t)0;
    const int32_t n1 = at<int32_t>(p2 + 4620);
    float xd;
    if (n1 != 0)
        slot::dyn(n1, at<int32_t>(p2 + 4624), 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x110d8c8u);
    uint32_t nd;
    slot::flushScriptObj(p1, fr, xd, nd, 0x110d8d0u);
    tick(8);
    FlushCharacterObj(p1, fr);
    tick(8);
    const float x1 = FlushChildGroupManagerObj(p1, 0, 0, 0, 0, 0, 0, 0, fr);
    const int32_t n2 = at<int32_t>(p2 + 4612);
    if (n2 == 0)
    {
        r_f0 = x1;
        return n2;
    }
    float x2;
    const int32_t n3 = slot::iosFree(n2, 0, 0, 0, 0, 0, 0, 0, fr + 32, x2, nd, 0x0u);
    r_f0 = x2;
    return n3;
}

// InitScriptLwsOrientObj (0x110d938)
int32_t InitScriptLwsOrientObj(gptr<S1105> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd;
    float xd;
    slot::InitLwsOrientObj(p1, n1, fr, xd, nd, 0x110d954u);
    slot::initScriptObj(p1, n1 + 308, p1->p_0000, fr, xd, nd, 0x110d964u);
    tick(8);
    InitChildGroupManagerObj(p1);
    const uint32_t p2 = p1->u8_0008 != 22 ? (uint32_t)0 : (uint32_t)p1 + 32;
    at<int32_t>(p2 + 4612) = 0;
    at<int32_t>(p2 + 4616) = 0;
    at<int32_t>(p2 + 4628) = 0;
    at<int32_t>(p2 + 4624) = 0;
    at<int32_t>(p2 + 4620) = 0;
    return p2 + 4612;
}

// GetScriptLwsOrientObjWorkSize (0x110d9b0)
int32_t GetScriptLwsOrientObjWorkSize(gptr<S1114> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n6 = GetLwsOrientWorkSize(p1, n1, n2, n3, n4, n5, fr);
    const int32_t n7 = GetScriptObjWorkSize((uint32_t)p1 + 308);
    return n6 + n7;
}

// CreateScriptLwsOrientDefObj (0x110da00)
int32_t CreateScriptLwsOrientDefObj(int32_t n1, int32_t n2, gptr<S4645> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    tick(8);
    const int32_t n3 = GetLwsOrientNodeNum(p1->p_0000->i32_0020);
    tick(8);
    float xd;
    const int32_t n4 = _isysCreateObj(n1, 23, 128, n2 + (n3 * 12 + 51), g::a_0110dc18, 16, 0, fr, xd);
    tick(8);
    const float x1 = manager_sub_0110D618(p1, n4, fr);
    r_f0 = x1;
    return n4;
}

// manager_sub_0110DAB0 (0x110dab0)
int32_t manager_sub_0110DAB0(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const uint32_t p2 = p1->u8_0008 == 22 ? (uint32_t)p1 + 32 : (uint32_t)0;
    const int32_t n1 = at<int32_t>(p2 + 4620);
    float xd;
    if (n1 != 0)
        slot::dyn(n1, at<int32_t>(p2 + 4624), 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x110daf0u);
    uint32_t nd;
    slot::flushScriptObj(p1, fr, xd, nd, 0x110daf8u);
    tick(8);
    FlushCharacterObj(p1, fr);
    tick(8);
    FlushChildGroupManagerObj(p1, 0, 0, 0, 0, 0, 0, 0, fr);
    const int32_t n2 = at<int32_t>(p2 + 4612);
    if (n2 != 0)
        slot::iosFree(n2, 0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x110db1cu);
    int32_t n6, n7, n5, n3, n8, n4;
    return isysFlushISYSLetterObj(p1, n3, n4, n5, n6, n7, n8, fr + 32);
}

// DeleteScriptLwsOrientObjSubObjects (0x110db38)
int32_t DeleteScriptLwsOrientObjSubObjects(gptr<S4858> p1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const uint32_t p2 = p1->u8_0008 == 22 ? (uint32_t)p1 + 32 : (uint32_t)0;
    uint32_t p3 = at<int32_t>(p2 + 4600);
    int32_t n1 = at<int32_t>(p2 + 4608);
    const int32_t n2 = at<int32_t>(p3 + 48);
    const int32_t n3 = at<int32_t>(p3 + 84);
    if (n2 <= 0)
        return n2;
    uint32_t p4 = n3;
    int32_t n4 = 0;
    for (;;)
    {
        tick(32);
        int32_t n5, n6;
        if (at<int32_t>(n1) == 0)
        {
            n5 = at<int32_t>(p3 + 48);
            n6 = p3;
        }
        else
        {
            tick(8);
            const int32_t n7 = IsNonISysObjTypeRes(at<int32_t>(p4 + 4));
            uint32_t nd;
            float xd;
            if (n7 == 0 && at<int32_t>(p4) != 0)
            {
                const int32_t n8 = at<int32_t>(p4 + 4);
                if (n8 < 43 && n8 >= 39)
                    slot::delete_object_animation_camera_region(at<int32_t>(n1), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x110dbccu);
            }
            int32_t n10, n14, n11, n12, n13, n9, n15;
            float x4, x3, x7, x2, x5, x8, x6, x1;
            slot::isysRequestDeleteObj(at<int32_t>(n1), n9, n10, n11, n12, n13, n14, n15, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x110dbd4u);
            slot::FlushLayoutObj(at<int32_t>(n1), fr, xd, nd, 0x110dbdcu);
            at<int32_t>(n1) = 0;
            const uint32_t p5 = at<int32_t>(p2 + 4600);
            n5 = at<int32_t>(p5 + 48);
            n6 = p5;
        }
        const bool b1 = n4 + 1 < n5;
        if (!b1)
            return (int32_t)(b1);
        n1 += 80;
        p4 += 12;
        p3 = n6;
        n4 += 1;
    }
}

// GetFirstSortObj (0x110ddd8)
int32_t GetFirstSortObj(gptr<S4494> p1)
{
    const int32_t n1 = p1->i32_0004;
    if (n1 <= 0)
        return 0;
    p1->i32_0010 = 0;
    const gptr<S9755> p2 = p1->p_0000;
    int32_t n2 = p2->i32_0000;
    int32_t n3 = 0;
    while (n2 == 0)
    {
        if (n3 + 1 >= n1)
            return 0;
        p1->i32_0010 = n3 + 1;
        n2 = at<int32_t>((n3 + 1 << 2) + (uint32_t)p2);
        n3 += 1;
    }
    return n2;
}

// CreateSortList (0x110de70)
uint32_t CreateSortList(uint32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::iosMallocAlign(g::a_001e0c88, 20, 4, n3, n4, n5, n6, n7, fr, xd, nd, 0x110deb0u);
    const int32_t n8 = 1 << (n1 & 0x1fu);
    at<int32_t>(p1 + 12) = n2;
    at<int32_t>(p1 + 4) = n8;
    at<float>(p1 + 8) = fdiv((float)n8, fin(x1));
    const int32_t n9 = slot::iosMallocAlign(g::a_001e0c88, n8 << 2, 4, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x110deecu);
    const int32_t n10 = at<int32_t>(p1 + 4);
    at<int32_t>(p1) = n9;
    if (n10 <= 0)
    {
        at<int32_t>(p1 + 16) = 0;
        return p1;
    }
    int32_t n11 = 0;
    uint32_t n12 = at<int32_t>(p1);
    for (;;)
    {
        tick(32);
        at<int32_t>((n11 << 2) + n12) = 0;
        if (!(n11 + 1 < at<int32_t>(p1 + 4)))
        {
            at<int32_t>(p1 + 16) = 0;
            return p1;
        }
        n11 += 1;
        n12 = at<int32_t>(p1);
    }
}

// DeleteSortList (0x110df48)
int32_t DeleteSortList(gptr<S4864> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    slot::iosFree(p1->i32_0000, n1, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x110df60u);
    float x1;
    const int32_t n8 = slot::iosFree(p1, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n8;
}

// manager_sub_0110DF78 (0x110df78)
int32_t manager_sub_0110DF78(gptr<S4865> p1, gptr<S4866> p2, gptr<S4867> p3, gptr<S4868> p4, int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    p3->i32_0004 = 0;
    uint32_t nd;
    float xd;
    if ((p4->i32_0010 & 2) == 0)
    {
        const int32_t n5 = p4->i32_0068 & 0x3ffffu;
        const uint32_t p5 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p4 + 104 - n5));
        int32_t n6;
        if (p5 == 0)
            n6 = 0;
        else
            n6 = p5 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p5 + 16));
        const int32_t n7 = p4->i32_006c & 0x3ffffu;
        const uint32_t p6 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p4 + 108 - n7));
        int32_t n8;
        if (p6 == 0)
            n8 = 0;
        else
            n8 = p6 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p6 + 16));
        int32_t n9;
        if (n6 != 0)
            n9 = p1->i32_0000;
        else
        {
            if (n8 == 0)
                return n1;
            n9 = p1->i32_0000;
        }
        const uint32_t p7 = slot::iosMallocAlign(n9, 24, 4, p4, n1, n2, n3, n4, fr, xd, nd, 0x110e264u);
        const uint32_t n10 = at<int32_t>(p7 + 8);
        at<int32_t>(p7 + 12) = 0;
        at<int32_t>(p7 + 8) = (n10 & 0x87ffffffu | 0x8000000u) & 0x7fffffffu;
        at<int32_t>(p7 + 20) = p2->i32_0034;
        p2->i32_0034 = p7;
        const int32_t n11 = at<int32_t>((uint32_t)p4 + 104) & 0x3ffffu;
        const uint32_t p8 = n11 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p4 + 104 - n11));
        uint32_t n12;
        if (p8 == 0)
            n12 = 0;
        else
            n12 = p8 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p8 + 12));
        const int32_t n13 = at<int32_t>((uint32_t)p4 + 108) & 0x3ffffu;
        const uint32_t p9 = n13 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p4 + 108 - n13));
        uint32_t n14;
        if (p9 == 0)
            n14 = 0;
        else
            n14 = p9 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p9 + 12));
        p3->i32_0004 = p7;
        const uint32_t n15 = p4->i32_0014;
        const uint32_t n16 = at<int32_t>(p7 + 8);
        at<int32_t>(p7) = n12 != 0 ? n6 : 0;
        at<int32_t>(p7 + 8) = ((n16 & 0xf803ffffu | (n15 & 0x1ffu) << 18) & 0xfffffe00u | n12 & 0x1ffu) & 0xfffc01ffu | (n14 & 0x1ffu) << 9;
        at<int32_t>(p7 + 4) = n14 != 0 ? n8 : 0;
    }
    else
    {
        const uint32_t p10 = slot::iosMallocAlign(p1->i32_0000, 24, 4, p4, n1, n2, n3, n4, fr, xd, nd, 0x110dfd0u);
        const uint32_t n17 = at<int32_t>(p10 + 8);
        at<int32_t>(p10 + 12) = 0;
        at<int32_t>(p10 + 8) = (n17 & 0x87ffffffu | 0x8000000u) & 0x7fffffffu;
        at<int32_t>(p10 + 20) = p2->i32_0034;
        p2->i32_0034 = p10;
        const int32_t n18 = p4->i32_0068 & 0x3ffffu;
        const uint32_t p11 = n18 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p4 + 104 - n18));
        int32_t n19;
        if (p11 == 0)
            n19 = 0;
        else
            n19 = p11 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p11 + 16));
        const int32_t n20 = p4->i32_006c & 0x3ffffu;
        const uint32_t p12 = n20 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p4 + 108 - n20));
        int32_t n21;
        if (p12 == 0)
            n21 = 0;
        else
            n21 = p12 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p12 + 16));
        const int32_t n22 = at<int32_t>((uint32_t)p4 + 104) & 0x3ffffu;
        const uint32_t p13 = n22 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p4 + 104 - n22));
        uint32_t n23;
        if (p13 == 0)
            n23 = 0;
        else
            n23 = p13 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p13 + 12));
        const int32_t n24 = at<int32_t>((uint32_t)p4 + 108) & 0x3ffffu;
        const uint32_t p14 = n24 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p4 + 108 - n24));
        uint32_t n25;
        if (p14 == 0)
            n25 = 0;
        else
            n25 = p14 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p14 + 12));
        p3->i32_0004 = p10;
        const uint32_t n26 = p4->i32_0014;
        const uint32_t n27 = at<int32_t>(p10 + 8);
        at<int32_t>(p10) = n23 != 0 ? n19 : 0;
        const uint32_t n28 = ((n27 & 0xf803ffffu | (n26 & 0x1ffu) << 18) & 0xfffffe00u | n23 & 0x1ffu) & 0xfffc01ffu | (n25 & 0x1ffu) << 9;
        at<int32_t>(p10 + 4) = n25 != 0 ? n21 : 0;
        const int32_t n29 = n28 >> 18 & 0x1ffu;
        at<int32_t>(p10 + 8) = n28;
        if (n1 < n29)
            n1 = n29;
    }
    return n1;
}

// manager_sub_0110E3C8 (0x110e3c8)
void manager_sub_0110E3C8(gptr<S4869> p1, gptr<S4870> p2, int32_t n1)
{
    if (p1 == 0 || p2 == 0)
        return;
    float x1 = p1->f32_000c;
    const uint32_t p3 = (uint32_t)p2 + (n1 << 3);
    const int32_t n2 = p3 - 8;
    if (fin(at<float>(p3 - 8)) < fin(x1))
    {
        int32_t n3 = p1->i32_0008;
        for (;;)
        {
            if (n3 < 0)
            {
                const float x2 = fin(at<float>(n2));
                if (x2 != 0.0f)
                    p1->f32_000c = fin(x1) - x2;
                else
                    p1->i32_000c = 0;
            }
            else
            {
                p1->i32_000c = 0;
                p1->i32_0008 = n3 & 0x87ffffffu | 0x8000000u;
            }
            x1 = p1->f32_000c;
            if (fin(at<float>(n2)) >= fin(x1))
                break;
            n3 = p1->i32_0008;
        }
    }
    const float x3 = fin(x1);
    if (n1 <= 0)
        return;
    float x4 = p2->f32_0000;
    uint32_t p4 = p2;
    int32_t n4 = n1 - 1;
    int32_t n5 = 0;
    float x5;
    for (;;)
    {
        x5 = fin(x4);
        if (x3 == x5)
        {
            p1->f32_0010 = at<float>(p4 + 4);
            return;
        }
        if (x3 < x5)
            break;
        if (n5 + 1 >= n1)
            return;
        x4 = at<float>(p4 + 8);
        p4 += 8;
        n4 = n5 < 0 ? n1 - 1 : n5;
        n5 += 1;
    }
    const uint32_t p5 = (n4 << 3) + (uint32_t)p2;
    const float x6 = fin(at<float>(p5));
    const float x7 = fin(at<float>(p5 + 4));
    p1->f32_0010 = x7 + fdiv((fin(at<float>(p4 + 4)) - x7) * (x3 - x6), x5 - x6);
}

// manager_sub_0110E508 (0x110e508)
int32_t manager_sub_0110E508(int32_t n1, gptr<S4871> p1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, float x9, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 80;
    float x10, x11, x12, x13, x14, x15, x16, x17, x18, x19, x20, x21, x22, x23, x24, x25, x26, x27;
    int32_t n8, n9, n11, n12, n13, n15, n18, n19, n20;
    uint32_t p2, n10, p3, p4, p5, p6, n14, n16, n17, p7;
    bool b1;
    x10 = fin(x2);
    n8 = p1->i32_0008;
    if (n8 <= 0)
    {
        r_f0 = x1;
        return n1;
    }
    n1 = 0;
    n9 = 0;
    for (;;)
    {
        tick(32);
        p2 = p1->i32_0004 + (n1 + n9 << 2);
        n10 = at<int32_t>(p2 + 8);
        p3 = p2 + 52;
        if ((n10 >> 4 & 0x3ffu) != 0)
        {
            n11 = 0;
            n12 = 0;
            n13 = n10;
            for (;;)
            {
                tick(32);
                p4 = at<int32_t>(p2 + 4) + (n11 - n12 << 2);
                p5 = at<int32_t>(p4 + 4);
                p6 = at<int32_t>(p4);
                if (p5 == 0)
                    n14 = n13;
                else
                {
                    n15 = at<int32_t>(p6 + 100);
                    if (n15 != 0)
                        slot::dyn(n15, p4, p3, n2, n3, n4, n5, n6, n7, x2, x3, x4, x5, x6, x7, x8, x9, fr, x1, 0x110e5b0u);
                    n16 = at<int32_t>(p5 + 8);
                    n17 = n16 >> 27 & 0xfu;
                    if (n17 >= 5u)
                    {
                        n14 = at<int32_t>(p2 + 8);
                        n2 = n16;
                    }
                    else
                    {
                        switch (n17)
                        {
                        case 0:
                        {
                            n2 = n16;
                            goto L_110e8d8;
                        }
                        case 1:
                        {
                            if ((at<int32_t>(p6 + 16) & 2) != 0)
                            {
                                n18 = at<int32_t>(p6 + 24);
                                n19 = at<int32_t>(p3 + 4);
                                if (n18 != -1)
                                    n20 = n19 << 1;
                                else
                                {
                                    n20 = n19 << 11;
                                    n18 = at<int32_t>(p6 + 20);
                                }
                                if (n20 >> 22 == n18)
                                    at<float>(p5 + 16) = 1.0f;
                                else
                                {
                                    p7 = at<int32_t>(p5);
                                    x11 = p7 != 0 ? at<float>(p7 + 4) : 0.0f;
                                    at<float>(p5 + 16) = x11;
                                }
                            }
                            at<int32_t>(p5 + 12) = 0;
                            at<int32_t>(p5 + 8) = n16 & 0x87ffffffu | 0x10000000u;
                            goto L_110e658;
                        }
                        case 2:
                        {
                            goto L_110e658;
                        }
                        case 3:
                        {
                            tick(8);
                            manager_sub_0110E3C8(p5, at<int32_t>(p5), n16 & 0x1ffu);
                            if ((at<int32_t>(p6 + 16) & 2) == 0)
                            {
                                x12 = at<float>(p5 + 16);
                                goto L_110e804;
                            }
                            x13 = fin(at<float>(p4 + 16));
                            x14 = at<float>(p5 + 16);
                            x15 = fin(x14);
                            x16 = x13 - x15;
                            if (x16 >= 0.0f)
                            {
                                if (x16 < 0.049999997f)
                                {
                                    at<float>(p4 + 16) = x14;
                                    goto L_110e808;
                                }
                                x17 = x15 - x13;
                            }
                            else
                            {
                                if (-0.049999997f < x16)
                                {
                                    at<float>(p4 + 16) = x14;
                                    goto L_110e808;
                                }
                                x17 = x15 - x13;
                            }
                            if (x17 >= 0.0f)
                            {
                                if (0.0f >= x17)
                                {
                                    x12 = x13 + 0.0f;
                                    goto L_110e804;
                                }
                                x12 = x13 + 0.049999997f;
                                goto L_110e804;
                            }
                            x12 = x13 + -0.049999997f;
                            goto L_110e804;
                        }
                        case 4:
                        {
                            tick(8);
                            manager_sub_0110E3C8(p5, at<int32_t>(p5 + 4), n16 >> 9 & 0x1ffu);
                            if ((at<int32_t>(p6 + 16) & 2) == 0)
                            {
                                x12 = at<float>(p5 + 16);
                                goto L_110e804;
                            }
                            x18 = fin(at<float>(p4 + 16));
                            x19 = at<float>(p5 + 16);
                            x20 = fin(x19);
                            x21 = x18 - x20;
                            b1 = x21 >= 0.0f ? x21 < 0.049999997f : -0.049999997f < x21;
                            if (b1)
                            {
                                at<float>(p4 + 16) = x19;
                                goto L_110e808;
                            }
                            x22 = x20 - x18;
                            if (x22 >= 0.0f)
                            {
                                if (0.0f >= x22)
                                {
                                    x12 = x18 + 0.0f;
                                    goto L_110e804;
                                }
                                x12 = x18 + 0.049999997f;
                                goto L_110e804;
                            }
                            x12 = x18 + -0.049999997f;
                            goto L_110e804;
                        }
                        default: __builtin_unreachable();
                        }
L_110e804:;
                        at<float>(p4 + 16) = x12;
L_110e808:;
                        x1 = fin(at<float>(p5 + 12)) + x10;
                        at<float>(p5 + 12) = x1;
                        goto L_110e8d8;
L_110e658:;
                        if ((at<int32_t>(p6 + 16) & 2) != 0)
                        {
                            x23 = fin(at<float>(p4 + 16));
                            x24 = at<float>(p5 + 16);
                            x25 = fin(x24);
                            x26 = x23 - x25;
                            if (x26 >= 0.0f)
                            {
                                if (x26 >= 0.049999997f)
                                {
                                    x27 = x25 - x23;
                                    goto L_110e6e0;
                                }
                                at<float>(p4 + 16) = x24;
                                x1 = 0.049999997f;
                            }
                            else
                            {
                                if (-0.049999997f >= x26)
                                {
                                    x27 = x25 - x23;
                                    goto L_110e6e0;
                                }
                                at<float>(p4 + 16) = x24;
                                x1 = -0.049999997f;
                            }
                            goto L_110e6cc;
L_110e6e0:;
                            if (x27 >= 0.0f)
                                x1 = 0.0f >= x27 ? x23 + 0.0f : x23 + 0.049999997f;
                            else
                                x1 = x23 + -0.049999997f;
                            at<float>(p4 + 16) = x1;
                            n2 = n16;
                            goto L_110e8d8;
                        }
                        x1 = at<float>(p5 + 16);
                        at<float>(p4 + 16) = x1;
L_110e6cc:;
                        at<int32_t>(p5 + 8) = at<int32_t>(p5 + 8) & 0x87ffffffu;
                        n2 = n16;
L_110e8d8:;
                        n14 = at<int32_t>(p2 + 8);
                    }
                }
                if (!(n12 + 1 < (int32_t)(n14 >> 4 & 0x3ffu)))
                    break;
                n11 = n12 + 1 << 3;
                n12 += 1;
                n13 = n14;
            }
            n8 = p1->i32_0008;
        }
        n1 = n9 + 1 << 4;
        if (n9 + 1 >= n8)
        {
            r_f0 = x1;
            return n1;
        }
        n9 += 1;
    }
}

// manager_sub_0110E938 (0x110e938)
int32_t manager_sub_0110E938(int32_t n1, gptr<S4872> p1)
{
    int32_t n2, n4, n7, n9, n11, n14;
    uint32_t n3, p2, n5, p3, n6, p4, p5, p6, n8, n10, n12, n13, n15;
    bool b1;
    n2 = p1->i32_0008;
    if (n2 <= 0)
        return n1;
    n3 = 0;
    n4 = 0;
    for (;;)
    {
        p2 = p1->i32_0004 + n3;
        n5 = at<int32_t>(p2 + 8);
        p3 = p2 + 52;
        if ((n5 >> 4 & 0x3ffu) != 0)
        {
            n6 = 0;
            n7 = 0;
            for (;;)
            {
                p4 = at<int32_t>(p2 + 4) + n6;
                p5 = at<int32_t>(p4 + 4);
                p6 = at<int32_t>(p4);
                if (p5 != 0)
                {
                    if ((at<int32_t>(p6 + 16) & 2) == 0)
                    {
                        n8 = n5 >> 4;
                        n9 = n5;
                        goto L_110ead0;
                    }
                    n10 = at<int32_t>(p3 + 4);
                    n11 = n10 & 0x600u;
                    if (n11 != 0)
                    {
                        if (n11 != 512)
                        {
                            n8 = n5 >> 4;
                            n9 = n5;
                            goto L_110ead0;
                        }
                        if ((int32_t)(n10 << 11) >> 22 != at<int32_t>(p6 + 20))
                            n12 = at<int32_t>(p5 + 8);
                        else if ((int32_t)(n10 << 1) >> 22 != at<int32_t>(p6 + 24))
                            n12 = at<int32_t>(p5 + 8);
                        else
                        {
                            if (!(n4 != p1->i32_000c))
                            {
                                if (at<int32_t>(p5) == 0)
                                {
                                    n8 = n5 >> 4;
                                    n9 = n5;
                                    goto L_110ead0;
                                }
                                n13 = at<int32_t>(p5 + 8);
                                if ((n13 >> 27 & 0xfu) != 0)
                                {
                                    n8 = n5 >> 4;
                                    n9 = n5;
                                    goto L_110ead0;
                                }
                                at<int32_t>(p5 + 12) = 0;
                                n14 = (n13 & 0x87ffffffu | 0x18000000u) & 0x7fffffffu | 0x80000000u;
                                goto L_110eac4;
                            }
                            n12 = at<int32_t>(p5 + 8);
                        }
                    }
                    else if ((int32_t)(n10 << 11) >> 22 != at<int32_t>(p6 + 20))
                        n12 = at<int32_t>(p5 + 8);
                    else if (at<int32_t>(p6 + 24) != -1)
                        n12 = at<int32_t>(p5 + 8);
                    else
                    {
                        if (!(n4 != p1->i32_000c))
                        {
                            if (at<int32_t>(p5) == 0)
                            {
                                n8 = n5 >> 4;
                                n9 = n5;
                                goto L_110ead0;
                            }
                            n15 = at<int32_t>(p5 + 8);
                            if ((n15 >> 27 & 0xfu) != 0)
                            {
                                n8 = n5 >> 4;
                                n9 = n5;
                                goto L_110ead0;
                            }
                            at<int32_t>(p5 + 12) = 0;
                            n14 = (n15 & 0x87ffffffu | 0x18000000u) & 0x7fffffffu | 0x80000000u;
                            goto L_110eac4;
                        }
                        n12 = at<int32_t>(p5 + 8);
                    }
                    n14 = (n12 & 0x87ffffffu | 0x8000000u) & 0x7fffffffu;
L_110eac4:;
                    at<int32_t>(p5 + 8) = n14;
                    n5 = at<int32_t>(p2 + 8);
                }
                n8 = n5 >> 4;
                n9 = n5;
L_110ead0:;
                if (!(n7 + 1 < (int32_t)(n8 & 0x3ffu)))
                    break;
                n6 += 28;
                n5 = n9;
                n7 += 1;
            }
            n2 = p1->i32_0008;
        }
        b1 = n4 + 1 < n2;
        if (!b1)
            return (int32_t)(b1);
        n3 += 68;
        n4 += 1;
    }
}

// manager_sub_0110EB10 (0x110eb10)
float manager_sub_0110EB10(gptr<S4873> p1, int32_t n1)
{
    int32_t n2, n3, n4, n5, n6, n7, n8, n9;
    gptr<S1946> p2;
    float x1, x2;
    n2 = p1->i32_0008 & 0xfu;
    if (n2 != 1)
    {
        if (n2 != 4)
        {
            p2 = p1->p_0000;
            goto L_110ebf0;
        }
        if ((uint32_t)n1 >= 5u)
        {
            p2 = p1->p_0000;
            goto L_110ebf0;
        }
        switch (n1)
        {
        case 0:
        {
            goto L_110eba0;
        }
        case 1:
        {
            n3 = getDrawScreenHeight();
            n4 = 0 - n3;
            goto L_110ebe0;
        }
        case 2:
        {
            n5 = getDrawScreenWidth();
            n4 = 0 - n5;
            goto L_110ebe0;
        }
        case 3:
        {
            n4 = getDrawScreenWidth();
            goto L_110ebe0;
        }
        case 4:
        {
            n4 = getDrawScreenHeight();
            goto L_110ebe0;
        }
        default: __builtin_unreachable();
        }
L_110ebe0:;
        p1->f32_0010 = (float)n4;
        goto L_110ebec;
    }
    if ((uint32_t)n1 >= 5u)
    {
        p2 = p1->p_0000;
        goto L_110ebf0;
    }
    switch (n1)
    {
    case 0:
    {
        p1->f32_0010 = 1.0f;
        goto L_110ebec;
    }
    case 1: case 2: case 3: case 4:
    {
        goto L_110eba0;
    }
    default: __builtin_unreachable();
    }
L_110eba0:;
    p1->i32_0010 = 0;
L_110ebec:;
    p2 = p1->p_0000;
L_110ebf0:;
    if (fin(p2->f32_0010) > 0.0f)
    {
        if (n1 == 2)
            n6 = (uint32_t)p1 + 28;
        else
        {
            if (n1 >= 3)
            {
                if (n1 == 3)
                {
                    n6 = (uint32_t)p1 + 28;
                    goto L_110ec90;
                }
                n7 = 4;
            }
            else
                n7 = 1;
            n6 = n1 == n7 ? int32_t((uint32_t)p1 + 32) : int32_t((uint32_t)p1 + 12);
        }
L_110ec90:;
        x1 = fdiv(fin(p1->f32_0010) - fin(at<float>(n6)), fin(p2->f32_0010));
    }
    else
    {
        if (n1 == 2)
            n8 = (uint32_t)p1 + 28;
        else
        {
            if (n1 >= 3)
            {
                if (n1 == 3)
                {
                    n8 = (uint32_t)p1 + 28;
                    goto L_110ec38;
                }
                n9 = 4;
            }
            else
                n9 = 1;
            n8 = n1 == n9 ? int32_t((uint32_t)p1 + 32) : int32_t((uint32_t)p1 + 12);
        }
L_110ec38:;
        x1 = (fin(p1->f32_0010) - fin(at<float>(n8))) * 5.0f;
    }
    p1->f32_0014 = x1;
    x2 = p2->f32_0014;
    p1->f32_0018 = x2;
    return x2;
}

// SpriteMenuIsFadeCheckSelectLayer (0x110ecd0)
int32_t SpriteMenuIsFadeCheckSelectLayer(gptr<S1105> p1, float &r_f0)
{
    uint32_t p2, p3, p4;
    int32_t n1, n2, n3, n4, n6, n7, n8;
    float x1;
    p2 = p1->u8_0008 != 33 ? (uint32_t)0 : (uint32_t)p1 + 144;
    n1 = at<int32_t>(p2 + 12);
    if (n1 == -1)
    {
        p3 = at<int32_t>(p2 + 4);
        n2 = at<int32_t>(at<int32_t>(p3) + 12);
        if (n2 == 2)
            n3 = p3 + 28;
        else
        {
            if (n2 >= 3)
            {
                if (n2 == 3)
                {
                    n3 = p3 + 28;
                    goto L_110eda8;
                }
                n4 = 4;
            }
            else
                n4 = 1;
            n3 = n2 == n4 ? int32_t(p3 + 32) : int32_t(p3 + 12);
        }
L_110eda8:;
        x1 = at<float>(n3);
        if (fin(at<float>(p3 + 16)) != fin(x1))
        {
            r_f0 = x1;
            return 1;
        }
        r_f0 = x1;
        return 0;
    }
    p4 = at<int32_t>(p2 + 4) + n1 * 68;
    n6 = at<int32_t>(at<int32_t>(p4) + 12);
    if (n6 == 2)
        n7 = p4 + 28;
    else
    {
        if (n6 >= 3)
        {
            if (n6 == 3)
            {
                n7 = p4 + 28;
                goto L_110ed40;
            }
            n8 = 4;
        }
        else
            n8 = 1;
        n7 = n6 == n8 ? int32_t(p4 + 32) : int32_t(p4 + 12);
    }
L_110ed40:;
    x1 = at<float>(n7);
    if (fin(at<float>(p4 + 16)) != fin(x1))
    {
        r_f0 = x1;
        return 1;
    }
    r_f0 = x1;
    return 0;
}

// manager_sub_0110EDC8 (0x110edc8)
float manager_sub_0110EDC8(gptr<S4874> p1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    float x2, x3, x4, x5, x6, x7, x8, x9, x10, x11, x12;
    int32_t n1, n2, n3, n4, n5;
    uint32_t p2;
    x2 = fin(x1);
    x3 = fin(p1->f32_0018) - x2;
    p1->f32_0018 = x3;
    if (x3 >= 0.0f)
        n1 = 1;
    else
    {
        p1->f32_0018 = 0.0f;
        n1 = 0;
    }
    if (n1 != 0)
        return x3;
    p2 = p1->i32_0000;
    n2 = at<int32_t>(p2 + 12);
    if (n2 == 2)
        n3 = (uint32_t)p1 + 28;
    else
    {
        if (n2 >= 3)
        {
            if (n2 == 3)
            {
                n3 = (uint32_t)p1 + 28;
                goto L_110ee58;
            }
            n4 = 4;
        }
        else
            n4 = 1;
        n3 = n2 == n4 ? int32_t((uint32_t)p1 + 32) : int32_t((uint32_t)p1 + 12);
    }
L_110ee58:;
    x4 = p1->f32_0010;
    x5 = at<float>(n3);
    x6 = fin(p1->f32_0014) * x2;
    if (at<int32_t>(p2 + 12) == 0)
        x7 = x5;
    else
    {
        p1->f32_000c = 1.0f;
        x8 = rintf(x6, fr);
        x9 = fin(x8);
        if (x9 >= 0.0f)
        {
            if (x9 >= 1.0f)
            {
                x7 = at<float>(n3);
                x6 = x8;
                goto L_110eef0;
            }
        }
        else if (-1.0f >= x9)
        {
            x7 = at<float>(n3);
            x6 = x8;
            goto L_110eef0;
        }
        if (0.0f < x9)
            x8 = 1.0f;
        x7 = at<float>(n3);
        x6 = fin(x8) >= 0.0f ? x8 : -1.0f;
    }
L_110eef0:;
    x10 = fin(x7) + fin(x6);
    at<float>(n3) = x10;
    x11 = p1->f32_0010;
    x12 = fin(x11);
    x3 = (fin(x4) - fin(x5)) * (x12 - x10);
    if (x3 > 0.0f)
        return x3;
    at<float>(n3) = x11;
    n5 = x12 != 0.0f ? int32_t(p1->i32_0008 & 0xfffffff0u | 3) : int32_t(p1->i32_0008 & 0xfffffff0u);
    p1->i32_0008 = n5;
    return x3;
}

// manager_sub_0110EF60 (0x110ef60)
float manager_sub_0110EF60(gptr<S4881> p1, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n1, n2, n3, n6, n7;
    uint32_t p2, n4, n5, p3, p4;
    n1 = p1->i32_0008;
    if (n1 <= 0)
        return x1;
    n2 = 0;
    n3 = 0;
    for (;;)
    {
        p2 = p1->i32_0004 + (n2 + n3 << 2);
        n4 = at<int32_t>(p2 + 8);
        n5 = n4 & 0xfu;
        if (n5 < 6u)
        {
            switch (n5)
            {
            case 0: case 3:
            {
                goto L_110f0a0;
            }
            case 1:
            {
                n6 = n4 & 0xfu;
                if (n6 != 1)
                    goto L_110f034;
                x1 = manager_sub_0110EB10(p2, at<int32_t>(at<int32_t>(p2) + 12));
                n7 = at<int32_t>(p2 + 8) & 0xfffffff0u | 2;
                goto L_110f084;
            }
            case 2:
            {
                x1 = manager_sub_0110EDC8(p2, x2, fr);
                n1 = p1->i32_0008;
                goto L_110f0a0;
            }
            case 4:
            {
                n6 = n4 & 0xfu;
                if (n6 == 1)
                {
                    p3 = at<int32_t>(p2);
                    x1 = manager_sub_0110EB10(p2, at<int32_t>(p3 + 12));
                    n7 = at<int32_t>(p2 + 8) & 0xfffffff0u | 2;
                    goto L_110f084;
                }
                goto L_110f034;
            }
            case 5:
            {
                x1 = manager_sub_0110EDC8(p2, x2, fr);
                n1 = p1->i32_0008;
                goto L_110f0a0;
            }
            default: __builtin_unreachable();
            }
L_110f034:;
            if (n6 != 4)
                goto L_110f0a4;
            p4 = at<int32_t>(p2);
            x1 = manager_sub_0110EB10(p2, at<int32_t>(p4 + 12));
            n7 = at<int32_t>(p2 + 8) & 0xfffffff0u | 5;
L_110f084:;
            at<int32_t>(p2 + 8) = n7;
            n1 = p1->i32_0008;
L_110f0a0:;
        }
L_110f0a4:;
        if (n3 + 1 >= n1)
            return x1;
        n2 = n3 + 1 << 4;
        n3 += 1;
    }
}

// manager_sub_0110F0D0 (0x110f0d0)
int32_t manager_sub_0110F0D0(gptr<S4882> p1)
{
    uint32_t n1, n2, p3, n5, p4;
    gptr<S9756> p2;
    int32_t n3, n4, n6, n7, n8, n9, n10;
    n1 = p1->i32_0008;
    n2 = n1 >> 4;
    if ((n2 & 0x3ffu) != 0)
    {
        p2 = p1->p_0004;
        n3 = p2;
        n4 = 0;
        for (;;)
        {
            p3 = at<int32_t>(n3);
            n5 = at<int32_t>(p3 + 16);
            if ((n5 & 0x100u) != 0)
                break;
            if ((n5 & 2) != 0)
            {
                n6 = p1->i32_0038;
                if (!(at<int32_t>(p3 + 20) != n6 << 11 >> 22) && at<int32_t>(p3 + 24) == n6 << 1 >> 22)
                    return n3;
            }
            if (!(n4 + 1 < (int32_t)(n1 >> 4 & 0x3ffu)))
                goto L_110f1c4;
            n3 += 28;
            n4 += 1;
        }
        if ((n1 >> 4 & 0x3ffu) != 0)
        {
            n7 = n2 & 0x3ffu;
            n8 = p2;
            n9 = p2;
            n10 = 0;
            for (;;)
            {
                p4 = at<int32_t>(n8);
                if ((at<int32_t>(p4 + 16) & 2) != 0 && at<int32_t>(p4 + 20) == p1->i32_0038 << 11 >> 22)
                    return n9;
                if (n10 + 1 >= n7)
                    return 0;
                n8 += 28;
                n9 += 28;
                n10 += 1;
            }
        }
    }
L_110f1c4:;
    return 0;
}

// manager_sub_0110F1D0 (0x110f1d0)
int32_t manager_sub_0110F1D0(gptr<S4889> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t p2, n4, p3, p4, p5, p6, n9, n15, n17, n18, p7, p8, nd, n28, n30, n31, p9, p10, p11;
    int32_t n2, n3, n5, n6, n7, n8, n10, n11, n12, n13, n14, n16, n19, n22, n23, n24, n25, n20, n21, n26, n27, n29, n32, n33, n34, n35, n36, n37, n38, n39, n40, n41, n42, n43, n44;
    bool b1;
    float xd, x4, x3, x7, x2, x5, x8, x6, x1;
    p2 = p1->u8_0008 != 33 ? uint32_t(0) : uint32_t((uint32_t)p1 + 144);
    n2 = at<int32_t>(p2 + 12);
    if (n2 == -1)
        n3 = n2 << 4;
    else
    {
        n4 = n2 * 68;
        p3 = at<int32_t>(p2 + 4) + n4;
        n5 = (uint32_t)at<int32_t>(p3 + 8) >> 4 & 0x3ffu;
        p4 = p3 + 52;
        if (n5 == 0)
            n3 = n4;
        else
        {
            n6 = at<int32_t>(p3 + 4);
            n7 = n6;
            n8 = 0;
            for (;;)
            {
                tick(32);
                p5 = at<int32_t>(n6);
                if ((at<int32_t>(p5 + 16) & 2) != 0)
                {
                    n3 = at<int32_t>(p3 + 56) << 11 >> 22;
                    if (at<int32_t>(p5 + 20) == n3)
                    {
                        p6 = n7;
                        goto L_110f290;
                    }
                }
                b1 = n8 + 1 < n5;
                if (!b1)
                {
                    n7 += 28;
                    n3 = (int32_t)(b1);
                    break;
                }
                n6 += 28;
                n7 += 28;
                n8 += 1;
            }
        }
        p6 = 0;
L_110f290:;
        n9 = at<int32_t>(p2 + 16);
        if (p6 == 0)
            n10 = n9;
        else
        {
            if ((n9 & 0x801u) == 0)
            {
                if ((n9 & 2) == 0)
                {
                    if ((n9 & 4) == 0)
                    {
                        n3 = n9 & 0x780u;
                        if ((n9 & 8) == 0)
                        {
                            if (n3 == 0)
                            {
                                n10 = n9;
                                goto L_110f63c;
                            }
                            n3 = at<int32_t>(p3 + 60);
                            if (n3 == 0)
                            {
                                n10 = n9;
                                goto L_110f63c;
                            }
                            n11 = at<int32_t>(p4 + 4);
                            n12 = at<int32_t>(p2 + 32);
                            n10 = n9;
                            goto L_110f374;
                        }
                        n13 = at<int32_t>(p4 + 4);
                        n14 = n13 << 11 >> 22;
                        n15 = n13;
                        n16 = n13 << 11;
                        for (;;)
                        {
                            tick(32);
                            n17 = (n16 >> 22) + 1;
                            n18 = n15 & 0xffe007ffu | (n17 & 0x3ffu) << 11;
                            at<int32_t>(p4 + 4) = n18;
                            if (((int32_t)(n18 << 23) >> 23) - 1 < (int32_t)(n17 << 22) >> 22)
                                at<int32_t>(p4 + 4) = n18 & 0xffe007ffu;
                            n19 = at<int32_t>(p4 + 4);
                            if (n19 << 11 >> 22 != n14)
                            {
                                n22 = (uint32_t)at<int32_t>(p3 + 8) >> 4 & 0x3ffu;
                                if (n22 != 0)
                                {
                                    p7 = at<int32_t>(p3 + 4);
                                    p8 = at<int32_t>(p7);
                                    n23 = p7;
                                    n24 = 0;
                                    for (;;)
                                    {
                                        tick(32);
                                        if ((at<int32_t>(p8 + 16) & 0xc02u) == 2)
                                        {
                                            if (at<int32_t>(p8 + 24) != -1)
                                                goto L_110f5a8;
                                            if (at<int32_t>(p8 + 20) == at<int32_t>(p3 + 56) << 11 >> 22)
                                            {
                                                n25 = 1;
                                                n1 = 2;
                                                n20 = n22;
                                                n21 = -1;
                                                goto L_110f5b8;
                                            }
                                        }
L_110f5a8:;
                                        if (n24 + 1 >= n22)
                                        {
                                            n1 = 2;
                                            n20 = n22;
                                            n21 = -1;
                                            break;
                                        }
                                        p8 = at<int32_t>(n23 + 28);
                                        n23 += 28;
                                        n24 += 1;
                                    }
                                }
                                n25 = 0;
L_110f5b8:;
                                if (n25 == 0)
                                {
                                    n15 = n19;
                                    n16 = n19 << 11;
                                    continue;
                                }
                            }
                            if (!(n14 == n19 << 11 >> 22))
                                slot::sePlaySystemSound(at<int32_t>(linked<0x110f5ccu, 0x110f5d4u>()), n1, fr, xd, nd, 0x110f5d8u);
                            n26 = at<int32_t>(p2 + 36);
                            if (n26 != 0)
                                slot::dyn(n26, p1, at<int32_t>(p2 + 32), at<int32_t>(p2 + 16), at<int32_t>(p4 + 4) << 11 >> 22, n20, n19, n21, n1, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x110f5fcu);
                            n3 = at<int32_t>(p3 + 60);
                            if (n3 == 0)
                                goto L_110f638;
                            n11 = at<int32_t>(p4 + 4);
                            n10 = at<int32_t>(p2 + 16);
                            break;
                        }
                    }
                    else
                    {
                        n27 = at<int32_t>(p4 + 4);
                        n1 = n27 << 11 >> 22;
                        n28 = n27;
                        n29 = n27 << 11;
                        for (;;)
                        {
                            tick(32);
                            n30 = (n29 >> 22) - 1;
                            n31 = n28 & 0xffe007ffu | (n30 & 0x3ffu) << 11;
                            at<int32_t>(p4 + 4) = n31;
                            if ((int32_t)(n30 << 22) < 0)
                                at<int32_t>(p4 + 4) = n31 & 0xffe007ffu | (((int32_t)(n31 << 23) >> 23) - 1 & 0x3ffu) << 11;
                            n32 = at<int32_t>(p4 + 4);
                            if (n32 << 11 >> 22 != n1)
                            {
                                n33 = (uint32_t)at<int32_t>(p3 + 8) >> 4 & 0x3ffu;
                                if (n33 != 0)
                                {
                                    p9 = at<int32_t>(p3 + 4);
                                    p10 = at<int32_t>(p9);
                                    n34 = p9;
                                    n35 = 0;
                                    for (;;)
                                    {
                                        tick(32);
                                        if ((at<int32_t>(p10 + 16) & 0xc02u) == 2)
                                        {
                                            if (at<int32_t>(p10 + 24) != -1)
                                                goto L_110f460;
                                            if (at<int32_t>(p10 + 20) == at<int32_t>(p3 + 56) << 11 >> 22)
                                            {
                                                n36 = 1;
                                                n20 = n33;
                                                n19 = -1;
                                                n21 = 2;
                                                goto L_110f470;
                                            }
                                        }
L_110f460:;
                                        if (n35 + 1 >= n33)
                                        {
                                            n20 = n33;
                                            n19 = -1;
                                            n21 = 2;
                                            break;
                                        }
                                        p10 = at<int32_t>(n34 + 28);
                                        n34 += 28;
                                        n35 += 1;
                                    }
                                }
                                n36 = 0;
L_110f470:;
                                if (n36 == 0)
                                {
                                    n28 = n32;
                                    n29 = n32 << 11;
                                    continue;
                                }
                            }
                            if (!(n1 == n32 << 11 >> 22))
                                slot::sePlaySystemSound(at<int32_t>(linked<0x110f484u, 0x110f48cu>()), n1, fr, xd, nd, 0x110f490u);
                            n37 = at<int32_t>(p2 + 36);
                            if (n37 != 0)
                                slot::dyn(n37, p1, at<int32_t>(p2 + 32), at<int32_t>(p2 + 16), at<int32_t>(p4 + 4) << 11 >> 22, n20, n19, n21, n1, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x110f4b4u);
                            n3 = at<int32_t>(p3 + 60);
                            if (n3 == 0)
                                goto L_110f638;
                            n11 = at<int32_t>(p4 + 4);
                            n10 = at<int32_t>(p2 + 16);
                            break;
                        }
                    }
                }
                else
                {
                    if ((at<int32_t>(p6 + 24) & 0xc0000000u) == 0)
                        n10 = n9;
                    else
                    {
                        slot::sePlaySystemSound(at<int32_t>(linked<0x110f350u, 0x110f358u>()), n1, fr, xd, nd, 0x110f35cu);
                        n10 = at<int32_t>(p2 + 16);
                    }
                    n3 = at<int32_t>(p3 + 60);
                    if (n3 == 0)
                        goto L_110f63c;
                    n11 = at<int32_t>(p4 + 4);
                }
                n12 = at<int32_t>(p2 + 32);
L_110f374:;
                n38 = slot::dyn(n3, p1, n12, n10, n11 << 11 >> 22, n20, n19, n21, n1, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x110f380u);
                n10 = at<int32_t>(p2 + 16);
                n3 = n38;
                goto L_110f63c;
            }
            p11 = at<int32_t>(p6);
            if ((at<int32_t>(p6 + 24) & 0xc0000000u) == 0)
                n39 = n9;
            else
                slot::sePlaySystemSound(at<int32_t>(linked<0x110f2b4u, 0x110f2bcu>()), n1, fr, xd, nd, 0x110f2c0u);
            n40 = at<int32_t>(p11 + 92);
            if (n40 == 0)
                n41 = at<int32_t>(p4 + 4);
            else
            {
                slot::dyn(n40, p1, n7, n39, n5, n20, n19, n21, n1, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x110f2d4u);
                n41 = at<int32_t>(p4 + 4);
            }
            at<int32_t>(p2 + 20) = at<int32_t>(p2 + 12);
            at<int32_t>(p2 + 24) = n41 << 11 >> 22;
            n42 = at<int32_t>(p3 + 60);
            if (n42 != 0)
                slot::dyn(n42, p1, at<int32_t>(p2 + 32), at<int32_t>(p2 + 16), at<int32_t>(p4 + 4) << 11 >> 22, n20, n19, n21, n1, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x110f310u);
            n3 = at<int32_t>(p6 + 24) & 0x3ffu;
            if (n3 != 0)
            {
                n3 = at<int32_t>(p4 + 4) & 0xfffff9ffu | 0x200u;
                at<int32_t>(p4 + 4) = n3;
            }
L_110f638:;
            n10 = at<int32_t>(p2 + 16);
        }
L_110f63c:;
        if (n10 == 0)
            return n3;
        n3 = at<int32_t>(p2 + 36);
        if (n3 == 0)
            return n3;
        n43 = at<int32_t>(p4 + 4);
        n44 = at<int32_t>(p2 + 32);
        n3 = slot::dyn(n3, p1, n44, n10, n43 << 11 >> 22, n20, n19, n21, n1, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x110f664u);
    }
    return n3;
}

// manager_sub_0110F688 (0x110f688)
int32_t manager_sub_0110F688(gptr<S4889> p1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t p2, p3, p4, p5, n4, p6, n8, n9, n10, n12, n13, n14, nd, n16;
    int32_t n1, n2, n3, n5, n6, n7, n11, n15, n17, n19, n20, n18, n21;
    float xd, x4, x3, x7, x2, x5, x8, x6, x1;
    p2 = p1->u8_0008 == 33 ? (uint32_t)p1 + 144 : (uint32_t)0;
    n1 = at<int32_t>(p2 + 12);
    if (n1 == -1)
        n2 = n1 << 4;
    else
    {
        p3 = at<int32_t>(p2 + 4) + n1 * 68;
        p4 = p3 + 52;
        tick(8);
        p5 = manager_sub_0110F0D0(p3);
        if (p5 == 0)
            return p5;
        n4 = at<int32_t>(p2 + 16);
        p6 = at<int32_t>(p5);
        if ((n4 & 0x801u) == 0)
        {
            if ((n4 & 2) == 0)
            {
                n3 = n4 & 0x780u;
                if ((n4 & 0x30u) == 0)
                {
                    if (n3 == 0)
                        return n3;
                    n2 = at<int32_t>(p3 + 64);
                    if (n2 == 0)
                        goto L_110f9a8;
                    n5 = at<int32_t>(p3 + 56);
                    n6 = at<int32_t>(p2 + 32);
                    n2 = slot::dyn(n2, p1, n6, n4, n5 << 11 >> 22, n5 << 1 >> 22, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x110f9a8u);
                    goto L_110f9a8;
                }
                n7 = n4 & 0x10u;
                if ((at<int32_t>(p6 + 16) & 0x100u) == 0)
                {
                    n3 = n4 & 0x20u;
                    if (n7 == 0)
                    {
                        if (n3 == 0)
                            return n3;
                        n8 = at<int32_t>(p3 + 56);
                        n9 = ((int32_t)(n8 << 1) >> 22) + 1;
                        n10 = n8 & 0x801fffffu | (n9 & 0x3ffu) << 21;
                        at<int32_t>(p3 + 56) = n10;
                        n11 = (int32_t)(n8 << 1) >> 22;
                        if ((at<int32_t>(p5 + 24) << 22 >> 22) - 1 < (int32_t)(n9 << 22) >> 22)
                            at<int32_t>(p3 + 56) = n10 & 0x801fffffu;
                    }
                    else
                    {
                        n12 = at<int32_t>(p3 + 56);
                        n13 = ((int32_t)(n12 << 1) >> 22) - 1;
                        n11 = (int32_t)(n12 << 1) >> 22;
                        n14 = n12 & 0x801fffffu | (n13 & 0x3ffu) << 21;
                        at<int32_t>(p3 + 56) = n14;
                        if ((int32_t)(n13 << 22) < 0)
                            at<int32_t>(p3 + 56) = n14 & 0x801fffffu | ((at<int32_t>(p5 + 24) << 22 >> 22) - 1 & 0x3ffu) << 21;
                    }
                    if (n11 == at<int32_t>(p4 + 4) << 1 >> 22)
                    {
                        n2 = linkhi<0x110f934u>();
                        goto L_110f9a8;
                    }
                    slot::sePlaySystemSound(at<int32_t>(linked<0x110f934u, 0x110f93cu>()), 0, fr, xd, nd, 0x110f940u);
                    n2 = at<int32_t>(p3 + 64);
                    goto L_110f944;
                }
                n3 = n4 & 0x20u;
                if (n7 == 0)
                {
                    if (n3 == 0)
                        return n3;
                    n15 = at<int32_t>(p5 + 12);
                    at<int32_t>(p5 + 12) = n15 + 1;
                    if (n15 + 1 >= 17)
                        at<int32_t>(p5 + 12) = 16;
                    n2 = linkhi<0x110f814u>();
                    if (n15 == at<int32_t>(p5 + 12))
                        goto L_110f9a8;
                    n16 = n2;
                }
                else
                {
                    n2 = at<int32_t>(p5 + 12);
                    n17 = n2 - 1 < 0 ? 0 : n2 - 1;
                    at<int32_t>(p5 + 12) = n17;
                    if (n2 == n17)
                        goto L_110f9a8;
                    n16 = linkhi<0x110f7e0u>();
                }
                slot::sePlaySystemSound(at<int32_t>(n16 + linklo<0x110f81cu>()), 0, fr, xd, nd, 0x110f820u);
                n2 = at<int32_t>(p3 + 64);
            }
            else
            {
                at<int32_t>(p3 + 56) = at<int32_t>(p3 + 56) & 0xfffff9ffu;
                if ((at<int32_t>(p5 + 24) & 0xc0000000u) != 0)
                    slot::sePlaySystemSound(at<int32_t>(linked<0x110f778u, 0x110f780u>()), 0, fr, xd, nd, 0x110f784u);
                n2 = at<int32_t>(p3 + 64);
                if ((at<int32_t>(p6 + 16) & 0x100u) == 0)
                    goto L_110f944;
            }
        }
        else
        {
            at<int32_t>(p3 + 56) = at<int32_t>(p3 + 56) & 0xfffff9ffu;
            if ((at<int32_t>(p5 + 24) & 0xc0000000u) != 0)
                slot::sePlaySystemSound(at<int32_t>(linked<0x110f728u, 0x110f730u>()), 0, fr, xd, nd, 0x110f734u);
            n2 = at<int32_t>(p3 + 64);
            if ((at<int32_t>(p6 + 16) & 0x100u) == 0)
                goto L_110f944;
        }
        if (n2 == 0)
            goto L_110f9a8;
        n3 = slot::dyn(n2, p1, at<int32_t>(p2 + 32), at<int32_t>(p2 + 16), at<int32_t>(p4 + 4) << 11 >> 22, at<int32_t>(p5 + 12), n18, n19, n20, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x110f848u);
        return n3;
L_110f944:;
        if (n2 != 0)
        {
            n21 = at<int32_t>(p4 + 4);
            n3 = slot::dyn(n2, p1, at<int32_t>(p2 + 32), at<int32_t>(p2 + 16), n21 << 11 >> 22, n21 << 1 >> 22, n18, n19, n20, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x110f96cu);
            return n3;
        }
    }
L_110f9a8:;
    return n2;
}

// manager_sub_0110F9D0 (0x110f9d0)
int32_t manager_sub_0110F9D0(gptr<S4889> p1, uint32_t n1, int32_t n2, int32_t n3, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t p2, p3, n5, n6, p4, n8, n9, n10, n11, n12, n14, n15, n16, n17, p5, n18, n19, n20, n21;
    int32_t n4, n7, n13, n22, n23, n24, n25;
    float xd;
    p2 = p1->u8_0008 == 33 ? (uint32_t)p1 + 144 : (uint32_t)0;
    at<int32_t>(p2 + 16) = 0;
    at<int32_t>((p1->u8_0008 == 33 ? (uint32_t)p1 + 144 : (uint32_t)0) + 32) = n3;
    at<int32_t>((p1->u8_0008 != 33 ? (uint32_t)0 : (uint32_t)p1 + 144) + 36) = n2;
    n4 = at<int32_t>(p2 + 12);
    if (n4 != -1)
    {
        if ((at<int32_t>(at<int32_t>(p2 + 4) + n4 * 68 + 8) & 0xfu) != 3 || (n1 & 1) == 0)
            goto L_110fd08;
        p3 = g::i32_0118cd88;
        n5 = g::i32_0118d688;
        if ((n5 & 1 << (at<int8_t>(p3) & 0x1fu)) == 0)
            n6 = at<int8_t>(p3 + 10);
        else
        {
            at<int32_t>(p2 + 16) = at<int32_t>(p2 + 16) | 1;
            n6 = at<int8_t>(g::i32_0118cd88 + 10);
            n5 = g::i32_0118d688;
        }
        if ((n5 & 1 << (n6 & 0x1fu)) != 0)
        {
            if ((n1 & 8) == 0)
                goto L_110fae8;
            at<int32_t>(p2 + 16) = at<int32_t>(p2 + 16) | 0x801u;
        }
L_110fae8:;
        p4 = at<int32_t>(g::a_0118cd88);
        if ((g::i32_0118d688 & 1 << (at<int8_t>(p4 + 1) & 0x1fu)) == 0)
            n7 = n1 & 4;
        else
        {
            at<int32_t>(p2 + 16) = at<int32_t>(p2 + 16) | 2;
            n7 = n1 & 4;
            p4 = at<int32_t>(g::a_0118cd88);
        }
        n8 = at<int8_t>(p4 + 2);
        if (n7 == 0)
        {
            n9 = g::i32_0118d690;
            if ((n9 & 1 << (n8 & 0x1fu)) == 0)
                n10 = at<int8_t>(p4 + 3);
            else
            {
                at<int32_t>(p2 + 16) = at<int32_t>(p2 + 16) | 4;
                p4 = at<int32_t>(g::a_0118cd88);
                n10 = at<int8_t>(p4 + 3);
                n9 = g::i32_0118d690;
            }
            if ((n9 & 1 << (n10 & 0x1fu)) == 0)
                n11 = at<int8_t>(p4 + 4);
            else
            {
                at<int32_t>(p2 + 16) = at<int32_t>(p2 + 16) | 8;
                p4 = at<int32_t>(g::a_0118cd88);
                n11 = at<int8_t>(p4 + 4);
                n9 = g::i32_0118d690;
            }
            if ((n9 & 1 << (n11 & 0x1fu)) == 0)
                n12 = at<int8_t>(p4 + 5);
            else
            {
                at<int32_t>(p2 + 16) = at<int32_t>(p2 + 16) | 0x10u;
                n12 = at<int8_t>(at<int32_t>(g::a_0118cd88) + 5);
                n9 = g::i32_0118d690;
            }
            if ((n9 & 1 << (n12 & 0x1fu)) == 0)
                goto L_110fc5c;
            n13 = at<int32_t>(p2 + 16) | 0x20u;
        }
        else
        {
            n14 = g::i32_0118d690;
            if ((n14 & 1 << (n8 & 0x1fu)) == 0)
                n15 = at<int8_t>(p4 + 3);
            else
            {
                at<int32_t>(p2 + 16) = at<int32_t>(p2 + 16) | 0x10u;
                p4 = at<int32_t>(g::a_0118cd88);
                n15 = at<int8_t>(p4 + 3);
                n14 = g::i32_0118d690;
            }
            if ((n14 & 1 << (n15 & 0x1fu)) == 0)
                n16 = at<int8_t>(p4 + 4);
            else
            {
                at<int32_t>(p2 + 16) = at<int32_t>(p2 + 16) | 0x20u;
                p4 = at<int32_t>(g::a_0118cd88);
                n16 = at<int8_t>(p4 + 4);
                n14 = g::i32_0118d690;
            }
            if ((n14 & 1 << (n16 & 0x1fu)) == 0)
                n17 = at<int8_t>(p4 + 5);
            else
            {
                at<int32_t>(p2 + 16) = at<int32_t>(p2 + 16) | 4;
                n17 = at<int8_t>(at<int32_t>(g::a_0118cd88) + 5);
                n14 = g::i32_0118d690;
            }
            if ((n14 & 1 << (n17 & 0x1fu)) == 0)
                goto L_110fc5c;
            n13 = at<int32_t>(p2 + 16) | 8;
        }
        at<int32_t>(p2 + 16) = n13;
L_110fc5c:;
        p5 = at<int32_t>(g::a_0118cd88);
        n18 = g::i32_0118d688;
        if ((n18 & 1 << (at<int8_t>(p5 + 6) & 0x1fu)) == 0)
            n19 = at<int8_t>(p5 + 7);
        else
        {
            at<int32_t>(p2 + 16) = at<int32_t>(p2 + 16) | 0x80u;
            p5 = at<int32_t>(g::a_0118cd88);
            n19 = at<int8_t>(p5 + 7);
            n18 = g::i32_0118d688;
        }
        if ((n18 & 1 << (n19 & 0x1fu)) == 0)
            n20 = at<int8_t>(p5 + 8);
        else
        {
            at<int32_t>(p2 + 16) = at<int32_t>(p2 + 16) | 0x100u;
            p5 = at<int32_t>(g::a_0118cd88);
            n20 = at<int8_t>(p5 + 8);
            n18 = g::i32_0118d688;
        }
        if ((n18 & 1 << (n20 & 0x1fu)) == 0)
            n21 = at<int8_t>(p5 + 9);
        else
        {
            at<int32_t>(p2 + 16) = at<int32_t>(p2 + 16) | 0x200u;
            n21 = at<int8_t>(at<int32_t>(g::a_0118cd88) + 9);
            n18 = g::i32_0118d688;
        }
        if ((n18 & 1 << (n21 & 0x1fu)) == 0)
            goto L_110fd08;
        at<int32_t>(p2 + 16) = at<int32_t>(p2 + 16) | 0x400u;
    }
L_110fd08:;
    tick(8);
    manager_sub_0110EF60(p2, x1, x2, fr);
    n22 = at<int32_t>(p2 + 12);
    if (n22 == -1)
        n23 = n22 << 4;
    else
    {
        n24 = at<int32_t>(at<int32_t>(p2 + 4) + n22 * 68 + 56) & 0x600u;
        if (n24 == 0)
        {
            tick(8);
            n23 = manager_sub_0110F1D0(p1, 0, fr);
            goto L_110fd64;
        }
        if (n24 != 512)
        {
            n23 = 512;
            goto L_110fd64;
        }
        n23 = manager_sub_0110F688(p1, fr);
    }
L_110fd64:;
    tick(8);
    n25 = manager_sub_0110E938(n23, p2);
    return manager_sub_0110E508(n25, p2, 0, 0, 0, 0, 0, 0, 0.0f, x2, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr + 48, xd);
}

// manager_sub_0110FFD0 (0x110ffd0)
int32_t manager_sub_0110FFD0(gptr<S4893> p1, gptr<S4894> p2, gptr<S4895> p3)
{
    uint32_t n1, n3, p5, n8, n12, p7, n17, n18, n19, p8, p9, n26, n29, n31, p10, p11;
    int32_t n2, n4, n5, n6, n7, n9, n10, n11, n13, n14, n15, n16, n20, n21, n23, n24, n25, n27, n28, n30, n32, n33;
    gptr<S9758> p4, p6;
    float x1, x2, x3, x4, x5, x6, x7, x8, x9, x10, x11;
    n1 = p2->i32_0038;
    n2 = p3->i32_0014;
    if ((n1 & 0x1ffu) != 0)
    {
        n3 = p2->i32_0008;
        n4 = n3 >> 4 & 0x3ffu;
        if (n4 != 0)
        {
            p4 = p2->p_0004;
            p5 = p4->i32_0000;
            n5 = p4;
            n6 = 0;
            for (;;)
            {
                if ((at<int32_t>(p5 + 16) & 0xc02u) == 2)
                {
                    if (at<int32_t>(p5 + 24) != -1)
                        goto L_1110070;
                    if (at<int32_t>(p5 + 20) == p2->i32_0038 << 11 >> 22)
                    {
                        n7 = 1;
                        goto L_1110080;
                    }
                }
L_1110070:;
                if (n6 + 1 >= n4)
                    break;
                p5 = at<int32_t>(n5 + 28);
                n5 += 28;
                n6 += 1;
            }
        }
        n7 = 0;
L_1110080:;
        if (n7 != 0)
        {
            n8 = n3 >> 4;
            n9 = 0;
        }
        else
        {
            n10 = n3 >> 4;
            if ((n1 & 0x600u) == 0)
            {
                n11 = (int32_t)(n1 << 11) >> 22;
                n12 = n10;
                n9 = 0;
                for (;;)
                {
                    n13 = n12 & 0x3ffu;
                    if (n13 != 0)
                    {
                        p6 = p2->p_0004;
                        p7 = p6->i32_0000;
                        n14 = p6;
                        n15 = 0;
                        for (;;)
                        {
                            if ((at<int32_t>(p7 + 16) & 0xc02u) == 2)
                            {
                                if (at<int32_t>(p7 + 24) != -1)
                                    goto L_1110100;
                                if (at<int32_t>(p7 + 20) == p2->i32_0038 << 11 >> 22)
                                {
                                    n16 = 1;
                                    goto L_1110110;
                                }
                            }
L_1110100:;
                            if (n15 + 1 >= n13)
                                break;
                            p7 = at<int32_t>(n14 + 28);
                            n14 += 28;
                            n15 += 1;
                        }
                    }
                    n16 = 0;
L_1110110:;
                    if (n16 != 0)
                    {
                        n8 = n3 >> 4;
                        goto L_11101bc;
                    }
                    n17 = at<int32_t>((uint32_t)p2 + 52 + 4);
                    n18 = ((int32_t)(n17 << 11) >> 22) + 1;
                    n19 = n17 & 0xffe007ffu | (n18 & 0x3ffu) << 11;
                    at<int32_t>((uint32_t)p2 + 52 + 4) = n19;
                    n20 = (int32_t)(n19 << 11) >> 22;
                    p8 = at<int32_t>(((int32_t)(n18 << 22) >> 22) * 28 + (uint32_t)p2->p_0004);
                    if (n20 != n11)
                    {
                        if (at<int32_t>(p8 + 20) != n20)
                            n21 = n19 << 23;
                        else
                        {
                            if (at<int32_t>(p8 + 116) == n2)
                                goto L_11101b4;
                            n21 = n19 << 23;
                        }
                        if (n20 != n21 >> 23)
                        {
                            n3 = p2->i32_0008;
                            n12 = n3 >> 4;
                            n9 = p8;
                            continue;
                        }
                        break;
L_11101b4:;
                        n8 = (uint32_t)p2->i32_0008 >> 4;
                        n9 = p8;
                        goto L_11101bc;
                    }
                    at<int32_t>((uint32_t)p2 + 52 + 4) = n19 | 0x1ff800u;
                    return -1;
                }
                at<int32_t>((uint32_t)p2 + 52 + 4) = n19 & 0xffe007ffu;
                goto L_11101b4;
            }
            n8 = n10;
            n9 = 0;
        }
L_11101bc:;
        n23 = n8 & 0x3ffu;
        if (n23 != 0)
        {
            n24 = p2->p_0004;
            n25 = 0;
            for (;;)
            {
                p9 = at<int32_t>(n24);
                n26 = at<int32_t>(p9 + 16);
                if ((n26 & 2) != 0)
                {
                    n27 = at<int32_t>(p9 + 24);
                    if (n27 != -1)
                    {
                        n28 = at<int32_t>(p9 + 116);
                        if (n28 != n2)
                            goto L_1110288;
                        n29 = at<int32_t>((uint32_t)p2 + 52 + 4);
                        if ((n29 & 0x600u) != 512)
                            n30 = n26 & 0x100u;
                        else if (at<int32_t>(p9 + 20) != (int32_t)(n29 << 11) >> 22)
                            n30 = n26 & 0x100u;
                        else
                        {
                            if (n27 == (int32_t)(n29 << 1) >> 22)
                                goto L_111027c;
                            n30 = n26 & 0x100u;
                        }
                        if (n30 == 0)
                            goto L_1110288;
                        break;
                    }
                    n31 = at<int32_t>((uint32_t)p2 + 52 + 4);
                    if (((n31 & 0x600u) != 0 || at<int32_t>(p9 + 20) != (int32_t)(n31 << 11) >> 22) || at<int32_t>(p9 + 116) != n2)
                        goto L_1110288;
L_111027c:;
                    p10 = p9;
                    p11 = n24;
                    goto L_1110294;
                }
L_1110288:;
                if (n25 + 1 >= n23)
                {
                    p10 = p9;
                    p9 = 0;
                    p11 = 0;
                    goto L_1110294;
                }
                n24 += 28;
                n25 += 1;
            }
            goto L_111027c;
        }
        p9 = 0;
        p10 = n9;
        p11 = 0;
L_1110294:;
        if (p9 == 0)
            return 0;
        n32 = at<int32_t>(p9 + 120);
        if (n32 == 2)
        {
            p1->f32_0000 = fin(at<float>(p9 + 28)) + fin(at<float>(p9 + 36)) * fin(at<float>(p9 + 52)) * 0.5f;
            p1->f32_0004 = at<float>(p9 + 32);
        }
        else
        {
            if (n32 >= 3)
            {
                if (n32 == 3)
                {
                    x1 = at<float>(p9 + 28);
                    p1->f32_0000 = x1;
                    p1->f32_0004 = fin(at<float>(p9 + 32)) + fin(at<float>(p9 + 40)) * fin(at<float>(p9 + 56)) * 0.5f;
                    goto L_1110398;
                }
                x2 = at<float>(p9 + 36);
            }
            else
            {
                if (n32 == 0)
                {
                    x3 = at<float>(p9 + 28);
                    p1->f32_0000 = x3;
                    p1->f32_0004 = fin(at<float>(p9 + 32)) - fin(at<float>(p9 + 40)) * fin(at<float>(p9 + 56)) * 0.5f;
                    goto L_1110398;
                }
                x2 = at<float>(p9 + 36);
            }
            p1->f32_0000 = fin(at<float>(p9 + 28)) - fin(x2) * fin(at<float>(p9 + 52)) * 0.5f;
            p1->f32_0004 = at<float>(p9 + 32);
            at<int32_t>(p9 + 120) = 1;
        }
L_1110398:;
        n33 = at<int32_t>(p10 + 120);
        if (n33 == 2)
        {
            x4 = fin(p3->f32_0034) * 0.5f * fin(p3->f32_0024);
            x5 = 0.0f;
        }
        else
        {
            if (n33 >= 3)
            {
                if (n33 == 3)
                {
                    x6 = p3->f32_0038;
                    x4 = 0.0f;
                    x5 = fin(x6) * 0.5f * fin(p3->f32_0028);
                    goto L_1110440;
                }
                x7 = p3->f32_0034;
            }
            else
            {
                if (n33 == 0)
                {
                    x8 = p3->f32_0038;
                    x4 = 0.0f;
                    x5 = fin(-x8) * 0.5f * fin(p3->f32_0028);
                    goto L_1110440;
                }
                x7 = p3->f32_0034;
            }
            x4 = fin(-x7) * 0.5f * fin(p3->f32_0024);
            x5 = 0.0f;
        }
L_1110440:;
        x9 = p1->f32_0004;
        x10 = fin(p1->f32_0000) + x4;
        p1->f32_0000 = x10;
        p1->f32_0004 = fin(x9) + x5;
        if ((at<int32_t>(p10 + 16) & 0x100u) == 0)
            return 1;
        x11 = fin(at<float>(p10 + 52));
        p1->f32_0000 = x10 + (x11 * (float)asint(at<float>(p11 + 12)) * 0.0625f - x11 * 0.5f);
        return 1;
    }
    return -1;
}

// manager_sub_011104A8 (0x11104a8)
void manager_sub_011104A8(gptr<S3257> p1, gptr<S4894> p2, gptr<S4896> p3, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    float x2, xd, x3, x4, x5, x6, x7, x8;
    int32_t n1, n2, n3, n4, n5, n6, n7, n8, n10;
    uint32_t p4, p5, p6, p7, p8, nd, n9, n11;
    x2 = fin(x1);
    n1 = p3->i32_0060 & 0x3ffffu;
    p4 = n1 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p3 + 96 - n1));
    if (p4 == 0)
        n2 = 0;
    else
        n2 = p4 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p4 + 12));
    n3 = at<int32_t>((uint32_t)p3 + 96) & 0x3ffffu;
    p5 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p3 + 96 - n3));
    if (p5 == 0)
        n4 = 0;
    else
        n4 = p5 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p5 + 16));
    if (n4 != 0)
    {
        if (n2 <= 0)
            return;
        p6 = n4;
        for (;;)
        {
            if (!(at<int32_t>(p6 + 8) != p3->i32_000c))
            {
                n5 = at<int32_t>(p6) & 0x3ffffu;
                p7 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p6 - n5));
                n6 = g::i32_001e0ed4;
                if (p7 == 0)
                    p8 = 0;
                else
                    p8 = p7 == n6 ? uint32_t(0) : uint32_t(at<int32_t>(p7 + 16));
                p1->p_0000 = at<int32_t>(p8 + 12);
                spriteSetPosition(p1, fin(p3->f32_001c) + fin(at<float>(p6 + 28)), fin(p3->f32_0020) + fin(at<float>(p6 + 32)));
                spriteSetScale(p1, at<float>(p6 + 36), at<float>(p6 + 40));
                slot::spriteSetTextureCoordinateUV(p1, at<float>(p6 + 44), at<float>(p6 + 48), at<float>(p6 + 52), at<float>(p6 + 56), xd, nd, 0x111062cu);
                n7 = getDrawScreenHeight();
                n8 = n7 >= 448 ? int32_t(0) : int32_t(p2->p_0000->i32_0008);
                n9 = p2->i32_0008;
                x3 = p2->f32_0020;
                x4 = p2->f32_001c;
                n10 = p2->p_0024;
                x5 = p2->f32_0028;
                x6 = p2->f32_002c;
                x7 = p2->f32_0030;
                if ((n9 >> 20 & 1) != 0)
                    x8 = x1;
                else
                {
                    if ((p2->i32_0038 & 0x1ffu) == 0)
                    {
                        n11 = n9 >> 14;
                        x8 = x1;
                        goto L_11106a4;
                    }
                    x8 = x2 * 0.59999996f;
                }
                n11 = n9 >> 14;
L_11106a4:;
                slot::spriteDrawSprite(p1, sx64(n10), n11 & 0xfu, p3->i32_0070, x4, fin(x3) + (float)n8, x5, x6, x7, x8, fr, xd, nd, 0x11106b4u);
            }
            if (n2 - 1 == 0)
                break;
            p6 += 128;
            n2 -= 1;
        }
    }
}

// manager_sub_011106E8 (0x11106e8)
void manager_sub_011106E8(gptr<S3257> p1, gptr<S4894> p2, gptr<S4897> p3, int32_t n1, uint64_t w1, uint64_t w2, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 160;
    float x2, xd, x3, x4, x5, x6, x7, x8, x9, x10;
    int32_t n2, n3, n4, n5, n6, n8, n9, n12, n14, n16, n18, n19, n20, n22;
    uint32_t p4, p5, n7, n10, n11, n13, n15, n17, p6, p7, p8, nd, n21, n23;
    x2 = fin(x1);
    n2 = p3->i32_0060 & 0x3ffffu;
    p4 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p3 + 96 - n2));
    if (p4 == 0)
        p5 = 0;
    else
        p5 = p4 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 16));
    if (n1 <= 0)
        return;
    n3 = fr + 16;
    if (p5 == 0)
        return;
    n4 = p3->i32_000c;
    n5 = g::i8_01195328;
    n6 = g::i8_01195329;
    at<un64>(fr) = at<un64>(g::a_01195320);
    at<int8_t>(fr + 8) = n5;
    at<int8_t>(fr + 9) = n6;
    at<int8_t>(fr + 10) = g::i8_0119532a;
    iosSPrintf(n3, g::a_01195330, sx64(n4), sx64(n5), sx64(n6), 0x1195320ull, w1, w2, fr, xd);
    n7 = lib::strlen(n3);
    if (n7 < (uint32_t)n1)
    {
        n8 = lib::strlen(n3);
        n9 = fr + 32;
        lib::strcpy(n9, n3);
        at<int8_t>(fr + 16) = 0;
        n10 = n1 - (int8_t)n8;
        for (;;)
        {
            n11 = lib::strlen(n3);
            if (n11 >= n10)
                break;
            lib::strcat(n3, g::a_01195338);
        }
        lib::strcat(n3, n9);
    }
    n12 = 0;
    x3 = 0.0f;
    for (;;)
    {
        n13 = lib::strlen(n3);
        n14 = n3 + n12;
        if ((uint32_t)n12 >= n13)
            break;
        n15 = 0;
        n16 = -1;
        for (;;)
        {
            n17 = lib::strlen(fr);
            if (n15 >= n17)
                break;
            n16 = at<int8_t>(fr + n15) == at<int8_t>(n14) ? n15 : (uint32_t)n16;
            n15 += 1;
        }
        if (n16 < 0)
        {
            x4 = at<float>(p5 + 52);
            if (n12 > 0)
            {
                x3 = x3 + fin(x4);
                goto L_11109e0;
            }
        }
        else
        {
            p6 = p5 + (n16 << 7);
            if (n12 > 0)
                x3 = x3 + fin(at<float>(p6 + 52)) * 0.5f;
            n18 = at<int32_t>(p6) & 0x3ffffu;
            p7 = n18 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p6 - n18));
            if (p7 == 0)
                p8 = 0;
            else
                p8 = p7 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p7 + 16));
            p1->p_0000 = at<int32_t>(p8 + 12);
            spriteSetPosition(p1, fin(p3->f32_001c) + x3, fin(p3->f32_0020) + 0.0f);
            spriteSetScale(p1, at<float>(p6 + 36), at<float>(p6 + 40));
            slot::spriteSetTextureCoordinateUV(p1, at<float>(p6 + 44), at<float>(p6 + 48), at<float>(p6 + 52), at<float>(p6 + 56), xd, nd, 0x1110934u);
            n19 = getDrawScreenHeight();
            n20 = n19 >= 448 ? int32_t(0) : int32_t(p2->p_0000->i32_0008);
            n21 = p2->i32_0008;
            x5 = p2->f32_0020;
            x6 = p2->f32_001c;
            n22 = p2->p_0024;
            x7 = p2->f32_0028;
            x8 = p2->f32_002c;
            x9 = p2->f32_0030;
            if ((n21 >> 20 & 1) != 0)
                x10 = x1;
            else
            {
                if ((p2->i32_0038 & 0x1ffu) == 0)
                {
                    n23 = n21 >> 14;
                    x10 = x1;
                    goto L_11109ac;
                }
                x10 = x2 * 0.59999996f;
            }
            n23 = n21 >> 14;
L_11109ac:;
            slot::spriteDrawSprite(p1, sx64(n22), n23 & 0xfu, p3->i32_0070, x6, fin(x5) + (float)n20, x7, x8, x9, x10, fr, xd, nd, 0x11109bcu);
            x4 = at<float>(p6 + 52);
        }
        x3 = x3 + fin(x4) * 0.5f;
L_11109e0:;
        n12 += 1;
    }
}

// manager_sub_01110A40 (0x1110a40)
void manager_sub_01110A40(gptr<S3257> p1, gptr<S4894> p2, gptr<S4898> p3, int32_t n1, uint64_t w1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 208;
    float x2, x3, xd, x4, x5, x6, x7, x8, x9, x10, x11, x12;
    int32_t n2, n3, n5, n6, n7, n8, n9, n10, n11, n12, n13, n14, n15, n16, n17, n19, n21, n23, n24, n25, n27;
    uint32_t p4, p5, n4, n18, n20, n22, p6, p7, p8, nd, n26, n28;
    x2 = fin(x1);
    n2 = p3->i32_0060 & 0x3ffffu;
    p4 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p3 + 96 - n2));
    if (p4 == 0)
        p5 = 0;
    else
        p5 = p4 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 16));
    if (p5 == 0)
        return;
    n3 = p3->i32_000c;
    n4 = fr + 80;
    n5 = at<un32>(g::a_01195348);
    n6 = g::i8_0119534c;
    at<un64>(fr) = at<un64>(g::a_01195340);
    at<un32>(fr + 8) = n5;
    at<int8_t>(fr + 12) = n6;
    at<int8_t>(fr + 13) = g::i8_0119534d;
    at<un64>(fr + 80) = at<un64>(g::a_01195358);
    if (n3 != 0)
    {
        if (n1 == 0)
        {
            n7 = n3 / 60;
            if (60 == 0)
                trap(0x1110c18u);
            x3 = (float)n7;
            if (x3 < 0.0f)
            {
                n8 = -1;
                n9 = n7 * -1;
            }
            else
            {
                n8 = 0.0f < x3 ? 1 : 0;
                n9 = n7 * n8;
            }
            n10 = 3599999 < n9 ? 3599999 : n9;
            n11 = n10 / 60;
            if (60 == 0)
                trap(0x1110c80u);
            iosSPrintf(fr + 16, g::a_01195370, sx64(at<int32_t>(n4 + ((int32_t)(n8 < 0) << 2))), sx64(n11 / 60), sx64(n11 % 60), sx64(n10 % 60), 0x3cull, sx64(n4), fr, xd);
        }
        else
        {
            x4 = (float)n3;
            if (x4 < 0.0f)
                n12 = -1;
            else
                n12 = 0.0f < x4 ? 1 : 0;
            n13 = n3 * n12;
            if (100 == 0)
                trap(0x1110bb4u);
            n14 = 5999999 < n13 ? 5999999 : n13;
            n15 = n14 / 100;
            iosSPrintf(fr + 16, g::a_01195370, sx64(at<int32_t>(n4 + ((int32_t)(n12 < 0) << 2))), sx64(n15 / 60 % 60), sx64(n15 % 60), sx64(n14 % 100), 0x3cull, sx64(n4), fr, xd);
        }
    }
    else
    {
        n16 = fr + 16;
        iosSPrintf(n16, g::a_01195360, sx64(n5), sx64(n3), 0x1195358ull, 0x1195340ull, w1, sx64(n4), fr, xd);
    }
    n17 = 0;
    x5 = 0.0f;
    for (;;)
    {
        n18 = lib::strlen(n16);
        n19 = n16 + n17;
        if ((uint32_t)n17 >= n18)
            return;
        n20 = 0;
        n21 = -1;
        for (;;)
        {
            n22 = lib::strlen(fr);
            if (n20 >= n22)
                break;
            n21 = at<int8_t>(fr + n20) == at<int8_t>(n19) ? n20 : (uint32_t)n21;
            n20 += 1;
        }
        if (n21 < 0)
        {
            if (p5 == 0)
            {
                n17 += 1;
                continue;
            }
            x6 = at<float>(p5 + 52);
        }
        else
        {
            p6 = p5 + (n21 << 7);
            if (n17 > 0)
                x5 = x5 + fin(at<float>(p6 + 52)) * 0.5f;
            n23 = at<int32_t>(p6) & 0x3ffffu;
            p7 = n23 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p6 - n23));
            if (p7 == 0)
                p8 = 0;
            else
                p8 = p7 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p7 + 16));
            p1->p_0000 = at<int32_t>(p8 + 12);
            spriteSetPosition(p1, fin(p3->f32_001c) + x5, fin(p3->f32_0020) + 0.0f);
            spriteSetScale(p1, at<float>(p6 + 36), at<float>(p6 + 40));
            slot::spriteSetTextureCoordinateUV(p1, at<float>(p6 + 44), at<float>(p6 + 48), at<float>(p6 + 52), at<float>(p6 + 56), xd, nd, 0x1110d94u);
            n24 = getDrawScreenHeight();
            n25 = n24 >= 448 ? int32_t(0) : int32_t(p2->p_0000->i32_0008);
            n26 = p2->i32_0008;
            x7 = p2->f32_0020;
            x8 = p2->f32_001c;
            n27 = p2->p_0024;
            x9 = p2->f32_0028;
            x10 = p2->f32_002c;
            x11 = p2->f32_0030;
            if ((n26 >> 20 & 1) != 0)
                x12 = x1;
            else
            {
                if ((p2->i32_0038 & 0x1ffu) == 0)
                {
                    n28 = n26 >> 14;
                    x12 = x1;
                    goto L_1110e0c;
                }
                x12 = x2 * 0.59999996f;
            }
            n28 = n26 >> 14;
L_1110e0c:;
            slot::spriteDrawSprite(p1, sx64(n27), n28 & 0xfu, p3->i32_0070, x8, fin(x7) + (float)n25, x9, x10, x11, x12, fr, xd, nd, 0x1110e1cu);
            x6 = fin(at<float>(p6 + 52)) * 0.5f;
        }
        n17 += 1;
        x5 = x5 + fin(x6);
    }
}

// manager_sub_011111C8 (0x11111c8)
float manager_sub_011111C8(gptr<S4906> p1, int32_t n1, float x1)
{
    int32_t n2;
    if (n1 < 0)
        n2 = p1->i32_0038 & 0xfffffe00u;
    else
        n2 = p1->i32_0038 & 0xfffffe00u | n1 + 1 & 0x1ffu;
    at<int32_t>((uint32_t)p1 + 52 + 4) = n2;
    const uint32_t n3 = at<int32_t>((uint32_t)p1 + 52 + 4);
    at<int32_t>((uint32_t)p1 + 52) = 0;
    at<int32_t>((uint32_t)p1 + 52 + 4) = n3 & 0xfffff9ffu & 0xffe007ffu & 0x801fffffu;
    if (((uint32_t)p1->i32_0008 >> 4 & 0x3ffu) == 0)
        return x1;
    uint32_t n4 = p1->i32_0004;
    uint32_t n5 = 0;
    int32_t n6 = 0;
    for (;;)
    {
        const uint32_t p2 = n4 + n5;
        const uint32_t p3 = at<int32_t>(p2 + 4);
        const uint32_t p4 = at<int32_t>(p2);
        if (p3 == 0)
            at<float>(p2 + 16) = 1.0f;
        else
        {
            const uint32_t p5 = at<int32_t>(p3);
            if (p5 == 0 || (at<int32_t>(p4 + 16) & 4) != 0)
            {
                x1 = p5 != 0 ? at<float>(p5 + 4) : 0.0f;
                const uint32_t n7 = at<int32_t>(p3 + 8);
                at<float>(p3 + 16) = x1;
                at<int32_t>(p3 + 12) = 0;
                at<int32_t>(p3 + 8) = n7 & 0x87ffffffu | 0x8000000u;
            }
            else
            {
                const uint32_t n8 = at<int32_t>(p3 + 8);
                at<int32_t>(p3 + 12) = 0;
                at<int32_t>(p3 + 8) = n8 & 0x87ffffffu | 0x8000000u;
                x1 = at<float>(p5 + 4);
                at<float>(p3 + 16) = x1;
            }
        }
        if (!(n6 + 1 < (int32_t)((uint32_t)p1->i32_0008 >> 4 & 0x3ffu)))
            return x1;
        n4 = p1->i32_0004;
        n5 += 28;
        n6 += 1;
    }
}

// manager_sub_011117C0 (0x11117c0)
int32_t manager_sub_011117C0(gptr<S4907> p1)
{
    gptr<S9760> p2;
    int32_t n1, n2, n3, n4, n5, n6, n7, n9, n10, n11, n12, n13;
    uint32_t p3, p4, p5, n8, p6, p7;
    p2 = p1->p_0008;
    n1 = p2->i32_0000 & 0x3ffffu;
    p3 = n1 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 - n1));
    if (p3 == 0)
        n2 = 0;
    else
        n2 = p3 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p3 + 16));
    n3 = p2->i32_0000 & 0x3ffffu;
    p4 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 - n3));
    if (p4 == 0)
        n4 = 0;
    else
        n4 = p4 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p4 + 12));
    n5 = n4 * 119;
    if (n4 <= 0)
        return n5 + 64;
    for (;;)
    {
        n6 = at<int32_t>(n2) & 0x3ffffu;
        p5 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n2 - n6));
        if (p5 == 0)
            n7 = 0;
        else
        {
            if (p5 == at<int32_t>(g::a_001e0ed4))
            {
                n8 = at<int32_t>(n2);
                n7 = 0;
                goto L_11118b8;
            }
            n7 = at<int32_t>(p5 + 16);
        }
        n8 = at<int32_t>(n2);
L_11118b8:;
        n9 = n8 & 0x3ffffu;
        p6 = n9 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n2 - n9));
        if (p6 == 0)
            n10 = 0;
        else
            n10 = p6 == at<int32_t>(g::a_001e0ed4) ? int32_t(0) : int32_t(at<int32_t>(p6 + 12));
        if (n10 <= 0)
            n11 = 0;
        else
        {
            p7 = n7;
            n11 = 0;
            n12 = n10;
            for (;;)
            {
                n13 = at<int32_t>(p7 + 20);
                at<int32_t>(p7 + 12) = 0;
                if (n13 >= 0)
                    n11 += 1;
                if (n12 - 1 == 0)
                    break;
                p7 += 128;
                n12 -= 1;
            }
        }
        n5 = n5 + n10 * 79 + n11 * 75;
        if (n4 - 1 == 0)
            return n5 + 64;
        n2 += 24;
        n4 -= 1;
    }
}

// SpriteMenuSetDispFlag (0x1111a38)
void SpriteMenuSetDispFlag(gptr<S4921> p1, int32_t n1, int32_t n2)
{
    const uint32_t p2 = at<int32_t>((p1->u8_0008 != 33 ? (uint32_t)0 : (uint32_t)p1 + 144) + 4) + n1 * 68;
    if (n2 == 0)
    {
        const uint32_t n3 = at<int32_t>(p2 + 8);
        const int32_t n4 = n3 & 0xfu;
        if (n4 >= 4 || n4 == 0)
            return;
        at<int32_t>(p2 + 8) = n3 & 0xfffffff0u | 4;
        return;
    }
    const uint32_t n5 = at<int32_t>(p2 + 8);
    const int32_t n6 = n5 & 0xfu;
    if (n6 == 0)
    {
        at<int32_t>(p2 + 8) = n5 & 0xfffffff0u | 1;
        return;
    }
    if (n6 < 0 || (n6 >= 6 || n6 < 4))
        return;
    at<int32_t>(p2 + 8) = n5 & 0xfffffff0u | 1;
}

// SpriteMenuSetDispFlagNoFade (0x1111ac8)
int32_t SpriteMenuSetDispFlagNoFade(gptr<S4922> p1, int32_t n1, int32_t n2)
{
    uint32_t p2, n6, n3;
    int32_t n7, n5, n4;
    bool b2, b1;
    p2 = at<int32_t>((p1->u8_0008 != 33 ? (uint32_t)0 : (uint32_t)p1 + 144) + 4) + n1 * 68;
    if (n2 != 0)
    {
        n6 = at<int32_t>(p2 + 8);
        n7 = n6 & 0xfu;
        if (n7 != 0)
        {
            b2 = n7 < 6;
            n5 = (int32_t)(b2);
            if (n7 < 0)
                goto L_1111b6c;
            if (!b2)
                return n5;
            if (n7 < 4)
                return -16;
        }
        at<int32_t>(p2 + 8) = n6 & 0xfffffff0u | 3;
        return manager_sub_01113BD8(p2);
    }
    n3 = at<int32_t>(p2 + 8);
    n4 = n3 & 0xfu;
    b1 = n4 < 4;
    if (!b1)
        return (int32_t)(b1);
    if (n4 == 0)
        return -16;
    at<int32_t>(p2 + 8) = n3 & 0xfffffff0u;
    n5 = manager_sub_01113BD8(p2);
L_1111b6c:;
    return n5;
}

// SpriteMenuSetDispFlagByHash (0x1111b78)
void SpriteMenuSetDispFlagByHash(gptr<S1105> p1, int32_t n1, int32_t n2)
{
    int32_t n3, n4, n5, n7, n9;
    uint32_t p2, p3, p4, n6, n8;
    n3 = p1->u8_0008;
    p2 = n3 != 33 ? (uint32_t)0 : (uint32_t)p1 + 144;
    n4 = at<int32_t>(p2 + 8);
    if (n4 <= 0)
        n5 = -1;
    else
    {
        p3 = at<int32_t>(p2 + 4);
        if (at<int32_t>(at<int32_t>(p3) + 4) != n1)
        {
            n5 = 1;
            for (;;)
            {
                if (n5 >= n4)
                {
                    n5 = -1;
                    goto L_1111be4;
                }
                if (at<int32_t>(at<int32_t>(p3 + n5 * 68) + 4) == n1)
                    break;
                n5 += 1;
            }
        }
        else
            n5 = 0;
    }
L_1111be4:;
    p4 = at<int32_t>((n3 != 33 ? (uint32_t)0 : (uint32_t)p1 + 144) + 4) + n5 * 68;
    if (n2 == 0)
    {
        n6 = at<int32_t>(p4 + 8);
        n7 = n6 & 0xfu;
        if (n7 >= 4 || n7 == 0)
            return;
        at<int32_t>(p4 + 8) = n6 & 0xfffffff0u | 4;
        return;
    }
    n8 = at<int32_t>(p4 + 8);
    n9 = n8 & 0xfu;
    if (n9 == 0)
    {
        at<int32_t>(p4 + 8) = n8 & 0xfffffff0u | 1;
        return;
    }
    if (n9 < 0 || (n9 >= 6 || n9 < 4))
        return;
    at<int32_t>(p4 + 8) = n8 & 0xfffffff0u | 1;
}

// SpriteMenuSetDispFlagAll (0x1111c70)
float SpriteMenuSetDispFlagAll(gptr<S1105> p1, int32_t n1, float x1)
{
    uint32_t p2, p3, n5, n7;
    int32_t n2, n3, n4, n6, n8;
    p2 = p1->u8_0008 == 33 ? (uint32_t)p1 + 144 : (uint32_t)0;
    n2 = at<int32_t>(p2 + 8);
    n3 = at<int32_t>(p2 + 4);
    if (n2 <= 0)
        return x1;
    p3 = n3;
    n4 = 0;
    for (;;)
    {
        if (n1 == 0)
        {
            n5 = at<int32_t>(p3 + 8);
            n6 = n5 & 0xfu;
            if (n6 >= 4 || n6 == 0)
                goto L_1111d38;
            at<int32_t>(p3 + 8) = n5 & 0xfffffff0u | 4;
        }
        else
        {
            n7 = at<int32_t>(p3 + 8);
            n8 = n7 & 0xfu;
            if (n8 != 0)
            {
                if (n8 < 0)
                    goto L_1111d34;
                if (n8 >= 6 || n8 < 4)
                    goto L_1111d38;
            }
            at<int32_t>(p3 + 8) = n7 & 0xfffffff0u | 1;
        }
        manager_sub_01113BD8(p3);
        n2 = at<int32_t>(p2 + 8);
L_1111d34:;
L_1111d38:;
        if (n4 + 1 >= n2)
            return x1;
        p3 += 68;
        n4 += 1;
    }
}

// SpriteMenuSetMenuDispFlag (0x1111d68)
void SpriteMenuSetMenuDispFlag(gptr<S4923> p1, int32_t n1, int32_t n2, int32_t n3)
{
    uint32_t p2, n4, n5, n6, p3, n8, n9;
    int32_t n7, n10, n11;
    p2 = at<int32_t>((p1->u8_0008 != 33 ? (uint32_t)0 : (uint32_t)p1 + 144) + 4) + n1 * 68;
    n4 = at<int32_t>(p2 + 8);
    if ((n4 >> 4 & 0x3ffu) == 0)
        return;
    n5 = 0;
    n6 = at<int32_t>(p2 + 4);
    n7 = 0;
    for (;;)
    {
        p3 = at<int32_t>(n5 + n6);
        n8 = at<int32_t>(p3 + 16);
        if ((n8 & 2) != 0)
        {
            if (at<int32_t>(p3 + 20) != n2)
            {
                n9 = n4 >> 4;
                n10 = n4;
                goto L_1111dec;
            }
            n11 = n3 != 0 ? int32_t(n8 & 0xfffff7ffu) : int32_t(n8 | 0x800u);
            at<int32_t>(p3 + 16) = n11;
            n4 = at<int32_t>(p2 + 8);
        }
        n9 = n4 >> 4;
        n10 = n4;
L_1111dec:;
        if (!(n7 + 1 < (int32_t)(n9 & 0x3ffu)))
            return;
        n5 += 28;
        n6 = at<int32_t>(p2 + 4);
        n4 = n10;
        n7 += 1;
    }
}

// SpriteMenuSetLayer (0x1111e20)
int32_t SpriteMenuSetLayer(gptr<S1105> p1, int32_t n1)
{
    const uint32_t p2 = p1->u8_0008 == 33 ? (uint32_t)p1 + 144 : (uint32_t)0;
    const int32_t n2 = at<int32_t>(p2 + 12);
    const uint32_t n3 = n2 * 68;
    const uint32_t p3 = at<int32_t>(p2 + 4) + n3;
    if (n2 == n1)
        return n3;
    at<int32_t>(p3 + 8) = at<int32_t>(p3 + 8) & 0xffefffffu;
    at<int32_t>(p2 + 12) = n1;
    const uint32_t p4 = at<int32_t>(p2 + 4) + n1 * 68;
    const int32_t n4 = at<int32_t>(p4 + 8) | 0x100000u;
    at<int32_t>(p4 + 8) = n4;
    return n4;
}

// SpriteMenuSetLayerPriorityAllLayer (0x1111ee0)
void SpriteMenuSetLayerPriorityAllLayer(gptr<S1105> p1, uint32_t n1)
{
    int32_t n2 = p1->u8_0008;
    const uint32_t p2 = n2 == 33 ? (uint32_t)p1 + 144 : (uint32_t)0;
    if (at<int32_t>(p2 + 8) <= 0)
        return;
    const int32_t n3 = n1 & 0xfu;
    int32_t n4 = 0;
    for (;;)
    {
        const uint32_t p3 = at<int32_t>((n2 != 33 ? (uint32_t)0 : (uint32_t)p1 + 144) + 4) + n4 * 68;
        at<int32_t>(p3 + 8) = at<int32_t>(p3 + 8) & 0xfffc3fffu | n3 << 14;
        if (!(n4 + 1 < at<int32_t>(p2 + 8)))
            return;
        n2 = p1->u8_0008;
        n4 += 1;
    }
}

// SpriteMenuGetLayerByHash (0x1111f90)
int32_t SpriteMenuGetLayerByHash(gptr<S1105> p1, int32_t n1)
{
    const uint32_t p2 = p1->u8_0008 != 33 ? (uint32_t)0 : (uint32_t)p1 + 144;
    const int32_t n2 = at<int32_t>(p2 + 8);
    if (n2 <= 0)
        return 0;
    uint32_t p3 = at<int32_t>(p2 + 4);
    if (at<int32_t>(at<int32_t>(p3) + 4) == n1)
        return p3;
    int32_t n4 = 0;
    int32_t n5 = p3;
    int32_t n3 = p3;
    for (;;)
    {
        if (n4 + 1 >= n2)
            return n3;
        if (at<int32_t>(at<int32_t>(p3 + 68) + 4) == n1)
            return n5 + 68;
        n4 += 1;
        p3 += 68;
        n3 = n5 + 68;
        n5 += 68;
    }
}

// SpriteMenuGetLayerNoByHash (0x1112008)
int32_t SpriteMenuGetLayerNoByHash(gptr<S4925> p1, int32_t n1)
{
    const uint32_t p2 = p1->u8_0008 == 33 ? (uint32_t)p1 + 144 : (uint32_t)0;
    const int32_t n2 = at<int32_t>(p2 + 8);
    if (n2 <= 0)
        return -1;
    const uint32_t p3 = at<int32_t>(p2 + 4);
    if (at<int32_t>(at<int32_t>(p3) + 4) != n1)
    {
        int32_t n3 = 1;
        for (;;)
        {
            if (n3 >= n2)
                return -1;
            if (at<int32_t>(at<int32_t>(p3 + n3 * 68) + 4) == n1)
                break;
            n3 += 1;
        }
        return n3;
    }
    return 0;
}

// SpriteMenuGetPartsParamByHash (0x1112088)
int32_t SpriteMenuGetPartsParamByHash(gptr<S4926> p1, int32_t n1, int32_t n2)
{
    const uint32_t p2 = p1->u8_0008 != 33 ? uint32_t(0) : uint32_t((uint32_t)p1 + 144);
    const int32_t n3 = at<int32_t>(p2 + 8);
    uint32_t p3;
    if (n3 <= 0)
        p3 = 0;
    else
    {
        p3 = at<int32_t>(p2 + 4);
        if (at<int32_t>(at<int32_t>(p3) + 4) != n1)
        {
            int32_t n4 = 0;
            int32_t n5 = p3;
            int32_t n6 = p3;
            for (;;)
            {
                if (n4 + 1 >= n3)
                {
                    p3 = n6;
                    break;
                }
                if (at<int32_t>(at<int32_t>(p3 + 68) + 4) == n1)
                {
                    p3 = n5 + 68;
                    break;
                }
                n4 += 1;
                p3 += 68;
                n6 = n5 + 68;
                n5 += 68;
            }
        }
    }
    const int32_t n7 = (uint32_t)at<int32_t>(p3 + 8) >> 4 & 0x3ffu;
    if (n7 == 0)
        return 0;
    int32_t n8 = at<int32_t>(p3 + 4);
    int32_t n9 = 0;
    int32_t n10 = n8;
    for (;;)
    {
        if (at<int32_t>(at<int32_t>(n8) + 4) == n2)
            return n10;
        if (n9 + 1 >= n7)
            return 0;
        n8 += 28;
        n9 += 1;
        n10 += 28;
    }
}

// SpriteMenuGetPartsParamByHashStr (0x1112150)
int32_t SpriteMenuGetPartsParamByHashStr(gptr<S1105> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd, p2, p3, n11;
    float xd;
    int32_t n8, n9, n10, n12, n13, n14, n15, n16, n17, n18;
    n8 = slot::MakeStrHashValue(n1, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x1112174u);
    n9 = slot::MakeStrHashValue(n2, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1112180u);
    p2 = p1->u8_0008 != 33 ? uint32_t(0) : uint32_t((uint32_t)p1 + 144);
    n10 = at<int32_t>(p2 + 8);
    if (n10 <= 0)
        p3 = 0;
    else
    {
        p3 = at<int32_t>(p2 + 4);
        if (at<int32_t>(at<int32_t>(p3) + 4) == n8)
        {
            n11 = at<int32_t>(p3 + 8);
            goto L_1112200;
        }
        n12 = 0;
        n13 = p3;
        n14 = p3;
        for (;;)
        {
            if (n12 + 1 >= n10)
            {
                p3 = n14;
                break;
            }
            if (at<int32_t>(at<int32_t>(p3 + 68) + 4) == n8)
            {
                p3 = n13 + 68;
                break;
            }
            n12 += 1;
            p3 += 68;
            n14 = n13 + 68;
            n13 += 68;
        }
    }
    n11 = at<int32_t>(p3 + 8);
L_1112200:;
    n15 = n11 >> 4 & 0x3ffu;
    if (n15 != 0)
    {
        n16 = at<int32_t>(p3 + 4);
        n17 = 0;
        n18 = n16;
        while (at<int32_t>(at<int32_t>(n16) + 4) != n9)
        {
            if (n17 + 1 >= n15)
                goto L_1112244;
            n16 += 28;
            n17 += 1;
            n18 += 28;
        }
        return n18;
    }
L_1112244:;
    return 0;
}

}

#ifndef NB_UNITTEST // the function table's entries
void lift_d1::scriptIntrEntryChildThread(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1102ed8u); nb::scriptIntrEntryChildThread(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void scriptIntrEntryChildThread_0x1102ed8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::scriptIntrEntryChildThread(m, c, r); }
void scriptIntrDeleteChildThread_0x1102f70(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1102f70u); e.sl(2, nb::scriptIntrDeleteChildThread(e.i(4), e.i(5), e.i(6), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void scriptIntrAllDeleteSubThread_0x1102fb8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1102fb8u); float r1; e.si(2, nb::scriptIntrAllDeleteSubThread(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::scriptIntrSegInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1102fd8u); nb::scriptIntrSegInit(); }
void scriptIntrSegInit_0x1102fd8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::scriptIntrSegInit(m, c, r); }
void scriptIntrSegDelete_0x1102fe0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1102fe0u); e.si(2, nb::scriptIntrSegDelete(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void lift_d1::manager_sub_01103080(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1103080u); e.si(2, nb::manager_sub_01103080(e.i(4))); }
void manager_sub_01103080_0x1103080(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01103080(m, c, r); }
void a6ad::manager_sub_011030A8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11030a8u); e.si(2, nb::manager_sub_011030A8(e.i(4))); }
void manager_sub_011030A8_0x11030a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::manager_sub_011030A8(m, c, r); }
void lift_d1::manager_sub_011031F8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11031f8u); e.sf(0, nb::manager_sub_011031F8(e.i(4), e.i(29))); }
void manager_sub_011031F8_0x11031f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_011031F8(m, c, r); }
void lift_d1::SetScriptAnimationObjAccessSwitch(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1103338u); e.si(2, nb::SetScriptAnimationObjAccessSwitch(e.i(4), e.i(5), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.i(29))); }
void SetScriptAnimationObjAccessSwitch_0x1103338(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetScriptAnimationObjAccessSwitch(m, c, r); }
void lift_d1::manager_sub_011034E8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11034e8u); e.sf(0, nb::manager_sub_011034E8(e.i(4), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.i(29))); }
void manager_sub_011034E8_0x11034e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_011034E8(m, c, r); }
void lift_d1::CreateScriptAnimationObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11067f8u); float r1; e.si(2, nb::CreateScriptAnimationObj(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void CreateScriptAnimationObj_0x11067f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CreateScriptAnimationObj(m, c, r); }
void lift_d1::CreateScriptAnimationSequence(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1106a68u); float r1; e.si(2, nb::CreateScriptAnimationSequence(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void CreateScriptAnimationSequence_0x1106a68(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CreateScriptAnimationSequence(m, c, r); }
void lift_d1::manager_sub_01107090(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1107090u); e.sf(0, nb::manager_sub_01107090(e.i(4), e.f(12), e.f(13), e.i(29))); }
void manager_sub_01107090_0x1107090(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01107090(m, c, r); }
void manager_sub_01107EF0_0x1107ef0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1107ef0u); float r1; e.si(2, nb::manager_sub_01107EF0(e.i(7), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::SetScriptAnimationGlobalBaseInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110a670u); nb::SetScriptAnimationGlobalBaseInfo(e.i(4)); }
void SetScriptAnimationGlobalBaseInfo_0x110a670(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetScriptAnimationGlobalBaseInfo(m, c, r); }
void lift_d1::GetScriptAnimationGlobalBaseInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110a6d8u); e.si(2, nb::GetScriptAnimationGlobalBaseInfo()); }
void GetScriptAnimationGlobalBaseInfo_0x110a6d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetScriptAnimationGlobalBaseInfo(m, c, r); }
void lift_d1::GetScriptAnimationWindParam(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110a6e8u); float r1; e.si(2, nb::GetScriptAnimationWindParam(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void GetScriptAnimationWindParam_0x110a6e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetScriptAnimationWindParam(m, c, r); }
void lift_d1::CopyScriptAnimationWindParam(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110a790u); nb::CopyScriptAnimationWindParam(e.i(4), e.i(5)); }
void CopyScriptAnimationWindParam_0x110a790(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CopyScriptAnimationWindParam(m, c, r); }
void lift_d1::CopyScriptAnimationWindGeometryPointer(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110a7d8u); e.sl(2, nb::CopyScriptAnimationWindGeometryPointer(e.i(4), e.i(5))); }
void CopyScriptAnimationWindGeometryPointer_0x110a7d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CopyScriptAnimationWindGeometryPointer(m, c, r); }
void lift_d1::GetScriptAnimationClass(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110a838u); e.si(2, nb::GetScriptAnimationClass(e.i(4))); }
void GetScriptAnimationClass_0x110a838(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetScriptAnimationClass(m, c, r); }
void SetScriptAnimationSinglePlay_0x110a858(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110a858u); float r1; e.si(2, nb::SetScriptAnimationSinglePlay(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void a6ad::SetScriptAnimationObjGeometryOverrideCallBackFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110a8a8u); e.si(2, nb::SetScriptAnimationObjGeometryOverrideCallBackFunc(e.i(4), e.i(5), e.i(6))); }
void SetScriptAnimationObjGeometryOverrideCallBackFunc_0x110a8a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SetScriptAnimationObjGeometryOverrideCallBackFunc(m, c, r); }
void lift_d1::SetScriptAnimationObjChildEntryGroup(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110a8e0u); nb::SetScriptAnimationObjChildEntryGroup(e.i(4), e.i(5)); }
void SetScriptAnimationObjChildEntryGroup_0x110a8e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetScriptAnimationObjChildEntryGroup(m, c, r); }
void lift_d1::updateParticleDissolveGeo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110b210u); nb::updateParticleDissolveGeo(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void updateParticleDissolveGeo_0x110b210(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::updateParticleDissolveGeo(m, c, r); }
void lift_d1::kickParticle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110b518u); float r1; e.si(2, nb::kickParticle(e.i(4), e.i(8), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void kickParticle_0x110b518(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::kickParticle(m, c, r); }
void GetScriptAnimationObjChildObjWithName_0x110b590(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110b590u); e.si(2, nb::GetScriptAnimationObjChildObjWithName(e.i(4), e.i(5))); }
void lift_d1::IsNonISysObjTypeRes(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110b818u); e.si(2, nb::IsNonISysObjTypeRes(e.i(4))); }
void IsNonISysObjTypeRes_0x110b818(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::IsNonISysObjTypeRes(m, c, r); }
void lift_d1::SubCallDeleteFuncNonISysObjTypeRes(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110b858u); nb::SubCallDeleteFuncNonISysObjTypeRes(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void SubCallDeleteFuncNonISysObjTypeRes_0x110b858(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SubCallDeleteFuncNonISysObjTypeRes(m, c, r); }
void lift_d1::EntryScriptAnimationObjJudgeVolumeGroup(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110b8c0u); nb::EntryScriptAnimationObjJudgeVolumeGroup(e.i(4), e.i(5), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void EntryScriptAnimationObjJudgeVolumeGroup_0x110b8c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::EntryScriptAnimationObjJudgeVolumeGroup(m, c, r); }
void lift_d1::ScriptAnimationObjCheckPositionInsideOfJudgeVolumeObject(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110b988u); float r1; e.si(2, nb::ScriptAnimationObjCheckPositionInsideOfJudgeVolumeObject(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void ScriptAnimationObjCheckPositionInsideOfJudgeVolumeObject_0x110b988(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ScriptAnimationObjCheckPositionInsideOfJudgeVolumeObject(m, c, r); }
void lift_d1::ScriptAnimationObjOfJudgeVolumeObject(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110ba08u); e.si(2, nb::ScriptAnimationObjOfJudgeVolumeObject(e.i(4), e.i(5), e.i(29))); }
void ScriptAnimationObjOfJudgeVolumeObject_0x110ba08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ScriptAnimationObjOfJudgeVolumeObject(m, c, r); }
void lift_d1::GetScriptAnimationSubObjectWithTypeFiltering(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110ba70u); e.si(2, nb::GetScriptAnimationSubObjectWithTypeFiltering(e.i(4), e.i(5), e.i(6), e.i(7), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void GetScriptAnimationSubObjectWithTypeFiltering_0x110ba70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetScriptAnimationSubObjectWithTypeFiltering(m, c, r); }
void lift_d1::SetScariptAnimationObjMotSyncSlotId(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110bb30u); nb::SetScariptAnimationObjMotSyncSlotId(e.i(4), e.i(5)); }
void SetScariptAnimationObjMotSyncSlotId_0x110bb30(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetScariptAnimationObjMotSyncSlotId(m, c, r); }
void DebugDispVolumeShape_0x110bb48(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110bb48u); float r1; e.si(2, nb::DebugDispVolumeShape(e.i(4), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void DebugDispVolumeAll_0x110bb80(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110bb80u); float r1; e.si(2, nb::DebugDispVolumeAll(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void DebugDispVolumeAllColor_0x110bc50(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110bc50u); float r1; e.si(2, nb::DebugDispVolumeAllColor(e.i(4), e.i(5), e.l(6), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::DeleteAllActiveScriptAnimationObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110bd08u); e.sf(0, nb::DeleteAllActiveScriptAnimationObj(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void DeleteAllActiveScriptAnimationObj_0x110bd08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::DeleteAllActiveScriptAnimationObj(m, c, r); }
void a6ad::GetScriptAnimationObjResourcePlayTime(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110be10u); float r1; e.si(2, nb::GetScriptAnimationObjResourcePlayTime(e.i(4), r1)); e.sf(0, r1); }
void GetScriptAnimationObjResourcePlayTime_0x110be10(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetScriptAnimationObjResourcePlayTime(m, c, r); }
void lift_d1::manager_sub_0110BFB8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110bfb8u); float r1; e.si(2, nb::manager_sub_0110BFB8(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_0110BFB8_0x110bfb8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0110BFB8(m, c, r); }
void lift_d1::manager_sub_0110C050(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110c050u); float r1; e.si(2, nb::manager_sub_0110C050(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_0110C050_0x110c050(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0110C050(m, c, r); }
void lift_d1::manager_sub_0110C0E8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110c0e8u); float r1; e.si(2, nb::manager_sub_0110C0E8(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_0110C0E8_0x110c0e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0110C0E8(m, c, r); }
void a6ad::getExternalLWSFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110c140u); e.si(2, nb::getExternalLWSFlag()); }
void getExternalLWSFlag_0x110c140(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getExternalLWSFlag(m, c, r); }
void lift_d1::manager_sub_0110C150(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110c150u); e.sf(0, nb::manager_sub_0110C150(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(13), e.i(29))); }
void manager_sub_0110C150_0x110c150(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0110C150(m, c, r); }
void lift_d1::manager_sub_0110C2C8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110c2c8u); e.si(2, nb::manager_sub_0110C2C8(e.i(4), e.i(29))); }
void manager_sub_0110C2C8_0x110c2c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0110C2C8(m, c, r); }
void lift_d1::manager_sub_0110C328(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110c328u); float r1; e.si(2, nb::manager_sub_0110C328(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_0110C328_0x110c328(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0110C328(m, c, r); }
void lift_d1::manager_sub_0110C400(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110c400u); float r1; e.si(2, nb::manager_sub_0110C400(e.i(4), e.i(5), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_0110C400_0x110c400(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0110C400(m, c, r); }
void manager_sub_0110C530_0x110c530(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110c530u); float r1; e.si(2, nb::manager_sub_0110C530(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_0110C660_0x110c660(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110c660u); float r1; e.si(2, nb::manager_sub_0110C660(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_0110C7D0_0x110c7d0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110c7d0u); e.sl(2, nb::manager_sub_0110C7D0(e.i(4), e.i(5), e.i(29))); }
void a6ad::GetMotionResourceTime(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110c7e8u); float r1; e.si(2, nb::GetMotionResourceTime(e.i(4), e.f(12), r1)); e.sf(0, r1); }
void GetMotionResourceTime_0x110c7e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetMotionResourceTime(m, c, r); }
void lift_d1::manager_sub_0110C918(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110c918u); e.sf(0, nb::manager_sub_0110C918(e.i(4), e.i(5), e.i(29))); }
void manager_sub_0110C918_0x110c918(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0110C918(m, c, r); }
void lift_d1::ReparentChildObjects(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110c978u); e.si(2, nb::ReparentChildObjects(e.i(4), e.i(29))); }
void ReparentChildObjects_0x110c978(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ReparentChildObjects(m, c, r); }
void FlushScriptCharObj_0x110cb48(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110cb48u); e.si(2, nb::FlushScriptCharObj(e.i(4), e.i(29))); }
void lift_d1::SetScriptCharDefaultScriptFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110cc68u); nb::SetScriptCharDefaultScriptFunc(e.i(4)); }
void SetScriptCharDefaultScriptFunc_0x110cc68(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetScriptCharDefaultScriptFunc(m, c, r); }
void lift_d1::SetScriptCharacterObjReleaseCallBackFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110cc78u); nb::SetScriptCharacterObjReleaseCallBackFunc(e.i(4), e.i(5), e.i(6)); }
void SetScriptCharacterObjReleaseCallBackFunc_0x110cc78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetScriptCharacterObjReleaseCallBackFunc(m, c, r); }
void lift_d1::manager_sub_0110CC98(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110cc98u); float r1; e.si(2, nb::manager_sub_0110CC98(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_0110CC98_0x110cc98(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0110CC98(m, c, r); }
void lift_d1::manager_sub_0110CCF0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110ccf0u); e.si(2, nb::manager_sub_0110CCF0(e.i(4), e.i(29))); }
void manager_sub_0110CCF0_0x110ccf0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0110CCF0(m, c, r); }
void GetScriptCharObjWorkSize_0x110cd50(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110cd50u); e.si(2, nb::GetScriptCharObjWorkSize(e.i(4), e.i(29))); }
void lift_d1::CreateScriptLayoutObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110cd90u); e.si(2, nb::CreateScriptLayoutObj(e.i(4), e.i(5), e.i(6), e.i(29))); }
void CreateScriptLayoutObj_0x110cd90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CreateScriptLayoutObj(m, c, r); }
void lift_d1::CreateAliasScriptLayoutObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110cec8u); e.si(2, nb::CreateAliasScriptLayoutObj(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void CreateAliasScriptLayoutObj_0x110cec8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CreateAliasScriptLayoutObj(m, c, r); }
void lift_d1::FlushScriptLayoutObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110d008u); e.sf(0, nb::FlushScriptLayoutObj(e.i(4), e.i(29))); }
void FlushScriptLayoutObj_0x110d008(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::FlushScriptLayoutObj(m, c, r); }
void lift_d1::SetScriptLayoutObjLetterProcMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110d0a0u); nb::SetScriptLayoutObjLetterProcMode(e.i(4), e.i(5)); }
void SetScriptLayoutObjLetterProcMode_0x110d0a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetScriptLayoutObjLetterProcMode(m, c, r); }
void lift_d1::InitScriptLayoutObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110d130u); nb::InitScriptLayoutObj(e.i(4), e.i(5), e.i(29)); }
void InitScriptLayoutObj_0x110d130(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::InitScriptLayoutObj(m, c, r); }
void lift_d1::GetScriptLayoutObjWorkSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110d1e8u); e.si(2, nb::GetScriptLayoutObjWorkSize(e.i(4))); }
void GetScriptLayoutObjWorkSize_0x110d1e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetScriptLayoutObjWorkSize(m, c, r); }
void lift_d1::FlushScriptLayoutObjImmediate(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110d228u); nb::FlushScriptLayoutObjImmediate(e.i(4), e.i(29)); }
void FlushScriptLayoutObjImmediate_0x110d228(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::FlushScriptLayoutObjImmediate(m, c, r); }
void lift_d1::manager_sub_0110D2A0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110d2a0u); float r1; e.si(2, nb::manager_sub_0110D2A0(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_0110D2A0_0x110d2a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0110D2A0(m, c, r); }
void InitAliasScriptLayoutObj_0x110d2c8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110d2c8u); e.si(2, nb::InitAliasScriptLayoutObj(e.i(4), e.i(5), e.i(6), e.f(0), e.i(29))); }
void lift_d1::CreateScriptLwsOri(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110d508u); float r1; e.si(2, nb::CreateScriptLwsOri(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void CreateScriptLwsOri_0x110d508(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CreateScriptLwsOri(m, c, r); }
void lift_d1::manager_sub_0110D618(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110d618u); e.sf(0, nb::manager_sub_0110D618(e.i(4), e.i(5), e.i(29))); }
void manager_sub_0110D618_0x110d618(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0110D618(m, c, r); }
void lift_d1::GetScrLwsOriClass(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110d868u); e.si(2, nb::GetScrLwsOriClass(e.i(4))); }
void GetScrLwsOriClass_0x110d868(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetScrLwsOriClass(m, c, r); }
void FlushScriptLwsOri_0x110d888(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110d888u); float r1; e.si(2, nb::FlushScriptLwsOri(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void a6ad::SetScrLwsOriObjReleaseCallBackFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110d918u); e.si(2, nb::SetScrLwsOriObjReleaseCallBackFunc(e.i(4), e.i(5), e.i(6))); }
void SetScrLwsOriObjReleaseCallBackFunc_0x110d918(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SetScrLwsOriObjReleaseCallBackFunc(m, c, r); }
void InitScriptLwsOrientObj_0x110d938(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110d938u); e.si(2, nb::InitScriptLwsOrientObj(e.i(4), e.i(5), e.i(29))); }
void GetScriptLwsOrientObjWorkSize_0x110d9b0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110d9b0u); e.si(2, nb::GetScriptLwsOrientObjWorkSize(e.i(4), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void a6ad::SetScriptLwsOrientObjDefaultScriptFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110d9f0u); e.si(2, nb::SetScriptLwsOrientObjDefaultScriptFunc(e.i(4))); }
void SetScriptLwsOrientObjDefaultScriptFunc_0x110d9f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SetScriptLwsOrientObjDefaultScriptFunc(m, c, r); }
void lift_d1::CreateScriptLwsOrientDefObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110da00u); float r1; e.si(2, nb::CreateScriptLwsOrientDefObj(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void CreateScriptLwsOrientDefObj_0x110da00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CreateScriptLwsOrientDefObj(m, c, r); }
void lift_d1::GetScriptLwsOrientDefinfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110da90u); e.si(2, nb::GetScriptLwsOrientDefinfo(e.i(4))); }
void GetScriptLwsOrientDefinfo_0x110da90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetScriptLwsOrientDefinfo(m, c, r); }
void lift_d1::manager_sub_0110DAB0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110dab0u); e.si(2, nb::manager_sub_0110DAB0(e.i(4), e.i(29))); }
void manager_sub_0110DAB0_0x110dab0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0110DAB0(m, c, r); }
void DeleteScriptLwsOrientObjSubObjects_0x110db38(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110db38u); e.si(2, nb::DeleteScriptLwsOrientObjSubObjects(e.i(4), e.i(29))); }
void lift_d1::manager_sub_0110DC18(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110dc18u); nb::manager_sub_0110DC18(); }
void manager_sub_0110DC18_0x110dc18(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0110DC18(m, c, r); }
void GetFirstSortObj_0x110ddd8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110ddd8u); e.si(2, nb::GetFirstSortObj(e.i(4))); }
void lift_d1::InitSortObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110de28u); nb::InitSortObj(e.i(4), e.i(5)); }
void InitSortObj_0x110de28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::InitSortObj(m, c, r); }
void lift_d1::CreateSortList(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110de70u); e.si(2, nb::CreateSortList(e.i(4), e.i(5), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.i(29))); }
void CreateSortList_0x110de70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CreateSortList(m, c, r); }
void DeleteSortList_0x110df48(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110df48u); float r1; e.si(2, nb::DeleteSortList(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::manager_sub_0110DF78(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110df78u); e.si(2, nb::manager_sub_0110DF78(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void manager_sub_0110DF78_0x110df78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0110DF78(m, c, r); }
void lift_d1::manager_sub_0110E3C8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110e3c8u); nb::manager_sub_0110E3C8(e.i(4), e.i(5), e.i(6)); }
void manager_sub_0110E3C8_0x110e3c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0110E3C8(m, c, r); }
void lift_d1::manager_sub_0110E508(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110e508u); float r1; e.si(2, nb::manager_sub_0110E508(e.i(2), e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_0110E508_0x110e508(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0110E508(m, c, r); }
void lift_d1::manager_sub_0110E938(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110e938u); e.si(2, nb::manager_sub_0110E938(e.i(2), e.i(4))); }
void manager_sub_0110E938_0x110e938(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0110E938(m, c, r); }
void lift_d1::manager_sub_0110EB10(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110eb10u); e.sf(0, nb::manager_sub_0110EB10(e.i(4), e.i(5))); }
void manager_sub_0110EB10_0x110eb10(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0110EB10(m, c, r); }
void lift_d1::SpriteMenuIsFadeCheckSelectLayer(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110ecd0u); float r1; e.si(2, nb::SpriteMenuIsFadeCheckSelectLayer(e.i(4), r1)); e.sf(0, r1); }
void SpriteMenuIsFadeCheckSelectLayer_0x110ecd0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SpriteMenuIsFadeCheckSelectLayer(m, c, r); }
void lift_d1::manager_sub_0110EDC8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110edc8u); e.sf(0, nb::manager_sub_0110EDC8(e.i(4), e.f(12), e.i(29))); }
void manager_sub_0110EDC8_0x110edc8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0110EDC8(m, c, r); }
void manager_sub_0110EF60_0x110ef60(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110ef60u); e.sf(0, nb::manager_sub_0110EF60(e.i(4), e.f(0), e.f(12), e.i(29))); }
void lift_d1::manager_sub_0110F0D0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110f0d0u); e.si(2, nb::manager_sub_0110F0D0(e.i(4))); }
void manager_sub_0110F0D0_0x110f0d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0110F0D0(m, c, r); }
void lift_d1::manager_sub_0110F1D0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110f1d0u); e.si(2, nb::manager_sub_0110F1D0(e.i(4), e.i(11), e.i(29))); }
void manager_sub_0110F1D0_0x110f1d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0110F1D0(m, c, r); }
void lift_d1::manager_sub_0110F688(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110f688u); e.si(2, nb::manager_sub_0110F688(e.i(4), e.i(29))); }
void manager_sub_0110F688_0x110f688(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0110F688(m, c, r); }
void lift_d1::manager_sub_0110F9D0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110f9d0u); e.si(2, nb::manager_sub_0110F9D0(e.i(4), e.i(5), e.i(6), e.i(7), e.f(0), e.f(12), e.i(29))); }
void manager_sub_0110F9D0_0x110f9d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0110F9D0(m, c, r); }
void lift_d1::manager_sub_0110FFD0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110ffd0u); e.si(2, nb::manager_sub_0110FFD0(e.i(4), e.i(5), e.i(6))); }
void manager_sub_0110FFD0_0x110ffd0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0110FFD0(m, c, r); }
void lift_d1::manager_sub_011104A8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11104a8u); nb::manager_sub_011104A8(e.i(4), e.i(5), e.i(6), e.f(12), e.i(29)); }
void manager_sub_011104A8_0x11104a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_011104A8(m, c, r); }
void lift_d1::manager_sub_011106E8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11106e8u); nb::manager_sub_011106E8(e.i(4), e.i(5), e.i(6), e.i(7), e.l(10), e.l(11), e.f(12), e.i(29)); }
void manager_sub_011106E8_0x11106e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_011106E8(m, c, r); }
void lift_d1::manager_sub_01110A40(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1110a40u); nb::manager_sub_01110A40(e.i(4), e.i(5), e.i(6), e.i(7), e.l(10), e.f(12), e.i(29)); }
void manager_sub_01110A40_0x1110a40(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01110A40(m, c, r); }
void lift_d1::manager_sub_011111C8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11111c8u); e.sf(0, nb::manager_sub_011111C8(e.i(4), e.i(5), e.f(0))); }
void manager_sub_011111C8_0x11111c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_011111C8(m, c, r); }
void lift_d1::manager_sub_011117C0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11117c0u); e.si(2, nb::manager_sub_011117C0(e.i(4))); }
void manager_sub_011117C0_0x11117c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_011117C0(m, c, r); }
void lift_d1::GetSpriteMenuClass(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1111998u); e.si(2, nb::GetSpriteMenuClass(e.i(4))); }
void GetSpriteMenuClass_0x1111998(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetSpriteMenuClass(m, c, r); }
void lift_d1::GetScriptSpriteMenuClass(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11119b8u); e.si(2, nb::GetScriptSpriteMenuClass(e.i(4))); }
void GetScriptSpriteMenuClass_0x11119b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetScriptSpriteMenuClass(m, c, r); }
void lift_d1::SpriteMenuSetPadEventCallback(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11119d8u); nb::SpriteMenuSetPadEventCallback(e.i(4), e.i(5), e.i(6)); }
void SpriteMenuSetPadEventCallback_0x11119d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SpriteMenuSetPadEventCallback(m, c, r); }
void lift_d1::SpriteSubMenuSetPadEventCallback(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1111a08u); nb::SpriteSubMenuSetPadEventCallback(e.i(4), e.i(5), e.i(6)); }
void SpriteSubMenuSetPadEventCallback_0x1111a08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SpriteSubMenuSetPadEventCallback(m, c, r); }
void lift_d1::SpriteMenuSetDispFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1111a38u); nb::SpriteMenuSetDispFlag(e.i(4), e.i(5), e.i(6)); }
void SpriteMenuSetDispFlag_0x1111a38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SpriteMenuSetDispFlag(m, c, r); }
void a6ad::SpriteMenuSetDispFlagNoFade(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1111ac8u); e.si(2, nb::SpriteMenuSetDispFlagNoFade(e.i(4), e.i(5), e.i(6))); }
void SpriteMenuSetDispFlagNoFade_0x1111ac8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SpriteMenuSetDispFlagNoFade(m, c, r); }
void lift_d1::SpriteMenuSetDispFlagByHash(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1111b78u); nb::SpriteMenuSetDispFlagByHash(e.i(4), e.i(5), e.i(6)); }
void SpriteMenuSetDispFlagByHash_0x1111b78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SpriteMenuSetDispFlagByHash(m, c, r); }
void lift_d1::SpriteMenuSetDispFlagAll(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1111c70u); e.sf(0, nb::SpriteMenuSetDispFlagAll(e.i(4), e.i(5), e.f(0))); }
void SpriteMenuSetDispFlagAll_0x1111c70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SpriteMenuSetDispFlagAll(m, c, r); }
void SpriteMenuSetMenuDispFlag_0x1111d68(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1111d68u); nb::SpriteMenuSetMenuDispFlag(e.i(4), e.i(5), e.i(6), e.i(7)); }
void a6ad::SpriteMenuGetSpriteMenuClassParam(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1111e08u); e.si(2, nb::SpriteMenuGetSpriteMenuClassParam(e.i(4))); }
void SpriteMenuGetSpriteMenuClassParam_0x1111e08(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SpriteMenuGetSpriteMenuClassParam(m, c, r); }
void lift_d1::SpriteMenuSetLayer(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1111e20u); e.si(2, nb::SpriteMenuSetLayer(e.i(4), e.i(5))); }
void SpriteMenuSetLayer_0x1111e20(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SpriteMenuSetLayer(m, c, r); }
void lift_d1::SpriteMenuSetLayerPriority(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1111e98u); nb::SpriteMenuSetLayerPriority(e.i(4), e.i(5), e.i(6)); }
void SpriteMenuSetLayerPriority_0x1111e98(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SpriteMenuSetLayerPriority(m, c, r); }
void lift_d1::SpriteMenuSetLayerPriorityAllLayer(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1111ee0u); nb::SpriteMenuSetLayerPriorityAllLayer(e.i(4), e.i(5)); }
void SpriteMenuSetLayerPriorityAllLayer_0x1111ee0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SpriteMenuSetLayerPriorityAllLayer(m, c, r); }
void lift_d1::SpriteMenuGetLayerStatus(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1111f60u); e.si(2, nb::SpriteMenuGetLayerStatus(e.i(4), e.i(5))); }
void SpriteMenuGetLayerStatus_0x1111f60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SpriteMenuGetLayerStatus(m, c, r); }
void lift_d1::SpriteMenuGetLayerByHash(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1111f90u); e.si(2, nb::SpriteMenuGetLayerByHash(e.i(4), e.i(5))); }
void SpriteMenuGetLayerByHash_0x1111f90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SpriteMenuGetLayerByHash(m, c, r); }
void lift_d1::SpriteMenuGetLayerNoByHash(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1112008u); e.si(2, nb::SpriteMenuGetLayerNoByHash(e.i(4), e.i(5))); }
void SpriteMenuGetLayerNoByHash_0x1112008(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SpriteMenuGetLayerNoByHash(m, c, r); }
void a6ad::SpriteMenuGetPartsParamByHash(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1112088u); e.si(2, nb::SpriteMenuGetPartsParamByHash(e.i(4), e.i(5), e.i(6))); }
void SpriteMenuGetPartsParamByHash_0x1112088(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SpriteMenuGetPartsParamByHash(m, c, r); }
void lift_d1::SpriteMenuGetPartsParamByHashStr(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1112150u); e.si(2, nb::SpriteMenuGetPartsParamByHashStr(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void SpriteMenuGetPartsParamByHashStr_0x1112150(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SpriteMenuGetPartsParamByHashStr(m, c, r); }
#endif
