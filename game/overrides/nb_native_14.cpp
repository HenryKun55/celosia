// nb_native_14.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// InitFogColMan (0x10ecfe0)
void InitFogColMan()
{
    lib::memset(18964096, 0, 688);
    int32_t n1 = 127;
    int32_t n2 = 18964768;
    for (;;)
    {
        at<int32_t>(n2) = 0;
        if (n1 - 1 < 0)
            break;
        n1 -= 1;
        n2 -= 4;
    }
    isysInitGroup(18964248);
    isysInitGroup(18964252);
    isysInitGroup(18964256);
}

// AddCollMan (0x10ed050)
int32_t AddCollMan(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    int32_t n9 = 0;
    int32_t n10 = 0;
    const int32_t n11 = n3;
    int32_t n12 = 0;
    for (;;)
    {
        tick(32);
        if (n9 == 0)
        {
            uint32_t nd{};
            float xd{};
            int32_t n13 = slot::isysGroupForFirst(n10 != 0 ? 18964248 : 18964252, 0, n11, n4, n5, n6, n7, n8, fr, xd, nd, 0x10ed0bcu);
            int32_t n14 = 0;
            while (n13 != 0)
            {
                tick(32);
                const uint32_t p1 = at<int32_t>(n13);
                n12 = at<uint8_t>(p1 + 8) == 24 ? p1 + 32 : (uint32_t)0;
                if (n12 != 0)
                {
                    const int32_t n15 = slot::manager_sub_010ECD80(n12, n1, n2, n10, p1, n3, slot::reg(10), slot::reg(11), fr, xd, nd, 0x10ed120u);
                    if (n15 != 0)
                    {
                        n14 = p1;
                        n9 = 1;
                        break;
                    }
                }
                const int32_t n16 = slot::isysGroupForNext(n13, xd, nd, 0x10ed0dcu);
                n13 = n16;
                n14 = p1;
            }
            if (n14 != 0)
                slot::isysGroupForExit(n14, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x10ed13cu);
        }
        if (n10 + 1 >= 2)
        {
            g::i32_01215f10 = g::i32_01215f10 | 1;
            return n9 != 0 ? n12 : 0;
        }
        n10 += 1;
    }
}

// DeleteCollMan (0x10ed198)
float DeleteCollMan(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float x1{};
    int32_t n8 = slot::isysGroupForFirst(18964256, 0, n2, n3, n4, n5, n6, n7, fr, x1, nd, 0x10ed1d8u);
    int32_t n9 = 0;
    while (n8 != 0)
    {
        tick(32);
        const uint32_t p1 = at<int32_t>(n8);
        const uint32_t p2 = at<uint8_t>(p1 + 8) != 24 ? (uint32_t)0 : p1 + 32;
        if (p2 != 0 && p2 == n1)
        {
            at<int32_t>(p2 + 64) = 0;
            float xd{};
            slot::isysAddGroupWithLinkParam(p1, 18964248, 0, 0, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x10ed230u);
            slot::_isysDeleteGroup(p1, 18964256, 0, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x10ed240u);
            n9 = p1;
            break;
        }
        const int32_t n10 = slot::isysGroupForNext(n8, x1, nd, 0x10ed1e8u);
        n8 = n10;
        n9 = p1;
    }
    if (n9 == 0)
    {
        g::i32_01215f10 = g::i32_01215f10 | 2;
        return x1;
    }
    slot::isysGroupForExit(n9, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x10ed250u);
    g::i32_01215f10 = g::i32_01215f10 | 2;
    return x1;
}

// CreateFogColMan (0x10ed280)
void CreateFogColMan(int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    int32_t n4 = 0;
    for (;;)
    {
        tick(32);
        uint32_t nd{};
        float xd{};
        const uint32_t p1 = slot::_isysCreateObj(n1, 24, 176, 176, g::a_010ed5d8, 16, n2, n3, fr, xd, nd, 0x10ed2d8u);
        if (p1 != 0)
        {
            const uint32_t p2 = at<uint8_t>(p1 + 8) == 24 ? p1 + 32 : (uint32_t)0;
            if (p2 != 0)
            {
                tick(8);
                lib::memset(p2, 0, 144);
            }
            at<int16_t>(p2 + 76) = n4;
            int32_t n6{}, n7{}, n5{}, n8{};
            slot::isysAddGroupWithLinkParam(p1, 18964248, 0, 0, n5, n6, n7, n8, fr, xd, nd, 0x10ed320u);
        }
        if (n4 + 1 >= 128)
            return;
        n4 += 1;
    }
}

// getOutSideVectorXYZSquare (0x10ed580)
uint64_t getOutSideVectorXYZSquare(gptr<S4333> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    float x1 = p1->f32_0030;
    const float x2 = p1->f32_0034;
    if (fin(x1) < fin(x2))
        x1 = x2;
    const float x3 = p1->f32_0038;
    if (fin(x1) < fin(x3))
        x1 = x3;
    at<float>(fr + 8) = x1;
    at<float>(fr) = x1;
    at<float>(fr + 4) = x1;
    const uint32_t p2 = fr;
    const float x4 = fin(at<float>(p2));
    const float x5 = fin(at<float>(p2 + 4));
    const float x6 = fin(at<float>(p2 + 8));
    const float x7 = x5 * x5;
    const uint64_t w1 = (uint64_t)(uint32_t)asint(x4 * x4 + x7 + x6 * x6) | sx64(asint(x7)) << 32;
    r_f0 = asfloat((uint32_t)w1);
    return w1;
}

// CheckCollisionColClass (0x10ed5e0)
int32_t CheckCollisionColClass(int32_t n1, gptr<S1470> p1, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    uint32_t nd{};
    float xd{};
    slot::GetInverseMatrixFromQuaternionPos(fr, (uint32_t)p1 + 16, p1, fr, xd, nd, 0x10ed60cu);
    const uint32_t n2 = p1->i32_0040;
    float x1{};
    if ((n2 & 1) == 0)
    {
        if ((n2 & 2) == 0)
            return 0;
        slot::GetRateInOutCubeVolumeWithInverseMatrix(fr, n1, (uint32_t)p1 + 32, (uint32_t)p1 + 48, fr, x1, nd, 0x10ed658u);
    }
    else
        slot::GetRateInOutEllipticalSphereVolumeWithInverseMatrix(fr, n1, (uint32_t)p1 + 32, (uint32_t)p1 + 48, fr, x1, nd, 0x10ed638u);
    p1->f32_0070 = x1;
    if (0.0f > fin(x1))
        return 0;
    return 1;
}

// manager_sub_010ED780 (0x10ed780)
int32_t manager_sub_010ED780(int32_t n1, uint32_t sp, float &r_f0)
{
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetLayoutDispObjGroup(xd, nd, 0x10ed794u);
    float x1{};
    const int32_t n3 = slot::_isysDeleteGroup(n1, n2, 0, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n3;
}

// GetJudgeVolumeClass (0x10ee418)
int32_t GetJudgeVolumeClass(gptr<S1105> p1)
{
    int32_t n1{}, n2{}, n3{};
    uint32_t p2{}, nd{};
    float xd{};
    n1 = p1->u8_0008;
    if (n1 == 13)
    {
        p2 = GetScriptAnimationClass(p1);
        n2 = at<int32_t>(p2 + 828);
    }
    else
    {
        if (n1 >= 14)
        {
            if (n1 != 22)
            {
                n2 = 0;
                goto L_10ee474;
            }
        }
        else if (n1 != 9)
            return 0;
        n3 = slot::GetCharacterClass(p1, xd, nd, 0x10ee460u);
        n2 = n3 + 672;
    }
L_10ee474:;
    return n2;
}

// InitJudgeVolumeClass (0x10ee480)
float InitJudgeVolumeClass(gptr<S4370> p1, gptr<S4371> p2, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n7 = (uint32_t)p2->p_0000 & 0x3ffffu;
    const uint32_t p3 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 - n7));
    int32_t n8{};
    if (p3 == 0)
        n8 = 0;
    else
        n8 = p3 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p3 + 12));
    p1->i32_0000 = n8;
    if (n8 == 0)
        p1->i32_0004 = 0;
    else
    {
        uint32_t nd{};
        const int32_t n9 = slot::iosMallocAlign(n1, n8 << 2, 4, n2, n3, n4, n5, n6, fr, x1, nd, 0x10ee4f8u);
        p1->i32_0004 = n9;
    }
    const uint32_t n10 = p2->p_0000;
    const int32_t n11 = n10 & 0x3ffffu;
    const uint32_t p4 = n11 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 - n11));
    int32_t n12{};
    if (p4 != 0 && p4 != g::i32_001e0ed4)
        n12 = at<int32_t>(p4 + 16) + (n10 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    else
        n12 = 0;
    p1->i32_0008 = n12;
    if (n8 <= 0)
        return x1;
    int32_t n13 = 0;
    int32_t n14 = p1->i32_0004;
    for (;;)
    {
        tick(32);
        tick(8);
        isysInitGroup(n14 + (n13 << 2));
        if (n13 + 1 >= n8)
            return 0.0f;
        n13 += 1;
        n14 = p1->i32_0004;
    }
}

// FlushJudgeVolumeClassImmediate (0x10ee5b0)
void FlushJudgeVolumeClassImmediate(gptr<S4372> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    int32_t n8 = p1->i32_0004;
    int32_t n9 = p1->i32_0000;
    uint32_t nd{};
    float xd{};
    if (n9 > 0)
    {
        int32_t n10 = n8;
        for (;;)
        {
            tick(32);
            slot::isysDeleteGroupAllObj(n10, n1, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x10ee5ecu);
            if (n9 - 1 == 0)
                break;
            n9 -= 1;
            n10 = n8 + 4;
            n8 += 4;
        }
        n8 = p1->i32_0004;
    }
    if (n8 == 0)
        return;
    slot::iosFree(n8, n1, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x10ee608u);
    p1->i32_0004 = 0;
    p1->i32_0000 = 0;
}

// FlushJudgeVolumeObjImmediate (0x10ee628)
int32_t FlushJudgeVolumeObjImmediate(gptr<S4373> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    int32_t n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{};
    uint32_t p2{}, p3{}, nd{};
    float xd{};
    n7 = p1->u8_0008;
    if (n7 == 13)
    {
        tick(8);
        p2 = GetScriptAnimationClass(p1);
        p3 = at<int32_t>(p2 + 828);
    }
    else
    {
        if (n7 >= 14)
        {
            if (n7 != 22)
            {
                p3 = 0;
                n8 = p1;
                goto L_10ee694;
            }
        }
        else if (n7 != 9)
        {
            p3 = 0;
            n9 = at<int32_t>(0x4u);
            n8 = p1;
            goto L_10ee698;
        }
        n10 = slot::GetCharacterClass(p1, xd, nd, 0x10ee680u);
        p3 = n10 + 672;
    }
L_10ee694:;
    n9 = at<int32_t>(p3 + 4);
L_10ee698:;
    n11 = at<int32_t>(p3);
    if (n11 > 0)
    {
        n12 = n9;
        for (;;)
        {
            tick(32);
            n13 = slot::isysDeleteGroupAllObj(n12, n8, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x10ee6bcu);
            if (n11 - 1 == 0)
                break;
            n11 -= 1;
            n12 = n9 + 4;
            n9 += 4;
        }
        n9 = at<int32_t>(p3 + 4);
        n11 = n13;
    }
    if (n9 == 0)
        return n11;
    n11 = slot::iosFree(n9, n8, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x10ee6d8u);
    at<int32_t>(p3 + 4) = 0;
    at<int32_t>(p3) = 0;
    return n11;
}

// FlushJudgeVolumeObj (0x10ee700)
void FlushJudgeVolumeObj(gptr<S4374> p1)
{
    const int32_t n1 = p1->u8_0008;
    if (n1 == 13)
    {
        GetScriptAnimationClass(p1);
        return;
    }
    if (n1 >= 14)
    {
        if (n1 != 22)
            return;
    }
    else if (n1 != 9)
        return;
    uint32_t nd{};
    float xd{};
    slot::GetCharacterClass(p1, xd, nd, 0x10ee748u);
}

// GetJudgeVolumeClassWorkSize (0x10ee768)
int32_t GetJudgeVolumeClassWorkSize(gptr<S1114> p1)
{
    const int32_t n1 = (uint32_t)p1->p_0000 & 0x3ffffu;
    const uint32_t p2 = n1 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n1));
    int32_t n2{};
    if (p2 == 0)
        n2 = 0;
    else
        n2 = p2 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p2 + 12));
    if (n2 == 0)
        return 0;
    return (n2 << 2) + 51;
}

// EntryJudgeVolumeClassObjectGroup (0x10ee7c8)
void EntryJudgeVolumeClassObjectGroup(gptr<S4376> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n7 = p1->i32_0004;
    if (n7 == 0)
        return;
    uint32_t nd{};
    float xd{};
    slot::isysAddGroupWithLinkParam(n2, n7 + (n1 << 2), 0, 0, n3, n4, n5, n6, fr, xd, nd, 0x10ee7f0u);
}

// CheckPositionInsideOfJudgeVolumeObject (0x10ee850)
int32_t CheckPositionInsideOfJudgeVolumeObject(int32_t n1, gptr<S1105> p1, gptr<S4385> p2, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n7{}, n8{}, n9{}, n10{}, n13{}, n14{}, n15{}, n16{}, n11{}, n17{}, n18{}, n22{}, n19{}, n20{}, n23{}, n21{};
    uint32_t p3{}, p4{}, nd{}, n12{};
    float xd{};
    n7 = p1->u8_0008;
    if (n7 == 13)
    {
        tick(8);
        p3 = GetScriptAnimationClass(p1);
        p4 = at<int32_t>(p3 + 828);
    }
    else
    {
        if (n7 >= 14)
        {
            if (n7 != 22)
            {
                p4 = 0;
                n8 = p2;
                n9 = n2;
                goto L_10ee8cc;
            }
        }
        else if (n7 != 9)
        {
            p4 = 0;
            n8 = p2;
            n9 = n2;
            goto L_10ee8cc;
        }
        n10 = slot::GetCharacterClass(p1, xd, nd, 0x10ee8b8u);
        p4 = n10 + 672;
    }
L_10ee8cc:;
    if (p4 == 0)
        return 0;
    n12 = p2->i32_0000;
    n13 = at<int32_t>(p4 + 4);
    n14 = n13 == 0 ? int32_t(0) : int32_t(n13 + ((n12 >> 18 & 0xfffu) << 2));
    n15 = slot::isysGroupForFirst(n14, 0, n8, n9, n3, n4, n5, n6, fr, xd, nd, 0x10ee908u);
    n16 = 0;
    for (;;)
    {
        tick(32);
        if (n15 == 0)
        {
            n11 = 0;
            break;
        }
        n16 = at<int32_t>(n15);
        tick(8);
        n17 = ScriptAnimationObjCheckPositionInsideOfJudgeVolumeObject(n1, n16, n2, fr, xd);
        if (n17 != 0)
        {
            n11 = 1;
            break;
        }
        n18 = slot::isysGroupForNext(n15, xd, nd, 0x10ee918u);
        n15 = n18;
    }
    if (n16 == 0)
        return n11;
    slot::isysGroupForExit(n16, 0, n2, n19, n20, n21, n22, n23, fr, xd, nd, 0x10ee954u);
    return n11;
}

// CheckPositionInsideOfJudgeVolumeObjectByLabel (0x10ee978)
int32_t CheckPositionInsideOfJudgeVolumeObjectByLabel(int32_t n1, gptr<S4386> p1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n24{}, n25{}, n23{}, n22{};
    uint32_t p2{}, p3{}, nd{};
    float xd{};
    n8 = p1->u8_0008;
    if (n8 == 13)
    {
        tick(8);
        p2 = GetScriptAnimationClass(p1);
        p3 = at<int32_t>(p2 + 828);
    }
    else
    {
        if (n8 >= 14)
        {
            if (n8 != 22)
            {
                p3 = 0;
                n9 = n3;
                goto L_10ee9f4;
            }
        }
        else if (n8 != 9)
        {
            p3 = 0;
            n9 = n3;
            goto L_10ee9f4;
        }
        n10 = slot::GetCharacterClass(p1, xd, nd, 0x10ee9e0u);
        p3 = n10 + 672;
    }
L_10ee9f4:;
    if (p3 == 0)
        n11 = 0;
    else
    {
        n12 = at<int32_t>(p3);
        n13 = at<int32_t>(p3 + 8);
        if (n12 <= 0)
            n14 = 0;
        else
        {
            n15 = 0;
            for (;;)
            {
                tick(32);
                if (n13 == n2)
                {
                    n16 = at<int32_t>(p3 + 4);
                    if (n16 == 0)
                        break;
                    n14 = n16 + (n15 << 2);
                    goto L_10eea4c;
                }
                if (n15 + 1 >= n12)
                    break;
                n13 += 4;
                n15 += 1;
            }
            n14 = 0;
        }
L_10eea4c:;
        if (n14 == 0)
            return 0;
        n17 = slot::isysGroupForFirst(n14, 0, p3, n9, n4, n5, n6, n7, fr, xd, nd, 0x10eea60u);
        n18 = 0;
        for (;;)
        {
            tick(32);
            if (n17 == 0)
            {
                n11 = 0;
                break;
            }
            n18 = at<int32_t>(n17);
            tick(8);
            n19 = ScriptAnimationObjCheckPositionInsideOfJudgeVolumeObject(n1, n18, n3, fr, xd);
            if (n19 != 0)
            {
                n11 = 1;
                break;
            }
            n20 = slot::isysGroupForNext(n17, xd, nd, 0x10eea70u);
            n17 = n20;
        }
        if (n18 != 0)
            slot::isysGroupForExit(n18, 0, n3, n21, n22, n23, n24, n25, fr, xd, nd, 0x10eeaacu);
    }
    return n11;
}

// GetCenterPositionOfJudgeVolumeInfo (0x10eead0)
uint64_t GetCenterPositionOfJudgeVolumeInfo(uint32_t p1, gptr<S4387> p2, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const int32_t n1 = p2->i32_0050;
    uint64_t w1{}, w2{};
    if (n1 == 0)
    {
        if (!(5.9690256f < fin(p2->f32_0054)) || fin(p2->f32_0058) != 0.0f)
        {
            const float x1 = 0.0f + 1.0f;
            const float x2 = 0.0f + 1.0f;
            const float x3 = 0.0f + 1.0f;
            const float x4 = fin(p2->f32_001c);
            const float x5 = fin(p2->f32_0014) * x3;
            const float x6 = fin(p2->f32_0018) * x1;
            const float x7 = fin(p2->f32_0010) * x2;
            const float x8 = x5 + 0.0f * 0.0f;
            const float x9 = x6 + 0.0f * 0.0f;
            const float x10 = x7 + 0.0f * 0.0f;
            const float x11 = x5 + x8 * x1;
            const float x12 = x6 + x9 * x2;
            const float x13 = x7 + x10 * x3;
            const float x14 = x8 * x11;
            const float x15 = x9 * x12;
            const float x16 = x10 * x13;
            const float x17 = x9 * x13;
            const float x18 = x10 * x11;
            const float x19 = x8 * x12;
            const uint32_t p3 = fr;
            at<float>(p3) = x1 - (x15 * x3 + x14 * x1);
            at<float>(p3 + 4) = x18 - x12 * x4;
            at<float>(p3 + 8) = (x17 + x11 * x4) * x2 + 0.0f * 0.0f;
            at<float>(p3 + 12) = 0.0f;
            at<float>(fr + 16) = (x18 + x12 * x4) * x3 + 0.0f * 0.0f;
            at<float>(fr + 20) = x2 - (x16 * x1 + x15 * x2);
            at<float>(fr + 24) = x19 - x13 * x4;
            at<float>(fr + 28) = 0.0f;
            at<float>(fr + 32) = x17 - x11 * x4;
            at<float>(fr + 36) = (x19 + x13 * x4) * x1 + 0.0f * 0.0f;
            at<float>(fr + 40) = x3 - (x14 * x2 + x16 * x3);
            at<float>(fr + 44) = 0.0f;
            const float x20 = p2->f32_0004;
            const float x21 = p2->f32_0008;
            at<float>(fr + 48) = p2->f32_0000;
            at<float>(fr + 52) = x20;
            at<float>(fr + 56) = x21;
            at<float>(fr + 60) = 1.0f;
            at<float>(p1) = 0.0f;
            at<float>(p1 + 4) = 0.0f;
            at<float>(p1 + 8) = 0.0f;
            at<float>(p1 + 12) = 1.0f;
            const float x22 = fin(p2->f32_0048) * 0.5f;
            at<float>(p1 + 8) = fin(p2->f32_0058) * x22 + x22;
            const float x23 = fin(at<float>(p1));
            const float x24 = fin(at<float>(p1 + 4));
            const float x25 = fin(at<float>(p1 + 8));
            const float x26 = fin(at<float>(p1 + 12));
            const uint32_t p4 = fr;
            const float x27 = at<float>(p4 + 4);
            const float x28 = at<float>(p4 + 8);
            const float x29 = at<float>(p4 + 12);
            const float x30 = at<float>(fr + 20);
            const float x31 = at<float>(fr + 24);
            const float x32 = at<float>(fr + 28);
            const float x33 = at<float>(fr + 36);
            const float x34 = at<float>(fr + 40);
            const float x35 = at<float>(fr + 44);
            const float x36 = at<float>(fr + 52);
            const float x37 = at<float>(fr + 56);
            const float x38 = at<float>(fr + 60);
            at<float>(p1) = fin(at<float>(p4)) * x23 + fin(at<float>(fr + 16)) * x24 + fin(at<float>(fr + 32)) * x25 + fin(at<float>(fr + 48)) * x26;
            at<float>(p1 + 4) = fin(x27) * x23 + fin(x30) * x24 + fin(x33) * x25 + fin(x36) * x26;
            at<float>(p1 + 8) = fin(x28) * x23 + fin(x31) * x24 + fin(x34) * x25 + fin(x37) * x26;
            at<float>(p1 + 12) = fin(x29) * x23 + fin(x32) * x24 + fin(x35) * x25 + fin(x38) * x26;
            return sx64((uint32_t)p2 + 16);
        }
        q128 q1 = p2->q_0000;
        w1 = q1.lo;
        w2 = q1.hi;
    }
    else
    {
        if (n1 != 1)
            return 1ull;
        q128 q2 = p2->q_0000;
        w1 = q2.lo;
        w2 = q2.hi;
    }
    at<q128>(p1) = q128{w1, w2};
    return w1;
}

// SetJudgeVolumeInfo (0x10eec00)
void SetJudgeVolumeInfo(gptr<S4388> p1, int32_t n1, gptr<S4389> p2, gptr<S4390> p3, gptr<S4391> p4, gptr<S4392> p5, gptr<S4393> p6, float x1, float x2, float x3)
{
    p1->i32_0050 = n1;
    p1->q_0000 = p2->q_0000;
    p1->q_0010 = p3->q_0000;
    p1->q_0040 = p4->q_0000;
    p1->q_0020 = p5->q_0000;
    q128 q1 = p6->q_0000;
    p1->f32_005c = x3;
    p1->q_0030 = q1;
    p1->f32_0054 = x1;
    p1->f32_0058 = x2;
}

// SearchJudgeVolumeByName (0x10eec40)
int32_t SearchJudgeVolumeByName(gptr<S4394> p1, int32_t n1)
{
    const uint32_t n2 = p1->i32_0000;
    const int32_t n3 = n2 & 0x3ffffu;
    const uint32_t p2 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n3));
    int32_t n4{};
    if (p2 == 0)
        n4 = 0;
    else
        n4 = p2 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p2 + 12));
    const int32_t n5 = n2 & 0x3ffffu;
    const uint32_t p3 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n5));
    int32_t n6{};
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        n6 = at<int32_t>(p3 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        n6 = 0;
    if (n4 > 0)
    {
        uint32_t p4 = n6;
        int32_t n7 = at<int32_t>(n6);
        int32_t n8 = 0;
        for (;;)
        {
            const int32_t n9 = lib::strcmp(n7, n1);
            if (n9 == 0)
                return n8;
            if (n8 + 1 >= n4)
                break;
            n7 = at<int32_t>(p4 + 4);
            p4 += 4;
            n8 += 1;
        }
    }
    return -1;
}

// manager_sub_010EF500 (0x10ef500)
int32_t manager_sub_010EF500(gptr<S1114> p1)
{
    int32_t n1{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{};
    uint32_t n2{}, nd{};
    float xd{};
    n1 = p1->i32_0004;
    if (p1->i32_0078 == 0)
    {
        if (p1->p_000c != 0 || p1->i32_0010 != 0)
            goto L_10ef550;
        if (p1->p_0008 == 0)
        {
            n2 = p1->i32_003c;
            n3 = 0;
            goto L_10ef554;
        }
    }
L_10ef550:;
    n2 = p1->i32_003c;
    n3 = 1;
L_10ef554:;
    n4 = n1 << 6;
    n5 = (n2 & 2) != 0 ? n4 : 0;
    n6 = (n2 & 4) != 0 ? n5 + n4 : n5;
    n7 = (n2 & 0x10u) != 0 ? n6 + n4 : n6;
    n8 = (n2 & 0x20u) != 0 ? n7 + n4 : n7;
    n9 = (n2 & 8) != 0 ? n8 + n4 : n8;
    n10 = (n2 & 0x40u) != 0 ? n9 + n4 : n9;
    n11 = (n2 & 0x80u) != 0 ? n10 + n4 : n10;
    if ((n2 & 1) != 0)
        n11 = n11 + (n1 << 4);
    n12 = (n3 != 0 ? 291 : 0) + n11;
    n13 = p1->i32_0038 != 0 || p1->p_000c != 0 ? int32_t(n12 + 246) : int32_t(n12 + 51);
    n14 = manager_sub_010F3470(p1);
    n15 = n14 == 1 ? n13 + 67 : n13;
    if (p1->p_0008 == 0)
        return n15;
    n16 = slot::ModelDispGetWorkSize(xd, nd, 0x10ef638u);
    return n15 + (((n1 << 2) + (n1 >> 6) << 5) + 115 + n16);
}

// InitAliasLayoutObj (0x10f0b28)
float InitAliasLayoutObj(gptr<S1105> p1, gptr<S1114> p2, gptr<S1105> p3, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{};
    uint32_t p4{}, nd{}, p5{}, p7{}, p8{}, p9{};
    float xd{};
    gptr<S9702> p6{};
    q128 q1{}, q2{};
    uint64_t w1{}, w2{};
    n1 = p3->u8_0008;
    if ((uint32_t)(n1 - 9) < 14u)
    {
        switch (n1 - 9)
        {
        case 0: case 4: case 13:
        {
            p4 = (uint32_t)p3 + 144;
            goto L_10f0bc4;
        }
        case 1:
        {
            p4 = (uint32_t)p3 + 32;
            goto L_10f0bc4;
        }
        case 2:
        {
            n2 = slot::GetScriptLayoutClass(p3, fr, x1, nd, 0x10f0b88u);
            p4 = n2 + 112;
            goto L_10f0bc4;
        }
        case 3: case 5: case 6: case 7: case 9: case 11: case 12:
        {
            goto L_10f0bc0;
        }
        case 8:
        {
            tick(8);
            n3 = z2c::dynamic_cast_to_camera_obj(p3);
            n4 = slot::get_camera_obj_layout_class(n3, x1, nd, 0x10f0ba0u);
            p4 = n4;
            goto L_10f0bc4;
        }
        case 10:
        {
            tick(8);
            n5 = GetLightClass(p3);
            p4 = n5;
            goto L_10f0bc4;
        }
        default: __builtin_unreachable();
        }
    }
L_10f0bc0:;
    p4 = 0;
L_10f0bc4:;
    if (p4 == 0)
        return x1;
    n6 = p1->u8_0008;
    if ((uint32_t)(n6 - 9) >= 14u)
        p5 = 0;
    else
    {
        switch (n6 - 9)
        {
        case 0: case 4: case 13:
        {
            p5 = (uint32_t)p1 + 144;
            goto L_10f0c44;
        }
        case 1:
        {
            p5 = (uint32_t)p1 + 32;
            goto L_10f0c44;
        }
        case 2:
        {
            n7 = slot::GetScriptLayoutClass(p1, fr, xd, nd, 0x10f0c08u);
            p5 = n7 + 112;
            goto L_10f0c44;
        }
        case 3: case 5: case 6: case 7: case 9: case 11: case 12:
        {
            p5 = 0;
            goto L_10f0c44;
        }
        case 8:
        {
            tick(8);
            n8 = z2c::dynamic_cast_to_camera_obj(p1);
            n9 = slot::get_camera_obj_layout_class(n8, xd, nd, 0x10f0c20u);
            p5 = n9;
            goto L_10f0c44;
        }
        case 10:
        {
            tick(8);
            n10 = GetLightClass(p1);
            p5 = n10;
            goto L_10f0c44;
        }
        default: __builtin_unreachable();
        }
    }
L_10f0c44:;
    at<int32_t>(p5 + 308) = p4 + 16;
    at<int32_t>(p5 + 312) = p4 + 32;
    at<int32_t>(p5 + 316) = p4 + 80;
    at<int32_t>(p5 + 404) = p3;
    at<int8_t>(p5 + 444) = 0;
    at<int32_t>(p5 + 312) = at<int32_t>(p4 + 312);
    at<int32_t>(p5 + 308) = at<int32_t>(p4 + 308);
    at<int32_t>(p5 + 316) = at<int32_t>(p4 + 316);
    at<int32_t>(p5 + 340) = at<int32_t>(p4 + 340);
    at<int32_t>(p5 + 344) = at<int32_t>(p4 + 344);
    at<int32_t>(p5 + 348) = at<int32_t>(p4 + 348);
    at<int32_t>(p5 + 356) = at<int32_t>(p4 + 356);
    at<int32_t>(p5 + 360) = at<int32_t>(p4 + 360);
    at<int32_t>(p5 + 352) = at<int32_t>(p4 + 352);
    at<int32_t>(p5 + 364) = at<int32_t>(p4 + 364);
    at<int32_t>(p5 + 368) = at<int32_t>(p4 + 368);
    p6 = p2->p_0028;
    if (p6 != 0)
    {
        q1 = p6->q_0000;
        w1 = q1.lo;
        w2 = q1.hi;
    }
    else
    {
        q2 = g::q_001e0fd0;
        w1 = q2.lo;
        w2 = q2.hi;
    }
    at<q128>(p5) = q128{w1, w2};
    slot::manager_sub_010EFD08(p1, p2, 0, fr, xd, nd, 0x10f0ce8u);
    tick(8);
    CreateClothChildLayoutObj(p1, p2->p_000c, 0, fr);
    n11 = p1->u8_0008;
    if ((uint32_t)(n11 - 9) >= 14u)
        p7 = 0;
    else
    {
        switch (n11 - 9)
        {
        case 0: case 4: case 13:
        {
            p7 = (uint32_t)p1 + 144;
            goto L_10f0d74;
        }
        case 1:
        {
            p7 = (uint32_t)p1 + 32;
            goto L_10f0d74;
        }
        case 2:
        {
            n12 = slot::GetScriptLayoutClass(p1, fr, xd, nd, 0x10f0d38u);
            p7 = n12 + 112;
            goto L_10f0d74;
        }
        case 3: case 5: case 6: case 7: case 9: case 11: case 12:
        {
            p7 = 0;
            goto L_10f0d74;
        }
        case 8:
        {
            tick(8);
            n13 = z2c::dynamic_cast_to_camera_obj(p1);
            p8 = slot::get_camera_obj_layout_class(n13, xd, nd, 0x10f0d50u);
            n14 = at<int32_t>(p8 + 324);
            goto L_10f0d78;
        }
        case 10:
        {
            tick(8);
            p9 = GetLightClass(p1);
            n14 = at<int32_t>(p9 + 324);
            goto L_10f0d78;
        }
        default: __builtin_unreachable();
        }
    }
L_10f0d74:;
    n14 = at<int32_t>(p7 + 324);
L_10f0d78:;
    if (n14 != 0)
    {
        n15 = slot::GetLayoutDispObjGroup(xd, nd, 0x10f0d88u);
        slot::isysAddGroupWithLinkParam(p1, n15, 0, 0, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x10f0d9cu);
    }
    tick(8);
    n16 = GetLayoutObjGroup();
    slot::isysAddGroupWithLinkParam(p1, n16, 0, 0, 0, 0, 0, 0, fr, x1, nd, 0x10f0db8u);
    if (at<int32_t>(p5 + 324) == 0)
        return x1;
    n17 = g::u16_0118caf0;
    g::i16_0118caf0 = n17 + 1;
    at<int16_t>(at<int32_t>(p5 + 324) + 610) = n17;
    return x1;
}

// GetLayoutObjChildWithName (0x10f1110)
int32_t GetLayoutObjChildWithName(gptr<S4426> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{};
    uint32_t nd{}, p2{}, p3{}, p4{}, p5{};
    float xd{};
    n2 = p1->u8_0008;
    if ((uint32_t)(n2 - 9) < 14u)
    {
        switch (n2 - 9)
        {
        case 0: case 4: case 13:
        {
            n3 = (uint32_t)p1 + 144;
            goto L_10f11ac;
        }
        case 1:
        {
            n3 = (uint32_t)p1 + 32;
            goto L_10f11ac;
        }
        case 2:
        {
            n4 = slot::GetScriptLayoutClass(p1, fr, xd, nd, 0x10f1160u);
            n3 = n4 + 112;
            goto L_10f11ac;
        }
        case 3: case 5: case 6: case 7: case 9: case 11: case 12:
        {
            goto L_10f11a8;
        }
        case 8:
        {
            n5 = z2c::dynamic_cast_to_camera_obj(p1);
            n6 = slot::get_camera_obj_layout_class(n5, xd, nd, 0x10f1178u);
            n7 = n6 + 268;
            goto L_10f1254;
        }
        case 10:
        {
            n8 = GetLightClass(p1);
            n7 = n8 + 268;
            goto L_10f1254;
        }
        default: __builtin_unreachable();
        }
    }
L_10f11a8:;
    n3 = 0;
L_10f11ac:;
    n7 = n3 + 268;
L_10f1254:;
    for (;;)
    {
        n9 = GetTwoWayLinkNext(n7);
        if (n9 == 0)
            return 0;
        p2 = GetTwoWayLinkData(n9);
        n10 = at<uint8_t>(p2 + 8);
        if ((uint32_t)(n10 - 9) >= 14u)
            p3 = 0;
        else
        {
            switch (n10 - 9)
            {
            case 0: case 4: case 13:
            {
                p3 = p2 + 144;
                goto L_10f123c;
            }
            case 1:
            {
                p3 = p2 + 32;
                goto L_10f123c;
            }
            case 2:
            {
                n11 = slot::GetScriptLayoutClass(p2, fr, xd, nd, 0x10f1200u);
                p3 = n11 + 112;
                goto L_10f123c;
            }
            case 3: case 5: case 6: case 7: case 9: case 11: case 12:
            {
                p3 = 0;
                goto L_10f123c;
            }
            case 8:
            {
                n12 = z2c::dynamic_cast_to_camera_obj(p2);
                p4 = slot::get_camera_obj_layout_class(n12, xd, nd, 0x10f1218u);
                n13 = at<int32_t>(p4 + 304);
                goto L_10f1240;
            }
            case 10:
            {
                p5 = GetLightClass(p2);
                n13 = at<int32_t>(p5 + 304);
                goto L_10f1240;
            }
            default: __builtin_unreachable();
            }
        }
L_10f123c:;
        n13 = at<int32_t>(p3 + 304);
L_10f1240:;
        n14 = lib::strcmp(n13, n1);
        if (n14 == 0)
            break;
        n7 = n9;
    }
    n15 = GetTwoWayLinkData(n9);
    return n15;
}

// SaveLayoutObjGroupAllGeo (0x10f1280)
float SaveLayoutObjGroupAllGeo(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n14{}, n11{}, n16{}, n12{}, n13{}, n15{}, n17{};
    uint32_t nd{}, p1{}, p2{};
    float x1{}, xd{}, x4{}, x3{}, x9{}, x7{}, x2{}, x5{}, x8{}, x6{}, x10{};
    tick(8);
    n1 = GetLayoutObjGroup();
    n2 = slot::isysGroupForFirst(n1, 0, 0, 0, 0, 0, 0, 0, fr, x1, nd, 0x10f12a4u);
    if (n2 == 0)
        n3 = 0;
    else
    {
        p1 = at<int32_t>(n2);
        for (;;)
        {
            tick(32);
            n4 = at<uint8_t>(p1 + 8);
            if ((uint32_t)(n4 - 9) >= 14u)
                p2 = 0;
            else
            {
                switch (n4 - 9)
                {
                case 0: case 4: case 13:
                {
                    p2 = p1 + 144;
                    goto L_10f1334;
                }
                case 1:
                {
                    p2 = p1 + 32;
                    goto L_10f1334;
                }
                case 2:
                {
                    n5 = slot::GetScriptLayoutClass(p1, fr, xd, nd, 0x10f12f8u);
                    p2 = n5 + 112;
                    goto L_10f1334;
                }
                case 3: case 5: case 6: case 7: case 9: case 11: case 12:
                {
                    p2 = 0;
                    goto L_10f1334;
                }
                case 8:
                {
                    tick(8);
                    n6 = z2c::dynamic_cast_to_camera_obj(p1);
                    n7 = slot::get_camera_obj_layout_class(n6, xd, nd, 0x10f1310u);
                    p2 = n7;
                    goto L_10f1334;
                }
                case 10:
                {
                    tick(8);
                    n8 = GetLightClass(p1);
                    p2 = n8;
                    goto L_10f1334;
                }
                default: __builtin_unreachable();
                }
            }
L_10f1334:;
            if (p2 != 0)
            {
                n9 = at<int32_t>(p2 + 400);
                if (n9 != 0)
                    slot::dyn(n9, at<int32_t>(p2 + 420), n10, n11, n12, n13, n14, n15, n16, x2, x3, x4, x5, x6, x7, x8, x9, fr, xd, 0x10f1350u);
            }
            n17 = slot::isysGroupForNext(n2, x1, nd, 0x10f135cu);
            if (n17 == 0)
            {
                n3 = p1;
                break;
            }
            p1 = at<int32_t>(n17);
            n2 = n17;
        }
    }
    if (n3 == 0)
        return x1;
    slot::isysGroupForExit(n3, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr + 32, x10, nd, 0x0u);
    return x10;
}

// manager_sub_010F14D8 (0x10f14d8)
int32_t manager_sub_010F14D8(gptr<S4442> p1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{};
    uint32_t p2{}, nd{}, p3{}, p4{};
    float xd{};
    n1 = p1->u8_0008;
    if ((uint32_t)(n1 - 9) < 14u)
    {
        switch (n1 - 9)
        {
        case 0: case 4: case 13:
        {
            p2 = (uint32_t)p1 + 144;
            goto L_10f156c;
        }
        case 1:
        {
            p2 = (uint32_t)p1 + 32;
            goto L_10f156c;
        }
        case 2:
        {
            n2 = slot::GetScriptLayoutClass(p1, fr, xd, nd, 0x10f1530u);
            p2 = n2 + 112;
            goto L_10f156c;
        }
        case 3: case 5: case 6: case 7: case 9: case 11: case 12:
        {
            goto L_10f1568;
        }
        case 8:
        {
            n3 = z2c::dynamic_cast_to_camera_obj(p1);
            n4 = slot::get_camera_obj_layout_class(n3, xd, nd, 0x10f1548u);
            p2 = n4;
            goto L_10f156c;
        }
        case 10:
        {
            n5 = GetLightClass(p1);
            p2 = n5;
            goto L_10f156c;
        }
        default: __builtin_unreachable();
        }
    }
L_10f1568:;
    p2 = 0;
L_10f156c:;
    n6 = at<int32_t>(p2 + 292);
    if (n6 == 0)
    {
        n7 = 0;
        at<int32_t>(p2 + 408) = n7;
        return n6;
    }
    n7 = 0;
    for (;;)
    {
        p3 = slot::GetGeometryPointerObject(p2 + 192, xd, nd, 0x10f1580u);
        n8 = at<uint8_t>(p3 + 8);
        if ((uint32_t)(n8 - 9) >= 14u)
            p4 = 0;
        else
        {
            switch (n8 - 9)
            {
            case 0: case 4: case 13:
            {
                p4 = p3 + 144;
                goto L_10f15fc;
            }
            case 1:
            {
                p4 = p3 + 32;
                goto L_10f15fc;
            }
            case 2:
            {
                n9 = slot::GetScriptLayoutClass(p3, fr, xd, nd, 0x10f15c0u);
                p4 = n9 + 112;
                goto L_10f15fc;
            }
            case 3: case 5: case 6: case 7: case 9: case 11: case 12:
            {
                p4 = 0;
                goto L_10f15fc;
            }
            case 8:
            {
                n10 = z2c::dynamic_cast_to_camera_obj(p3);
                p4 = slot::get_camera_obj_layout_class(n10, xd, nd, 0x10f15d8u);
                n11 = at<int32_t>(p4 + 292);
                goto L_10f1600;
            }
            case 10:
            {
                p4 = GetLightClass(p3);
                n11 = at<int32_t>(p4 + 292);
                goto L_10f1600;
            }
            default: __builtin_unreachable();
            }
        }
L_10f15fc:;
        n11 = at<int32_t>(p4 + 292);
L_10f1600:;
        n6 = at<int32_t>(p4 + 324);
        n7 = n6 != 0 ? p3 : (uint32_t)n7;
        if (n11 == 0)
        {
            at<int32_t>(p2 + 408) = n7;
            return n6;
        }
    }
}

// CreateLayoutObj (0x10f1630)
uint32_t CreateLayoutObj(int32_t n1, int32_t n2, gptr<S1114> p1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    gptr<S5574> p2{};
    int32_t n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{};
    uint32_t p3{}, nd{}, p4{}, p5{}, p6{};
    float xd{};
    p2 = p1->p_000c;
    if (p2 == 0)
        n3 = 0;
    else
    {
        tick(8);
        n3 = GetClothWorkSize(at<int32_t>(p2->i32_0008 + 32));
    }
    tick(8);
    n4 = manager_sub_010EF500(p1);
    p3 = slot::_isysCreateObj(n1, 10, 480, n2 + (n3 + n4), g::a_010f37b0, 16, 0, 0, fr, xd, nd, 0x10f169cu);
    if (p3 == 0)
        return p3;
    slot::manager_sub_010F0860(p3, p1, fr, xd, nd, 0x10f16b0u);
    slot::CreateClothChildLayoutObj(p3, p1->p_000c, 0, fr, xd, nd, 0x10f16c0u);
    n5 = at<uint8_t>(p3 + 8);
    if ((uint32_t)(n5 - 9) >= 14u)
        p4 = 0;
    else
    {
        switch (n5 - 9)
        {
        case 0: case 4: case 13:
        {
            p4 = p3 + 144;
            goto L_10f173c;
        }
        case 1:
        {
            p4 = p3 + 32;
            goto L_10f173c;
        }
        case 2:
        {
            n6 = slot::GetScriptLayoutClass(p3, fr, xd, nd, 0x10f1700u);
            p4 = n6 + 112;
            goto L_10f173c;
        }
        case 3: case 5: case 6: case 7: case 9: case 11: case 12:
        {
            p4 = 0;
            goto L_10f173c;
        }
        case 8:
        {
            tick(8);
            n7 = z2c::dynamic_cast_to_camera_obj(p3);
            p5 = slot::get_camera_obj_layout_class(n7, xd, nd, 0x10f1718u);
            n8 = at<int32_t>(p5 + 324);
            goto L_10f1740;
        }
        case 10:
        {
            tick(8);
            p6 = GetLightClass(p3);
            n8 = at<int32_t>(p6 + 324);
            goto L_10f1740;
        }
        default: __builtin_unreachable();
        }
    }
L_10f173c:;
    n8 = at<int32_t>(p4 + 324);
L_10f1740:;
    if (n8 != 0)
    {
        n9 = slot::GetLayoutDispObjGroup(xd, nd, 0x10f1750u);
        slot::isysAddGroupWithLinkParam(p3, n9, 0, 0, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x10f1764u);
    }
    tick(8);
    n10 = GetLayoutObjGroup();
    slot::isysAddGroupWithLinkParam(p3, n10, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x10f1780u);
    tick(8);
    isysSetObjImmediateDeleteFunc(p3, g::a_010f3798);
    return p3;
}

// GetLayoutObjNum (0x10f1940)
int32_t GetLayoutObjNum(uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    tick(8);
    const int32_t n1 = GetLayoutObjGroup();
    uint32_t nd{};
    float x1{};
    int32_t n2 = slot::isysGroupForFirst(n1, 0, 0, 0, 0, 0, 0, 0, fr, x1, nd, 0x10f1968u);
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
            const int32_t n6 = slot::isysGroupForNext(n2, x1, nd, 0x10f1980u);
            if (n6 == 0)
            {
                n4 = n5 + 1;
                break;
            }
            n2 = n6;
            n5 += 1;
        }
    }
    if (n3 == 0)
    {
        r_f0 = x1;
        return n4;
    }
    slot::isysGroupForExit(n3, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x10f1998u);
    r_f0 = x1;
    return n4;
}

// GetLayoutDispObjNum (0x10f19b0)
int32_t GetLayoutDispObjNum(uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::GetLayoutDispObjGroup(xd, nd, 0x10f19ccu);
    float x1{};
    int32_t n2 = slot::isysGroupForFirst(n1, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x10f19d8u);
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
            const int32_t n6 = slot::isysGroupForNext(n2, x1, nd, 0x10f19f0u);
            if (n6 == 0)
            {
                n4 = n5 + 1;
                break;
            }
            n2 = n6;
            n5 += 1;
        }
    }
    if (n3 == 0)
    {
        r_f0 = x1;
        return n4;
    }
    slot::isysGroupForExit(n3, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x10f1a08u);
    r_f0 = x1;
    return n4;
}

// SetLayoutUserClipFunc (0x10f1ab0)
uint32_t SetLayoutUserClipFunc(gptr<S4444> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    int32_t n2{}, n3{}, n4{};
    uint32_t p2{}, nd{}, p3{}, p4{}, p5{};
    float xd{};
    n2 = p1->u8_0008;
    if ((uint32_t)(n2 - 9) < 14u)
    {
        switch (n2 - 9)
        {
        case 0: case 4: case 13:
        {
            p2 = (uint32_t)p1 + 144;
            goto L_10f1b34;
        }
        case 1:
        {
            p2 = (uint32_t)p1 + 32;
            goto L_10f1b34;
        }
        case 2:
        {
            n3 = slot::GetScriptLayoutClass(p1, fr, xd, nd, 0x10f1af8u);
            p2 = n3 + 112;
            goto L_10f1b34;
        }
        case 3: case 5: case 6: case 7: case 9: case 11: case 12:
        {
            goto L_10f1b30;
        }
        case 8:
        {
            n4 = z2c::dynamic_cast_to_camera_obj(p1);
            p3 = slot::get_camera_obj_layout_class(n4, xd, nd, 0x10f1b10u);
            p4 = at<int32_t>(p3 + 320);
            goto L_10f1b38;
        }
        case 10:
        {
            p5 = GetLightClass(p1);
            p4 = at<int32_t>(p5 + 320);
            goto L_10f1b38;
        }
        default: __builtin_unreachable();
        }
    }
L_10f1b30:;
    p2 = 0;
L_10f1b34:;
    p4 = at<int32_t>(p2 + 320);
L_10f1b38:;
    if (p4 != 0)
    {
        at<int32_t>(p4 + 220) = n1;
        return p4;
    }
    return p4;
}

// InitLayoutObj (0x10f1b50)
float InitLayoutObj(gptr<S1105> p1, gptr<S1114> p2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{}, p3{}, p4{}, p5{};
    float xd{}, x1{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{};
    slot::manager_sub_010F0860(p1, p2, fr, xd, nd, 0x10f1b70u);
    tick(8);
    CreateClothChildLayoutObj(p1, p2->p_000c, 0, fr);
    n1 = p1->u8_0008;
    if ((uint32_t)(n1 - 9) >= 14u)
        p3 = 0;
    else
    {
        switch (n1 - 9)
        {
        case 0: case 4: case 13:
        {
            p3 = (uint32_t)p1 + 144;
            goto L_10f1bfc;
        }
        case 1:
        {
            p3 = (uint32_t)p1 + 32;
            goto L_10f1bfc;
        }
        case 2:
        {
            n2 = slot::GetScriptLayoutClass(p1, fr, xd, nd, 0x10f1bc0u);
            p3 = n2 + 112;
            goto L_10f1bfc;
        }
        case 3: case 5: case 6: case 7: case 9: case 11: case 12:
        {
            p3 = 0;
            goto L_10f1bfc;
        }
        case 8:
        {
            tick(8);
            n3 = z2c::dynamic_cast_to_camera_obj(p1);
            p4 = slot::get_camera_obj_layout_class(n3, xd, nd, 0x10f1bd8u);
            n4 = at<int32_t>(p4 + 324);
            goto L_10f1c00;
        }
        case 10:
        {
            tick(8);
            p5 = GetLightClass(p1);
            n4 = at<int32_t>(p5 + 324);
            goto L_10f1c00;
        }
        default: __builtin_unreachable();
        }
    }
L_10f1bfc:;
    n4 = at<int32_t>(p3 + 324);
L_10f1c00:;
    if (n4 != 0)
    {
        n5 = slot::GetLayoutDispObjGroup(xd, nd, 0x10f1c10u);
        slot::isysAddGroupWithLinkParam(p1, n5, 0, 0, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x10f1c24u);
    }
    tick(8);
    n6 = GetLayoutObjGroup();
    slot::isysAddGroupWithLinkParam(p1, n6, 0, 0, 0, 0, 0, 0, fr, x1, nd, 0x10f1c40u);
    return x1;
}

// CreateAliasLayoutObj (0x10f1c60)
int32_t CreateAliasLayoutObj(int32_t n1, int32_t n2, gptr<S1114> p1, gptr<S1105> p2, int32_t n3, int32_t n4, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const gptr<S5574> p3 = p1->p_000c;
    int32_t n5{};
    if (p3 == 0)
        n5 = 0;
    else
    {
        const int32_t n6 = at<int32_t>(p3->i32_0008 + 32);
        n5 = GetClothWorkSize(n6);
    }
    uint32_t nd{};
    float x1{};
    const int32_t n7 = slot::_isysCreateObj(n1, 10, 480, n2 + n5, g::a_010f37b0, 16, n3, n4, fr, x1, nd, 0x10f1cc0u);
    if (n7 == 0)
        return n7;
    tick(8);
    InitAliasLayoutObj(n7, p1, p2, x1, fr);
    tick(8);
    isysSetObjImmediateDeleteFunc(n7, g::a_010f3798);
    return n7;
}

// GetLayoutObjWorkSize (0x10f1d10)
int32_t GetLayoutObjWorkSize(gptr<S1114> p1)
{
    const gptr<S5574> p2 = p1->p_000c;
    const int32_t n1 = p2 == 0 ? int32_t(0) : int32_t(GetClothWorkSize(at<int32_t>(p2->i32_0008 + 32)));
    const int32_t n2 = manager_sub_010EF500(p1);
    return n1 + n2;
}

// SetLayoutObjSubDispFunc (0x10f1e28)
void SetLayoutObjSubDispFunc(gptr<S4445> p1, int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    int32_t n3{}, n4{}, n5{}, n6{}, n7{};
    uint32_t p2{}, nd{}, p3{};
    float xd{};
    n3 = p1->u8_0008;
    if ((uint32_t)(n3 - 9) < 14u)
    {
        switch (n3 - 9)
        {
        case 0: case 4: case 13:
        {
            p2 = (uint32_t)p1 + 144;
            goto L_10f1eb4;
        }
        case 1:
        {
            p2 = (uint32_t)p1 + 32;
            goto L_10f1eb4;
        }
        case 2:
        {
            n4 = slot::GetScriptLayoutClass(p1, fr, xd, nd, 0x10f1e78u);
            p2 = n4 + 112;
            goto L_10f1eb4;
        }
        case 3: case 5: case 6: case 7: case 9: case 11: case 12:
        {
            goto L_10f1eb0;
        }
        case 8:
        {
            n5 = z2c::dynamic_cast_to_camera_obj(p1);
            n6 = slot::get_camera_obj_layout_class(n5, xd, nd, 0x10f1e90u);
            p2 = n6;
            goto L_10f1eb4;
        }
        case 10:
        {
            n7 = GetLightClass(p1);
            p2 = n7;
            goto L_10f1eb4;
        }
        default: __builtin_unreachable();
        }
    }
L_10f1eb0:;
    p2 = 0;
L_10f1eb4:;
    if (p2 == 0)
        return;
    p3 = at<int32_t>(p2 + 320);
    at<int32_t>(p3 + 228) = n2;
    at<int32_t>(p3 + 212) = n1;
}

// ForceDeleteLayoutObjChildLink (0x10f2020)
void ForceDeleteLayoutObjChildLink(gptr<S1105> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    int32_t n7{}, n8{}, n9{}, n10{};
    uint32_t nd{};
    float xd{};
    n7 = p1->u8_0008;
    if ((uint32_t)(n7 - 9) >= 14u)
        n8 = 0;
    else
    {
        switch (n7 - 9)
        {
        case 0: case 4: case 13:
        {
            n8 = (uint32_t)p1 + 144;
            goto L_10f20a4;
        }
        case 1:
        {
            n8 = (uint32_t)p1 + 32;
            goto L_10f20a4;
        }
        case 2:
        {
            n9 = slot::GetScriptLayoutClass(p1, fr, xd, nd, 0x10f2068u);
            n8 = n9 + 112;
            goto L_10f20a4;
        }
        case 3: case 5: case 6: case 7: case 9: case 11: case 12:
        {
            n8 = 0;
            goto L_10f20a4;
        }
        case 8:
        {
            tick(8);
            n10 = z2c::dynamic_cast_to_camera_obj(p1);
            n8 = slot::get_camera_obj_layout_class(n10, xd, nd, 0x10f2080u);
            goto L_10f20a8;
        }
        case 10:
        {
            tick(8);
            n8 = GetLightClass(p1);
            goto L_10f20a8;
        }
        default: __builtin_unreachable();
        }
    }
L_10f20a4:;
L_10f20a8:;
    DeleteAllTwoWayLink(n8 + 268, g::a_010f3780, n1, n2, n3, n4, n5, n6, x1, x2, x3, x4, x5, x6, x7, x8, fr + 16);
}

// ForceUnparentLayoutObjChildLink (0x10f21b8)
int32_t ForceUnparentLayoutObjChildLink(gptr<S4452> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    int32_t n7{}, n8{}, n9{}, n10{};
    uint32_t nd{};
    float xd{};
    n7 = p1->u8_0008;
    if ((uint32_t)(n7 - 9) >= 14u)
        n8 = 0;
    else
    {
        switch (n7 - 9)
        {
        case 0: case 4: case 13:
        {
            n8 = (uint32_t)p1 + 144;
            goto L_10f223c;
        }
        case 1:
        {
            n8 = (uint32_t)p1 + 32;
            goto L_10f223c;
        }
        case 2:
        {
            n9 = slot::GetScriptLayoutClass(p1, fr, xd, nd, 0x10f2200u);
            n8 = n9 + 112;
            goto L_10f223c;
        }
        case 3: case 5: case 6: case 7: case 9: case 11: case 12:
        {
            n8 = 0;
            goto L_10f223c;
        }
        case 8:
        {
            tick(8);
            n10 = z2c::dynamic_cast_to_camera_obj(p1);
            n8 = slot::get_camera_obj_layout_class(n10, xd, nd, 0x10f2218u);
            goto L_10f2240;
        }
        case 10:
        {
            tick(8);
            n8 = GetLightClass(p1);
            goto L_10f2240;
        }
        default: __builtin_unreachable();
        }
    }
L_10f223c:;
L_10f2240:;
    return DeleteAllTwoWayLink(n8 + 268, g::a_010f3670, n1, n2, n3, n4, n5, n6, x1, x2, x3, x4, x5, x6, x7, x8, fr + 16);
}

// SetLayoutClassRootQuaternion (0x10f2258)
int32_t SetLayoutClassRootQuaternion(gptr<S1623> p1, gptr<S1518> p2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const gptr<S1518> p3 = p1->p_013c;
    p3->q_0000 = p2->q_0000;
    if (p1->p_0124 == 0)
        return p3;
    uint32_t nd{};
    float xd{};
    slot::GetGeometryPointerQuaternion(fr, (uint32_t)p1 + 192, fr, xd, nd, 0x10f2294u);
    return slot::DivQuaternion((uint32_t)p1 + 96, p2, fr, fr, xd, nd, 0x10f22a4u);
}

// GetLayoutClassObjectName (0x10f2490)
int32_t GetLayoutClassObjectName(gptr<S4453> p1)
{
    const uint32_t p2 = p1->i32_0144;
    if (p2 == 0)
        return g::a_01193a20;
    const uint32_t p3 = at<int32_t>(p2);
    if (p3 == 0)
        return g::a_01193a20;
    const int32_t n1 = at<int32_t>(p3 + 32);
    return modelGetName(n1);
}

// CheckLayoutObjChainExist (0x10f2e40)
int32_t CheckLayoutObjChainExist(gptr<S4468> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{};
    uint32_t p2{}, nd{};
    float xd{};
    n1 = p1->u8_0008;
    if ((uint32_t)(n1 - 9) >= 14u)
        p2 = 0;
    else
    {
        switch (n1 - 9)
        {
        case 0: case 4: case 13:
        {
            p2 = (uint32_t)p1 + 144;
            goto L_10f2ec4;
        }
        case 1:
        {
            p2 = (uint32_t)p1 + 32;
            goto L_10f2ec4;
        }
        case 2:
        {
            n2 = slot::GetScriptLayoutClass(p1, fr, xd, nd, 0x10f2e88u);
            p2 = n2 + 112;
            goto L_10f2ec4;
        }
        case 3: case 5: case 6: case 7: case 9: case 11: case 12:
        {
            p2 = 0;
            goto L_10f2ec4;
        }
        case 8:
        {
            n3 = z2c::dynamic_cast_to_camera_obj(p1);
            n4 = slot::get_camera_obj_layout_class(n3, xd, nd, 0x10f2ea0u);
            p2 = n4;
            goto L_10f2ec4;
        }
        case 10:
        {
            n5 = GetLightClass(p1);
            p2 = n5;
            goto L_10f2ec4;
        }
        default: __builtin_unreachable();
        }
    }
L_10f2ec4:;
    if (p2 == 0)
        return 0;
    n6 = at<int32_t>(p2 + 376);
    return CheckClothChainExist(n6);
}

// SetLayoutObjDebugResetFunc (0x10f2ee8)
void SetLayoutObjDebugResetFunc(gptr<S4470> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    int32_t n2{}, n3{}, n4{};
    uint32_t p2{}, nd{}, p3{}, p4{};
    float xd{};
    n2 = p1->u8_0008;
    if ((uint32_t)(n2 - 9) < 14u)
    {
        switch (n2 - 9)
        {
        case 0: case 4: case 13:
        {
            p2 = (uint32_t)p1 + 144;
            goto L_10f2f6c;
        }
        case 1:
        {
            p2 = (uint32_t)p1 + 32;
            goto L_10f2f6c;
        }
        case 2:
        {
            n3 = slot::GetScriptLayoutClass(p1, fr, xd, nd, 0x10f2f30u);
            p2 = n3 + 112;
            goto L_10f2f6c;
        }
        case 3: case 5: case 6: case 7: case 9: case 11: case 12:
        {
            goto L_10f2f68;
        }
        case 8:
        {
            n4 = z2c::dynamic_cast_to_camera_obj(p1);
            p3 = slot::get_camera_obj_layout_class(n4, xd, nd, 0x10f2f48u);
            at<int32_t>(p3 + 332) = n1;
            return;
        }
        case 10:
        {
            p4 = GetLightClass(p1);
            at<int32_t>(p4 + 332) = n1;
            return;
        }
        default: __builtin_unreachable();
        }
    }
L_10f2f68:;
    p2 = 0;
L_10f2f6c:;
    at<int32_t>(p2 + 332) = n1;
}

// CallLayoutObjDebugResetFunc (0x10f2f80)
float CallLayoutObjDebugResetFunc(gptr<S1105> p1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    int32_t n1{}, n2{}, n3{}, n4{}, n6{}, n10{}, n7{}, n5{}, n8{}, n11{}, n9{};
    uint32_t p2{}, nd{}, p3{}, p4{};
    float x4{}, x3{}, x9{}, x7{}, x2{}, x5{}, x8{}, x6{};
    n1 = p1->u8_0008;
    if ((uint32_t)(n1 - 9) >= 14u)
        p2 = 0;
    else
    {
        switch (n1 - 9)
        {
        case 0: case 4: case 13:
        {
            p2 = (uint32_t)p1 + 144;
            goto L_10f300c;
        }
        case 1:
        {
            p2 = (uint32_t)p1 + 32;
            goto L_10f300c;
        }
        case 2:
        {
            n2 = slot::GetScriptLayoutClass(p1, fr, x1, nd, 0x10f2fd0u);
            p2 = n2 + 112;
            goto L_10f300c;
        }
        case 3: case 5: case 6: case 7: case 9: case 11: case 12:
        {
            p2 = 0;
            goto L_10f300c;
        }
        case 8:
        {
            tick(8);
            n3 = z2c::dynamic_cast_to_camera_obj(p1);
            p3 = slot::get_camera_obj_layout_class(n3, x1, nd, 0x10f2fe8u);
            n4 = at<int32_t>(p3 + 332);
            goto L_10f3010;
        }
        case 10:
        {
            tick(8);
            p4 = GetLightClass(p1);
            n4 = at<int32_t>(p4 + 332);
            goto L_10f3010;
        }
        default: __builtin_unreachable();
        }
    }
L_10f300c:;
    n4 = at<int32_t>(p2 + 332);
L_10f3010:;
    if (n4 == 0)
        return x1;
    slot::dyn(n4, p1, n5, n6, n7, n8, n9, n10, n11, x2, x3, x4, x5, x6, x7, x8, x9, fr, x1, 0x10f3020u);
    return x1;
}

// GetLayoutClassCollisionBoundaryInfo (0x10f3030)
int32_t GetLayoutClassCollisionBoundaryInfo(gptr<S4471> p1, gptr<S4472> p2)
{
    const gptr<S9715> p3 = p2->p_0184;
    if (p3 == 0)
    {
        p1->q_0000 = g::q_001e0f90;
        return -1;
    }
    const uint32_t p4 = p3->i32_0020;
    p1->q_0000 = p2->p_0134->q_0000;
    p1->f32_000c = fin(at<float>(p4 + 44)) * fin(p2->f32_0090);
    return 0;
}

// SetLayoutObjCollisionEnableFlag (0x10f3080)
void SetLayoutObjCollisionEnableFlag(gptr<S1105> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    int32_t n2{}, n3{}, n4{}, n5{}, n6{};
    uint32_t p2{}, nd{};
    float xd{};
    n2 = p1->u8_0008;
    if ((uint32_t)(n2 - 9) < 14u)
    {
        switch (n2 - 9)
        {
        case 0: case 4: case 13:
        {
            p2 = (uint32_t)p1 + 144;
            goto L_10f3104;
        }
        case 1:
        {
            p2 = (uint32_t)p1 + 32;
            goto L_10f3104;
        }
        case 2:
        {
            n3 = slot::GetScriptLayoutClass(p1, fr, xd, nd, 0x10f30c8u);
            p2 = n3 + 112;
            goto L_10f3104;
        }
        case 3: case 5: case 6: case 7: case 9: case 11: case 12:
        {
            goto L_10f3100;
        }
        case 8:
        {
            n4 = z2c::dynamic_cast_to_camera_obj(p1);
            n5 = slot::get_camera_obj_layout_class(n4, xd, nd, 0x10f30e0u);
            p2 = n5;
            goto L_10f3104;
        }
        case 10:
        {
            n6 = GetLightClass(p1);
            p2 = n6;
            goto L_10f3104;
        }
        default: __builtin_unreachable();
        }
    }
L_10f3100:;
    p2 = 0;
L_10f3104:;
    if (at<int32_t>(p2 + 372) != 0)
    {
        at<int8_t>(p2 + 443) = n1;
        return;
    }
}

// GetLayoutObjCollisionEnableFlag (0x10f3120)
int32_t GetLayoutObjCollisionEnableFlag(gptr<S4473> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    int32_t n1{}, n2{}, n3{};
    uint32_t p2{}, nd{}, p3{}, p4{};
    float xd{};
    n1 = p1->u8_0008;
    if ((uint32_t)(n1 - 9) >= 14u)
        p2 = 0;
    else
    {
        switch (n1 - 9)
        {
        case 0: case 4: case 13:
        {
            p2 = (uint32_t)p1 + 144;
            goto L_10f31a4;
        }
        case 1:
        {
            p2 = (uint32_t)p1 + 32;
            goto L_10f31a4;
        }
        case 2:
        {
            n2 = slot::GetScriptLayoutClass(p1, fr, xd, nd, 0x10f3168u);
            p2 = n2 + 112;
            goto L_10f31a4;
        }
        case 3: case 5: case 6: case 7: case 9: case 11: case 12:
        {
            p2 = 0;
            goto L_10f31a4;
        }
        case 8:
        {
            n3 = z2c::dynamic_cast_to_camera_obj(p1);
            p3 = slot::get_camera_obj_layout_class(n3, xd, nd, 0x10f3180u);
            return at<int8_t>(p3 + 443);
        }
        case 10:
        {
            p4 = GetLightClass(p1);
            return at<int8_t>(p4 + 443);
        }
        default: __builtin_unreachable();
        }
    }
L_10f31a4:;
    return at<int8_t>(p2 + 443);
}

// ChangeLayoutObjCollisionResourceAttribute (0x10f31c0)
uint64_t ChangeLayoutObjCollisionResourceAttribute(gptr<S4482> p1, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, uint64_t w6, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    int32_t n1{}, n2{}, n3{}, n4{};
    uint32_t p2{}, nd{}, p3{}, p4{}, p5{};
    float xd{};
    n1 = p1->u8_0008;
    if ((uint32_t)(n1 - 9) < 14u)
    {
        switch (n1 - 9)
        {
        case 0: case 4: case 13:
        {
            p2 = (uint32_t)p1 + 144;
            goto L_10f326c;
        }
        case 1:
        {
            p2 = (uint32_t)p1 + 32;
            goto L_10f326c;
        }
        case 2:
        {
            n2 = slot::GetScriptLayoutClass(p1, fr, xd, nd, 0x10f3230u);
            p2 = n2 + 112;
            goto L_10f326c;
        }
        case 3: case 5: case 6: case 7: case 9: case 11: case 12:
        {
            goto L_10f3268;
        }
        case 8:
        {
            n3 = z2c::dynamic_cast_to_camera_obj(p1);
            p3 = slot::get_camera_obj_layout_class(n3, xd, nd, 0x10f3248u);
            p4 = at<int32_t>(p3 + 388);
            goto L_10f3270;
        }
        case 10:
        {
            p5 = GetLightClass(p1);
            p4 = at<int32_t>(p5 + 388);
            goto L_10f3270;
        }
        default: __builtin_unreachable();
        }
    }
L_10f3268:;
    p2 = 0;
L_10f326c:;
    p4 = at<int32_t>(p2 + 388);
L_10f3270:;
    n4 = at<int32_t>(p4 + 32);
    if (n4 == 0)
        return sx64(p4);
    return ChangeCollisionResourceAttribute(n4, w1, w2, w3, w4, w5, w6);
}

// SaveLayoutObjGeo (0x10f32e0)
int32_t SaveLayoutObjGeo(gptr<S4483> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n7{}, n8{}, n10{}, n14{}, n11{}, n12{}, n13{}, n9{}, n15{};
    uint32_t p2{}, nd{};
    float xd{}, x4{}, x3{}, x7{}, x2{}, x5{}, x8{}, x6{}, x1{};
    n1 = p1->u8_0008;
    if ((uint32_t)(n1 - 9) >= 14u)
        p2 = 0;
    else
    {
        switch (n1 - 9)
        {
        case 0: case 4: case 13:
        {
            p2 = (uint32_t)p1 + 144;
            goto L_10f3364;
        }
        case 1:
        {
            p2 = (uint32_t)p1 + 32;
            goto L_10f3364;
        }
        case 2:
        {
            n2 = slot::GetScriptLayoutClass(p1, fr, xd, nd, 0x10f3328u);
            p2 = n2 + 112;
            goto L_10f3364;
        }
        case 3: case 5: case 6: case 7: case 9: case 11: case 12:
        {
            p2 = 0;
            goto L_10f3364;
        }
        case 8:
        {
            tick(8);
            n3 = z2c::dynamic_cast_to_camera_obj(p1);
            n4 = slot::get_camera_obj_layout_class(n3, xd, nd, 0x10f3340u);
            p2 = n4;
            goto L_10f3364;
        }
        case 10:
        {
            tick(8);
            n5 = GetLightClass(p1);
            p2 = n5;
            goto L_10f3364;
        }
        default: __builtin_unreachable();
        }
    }
L_10f3364:;
    if (p2 == 0)
        return -2;
    n7 = at<int32_t>(p2 + 400);
    if (n7 == 0)
        n8 = 0;
    else
    {
        slot::dyn(n7, at<int32_t>(p2 + 420), n9, n10, n11, n12, n13, n14, n15, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x10f3380u);
        n8 = 1;
    }
    return n8 != 0 ? 0 : -1;
}

// GetLayoutRootMatrix (0x10f3398)
gptr<S9717> GetLayoutRootMatrix(gptr<S4484> p1, gptr<S4485> p2)
{
    const gptr<S9716> p3 = p2->p_0134;
    const gptr<S9717> p4 = p2->p_013c;
    const float x1 = 0.0f + 1.0f;
    const float x2 = 0.0f + 1.0f;
    const float x3 = 0.0f + 1.0f;
    const float x4 = fin(p4->f32_000c);
    const float x5 = fin(p4->f32_0004) * x3;
    const float x6 = fin(p4->f32_0008) * x1;
    const float x7 = fin(p4->f32_0000) * x2;
    const float x8 = x5 + 0.0f * 0.0f;
    const float x9 = x6 + 0.0f * 0.0f;
    const float x10 = x7 + 0.0f * 0.0f;
    const float x11 = x5 + x8 * x1;
    const float x12 = x6 + x9 * x2;
    const float x13 = x7 + x10 * x3;
    const float x14 = x8 * x11;
    const float x15 = x9 * x12;
    const float x16 = x10 * x13;
    const float x17 = x9 * x13;
    const float x18 = x10 * x11;
    const float x19 = x8 * x12;
    p1->f32_0000 = x1 - (x15 * x3 + x14 * x1);
    p1->f32_0004 = x18 - x12 * x4;
    p1->f32_0008 = (x17 + x11 * x4) * x2 + 0.0f * 0.0f;
    p1->f32_000c = 0.0f;
    p1->f32_0010 = (x18 + x12 * x4) * x3 + 0.0f * 0.0f;
    p1->f32_0014 = x2 - (x16 * x1 + x15 * x2);
    p1->f32_0018 = x19 - x13 * x4;
    p1->f32_001c = 0.0f;
    p1->f32_0020 = x17 - x11 * x4;
    p1->f32_0024 = (x19 + x13 * x4) * x1 + 0.0f * 0.0f;
    p1->f32_0028 = x3 - (x14 * x2 + x16 * x3);
    p1->f32_002c = 0.0f;
    const float x20 = p3->f32_0004;
    const float x21 = p3->f32_0008;
    p1->f32_0030 = p3->f32_0000;
    p1->f32_0034 = x20;
    p1->f32_0038 = x21;
    p1->f32_003c = 1.0f;
    return p4;
}

// GetLayoutParentObj (0x10f3420)
int32_t GetLayoutParentObj(gptr<S4486> p1)
{
    if (p1->i32_0124 == 0)
        return 0;
    uint32_t nd{};
    float xd{};
    return slot::GetGeometryPointerObject((uint32_t)p1 + 192, xd, nd, 0x0u);
}

// GetAliasLayoutObjWorkSize (0x10f34a0)
int32_t GetAliasLayoutObjWorkSize(gptr<S1114> p1)
{
    const gptr<S5574> p2 = p1->p_000c;
    if (p2 == 0)
        return 0;
    const int32_t n2 = at<int32_t>(p2->i32_0008 + 32);
    return GetClothWorkSize(n2);
}

// UpdateAliasLayoutObjClothGeometry (0x10f34d0)
void UpdateAliasLayoutObjClothGeometry(gptr<S4487> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{};
    uint32_t p2{}, nd{}, p3{}, p4{}, p5{}, p6{};
    float xd{};
    n1 = p1->u8_0008;
    if ((uint32_t)(n1 - 9) >= 14u)
        p2 = 0;
    else
    {
        switch (n1 - 9)
        {
        case 0: case 4: case 13:
        {
            p2 = (uint32_t)p1 + 144;
            goto L_10f3554;
        }
        case 1:
        {
            p2 = (uint32_t)p1 + 32;
            goto L_10f3554;
        }
        case 2:
        {
            n2 = slot::GetScriptLayoutClass(p1, fr, xd, nd, 0x10f3518u);
            p2 = n2 + 112;
            goto L_10f3554;
        }
        case 3: case 5: case 6: case 7: case 9: case 11: case 12:
        {
            p2 = 0;
            goto L_10f3554;
        }
        case 8:
        {
            n3 = z2c::dynamic_cast_to_camera_obj(p1);
            n4 = slot::get_camera_obj_layout_class(n3, xd, nd, 0x10f3530u);
            p2 = n4;
            goto L_10f3554;
        }
        case 10:
        {
            n5 = GetLightClass(p1);
            p2 = n5;
            goto L_10f3554;
        }
        default: __builtin_unreachable();
        }
    }
L_10f3554:;
    if (at<int32_t>(p2 + 384) == 0)
        return;
    p3 = at<int32_t>(p2 + 404);
    n6 = at<uint8_t>(p3 + 8);
    if ((uint32_t)(n6 - 9) >= 14u)
        p4 = 0;
    else
    {
        switch (n6 - 9)
        {
        case 0: case 4: case 13:
        {
            p4 = p3 + 144;
            goto L_10f35dc;
        }
        case 1:
        {
            p4 = p3 + 32;
            goto L_10f35dc;
        }
        case 2:
        {
            n7 = slot::GetScriptLayoutClass(p3, fr, xd, nd, 0x10f35a0u);
            p4 = n7 + 112;
            goto L_10f35dc;
        }
        case 3: case 5: case 6: case 7: case 9: case 11: case 12:
        {
            p4 = 0;
            goto L_10f35dc;
        }
        case 8:
        {
            n8 = z2c::dynamic_cast_to_camera_obj(p3);
            n9 = slot::get_camera_obj_layout_class(n8, xd, nd, 0x10f35b8u);
            p4 = n9;
            goto L_10f35dc;
        }
        case 10:
        {
            n10 = GetLightClass(p3);
            p4 = n10;
            goto L_10f35dc;
        }
        default: __builtin_unreachable();
        }
    }
L_10f35dc:;
    p5 = at<int32_t>(p4 + 412);
    if (p5 == 0)
    {
        p6 = at<int32_t>(p2 + 412);
        at<int32_t>(p6 + 128) = 0;
        at<int32_t>(at<int32_t>(p2 + 412) + 132) = 0;
        at<q128>(at<int32_t>(p2 + 412) + 96) = g::q_001e0f90;
        at<q128>(at<int32_t>(p2 + 412) + 112) = g::q_001e0f90;
    }
    else
    {
        at<float>(at<int32_t>(p2 + 412) + 128) = at<float>(p5 + 128);
        at<float>(at<int32_t>(p2 + 412) + 132) = at<float>(at<int32_t>(p4 + 412) + 132);
        at<q128>(at<int32_t>(p2 + 412) + 96) = at<q128>(at<int32_t>(p4 + 412) + 96);
        at<q128>(at<int32_t>(p2 + 412) + 112) = at<q128>(at<int32_t>(p4 + 412) + 112);
    }
}

// manager_sub_010F3670 (0x10f3670)
int32_t manager_sub_010F3670(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    int32_t n1{}, n2{}, n3{}, n4{}, n5{};
    uint32_t nd{}, p2{};
    float xd{};
    n1 = p1->u8_0008;
    if ((uint32_t)(n1 - 9) >= 14u)
        n2 = 0;
    else
    {
        switch (n1 - 9)
        {
        case 0: case 4: case 13:
        {
            n2 = (uint32_t)p1 + 144;
            goto L_10f36fc;
        }
        case 1:
        {
            n2 = (uint32_t)p1 + 32;
            goto L_10f36fc;
        }
        case 2:
        {
            n3 = slot::GetScriptLayoutClass(p1, fr, xd, nd, 0x10f36c0u);
            n2 = n3 + 112;
            goto L_10f36fc;
        }
        case 3: case 5: case 6: case 7: case 9: case 11: case 12:
        {
            n2 = 0;
            goto L_10f36fc;
        }
        case 8:
        {
            tick(8);
            n4 = z2c::dynamic_cast_to_camera_obj(p1);
            n2 = slot::get_camera_obj_layout_class(n4, xd, nd, 0x10f36d8u);
            goto L_10f36fc;
        }
        case 10:
        {
            tick(8);
            n2 = GetLightClass(p1);
            goto L_10f36fc;
        }
        default: __builtin_unreachable();
        }
    }
L_10f36fc:;
    if (n2 == 0)
    {
        tick(8);
        n5 = GetSubLinkClass(p1);
        if (n5 == 0)
            return n5;
        return slot::isysRequestDeleteObj(p1, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr + 16, xd, nd, 0x0u);
    }
    p2 = slot::GetLayoutClass(p1, fr, xd, nd, 0x10f370cu);
    n5 = at<int32_t>(p2 + 292);
    if (n5 == 0)
        return n5;
    at<q128>(p2 + 96) = at<q128>(at<int32_t>(p2 + 316));
    slot::SetGeometryPointerGlobalState(p2 + 192, g::a_001e0f40, g::a_001e0fd0, xd, nd, 0x10f373cu);
    n5 = slot::DeleteTwoWayLink(p2 + 256, xd, nd, 0x10f3744u);
    at<int32_t>(p2 + 292) = 0;
    return n5;
}

// manager_sub_010F3780 (0x10f3780)
int32_t manager_sub_010F3780(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp, float &r_f0)
{
    float x9{};
    uint32_t nd{};
    const int32_t n9 = slot::isysRequestDeleteObj(n1, n2, n3, n4, n5, n6, n7, n8, x1, x2, x3, x4, x5, x6, x7, x8, sp, x9, nd, 0x0u);
    r_f0 = x9;
    return n9;
}

// manager_sub_010F3798 (0x10f3798)
int32_t manager_sub_010F3798(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    float xd{};
    uint32_t nd{};
    return slot::FlushLayoutObjImmediate(n1, n2, n3, n4, n5, n6, n7, n8, x1, x2, x3, x4, x5, x6, x7, x8, sp, xd, nd, 0x0u);
}

// manager_sub_010F37B0 (0x10f37b0)
int32_t manager_sub_010F37B0(int32_t n1, uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    return slot::FlushLayoutObj(n1, sp, xd, nd, 0x0u);
}

// initSortDisplayObj (0x10f5a30)
void initSortDisplayObj(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    if (g::i32_0118cb08 == 0)
    {
        tick(8);
        const int32_t n6 = CreateSortList(10, 1, n1, n2, n3, n4, n5, 2e+02f, fr);
        g::i32_0118cb08 = n6;
    }
    if (g::i32_0118cb0c != 0)
        return;
    tick(8);
    const int32_t n7 = CreateSortList(10, 1, n1, n2, n3, n4, n5, 2e+02f, fr);
    g::i32_0118cb0c = n7;
}

// deleteSortLayoutObj (0x10f5aa8)
int32_t deleteSortLayoutObj(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n8 = g::i32_0118cb08;
    float xd{};
    if (n8 != 0)
    {
        tick(8);
        DeleteSortList(n8, n1, n2, n3, n4, n5, n6, n7, fr, xd);
    }
    const int32_t n9 = g::i32_0118cb0c;
    if (n9 == 0)
        return 18415616;
    return DeleteSortList(n9, n1, n2, n3, n4, n5, n6, n7, fr + 16, xd);
}

// SetLayoutDisplayFlag (0x10f5b38)
void SetLayoutDisplayFlag(int32_t n1, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    slot::solarFlareReset(w1, w2, w3, w4, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x10f5b4cu);
    z2c::cameraBlurClearIntensityArray(fr);
    g::i32_0118cb00 = n1;
}

// GetAmbientBrightnessOfLayoutObject (0x10f5b70)
float GetAmbientBrightnessOfLayoutObject(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x10f5b80u);
    const uint32_t p2 = at<int32_t>(p1 + 324);
    const uint64_t w1 = at<uint64_t>(p2 + 608);
    if ((w1 & 0x10ull) != 0ull || (w1 & 2ull) == 0ull)
        return 0.0f;
    float x1{};
    slot::iosCalcFColorToBrightness(at<int32_t>(p2 + 12) + 128, sp, x1, nd, 0x0u);
    return x1;
}

// CreateLightColMan (0x10f5bc8)
void CreateLightColMan(int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const int32_t n4 = g::i32_0118cb10;
    int32_t n5 = 127;
    uint32_t nd{};
    float xd{};
    for (;;)
    {
        tick(32);
        const int32_t n6 = slot::_isysCreateObj(n1, 25, 368, 368, g::a_010f8b50, 16, n2, n3, fr, xd, nd, 0x10f5c18u);
        if (n6 != 0)
        {
            tick(8);
            const int32_t n7 = GetGlobalLightClass(n6);
            if (n7 != 0)
            {
                tick(8);
                lib::memset(n7, 0, 336);
            }
            slot::isysAddGroupWithLinkParam(n6, n4 + 1300, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x10f5c58u);
        }
        if (n5 - 1 < 0)
            break;
        n5 -= 1;
    }
    int32_t n8 = 255;
    for (;;)
    {
        tick(32);
        const int32_t n9 = slot::_isysCreateObj(n1, 26, 128, 128, g::a_010f74e0, 16, slot::reg(10), slot::reg(11), fr, xd, nd, 0x10f5c88u);
        if (n9 != 0)
        {
            tick(8);
            const int32_t n10 = GetGameLightClass(n9);
            if (n10 != 0)
            {
                tick(8);
                lib::memset(n10, 0, 96);
            }
            slot::isysAddGroupWithLinkParam(n9, n4 + 1316, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x10f5cc8u);
        }
        if (n8 - 1 < 0)
            return;
        n8 -= 1;
    }
}

// InitStageLightColMan (0x10f6170)
float InitStageLightColMan(gptr<S4522> p1, gptr<S4523> p2, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t p3{}, p4{}, n3{}, nd{};
    float x1{}, x2{}, x3{}, x4{}, xd{};
    int32_t n2{};
    q128 q1{}, q2{}, q3{};
    p3 = g::i32_0118cb10;
    x1 = p2->f32_0004;
    x2 = p2->f32_0008;
    x3 = p2->f32_000c;
    at<float>(fr) = fin(p2->f32_0000) * 255.0f;
    at<float>(fr + 4) = fin(x1) * 255.0f;
    at<float>(fr + 8) = fin(x2) * 255.0f;
    at<float>(fr + 12) = x3;
    at<q128>(fr + 16) = p1->q_0000;
    x4 = -at<float>(fr + 20);
    at<float>(fr + 20) = at<float>(fr + 16);
    at<float>(fr + 16) = x4;
    if (n1 != 1)
    {
        if (n1 >= 2)
        {
            if (n1 == 2)
            {
                globalLightCalcLightNum(p3 + 240, 26);
                p4 = p3 + 368;
                n2 = at<int32_t>(p3 + 512) | 0x100u;
                goto L_10f62b8;
            }
            if (n1 != 3)
                return x4;
            lib::memset(p3 + 240, 0, 336);
            n3 = at<int32_t>(p3 + 512);
            at<float>(p3 + 524) = 1.0f;
            at<int32_t>(p3 + 512) = n3 | 0x40000u;
            globalLightCalcLightNum(p3 + 240, 25);
            q1 = at<q128>(fr);
            at<float>(p3 + 540) = 1.0f;
            at<q128>(p3 + 496) = q1;
            x4 = CalcColorParamAmbientLight(p3 + 240, fr);
        }
        else
        {
            if (n1 != 0)
                return x4;
            globalLightCalcLightNum(p3 + 240, 26);
            at<int32_t>(p3 + 512) = at<int32_t>(p3 + 512) | 0x40u;
            q2 = at<q128>(fr);
            at<float>(p3 + 276) = 1.0f;
            at<q128>(p3 + 256) = q2;
            CalcColorParamDistantLight(p3 + 240, fr);
            slot::GetQuaternionByDegEulerYXZ(p3 + 240, at<float>(fr + 16), at<float>(fr + 20), at<float>(fr + 24), fr, xd, nd, 0x10f624cu);
            slot::ExchangeLWQuaternion(p3 + 240, p3 + 240, fr, x4, nd, 0x10f6258u);
            at<int32_t>(p3 + 284) = at<int32_t>(p3 + 284) | 0x40000u;
        }
        return x4;
    }
    globalLightCalcLightNum(p3 + 240, 26);
    p4 = p3 + 304;
    n2 = at<int32_t>(p3 + 512) | 0x80u;
L_10f62b8:;
    at<int32_t>(p3 + 240 + 272) = n2;
    q3 = at<q128>(fr);
    at<float>(p4 + 36) = 1.0f;
    at<q128>(p4 + 16) = q3;
    CalcColorParamDistantLight(p4, fr);
    slot::GetQuaternionByDegEulerYXZ(p4, at<float>(fr + 16), at<float>(fr + 20), at<float>(fr + 24), fr, xd, nd, 0x10f62e4u);
    slot::ExchangeLWQuaternion(p4, p4, fr, x4, nd, 0x10f62f0u);
    return x4;
}

// InitLightColMan (0x10f6368)
void InitLightColMan()
{
    g::i32_0118cb10 = 18964784;
    lib::memset(18964784, 0, 3024);
    isysInitGroup(18966084);
    isysInitGroup(18966088);
    isysInitGroup(18966092);
    isysInitGroup(18966100);
    isysInitGroup(18966104);
}

// DeleteGameLight (0x10f6900)
float DeleteGameLight(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    tick(8);
    const uint32_t p1 = GetLightColMan();
    uint32_t nd{};
    float x1{};
    int32_t n2 = slot::isysGroupForFirst(p1 + 1320, 0, 0, 0, 0, 0, 0, 0, fr, x1, nd, 0x10f693cu);
    int32_t n3 = 0;
    while (n2 != 0)
    {
        tick(32);
        const uint32_t p2 = at<int32_t>(n2);
        const uint32_t p3 = at<uint8_t>(p2 + 8) == 26 ? p2 + 32 : (uint32_t)0;
        if (p3 != 0 && p3 == n1)
        {
            tick(8);
            const int32_t n5 = GetLightColMan();
            at<int32_t>(p3 + 44) = 0;
            float xd{};
            slot::isysAddGroupWithLinkParam(p2, n5 + 1316, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x10f69a4u);
            slot::_isysDeleteGroup(p2, n5 + 1320, 0, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x10f69b4u);
            n3 = p2;
            break;
        }
        const int32_t n4 = slot::isysGroupForNext(n2, x1, nd, 0x10f6950u);
        n2 = n4;
        n3 = p2;
    }
    if (n3 == 0)
    {
        at<int32_t>(p1 + 1324) = at<int32_t>(p1 + 1324) | 2;
        return x1;
    }
    slot::isysGroupForExit(n3, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x10f69c4u);
    at<int32_t>(p1 + 1324) = at<int32_t>(p1 + 1324) | 2;
    return x1;
}

// manager_sub_010F6B60 (0x10f6b60)
void manager_sub_010F6B60(gptr<S4550> p1, gptr<S4551> p2, gptr<S4552> p3, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    if (p1 == 0)
        return;
    p1->i32_0030 = 0;
    const uint32_t n1 = p2->i32_002c;
    if ((n1 & 0x12u) == 0 && (n1 & 4) == 0 && p3->i32_0018 != 0)
    {
        p1->i32_0030 = 4;
        p1->q_0000 = p2->q_0000;
        p1->f32_003c = p2->f32_0028;
    }
    else
        p1->i32_0030 = 8;
    const uint32_t n2 = p2->i32_002c;
    int32_t n3{};
    if ((n2 & 0x100u) == 0)
        n3 = n2 & 0x1cu;
    else
    {
        p1->i32_0030 = p1->i32_0030 | 0x100u;
        n3 = p2->i32_002c & 0x1cu;
    }
    if (n3 != 0)
    {
        const float x1 = fin(p2->f32_0010);
        const float x2 = fin(p2->f32_0014);
        const float x3 = fin(p2->f32_0018);
        const float x4 = fin(p2->f32_001c);
        const float x5 = 1.0f + 1.0f;
        at<float>(fr + 16) = (x3 * x1 - x4 * x2) * x5;
        at<float>(fr + 20) = (x3 * x2 + x1 * x4) * x5;
        at<float>(fr + 24) = (0.0f - x1 * x1 - x2 * x2) * x5 + 1.0f;
        at<float>(fr + 28) = 1.0f - 1.0f;
    }
    const float x6 = p3->f32_0004;
    const float x7 = p3->f32_0008;
    const float x8 = p3->f32_000c;
    const float x9 = p2->f32_0004;
    const float x10 = p2->f32_0008;
    const float x11 = p2->f32_000c;
    const uint32_t p4 = fr;
    at<float>(p4) = fin(p3->f32_0000) - fin(p2->f32_0000);
    at<float>(p4 + 4) = fin(x6) - fin(x9);
    at<float>(p4 + 8) = fin(x7) - fin(x10);
    at<float>(p4 + 12) = fin(x8) - fin(x11);
    at<int32_t>(fr + 12) = 0;
    const uint32_t p5 = fr;
    const float x12 = fin(at<float>(p5));
    const float x13 = fin(at<float>(p5 + 4));
    const float x14 = fin(at<float>(p5 + 8));
    const float x15 = at<float>(p5 + 12);
    const float x16 = frsqrt(1.0f, 1.0f * (x12 * x12) + 1.0f * (x13 * x13) + 1.0f * (x14 * x14));
    const uint32_t p6 = fr;
    at<float>(p6) = x12 * x16;
    at<float>(p6 + 4) = x13 * x16;
    at<float>(p6 + 8) = x14 * x16;
    at<float>(p6 + 12) = x15;
    q128 q1 = at<q128>(fr + 16);
    uint64_t w1{}, w2{};
    if ((p2->i32_002c & 4) != 0)
    {
        w1 = q1.lo;
        w2 = q1.hi;
    }
    else
    {
        q128 q2 = at<q128>(fr);
        w1 = q2.lo;
        w2 = q2.hi;
    }
    p1->q_0010 = q128{w1, w2};
    p1->i32_0034 = p2->i32_0030;
    iosIColToFvec((uint32_t)p1 + 32, p2->i32_003c, fr);
    const float x17 = fin(p2->f32_0024) * (1.0f - fdiv(fin(p3->f32_0010), fin(p2->f32_0028)));
    const float x18 = p1->f32_0024;
    const float x19 = p1->f32_0028;
    const float x20 = p1->f32_002c;
    p1->f32_0020 = fin(p1->f32_0020) * x17;
    p1->f32_0024 = fin(x18) * x17;
    p1->f32_0028 = fin(x19) * x17;
    p1->f32_002c = x20;
    p1->f32_0038 = p3->f32_0014;
    if (!(fin(p3->f32_001c) < fin(p2->f32_0048)))
        return;
    const float x21 = fin(p3->f32_0020);
    const float x22 = p1->f32_0024;
    const float x23 = p1->f32_0028;
    const float x24 = p1->f32_002c;
    p1->f32_0020 = fin(p1->f32_0020) * x21;
    p1->f32_0024 = fin(x22) * x21;
    p1->f32_0028 = fin(x23) * x21;
    p1->f32_002c = x24;
}

// ExecGameLight (0x10f6d48)
void ExecGameLight(gptr<S4553> p1, int32_t n1, gptr<S4554> p2, uint32_t sp)
{
    const uint32_t fr = sp - 176;
    int32_t n2{}, n3{}, n4{}, n5{}, n7{}, n9{}, n10{}, n11{};
    uint32_t p3{}, p4{}, n6{}, p5{}, p6{}, p7{}, p8{}, p9{}, n8{}, p10{}, p11{}, p12{}, p13{}, p14{}, p15{}, p16{}, p17{}, p18{}, p19{};
    float x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{};
    q128 q1{}, q2{}, q3{}, q4{};
    uint64_t w1{}, w2{}, w3{}, w4{};
    bool b1{};
    at<int32_t>(fr + 64) = 0;
    p2->i32_0038 = n1;
    n2 = p2->i32_0520;
    if (n2 <= 0)
        return;
    n3 = (uint32_t)p2 + 1988;
    for (;;)
    {
        p3 = at<int32_t>(n3);
        if (at<uint8_t>(p3 + 57) == 0)
            n4 = at<int32_t>(fr + 64);
        else
        {
            x1 = fin(at<float>(p3)) - fin(p1->f32_0000);
            x2 = fin(at<float>(p3 + 4)) - fin(p1->f32_0004);
            x3 = fin(at<float>(p3 + 8)) - fin(p1->f32_0008);
            x4 = x2 * x2;
            x5 = fin(asfloat((uint32_t)(asint(x1 * x1 + x4 + x3 * x3) | 0))) - fin(p1->f32_0014);
            at<float>((uint32_t)p2 + 32 + 16) = x5;
            if (x5 < 0.0f)
                at<float>((uint32_t)p2 + 32 + 16) = 0.0f;
            x6 = fin(at<float>((uint32_t)p2 + 32 + 16));
            if (!(x6 < fin(at<float>(p3 + 52))))
                n2 = p2->i32_0520;
            else
            {
                at<q128>((uint32_t)p2 + 32) = p1->q_0000;
                if ((at<int32_t>(p3 + 44) & 0x1cu) == 0)
                {
                    x7 = fsqrt(x6);
                    at<float>((uint32_t)p2 + 32 + 16) = x7;
                    x8 = fin(at<float>(p3 + 64)) * (1.0f - fdiv(x7, fin(at<float>(p3 + 40))));
                    if (x8 < 0.0f)
                        x8 = -x8;
                    n5 = at<int32_t>((uint32_t)p2 + 32 + 24);
                    at<float>((uint32_t)p2 + 32 + 20) = x8;
                    if (n5 == 0)
                    {
                        p4 = GetImpactWorstWorkLightClass(p2);
                        if (!(fin(at<float>(p4 + 56)) < fin(at<float>((uint32_t)p2 + 32 + 20))))
                        {
                            n2 = p2->i32_0520;
                            goto L_10f72e4;
                        }
                        if (p4 == 0)
                        {
                            n2 = p2->i32_0520;
                            goto L_10f72e4;
                        }
                        at<int32_t>(p4 + 48) = 0;
                        if ((at<int32_t>(p3 + 44) & 0x12u) != 0)
                            at<int32_t>(p4 + 48) = 8;
                        else if (at<int32_t>((uint32_t)p2 + 32 + 24) == 0)
                            at<int32_t>(p4 + 48) = 8;
                        else
                        {
                            at<int32_t>(p4 + 48) = 4;
                            at<q128>(p4) = at<q128>(p3);
                            at<float>(p4 + 60) = at<float>(p3 + 40);
                        }
                        n6 = at<int32_t>(p3 + 44);
                        if ((n6 & 0x100u) == 0)
                            n7 = n6 & 0x1cu;
                        else
                        {
                            at<int32_t>(p4 + 48) = at<int32_t>(p4 + 48) | 0x100u;
                            n7 = at<int32_t>(p3 + 44) & 0x1cu;
                        }
                        if (n7 != 0)
                        {
                            x9 = fin(at<float>(p3 + 16));
                            x10 = fin(at<float>(p3 + 20));
                            x11 = fin(at<float>(p3 + 24));
                            x12 = fin(at<float>(p3 + 28));
                            x13 = 1.0f + 1.0f;
                            p5 = fr + 48;
                            at<float>(p5) = (x11 * x9 - x12 * x10) * x13;
                            at<float>(p5 + 4) = (x11 * x10 + x9 * x12) * x13;
                            at<float>(p5 + 8) = (0.0f - x9 * x9 - x10 * x10) * x13 + 1.0f;
                            at<float>(p5 + 12) = 1.0f - 1.0f;
                        }
                        p6 = (uint32_t)p2 + 32;
                        x14 = at<float>(p6 + 4);
                        x15 = at<float>(p6 + 8);
                        x16 = at<float>(p6 + 12);
                        x17 = at<float>(p3 + 4);
                        x18 = at<float>(p3 + 8);
                        x19 = at<float>(p3 + 12);
                        p7 = fr + 32;
                        at<float>(p7) = fin(at<float>(p6)) - fin(at<float>(p3));
                        at<float>(p7 + 4) = fin(x14) - fin(x17);
                        at<float>(p7 + 8) = fin(x15) - fin(x18);
                        at<float>(p7 + 12) = fin(x16) - fin(x19);
                        at<int32_t>(fr + 44) = 0;
                        p8 = fr + 32;
                        x20 = fin(at<float>(p8));
                        x21 = fin(at<float>(p8 + 4));
                        x22 = fin(at<float>(p8 + 8));
                        x23 = at<float>(p8 + 12);
                        x24 = frsqrt(1.0f, 1.0f * (x20 * x20) + 1.0f * (x21 * x21) + 1.0f * (x22 * x22));
                        p9 = fr + 32;
                        at<float>(p9) = x20 * x24;
                        at<float>(p9 + 4) = x21 * x24;
                        at<float>(p9 + 8) = x22 * x24;
                        at<float>(p9 + 12) = x23;
                        q1 = at<q128>(fr + 48);
                        if ((at<int32_t>(p3 + 44) & 4) != 0)
                        {
                            w1 = q1.lo;
                            w2 = q1.hi;
                        }
                        else
                        {
                            q2 = at<q128>(fr + 32);
                            w1 = q2.lo;
                            w2 = q2.hi;
                        }
                        at<q128>(p4 + 16) = q128{w1, w2};
                        at<int32_t>(p4 + 52) = at<int32_t>(p3 + 48);
                        iosIColToFvec(p4 + 32, at<int32_t>(p3 + 60), fr);
                        x25 = fin(at<float>(p3 + 36)) * (1.0f - fdiv(fin(at<float>((uint32_t)p2 + 32 + 16)), fin(at<float>(p3 + 40))));
                        x26 = at<float>(p4 + 36);
                        x27 = at<float>(p4 + 40);
                        x28 = at<float>(p4 + 44);
                        at<float>(p4 + 32) = fin(at<float>(p4 + 32)) * x25;
                        at<float>(p4 + 36) = fin(x26) * x25;
                        at<float>(p4 + 40) = fin(x27) * x25;
                        at<float>(p4 + 44) = x28;
                        x29 = at<float>((uint32_t)p2 + 32 + 20);
                    }
                    else
                    {
                        if ((p2->i32_0480 & 4) != 0 && fin(p2->f32_0488) >= x8)
                        {
                            n2 = p2->i32_0520;
                            goto L_10f72e4;
                        }
                        if ((uint32_t)p2 + 1104 == 0)
                        {
                            n2 = p2->i32_0520;
                            goto L_10f72e4;
                        }
                        at<int32_t>((uint32_t)p2 + 1104 + 48) = 0;
                        if ((at<int32_t>(p3 + 44) & 0x12u) != 0)
                            at<int32_t>((uint32_t)p2 + 1104 + 48) = 8;
                        else if (at<int32_t>((uint32_t)p2 + 32 + 24) == 0)
                            at<int32_t>((uint32_t)p2 + 1104 + 48) = 8;
                        else
                        {
                            at<int32_t>((uint32_t)p2 + 1104 + 48) = 4;
                            at<q128>((uint32_t)p2 + 1104) = at<q128>(p3);
                            at<float>((uint32_t)p2 + 1104 + 60) = at<float>(p3 + 40);
                        }
                        n8 = at<int32_t>(p3 + 44);
                        if ((n8 & 0x100u) == 0)
                            n9 = n8 & 0x1cu;
                        else
                        {
                            at<int32_t>((uint32_t)p2 + 1104 + 48) = at<int32_t>((uint32_t)p2 + 1104 + 48) | 0x100u;
                            n9 = at<int32_t>(p3 + 44) & 0x1cu;
                        }
                        if (n9 != 0)
                        {
                            x30 = fin(at<float>(p3 + 16));
                            x31 = fin(at<float>(p3 + 20));
                            x32 = fin(at<float>(p3 + 24));
                            x33 = fin(at<float>(p3 + 28));
                            x34 = 1.0f + 1.0f;
                            p10 = fr + 48;
                            at<float>(p10) = (x32 * x30 - x33 * x31) * x34;
                            at<float>(p10 + 4) = (x32 * x31 + x30 * x33) * x34;
                            at<float>(p10 + 8) = (0.0f - x30 * x30 - x31 * x31) * x34 + 1.0f;
                            at<float>(p10 + 12) = 1.0f - 1.0f;
                        }
                        p11 = (uint32_t)p2 + 32;
                        x35 = at<float>(p11 + 4);
                        x36 = at<float>(p11 + 8);
                        x37 = at<float>(p11 + 12);
                        x38 = at<float>(p3 + 4);
                        x39 = at<float>(p3 + 8);
                        x40 = at<float>(p3 + 12);
                        p12 = fr + 32;
                        at<float>(p12) = fin(at<float>(p11)) - fin(at<float>(p3));
                        at<float>(p12 + 4) = fin(x35) - fin(x38);
                        at<float>(p12 + 8) = fin(x36) - fin(x39);
                        at<float>(p12 + 12) = fin(x37) - fin(x40);
                        at<int32_t>(fr + 44) = 0;
                        p13 = fr + 32;
                        x41 = fin(at<float>(p13));
                        x42 = fin(at<float>(p13 + 4));
                        x43 = fin(at<float>(p13 + 8));
                        x44 = at<float>(p13 + 12);
                        x45 = frsqrt(1.0f, 1.0f * (x41 * x41) + 1.0f * (x42 * x42) + 1.0f * (x43 * x43));
                        p14 = fr + 32;
                        at<float>(p14) = x41 * x45;
                        at<float>(p14 + 4) = x42 * x45;
                        at<float>(p14 + 8) = x43 * x45;
                        at<float>(p14 + 12) = x44;
                        q3 = at<q128>(fr + 48);
                        if ((at<int32_t>(p3 + 44) & 4) != 0)
                        {
                            w3 = q3.lo;
                            w4 = q3.hi;
                        }
                        else
                        {
                            q4 = at<q128>(fr + 32);
                            w3 = q4.lo;
                            w4 = q4.hi;
                        }
                        at<q128>((uint32_t)p2 + 1104 + 16) = q128{w3, w4};
                        at<int32_t>((uint32_t)p2 + 1104 + 52) = at<int32_t>(p3 + 48);
                        iosIColToFvec((uint32_t)p2 + 1104 + 32, at<int32_t>(p3 + 60), fr);
                        x46 = fin(at<float>(p3 + 36)) * (1.0f - fdiv(fin(at<float>((uint32_t)p2 + 32 + 16)), fin(at<float>(p3 + 40))));
                        x47 = at<float>((uint32_t)p2 + 1104 + 36);
                        x48 = at<float>((uint32_t)p2 + 1104 + 40);
                        x49 = at<float>((uint32_t)p2 + 1104 + 44);
                        at<float>((uint32_t)p2 + 1104 + 32) = fin(at<float>((uint32_t)p2 + 1104 + 32)) * x46;
                        at<float>((uint32_t)p2 + 1104 + 36) = fin(x47) * x46;
                        at<float>((uint32_t)p2 + 1104 + 40) = fin(x48) * x46;
                        at<float>((uint32_t)p2 + 1104 + 44) = x49;
                        p4 = (uint32_t)p2 + 1104;
                        x29 = at<float>((uint32_t)p2 + 32 + 20);
                    }
                    at<float>(p4 + 56) = x29;
                    n2 = p2->i32_0520;
                }
                else if (fin(at<float>(p3 + 76)) > x6)
                    n2 = p2->i32_0520;
                else
                {
                    x50 = fin(at<float>(p3 + 16));
                    x51 = fin(at<float>(p3 + 20));
                    x52 = fin(at<float>(p3 + 24));
                    x53 = fin(at<float>(p3 + 28));
                    x54 = 1.0f + 1.0f;
                    at<float>(fr + 16) = (x52 * x50 - x53 * x51) * x54;
                    at<float>(fr + 20) = (x52 * x51 + x50 * x53) * x54;
                    at<float>(fr + 24) = (0.0f - x50 * x50 - x51 * x51) * x54 + 1.0f;
                    at<float>(fr + 28) = 1.0f - 1.0f;
                    x55 = p1->f32_0004;
                    x56 = p1->f32_0008;
                    x57 = p1->f32_000c;
                    x58 = at<float>(p3 + 4);
                    x59 = at<float>(p3 + 8);
                    x60 = at<float>(p3 + 12);
                    p15 = fr;
                    at<float>(p15) = fin(p1->f32_0000) - fin(at<float>(p3));
                    at<float>(p15 + 4) = fin(x55) - fin(x58);
                    at<float>(p15 + 8) = fin(x56) - fin(x59);
                    at<float>(p15 + 12) = fin(x57) - fin(x60);
                    at<float>(fr + 12) = 0.0f;
                    p16 = fr;
                    x61 = fin(at<float>(p16));
                    x62 = fin(at<float>(p16 + 4));
                    x63 = fin(at<float>(p16 + 8));
                    x64 = at<float>(p16 + 12);
                    x65 = frsqrt(1.0f, 1.0f * (x61 * x61) + 1.0f * (x62 * x62) + 1.0f * (x63 * x63));
                    p17 = fr;
                    at<float>(p17) = x61 * x65;
                    at<float>(p17 + 4) = x62 * x65;
                    at<float>(p17 + 8) = x63 * x65;
                    at<float>(p17 + 12) = x64;
                    p18 = fr;
                    x66 = 0.0f + 1.0f;
                    x67 = fin(at<float>(fr + 20)) * fin(at<float>(p18 + 4));
                    x68 = asfloat((uint32_t)(asint(0.0f + fin(at<float>(fr + 16)) * fin(at<float>(p18)) + x66 * x67 + x66 * (fin(at<float>(fr + 24)) * fin(at<float>(p18 + 8)))) | 0));
                    x69 = fin(x68);
                    at<float>((uint32_t)p2 + 32 + 28) = x68;
                    x70 = fin(at<float>(p3 + 68));
                    if (x70 > x69)
                        n2 = p2->i32_0520;
                    else
                    {
                        x71 = fin(at<float>(p3 + 72));
                        if (x69 >= x71)
                            at<float>((uint32_t)p2 + 32 + 32) = 1.0f;
                        else
                            at<float>((uint32_t)p2 + 32 + 32) = 1.0f - fdiv(x69 - x71, x70 - x71);
                        x72 = fsqrt(fin(at<float>((uint32_t)p2 + 32 + 16)));
                        at<float>((uint32_t)p2 + 32 + 16) = x72;
                        x73 = fin(at<float>(p3 + 64)) * (1.0f - fdiv(x72, fin(at<float>(p3 + 40))));
                        if (x73 < 0.0f)
                            x73 = -x73;
                        n10 = at<int32_t>((uint32_t)p2 + 32 + 24);
                        x74 = x73 * fin(at<float>((uint32_t)p2 + 32 + 32));
                        at<float>((uint32_t)p2 + 32 + 20) = x74;
                        if (n10 == 0)
                        {
                            p19 = GetImpactWorstWorkLightClass(p2);
                            b1 = fin(at<float>(p19 + 56)) < fin(at<float>((uint32_t)p2 + 32 + 20));
                            n11 = p19;
                        }
                        else
                        {
                            if ((p2->i32_0480 & 4) == 0)
                            {
                                n11 = (uint32_t)p2 + 1104;
                                goto L_10f6f88;
                            }
                            b1 = fin(p2->f32_0488) < x74;
                            n11 = (uint32_t)p2 + 1104;
                        }
                        if (!b1)
                        {
                            n2 = p2->i32_0520;
                            goto L_10f72e4;
                        }
L_10f6f88:;
                        manager_sub_010F6B60(n11, p3, (uint32_t)p2 + 32, fr);
                        n2 = p2->i32_0520;
                    }
                }
            }
L_10f72e4:;
            n4 = at<int32_t>(fr + 64);
        }
        at<int32_t>(fr + 64) = n4 + 1;
        if (n4 + 1 >= n2)
            return;
        n3 += 4;
    }
}

// ForceDelGameLighObj (0x10f7840)
void ForceDelGameLighObj(gptr<S4530> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    tick(8);
    const int32_t n1 = GetLightColMan();
    at<int32_t>((p1->u8_0008 != 26 ? (uint32_t)0 : (uint32_t)p1 + 32) + 44) = 0;
    uint32_t nd{};
    float xd{};
    slot::isysAddGroupWithLinkParam(p1, n1 + 1316, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x10f7884u);
    slot::_isysDeleteGroup(p1, n1 + 1320, 0, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), sp, xd, nd, 0x0u);
}

// AddGlLightMan (0x10f7d88)
int32_t AddGlLightMan(gptr<S4530> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    uint32_t p2{}, nd{}, p3{}, p4{}, p5{};
    int32_t n2{}, n3{}, n4{}, n11{}, n6{}, n10{}, n7{}, n5{}, n9{}, n8{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{};
    float xd{};
    at<int32_t>(fr) = n1;
    tick(8);
    p2 = GetLightColMan();
    at<int32_t>(fr + 4) = 0;
    at<int32_t>(fr + 8) = p2 + 1304;
    n2 = at<int32_t>(fr + 4);
    n3 = 0;
    n4 = 0;
    for (;;)
    {
        tick(32);
        if (n2 == 0)
        {
            n11 = slot::isysGroupForFirst(n3 == 0 ? (uint32_t)at<int32_t>(fr + 8) : p2 + 1300, 0, n5, n6, n7, n8, n9, n10, fr, xd, nd, 0x10f7e00u);
            if (n11 == 0)
                n12 = 0;
            else
            {
                p3 = at<int32_t>(n11);
                for (;;)
                {
                    tick(32);
                    p4 = at<uint8_t>(p3 + 8) == 25 ? p3 + 32 : (uint32_t)0;
                    tick(8);
                    n13 = GetLightColMan();
                    if (n3 == 1)
                    {
                        n14 = 2;
                        p5 = p4;
                        for (;;)
                        {
                            tick(32);
                            at<int32_t>(p5 + 44) = 0;
                            at<int8_t>(p5 + 48) = 3;
                            if (n14 - 1 < 0)
                                break;
                            n14 -= 1;
                            p5 += 64;
                        }
                        at<int32_t>(p4 + 272) = 0;
                        n15 = p1->i32_0004;
                        at<int32_t>(p4 + 292) = 0;
                        at<int32_t>(p4 + 276) = n15;
                        at<int32_t>(p4 + 288) = 0;
                        at<int32_t>(p4 + 324) = 1;
                        slot::isysAddGroupWithLinkParam(p3, n13 + 1304, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x10f7e90u);
                        slot::_isysDeleteGroup(p3, n13 + 1300, 0, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x10f7ea0u);
                        at<int32_t>(p4 + 272) = at<int32_t>(p4 + 272) | 0x1000u;
                    }
                    tick(8);
                    n16 = lib::strcmp(at<int32_t>(p4 + 276), p1->i32_0004);
                    n5 = at<int32_t>(fr);
                    if (n16 != 0)
                        n17 = 0;
                    else
                    {
                        n18 = slot::manager_sub_010F7900(p4, p1, n5, fr, xd, nd, 0x10f7ed0u);
                        n17 = n18 != 0 ? 1 : 0;
                    }
                    if (n17 != 0)
                        break;
                    n19 = slot::isysGroupForNext(n11, xd, nd, 0x10f7ef0u);
                    if (n19 == 0)
                    {
                        n12 = p3;
                        n4 = p4;
                        goto L_10f7efc;
                    }
                    p3 = at<int32_t>(n19);
                    n11 = n19;
                }
                at<int32_t>(fr + 4) = 1;
                n12 = p3;
                n4 = p4;
            }
L_10f7efc:;
            if (n12 != 0)
                slot::isysGroupForExit(n12, 0, n5, n6, n7, n8, n9, n10, fr, xd, nd, 0x10f7f0cu);
        }
        n2 = at<int32_t>(fr + 4);
        if (n3 + 1 >= 2)
        {
            at<int32_t>(p2 + 1324) = at<int32_t>(p2 + 1324) | 1;
            return n2 != 0 ? n4 : 0;
        }
        n3 += 1;
    }
}

// DeleteGlobalLight (0x10f7f60)
float DeleteGlobalLight(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t p1{}, nd{}, p2{}, p3{};
    float x1{}, xd{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{};
    tick(8);
    p1 = GetLightColMan();
    n2 = slot::isysGroupForFirst(p1 + 1308, 0, 0, 0, 0, 0, 0, 0, fr, x1, nd, 0x10f7fa0u);
    if (n2 == 0)
        n3 = 0;
    else
    {
        p2 = at<int32_t>(n2);
        for (;;)
        {
            tick(32);
            p3 = at<uint8_t>(p2 + 8) == 25 ? p2 + 32 : (uint32_t)0;
            if (p3 != 0 && n1 == p3)
                break;
            n4 = slot::isysGroupForNext(n2, x1, nd, 0x10f8038u);
            if (n4 == 0)
            {
                n3 = p2;
                goto L_10f8044;
            }
            p2 = at<int32_t>(n4);
            n2 = n4;
        }
        at<int32_t>(p3 + 272) = 0;
        slot::isysAddGroupWithLinkParam(p2, p1 + 1300, 0, 0, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x10f7ff0u);
        slot::_isysDeleteGroup(p2, p1 + 1308, 0, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x10f8000u);
        n5 = 2;
        n6 = p3 + 172;
        for (;;)
        {
            tick(32);
            at<int32_t>(n6) = 0;
            if (n5 - 1 < 0)
                break;
            n5 -= 1;
            n6 -= 64;
        }
        n3 = p2;
    }
L_10f8044:;
    if (n3 == 0)
    {
        at<int32_t>(p1 + 1324) = at<int32_t>(p1 + 1324) | 2;
        return x1;
    }
    slot::isysGroupForExit(n3, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x10f8054u);
    at<int32_t>(p1 + 1324) = at<int32_t>(p1 + 1324) | 2;
    return x1;
}

// manager_sub_010F8088 (0x10f8088)
int32_t manager_sub_010F8088(gptr<S4574> p1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    bool b1{}, b2{};
    uint32_t p2{}, n4{}, p3{}, p4{}, p5{};
    int32_t n2{}, n5{}, n6{}, n7{}, n3{};
    uint64_t w1{}, w2{}, w3{}, w4{}, w5{}, w6{}, w7{}, w8{}, w9{}, w10{}, w11{}, w12{}, w13{}, w14{}, w15{}, w16{}, w17{}, w18{}, w19{}, w20{}, w21{}, w22{};
    float x1{};
    b1 = 1 < p1->i32_0120;
    if (!b1)
        return (int32_t)(b1);
    p2 = (uint32_t)p1 + 64;
    n2 = 1;
    for (;;)
    {
        w1 = at<uint64_t>(p2 + 8);
        w2 = at<uint64_t>(p2 + 16);
        w3 = at<uint64_t>(p2 + 24);
        w4 = at<uint64_t>(p2 + 32);
        w5 = at<uint64_t>(p2 + 40);
        w6 = at<uint64_t>(p2 + 48);
        w7 = at<uint64_t>(p2 + 56);
        at<uint64_t>(fr) = at<uint64_t>(p2);
        at<uint64_t>(fr + 8) = w1;
        at<uint64_t>(fr + 16) = w2;
        at<uint64_t>(fr + 24) = w3;
        at<uint64_t>(fr + 32) = w4;
        at<uint64_t>(fr + 40) = w5;
        at<uint64_t>(fr + 48) = w6;
        at<uint64_t>(fr + 56) = w7;
        if (n2 - 1 >= 0)
        {
            n4 = n2 - 1 << 6;
            x1 = fin(at<float>(fr + 40));
            p3 = n4 + (uint32_t)p1;
            if (fin(at<float>(p3 + 40)) >= x1)
            {
                n5 = n4;
                w8 = at<uint64_t>(fr + 56);
                goto L_10f8188;
            }
            n6 = n4;
            p4 = p3 + 64;
            n7 = n2 - 1;
            w9 = at<uint64_t>(p3);
            for (;;)
            {
                w10 = at<uint64_t>(p4 - 56);
                w11 = at<uint64_t>(p4 - 48);
                w12 = at<uint64_t>(p4 - 40);
                w13 = at<uint64_t>(p4 - 32);
                w14 = at<uint64_t>(p4 - 24);
                w15 = at<uint64_t>(p4 - 16);
                w16 = at<uint64_t>(p4 - 8);
                at<uint64_t>(p4) = w9;
                at<uint64_t>(p4 + 8) = w10;
                at<uint64_t>(p4 + 16) = w11;
                at<uint64_t>(p4 + 24) = w12;
                at<uint64_t>(p4 + 32) = w13;
                at<uint64_t>(p4 + 40) = w14;
                at<uint64_t>(p4 + 48) = w15;
                at<uint64_t>(p4 + 56) = w16;
                if (n7 - 1 < 0)
                {
                    n3 = n7 - 1;
                    goto L_10f8180;
                }
                if (fin(at<float>(p4 - 88)) >= x1)
                    break;
                n6 -= 64;
                n7 -= 1;
                w9 = at<uint64_t>(p4 - 128);
                p4 -= 64;
            }
            n5 = n6 - 64;
            w8 = at<uint64_t>(fr + 56);
            goto L_10f8188;
        }
        n3 = n2 - 1;
L_10f8180:;
        n5 = n3 << 6;
        w8 = at<uint64_t>(fr + 56);
L_10f8188:;
        p5 = (uint32_t)p1 + (n5 + 64);
        w17 = at<uint64_t>(fr + 8);
        w18 = at<uint64_t>(fr + 16);
        w19 = at<uint64_t>(fr + 24);
        w20 = at<uint64_t>(fr + 32);
        w21 = at<uint64_t>(fr + 40);
        w22 = at<uint64_t>(fr + 48);
        at<uint64_t>(p5) = at<uint64_t>(fr);
        at<uint64_t>(p5 + 56) = w8;
        at<uint64_t>(p5 + 8) = w17;
        at<uint64_t>(p5 + 16) = w18;
        at<uint64_t>(p5 + 24) = w19;
        at<uint64_t>(p5 + 32) = w20;
        at<uint64_t>(p5 + 40) = w21;
        at<uint64_t>(p5 + 48) = w22;
        b2 = n2 + 1 < p1->i32_0120;
        if (!b2)
            return (int32_t)(b2);
        p2 += 64;
        n2 += 1;
    }
}

// GlobalLightConsistencyWorkGrp (0x10f81e8)
float GlobalLightConsistencyWorkGrp(uint32_t sp)
{
    const uint32_t fr = sp - 80;
    tick(8);
    const uint32_t p1 = GetLightColMan();
    uint32_t nd{};
    float x1{};
    int32_t n1 = slot::isysGroupForFirst(p1 + 1304, 0, 0, 0, 0, 0, 0, 0, fr, x1, nd, 0x10f8234u);
    int32_t n2{}, n3{};
    if (n1 == 0)
    {
        n2 = 0;
        n3 = 0;
    }
    else
    {
        uint32_t p2 = at<int32_t>(n1);
        n3 = 0;
        for (;;)
        {
            tick(32);
            const uint32_t p3 = at<uint8_t>(p2 + 8) == 25 ? p2 + 32 : (uint32_t)0;
            const uint32_t n4 = at<int32_t>(p3 + 272);
            int32_t n5{};
            if ((n4 & 0x600u) != 1536 || (n4 & 0x3cu) == 0)
                n5 = 0;
            else
            {
                float xd{};
                slot::isysAddGroupWithLinkParam(p2, p1 + 1308, 0, 0, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x10f8290u);
                slot::_isysDeleteGroup(p2, p1 + 1304, 0, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x10f82a0u);
                n5 = 1;
            }
            if (n5 != 0)
            {
                const uint32_t n6 = at<int32_t>(p3 + 272);
                if ((n6 & 0x20000u) != 0)
                {
                    if (at<int32_t>(p3 + 288) < 2)
                        n3 = 1;
                    else
                    {
                        tick(8);
                        manager_sub_010F8088(p3, fr);
                        n3 = 1;
                    }
                }
                else
                {
                    const int32_t n7 = at<int32_t>(p3 + 288);
                    at<int32_t>(p3 + 272) = n6 | 0x10000u;
                    if (n7 < 2)
                        n3 = 1;
                    else
                    {
                        tick(8);
                        manager_sub_010F8088(p3, fr);
                        n3 = 1;
                    }
                }
            }
            const int32_t n8 = slot::isysGroupForNext(n1, x1, nd, 0x10f8304u);
            if (n8 == 0)
            {
                n2 = p2;
                break;
            }
            p2 = at<int32_t>(n8);
            n1 = n8;
        }
    }
    if (n2 != 0)
        slot::isysGroupForExit(n2, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x10f8320u);
    if (n3 == 0)
        return x1;
    at<int32_t>(p1 + 1324) = at<int32_t>(p1 + 1324) | 1;
    return x1;
}

// ForceDelGlobalLighObj (0x10f8b58)
void ForceDelGlobalLighObj(gptr<S4530> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    tick(8);
    const int32_t n1 = GetLightColMan();
    const uint32_t p2 = p1->u8_0008 != 25 ? (uint32_t)0 : (uint32_t)p1 + 32;
    at<int32_t>(p2 + 272) = 0;
    int32_t n2 = 2;
    int32_t n3 = p2 + 172;
    for (;;)
    {
        tick(32);
        at<int32_t>(n3) = 0;
        if (n2 - 1 < 0)
            break;
        n2 -= 1;
        n3 -= 64;
    }
    uint32_t nd{};
    float xd{};
    slot::isysAddGroupWithLinkParam(p1, n1 + 1300, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x10f8bc0u);
    slot::_isysDeleteGroup(p1, n1 + 1308, 0, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr + 32, xd, nd, 0x0u);
}

// GlobalLightCalcOutSideParam (0x10f8be0)
uint64_t GlobalLightCalcOutSideParam(gptr<S4579> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    float x1 = p1->f32_00f0;
    const float x2 = p1->f32_00f4;
    if (fin(x1) < fin(x2))
        x1 = x2;
    const float x3 = p1->f32_00f8;
    if (fin(x1) < fin(x3))
        x1 = x3;
    at<float>(fr + 8) = x1;
    at<float>(fr) = x1;
    at<float>(fr + 4) = x1;
    const uint32_t p2 = fr;
    const float x4 = fin(at<float>(p2));
    const float x5 = fin(at<float>(p2 + 4));
    const float x6 = fin(at<float>(p2 + 8));
    const float x7 = x5 * x5;
    const float x8 = asfloat((uint32_t)(asint(x4 * x4 + x7 + x6 * x6) | 0));
    const float x9 = p1->f32_00f4;
    const float x10 = p1->f32_00f8;
    const float x11 = p1->f32_00fc;
    const float x12 = p1->f32_00e4;
    const float x13 = p1->f32_00e8;
    at<float>(fr + 16) = fin(p1->f32_00f0) - fin(p1->f32_00e0);
    at<float>(fr + 20) = fin(x9) - fin(x12);
    at<float>(fr + 24) = fin(x10) - fin(x13);
    at<float>(fr + 28) = x11;
    const uint32_t p3 = fr;
    const float x14 = at<float>(p3 + 4);
    const float x15 = at<float>(p3 + 8);
    const float x16 = at<float>(p3 + 12);
    const float x17 = at<float>(fr + 20);
    const float x18 = at<float>(fr + 24);
    const uint32_t p4 = fr;
    at<float>(p4) = fin(at<float>(p3)) - fin(at<float>(fr + 16));
    at<float>(p4 + 4) = fin(x14) - fin(x17);
    at<float>(p4 + 8) = fin(x15) - fin(x18);
    at<float>(p4 + 12) = x16;
    const float x19 = fin(p1->f32_00f0);
    const float x20 = fin(p1->f32_00f4);
    const float x21 = fin(p1->f32_00f8);
    const float x22 = x20 * x20;
    const uint64_t w1 = (uint64_t)(uint32_t)asint(x19 * x19 + x22 + x21 * x21) | sx64(asint(x22)) << 32;
    p1->f32_0134 = fsqrt(fin(asfloat((uint32_t)w1)));
    p1->f32_0118 = x8;
    r_f0 = x8;
    return w1;
}

// SetColorParamAmbientLight (0x10f8cc8)
int32_t SetColorParamAmbientLight(gptr<S4582> p1, gptr<S1843> p2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    p1->q_0100 = p2->q_0000;
    p1->f32_012c = p2->f32_0024;
    uint32_t nd{};
    float x1{};
    const int32_t n1 = slot::iosCalcFColorToBrightness((uint32_t)p1 + 256, fr, x1, nd, 0x10f8cf0u);
    const float x2 = fin(x1);
    const float x3 = p1->f32_012c;
    const float x4 = fin(x3);
    p1->f32_0140 = x1;
    float x5{};
    if (x4 >= 0.0f)
    {
        x5 = x4 * x2;
        p1->f32_0130 = x5;
        r_f0 = x5;
        return n1;
    }
    x5 = fin(-x3) * x2;
    p1->f32_0130 = x5;
    r_f0 = x5;
    return n1;
}

// globalLightCalcLightNum (0x10f8ff0)
void globalLightCalcLightNum(gptr<S4593> p1, int32_t n1)
{
    int32_t n2{}, n3{}, n4{}, n6{}, n7{}, n9{};
    uint32_t n5{}, n8{};
    if (n1 == 25)
    {
        n2 = p1->i32_0120;
        p1->i32_0110 = p1->i32_0110 | 4;
        n3 = n2 + 1;
    }
    else
    {
        if (n1 != 26)
            return;
        n4 = p1->i32_0120;
        if (n4 == 1)
        {
            n5 = p1->i32_0110;
            n6 = n5 | 0x10u;
            n7 = 1;
        }
        else if (n4 >= 2)
        {
            if (n4 != 2)
            {
                n7 = 4;
                goto L_10f90a4;
            }
            n6 = p1->i32_0110 | 0x20u;
            n7 = 2;
        }
        else
        {
            if (n4 != 0)
            {
                n7 = 4;
                goto L_10f90a4;
            }
            n8 = p1->i32_0110;
            n6 = n8 | 8;
            n7 = 0;
        }
        p1->i32_0110 = n6;
L_10f90a4:;
        if (n7 == 4)
            goto L_10f90bc;
        n9 = p1->i32_0124;
        p1->i32_0120 = n4 + 1;
        n3 = n9 + 1;
    }
    p1->i32_0124 = n3;
L_10f90bc:;
}

// CalcColorParamDistantLight (0x10f90c8)
void CalcColorParamDistantLight(gptr<S4594> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    float x1{};
    uint32_t nd{};
    slot::iosCalcFColorToBrightness((uint32_t)p1 + 16, fr, x1, nd, 0x10f90e0u);
    float x2 = fin(x1) * fin(p1->f32_0024);
    p1->f32_0020 = x1;
    if (x2 >= 0.0f)
    {
        p1->f32_0028 = x2;
        return;
    }
    x2 = -x2;
    p1->f32_0028 = x2;
}

// CalcColorParamAmbientLight (0x10f9110)
float CalcColorParamAmbientLight(gptr<S4595> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    float x1{};
    uint32_t nd{};
    slot::iosCalcFColorToBrightness((uint32_t)p1 + 256, fr, x1, nd, 0x10f9128u);
    const float x2 = fin(x1);
    const float x3 = p1->f32_012c;
    const float x4 = fin(x3);
    p1->f32_0140 = x1;
    float x5{};
    if (x4 >= 0.0f)
    {
        x5 = x4 * x2;
        p1->f32_0130 = x5;
        return x5;
    }
    x5 = fin(-x3) * x2;
    p1->f32_0130 = x5;
    return x5;
}

// GetImpactWorstWorkLightClass (0x10f92b0)
int32_t GetImpactWorstWorkLightClass(gptr<S4554> p1)
{
    const int32_t n1 = p1->i32_0530;
    const gptr<S9726> p2 = p1->p_0534;
    if (1 >= n1)
        return p2;
    uint32_t p3 = p2;
    uint32_t p4 = p1->p_0538;
    int32_t n3 = (uint32_t)p1 + 1336;
    int32_t n4 = n1 - 1;
    for (;;)
    {
        const int32_t n2 = !(fin(at<float>(p4 + 56)) < fin(at<float>(p3 + 56))) ? int32_t(p3) : int32_t(p4);
        if (n4 - 1 == 0)
            return n2;
        p3 = n2;
        p4 = at<int32_t>(n3 + 4);
        n3 += 4;
        n4 -= 1;
    }
}

// CreateLightObj (0x10f9338)
uint32_t CreateLightObj(int32_t n1, int32_t n2, gptr<S1114> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    tick(8);
    const int32_t n3 = GetLayoutObjWorkSize(p1);
    uint32_t nd{};
    float x1{};
    const uint32_t p2 = slot::_isysCreateObj(n1, 19, 544, n2 + n3, g::a_010f9480, 16, 0, 0, fr, x1, nd, 0x10f9380u);
    if (p2 == 0)
    {
        r_f0 = x1;
        return p2;
    }
    tick(8);
    InitLayoutObj(p2, p1, fr);
    const uint32_t p3 = at<uint8_t>(p2 + 8) != 19 ? (uint32_t)0 : p2 + 32;
    at<int32_t>(p3 + 448) = p1->p_007c;
    at<q128>(p3 + 464) = p1->q_0080;
    at<q128>(p3 + 480) = p1->q_0090;
    x1 = p1->f32_00a0;
    at<float>(p3 + 496) = x1;
    at<float>(p3 + 500) = p1->f32_00a4;
    r_f0 = x1;
    return p2;
}

// CreateAmbientLightObj (0x10f9410)
uint32_t CreateAmbientLightObj(int32_t n1, int32_t n2, gptr<S4606> p1, int32_t n3, int32_t n4, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float x1{};
    const uint32_t p2 = slot::_isysCreateObj(n1, 20, 40, n2, g::a_010f9528, 16, n3, n4, fr, x1, nd, 0x10f943cu);
    if (p2 == 0)
    {
        r_f0 = x1;
        return p2;
    }
    const uint32_t p3 = at<uint8_t>(p2 + 8) != 20 ? (uint32_t)0 : p2 + 28;
    at<int32_t>(p3) = p1->i32_0000;
    at<int32_t>(p3 + 4) = p1->i32_0004;
    at<int32_t>(p3 + 8) = p1->i32_0008;
    r_f0 = x1;
    return p2;
}

// manager_sub_010F9480 (0x10f9480)
int32_t manager_sub_010F9480(int32_t n1, uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    return slot::FlushLayoutObj(n1, sp, xd, nd, 0x0u);
}

// InitLightObj (0x10f9498)
int32_t InitLightObj(gptr<S1105> p1, gptr<S1114> p2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    tick(8);
    InitLayoutObj(p1, p2, fr);
    const uint32_t p3 = p1->u8_0008 != 19 ? (uint32_t)0 : (uint32_t)p1 + 32;
    at<int32_t>(p3 + 448) = p2->p_007c;
    at<q128>(p3 + 464) = p2->q_0080;
    at<q128>(p3 + 480) = p2->q_0090;
    const float x1 = p2->f32_00a0;
    at<float>(p3 + 496) = x1;
    at<float>(p3 + 500) = p2->f32_00a4;
    r_f0 = x1;
    return 1;
}

// manager_sub_010F9560 (0x10f9560)
float manager_sub_010F9560(int32_t n1, gptr<S4615> p1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 208;
    const uint32_t n7 = p1->i32_0000;
    at<int32_t>(fr + 112) = n1;
    const int32_t n8 = n7 & 0x3ffffu;
    at<int32_t>(fr + 116) = n2;
    at<int32_t>(fr + 120) = n3;
    at<int32_t>(fr + 124) = n4;
    const uint32_t p2 = n8 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n8));
    int32_t n9{};
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        n9 = at<int32_t>(p2 + 16) + (n7 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        n9 = 0;
    if (n9 == 0)
        return x1;
    uint32_t p3 = n9;
    const int32_t n10 = n7;
    int32_t n11 = 8;
    for (;;)
    {
        tick(32);
        const uint32_t n12 = at<int32_t>(p3);
        const int32_t n13 = n12 & 0x3ffffu;
        const uint32_t p4 = n13 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 - n13));
        const int32_t n14 = g::i32_001e0ed4;
        int32_t n15{};
        if (p4 != 0 && p4 != n14)
            n15 = at<int32_t>(p4 + 16) + (n12 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
        else
            n15 = 0;
        const int32_t n16 = n12 & 0x3ffffu;
        if (n15 != 0)
        {
            const uint32_t p5 = n16 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 - n16));
            const int32_t n17 = g::i32_001e0ed4;
            int32_t n18{};
            if (p5 != 0 && p5 != n17)
                n18 = at<int32_t>(p5 + 16) + (n12 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
            else
                n18 = 0;
            const uint32_t n19 = at<int32_t>(p3 + 4);
            const int32_t n20 = n19 & 0x3ffffu;
            const uint32_t p6 = n20 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 + 4 - n20));
            const int32_t n21 = g::i32_001e0ed4;
            uint32_t p7{};
            if (p6 != 0 && p6 != n21)
                p7 = at<int32_t>(p6 + 16) + (n19 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
            else
                p7 = 0;
            const uint32_t n22 = at<int32_t>(p3 + 8);
            const int32_t n23 = n22 & 0x3ffffu;
            const uint32_t p8 = n23 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 + 8 - n23));
            const int32_t n24 = g::i32_001e0ed4;
            uint32_t p9{};
            if (p8 != 0 && p8 != n24)
                p9 = at<int32_t>(p8 + 16) + (n22 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p8 + 8) + 12);
            else
                p9 = 0;
            int32_t n25{};
            uint32_t nd{};
            if (n18 == 0)
                n25 = 0;
            else
            {
                float xd{};
                if (p7 != 0)
                    slot::SetGeometryPointerNodePosState(fr + 48, at<int32_t>(p7 + 8), at<int32_t>(p9 + 8), g::a_001e0f40, g::a_001e0fd0, xd, nd, 0x10f9784u);
                const int32_t n26 = at<int32_t>(fr + 116);
                at<int32_t>(fr + 8) = p7 == 0 ? (uint32_t)0 : fr + 48;
                at<int32_t>(fr + 4) = g::a_001e0c88;
                const int32_t n27 = at<int32_t>(fr + 120);
                at<int32_t>(fr) = n18;
                at<int32_t>(fr + 12) = p7 != 0 ? 0 : n26;
                at<int32_t>(fr + 16) = p7 != 0 ? (uint32_t)0 : g::a_001e0f40;
                at<int32_t>(fr + 36) = 1;
                at<int32_t>(fr + 20) = 0;
                at<int32_t>(fr + 24) = n27;
                at<int32_t>(fr + 28) = 0;
                at<int32_t>(fr + 32) = 0;
                at<int32_t>(fr + 40) = -1;
                tick(8);
                n25 = CreateScriptAnimationSequence(fr, fr, xd);
                if (n25 != 0)
                    slot::PlayScriptAnimationSequence(n25, 0, -1, at<int32_t>(fr + 124), fr, xd, nd, 0x10f97fcu);
            }
            slot::isysAddGroupWithLinkParam(n25, at<int32_t>(fr + 112), 0, 0, n4, n10, n5, n6, fr, x1, nd, 0x10f9810u);
        }
        if (n11 - 1 == -1)
            return x1;
        p3 += 12;
        n11 -= 1;
    }
}

// ExecLwsDemoOrientManagerObj (0x10f9850)
float ExecLwsDemoOrientManagerObj(gptr<S4616> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    int32_t n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{};
    float x2{}, x3{}, x4{}, xd{};
    gptr<S9728> p2{};
    uint32_t p3{}, p4{}, nd{};
    n7 = p1->i32_00b0;
    x2 = fin(p1->f32_00b4) + fin(x1);
    p2 = p1->p_00a4;
    p1->f32_00b4 = x2;
    if (n7 == 0)
    {
        x3 = fin(p2->f32_0004);
        if (0.0f >= x3 || x3 >= x2)
        {
            n8 = 0;
            p3 = p2;
            x4 = 0.0f;
            goto L_10f9928;
        }
    }
    else
    {
        p1->i32_00b0 = 0;
        if (p2 != 0 && fin(p2->f32_0004) != -2.0f)
        {
            do
            {
                tick(32);
                tick(8);
                p4 = GetDemoOrientNext((uint32_t)p1 + 144);
                if (p4 == 0)
                    goto L_10f9918;
            } while (fin(at<float>(p4 + 4)) != -2.0f);
        }
    }
L_10f9918:;
    tick(8);
    n9 = GetDemoOrientNext((uint32_t)p1 + 144);
    n8 = 1;
    p3 = n9;
L_10f9928:;
    n10 = (uint32_t)p1 + 32 + 152;
    if (n8 == 0)
        return x4;
    n11 = slot::isysGroupForFirst(n10, 0, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x10f9940u);
    if (n11 == 0)
        n12 = 0;
    else
    {
        n12 = at<int32_t>(n11);
        for (;;)
        {
            tick(32);
            slot::isysRequestDeleteObj(n12, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x10f9958u);
            n13 = slot::isysGroupForNext(n11, xd, nd, 0x10f9964u);
            if (n13 == 0)
                break;
            n12 = at<int32_t>(n13);
            n11 = n13;
        }
    }
    if (n12 != 0)
        slot::isysGroupForExit(n12, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x10f9984u);
    slot::isysDeleteGroupAllObj(n10, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x4, nd, 0x10f998cu);
    if (p3 == 0)
        return x4;
    n14 = fin(at<float>(p3 + 4)) < -2.0f ? 5 : 4;
    tick(8);
    x4 = manager_sub_010F9560(n10, p3, (uint32_t)p1 + 32 + 112, p1, n14, slot::reg(10), slot::reg(11), -2.0f, fr);
    at<int32_t>((uint32_t)p1 + 32 + 148) = 0;
    return x4;
}

// InitLwsDemoOrientManagerObj (0x10f99f8)
void InitLwsDemoOrientManagerObj(gptr<S1105> p1, gptr<S4617> p2, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    tick(8);
    initScriptObj(p1, p2, fr);
    tick(8);
    const gptr<S9689> p3 = SetDemoMotionOrientInfo((uint32_t)p1 + 144, p2->p_0024, p2->p_0028);
    p1->i32_00b0 = 0;
    p1->q_0090 = p2->p_0028->q_0000;
    p1->i32_00b4 = 0;
    tick(8);
    isysInitGroup((uint32_t)p1 + 184);
    const float x1 = p1->p_00a4->f32_0004;
    const int32_t n1 = fin(x1) < -2.0f ? 5 : 4;
    manager_sub_010F9560((uint32_t)p1 + 184, p3, (uint32_t)p1 + 144, p1, n1, 0, 0, x1, fr + 64);
}

// CreateLwsDemoOrientManagerObj (0x10f9ac0)
int32_t CreateLwsDemoOrientManagerObj(int32_t n1, int32_t n2, gptr<S4617> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    tick(8);
    const int32_t n3 = GetScriptObjWorkSize(p1);
    uint32_t nd{};
    float xd{};
    const int32_t n4 = slot::_isysCreateObj(n1, 29, 192, n2 + n3 + 51, g::a_010f9c08, 16, 0, 0, fr, xd, nd, 0x10f9b0cu);
    if (n4 == 0)
        return n4;
    tick(8);
    isysInitISYSLetterObj(n4, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    tick(8);
    InitLwsDemoOrientManagerObj(n4, p1, fr);
    tick(8);
    isysSetObjImmediateDeleteFunc(n4, g::a_010f9b78);
    return n4;
}

// FlushLwsDemoOrientManagerObj (0x10f9b60)
int32_t FlushLwsDemoOrientManagerObj(int32_t n1, uint32_t sp)
{
    return flushScriptObj(n1, sp);
}

// manager_sub_010F9B78 (0x10f9b78)
int32_t manager_sub_010F9B78(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    tick(8);
    float xd{};
    flushScriptObjImmediate(n1, fr, xd);
    uint32_t nd{};
    int32_t n2 = slot::isysGroupForFirst(n1 + 184, 0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x10f9ba8u);
    int32_t n3{};
    if (n2 == 0)
        n3 = 0;
    else
    {
        n3 = at<int32_t>(n2);
        for (;;)
        {
            tick(32);
            slot::isysRequestDeleteObj(n3, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x10f9bc0u);
            const int32_t n4 = slot::isysGroupForNext(n2, xd, nd, 0x10f9bccu);
            if (n4 == 0)
                break;
            n3 = at<int32_t>(n4);
            n2 = n4;
        }
    }
    if (n3 != 0)
        slot::isysGroupForExit(n3, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x10f9be8u);
    float x1{};
    const int32_t n5 = slot::isysDeleteGroupAllObj(n1 + 184, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr + 32, x1, nd, 0x0u);
    r_f0 = x1;
    return n5;
}

// manager_sub_010F9C08 (0x10f9c08)
int32_t manager_sub_010F9C08(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    tick(8);
    flushScriptObj(p1, fr);
    return isysFlushISYSLetterObj(p1, 0, 0, 0, 0, 0, 0, sp);
}

// GetLwsDemoOrientManagerObjWorkSize (0x10f9c30)
int32_t GetLwsDemoOrientManagerObjWorkSize(int32_t n1)
{
    return GetScriptObjWorkSize(n1);
}

// manager_sub_010FA190 (0x10fa190)
void manager_sub_010FA190(int32_t n1, int32_t n2, int32_t n3, gptr<S4629> p1, int32_t n4, int32_t n5, int32_t n6, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 144;
    gptr<S9729> p2{};
    int32_t n7{}, n8{}, n9{}, n10{}, n11{}, n13{}, n14{}, n15{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{};
    uint32_t p3{}, p4{}, p5{}, n12{}, p6{}, n16{}, p7{}, p8{}, nd{};
    float x2{}, x3{}, xd{};
    at<int32_t>(fr + 32) = n1;
    p2 = p1->p_030c;
    at<int32_t>(fr + 36) = n2;
    n7 = p1->i32_03fc;
    if (n7 <= 0)
        n8 = 0;
    else
    {
        p3 = p2;
        n9 = 0;
        n10 = n7;
        for (;;)
        {
            n8 = at<int32_t>(p3 + 68) != -2 ? n9 + 1 : n9;
            if (n10 - 1 == 0)
                break;
            p3 += 128;
            n9 = n8;
            n10 -= 1;
        }
    }
    if (n8 == 0)
        return;
    x2 = p1->i32_0418 == 0 ? 1.0f : fdiv(1.0f, (float)n8);
    if (n7 > 0)
    {
        p4 = p2;
        n11 = 0;
        for (;;)
        {
            if (at<int32_t>(p4 + 68) >= 0)
            {
                p5 = at<int32_t>(p4 + 4);
                n12 = at<int32_t>(p5 + 8);
                n13 = n12 & 0x3ffffu;
                p6 = n13 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 8 - n13));
                n14 = g::i32_001e0ed4;
                if (p6 != 0 && p6 != n14)
                    n15 = at<int32_t>(p6 + 16) + (n12 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
                else
                    n15 = 0;
                if (n15 != n4)
                    goto L_10fa380;
                n16 = at<int32_t>(p5 + 40);
                p7 = (n11 << 7) + (uint32_t)p1->p_030c;
                n17 = n16 & 0x3ffffu;
                n18 = at<int32_t>((n11 << 2) + p1->i32_0304);
                x3 = at<float>(p7 + 84);
                p8 = n17 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 40 - n17));
                n19 = g::i32_001e0ed4;
                if (p8 != 0 && p8 != n19)
                    n20 = at<int32_t>(p8 + 16) + (n16 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p8 + 8) + 12);
                else
                    n20 = 0;
                n21 = at<int32_t>(fr + 32);
                if (p5 != 0xffffffb0u)
                {
                    n22 = at<int32_t>(fr + 36);
                    at<int32_t>(fr) = n18;
                    at<int32_t>(fr + 8) = n5;
                    at<int32_t>(fr + 16) = n6;
                    slot::manager_sub_010F9C48(n21, n22, n3, p4 + 4, p5, n20, p7 + 96, p7 + 112, x1, x2, x3, fr, xd, nd, 0x10fa378u);
                    n7 = p1->i32_03fc;
                }
            }
L_10fa380:;
            if (n11 + 1 >= n7)
                break;
            p4 += 128;
            n11 += 1;
        }
    }
}

}

#ifndef NB_UNITTEST // the function table's entries
void lift_d1::InitFogColMan(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ecfe0u); nb::InitFogColMan(); }
void InitFogColMan_0x10ecfe0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::InitFogColMan(m, c, r); }
void lift_d1::AddCollMan(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ed050u); e.si(2, nb::AddCollMan(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void AddCollMan_0x10ed050(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AddCollMan(m, c, r); }
void lift_d1::DeleteCollMan(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ed198u); e.sf(0, nb::DeleteCollMan(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void DeleteCollMan_0x10ed198(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::DeleteCollMan(m, c, r); }
void lift_d1::CreateFogColMan(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ed280u); nb::CreateFogColMan(e.i(4), e.i(10), e.i(11), e.i(29)); }
void CreateFogColMan_0x10ed280(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CreateFogColMan(m, c, r); }
void lift_d1::SetInitFogColClassFromStageData(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ed358u); nb::SetInitFogColClassFromStageData(e.i(4)); }
void SetInitFogColClassFromStageData_0x10ed358(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetInitFogColClassFromStageData(m, c, r); }
void lift_d1::SetFogColAvailableFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ed520u); nb::SetFogColAvailableFlag(e.i(4), e.i(5)); }
void SetFogColAvailableFlag_0x10ed520(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetFogColAvailableFlag(m, c, r); }
void a6ad::GetFogColMan(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ed538u); e.si(2, nb::GetFogColMan()); }
void GetFogColMan_0x10ed538(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetFogColMan(m, c, r); }
void a6ad::GetFogColClass(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ed548u); e.si(2, nb::GetFogColClass(e.i(4))); }
void GetFogColClass_0x10ed548(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetFogColClass(m, c, r); }
void a6ad::ForceFogColFlagEnvelope(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ed568u); nb::ForceFogColFlagEnvelope(e.i(4)); }
void ForceFogColFlagEnvelope_0x10ed568(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::ForceFogColFlagEnvelope(m, c, r); }
void lift_d1::getOutSideVectorXYZSquare(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ed580u); float r1; e.sl(2, nb::getOutSideVectorXYZSquare(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void getOutSideVectorXYZSquare_0x10ed580(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getOutSideVectorXYZSquare(m, c, r); }
void CheckCollisionColClass_0x10ed5e0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ed5e0u); e.si(2, nb::CheckCollisionColClass(e.i(4), e.i(5), e.i(29))); }
void lift_d1::manager_sub_010ED780(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ed780u); float r1; e.si(2, nb::manager_sub_010ED780(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_010ED780_0x10ed780(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010ED780(m, c, r); }
void lift_d1::GetJudgeVolumeClass(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ee418u); e.si(2, nb::GetJudgeVolumeClass(e.i(4))); }
void GetJudgeVolumeClass_0x10ee418(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetJudgeVolumeClass(m, c, r); }
void lift_d1::InitJudgeVolumeClass(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ee480u); e.sf(0, nb::InitJudgeVolumeClass(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.i(29))); }
void InitJudgeVolumeClass_0x10ee480(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::InitJudgeVolumeClass(m, c, r); }
void lift_d1::FlushJudgeVolumeClassImmediate(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ee5b0u); nb::FlushJudgeVolumeClassImmediate(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void FlushJudgeVolumeClassImmediate_0x10ee5b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::FlushJudgeVolumeClassImmediate(m, c, r); }
void lift_d1::FlushJudgeVolumeObjImmediate(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ee628u); e.si(2, nb::FlushJudgeVolumeObjImmediate(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void FlushJudgeVolumeObjImmediate_0x10ee628(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::FlushJudgeVolumeObjImmediate(m, c, r); }
void lift_d1::FlushJudgeVolumeObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ee700u); nb::FlushJudgeVolumeObj(e.i(4)); }
void FlushJudgeVolumeObj_0x10ee700(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::FlushJudgeVolumeObj(m, c, r); }
void lift_d1::GetJudgeVolumeClassWorkSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ee768u); e.si(2, nb::GetJudgeVolumeClassWorkSize(e.i(4))); }
void GetJudgeVolumeClassWorkSize_0x10ee768(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetJudgeVolumeClassWorkSize(m, c, r); }
void lift_d1::EntryJudgeVolumeClassObjectGroup(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ee7c8u); nb::EntryJudgeVolumeClassObjectGroup(e.i(4), e.i(5), e.i(6), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void EntryJudgeVolumeClassObjectGroup_0x10ee7c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::EntryJudgeVolumeClassObjectGroup(m, c, r); }
void lift_d1::GetJudgeVolumeClassObjectGroup(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ee808u); e.si(2, nb::GetJudgeVolumeClassObjectGroup(e.i(4), e.i(5))); }
void GetJudgeVolumeClassObjectGroup_0x10ee808(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetJudgeVolumeClassObjectGroup(m, c, r); }
void lift_d1::GetJudgeVolumeClassObjectGroupById(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ee830u); e.si(2, nb::GetJudgeVolumeClassObjectGroupById(e.i(4), e.i(5))); }
void GetJudgeVolumeClassObjectGroupById_0x10ee830(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetJudgeVolumeClassObjectGroupById(m, c, r); }
void lift_d1::CheckPositionInsideOfJudgeVolumeObject(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ee850u); e.si(2, nb::CheckPositionInsideOfJudgeVolumeObject(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void CheckPositionInsideOfJudgeVolumeObject_0x10ee850(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CheckPositionInsideOfJudgeVolumeObject(m, c, r); }
void lift_d1::CheckPositionInsideOfJudgeVolumeObjectByLabel(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ee978u); e.si(2, nb::CheckPositionInsideOfJudgeVolumeObjectByLabel(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void CheckPositionInsideOfJudgeVolumeObjectByLabel_0x10ee978(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CheckPositionInsideOfJudgeVolumeObjectByLabel(m, c, r); }
void a6ad::GetCenterPositionOfJudgeVolumeInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10eead0u); e.sl(2, nb::GetCenterPositionOfJudgeVolumeInfo(e.i(4), e.i(5), e.i(29))); }
void GetCenterPositionOfJudgeVolumeInfo_0x10eead0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetCenterPositionOfJudgeVolumeInfo(m, c, r); }
void lift_d1::SetJudgeVolumeInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10eec00u); nb::SetJudgeVolumeInfo(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.f(12), e.f(13), e.f(14)); }
void SetJudgeVolumeInfo_0x10eec00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetJudgeVolumeInfo(m, c, r); }
void lift_d1::SearchJudgeVolumeByName(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10eec40u); e.si(2, nb::SearchJudgeVolumeByName(e.i(4), e.i(5))); }
void SearchJudgeVolumeByName_0x10eec40(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SearchJudgeVolumeByName(m, c, r); }
void lift_d1::manager_sub_010EF500(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ef500u); e.si(2, nb::manager_sub_010EF500(e.i(4))); }
void manager_sub_010EF500_0x10ef500(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010EF500(m, c, r); }
void lift_d1::InitAliasLayoutObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f0b28u); e.sf(0, nb::InitAliasLayoutObj(e.i(4), e.i(5), e.i(6), e.f(0), e.i(29))); }
void InitAliasLayoutObj_0x10f0b28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::InitAliasLayoutObj(m, c, r); }
void a6ad::GetLayoutObjChildWithName(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f1110u); e.si(2, nb::GetLayoutObjChildWithName(e.i(4), e.i(5), e.i(29))); }
void GetLayoutObjChildWithName_0x10f1110(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetLayoutObjChildWithName(m, c, r); }
void lift_d1::SaveLayoutObjGroupAllGeo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f1280u); e.sf(0, nb::SaveLayoutObjGroupAllGeo(e.i(29))); }
void SaveLayoutObjGroupAllGeo_0x10f1280(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SaveLayoutObjGroupAllGeo(m, c, r); }
void manager_sub_010F14D8_0x10f14d8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f14d8u); e.si(2, nb::manager_sub_010F14D8(e.i(4), e.i(29))); }
void lift_d1::CreateLayoutObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f1630u); e.si(2, nb::CreateLayoutObj(e.i(4), e.i(5), e.i(6), e.i(29))); }
void CreateLayoutObj_0x10f1630(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CreateLayoutObj(m, c, r); }
void GetLayoutObjNum_0x10f1940(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f1940u); float r1; e.si(2, nb::GetLayoutObjNum(e.i(29), r1)); e.sf(0, r1); }
void GetLayoutDispObjNum_0x10f19b0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f19b0u); float r1; e.si(2, nb::GetLayoutDispObjNum(e.i(29), r1)); e.sf(0, r1); }
void a6ad::SetLayoutUserClipFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f1ab0u); e.si(2, nb::SetLayoutUserClipFunc(e.i(4), e.i(5), e.i(29))); }
void SetLayoutUserClipFunc_0x10f1ab0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SetLayoutUserClipFunc(m, c, r); }
void lift_d1::InitLayoutObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f1b50u); e.sf(0, nb::InitLayoutObj(e.i(4), e.i(5), e.i(29))); }
void InitLayoutObj_0x10f1b50(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::InitLayoutObj(m, c, r); }
void CreateAliasLayoutObj_0x10f1c60(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f1c60u); e.si(2, nb::CreateAliasLayoutObj(e.i(4), e.i(5), e.i(6), e.i(7), e.i(10), e.i(11), e.i(29))); }
void lift_d1::GetLayoutObjWorkSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f1d10u); e.si(2, nb::GetLayoutObjWorkSize(e.i(4))); }
void GetLayoutObjWorkSize_0x10f1d10(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetLayoutObjWorkSize(m, c, r); }
void lift_d1::SetLayoutObjSubDispFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f1e28u); nb::SetLayoutObjSubDispFunc(e.i(4), e.i(5), e.i(6), e.i(29)); }
void SetLayoutObjSubDispFunc_0x10f1e28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetLayoutObjSubDispFunc(m, c, r); }
void lift_d1::ForceDeleteLayoutObjChildLink(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f2020u); nb::ForceDeleteLayoutObjChildLink(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29)); }
void ForceDeleteLayoutObjChildLink_0x10f2020(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ForceDeleteLayoutObjChildLink(m, c, r); }
void ForceUnparentLayoutObjChildLink_0x10f21b8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f21b8u); e.si(2, nb::ForceUnparentLayoutObjChildLink(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void lift_d1::SetLayoutClassRootQuaternion(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f2258u); e.si(2, nb::SetLayoutClassRootQuaternion(e.i(4), e.i(5), e.i(29))); }
void SetLayoutClassRootQuaternion_0x10f2258(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetLayoutClassRootQuaternion(m, c, r); }
void a6ad::GetLayoutClassObjectName(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f2490u); e.si(2, nb::GetLayoutClassObjectName(e.i(4))); }
void GetLayoutClassObjectName_0x10f2490(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetLayoutClassObjectName(m, c, r); }
void lift_d1::CheckLayoutObjChainExist(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f2e40u); e.si(2, nb::CheckLayoutObjChainExist(e.i(4), e.i(29))); }
void CheckLayoutObjChainExist_0x10f2e40(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CheckLayoutObjChainExist(m, c, r); }
void lift_d1::SetLayoutObjDebugResetFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f2ee8u); nb::SetLayoutObjDebugResetFunc(e.i(4), e.i(5), e.i(29)); }
void SetLayoutObjDebugResetFunc_0x10f2ee8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetLayoutObjDebugResetFunc(m, c, r); }
void lift_d1::CallLayoutObjDebugResetFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f2f80u); e.sf(0, nb::CallLayoutObjDebugResetFunc(e.i(4), e.f(0), e.i(29))); }
void CallLayoutObjDebugResetFunc_0x10f2f80(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CallLayoutObjDebugResetFunc(m, c, r); }
void a6ad::GetLayoutClassCollisionBoundaryInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f3030u); e.si(2, nb::GetLayoutClassCollisionBoundaryInfo(e.i(4), e.i(5))); }
void GetLayoutClassCollisionBoundaryInfo_0x10f3030(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetLayoutClassCollisionBoundaryInfo(m, c, r); }
void lift_d1::SetLayoutObjCollisionEnableFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f3080u); nb::SetLayoutObjCollisionEnableFlag(e.i(4), e.i(5), e.i(29)); }
void SetLayoutObjCollisionEnableFlag_0x10f3080(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetLayoutObjCollisionEnableFlag(m, c, r); }
void lift_d1::GetLayoutObjCollisionEnableFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f3120u); e.si(2, nb::GetLayoutObjCollisionEnableFlag(e.i(4), e.i(29))); }
void GetLayoutObjCollisionEnableFlag_0x10f3120(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetLayoutObjCollisionEnableFlag(m, c, r); }
void lift_d1::SetLayoutClassCollisionWorkAdr(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f31b8u); nb::SetLayoutClassCollisionWorkAdr(e.i(4), e.i(5)); }
void SetLayoutClassCollisionWorkAdr_0x10f31b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetLayoutClassCollisionWorkAdr(m, c, r); }
void a6ad::ChangeLayoutObjCollisionResourceAttribute(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f31c0u); e.sl(2, nb::ChangeLayoutObjCollisionResourceAttribute(e.i(4), e.l(5), e.l(6), e.l(7), e.l(8), e.l(9), e.l(10), e.i(29))); }
void ChangeLayoutObjCollisionResourceAttribute_0x10f31c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::ChangeLayoutObjCollisionResourceAttribute(m, c, r); }
void SaveLayoutObjGeo_0x10f32e0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f32e0u); e.si(2, nb::SaveLayoutObjGeo(e.i(4), e.i(29))); }
void a6ad::GetLayoutRootMatrix(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f3398u); e.si(2, nb::GetLayoutRootMatrix(e.i(4), e.i(5))); }
void GetLayoutRootMatrix_0x10f3398(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetLayoutRootMatrix(m, c, r); }
void lift_d1::GetLayoutParentObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f3420u); e.si(2, nb::GetLayoutParentObj(e.i(4))); }
void GetLayoutParentObj_0x10f3420(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetLayoutParentObj(m, c, r); }
void lift_d1::manager_sub_010F3470(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f3470u); e.si(2, nb::manager_sub_010F3470(e.i(4))); }
void manager_sub_010F3470_0x10f3470(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010F3470(m, c, r); }
void a6ad::GetAliasLayoutObjWorkSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f34a0u); e.si(2, nb::GetAliasLayoutObjWorkSize(e.i(4))); }
void GetAliasLayoutObjWorkSize_0x10f34a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetAliasLayoutObjWorkSize(m, c, r); }
void lift_d1::UpdateAliasLayoutObjClothGeometry(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f34d0u); nb::UpdateAliasLayoutObjClothGeometry(e.i(4), e.i(29)); }
void UpdateAliasLayoutObjClothGeometry_0x10f34d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::UpdateAliasLayoutObjClothGeometry(m, c, r); }
void lift_d1::manager_sub_010F3668(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f3668u); nb::manager_sub_010F3668(e.i(4)); }
void manager_sub_010F3668_0x10f3668(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010F3668(m, c, r); }
void lift_d1::manager_sub_010F3670(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f3670u); e.si(2, nb::manager_sub_010F3670(e.i(4), e.i(29))); }
void manager_sub_010F3670_0x10f3670(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010F3670(m, c, r); }
void lift_d1::manager_sub_010F3780(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f3780u); float r1; e.si(2, nb::manager_sub_010F3780(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_010F3780_0x10f3780(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010F3780(m, c, r); }
void lift_d1::manager_sub_010F3798(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f3798u); e.si(2, nb::manager_sub_010F3798(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void manager_sub_010F3798_0x10f3798(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010F3798(m, c, r); }
void lift_d1::manager_sub_010F37B0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f37b0u); e.si(2, nb::manager_sub_010F37B0(e.i(4), e.i(29))); }
void manager_sub_010F37B0_0x10f37b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010F37B0(m, c, r); }
void lift_d1::initSortDisplayObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f5a30u); nb::initSortDisplayObj(e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void initSortDisplayObj_0x10f5a30(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initSortDisplayObj(m, c, r); }
void deleteSortLayoutObj_0x10f5aa8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f5aa8u); e.si(2, nb::deleteSortLayoutObj(e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void lift_d1::GetResetCameraFlagForDisplay(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f5af8u); e.si(2, nb::GetResetCameraFlagForDisplay()); }
void GetResetCameraFlagForDisplay_0x10f5af8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetResetCameraFlagForDisplay(m, c, r); }
void a6ad::getSubObjDispSw(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f5b08u); e.si(2, nb::getSubObjDispSw()); }
void getSubObjDispSw_0x10f5b08(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getSubObjDispSw(m, c, r); }
void a6ad::getMotionBlurSw(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f5b18u); e.si(2, nb::getMotionBlurSw()); }
void getMotionBlurSw_0x10f5b18(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getMotionBlurSw(m, c, r); }
void a6ad::motionBlurTestType(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f5b28u); e.si(2, nb::motionBlurTestType()); }
void motionBlurTestType_0x10f5b28(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::motionBlurTestType(m, c, r); }
void lift_d1::SetLayoutDisplayFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f5b38u); nb::SetLayoutDisplayFlag(e.i(4), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29)); }
void SetLayoutDisplayFlag_0x10f5b38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetLayoutDisplayFlag(m, c, r); }
void lift_d1::GetAmbientBrightnessOfLayoutObject(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f5b70u); e.sf(0, nb::GetAmbientBrightnessOfLayoutObject(e.i(4), e.i(29))); }
void GetAmbientBrightnessOfLayoutObject_0x10f5b70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetAmbientBrightnessOfLayoutObject(m, c, r); }
void lift_d1::CreateLightColMan(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f5bc8u); nb::CreateLightColMan(e.i(4), e.i(10), e.i(11), e.i(29)); }
void CreateLightColMan_0x10f5bc8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CreateLightColMan(m, c, r); }
void lift_d1::InitStageLightColMan(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f6170u); e.sf(0, nb::InitStageLightColMan(e.i(4), e.i(5), e.i(6), e.i(29))); }
void InitStageLightColMan_0x10f6170(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::InitStageLightColMan(m, c, r); }
void lift_d1::GetLightColMan(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f6358u); e.si(2, nb::GetLightColMan()); }
void GetLightColMan_0x10f6358(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetLightColMan(m, c, r); }
void lift_d1::InitLightColMan(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f6368u); nb::InitLightColMan(); }
void InitLightColMan_0x10f6368(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::InitLightColMan(m, c, r); }
void lift_d1::TaskExecLightColMan(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f6408u); nb::TaskExecLightColMan(); }
void TaskExecLightColMan_0x10f6408(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::TaskExecLightColMan(m, c, r); }
void a6ad::getColLightDebugSts(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f6570u); e.si(2, nb::getColLightDebugSts()); }
void getColLightDebugSts_0x10f6570(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getColLightDebugSts(m, c, r); }
void a6ad::GetColLightDebugSts(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f6580u); e.si(2, nb::GetColLightDebugSts()); }
void GetColLightDebugSts_0x10f6580(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetColLightDebugSts(m, c, r); }
void lift_d1::DeleteGameLight(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f6900u); e.sf(0, nb::DeleteGameLight(e.i(4), e.i(29))); }
void DeleteGameLight_0x10f6900(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::DeleteGameLight(m, c, r); }
void lift_d1::manager_sub_010F6B60(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f6b60u); nb::manager_sub_010F6B60(e.i(4), e.i(5), e.i(6), e.i(29)); }
void manager_sub_010F6B60_0x10f6b60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010F6B60(m, c, r); }
void lift_d1::ExecGameLight(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f6d48u); nb::ExecGameLight(e.i(4), e.i(5), e.i(6), e.i(29)); }
void ExecGameLight_0x10f6d48(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ExecGameLight(m, c, r); }
void lift_d1::GetGameLightClass(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f74e8u); e.si(2, nb::GetGameLightClass(e.i(4))); }
void GetGameLightClass_0x10f74e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetGameLightClass(m, c, r); }
void lift_d1::SetGameLightAvailable(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f7508u); nb::SetGameLightAvailable(e.i(4), e.i(5)); }
void SetGameLightAvailable_0x10f7508(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetGameLightAvailable(m, c, r); }
void lift_d1::ForceGameLightFlagEnvelope(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f7658u); nb::ForceGameLightFlagEnvelope(e.i(4)); }
void ForceGameLightFlagEnvelope_0x10f7658(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ForceGameLightFlagEnvelope(m, c, r); }
void a6ad::GameLightCalcOutSideParam(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f7830u); e.sf(0, nb::GameLightCalcOutSideParam(e.i(4))); }
void GameLightCalcOutSideParam_0x10f7830(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GameLightCalcOutSideParam(m, c, r); }
void ForceDelGameLighObj_0x10f7840(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f7840u); nb::ForceDelGameLighObj(e.i(4), e.i(29)); }
void lift_d1::SetGameLightUserParam(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f78a8u); nb::SetGameLightUserParam(e.i(4), e.i(5)); }
void SetGameLightUserParam_0x10f78a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetGameLightUserParam(m, c, r); }
void lift_d1::SetGameLightUserFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f78b0u); nb::SetGameLightUserFunc(e.i(4), e.i(5)); }
void SetGameLightUserFunc_0x10f78b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetGameLightUserFunc(m, c, r); }
void a6ad::GameLightCalcImpact(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f78c0u); e.sf(0, nb::GameLightCalcImpact(e.i(4), e.f(12))); }
void GameLightCalcImpact_0x10f78c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GameLightCalcImpact(m, c, r); }
void lift_d1::AddGlLightMan(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f7d88u); e.si(2, nb::AddGlLightMan(e.i(4), e.i(5), e.i(29))); }
void AddGlLightMan_0x10f7d88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AddGlLightMan(m, c, r); }
void lift_d1::DeleteGlobalLight(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f7f60u); e.sf(0, nb::DeleteGlobalLight(e.i(4), e.i(29))); }
void DeleteGlobalLight_0x10f7f60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::DeleteGlobalLight(m, c, r); }
void lift_d1::manager_sub_010F8088(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f8088u); e.si(2, nb::manager_sub_010F8088(e.i(4), e.i(29))); }
void manager_sub_010F8088_0x10f8088(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010F8088(m, c, r); }
void lift_d1::GlobalLightConsistencyWorkGrp(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f81e8u); e.sf(0, nb::GlobalLightConsistencyWorkGrp(e.i(29))); }
void GlobalLightConsistencyWorkGrp_0x10f81e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GlobalLightConsistencyWorkGrp(m, c, r); }
void lift_d1::GetGlobalLightClass(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f8b20u); e.si(2, nb::GetGlobalLightClass(e.i(4))); }
void GetGlobalLightClass_0x10f8b20(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetGlobalLightClass(m, c, r); }
void lift_d1::SetGlobalLightAvailable(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f8b40u); nb::SetGlobalLightAvailable(e.i(4), e.i(5)); }
void SetGlobalLightAvailable_0x10f8b40(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetGlobalLightAvailable(m, c, r); }
void ForceDelGlobalLighObj_0x10f8b58(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f8b58u); nb::ForceDelGlobalLighObj(e.i(4), e.i(29)); }
void a6ad::GlobalLightCalcOutSideParam(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f8be0u); float r1; e.sl(2, nb::GlobalLightCalcOutSideParam(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void GlobalLightCalcOutSideParam_0x10f8be0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GlobalLightCalcOutSideParam(m, c, r); }
void lift_d1::ForceGlobalLightFlagEnvelope(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f8c90u); nb::ForceGlobalLightFlagEnvelope(e.i(4)); }
void ForceGlobalLightFlagEnvelope_0x10f8c90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ForceGlobalLightFlagEnvelope(m, c, r); }
void a6ad::SetColorParamAmbientLight(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f8cc8u); float r1; e.si(2, nb::SetColorParamAmbientLight(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void SetColorParamAmbientLight_0x10f8cc8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SetColorParamAmbientLight(m, c, r); }
void lift_d1::globalLightCalcLightNum(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f8ff0u); nb::globalLightCalcLightNum(e.i(4), e.i(5)); }
void globalLightCalcLightNum_0x10f8ff0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::globalLightCalcLightNum(m, c, r); }
void lift_d1::CalcColorParamDistantLight(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f90c8u); nb::CalcColorParamDistantLight(e.i(4), e.i(29)); }
void CalcColorParamDistantLight_0x10f90c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CalcColorParamDistantLight(m, c, r); }
void lift_d1::CalcColorParamAmbientLight(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f9110u); e.sf(0, nb::CalcColorParamAmbientLight(e.i(4), e.i(29))); }
void CalcColorParamAmbientLight_0x10f9110(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CalcColorParamAmbientLight(m, c, r); }
void a6ad::GetNextWorkLightClass(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f9270u); e.si(2, nb::GetNextWorkLightClass(e.i(4))); }
void GetNextWorkLightClass_0x10f9270(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetNextWorkLightClass(m, c, r); }
void lift_d1::GetImpactWorstWorkLightClass(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f92b0u); e.si(2, nb::GetImpactWorstWorkLightClass(e.i(4))); }
void GetImpactWorstWorkLightClass_0x10f92b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetImpactWorstWorkLightClass(m, c, r); }
void a6ad::GetDirColorFromWorkLight(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f9300u); nb::GetDirColorFromWorkLight(e.i(4), e.i(5), e.i(6)); }
void GetDirColorFromWorkLight_0x10f9300(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetDirColorFromWorkLight(m, c, r); }
void CreateLightObj_0x10f9338(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f9338u); float r1; e.si(2, nb::CreateLightObj(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void a6ad::GetLightClass(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f93f0u); e.si(2, nb::GetLightClass(e.i(4))); }
void GetLightClass_0x10f93f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetLightClass(m, c, r); }
void lift_d1::CreateAmbientLightObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f9410u); float r1; e.si(2, nb::CreateAmbientLightObj(e.i(4), e.i(5), e.i(6), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void CreateAmbientLightObj_0x10f9410(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CreateAmbientLightObj(m, c, r); }
void manager_sub_010F9480_0x10f9480(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f9480u); e.si(2, nb::manager_sub_010F9480(e.i(4), e.i(29))); }
void InitLightObj_0x10f9498(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f9498u); float r1; e.si(2, nb::InitLightObj(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void a6ad::InitAmbientLightObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f9530u); e.si(2, nb::InitAmbientLightObj(e.i(4), e.i(5))); }
void InitAmbientLightObj_0x10f9530(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::InitAmbientLightObj(m, c, r); }
void lift_d1::manager_sub_010F9560(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f9560u); e.sf(0, nb::manager_sub_010F9560(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(10), e.i(11), e.f(0), e.i(29))); }
void manager_sub_010F9560_0x10f9560(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010F9560(m, c, r); }
void lift_d1::ExecLwsDemoOrientManagerObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f9850u); e.sf(0, nb::ExecLwsDemoOrientManagerObj(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(13), e.i(29))); }
void ExecLwsDemoOrientManagerObj_0x10f9850(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ExecLwsDemoOrientManagerObj(m, c, r); }
void lift_d1::InitLwsDemoOrientManagerObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f99f8u); nb::InitLwsDemoOrientManagerObj(e.i(4), e.i(5), e.i(29)); }
void InitLwsDemoOrientManagerObj_0x10f99f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::InitLwsDemoOrientManagerObj(m, c, r); }
void lift_d1::CreateLwsDemoOrientManagerObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f9ac0u); e.si(2, nb::CreateLwsDemoOrientManagerObj(e.i(4), e.i(5), e.i(6), e.i(29))); }
void CreateLwsDemoOrientManagerObj_0x10f9ac0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CreateLwsDemoOrientManagerObj(m, c, r); }
void lift_d1::SetLwoDemoOrientManagerObjCutFinishFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f9b58u); nb::SetLwoDemoOrientManagerObjCutFinishFlag(e.i(4), e.i(5)); }
void SetLwoDemoOrientManagerObjCutFinishFlag_0x10f9b58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetLwoDemoOrientManagerObjCutFinishFlag(m, c, r); }
void FlushLwsDemoOrientManagerObj_0x10f9b60(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f9b60u); e.si(2, nb::FlushLwsDemoOrientManagerObj(e.i(4), e.i(29))); }
void lift_d1::manager_sub_010F9B78(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f9b78u); float r1; e.si(2, nb::manager_sub_010F9B78(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_010F9B78_0x10f9b78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010F9B78(m, c, r); }
void lift_d1::manager_sub_010F9C08(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f9c08u); e.si(2, nb::manager_sub_010F9C08(e.i(4), e.i(29))); }
void manager_sub_010F9C08_0x10f9c08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010F9C08(m, c, r); }
void a6ad::GetLwsDemoOrientManagerObjWorkSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f9c30u); e.si(2, nb::GetLwsDemoOrientManagerObjWorkSize(e.i(4))); }
void GetLwsDemoOrientManagerObjWorkSize_0x10f9c30(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetLwsDemoOrientManagerObjWorkSize(m, c, r); }
void manager_sub_010FA190_0x10fa190(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10fa190u); nb::manager_sub_010FA190(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.f(12), e.i(29)); }
#endif
