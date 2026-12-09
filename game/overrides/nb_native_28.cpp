// nb_native_28.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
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
    const int32_t n8 = z2c::getEffectBloodWorkSize(at<int32_t>(p6 + 32));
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
    z2c::effectClearDamageWork();
    slot::init_weakpoint_effect(fr, xd, nd, 0x1376d14u);
    tick(8);
    BossSprStatusBegin(slot::reg(11), fr);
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
    slot::SetGeometryPointerNodePosState(fr, n1, n5, g::a_001e0f40, fr + 64, xd, nd, 0x1376e84u);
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
    tick(8);
    _SCRStartLWS(n6, -1, at<int32_t>(p3 + 28), 0, fr);
    tick(8);
    const int32_t n7 = GetAnimationDefObjLeaveType(at<int32_t>(p3 + 28));
    return n7 == 0 ? 0 : n6;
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
            x2 = fin(x3) * fin(x4);
            p3 = slot::GetDamageClass(n1, fr, xd, nd, 0x137737cu);
            if (fin(at<float>(p3 + 92)) != 2.0f)
            {
                p4 = slot::GetDamageClass(n1, fr, xd, nd, 0x13773b0u);
                if (fin(at<float>(p4 + 92)) == 3.0f)
                {
                    x2 *= 3.0f;
                    goto L_1377454;
                }
                goto L_1377454;
            }
            x2 *= 0.5f;
            goto L_1377454;
        }
        case 2:
        {
            x2 = p1->f32_0008;
            p5 = slot::GetDamageClass(n1, fr, xd, nd, 0x137741cu);
            if (0.0f < fin(at<float>(p5 + 92)))
                x2 = fin(x2) * 0.5f;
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
            slot::getPlayerMaxGripRatio(fr, x6, nd, 0x1377308u);
            x2 = fin(x5) * fin(x6);
            p6 = slot::GetDamageClass(n1, fr, xd, nd, 0x1377314u);
            if (fin(at<float>(p6 + 92)) != 2.0f)
            {
                p7 = slot::GetDamageClass(n1, fr, xd, nd, 0x1377348u);
                if (fin(at<float>(p7 + 92)) == 3.0f)
                {
                    x2 *= 3.0f;
                    goto L_1377454;
                }
                goto L_1377454;
            }
            x2 *= 0.5f;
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
    return fin(x2) * fin(x7);
}

// gamecore_sub_01377480 (0x1377480)
void gamecore_sub_01377480(int32_t n1, gptr<S7469> p1, gptr<S6971> p2, gptr<S7470> p3, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    uint32_t nd{}, p4{}, p5{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{};
    int32_t n2{}, n3{}, n4{}, n5{};
    p4 = slot::GetDamageClass(n1, fr, xd, nd, 0x13774c4u);
    x1 = p1->f32_0044;
    x2 = fin(x1);
    n2 = at<int32_t>(p4 + 96);
    if (0.0f < x2)
    {
        x3 = fin(p2->f32_001c) - fin(p3->f32_0000);
        x4 = fin(p1->f32_0040);
        tick(8);
        x5 = gamecore_sub_013772B8(n1, p2, n2, fr, fr);
        x6 = fin(p2->f32_001c);
        x7 = fin(at<float>(fr));
        x8 = fdiv(x2, x4);
        x9 = x6 * (1.0f - x7);
        x10 = x6 * fin(x5);
        if (x9 >= x3)
            x11 = 0.0f;
        else
        {
            if ((p2->u64_0028 & 0xc0000000000000ull) != 0ull)
                x11 = x3 - x9;
            else
            {
                if (0.39999998f >= x8)
                {
                    x11 = 0.0f;
                    goto L_137757c;
                }
                x11 = x3 - x9;
            }
            if (x10 < x11)
                goto L_1377580;
        }
L_137757c:;
        x10 = x11;
L_1377580:;
        if (n2 == 2 || n2 == 4 || n2 == 1)
        {
            x12 = 1.0f - x7;
            if (x8 > x12)
            {
                if (fdiv(x2 - x10, x4) <= x12)
                    x10 = x2 - x4 * x12;
            }
            else
                x10 = 0.0f;
        }
        if (n2 == 5 || n2 == 0)
        {
            slot::resetAttackPower(xd, nd, 0x13775f8u);
            x13 = p3->f32_0000;
        }
        else
            x13 = p3->f32_0000;
        p3->f32_0004 = x10;
        x14 = fin(x13) + x10;
        p3->f32_0000 = x14;
        if (p1->i32_0048 != 0)
        {
            if (n2 == 5)
                x15 = p2->f32_001c;
            else
            {
                if (n2 != 0)
                {
                    n3 = p1->i32_0054;
                    goto L_1377650;
                }
                x15 = p2->f32_001c;
            }
            x16 = fin(x15) - x14;
            if (0.0f >= x16)
            {
                n3 = p1->i32_0054;
                goto L_1377654;
            }
            p3->f32_0004 = x10 + x16;
            p3->f32_0000 = p2->f32_001c;
        }
        n3 = p1->i32_0054;
L_1377650:;
L_1377654:;
        if (n3 <= 0)
        {
            x17 = p1->f32_0040;
            x18 = 0.0f;
        }
        else
        {
            n4 = p1->i32_00e8 + 36;
            x19 = 0.0f;
            for (;;)
            {
                tick(32);
                x18 = x19 + fin(at<float>(n4));
                if (n3 - 1 == 0)
                    break;
                n4 += 8;
                n3 -= 1;
                x19 = x18;
            }
            x17 = p1->f32_0040;
        }
        x1 = fin(x17) - x18;
    }
    p1->f32_0044 = x1;
    if (fin(x1) > 0.0f)
        return;
    p1->f32_0044 = 0.0f;
    p5 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13776a8u);
    at<int32_t>(p5 + 428) = 1;
    n5 = at<int32_t>(linked<0x13776b0u, 0x13776b8u>());
    g::i32_01465e48 = 0;
    tick(8);
    scriptIntrSignal(n5, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
}

// SCRExecBossPreProcess (0x1377700)
int32_t SCRExecBossPreProcess(gptr<S7469> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 208;
    uint32_t nd{}, n7{}, p2{}, p3{}, p4{}, n15{}, n16{}, n17{}, n18{}, p5{}, p6{}, n19{}, n22{}, p7{}, n23{}, p8{}, p9{}, p10{}, n26{}, p11{}, p12{}, p13{}, n34{}, p14{}, n37{}, p15{}, p16{}, n42{}, p17{}, p18{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{};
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
    x1 = at<float>(p2 + 456);
    p1->f32_0018 = x1;
    p1->f32_001c = at<float>(p2 + 460);
    if (n2 == 0)
        n8 = p2 + 448;
    else
    {
        tick(8);
        SCRGetRoot(fr, n1, fr);
        tick(8);
        SCRGetRoot(fr + 16, n2, fr);
        slot::gamecore_sub_01376F08(p1, fr, xd, nd, 0x1377818u);
        p1->f32_0020 = fin(p1->f32_0020) + fin(g::f32_014657d0);
        if (g::i32_014657fc == 0)
        {
            p3 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1377844u);
            slot::effect_blood_frame(p1->p_0050, at<int32_t>(at<int32_t>(at<int32_t>(p3 + 324)) + 28), xd, nd, 0x1377858u);
        }
        n9 = slot::GetDamageClass(n1, fr, xd, nd, 0x1377860u);
        if (at<int32_t>(n9) != 3)
            x2 = p1->f32_0044;
        else
        {
            n10 = slot::GetDamageClass(n1, fr, xd, nd, 0x1377878u);
            slot::GetGeometryPointerSurfaceAttribute(fr + 64, n10 + 16, fr, xd, nd, 0x1377884u);
            if ((at<uint64_t>(fr + 64) & 8ull) == 0ull)
                x2 = p1->f32_0044;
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
                    x3 = p1->f32_0044;
                    tick(8);
                    gamecore_sub_01377480(n1, p1, p5, n15 + n17 + 36, fr);
                    if (fin(p1->f32_0044) >= fin(x3) || n13 == 1)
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
                    x4 = at<float>((n14 << 3) + p1->i32_00e8 + 40);
                    x5 = fin(x4);
                    p6 = slot::GetDamageClass(n1, fr, xd, nd, 0x1377968u);
                    if (at<int32_t>(p6 + 96) != 3)
                    {
                        if (0.0f >= x5)
                            slot::_SCRPlayLWSWithTargetAttackedPoint(at<int32_t>(linked<0x1377984u, 0x1377c40u>()), n1, fr, xd, nd, 0x1377c44u);
                        else
                        {
                            n19 = n14 * 88;
                            x6 = at<float>(n19 + p1->i32_0010 + 28);
                            slot::effectSetDamageWork(n1, x4, fr, xd, nd, 0x13779bcu);
                            slot::effect_blood_set(n1, p1->p_0050, fdiv(x5, fin(x6)), fr, xd, nd, 0x13779d8u);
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
                                        if (!(x5 <= fin(at<float>(at<int32_t>(linked<0x1377b94u, 0x1377bb0u>()) + 4))))
                                        {
                                            if (!(x5 <= fin(at<float>(at<int32_t>(linked<0x1377bc0u, 0x1377be0u>()) + 4))))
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
                                if (!(x5 <= fin(at<float>(at<int32_t>(linked<0x1377a04u, 0x1377a08u>()) + 4))))
                                {
                                    if (x5 <= fin(at<float>(at<int32_t>(linked<0x1377a18u, 0x1377a38u>()) + 4)))
                                    {
                                        n29 = slot::_SCRPlayLWSWithTargetAttackedPoint(at<int32_t>(linklo<0x1377a70u>() + 1769472), n1, fr, xd, nd, 0x1377a74u);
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
                            x2 = p1->f32_0044;
                            goto L_1377cc8;
                        }
                        n31 = n14 << 1;
                    }
                    if ((at<uint64_t>(((n31 + n14 << 2) - n14 << 3) + p1->i32_0010 + 40) & 0xc0000000000000ull) == 0ull)
                    {
                        x2 = p1->f32_0044;
                        goto L_1377cc8;
                    }
                    if (0.0f >= x5)
                    {
                        x2 = p1->f32_0044;
                        goto L_1377cc8;
                    }
                    slot::_SCRPlayLWSWithTargetAttackedPoint(at<int32_t>(linked<0x1377cb4u, 0x1377cc0u>()), n1, fr, xd, nd, 0x1377cc4u);
                }
                x2 = p1->f32_0044;
            }
        }
L_1377cc8:;
        tick(8);
        bosslifebar_sethp(fdiv(fin(x2), fin(p1->f32_0040)), fr);
        n32 = p1->i32_0054;
        if (n32 <= 0)
            x7 = p1->f32_0044;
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
                    z2c::getTriggerPointEffectIntensity(n36, x8);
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
                            texScaleClutAlpha(at<int32_t>(p16 + 12), x8);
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
                    z2c::getWeakPointEffectIntensity((uint32_t)((uint64_t)((int64_t)w2 >> 54)) - 1, x9);
                    if (!(0.0f < fin(at<float>(p14 + 28)) - fin(at<float>(n34 + (n33 << 3) + 36))))
                    {
                        x10 = at<float>(p14 + 64);
                        if (fin(x10) < 0.0f)
                        {
                            at<float>(p14 + 64) = 0.0f;
                            tick(8);
                            gamecore_sub_013761E8(n1, fr);
                            x10 = at<float>(p14 + 64);
                        }
                        x11 = fin(x10);
                        if (x11 >= 1.0f)
                        {
                            if (x11 < 2.0f)
                            {
                                at<float>(p14 + 60) = 2.0f;
                                goto L_1377e58;
                            }
                            if (x11 >= 3.0f)
                            {
                                at<float>(p14 + 60) = 0.0f;
                                goto L_1377e58;
                            }
                            x12 = fin(at<float>(p14 + 60));
                            x13 = x12 + fdiv(0.0f - x12, 3.0f - x11) * fin(g::f32_014657d0);
                            at<float>(p14 + 60) = x13;
                            if (x13 <= 0.0f)
                                x13 = 0.0f;
                        }
                        else
                        {
                            x14 = fin(at<float>(p14 + 60));
                            x13 = x14 + fdiv(2.0f - x14, 1.0f - x11) * fin(g::f32_014657d0);
                            at<float>(p14 + 60) = x13;
                            if (2.0f <= x13)
                                x13 = 2.0f;
                        }
                        at<float>(p14 + 60) = x13;
L_1377e58:;
                        at<float>(p14 + 64) = x11 + fin(g::f32_014657d0);
                    }
                    else
                        at<float>(p14 + 60) = x9;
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
            x7 = p1->f32_0044;
        }
        if (fin(x7) <= 0.0f)
            n47 = p1->i32_00ec;
        else
        {
            tick(8);
            n8 = bosslifebar_display(x1);
            if (n8 != 0)
            {
                r_f0 = x1;
                return n8;
            }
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
        n8 = slot::end_weakpoint_effect(fr, x1, nd, 0x13780acu);
    }
    r_f0 = x1;
    return n8;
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
    uint32_t nd{};
    float xd{};
    slot::end_weakpoint_effect(fr, xd, nd, 0x13787b4u);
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
                float x4{}, x3{}, x7{}, x2{}, x5{}, x8{}, x6{}, x1{};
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

// SCRGetBossWork (0x1378af0)
int32_t SCRGetBossWork(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1378b00u);
    return at<int32_t>(n2);
}

// SCRGetBossTypeDef (0x1378b10)
int32_t SCRGetBossTypeDef(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1378b20u);
    const uint32_t p1 = at<int32_t>(n2);
    if (p1 == 0)
        return 0;
    return at<int32_t>(p1);
}

// SCRGetBossPartsDamageNum (0x1378b68)
int32_t SCRGetBossPartsDamageNum(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1378b78u);
    return at<int32_t>(at<int32_t>(n2) + 84);
}

// SCRGetBossPartsDamageFromIndex (0x1378b90)
int32_t SCRGetBossPartsDamageFromIndex(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1378ba4u);
    return at<int32_t>(at<int32_t>(n3) + 16) + n2 * 88;
}

// SCRGetBossPartsDamageFromColAttr (0x1378bd8)
int32_t SCRGetBossPartsDamageFromColAttr(uint32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::GetSCRCharaAIWorkPtr(n2, fr, xd, nd, 0x1378bf0u);
    const uint32_t p1 = at<int32_t>(n3);
    const int32_t n4 = n1 & 0x3f0u;
    const int32_t n5 = at<int32_t>(p1 + 84);
    if (n5 <= 0)
        return 0;
    const uint32_t p2 = at<int32_t>(p1 + 16);
    if (n4 != at<int32_t>(p2))
    {
        int32_t n7 = 1;
        uint32_t p3{};
        for (;;)
        {
            if (n7 >= n5)
                return 0;
            p3 = n7 * 88 + p2;
            if (!(n4 != at<int32_t>(p3)))
                break;
            n7 += 1;
        }
        return p3;
    }
    return p2;
}

// SCRGetBackStageBossPartsDamageFromColAttr (0x1378c68)
int32_t SCRGetBackStageBossPartsDamageFromColAttr(uint32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::GetSCRCharaAIWorkPtr(n2, fr, xd, nd, 0x1378c80u);
    const uint32_t p1 = at<int32_t>(n3);
    const int32_t n4 = n1 & 0x3f0u;
    const int32_t n5 = at<int32_t>(p1 + 84);
    if (n5 <= 0)
        return 0;
    const uint32_t p2 = at<int32_t>(p1 + 16);
    int32_t n8{};
    if (n4 != at<int32_t>(p2))
    {
        int32_t n7 = 1;
        for (;;)
        {
            if (n7 >= n5)
                return 0;
            if (!(n4 != at<int32_t>(n7 * 88 + p2)))
                break;
            n7 += 1;
        }
        n8 = at<int32_t>(p1 + 232) + (n7 << 3);
    }
    else
        n8 = at<int32_t>(p1 + 232);
    return n8 + 36;
}

// SCRGetBossWeakPointIndexFromColAttr (0x1378d00)
int32_t SCRGetBossWeakPointIndexFromColAttr(uint64_t w1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1378d18u);
    const uint32_t p1 = at<int32_t>(n2);
    const int32_t n3 = at<int32_t>(p1 + 84);
    if (n3 <= 0)
        return -1;
    const uint32_t p2 = at<int32_t>(p1 + 16);
    if (w1 != at<uint64_t>(p2 + 40))
    {
        int32_t n4 = 1;
        for (;;)
        {
            if (n4 >= n3)
                return -1;
            if (!(w1 != at<uint64_t>(n4 * 88 + p2 + 40)))
                break;
            n4 += 1;
        }
        return n4;
    }
    return 0;
}

// SCRGetBossWeakPointAngleFromIndex (0x1378d90)
float SCRGetBossWeakPointAngleFromIndex(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1378da4u);
    return at<float>(n2 * 88 + at<int32_t>(at<int32_t>(n3) + 16) + 48);
}

// getBossPartsCurDamage (0x1378dd8)
float getBossPartsCurDamage(int32_t n1, uint32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{}, p1{}, p2{}, p3{};
    float xd{};
    int32_t n3{}, n4{}, n5{}, n6{}, n7{};
    n3 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1378decu);
    p1 = at<int32_t>(n3);
    n4 = n2 & 0x3f0u;
    n5 = at<int32_t>(p1 + 84);
    if (n5 <= 0)
        p2 = 0;
    else
    {
        p3 = at<int32_t>(p1 + 16);
        if (n4 != at<int32_t>(p3))
        {
            n6 = 1;
            for (;;)
            {
                if (n6 >= n5)
                {
                    p2 = 0;
                    goto L_1378e5c;
                }
                if (!(n4 != at<int32_t>(n6 * 88 + p3)))
                    break;
                n6 += 1;
            }
            n7 = at<int32_t>(p1 + 232) + (n6 << 3);
        }
        else
            n7 = at<int32_t>(p1 + 232);
        p2 = n7 + 36;
    }
L_1378e5c:;
    if (p2 != 0)
        return at<float>(p2 + 4);
    return 0.0f;
}

// getBossWeakCurDamage (0x1378e78)
float getBossWeakCurDamage(int32_t n1, uint64_t w1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{}, p1{}, p2{}, p3{};
    float xd{};
    int32_t n2{}, n3{}, n4{}, n5{};
    n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1378e8cu);
    p1 = at<int32_t>(n2);
    n3 = at<int32_t>(p1 + 84);
    if (n3 <= 0)
        p2 = 0;
    else
    {
        p3 = at<int32_t>(p1 + 16);
        if (w1 != at<uint64_t>(p3 + 40))
        {
            n4 = 1;
            for (;;)
            {
                if (n4 >= n3)
                {
                    p2 = 0;
                    goto L_1378ef4;
                }
                if (!(w1 != at<uint64_t>(n4 * 88 + p3 + 40)))
                    break;
                n4 += 1;
            }
            n5 = at<int32_t>(p1 + 232) + (n4 << 3);
        }
        else
            n5 = at<int32_t>(p1 + 232);
        p2 = n5 + 36;
    }
L_1378ef4:;
    if (p2 != 0)
        return at<float>(p2 + 4);
    return 0.0f;
}

// IsBossDeathNextAttack (0x1378f10)
int32_t IsBossDeathNextAttack(int32_t n1, gptr<S6975> p1, gptr<S6971> p2, gptr<S7507> p3, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    float x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{};
    x1 = fin(p1->f32_0044);
    if (x1 <= 0.0f || (p2->u64_0028 & 0xc0000000000000ull) == 0ull)
        return 0;
    x2 = fin(p1->f32_0040);
    x3 = fin(p2->f32_001c) - fin(p3->f32_0000);
    x4 = gamecore_sub_013772B8(n1, p2, n2, fr, fr);
    x5 = fin(at<float>(fr));
    x6 = fdiv(x1, x2);
    x7 = fin(p2->f32_001c);
    x8 = x7 * (1.0f - x5);
    x9 = x7 * fin(x4);
    if (x8 >= x3)
        x10 = 0.0f;
    else
    {
        if ((p2->u64_0028 & 0xc0000000000000ull) != 0ull)
            x10 = x3 - x8;
        else
        {
            if (0.39999998f >= x6)
            {
                x10 = 0.0f;
                goto L_1378ffc;
            }
            x10 = x3 - x8;
        }
        if (x9 < x10)
            goto L_1379000;
    }
L_1378ffc:;
    x9 = x10;
L_1379000:;
    if (n2 == 2 || n2 == 4 || n2 == 1)
    {
        x11 = 1.0f - x5;
        if (x6 > x11)
        {
            x12 = x1 - x9;
            if (fdiv(x12, x2) <= x11)
                x12 = x1 - (x1 - x2 * x11);
        }
        else
            x12 = x1 - 0.0f;
    }
    else
        x12 = x1 - x9;
    if (x12 <= 0.0f)
        return 1;
    return 0;
}

// gamecore_sub_013790A8 (0x13790a8)
void gamecore_sub_013790A8(int32_t n1, int32_t n2, uint32_t sp)
{
    if (n1 == 0)
        return;
    float xd{};
    createScriptObj(g::a_013792b8, n2, g::a_001e0c88, 6144, 0, 4, n1, 0, sp, xd);
}

// SCRGetBossPartsDamageFromWeak (0x13790f8)
int32_t SCRGetBossPartsDamageFromWeak(uint64_t w1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1379110u);
    const uint32_t p1 = at<int32_t>(n2);
    const int32_t n3 = at<int32_t>(p1 + 84);
    if (n3 <= 0)
        return 0;
    const uint32_t p2 = at<int32_t>(p1 + 16);
    if (w1 != at<uint64_t>(p2 + 40))
    {
        int32_t n5 = 1;
        uint32_t p3{};
        for (;;)
        {
            if (n5 >= n3)
                return 0;
            p3 = n5 * 88 + p2;
            if (!(w1 != at<uint64_t>(p3 + 40)))
                break;
            n5 += 1;
        }
        return p3;
    }
    return p2;
}

// SCRGetBackStageBossPartsDamageFromWeak (0x1379188)
int32_t SCRGetBackStageBossPartsDamageFromWeak(uint64_t w1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13791a0u);
    const uint32_t p1 = at<int32_t>(n2);
    const int32_t n3 = at<int32_t>(p1 + 84);
    if (n3 <= 0)
        return 0;
    const uint32_t p2 = at<int32_t>(p1 + 16);
    int32_t n6{};
    if (w1 != at<uint64_t>(p2 + 40))
    {
        int32_t n5 = 1;
        for (;;)
        {
            if (n5 >= n3)
                return 0;
            if (!(w1 != at<uint64_t>(n5 * 88 + p2 + 40)))
                break;
            n5 += 1;
        }
        n6 = at<int32_t>(p1 + 232) + (n5 << 3);
    }
    else
        n6 = at<int32_t>(p1 + 232);
    return n6 + 36;
}

// gamecore_sub_013792B8 (0x13792b8)
void gamecore_sub_013792B8(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 160;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::isysGetThisSubThread(xd, nd, 0x13792f0u);
    slot::scrRun(fr, xd, nd, 0x13792f8u);
    int32_t n3 = 0;
    for (;;)
    {
        tick(32);
        const uint32_t p1 = slot::GetScriptClass(n2, fr, xd, nd, 0x1379318u);
        const int32_t n4 = at<int32_t>(p1 + 44);
        const uint32_t p2 = slot::GetLayoutClass(n4, fr, xd, nd, 0x1379324u);
        const uint32_t p3 = at<int32_t>(p2 + 308);
        const float x1 = at<float>(p3 + 4);
        tick(8);
        const int32_t n5 = GetWaterSurfacePositionY(fr + 64, p3, g::a_01465880, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fin(x1) + 1e+02f, x1, fr, xd);
        if (n5 == 0)
        {
            if (n3 == 0)
            {
                slot::SetGeometryPointerNodePosState(fr, n4, 0, g::a_001e0f40, g::a_001e0fd0, xd, nd, 0x137937cu);
                tick(8);
                n3 = _SCRSetupLWS(n1, fr, g::a_001e0fd0, g::a_001e0f40, n2, fr, xd);
                if (n3 != 0)
                {
                    tick(8);
                    _SCRStartLWS(n3, -1, 5, 0, fr);
                }
            }
        }
        else if (n3 != 0)
        {
            slot::isysRequestDeleteObj(n3, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x1379354u);
            n3 = 0;
        }
        slot::scrRun(fr, xd, nd, 0x13793bcu);
    }
}

// nico_boxtest (0x13793c8)
void nico_boxtest(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    for (;;)
    {
        tick(32);
        uint32_t nd{};
        float xd{};
        slot::scrRun(fr, xd, nd, 0x13793d8u);
    }
}

// gamecore_sub_013794F8 (0x13794f8)
void gamecore_sub_013794F8(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::isysGetThisSubThread(xd, nd, 0x1379514u);
    for (;;)
    {
        tick(32);
        const int32_t n3 = slot::isysGetThisSubThread(xd, nd, 0x1379520u);
        tick(8);
        SCRExecBossPreProcess(at<int32_t>(n1), fr, xd);
        slot::CharaCtrlResetAllScriptCtrlStatus(n3, fr, xd, nd, 0x1379534u);
        tick(8);
        updateScriptDataSystem(n3, fr);
        const uint32_t p1 = slot::getSCRDataCtrlWork(n2, fr, xd, nd, 0x1379544u);
        tick(8);
        updateAimIKWork(n2, at<int32_t>(at<int32_t>(p1 + 16508) + 308));
        slot::isysGetThisSubThread(xd, nd, 0x137955cu);
        slot::SCRExecBossPostProcess(xd, nd, 0x1379564u);
        slot::scrRunM(1, fr, xd, nd, 0x137956cu);
    }
}

// SCRBuddhaShoot (0x1379578)
int32_t SCRBuddhaShoot(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_01379900);
}

// SCRFuncBuddhaMissileInit (0x1379598)
uint32_t SCRFuncBuddhaMissileInit(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13795a8u);
    const float x1 = g::f32_0146854c;
    at<float>(p1 + 16820) = x1;
    r_f0 = x1;
    return p1;
}

// SCRFuncBuddhaMissileMain (0x13795c0)
int32_t SCRFuncBuddhaMissileMain(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    uint32_t p1{}, nd{}, p2{}, p3{}, p4{}, p5{}, p6{}, p7{}, n2{}, p8{}, p9{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{};
    int32_t n3{};
    p1 = at<int32_t>(sp);
    p2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13795e4u);
    p3 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x13795f0u);
    p4 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13795fcu);
    p5 = at<int32_t>(p4 + 308);
    p6 = at<int32_t>(at<int32_t>(p3 + 16508) + 308);
    x1 = fin(at<float>(p5)) - fin(at<float>(p6));
    x2 = fin(at<float>(p5 + 8)) - fin(at<float>(p6 + 8));
    x3 = fsqrt(x1 * x1 + x2 * x2);
    p7 = at<int32_t>(p2 + 16816);
    x4 = fin(at<float>(p7));
    x5 = at<float>(p2 + 16820);
    if (x4 <= x3)
    {
        x6 = fin(at<float>(p7 + 4));
        if (x3 <= x6)
        {
            x7 = fin(at<float>(p7 + 8));
            if (x7 + (fin(at<float>(p7 + 12)) - x7) * fdiv(x3 - x4, x6 - x4) > fin(x5))
                goto L_137970c;
            n2 = at<int32_t>(p1);
            n3 = n2 & 0x3ffffu;
            p8 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 - n3));
            if (p8 != 0 && p8 != g::i32_001e0ed4)
                p9 = at<int32_t>(p8 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p8 + 8) + 12);
            else
                p9 = 0;
            if (p9 == 0)
                at<int32_t>(p2 + 16820) = 0;
            else
            {
                slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(p9 + 4), fr, xd, nd, 0x13796f8u);
                at<int32_t>(p2 + 16820) = 0;
            }
            at<int32_t>(p2 + 16836) = 2;
            x5 = at<float>(p2 + 16820);
        }
    }
L_137970c:;
    x8 = fin(x5) + fin(g::f32_014657d0);
    at<float>(p2 + 16820) = x8;
    r_f0 = x8;
    return 21364736;
}

// SCRFuncBuddhaMissileInit2 (0x1379738)
uint32_t SCRFuncBuddhaMissileInit2(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1379748u);
    const float x1 = g::f32_01468550;
    at<int32_t>(p1 + 16828) = 1;
    at<int32_t>(p1 + 16832) = 0;
    at<float>(p1 + 16820) = x1;
    at<int32_t>(p1 + 16824) = 0;
    r_f0 = x1;
    return p1;
}

// SCRFuncBuddhaMissileMain2 (0x1379770)
int32_t SCRFuncBuddhaMissileMain2(int32_t n1, int32_t n2, int32_t n3, float x1, float x2, float x3, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 80;
    const uint32_t p1 = at<int32_t>(sp);
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13797b8u);
    float x5{};
    if (at<int32_t>(p2 + 16828) == 0)
    {
        const float x4 = fin(at<float>(p2 + 16820));
        if (fin(x3) <= x4)
            at<int32_t>(p2 + 16828) = 1;
        x5 = x4 + fin(g::f32_014657d0);
        at<float>(p2 + 16820) = x5;
        r_f0 = x5;
        return 21364736;
    }
    float x6 = at<float>(p2 + 16824);
    if (fin(x6) <= 0.0f)
    {
        const uint32_t n4 = at<int32_t>(p1);
        const int32_t n5 = n4 & 0x3ffffu;
        const uint32_t p3 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 - n5));
        uint32_t p4{};
        if (p3 != 0 && p3 != g::i32_001e0ed4)
            p4 = at<int32_t>(p3 + 16) + (n4 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
        else
            p4 = 0;
        if (p4 != 0)
            slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(p4 + 4), fr, xd, nd, 0x1379850u);
        int32_t n6{};
        if (n2 != 0)
        {
            at<float>(p2 + 16840) = x2;
            n6 = 3;
        }
        else
            n6 = 2;
        at<int32_t>(p2 + 16836) = n6;
        const int32_t n7 = at<int32_t>(p2 + 16832);
        at<float>(p2 + 16824) = x1;
        at<int32_t>(p2 + 16832) = n7 + 1;
        if (n7 + 1 >= n3)
        {
            at<int32_t>(p2 + 16820) = 0;
            at<int32_t>(p2 + 16828) = 0;
            at<int32_t>(p2 + 16824) = 0;
            at<int32_t>(p2 + 16832) = 0;
            x1 = at<float>(p2 + 16820);
        }
        x6 = x1;
    }
    x5 = fin(x6) - fin(g::f32_014657d0);
    at<float>(p2 + 16824) = x5;
    r_f0 = x5;
    return 21364736;
}

// nico_leoBodyExpression (0x137b1c0)
int32_t nico_leoBodyExpression(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 112;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x137b1fcu);
    const int32_t n2 = at<int32_t>(p1 + 824);
    const uint32_t n3 = at<int32_t>(at<int32_t>(linked<0x137b200u, 0x137b204u>()) + 4);
    const int32_t n4 = at<int32_t>(p1 + 856);
    const int32_t n5 = at<int32_t>(p1 + 744);
    const float x1 = fin(getexpressiondatapoint(n2, n3 >> 18 & 0xfffu));
    const uint32_t n6 = at<int32_t>(at<int32_t>(linked<0x137b234u, 0x137b238u>()) + 4);
    const float x2 = fin(getexpressiondatapoint(n2, n6 >> 18 & 0xfffu));
    const uint32_t n7 = at<int32_t>(at<int32_t>(linked<0x137b258u, 0x137b25cu>()) + 4);
    const float x3 = x1 + x2;
    const float x4 = fin(getexpressiondatapoint(n2, n7 >> 18 & 0xfffu));
    const float x5 = x3 * 12.0f;
    const uint32_t n8 = at<int32_t>(at<int32_t>(linked<0x137b27cu, 0x137b280u>()) + 4);
    const float x6 = fin(getexpressiondatapoint(n2, n8 >> 18 & 0xfffu));
    const float x7 = x2 + x6;
    const float x8 = x3 - x4 - x6;
    const float x9 = x7 - x1 - x4;
    slot::_setRootXYZHPB(n4, n5, p1 + 1136, p1 + 64, p1 + 144, x9 * -0.099999994f, (x7 + x1 + x4) * 0.19999999f, x8 * 0.39999998f, 0.0f, x8 * 12.0f, x9 * -3.0f, fr, xd, nd, 0x137b318u);
    slot::_setNodeHPBIllegal(at<int32_t>(at<int32_t>(linked<0x137b318u, 0x137b31cu>()) + 8), n4, n5, p1 + 1136, 0.0f, x5, 0.0f, fr, xd, nd, 0x137b340u);
    slot::_setNodeHPBIllegal(at<int32_t>(at<int32_t>(linked<0x137b340u, 0x137b344u>()) + 8), n4, n5, p1 + 1136, 0.0f, x5, 0.0f, fr, xd, nd, 0x137b368u);
    const float x10 = x3 * 5.0f;
    slot::_setNodeHPBIllegal(at<int32_t>(at<int32_t>(linked<0x137b368u, 0x137b378u>()) + 8), n4, n5, p1 + 1136, 0.0f, x10, 0.0f, fr, xd, nd, 0x137b39cu);
    float x11{};
    const int32_t n9 = slot::_setNodeHPBIllegal(at<int32_t>(at<int32_t>(linked<0x137b39cu, 0x137b3a0u>()) + 8), n4, n5, p1 + 1136, 0.0f, x10, 0.0f, sp, x11, nd, 0x0u);
    r_f0 = x11;
    return n9;
}

// gamecore_sub_0137B400 (0x137b400)
int32_t gamecore_sub_0137B400(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const uint64_t w1 = charrootdyn_getCollisionAttribute(n1, fr);
    return (int32_t)((w1 & 2ull) < 1ull);
}

// gamecore_sub_0137B428 (0x137b428)
void gamecore_sub_0137B428(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    slot::isysGetThisSubThread(xd, nd, 0x137b440u);
    for (;;)
    {
        tick(32);
        const int32_t n2 = slot::isysGetThisSubThread(xd, nd, 0x137b448u);
        tick(8);
        SCRExecBossPreProcess(at<int32_t>(n1), fr, xd);
        slot::CharaCtrlResetAllScriptCtrlStatus(n2, fr, xd, nd, 0x137b45cu);
        tick(8);
        updateScriptDataSystem(n2, fr);
        slot::isysGetThisSubThread(xd, nd, 0x137b46cu);
        slot::SCRExecBossPostProcess(xd, nd, 0x137b474u);
        slot::scrRunM(1, fr, xd, nd, 0x137b47cu);
    }
}

// SCRCerberusEventLineCut (0x137b488)
int32_t SCRCerberusEventLineCut(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x137b49cu);
    return setEventLineAttr(n3 + 16, n2, 4);
}

// SCRCerberusArmorBroken (0x137b4b8)
int32_t SCRCerberusArmorBroken(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x137b4ccu);
    tick(8);
    _SCRStartLWS(at<int32_t>(p1 + 16816), -1, 4, 0, fr);
    tick(8);
    _SCRStartLWS(at<int32_t>(p1 + 16832), -1, 4, 0, fr);
    tick(8);
    _SCRStartLWS(at<int32_t>(p1 + 16836), -1, 4, 0, fr);
    tick(8);
    _SCRStartLWS(at<int32_t>(p1 + 16820), -1, 3, 0, fr);
    tick(8);
    _SCRStartLWS(at<int32_t>(p1 + 16824), -1, 3, 0, fr);
    const int32_t n2 = at<int32_t>(p1 + 16828);
    return _SCRStartLWS(n2, -1, 3, 0, sp);
}

// SCRCerberusPollFalldown (0x137b558)
int32_t SCRCerberusPollFalldown(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_0137b790);
}

// SCRFuncCerberusSetPlayerParentObj (0x137b748)
uint32_t SCRFuncCerberusSetPlayerParentObj(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x137b760u);
    const uint32_t p2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x137b76cu);
    const uint32_t p3 = slot::getPlayerColCont2(at<int32_t>(p2 + 16504), fr, xd, nd, 0x137b774u);
    at<int32_t>(p1 + 16840) = at<int32_t>(p3 + 16);
    return p3;
}

// chooseLangScript (0x137b798)
int32_t chooseLangScript(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::isysGetThisSubThread(xd, nd, 0x137b7b0u);
    tick(8);
    GetSpriteMenuClass(n2);
    tick(8);
    const float x1 = ScrSpriteParamSetup(fr, n1, 0, 0, 0, 0, 0, 0, fr);
    tick(8);
    const float x2 = SpriteMenuSetDispFlagAll(n2, 0, x1);
    g::i32_0118fe10 = 1;
    g::i32_014664dc = 1;
    r_f0 = x2;
    return 18415616;
}

// bootChooseLangScript (0x137b810)
void bootChooseLangScript(int32_t n1, int32_t n2, uint32_t sp)
{
    float xd{};
    _SCRStartSpriteMenuAnim(at<int32_t>(linked<0x137b814u, 0x137b820u>()), 0, 0, 0, 0, 0, n1, n2, sp, xd);
}

// nico_commonBossAI_home (0x137b840)
int32_t nico_commonBossAI_home(uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    slot::isysGetThisSubThread(xd, nd, 0x137b850u);
    return slot::scrRunM(1, sp, xd, nd, 0x0u);
}

// nico_bossAIWalk (0x137b860)
void nico_bossAIWalk(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x137b87cu);
    for (;;)
    {
        tick(32);
        tick(8);
        SCRCharaTurn(n1, 1.0f, xd);
        tick(8);
        SCRCharaAccel(n1, 10, g::f32_014657d0, xd);
        slot::SCRExecBossPostProcess(xd, nd, 0x137b8b8u);
        slot::isysGetThisSubThread(xd, nd, 0x137b8c0u);
        slot::scrRunM(1, fr, xd, nd, 0x137b8c8u);
    }
}

// nico_CommonBossStart (0x137b8d0)
int32_t nico_CommonBossStart(uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x137b8f0u);
    tick(8);
    const int32_t n2 = SCRGetSizeOfBossWork(n1);
    const int32_t n3 = slot::iosCreatePartition(g::a_001e0c88, n2 + 55, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x137b90cu);
    const uint32_t p1 = slot::GetScriptCharacterClass(n1, xd, nd, 0x137b918u);
    at<int32_t>(p1 + 4604) = n3;
    tick(8);
    CharaCtrlResetCtrlStatus(n1, fr);
    slot::CharaCtrlResetAllScriptCtrlStatus(n1, fr, xd, nd, 0x137b92cu);
    const uint32_t p2 = slot::GetScriptCharacterClass(n1, xd, nd, 0x137b934u);
    tick(8);
    const int32_t n4 = _SCRMallocAlign(n3, 4, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    at<int32_t>(p2 + 4608) = n4;
    tick(8);
    const int32_t n5 = SCRCharaInitBossWork(n3, n1, fr, xd);
    at<int32_t>(n4) = n5;
    tick(8);
    SetScriptCharacterObjReleaseCallBackFunc(n1, g::a_01378778, n5);
    return CharaCtrlResetCtrlStatus(n1, sp);
}

// _SCRGetCollisionTwoBoneRay (0x137bb00)
int32_t _SCRGetCollisionTwoBoneRay(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 624;
    uint32_t nd{}, n22{};
    float xd{}, x1{};
    int32_t n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{};
    q128 q1{}, q2{}, q3{}, q4{}, q5{};
    uint64_t w1{}, w2{};
    n8 = slot::GetCharacterClass(n5, xd, nd, 0x137bb4cu);
    n9 = slot::GetCharacterClassMotionInterpNodePosition(fr + 32, n8, n3, fr, x1, nd, 0x137bb64u);
    if (n9 == 0)
    {
        r_f0 = x1;
        return n9;
    }
    at<int32_t>(fr + 528) = 0;
    slot::GetCharacterClassMotionInterpNodePosition(fr + 16, n8, n2, fr, xd, nd, 0x137bb7cu);
    slot::GetCharacterClassMotionInterpNodeLastPosition(fr + 48, n8, n2, fr, xd, nd, 0x137bb90u);
    slot::GetCharacterClassMotionInterpNodeLastPosition(fr + 64, n8, n3, fr, xd, nd, 0x137bba4u);
    if (n4 == 0)
    {
        if (n6 == 0)
        {
            n10 = slot::ClipCollisionFinder(fr + 80, fr + 48, fr + 16, n8 + 3616, fr, x1, nd, 0x137be30u);
            if (n10 == 0)
            {
                n11 = slot::ClipCollisionFinder(fr + 80, fr + 64, fr + 32, n8 + 3616, fr, x1, nd, 0x137be50u);
                if (n11 == 0)
                {
                    n12 = slot::ClipCollisionFinder(fr + 80, fr + 48, fr + 32, n8 + 3616, fr, x1, nd, 0x137be70u);
                    if (n12 == 0)
                    {
                        n13 = slot::ClipCollisionFinder(fr + 80, fr + 64, fr + 16, n8 + 3616, fr, x1, nd, 0x137be8cu);
                        if (n13 == 0)
                            goto L_137be98;
                    }
                }
            }
            at<int32_t>(fr + 528) = 1;
        }
        else
        {
            n14 = slot::ClipCollisionFinderCallBack(fr + 80, fr + 48, fr + 16, n8 + 3616, n6, n7, slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x1, nd, 0x137bd90u);
            if (n14 == 0)
            {
                n15 = slot::ClipCollisionFinderCallBack(fr + 80, fr + 64, fr + 32, n8 + 3616, n6, n7, slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x1, nd, 0x137bdb8u);
                if (n15 == 0)
                {
                    n16 = slot::ClipCollisionFinderCallBack(fr + 80, fr + 48, fr + 32, n8 + 3616, n6, n7, slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x1, nd, 0x137bde0u);
                    if (n16 == 0)
                    {
                        n17 = slot::ClipCollisionFinderCallBack(fr + 80, fr + 64, fr + 16, n8 + 3616, n6, n7, slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x1, nd, 0x137be04u);
                        if (n17 == 0)
                            goto L_137be98;
                    }
                }
            }
            at<int32_t>(fr + 528) = 1;
        }
L_137be98:;
        if (at<int32_t>(fr + 528) != 0)
            slot::CopyGeometryPointer(n1, fr + 80, x1, nd, 0x137beacu);
    }
    else
    {
        q1 = at<q128>(fr + 16);
        at<q128>(fr + 80) = at<q128>(fr + 48);
        at<q128>(fr + 96) = q1;
        at<float>(fr + 92) = 1.0f;
        at<float>(fr + 108) = 1.0f;
        at<int32_t>(fr) = n7;
        n18 = slot::ClipCollisionDirectCallBack(fr + 112, fr + 80, fr + 96, n4, 0, 0, 0, n6, fr, x1, nd, 0x137bbf4u);
        if (n18 != 0)
        {
            if (n1 != 0)
                slot::CopyGeometryPointer(n1, fr + 112, x1, nd, 0x137bc10u);
            if (n18 != 0)
                goto L_137bd5c;
        }
        q2 = at<q128>(fr + 32);
        at<q128>(fr + 192) = at<q128>(fr + 64);
        at<q128>(fr + 208) = q2;
        at<float>(fr + 204) = 1.0f;
        at<float>(fr + 220) = 1.0f;
        at<int32_t>(fr) = n7;
        n19 = slot::ClipCollisionDirectCallBack(fr + 224, fr + 192, fr + 208, n4, 0, 0, 0, n6, fr, x1, nd, 0x137bc60u);
        if (n19 != 0)
        {
            if (n1 != 0)
                slot::CopyGeometryPointer(n1, fr + 224, x1, nd, 0x137bc7cu);
            if (n19 != 0)
                goto L_137bd5c;
        }
        q3 = at<q128>(fr + 32);
        at<q128>(fr + 304) = at<q128>(fr + 48);
        at<q128>(fr + 320) = q3;
        at<float>(fr + 316) = 1.0f;
        at<float>(fr + 332) = 1.0f;
        at<int32_t>(fr) = n7;
        n20 = slot::ClipCollisionDirectCallBack(fr + 336, fr + 304, fr + 320, n4, 0, 0, 0, n6, fr, x1, nd, 0x137bcccu);
        if (n20 == 0)
        {
            q4 = at<q128>(fr + 16);
            w1 = q4.lo;
            w2 = q4.hi;
        }
        else
        {
            if (n1 != 0)
                slot::CopyGeometryPointer(n1, fr + 336, x1, nd, 0x137bce8u);
            if (n20 != 0)
                goto L_137bd5c;
            q5 = at<q128>(fr + 16);
            w1 = q5.lo;
            w2 = q5.hi;
        }
        at<q128>(fr + 416) = at<q128>(fr + 64);
        at<q128>(fr + 432) = q128{w1, w2};
        at<int32_t>(fr) = n7;
        at<float>(fr + 444) = 1.0f;
        at<float>(fr + 428) = 1.0f;
        n21 = slot::ClipCollisionDirectCallBack(fr + 448, fr + 416, fr + 432, n4, 0, 0, 0, n6, fr, x1, nd, 0x137bd38u);
        if (n21 == 0)
        {
            n22 = at<int32_t>(fr + 528);
            goto L_137beb0;
        }
        if (n1 != 0)
            slot::CopyGeometryPointer(n1, fr + 448, x1, nd, 0x137bd54u);
        if (n21 == 0)
            goto L_137beac;
L_137bd5c:;
        at<int32_t>(fr + 528) = 1;
    }
L_137beac:;
    n22 = at<int32_t>(fr + 528);
L_137beb0:;
    r_f0 = x1;
    return (int32_t)(n22 != 0);
}

// gamecore_sub_0137BEE8 (0x137bee8)
int32_t gamecore_sub_0137BEE8(gptr<S3333> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    int32_t n5{}, n6{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{};
    n5 = slot::texSearchMopByName(p1->i32_0010, n1, n2, n3, n4, fr, xd, nd, 0x137bf04u);
    x1 = fin(p1->f32_000c);
    if (0.0f >= x1)
    {
        if (x1 >= 0.0f)
        {
            x2 = p1->f32_0008;
            p1->f32_0004 = x2;
            tick(8);
            n6 = texScaleClutAlpha(n5, x2);
            p1->i32_0000 = 0;
            return n6;
        }
        x3 = p1->f32_0004;
        x4 = fin(x3);
        x5 = p1->f32_0008;
        if (fin(x5) >= x4)
            goto L_137bfec;
        x6 = x4 + x1;
        for (;;)
        {
            tick(32);
            p1->f32_0004 = x6;
            if (x6 < fin(x5))
                break;
            tick(8);
            texScaleClutAlpha(n5, p1->f32_0004);
            slot::scrRun(fr, xd, nd, 0x137bfbcu);
            x3 = p1->f32_0004;
            x7 = fin(x3);
            x5 = p1->f32_0008;
            if (fin(x5) >= x7)
                goto L_137bfec;
            x6 = x7 + fin(p1->f32_000c);
        }
        p1->f32_0004 = x5;
    }
    else
    {
        x3 = p1->f32_0004;
        x8 = fin(x3);
        x5 = p1->f32_0008;
        if (x8 >= fin(x5))
            goto L_137bfec;
        x9 = x8 + x1;
        for (;;)
        {
            tick(32);
            p1->f32_0004 = x9;
            if (fin(x5) < x9)
                break;
            tick(8);
            texScaleClutAlpha(n5, p1->f32_0004);
            slot::scrRun(fr, xd, nd, 0x137bf4cu);
            x3 = p1->f32_0004;
            x10 = fin(x3);
            x5 = p1->f32_0008;
            if (x10 >= fin(x5))
                goto L_137bfec;
            x9 = x10 + fin(p1->f32_000c);
        }
        p1->f32_0004 = x5;
    }
    x3 = x5;
L_137bfec:;
    tick(8);
    n6 = texScaleClutAlpha(n5, x3);
    p1->i32_0000 = 0;
    return n6;
}

// _SCRMallocAlign (0x137c330)
int32_t _SCRMallocAlign(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    return slot::iosMallocAlign(n1, n2, n3, n4, n5, n6, n7, n8, sp, xd, nd, 0x0u);
}

// SCRGetXZAngle (0x137c6e8)
float SCRGetXZAngle(gptr<S7519> p1, uint32_t sp)
{
    float x1{};
    uint32_t nd{};
    slot::iosGetATan2fExact(p1->f32_0000, p1->f32_0008, sp, x1, nd, 0x0u);
    return x1;
}

// SCRGetYZAngle (0x137c708)
float SCRGetYZAngle(gptr<S7520> p1, uint32_t sp)
{
    float x1{};
    uint32_t nd{};
    slot::iosGetATan2fExact(p1->f32_0004, p1->f32_0008, sp, x1, nd, 0x0u);
    return x1;
}

// SCRCharaTurn (0x137c728)
uint32_t SCRCharaTurn(int32_t n1, float x1, float &r_f0)
{
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x137c748u);
    const float x2 = at<float>(p1 + 2024);
    float x3{};
    const uint32_t p2 = slot::GetCharacterClass(n1, x3, nd, 0x137c774u);
    at<float>(p2 + 2024) = fin(x2) * 0.9f + fin(x1) * 0.099999994f;
    r_f0 = x3;
    return p2;
}

// SCRPlayableCharaTurnDirectInput (0x137c7c0)
uint32_t SCRPlayableCharaTurnDirectInput(int32_t n1, float x1)
{
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x137c7d4u);
    const uint64_t w1 = at<uint64_t>(p1 + 2008);
    at<float>(p1 + 1896) = x1;
    at<uint64_t>(p1 + 2008) = w1 | 0x40000ull;
    return p1;
}

// SCRCharaAccel (0x137c7f8)
int32_t SCRCharaAccel(int32_t n1, int32_t n2, float x1, float &r_f0)
{
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x137c814u);
    const float x2 = (float)n2;
    int32_t n3 = at<int32_t>(p1 + 2072);
    float x3{};
    if (n3 == 0)
    {
        at<int32_t>(p1 + 2068) = 1;
        at<int32_t>(p1 + 2076) = 0;
        at<int32_t>(p1 + 2072) = 1;
        x3 = x2;
    }
    else
    {
        n3 = at<int32_t>(p1 + 2068);
        x3 = fin(at<float>(p1 + 2076)) + fin(x1);
        at<float>(p1 + 2076) = x3;
        if (n3 != 0)
            at<int32_t>(p1 + 2068) = 0;
    }
    at<int32_t>(p1 + 2028) = n2;
    if (x2 != 0.0f)
    {
        r_f0 = x3;
        return n3;
    }
    at<float>(p1 + 2020) = -1.0f;
    x3 = -1.0f;
    r_f0 = x3;
    return n3;
}

// SCRCharaDead (0x137c888)
uint32_t SCRCharaDead(int32_t n1)
{
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x137c898u);
    at<uint64_t>(p1 + 2136) = at<uint64_t>(p1 + 2136) | 0x200ull;
    return p1;
}

// SCRCharaStand (0x137c8b8)
uint32_t SCRCharaStand(int32_t n1)
{
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x137c8c8u);
    at<int32_t>(p1 + 2068) = 0;
    at<int32_t>(p1 + 2020) = 0;
    at<int32_t>(p1 + 2028) = 0;
    at<int32_t>(p1 + 2076) = 0;
    at<int32_t>(p1 + 2072) = 0;
    return p1;
}

// SCRGetCharNodePos (0x137c8e8)
int32_t SCRGetCharNodePos(int32_t n1, int32_t n2, gptr<S7521> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float x1{};
    const int32_t n3 = slot::GetMotionNodeQuaternionPos(fr, n1, n2, p1->i32_0008, 1, fr, x1, nd, 0x137c908u);
    r_f0 = x1;
    return n3;
}

// SCRGetRoot (0x137c918)
uint64_t SCRGetRoot(gptr<S7527> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x137c930u);
    q128 q1 = at<q128>(at<int32_t>(p2 + 308));
    p1->q_0000 = q1;
    return q1.lo;
}

// SCRGetDir (0x137c950)
int32_t SCRGetDir(gptr<S7528> p1, int32_t n1)
{
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetCharacterClass(n1, xd, nd, 0x137c968u);
    const float x1 = fin(at<float>(p2 + 1136));
    const float x2 = fin(at<float>(p2 + 1140));
    const float x3 = fin(at<float>(p2 + 1144));
    const float x4 = fin(at<float>(p2 + 1148));
    const float x5 = 1.0f + 1.0f;
    p1->f32_0000 = (x3 * x1 - x4 * x2) * x5;
    p1->f32_0004 = (x3 * x2 + x1 * x4) * x5;
    p1->f32_0008 = (0.0f - x1 * x1 - x2 * x2) * x5 + 1.0f;
    p1->f32_000c = 1.0f - 1.0f;
    return p2 + 1136;
}

// SCRGetLocalDirZ (0x137ca88)
uint64_t SCRGetLocalDirZ(int32_t n1, int32_t n2, uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    return slot::GAMEUTIL_get_local_directionZ(n1, n2, sp, xd, nd, 0x0u);
}

// SCRRequestMotionDirect (0x137caa0)
uint64_t SCRRequestMotionDirect(int32_t n1, int32_t n2, gptr<S7533> p1, uint32_t sp)
{
    if (p1 == 0)
        return sx64(n1);
    const int32_t n3 = p1->i32_0004;
    uint32_t nd{};
    float xd{};
    return slot::CharaCtrlSetScriptCtrlStatus(n2, n3, sp, xd, nd, 0x0u);
}

// SCRSetRootScaleRatio (0x137cad0)
int32_t SCRSetRootScaleRatio(int32_t n1, float x1)
{
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x137cae4u);
    if (p1 == 0)
        return p1;
    at<float>(p1 + 1392) = x1;
    return 1;
}

// SCRSetCharaRootTurnScaleRatio (0x137cb08)
int32_t SCRSetCharaRootTurnScaleRatio(int32_t n1, float x1)
{
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x137cb1cu);
    if (p1 == 0)
        return p1;
    at<float>(p1 + 1396) = x1;
    return 1;
}

// _SCRPlayLWS (0x137cb40)
void _SCRPlayLWS(int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    at<int32_t>(fr) = n1;
    at<int32_t>(fr + 12) = n2;
    at<int32_t>(fr + 16) = n3;
    at<int32_t>(fr + 24) = n4;
    at<int32_t>(fr + 4) = g::a_001e0c88;
    at<int32_t>(fr + 36) = 1;
    at<int32_t>(fr + 40) = -1;
    at<int32_t>(fr + 8) = 0;
    at<int32_t>(fr + 20) = 0;
    at<int32_t>(fr + 28) = 0;
    at<int32_t>(fr + 32) = 0;
    tick(8);
    float xd{};
    const int32_t n5 = CreateScriptAnimationSequence(fr, fr, xd);
    if (n5 == 0)
        return;
    uint32_t nd{};
    slot::PlayScriptAnimationSequence(n5, 0, -1, 3, fr, xd, nd, 0x137cbb0u);
    const int32_t n6 = slot::get_main_cameraman_camera_obj(fr, xd, nd, 0x137cbb8u);
    slot::ExecObjectAnimation(n5, n6, g::f32_014657d0, g::f32_014657d4, fr, xd, nd, 0x137cbd4u);
}

// _SCRSetupLWSWithTargetNodeParent (0x137cbe8)
int32_t _SCRSetupLWSWithTargetNodeParent(int32_t n1, int32_t n2, gptr<S7534> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 96;
    uint32_t nd{};
    float xd{};
    slot::SetGeometryPointerNodePosState(18767712, n2, p1->i32_0008, g::a_001e0f40, g::a_001e0fd0, xd, nd, 0x137cc38u);
    at<int32_t>(fr) = n1;
    at<int32_t>(fr + 8) = 18767712;
    at<int32_t>(fr + 12) = g::a_001e0fd0;
    at<int32_t>(fr + 16) = g::a_001e0f40;
    at<int32_t>(fr + 24) = n2;
    at<int32_t>(fr + 4) = g::a_001e0c88;
    at<int32_t>(fr + 36) = 1;
    at<int32_t>(fr + 40) = -1;
    at<int32_t>(fr + 20) = 0;
    at<int32_t>(fr + 28) = 0;
    at<int32_t>(fr + 32) = 0;
    tick(8);
    float x1{};
    const int32_t n3 = CreateScriptAnimationSequence(fr, fr, x1);
    r_f0 = x1;
    return n3;
}

// _SCRSetupLWS (0x137cca0)
int32_t _SCRSetupLWS(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 64;
    at<int32_t>(fr) = n1;
    at<int32_t>(fr + 4) = g::a_001e0c88;
    at<int32_t>(fr + 8) = n2;
    at<int32_t>(fr + 12) = n3;
    at<int32_t>(fr + 16) = n4;
    at<int32_t>(fr + 24) = n5;
    at<int32_t>(fr + 36) = 1;
    at<int32_t>(fr + 40) = -1;
    at<int32_t>(fr + 20) = 0;
    at<int32_t>(fr + 28) = 0;
    at<int32_t>(fr + 32) = 0;
    tick(8);
    float x1{};
    const int32_t n6 = CreateScriptAnimationSequence(fr, fr, x1);
    r_f0 = x1;
    return n6;
}

// _SCRSetupLWSIgnorePauseSetStackSize (0x137ccf8)
int32_t _SCRSetupLWSIgnorePauseSetStackSize(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    at<int32_t>(fr) = n1;
    at<int32_t>(fr + 4) = g::a_001e0c88;
    at<int32_t>(fr + 8) = n2;
    at<int32_t>(fr + 12) = n3;
    at<int32_t>(fr + 16) = n4;
    at<int32_t>(fr + 24) = n5;
    at<int32_t>(fr + 28) = g::a_0137e248;
    at<int32_t>(fr + 36) = 1;
    at<int32_t>(fr + 40) = n6;
    at<int32_t>(fr + 20) = 0;
    at<int32_t>(fr + 32) = 0;
    tick(8);
    float xd{};
    const int32_t n7 = CreateScriptAnimationSequence(fr, fr, xd);
    return n7;
}

// _SCRSetupLWSIgnorePause (0x137cd58)
int32_t _SCRSetupLWSIgnorePause(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    at<int32_t>(fr) = n1;
    at<int32_t>(fr + 4) = g::a_001e0c88;
    at<int32_t>(fr + 8) = n2;
    at<int32_t>(fr + 12) = n3;
    at<int32_t>(fr + 16) = n4;
    at<int32_t>(fr + 24) = n5;
    at<int32_t>(fr + 28) = g::a_0137e248;
    at<int32_t>(fr + 36) = 1;
    at<int32_t>(fr + 40) = -1;
    at<int32_t>(fr + 20) = 0;
    at<int32_t>(fr + 32) = 0;
    tick(8);
    float xd{};
    const int32_t n6 = CreateScriptAnimationSequence(fr, fr, xd);
    return n6;
}

// _SCRSetupLWSSetScriptSetStackSize (0x137cdb8)
int32_t _SCRSetupLWSSetScriptSetStackSize(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 64;
    at<int32_t>(fr) = n1;
    at<int32_t>(fr + 4) = g::a_001e0c88;
    at<int32_t>(fr + 8) = n2;
    at<int32_t>(fr + 12) = n3;
    at<int32_t>(fr + 16) = n4;
    at<int32_t>(fr + 24) = n5;
    at<int32_t>(fr + 28) = n6;
    at<int32_t>(fr + 36) = 1;
    at<int32_t>(fr + 40) = n7;
    at<int32_t>(fr + 20) = 0;
    at<int32_t>(fr + 32) = 0;
    tick(8);
    float x1{};
    const int32_t n8 = CreateScriptAnimationSequence(fr, fr, x1);
    r_f0 = x1;
    return n8;
}

// _SCRStartLWS (0x137ce10)
int32_t _SCRStartLWS(gptr<S1105> p1, int32_t n1, int32_t n2, gptr<S7537> p2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    if (p1 == 0)
        return n1;
    uint32_t nd{};
    float xd{};
    slot::PlayScriptAnimationSequence(p1, 0, n1, n2, fr, xd, nd, 0x137ce44u);
    if (p2 != 0)
    {
        tick(8);
        const uint32_t p3 = GetScriptAnimationClass(p1);
        at<int32_t>(p3 + 840) = p2;
        p2->i32_0000 = 0;
    }
    const int32_t n3 = slot::get_main_cameraman_camera_obj(fr, xd, nd, 0x137ce64u);
    const float x1 = g::f32_014657d4;
    const float x2 = g::f32_014657d0;
    return slot::ExecObjectAnimation(p1, n3, x2, x1, fr + 32, xd, nd, 0x0u);
}

// _SCRStartLWSIgnorePause (0x137cea8)
float _SCRStartLWSIgnorePause(gptr<S1105> p1, int32_t n1, int32_t n2, gptr<S7538> p2, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    if (p1 == 0)
        return x1;
    uint32_t nd{};
    float xd{};
    slot::PlayScriptAnimationSequence(p1, 0, n1, n2, fr, xd, nd, 0x137cedcu);
    if (p2 != 0)
    {
        tick(8);
        const uint32_t p3 = GetScriptAnimationClass(p1);
        at<int32_t>(p3 + 840) = p2;
        p2->i32_0000 = 0;
    }
    const int32_t n3 = slot::get_main_cameraman_camera_obj(fr, xd, nd, 0x137cefcu);
    float x2{};
    slot::ExecObjectAnimation(p1, n3, g::f32_014657c0, g::f32_014657c4, fr + 32, x2, nd, 0x0u);
    return x2;
}

// SCRSetLWSGeometryWithNoParentChange (0x137cf40)
int32_t SCRSetLWSGeometryWithNoParentChange(int32_t n1, int32_t n2, gptr<S7539> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x137cf60u);
    at<q128>(at<int32_t>(p2 + 308)) = at<q128>(n2);
    at<q128>(at<int32_t>(p2 + 316)) = p1->q_0000;
    if (at<int32_t>(p2 + 292) != 0)
    {
        at<q128>(p2 + 96) = p1->q_0000;
        at<q128>(p2 + 112) = at<q128>(n2);
        slot::UpdateLayoutClassParentSimpleGeometry(p2, fr, xd, nd, 0x137cf9cu);
    }
    float x1{};
    slot::UpdateLayoutClassSimpleGeometry(p2, 0.0f, fr, x1, nd, 0x137cfa8u);
    r_f0 = x1;
    return 1;
}

// SCRSetLWSGeometry (0x137cfc8)
int32_t SCRSetLWSGeometry(int32_t n1, int32_t n2, gptr<S4446> p1, gptr<S4447> p2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    if (n2 != 0)
        slot::ForceParentLayoutObj(n1, n2, fr, xd, nd, 0x137cff4u);
    const uint32_t p3 = slot::GetLayoutClass(n1, fr, xd, nd, 0x137cffcu);
    at<q128>(at<int32_t>(p3 + 308)) = p1->q_0000;
    at<q128>(at<int32_t>(p3 + 316)) = p2->q_0000;
    if (at<int32_t>(p3 + 292) != 0)
    {
        at<q128>(p3 + 96) = p2->q_0000;
        at<q128>(p3 + 112) = p1->q_0000;
        slot::UpdateLayoutClassParentSimpleGeometry(p3, fr, xd, nd, 0x137d038u);
    }
    float x1{};
    slot::UpdateLayoutClassSimpleGeometry(p3, 0.0f, fr, x1, nd, 0x137d044u);
    r_f0 = x1;
    return 1;
}

// SCRSetLWSGeometryWithZY (0x137d060)
float SCRSetLWSGeometryWithZY(int32_t n1, int32_t n2, gptr<S7540> p1, int32_t n3, int32_t n4, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    slot::GetQuaternionByAxisDirZY(fr, n3, n4, fr, xd, nd, 0x137d090u);
    if (n2 != 0)
        slot::ForceParentLayoutObj(n1, n2, fr, xd, nd, 0x137d0a4u);
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x137d0acu);
    at<q128>(at<int32_t>(p2 + 308)) = p1->q_0000;
    at<q128>(at<int32_t>(p2 + 316)) = at<q128>(fr);
    if (at<int32_t>(p2 + 292) != 0)
    {
        at<q128>(p2 + 96) = at<q128>(fr);
        at<q128>(p2 + 112) = p1->q_0000;
        slot::UpdateLayoutClassParentSimpleGeometry(p2, fr, xd, nd, 0x137d0e8u);
    }
    float x1{};
    slot::UpdateLayoutClassSimpleGeometry(p2, 0.0f, fr, x1, nd, 0x137d0f4u);
    return x1;
}

// _SCRGetCollisionTwoBoneRay3D (0x137d238)
int32_t _SCRGetCollisionTwoBoneRay3D(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 240;
    uint32_t nd{};
    float xd{};
    const int32_t n8 = slot::GetCharacterClass(n5, xd, nd, 0x137d280u);
    float x1{};
    const int32_t n9 = slot::GetCharacterClassMotionInterpNodePosition(fr + 32, n8, n3, fr, x1, nd, 0x137d298u);
    if (n9 == 0)
    {
        r_f0 = x1;
        return n9;
    }
    slot::GetCharacterClassMotionInterpNodePosition(fr + 16, n8, n2, fr, xd, nd, 0x137d2b0u);
    uint32_t n13{};
    if (n4 == 0)
    {
        int32_t n11{};
        if (n6 == 0)
        {
            const uint32_t n10 = slot::ClipCollisionFinder(fr + 48, fr + 16, fr + 32, n8 + 3616, fr, x1, nd, 0x137d374u);
            n11 = (int32_t)(n10 != 0);
        }
        else
        {
            const int32_t n12 = slot::ClipCollisionFinderCallBack(fr + 48, fr + 16, fr + 32, n8 + 3616, n6, n7, slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x1, nd, 0x137d34cu);
            n11 = n12 != 0 ? 1 : 0;
        }
        if (n11 == 0)
            n13 = n11;
        else
        {
            slot::CopyGeometryPointer(n1, fr + 48, x1, nd, 0x137d388u);
            n13 = n11;
        }
    }
    else
    {
        q128 q1 = at<q128>(fr + 32);
        at<q128>(fr + 48) = at<q128>(fr + 16);
        at<q128>(fr + 64) = q1;
        at<int32_t>(fr) = n7;
        at<float>(fr + 76) = 1.0f;
        at<float>(fr + 60) = 1.0f;
        const int32_t n14 = slot::ClipCollisionDirectCallBack(fr + 80, fr + 48, fr + 64, n4, 0, 0, 0, n6, fr, x1, nd, 0x137d2fcu);
        if (n14 == 0)
        {
            r_f0 = x1;
            return 0;
        }
        if (n1 != 0)
            slot::CopyGeometryPointer(n1, fr + 80, x1, nd, 0x137d318u);
        if (n14 == 0)
        {
            r_f0 = x1;
            return (int32_t)(0 != 0);
        }
        n13 = 1;
    }
    r_f0 = x1;
    return (int32_t)(n13 != 0);
}

// SCRCreateScriptCharObj (0x137d6c0)
int32_t SCRCreateScriptCharObj(gptr<S4684> p1, gptr<S3729> p2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    p2->i32_002c = 1;
    p2->i32_001c = 1;
    p2->p_0010 = 1;
    tick(8);
    const int32_t n1 = initScriptCharObj(g::a_001e0c88, p1, p2, 4, g::a_014658d0, g::a_01356588, g::a_013cfed0, 1, fr);
    if (n1 == 0)
        return n1;
    uint32_t nd{};
    float xd{};
    slot::isysAddGroupWithLinkParam(n1, g::a_014658d4, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x137d738u);
    slot::isysAddGroupWithLinkParam(n1, g::a_014658c0, 0, 0, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x137d74cu);
    return n1;
}

// SCRDeleteAllActiveScriptAnimationObj (0x137d768)
int32_t SCRDeleteAllActiveScriptAnimationObj(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    tick(8);
    allArrowRelease(n1, n2, n3, n4, n5, n6, n7, x1, x2, x3, x4, x5, x6, x7, x8, fr);
    tick(8);
    const float x9 = DeleteAllActiveScriptAnimationObj(0, 0, 0, 0, 0, 0, fr);
    r_f0 = x9;
    return 0;
}

// setGameFlagForGameObj (0x137df08)
int32_t setGameFlagForGameObj(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x137df1cu);
    uint32_t p1{};
    if (n2 == 0)
        p1 = 0;
    else
    {
        const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x137df2cu);
        p1 = at<int32_t>(p2 + 420);
    }
    const uint32_t n3 = at<int32_t>(p1 + 16);
    const int32_t n4 = n3 & 0x3ffffu;
    const uint32_t p3 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 + 16 - n4));
    int32_t n5{};
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        n5 = at<int32_t>(p3 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        n5 = 0;
    if (n5 == 0)
        return 0;
    const uint32_t n7 = at<int32_t>(p1 + 16);
    const int32_t n8 = n7 & 0x3ffffu;
    const uint32_t p4 = n8 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 + 16 - n8));
    int32_t n9{};
    if (p4 != 0 && p4 != g::i32_001e0ed4)
        n9 = at<int32_t>(p4 + 16) + (n7 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    else
        n9 = 0;
    gStatGobjDispGflagSet(n9);
    return 1;
}

// chkGameFlagForGameObj (0x137e020)
int32_t chkGameFlagForGameObj(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x137e034u);
    uint32_t p1{};
    if (n2 == 0)
        p1 = 0;
    else
    {
        const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x137e044u);
        p1 = at<int32_t>(p2 + 420);
    }
    const uint32_t n3 = at<int32_t>(p1 + 16);
    const int32_t n4 = n3 & 0x3ffffu;
    const uint32_t p3 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 + 16 - n4));
    int32_t n5{};
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        n5 = at<int32_t>(p3 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        n5 = 0;
    if (n5 == 0)
        return 0;
    const uint32_t n6 = at<int32_t>(p1 + 16);
    const int32_t n7 = n6 & 0x3ffffu;
    const uint32_t p4 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 + 16 - n7));
    int32_t n8{};
    if (p4 != 0 && p4 != g::i32_001e0ed4)
        n8 = at<int32_t>(p4 + 16) + (n6 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    else
        n8 = 0;
    return gStatGobjDispGflagChk(n8);
}

// bootTexAlphaAnim (0x137e138)
int32_t bootTexAlphaAnim(int32_t n1, gptr<S6623> p1, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n2 = p1->i32_0000;
    p1->f32_000c = x2;
    p1->f32_0008 = x1;
    if (n2 != 0)
        return n2;
    p1->i32_0000 = 1;
    float xd{};
    return _gcCreateChildScriptObj(g::a_0137bee8, p1, g::a_001e0c88, 16384, 0, 4, n1, fr, xd);
}

// SCRSetScriptKeyToWallObject (0x137e2b8)
uint64_t SCRSetScriptKeyToWallObject(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x137e2ccu);
    const int32_t n3 = at<int32_t>(p1 + 3900);
    if (n3 == 0)
        return sx64(n3);
    const int32_t n4 = slot::GetGeometryPointerObject(p1 + 3824, xd, nd, 0x137e2e4u);
    if (n4 == 0)
        return 0x30000ull;
    const uint32_t n5 = at<int32_t>(n2);
    const int32_t n6 = n5 & 0x3ffffu;
    const uint32_t p2 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n2 - n6));
    uint32_t p3{};
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        p3 = at<int32_t>(p2 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        p3 = 0;
    const int32_t n7 = at<int32_t>(p3 + 4);
    return slot::CharaCtrlSetOutsideScriptCtrlStatus(n4, n7, fr + 16, xd, nd, 0x0u);
}

// nico_updatescript (0x137e458)
void nico_updatescript(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x137e474u);
    const int32_t n2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x137e480u);
    for (;;)
    {
        tick(32);
        slot::UpdateLayoutClassPastSimpleGeometry(n2, fr, xd, nd, 0x137e498u);
        slot::UpdateLayoutClassParentGeometry(n2, 0, 0, fr, xd, nd, 0x137e4a8u);
        slot::UpdateLayoutClassSimpleGeometry(n2, g::f32_014657d4, fr, xd, nd, 0x137e4b4u);
        slot::FlushCollisionWork(n1, fr, xd, nd, 0x137e4bcu);
        slot::scrRun(fr, xd, nd, 0x137e4c4u);
    }
}

// SCRSetMyOwnGameFlag (0x137e4d0)
int32_t SCRSetMyOwnGameFlag(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x137e4e0u);
    const uint32_t p2 = at<int32_t>(p1 + 420);
    const uint32_t n2 = at<int32_t>(p2 + 16);
    const int32_t n3 = n2 & 0x3ffffu;
    const uint32_t p3 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 16 - n3));
    uint32_t p4{};
    int32_t n4{};
    if (p3 == 0)
    {
        p4 = 0;
        n4 = 1966080;
    }
    else
    {
        const uint32_t n5 = n2 >> 18;
        if (p3 == g::i32_001e0ed4)
        {
            p4 = 0;
            n4 = n5;
        }
        else
        {
            n4 = (n5 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
            p4 = at<int32_t>(p3 + 16) + n4;
        }
    }
    if (p4 == 0)
        return n4;
    const int32_t n6 = at<int32_t>(p4 + 8);
    return slot::_gameFlagSet(n6, xd, nd, 0x0u);
}

// SCRResetMyOwnGameFlag (0x137e558)
int32_t SCRResetMyOwnGameFlag(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x137e568u);
    const uint32_t p2 = at<int32_t>(p1 + 420);
    const uint32_t n2 = at<int32_t>(p2 + 16);
    const int32_t n3 = n2 & 0x3ffffu;
    const uint32_t p3 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 16 - n3));
    uint32_t p4{};
    int32_t n4{};
    if (p3 == 0)
    {
        p4 = 0;
        n4 = 1966080;
    }
    else
    {
        const uint32_t n5 = n2 >> 18;
        if (p3 == g::i32_001e0ed4)
        {
            p4 = 0;
            n4 = n5;
        }
        else
        {
            n4 = (n5 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
            p4 = at<int32_t>(p3 + 16) + n4;
        }
    }
    if (p4 == 0)
        return n4;
    const int32_t n6 = at<int32_t>(p4 + 8);
    return _gameFlagCls(n6);
}

// SCRResetCharacterObj4DDynamicsInfo (0x137e5e0)
int32_t SCRResetCharacterObj4DDynamicsInfo(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_0137e6b8);
}

// nico_demoCharaScaleSync (0x137e600)
void nico_demoCharaScaleSync(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x137e614u);
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x137e61cu);
    at<q128>(fr) = at<q128>(p1 + 144);
    for (;;)
    {
        tick(32);
        slot::gamecore_sub_0137C028(p1, fr, fr, xd, nd, 0x137e638u);
        slot::scrRun(fr, xd, nd, 0x137e640u);
    }
}

// nico_parentSync (0x137e648)
void nico_parentSync(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x137e660u);
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x137e66cu);
    const int32_t n2 = slot::GetGeometryPointerObject(p1 + 192, xd, nd, 0x137e678u);
    if (n2 != 0)
    {
        tick(8);
        SendCharaMotionSyncStartMsg(n1, n2, fr);
    }
    if (at<int32_t>(p1 + 292) != 0)
    {
        tick(8);
        SCRSimpleExecCharaGeometry(n1, fr, xd);
        tick(8);
        SCRSimpleExecCharaGeometry(n1, fr, xd);
    }
    for (;;)
    {
        tick(32);
        slot::scrRun(fr, xd, nd, 0x137e6b0u);
    }
}

// gamecore_sub_0137E6B8 (0x137e6b8)
int32_t gamecore_sub_0137E6B8(int32_t n1, uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    return slot::ResetCharacterObj4DDynamicsInfo(n1, sp, xd, nd, 0x0u);
}

// controllerAlertScript (0x137e6d0)
void controllerAlertScript(uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t nd{}, p1{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x9{}, x7{}, x5{}, x10{}, x8{}, x6{};
    int32_t n1{}, n2{}, n3{}, n4{}, n9{}, n6{}, n7{}, n5{}, n8{};
    n1 = slot::isysGetThisSubThread(xd, nd, 0x137e714u);
    tick(8);
    p1 = GetSpriteMenuClass(n1);
    tick(8);
    SpriteMenuSetLayer(n1, 0);
    n2 = 0;
    n3 = 0;
    for (;;)
    {
        tick(32);
        if (n2 == 0)
        {
            tick(8);
            n4 = iosPadChkConnect(0);
            if (n4 == 0 && g::i32_014664e8 == 0)
            {
                if (n3 + 1 < 5)
                {
                    x1 = g::f32_014657c0;
                    n3 += 1;
                    goto L_137e7f4;
                }
                x2 = g::f32_014657b8;
                g::f32_014664ec = x2;
                tick(8);
                SpriteMenuSetDispFlagAll(n1, 1, x2);
                x1 = g::f32_014657c0;
                n2 = 1;
                n3 += 1;
                goto L_137e7f4;
            }
        }
        else
        {
            if (n2 != 1)
            {
                x1 = g::f32_014657c0;
                goto L_137e7f4;
            }
            x3 = g::f32_014657b8;
            if (1.0f >= fin(x3) - fin(g::f32_014664ec))
            {
                x1 = g::f32_014657c0;
                goto L_137e7f4;
            }
            tick(8);
            z2c::ischedStop();
            do
            {
                tick(32);
                tick(8);
                n9 = iosPadChkConnect(0);
            } while (n9 == 0);
            tick(8);
            z2c::ischedRestart();
            tick(8);
            SpriteMenuSetDispFlagAll(n1, 0, 0.0f);
            n2 = 0;
        }
        x1 = g::f32_014657c0;
        n3 = 0;
L_137e7f4:;
        slot::dyn(at<int32_t>(p1 + 40), n1, 0, 0, 0, n5, n6, n7, n8, x1, x4, x5, x6, x7, x8, x9, x10, fr, xd, 0x137e80cu);
        slot::dyn(at<int32_t>(p1 + 44), n1, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x137e818u);
        slot::scrRun(fr, xd, nd, 0x137e820u);
    }
}

// controllerAlertDisable (0x137e828)
int32_t controllerAlertDisable(int32_t n1)
{
    const int32_t n2 = n1 != 1 ? int32_t(g::i32_014664e8 - 1) : int32_t(g::i32_014664e8 + 1);
    at<int32_t>(g::a_014664e8) = n2;
    const int32_t n3 = at<int32_t>(g::a_014664e8);
    if (n3 < 0)
    {
        at<int32_t>(g::a_014664e8) = 0;
        return n3;
    }
    return n3;
}

// NICO_is_quake_attack_hit (0x137e868)
int32_t NICO_is_quake_attack_hit(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    at<uint64_t>(fr) = 0ull;
    const uint32_t n2 = GAMEUTIL_get_parent_collision_attribute(fr, n1, fr);
    return (int32_t)((n2 ^ 1) == 0);
}

// NICO_is_quake_attack_hit_except_boss (0x137e898)
int32_t NICO_is_quake_attack_hit_except_boss(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    at<uint64_t>(fr) = 0ull;
    const int32_t n2 = GAMEUTIL_get_parent_collision_attribute(fr, n1, fr);
    if (n2 == 1 && (at<uint64_t>(fr) & 1ull) == 0ull)
        return n2;
    return 0;
}

// NICO_is_quake_attack_hit_only_boss (0x137e8e0)
int32_t NICO_is_quake_attack_hit_only_boss(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    at<uint64_t>(fr) = 0ull;
    const int32_t n2 = GAMEUTIL_get_parent_collision_attribute(fr, n1, fr);
    uint32_t n3{};
    if (n2 != 1 || (at<uint64_t>(fr) & 1ull) != 0ull)
    {
        n3 = 0;
        return n3 ^ 1;
    }
    n3 = 1;
    return n3 ^ 1;
}

// NICO_is_hit_except_underwater_or_boss (0x137e978)
int32_t NICO_is_hit_except_underwater_or_boss(int32_t n1)
{
    int32_t n2{}, n3{};
    uint32_t nd{}, p1{};
    float xd{};
    uint64_t w1{};
    n2 = GAMEUTIL_is_player_obj(n1);
    if (n2 == 1)
    {
        p1 = slot::GetCharacterClass(n1, xd, nd, 0x137e9a0u);
        if (at<int32_t>(p1 + 1872) == at<int32_t>(linked<0x137e9a0u, 0x137e9a8u>()))
        {
            n3 = 0;
            goto L_137e9b8;
        }
    }
    n3 = 1;
L_137e9b8:;
    w1 = getPlayerLastAttrStatus();
    return n3 != 0 ? (int32_t)(((w1 & 1ull) == 0ull ? 0 : 1) == 0) : 0;
}

}

#ifndef NB_UNITTEST // the function table's entries
void lift_d1::gamecore_sub_013765A8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13765a8u); nb::gamecore_sub_013765A8(e.i(4), e.i(5)); }
void gamecore_sub_013765A8_0x13765a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013765A8(m, c, r); }
void lift_d1::SCRGetSizeOfBossWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1376700u); e.si(2, nb::SCRGetSizeOfBossWork(e.i(4))); }
void SCRGetSizeOfBossWork_0x1376700(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRGetSizeOfBossWork(m, c, r); }
void lift_d1::SCRCharaInitBossWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1376840u); float r1; e.si(2, nb::SCRCharaInitBossWork(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void SCRCharaInitBossWork_0x1376840(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRCharaInitBossWork(m, c, r); }
void lift_d1::gamecore_sub_01376DA8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1376da8u); e.si(2, nb::gamecore_sub_01376DA8(e.i(4), e.i(5), e.i(29))); }
void gamecore_sub_01376DA8_0x1376da8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01376DA8(m, c, r); }
void lift_d1::gamecore_sub_013772B8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13772b8u); e.sf(0, nb::gamecore_sub_013772B8(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void gamecore_sub_013772B8_0x13772b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013772B8(m, c, r); }
void lift_d1::gamecore_sub_01377480(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1377480u); nb::gamecore_sub_01377480(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29)); }
void gamecore_sub_01377480_0x1377480(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01377480(m, c, r); }
void lift_d1::SCRExecBossPreProcess(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1377700u); float r1; e.si(2, nb::SCRExecBossPreProcess(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void SCRExecBossPreProcess_0x1377700(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRExecBossPreProcess(m, c, r); }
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
void lift_d1::SCRGetBossWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1378af0u); e.si(2, nb::SCRGetBossWork(e.i(4), e.i(29))); }
void SCRGetBossWork_0x1378af0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRGetBossWork(m, c, r); }
void lift_d1::SCRGetBossTypeDef(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1378b10u); e.si(2, nb::SCRGetBossTypeDef(e.i(4), e.i(29))); }
void SCRGetBossTypeDef_0x1378b10(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRGetBossTypeDef(m, c, r); }
void a7ad::SCRGetBossPartsDamageNum(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1378b68u); e.si(2, nb::SCRGetBossPartsDamageNum(e.i(4), e.i(29))); }
void SCRGetBossPartsDamageNum_0x1378b68(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRGetBossPartsDamageNum(m, c, r); }
void lift_d1::SCRGetBossPartsDamageFromIndex(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1378b90u); e.si(2, nb::SCRGetBossPartsDamageFromIndex(e.i(4), e.i(5), e.i(29))); }
void SCRGetBossPartsDamageFromIndex_0x1378b90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRGetBossPartsDamageFromIndex(m, c, r); }
void lift_d1::SCRGetBossPartsDamageFromColAttr(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1378bd8u); e.si(2, nb::SCRGetBossPartsDamageFromColAttr(e.i(4), e.i(5), e.i(29))); }
void SCRGetBossPartsDamageFromColAttr_0x1378bd8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRGetBossPartsDamageFromColAttr(m, c, r); }
void lift_d1::SCRGetBackStageBossPartsDamageFromColAttr(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1378c68u); e.si(2, nb::SCRGetBackStageBossPartsDamageFromColAttr(e.i(4), e.i(5), e.i(29))); }
void SCRGetBackStageBossPartsDamageFromColAttr_0x1378c68(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRGetBackStageBossPartsDamageFromColAttr(m, c, r); }
void lift_d1::SCRGetBossWeakPointIndexFromColAttr(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1378d00u); e.si(2, nb::SCRGetBossWeakPointIndexFromColAttr(e.l(4), e.i(5), e.i(29))); }
void SCRGetBossWeakPointIndexFromColAttr_0x1378d00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRGetBossWeakPointIndexFromColAttr(m, c, r); }
void a7ad::SCRGetBossWeakPointAngleFromIndex(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1378d90u); e.sf(0, nb::SCRGetBossWeakPointAngleFromIndex(e.i(4), e.i(5), e.i(29))); }
void SCRGetBossWeakPointAngleFromIndex_0x1378d90(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRGetBossWeakPointAngleFromIndex(m, c, r); }
void a7ad::getBossPartsCurDamage(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1378dd8u); e.sf(0, nb::getBossPartsCurDamage(e.i(4), e.i(5), e.i(29))); }
void getBossPartsCurDamage_0x1378dd8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::getBossPartsCurDamage(m, c, r); }
void lift_d1::getBossWeakCurDamage(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1378e78u); e.sf(0, nb::getBossWeakCurDamage(e.i(4), e.l(5), e.i(29))); }
void getBossWeakCurDamage_0x1378e78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getBossWeakCurDamage(m, c, r); }
void lift_d1::IsBossDeathNextAttack(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1378f10u); e.si(2, nb::IsBossDeathNextAttack(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29))); }
void IsBossDeathNextAttack_0x1378f10(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::IsBossDeathNextAttack(m, c, r); }
void gamecore_sub_013790A8_0x13790a8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13790a8u); nb::gamecore_sub_013790A8(e.i(4), e.i(5), e.i(29)); }
void a7ad::SCRGetBossPartsDamageFromWeak(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13790f8u); e.si(2, nb::SCRGetBossPartsDamageFromWeak(e.l(4), e.i(5), e.i(29))); }
void SCRGetBossPartsDamageFromWeak_0x13790f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRGetBossPartsDamageFromWeak(m, c, r); }
void a7ad::SCRGetBackStageBossPartsDamageFromWeak(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1379188u); e.si(2, nb::SCRGetBackStageBossPartsDamageFromWeak(e.l(4), e.i(5), e.i(29))); }
void SCRGetBackStageBossPartsDamageFromWeak_0x1379188(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRGetBackStageBossPartsDamageFromWeak(m, c, r); }
void a6ad::GetBossPartsDamage(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1379220u); float r1; e.si(2, nb::GetBossPartsDamage(e.i(4), e.i(5), r1)); e.sf(0, r1); }
void GetBossPartsDamage_0x1379220(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetBossPartsDamage(m, c, r); }
void lift_d1::GetBossPartsDamagePerParts(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1379270u); e.sf(0, nb::GetBossPartsDamagePerParts(e.i(4), e.i(5))); }
void GetBossPartsDamagePerParts_0x1379270(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetBossPartsDamagePerParts(m, c, r); }
void gamecore_sub_013792B8_0x13792b8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13792b8u); nb::gamecore_sub_013792B8(e.i(4), e.i(29)); }
void lift_d1::nico_boxtest(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13793c8u); nb::nico_boxtest(e.i(29)); }
void nico_boxtest_0x13793c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_boxtest(m, c, r); }
void lift_d1::gamecore_sub_013794F8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13794f8u); nb::gamecore_sub_013794F8(e.i(4), e.i(29)); }
void gamecore_sub_013794F8_0x13794f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013794F8(m, c, r); }
void a6ad::SCRBuddhaShoot(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1379578u); e.si(2, nb::SCRBuddhaShoot(e.i(4))); }
void SCRBuddhaShoot_0x1379578(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRBuddhaShoot(m, c, r); }
void lift_d1::SCRFuncBuddhaMissileInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1379598u); float r1; e.si(2, nb::SCRFuncBuddhaMissileInit(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void SCRFuncBuddhaMissileInit_0x1379598(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncBuddhaMissileInit(m, c, r); }
void a7ad::SCRFuncBuddhaMissileMain(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13795c0u); float r1; e.si(2, nb::SCRFuncBuddhaMissileMain(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void SCRFuncBuddhaMissileMain_0x13795c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncBuddhaMissileMain(m, c, r); }
void a7ad::SCRFuncBuddhaMissileInit2(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1379738u); float r1; e.si(2, nb::SCRFuncBuddhaMissileInit2(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void SCRFuncBuddhaMissileInit2_0x1379738(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncBuddhaMissileInit2(m, c, r); }
void a7ad::SCRFuncBuddhaMissileMain2(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1379770u); float r1; e.si(2, nb::SCRFuncBuddhaMissileMain2(e.i(4), e.i(5), e.i(6), e.f(12), e.f(13), e.f(14), e.i(29), r1)); e.sf(0, r1); }
void SCRFuncBuddhaMissileMain2_0x1379770(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncBuddhaMissileMain2(m, c, r); }
void lift_d1::nico_leoBodyExpression(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137b1c0u); float r1; e.si(2, nb::nico_leoBodyExpression(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void nico_leoBodyExpression_0x137b1c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_leoBodyExpression(m, c, r); }
void a11ad::gamecore_sub_0137B400(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137b400u); e.si(2, nb::gamecore_sub_0137B400(e.i(4), e.i(29))); }
void gamecore_sub_0137B400_0x137b400(uint8_t *m, R5900Context *c, PS2Runtime *r) { a11ad::gamecore_sub_0137B400(m, c, r); }
void lift_d1::gamecore_sub_0137B428(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137b428u); nb::gamecore_sub_0137B428(e.i(4), e.i(29)); }
void gamecore_sub_0137B428_0x137b428(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0137B428(m, c, r); }
void SCRCerberusEventLineCut_0x137b488(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137b488u); e.si(2, nb::SCRCerberusEventLineCut(e.i(4), e.i(5), e.i(29))); }
void SCRCerberusArmorBroken_0x137b4b8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137b4b8u); e.si(2, nb::SCRCerberusArmorBroken(e.i(4), e.i(29))); }
void a6ad::SCRCerberusPollFalldown(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137b558u); e.si(2, nb::SCRCerberusPollFalldown(e.i(4))); }
void SCRCerberusPollFalldown_0x137b558(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRCerberusPollFalldown(m, c, r); }
void lift_d1::gamecore_sub_0137B738(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137b738u); e.si(2, nb::gamecore_sub_0137B738(e.i(4), e.i(5))); }
void gamecore_sub_0137B738_0x137b738(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0137B738(m, c, r); }
void a7ad::SCRFuncCerberusSetPlayerParentObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137b748u); e.si(2, nb::SCRFuncCerberusSetPlayerParentObj(e.i(4), e.i(29))); }
void SCRFuncCerberusSetPlayerParentObj_0x137b748(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncCerberusSetPlayerParentObj(m, c, r); }
void lift_d1::chooseLangScript(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137b798u); float r1; e.si(2, nb::chooseLangScript(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void chooseLangScript_0x137b798(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::chooseLangScript(m, c, r); }
void lift_d1::menuSelected(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137b800u); e.si(2, nb::menuSelected()); }
void menuSelected_0x137b800(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::menuSelected(m, c, r); }
void lift_d1::bootChooseLangScript(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137b810u); nb::bootChooseLangScript(e.i(10), e.i(11), e.i(29)); }
void bootChooseLangScript_0x137b810(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::bootChooseLangScript(m, c, r); }
void nico_commonBossAI_home_0x137b840(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137b840u); e.si(2, nb::nico_commonBossAI_home(e.i(29))); }
void nico_bossAIWalk_0x137b860(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137b860u); nb::nico_bossAIWalk(e.i(29)); }
void nico_CommonBossStart_0x137b8d0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137b8d0u); e.si(2, nb::nico_CommonBossStart(e.i(29))); }
void lift_d1::ps2__SCRGetCollisionTwoBoneRay(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137bb00u); float r1; e.si(2, nb::_SCRGetCollisionTwoBoneRay(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(29), r1)); e.sf(0, r1); }
void ps2__SCRGetCollisionTwoBoneRay_0x137bb00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ps2__SCRGetCollisionTwoBoneRay(m, c, r); }
void lift_d1::gamecore_sub_0137BEE8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137bee8u); e.si(2, nb::gamecore_sub_0137BEE8(e.i(4), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void gamecore_sub_0137BEE8_0x137bee8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0137BEE8(m, c, r); }
void a6ad::getDebugDispType(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c2c0u); e.si(2, nb::getDebugDispType()); }
void getDebugDispType_0x137c2c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getDebugDispType(m, c, r); }
void a6ad::getDebugMotionStop(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c2c8u); e.si(2, nb::getDebugMotionStop()); }
void getDebugMotionStop_0x137c2c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getDebugMotionStop(m, c, r); }
void a6ad::getDebugScrDataPrintf(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c2d0u); e.si(2, nb::getDebugScrDataPrintf()); }
void getDebugScrDataPrintf_0x137c2d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getDebugScrDataPrintf(m, c, r); }
void a6ad::getDebugHorseRoute(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c2d8u); e.si(2, nb::getDebugHorseRoute()); }
void getDebugHorseRoute_0x137c2d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getDebugHorseRoute(m, c, r); }
void a6ad::getDebugHorseBikko(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c2e0u); e.si(2, nb::getDebugHorseBikko()); }
void getDebugHorseBikko_0x137c2e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getDebugHorseBikko(m, c, r); }
void a6ad::getDebugParentAttrReset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c2e8u); e.si(2, nb::getDebugParentAttrReset()); }
void getDebugParentAttrReset_0x137c2e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getDebugParentAttrReset(m, c, r); }
void a6ad::getDebugTrigerPrintf(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c2f0u); e.si(2, nb::getDebugTrigerPrintf()); }
void getDebugTrigerPrintf_0x137c2f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getDebugTrigerPrintf(m, c, r); }
void a6ad::getDebugHorseInsurance(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c2f8u); e.si(2, nb::getDebugHorseInsurance()); }
void getDebugHorseInsurance_0x137c2f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getDebugHorseInsurance(m, c, r); }
void a6ad::getDebugHorsePathVirtual(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c300u); e.si(2, nb::getDebugHorsePathVirtual()); }
void getDebugHorsePathVirtual_0x137c300(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getDebugHorsePathVirtual(m, c, r); }
void a6ad::getDebugViewDisp(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c308u); e.si(2, nb::getDebugViewDisp()); }
void getDebugViewDisp_0x137c308(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getDebugViewDisp(m, c, r); }
void lift_d1::GetDebugDispType(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c310u); e.si(2, nb::GetDebugDispType()); }
void GetDebugDispType_0x137c310(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetDebugDispType(m, c, r); }
void a6ad::GetDebugMotionStop(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c318u); e.si(2, nb::GetDebugMotionStop()); }
void GetDebugMotionStop_0x137c318(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetDebugMotionStop(m, c, r); }
void a6ad::GetDebugScrDataPrintf(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c320u); e.si(2, nb::GetDebugScrDataPrintf()); }
void GetDebugScrDataPrintf_0x137c320(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetDebugScrDataPrintf(m, c, r); }
void a6ad::GetDebugViewDisp(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c328u); e.si(2, nb::GetDebugViewDisp()); }
void GetDebugViewDisp_0x137c328(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetDebugViewDisp(m, c, r); }
void lift_d1::ps2__SCRMallocAlign(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c330u); e.si(2, nb::_SCRMallocAlign(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void ps2__SCRMallocAlign_0x137c330(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ps2__SCRMallocAlign(m, c, r); }
void a9ad::SCRGetXZAngle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c6e8u); e.sf(0, nb::SCRGetXZAngle(e.i(4), e.i(29))); }
void SCRGetXZAngle_0x137c6e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::SCRGetXZAngle(m, c, r); }
void a9ad::SCRGetYZAngle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c708u); e.sf(0, nb::SCRGetYZAngle(e.i(4), e.i(29))); }
void SCRGetYZAngle_0x137c708(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::SCRGetYZAngle(m, c, r); }
void a7ad::SCRCharaTurn(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c728u); float r1; e.si(2, nb::SCRCharaTurn(e.i(4), e.f(12), r1)); e.sf(0, r1); }
void SCRCharaTurn_0x137c728(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRCharaTurn(m, c, r); }
void a7ad::SCRPlayableCharaTurnDirectInput(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c7c0u); e.si(2, nb::SCRPlayableCharaTurnDirectInput(e.i(4), e.f(12))); }
void SCRPlayableCharaTurnDirectInput_0x137c7c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRPlayableCharaTurnDirectInput(m, c, r); }
void a7ad::SCRCharaAccel(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c7f8u); float r1; e.si(2, nb::SCRCharaAccel(e.i(4), e.i(5), e.f(12), r1)); e.sf(0, r1); }
void SCRCharaAccel_0x137c7f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRCharaAccel(m, c, r); }
void lift_d1::SCRCharaDead(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c888u); e.si(2, nb::SCRCharaDead(e.i(4))); }
void SCRCharaDead_0x137c888(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRCharaDead(m, c, r); }
void a7ad::SCRCharaStand(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c8b8u); e.si(2, nb::SCRCharaStand(e.i(4))); }
void SCRCharaStand_0x137c8b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRCharaStand(m, c, r); }
void lift_d1::SCRGetCharNodePos(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c8e8u); float r1; e.si(2, nb::SCRGetCharNodePos(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void SCRGetCharNodePos_0x137c8e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRGetCharNodePos(m, c, r); }
void lift_d1::SCRGetRoot(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c918u); e.sl(2, nb::SCRGetRoot(e.i(4), e.i(5), e.i(29))); }
void SCRGetRoot_0x137c918(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRGetRoot(m, c, r); }
void a7ad::SCRGetDir(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c950u); e.si(2, nb::SCRGetDir(e.i(4), e.i(5))); }
void SCRGetDir_0x137c950(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRGetDir(m, c, r); }
void lift_d1::SCRGetLocalDirZ(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137ca88u); e.sl(2, nb::SCRGetLocalDirZ(e.i(4), e.i(5), e.i(29))); }
void SCRGetLocalDirZ_0x137ca88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRGetLocalDirZ(m, c, r); }
void SCRRequestMotionDirect_0x137caa0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137caa0u); e.sl(2, nb::SCRRequestMotionDirect(e.i(2), e.i(4), e.i(5), e.i(29))); }
void lift_d1::SCRSetRootScaleRatio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137cad0u); e.si(2, nb::SCRSetRootScaleRatio(e.i(4), e.f(12))); }
void SCRSetRootScaleRatio_0x137cad0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRSetRootScaleRatio(m, c, r); }
void lift_d1::SCRSetCharaRootTurnScaleRatio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137cb08u); e.si(2, nb::SCRSetCharaRootTurnScaleRatio(e.i(4), e.f(12))); }
void SCRSetCharaRootTurnScaleRatio_0x137cb08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRSetCharaRootTurnScaleRatio(m, c, r); }
void lift_d1::ps2__SCRPlayLWS(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137cb40u); nb::_SCRPlayLWS(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29)); }
void ps2__SCRPlayLWS_0x137cb40(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ps2__SCRPlayLWS(m, c, r); }
void lift_d1::ps2__SCRSetupLWSWithTargetNodeParent(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137cbe8u); float r1; e.si(2, nb::_SCRSetupLWSWithTargetNodeParent(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void ps2__SCRSetupLWSWithTargetNodeParent_0x137cbe8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ps2__SCRSetupLWSWithTargetNodeParent(m, c, r); }
void lift_d1::ps2__SCRSetupLWS(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137cca0u); float r1; e.si(2, nb::_SCRSetupLWS(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29), r1)); e.sf(0, r1); }
void ps2__SCRSetupLWS_0x137cca0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ps2__SCRSetupLWS(m, c, r); }
void lift_d1::ps2__SCRSetupLWSIgnorePauseSetStackSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137ccf8u); e.si(2, nb::_SCRSetupLWSIgnorePauseSetStackSize(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(29))); }
void ps2__SCRSetupLWSIgnorePauseSetStackSize_0x137ccf8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ps2__SCRSetupLWSIgnorePauseSetStackSize(m, c, r); }
void ps2__SCRSetupLWSIgnorePause_0x137cd58(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137cd58u); e.si(2, nb::_SCRSetupLWSIgnorePause(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29))); }
void lift_d1::ps2__SCRSetupLWSSetScriptSetStackSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137cdb8u); float r1; e.si(2, nb::_SCRSetupLWSSetScriptSetStackSize(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(29), r1)); e.sf(0, r1); }
void ps2__SCRSetupLWSSetScriptSetStackSize_0x137cdb8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ps2__SCRSetupLWSSetScriptSetStackSize(m, c, r); }
void lift_d1::ps2__SCRStartLWS(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137ce10u); e.si(2, nb::_SCRStartLWS(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void ps2__SCRStartLWS_0x137ce10(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ps2__SCRStartLWS(m, c, r); }
void lift_d1::ps2__SCRStartLWSIgnorePause(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137cea8u); e.sf(0, nb::_SCRStartLWSIgnorePause(e.i(4), e.i(5), e.i(6), e.i(7), e.f(0), e.i(29))); }
void ps2__SCRStartLWSIgnorePause_0x137cea8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ps2__SCRStartLWSIgnorePause(m, c, r); }
void SCRSetLWSGeometryWithNoParentChange_0x137cf40(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137cf40u); float r1; e.si(2, nb::SCRSetLWSGeometryWithNoParentChange(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::SCRSetLWSGeometry(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137cfc8u); float r1; e.si(2, nb::SCRSetLWSGeometry(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29), r1)); e.sf(0, r1); }
void SCRSetLWSGeometry_0x137cfc8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRSetLWSGeometry(m, c, r); }
void SCRSetLWSGeometryWithZY_0x137d060(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137d060u); e.sf(0, nb::SCRSetLWSGeometryWithZY(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29))); }
void lift_d1::ps2__SCRGetCollisionTwoBoneRay3D(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137d238u); float r1; e.si(2, nb::_SCRGetCollisionTwoBoneRay3D(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(29), r1)); e.sf(0, r1); }
void ps2__SCRGetCollisionTwoBoneRay3D_0x137d238(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ps2__SCRGetCollisionTwoBoneRay3D(m, c, r); }
void SCRCreateScriptCharObj_0x137d6c0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137d6c0u); e.si(2, nb::SCRCreateScriptCharObj(e.i(4), e.i(5), e.i(29))); }
void lift_d1::SCRDeleteAllActiveScriptAnimationObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137d768u); float r1; e.si(2, nb::SCRDeleteAllActiveScriptAnimationObj(e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void SCRDeleteAllActiveScriptAnimationObj_0x137d768(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRDeleteAllActiveScriptAnimationObj(m, c, r); }
void lift_d1::getexpressiondatapoint(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137def8u); e.sf(0, nb::getexpressiondatapoint(e.i(4), e.i(5))); }
void getexpressiondatapoint_0x137def8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getexpressiondatapoint(m, c, r); }
void a7ad::setGameFlagForGameObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137df08u); e.si(2, nb::setGameFlagForGameObj(e.i(4), e.i(29))); }
void setGameFlagForGameObj_0x137df08(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::setGameFlagForGameObj(m, c, r); }
void a7ad::chkGameFlagForGameObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137e020u); e.si(2, nb::chkGameFlagForGameObj(e.i(4), e.i(29))); }
void chkGameFlagForGameObj_0x137e020(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::chkGameFlagForGameObj(m, c, r); }
void lift_d1::bootTexAlphaAnim(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137e138u); e.si(2, nb::bootTexAlphaAnim(e.i(4), e.i(5), e.f(12), e.f(13), e.i(29))); }
void bootTexAlphaAnim_0x137e138(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::bootTexAlphaAnim(m, c, r); }
void a6ad::getBosstatusDispMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137e238u); e.si(2, nb::getBosstatusDispMode()); }
void getBosstatusDispMode_0x137e238(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getBosstatusDispMode(m, c, r); }
void a6ad::getBoneCollisionDebugMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137e2a8u); e.si(2, nb::getBoneCollisionDebugMode()); }
void getBoneCollisionDebugMode_0x137e2a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getBoneCollisionDebugMode(m, c, r); }
void SCRSetScriptKeyToWallObject_0x137e2b8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137e2b8u); e.sl(2, nb::SCRSetScriptKeyToWallObject(e.i(4), e.i(5), e.i(29))); }
void lift_d1::nico_updatescript(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137e458u); nb::nico_updatescript(e.i(29)); }
void nico_updatescript_0x137e458(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_updatescript(m, c, r); }
void a7ad::SCRSetMyOwnGameFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137e4d0u); e.si(2, nb::SCRSetMyOwnGameFlag(e.i(4), e.i(29))); }
void SCRSetMyOwnGameFlag_0x137e4d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRSetMyOwnGameFlag(m, c, r); }
void a7ad::SCRResetMyOwnGameFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137e558u); e.si(2, nb::SCRResetMyOwnGameFlag(e.i(4), e.i(29))); }
void SCRResetMyOwnGameFlag_0x137e558(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRResetMyOwnGameFlag(m, c, r); }
void a6ad::SCRResetCharacterObj4DDynamicsInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137e5e0u); e.si(2, nb::SCRResetCharacterObj4DDynamicsInfo(e.i(4))); }
void SCRResetCharacterObj4DDynamicsInfo_0x137e5e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRResetCharacterObj4DDynamicsInfo(m, c, r); }
void nico_demoCharaScaleSync_0x137e600(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137e600u); nb::nico_demoCharaScaleSync(e.i(29)); }
void lift_d1::nico_parentSync(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137e648u); nb::nico_parentSync(e.i(29)); }
void nico_parentSync_0x137e648(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_parentSync(m, c, r); }
void gamecore_sub_0137E6B8_0x137e6b8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137e6b8u); e.si(2, nb::gamecore_sub_0137E6B8(e.i(4), e.i(29))); }
void lift_d1::controllerAlertScript(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137e6d0u); nb::controllerAlertScript(e.i(29)); }
void controllerAlertScript_0x137e6d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::controllerAlertScript(m, c, r); }
void lift_d1::controllerAlertDisable(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137e828u); e.si(2, nb::controllerAlertDisable(e.i(4))); }
void controllerAlertDisable_0x137e828(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::controllerAlertDisable(m, c, r); }
void lift_d1::NICO_is_quake_attack_hit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137e868u); e.si(2, nb::NICO_is_quake_attack_hit(e.i(4), e.i(29))); }
void NICO_is_quake_attack_hit_0x137e868(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::NICO_is_quake_attack_hit(m, c, r); }
void lift_d1::NICO_is_quake_attack_hit_except_boss(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137e898u); e.si(2, nb::NICO_is_quake_attack_hit_except_boss(e.i(4), e.i(29))); }
void NICO_is_quake_attack_hit_except_boss_0x137e898(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::NICO_is_quake_attack_hit_except_boss(m, c, r); }
void a7ad::NICO_is_quake_attack_hit_only_boss(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137e8e0u); e.si(2, nb::NICO_is_quake_attack_hit_only_boss(e.i(4), e.i(29))); }
void NICO_is_quake_attack_hit_only_boss_0x137e8e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::NICO_is_quake_attack_hit_only_boss(m, c, r); }
void a7ad::NICO_is_hit_except_underwater_or_boss(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137e978u); e.si(2, nb::NICO_is_hit_except_underwater_or_boss(e.i(4))); }
void NICO_is_hit_except_underwater_or_boss_0x137e978(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::NICO_is_hit_except_underwater_or_boss(m, c, r); }
void lift_d1::is_LwsOrientObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137e9f0u); e.si(2, nb::is_LwsOrientObj(e.i(4))); }
void is_LwsOrientObj_0x137e9f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::is_LwsOrientObj(m, c, r); }
#endif
