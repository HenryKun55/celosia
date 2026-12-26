// nb_native_20.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// manager_sub_0110D618 (0x110d618)
float manager_sub_0110D618(gptr<S4645> p1, gptr<S4855> p2, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n16{}, n12{}, n13{}, n14{}, n15{}, n17{}, n18{}, n19{}, n20{};
    uint32_t p3{}, p4{}, p5{}, nd{}, p6{}, p7{};
    float x1{};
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
                n10 = get_camera_lws_animation_parameter_by_name(n5 + 24, n8);
                if (n10 == 0)
                    goto L_110d82c;
                tick(8);
                n19 = is_loop_camera_lws_animation(n10);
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
                n10 = get_camera_region_resource_id_by_name(n5 + 28, n8);
                if (n10 == 0)
                    goto L_110d828;
                at<int32_t>(p7) = 1;
                goto L_110d828;
            }
            default: __builtin_unreachable();
            }
L_110d7cc:;
            tick(8);
            n10 = GetAnimationEffectDefByName(n20, n8);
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
    if (n1 != 0)
    {
        float xd{};
        slot::dyn(n1, at<int32_t>(p2 + 4624), 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x110d8c8u);
    }
    tick(8);
    flushScriptObj(p1, fr);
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
    uint32_t nd{};
    float x2{};
    const int32_t n3 = slot::iosFree(n2, 0, 0, 0, 0, 0, 0, 0, fr + 32, x2, nd, 0x0u);
    r_f0 = x2;
    return n3;
}

// InitScriptLwsOrientObj (0x110d938)
int32_t InitScriptLwsOrientObj(gptr<S1105> p1, gptr<S1114> p2, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    tick(8);
    const float x1 = InitLwsOrientObj(p1, p2, n1, n2, n3, n4, n5, fr);
    tick(8);
    const float x2 = initScriptObj(p1, (uint32_t)p2 + 308, x1, fr);
    tick(8);
    InitChildGroupManagerObj(p1);
    const uint32_t p3 = p1->u8_0008 != 22 ? (uint32_t)0 : (uint32_t)p1 + 32;
    at<int32_t>(p3 + 4612) = 0;
    at<int32_t>(p3 + 4616) = 0;
    at<int32_t>(p3 + 4628) = 0;
    at<int32_t>(p3 + 4624) = 0;
    at<int32_t>(p3 + 4620) = 0;
    r_f0 = x2;
    return p3 + 4612;
}

// GetScriptLwsOrientObjWorkSize (0x110d9b0)
int32_t GetScriptLwsOrientObjWorkSize(gptr<S1114> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n1 = GetLwsOrientWorkSize(p1, fr);
    const int32_t n2 = GetScriptObjWorkSize((uint32_t)p1 + 308);
    return n1 + n2;
}

// CreateScriptLwsOrientDefObj (0x110da00)
int32_t CreateScriptLwsOrientDefObj(int32_t n1, int32_t n2, gptr<S4645> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    tick(8);
    const int32_t n3 = GetLwsOrientNodeNum(p1->p_0000->i32_0020);
    uint32_t nd{};
    float xd{};
    const int32_t n4 = slot::_isysCreateObj(n1, 23, 128, n2 + (n3 * 12 + 51), g::a_0110dc18, 16, 0, 0, fr, xd, nd, 0x110da5cu);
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
    float xd{};
    if (n1 != 0)
        slot::dyn(n1, at<int32_t>(p2 + 4624), 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x110daf0u);
    tick(8);
    flushScriptObj(p1, fr);
    tick(8);
    FlushCharacterObj(p1, fr);
    tick(8);
    FlushChildGroupManagerObj(p1, 0, 0, 0, 0, 0, 0, 0, fr);
    const int32_t n2 = at<int32_t>(p2 + 4612);
    if (n2 != 0)
    {
        uint32_t nd{};
        slot::iosFree(n2, 0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x110db1cu);
    }
    int32_t n6{}, n7{}, n5{}, n3{}, n8{}, n4{};
    return isysFlushISYSLetterObj(p1, n3, n4, n5, n6, n7, n8, fr + 32);
}

// DeleteScriptLwsOrientObjSubObjects (0x110db38)
int32_t DeleteScriptLwsOrientObjSubObjects(gptr<S4858> p1, float x1, uint32_t sp)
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
        int32_t n5{}, n6{};
        if (at<int32_t>(n1) == 0)
        {
            n5 = at<int32_t>(p3 + 48);
            n6 = p3;
        }
        else
        {
            tick(8);
            const int32_t n7 = IsNonISysObjTypeRes(at<int32_t>(p4 + 4));
            if (n7 == 0 && at<int32_t>(p4) != 0)
            {
                const int32_t n8 = at<int32_t>(p4 + 4);
                if (n8 < 43 && n8 >= 39)
                {
                    tick(8);
                    delete_object_animation_camera_region(at<int32_t>(n1), 0, 0, 0, 0, 0, 0, x1, fr);
                }
            }
            uint32_t nd{};
            float xd{};
            slot::isysRequestDeleteObj(at<int32_t>(n1), 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x110dbd4u);
            slot::FlushLayoutObj(at<int32_t>(n1), fr, x1, nd, 0x110dbdcu);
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

// DeleteSortList (0x110df48)
int32_t DeleteSortList(gptr<S4864> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    slot::iosFree(p1->i32_0000, n1, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x110df60u);
    float x1{};
    const int32_t n8 = slot::iosFree__pfe0(p1, sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n8;
}

// manager_sub_0110DF78 (0x110df78)
int32_t manager_sub_0110DF78(gptr<S4865> p1, gptr<S4866> p2, gptr<S4867> p3, gptr<S4868> p4, int32_t n1, int32_t n2, int32_t n3, int32_t n4, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 80;
    p3->i32_0004 = 0;
    uint32_t nd{};
    if ((p4->i32_0010 & 2) == 0)
    {
        const int32_t n5 = p4->i32_0068 & 0x3ffffu;
        const uint32_t p5 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p4 + 104 - n5));
        int32_t n6{};
        if (p5 == 0)
            n6 = 0;
        else
            n6 = p5 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p5 + 16));
        const int32_t n7 = p4->i32_006c & 0x3ffffu;
        const uint32_t p6 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p4 + 108 - n7));
        int32_t n8{};
        if (p6 == 0)
            n8 = 0;
        else
            n8 = p6 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p6 + 16));
        int32_t n9{};
        if (n6 != 0)
            n9 = p1->i32_0000;
        else
        {
            if (n8 == 0)
            {
                r_f0 = x1;
                return n1;
            }
            n9 = p1->i32_0000;
        }
        slot::sfreg(0, x1);
        const uint32_t p7 = slot::iosMallocAlign(n9, 24, 4, p4, n1, n2, n3, n4, fr, x1, nd, 0x110e264u);
        const uint32_t n10 = at<int32_t>(p7 + 8);
        at<int32_t>(p7 + 12) = 0;
        at<int32_t>(p7 + 8) = (n10 & 0x87ffffffu | 0x8000000u) & 0x7fffffffu;
        at<int32_t>(p7 + 20) = p2->i32_0034;
        p2->i32_0034 = p7;
        const int32_t n11 = at<int32_t>((uint32_t)p4 + 104) & 0x3ffffu;
        const uint32_t p8 = n11 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p4 + 104 - n11));
        uint32_t n12{};
        if (p8 == 0)
            n12 = 0;
        else
            n12 = p8 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p8 + 12));
        const int32_t n13 = at<int32_t>((uint32_t)p4 + 108) & 0x3ffffu;
        const uint32_t p9 = n13 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p4 + 108 - n13));
        uint32_t n14{};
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
        const int32_t n17 = p1->i32_0000;
        slot::sfreg(0, x1);
        const uint32_t p10 = slot::iosMallocAlign(n17, 24, 4, p4, n1, n2, n3, n4, fr, x1, nd, 0x110dfd0u);
        const uint32_t n18 = at<int32_t>(p10 + 8);
        at<int32_t>(p10 + 12) = 0;
        at<int32_t>(p10 + 8) = (n18 & 0x87ffffffu | 0x8000000u) & 0x7fffffffu;
        at<int32_t>(p10 + 20) = p2->i32_0034;
        p2->i32_0034 = p10;
        const int32_t n19 = p4->i32_0068 & 0x3ffffu;
        const uint32_t p11 = n19 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p4 + 104 - n19));
        int32_t n20{};
        if (p11 == 0)
            n20 = 0;
        else
            n20 = p11 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p11 + 16));
        const int32_t n21 = p4->i32_006c & 0x3ffffu;
        const uint32_t p12 = n21 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p4 + 108 - n21));
        int32_t n22{};
        if (p12 == 0)
            n22 = 0;
        else
            n22 = p12 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p12 + 16));
        const int32_t n23 = at<int32_t>((uint32_t)p4 + 104) & 0x3ffffu;
        const uint32_t p13 = n23 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p4 + 104 - n23));
        uint32_t n24{};
        if (p13 == 0)
            n24 = 0;
        else
            n24 = p13 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p13 + 12));
        const int32_t n25 = at<int32_t>((uint32_t)p4 + 108) & 0x3ffffu;
        const uint32_t p14 = n25 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p4 + 108 - n25));
        uint32_t n26{};
        if (p14 == 0)
            n26 = 0;
        else
            n26 = p14 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p14 + 12));
        p3->i32_0004 = p10;
        const uint32_t n27 = p4->i32_0014;
        const uint32_t n28 = at<int32_t>(p10 + 8);
        at<int32_t>(p10) = n24 != 0 ? n20 : 0;
        const uint32_t n29 = ((n28 & 0xf803ffffu | (n27 & 0x1ffu) << 18) & 0xfffffe00u | n24 & 0x1ffu) & 0xfffc01ffu | (n26 & 0x1ffu) << 9;
        at<int32_t>(p10 + 4) = n26 != 0 ? n22 : 0;
        const int32_t n30 = n29 >> 18 & 0x1ffu;
        at<int32_t>(p10 + 8) = n29;
        if (n1 < n30)
            n1 = n30;
    }
    r_f0 = x1;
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
    if (xlt(at<float>(p3 - 8), x1))
    {
        int32_t n3 = p1->i32_0008;
        for (;;)
        {
            if (n3 < 0)
            {
                const float x2 = at<float>(n2);
                if (!xeq(x2, 0.0f))
                    p1->f32_000c = xsub(x1, x2);
                else
                    p1->i32_000c = 0;
            }
            else
            {
                p1->i32_000c = 0;
                p1->i32_0008 = n3 & 0x87ffffffu | 0x8000000u;
            }
            x1 = p1->f32_000c;
            if (!xlt(at<float>(n2), x1))
                break;
            n3 = p1->i32_0008;
        }
    }
    if (n1 <= 0)
        return;
    float x3 = p2->f32_0000;
    uint32_t p4 = p2;
    int32_t n4 = n1 - 1;
    int32_t n5 = 0;
    for (;;)
    {
        if (xeq(x1, x3))
        {
            p1->f32_0010 = at<float>(p4 + 4);
            return;
        }
        if (xlt(x1, x3))
            break;
        if (n5 + 1 >= n1)
            return;
        x3 = at<float>(p4 + 8);
        p4 += 8;
        n4 = n5 < 0 ? n1 - 1 : n5;
        n5 += 1;
    }
    const uint32_t p5 = (n4 << 3) + (uint32_t)p2;
    const float x4 = at<float>(p5);
    const float x5 = at<float>(p5 + 4);
    p1->f32_0010 = xadd(x5, fdiv(xmul(xsub(at<float>(p4 + 4), x5), xsub(x1, x4)), xsub(x3, x4)));
}

// manager_sub_0110E508 (0x110e508)
int32_t manager_sub_0110E508(int32_t n1, gptr<S4871> p1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, float x9, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 80;
    int32_t n8{}, n9{}, n11{}, n12{}, n13{}, n15{}, n18{}, n19{}, n20{};
    float x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{};
    uint32_t p2{}, n10{}, p3{}, p4{}, p5{}, p6{}, n14{}, n16{}, n17{}, p7{};
    bool b1{};
    n8 = p1->i32_0008;
    if (n8 <= 0)
    {
        r_f0 = x1;
        return n1;
    }
    n1 = 0;
    n9 = 0;
    x10 = x2;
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
                    {
                        slot::sfreg(0, x1);
                        slot::dyn(n15, p4, p3, n2, n3, n4, n5, n6, n7, x10, x3, x4, x5, x6, x7, x8, x9, fr, x1, 0x110e5b0u);
                    }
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
                            n2 = n16 & 0x1ffu;
                            tick(8);
                            manager_sub_0110E3C8(p5, at<int32_t>(p5), n2);
                            if ((at<int32_t>(p6 + 16) & 2) == 0)
                            {
                                x12 = at<float>(p5 + 16);
                                goto L_110e804;
                            }
                            x13 = at<float>(p4 + 16);
                            x14 = at<float>(p5 + 16);
                            x15 = xsub(x13, x14);
                            if (!xlt(x15, 0.0f))
                            {
                                if (xlt(x15, 0.049999997f))
                                {
                                    at<float>(p4 + 16) = x14;
                                    goto L_110e808;
                                }
                                x16 = xsub(x14, x13);
                            }
                            else
                            {
                                if (xlt(-0.049999997f, x15))
                                {
                                    at<float>(p4 + 16) = x14;
                                    goto L_110e808;
                                }
                                x16 = xsub(x14, x13);
                            }
                            if (!xlt(x16, 0.0f))
                            {
                                if (!xlt(0.0f, x16))
                                {
                                    x12 = xadd(x13, 0.0f);
                                    goto L_110e804;
                                }
                                x12 = xadd(x13, 0.049999997f);
                                goto L_110e804;
                            }
                            x12 = xadd(x13, -0.049999997f);
                            goto L_110e804;
                        }
                        case 4:
                        {
                            n2 = n16 >> 9 & 0x1ffu;
                            tick(8);
                            manager_sub_0110E3C8(p5, at<int32_t>(p5 + 4), n2);
                            if ((at<int32_t>(p6 + 16) & 2) == 0)
                            {
                                x12 = at<float>(p5 + 16);
                                goto L_110e804;
                            }
                            x17 = at<float>(p4 + 16);
                            x18 = at<float>(p5 + 16);
                            x19 = xsub(x17, x18);
                            b1 = !xlt(x19, 0.0f) ? xlt(x19, 0.049999997f) : xlt(-0.049999997f, x19);
                            if (b1)
                            {
                                at<float>(p4 + 16) = x18;
                                goto L_110e808;
                            }
                            x20 = xsub(x18, x17);
                            if (!xlt(x20, 0.0f))
                            {
                                if (!xlt(0.0f, x20))
                                {
                                    x12 = xadd(x17, 0.0f);
                                    goto L_110e804;
                                }
                                x12 = xadd(x17, 0.049999997f);
                                goto L_110e804;
                            }
                            x12 = xadd(x17, -0.049999997f);
                            goto L_110e804;
                        }
                        default: __builtin_unreachable();
                        }
L_110e804:;
                        at<float>(p4 + 16) = x12;
L_110e808:;
                        x1 = xadd(at<float>(p5 + 12), x2);
                        at<float>(p5 + 12) = x1;
                        goto L_110e8d8;
L_110e658:;
                        if ((at<int32_t>(p6 + 16) & 2) != 0)
                        {
                            x21 = at<float>(p4 + 16);
                            x22 = at<float>(p5 + 16);
                            x23 = xsub(x21, x22);
                            if (!xlt(x23, 0.0f))
                            {
                                if (!xlt(x23, 0.049999997f))
                                {
                                    x24 = xsub(x22, x21);
                                    goto L_110e6e0;
                                }
                                at<float>(p4 + 16) = x22;
                                x1 = 0.049999997f;
                            }
                            else
                            {
                                if (!xlt(-0.049999997f, x23))
                                {
                                    x24 = xsub(x22, x21);
                                    goto L_110e6e0;
                                }
                                at<float>(p4 + 16) = x22;
                                x1 = -0.049999997f;
                            }
                            goto L_110e6cc;
L_110e6e0:;
                            if (!xlt(x24, 0.0f))
                                x1 = !xlt(0.0f, x24) ? xadd(x21, 0.0f) : xadd(x21, 0.049999997f);
                            else
                                x1 = xadd(x21, -0.049999997f);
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
    int32_t n2{}, n4{}, n7{}, n9{}, n11{}, n14{};
    uint32_t n3{}, p2{}, n5{}, p3{}, n6{}, p4{}, p5{}, p6{}, n8{}, n10{}, n12{}, n13{}, n15{};
    bool b1{};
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
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{};
    gptr<S1946> p2{};
    float x1{}, x2{};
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
    if (!xle(p2->f32_0010, 0.0f))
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
        x1 = fdiv(xsub(p1->f32_0010, at<float>(n6)), fin(p2->f32_0010));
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
        x1 = xmul(xsub(p1->f32_0010, at<float>(n8)), 5.0f);
    }
    p1->f32_0014 = x1;
    x2 = p2->f32_0014;
    p1->f32_0018 = x2;
    return x2;
}

// SpriteMenuIsFadeCheckSelectLayer (0x110ecd0)
int32_t SpriteMenuIsFadeCheckSelectLayer(gptr<S1105> p1, float &r_f0)
{
    uint32_t p2{}, p3{}, p4{};
    int32_t n1{}, n2{}, n3{}, n4{}, n6{}, n7{}, n8{};
    float x1{};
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
    float x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{};
    uint32_t p2{};
    x2 = xsub(p1->f32_0018, x1);
    p1->f32_0018 = x2;
    if (!xlt(x2, 0.0f))
        n1 = 1;
    else
    {
        p1->f32_0018 = 0.0f;
        n1 = 0;
    }
    if (n1 != 0)
        return x2;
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
    x3 = p1->f32_0010;
    x4 = at<float>(n3);
    x5 = xmul(p1->f32_0014, x1);
    if (at<int32_t>(p2 + 12) == 0)
        x6 = x4;
    else
    {
        p1->f32_000c = 1.0f;
        x7 = rintf(x5, fr);
        if (!xlt(x7, 0.0f))
        {
            if (!xlt(x7, 1.0f))
            {
                x6 = at<float>(n3);
                x5 = x7;
                goto L_110eef0;
            }
        }
        else if (!xlt(-1.0f, x7))
        {
            x6 = at<float>(n3);
            x5 = x7;
            goto L_110eef0;
        }
        if (xlt(0.0f, x7))
            x7 = 1.0f;
        x6 = at<float>(n3);
        x5 = !xlt(x7, 0.0f) ? x7 : -1.0f;
    }
L_110eef0:;
    x8 = xadd(x6, x5);
    at<float>(n3) = x8;
    x9 = p1->f32_0010;
    x2 = xmul(xsub(x3, x4), xsub(x9, x8));
    if (!xle(x2, 0.0f))
        return x2;
    at<float>(n3) = x9;
    n5 = !xeq(x9, 0.0f) ? int32_t(p1->i32_0008 & 0xfffffff0u | 3) : int32_t(p1->i32_0008 & 0xfffffff0u);
    p1->i32_0008 = n5;
    return x2;
}

// manager_sub_0110EF60 (0x110ef60)
float manager_sub_0110EF60(gptr<S4881> p1, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n1{}, n2{}, n3{}, n6{}, n7{};
    uint32_t p2{}, n4{}, n5{}, p3{}, p4{};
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
    uint32_t n1{}, n2{}, p3{}, n5{}, p4{};
    gptr<S9756> p2{};
    int32_t n3{}, n4{}, n6{}, n7{}, n8{}, n9{}, n10{};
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
int32_t manager_sub_0110F1D0(gptr<S4889> p1, int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 64;
    uint32_t p2{}, n4{}, p3{}, p4{}, p5{}, p6{}, n10{}, n16{}, n18{}, n19{}, p7{}, p8{}, nd{}, n33{}, n35{}, n36{}, p9{}, p10{}, p11{};
    int32_t n2{}, n3{}, n5{}, n6{}, n7{}, n8{}, n9{}, n11{}, n12{}, n13{}, n14{}, n15{}, n17{}, n20{}, n23{}, n24{}, n25{}, n26{}, n21{}, n22{}, n27{}, n28{}, n29{}, n30{}, n31{}, n32{}, n34{}, n37{}, n38{}, n39{}, n40{}, n41{}, n42{}, n43{}, n44{}, n45{}, n46{}, n47{}, n48{}, n49{}, n50{}, n51{}, n52{}, n53{}, n54{}, n55{}, n56{}, n57{}, n58{};
    bool b1{};
    float x4{}, x3{}, x9{}, x7{}, x2{}, x5{}, x8{}, x6{}, x10{};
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
            n6 = n4;
        else
        {
            n7 = at<int32_t>(p3 + 4);
            n8 = n7;
            n9 = 0;
            for (;;)
            {
                tick(32);
                p5 = at<int32_t>(n7);
                if ((at<int32_t>(p5 + 16) & 2) != 0)
                {
                    n6 = at<int32_t>(p3 + 56) << 11 >> 22;
                    if (at<int32_t>(p5 + 20) == n6)
                    {
                        p6 = n8;
                        goto L_110f290;
                    }
                }
                b1 = n9 + 1 < n5;
                if (!b1)
                {
                    n8 += 28;
                    n6 = (int32_t)(b1);
                    break;
                }
                n7 += 28;
                n8 += 28;
                n9 += 1;
            }
        }
        p6 = 0;
L_110f290:;
        n10 = at<int32_t>(p2 + 16);
        if (p6 == 0)
            n11 = n10;
        else
        {
            if ((n10 & 0x801u) == 0)
            {
                if ((n10 & 2) == 0)
                {
                    if ((n10 & 4) == 0)
                    {
                        n6 = n10 & 0x780u;
                        if ((n10 & 8) == 0)
                        {
                            if (n6 == 0)
                            {
                                n11 = n10;
                                goto L_110f63c;
                            }
                            n6 = at<int32_t>(p3 + 60);
                            if (n6 == 0)
                            {
                                n11 = n10;
                                goto L_110f63c;
                            }
                            n12 = at<int32_t>(p4 + 4);
                            n13 = at<int32_t>(p2 + 32);
                            n11 = n10;
                            goto L_110f374;
                        }
                        n14 = at<int32_t>(p4 + 4);
                        n15 = n14 << 11 >> 22;
                        n16 = n14;
                        n17 = n14 << 11;
                        for (;;)
                        {
                            tick(32);
                            n18 = (n17 >> 22) + 1;
                            n19 = n16 & 0xffe007ffu | (n18 & 0x3ffu) << 11;
                            at<int32_t>(p4 + 4) = n19;
                            if (((int32_t)(n19 << 23) >> 23) - 1 < (int32_t)(n18 << 22) >> 22)
                                at<int32_t>(p4 + 4) = n19 & 0xffe007ffu;
                            n20 = at<int32_t>(p4 + 4);
                            if (n20 << 11 >> 22 != n15)
                            {
                                n23 = (uint32_t)at<int32_t>(p3 + 8) >> 4 & 0x3ffu;
                                if (n23 != 0)
                                {
                                    p7 = at<int32_t>(p3 + 4);
                                    p8 = at<int32_t>(p7);
                                    n24 = p7;
                                    n25 = 0;
                                    for (;;)
                                    {
                                        tick(32);
                                        if ((at<int32_t>(p8 + 16) & 0xc02u) == 2)
                                        {
                                            if (at<int32_t>(p8 + 24) != -1)
                                                goto L_110f5a8;
                                            if (at<int32_t>(p8 + 20) == at<int32_t>(p3 + 56) << 11 >> 22)
                                            {
                                                n26 = 1;
                                                n1 = 2;
                                                n21 = n23;
                                                n22 = -1;
                                                goto L_110f5b8;
                                            }
                                        }
L_110f5a8:;
                                        if (n25 + 1 >= n23)
                                        {
                                            n1 = 2;
                                            n21 = n23;
                                            n22 = -1;
                                            break;
                                        }
                                        p8 = at<int32_t>(n24 + 28);
                                        n24 += 28;
                                        n25 += 1;
                                    }
                                }
                                n26 = 0;
L_110f5b8:;
                                if (n26 == 0)
                                {
                                    n16 = n20;
                                    n17 = n20 << 11;
                                    continue;
                                }
                            }
                            if (!(n15 == n20 << 11 >> 22))
                            {
                                n27 = at<int32_t>(linked<0x110f5ccu, 0x110f5d4u>());
                                slot::sfreg(0, x1);
                                slot::sePlaySystemSound(n27, n1, fr, x1, nd, 0x110f5d8u);
                            }
                            n28 = at<int32_t>(p2 + 36);
                            if (n28 != 0)
                            {
                                n29 = at<int32_t>(p4 + 4);
                                n30 = at<int32_t>(p2 + 32);
                                n31 = at<int32_t>(p2 + 16);
                                slot::sfreg(0, x1);
                                slot::dyn(n28, p1, n30, n31, n29 << 11 >> 22, n21, n20, n22, n1, x2, x3, x4, x5, x6, x7, x8, x9, fr, x1, 0x110f5fcu);
                            }
                            n6 = at<int32_t>(p3 + 60);
                            if (n6 == 0)
                                goto L_110f638;
                            n12 = at<int32_t>(p4 + 4);
                            n11 = at<int32_t>(p2 + 16);
                            break;
                        }
                    }
                    else
                    {
                        n32 = at<int32_t>(p4 + 4);
                        n1 = n32 << 11 >> 22;
                        n33 = n32;
                        n34 = n32 << 11;
                        for (;;)
                        {
                            tick(32);
                            n35 = (n34 >> 22) - 1;
                            n36 = n33 & 0xffe007ffu | (n35 & 0x3ffu) << 11;
                            at<int32_t>(p4 + 4) = n36;
                            if ((int32_t)(n35 << 22) < 0)
                                at<int32_t>(p4 + 4) = n36 & 0xffe007ffu | (((int32_t)(n36 << 23) >> 23) - 1 & 0x3ffu) << 11;
                            n37 = at<int32_t>(p4 + 4);
                            if (n37 << 11 >> 22 != n1)
                            {
                                n38 = (uint32_t)at<int32_t>(p3 + 8) >> 4 & 0x3ffu;
                                if (n38 != 0)
                                {
                                    p9 = at<int32_t>(p3 + 4);
                                    p10 = at<int32_t>(p9);
                                    n39 = p9;
                                    n40 = 0;
                                    for (;;)
                                    {
                                        tick(32);
                                        if ((at<int32_t>(p10 + 16) & 0xc02u) == 2)
                                        {
                                            if (at<int32_t>(p10 + 24) != -1)
                                                goto L_110f460;
                                            if (at<int32_t>(p10 + 20) == at<int32_t>(p3 + 56) << 11 >> 22)
                                            {
                                                n41 = 1;
                                                n21 = n38;
                                                n20 = -1;
                                                n22 = 2;
                                                goto L_110f470;
                                            }
                                        }
L_110f460:;
                                        if (n40 + 1 >= n38)
                                        {
                                            n21 = n38;
                                            n20 = -1;
                                            n22 = 2;
                                            break;
                                        }
                                        p10 = at<int32_t>(n39 + 28);
                                        n39 += 28;
                                        n40 += 1;
                                    }
                                }
                                n41 = 0;
L_110f470:;
                                if (n41 == 0)
                                {
                                    n33 = n37;
                                    n34 = n37 << 11;
                                    continue;
                                }
                            }
                            if (!(n1 == n37 << 11 >> 22))
                            {
                                n42 = at<int32_t>(linked<0x110f484u, 0x110f48cu>());
                                slot::sfreg(0, x1);
                                slot::sePlaySystemSound(n42, n1, fr, x1, nd, 0x110f490u);
                            }
                            n43 = at<int32_t>(p2 + 36);
                            if (n43 != 0)
                            {
                                n44 = at<int32_t>(p4 + 4);
                                n45 = at<int32_t>(p2 + 32);
                                n46 = at<int32_t>(p2 + 16);
                                slot::sfreg(0, x1);
                                slot::dyn(n43, p1, n45, n46, n44 << 11 >> 22, n21, n20, n22, n1, x2, x3, x4, x5, x6, x7, x8, x9, fr, x1, 0x110f4b4u);
                            }
                            n6 = at<int32_t>(p3 + 60);
                            if (n6 == 0)
                                goto L_110f638;
                            n12 = at<int32_t>(p4 + 4);
                            n11 = at<int32_t>(p2 + 16);
                            break;
                        }
                    }
                }
                else
                {
                    if ((at<int32_t>(p6 + 24) & 0xc0000000u) == 0)
                        n11 = n10;
                    else
                    {
                        n47 = at<int32_t>(linked<0x110f350u, 0x110f358u>());
                        slot::sfreg(0, x1);
                        slot::sePlaySystemSound(n47, n1, fr, x1, nd, 0x110f35cu);
                        n11 = at<int32_t>(p2 + 16);
                    }
                    n6 = at<int32_t>(p3 + 60);
                    if (n6 == 0)
                        goto L_110f63c;
                    n12 = at<int32_t>(p4 + 4);
                }
                n13 = at<int32_t>(p2 + 32);
L_110f374:;
                slot::sreg(2, n6);
                slot::sfreg(0, x1);
                n48 = slot::dyn(n6, p1, n13, n11, n12 << 11 >> 22, n21, n20, n22, n1, x2, x3, x4, x5, x6, x7, x8, x9, fr, x10, 0x110f380u);
                n11 = at<int32_t>(p2 + 16);
                x1 = x10;
                n6 = n48;
                goto L_110f63c;
            }
            p11 = at<int32_t>(p6);
            if ((at<int32_t>(p6 + 24) & 0xc0000000u) == 0)
                n49 = n10;
            else
            {
                n50 = at<int32_t>(linked<0x110f2b4u, 0x110f2bcu>());
                slot::sfreg(0, x1);
                slot::sePlaySystemSound(n50, n1, fr, x1, nd, 0x110f2c0u);
            }
            n51 = at<int32_t>(p11 + 92);
            if (n51 == 0)
                n52 = at<int32_t>(p4 + 4);
            else
            {
                slot::sfreg(0, x1);
                slot::dyn(n51, p1, n8, n49, n5, n21, n20, n22, n1, x2, x3, x4, x5, x6, x7, x8, x9, fr, x1, 0x110f2d4u);
                n52 = at<int32_t>(p4 + 4);
            }
            at<int32_t>(p2 + 20) = at<int32_t>(p2 + 12);
            at<int32_t>(p2 + 24) = n52 << 11 >> 22;
            n53 = at<int32_t>(p3 + 60);
            if (n53 != 0)
            {
                n54 = at<int32_t>(p4 + 4);
                n55 = at<int32_t>(p2 + 32);
                n56 = at<int32_t>(p2 + 16);
                slot::sfreg(0, x1);
                slot::dyn(n53, p1, n55, n56, n54 << 11 >> 22, n21, n20, n22, n1, x2, x3, x4, x5, x6, x7, x8, x9, fr, x1, 0x110f310u);
            }
            n6 = at<int32_t>(p6 + 24) & 0x3ffu;
            if (n6 != 0)
            {
                n6 = at<int32_t>(p4 + 4) & 0xfffff9ffu | 0x200u;
                at<int32_t>(p4 + 4) = n6;
            }
L_110f638:;
            n11 = at<int32_t>(p2 + 16);
        }
L_110f63c:;
        if (n11 == 0)
        {
            r_f0 = x1;
            return n6;
        }
        n6 = at<int32_t>(p2 + 36);
        if (n6 == 0)
        {
            r_f0 = x1;
            return n6;
        }
        n57 = at<int32_t>(p4 + 4);
        n58 = at<int32_t>(p2 + 32);
        slot::sreg(2, n6);
        slot::sfreg(0, x1);
        n3 = slot::dyn(n6, p1, n58, n11, n57 << 11 >> 22, n21, n20, n22, n1, x2, x3, x4, x5, x6, x7, x8, x9, fr, x1, 0x110f664u);
    }
    r_f0 = x1;
    return n3;
}

// manager_sub_0110F688 (0x110f688)
int32_t manager_sub_0110F688(gptr<S4889> p1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 64;
    uint32_t p2{}, p3{}, p4{}, p5{}, n4{}, p6{}, n9{}, n10{}, n11{}, n13{}, n14{}, n15{}, nd{}, n18{};
    int32_t n1{}, n2{}, n3{}, n5{}, n6{}, n7{}, n8{}, n12{}, n16{}, n17{}, n19{}, n20{}, n21{}, n25{}, n26{}, n27{}, n28{}, n29{}, n23{}, n24{}, n22{}, n30{}, n31{}, n32{};
    float x4{}, x3{}, x9{}, x7{}, x2{}, x5{}, x8{}, x6{};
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
        {
            r_f0 = x1;
            return p5;
        }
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
                    {
                        r_f0 = x1;
                        return n3;
                    }
                    n2 = at<int32_t>(p3 + 64);
                    if (n2 == 0)
                        goto L_110f9a8;
                    n5 = at<int32_t>(p3 + 56);
                    n6 = at<int32_t>(p2 + 32);
                    slot::sreg(2, n2);
                    slot::sfreg(0, x1);
                    n7 = slot::dyn(n2, p1, n6, n4, n5 << 11 >> 22, n5 << 1 >> 22, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, x1, 0x110f9a8u);
                    n2 = n7;
                    goto L_110f9a8;
                }
                n8 = n4 & 0x10u;
                if ((at<int32_t>(p6 + 16) & 0x100u) == 0)
                {
                    n3 = n4 & 0x20u;
                    if (n8 == 0)
                    {
                        if (n3 == 0)
                        {
                            r_f0 = x1;
                            return n3;
                        }
                        n9 = at<int32_t>(p3 + 56);
                        n10 = ((int32_t)(n9 << 1) >> 22) + 1;
                        n11 = n9 & 0x801fffffu | (n10 & 0x3ffu) << 21;
                        at<int32_t>(p3 + 56) = n11;
                        n12 = (int32_t)(n9 << 1) >> 22;
                        if ((at<int32_t>(p5 + 24) << 22 >> 22) - 1 < (int32_t)(n10 << 22) >> 22)
                            at<int32_t>(p3 + 56) = n11 & 0x801fffffu;
                    }
                    else
                    {
                        n13 = at<int32_t>(p3 + 56);
                        n14 = ((int32_t)(n13 << 1) >> 22) - 1;
                        n12 = (int32_t)(n13 << 1) >> 22;
                        n15 = n13 & 0x801fffffu | (n14 & 0x3ffu) << 21;
                        at<int32_t>(p3 + 56) = n15;
                        if ((int32_t)(n14 << 22) < 0)
                            at<int32_t>(p3 + 56) = n15 & 0x801fffffu | ((at<int32_t>(p5 + 24) << 22 >> 22) - 1 & 0x3ffu) << 21;
                    }
                    if (n12 == at<int32_t>(p4 + 4) << 1 >> 22)
                    {
                        n2 = linkhi<0x110f934u>();
                        goto L_110f9a8;
                    }
                    n16 = at<int32_t>(linked<0x110f934u, 0x110f93cu>());
                    slot::sfreg(0, x1);
                    slot::sePlaySystemSound(n16, 0, fr, x1, nd, 0x110f940u);
                    n2 = at<int32_t>(p3 + 64);
                    goto L_110f944;
                }
                n3 = n4 & 0x20u;
                if (n8 == 0)
                {
                    if (n3 == 0)
                    {
                        r_f0 = x1;
                        return n3;
                    }
                    n17 = at<int32_t>(p5 + 12);
                    at<int32_t>(p5 + 12) = n17 + 1;
                    if (n17 + 1 >= 17)
                        at<int32_t>(p5 + 12) = 16;
                    n2 = linkhi<0x110f814u>();
                    if (n17 == at<int32_t>(p5 + 12))
                        goto L_110f9a8;
                    n18 = n2;
                }
                else
                {
                    n2 = at<int32_t>(p5 + 12);
                    n19 = n2 - 1 < 0 ? 0 : n2 - 1;
                    at<int32_t>(p5 + 12) = n19;
                    if (n2 == n19)
                        goto L_110f9a8;
                    n18 = linkhi<0x110f7e0u>();
                }
                n20 = at<int32_t>(n18 + linklo<0x110f81cu>());
                slot::sfreg(0, x1);
                slot::sePlaySystemSound(n20, 0, fr, x1, nd, 0x110f820u);
                n2 = at<int32_t>(p3 + 64);
            }
            else
            {
                at<int32_t>(p3 + 56) = at<int32_t>(p3 + 56) & 0xfffff9ffu;
                if ((at<int32_t>(p5 + 24) & 0xc0000000u) != 0)
                {
                    n21 = at<int32_t>(linked<0x110f778u, 0x110f780u>());
                    slot::sfreg(0, x1);
                    slot::sePlaySystemSound(n21, 0, fr, x1, nd, 0x110f784u);
                }
                n2 = at<int32_t>(p3 + 64);
                if ((at<int32_t>(p6 + 16) & 0x100u) == 0)
                    goto L_110f944;
            }
        }
        else
        {
            at<int32_t>(p3 + 56) = at<int32_t>(p3 + 56) & 0xfffff9ffu;
            if ((at<int32_t>(p5 + 24) & 0xc0000000u) != 0)
            {
                n25 = at<int32_t>(linked<0x110f728u, 0x110f730u>());
                slot::sfreg(0, x1);
                slot::sePlaySystemSound(n25, 0, fr, x1, nd, 0x110f734u);
            }
            n2 = at<int32_t>(p3 + 64);
            if ((at<int32_t>(p6 + 16) & 0x100u) == 0)
                goto L_110f944;
        }
        if (n2 == 0)
            goto L_110f9a8;
        n26 = at<int32_t>(p4 + 4);
        n27 = at<int32_t>(p2 + 16);
        n28 = at<int32_t>(p5 + 12);
        n29 = at<int32_t>(p2 + 32);
        slot::sreg(2, n2);
        slot::sfreg(0, x1);
        n3 = slot::dyn(n2, p1, n29, n27, n26 << 11 >> 22, n28, n22, n23, n24, x2, x3, x4, x5, x6, x7, x8, x9, fr, x1, 0x110f848u);
        r_f0 = x1;
        return n3;
L_110f944:;
        if (n2 != 0)
        {
            n30 = at<int32_t>(p4 + 4);
            n31 = at<int32_t>(p2 + 16);
            n32 = at<int32_t>(p2 + 32);
            slot::sreg(2, n2);
            slot::sfreg(0, x1);
            n3 = slot::dyn(n2, p1, n32, n31, n30 << 11 >> 22, n30 << 1 >> 22, n22, n23, n24, x2, x3, x4, x5, x6, x7, x8, x9, fr, x1, 0x110f96cu);
            r_f0 = x1;
            return n3;
        }
    }
L_110f9a8:;
    r_f0 = x1;
    return n2;
}

void m3NoteMenuPad(); // (round M3, m3_play.cpp)
// manager_sub_0110F9D0 (0x110f9d0)
int32_t manager_sub_0110F9D0(gptr<S4889> p1, uint32_t n1, int32_t n2, int32_t n3, int32_t n4, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, float x9, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    uint32_t p2{}, p3{}, n6{}, n7{}, p4{}, n9{}, n10{}, n11{}, n12{}, n13{}, n15{}, n16{}, n17{}, n18{}, p5{}, n19{}, n20{}, n21{}, n22{};
    int32_t n5{}, n8{}, n14{}, n23{}, n24{}, n25{}, n26{}, n27{};
    float x10{}, x11{}, x12{}, x13{};
    p2 = p1->u8_0008 == 33 ? (uint32_t)p1 + 144 : (uint32_t)0;
    at<int32_t>(p2 + 16) = 0;
    at<int32_t>((p1->u8_0008 == 33 ? (uint32_t)p1 + 144 : (uint32_t)0) + 32) = n3;
    at<int32_t>((p1->u8_0008 != 33 ? (uint32_t)0 : (uint32_t)p1 + 144) + 36) = n2;
    n5 = at<int32_t>(p2 + 12);
    if (n5 != -1)
    {
        if ((at<int32_t>(at<int32_t>(p2 + 4) + n5 * 68 + 8) & 0xfu) != 3)
            goto L_110fd08;
        if ((n1 & 1) == 0)
        {
            n4 = 18415616;
            goto L_110fd08;
        }
        m3NoteMenuPad(); // (round M3, a hand edit: a game menu takes the buttons this frame; docs/m3.md)
        p3 = g::i32_0118cd88;
        n6 = g::i32_0118d688;
        if ((n6 & 1 << (at<int8_t>(p3) & 0x1fu)) == 0)
            n7 = at<int8_t>(p3 + 10);
        else
        {
            at<int32_t>(p2 + 16) = at<int32_t>(p2 + 16) | 1;
            n7 = at<int8_t>(g::i32_0118cd88 + 10);
            n6 = g::i32_0118d688;
        }
        if ((n6 & 1 << (n7 & 0x1fu)) != 0)
        {
            if ((n1 & 8) == 0)
                goto L_110fae8;
            at<int32_t>(p2 + 16) = at<int32_t>(p2 + 16) | 0x801u;
        }
L_110fae8:;
        p4 = at<int32_t>(g::a_0118cd88);
        if ((g::i32_0118d688 & 1 << (at<int8_t>(p4 + 1) & 0x1fu)) == 0)
            n8 = n1 & 4;
        else
        {
            at<int32_t>(p2 + 16) = at<int32_t>(p2 + 16) | 2;
            n8 = n1 & 4;
            p4 = at<int32_t>(g::a_0118cd88);
        }
        n9 = at<int8_t>(p4 + 2);
        if (n8 == 0)
        {
            n10 = g::i32_0118d690;
            if ((n10 & 1 << (n9 & 0x1fu)) == 0)
                n11 = at<int8_t>(p4 + 3);
            else
            {
                at<int32_t>(p2 + 16) = at<int32_t>(p2 + 16) | 4;
                p4 = at<int32_t>(g::a_0118cd88);
                n11 = at<int8_t>(p4 + 3);
                n10 = g::i32_0118d690;
            }
            if ((n10 & 1 << (n11 & 0x1fu)) == 0)
                n12 = at<int8_t>(p4 + 4);
            else
            {
                at<int32_t>(p2 + 16) = at<int32_t>(p2 + 16) | 8;
                p4 = at<int32_t>(g::a_0118cd88);
                n12 = at<int8_t>(p4 + 4);
                n10 = g::i32_0118d690;
            }
            if ((n10 & 1 << (n12 & 0x1fu)) == 0)
                n13 = at<int8_t>(p4 + 5);
            else
            {
                at<int32_t>(p2 + 16) = at<int32_t>(p2 + 16) | 0x10u;
                n13 = at<int8_t>(at<int32_t>(g::a_0118cd88) + 5);
                n10 = g::i32_0118d690;
            }
            if ((n10 & 1 << (n13 & 0x1fu)) == 0)
                goto L_110fc5c;
            n14 = at<int32_t>(p2 + 16) | 0x20u;
        }
        else
        {
            n15 = g::i32_0118d690;
            if ((n15 & 1 << (n9 & 0x1fu)) == 0)
                n16 = at<int8_t>(p4 + 3);
            else
            {
                at<int32_t>(p2 + 16) = at<int32_t>(p2 + 16) | 0x10u;
                p4 = at<int32_t>(g::a_0118cd88);
                n16 = at<int8_t>(p4 + 3);
                n15 = g::i32_0118d690;
            }
            if ((n15 & 1 << (n16 & 0x1fu)) == 0)
                n17 = at<int8_t>(p4 + 4);
            else
            {
                at<int32_t>(p2 + 16) = at<int32_t>(p2 + 16) | 0x20u;
                p4 = at<int32_t>(g::a_0118cd88);
                n17 = at<int8_t>(p4 + 4);
                n15 = g::i32_0118d690;
            }
            if ((n15 & 1 << (n17 & 0x1fu)) == 0)
                n18 = at<int8_t>(p4 + 5);
            else
            {
                at<int32_t>(p2 + 16) = at<int32_t>(p2 + 16) | 4;
                n18 = at<int8_t>(at<int32_t>(g::a_0118cd88) + 5);
                n15 = g::i32_0118d690;
            }
            if ((n15 & 1 << (n18 & 0x1fu)) == 0)
                goto L_110fc5c;
            n14 = at<int32_t>(p2 + 16) | 8;
        }
        at<int32_t>(p2 + 16) = n14;
L_110fc5c:;
        p5 = at<int32_t>(g::a_0118cd88);
        n19 = g::i32_0118d688;
        if ((n19 & 1 << (at<int8_t>(p5 + 6) & 0x1fu)) == 0)
            n20 = at<int8_t>(p5 + 7);
        else
        {
            at<int32_t>(p2 + 16) = at<int32_t>(p2 + 16) | 0x80u;
            p5 = at<int32_t>(g::a_0118cd88);
            n20 = at<int8_t>(p5 + 7);
            n19 = g::i32_0118d688;
        }
        if ((n19 & 1 << (n20 & 0x1fu)) == 0)
            n21 = at<int8_t>(p5 + 8);
        else
        {
            at<int32_t>(p2 + 16) = at<int32_t>(p2 + 16) | 0x100u;
            p5 = at<int32_t>(g::a_0118cd88);
            n21 = at<int8_t>(p5 + 8);
            n19 = g::i32_0118d688;
        }
        if ((n19 & 1 << (n21 & 0x1fu)) == 0)
            n22 = at<int8_t>(p5 + 9);
        else
        {
            at<int32_t>(p2 + 16) = at<int32_t>(p2 + 16) | 0x200u;
            n22 = at<int8_t>(at<int32_t>(g::a_0118cd88) + 9);
            n19 = g::i32_0118d688;
        }
        if ((n19 & 1 << (n22 & 0x1fu)) == 0)
        {
            n4 = 18415616;
            goto L_110fd08;
        }
        at<int32_t>(p2 + 16) = at<int32_t>(p2 + 16) | 0x400u;
        n4 = 18415616;
    }
L_110fd08:;
    tick(8);
    x10 = manager_sub_0110EF60(p2, x1, x2, fr);
    n23 = at<int32_t>(p2 + 12);
    if (n23 == -1)
        n24 = n23 << 4;
    else
    {
        n25 = at<int32_t>(at<int32_t>(p2 + 4) + n23 * 68 + 56) & 0x600u;
        if (n25 == 0)
        {
            tick(8);
            n24 = manager_sub_0110F1D0(p1, n4, x10, fr, x11);
            goto L_110fd64;
        }
        if (n25 != 512)
        {
            n24 = 512;
            x11 = x10;
            goto L_110fd64;
        }
        tick(8);
        n24 = manager_sub_0110F688(p1, x10, fr, x12);
        x10 = x12;
    }
    x11 = x10;
L_110fd64:;
    tick(8);
    n26 = manager_sub_0110E938(n24, p2);
    n27 = manager_sub_0110E508(n26, p2, 0, 0, 0, 0, 0, 0, x11, x2, x3, x4, x5, x6, x7, x8, x9, fr + 48, x13);
    r_f0 = x13;
    return n27;
}

// manager_sub_0110FFD0 (0x110ffd0)
int32_t manager_sub_0110FFD0(gptr<S4893> p1, gptr<S4894> p2, gptr<S4895> p3)
{
    uint32_t n1{}, n3{}, p5{}, n8{}, n12{}, p7{}, n17{}, n18{}, n19{}, p8{}, p9{}, n26{}, n29{}, n31{}, p10{}, p11{};
    int32_t n2{}, n4{}, n5{}, n6{}, n7{}, n9{}, n10{}, n11{}, n13{}, n14{}, n15{}, n16{}, n20{}, n21{}, n23{}, n24{}, n25{}, n27{}, n28{}, n30{}, n32{}, n33{};
    gptr<S9758> p4{}, p6{};
    float x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{};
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
            p1->f32_0000 = xadd(at<float>(p9 + 28), xmul(xmul(at<float>(p9 + 36), at<float>(p9 + 52)), 0.5f));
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
                    p1->f32_0004 = xadd(at<float>(p9 + 32), xmul(xmul(at<float>(p9 + 40), at<float>(p9 + 56)), 0.5f));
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
                    p1->f32_0004 = xsub(at<float>(p9 + 32), xmul(xmul(at<float>(p9 + 40), at<float>(p9 + 56)), 0.5f));
                    goto L_1110398;
                }
                x2 = at<float>(p9 + 36);
            }
            p1->f32_0000 = xsub(at<float>(p9 + 28), xmul(xmul(x2, at<float>(p9 + 52)), 0.5f));
            p1->f32_0004 = at<float>(p9 + 32);
            at<int32_t>(p9 + 120) = 1;
        }
L_1110398:;
        n33 = at<int32_t>(p10 + 120);
        if (n33 == 2)
        {
            x4 = xmul(xmul(p3->f32_0034, 0.5f), p3->f32_0024);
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
                    x5 = xmul(xmul(x6, 0.5f), p3->f32_0028);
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
                    x5 = xmul(xmul(-x8, 0.5f), p3->f32_0028);
                    goto L_1110440;
                }
                x7 = p3->f32_0034;
            }
            x4 = xmul(xmul(-x7, 0.5f), p3->f32_0024);
            x5 = 0.0f;
        }
L_1110440:;
        x9 = p1->f32_0004;
        x10 = xadd(p1->f32_0000, x4);
        p1->f32_0000 = x10;
        p1->f32_0004 = xadd(x9, x5);
        if ((at<int32_t>(p10 + 16) & 0x100u) == 0)
            return 1;
        x11 = at<float>(p10 + 52);
        p1->f32_0000 = xadd(x10, xsub(xmul(xmul(x11, (float)asint(at<float>(p11 + 12))), 0.0625f), xmul(x11, 0.5f)));
        return 1;
    }
    return -1;
}

// manager_sub_011104A8 (0x11104a8)
float manager_sub_011104A8(gptr<S3257> p1, gptr<S4894> p2, gptr<S4896> p3, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n10{};
    uint32_t p4{}, p5{}, p6{}, p7{}, p8{}, nd{}, n9{}, n11{};
    float xd{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{};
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
            return x1;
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
                spriteSetPosition(p1, xadd(p3->f32_001c, at<float>(p6 + 28)), xadd(p3->f32_0020, at<float>(p6 + 32)));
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
                    x8 = x2;
                else
                {
                    if ((p2->i32_0038 & 0x1ffu) == 0)
                    {
                        n11 = n9 >> 14;
                        x8 = x2;
                        goto L_11106a4;
                    }
                    x8 = xmul(x2, 0.59999996f);
                }
                n11 = n9 >> 14;
L_11106a4:;
                slot::spriteDrawSprite(p1, sx64(n10), n11 & 0xfu, p3->i32_0070, x4, xadd(x3, (float)n8), x5, x6, x7, x8, fr, x1, nd, 0x11106b4u);
            }
            if (n2 - 1 == 0)
                break;
            p6 += 128;
            n2 -= 1;
        }
    }
    return x1;
}

// manager_sub_011106E8 (0x11106e8)
float manager_sub_011106E8(gptr<S3257> p1, gptr<S4894> p2, gptr<S4897> p3, int32_t n1, uint64_t w1, uint64_t w2, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 160;
    int32_t n2{}, n3{}, n4{}, n5{}, n7{}, n10{}, n12{}, n14{}, n16{}, n17{}, n18{}, n20{};
    uint32_t p4{}, p5{}, n6{}, n8{}, n9{}, n11{}, n13{}, n15{}, p6{}, p7{}, p8{}, nd{}, n19{}, n21{};
    float x3{}, xd{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{};
    n2 = p3->i32_0060 & 0x3ffffu;
    p4 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p3 + 96 - n2));
    if (p4 == 0)
        p5 = 0;
    else
        p5 = p4 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 16));
    if (n1 <= 0 || p5 == 0)
        return x1;
    n3 = p3->i32_000c;
    n4 = g::i8_01195328;
    n5 = g::i8_01195329;
    at<un64>(fr) = at<un64>(g::a_01195320);
    at<int8_t>(fr + 8) = n4;
    at<int8_t>(fr + 9) = n5;
    at<int8_t>(fr + 10) = g::i8_0119532a;
    iosSPrintf(18415616, fr + 16, g::a_01195330, sx64(n3), sx64(n4), sx64(n5), 0x1195320ull, w1, w2, fr);
    n6 = lib::strlen(fr + 16);
    if (n6 < (uint32_t)n1)
    {
        n7 = lib::strlen(fr + 16);
        lib::strcpy(fr + 32, fr + 16);
        at<int8_t>(fr + 16) = 0;
        n8 = n1 - (int8_t)n7;
        for (;;)
        {
            n9 = lib::strlen(fr + 16);
            if (n9 >= n8)
                break;
            lib::strcat(fr + 16, g::a_01195338);
        }
        lib::strcat(fr + 16, fr + 32);
    }
    n10 = 0;
    x3 = 0.0f;
    for (;;)
    {
        n11 = lib::strlen(fr + 16);
        n12 = fr + 16 + n10;
        if ((uint32_t)n10 >= n11)
            break;
        n13 = 0;
        n14 = -1;
        for (;;)
        {
            n15 = lib::strlen(fr);
            if (n13 >= n15)
                break;
            n14 = at<int8_t>(fr + n13) == at<int8_t>(n12) ? n13 : (uint32_t)n14;
            n13 += 1;
        }
        if (n14 < 0)
        {
            x1 = at<float>(p5 + 52);
            if (n10 > 0)
            {
                x3 = xadd(x3, x1);
                goto L_11109e0;
            }
        }
        else
        {
            p6 = p5 + (n14 << 7);
            if (n10 > 0)
                x3 = xadd(x3, xmul(at<float>(p6 + 52), 0.5f));
            n16 = at<int32_t>(p6) & 0x3ffffu;
            p7 = n16 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p6 - n16));
            if (p7 == 0)
                p8 = 0;
            else
                p8 = p7 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p7 + 16));
            p1->p_0000 = at<int32_t>(p8 + 12);
            spriteSetPosition(p1, xadd(p3->f32_001c, x3), xadd(p3->f32_0020, 0.0f));
            spriteSetScale(p1, at<float>(p6 + 36), at<float>(p6 + 40));
            slot::spriteSetTextureCoordinateUV(p1, at<float>(p6 + 44), at<float>(p6 + 48), at<float>(p6 + 52), at<float>(p6 + 56), xd, nd, 0x1110934u);
            n17 = getDrawScreenHeight();
            n18 = n17 >= 448 ? int32_t(0) : int32_t(p2->p_0000->i32_0008);
            n19 = p2->i32_0008;
            x4 = p2->f32_0020;
            x5 = p2->f32_001c;
            n20 = p2->p_0024;
            x6 = p2->f32_0028;
            x7 = p2->f32_002c;
            x8 = p2->f32_0030;
            if ((n19 >> 20 & 1) != 0)
                x9 = x2;
            else
            {
                if ((p2->i32_0038 & 0x1ffu) == 0)
                {
                    n21 = n19 >> 14;
                    x9 = x2;
                    goto L_11109ac;
                }
                x9 = xmul(x2, 0.59999996f);
            }
            n21 = n19 >> 14;
L_11109ac:;
            slot::spriteDrawSprite(p1, sx64(n20), n21 & 0xfu, p3->i32_0070, x5, xadd(x4, (float)n18), x6, x7, x8, x9, fr, xd, nd, 0x11109bcu);
            x1 = at<float>(p6 + 52);
        }
        x10 = xmul(x1, 0.5f);
        x3 = xadd(x3, x10);
        x1 = x10;
L_11109e0:;
        n10 += 1;
    }
    return x1;
}

// manager_sub_01110A40 (0x1110a40)
float manager_sub_01110A40(gptr<S3257> p1, gptr<S4894> p2, gptr<S4898> p3, int32_t n1, uint64_t w1, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 208;
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n18{}, n20{}, n22{}, n23{}, n24{}, n26{};
    uint32_t p4{}, p5{}, n17{}, n19{}, n21{}, p6{}, p7{}, p8{}, nd{}, n25{}, n27{};
    float x3{}, xd{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{};
    n2 = p3->i32_0060 & 0x3ffffu;
    p4 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p3 + 96 - n2));
    if (p4 == 0)
        p5 = 0;
    else
        p5 = p4 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 16));
    if (p5 == 0)
        return x1;
    n3 = p3->i32_000c;
    n4 = at<un32>(g::a_01195348);
    n5 = g::i8_0119534c;
    at<un64>(fr) = at<un64>(g::a_01195340);
    at<un32>(fr + 8) = n4;
    at<int8_t>(fr + 12) = n5;
    at<int8_t>(fr + 13) = g::i8_0119534d;
    at<un64>(fr + 80) = at<un64>(g::a_01195358);
    if (n3 != 0)
    {
        if (n1 == 0)
        {
            n6 = n3 / 60;
            if (60 == 0)
                trap(0x1110c18u);
            x1 = (float)n6;
            if (xlt(x1, 0.0f))
            {
                n7 = -1;
                n8 = n6 * -1;
            }
            else
            {
                n7 = xlt(0.0f, x1) ? 1 : 0;
                n8 = n6 * n7;
            }
            n9 = 3599999 < n8 ? 3599999 : n8;
            n10 = n9 / 60;
            if (60 == 0)
                trap(0x1110c80u);
            iosSPrintf(3599999, fr + 16, g::a_01195370, sx64(at<int32_t>(fr + 80 + ((int32_t)(n7 < 0) << 2))), sx64(n10 / 60), sx64(n10 % 60), sx64(n9 % 60), 0x3cull, sx64(fr + 80), fr);
        }
        else
        {
            x1 = (float)n3;
            if (xlt(x1, 0.0f))
                n11 = -1;
            else
                n11 = xlt(0.0f, x1) ? 1 : 0;
            n12 = n3 * n11;
            if (100 == 0)
                trap(0x1110bb4u);
            n13 = 5999999 < n12 ? 5999999 : n12;
            n14 = n13 / 100;
            n15 = n14 / 60;
            iosSPrintf(n15, fr + 16, g::a_01195370, sx64(at<int32_t>(fr + 80 + ((int32_t)(n11 < 0) << 2))), sx64(n15 % 60), sx64(n14 % 60), sx64(n13 % 100), 0x3cull, sx64(fr + 80), fr);
        }
    }
    else
        iosSPrintf(18415616, fr + 16, g::a_01195360, sx64(n4), sx64(n3), 0x1195358ull, 0x1195340ull, w1, sx64(fr + 80), fr);
    n16 = 0;
    x3 = 0.0f;
    for (;;)
    {
        n17 = lib::strlen(fr + 16);
        n18 = fr + 16 + n16;
        if ((uint32_t)n16 >= n17)
            return x1;
        n19 = 0;
        n20 = -1;
        for (;;)
        {
            n21 = lib::strlen(fr);
            if (n19 >= n21)
                break;
            n20 = at<int8_t>(fr + n19) == at<int8_t>(n18) ? n19 : (uint32_t)n20;
            n19 += 1;
        }
        if (n20 < 0)
        {
            if (p5 == 0)
            {
                n16 += 1;
                continue;
            }
            x1 = at<float>(p5 + 52);
        }
        else
        {
            p6 = p5 + (n20 << 7);
            if (n16 > 0)
                x3 = xadd(x3, xmul(at<float>(p6 + 52), 0.5f));
            n22 = at<int32_t>(p6) & 0x3ffffu;
            p7 = n22 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p6 - n22));
            if (p7 == 0)
                p8 = 0;
            else
                p8 = p7 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p7 + 16));
            p1->p_0000 = at<int32_t>(p8 + 12);
            spriteSetPosition(p1, xadd(p3->f32_001c, x3), xadd(p3->f32_0020, 0.0f));
            spriteSetScale(p1, at<float>(p6 + 36), at<float>(p6 + 40));
            slot::spriteSetTextureCoordinateUV(p1, at<float>(p6 + 44), at<float>(p6 + 48), at<float>(p6 + 52), at<float>(p6 + 56), xd, nd, 0x1110d94u);
            n23 = getDrawScreenHeight();
            n24 = n23 >= 448 ? int32_t(0) : int32_t(p2->p_0000->i32_0008);
            n25 = p2->i32_0008;
            x4 = p2->f32_0020;
            x5 = p2->f32_001c;
            n26 = p2->p_0024;
            x6 = p2->f32_0028;
            x7 = p2->f32_002c;
            x8 = p2->f32_0030;
            if ((n25 >> 20 & 1) != 0)
                x9 = x2;
            else
            {
                if ((p2->i32_0038 & 0x1ffu) == 0)
                {
                    n27 = n25 >> 14;
                    x9 = x2;
                    goto L_1110e0c;
                }
                x9 = xmul(x2, 0.59999996f);
            }
            n27 = n25 >> 14;
L_1110e0c:;
            slot::spriteDrawSprite(p1, sx64(n26), n27 & 0xfu, p3->i32_0070, x5, xadd(x4, (float)n24), x6, x7, x8, x9, fr, xd, nd, 0x1110e1cu);
            x1 = xmul(at<float>(p6 + 52), 0.5f);
        }
        n16 += 1;
        x3 = xadd(x3, x1);
    }
}

// manager_sub_01110E98 (0x1110e98)
float manager_sub_01110E98(gptr<S4894> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    float x2{}, x3{}, x4{}, x14{}, x13{}, xd{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x15{};
    uint32_t nd{}, p2{}, n6{}, n8{}, p3{}, p4{}, n10{}, n11{}, n25{}, n20{}, n29{};
    int32_t n7{}, n9{}, n12{}, n24{}, n13{}, n18{}, n19{}, n21{}, n22{}, n23{}, n26{}, n27{}, n28{}, n16{}, n17{}, n14{}, n15{};
    x2 = p1->f32_000c;
    x3 = xmul(x2, x1);
    slot::sfreg(0, x2);
    p2 = slot::iosMallocAlign(g::a_001e0c88, 80, 16, n1, n2, n3, n4, n5, fr, x4, nd, 0x1110ee4u);
    n6 = p1->i32_0008;
    if ((n6 >> 4 & 0x3ffu) == 0)
        n7 = n6;
    else
    {
        n8 = 0;
        n9 = 0;
        for (;;)
        {
            tick(32);
            p3 = n8 + (uint32_t)p1->p_0004;
            p4 = at<int32_t>(p3);
            n10 = at<int32_t>(p4 + 16);
            if ((n10 & 0x800u) != 0)
            {
                n11 = n6 >> 4;
                n7 = n6;
                n12 = p3;
            }
            else
            {
                if ((n10 & 4) == 0)
                {
                    if ((n10 & 0x10u) != 0)
                    {
                        slot::SpriteMenuSetSpriteObjectParam(p2, p3, fr, x14, nd, 0x1110ff0u);
                        tick(8);
                        x4 = manager_sub_011104A8(p2, p1, p4, x14, x3, fr);
                        n25 = p1->i32_0008;
                        goto L_1111178;
                    }
                    if ((n10 & 0x40u) != 0)
                    {
                        slot::SpriteMenuSetSpriteObjectParam(p2, p3, fr, x13, nd, 0x1111020u);
                        n24 = at<int32_t>(p4 + 16);
                        if ((n24 & 0x2000u) == 0)
                        {
                            n13 = n24 >> 15;
                            if ((n24 & 0xc000u) == 0)
                                goto L_1111174;
                            tick(8);
                            x4 = manager_sub_01110A40(p2, p1, p4, n13 & 1, slot::reg(10), x13, x3, fr);
                            n25 = p1->i32_0008;
                            goto L_1111178;
                        }
                        tick(8);
                        x4 = manager_sub_011106E8(p2, p1, p4, at<int32_t>(n8 + (uint32_t)p1->p_0004 + 24) << 4 >> 24, slot::reg(10), slot::reg(11), x13, x3, fr);
                        n25 = p1->i32_0008;
                        goto L_1111178;
                    }
                    if ((n10 & 0x200u) == 0)
                    {
                        slot::SpriteMenuSetSpriteObjectParam(p2, p3, fr, xd, nd, 0x11110f8u);
                        tick(8);
                        n18 = getDrawScreenHeight();
                        n19 = n18 >= 448 ? int32_t(0) : int32_t(p1->p_0000->i32_0008);
                        n20 = p1->i32_0008;
                        x5 = p1->f32_0020;
                        x6 = p1->f32_001c;
                        n21 = p1->p_0024;
                        x7 = p1->f32_0028;
                        x8 = p1->f32_002c;
                        x9 = p1->f32_0030;
                        x10 = (n20 >> 20 & 1) != 0 || (p1->i32_0038 & 0x1ffu) == 0 ? x3 : xmul(x3, 0.59999996f);
                        n22 = n20 >> 14 & 0xfu;
                        n23 = at<int32_t>(p4 + 112);
                        x11 = xadd(x5, (float)n19);
                        goto L_111116c;
                    }
                    slot::SpriteMenuSetSpriteObjectParam(p2, p3, fr, xd, nd, 0x11110a0u);
                    x12 = xmul((float)asint(at<float>(p4 + 12)), 0.01f);
                    slot::spriteSetTextureCoordinateUV(p2, at<float>(p4 + 44), at<float>(p4 + 48), xmul(at<float>(p4 + 52), x12), at<float>(p4 + 56), xd, nd, 0x11110d4u);
                    tick(8);
                    spriteSetScale(p2, xmul(at<float>(p4 + 36), x12), at<float>(p4 + 40));
                }
                else
                {
                    slot::SpriteMenuSetSpriteObjectParam(p2, p3, fr, xd, nd, 0x1110f40u);
                    tick(8);
                    n26 = manager_sub_0110FFD0(fr, p1, p4);
                    x13 = at<float>(fr);
                    if (n26 == 0)
                        goto L_1111174;
                    at<float>(p2 + 48) = x13;
                    at<float>(p2 + 52) = at<float>(fr + 4);
                }
                tick(8);
                n27 = getDrawScreenHeight();
                n28 = n27 >= 448 ? int32_t(0) : int32_t(p1->p_0000->i32_0008);
                n29 = p1->i32_0008;
                x15 = p1->f32_0020;
                x6 = p1->f32_001c;
                n21 = p1->p_0024;
                x7 = p1->f32_0028;
                x8 = p1->f32_002c;
                x9 = p1->f32_0030;
                x10 = (n29 >> 20 & 1) != 0 || (p1->i32_0038 & 0x1ffu) == 0 ? x3 : xmul(x3, 0.59999996f);
                n22 = n29 >> 14 & 0xfu;
                n23 = at<int32_t>(p4 + 112);
                x11 = xadd(x15, (float)n28);
L_111116c:;
                slot::spriteDrawSprite(p2, sx64(n21), n22, n23, x6, x11, x7, x8, x9, x10, fr, x13, nd, 0x1111174u);
L_1111174:;
                n25 = p1->i32_0008;
                x4 = x13;
L_1111178:;
                n11 = n25 >> 4;
                n7 = n25;
            }
            if (!(n9 + 1 < (int32_t)(n11 & 0x3ffu)))
                break;
            n8 += 28;
            n6 = n7;
            n9 += 1;
        }
    }
    slot::iosFree(p2, n12, n7, n13, n14, n15, n16, n17, fr, xd, nd, 0x1111198u);
    return x4;
}

// manager_sub_011111C8 (0x11111c8)
float manager_sub_011111C8(gptr<S4906> p1, int32_t n1, float x1)
{
    int32_t n2{};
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

// manager_sub_01111300 (0x1111300)
float manager_sub_01111300(gptr<S4865> p1, gptr<S4907> p2, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    gptr<S9760> p3{};
    int32_t n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n21{}, n19{}, n20{}, n18{}, n23{}, n22{}, n29{}, n31{}, n32{}, n34{}, n35{}, n37{}, n38{}, n39{}, n40{}, n41{}, n42{}, n43{}, n44{}, n45{};
    uint32_t p4{}, p5{}, p6{}, nd{}, p7{}, p8{}, p9{}, n17{}, n24{}, n25{}, n26{}, n27{}, n28{}, p10{}, p11{}, n30{}, p12{}, n33{}, n36{};
    float xd{}, x1{}, x2{}, x3{}, x4{};
    p3 = p2->p_0008;
    n6 = p3->i32_0000 & 0x3ffffu;
    p4 = p1->u8_0008 == 33 ? (uint32_t)p1 + 144 : (uint32_t)0;
    p5 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p3 - n6));
    if (p5 == 0)
        n7 = 0;
    else
        n7 = p5 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p5 + 16));
    n8 = p3->i32_0000 & 0x3ffffu;
    p6 = n8 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p3 - n8));
    if (p6 == 0)
        n9 = 0;
    else
        n9 = p6 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p6 + 12));
    n10 = p1->i32_0000;
    at<int32_t>(fr) = 0;
    n11 = slot::iosMallocAlign(n10, 64, 16, n1, n2, n3, n4, n5, fr, xd, nd, 0x11113f0u);
    at<int32_t>(p4) = n11;
    tick(8);
    iosSPrintf(n11, n11, g::a_01195380, sx64(p2->i32_0000), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    n12 = slot::iosMallocAlign(p1->i32_0000, n9 * 68, 4, 0, 0, 0, 0, 0, fr, x1, nd, 0x1111420u);
    at<int32_t>(p4 + 36) = 0;
    at<int32_t>(p4 + 4) = n12;
    at<int32_t>(p4 + 40) = g::a_0110f9d0;
    at<int32_t>(p4 + 44) = g::a_01113c60;
    at<int32_t>(p4 + 20) = -1;
    at<int32_t>(p4 + 8) = n9;
    at<int32_t>(p4 + 12) = -1;
    at<int32_t>(p4 + 16) = 0;
    at<int32_t>(p4 + 24) = -1;
    at<int32_t>(p4 + 32) = 0;
    if (n9 <= 0)
        return x1;
    at<int32_t>(fr + 8) = 0;
    at<int32_t>(fr + 4) = 262143;
    for (;;)
    {
        tick(32);
        n13 = at<int32_t>(n7) & at<int32_t>(fr + 4);
        p7 = at<int32_t>(p4 + 4) + at<int32_t>(fr + 8);
        p8 = n13 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n7 - n13));
        if (p8 == 0)
            n14 = 0;
        else
            n14 = p8 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p8 + 16));
        n15 = at<int32_t>(n7) & at<int32_t>(fr + 4);
        p9 = n15 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n7 - n15));
        if (p9 == 0)
            n16 = 0;
        else
        {
            if (p9 == g::i32_001e0ed4)
            {
                n16 = 0;
                n17 = at<int32_t>(p7 + 8);
                goto L_1111504;
            }
            n16 = at<int32_t>(p9 + 12);
        }
        n17 = at<int32_t>(p7 + 8);
L_1111504:;
        at<int32_t>(p7) = n7;
        at<int32_t>(p7 + 16) = 0;
        at<int32_t>(p7 + 8) = n17 & 0xfffffff0u;
        at<float>(p7 + 12) = p2->f32_0020;
        n23 = slot::iosMallocAlign(p1->i32_0000, n16 * 28, 16, n18, n19, n20, n21, n22, fr, xd, nd, 0x1111540u);
        n24 = at<int32_t>(p7 + 8);
        at<int32_t>(p7 + 4) = n23;
        n25 = n24 & 0xffffc00fu | (n16 & 0x3ffu) << 4;
        at<int32_t>(p7 + 8) = n25;
        at<float>(p7 + 28) = p2->f32_000c;
        x2 = p2->f32_0010;
        at<int32_t>(p7 + 36) = 16777215;
        at<float>(p7 + 32) = x2;
        at<float>(p7 + 40) = p2->f32_0014;
        at<float>(p7 + 44) = p2->f32_0018;
        x3 = p2->f32_001c;
        at<float>(p7 + 48) = x3;
        n26 = p2->i32_0024;
        at<int32_t>(p7 + 60) = 0;
        at<int32_t>(p7 + 64) = 0;
        n27 = (n25 & 0xfffc3fffu | (n26 & 0xfu) << 14) & 0xfffbffffu & 0xfff7ffffu & 0xffefffffu;
        at<int32_t>(p7 + 8) = n27;
        if ((n27 >> 4 & 0x3ffu) != 0)
        {
            n28 = 0;
            p10 = n14;
            n29 = 0;
            for (;;)
            {
                tick(32);
                p11 = at<int32_t>(p7 + 4) + n28;
                n30 = at<int32_t>(p11 + 24);
                at<int32_t>(p11) = p10;
                at<int32_t>(p11 + 8) = 0;
                at<float>(p11 + 16) = 1.0f;
                x3 = at<float>(p10 + 72);
                at<float>(p11 + 20) = x3;
                at<int32_t>(p11 + 24) = (n30 & 0xfffffc00u & 0xf00fffffu | 0x100000u) & 0xcfffffffu & 0x3fffffffu | 0x40000000u;
                n27 = at<int32_t>(p7 + 8);
                if ((n27 >> 4 & 0x3ffu) == 0)
                    n31 = 0;
                else
                {
                    p12 = n14;
                    n32 = 0;
                    for (;;)
                    {
                        tick(32);
                        if (at<int32_t>(p12 + 20) != at<int32_t>(p10 + 20))
                        {
                            n33 = n27 >> 4;
                            n34 = n27;
                        }
                        else
                        {
                            n35 = at<int32_t>(p12 + 24);
                            if (n35 != -1)
                            {
                                n36 = at<int32_t>(p11 + 24);
                                if ((int32_t)(n36 << 22) >> 22 >= n35 + 1)
                                {
                                    n33 = n27 >> 4;
                                    n34 = n27;
                                    goto L_11116cc;
                                }
                                at<int32_t>(p11 + 24) = n36 & 0xfffffc00u | n35 + 1 & 0x3ffu;
                                n27 = at<int32_t>(p7 + 8);
                            }
                            n33 = n27 >> 4;
                            n34 = n27;
                        }
L_11116cc:;
                        if (!(n32 + 1 < (int32_t)(n33 & 0x3ffu)))
                        {
                            n27 = n34;
                            n31 = n32 + 1;
                            n22 = -1024;
                            break;
                        }
                        p12 += 128;
                        n27 = n34;
                        n32 += 1;
                    }
                }
                if (!(n29 + 1 < (int32_t)(n27 >> 4 & 0x3ffu)))
                {
                    n37 = n28 + 28;
                    break;
                }
                n28 += 28;
                p10 += 128;
                n29 += 1;
            }
        }
        if ((n27 >> 4 & 0x3ffu) == 0)
            n38 = -1;
        else
        {
            n39 = -1;
            n40 = at<int32_t>(p7 + 4);
            n41 = 0;
            n42 = 0;
            for (;;)
            {
                tick(32);
                tick(8);
                n38 = manager_sub_0110DF78(p1, p7, n40 + n41, n14, n39, n31, n37, n22, x3, fr, x4);
                if (!(n42 + 1 < (int32_t)((uint32_t)at<int32_t>(p7 + 8) >> 4 & 0x3ffu)))
                {
                    x3 = x4;
                    break;
                }
                n39 = n38;
                n14 += 128;
                n40 = at<int32_t>(p7 + 4);
                n41 += 28;
                x3 = x4;
                n42 += 1;
            }
        }
        tick(8);
        x1 = manager_sub_011111C8(p7, n38, x3);
        n43 = at<int32_t>(p4 + 8);
        n44 = at<int32_t>(fr);
        n45 = at<int32_t>(fr + 8);
        at<int32_t>(fr) = n44 + 1;
        at<int32_t>(fr + 8) = n45 + 68;
        if (n44 + 1 >= n43)
            return x1;
        n7 += 24;
    }
}

// manager_sub_011117C0 (0x11117c0)
int32_t manager_sub_011117C0(gptr<S4907> p1)
{
    gptr<S9760> p2{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n9{}, n10{}, n11{}, n12{}, n13{};
    uint32_t p3{}, p4{}, p5{}, n8{}, p6{}, p7{};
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
    uint32_t p2{}, n6{}, n3{};
    int32_t n7{}, n5{}, n4{};
    bool b2{}, b1{};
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
    int32_t n3{}, n4{}, n5{}, n7{}, n9{};
    uint32_t p2{}, p3{}, p4{}, n6{}, n8{};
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

// SpriteMenuSetMenuDispFlag (0x1111d68)
void SpriteMenuSetMenuDispFlag(gptr<S4923> p1, int32_t n1, int32_t n2, int32_t n3)
{
    uint32_t p2{}, n4{}, n5{}, n6{}, p3{}, n8{}, n9{};
    int32_t n7{}, n10{}, n11{};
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
    uint32_t p3{};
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
    uint32_t nd{}, p2{}, p3{}, n11{};
    float xd{};
    int32_t n8{}, n9{}, n10{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{};
    n8 = slot::MakeStrHashValue(n1, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x1112174u);
    n9 = slot::MakeStrHashValue__pfc0(n2, fr, xd, nd, 0x1112180u);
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

// SpriteMenuGetPartsDefByHash (0x1112260)
int32_t SpriteMenuGetPartsDefByHash(gptr<S4927> p1, int32_t n1, int32_t n2)
{
    uint32_t p2{}, p3{};
    int32_t n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{};
    p2 = p1->u8_0008 != 33 ? uint32_t(0) : uint32_t((uint32_t)p1 + 144);
    n3 = at<int32_t>(p2 + 8);
    if (n3 <= 0)
        p3 = 0;
    else
    {
        p3 = at<int32_t>(p2 + 4);
        if (at<int32_t>(at<int32_t>(p3) + 4) != n1)
        {
            n4 = 0;
            n5 = p3;
            n6 = p3;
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
    n7 = (uint32_t)at<int32_t>(p3 + 8) >> 4 & 0x3ffu;
    if (n7 != 0)
    {
        n8 = at<int32_t>(p3 + 4);
        n9 = 0;
        n10 = n8;
        while (at<int32_t>(at<int32_t>(n8) + 4) != n2)
        {
            if (n9 + 1 >= n7)
                goto L_111231c;
            n8 += 28;
            n9 += 1;
            n10 += 28;
        }
        goto L_1112320;
    }
L_111231c:;
    n10 = 0;
L_1112320:;
    if (n10 == 0)
        return 0;
    return at<int32_t>(n10);
}

// SpriteMenuGetPartsDefByHashStr (0x1112338)
int32_t SpriteMenuGetPartsDefByHashStr(gptr<S1105> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{}, p2{}, p3{}, n11{};
    float xd{};
    int32_t n8{}, n9{}, n10{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{};
    n8 = slot::MakeStrHashValue(n1, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x111235cu);
    n9 = slot::MakeStrHashValue__pfc0(n2, fr, xd, nd, 0x1112368u);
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
            goto L_11123e8;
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
L_11123e8:;
    n15 = n11 >> 4 & 0x3ffu;
    if (n15 != 0)
    {
        n16 = at<int32_t>(p3 + 4);
        n17 = 0;
        n18 = n16;
        while (at<int32_t>(at<int32_t>(n16) + 4) != n9)
        {
            if (n17 + 1 >= n15)
                goto L_111242c;
            n16 += 28;
            n17 += 1;
            n18 += 28;
        }
        goto L_1112430;
    }
L_111242c:;
    n18 = 0;
L_1112430:;
    if (n18 == 0)
        return 0;
    return at<int32_t>(n18);
}

// SpriteMenuGetPartsDefValueByHash (0x1112458)
int32_t SpriteMenuGetPartsDefValueByHash(gptr<S4928> p1, int32_t n1, int32_t n2)
{
    uint32_t p2{}, p3{}, p4{};
    int32_t n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{};
    p2 = p1->u8_0008 != 33 ? uint32_t(0) : uint32_t((uint32_t)p1 + 144);
    n3 = at<int32_t>(p2 + 8);
    if (n3 <= 0)
        p3 = 0;
    else
    {
        p3 = at<int32_t>(p2 + 4);
        if (at<int32_t>(at<int32_t>(p3) + 4) != n1)
        {
            n4 = 0;
            n5 = p3;
            n6 = p3;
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
    n7 = (uint32_t)at<int32_t>(p3 + 8) >> 4 & 0x3ffu;
    if (n7 != 0)
    {
        n8 = at<int32_t>(p3 + 4);
        n9 = 0;
        n10 = n8;
        while (at<int32_t>(at<int32_t>(n8) + 4) != n2)
        {
            if (n9 + 1 >= n7)
                goto L_1112514;
            n8 += 28;
            n9 += 1;
            n10 += 28;
        }
        goto L_1112518;
    }
L_1112514:;
    n10 = 0;
L_1112518:;
    if (n10 == 0)
    {
        p4 = 0;
        return at<int32_t>(p4 + 12);
    }
    p4 = at<int32_t>(n10);
    return at<int32_t>(p4 + 12);
}

// SpriteMenuGetPartsDefValueByHashStr (0x1112530)
int32_t SpriteMenuGetPartsDefValueByHashStr(gptr<S1105> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{}, p2{}, p3{}, n11{}, p4{};
    float xd{}, x1{};
    int32_t n8{}, n9{}, n10{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{};
    n8 = slot::MakeStrHashValue(n1, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x1112554u);
    n9 = slot::MakeStrHashValue__pfc0(n2, fr, x1, nd, 0x1112560u);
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
            goto L_11125e0;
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
L_11125e0:;
    n15 = n11 >> 4 & 0x3ffu;
    if (n15 != 0)
    {
        n16 = at<int32_t>(p3 + 4);
        n17 = 0;
        n18 = n16;
        while (at<int32_t>(at<int32_t>(n16) + 4) != n9)
        {
            if (n17 + 1 >= n15)
                goto L_1112624;
            n16 += 28;
            n17 += 1;
            n18 += 28;
        }
        goto L_1112628;
    }
L_1112624:;
    n18 = 0;
L_1112628:;
    if (n18 == 0)
    {
        p4 = 0;
        r_f0 = x1;
        return at<int32_t>(p4 + 12);
    }
    p4 = at<int32_t>(n18);
    r_f0 = x1;
    return at<int32_t>(p4 + 12);
}

// SpriteMenuSetPartsDefValueByHash (0x1112650)
void SpriteMenuSetPartsDefValueByHash(gptr<S4923> p1, int32_t n1, int32_t n2, int32_t n3)
{
    uint32_t p2{}, p3{}, p4{};
    int32_t n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{};
    p2 = p1->u8_0008 != 33 ? uint32_t(0) : uint32_t((uint32_t)p1 + 144);
    n4 = at<int32_t>(p2 + 8);
    if (n4 <= 0)
        p3 = 0;
    else
    {
        p3 = at<int32_t>(p2 + 4);
        if (at<int32_t>(at<int32_t>(p3) + 4) != n1)
        {
            n5 = 0;
            n6 = p3;
            n7 = p3;
            for (;;)
            {
                if (n5 + 1 >= n4)
                {
                    p3 = n7;
                    break;
                }
                if (at<int32_t>(at<int32_t>(p3 + 68) + 4) == n1)
                {
                    p3 = n6 + 68;
                    break;
                }
                n5 += 1;
                p3 += 68;
                n7 = n6 + 68;
                n6 += 68;
            }
        }
    }
    n8 = (uint32_t)at<int32_t>(p3 + 8) >> 4 & 0x3ffu;
    if (n8 != 0)
    {
        n9 = at<int32_t>(p3 + 4);
        n10 = 0;
        n11 = n9;
        while (at<int32_t>(at<int32_t>(n9) + 4) != n2)
        {
            if (n10 + 1 >= n8)
                goto L_111270c;
            n9 += 28;
            n10 += 1;
            n11 += 28;
        }
        goto L_1112710;
    }
L_111270c:;
    n11 = 0;
L_1112710:;
    if (n11 == 0)
    {
        p4 = 0;
        at<int32_t>(p4 + 12) = n3;
        return;
    }
    p4 = at<int32_t>(n11);
    at<int32_t>(p4 + 12) = n3;
}

// SpriteMenuSetPartsDefValueByHashStr (0x1112728)
int32_t SpriteMenuSetPartsDefValueByHashStr(gptr<S1105> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{}, p2{}, p3{}, n11{}, p4{};
    float xd{}, x1{};
    int32_t n8{}, n9{}, n10{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{};
    n8 = slot::MakeStrHashValue(n1, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x1112754u);
    n9 = slot::MakeStrHashValue__pfc0(n2, fr, x1, nd, 0x1112760u);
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
            goto L_11127e0;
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
L_11127e0:;
    n15 = n11 >> 4 & 0x3ffu;
    if (n15 != 0)
    {
        n16 = at<int32_t>(p3 + 4);
        n17 = 0;
        n18 = n16;
        while (at<int32_t>(at<int32_t>(n16) + 4) != n9)
        {
            if (n17 + 1 >= n15)
                goto L_1112824;
            n16 += 28;
            n17 += 1;
            n18 += 28;
        }
        goto L_1112828;
    }
L_1112824:;
    n18 = 0;
L_1112828:;
    if (n18 == 0)
    {
        p4 = 0;
        at<int32_t>(p4 + 12) = n3;
        r_f0 = x1;
        return n18;
    }
    p4 = at<int32_t>(n18);
    at<int32_t>(p4 + 12) = n3;
    r_f0 = x1;
    return n18;
}

// SpriteMenuSetPartsDefValueByHashStrWithoutErrorCheck (0x1112858)
void SpriteMenuSetPartsDefValueByHashStrWithoutErrorCheck(gptr<S1105> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t p2{}, nd{}, p3{}, n11{}, p4{}, p5{};
    float xd{};
    int32_t n8{}, n9{}, n10{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{};
    p2 = p1->u8_0008 == 33 ? (uint32_t)p1 + 144 : (uint32_t)0;
    n8 = slot::MakeStrHashValue(n1, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x11128a0u);
    n9 = slot::MakeStrHashValue__pfc0(n2, fr, xd, nd, 0x11128acu);
    n10 = at<int32_t>(p2 + 8);
    if (n10 <= 0)
        p3 = 0;
    else
    {
        p3 = at<int32_t>(p2 + 4);
        if (at<int32_t>(at<int32_t>(p3) + 4) == n8)
        {
            n11 = at<int32_t>(p3 + 8);
            goto L_1112910;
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
L_1112910:;
    n15 = n11 >> 4 & 0x3ffu;
    if (n15 == 0)
        n16 = 0;
    else
    {
        p4 = at<int32_t>(p3 + 4);
        if (at<int32_t>(at<int32_t>(p4) + 4) == n9)
            n16 = p4;
        else
        {
            n17 = 0;
            n18 = p4;
            n16 = p4;
            while (n17 + 1 < n15)
            {
                if (at<int32_t>(at<int32_t>(p4 + 28) + 4) == n9)
                {
                    n16 = n18 + 28;
                    break;
                }
                n17 += 1;
                p4 += 28;
                n16 = n18 + 28;
                n18 += 28;
            }
        }
    }
    p5 = n16 != 0 ? uint32_t(at<int32_t>(n16)) : uint32_t(0);
    if (p5 != 0)
    {
        at<int32_t>(p5 + 12) = n3;
        return;
    }
}

// SpriteMenuSetSpriteMenuSoundSwitchByHash (0x1112998)
int32_t SpriteMenuSetSpriteMenuSoundSwitchByHash(gptr<S4934> p1, int32_t n1, int32_t n2, int32_t n3)
{
    uint32_t p2{}, p3{}, n5{}, p4{};
    int32_t n4{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{};
    p2 = p1->u8_0008 != 33 ? uint32_t(0) : uint32_t((uint32_t)p1 + 144);
    n4 = at<int32_t>(p2 + 8);
    if (n4 <= 0)
        p3 = 0;
    else
    {
        p3 = at<int32_t>(p2 + 4);
        if (at<int32_t>(at<int32_t>(p3) + 4) == n1)
        {
            n5 = at<int32_t>(p3 + 8);
            goto L_1112a10;
        }
        n6 = 0;
        n7 = p3;
        n8 = p3;
        for (;;)
        {
            if (n6 + 1 >= n4)
            {
                p3 = n8;
                break;
            }
            if (at<int32_t>(at<int32_t>(p3 + 68) + 4) == n1)
            {
                p3 = n7 + 68;
                break;
            }
            n6 += 1;
            p3 += 68;
            n8 = n7 + 68;
            n7 += 68;
        }
    }
    n5 = at<int32_t>(p3 + 8);
L_1112a10:;
    n9 = n5 >> 4 & 0x3ffu;
    if (n9 != 0)
    {
        n10 = at<int32_t>(p3 + 4);
        n11 = 0;
        n12 = n10;
        while (at<int32_t>(at<int32_t>(n10) + 4) != n2)
        {
            if (n11 + 1 >= n9)
                goto L_1112a54;
            n10 += 28;
            n11 += 1;
            n12 += 28;
        }
        p4 = n12;
        goto L_1112a58;
    }
L_1112a54:;
    p4 = 0;
L_1112a58:;
    n13 = at<int32_t>(p4 + 24) & 0x3fffffffu | n3 << 30;
    at<int32_t>(p4 + 24) = n13;
    return n13;
}

// SpriteMenuSetSpriteMenuSoundSwitchByHashStr (0x1112a78)
int32_t SpriteMenuSetSpriteMenuSoundSwitchByHashStr(gptr<S4935> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{}, p2{}, p3{}, n11{}, p4{};
    float xd{};
    int32_t n8{}, n9{}, n10{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{};
    n8 = slot::MakeStrHashValue(n1, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x1112aa4u);
    n9 = slot::MakeStrHashValue__pfc0(n2, fr, xd, nd, 0x1112ab0u);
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
            goto L_1112b20;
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
L_1112b20:;
    n15 = n11 >> 4 & 0x3ffu;
    if (n15 != 0)
    {
        n16 = at<int32_t>(p3 + 4);
        n17 = 0;
        n18 = n16;
        for (;;)
        {
            if (at<int32_t>(at<int32_t>(n16) + 4) == n9)
            {
                p4 = n18;
                goto L_1112b68;
            }
            if (n17 + 1 >= n15)
                break;
            n16 += 28;
            n17 += 1;
            n18 += 28;
        }
    }
    p4 = 0;
L_1112b68:;
    n19 = at<int32_t>(p4 + 24) & 0x3fffffffu | n3 << 30;
    at<int32_t>(p4 + 24) = n19;
    return n19;
}

// SpriteMenuGetProgressiveOffset (0x1112bd0)
int32_t SpriteMenuGetProgressiveOffset(gptr<S1946> p1)
{
    const int32_t n1 = getDrawScreenHeight();
    if (n1 >= 448)
        return 0;
    return at<int32_t>(p1->i32_0000 + 8);
}

// SpriteMenuGetMenuIdByPartsId (0x1112c10)
int32_t SpriteMenuGetMenuIdByPartsId(gptr<S4950> p1, int32_t n1, int32_t n2)
{
    const uint32_t p2 = at<int32_t>((p1->u8_0008 != 33 ? (uint32_t)0 : (uint32_t)p1 + 144) + 4) + n1 * 68;
    if (n2 > 0)
    {
        if (!(n2 < (int32_t)((uint32_t)at<int32_t>(p2 + 8) >> 4 & 0x3ffu)))
            return -1;
        const int32_t n3 = at<int32_t>(at<int32_t>(n2 * 28 + at<int32_t>(p2 + 4)) + 20);
        if (n3 != -1)
            return n3;
    }
    return -1;
}

// SpriteMenuGetMenuIdByHash (0x1112c88)
int32_t SpriteMenuGetMenuIdByHash(gptr<S4923> p1, int32_t n1, int32_t n2)
{
    uint32_t p2{}, p3{}, n4{}, p4{}, p5{};
    int32_t n3{}, n5{}, n6{}, n7{}, n9{};
    p2 = p1->u8_0008 != 33 ? (uint32_t)0 : (uint32_t)p1 + 144;
    n3 = at<int32_t>(p2 + 8);
    if (n3 <= 0)
        p3 = 0;
    else
    {
        p3 = at<int32_t>(p2 + 4);
        if (at<int32_t>(at<int32_t>(p3) + 4) == n1)
        {
            n4 = at<int32_t>(p3 + 8);
            goto L_1112cf8;
        }
        n5 = 0;
        n6 = p3;
        n7 = p3;
        for (;;)
        {
            if (n5 + 1 >= n3)
            {
                p3 = n7;
                break;
            }
            if (at<int32_t>(at<int32_t>(p3 + 68) + 4) == n1)
            {
                p3 = n6 + 68;
                break;
            }
            n5 += 1;
            p3 += 68;
            n7 = n6 + 68;
            n6 += 68;
        }
    }
    n4 = at<int32_t>(p3 + 8);
L_1112cf8:;
    if ((n4 >> 4 & 0x3ffu) == 0)
        return -1;
    p4 = at<int32_t>(p3 + 4);
    p5 = at<int32_t>(p4);
    n9 = 0;
    while (at<int32_t>(p5 + 4) != n2)
    {
        if (!(n9 + 1 < (int32_t)(n4 >> 4 & 0x3ffu)))
            return -1;
        p5 = at<int32_t>(p4 + (n9 + 1) * 28);
        n9 += 1;
    }
    return at<int32_t>(p5 + 20);
}

// SpriteMenuGetMenuIdByHashStr (0x1112d58)
int32_t SpriteMenuGetMenuIdByHashStr(gptr<S4951> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n8 = slot::MakeStrHashValue(n1, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x1112d7cu);
    const int32_t n9 = slot::MakeStrHashValue__pfc0(n2, fr, xd, nd, 0x1112d88u);
    const uint32_t p2 = p1->u8_0008 != 33 ? (uint32_t)0 : (uint32_t)p1 + 144;
    const int32_t n10 = at<int32_t>(p2 + 8);
    uint32_t p3{};
    if (n10 <= 0)
        p3 = 0;
    else
    {
        p3 = at<int32_t>(p2 + 4);
        if (at<int32_t>(at<int32_t>(p3) + 4) != n8)
        {
            int32_t n11 = 0;
            int32_t n12 = p3;
            int32_t n13 = p3;
            for (;;)
            {
                if (n11 + 1 >= n10)
                {
                    p3 = n13;
                    break;
                }
                if (at<int32_t>(at<int32_t>(p3 + 68) + 4) == n8)
                {
                    p3 = n12 + 68;
                    break;
                }
                n11 += 1;
                p3 += 68;
                n13 = n12 + 68;
                n12 += 68;
            }
        }
    }
    const uint32_t n14 = at<int32_t>(p3 + 8);
    if ((n14 >> 4 & 0x3ffu) == 0)
        return -1;
    const uint32_t p4 = at<int32_t>(p3 + 4);
    uint32_t p5 = at<int32_t>(p4);
    int32_t n16 = 0;
    while (at<int32_t>(p5 + 4) != n9)
    {
        if (!(n16 + 1 < (int32_t)(n14 >> 4 & 0x3ffu)))
            return -1;
        p5 = at<int32_t>(p4 + (n16 + 1) * 28);
        n16 += 1;
    }
    return at<int32_t>(p5 + 20);
}

// SpriteMenuSetSelectSubMenuId (0x1112fa0)
int32_t SpriteMenuSetSelectSubMenuId(gptr<S1105> p1, uint32_t n1)
{
    uint32_t p2{}, n4{}, p3{}, p4{}, p5{}, n10{};
    int32_t n2{}, n5{}, n6{}, n7{}, n8{}, n3{}, n9{};
    bool b1{};
    p2 = p1->u8_0008 != 33 ? uint32_t(0) : uint32_t((uint32_t)p1 + 144);
    n2 = at<int32_t>(p2 + 12);
    if (n2 == -1)
        return n2 << 4;
    n4 = n2 * 68;
    p3 = at<int32_t>(p2 + 4) + n4;
    n5 = (uint32_t)at<int32_t>(p3 + 8) >> 4 & 0x3ffu;
    if (n5 != 0)
    {
        n6 = at<int32_t>(p3 + 4);
        n7 = n6;
        n8 = 0;
        for (;;)
        {
            p4 = at<int32_t>(n6);
            if ((at<int32_t>(p4 + 16) & 2) != 0)
            {
                n3 = at<int32_t>(p3 + 56) << 11 >> 22;
                if (at<int32_t>(p4 + 20) == n3)
                    break;
            }
            b1 = n8 + 1 < n5;
            if (!b1)
            {
                n3 = (int32_t)(b1);
                goto L_1113034;
            }
            n6 += 28;
            n7 += 28;
            n8 += 1;
        }
        p5 = n7;
        goto L_1113038;
    }
    n3 = n4;
L_1113034:;
    p5 = 0;
L_1113038:;
    if (p5 == 0)
        return n3;
    n9 = at<int32_t>(at<int32_t>(p5) + 16) & 0x100u;
    if (n9 == 0)
    {
        n10 = at<int32_t>(p3 + 56);
        n3 = n10 & 0x801fffffu | (n1 & 0x3ffu) << 21;
        at<int32_t>(p3 + 56) = n3;
        return n3;
    }
    at<int32_t>(p5 + 12) = n1;
    return n9;
}

// SpriteMenuSetSliderValue (0x1113178)
int32_t SpriteMenuSetSliderValue(gptr<S4963> p1, uint32_t n1)
{
    uint32_t p2{}, n4{}, p3{}, p4{}, p5{}, n10{};
    int32_t n2{}, n5{}, n6{}, n7{}, n8{}, n3{}, n9{};
    bool b1{};
    p2 = p1->u8_0008 != 33 ? uint32_t(0) : uint32_t((uint32_t)p1 + 144);
    n2 = at<int32_t>(p2 + 12);
    if (n2 == -1)
        return n2 << 4;
    n4 = n2 * 68;
    p3 = at<int32_t>(p2 + 4) + n4;
    n5 = (uint32_t)at<int32_t>(p3 + 8) >> 4 & 0x3ffu;
    if (n5 != 0)
    {
        n6 = at<int32_t>(p3 + 4);
        n7 = n6;
        n8 = 0;
        for (;;)
        {
            p4 = at<int32_t>(n6);
            if ((at<int32_t>(p4 + 16) & 2) != 0)
            {
                n3 = at<int32_t>(p3 + 56) << 11 >> 22;
                if (at<int32_t>(p4 + 20) == n3)
                    break;
            }
            b1 = n8 + 1 < n5;
            if (!b1)
            {
                n3 = (int32_t)(b1);
                goto L_111320c;
            }
            n6 += 28;
            n7 += 28;
            n8 += 1;
        }
        p5 = n7;
        goto L_1113210;
    }
    n3 = n4;
L_111320c:;
    p5 = 0;
L_1113210:;
    if (p5 == 0)
        return n3;
    n9 = at<int32_t>(at<int32_t>(p5) + 16) & 0x100u;
    if (n9 == 0)
    {
        n10 = at<int32_t>(p3 + 56);
        n3 = n10 & 0x801fffffu | (n1 & 0x3ffu) << 21;
        at<int32_t>(p3 + 56) = n3;
        return n3;
    }
    at<int32_t>(p5 + 12) = n1;
    return n9;
}

// SpriteMenuSetSliderValueByHash (0x1113260)
uint32_t SpriteMenuSetSliderValueByHash(gptr<S4964> p1, int32_t n1, int32_t n2, int32_t n3)
{
    uint32_t p2{}, p3{}, p4{};
    int32_t n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{};
    p2 = p1->u8_0008 != 33 ? uint32_t(0) : uint32_t((uint32_t)p1 + 144);
    n4 = at<int32_t>(p2 + 8);
    if (n4 <= 0)
        p3 = 0;
    else
    {
        p3 = at<int32_t>(p2 + 4);
        if (at<int32_t>(at<int32_t>(p3) + 4) != n1)
        {
            n5 = 0;
            n6 = p3;
            n7 = p3;
            for (;;)
            {
                if (n5 + 1 >= n4)
                {
                    p3 = n7;
                    break;
                }
                if (at<int32_t>(at<int32_t>(p3 + 68) + 4) == n1)
                {
                    p3 = n6 + 68;
                    break;
                }
                n5 += 1;
                p3 += 68;
                n7 = n6 + 68;
                n6 += 68;
            }
        }
    }
    n8 = (uint32_t)at<int32_t>(p3 + 8) >> 4 & 0x3ffu;
    if (n8 != 0)
    {
        n9 = at<int32_t>(p3 + 4);
        n10 = 0;
        n11 = n9;
        while (at<int32_t>(at<int32_t>(n9) + 4) != n2)
        {
            if (n10 + 1 >= n8)
                goto L_111331c;
            n9 += 28;
            n10 += 1;
            n11 += 28;
        }
        p4 = n11;
        at<int32_t>(p4 + 12) = n3;
        return p4;
    }
L_111331c:;
    p4 = 0;
    at<int32_t>(p4 + 12) = n3;
    return p4;
}

// SpriteMenuSetSliderValueByHashStr (0x1113328)
float SpriteMenuSetSliderValueByHashStr(gptr<S1105> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{}, p2{}, p3{}, n11{}, p4{};
    float xd{}, x1{};
    int32_t n8{}, n9{}, n10{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{};
    n8 = slot::MakeStrHashValue(n1, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x1113354u);
    n9 = slot::MakeStrHashValue__pfc0(n2, fr, x1, nd, 0x1113360u);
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
            goto L_11133e0;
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
L_11133e0:;
    n15 = n11 >> 4 & 0x3ffu;
    if (n15 != 0)
    {
        n16 = at<int32_t>(p3 + 4);
        n17 = 0;
        n18 = n16;
        while (at<int32_t>(at<int32_t>(n16) + 4) != n9)
        {
            if (n17 + 1 >= n15)
                goto L_1113424;
            n16 += 28;
            n17 += 1;
            n18 += 28;
        }
        p4 = n18;
        at<int32_t>(p4 + 12) = n3;
        return x1;
    }
L_1113424:;
    p4 = 0;
    at<int32_t>(p4 + 12) = n3;
    return x1;
}

// SpriteMenuSetCheckBoxByPartsId (0x1113448)
int32_t SpriteMenuSetCheckBoxByPartsId(gptr<S4965> p1, int32_t n1, int32_t n2, uint32_t n3)
{
    const uint32_t n4 = at<int32_t>((p1->u8_0008 != 33 ? (uint32_t)0 : (uint32_t)p1 + 144) + 4);
    const uint32_t p2 = n4 + n1 * 68;
    if (n2 <= 0)
        return n4;
    if (!(n2 < (int32_t)((uint32_t)at<int32_t>(p2 + 8) >> 4 & 0x3ffu)))
        return n2 << 3;
    const uint32_t p3 = at<int32_t>(n2 * 28 + at<int32_t>(p2 + 4));
    if (n3 >= 2u)
        return p3;
    at<int32_t>(p3 + 12) = n3;
    return p3;
}

// SpriteMenuSetCheckBoxByHash (0x11134b0)
int32_t SpriteMenuSetCheckBoxByHash(gptr<S4923> p1, int32_t n1, int32_t n2, uint32_t n3)
{
    uint32_t p2{}, p3{}, n5{}, p4{}, p5{};
    int32_t n4{}, n6{}, n7{}, n8{}, n9{}, n10{};
    p2 = p1->u8_0008 != 33 ? (uint32_t)0 : (uint32_t)p1 + 144;
    n4 = at<int32_t>(p2 + 8);
    if (n4 <= 0)
        p3 = 0;
    else
    {
        p3 = at<int32_t>(p2 + 4);
        if (at<int32_t>(at<int32_t>(p3) + 4) == n1)
        {
            n5 = at<int32_t>(p3 + 8);
            goto L_1113520;
        }
        n6 = 0;
        n7 = p3;
        n8 = p3;
        for (;;)
        {
            if (n6 + 1 >= n4)
            {
                p3 = n8;
                break;
            }
            if (at<int32_t>(at<int32_t>(p3 + 68) + 4) == n1)
            {
                p3 = n7 + 68;
                break;
            }
            n6 += 1;
            p3 += 68;
            n8 = n7 + 68;
            n7 += 68;
        }
    }
    n5 = at<int32_t>(p3 + 8);
L_1113520:;
    if ((n5 >> 4 & 0x3ffu) == 0)
        return -1;
    p4 = at<int32_t>(p3 + 4);
    p5 = at<int32_t>(p4);
    if (at<int32_t>(p5 + 4) != n2)
    {
        n9 = 1;
        for (;;)
        {
            if (!(n9 < (int32_t)(n5 >> 4 & 0x3ffu)))
                return -1;
            p5 = at<int32_t>(p4 + n9 * 28);
            if (at<int32_t>(p5 + 4) == n2)
                break;
            n9 += 1;
        }
        n10 = (int32_t)(n3 < 2u);
    }
    else
    {
        n10 = (int32_t)(n3 < 2u);
        n9 = 0;
    }
    if (n10 != 0)
    {
        at<int32_t>(p5 + 12) = n3;
        return n9;
    }
    return n9;
}

// SpriteMenuSetNumPartsFormatByHash (0x11135a0)
int32_t SpriteMenuSetNumPartsFormatByHash(gptr<S4966> p1, int32_t n1, int32_t n2, int32_t n3)
{
    uint32_t p2{}, p3{}, n5{}, p4{};
    int32_t n4{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{};
    p2 = p1->u8_0008 != 33 ? uint32_t(0) : uint32_t((uint32_t)p1 + 144);
    n4 = at<int32_t>(p2 + 8);
    if (n4 <= 0)
        p3 = 0;
    else
    {
        p3 = at<int32_t>(p2 + 4);
        if (at<int32_t>(at<int32_t>(p3) + 4) == n1)
        {
            n5 = at<int32_t>(p3 + 8);
            goto L_1113618;
        }
        n6 = 0;
        n7 = p3;
        n8 = p3;
        for (;;)
        {
            if (n6 + 1 >= n4)
            {
                p3 = n8;
                break;
            }
            if (at<int32_t>(at<int32_t>(p3 + 68) + 4) == n1)
            {
                p3 = n7 + 68;
                break;
            }
            n6 += 1;
            p3 += 68;
            n8 = n7 + 68;
            n7 += 68;
        }
    }
    n5 = at<int32_t>(p3 + 8);
L_1113618:;
    n9 = n5 >> 4 & 0x3ffu;
    if (n9 != 0)
    {
        n10 = at<int32_t>(p3 + 4);
        n11 = 0;
        n12 = n10;
        while (at<int32_t>(at<int32_t>(n10) + 4) != n2)
        {
            if (n11 + 1 >= n9)
                goto L_111365c;
            n10 += 28;
            n11 += 1;
            n12 += 28;
        }
        p4 = n12;
        goto L_1113660;
    }
L_111365c:;
    p4 = 0;
L_1113660:;
    n13 = at<int32_t>(p4 + 24) & 0xf00fffffu | (uint8_t)n3 << 20;
    at<int32_t>(p4 + 24) = n13;
    return n13;
}

// SpriteMenuSetNumPartsFormatByHashStr (0x1113688)
void SpriteMenuSetNumPartsFormatByHashStr(gptr<S4967> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{}, p2{}, p3{}, n11{}, p4{};
    float xd{};
    int32_t n8{}, n9{}, n10{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{};
    n8 = slot::MakeStrHashValue(n1, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x11136b4u);
    n9 = slot::MakeStrHashValue__pfc0(n2, fr, xd, nd, 0x11136c0u);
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
            goto L_1113730;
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
L_1113730:;
    n15 = n11 >> 4 & 0x3ffu;
    if (n15 != 0)
    {
        n16 = at<int32_t>(p3 + 4);
        n17 = 0;
        n18 = n16;
        for (;;)
        {
            if (at<int32_t>(at<int32_t>(n16) + 4) == n9)
            {
                p4 = n18;
                at<int32_t>(p4 + 24) = at<int32_t>(p4 + 24) & 0xf00fffffu | (uint8_t)n3 << 20;
                return;
            }
            if (n17 + 1 >= n15)
                break;
            n16 += 28;
            n17 += 1;
            n18 += 28;
        }
    }
    p4 = 0;
    at<int32_t>(p4 + 24) = at<int32_t>(p4 + 24) & 0xf00fffffu | (uint8_t)n3 << 20;
}

// SpriteMenuSetAnimParam (0x11137e0)
int32_t SpriteMenuSetAnimParam(int32_t n1, gptr<S4969> p1, uint32_t n2, int32_t n3, int32_t n4, float x1)
{
    if (p1 == 0)
        return n1;
    const uint32_t n5 = p1->i32_0008;
    n1 = n5 >> 27 & 0xfu;
    if (n1 == 0 || n4 != 0)
    {
        if (n1 != n2)
            p1->f32_000c = x1;
        n1 = (n5 & 0x87ffffffu | (n2 & 0xfu) << 27) & 0x7fffffffu | n3 << 31;
        p1->i32_0008 = n1;
        return n1;
    }
    return n1;
}

// SpriteMenuIsFadeCheckAllLayer (0x1113848)
int32_t SpriteMenuIsFadeCheckAllLayer(gptr<S1105> p1)
{
    const uint32_t p2 = p1->u8_0008 != 33 ? uint32_t(0) : uint32_t((uint32_t)p1 + 144);
    if (at<int32_t>(p2 + 8) > 0)
    {
        int32_t n1 = 0;
        int32_t n2 = 0;
        for (;;)
        {
            float xd{};
            const int32_t n3 = SpriteMenuIsFadeCheckLayer(p1, n2, xd);
            if (n3 != 0)
                return 1;
            if (!(n1 + 1 < at<int32_t>(p2 + 8)))
                break;
            n2 = n1 + 1;
            n1 += 1;
        }
    }
    return 0;
}

// SpriteMenuIsFadeCheckLayer (0x11138c8)
int32_t SpriteMenuIsFadeCheckLayer(gptr<S1105> p1, int32_t n1, float &r_f0)
{
    uint32_t p2{};
    int32_t n2{}, n3{}, n4{}, n5{};
    float x1{};
    p2 = at<int32_t>((p1->u8_0008 != 33 ? (uint32_t)0 : (uint32_t)p1 + 144) + 4) + n1 * 68;
    n2 = at<int32_t>(at<int32_t>(p2) + 12);
    if (n2 == 2)
        n3 = p2 + 28;
    else
    {
        if (n2 >= 3)
        {
            if (n2 == 3)
            {
                n3 = p2 + 28;
                goto L_1113930;
            }
            n4 = 4;
        }
        else
            n4 = 1;
        n3 = n2 == n4 ? int32_t(p2 + 32) : int32_t(p2 + 12);
    }
L_1113930:;
    x1 = at<float>(n3);
    if (fin(at<float>(p2 + 16)) != fin(x1))
    {
        n5 = 1;
        r_f0 = x1;
        return n5;
    }
    n5 = 0;
    r_f0 = x1;
    return n5;
}

// SpriteMenuGetFadeByLayer (0x1113950)
float SpriteMenuGetFadeByLayer(gptr<S1105> p1, int32_t n1)
{
    const uint32_t p2 = at<int32_t>((p1->u8_0008 != 33 ? (uint32_t)0 : (uint32_t)p1 + 144) + 4) + n1 * 68;
    const int32_t n2 = at<int32_t>(at<int32_t>(p2) + 12);
    int32_t n3{};
    if (n2 == 2)
    {
        n3 = p2 + 28;
        return at<float>(n3);
    }
    int32_t n4{};
    if (n2 >= 3)
    {
        if (n2 == 3)
        {
            n3 = p2 + 28;
            return at<float>(n3);
        }
        n4 = 4;
    }
    else
        n4 = 1;
    if (n2 == n4)
    {
        n3 = p2 + 32;
        return at<float>(n3);
    }
    n3 = p2 + 12;
    return at<float>(n3);
}

// DeleteScriptSpriteMenuObj (0x11139c0)
int32_t DeleteScriptSpriteMenuObj(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n1 = p1->u8_0008;
    tick(8);
    flushScriptObj(p1, fr);
    const int32_t n2 = at<int32_t>((n1 != 33 ? (uint32_t)0 : (uint32_t)p1 + 32) + 160);
    if (n2 == 0)
        return n2;
    float xd{};
    return slot::dyn(n2, p1, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x11139fcu);
}

// CreateScriptSpriteMenuObj (0x1113a10)
uint32_t CreateScriptSpriteMenuObj(int32_t n1, int32_t n2, gptr<S4907> p1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    tick(8);
    const int32_t n3 = manager_sub_011117C0(p1);
    tick(8);
    const int32_t n4 = GetScriptObjWorkSize((uint32_t)p1 + 44);
    slot::sfreg(0, x1);
    uint32_t nd{};
    float x2{};
    const uint32_t p2 = slot::_isysCreateObj(n1, 33, 208, n2 + n3 + n4, g::a_011139c0, 16, 0, 0, fr, x2, nd, 0x1113a74u);
    if (p2 == 0)
    {
        r_f0 = x2;
        return p2;
    }
    tick(8);
    isysSetObjImmediateDeleteFunc(p2, g::a_01113d00);
    tick(8);
    initScriptObj(p2, (uint32_t)p1 + 44, x2, fr);
    tick(8);
    x2 = manager_sub_01111300(p2, p1, 0, 0, 0, 0, 0, fr);
    at<int32_t>((at<uint8_t>(p2 + 8) != 33 ? (uint32_t)0 : p2 + 32) + 160) = p1->i32_0028;
    r_f0 = x2;
    return p2;
}

// spriteMenuObjPadChangeHorse (0x1113b48)
int32_t spriteMenuObjPadChangeHorse(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    int32_t n1{}, n2{};
    mcGetCompleteTimeAttack(fr, fr + 4);
    n1 = at<int32_t>(fr + 4);
    n2 = at<int32_t>(fr);
    if (n1 != 0)
    {
        if (n2 != 0 && (g::i32_0118d680 & 1 << (at<int8_t>(g::i32_0118cd88 + 11) & 0x1fu)) != 0)
            return 1;
        if (n1 != 0)
            goto L_1113ba4;
    }
    if (n2 == 0)
        goto L_1113bc8;
L_1113ba4:;
    if ((g::i32_0118d680 & 1 << (at<int8_t>(g::i32_0118cd88 + 12) & 0x1fu)) != 0)
        return 2;
L_1113bc8:;
    return 0;
}

// manager_sub_01113BD8 (0x1113bd8)
int32_t manager_sub_01113BD8(gptr<S4873> p1)
{
    const int32_t n1 = p1->i32_0008 & 0xfu;
    int32_t n2{};
    if (n1 == 1)
    {
        const gptr<S1946> p2 = p1->p_0000;
        manager_sub_0110EB10(p1, p2->i32_000c);
        n2 = p1->i32_0008 & 0xfffffff0u | 2;
    }
    else
    {
        if (n1 != 4)
            return 4;
        const gptr<S1946> p3 = p1->p_0000;
        manager_sub_0110EB10(p1, p3->i32_000c);
        n2 = p1->i32_0008 & 0xfffffff0u | 5;
    }
    p1->i32_0008 = n2;
    return n2;
}

// manager_sub_01113C60 (0x1113c60)
int32_t manager_sub_01113C60(gptr<S4899> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    const uint32_t n6 = p1->u8_0008;
    const uint32_t p2 = n6 == 33 ? (uint32_t)p1 + 144 : (uint32_t)0;
    int32_t n7 = at<int32_t>(p2 + 8);
    if (n7 <= 0)
    {
        r_f0 = x1;
        return n6 ^ 0x21u;
    }
    uint32_t n9 = at<int32_t>(p2 + 4);
    uint32_t n10 = 0;
    int32_t n11 = 0;
    for (;;)
    {
        tick(32);
        const uint32_t p3 = n9 + n10;
        if ((at<int32_t>(p3 + 8) & 0xfu) != 0)
        {
            tick(8);
            x1 = manager_sub_01110E98(p3, n1, n2, n3, n4, n5, 1.0f, fr);
            n7 = at<int32_t>(p2 + 8);
        }
        const bool b1 = n11 + 1 < n7;
        if (!b1)
        {
            r_f0 = x1;
            return (int32_t)(b1);
        }
        n9 = at<int32_t>(p2 + 4);
        n10 += 68;
        n11 += 1;
    }
}

// manager_sub_01113D00 (0x1113d00)
int32_t manager_sub_01113D00(int32_t n1, uint32_t sp, float &r_f0)
{
    float x1{};
    const int32_t n2 = flushScriptObjImmediate(n1, slot::freg(0), sp, x1);
    r_f0 = x1;
    return n2;
}

// manager_sub_01113D18 (0x1113d18)
float manager_sub_01113D18(int32_t n1, gptr<S3258> p1, gptr<S3286> p2, int32_t n2, int32_t n3, int32_t n4, int32_t n5, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t n6{}, p3{}, p4{}, n10{}, p5{}, p6{}, p7{}, nd{}, n19{};
    int32_t n7{}, n8{}, n9{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n20{}, n21{};
    float xd{}, x2{}, x3{}, x4{};
    if (p1->i32_0004 <= 0)
        return x1;
    n6 = p2->i32_0000;
    p3 = p2;
    n7 = p2;
    n8 = 0;
    for (;;)
    {
        tick(32);
        n9 = n6 & 0x3ffffu;
        p4 = n9 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 - n9));
        if (p4 == 0)
            n10 = 0;
        else
            n10 = p4 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 16));
        p5 = n10 + (g::i32_0118fe10 << 2);
        n11 = at<int32_t>(p5 - 4) & 0x3ffffu;
        p6 = n11 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 - 4 - n11));
        if (p6 == 0)
            p7 = 0;
        else
            p7 = p6 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p6 + 16));
        n12 = at<int32_t>(p3 + 8);
        n13 = at<int32_t>(p7 + 12);
        if (p1->i32_0008 < n12 + 1)
            p1->i32_0008 = n12 + 1;
        tick(8);
        n14 = spriteCreateObject(n1, n13, n7, n2, n3, n4, n5, fr, xd);
        at<int32_t>((n8 << 2) + p1->i32_0000) = n14;
        at<int32_t>(p3 + 80) = n14;
        tick(8);
        spriteSetPosition(n14, at<float>(p3 + 12), at<float>(p3 + 16));
        slot::spriteSetTextureCoordinateUV(n14, at<float>(p3 + 28), at<float>(p3 + 32), at<float>(p3 + 36), at<float>(p3 + 40), xd, nd, 0x1113e64u);
        x2 = at<float>(p3 + 44);
        if (!xle(2.1474836e+09f, x2))
        {
            x3 = at<float>(p3 + 48);
            n15 = toint(x2);
        }
        else
        {
            x3 = at<float>(p3 + 48);
            n15 = toint(xsub(x2, 2.1474836e+09f)) | 0x80000000u;
        }
        n16 = !xle(2.1474836e+09f, x3) ? int32_t(toint(x3)) : int32_t(toint(xsub(x3, 2.1474836e+09f)) | 0x80000000u);
        x4 = at<float>(p3 + 52);
        n17 = !xle(2.1474836e+09f, x4) ? int32_t(toint(x4)) : int32_t(toint(xsub(x4, 2.1474836e+09f)) | 0x80000000u);
        x1 = at<float>(p3 + 56);
        if (!xle(2.1474836e+09f, x1))
            n18 = toint(x1);
        else
        {
            x1 = xsub(x1, 2.1474836e+09f);
            n18 = toint(x1) | 0x80000000u;
        }
        tick(8);
        spriteSetColor(n14, (uint8_t)n15, (uint8_t)n16, (uint8_t)n17, (uint8_t)n18);
        tick(8);
        spriteSetScale(n14, at<float>(p3 + 20), at<float>(p3 + 24));
        tick(8);
        spriteSetRotation(n14, at<float>(p3 + 60));
        tick(8);
        spriteSetPriority(n14, 1);
        n19 = at<int32_t>(p3 + 64);
        if (n19 >= 7u)
        {
            n20 = 0;
            n21 = at<int32_t>(p3 + 68);
        }
        else
        {
            switch (n19)
            {
            case 0:
            {
                n20 = 0;
                goto L_1113fc4;
            }
            case 1:
            {
                n20 = 1;
                goto L_1113fc4;
            }
            case 2:
            {
                n20 = 2;
                goto L_1113fc4;
            }
            case 3:
            {
                n20 = 3;
                goto L_1113fc4;
            }
            case 4:
            {
                n20 = 4;
                goto L_1113fc4;
            }
            case 5:
            {
                n20 = 5;
                goto L_1113fc4;
            }
            case 6:
            {
                n20 = 6;
                goto L_1113fc4;
            }
            default: __builtin_unreachable();
            }
L_1113fc4:;
            n21 = at<int32_t>(p3 + 68);
        }
        tick(8);
        spriteSetBlendMode(n14, sx64(n20), n21, at<int32_t>(p3 + 72));
        if (!(n8 + 1 < p1->i32_0004))
            return x1;
        n6 = at<int32_t>(p3 + 84);
        p3 += 84;
        n8 += 1;
    }
}

// DeleteScriptSpriteObj (0x11141c0)
int32_t DeleteScriptSpriteObj(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n1 = p1->u8_0008;
    const uint32_t p2 = n1 == 14 ? (uint32_t)p1 + 144 : (uint32_t)0;
    const int32_t n2 = at<int32_t>(p2 + 80);
    at<int32_t>(p2 + 76) = 0;
    if (n2 == 0)
        at<int32_t>(p2 + 80) = 1;
    tick(8);
    flushScriptObj(p1, fr);
    const int32_t n3 = at<int32_t>((n1 == 14 ? (uint32_t)p1 + 32 : (uint32_t)0) + 204);
    if (n3 == 0)
        return n3;
    float xd{};
    return slot::dyn(n3, p1, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x1114224u);
}

// GetScriptSpriteObjWorkSize (0x1114278)
int32_t GetScriptSpriteObjWorkSize(gptr<S5002> p1)
{
    const int32_t n1 = p1->i32_0008;
    const int32_t n2 = GetScriptObjWorkSize((uint32_t)p1 + 60);
    return n1 * 135 + 67 + n2;
}

// manager_sub_011143A8 (0x11143a8)
int32_t manager_sub_011143A8(gptr<S5003> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const uint32_t n1 = p1->u8_0008;
    const uint32_t p2 = n1 == 14 ? (uint32_t)p1 + 144 : (uint32_t)0;
    if (at<int32_t>(p2 + 76) == 0)
        return n1 ^ 0xeu;
    int32_t n3 = at<int32_t>(p2 + 4);
    int32_t n4 = 1;
    for (;;)
    {
        if (n3 > 0)
        {
            int32_t n5 = 0;
            uint32_t n6 = at<int32_t>(p2);
            for (;;)
            {
                const uint32_t p3 = at<int32_t>((n5 << 2) + n6);
                if (at<uint8_t>(p3 + 76) == n4)
                {
                    uint32_t nd{};
                    float xd{};
                    slot::spriteDrawSprite(p3, sx64(at<int32_t>(p2 + 28)), at<int32_t>(p2 + 72), -1, fin(at<float>(p2 + 12)) + fin(at<float>(p2 + 20)), fin(at<float>(p2 + 16)) + fin(at<float>(p2 + 24)), at<float>(p2 + 32), at<float>(p2 + 36), at<float>(p2 + 40), at<float>(p2 + 48), fr, xd, nd, 0x1114440u);
                    n3 = at<int32_t>(p2 + 4);
                }
                if (n5 + 1 >= n3)
                    break;
                n5 += 1;
                n6 = at<int32_t>(p2);
            }
        }
        const bool b1 = n4 + 1 < 4;
        if (!b1)
            return (int32_t)(b1);
        n4 += 1;
    }
}

// manager_sub_01114478 (0x1114478)
int32_t manager_sub_01114478(int32_t n1, uint32_t sp, float &r_f0)
{
    float x1{};
    const int32_t n2 = flushScriptObjImmediate(n1, slot::freg(0), sp, x1);
    r_f0 = x1;
    return n2;
}

// CreateSubLinkObj (0x11144b0)
uint32_t CreateSubLinkObj(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::_isysCreateObj(n1, 21, 48, n4 + 32, 0, 16, n5, n6, fr, xd, nd, 0x11144f8u);
    if (p1 == 0)
        return p1;
    tick(8);
    isysSetObjImmediateDeleteFunc(p1, g::a_01114700);
    const uint32_t p2 = at<uint8_t>(p1 + 8) == 21 ? p1 + 28 : (uint32_t)0;
    slot::InitTwoWayLink(p2, p1, xd, nd, 0x1114534u);
    const int32_t n7 = slot::iosMallocAlign(at<int32_t>(p1), n4, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1114544u);
    at<int32_t>(p2 + 16) = n7;
    const uint32_t p3 = at<uint8_t>(p1 + 8) != 21 ? (uint32_t)0 : p1 + 28;
    at<int32_t>(p3 + 12) = n2;
    if (n3 == 0)
        return p1;
    tick(8);
    lib::memcpy(at<int32_t>(p3 + 16), n3, n4);
    return p1;
}

// SetSubLinkObjDeleteFuncInfo (0x11145a0)
void SetSubLinkObjDeleteFuncInfo(gptr<S5004> p1, int32_t n1, int32_t n2, int32_t n3)
{
    const uint32_t p2 = p1->u8_0008 != 21 ? (uint32_t)0 : (uint32_t)p1 + 28;
    at<int32_t>(p2 + 12) = n1;
    if (n2 == 0)
        return;
    lib::memcpy(at<int32_t>(p2 + 16), n2, n3);
}

// DeleteSubLinkObjLink (0x11145f0)
int32_t DeleteSubLinkObjLink(gptr<S5005> p1)
{
    const int32_t n1 = p1->u8_0008;
    float xd{};
    uint32_t nd{};
    return slot::DeleteTwoWayLink(n1 != 21 ? (uint32_t)0 : (uint32_t)p1 + 28, xd, nd, 0x0u);
}

// manager_sub_01114700 (0x1114700)
int32_t manager_sub_01114700(gptr<S5012> p1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    const uint32_t n1 = p1->u8_0008;
    const uint32_t p2 = n1 == 21 ? (uint32_t)p1 + 28 : (uint32_t)0;
    const int32_t n2 = at<int32_t>(p2 + 12);
    int32_t n3{};
    if (n2 == 0)
        n3 = n1 ^ 0x15u;
    else
    {
        const int32_t n4 = at<int32_t>(p2 + 16);
        slot::sfreg(0, x1);
        slot::dyn(n2, p1, n4, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, x1, 0x1114748u);
        at<int32_t>(p2 + 12) = 0;
        n3 = p1->u8_0008 ^ 0x15u;
    }
    r_f0 = x1;
    uint32_t nd{};
    float xd{};
    return slot::DeleteTwoWayLink(n3 == 0 ? (uint32_t)p1 + 28 : (uint32_t)0, xd, nd, 0x0u);
}

// InitSubLinkObj (0x1114778)
int32_t InitSubLinkObj(gptr<S1105> p1, int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const uint32_t p2 = p1->u8_0008 == 21 ? (uint32_t)p1 + 28 : (uint32_t)0;
    uint32_t nd{};
    float xd{};
    slot::InitTwoWayLink(p2, p1, xd, nd, 0x11147d0u);
    const int32_t n4 = slot::iosMallocAlign(p1->p_0000, n3, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x11147e0u);
    at<int32_t>(p2 + 16) = n4;
    const uint32_t p3 = p1->u8_0008 != 21 ? (uint32_t)0 : (uint32_t)p1 + 28;
    at<int32_t>(p3 + 12) = n1;
    if (n2 == 0)
        return p3;
    const int32_t n5 = at<int32_t>(p3 + 16);
    return lib::memcpy(n5, n2, n3);
}

// ViewIntervalClip (0x1114858)
float ViewIntervalClip(int32_t n1, int32_t n2, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    float x2 = vu.get(21);
    float x3 = vu.get(22);
    float x4 = vu.get(23);
    float x5 = vu.get(27);
    float x6 = vu.get(31);
    const uint32_t fr = sp - 96;
    float x7{}, xd{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{};
    uint32_t nd{}, p1{}, p2{}, n3{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{};
    int32_t n4{}, n5{}, n6{};
    x7 = fin(x1);
    p1 = slot::GetCharacterClass(n1, xd, nd, 0x1114888u);
    x8 = at<float>(p1 + 4460);
    if (fin(x8) != -1.0f)
    {
        x9 = fin(at<float>(p1 + 4456));
        if (x9 < x7)
        {
            p2 = at<int32_t>(p1 + 4416);
            n3 = at<int32_t>(p2 + 300);
            n4 = n3 & 0x3ffffu;
            p3 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 300 - n4));
            if (p3 != 0 && p3 != g::i32_001e0ed4)
                p4 = at<int32_t>(p3 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
            else
                p4 = 0;
            if (p4 == 0)
            {
                x10 = x7 - x9;
                x11 = 0.0f;
            }
            else
            {
                p5 = slot::GetLayoutClass(n1, fr, xd, nd, 0x111494cu);
                p6 = slot::GetLayoutClass(n2, fr, xd, nd, 0x1114958u);
                p7 = at<int32_t>(p6 + 308);
                p8 = at<int32_t>(p5 + 308);
                x12 = at<float>(p8 + 4);
                x13 = at<float>(p8 + 8);
                x14 = at<float>(p8 + 12);
                x15 = at<float>(p7 + 4);
                x16 = at<float>(p7 + 8);
                x17 = at<float>(p7 + 12);
                at<float>(fr + 16) = vusub(fin(at<float>(p8)), fin(at<float>(p7)));
                at<float>(fr + 20) = vusub(fin(x12), fin(x15));
                at<float>(fr + 24) = vusub(fin(x13), fin(x16));
                at<float>(fr + 28) = vusub(fin(x14), fin(x17));
                p9 = at<int32_t>(p6 + 316);
                x18 = fin(at<float>(p9));
                x19 = fin(at<float>(p9 + 4));
                x20 = fin(at<float>(p9 + 8));
                x21 = fin(at<float>(p9 + 12));
                x6 = vumul(x18, x21);
                x5 = vusub(1.0f, 1.0f);
                x22 = vuadd(1.0f, 1.0f);
                p10 = fr;
                at<float>(p10) = vumul(vusub(vumul(x20, x18), vumul(x21, x19)), x22);
                at<float>(p10 + 4) = vumul(vuadd(vumul(x20, x19), x6), x22);
                at<float>(p10 + 8) = vuadd(vumul(vusub(vusub(0.0f, vumul(x18, x18)), vumul(x19, x19)), x22), 1.0f);
                at<float>(p10 + 12) = x5;
                p11 = fr;
                x4 = at<float>(fr + 28);
                x23 = vumul(fin(at<float>(p11 + 4)), fin(at<float>(fr + 20)));
                x24 = fin(asfloat((uint32_t)(asint(vuadd(vuadd(vumul(fin(at<float>(p11)), fin(at<float>(fr + 16))), x23), vumul(fin(at<float>(p11 + 8)), fin(at<float>(fr + 24))))) | 0)));
                x25 = fin(at<float>(fr + 16));
                x26 = fin(at<float>(fr + 20));
                x27 = fin(at<float>(fr + 24));
                x2 = vumul(x26, x26);
                x3 = vumul(x27, x27);
                w1 = (uint64_t)(uint32_t)asint(x3) | sx64(asint(x4)) << 32;
                x28 = fsqrt(fdiv(x24, fin(asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x25, x25), x2), x3)) | 0)))));
                if (x24 < 0.0f)
                    x28 = -x28;
                vu.hset(2, w1);
                n5 = slot::iosgluGetCameraContext(fr, xd, nd, 0x1114a20u);
                n6 = at<int32_t>(p5 + 308);
                vu.set(35, vumul(x19, x21));
                GetScreenRadius(n5, n6, 1.0f, fr, x29);
                x30 = fin(x29);
                x31 = fin(at<float>(p4 + 4));
                if (x30 <= x31)
                    x11 = at<float>(p4 + 12);
                else
                {
                    if (x28 >= 0.0f)
                    {
                        x32 = fin(at<float>(p4 + 8));
                        if (x32 > x30)
                        {
                            x33 = at<float>(p1 + 4456);
                            x11 = fdiv(fin(at<float>(p4 + 12)) * (x32 - x30), x32 - x31);
                            goto L_1114a94;
                        }
                        x33 = at<float>(p1 + 4456);
                        x11 = 0.0f;
                        goto L_1114a94;
                    }
                    x11 = at<float>(p4 + 12);
                }
                x33 = at<float>(p1 + 4456);
L_1114a94:;
                x10 = x7 - fin(x33);
            }
            x34 = at<float>(p1 + 4452);
            at<float>(p1 + 4456) = x1;
            x8 = fin(x34) + x10;
            at<float>(p1 + 4452) = x8;
            if (fin(x11) > x8)
            {
                at<int32_t>(p1 + 4460) = 0;
                x8 = at<float>(p1 + 4460);
            }
            else
            {
                at<int32_t>(p1 + 4452) = 0;
                at<float>(p1 + 4460) = x8;
            }
        }
    }
    else
    {
        x35 = at<float>(p1 + 4456);
        x36 = at<float>(p1 + 4452);
        at<float>(p1 + 4456) = x1;
        at<int32_t>(p1 + 4452) = 0;
        x8 = fin(x36) + (x7 - fin(x35));
        at<float>(p1 + 4460) = x8;
    }
    vu.set(21, x2);
    vu.set(22, x3);
    vu.set(23, x4);
    vu.set(27, x5);
    vu.set(31, x6);
    vu.hset(2, w1);
    return x8;
}

// FlushRequestViewIntervalClip (0x1114b10)
void FlushRequestViewIntervalClip(int32_t n1)
{
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x1114b20u);
    at<float>(p1 + 4460) = -1.0f;
}

// transMicroCodeWithFlush (0x1114bc0)
uint64_t transMicroCodeWithFlush(int32_t n1)
{
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::iosDlGetLayer(xd, nd, 0x1114bd8u);
    const uint32_t p1 = n2 << 2;
    slot::iosDlChainTailCurrent(0x1195480ull, xd, nd, 0x1114bf8u);
    const int32_t n3 = at<int32_t>(p1 + 18967912);
    if (n3 == n1)
        return sx64(n3);
    const uint64_t w1 = slot::iosDlChainTailCurrent(sx64(at<int32_t>((n1 << 2) + 18402704)), xd, nd, 0x1114c18u);
    at<int32_t>(p1 + 18967912) = n1;
    return w1;
}

// resetMicroCodeManager (0x1114c30)
int32_t resetMicroCodeManager()
{
    int32_t n1 = 31;
    int32_t n2 = 18968036;
    for (;;)
    {
        at<int32_t>(n2) = 13;
        if (n1 - 1 < 0)
            return n2 - 4;
        n1 -= 1;
        n2 -= 4;
    }
}

// manager_sub_01115158 (0x1115158)
int32_t manager_sub_01115158(gptr<S5028> p1, int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const uint32_t p2 = at<int32_t>((uint32_t)p1->p_0184->i32_0020 + 8) + n1 * 144;
    const uint32_t p3 = (uint32_t)p1->p_0174->i32_0024 + n1 * 96;
    const uint32_t p4 = p1->i32_015c + (n1 << 6);
    int32_t n7{}, n6{};
    if (at<uint8_t>(p2 + 9) == 0)
    {
        if (at<uint8_t>(p2 + 8) == 0)
        {
            const uint32_t n3 = at<int32_t>(p2 + 4);
            const uint32_t n4 = at<int32_t>(at<int32_t>(p2 + 20) + n2 * 52);
            const uint32_t n5 = n4 << 4;
            const uint32_t p5 = at<int32_t>(p3 + 20) + n5;
            if (at<uint8_t>(at<int32_t>(p3 + 8) + n4) != 0)
                return p5;
            const uint32_t p6 = n5 + n3;
            const float x1 = fin(at<float>(p6));
            const float x2 = fin(at<float>(p6 + 4));
            const float x3 = fin(at<float>(p6 + 8));
            const float x4 = fin(at<float>(p6 + 12));
            const float x5 = at<float>(p4 + 4);
            const float x6 = at<float>(p4 + 8);
            const float x7 = at<float>(p4 + 12);
            const float x8 = at<float>(p4 + 20);
            const float x9 = at<float>(p4 + 24);
            const float x10 = at<float>(p4 + 28);
            const float x11 = at<float>(p4 + 36);
            const float x12 = at<float>(p4 + 40);
            const float x13 = at<float>(p4 + 44);
            const float x14 = at<float>(p4 + 52);
            const float x15 = at<float>(p4 + 56);
            const float x16 = at<float>(p4 + 60);
            at<float>(p5) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p4)), x1), vumul(fin(at<float>(p4 + 16)), x2)), vumul(fin(at<float>(p4 + 32)), x3)), vumul(fin(at<float>(p4 + 48)), x4));
            at<float>(p5 + 4) = vuadd(vuadd(vuadd(vumul(fin(x5), x1), vumul(fin(x8), x2)), vumul(fin(x11), x3)), vumul(fin(x14), x4));
            at<float>(p5 + 8) = vuadd(vuadd(vuadd(vumul(fin(x6), x1), vumul(fin(x9), x2)), vumul(fin(x12), x3)), vumul(fin(x15), x4));
            at<float>(p5 + 12) = vuadd(vuadd(vuadd(vumul(fin(x7), x1), vumul(fin(x10), x2)), vumul(fin(x13), x3)), vumul(fin(x16), x4));
            n7 = n4;
            n6 = p5;
        }
        else
        {
            const uint32_t n8 = at<int32_t>(p2 + 4);
            n7 = at<uint16_t>(at<int32_t>(p2 + 20) + n2 * 20 + 2);
            const uint32_t p7 = at<int32_t>(p3 + 20) + (n7 << 4);
            if (at<uint8_t>(at<int32_t>(p3 + 8) + n7) != 0)
                return p7;
            const uint32_t p8 = n8 + n7 * 12;
            at<float>(fr + 16) = at<float>(p8);
            at<float>(fr + 20) = at<float>(p8 + 4);
            const float x17 = at<float>(p8 + 8);
            at<float>(fr + 28) = 1.0f;
            at<float>(fr + 24) = x17;
            const uint64_t w1 = at<uint64_t>(fr + 24);
            at<uint64_t>(fr) = at<uint64_t>(fr + 16);
            at<uint64_t>(fr + 8) = w1;
            const float x18 = fin(at<float>(fr));
            const float x19 = fin(at<float>(fr + 4));
            const float x20 = fin(at<float>(fr + 8));
            const float x21 = fin(at<float>(fr + 12));
            const float x22 = at<float>(p4 + 4);
            const float x23 = at<float>(p4 + 8);
            const float x24 = at<float>(p4 + 12);
            const float x25 = at<float>(p4 + 20);
            const float x26 = at<float>(p4 + 24);
            const float x27 = at<float>(p4 + 28);
            const float x28 = at<float>(p4 + 36);
            const float x29 = at<float>(p4 + 40);
            const float x30 = at<float>(p4 + 44);
            const float x31 = at<float>(p4 + 52);
            const float x32 = at<float>(p4 + 56);
            const float x33 = at<float>(p4 + 60);
            at<float>(p7) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p4)), x18), vumul(fin(at<float>(p4 + 16)), x19)), vumul(fin(at<float>(p4 + 32)), x20)), vumul(fin(at<float>(p4 + 48)), x21));
            at<float>(p7 + 4) = vuadd(vuadd(vuadd(vumul(fin(x22), x18), vumul(fin(x25), x19)), vumul(fin(x28), x20)), vumul(fin(x31), x21));
            at<float>(p7 + 8) = vuadd(vuadd(vuadd(vumul(fin(x23), x18), vumul(fin(x26), x19)), vumul(fin(x29), x20)), vumul(fin(x32), x21));
            at<float>(p7 + 12) = vuadd(vuadd(vuadd(vumul(fin(x24), x18), vumul(fin(x27), x19)), vumul(fin(x30), x20)), vumul(fin(x33), x21));
            n6 = p7;
        }
    }
    else if (at<uint8_t>(p2 + 8) == 0)
    {
        const uint32_t p9 = at<int32_t>(p2 + 12);
        const uint32_t n9 = at<int32_t>(p2 + 4);
        n7 = at<int32_t>(at<int32_t>(p2 + 20) + n2 * 52);
        const uint32_t p10 = at<int32_t>(p3 + 20) + (n7 << 4);
        if (at<uint8_t>(at<int32_t>(p3 + 8) + n7) != 0)
            return p10;
        const uint32_t p11 = n9 + n7 * 6;
        at<int32_t>(fr + 32) = at<int16_t>(p11);
        at<int32_t>(fr + 36) = at<int16_t>(p11 + 2);
        const int32_t n10 = at<int16_t>(p11 + 4);
        at<int32_t>(fr + 44) = 0;
        at<int32_t>(fr + 40) = n10;
        const uint64_t w2 = at<uint64_t>(fr + 40);
        at<uint64_t>(fr + 16) = at<uint64_t>(fr + 32);
        at<uint64_t>(fr + 24) = w2;
        at<int32_t>(fr + 28) = at<int32_t>(fr + 28) >> 1;
        const float x34 = at<float>(fr + 20);
        const float x35 = at<float>(fr + 24);
        const float x36 = at<float>(fr + 28);
        const float x37 = at<float>(p9 + 20);
        const float x38 = at<float>(p9 + 24);
        const float x39 = at<float>(p9 + 28);
        const float x40 = at<float>(p9 + 4);
        const float x41 = at<float>(p9 + 8);
        at<float>(fr) = vuadd(vumul(vumul(vuitof(asint(at<float>(fr + 16))), 3.0517578e-05f), fin(at<float>(p9 + 16))), fin(at<float>(p9)));
        at<float>(fr + 4) = vuadd(vumul(vumul(vuitof(asint(x34)), 3.0517578e-05f), fin(x37)), fin(x40));
        at<float>(fr + 8) = vuadd(vumul(vumul(vuitof(asint(x35)), 3.0517578e-05f), fin(x38)), fin(x41));
        at<float>(fr + 12) = vumul(vumul(vuitof(asint(x36)), 3.0517578e-05f), fin(x39));
        at<float>(fr + 12) = 1.0f;
        const float x42 = fin(at<float>(fr));
        const float x43 = fin(at<float>(fr + 4));
        const float x44 = fin(at<float>(fr + 8));
        const float x45 = fin(at<float>(fr + 12));
        const float x46 = at<float>(p4 + 4);
        const float x47 = at<float>(p4 + 8);
        const float x48 = at<float>(p4 + 12);
        const float x49 = at<float>(p4 + 20);
        const float x50 = at<float>(p4 + 24);
        const float x51 = at<float>(p4 + 28);
        const float x52 = at<float>(p4 + 36);
        const float x53 = at<float>(p4 + 40);
        const float x54 = at<float>(p4 + 44);
        const float x55 = at<float>(p4 + 52);
        const float x56 = at<float>(p4 + 56);
        const float x57 = at<float>(p4 + 60);
        at<float>(p10) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p4)), x42), vumul(fin(at<float>(p4 + 16)), x43)), vumul(fin(at<float>(p4 + 32)), x44)), vumul(fin(at<float>(p4 + 48)), x45));
        at<float>(p10 + 4) = vuadd(vuadd(vuadd(vumul(fin(x46), x42), vumul(fin(x49), x43)), vumul(fin(x52), x44)), vumul(fin(x55), x45));
        at<float>(p10 + 8) = vuadd(vuadd(vuadd(vumul(fin(x47), x42), vumul(fin(x50), x43)), vumul(fin(x53), x44)), vumul(fin(x56), x45));
        at<float>(p10 + 12) = vuadd(vuadd(vuadd(vumul(fin(x48), x42), vumul(fin(x51), x43)), vumul(fin(x54), x44)), vumul(fin(x57), x45));
        n6 = p10;
    }
    else
    {
        const uint32_t p12 = at<int32_t>(p2 + 12);
        n7 = at<uint16_t>(at<int32_t>(p2 + 20) + n2 * 20 + 2);
        const uint32_t n11 = at<int32_t>(p2 + 4);
        const uint32_t p13 = at<int32_t>(p3 + 20) + (n7 << 4);
        if (at<uint8_t>(at<int32_t>(p3 + 8) + n7) != 0)
            return p13;
        const uint32_t p14 = n11 + n7 * 6;
        at<int32_t>(fr + 32) = at<int16_t>(p14);
        at<int32_t>(fr + 36) = at<int16_t>(p14 + 2);
        const int32_t n12 = at<int16_t>(p14 + 4);
        at<int32_t>(fr + 44) = 0;
        at<int32_t>(fr + 40) = n12;
        const uint64_t w3 = at<uint64_t>(fr + 40);
        at<uint64_t>(fr + 16) = at<uint64_t>(fr + 32);
        at<uint64_t>(fr + 24) = w3;
        at<int32_t>(fr + 28) = at<int32_t>(fr + 28) >> 1;
        const float x58 = at<float>(fr + 20);
        const float x59 = at<float>(fr + 24);
        const float x60 = at<float>(fr + 28);
        const float x61 = at<float>(p12 + 20);
        const float x62 = at<float>(p12 + 24);
        const float x63 = at<float>(p12 + 28);
        const float x64 = at<float>(p12 + 4);
        const float x65 = at<float>(p12 + 8);
        at<float>(fr) = vuadd(vumul(vumul(vuitof(asint(at<float>(fr + 16))), 3.0517578e-05f), fin(at<float>(p12 + 16))), fin(at<float>(p12)));
        at<float>(fr + 4) = vuadd(vumul(vumul(vuitof(asint(x58)), 3.0517578e-05f), fin(x61)), fin(x64));
        at<float>(fr + 8) = vuadd(vumul(vumul(vuitof(asint(x59)), 3.0517578e-05f), fin(x62)), fin(x65));
        at<float>(fr + 12) = vumul(vumul(vuitof(asint(x60)), 3.0517578e-05f), fin(x63));
        at<float>(fr + 12) = 1.0f;
        const float x66 = fin(at<float>(fr));
        const float x67 = fin(at<float>(fr + 4));
        const float x68 = fin(at<float>(fr + 8));
        const float x69 = fin(at<float>(fr + 12));
        const float x70 = at<float>(p4 + 4);
        const float x71 = at<float>(p4 + 8);
        const float x72 = at<float>(p4 + 12);
        const float x73 = at<float>(p4 + 20);
        const float x74 = at<float>(p4 + 24);
        const float x75 = at<float>(p4 + 28);
        const float x76 = at<float>(p4 + 36);
        const float x77 = at<float>(p4 + 40);
        const float x78 = at<float>(p4 + 44);
        const float x79 = at<float>(p4 + 52);
        const float x80 = at<float>(p4 + 56);
        const float x81 = at<float>(p4 + 60);
        at<float>(p13) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p4)), x66), vumul(fin(at<float>(p4 + 16)), x67)), vumul(fin(at<float>(p4 + 32)), x68)), vumul(fin(at<float>(p4 + 48)), x69));
        at<float>(p13 + 4) = vuadd(vuadd(vuadd(vumul(fin(x70), x66), vumul(fin(x73), x67)), vumul(fin(x76), x68)), vumul(fin(x79), x69));
        at<float>(p13 + 8) = vuadd(vuadd(vuadd(vumul(fin(x71), x66), vumul(fin(x74), x67)), vumul(fin(x77), x68)), vumul(fin(x80), x69));
        at<float>(p13 + 12) = vuadd(vuadd(vuadd(vumul(fin(x72), x66), vumul(fin(x75), x67)), vumul(fin(x78), x68)), vumul(fin(x81), x69));
        n6 = p13;
    }
    uint32_t nd{};
    float xd{};
    slot::EntryModifiedManager(p3, n7, xd, nd, 0x11154d4u);
    return n6;
}

// manager_sub_01116698 (0x1116698)
int32_t manager_sub_01116698(gptr<S5050> p1, int32_t n1)
{
    const gptr<S9781> p2 = p1->p_0174;
    const uint32_t p3 = p1->p_0184->i32_0020;
    const uint32_t n2 = p1->i32_015c;
    const uint32_t n3 = p2->i32_0024;
    const uint32_t p4 = at<int32_t>(p3 + 24) + (n1 << 6);
    const uint32_t n4 = at<int32_t>(p3 + 8);
    const int32_t n5 = at<int32_t>(p4);
    const uint32_t n6 = at<int32_t>(p3 + 20);
    const uint32_t n7 = at<int32_t>(p4 + 4);
    float xd{};
    uint32_t nd{};
    if (n5 == -1)
    {
        const int32_t n8 = p2->i32_003c + (n7 << 4);
        if (at<uint8_t>(p2->i32_0030 + n7) != 0)
            return n8;
        const uint32_t p5 = at<int32_t>((n7 << 2) + n6);
        const int32_t n9 = at<int32_t>(p5 + 4);
        const uint32_t n10 = at<int32_t>(p5 + 8);
        const uint32_t p6 = n9 * 96 + n3;
        const uint32_t n11 = n10 << 4;
        const uint32_t p7 = (n9 << 6) + n2;
        const uint32_t p8 = at<int32_t>(p6 + 20) + n11;
        const uint32_t n12 = at<int32_t>(n9 * 144 + n4 + 4);
        if (at<uint8_t>(at<int32_t>(p6 + 8) + n10) == 0)
        {
            const uint32_t p9 = n11 + n12;
            const float x1 = fin(at<float>(p9));
            const float x2 = fin(at<float>(p9 + 4));
            const float x3 = fin(at<float>(p9 + 8));
            const float x4 = fin(at<float>(p9 + 12));
            const float x5 = at<float>(p7 + 4);
            const float x6 = at<float>(p7 + 8);
            const float x7 = at<float>(p7 + 12);
            const float x8 = at<float>(p7 + 20);
            const float x9 = at<float>(p7 + 24);
            const float x10 = at<float>(p7 + 28);
            const float x11 = at<float>(p7 + 36);
            const float x12 = at<float>(p7 + 40);
            const float x13 = at<float>(p7 + 44);
            const float x14 = at<float>(p7 + 52);
            const float x15 = at<float>(p7 + 56);
            const float x16 = at<float>(p7 + 60);
            at<float>(p8) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p7)), x1), vumul(fin(at<float>(p7 + 16)), x2)), vumul(fin(at<float>(p7 + 32)), x3)), vumul(fin(at<float>(p7 + 48)), x4));
            at<float>(p8 + 4) = vuadd(vuadd(vuadd(vumul(fin(x5), x1), vumul(fin(x8), x2)), vumul(fin(x11), x3)), vumul(fin(x14), x4));
            at<float>(p8 + 8) = vuadd(vuadd(vuadd(vumul(fin(x6), x1), vumul(fin(x9), x2)), vumul(fin(x12), x3)), vumul(fin(x15), x4));
            at<float>(p8 + 12) = vuadd(vuadd(vuadd(vumul(fin(x7), x1), vumul(fin(x10), x2)), vumul(fin(x13), x3)), vumul(fin(x16), x4));
            slot::EntryModifiedManager(p6, n10, xd, nd, 0x1116848u);
        }
        const uint32_t p10 = p8;
        float x17 = at<float>(p10);
        float x18 = at<float>(p10 + 4);
        float x19 = at<float>(p10 + 8);
        float x20 = at<float>(p10 + 12);
        const int32_t n13 = at<int32_t>(p5);
        if (n13 - 2 != -1)
        {
            uint32_t p11 = p5 + 4 + 8;
            int32_t n14 = n13 - 2;
            for (;;)
            {
                const int32_t n15 = at<int32_t>(p11);
                const uint32_t n16 = at<int32_t>(p11 + 4);
                const uint32_t p12 = n15 * 96 + n3;
                const uint32_t n17 = n16 << 4;
                const uint32_t p13 = at<int32_t>(p12 + 20) + n17;
                const uint32_t n18 = at<int32_t>(n15 * 144 + n4 + 4);
                const uint32_t p14 = (n15 << 6) + n2;
                if (at<uint8_t>(at<int32_t>(p12 + 8) + n16) == 0)
                {
                    const uint32_t p15 = n17 + n18;
                    const float x21 = fin(at<float>(p15));
                    const float x22 = fin(at<float>(p15 + 4));
                    const float x23 = fin(at<float>(p15 + 8));
                    const float x24 = fin(at<float>(p15 + 12));
                    const float x25 = at<float>(p14 + 4);
                    const float x26 = at<float>(p14 + 8);
                    const float x27 = at<float>(p14 + 12);
                    const float x28 = at<float>(p14 + 20);
                    const float x29 = at<float>(p14 + 24);
                    const float x30 = at<float>(p14 + 28);
                    const float x31 = at<float>(p14 + 36);
                    const float x32 = at<float>(p14 + 40);
                    const float x33 = at<float>(p14 + 44);
                    const float x34 = at<float>(p14 + 52);
                    const float x35 = at<float>(p14 + 56);
                    const float x36 = at<float>(p14 + 60);
                    at<float>(p13) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p14)), x21), vumul(fin(at<float>(p14 + 16)), x22)), vumul(fin(at<float>(p14 + 32)), x23)), vumul(fin(at<float>(p14 + 48)), x24));
                    at<float>(p13 + 4) = vuadd(vuadd(vuadd(vumul(fin(x25), x21), vumul(fin(x28), x22)), vumul(fin(x31), x23)), vumul(fin(x34), x24));
                    at<float>(p13 + 8) = vuadd(vuadd(vuadd(vumul(fin(x26), x21), vumul(fin(x29), x22)), vumul(fin(x32), x23)), vumul(fin(x35), x24));
                    at<float>(p13 + 12) = vuadd(vuadd(vuadd(vumul(fin(x27), x21), vumul(fin(x30), x22)), vumul(fin(x33), x23)), vumul(fin(x36), x24));
                    slot::EntryModifiedManager(p12, n16, xd, nd, 0x11168f8u);
                }
                const uint32_t p16 = p13;
                x17 = vuadd(fin(x17), fin(at<float>(p16)));
                x18 = vuadd(fin(x18), fin(at<float>(p16 + 4)));
                x19 = vuadd(fin(x19), fin(at<float>(p16 + 8)));
                x20 = vuadd(fin(x20), fin(at<float>(p16 + 12)));
                if (n14 - 1 == -1)
                    break;
                p11 += 8;
                n14 -= 1;
            }
        }
        const uint32_t p17 = n8;
        at<float>(p17) = x17;
        at<float>(p17 + 4) = x18;
        at<float>(p17 + 8) = x19;
        at<float>(p17 + 12) = x20;
        slot::EntryModifiedManager((uint32_t)p2 + 40, n7, xd, nd, 0x1116924u);
        return n8;
    }
    const uint32_t p18 = n5 * 96 + n3;
    const uint32_t n19 = n7 << 4;
    const uint32_t p19 = (n5 << 6) + n2;
    const uint32_t p20 = at<int32_t>(p18 + 20) + n19;
    const uint32_t n20 = at<int32_t>(n5 * 144 + n4 + 4);
    if (at<uint8_t>(at<int32_t>(p18 + 8) + n7) != 0)
        return p20;
    const uint32_t p21 = n19 + n20;
    const float x37 = fin(at<float>(p21));
    const float x38 = fin(at<float>(p21 + 4));
    const float x39 = fin(at<float>(p21 + 8));
    const float x40 = fin(at<float>(p21 + 12));
    const float x41 = at<float>(p19 + 4);
    const float x42 = at<float>(p19 + 8);
    const float x43 = at<float>(p19 + 12);
    const float x44 = at<float>(p19 + 20);
    const float x45 = at<float>(p19 + 24);
    const float x46 = at<float>(p19 + 28);
    const float x47 = at<float>(p19 + 36);
    const float x48 = at<float>(p19 + 40);
    const float x49 = at<float>(p19 + 44);
    const float x50 = at<float>(p19 + 52);
    const float x51 = at<float>(p19 + 56);
    const float x52 = at<float>(p19 + 60);
    at<float>(p20) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p19)), x37), vumul(fin(at<float>(p19 + 16)), x38)), vumul(fin(at<float>(p19 + 32)), x39)), vumul(fin(at<float>(p19 + 48)), x40));
    at<float>(p20 + 4) = vuadd(vuadd(vuadd(vumul(fin(x41), x37), vumul(fin(x44), x38)), vumul(fin(x47), x39)), vumul(fin(x50), x40));
    at<float>(p20 + 8) = vuadd(vuadd(vuadd(vumul(fin(x42), x37), vumul(fin(x45), x38)), vumul(fin(x48), x39)), vumul(fin(x51), x40));
    at<float>(p20 + 12) = vuadd(vuadd(vuadd(vumul(fin(x43), x37), vumul(fin(x46), x38)), vumul(fin(x49), x39)), vumul(fin(x52), x40));
    slot::EntryModifiedManager(p18, n7, xd, nd, 0x1116788u);
    return p20;
}

// manager_sub_01117340 (0x1117340)
int32_t manager_sub_01117340(int32_t n1, gptr<S5052> p1, gptr<S5052> p2, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, float x1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(3));
    float x2 = vu.get(20);
    float x3 = vu.get(21);
    float x4 = vu.get(22);
    float x5 = vu.get(23);
    float x6 = vu.get(24);
    float x7 = vu.get(25);
    float x8 = vu.get(26);
    float x9 = vu.get(27);
    float x10 = vu.get(28);
    float x11 = vu.get(29);
    float x12 = vu.get(30);
    float x13 = vu.get(31);
    float x14 = vu.get(36);
    float x15 = vu.get(37);
    float x16 = vu.get(38);
    float x17 = vu.get(39);
    float x18 = vu.get(44);
    float x19 = vu.get(45);
    float x20 = vu.get(46);
    const uint32_t fr = sp - 272;
    uint32_t p3{}, nd{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{}, p13{}, n17{};
    float xd{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x75{}, x71{}, x70{}, x69{}, x72{}, x73{}, x74{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{}, x88{}, x89{}, x90{}, x91{}, x92{}, x93{}, x94{}, x95{}, x96{}, x97{}, x98{}, x99{}, x100{}, x101{}, x102{}, x103{}, x104{}, x105{}, x106{}, x107{}, x108{}, x109{}, x110{}, x111{}, x112{}, x113{}, x114{}, x115{}, x116{}, x117{}, x118{}, x119{}, x120{}, x121{}, x122{}, x123{}, x124{};
    int32_t n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n18{}, n19{}, n20{}, n21{};
    q128 q1{}, q2{}, q3{};
    gptr<S5143> p14{};
    uint64_t w3{};
    at<int32_t>(fr + 152) = n1;
    at<int32_t>(fr + 156) = n3;
    at<int32_t>(fr + 160) = n4;
    at<int32_t>(fr + 164) = n5;
    at<int32_t>(fr + 168) = n6;
    p3 = slot::GetLayoutClass(n2, fr, xd, nd, 0x111739cu);
    at<int32_t>(fr + 172) = p3;
    p4 = at<int32_t>(fr + 172);
    p5 = at<int32_t>(at<int32_t>(p3 + 388) + 32);
    p6 = at<int32_t>(p4 + 356);
    n7 = at<int32_t>(p5 + 60);
    x21 = p1->f32_0000;
    x22 = p1->f32_0004;
    x23 = p1->f32_0008;
    x24 = p1->f32_000c;
    x25 = at<float>(p6 + 4);
    x26 = at<float>(p6 + 8);
    x27 = at<float>(p6 + 12);
    x28 = at<float>(p6 + 20);
    x29 = at<float>(p6 + 24);
    x30 = at<float>(p6 + 28);
    x31 = at<float>(p6 + 36);
    x32 = at<float>(p6 + 40);
    x33 = at<float>(p6 + 44);
    x34 = at<float>(p6 + 52);
    x35 = at<float>(p6 + 56);
    x36 = at<float>(p6 + 60);
    at<float>(fr) = vx::add(vx::add(vx::add(vx::mul(at<float>(p6), x21), vx::mul(at<float>(p6 + 16), x22)), vx::mul(at<float>(p6 + 32), x23)), vx::mul(at<float>(p6 + 48), x24));
    at<float>(fr + 4) = vx::add(vx::add(vx::add(vx::mul(x25, x21), vx::mul(x28, x22)), vx::mul(x31, x23)), vx::mul(x34, x24));
    at<float>(fr + 8) = vx::add(vx::add(vx::add(vx::mul(x26, x21), vx::mul(x29, x22)), vx::mul(x32, x23)), vx::mul(x35, x24));
    at<float>(fr + 12) = vx::add(vx::add(vx::add(vx::mul(x27, x21), vx::mul(x30, x22)), vx::mul(x33, x23)), vx::mul(x36, x24));
    p7 = at<int32_t>(p4 + 356);
    x37 = p2->f32_0000;
    x38 = p2->f32_0004;
    x39 = p2->f32_0008;
    x40 = p2->f32_000c;
    x41 = at<float>(p7);
    x42 = at<float>(p7 + 4);
    x43 = at<float>(p7 + 8);
    x44 = at<float>(p7 + 12);
    x45 = at<float>(p7 + 16);
    x46 = at<float>(p7 + 20);
    x47 = at<float>(p7 + 24);
    x48 = at<float>(p7 + 28);
    x49 = at<float>(p7 + 32);
    x50 = at<float>(p7 + 36);
    x51 = at<float>(p7 + 40);
    x52 = at<float>(p7 + 44);
    x53 = at<float>(p7 + 48);
    x54 = at<float>(p7 + 52);
    x55 = at<float>(p7 + 56);
    x56 = at<float>(p7 + 60);
    x57 = vx::add(vx::add(vx::mul(x41, x37), vx::mul(x45, x38)), vx::mul(x49, x39));
    x58 = vx::add(vx::add(vx::mul(x42, x37), vx::mul(x46, x38)), vx::mul(x50, x39));
    x59 = vx::add(vx::add(vx::mul(x43, x37), vx::mul(x47, x38)), vx::mul(x51, x39));
    x60 = vx::add(vx::add(vx::mul(x44, x37), vx::mul(x48, x38)), vx::mul(x52, x39));
    x61 = vx::add(x57, vx::mul(x53, x40));
    x62 = vx::add(x58, vx::mul(x54, x40));
    x63 = vx::add(x59, vx::mul(x55, x40));
    x64 = vx::add(x60, vx::mul(x56, x40));
    at<float>(fr + 16) = x61;
    at<float>(fr + 20) = x62;
    at<float>(fr + 24) = x63;
    at<float>(fr + 28) = x64;
    if (at<int32_t>(p5 + 56) > 0)
    {
        p8 = n7;
        n8 = n2;
        n9 = 0;
        for (;;)
        {
            tick(32);
            x65 = at<float>(p8 + 8);
            x66 = at<float>(p8 + 12);
            n10 = at<int32_t>(fr + 160);
            at<float>(g::a_0118ce30) = xsub(at<float>(p8 + 16), x65);
            g::f32_0118ce38 = xsub(at<float>(p8 + 20), x66);
            at<float>(g::a_0118ce40) = xsub(at<float>(p8 + 24), x65);
            x67 = at<float>(p8 + 28);
            at<float>(g::a_0118ce20) = x65;
            g::f32_0118ce28 = x66;
            g::f32_0118ce48 = xsub(x67, x66);
            x1 = at<float>(p8 + 4);
            g::f32_0118ce50 = x1;
            if (n10 != 0)
            {
                n11 = at<int32_t>(fr + 168);
                vu.set(20, x2);
                vu.set(21, x3);
                vu.set(22, x4);
                vu.set(23, x5);
                vu.set(24, x6);
                vu.set(25, x7);
                vu.set(26, x8);
                vu.set(27, x9);
                vu.set(28, x10);
                vu.set(29, x11);
                vu.set(30, x12);
                vu.set(31, x13);
                vu.set(32, x37);
                vu.set(33, x38);
                vu.set(34, x39);
                vu.set(35, x40);
                vu.set(36, x14);
                vu.set(37, x15);
                vu.set(38, x16);
                vu.set(39, x17);
                vu.set(40, x61);
                vu.set(41, x62);
                vu.set(42, x63);
                vu.set(43, x64);
                vu.set(44, x18);
                vu.set(45, x19);
                vu.set(46, x20);
                vu.set(56, x41);
                vu.set(57, x42);
                vu.set(58, x43);
                vu.set(59, x44);
                vu.set(60, x45);
                vu.set(61, x46);
                vu.set(62, x47);
                vu.set(63, x48);
                vu.set(64, x49);
                vu.set(65, x50);
                vu.set(66, x51);
                vu.set(67, x52);
                vu.set(68, x53);
                vu.set(69, x54);
                vu.set(70, x55);
                vu.set(71, x56);
                vu.set(128, x57);
                vu.set(129, x58);
                vu.set(130, x59);
                vu.set(131, x60);
                vu.hset(2, w1);
                vu.hset(3, w2);
                slot::sreg(2, n10);
                slot::sfreg(0, x1);
                n12 = slot::dyn(n10, n2, g::a_0118ce20, n11, n8, n3, n4, n5, n6, x68, x69, x70, x71, x72, x73, x74, x75, fr, x1, 0x1117490u);
                w1 = vu.hget(2);
                w2 = vu.hget(3);
                x2 = vu.get(20);
                x3 = vu.get(21);
                x4 = vu.get(22);
                x5 = vu.get(23);
                x6 = vu.get(24);
                x7 = vu.get(25);
                x8 = vu.get(26);
                x9 = vu.get(27);
                x10 = vu.get(28);
                x11 = vu.get(29);
                x12 = vu.get(30);
                x13 = vu.get(31);
                x37 = vu.get(32);
                x38 = vu.get(33);
                x39 = vu.get(34);
                x40 = vu.get(35);
                x14 = vu.get(36);
                x15 = vu.get(37);
                x16 = vu.get(38);
                x17 = vu.get(39);
                x61 = vu.get(40);
                x62 = vu.get(41);
                x63 = vu.get(42);
                x64 = vu.get(43);
                x18 = vu.get(44);
                x19 = vu.get(45);
                x20 = vu.get(46);
                x41 = vu.get(56);
                x42 = vu.get(57);
                x43 = vu.get(58);
                x44 = vu.get(59);
                x45 = vu.get(60);
                x46 = vu.get(61);
                x47 = vu.get(62);
                x48 = vu.get(63);
                x49 = vu.get(64);
                x50 = vu.get(65);
                x51 = vu.get(66);
                x52 = vu.get(67);
                x53 = vu.get(68);
                x54 = vu.get(69);
                x55 = vu.get(70);
                x56 = vu.get(71);
                x57 = vu.get(128);
                x58 = vu.get(129);
                x59 = vu.get(130);
                x60 = vu.get(131);
                if (n12 == 0)
                {
                    n13 = at<int32_t>(p5 + 56);
                    goto L_111774c;
                }
            }
            x76 = at<float>(fr + 20);
            x77 = at<float>(p8 + 4);
            if (!xlt(x76, x77))
                n13 = at<int32_t>(p5 + 56);
            else
            {
                x1 = at<float>(fr + 4);
                if (!xlt(x77, x1))
                    n13 = at<int32_t>(p5 + 56);
                else
                {
                    x78 = fdiv(xsub(x77, x1), xsub(x76, x1));
                    n3 = asint(x78);
                    x79 = at<float>(fr + 20);
                    x80 = at<float>(fr + 24);
                    x81 = at<float>(fr + 28);
                    p9 = fr;
                    x82 = at<float>(p9 + 4);
                    x83 = at<float>(p9 + 8);
                    x84 = vx::sub(1.0f, x78);
                    at<float>(fr + 32) = vx::add(vx::mul(at<float>(fr + 16), x78), vx::mul(at<float>(p9), x84));
                    at<float>(fr + 36) = vx::add(vx::mul(x79, x78), vx::mul(x82, x84));
                    at<float>(fr + 40) = vx::add(vx::mul(x80, x78), vx::mul(x83, x84));
                    at<float>(fr + 44) = x81;
                    x85 = at<float>(fr + 40);
                    at<float>(g::a_0118ce60) = xsub(at<float>(fr + 32), x65);
                    g::f32_0118ce68 = xsub(x85, x66);
                    p10 = g::a_0118ce30;
                    x2 = at<float>(p10);
                    x3 = at<float>(p10 + 4);
                    x4 = at<float>(p10 + 8);
                    x5 = at<float>(p10 + 12);
                    p11 = g::a_0118ce40;
                    x6 = at<float>(p11);
                    x7 = at<float>(p11 + 4);
                    x8 = at<float>(p11 + 8);
                    x9 = at<float>(p11 + 12);
                    p12 = g::a_0118ce60;
                    x10 = at<float>(p12);
                    x11 = at<float>(p12 + 4);
                    x12 = at<float>(p12 + 8);
                    x13 = at<float>(p12 + 12);
                    x37 = vx::sub(vx::mul(x3, x8), vx::mul(x7, x4));
                    x38 = vx::sub(vx::mul(x4, x6), vx::mul(x8, x2));
                    x39 = vx::sub(vx::mul(x2, x7), vx::mul(x6, x3));
                    x40 = vx::sub(x84, x84);
                    x86 = vx::sub(vx::mul(x38, x8), vx::mul(x7, x39));
                    x87 = vx::sub(vx::mul(x39, x6), vx::mul(x8, x37));
                    x88 = vx::sub(vx::mul(x37, x7), vx::mul(x6, x38));
                    x89 = vx::sub(x17, x17);
                    x90 = vx::add(0.0f, 1.0f);
                    x91 = vx::add(0.0f, 1.0f);
                    x1 = fdiv(fin(asfloat((uint32_t)(asint(vx::add(vx::add(vx::add(0.0f, vx::mul(x86, x10)), vx::mul(x90, vx::mul(x87, x11))), vx::mul(x90, vx::mul(x88, x12)))) | 0))), fin(asfloat((uint32_t)(asint(vx::add(vx::add(vx::add(0.0f, vx::mul(x86, x2)), vx::mul(x91, vx::mul(x87, x3))), vx::mul(x91, vx::mul(x88, x4)))) | 0))));
                    x58 = vx::mul(x39, x2);
                    x59 = vx::mul(x37, x3);
                    x14 = vx::sub(vx::mul(x38, x4), vx::mul(x3, x39));
                    x15 = vx::sub(x58, vx::mul(x4, x37));
                    x16 = vx::sub(x59, vx::mul(x2, x38));
                    x17 = vx::sub(x89, x89);
                    x92 = vx::add(0.0f, 1.0f);
                    x93 = vx::add(0.0f, 1.0f);
                    x18 = vx::mul(x14, x6);
                    x19 = vx::mul(x15, x7);
                    x20 = vx::mul(x16, x8);
                    x57 = vx::add(vx::add(0.0f, x18), vx::mul(x93, x19));
                    x61 = vx::add(x57, vx::mul(x93, x20));
                    w1 = (uint64_t)(uint32_t)asint(x63) | sx64(asint(x64)) << 32;
                    x94 = fdiv(fin(asfloat((uint32_t)(asint(vx::add(vx::add(vx::add(0.0f, vx::mul(x14, x10)), vx::mul(x92, vx::mul(x15, x11))), vx::mul(x92, vx::mul(x16, x12)))) | 0))), fin(asfloat((uint32_t)(asint(x61) | 0))));
                    at<float>(fr + 144) = x1;
                    at<float>(fr + 148) = x94;
                    if (xlt(x1, -2e-05f))
                        n13 = at<int32_t>(p5 + 56);
                    else if (xlt(x94, -2e-05f))
                        n13 = at<int32_t>(p5 + 56);
                    else
                    {
                        x1 = xsub(xadd(x1, x94), 1.0f);
                        if (!xlt(2e-05f, x1))
                        {
                            at<float>(fr + 44) = 1.0f;
                            p13 = at<int32_t>(at<int32_t>(fr + 172) + 344);
                            x95 = at<float>(fr + 32);
                            x96 = at<float>(fr + 36);
                            x97 = at<float>(fr + 40);
                            x98 = at<float>(fr + 44);
                            x99 = at<float>(p13);
                            x100 = at<float>(p13 + 4);
                            x101 = at<float>(p13 + 8);
                            x102 = at<float>(p13 + 12);
                            x103 = at<float>(p13 + 16);
                            x104 = at<float>(p13 + 20);
                            x105 = at<float>(p13 + 24);
                            x106 = at<float>(p13 + 28);
                            x107 = at<float>(p13 + 32);
                            x108 = at<float>(p13 + 36);
                            x109 = at<float>(p13 + 40);
                            x110 = at<float>(p13 + 44);
                            x111 = at<float>(p13 + 48);
                            x112 = at<float>(p13 + 52);
                            x113 = at<float>(p13 + 56);
                            x114 = at<float>(p13 + 60);
                            x115 = vx::add(vx::add(vx::mul(x99, x95), vx::mul(x103, x96)), vx::mul(x107, x97));
                            x116 = vx::add(vx::add(vx::mul(x100, x95), vx::mul(x104, x96)), vx::mul(x108, x97));
                            x117 = vx::add(vx::add(vx::mul(x101, x95), vx::mul(x105, x96)), vx::mul(x109, x97));
                            x118 = vx::add(vx::add(vx::mul(x102, x95), vx::mul(x106, x96)), vx::mul(x110, x97));
                            x119 = vx::add(x115, vx::mul(x111, x98));
                            x120 = vx::add(x116, vx::mul(x112, x98));
                            x121 = vx::add(x117, vx::mul(x113, x98));
                            x122 = vx::add(x118, vx::mul(x114, x98));
                            at<float>(fr + 32) = x119;
                            at<float>(fr + 36) = x120;
                            at<float>(fr + 40) = x121;
                            at<float>(fr + 44) = x122;
                            q1 = at<q128>(fr + 32);
                            at<q128>(fr + 128) = q1;
                            x123 = g::f32_01195490;
                            at<float>(fr + 132) = xadd(at<float>(fr + 132), -1e+03f);
                            vu.hset(2, w1);
                            vu.hset(3, q1.hi);
                            vu.set(20, x2);
                            vu.set(21, x3);
                            vu.set(22, x4);
                            vu.set(23, x5);
                            vu.set(24, x6);
                            vu.set(25, x7);
                            vu.set(26, x8);
                            vu.set(27, x9);
                            vu.set(28, x10);
                            vu.set(29, x11);
                            vu.set(30, x12);
                            vu.set(31, x13);
                            vu.set(32, x95);
                            vu.set(33, x96);
                            vu.set(34, x97);
                            vu.set(35, x98);
                            vu.set(36, x14);
                            vu.set(37, x15);
                            vu.set(38, x16);
                            vu.set(39, x17);
                            vu.set(40, x119);
                            vu.set(41, x120);
                            vu.set(42, x121);
                            vu.set(43, x122);
                            vu.set(44, x18);
                            vu.set(45, x19);
                            vu.set(46, x20);
                            vu.set(56, x99);
                            vu.set(57, x100);
                            vu.set(58, x101);
                            vu.set(59, x102);
                            vu.set(60, x103);
                            vu.set(61, x104);
                            vu.set(62, x105);
                            vu.set(63, x106);
                            vu.set(64, x107);
                            vu.set(65, x108);
                            vu.set(66, x109);
                            vu.set(67, x110);
                            vu.set(68, x111);
                            vu.set(69, x112);
                            vu.set(70, x113);
                            vu.set(71, x114);
                            vu.set(128, x115);
                            vu.set(129, x116);
                            vu.set(130, x117);
                            vu.set(131, x118);
                            n14 = slot::ClipCollisionDirectCallBackOneObj(fr + 48, fr + 32, fr + 128, n2, 0, 0, g::a_011292b0, 0, fr, x1, nd, 0x1117688u);
                            x2 = vu.get(20);
                            x3 = vu.get(21);
                            x4 = vu.get(22);
                            x5 = vu.get(23);
                            x6 = vu.get(24);
                            x7 = vu.get(25);
                            x8 = vu.get(26);
                            x9 = vu.get(27);
                            x10 = vu.get(28);
                            x11 = vu.get(29);
                            x12 = vu.get(30);
                            x13 = vu.get(31);
                            x37 = vu.get(32);
                            x38 = vu.get(33);
                            x39 = vu.get(34);
                            x40 = vu.get(35);
                            x14 = vu.get(36);
                            x15 = vu.get(37);
                            x16 = vu.get(38);
                            x17 = vu.get(39);
                            x61 = vu.get(40);
                            x62 = vu.get(41);
                            x63 = vu.get(42);
                            x64 = vu.get(43);
                            x18 = vu.get(44);
                            x19 = vu.get(45);
                            x20 = vu.get(46);
                            x41 = vu.get(56);
                            x42 = vu.get(57);
                            x43 = vu.get(58);
                            x44 = vu.get(59);
                            x45 = vu.get(60);
                            x46 = vu.get(61);
                            x47 = vu.get(62);
                            x48 = vu.get(63);
                            x49 = vu.get(64);
                            x50 = vu.get(65);
                            x51 = vu.get(66);
                            x52 = vu.get(67);
                            x53 = vu.get(68);
                            x54 = vu.get(69);
                            x55 = vu.get(70);
                            x56 = vu.get(71);
                            x57 = vu.get(128);
                            x58 = vu.get(129);
                            x59 = vu.get(130);
                            x60 = vu.get(131);
                            w1 = vu.hget(2);
                            w2 = vu.hget(3);
                            if (n14 == 0)
                                n15 = 0;
                            else
                            {
                                tick(8);
                                p14 = GetGeometryPointerCollisionDB(fr + 48);
                                tick(8);
                                n16 = manager_sub_011292F0(p14, fr);
                                if (at<int32_t>(p5) >= 4)
                                {
                                    n17 = at<int32_t>(p5 + 64);
                                    if (at<int16_t>((n16 << 1) + n17) != at<uint16_t>(p8 + 2))
                                    {
                                        n15 = 0;
                                        goto L_11176f0;
                                    }
                                    x124 = at<float>(fr + 36);
                                }
                                else
                                {
                                    if (n16 != at<uint16_t>(p8))
                                    {
                                        n15 = 0;
                                        goto L_11176f0;
                                    }
                                    x124 = at<float>(fr + 36);
                                }
                                x1 = at<float>(fr + 116);
                                n15 = 1;
                                x123 = xsub(x124, x1);
                            }
L_11176f0:;
                            if (n15 != 0)
                                n18 = at<int32_t>(fr + 164);
                            else
                            {
                                if (at<int32_t>(fr + 156) != 0)
                                {
                                    n13 = at<int32_t>(p5 + 56);
                                    goto L_111774c;
                                }
                                n18 = at<int32_t>(fr + 164);
                            }
                            q2 = at<q128>(fr + 32);
                            if (n18 != 0)
                            {
                                n19 = at<int32_t>(fr + 168);
                                vu.hset(3, q2.hi);
                                slot::sreg(2, n18);
                                slot::sfreg(0, x1);
                                n20 = slot::dyn(n18, fr + 32, n2, g::a_0118ce20, n19, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), x123, slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x1, 0x1117728u);
                                w1 = vu.hget(2);
                                w2 = vu.hget(3);
                                x2 = vu.get(20);
                                x3 = vu.get(21);
                                x4 = vu.get(22);
                                x5 = vu.get(23);
                                x6 = vu.get(24);
                                x7 = vu.get(25);
                                x8 = vu.get(26);
                                x9 = vu.get(27);
                                x10 = vu.get(28);
                                x11 = vu.get(29);
                                x12 = vu.get(30);
                                x13 = vu.get(31);
                                x37 = vu.get(32);
                                x38 = vu.get(33);
                                x39 = vu.get(34);
                                x40 = vu.get(35);
                                x14 = vu.get(36);
                                x15 = vu.get(37);
                                x16 = vu.get(38);
                                x17 = vu.get(39);
                                x61 = vu.get(40);
                                x62 = vu.get(41);
                                x63 = vu.get(42);
                                x64 = vu.get(43);
                                x18 = vu.get(44);
                                x19 = vu.get(45);
                                x20 = vu.get(46);
                                x41 = vu.get(56);
                                x42 = vu.get(57);
                                x43 = vu.get(58);
                                x44 = vu.get(59);
                                x45 = vu.get(60);
                                x46 = vu.get(61);
                                x47 = vu.get(62);
                                x48 = vu.get(63);
                                x49 = vu.get(64);
                                x50 = vu.get(65);
                                x51 = vu.get(66);
                                x52 = vu.get(67);
                                x53 = vu.get(68);
                                x54 = vu.get(69);
                                x55 = vu.get(70);
                                x56 = vu.get(71);
                                x57 = vu.get(128);
                                x58 = vu.get(129);
                                x59 = vu.get(130);
                                x60 = vu.get(131);
                                if (n20 == 0)
                                {
                                    n13 = at<int32_t>(p5 + 56);
                                    goto L_111774c;
                                }
                                break;
                            }
                            w3 = q2.lo;
                            w2 = q2.hi;
L_1117734:;
                            at<q128>(at<int32_t>(fr + 152)) = q128{w3, w2};
                            n21 = 1;
                            goto L_1117760;
                        }
                        n13 = at<int32_t>(p5 + 56);
                    }
                }
            }
L_111774c:;
            if (n9 + 1 >= n13)
                goto L_111775c;
            p8 += 32;
            n9 += 1;
        }
        q3 = at<q128>(fr + 32);
        w3 = q3.lo;
        w2 = q3.hi;
        goto L_1117734;
    }
L_111775c:;
    n21 = 0;
L_1117760:;
    vu.set(21, x3);
    vu.set(22, x4);
    vu.set(23, x5);
    vu.set(27, x9);
    vu.set(31, x13);
    vu.set(35, x40);
    vu.set(39, x17);
    vu.set(41, x62);
    vu.set(42, x63);
    vu.set(43, x64);
    vu.hset(2, w1);
    vu.hset(3, w2);
    r_f0 = x1;
    return n21;
}

}

#ifndef NB_UNITTEST // the function table's entries
void lift_d1::manager_sub_0110D618(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110d618u); e.sf(0, nb::manager_sub_0110D618(e.i(4), e.i(5), e.i(29))); }
void manager_sub_0110D618_0x110d618(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d120manager_sub_0110D618EPhP12R5900ContextP10PS2Runtime", { lift_d1::manager_sub_0110D618(m, c, r); })
void lift_d1::GetScrLwsOriClass(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110d868u); e.si(2, nb::GetScrLwsOriClass(e.i(4))); }
void GetScrLwsOriClass_0x110d868(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d117GetScrLwsOriClassEPhP12R5900ContextP10PS2Runtime", { lift_d1::GetScrLwsOriClass(m, c, r); })
void FlushScriptLwsOri_0x110d888(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110d888u); float r1; e.si(2, nb::FlushScriptLwsOri(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void a6ad::SetScrLwsOriObjReleaseCallBackFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110d918u); e.si(2, nb::SetScrLwsOriObjReleaseCallBackFunc(e.i(4), e.i(5), e.i(6))); }
void SetScrLwsOriObjReleaseCallBackFunc_0x110d918(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad34SetScrLwsOriObjReleaseCallBackFuncEPhP12R5900ContextP10PS2Runtime", { a6ad::SetScrLwsOriObjReleaseCallBackFunc(m, c, r); })
void InitScriptLwsOrientObj_0x110d938(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110d938u); float r1; e.si(2, nb::InitScriptLwsOrientObj(e.i(4), e.i(5), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void GetScriptLwsOrientObjWorkSize_0x110d9b0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110d9b0u); e.si(2, nb::GetScriptLwsOrientObjWorkSize(e.i(4), e.i(29))); }
void a6ad::SetScriptLwsOrientObjDefaultScriptFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110d9f0u); e.si(2, nb::SetScriptLwsOrientObjDefaultScriptFunc(e.i(4))); }
void SetScriptLwsOrientObjDefaultScriptFunc_0x110d9f0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad38SetScriptLwsOrientObjDefaultScriptFuncEPhP12R5900ContextP10PS2Runtime", { a6ad::SetScriptLwsOrientObjDefaultScriptFunc(m, c, r); })
void lift_d1::CreateScriptLwsOrientDefObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110da00u); float r1; e.si(2, nb::CreateScriptLwsOrientDefObj(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void CreateScriptLwsOrientDefObj_0x110da00(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d127CreateScriptLwsOrientDefObjEPhP12R5900ContextP10PS2Runtime", { lift_d1::CreateScriptLwsOrientDefObj(m, c, r); })
void lift_d1::GetScriptLwsOrientDefinfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110da90u); e.si(2, nb::GetScriptLwsOrientDefinfo(e.i(4))); }
void GetScriptLwsOrientDefinfo_0x110da90(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d125GetScriptLwsOrientDefinfoEPhP12R5900ContextP10PS2Runtime", { lift_d1::GetScriptLwsOrientDefinfo(m, c, r); })
void lift_d1::manager_sub_0110DAB0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110dab0u); e.si(2, nb::manager_sub_0110DAB0(e.i(4), e.i(29))); }
void manager_sub_0110DAB0_0x110dab0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d120manager_sub_0110DAB0EPhP12R5900ContextP10PS2Runtime", { lift_d1::manager_sub_0110DAB0(m, c, r); })
void DeleteScriptLwsOrientObjSubObjects_0x110db38(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110db38u); e.si(2, nb::DeleteScriptLwsOrientObjSubObjects(e.i(4), e.f(0), e.i(29))); }
void lift_d1::manager_sub_0110DC18(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110dc18u); nb::manager_sub_0110DC18(); }
void manager_sub_0110DC18_0x110dc18(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d120manager_sub_0110DC18EPhP12R5900ContextP10PS2Runtime", { lift_d1::manager_sub_0110DC18(m, c, r); })
void GetFirstSortObj_0x110ddd8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110ddd8u); e.si(2, nb::GetFirstSortObj(e.i(4))); }
void lift_d1::InitSortObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110de28u); nb::InitSortObj(e.i(4), e.i(5)); }
void InitSortObj_0x110de28(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d111InitSortObjEPhP12R5900ContextP10PS2Runtime", { lift_d1::InitSortObj(m, c, r); })
void DeleteSortList_0x110df48(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110df48u); float r1; e.si(2, nb::DeleteSortList(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::manager_sub_0110DF78(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110df78u); float r1; e.si(2, nb::manager_sub_0110DF78(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_0110DF78_0x110df78(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d120manager_sub_0110DF78EPhP12R5900ContextP10PS2Runtime", { lift_d1::manager_sub_0110DF78(m, c, r); })
void lift_d1::manager_sub_0110E3C8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110e3c8u); nb::manager_sub_0110E3C8(e.i(4), e.i(5), e.i(6)); }
void manager_sub_0110E3C8_0x110e3c8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d120manager_sub_0110E3C8EPhP12R5900ContextP10PS2Runtime", { lift_d1::manager_sub_0110E3C8(m, c, r); })
void lift_d1::manager_sub_0110E508(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110e508u); float r1; e.si(2, nb::manager_sub_0110E508(e.i(2), e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_0110E508_0x110e508(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d120manager_sub_0110E508EPhP12R5900ContextP10PS2Runtime", { lift_d1::manager_sub_0110E508(m, c, r); })
void lift_d1::manager_sub_0110E938(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110e938u); e.si(2, nb::manager_sub_0110E938(e.i(2), e.i(4))); }
void manager_sub_0110E938_0x110e938(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d120manager_sub_0110E938EPhP12R5900ContextP10PS2Runtime", { lift_d1::manager_sub_0110E938(m, c, r); })
void lift_d1::manager_sub_0110EB10(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110eb10u); e.sf(0, nb::manager_sub_0110EB10(e.i(4), e.i(5))); }
void manager_sub_0110EB10_0x110eb10(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d120manager_sub_0110EB10EPhP12R5900ContextP10PS2Runtime", { lift_d1::manager_sub_0110EB10(m, c, r); })
void lift_d1::SpriteMenuIsFadeCheckSelectLayer(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110ecd0u); float r1; e.si(2, nb::SpriteMenuIsFadeCheckSelectLayer(e.i(4), r1)); e.sf(0, r1); }
void SpriteMenuIsFadeCheckSelectLayer_0x110ecd0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d132SpriteMenuIsFadeCheckSelectLayerEPhP12R5900ContextP10PS2Runtime", { lift_d1::SpriteMenuIsFadeCheckSelectLayer(m, c, r); })
void lift_d1::manager_sub_0110EDC8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110edc8u); e.sf(0, nb::manager_sub_0110EDC8(e.i(4), e.f(12), e.i(29))); }
void manager_sub_0110EDC8_0x110edc8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d120manager_sub_0110EDC8EPhP12R5900ContextP10PS2Runtime", { lift_d1::manager_sub_0110EDC8(m, c, r); })
void manager_sub_0110EF60_0x110ef60(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110ef60u); e.sf(0, nb::manager_sub_0110EF60(e.i(4), e.f(0), e.f(12), e.i(29))); }
void lift_d1::manager_sub_0110F0D0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110f0d0u); e.si(2, nb::manager_sub_0110F0D0(e.i(4))); }
void manager_sub_0110F0D0_0x110f0d0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d120manager_sub_0110F0D0EPhP12R5900ContextP10PS2Runtime", { lift_d1::manager_sub_0110F0D0(m, c, r); })
void lift_d1::manager_sub_0110F1D0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110f1d0u); float r1; e.si(2, nb::manager_sub_0110F1D0(e.i(4), e.i(11), e.f(0), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_0110F1D0_0x110f1d0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d120manager_sub_0110F1D0EPhP12R5900ContextP10PS2Runtime", { lift_d1::manager_sub_0110F1D0(m, c, r); })
void lift_d1::manager_sub_0110F688(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110f688u); float r1; e.si(2, nb::manager_sub_0110F688(e.i(4), e.f(0), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_0110F688_0x110f688(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d120manager_sub_0110F688EPhP12R5900ContextP10PS2Runtime", { lift_d1::manager_sub_0110F688(m, c, r); })
void lift_d1::manager_sub_0110F9D0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110f9d0u); float r1; e.si(2, nb::manager_sub_0110F9D0(e.i(4), e.i(5), e.i(6), e.i(7), e.i(11), e.f(0), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_0110F9D0_0x110f9d0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d120manager_sub_0110F9D0EPhP12R5900ContextP10PS2Runtime", { lift_d1::manager_sub_0110F9D0(m, c, r); })
void lift_d1::manager_sub_0110FFD0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110ffd0u); e.si(2, nb::manager_sub_0110FFD0(e.i(4), e.i(5), e.i(6))); }
void manager_sub_0110FFD0_0x110ffd0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d120manager_sub_0110FFD0EPhP12R5900ContextP10PS2Runtime", { lift_d1::manager_sub_0110FFD0(m, c, r); })
void lift_d1::manager_sub_011104A8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11104a8u); e.sf(0, nb::manager_sub_011104A8(e.i(4), e.i(5), e.i(6), e.f(0), e.f(12), e.i(29))); }
void manager_sub_011104A8_0x11104a8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d120manager_sub_011104A8EPhP12R5900ContextP10PS2Runtime", { lift_d1::manager_sub_011104A8(m, c, r); })
void lift_d1::manager_sub_011106E8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11106e8u); e.sf(0, nb::manager_sub_011106E8(e.i(4), e.i(5), e.i(6), e.i(7), e.l(10), e.l(11), e.f(0), e.f(12), e.i(29))); }
void manager_sub_011106E8_0x11106e8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d120manager_sub_011106E8EPhP12R5900ContextP10PS2Runtime", { lift_d1::manager_sub_011106E8(m, c, r); })
void lift_d1::manager_sub_01110A40(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1110a40u); e.sf(0, nb::manager_sub_01110A40(e.i(4), e.i(5), e.i(6), e.i(7), e.l(10), e.f(0), e.f(12), e.i(29))); }
void manager_sub_01110A40_0x1110a40(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d120manager_sub_01110A40EPhP12R5900ContextP10PS2Runtime", { lift_d1::manager_sub_01110A40(m, c, r); })
void lift_d1::manager_sub_01110E98(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1110e98u); e.sf(0, nb::manager_sub_01110E98(e.i(5), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.i(29))); }
void manager_sub_01110E98_0x1110e98(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d120manager_sub_01110E98EPhP12R5900ContextP10PS2Runtime", { lift_d1::manager_sub_01110E98(m, c, r); })
void lift_d1::manager_sub_011111C8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11111c8u); e.sf(0, nb::manager_sub_011111C8(e.i(4), e.i(5), e.f(0))); }
void manager_sub_011111C8_0x11111c8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d120manager_sub_011111C8EPhP12R5900ContextP10PS2Runtime", { lift_d1::manager_sub_011111C8(m, c, r); })
void lift_d1::manager_sub_01111300(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1111300u); e.sf(0, nb::manager_sub_01111300(e.i(4), e.i(5), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void manager_sub_01111300_0x1111300(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d120manager_sub_01111300EPhP12R5900ContextP10PS2Runtime", { lift_d1::manager_sub_01111300(m, c, r); })
void lift_d1::manager_sub_011117C0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11117c0u); e.si(2, nb::manager_sub_011117C0(e.i(4))); }
void manager_sub_011117C0_0x11117c0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d120manager_sub_011117C0EPhP12R5900ContextP10PS2Runtime", { lift_d1::manager_sub_011117C0(m, c, r); })
void lift_d1::GetSpriteMenuClass(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1111998u); e.si(2, nb::GetSpriteMenuClass(e.i(4))); }
void GetSpriteMenuClass_0x1111998(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d118GetSpriteMenuClassEPhP12R5900ContextP10PS2Runtime", { lift_d1::GetSpriteMenuClass(m, c, r); })
void lift_d1::GetScriptSpriteMenuClass(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11119b8u); e.si(2, nb::GetScriptSpriteMenuClass(e.i(4))); }
void GetScriptSpriteMenuClass_0x11119b8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d124GetScriptSpriteMenuClassEPhP12R5900ContextP10PS2Runtime", { lift_d1::GetScriptSpriteMenuClass(m, c, r); })
void lift_d1::SpriteMenuSetPadEventCallback(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11119d8u); nb::SpriteMenuSetPadEventCallback(e.i(4), e.i(5), e.i(6)); }
void SpriteMenuSetPadEventCallback_0x11119d8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d129SpriteMenuSetPadEventCallbackEPhP12R5900ContextP10PS2Runtime", { lift_d1::SpriteMenuSetPadEventCallback(m, c, r); })
void lift_d1::SpriteSubMenuSetPadEventCallback(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1111a08u); nb::SpriteSubMenuSetPadEventCallback(e.i(4), e.i(5), e.i(6)); }
void SpriteSubMenuSetPadEventCallback_0x1111a08(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d132SpriteSubMenuSetPadEventCallbackEPhP12R5900ContextP10PS2Runtime", { lift_d1::SpriteSubMenuSetPadEventCallback(m, c, r); })
void lift_d1::SpriteMenuSetDispFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1111a38u); nb::SpriteMenuSetDispFlag(e.i(4), e.i(5), e.i(6)); }
void SpriteMenuSetDispFlag_0x1111a38(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121SpriteMenuSetDispFlagEPhP12R5900ContextP10PS2Runtime", { lift_d1::SpriteMenuSetDispFlag(m, c, r); })
void a6ad::SpriteMenuSetDispFlagNoFade(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1111ac8u); e.si(2, nb::SpriteMenuSetDispFlagNoFade(e.i(4), e.i(5), e.i(6))); }
void SpriteMenuSetDispFlagNoFade_0x1111ac8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad27SpriteMenuSetDispFlagNoFadeEPhP12R5900ContextP10PS2Runtime", { a6ad::SpriteMenuSetDispFlagNoFade(m, c, r); })
void lift_d1::SpriteMenuSetDispFlagByHash(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1111b78u); nb::SpriteMenuSetDispFlagByHash(e.i(4), e.i(5), e.i(6)); }
void SpriteMenuSetDispFlagByHash_0x1111b78(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d127SpriteMenuSetDispFlagByHashEPhP12R5900ContextP10PS2Runtime", { lift_d1::SpriteMenuSetDispFlagByHash(m, c, r); })
void SpriteMenuSetMenuDispFlag_0x1111d68(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1111d68u); nb::SpriteMenuSetMenuDispFlag(e.i(4), e.i(5), e.i(6), e.i(7)); }
void a6ad::SpriteMenuGetSpriteMenuClassParam(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1111e08u); e.si(2, nb::SpriteMenuGetSpriteMenuClassParam(e.i(4))); }
void SpriteMenuGetSpriteMenuClassParam_0x1111e08(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad33SpriteMenuGetSpriteMenuClassParamEPhP12R5900ContextP10PS2Runtime", { a6ad::SpriteMenuGetSpriteMenuClassParam(m, c, r); })
void lift_d1::SpriteMenuSetLayer(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1111e20u); e.si(2, nb::SpriteMenuSetLayer(e.i(4), e.i(5))); }
void SpriteMenuSetLayer_0x1111e20(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d118SpriteMenuSetLayerEPhP12R5900ContextP10PS2Runtime", { lift_d1::SpriteMenuSetLayer(m, c, r); })
void lift_d1::SpriteMenuSetLayerPriority(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1111e98u); nb::SpriteMenuSetLayerPriority(e.i(4), e.i(5), e.i(6)); }
void SpriteMenuSetLayerPriority_0x1111e98(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d126SpriteMenuSetLayerPriorityEPhP12R5900ContextP10PS2Runtime", { lift_d1::SpriteMenuSetLayerPriority(m, c, r); })
void lift_d1::SpriteMenuSetLayerPriorityAllLayer(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1111ee0u); nb::SpriteMenuSetLayerPriorityAllLayer(e.i(4), e.i(5)); }
void SpriteMenuSetLayerPriorityAllLayer_0x1111ee0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d134SpriteMenuSetLayerPriorityAllLayerEPhP12R5900ContextP10PS2Runtime", { lift_d1::SpriteMenuSetLayerPriorityAllLayer(m, c, r); })
void lift_d1::SpriteMenuGetLayerStatus(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1111f60u); e.si(2, nb::SpriteMenuGetLayerStatus(e.i(4), e.i(5))); }
void SpriteMenuGetLayerStatus_0x1111f60(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d124SpriteMenuGetLayerStatusEPhP12R5900ContextP10PS2Runtime", { lift_d1::SpriteMenuGetLayerStatus(m, c, r); })
void lift_d1::SpriteMenuGetLayerByHash(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1111f90u); e.si(2, nb::SpriteMenuGetLayerByHash(e.i(4), e.i(5))); }
void SpriteMenuGetLayerByHash_0x1111f90(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d124SpriteMenuGetLayerByHashEPhP12R5900ContextP10PS2Runtime", { lift_d1::SpriteMenuGetLayerByHash(m, c, r); })
void lift_d1::SpriteMenuGetLayerNoByHash(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1112008u); e.si(2, nb::SpriteMenuGetLayerNoByHash(e.i(4), e.i(5))); }
void SpriteMenuGetLayerNoByHash_0x1112008(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d126SpriteMenuGetLayerNoByHashEPhP12R5900ContextP10PS2Runtime", { lift_d1::SpriteMenuGetLayerNoByHash(m, c, r); })
void a6ad::SpriteMenuGetPartsParamByHash(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1112088u); e.si(2, nb::SpriteMenuGetPartsParamByHash(e.i(4), e.i(5), e.i(6))); }
void SpriteMenuGetPartsParamByHash_0x1112088(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad29SpriteMenuGetPartsParamByHashEPhP12R5900ContextP10PS2Runtime", { a6ad::SpriteMenuGetPartsParamByHash(m, c, r); })
void lift_d1::SpriteMenuGetPartsParamByHashStr(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1112150u); e.si(2, nb::SpriteMenuGetPartsParamByHashStr(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void SpriteMenuGetPartsParamByHashStr_0x1112150(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d132SpriteMenuGetPartsParamByHashStrEPhP12R5900ContextP10PS2Runtime", { lift_d1::SpriteMenuGetPartsParamByHashStr(m, c, r); })
void a6ad::SpriteMenuGetPartsDefByHash(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1112260u); e.si(2, nb::SpriteMenuGetPartsDefByHash(e.i(4), e.i(5), e.i(6))); }
void SpriteMenuGetPartsDefByHash_0x1112260(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad27SpriteMenuGetPartsDefByHashEPhP12R5900ContextP10PS2Runtime", { a6ad::SpriteMenuGetPartsDefByHash(m, c, r); })
void lift_d1::SpriteMenuGetPartsDefByHashStr(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1112338u); e.si(2, nb::SpriteMenuGetPartsDefByHashStr(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void SpriteMenuGetPartsDefByHashStr_0x1112338(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d130SpriteMenuGetPartsDefByHashStrEPhP12R5900ContextP10PS2Runtime", { lift_d1::SpriteMenuGetPartsDefByHashStr(m, c, r); })
void a6ad::SpriteMenuGetPartsDefValueByHash(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1112458u); e.si(2, nb::SpriteMenuGetPartsDefValueByHash(e.i(4), e.i(5), e.i(6))); }
void SpriteMenuGetPartsDefValueByHash_0x1112458(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad32SpriteMenuGetPartsDefValueByHashEPhP12R5900ContextP10PS2Runtime", { a6ad::SpriteMenuGetPartsDefValueByHash(m, c, r); })
void a7ad::SpriteMenuGetPartsDefValueByHashStr(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1112530u); float r1; e.si(2, nb::SpriteMenuGetPartsDefValueByHashStr(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void SpriteMenuGetPartsDefValueByHashStr_0x1112530(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a7ad35SpriteMenuGetPartsDefValueByHashStrEPhP12R5900ContextP10PS2Runtime", { a7ad::SpriteMenuGetPartsDefValueByHashStr(m, c, r); })
void a6ad::SpriteMenuSetPartsDefValueByHash(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1112650u); nb::SpriteMenuSetPartsDefValueByHash(e.i(4), e.i(5), e.i(6), e.i(7)); }
void SpriteMenuSetPartsDefValueByHash_0x1112650(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad32SpriteMenuSetPartsDefValueByHashEPhP12R5900ContextP10PS2Runtime", { a6ad::SpriteMenuSetPartsDefValueByHash(m, c, r); })
void lift_d1::SpriteMenuSetPartsDefValueByHashStr(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1112728u); float r1; e.si(2, nb::SpriteMenuSetPartsDefValueByHashStr(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void SpriteMenuSetPartsDefValueByHashStr_0x1112728(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d135SpriteMenuSetPartsDefValueByHashStrEPhP12R5900ContextP10PS2Runtime", { lift_d1::SpriteMenuSetPartsDefValueByHashStr(m, c, r); })
void lift_d1::SpriteMenuSetPartsDefValueByHashStrWithoutErrorCheck(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1112858u); nb::SpriteMenuSetPartsDefValueByHashStrWithoutErrorCheck(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void SpriteMenuSetPartsDefValueByHashStrWithoutErrorCheck_0x1112858(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d152SpriteMenuSetPartsDefValueByHashStrWithoutErrorCheckEPhP12R5900ContextP10PS2Runtime", { lift_d1::SpriteMenuSetPartsDefValueByHashStrWithoutErrorCheck(m, c, r); })
void SpriteMenuSetSpriteMenuSoundSwitchByHash_0x1112998(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1112998u); e.si(2, nb::SpriteMenuSetSpriteMenuSoundSwitchByHash(e.i(4), e.i(5), e.i(6), e.i(7))); }
void a7ad::SpriteMenuSetSpriteMenuSoundSwitchByHashStr(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1112a78u); e.si(2, nb::SpriteMenuSetSpriteMenuSoundSwitchByHashStr(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void SpriteMenuSetSpriteMenuSoundSwitchByHashStr_0x1112a78(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a7ad43SpriteMenuSetSpriteMenuSoundSwitchByHashStrEPhP12R5900ContextP10PS2Runtime", { a7ad::SpriteMenuSetSpriteMenuSoundSwitchByHashStr(m, c, r); })
void lift_d1::SpriteMenuGetSelectLayer(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1112ba0u); e.si(2, nb::SpriteMenuGetSelectLayer(e.i(4))); }
void SpriteMenuGetSelectLayer_0x1112ba0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d124SpriteMenuGetSelectLayerEPhP12R5900ContextP10PS2Runtime", { lift_d1::SpriteMenuGetSelectLayer(m, c, r); })
void lift_d1::SpriteMenuGetPadEvent(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1112bb8u); e.si(2, nb::SpriteMenuGetPadEvent(e.i(4))); }
void SpriteMenuGetPadEvent_0x1112bb8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121SpriteMenuGetPadEventEPhP12R5900ContextP10PS2Runtime", { lift_d1::SpriteMenuGetPadEvent(m, c, r); })
void lift_d1::SpriteMenuGetProgressiveOffset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1112bd0u); e.si(2, nb::SpriteMenuGetProgressiveOffset(e.i(4))); }
void SpriteMenuGetProgressiveOffset_0x1112bd0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d130SpriteMenuGetProgressiveOffsetEPhP12R5900ContextP10PS2Runtime", { lift_d1::SpriteMenuGetProgressiveOffset(m, c, r); })
void a6ad::SpriteMenuGetMenuIdByPartsId(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1112c10u); e.si(2, nb::SpriteMenuGetMenuIdByPartsId(e.i(4), e.i(5), e.i(6))); }
void SpriteMenuGetMenuIdByPartsId_0x1112c10(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad28SpriteMenuGetMenuIdByPartsIdEPhP12R5900ContextP10PS2Runtime", { a6ad::SpriteMenuGetMenuIdByPartsId(m, c, r); })
void lift_d1::SpriteMenuGetMenuIdByHash(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1112c88u); e.si(2, nb::SpriteMenuGetMenuIdByHash(e.i(4), e.i(5), e.i(6))); }
void SpriteMenuGetMenuIdByHash_0x1112c88(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d125SpriteMenuGetMenuIdByHashEPhP12R5900ContextP10PS2Runtime", { lift_d1::SpriteMenuGetMenuIdByHash(m, c, r); })
void SpriteMenuGetMenuIdByHashStr_0x1112d58(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1112d58u); e.si(2, nb::SpriteMenuGetMenuIdByHashStr(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void lift_d1::SpriteMenuGetSelectMenuIdBySpriteMenuClass(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1112e68u); e.si(2, nb::SpriteMenuGetSelectMenuIdBySpriteMenuClass(e.i(4))); }
void SpriteMenuGetSelectMenuIdBySpriteMenuClass_0x1112e68(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d142SpriteMenuGetSelectMenuIdBySpriteMenuClassEPhP12R5900ContextP10PS2Runtime", { lift_d1::SpriteMenuGetSelectMenuIdBySpriteMenuClass(m, c, r); })
void a6ad::SpriteMenuGetSelectMenuId(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1112ea0u); e.si(2, nb::SpriteMenuGetSelectMenuId(e.i(4))); }
void SpriteMenuGetSelectMenuId_0x1112ea0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad25SpriteMenuGetSelectMenuIdEPhP12R5900ContextP10PS2Runtime", { a6ad::SpriteMenuGetSelectMenuId(m, c, r); })
void lift_d1::SpriteMenuSetSelectMenuId(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1112ef0u); e.si(2, nb::SpriteMenuSetSelectMenuId(e.i(4), e.i(5))); }
void SpriteMenuSetSelectMenuId_0x1112ef0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d125SpriteMenuSetSelectMenuIdEPhP12R5900ContextP10PS2Runtime", { lift_d1::SpriteMenuSetSelectMenuId(m, c, r); })
void lift_d1::SpriteMenuGetSelectSubMenuId(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1112f50u); e.si(2, nb::SpriteMenuGetSelectSubMenuId(e.i(4))); }
void SpriteMenuGetSelectSubMenuId_0x1112f50(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d128SpriteMenuGetSelectSubMenuIdEPhP12R5900ContextP10PS2Runtime", { lift_d1::SpriteMenuGetSelectSubMenuId(m, c, r); })
void lift_d1::SpriteMenuSetSelectSubMenuId(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1112fa0u); e.si(2, nb::SpriteMenuSetSelectSubMenuId(e.i(4), e.i(5))); }
void SpriteMenuSetSelectSubMenuId_0x1112fa0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d128SpriteMenuSetSelectSubMenuIdEPhP12R5900ContextP10PS2Runtime", { lift_d1::SpriteMenuSetSelectSubMenuId(m, c, r); })
void lift_d1::SpriteMenuGetSelectMenuMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1113088u); e.si(2, nb::SpriteMenuGetSelectMenuMode(e.i(4))); }
void SpriteMenuGetSelectMenuMode_0x1113088(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d127SpriteMenuGetSelectMenuModeEPhP12R5900ContextP10PS2Runtime", { lift_d1::SpriteMenuGetSelectMenuMode(m, c, r); })
void a6ad::SpriteMenuSetSelectMenuMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11130d8u); nb::SpriteMenuSetSelectMenuMode(e.i(4), e.i(5)); }
void SpriteMenuSetSelectMenuMode_0x11130d8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad27SpriteMenuSetSelectMenuModeEPhP12R5900ContextP10PS2Runtime", { a6ad::SpriteMenuSetSelectMenuMode(m, c, r); })
void lift_d1::SpriteMenuSetDefaultSelectMenu(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1113130u); nb::SpriteMenuSetDefaultSelectMenu(e.i(4), e.i(5), e.i(6)); }
void SpriteMenuSetDefaultSelectMenu_0x1113130(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d130SpriteMenuSetDefaultSelectMenuEPhP12R5900ContextP10PS2Runtime", { lift_d1::SpriteMenuSetDefaultSelectMenu(m, c, r); })
void SpriteMenuSetSliderValue_0x1113178(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1113178u); e.si(2, nb::SpriteMenuSetSliderValue(e.i(4), e.i(5))); }
void a6ad::SpriteMenuSetSliderValueByHash(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1113260u); e.si(2, nb::SpriteMenuSetSliderValueByHash(e.i(4), e.i(5), e.i(6), e.i(7))); }
void SpriteMenuSetSliderValueByHash_0x1113260(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad30SpriteMenuSetSliderValueByHashEPhP12R5900ContextP10PS2Runtime", { a6ad::SpriteMenuSetSliderValueByHash(m, c, r); })
void lift_d1::SpriteMenuSetSliderValueByHashStr(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1113328u); e.sf(0, nb::SpriteMenuSetSliderValueByHashStr(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void SpriteMenuSetSliderValueByHashStr_0x1113328(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d133SpriteMenuSetSliderValueByHashStrEPhP12R5900ContextP10PS2Runtime", { lift_d1::SpriteMenuSetSliderValueByHashStr(m, c, r); })
void a6ad::SpriteMenuSetCheckBoxByPartsId(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1113448u); e.si(2, nb::SpriteMenuSetCheckBoxByPartsId(e.i(4), e.i(5), e.i(6), e.i(7))); }
void SpriteMenuSetCheckBoxByPartsId_0x1113448(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad30SpriteMenuSetCheckBoxByPartsIdEPhP12R5900ContextP10PS2Runtime", { a6ad::SpriteMenuSetCheckBoxByPartsId(m, c, r); })
void a6ad::SpriteMenuSetCheckBoxByHash(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11134b0u); e.si(2, nb::SpriteMenuSetCheckBoxByHash(e.i(4), e.i(5), e.i(6), e.i(7))); }
void SpriteMenuSetCheckBoxByHash_0x11134b0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad27SpriteMenuSetCheckBoxByHashEPhP12R5900ContextP10PS2Runtime", { a6ad::SpriteMenuSetCheckBoxByHash(m, c, r); })
void SpriteMenuSetNumPartsFormatByHash_0x11135a0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11135a0u); e.si(2, nb::SpriteMenuSetNumPartsFormatByHash(e.i(4), e.i(5), e.i(6), e.i(7))); }
void lift_d1::SpriteMenuSetNumPartsFormatByHashStr(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1113688u); nb::SpriteMenuSetNumPartsFormatByHashStr(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void SpriteMenuSetNumPartsFormatByHashStr_0x1113688(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d136SpriteMenuSetNumPartsFormatByHashStrEPhP12R5900ContextP10PS2Runtime", { lift_d1::SpriteMenuSetNumPartsFormatByHashStr(m, c, r); })
void lift_d1::SpriteMenuSetNumPartsFormatByPartsParam(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11137b8u); nb::SpriteMenuSetNumPartsFormatByPartsParam(e.i(5), e.i(6)); }
void SpriteMenuSetNumPartsFormatByPartsParam_0x11137b8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d139SpriteMenuSetNumPartsFormatByPartsParamEPhP12R5900ContextP10PS2Runtime", { lift_d1::SpriteMenuSetNumPartsFormatByPartsParam(m, c, r); })
void lift_d1::SpriteMenuSetAnimParam(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11137e0u); e.si(2, nb::SpriteMenuSetAnimParam(e.i(2), e.i(4), e.i(5), e.i(6), e.i(7), e.f(12))); }
void SpriteMenuSetAnimParam_0x11137e0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d122SpriteMenuSetAnimParamEPhP12R5900ContextP10PS2Runtime", { lift_d1::SpriteMenuSetAnimParam(m, c, r); })
void SpriteMenuIsFadeCheckAllLayer_0x1113848(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1113848u); e.si(2, nb::SpriteMenuIsFadeCheckAllLayer(e.i(4))); }
void lift_d1::SpriteMenuIsFadeCheckLayer(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11138c8u); float r1; e.si(2, nb::SpriteMenuIsFadeCheckLayer(e.i(4), e.i(5), r1)); e.sf(0, r1); }
void SpriteMenuIsFadeCheckLayer_0x11138c8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d126SpriteMenuIsFadeCheckLayerEPhP12R5900ContextP10PS2Runtime", { lift_d1::SpriteMenuIsFadeCheckLayer(m, c, r); })
void lift_d1::SpriteMenuGetFadeByLayer(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1113950u); e.sf(0, nb::SpriteMenuGetFadeByLayer(e.i(4), e.i(5))); }
void SpriteMenuGetFadeByLayer_0x1113950(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d124SpriteMenuGetFadeByLayerEPhP12R5900ContextP10PS2Runtime", { lift_d1::SpriteMenuGetFadeByLayer(m, c, r); })
void lift_d1::DeleteScriptSpriteMenuObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11139c0u); e.si(2, nb::DeleteScriptSpriteMenuObj(e.i(4), e.i(29))); }
void DeleteScriptSpriteMenuObj_0x11139c0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d125DeleteScriptSpriteMenuObjEPhP12R5900ContextP10PS2Runtime", { lift_d1::DeleteScriptSpriteMenuObj(m, c, r); })
void lift_d1::CreateScriptSpriteMenuObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1113a10u); float r1; e.si(2, nb::CreateScriptSpriteMenuObj(e.i(4), e.i(5), e.i(6), e.f(0), e.i(29), r1)); e.sf(0, r1); }
void CreateScriptSpriteMenuObj_0x1113a10(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d125CreateScriptSpriteMenuObjEPhP12R5900ContextP10PS2Runtime", { lift_d1::CreateScriptSpriteMenuObj(m, c, r); })
void lift_d1::setDefaultMenuControlButton(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1113ae8u); e.si(2, nb::setDefaultMenuControlButton()); }
void setDefaultMenuControlButton_0x1113ae8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d127setDefaultMenuControlButtonEPhP12R5900ContextP10PS2Runtime", { lift_d1::setDefaultMenuControlButton(m, c, r); })
void a6ad::spriteMenuCheckSelectPushPad(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1113b00u); e.si(2, nb::spriteMenuCheckSelectPushPad()); }
void spriteMenuCheckSelectPushPad_0x1113b00(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad28spriteMenuCheckSelectPushPadEPhP12R5900ContextP10PS2Runtime", { a6ad::spriteMenuCheckSelectPushPad(m, c, r); })
void lift_d1::spriteMenuObjPadChangeHorse(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1113b48u); e.si(2, nb::spriteMenuObjPadChangeHorse(e.i(29))); }
void spriteMenuObjPadChangeHorse_0x1113b48(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d127spriteMenuObjPadChangeHorseEPhP12R5900ContextP10PS2Runtime", { lift_d1::spriteMenuObjPadChangeHorse(m, c, r); })
void lift_d1::manager_sub_01113BD8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1113bd8u); e.si(2, nb::manager_sub_01113BD8(e.i(4))); }
void manager_sub_01113BD8_0x1113bd8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d120manager_sub_01113BD8EPhP12R5900ContextP10PS2Runtime", { lift_d1::manager_sub_01113BD8(m, c, r); })
void lift_d1::manager_sub_01113C60(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1113c60u); float r1; e.si(2, nb::manager_sub_01113C60(e.i(4), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_01113C60_0x1113c60(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d120manager_sub_01113C60EPhP12R5900ContextP10PS2Runtime", { lift_d1::manager_sub_01113C60(m, c, r); })
void lift_d1::manager_sub_01113D00(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1113d00u); float r1; e.si(2, nb::manager_sub_01113D00(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_01113D00_0x1113d00(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d120manager_sub_01113D00EPhP12R5900ContextP10PS2Runtime", { lift_d1::manager_sub_01113D00(m, c, r); })
void lift_d1::manager_sub_01113D18(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1113d18u); e.sf(0, nb::manager_sub_01113D18(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.i(29))); }
void manager_sub_01113D18_0x1113d18(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d120manager_sub_01113D18EPhP12R5900ContextP10PS2Runtime", { lift_d1::manager_sub_01113D18(m, c, r); })
void lift_d1::GetSpriteClass(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1114170u); e.si(2, nb::GetSpriteClass(e.i(4))); }
void GetSpriteClass_0x1114170(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d114GetSpriteClassEPhP12R5900ContextP10PS2Runtime", { lift_d1::GetSpriteClass(m, c, r); })
void a6ad::FlushSpriteObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1114190u); e.si(2, nb::FlushSpriteObj(e.i(4))); }
void FlushSpriteObj_0x1114190(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad14FlushSpriteObjEPhP12R5900ContextP10PS2Runtime", { a6ad::FlushSpriteObj(m, c, r); })
void lift_d1::DeleteScriptSpriteObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11141c0u); e.si(2, nb::DeleteScriptSpriteObj(e.i(4), e.i(29))); }
void DeleteScriptSpriteObj_0x11141c0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121DeleteScriptSpriteObjEPhP12R5900ContextP10PS2Runtime", { lift_d1::DeleteScriptSpriteObj(m, c, r); })
void lift_d1::GetScriptSpriteClass(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1114238u); e.si(2, nb::GetScriptSpriteClass(e.i(4))); }
void GetScriptSpriteClass_0x1114238(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d120GetScriptSpriteClassEPhP12R5900ContextP10PS2Runtime", { lift_d1::GetScriptSpriteClass(m, c, r); })
void a6ad::GetSpriteObjWorkSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1114258u); e.si(2, nb::GetSpriteObjWorkSize(e.i(4))); }
void GetSpriteObjWorkSize_0x1114258(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad20GetSpriteObjWorkSizeEPhP12R5900ContextP10PS2Runtime", { a6ad::GetSpriteObjWorkSize(m, c, r); })
void a6ad::GetScriptSpriteObjWorkSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1114278u); e.si(2, nb::GetScriptSpriteObjWorkSize(e.i(4))); }
void GetScriptSpriteObjWorkSize_0x1114278(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad26GetScriptSpriteObjWorkSizeEPhP12R5900ContextP10PS2Runtime", { a6ad::GetScriptSpriteObjWorkSize(m, c, r); })
void a6ad::ExecScriptSpriteObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11143a0u); nb::ExecScriptSpriteObj(); }
void ExecScriptSpriteObj_0x11143a0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad19ExecScriptSpriteObjEPhP12R5900ContextP10PS2Runtime", { a6ad::ExecScriptSpriteObj(m, c, r); })
void lift_d1::manager_sub_011143A8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11143a8u); e.si(2, nb::manager_sub_011143A8(e.i(4), e.i(29))); }
void manager_sub_011143A8_0x11143a8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d120manager_sub_011143A8EPhP12R5900ContextP10PS2Runtime", { lift_d1::manager_sub_011143A8(m, c, r); })
void lift_d1::manager_sub_01114478(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1114478u); float r1; e.si(2, nb::manager_sub_01114478(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_01114478_0x1114478(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d120manager_sub_01114478EPhP12R5900ContextP10PS2Runtime", { lift_d1::manager_sub_01114478(m, c, r); })
void lift_d1::GetSubLinkClass(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1114490u); e.si(2, nb::GetSubLinkClass(e.i(4))); }
void GetSubLinkClass_0x1114490(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d115GetSubLinkClassEPhP12R5900ContextP10PS2Runtime", { lift_d1::GetSubLinkClass(m, c, r); })
void CreateSubLinkObj_0x11144b0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11144b0u); e.si(2, nb::CreateSubLinkObj(e.i(4), e.i(5), e.i(6), e.i(7), e.i(10), e.i(11), e.i(29))); }
void lift_d1::SetSubLinkObjDeleteFuncInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11145a0u); nb::SetSubLinkObjDeleteFuncInfo(e.i(4), e.i(5), e.i(6), e.i(7)); }
void SetSubLinkObjDeleteFuncInfo_0x11145a0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d127SetSubLinkObjDeleteFuncInfoEPhP12R5900ContextP10PS2Runtime", { lift_d1::SetSubLinkObjDeleteFuncInfo(m, c, r); })
void a6ad::DeleteSubLinkObjLink(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11145f0u); e.si(2, nb::DeleteSubLinkObjLink(e.i(4))); }
void DeleteSubLinkObjLink_0x11145f0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad20DeleteSubLinkObjLinkEPhP12R5900ContextP10PS2Runtime", { a6ad::DeleteSubLinkObjLink(m, c, r); })
void lift_d1::manager_sub_01114700(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1114700u); float r1; e.si(2, nb::manager_sub_01114700(e.i(4), e.f(0), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_01114700_0x1114700(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d120manager_sub_01114700EPhP12R5900ContextP10PS2Runtime", { lift_d1::manager_sub_01114700(m, c, r); })
void InitSubLinkObj_0x1114778(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1114778u); e.si(2, nb::InitSubLinkObj(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void lift_d1::ViewIntervalClip(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1114858u); e.sf(0, nb::ViewIntervalClip(e.i(4), e.i(5), e.f(12), e.i(29))); }
void ViewIntervalClip_0x1114858(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d116ViewIntervalClipEPhP12R5900ContextP10PS2Runtime", { lift_d1::ViewIntervalClip(m, c, r); })
void lift_d1::InitViewIntervalClip(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1114af0u); e.sf(0, nb::InitViewIntervalClip(e.i(4))); }
void InitViewIntervalClip_0x1114af0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d120InitViewIntervalClipEPhP12R5900ContextP10PS2Runtime", { lift_d1::InitViewIntervalClip(m, c, r); })
void lift_d1::FlushRequestViewIntervalClip(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1114b10u); nb::FlushRequestViewIntervalClip(e.i(4)); }
void FlushRequestViewIntervalClip_0x1114b10(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d128FlushRequestViewIntervalClipEPhP12R5900ContextP10PS2Runtime", { lift_d1::FlushRequestViewIntervalClip(m, c, r); })
void a6ad::getMicroCodeAddress(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1114b38u); e.si(2, nb::getMicroCodeAddress(e.i(4))); }
void getMicroCodeAddress_0x1114b38(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad19getMicroCodeAddressEPhP12R5900ContextP10PS2Runtime", { a6ad::getMicroCodeAddress(m, c, r); })
void transMicroCodeWithFlush_0x1114bc0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1114bc0u); e.sl(2, nb::transMicroCodeWithFlush(e.i(4))); }
void a6ad::resetMicroCodeManager(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1114c30u); e.si(2, nb::resetMicroCodeManager()); }
void resetMicroCodeManager_0x1114c30(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad21resetMicroCodeManagerEPhP12R5900ContextP10PS2Runtime", { a6ad::resetMicroCodeManager(m, c, r); })
void lift_d1::manager_sub_01115158(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1115158u); e.si(2, nb::manager_sub_01115158(e.i(4), e.i(5), e.i(6), e.i(29))); }
void manager_sub_01115158_0x1115158(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d120manager_sub_01115158EPhP12R5900ContextP10PS2Runtime", { lift_d1::manager_sub_01115158(m, c, r); })
void lift_d1::manager_sub_01116698(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1116698u); e.si(2, nb::manager_sub_01116698(e.i(4), e.i(5))); }
void manager_sub_01116698_0x1116698(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d120manager_sub_01116698EPhP12R5900ContextP10PS2Runtime", { lift_d1::manager_sub_01116698(m, c, r); })
void lift_d1::manager_sub_01117340(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1117340u); float r1; e.si(2, nb::manager_sub_01117340(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_01117340_0x1117340(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d120manager_sub_01117340EPhP12R5900ContextP10PS2Runtime", { lift_d1::manager_sub_01117340(m, c, r); })
#endif
