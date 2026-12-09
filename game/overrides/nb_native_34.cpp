// nb_native_34.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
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
float gamecore_sub_013EC6C0(uint32_t p1, uint32_t sp)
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
    float x2{};
    if (p4 == 0)
    {
        at<float>(p1 + 52) = 1e+02f;
        at<float>(p1 + 48) = 15.0f;
        const uint32_t p5 = slot::GetLayoutClass(n3, fr, x2, nd, 0x13ec864u);
        at<q128>(p1 + 32) = at<q128>(at<int32_t>(p5 + 308));
        return x2;
    }
    const uint32_t n4 = at<int32_t>(linked<0x13ec7e4u, 0x13ec7e8u>());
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
    return x2;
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
float initSmallManager()
{
    gamecore_sub_013EF210(18837840, 10, 0);
    const float x1 = gamecore_sub_013EF210(18840368, 20, 1);
    g::i32_011f851c = 0;
    g::i32_011f8520 = 1;
    return x1;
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

// nico_snakeBellyCenterTexStart (0x13f5f40)
int32_t nico_snakeBellyCenterTexStart(uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13f5f50u);
    return bootTexAlphaAnim(n1, g::a_01466ae0, 1.0f, 0.049999997f, sp);
}

// nico_snakeBellyBackTexEnd (0x13f5f80)
int32_t nico_snakeBellyBackTexEnd(uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13f5f90u);
    return bootTexAlphaAnim(n1, g::a_01466af8, 0.0f, -0.049999997f, sp);
}

// nico_snakeBellyBackTexStart (0x13f5fb8)
int32_t nico_snakeBellyBackTexStart(uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13f5fc8u);
    return bootTexAlphaAnim(n1, g::a_01466af8, 1.0f, 0.049999997f, sp);
}

// nico_snakeAllTexEnd (0x13f5ff8)
int32_t nico_snakeAllTexEnd(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13f6010u);
    tick(8);
    bootTexAlphaAnim(n1, g::a_01466ac8, 0.0f, -0.049999997f, fr);
    tick(8);
    bootTexAlphaAnim(n1, g::a_01466ae0, 0.0f, -0.049999997f, fr);
    return bootTexAlphaAnim(n1, g::a_01466af8, 0.0f, -0.049999997f, sp);
}

// gamecore_sub_013F6300 (0x13f6300)
void gamecore_sub_013F6300(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    updateSmallManager(at<int32_t>(at<int32_t>(linked<0x13f6304u, 0x13f630cu>()) + 8), n1, n2, n3, n4, n5, n6, n7, x1, x2, x3, x4, x5, x6, x7, x8, sp);
}

// gamecore_sub_013F6320 (0x13f6320)
int32_t gamecore_sub_013F6320(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    return terminateSmallManager(n1, n2, n3, n4, n5, n6, n7, x1, x2, x3, x4, x5, x6, x7, x8, sp);
}

// spritedisplay (0x13f6480)
float spritedisplay(gptr<S4991> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t p2{};
    float x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{};
    tick(8);
    p2 = GetSpriteClass(p1);
    x1 = fin(at<float>(p2 + 52));
    x2 = g::f32_014657b8;
    x3 = at<float>(p2 + 48);
    x4 = fin(x3);
    if (x1 != 0.0f)
    {
        x5 = fin(x2) - x1;
        if (n1 == 0)
        {
            x3 = x4 - fdiv(x5, fin(at<float>(p2 + 68)) - fin(at<float>(p2 + 64)));
            if (0.0f >= x3)
                x3 = 0.0f;
        }
        else
        {
            x3 = x4 + fdiv(x5, fin(at<float>(p2 + 60)));
            if (x3 < 1.0f)
                goto L_13f6528;
            x3 = 1.0f;
        }
    }
L_13f6528:;
    x6 = fin(x3);
    if (0.0f >= x6 || x6 >= 1.0f)
    {
        if (x6 != 0.0f || n1 == 0)
        {
            if (x6 != 1.0f)
                at<int32_t>(p2 + 52) = 0;
            else if (n1 != 0)
                at<int32_t>(p2 + 52) = 0;
            else
                at<float>(p2 + 52) = x2;
        }
        else
            at<float>(p2 + 52) = x2;
    }
    else
        at<float>(p2 + 52) = x2;
    at<float>(p2 + 48) = x3;
    if (x6 == 0.0f)
        return 0.0f;
    slot::dyn(at<int32_t>(p2 + 84), p1, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, x7, 0x13f659cu);
    return x7;
}

// _SCRStartSpriteAnim (0x13f65b0)
void _SCRStartSpriteAnim(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::iosMallocAlign(g::a_001e0c88, 16, 16, n4, n5, n6, n7, n8, fr, xd, nd, 0x13f6604u);
    at<int32_t>(p1 + 12) = n3;
    at<int32_t>(p1) = n4;
    at<int32_t>(p1 + 4) = n5;
    at<int32_t>(p1 + 8) = n6;
    initScriptSpriteObj(g::a_001e0c88, n1, p1, n2, 9, 0, sp, xd);
}

// _SCRStartSpriteMenuAnim (0x13f6658)
int32_t _SCRStartSpriteMenuAnim(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::iosMallocAlign(g::a_001e0c88, 16, 16, n4, n5, n6, n7, n8, fr, xd, nd, 0x13f66acu);
    at<int32_t>(p1 + 12) = n3;
    at<int32_t>(p1) = n4;
    at<int32_t>(p1 + 4) = n5;
    at<int32_t>(p1 + 8) = n6;
    float x1{};
    const int32_t n9 = initScriptSpriteMenuObj(g::a_001e0c88, n1, p1, n2, 9, 0, sp, x1);
    r_f0 = x1;
    return n9;
}

// ScrSpriteParamSetup (0x13f6700)
float ScrSpriteParamSetup(uint32_t p1, uint32_t p2, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint64_t w1 = at<un64>(p2 + 8);
    at<un64>(p1) = at<un64>(p2);
    at<un64>(p1 + 8) = w1;
    uint32_t nd{};
    float x1{};
    slot::iosFree(p2, p2, n1, n2, n3, n4, n5, n6, sp, x1, nd, 0x0u);
    return x1;
}

// ScrSpriteParamEnd (0x13f6738)
int32_t ScrSpriteParamEnd(gptr<S8330> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const gptr<S10015> p2 = p1->p_0000;
    if (p2 != 0)
        p2->i32_0000 = 1;
    const int32_t n2 = p1->i32_000c;
    if (n2 == 0)
        return n2;
    float xd{};
    const int32_t n3 = slot::dyn(n2, n1, n1, p1, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x13f676cu);
    return n3;
}

// gamecore_sub_013F68B0 (0x13f68b0)
void gamecore_sub_013F68B0(float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    float x2{}, xd{}, x3{}, x4{}, x7{}, x8{}, x5{}, x6{};
    uint32_t n1{}, nd{}, p1{}, p2{};
    int32_t n2{}, n3{}, n4{}, n5{};
    x2 = fin(x1);
    n1 = g::i32_0118d688;
    if (((n1 & 1 << (g::i32_01465970 & 0x1fu)) != 0 || (n1 & 1 << (g::i32_01465974 & 0x1fu)) != 0) && (g::i32_01465d30 & 1) == 0)
        slot::gamecore_sub_013F67B8(4, fr, xd, nd, 0x13f691cu);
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
void setrollup(float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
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
            uint32_t nd{};
            float xd{};
            slot::gamecore_sub_013F67B8(4, fr, xd, nd, 0x13f6ae8u);
            const float x5 = g::f32_014657c8;
            g::i32_011f85f0 = 1;
            g::f32_011f8600 = x5;
            g::f32_011f85f4 = 0.59999996f;
            g::f32_011f85f8 = 0.5f;
        }
    }
}

// gamecore_sub_013F7178 (0x13f7178)
void gamecore_sub_013F7178(gptr<S1778> p1, uint32_t sp)
{
    const uint32_t fr = sp - 176;
    const float x1 = fin(g::f32_01466b30) * 2e+01f * fin(g::f32_01466b50);
    int32_t n1 = 0;
    uint32_t p2 = p1;
    uint32_t nd{};
    float xd{};
    for (;;)
    {
        const float x2 = (float)n1;
        const float x3 = (x2 + x2) * 3.1415925f * 0.022727272f + 0.0f;
        float x4{};
        slot::iosGetCosf(x3, x4, nd, 0x13f725cu);
        float x5{};
        slot::iosGetSinf(x3, x5, nd, 0x13f7268u);
        at<int32_t>(fr + 8) = 0;
        at<float>(fr + 12) = 1.0f;
        at<float>(fr) = x1 * fin(x4) + 1.6e+02f;
        at<float>(fr + 4) = x1 * 1.166667f * fin(x5) + 1.6e+02f;
        const int32_t n2 = slot::getDrawScreenHeight(xd, nd, 0x13f7290u);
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
    const int32_t n4 = slot::getDrawScreenHeight(xd, nd, 0x13f7360u);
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
    uint32_t nd{};
    float xd{};
    for (;;)
    {
        const float x3 = (float)n1;
        const float x4 = (x3 + x3) * 3.1415925f * 0.022727272f + x2;
        float x5{};
        slot::iosGetCosf(x4, x5, nd, 0x13f76acu);
        float x6{};
        slot::iosGetSinf(x4, x6, nd, 0x13f76b8u);
        at<int32_t>(fr + 8) = 0;
        at<float>(fr + 12) = 1.0f;
        at<float>(fr) = x1 * fin(x5) + 1.6e+02f;
        at<float>(fr + 4) = x1 * 1.166667f * fin(x6) + 1.6e+02f;
        const int32_t n2 = slot::getDrawScreenHeight(xd, nd, 0x13f76e0u);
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
    uint32_t n4{};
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
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{};
    uint32_t p3{}, p4{}, p5{}, p6{}, nd{}, p7{}, p8{}, p9{};
    float x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, xd{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{};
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
        n9 = slot::getDrawScreenHeight(xd, nd, 0x13f7b40u);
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
        n12 = slot::getDrawScreenHeight(xd, nd, 0x13f7cd0u);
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
    uint32_t nd{};
    float xd{};
    for (;;)
    {
        const float x5 = (float)n1;
        const float x6 = (x5 + x5) * 3.1415925f * 0.022727272f + 0.0f;
        float x7{};
        slot::iosGetCosf(x6, x7, nd, 0x13f804cu);
        float x8{};
        slot::iosGetSinf(x6, x8, nd, 0x13f8058u);
        at<int32_t>(fr + 24) = 0;
        at<float>(fr + 28) = 1.0f;
        at<float>(fr + 16) = x4 * fin(x7) + 1.6e+02f;
        at<float>(fr + 20) = x4 * 1.166667f * fin(x8) + 1.6e+02f;
        const int32_t n2 = slot::getDrawScreenHeight(xd, nd, 0x13f8080u);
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
        float x12{};
        slot::iosGetCosf(x11, x12, nd, 0x13f815cu);
        float x13{};
        slot::iosGetSinf(x11, x13, nd, 0x13f8168u);
        at<int32_t>(fr + 40) = 0;
        at<float>(fr + 44) = 1.0f;
        at<float>(fr + 32) = x9 * fin(x12) + 1.6e+02f;
        at<float>(fr + 36) = x9 * 1.166667f * fin(x13) + 1.6e+02f;
        const int32_t n5 = slot::getDrawScreenHeight(xd, nd, 0x13f8190u);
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
    uint32_t nd{};
    float xd{};
    for (;;)
    {
        const float x4 = (float)n1;
        const float x5 = (x4 + x4) * 3.1415925f * 0.022727272f + 0.0f;
        float x6{};
        slot::iosGetCosf(x5, x6, nd, 0x13f8494u);
        float x7{};
        slot::iosGetSinf(x5, x7, nd, 0x13f84a0u);
        at<int32_t>(fr + 8) = 0;
        at<float>(fr + 12) = 1.0f;
        at<float>(fr) = x3 * fin(x6) + 1.6e+02f;
        at<float>(fr + 4) = x3 * 1.166667f * fin(x7) + 1.6e+02f;
        const int32_t n2 = slot::getDrawScreenHeight(xd, nd, 0x13f84c8u);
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
    const int32_t n4 = slot::getDrawScreenHeight(xd, nd, 0x13f8578u);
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
    float x8{};
    slot::gsReg(4ull, sx64(p2->i32_0000) | sx64(p2->i32_0004) << 16 | 0xfffe524f00000000ull, x8, nd, 0x13f8620u);
    return x8;
}

// playerlifebar_sethp (0x13f8aa0)
float playerlifebar_sethp(float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const float x2 = fin(x1);
    const float x3 = g::f32_01466b70;
    const float x4 = fin(x3);
    if (x2 == x4)
        return x3;
    g::f32_01466b74 = g::f32_01466b78;
    uint32_t nd{};
    if (x2 >= x4)
    {
        g::f32_01466b78 = x1;
        g::f32_01466b70 = x1;
    }
    else
    {
        float xd{};
        slot::gamecore_sub_013F67B8(4, fr, xd, nd, 0x13f8ae8u);
        g::f32_01466b70 = x1;
        g::i32_01466b80 = g::i32_01466b80 | 1;
    }
    g::f32_01466b7c = 0.099999994f;
    float x5{};
    slot::gamecore_sub_013F67B8(1, fr + 32, x5, nd, 0x0u);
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
float setWeaponSpriteStatus(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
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
    uint32_t nd{};
    float x3{};
    slot::gamecore_sub_013F67B8(2, fr + 16, x3, nd, 0x0u);
    return x3;
}

// gamecore_sub_013F96B0 (0x13f96b0)
void gamecore_sub_013F96B0(int32_t n1, gptr<S8334> p1, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t p2{};
    float x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{};
    int32_t n4{}, n5{}, n6{};
    p2 = n2 << 5;
    x1 = g::f32_014657d0;
    n4 = at<int32_t>(p2 + 18843176);
    at<int32_t>(fr) = n1;
    x2 = fin(x1) * 3.0f;
    x3 = g::f32_0146b7d4;
    x4 = at<float>(p2 + 18843180);
    x5 = at<float>(p2 + 18843184);
    if (n4 != 1)
    {
        if (n4 != 3)
            goto L_13f9860;
        x6 = fin(at<float>(p2 + 18843188)) - x2 * 0.5f;
        at<float>(p2 + 18843188) = x6;
        x7 = fin(at<float>(p2 + 18843192)) - x2 * 128.0f;
        at<float>(p2 + 18843192) = x7;
        x8 = fin(at<float>(p2 + 18843196)) - x2;
        at<float>(p2 + 18843196) = x8;
        if (x8 <= fin(x3))
        {
            at<int32_t>(p2 + 18843176) = 0;
            goto L_13f985c;
        }
        n5 = toint(x7);
    }
    else
    {
        x6 = fin(at<float>(p2 + 18843188)) + x2 * 0.5f;
        at<float>(p2 + 18843188) = x6;
        x9 = fin(at<float>(p2 + 18843192)) + x2 * 128.0f;
        at<float>(p2 + 18843192) = x9;
        x8 = fin(at<float>(p2 + 18843196)) + x2;
        at<float>(p2 + 18843196) = x8;
        if (1.0f <= x8)
        {
            at<int32_t>(p2 + 18843176) = 2;
            tick(8);
            playerWeaponChangeIconMax(1, n3, 18843176, n4, p2 + 18843176, 18843180, fr);
            goto L_13f9860;
        }
        n5 = toint(x9);
    }
    p1->f32_0044 = x6;
    p1->i8_0006 = n5;
    p1->i8_0007 = 128;
    p1->f32_0008 = x8;
    p1->f32_0030 = x4;
    p1->f32_0034 = x5;
    p1->f32_0040 = x6;
    p1->i8_0004 = n5;
    p1->i8_0005 = n5;
    p1->i8_004c = n3;
L_13f985c:;
L_13f9860:;
    n6 = at<int32_t>(p2 + 18843176);
    if (n6 != 2)
    {
        if (n6 != 0)
            return;
        x10 = g::f32_0146b7d4;
        p1->i8_004c = n3;
        p1->f32_0030 = x4;
        p1->f32_0034 = x5;
        p1->f32_0044 = 0.5f;
        p1->i8_0007 = 128;
        p1->f32_0008 = x10;
        p1->f32_0040 = 0.5f;
        p1->i8_0004 = 0;
        p1->i8_0005 = 0;
        p1->i8_0006 = 0;
    }
    else
    {
        p1->i8_004c = n3;
        p1->f32_0030 = x4;
        p1->f32_0034 = x5;
        p1->i8_0007 = 128;
        p1->f32_0008 = 1.0f;
        p1->f32_0040 = 1.0f;
        p1->f32_0044 = 1.0f;
        p1->i8_0004 = 128;
        p1->i8_0005 = 128;
        p1->i8_0006 = 128;
    }
}

// gamecore_sub_013F9910 (0x13f9910)
void gamecore_sub_013F9910(gptr<S7015> p1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    int32_t n1{}, n2{}, n4{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n17{}, n18{}, n19{};
    uint32_t n3{}, n5{}, n16{}, p2{}, p3{};
    n1 = linked<0x13f9924u, 0x13f992cu>();
    n2 = g::i32_01466b84;
    n3 = at<int32_t>((g::i32_001e0ed4 == n1 ? 0 : n1) + 16);
    if (p1->i32_0004 > 0)
    {
        n4 = 0;
        n5 = p1->p_0000;
        for (;;)
        {
            tick(32);
            at<int32_t>(at<int32_t>((n4 << 2) + n5) + 8) = 0;
            if (!(n4 + 1 < p1->i32_0004))
                break;
            n4 += 1;
            n5 = p1->p_0000;
        }
    }
    p1->p_0000->p_0000->f32_0008 = 1.0f;
    if ((uint32_t)(n2 + 1 - 1) >= 9u)
        return;
    n6 = n2 + 1 + 1;
    for (;;)
    {
        tick(32);
        n7 = n6 >= 10 ? 1 : n6;
        if (n7 == n2 + 1)
            break;
        tick(8);
        n8 = _omakeSelectFlagChk(at<int32_t>(n7 * 28 + n3 + 4));
        if (n8 != 0)
            break;
        n6 = n7 + 1;
    }
    n9 = n7 == n2 + 1 ? -1 : n7;
    n10 = n2 + 1 - 1;
    for (;;)
    {
        tick(32);
        n11 = 0 >= n10 ? 9 : n10;
        if (n11 == n2 + 1 || n11 == n9)
            break;
        tick(8);
        n12 = _omakeSelectFlagChk(at<int32_t>(n11 * 28 + n3 + 4));
        if (n12 != 0)
        {
            if (n11 != n9)
                goto L_13f9a50;
            break;
        }
        n10 = n11 - 1;
    }
    n11 = -1;
L_13f9a50:;
    n13 = n3 + 36;
    n14 = 18843204;
    n15 = 1;
    for (;;)
    {
        tick(32);
        n16 = at<int32_t>(n13);
        n17 = n16 & 0x3ffffu;
        p2 = n17 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n13 - n17));
        if (p2 != 0 && p2 != g::i32_001e0ed4)
            p3 = at<int32_t>(p2 + 16) + (n16 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
        else
            p3 = 0;
        n18 = at<int32_t>(p3 + 80);
        if (n15 != n2 + 1)
        {
            n19 = g::i32_01466b88;
            if (n15 != n11)
            {
                if (n15 != n9)
                {
                    tick(8);
                    gamecore_sub_013F96B0(fr, n18, n15 - 1, 1, fr);
                    goto L_13f9b68;
                }
                n19 = g::i32_01466b88;
            }
            tick(8);
            gamecore_sub_013F96B0(fr, n18, n15 - 1, n15 != n19 ? 1 : 2, fr);
        }
        else
        {
            tick(8);
            gamecore_sub_013F96B0(fr, n18, n15 - 1, 3, fr);
        }
L_13f9b68:;
        if (n15 + 1 >= 10)
            return;
        n13 += 28;
        n14 += 32;
        n15 += 1;
    }
}

// gamecore_sub_013F9BA8 (0x13f9ba8)
float gamecore_sub_013F9BA8(gptr<S8335> p1, int32_t n1, int32_t n2, int32_t n3, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 480;
    uint32_t p2{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{}, nd{}, n6{}, p9{}, p10{}, p11{}, p12{}, p13{}, n13{}, p14{}, n18{}, n20{}, p15{}, p16{}, n23{}, p17{};
    uint64_t w1{}, w2{}, w3{}, w4{}, w5{}, w6{}, w7{};
    int32_t n4{}, n5{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n14{}, n15{}, n16{}, n17{}, n19{}, n21{}, n22{};
    float x2{}, x3{}, xd{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{};
    if (0 == 0)
    {
        p2 = g::a_0146b7d8;
        p3 = fr;
        for (;;)
        {
            tick(32);
            w1 = at<uint64_t>(p2 + 8);
            w2 = at<uint64_t>(p2 + 16);
            w3 = at<uint64_t>(p2 + 24);
            at<uint64_t>(p3) = at<uint64_t>(p2);
            at<uint64_t>(p3 + 8) = w1;
            at<uint64_t>(p3 + 16) = w2;
            at<uint64_t>(p3 + 24) = w3;
            if (p2 + 32 == g::a_0146b8f8)
            {
                p4 = p2 + 32;
                p5 = p3 + 32;
                n4 = (uint32_t)w3;
                break;
            }
            p2 += 32;
            p3 += 32;
        }
    }
    else
    {
        p6 = g::a_0146b7d8;
        p7 = fr;
        for (;;)
        {
            tick(32);
            w4 = at<un64>(p6 + 8);
            w5 = at<un64>(p6 + 16);
            w6 = at<un64>(p6 + 24);
            at<un64>(p7) = at<un64>(p6);
            at<un64>(p7 + 8) = w4;
            at<un64>(p7 + 16) = w5;
            at<un64>(p7 + 24) = w6;
            if (p6 + 32 == g::a_0146b8f8)
                break;
            p6 += 32;
            p7 += 32;
        }
        p4 = p6 + 32;
        p5 = p7 + 32;
        n4 = (uint32_t)w6;
    }
    w7 = at<un64>(p4 + 8);
    n5 = at<int32_t>(p4 + 16);
    at<un64>(p5) = at<un64>(p4);
    at<un64>(p5 + 8) = w7;
    at<int32_t>(p5 + 16) = n5;
    x2 = fin(g::f32_01466ba4);
    p8 = p1->p_0004->i32_00c4;
    x3 = fin(at<float>(p8 + 52));
    n6 = slot::iosMallocAlign(g::a_001e0c88, 880, 16, p8, n4, n1, n2, n3, fr, xd, nd, 0x13f9cecu);
    n7 = 0;
    n8 = at<int32_t>(fr);
    p9 = fr;
    for (;;)
    {
        tick(32);
        p10 = (uint32_t)p1->p_0004 + n8 * 28;
        slot::SpriteMenuSetSpriteObjectParam(n6 + n8 * 80, p10, fr, xd, nd, 0x13f9d28u);
        slot::spriteSetFade(n6 + at<int32_t>(p9) * 80, at<float>(p10 + 16), xd, nd, 0x13f9d48u);
        if ((uint32_t)(n7 + 1) >= 11u)
            break;
        n7 += 1;
        n8 = at<int32_t>(p9 + 28);
        p9 += 28;
    }
    p1->i32_0030 = 0;
    n9 = g::i32_0146b918;
    at<un64>(fr + 320) = at<un64>(g::a_0146b910);
    at<int32_t>(fr + 328) = n9;
    p11 = fr + 320;
    n10 = 0;
    n11 = at<int32_t>(fr + 320);
    for (;;)
    {
        tick(32);
        p12 = n6 + n11 * 80;
        p13 = at<int32_t>(n11 * 28 + (uint32_t)p1->p_0004);
        at<uint64_t>(p12 + 72) = at<uint64_t>(p12 + 72) & 0xfff9ffffffffffffull;
        tick(8);
        spriteSetTextureCoordinateSTFromUV(p12, at<float>(p13 + 44), at<float>(p13 + 48), fin(at<float>(p13 + 52)) * x2, at<float>(p13 + 56));
        if ((uint32_t)(n10 + 1) >= 3u)
            break;
        n10 += 1;
        n11 = at<int32_t>(p11 + 4);
        p11 += 4;
    }
    at<un64>(fr + 320) = at<un64>(g::a_0146b920);
    x4 = g::f32_01466b90;
    at<float>(fr + 356) = g::f32_01466b98;
    at<float>(fr + 352) = x4;
    at<un64>(fr + 336) = at<un64>(fr + 352);
    n12 = 0;
    n13 = 0;
    for (;;)
    {
        tick(32);
        n14 = at<int32_t>(fr + 320 + n13);
        n15 = n6 + n14 * 80;
        p14 = at<int32_t>(n14 * 28 + (uint32_t)p1->p_0004);
        slot::spriteSetColor(n15, 128, 128, 128, 128, xd, nd, 0x13f9ea0u);
        slot::spriteSetTextureCoordinateUV(n15, at<float>(p14 + 44), at<float>(p14 + 48), fin(at<float>(p14 + 52)) * fin(at<float>(fr + 336 + n13)), at<float>(p14 + 56), xd, nd, 0x13f9ec0u);
        if ((uint32_t)(n12 + 1) >= 2u)
            break;
        n13 = n12 + 1 << 2;
        n12 += 1;
    }
    if (0.0f <= fin(g::f32_011f85e4))
    {
        n16 = 0;
        n17 = 0;
        for (;;)
        {
            tick(32);
            n18 = n16 - n17 << 2;
            n19 = at<int32_t>(fr + n18);
            n20 = at<int32_t>(fr + 8 + n18);
            p15 = n6 + n19 * 80;
            p16 = at<int32_t>(n19 * 28 + (uint32_t)p1->p_0004);
            if (n20 < 5u)
            {
                switch (n20)
                {
                case 0:
                {
                    at<float>(fr + 320) = fin(at<float>(p15 + 48)) - fin(at<float>(p16 + 52)) * fin(at<float>(p16 + 36)) * 0.5f + x3;
                    at<float>(fr + 324) = fin(at<float>(p15 + 52)) - fin(at<float>(p16 + 56)) * fin(at<float>(p16 + 40)) * 0.5f;
                    x5 = fin(at<float>(p15 + 48)) + fin(at<float>(p16 + 52)) * fin(at<float>(p16 + 36)) * 0.5f + x3;
                    goto L_13fa078;
                }
                case 1:
                {
                    at<float>(fr + 320) = fin(at<float>(p15 + 48)) - fin(at<float>(p16 + 52)) * fin(at<float>(p16 + 36)) * 0.5f;
                    at<float>(fr + 324) = fin(at<float>(p15 + 52)) - fin(at<float>(p16 + 56)) * fin(at<float>(p16 + 40)) * 0.5f;
                    x5 = fin(at<float>(p15 + 48)) + fin(at<float>(p16 + 52)) * fin(at<float>(p16 + 36)) * 0.5f + x3;
                    goto L_13fa078;
                }
                case 2:
                {
                    at<float>(fr + 320) = fin(at<float>(p15 + 48)) - fin(at<float>(p16 + 52)) * fin(at<float>(p16 + 36)) * 0.5f;
                    at<float>(fr + 324) = fin(at<float>(p15 + 52)) - fin(at<float>(p16 + 56)) * fin(at<float>(p16 + 40)) * 0.5f;
                    x5 = fin(at<float>(p15 + 48)) + fin(at<float>(p16 + 52)) * fin(at<float>(p16 + 36)) * 0.5f;
                    goto L_13fa078;
                }
                case 3:
                {
                    x6 = at<float>(p16 + 36);
                    x7 = at<float>(p16 + 52);
                    at<float>(fr + 320) = at<float>(p15 + 48);
                    x8 = fin(at<float>(p16 + 56)) * 0.5f;
                    x9 = at<float>(p16 + 40);
                    x10 = x3 + fin(x7) * fin(x6);
                    x11 = g::f32_01466b98;
                    x12 = at<float>(p15 + 52);
                    goto L_13fa114;
                }
                case 4:
                {
                    x13 = at<float>(p16 + 36);
                    x14 = at<float>(p16 + 52);
                    at<float>(fr + 320) = at<float>(p15 + 48);
                    x8 = fin(at<float>(p16 + 56)) * 0.5f;
                    x9 = at<float>(p16 + 40);
                    x10 = x3 + fin(x14) * fin(x13);
                    x11 = g::f32_01466b90;
                    x12 = at<float>(p15 + 52);
                    goto L_13fa114;
                }
                default: __builtin_unreachable();
                }
L_13fa114:;
                at<float>(fr + 324) = fin(x12) - x8 * fin(x9);
                at<float>(fr + 328) = fin(at<float>(p15 + 48)) + x3 + fin(at<float>(p16 + 52)) * fin(at<float>(p16 + 36)) - (x10 - x10 * fin(x11));
                at<float>(fr + 332) = fin(at<float>(p15 + 52)) + fin(at<float>(p16 + 56)) * 0.5f * fin(at<float>(p16 + 40));
                goto L_13fa164;
L_13fa078:;
                at<float>(fr + 328) = x5;
                at<float>(fr + 332) = fin(at<float>(p15 + 52)) + fin(at<float>(p16 + 56)) * fin(at<float>(p16 + 40)) * 0.5f;
            }
L_13fa164:;
            n21 = slot::getDrawScreenHeight(xd, nd, 0x13fa16cu);
            at<float>(fr + 324) = fin(at<float>(fr + 324)) + (float)(448 - n21 >> 1);
            n22 = slot::getDrawScreenHeight(xd, nd, 0x13fa18cu);
            n23 = n16 - n17 << 2;
            p17 = fr + 4 + (n23 + 16);
            at<float>(fr + 332) = fin(at<float>(fr + 332)) + (float)(448 - n22 >> 1);
            at<uint64_t>(p15 + 72) = (at<uint64_t>(p15 + 72) & 0xfff9ffffffffffffull | ((uint64_t)at<uint32_t>(p17) & 3ull) << 49) & 0xffe7ffffffffffffull | 0x8000000000000ull;
            slot::dyn(at<int32_t>(n23 + fr + 12), p15, fr + 320, at<int32_t>(p17), p17, (uint32_t)0xfff9ffffffffffffull, (uint32_t)0xffe7ffffffffffffull, (uint32_t)0x8000000000000ull, 18843056, 1.0f, fin(p1->f32_000c) * fin(g::f32_011f85e4), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x13fa24cu);
            if ((uint32_t)(n17 + 1) >= 11u)
                break;
            n16 = n17 + 1 << 3;
            n17 += 1;
        }
    }
    slot::iosFree(n6, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13fa260u);
    x15 = fin(g::f32_01466b90);
    x16 = fin(g::f32_01466b98) + (x15 - fin(g::f32_01466b94)) * fin(g::f32_01466b9c) * fin(x1) * 3e+01f;
    x17 = x15 - x16;
    g::f32_01466b98 = x16;
    if (x17 < 0.0f)
        x18 = -1.0f;
    else
        x18 = 0.0f >= x17 ? 0.0f : 1.0f;
    x19 = fin(at<float>(g::a_01466b90)) - fin(g::f32_01466b94);
    if (x19 >= 0.0f)
    {
        if (0.0f >= x19)
        {
            if (x18 == 0.0f)
                goto L_13fa334;
            goto L_13fa324;
        }
        x19 = 1.0f;
    }
    else
        x19 = -1.0f;
    if (x18 == x19)
        return x19;
L_13fa324:;
    x19 = at<float>(g::a_01466b90);
    g::i32_01466b9c = 0;
    g::f32_01466b94 = x19;
    g::f32_01466b98 = x19;
L_13fa334:;
    return x19;
}

// SetPlayerStatusDispSw (0x13fa550)
float SetPlayerStatusDispSw(int32_t n1, uint32_t sp)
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
    uint32_t nd{};
    float x1{};
    slot::gamecore_sub_013F67B8(4, sp, x1, nd, 0x0u);
    return x1;
}

// setgrip (0x13fa660)
float setgrip(float x1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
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
    uint32_t nd{};
    float x6{};
    slot::gamecore_sub_013F67B8(0, fr + 16, x6, nd, 0x0u);
    return x6;
}

// player_life_anim (0x13fa768)
int32_t player_life_anim(gptr<S8336> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t n1{}, nd{};
    gptr<S4969> p2{};
    int32_t n2{}, n3{};
    float xd{};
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
    n3 = slot::gamecore_sub_013F67B8(4, fr, xd, nd, 0x13fa7f0u);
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
float bosslifebar_sethp(float x1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const float x2 = fin(x1);
    const float x3 = g::f32_01466b90;
    const float x4 = fin(x3);
    if (x2 == x4)
        return x3;
    float x5{};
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
    uint32_t nd{};
    float x6{};
    slot::gamecore_sub_013F67B8(3, fr + 16, x6, nd, 0x0u);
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

// PlayerSprStatusBegin (0x13faa60)
void PlayerSprStatusBegin(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    if (g::i32_01466bac != 0)
        return;
    const int32_t n3 = at<int32_t>(linked<0x13faa80u, 0x13faa88u>());
    g::i32_01466bac = 1;
    tick(8);
    _SCRStartSpriteAnim(n3, 0, 0, 0, g::a_01466bac, 0, n1, n2, fr);
    tick(8);
    _SCRStartSpriteAnim(at<int32_t>(linked<0x13faaa4u, 0x13faaa8u>()), 0, 0, 0, g::a_01466bac, 0, 0, 0, fr);
    float xd{};
    _SCRStartSpriteMenuAnim(at<int32_t>(linked<0x13faac4u, 0x13faad0u>()), 0, 0, 0, g::a_01466bac, 0, 0, 0, sp, xd);
}

// BossSprStatusBegin (0x13fab10)
void BossSprStatusBegin(int32_t n1, uint32_t sp)
{
    if (g::i32_01466bb0 != 0)
        return;
    const int32_t n2 = at<int32_t>(linked<0x13fab2cu, 0x13fab34u>());
    g::i32_01466bb0 = 1;
    float xd{};
    _SCRStartSpriteMenuAnim(n2, 0, 0, 0, g::a_01466bb0, 0, g::a_01466bb0, n1, sp, xd);
}

// gamecore_sub_013FAB78 (0x13fab78)
void gamecore_sub_013FAB78(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n7{}, n8{}, n9{}, n10{}, n11{}, n12{};
    float xd{};
    uint32_t nd{};
    if (g::i32_01466c4c == 0)
    {
        n7 = at<int32_t>(linked<0x13fabb0u, 0x13fabb8u>());
        g::i32_01466c48 = n3;
        n8 = slot::sePlay3D(n7, n3, 0, 0, n4, n5, n6, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x13fabccu);
        g::i32_01466c4c = n8;
    }
    n9 = g::i32_01466c50;
    if (n1 == 0)
    {
        if (n9 == 0)
            goto L_13fac20;
    }
    else if (n9 == 0)
    {
        n10 = slot::sePlay3D(n1, n3, 0, 0, n4, n5, n6, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x13fabf4u);
        g::i32_01466c50 = n10;
        if (n10 == 0)
            goto L_13fac28;
        slot::seSetVol(n10, 0.0f, xd, nd, 0x13fac08u);
        goto L_13fac28;
    }
    slot::seStop(g::i32_01466c50, fr, xd, nd, 0x13fac20u);
L_13fac20:;
    g::i32_01466c50 = 0;
L_13fac28:;
    if (n2 == 0)
    {
        if (g::i32_01466c54 == 0)
        {
            g::i32_01466c54 = 0;
            goto L_13fac94;
        }
    }
    else if (g::i32_01466c54 == 0)
    {
        n11 = slot::sePlay3D(n2, n3, 0, 0, n4, n5, n6, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x13fac50u);
        g::i32_01466c54 = n11;
        if (n11 == 0)
            goto L_13fac90;
        slot::seSetVol(n11, 0.0f, xd, nd, 0x13fac64u);
        goto L_13fac94;
    }
    slot::seStop(g::i32_01466c54, fr, xd, nd, 0x13fac88u);
    g::i32_01466c54 = 0;
L_13fac90:;
L_13fac94:;
    n12 = g::i32_01466c4c;
    if (n12 == 0)
        return;
    slot::seSetVol(n12, 0.0f, xd, nd, 0x0u);
}

// gamecore_sub_013FACE0 (0x13face0)
void gamecore_sub_013FACE0(float x1, float x2)
{
    float x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, xd{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{};
    uint32_t nd{};
    int32_t n1{}, n2{}, n3{};
    x3 = fin(x2);
    x4 = fin(x1);
    if (g::i32_01466bc0 == 0)
    {
        if (x4 < 0.0f)
            x1 = 0.0f;
        else if (1.0f < x4)
            x1 = 1.0f;
        x5 = fin(x1);
        x6 = (1.0f - x5) * 0.79999995f * (x3 * 1.25f) + 0.14999999f;
        g::f32_01466c5c = x6;
        if (x6 < 0.0f)
            x6 = 0.0f;
        else if (1.0f < x6)
            x6 = 1.0f;
        at<float>(g::a_01466c5c) = x6;
        slot::iosGetSinf(fin(g::f32_01466c5c) * 0.25f * 3.1415925f, x7, nd, 0x13fadccu);
        x8 = fin(x7) - fin(g::f32_01466c64);
        g::f32_01466c5c = x7;
        if (x8 >= 0.0f)
        {
            if (0.099999994f >= x8)
            {
                x9 = g::f32_01466c64;
                goto L_13fae6c;
            }
        }
        else
        {
            x10 = g::f32_01466c64;
            if (x8 >= -0.099999994f)
            {
                x11 = fin(x10) + x8;
                goto L_13fae70;
            }
        }
        x12 = g::f32_01466c64;
        if (x8 < 0.0f)
        {
            x11 = fin(x12) + -0.099999994f;
            goto L_13fae70;
        }
        x9 = g::f32_01466c64;
        if (0.0f >= x8)
        {
            x11 = fin(x9) + 0.0f;
            goto L_13fae70;
        }
        x8 = 0.099999994f;
L_13fae6c:;
        x11 = fin(x9) + x8;
L_13fae70:;
        at<float>(g::a_01466c64) = x11;
        n1 = g::i32_01466c50;
        if (n1 == 0)
            n2 = g::i32_01466c54;
        else
        {
            slot::seSetVol(n1, g::f32_01466c64, xd, nd, 0x13fae90u);
            n2 = g::i32_01466c54;
        }
        if (n2 != 0)
            slot::seSetVol(n2, g::f32_01466c64, xd, nd, 0x13faea4u);
        x13 = x5 * 0.79999995f * (x3 * 1.25f) + 0.14999999f;
        g::f32_01466c58 = x13;
        if (x13 < 0.0f)
            x13 = 0.0f;
        else if (1.0f < x13)
            x13 = 1.0f;
        at<float>(g::a_01466c58) = x13;
        slot::iosGetSinf(fin(g::f32_01466c58) * 0.25f * 3.1415925f, x14, nd, 0x13faf2cu);
        x15 = fin(x14) - fin(g::f32_01466c60);
        g::f32_01466c58 = x14;
        if (x15 >= 0.0f)
        {
            if (0.099999994f >= x15)
            {
                x16 = g::f32_01466c60;
                goto L_13fafd4;
            }
        }
        else
        {
            x17 = g::f32_01466c60;
            if (x15 >= -0.099999994f)
            {
                x18 = fin(x17) + x15;
                goto L_13fafd8;
            }
        }
        x19 = g::f32_01466c60;
        if (x15 < 0.0f)
        {
            x18 = fin(x19) + -0.099999994f;
            goto L_13fafd8;
        }
        x16 = g::f32_01466c60;
        if (0.0f >= x15)
        {
            x18 = fin(x16) + 0.0f;
            goto L_13fafd8;
        }
        x15 = 0.099999994f;
L_13fafd4:;
        x18 = fin(x16) + x15;
L_13fafd8:;
        at<float>(g::a_01466c60) = x18;
        n3 = g::i32_01466c4c;
        if (n3 == 0)
            return;
        slot::seSetVol(n3, g::f32_01466c60, xd, nd, 0x13faff4u);
    }
}

// gamecore_sub_013FB018 (0x13fb018)
void gamecore_sub_013FB018(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 224;
    const int32_t n2 = at<int32_t>(linked<0x13fb01cu, 0x13fb028u>());
    const int32_t n3 = at<int32_t>(linked<0x13fb020u, 0x13fb030u>());
    at<int32_t>(fr + 48) = at<int32_t>(linked<0x13fb018u, 0x13fb024u>());
    at<int32_t>(fr + 52) = n2;
    at<int32_t>(fr + 56) = n3;
    int32_t n4{};
    if (n1 == 0)
        n4 = at<int32_t>(linked<0x13fb070u, 0x13fb074u>());
    else
        n4 = at<int32_t>(linked<0x13fb060u, 0x13fb068u>());
    at<int32_t>(fr + 60) = n4;
    int32_t n5{};
    if (n1 == 0)
        n5 = at<int32_t>(linked<0x13fb090u, 0x13fb094u>());
    else
        n5 = at<int32_t>(linked<0x13fb080u, 0x13fb088u>());
    at<int32_t>(fr + 64) = n5;
    int32_t n6{};
    if (n1 == 0)
        n6 = at<int32_t>(linked<0x13fb0b0u, 0x13fb0b4u>());
    else
        n6 = at<int32_t>(linked<0x13fb0a0u, 0x13fb0a8u>());
    at<int32_t>(fr + 68) = n6;
    int32_t n7{};
    if (n1 == 0)
        n7 = at<int32_t>(linked<0x13fb0d0u, 0x13fb0d4u>());
    else
        n7 = at<int32_t>(linked<0x13fb0c0u, 0x13fb0c8u>());
    at<int32_t>(fr + 72) = n7;
    int32_t n8{};
    if (n1 == 0)
        n8 = at<int32_t>(linked<0x13fb0f0u, 0x13fb0f4u>());
    else
        n8 = at<int32_t>(linked<0x13fb0e0u, 0x13fb0e8u>());
    at<int32_t>(fr + 76) = n8;
    int32_t n9{};
    if (n1 == 0)
        n9 = at<int32_t>(linked<0x13fb110u, 0x13fb114u>());
    else
        n9 = at<int32_t>(linked<0x13fb100u, 0x13fb108u>());
    at<int32_t>(fr + 80) = n9;
    int32_t n10{};
    if (n1 == 0)
        n10 = at<int32_t>(linked<0x13fb130u, 0x13fb134u>());
    else
        n10 = at<int32_t>(linked<0x13fb120u, 0x13fb128u>());
    at<int32_t>(fr + 84) = n10;
    int32_t n11{};
    if (n1 == 0)
        n11 = at<int32_t>(linked<0x13fb150u, 0x13fb154u>());
    else
        n11 = at<int32_t>(linked<0x13fb140u, 0x13fb148u>());
    at<int32_t>(fr + 88) = n11;
    const uint64_t w1 = at<un64>(fr + 56);
    const uint64_t w2 = at<un64>(fr + 64);
    const uint64_t w3 = at<un64>(fr + 72);
    at<un64>(fr) = at<un64>(fr + 48);
    at<un64>(fr + 8) = w1;
    at<un64>(fr + 16) = w2;
    at<un64>(fr + 24) = w3;
    const int32_t n12 = at<int32_t>(fr + 88);
    at<un64>(fr + 32) = at<un64>(fr + 80);
    at<int32_t>(fr + 40) = n12;
    tick(8);
    lib::memset(fr + 96, 0, 64);
    at<float>(fr + 124) = 1.0f;
    at<float>(fr + 108) = 1.0f;
    uint32_t p1 = g::a_01466c98;
    int32_t n13 = fr;
    int32_t n14 = 10;
    for (;;)
    {
        tick(32);
        if (at<int32_t>(p1) == 0)
        {
            uint32_t nd{};
            float xd{};
            const int32_t n15 = slot::get_particle_effect_id_from_sheet(at<int32_t>(n13), xd, nd, 0x13fb20cu);
            const int32_t n16 = slot::boot_particle_emitter(n15, fr + 96, g::a_013ff298, p1, fr, xd, nd, 0x13fb220u);
            const int32_t n17 = at<int32_t>(g::a_01466cf0);
            at<int32_t>(p1) = n16;
            at<int32_t>(g::a_01466cf0) = n17 + 1;
            const int32_t n18 = slot::get_particle_emitter_from_emitter_id(n16, xd, nd, 0x13fb238u);
            at<int32_t>(p1 + 4) = n18;
        }
        if (n14 - 1 < 0)
            return;
        p1 += 8;
        n13 += 4;
        n14 -= 1;
    }
}

// gamecore_sub_013FB270 (0x13fb270)
void gamecore_sub_013FB270(gptr<S2073> p1, int32_t n1, int32_t n2, float x1, float x2, float x3, uint32_t sp)
{
    const uint32_t fr = sp - 240;
    const float x4 = fin(x3);
    const float x5 = fin(x2);
    const int32_t n3 = at<int32_t>(linked<0x13fb274u, 0x13fb284u>());
    const int32_t n4 = at<int32_t>(linked<0x13fb278u, 0x13fb288u>());
    at<int32_t>(fr + 48) = at<int32_t>(linked<0x13fb270u, 0x13fb280u>());
    at<int32_t>(fr + 52) = n3;
    at<int32_t>(fr + 56) = n4;
    int32_t n5{};
    if (n2 == 0)
        n5 = at<int32_t>(linked<0x13fb300u, 0x13fb304u>());
    else
        n5 = at<int32_t>(linked<0x13fb2f4u, 0x13fb2fcu>());
    at<int32_t>(fr + 60) = n5;
    int32_t n6{};
    if (n2 == 0)
        n6 = at<int32_t>(linked<0x13fb320u, 0x13fb324u>());
    else
        n6 = at<int32_t>(linked<0x13fb310u, 0x13fb318u>());
    at<int32_t>(fr + 64) = n6;
    int32_t n7{};
    if (n2 == 0)
        n7 = at<int32_t>(linked<0x13fb340u, 0x13fb344u>());
    else
        n7 = at<int32_t>(linked<0x13fb330u, 0x13fb338u>());
    at<int32_t>(fr + 68) = n7;
    int32_t n8{};
    if (n2 == 0)
        n8 = at<int32_t>(linked<0x13fb360u, 0x13fb364u>());
    else
        n8 = at<int32_t>(linked<0x13fb350u, 0x13fb358u>());
    at<int32_t>(fr + 72) = n8;
    int32_t n9{};
    if (n2 == 0)
        n9 = at<int32_t>(linked<0x13fb380u, 0x13fb384u>());
    else
        n9 = at<int32_t>(linked<0x13fb370u, 0x13fb378u>());
    at<int32_t>(fr + 76) = n9;
    int32_t n10{};
    if (n2 == 0)
        n10 = at<int32_t>(linked<0x13fb3a0u, 0x13fb3a4u>());
    else
        n10 = at<int32_t>(linked<0x13fb390u, 0x13fb398u>());
    at<int32_t>(fr + 80) = n10;
    int32_t n11{};
    if (n2 == 0)
        n11 = at<int32_t>(linked<0x13fb3c0u, 0x13fb3c4u>());
    else
        n11 = at<int32_t>(linked<0x13fb3b0u, 0x13fb3b8u>());
    at<int32_t>(fr + 84) = n11;
    int32_t n12{};
    if (n2 == 0)
        n12 = at<int32_t>(linked<0x13fb3e0u, 0x13fb3e4u>());
    else
        n12 = at<int32_t>(linked<0x13fb3d0u, 0x13fb3d8u>());
    at<int32_t>(fr + 88) = n12;
    const uint64_t w1 = at<un64>(fr + 56);
    const uint64_t w2 = at<un64>(fr + 64);
    const uint64_t w3 = at<un64>(fr + 72);
    at<un64>(fr) = at<un64>(fr + 48);
    at<un64>(fr + 8) = w1;
    at<un64>(fr + 16) = w2;
    at<un64>(fr + 24) = w3;
    const int32_t n13 = at<int32_t>(fr + 88);
    at<un64>(fr + 32) = at<un64>(fr + 80);
    at<int32_t>(fr + 40) = n13;
    int32_t n14{};
    if (n2 == 0)
        n14 = at<int32_t>(linked<0x13fb458u, 0x13fb45cu>());
    else
        n14 = at<int32_t>(linked<0x13fb44cu, 0x13fb454u>());
    uint32_t nd{};
    float xd{};
    const int32_t n15 = slot::get_main_particle_effect_lod_from_sheet(n14, xd, nd, 0x13fb468u);
    int32_t n16{};
    if (n2 == 0)
        n16 = at<int32_t>(linked<0x13fb480u, 0x13fb484u>());
    else
        n16 = at<int32_t>(linked<0x13fb470u, 0x13fb478u>());
    const int32_t n17 = slot::get_sub_particle_effect_lod_from_sheet(n16, xd, nd, 0x13fb490u);
    const uint32_t p2 = slot::get_top_particle_effect_from_lod(n15, xd, nd, 0x13fb49cu);
    const uint32_t p3 = slot::get_top_particle_effect_from_lod(n17, xd, nd, 0x13fb4a8u);
    const float x6 = fin(g::f32_01466c44);
    float x7 = g::f32_01466c40;
    const float x8 = fin(x7);
    if (x6 != x8)
    {
        x7 = x8 + (x6 - x8) * fin(g::f32_01466c24);
        g::f32_01466c40 = x7;
    }
    at<float>(p2 + 92) = fin(x7) * 3e+01f;
    at<float>(p3 + 92) = fin(at<float>(g::a_01466c40)) * 3e+01f;
    if (g::i32_01466c98 != 0)
    {
        slot::SetGeometryPointerGlobalState(g::i32_01466c9c + 208, 18843536, 18843552, xd, nd, 0x13fb52cu);
        slot::set_npe_blend_ratio_particle_emitter(g::i32_01466c98, 1.0f - x5, fr, xd, nd, 0x13fb544u);
    }
    if (g::i32_01466ca0 != 0)
    {
        slot::SetGeometryPointerGlobalState(g::i32_01466ca4 + 208, p1, n1, xd, nd, 0x13fb560u);
        slot::set_npe_blend_ratio_particle_emitter(g::i32_01466ca0, 1.0f - x5, fr, xd, nd, 0x13fb578u);
    }
    if (g::i32_01466ca8 != 0)
    {
        slot::SetGeometryPointerGlobalState(g::i32_01466cac + 208, p1, n1, xd, nd, 0x13fb594u);
        slot::set_npe_blend_ratio_particle_emitter(g::i32_01466ca8, 1.0f - x5, fr, xd, nd, 0x13fb5acu);
    }
    const int32_t n18 = 0 - (toint(fdiv(fin(x1) * 0.01745329f * 32768.0f, 3.1415925f)) << 16);
    uint32_t p4 = g::a_01466cb0;
    int32_t n19 = 3;
    for (;;)
    {
        tick(32);
        if (at<int32_t>(p4) != 0)
        {
            slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 64, 0 - (toint(fdiv((float)n19 * 0.7853981f * 32768.0f, 3.1415925f)) << 16) >> 16, g::a_001e0fc0, fr, xd, nd, 0x13fb670u);
            const float x9 = fin(p1->f32_0000);
            const float x10 = fin(p1->f32_0004);
            const float x11 = fin(p1->f32_0008);
            const float x12 = fin(p1->f32_000c);
            const uint32_t p5 = fr + 64;
            const float x13 = fin(at<float>(p5));
            const float x14 = fin(at<float>(p5 + 4));
            const float x15 = fin(at<float>(p5 + 8));
            const float x16 = fin(at<float>(p5 + 12));
            const uint32_t p6 = fr + 48;
            at<float>(p6) = x13 * x12 + x9 * x16 + (x14 * x11 - x10 * x15);
            at<float>(p6 + 4) = x14 * x12 + x10 * x16 + (x15 * x9 - x11 * x13);
            at<float>(p6 + 8) = x15 * x12 + x11 * x16 + (x13 * x10 - x9 * x14);
            at<float>(p6 + 12) = x12 * x16 - (x9 * x13 + x10 * x14 + x11 * x15);
            slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 96, n18 >> 16, g::a_001e0fb0, fr, xd, nd, 0x13fb6b8u);
            const uint32_t p7 = fr + 48;
            const float x17 = fin(at<float>(p7));
            const float x18 = fin(at<float>(p7 + 4));
            const float x19 = fin(at<float>(p7 + 8));
            const float x20 = fin(at<float>(p7 + 12));
            const uint32_t p8 = fr + 96;
            const float x21 = fin(at<float>(p8));
            const float x22 = fin(at<float>(p8 + 4));
            const float x23 = fin(at<float>(p8 + 8));
            const float x24 = fin(at<float>(p8 + 12));
            const uint32_t p9 = fr + 48;
            at<float>(p9) = x21 * x20 + x17 * x24 + (x22 * x19 - x18 * x23);
            at<float>(p9 + 4) = x22 * x20 + x18 * x24 + (x23 * x17 - x19 * x21);
            at<float>(p9 + 8) = x23 * x20 + x19 * x24 + (x21 * x18 - x17 * x22);
            at<float>(p9 + 12) = x20 * x24 - (x17 * x21 + x18 * x22 + x19 * x23);
            slot::SetGeometryPointerGlobalState(at<int32_t>(p4 + 4) + 208, fr + 48, n1, xd, nd, 0x13fb700u);
            slot::set_npe_blend_ratio_particle_emitter(at<int32_t>(p4), 1.0f - x4, fr, xd, nd, 0x13fb710u);
        }
        if (n19 + 1 >= 11)
            break;
        p4 += 8;
        n19 += 1;
    }
    const float x25 = g::i32_01466bc0 != 0 ? 1.0f : 1.0f - x5 * fin(g::f32_01466c18);
    const float x26 = g::f32_01466c1c;
    const float x27 = fin(g::f32_01466c38);
    g::f32_01466c3c = x25;
    const float x28 = x27 + (x25 - x27) * fin(x26);
    g::f32_01466c38 = x28;
    tick(8);
    fogSetFogColorMulRatio(x28);
}

// gamecore_sub_013FB7C8 (0x13fb7c8)
void gamecore_sub_013FB7C8(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 128;
    const int32_t n2 = at<int32_t>(linked<0x13fb7ccu, 0x13fb7d8u>());
    const int32_t n3 = at<int32_t>(linked<0x13fb7d0u, 0x13fb7e0u>());
    at<int32_t>(fr + 48) = at<int32_t>(linked<0x13fb7c8u, 0x13fb7d4u>());
    at<int32_t>(fr + 52) = n2;
    at<int32_t>(fr + 56) = n3;
    int32_t n4{};
    if (n1 == 0)
        n4 = at<int32_t>(linked<0x13fb810u, 0x13fb814u>());
    else
        n4 = at<int32_t>(linked<0x13fb804u, 0x13fb80cu>());
    at<int32_t>(fr + 60) = n4;
    int32_t n5{};
    if (n1 == 0)
        n5 = at<int32_t>(linked<0x13fb830u, 0x13fb834u>());
    else
        n5 = at<int32_t>(linked<0x13fb820u, 0x13fb828u>());
    at<int32_t>(fr + 64) = n5;
    int32_t n6{};
    if (n1 == 0)
        n6 = at<int32_t>(linked<0x13fb850u, 0x13fb854u>());
    else
        n6 = at<int32_t>(linked<0x13fb840u, 0x13fb848u>());
    at<int32_t>(fr + 68) = n6;
    int32_t n7{};
    if (n1 == 0)
        n7 = at<int32_t>(linked<0x13fb870u, 0x13fb874u>());
    else
        n7 = at<int32_t>(linked<0x13fb860u, 0x13fb868u>());
    at<int32_t>(fr + 72) = n7;
    int32_t n8{};
    if (n1 == 0)
        n8 = at<int32_t>(linked<0x13fb890u, 0x13fb894u>());
    else
        n8 = at<int32_t>(linked<0x13fb880u, 0x13fb888u>());
    at<int32_t>(fr + 76) = n8;
    int32_t n9{};
    if (n1 == 0)
        n9 = at<int32_t>(linked<0x13fb8b0u, 0x13fb8b4u>());
    else
        n9 = at<int32_t>(linked<0x13fb8a0u, 0x13fb8a8u>());
    at<int32_t>(fr + 80) = n9;
    int32_t n10{};
    if (n1 == 0)
        n10 = at<int32_t>(linked<0x13fb8d0u, 0x13fb8d4u>());
    else
        n10 = at<int32_t>(linked<0x13fb8c0u, 0x13fb8c8u>());
    at<int32_t>(fr + 84) = n10;
    int32_t n11{};
    if (n1 == 0)
        n11 = at<int32_t>(linked<0x13fb8f0u, 0x13fb8f4u>());
    else
        n11 = at<int32_t>(linked<0x13fb8e0u, 0x13fb8e8u>());
    at<int32_t>(fr + 88) = n11;
    const uint64_t w1 = at<un64>(fr + 56);
    const uint64_t w2 = at<un64>(fr + 64);
    const uint64_t w3 = at<un64>(fr + 72);
    at<un64>(fr) = at<un64>(fr + 48);
    at<un64>(fr + 8) = w1;
    at<un64>(fr + 16) = w2;
    at<un64>(fr + 24) = w3;
    const int32_t n12 = at<int32_t>(fr + 88);
    at<un64>(fr + 32) = at<un64>(fr + 80);
    at<int32_t>(fr + 40) = n12;
    int32_t n13 = g::a_01466c98;
    int32_t n14 = fr;
    int32_t n15 = 10;
    for (;;)
    {
        tick(32);
        if (at<int32_t>(n13) != 0)
        {
            uint32_t nd{};
            float xd{};
            const int32_t n16 = slot::get_particle_effect_id_from_sheet(at<int32_t>(n14), xd, nd, 0x13fb97cu);
            const int32_t n17 = slot::is_loop_particle(n16, fr, xd, nd, 0x13fb984u);
            if (n17 != 0)
            {
                slot::get_particle_effect_id_from_sheet(at<int32_t>(n14), xd, nd, 0x13fb994u);
                slot::end_particle_emitter(at<int32_t>(n13), 0, fr, xd, nd, 0x13fb9a4u);
            }
        }
        if (n15 - 1 < 0)
        {
            g::i32_01466bc0 = 1;
            return;
        }
        n13 += 8;
        n14 += 4;
        n15 -= 1;
    }
}

// gamecore_sub_013FC7E0 (0x13fc7e0)
void gamecore_sub_013FC7E0(gptr<S8342> p1, uint32_t sp)
{
    const uint32_t fr = sp - 464;
    tick(8);
    lib::memset(fr + 208, 0, 208);
    at<float>(fr + 224) = g::f32_01466cf8;
    uint32_t p2 = fr + 208;
    uint32_t p3 = fr;
    uint64_t w3{};
    for (;;)
    {
        tick(32);
        const uint64_t w1 = at<uint64_t>(p2 + 8);
        const uint64_t w2 = at<uint64_t>(p2 + 16);
        w3 = at<uint64_t>(p2 + 24);
        at<uint64_t>(p3) = at<uint64_t>(p2);
        at<uint64_t>(p3 + 8) = w1;
        at<uint64_t>(p3 + 16) = w2;
        at<uint64_t>(p3 + 24) = w3;
        if (p2 + 32 == fr + 400)
            break;
        p2 += 32;
        p3 += 32;
    }
    q128 q1 = p1->q_0000;
    const uint64_t w4 = at<uint64_t>(p2 + 32);
    const uint64_t w5 = at<uint64_t>(p2 + 40);
    at<uint64_t>(p3 + 32) = w4;
    at<uint64_t>(p3 + 40) = w5;
    at<q128>(fr) = q1;
    tick(8);
    GetCollisionDBGroupCallBack(g::a_014658a8, g::a_013fc450, fr, (uint32_t)w3, (uint32_t)w4, (uint32_t)w5, 0, 0, fr);
    uint32_t nd{};
    float xd{};
    if (at<int32_t>(fr + 20) == 0)
    {
        const float x1 = fin(g::f32_01466cf4);
        float x2 = fdiv(0.0f - x1, fin(g::f32_01466cf8) - x1);
        if (x2 < 0.0f)
            x2 = 0.0f;
        else if (1.0f < x2)
            x2 = 1.0f;
        if (g::i32_01466d00 != 0)
        {
            slot::SetGeometryPointerGlobalState(g::i32_01466d04 + 208, 18843536, 18843552, xd, nd, 0x13fc9d8u);
            slot::set_npe_blend_ratio_particle_emitter(g::i32_01466d00, 1.0f - (1.0f - x2) * 0.0f, fr, xd, nd, 0x13fc9ecu);
        }
        return;
    }
    const float x3 = fin(g::f32_01466cf4);
    float x4 = fdiv(fin(at<float>(fr + 16)) - x3, fin(g::f32_01466cf8) - x3);
    const float x5 = at<float>(fr + 28);
    if (x4 < 0.0f)
        x4 = 0.0f;
    else if (1.0f < x4)
        x4 = 1.0f;
    const float x6 = (1.0f - x4) * fin(x5);
    if (g::i32_01466d00 != 0)
    {
        slot::SetGeometryPointerGlobalState(g::i32_01466d04 + 208, 18843536, 18843552, xd, nd, 0x13fc918u);
        slot::set_npe_blend_ratio_particle_emitter(g::i32_01466d00, 1.0f - x6, fr, xd, nd, 0x13fc92cu);
    }
    slot::ConvertGeometryPointerZNormalMode(fr + 64, fr + 64, fr, xd, nd, 0x13fc938u);
    tick(8);
    boot_weakpoint_effect(fr + 48, x6, at<float>(fr + 56), at<float>(fr + 60), fr);
}

// gamecore_sub_013FCA10 (0x13fca10)
int32_t gamecore_sub_013FCA10(gptr<S8343> p1, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    float x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, xd{};
    int32_t n1{}, n2{}, n3{};
    uint32_t p2{}, nd{};
    x1 = g::f32_01466d08;
    x2 = fin(p1->f32_0008);
    x3 = p1->f32_0004;
    x4 = fin(x3);
    n1 = at<int32_t>(linked<0x13fca34u, 0x13fca5cu>());
    at<int32_t>(fr + 16) = at<int32_t>(linked<0x13fca2cu, 0x13fca58u>());
    at<int32_t>(fr + 20) = n1;
    at<un64>(fr) = at<un64>(fr + 16);
    x5 = x2 + (x4 - x2) * fin(x1);
    x6 = x5 - x4;
    p1->f32_0008 = x5;
    if (x6 >= 0.0f)
    {
        if (x6 >= 0.01f)
        {
            n2 = 0;
            goto L_13fcad0;
        }
        p1->f32_0008 = x3;
    }
    else
    {
        if (-0.01f >= x6)
        {
            n2 = 0;
            goto L_13fcad0;
        }
        p1->f32_0008 = x3;
    }
    n2 = 1;
L_13fcad0:;
    p2 = (uint32_t)p1 + 96;
    n3 = 1;
    for (;;)
    {
        tick(32);
        if (at<int32_t>(p2) != 0)
        {
            slot::CopyGeometryPointer(at<int32_t>(p2 + 4) + 208, (uint32_t)p1 + 16, xd, nd, 0x13fcb04u);
            slot::set_npe_blend_ratio_particle_emitter(at<int32_t>(p2), 1.0f - fin(p1->f32_0008), fr, xd, nd, 0x13fcb18u);
        }
        if (n3 - 1 < 0)
            return n2;
        p2 += 8;
        n3 -= 1;
    }
}

// CancelSwordEffect (0x13fd908)
int32_t CancelSwordEffect(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    int32_t n7{}, n8{}, n9{}, n10{}, n11{}, n16{}, n12{}, n13{}, n17{}, n18{}, n14{}, n15{};
    float xd{};
    n7 = slot::SCRGetFirstObj(g::a_01465900, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x13fd924u);
    if (n7 == 0)
        return 21364736;
    if (g::i32_01466c90 != 0)
        n8 = 1;
    else
    {
        if (g::i32_01466c94 == 0)
            goto L_13fd9a4;
        n8 = 0;
    }
    tick(8);
    gamecore_sub_013FB7C8(n8, fr);
    n9 = g::i32_01466c4c;
    if (n9 == 0)
        n10 = g::i32_01466c50;
    else
    {
        slot::seStop(n9, fr, xd, nd, 0x13fd970u);
        g::i32_01466c4c = 0;
        n10 = g::i32_01466c50;
    }
    if (n10 == 0)
        n11 = g::i32_01466c54;
    else
    {
        slot::seStop(n10, fr, xd, nd, 0x13fd988u);
        g::i32_01466c50 = 0;
        n11 = g::i32_01466c54;
    }
    if (n11 != 0)
    {
        slot::seStop(n11, fr, xd, nd, 0x13fd9a0u);
        g::i32_01466c54 = 0;
    }
L_13fd9a4:;
    n18 = slot::SCRGetFirstObj(g::a_01465900, n12, n13, n14, n15, n16, n17, fr, xd, nd, 0x13fd9acu);
    tick(8);
    nico_playerEndHoistSword(n18, fr);
    g::i32_01466d2c = 0;
    return 21364736;
}

// gamecore_sub_013FD9D0 (0x13fd9d0)
int32_t gamecore_sub_013FD9D0(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{};
    uint32_t nd{};
    float xd{};
    tick(8);
    n1 = getSelectWeapon();
    if (n1 < 4 && n1 > 0)
    {
        if (g::i32_01466d2c == 0)
        {
            if (g::i32_01466c90 == 0)
            {
                if (g::i32_01466c94 != 0)
                    goto L_13fdaf0;
                tick(8);
                n2 = bossStatBootChk();
                if (n2 <= 0)
                {
                    n3 = g::i32_01466c94;
                    if (n3 != 0)
                        goto L_13fdaec;
                    tick(8);
                    gamecore_sub_013FB018(0, fr);
                    n4 = at<int32_t>(linked<0x13fdaccu, 0x13fdad4u>());
                    g::i32_01466c94 = 1;
                    tick(8);
                    gamecore_sub_013FAB78(n4, 0, 18843472, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
                }
                else
                {
                    if (g::i32_01466c90 != 0)
                        goto L_13fdaec;
                    tick(8);
                    gamecore_sub_013FB018(1, fr);
                    n5 = at<int32_t>(linked<0x13fda6cu, 0x13fda74u>());
                    n6 = at<int32_t>(linked<0x13fda70u, 0x13fda7cu>());
                    g::i32_01466c90 = 1;
                    tick(8);
                    gamecore_sub_013FAB78(n5, n6, 18843472, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
                    g::f32_01466d18 = 1.0f;
                    g::i32_01466d14 = 0;
                    g::i32_01466d1c = 0;
                    g::i32_01466d20 = 0;
                }
            }
L_13fdaec:;
L_13fdaf0:;
            g::i32_01466d24 = 0;
            n7 = slot::SCRGetFirstObj(g::a_01465900, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13fdafcu);
            tick(8);
            nico_playerBeginHoistSword(n7, fr);
        }
        g::i32_01466d2c = 1;
        return 1;
    }
    g::i32_01466d2c = 0;
    return 21364736;
}

// CheckSwordIndicateAimPoint (0x13ff118)
int32_t CheckSwordIndicateAimPoint(int32_t n1)
{
    const int32_t n2 = GAMEUTIL_is_player_obj(n1);
    if (n2 != 1)
        return 0;
    return g::i32_01466d24;
}

}

#ifndef NB_UNITTEST // the function table's entries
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
void lift_d1::gamecore_sub_013EC6C0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ec6c0u); e.sf(0, nb::gamecore_sub_013EC6C0(e.i(4), e.i(29))); }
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
void gextailStopColProc_0x13eef70(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13eef70u); e.si(2, nb::gextailStopColProc(e.i(4), e.i(29))); }
void gextailStartColProc_0x13eef88(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13eef88u); e.si(2, nb::gextailStartColProc(e.i(4), e.i(29))); }
void lift_d1::updateSmallManager(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13eefa0u); e.si(2, nb::updateSmallManager(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void updateSmallManager_0x13eefa0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::updateSmallManager(m, c, r); }
void lift_d1::gamecore_sub_013EF148(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ef148u); e.si(2, nb::gamecore_sub_013EF148(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void gamecore_sub_013EF148_0x13ef148(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013EF148(m, c, r); }
void lift_d1::gamecore_sub_013EF210(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ef210u); e.sf(0, nb::gamecore_sub_013EF210(e.i(4), e.i(5), e.i(6))); }
void gamecore_sub_013EF210_0x13ef210(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013EF210(m, c, r); }
void getSmallAnimalSaveTypePos_0x13f0b38(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f0b38u); nb::getSmallAnimalSaveTypePos(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void lift_d1::initSmallManager(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f0ce0u); e.sf(0, nb::initSmallManager()); }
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
void nico_snakeBellyCenterTexStart_0x13f5f40(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f5f40u); e.si(2, nb::nico_snakeBellyCenterTexStart(e.i(29))); }
void nico_snakeBellyBackTexEnd_0x13f5f80(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f5f80u); e.si(2, nb::nico_snakeBellyBackTexEnd(e.i(29))); }
void nico_snakeBellyBackTexStart_0x13f5fb8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f5fb8u); e.si(2, nb::nico_snakeBellyBackTexStart(e.i(29))); }
void lift_d1::nico_snakeAllTexEnd(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f5ff8u); e.si(2, nb::nico_snakeAllTexEnd(e.i(29))); }
void nico_snakeAllTexEnd_0x13f5ff8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_snakeAllTexEnd(m, c, r); }
void lift_d1::getNowExecEventScriptObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f62c8u); e.si(2, nb::getNowExecEventScriptObj()); }
void getNowExecEventScriptObj_0x13f62c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getNowExecEventScriptObj(m, c, r); }
void a6ad::setLoadingCheckFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f62d8u); e.si(2, nb::setLoadingCheckFunc(e.i(4), e.i(5))); }
void setLoadingCheckFunc_0x13f62d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::setLoadingCheckFunc(m, c, r); }
void lift_d1::setEventScriptEnable(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f62f0u); nb::setEventScriptEnable(e.i(4)); }
void setEventScriptEnable_0x13f62f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setEventScriptEnable(m, c, r); }
void gamecore_sub_013F6300_0x13f6300(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f6300u); nb::gamecore_sub_013F6300(e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29)); }
void gamecore_sub_013F6320_0x13f6320(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f6320u); e.si(2, nb::gamecore_sub_013F6320(e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void spritedisplay_0x13f6480(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f6480u); e.sf(0, nb::spritedisplay(e.i(4), e.i(5), e.i(29))); }
void lift_d1::ps2__SCRStartSpriteAnim(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f65b0u); nb::_SCRStartSpriteAnim(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void ps2__SCRStartSpriteAnim_0x13f65b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ps2__SCRStartSpriteAnim(m, c, r); }
void lift_d1::ps2__SCRStartSpriteMenuAnim(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f6658u); float r1; e.si(2, nb::_SCRStartSpriteMenuAnim(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void ps2__SCRStartSpriteMenuAnim_0x13f6658(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ps2__SCRStartSpriteMenuAnim(m, c, r); }
void lift_d1::ScrSpriteParamSetup(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f6700u); e.sf(0, nb::ScrSpriteParamSetup(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void ScrSpriteParamSetup_0x13f6700(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ScrSpriteParamSetup(m, c, r); }
void lift_d1::ScrSpriteParamEnd(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f6738u); e.si(2, nb::ScrSpriteParamEnd(e.i(4), e.i(5), e.i(29))); }
void ScrSpriteParamEnd_0x13f6738(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ScrSpriteParamEnd(m, c, r); }
void lift_d1::gamecore_sub_013F68B0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f68b0u); nb::gamecore_sub_013F68B0(e.f(12), e.i(29)); }
void gamecore_sub_013F68B0_0x13f68b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013F68B0(m, c, r); }
void lift_d1::setrollup(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f6a58u); nb::setrollup(e.f(12), e.i(29)); }
void setrollup_0x13f6a58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setrollup(m, c, r); }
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
void lift_d1::playerlifebar_sethp(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f8aa0u); e.sf(0, nb::playerlifebar_sethp(e.f(12), e.i(29))); }
void playerlifebar_sethp_0x13f8aa0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::playerlifebar_sethp(m, c, r); }
void lift_d1::initWeaponSpriteStatus(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f95a0u); nb::initWeaponSpriteStatus(); }
void initWeaponSpriteStatus_0x13f95a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initWeaponSpriteStatus(m, c, r); }
void lift_d1::setWeaponSpriteStatus(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f9610u); e.sf(0, nb::setWeaponSpriteStatus(e.i(4), e.i(5), e.i(29))); }
void setWeaponSpriteStatus_0x13f9610(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setWeaponSpriteStatus(m, c, r); }
void lift_d1::gamecore_sub_013F96B0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f96b0u); nb::gamecore_sub_013F96B0(e.i(2), e.i(4), e.i(5), e.i(7), e.i(29)); }
void gamecore_sub_013F96B0_0x13f96b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013F96B0(m, c, r); }
void lift_d1::gamecore_sub_013F9910(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f9910u); nb::gamecore_sub_013F9910(e.i(4), e.i(29)); }
void gamecore_sub_013F9910_0x13f9910(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013F9910(m, c, r); }
void lift_d1::gamecore_sub_013F9BA8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f9ba8u); e.sf(0, nb::gamecore_sub_013F9BA8(e.i(4), e.i(9), e.i(10), e.i(11), e.f(12), e.i(29))); }
void gamecore_sub_013F9BA8_0x13f9ba8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013F9BA8(m, c, r); }
void lift_d1::setPlayerStatusSwitch(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13fa530u); nb::setPlayerStatusSwitch(e.i(4)); }
void setPlayerStatusSwitch_0x13fa530(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setPlayerStatusSwitch(m, c, r); }
void a6ad::setPlayerStatusDisableFadeCompareSwitch(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13fa540u); nb::setPlayerStatusDisableFadeCompareSwitch(e.i(4)); }
void setPlayerStatusDisableFadeCompareSwitch_0x13fa540(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::setPlayerStatusDisableFadeCompareSwitch(m, c, r); }
void lift_d1::SetPlayerStatusDispSw(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13fa550u); e.sf(0, nb::SetPlayerStatusDispSw(e.i(4), e.i(29))); }
void SetPlayerStatusDispSw_0x13fa550(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetPlayerStatusDispSw(m, c, r); }
void lift_d1::setgrip(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13fa660u); e.sf(0, nb::setgrip(e.f(12), e.i(29))); }
void setgrip_0x13fa660(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setgrip(m, c, r); }
void lift_d1::player_life_anim(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13fa768u); e.si(2, nb::player_life_anim(e.i(4), e.i(29))); }
void player_life_anim_0x13fa768(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::player_life_anim(m, c, r); }
void lift_d1::bosslifebar_display(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13fa930u); float r1; e.si(2, nb::bosslifebar_display(r1)); e.sf(0, r1); }
void bosslifebar_display_0x13fa930(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::bosslifebar_display(m, c, r); }
void lift_d1::bosslifebar_resethp(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13fa968u); e.sf(0, nb::bosslifebar_resethp(e.f(12), e.f(13))); }
void bosslifebar_resethp_0x13fa968(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::bosslifebar_resethp(m, c, r); }
void lift_d1::bosslifebar_sethp(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13fa9a8u); e.sf(0, nb::bosslifebar_sethp(e.f(12), e.i(29))); }
void bosslifebar_sethp_0x13fa9a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::bosslifebar_sethp(m, c, r); }
void lift_d1::boss_life_anim(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13faa18u); e.si(2, nb::boss_life_anim(e.i(4))); }
void boss_life_anim_0x13faa18(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::boss_life_anim(m, c, r); }
void lift_d1::PlayerSprStatusBegin(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13faa60u); nb::PlayerSprStatusBegin(e.i(10), e.i(11), e.i(29)); }
void PlayerSprStatusBegin_0x13faa60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::PlayerSprStatusBegin(m, c, r); }
void lift_d1::PlayerSprStatusEnd(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13fab00u); nb::PlayerSprStatusEnd(); }
void PlayerSprStatusEnd_0x13fab00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::PlayerSprStatusEnd(m, c, r); }
void lift_d1::BossSprStatusBegin(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13fab10u); nb::BossSprStatusBegin(e.i(11), e.i(29)); }
void BossSprStatusBegin_0x13fab10(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::BossSprStatusBegin(m, c, r); }
void lift_d1::BossSprStatusEnd(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13fab68u); e.si(2, nb::BossSprStatusEnd()); }
void BossSprStatusEnd_0x13fab68(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::BossSprStatusEnd(m, c, r); }
void lift_d1::gamecore_sub_013FAB78(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13fab78u); nb::gamecore_sub_013FAB78(e.i(4), e.i(5), e.i(6), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29)); }
void gamecore_sub_013FAB78_0x13fab78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013FAB78(m, c, r); }
void lift_d1::gamecore_sub_013FACE0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13face0u); nb::gamecore_sub_013FACE0(e.f(12), e.f(13)); }
void gamecore_sub_013FACE0_0x13face0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013FACE0(m, c, r); }
void lift_d1::gamecore_sub_013FB018(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13fb018u); nb::gamecore_sub_013FB018(e.i(4), e.i(29)); }
void gamecore_sub_013FB018_0x13fb018(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013FB018(m, c, r); }
void gamecore_sub_013FB270_0x13fb270(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13fb270u); nb::gamecore_sub_013FB270(e.i(4), e.i(5), e.i(6), e.f(12), e.f(13), e.f(14), e.i(29)); }
void gamecore_sub_013FB7C8_0x13fb7c8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13fb7c8u); nb::gamecore_sub_013FB7C8(e.i(4), e.i(29)); }
void lift_d1::gamecore_sub_013FC7E0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13fc7e0u); nb::gamecore_sub_013FC7E0(e.i(4), e.i(29)); }
void gamecore_sub_013FC7E0_0x13fc7e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013FC7E0(m, c, r); }
void gamecore_sub_013FCA10_0x13fca10(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13fca10u); e.si(2, nb::gamecore_sub_013FCA10(e.i(4), e.i(29))); }
void lift_d1::CancelSwordEffect(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13fd908u); e.si(2, nb::CancelSwordEffect(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void CancelSwordEffect_0x13fd908(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CancelSwordEffect(m, c, r); }
void lift_d1::gamecore_sub_013FD9D0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13fd9d0u); e.si(2, nb::gamecore_sub_013FD9D0(e.i(29))); }
void gamecore_sub_013FD9D0_0x13fd9d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013FD9D0(m, c, r); }
void lift_d1::CheckSwordIndicateAimPoint(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff118u); e.si(2, nb::CheckSwordIndicateAimPoint(e.i(4))); }
void CheckSwordIndicateAimPoint_0x13ff118(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CheckSwordIndicateAimPoint(m, c, r); }
#endif
