// nb_native_17.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// SpriteMenuGetPartsDefByHash (0x1112260)
int32_t SpriteMenuGetPartsDefByHash(gptr<S4927> p1, int32_t n1, int32_t n2)
{
    uint32_t p2, p3;
    int32_t n3, n4, n5, n6, n7, n8, n9, n10;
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
    uint32_t nd, p2, p3, n11;
    float xd;
    int32_t n8, n9, n10, n12, n13, n14, n15, n16, n17, n18;
    n8 = slot::MakeStrHashValue(n1, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x111235cu);
    n9 = slot::MakeStrHashValue(n2, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1112368u);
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
    uint32_t p2, p3, p4;
    int32_t n3, n4, n5, n6, n7, n8, n9, n10;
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
    uint32_t nd, p2, p3, n11, p4;
    float xd, x1;
    int32_t n8, n9, n10, n12, n13, n14, n15, n16, n17, n18;
    n8 = slot::MakeStrHashValue(n1, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x1112554u);
    n9 = slot::MakeStrHashValue(n2, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x1112560u);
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
    uint32_t p2, p3, p4;
    int32_t n4, n5, n6, n7, n8, n9, n10, n11;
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
    uint32_t nd, p2, p3, n11, p4;
    float xd, x1;
    int32_t n8, n9, n10, n12, n13, n14, n15, n16, n17, n18;
    n8 = slot::MakeStrHashValue(n1, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x1112754u);
    n9 = slot::MakeStrHashValue(n2, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x1112760u);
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
    uint32_t p2, nd, p3, n11, p4, p5;
    float xd;
    int32_t n8, n9, n10, n12, n13, n14, n15, n16, n17, n18;
    p2 = p1->u8_0008 == 33 ? (uint32_t)p1 + 144 : (uint32_t)0;
    n8 = slot::MakeStrHashValue(n1, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x11128a0u);
    n9 = slot::MakeStrHashValue(n2, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x11128acu);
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
    uint32_t p2, p3, n4, p4, p5;
    int32_t n3, n5, n6, n7, n9;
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
    uint32_t nd;
    float xd;
    const int32_t n8 = slot::MakeStrHashValue(n1, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x1112d7cu);
    const int32_t n9 = slot::MakeStrHashValue(n2, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1112d88u);
    const uint32_t p2 = p1->u8_0008 != 33 ? (uint32_t)0 : (uint32_t)p1 + 144;
    const int32_t n10 = at<int32_t>(p2 + 8);
    uint32_t p3;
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
    uint32_t p2, n4, p3, p4, p5, n10;
    int32_t n2, n5, n6, n7, n8, n3, n9;
    bool b1;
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
    uint32_t p2, n4, p3, p4, p5, n10;
    int32_t n2, n5, n6, n7, n8, n3, n9;
    bool b1;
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
    uint32_t p2, p3, p4;
    int32_t n4, n5, n6, n7, n8, n9, n10, n11;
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
    uint32_t nd, p2, p3, n11, p4;
    float xd, x1;
    int32_t n8, n9, n10, n12, n13, n14, n15, n16, n17, n18;
    n8 = slot::MakeStrHashValue(n1, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x1113354u);
    n9 = slot::MakeStrHashValue(n2, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x1113360u);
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
    uint32_t p2, p3, n5, p4, p5;
    int32_t n4, n6, n7, n8, n9, n10;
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
    uint32_t p2, p3, n5, p4;
    int32_t n4, n6, n7, n8, n9, n10, n11, n12, n13;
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
    uint32_t nd, p2, p3, n11, p4;
    float xd;
    int32_t n8, n9, n10, n12, n13, n14, n15, n16, n17, n18;
    n8 = slot::MakeStrHashValue(n1, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x11136b4u);
    n9 = slot::MakeStrHashValue(n2, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x11136c0u);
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
            float xd;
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
    uint32_t p2;
    int32_t n2, n3, n4, n5;
    float x1;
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
    int32_t n3;
    if (n2 == 2)
    {
        n3 = p2 + 28;
        return at<float>(n3);
    }
    int32_t n4;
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
    uint32_t nd;
    float xd;
    slot::flushScriptObj(p1, fr, xd, nd, 0x11139e8u);
    const int32_t n2 = at<int32_t>((n1 != 33 ? (uint32_t)0 : (uint32_t)p1 + 32) + 160);
    if (n2 == 0)
        return n2;
    return slot::dyn(n2, p1, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x11139fcu);
}

// CreateScriptSpriteMenuObj (0x1113a10)
uint32_t CreateScriptSpriteMenuObj(int32_t n1, int32_t n2, gptr<S4907> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    tick(8);
    const int32_t n3 = manager_sub_011117C0(p1);
    tick(8);
    const int32_t n4 = GetScriptObjWorkSize((uint32_t)p1 + 44);
    tick(8);
    float x1;
    const uint32_t p2 = _isysCreateObj(n1, 33, 208, n2 + n3 + n4, g::a_011139c0, 16, 0, fr, x1);
    if (p2 == 0)
    {
        r_f0 = x1;
        return p2;
    }
    tick(8);
    isysSetObjImmediateDeleteFunc(p2, g::a_01113d00);
    uint32_t nd;
    float xd;
    slot::initScriptObj(p2, (uint32_t)p1 + 44, at<int32_t>(p2), fr, xd, nd, 0x1113aa0u);
    slot::manager_sub_01111300(p2, p1, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x1113aacu);
    at<int32_t>((at<uint8_t>(p2 + 8) != 33 ? (uint32_t)0 : p2 + 32) + 160) = p1->i32_0028;
    r_f0 = x1;
    return p2;
}

// spriteMenuObjPadChangeHorse (0x1113b48)
int32_t spriteMenuObjPadChangeHorse(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    int32_t n1, n2;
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
    int32_t n2;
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
int32_t manager_sub_01113C60(gptr<S4899> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const uint32_t n6 = p1->u8_0008;
    const uint32_t p2 = n6 == 33 ? (uint32_t)p1 + 144 : (uint32_t)0;
    int32_t n7 = at<int32_t>(p2 + 8);
    if (n7 <= 0)
        return n6 ^ 0x21u;
    uint32_t n9 = at<int32_t>(p2 + 4);
    uint32_t n10 = 0;
    int32_t n11 = 0;
    for (;;)
    {
        tick(32);
        const uint32_t p3 = n9 + n10;
        if ((at<int32_t>(p3 + 8) & 0xfu) != 0)
        {
            uint32_t nd;
            float xd;
            slot::manager_sub_01110E98(p3, n1, n2, n3, n4, n5, 1.0f, fr, xd, nd, 0x1113cccu);
            n7 = at<int32_t>(p2 + 8);
        }
        const bool b1 = n11 + 1 < n7;
        if (!b1)
            return (int32_t)(b1);
        n9 = at<int32_t>(p2 + 4);
        n10 += 68;
        n11 += 1;
    }
}

// manager_sub_01113D00 (0x1113d00)
int32_t manager_sub_01113D00(int32_t n1, uint32_t sp, float &r_f0)
{
    float x1;
    const int32_t n2 = flushScriptObjImmediate(n1, sp, x1);
    r_f0 = x1;
    return n2;
}

// manager_sub_01113D18 (0x1113d18)
float manager_sub_01113D18(int32_t n1, gptr<S3258> p1, gptr<S3286> p2, int32_t n2, int32_t n3, int32_t n4, int32_t n5, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t n6, p3, p4, n10, p5, p6, p7, nd, n19;
    int32_t n7, n8, n9, n11, n12, n13, n14, n15, n16, n17, n18, n20, n21;
    float xd, x2, x3, x4, x5, x6, x7, x8, x9;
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
        n14 = spriteCreateObject(n1, n13, n7, n2, n3, n4, n5, fr);
        at<int32_t>((n8 << 2) + p1->i32_0000) = n14;
        at<int32_t>(p3 + 80) = n14;
        tick(8);
        spriteSetPosition(n14, at<float>(p3 + 12), at<float>(p3 + 16));
        slot::spriteSetTextureCoordinateUV(n14, at<float>(p3 + 28), at<float>(p3 + 32), at<float>(p3 + 36), at<float>(p3 + 40), xd, nd, 0x1113e64u);
        x2 = at<float>(p3 + 44);
        x3 = fin(x2);
        if (2.1474836e+09f > x3)
        {
            x4 = at<float>(p3 + 48);
            n15 = toint(x2);
        }
        else
        {
            x4 = at<float>(p3 + 48);
            n15 = toint(x3 - 2.1474836e+09f) | 0x80000000u;
        }
        x5 = fin(x4);
        n16 = 2.1474836e+09f > x5 ? int32_t(toint(x4)) : int32_t(toint(x5 - 2.1474836e+09f) | 0x80000000u);
        x6 = at<float>(p3 + 52);
        x7 = fin(x6);
        n17 = 2.1474836e+09f > x7 ? int32_t(toint(x6)) : int32_t(toint(x7 - 2.1474836e+09f) | 0x80000000u);
        x8 = at<float>(p3 + 56);
        x9 = fin(x8);
        n18 = 2.1474836e+09f > x9 ? int32_t(toint(x8)) : int32_t(toint(x9 - 2.1474836e+09f) | 0x80000000u);
        tick(8);
        spriteSetColor(n14, (uint8_t)n15, (uint8_t)n16, (uint8_t)n17, (uint8_t)n18);
        tick(8);
        spriteSetScale(n14, at<float>(p3 + 20), at<float>(p3 + 24));
        slot::spriteSetRotation(n14, at<float>(p3 + 60), xd, nd, 0x1113f5cu);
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
            return 0.0f;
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
    uint32_t nd;
    float xd;
    slot::flushScriptObj(p1, fr, xd, nd, 0x1114210u);
    const int32_t n3 = at<int32_t>((n1 == 14 ? (uint32_t)p1 + 32 : (uint32_t)0) + 204);
    if (n3 == 0)
        return n3;
    return slot::dyn(n3, p1, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x1114224u);
}

// GetScriptSpriteObjWorkSize (0x1114278)
int32_t GetScriptSpriteObjWorkSize(gptr<S5002> p1)
{
    const int32_t n1 = p1->i32_0008;
    const int32_t n2 = GetScriptObjWorkSize((uint32_t)p1 + 60);
    return n1 * 135 + 67 + n2;
}

// CreateScriptSpriteObj (0x11142b8)
uint32_t CreateScriptSpriteObj(int32_t n1, int32_t n2, gptr<S4617> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    const int32_t n3 = p1->i32_0008;
    tick(8);
    const int32_t n4 = GetScriptObjWorkSize((uint32_t)p1 + 60);
    tick(8);
    float x1;
    const uint32_t p2 = _isysCreateObj(n1, 14, 240, n2 + (n3 * 135 + 67 + n4), g::a_011141c0, 16, 0, fr, x1);
    if (p2 == 0)
    {
        r_f0 = x1;
        return p2;
    }
    tick(8);
    isysSetObjImmediateDeleteFunc(p2, g::a_01114478);
    uint32_t nd;
    float xd;
    slot::InitSpriteObj(p2, p1, 0, 0, 0, 0, 0, fr, xd, nd, 0x1114350u);
    slot::initScriptObj(p2, (uint32_t)p1 + 60, at<int32_t>(p2), fr, x1, nd, 0x1114360u);
    at<int32_t>((at<uint8_t>(p2 + 8) != 14 ? (uint32_t)0 : p2 + 32) + 204) = p1->i32_0038;
    r_f0 = x1;
    return p2;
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
                    uint32_t nd;
                    float xd;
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
    float x1;
    const int32_t n2 = flushScriptObjImmediate(n1, sp, x1);
    r_f0 = x1;
    return n2;
}

// CreateSubLinkObj (0x11144b0)
uint32_t CreateSubLinkObj(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    tick(8);
    float xd;
    const uint32_t p1 = _isysCreateObj(n1, 21, 48, n4 + 32, 0, 16, n5, fr, xd);
    if (p1 == 0)
        return p1;
    tick(8);
    isysSetObjImmediateDeleteFunc(p1, g::a_01114700);
    const uint32_t p2 = at<uint8_t>(p1 + 8) == 21 ? p1 + 28 : (uint32_t)0;
    uint32_t nd;
    slot::InitTwoWayLink(p2, p1, xd, nd, 0x1114534u);
    const int32_t n6 = slot::iosMallocAlign(at<int32_t>(p1), n4, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1114544u);
    at<int32_t>(p2 + 16) = n6;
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
    float xd;
    uint32_t nd;
    return slot::DeleteTwoWayLink(n1 != 21 ? (uint32_t)0 : (uint32_t)p1 + 28, xd, nd, 0x0u);
}

// CreateSubLinkObjByGeometryPointer (0x1114618)
uint32_t CreateSubLinkObjByGeometryPointer(int32_t n1, int32_t n2, int32_t n3, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 64;
    tick(8);
    float xd;
    const uint32_t p1 = _isysCreateObj(g::a_001e0c88, 21, 48, n2 + 32, 0, 16, n3, fr, xd);
    uint32_t nd;
    if (p1 != 0)
    {
        tick(8);
        isysSetObjImmediateDeleteFunc(p1, g::a_01114700);
        const uint32_t p2 = at<uint8_t>(p1 + 8) == 21 ? p1 + 28 : (uint32_t)0;
        slot::InitTwoWayLink(p2, p1, xd, nd, 0x111469cu);
        const int32_t n4 = slot::iosMallocAlign(at<int32_t>(p1), n2, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x11146acu);
        at<int32_t>(p2 + 16) = n4;
        at<int32_t>((at<uint8_t>(p1 + 8) == 21 ? p1 + 28 : (uint32_t)0) + 12) = 0;
    }
    const int32_t n5 = slot::GetGeometryPointerObject(n1, xd, nd, 0x11146ccu);
    float x1;
    slot::AddLayoutObjSubLink(n5, p1, fr, x1, nd, 0x11146d8u);
    r_f0 = x1;
    return p1;
}

// manager_sub_01114700 (0x1114700)
int32_t manager_sub_01114700(gptr<S5012> p1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const uint32_t n1 = p1->u8_0008;
    const uint32_t p2 = n1 == 21 ? (uint32_t)p1 + 28 : (uint32_t)0;
    const int32_t n2 = at<int32_t>(p2 + 12);
    int32_t n3;
    float xd;
    if (n2 == 0)
        n3 = n1 ^ 0x15u;
    else
    {
        slot::dyn(n2, p1, at<int32_t>(p2 + 16), 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x1114748u);
        at<int32_t>(p2 + 12) = 0;
        n3 = p1->u8_0008 ^ 0x15u;
    }
    uint32_t nd;
    return slot::DeleteTwoWayLink(n3 == 0 ? (uint32_t)p1 + 28 : (uint32_t)0, xd, nd, 0x0u);
}

// InitSubLinkObj (0x1114778)
int32_t InitSubLinkObj(gptr<S1105> p1, int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const uint32_t p2 = p1->u8_0008 == 21 ? (uint32_t)p1 + 28 : (uint32_t)0;
    uint32_t nd;
    float xd;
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

// FlushRequestViewIntervalClip (0x1114b10)
void FlushRequestViewIntervalClip(int32_t n1)
{
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x1114b20u);
    at<float>(p1 + 4460) = -1.0f;
}

// transMicroCodeWithFlush (0x1114bc0)
uint64_t transMicroCodeWithFlush(int32_t n1)
{
    uint32_t nd;
    float xd;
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

// AddCollisionDB (0x11186a8)
float AddCollisionDB(gptr<S1105> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 144;
    int32_t n5, n6, n7, n8, n9, n10, n11, n12, n13, n14, n15, n16, n17, n18, n19, n20, n21, n22, n23, n24, n25, n26, n27;
    uint32_t nd;
    float xd, x2, x3, x4;
    at<int32_t>(fr + 36) = n3;
    at<int32_t>(fr + 40) = n4;
    n5 = p1->p_0008;
    at<int32_t>(fr + 32) = 0;
    at<int32_t>(fr + 44) = n5;
    slot::manager_sub_01129258(fr + 16, fr + 32, n3, n4, xd, nd, 0x1118710u);
    if (at<int32_t>(fr + 44) >= 0)
    {
        n6 = slot::isysGroupForFirst(n1, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x2, nd, 0x11187d0u);
        if (n6 == 0)
            n7 = 0;
        else
        {
            for (;;)
            {
                tick(32);
                n7 = at<int32_t>(n6);
                if (g::a_01129400 != 0)
                {
                    tick(8);
                    n8 = manager_sub_01129400(n7, n2);
                    if (n8 == 0)
                        goto L_11188c4;
                }
                n9 = p1->p_0000;
                x3 = at<float>(fr + 32);
                n10 = at<int32_t>(fr + 36);
                n11 = at<int32_t>(fr + 40);
                n12 = n9 < (int32_t)p1->p_0004 ? n9 : -1;
                at<int32_t>(fr) = n2;
                n13 = slot::manager_sub_01116958(p1, n7, n10, n11, fr + 16, 0, 0, 0, x1, x3, fr, xd, nd, 0x1118844u);
                if (at<int32_t>(fr + 44) < n13)
                {
                    n14 = slot::GetScriptCharacterClass(n7, xd, nd, 0x1118860u);
                    if (n14 != 0)
                    {
                        n15 = p1->p_0000;
                        n16 = p1->p_0004;
                        n17 = n16 < n15 ? n16 : n15;
                        if (n13 > 0)
                        {
                            if (n12 >= n17)
                            {
                                p1->p_0000 = n12;
                                goto L_11188c0;
                            }
                            n18 = n12;
                            n19 = 0;
                            n20 = n12;
                            for (;;)
                            {
                                tick(32);
                                slot::DeleteCollisionFinder(p1, n20, fr, xd, nd, 0x11188a8u);
                                if (n19 + 1 >= n13 || n18 + 1 >= n17)
                                    break;
                                n19 += 1;
                                n20 = n18 + 1;
                                n18 += 1;
                            }
                        }
                        p1->p_0000 = n12;
L_11188c0:;
                    }
                }
L_11188c4:;
                n21 = slot::isysGroupForNext(n6, x2, nd, 0x11188ccu);
                if (n21 == 0)
                    break;
                n6 = n21;
            }
        }
        if (n7 != 0)
            slot::isysGroupForExit(n7, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x2, nd, 0x11188e8u);
    }
    else
    {
        n22 = slot::isysGroupForFirst(n1, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x2, nd, 0x1118724u);
        n23 = 0;
        for (;;)
        {
            tick(32);
            if (n22 == 0)
                break;
            n23 = at<int32_t>(n22);
            if (!((int32_t)p1->p_0000 < (int32_t)p1->p_0004))
                break;
            if (g::a_01129400 != 0)
            {
                tick(8);
                n24 = manager_sub_01129400(n23, n2);
                if (n24 == 0)
                    goto L_1118784;
            }
            x4 = at<float>(fr + 32);
            n25 = at<int32_t>(fr + 36);
            n26 = at<int32_t>(fr + 40);
            at<int32_t>(fr) = n2;
            slot::manager_sub_01116958(p1, n23, n25, n26, fr + 16, 0, 0, 0, x1, x4, fr, xd, nd, 0x1118780u);
L_1118784:;
            n27 = slot::isysGroupForNext(n22, x2, nd, 0x111878cu);
            n22 = n27;
        }
        if (n23 != 0)
        {
            slot::isysGroupForExit(n23, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x2, nd, 0x11187bcu);
            return x2;
        }
    }
    return x2;
}

// GetCollisionDB (0x1118920)
float GetCollisionDB(gptr<S1105> p1, int32_t n1, int32_t n2, int32_t n3, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 144;
    uint32_t nd;
    float xd, x2, x3, x4;
    int32_t n4, n5, n6, n7, n8, n9, n10, n11, n12, n13, n14, n15, n16, n17, n18, n19, n20, n21, n22, n23, n24, n25, n26, n27, n28;
    at<int32_t>(fr + 36) = n2;
    at<int32_t>(fr + 40) = n3;
    slot::FlushCollisionFinder(p1, fr, xd, nd, 0x1118968u);
    n4 = at<int32_t>(fr + 36);
    n5 = p1->p_0008;
    n6 = at<int32_t>(fr + 40);
    at<int32_t>(fr + 32) = 0;
    slot::manager_sub_01129258(fr + 16, fr + 32, n4, n6, xd, nd, 0x1118984u);
    if (n5 >= 0)
    {
        n7 = slot::isysGroupForFirst(n1, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x2, nd, 0x1118a40u);
        if (n7 == 0)
            n8 = 0;
        else
        {
            for (;;)
            {
                tick(32);
                n8 = at<int32_t>(n7);
                if (g::a_01129400 != 0)
                {
                    tick(8);
                    n9 = manager_sub_01129400(n8, 0);
                    if (n9 == 0)
                        goto L_1118b2c;
                }
                n10 = p1->p_0000;
                x3 = at<float>(fr + 32);
                n11 = at<int32_t>(fr + 36);
                n12 = at<int32_t>(fr + 40);
                n13 = n10 < (int32_t)p1->p_0004 ? n10 : -1;
                at<int32_t>(fr) = 0;
                n14 = slot::manager_sub_01116958(p1, n8, n11, n12, fr + 16, 0, 0, 0, x1, x3, fr, xd, nd, 0x1118ab4u);
                if (n5 < n14)
                {
                    n15 = slot::GetScriptCharacterClass(n8, xd, nd, 0x1118accu);
                    if (n15 != 0)
                    {
                        n16 = p1->p_0000;
                        n17 = p1->p_0004;
                        n18 = n17 < n16 ? n17 : n16;
                        if (n14 > 0)
                        {
                            if (n13 >= n18)
                            {
                                p1->p_0000 = n13;
                                goto L_1118b28;
                            }
                            n19 = n13;
                            n20 = 0;
                            n21 = n13;
                            for (;;)
                            {
                                tick(32);
                                slot::DeleteCollisionFinder(p1, n21, fr, xd, nd, 0x1118b10u);
                                if (n20 + 1 >= n14 || n19 + 1 >= n18)
                                    break;
                                n20 += 1;
                                n21 = n19 + 1;
                                n19 += 1;
                            }
                        }
                        p1->p_0000 = n13;
L_1118b28:;
                    }
                }
L_1118b2c:;
                n22 = slot::isysGroupForNext(n7, x2, nd, 0x1118b34u);
                if (n22 == 0)
                    break;
                n7 = n22;
            }
        }
        if (n8 != 0)
            slot::isysGroupForExit(n8, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x2, nd, 0x1118b50u);
    }
    else
    {
        n23 = slot::isysGroupForFirst(n1, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x2, nd, 0x1118994u);
        n24 = 0;
        for (;;)
        {
            tick(32);
            if (n23 == 0)
                break;
            n24 = at<int32_t>(n23);
            if (!((int32_t)p1->p_0000 < (int32_t)p1->p_0004))
                break;
            if (g::a_01129400 != 0)
            {
                tick(8);
                n25 = manager_sub_01129400(n24, 0);
                if (n25 == 0)
                    goto L_11189f4;
            }
            x4 = at<float>(fr + 32);
            n26 = at<int32_t>(fr + 36);
            n27 = at<int32_t>(fr + 40);
            at<int32_t>(fr) = 0;
            slot::manager_sub_01116958(p1, n24, n26, n27, fr + 16, 0, 0, 0, x1, x4, fr, xd, nd, 0x11189f0u);
L_11189f4:;
            n28 = slot::isysGroupForNext(n23, x2, nd, 0x11189fcu);
            n23 = n28;
        }
        if (n24 != 0)
        {
            slot::isysGroupForExit(n24, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x2, nd, 0x1118a2cu);
            return x2;
        }
    }
    return x2;
}

// GetLayoutObjCollisionDBWithTargetAttributeJudgeFunc (0x1118f48)
int32_t GetLayoutObjCollisionDBWithTargetAttributeJudgeFunc(gptr<S5073> p1, int32_t n1, int32_t n2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 96;
    uint32_t nd, p2, p3, p4, n7, n8, p5, n9, p6, p7, n11, n12, p8, p9, n16, p10, n19, p11, p12, n21, n22, p13, p14;
    float x1, xd;
    int32_t n4, n5, n6, n10, n13, n14, n15, n17, n18, n20, n23, n24, n25, n26;
    at<int32_t>(fr) = n2;
    p2 = slot::GetLayoutClass(n1, fr, x1, nd, 0x1118f88u);
    if (p2 == 0)
    {
        r_f0 = x1;
        return 0;
    }
    p3 = at<int32_t>(at<int32_t>(p2 + 388) + 32);
    if (p3 == 0)
    {
        r_f0 = x1;
        return 0;
    }
    n4 = at<int32_t>(p3 + 4);
    at<int32_t>(fr + 8) = 0;
    at<int32_t>(fr + 4) = n4;
    n5 = at<int32_t>(p3 + 8);
    if (n4 > 0)
    {
        at<int32_t>(fr + 12) = 16777215;
        p4 = n5;
        for (;;)
        {
            tick(32);
            n6 = at<int32_t>(p4 + 16);
            if (n6 > 0)
            {
                n7 = at<int32_t>(fr + 8) << 24;
                n8 = 0;
                for (;;)
                {
                    tick(32);
                    p1->i32_0000 = n1;
                    p1->i32_0004 = n7 | n8 | 0x80000000u;
                    p5 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1118ff4u);
                    n9 = p1->i32_0004;
                    p6 = at<int32_t>(at<int32_t>(p5 + 388) + 32);
                    n10 = n9 & at<int32_t>(fr + 12);
                    p7 = slot::GetLayoutClass(p1->i32_0000, fr, xd, nd, 0x1119018u);
                    n11 = (n9 >> 24 & 0x7fu) * 144;
                    n12 = n10 << 2;
                    p8 = at<int32_t>(at<int32_t>(p7 + 388) + 32);
                    if ((p1->i32_0004 & 0x80000000u) == 0)
                        n13 = at<int32_t>((at<int32_t>(n12 + at<int32_t>(n11 + at<int32_t>(p8 + 8) + 84)) << 6) + at<int32_t>(p8 + 24) + 60);
                    else
                    {
                        p9 = at<int32_t>(p8 + 8) + n11;
                        if (at<uint8_t>(p9 + 8) == 0)
                            n13 = at<int32_t>(n10 * 52 + at<int32_t>(p9 + 20) + 48);
                        else
                            n13 = at<uint16_t>(n10 * 20 + at<int32_t>(p9 + 20));
                    }
                    n14 = slot::dyn(at<int32_t>(fr), at<int32_t>(p6 + 52) + (n13 << 4), n11, n11, n12, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x1, 0x11190d0u);
                    if (n14 != 0)
                        goto L_11191e8;
                    if ((int32_t)(n8 + 1) >= n6)
                        break;
                    n8 += 1;
                }
            }
            n15 = at<int32_t>(p4 + 80);
            if (n15 > 0)
            {
                n16 = at<int32_t>(fr + 8) << 24;
                n17 = 0;
                n18 = n16;
                for (;;)
                {
                    tick(32);
                    p1->i32_0004 = n18;
                    p1->i32_0000 = n1;
                    p10 = slot::GetLayoutClass(n1, fr, xd, nd, 0x111910cu);
                    n19 = p1->i32_0004;
                    p11 = at<int32_t>(at<int32_t>(p10 + 388) + 32);
                    n20 = n19 & at<int32_t>(fr + 12);
                    p12 = slot::GetLayoutClass(p1->i32_0000, fr, xd, nd, 0x1119130u);
                    n21 = n20 << 2;
                    n22 = (n19 >> 24 & 0x7fu) * 144;
                    p13 = at<int32_t>(at<int32_t>(p12 + 388) + 32);
                    if (p1->i32_0004 >= 0)
                        n23 = at<int32_t>((at<int32_t>(n21 + at<int32_t>(n22 + at<int32_t>(p13 + 8) + 84)) << 6) + at<int32_t>(p13 + 24) + 60);
                    else
                    {
                        p14 = at<int32_t>(p13 + 8) + n22;
                        if (at<uint8_t>(p14 + 8) == 0)
                            n23 = at<int32_t>(n20 * 52 + at<int32_t>(p14 + 20) + 48);
                        else
                            n23 = at<uint16_t>(n20 * 20 + at<int32_t>(p14 + 20));
                    }
                    n24 = slot::dyn(at<int32_t>(fr), at<int32_t>(p11 + 52) + (n23 << 4), n22, n21, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x1, 0x11191e0u);
                    if (n24 != 0)
                        goto L_11191e8;
                    if (n17 + 1 >= n15)
                        break;
                    n18 = n16 | n17 + 1;
                    n17 += 1;
                }
            }
            n25 = at<int32_t>(fr + 8);
            n26 = at<int32_t>(fr + 4);
            at<int32_t>(fr + 8) = n25 + 1;
            if (n25 + 1 >= n26)
                goto L_1119214;
            p4 += 144;
        }
L_11191e8:;
        r_f0 = x1;
        return 1;
    }
L_1119214:;
    r_f0 = x1;
    return 0;
}

// GetCollisionEdgePointerOtherSideDBData (0x111a738)
int32_t GetCollisionEdgePointerOtherSideDBData(gptr<S5090> p1, gptr<S1105> p2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const uint32_t n1 = p2->u8_0007;
    uint32_t nd;
    float xd;
    const uint32_t p3 = slot::GetLayoutClass(p2->p_0000, fr, xd, nd, 0x111a764u);
    if (at<uint8_t>(at<int32_t>(at<int32_t>(at<int32_t>(p3 + 388) + 32) + 8) + (n1 & 0x7fu) * 144 + 8) == 0)
    {
        const uint32_t n2 = p2->p_0004;
        const int32_t n3 = n2 & 0xffffffu;
        const int32_t n4 = n2 >> 24 & 0x7fu;
        const uint32_t p4 = slot::GetLayoutClass(p2->p_0000, fr, xd, nd, 0x111a844u);
        const uint32_t p5 = at<int32_t>(at<int32_t>(p4 + 388) + 32);
        uint32_t n5;
        if ((int32_t)p2->p_0004 >= 0)
            n5 = at<int32_t>(p5 + 24) + (at<int32_t>((n3 << 2) + at<int32_t>(n4 * 144 + at<int32_t>(p5 + 8) + 84)) << 6) + 24;
        else
            n5 = at<int32_t>(at<int32_t>(p5 + 8) + n4 * 144 + 20) + n3 * 52 + 12;
        const int32_t n6 = p2->p_0000;
        const uint32_t p6 = (uint32_t)p2->p_0008 * 12 + n5;
        int32_t n7 = at<int32_t>(p6 + 4);
        int32_t n8;
        if (n7 == -1)
            n8 = 0;
        else
        {
            p1->i32_0000 = n6;
            const int32_t n9 = at<int32_t>(p6 + 8);
            uint32_t n10 = n9 << 24;
            if (n9 < 0)
            {
                n10 = n10 | n7;
                n7 = INT32_MIN;
            }
            p1->i32_0004 = n10 | n7;
            n8 = 1;
        }
        if (n8 == 0)
            return 0;
        return 1;
    }
    const uint32_t n12 = p2->p_0004;
    const uint32_t p7 = slot::GetLayoutClass(p2->p_0000, fr, xd, nd, 0x111a7a8u);
    const int32_t n13 = p2->p_0000;
    const uint32_t p8 = ((uint32_t)p2->p_0008 << 2) + (at<int32_t>(at<int32_t>(at<int32_t>(at<int32_t>(p7 + 388) + 32) + 8) + (n12 >> 24 & 0x7fu) * 144 + 20) + (n12 & 0xffffffu) * 20 + 8);
    int32_t n14;
    if ((at<uint16_t>(p8) & 0x8000u) != 0)
        n14 = 0;
    else
    {
        p1->i32_0000 = n13;
        p1->i32_0004 = at<uint16_t>(p8 + 2) | 0x80000000u;
        n14 = 1;
    }
    if (n14 != 0)
        return 1;
    return 0;
}

// GetCollisionDBNext3 (0x111ad90)
int32_t GetCollisionDBNext3(gptr<S5098> p1, gptr<S1105> p2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const uint32_t n1 = p2->u8_0007;
    uint32_t nd;
    float xd;
    const uint32_t p3 = slot::GetLayoutClass(p2->p_0000, fr, xd, nd, 0x111adbcu);
    int32_t n8;
    if (at<uint8_t>(at<int32_t>(at<int32_t>(at<int32_t>(p3 + 388) + 32) + 8) + (n1 & 0x7fu) * 144 + 8) == 0)
    {
        const uint32_t n2 = p2->p_0004;
        const int32_t n3 = n2 & 0xffffffu;
        const int32_t n4 = n2 >> 24 & 0x7fu;
        const uint32_t p4 = slot::GetLayoutClass(p2->p_0000, fr, xd, nd, 0x111aebcu);
        const uint32_t p5 = at<int32_t>(at<int32_t>(p4 + 388) + 32);
        int32_t n5;
        if ((int32_t)p2->p_0004 >= 0)
            n5 = at<int32_t>(p5 + 24) + (at<int32_t>((n3 << 2) + at<int32_t>(n4 * 144 + at<int32_t>(p5 + 8) + 84)) << 6) + 24;
        else
            n5 = at<int32_t>(at<int32_t>(p5 + 8) + n4 * 144 + 20) + n3 * 52 + 12;
        const int32_t n6 = p2->p_0000;
        uint32_t p6 = n5;
        uint32_t p7 = p1;
        int32_t n7 = 2;
        n8 = 0;
        for (;;)
        {
            int32_t n9;
            if (at<int32_t>(p6) != 0)
                n9 = p7;
            else
            {
                const int32_t n10 = at<int32_t>(p6 + 4);
                int32_t n11;
                if (n10 == -1)
                    n11 = 0;
                else
                {
                    at<int32_t>(p7) = n6;
                    const int32_t n12 = at<int32_t>(p6 + 8);
                    if (n12 >= 0)
                        at<int32_t>(p7 + 4) = n12 << 24 | n10;
                    else
                        at<int32_t>(p7 + 4) = (n12 & 0x7fffffffu) << 24 | n10 | 0x80000000u;
                    n11 = 1;
                }
                if (n11 == 0)
                    n9 = p7;
                else
                {
                    n9 = p7 + 8;
                    n8 += 1;
                }
            }
            if (n7 - 1 == -1)
                break;
            p6 += 12;
            p7 = n9;
            n7 -= 1;
        }
        return n8;
    }
    const uint32_t n13 = p2->p_0004;
    const uint32_t p8 = slot::GetLayoutClass(p2->p_0000, fr, xd, nd, 0x111ae00u);
    const int32_t n14 = p2->p_0000;
    uint32_t p9 = at<int32_t>(at<int32_t>(at<int32_t>(at<int32_t>(p8 + 388) + 32) + 8) + (n13 >> 24 & 0x7fu) * 144 + 20) + (n13 & 0xffffffu) * 20 + 8;
    uint32_t p10 = p1;
    int32_t n15 = 2;
    n8 = 0;
    for (;;)
    {
        const uint32_t n16 = at<uint16_t>(p9);
        int32_t n17;
        if ((n16 & 0x7fffu) != 0)
            n17 = p10;
        else
        {
            int32_t n18;
            if ((n16 & 0x8000u) != 0)
                n18 = 0;
            else
            {
                at<int32_t>(p10) = n14;
                at<int32_t>(p10 + 4) = at<uint16_t>(p9 + 2) | 0x80000000u;
                n18 = 1;
            }
            if (n18 == 0)
                n17 = p10;
            else
            {
                n17 = p10 + 8;
                n8 += 1;
            }
        }
        if (n15 - 1 == -1)
            break;
        p9 += 4;
        p10 = n17;
        n15 -= 1;
    }
    return n8;
}

// GetCollisionDBNext3Direct (0x111afe0)
int32_t GetCollisionDBNext3Direct(gptr<S5099> p1, gptr<S5100> p2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const uint32_t n1 = p2->u8_0007;
    uint32_t nd;
    float xd;
    const uint32_t p3 = slot::GetLayoutClass(p2->i32_0000, fr, xd, nd, 0x111b00cu);
    int32_t n8;
    if (at<uint8_t>(at<int32_t>(at<int32_t>(at<int32_t>(p3 + 388) + 32) + 8) + (n1 & 0x7fu) * 144 + 8) == 0)
    {
        const uint32_t n2 = p2->i32_0004;
        const int32_t n3 = n2 & 0xffffffu;
        const int32_t n4 = n2 >> 24 & 0x7fu;
        const uint32_t p4 = slot::GetLayoutClass(p2->i32_0000, fr, xd, nd, 0x111b104u);
        const uint32_t p5 = at<int32_t>(at<int32_t>(p4 + 388) + 32);
        int32_t n5;
        if (p2->i32_0004 >= 0)
            n5 = at<int32_t>(p5 + 24) + (at<int32_t>((n3 << 2) + at<int32_t>(n4 * 144 + at<int32_t>(p5 + 8) + 84)) << 6) + 24;
        else
            n5 = at<int32_t>(at<int32_t>(p5 + 8) + n4 * 144 + 20) + n3 * 52 + 12;
        const int32_t n6 = p2->i32_0000;
        uint32_t p6 = n5;
        uint32_t p7 = p1;
        int32_t n7 = 2;
        n8 = 0;
        for (;;)
        {
            const int32_t n9 = at<int32_t>(p6 + 4);
            int32_t n10;
            if (n9 == -1)
                n10 = 0;
            else
            {
                at<int32_t>(p7) = n6;
                const int32_t n11 = at<int32_t>(p6 + 8);
                if (n11 >= 0)
                    at<int32_t>(p7 + 4) = n11 << 24 | n9;
                else
                    at<int32_t>(p7 + 4) = (n11 & 0x7fffffffu) << 24 | n9 | 0x80000000u;
                n10 = 1;
            }
            if (n10 == 0)
                at<int32_t>(p7) = 0;
            else
                n8 = 1;
            if (n7 - 1 == -1)
                break;
            p6 += 12;
            p7 += 8;
            n7 -= 1;
        }
        return n8;
    }
    const uint32_t n12 = p2->i32_0004;
    const uint32_t p8 = slot::GetLayoutClass(p2->i32_0000, fr, xd, nd, 0x111b050u);
    const int32_t n13 = p2->i32_0000;
    uint32_t p9 = at<int32_t>(at<int32_t>(at<int32_t>(at<int32_t>(p8 + 388) + 32) + 8) + (n12 >> 24 & 0x7fu) * 144 + 20) + (n12 & 0xffffffu) * 20 + 8;
    uint32_t p10 = p1;
    int32_t n14 = 2;
    n8 = 0;
    for (;;)
    {
        int32_t n15;
        if ((at<uint16_t>(p9) & 0x8000u) != 0)
            n15 = 0;
        else
        {
            at<int32_t>(p10) = n13;
            at<int32_t>(p10 + 4) = at<uint16_t>(p9 + 2) | 0x80000000u;
            n15 = 1;
        }
        if (n15 == 0)
            at<int32_t>(p10) = 0;
        else
            n8 = 1;
        if (n14 - 1 == -1)
            break;
        p9 += 4;
        p10 += 8;
        n14 -= 1;
    }
    return n8;
}

// GetCollisionDBEdgeInfo (0x111b228)
void GetCollisionDBEdgeInfo(gptr<S5105> p1, gptr<S1105> p2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const uint32_t n1 = p2->u8_0007;
    uint32_t nd;
    float xd;
    const uint32_t p3 = slot::GetLayoutClass(p2->p_0000, fr, xd, nd, 0x111b254u);
    if (at<uint8_t>(at<int32_t>(at<int32_t>(at<int32_t>(p3 + 388) + 32) + 8) + (n1 & 0x7fu) * 144 + 8) == 0)
    {
        const uint32_t n2 = p2->p_0004;
        const int32_t n3 = n2 & 0xffffffu;
        const int32_t n4 = n2 >> 24 & 0x7fu;
        const uint32_t p4 = slot::GetLayoutClass(p2->p_0000, fr, xd, nd, 0x111b334u);
        const uint32_t p5 = at<int32_t>(at<int32_t>(p4 + 388) + 32);
        int32_t n5;
        if ((int32_t)p2->p_0004 >= 0)
            n5 = at<int32_t>(p5 + 24) + (at<int32_t>((n3 << 2) + at<int32_t>(n4 * 144 + at<int32_t>(p5 + 8) + 84)) << 6) + 24;
        else
            n5 = at<int32_t>(at<int32_t>(p5 + 8) + n4 * 144 + 20) + n3 * 52 + 12;
        uint32_t p6 = p1;
        int32_t n6 = 0;
        for (;;)
        {
            at<int32_t>(p6) = p2->p_0000;
            const int32_t n7 = p2->p_0004;
            at<int32_t>(p6 + 8) = n6;
            at<int32_t>(p6 + 4) = n7;
            at<int32_t>(p6 + 12) = at<int32_t>(n5);
            if (n6 + 1 >= 3)
                break;
            p6 += 16;
            n6 += 1;
            n5 += 12;
        }
        return;
    }
    const uint32_t n8 = p2->p_0004;
    const uint32_t p7 = slot::GetLayoutClass(p2->p_0000, fr, xd, nd, 0x111b298u);
    uint32_t p8 = p1;
    int32_t n9 = 0;
    int32_t n10 = at<int32_t>(at<int32_t>(at<int32_t>(at<int32_t>(p7 + 388) + 32) + 8) + (n8 >> 24 & 0x7fu) * 144 + 20) + (n8 & 0xffffffu) * 20 + 8;
    for (;;)
    {
        at<int32_t>(p8) = p2->p_0000;
        const int32_t n11 = p2->p_0004;
        at<int32_t>(p8 + 8) = n9;
        at<int32_t>(p8 + 4) = n11;
        at<int32_t>(p8 + 12) = at<uint16_t>(n10) & 0x7fffu;
        if (n9 + 1 >= 3)
            break;
        p8 += 16;
        n9 += 1;
        n10 += 4;
    }
}

// manager_sub_011202B8 (0x11202b8)
int32_t manager_sub_011202B8(gptr<S5135> p1)
{
    int32_t n1 = p1->i32_0004;
    int32_t n2 = n1 * 96 + 144;
    if (n1 > 0)
    {
        uint32_t n3 = 0;
        for (;;)
        {
            const uint32_t p2 = n3 + p1->i32_0008;
            const int32_t n4 = at<int32_t>(p2);
            const int32_t n5 = at<int32_t>(p2 + 16);
            const int32_t n6 = n4 << 4;
            const int32_t n7 = GetSizeOfModifiedManagerWork(n4);
            const int32_t n8 = n5 << 4;
            const int32_t n9 = GetSizeOfModifiedManagerWork(n4);
            const int32_t n10 = GetSizeOfModifiedManagerWork(n5);
            const int32_t n11 = GetSizeOfModifiedManagerWork(n5);
            n2 = n2 + (n7 + n6) + (n9 + n6) + (n10 + n8) + (n11 + n8);
            if (n1 - 1 == 0)
                break;
            n1 -= 1;
            n3 += 144;
        }
    }
    const int32_t n12 = p1->p_000c;
    const int32_t n13 = p1->p_0010;
    const int32_t n14 = n12 << 4;
    const int32_t n15 = GetSizeOfModifiedManagerWork(n12);
    const int32_t n16 = n13 << 4;
    const int32_t n17 = GetSizeOfModifiedManagerWork(n12);
    const int32_t n18 = GetSizeOfModifiedManagerWork(n13);
    const int32_t n19 = GetSizeOfModifiedManagerWork(n13);
    return n2 + (n15 + n14) + (n17 + n14) + (n18 + n16) + (n19 + n16);
}

// RelocateCollisionWork (0x11203e0)
int32_t RelocateCollisionWork(gptr<S4475> p1, gptr<S5135> p2, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    int32_t n1 = p2->i32_0004;
    SetLayoutClassCollisionWorkAdr(p1->p_0088, p1);
    RelocateTwoWayLinkHeader((uint32_t)p1 + 16);
    p1->i32_0024 = (uint32_t)p1 + 144;
    int32_t n2 = (uint32_t)p1 + 144 + n1 * 96;
    if (n1 > 0)
    {
        at<int32_t>(fr) = 0;
        uint32_t n3 = 0;
        for (;;)
        {
            const uint32_t n4 = at<int32_t>(fr);
            const int32_t n5 = p1->i32_0024;
            const uint32_t p3 = n4 + p2->i32_0008;
            at<int32_t>(fr) = n4 + 144;
            const int32_t n6 = at<int32_t>(p3);
            const int32_t n7 = at<int32_t>(p3 + 16);
            const int32_t n8 = n6 << 4;
            const int32_t n9 = RelocateModifiedManager(n5 + n3, n6, n2);
            const int32_t n10 = n7 << 4;
            at<int32_t>(n3 + p1->i32_0024 + 20) = n9;
            const int32_t n11 = GetSizeOfModifiedManagerWork(n6);
            const int32_t n12 = n2 + (n11 + n8);
            const int32_t n13 = RelocateModifiedManager(p1->i32_0024 + n3 + 24, n6, n12);
            at<int32_t>(n3 + p1->i32_0024 + 44) = n13;
            const int32_t n14 = GetSizeOfModifiedManagerWork(n6);
            const int32_t n15 = n12 + (n14 + n8);
            const int32_t n16 = RelocateModifiedManager(p1->i32_0024 + n3 + 48, n7, n15);
            at<int32_t>(n3 + p1->i32_0024 + 68) = n16;
            const int32_t n17 = GetSizeOfModifiedManagerWork(n7);
            const int32_t n18 = n15 + (n17 + n10);
            const int32_t n19 = RelocateModifiedManager(p1->i32_0024 + n3 + 72, n7, n18);
            at<int32_t>(n3 + p1->i32_0024 + 92) = n19;
            const int32_t n20 = GetSizeOfModifiedManagerWork(n7);
            n2 = n18 + (n20 + n10);
            if (n1 - 1 == 0)
                break;
            n1 -= 1;
            n3 += 96;
        }
    }
    const int32_t n21 = p2->p_000c;
    const int32_t n22 = p2->p_0010;
    const int32_t n23 = n21 << 4;
    const int32_t n24 = RelocateModifiedManager((uint32_t)p1 + 40, n21, n2);
    p1->i32_003c = n24;
    const int32_t n25 = GetSizeOfModifiedManagerWork(n21);
    const int32_t n26 = n2 + (n25 + n23);
    const int32_t n27 = RelocateModifiedManager((uint32_t)p1 + 64, n21, n26);
    p1->i32_0054 = n27;
    const int32_t n28 = GetSizeOfModifiedManagerWork(n21);
    const int32_t n29 = n26 + (n28 + n23);
    const int32_t n30 = RelocateModifiedManager((uint32_t)p1 + 88, n22, n29);
    p1->i32_006c = n30;
    const int32_t n31 = GetSizeOfModifiedManagerWork(n22);
    const int32_t n32 = RelocateModifiedManager((uint32_t)p1 + 112, n22, n29 + (n31 + (n22 << 4)));
    p1->i32_0084 = n32;
    const int32_t n33 = GetSizeOfModifiedManagerWork(n22);
    return n33;
}

// InitCollisionWork (0x1120618)
uint32_t InitCollisionWork(int32_t n1, gptr<S5135> p1, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    at<int32_t>(fr + 4) = n3;
    at<int32_t>(fr) = n2;
    uint32_t nd, p2;
    float xd;
    if (n3 == 0)
    {
        tick(8);
        const int32_t n4 = manager_sub_011202B8(p1);
        const int32_t n5 = slot::iosMallocAlign(n1, n4, 16, 0, 0, 0, 0, 0, fr, xd, nd, 0x1120690u);
        p2 = n5;
    }
    else
    {
        tick(8);
        const int32_t n6 = manager_sub_011202B8(p1);
        tick(8);
        const int32_t n7 = iosMallocInGarbagePtn(n6, 16, 0, fr, xd);
        p2 = n7;
    }
    const int32_t n8 = at<int32_t>(fr);
    if (p2 != 0)
    {
        at<int32_t>(p2 + 136) = n8;
        slot::InitTwoWayLink(p2 + 16, 0, xd, nd, 0x11206c0u);
        tick(8);
        RelocateCollisionWork(p2, p1, fr);
        at<int32_t>(fr + 8) = p1->i32_0004;
        at<int32_t>(fr + 12) = p1->p_0010;
        at<int32_t>(fr + 16) = p1->p_000c;
        int32_t n9 = at<int32_t>(fr + 8);
        if (n9 > 0)
        {
            at<int32_t>(fr + 20) = 0;
            uint32_t n10 = 0;
            int32_t n11 = 0;
            int32_t n12 = 0;
            int32_t n13 = 0;
            for (;;)
            {
                tick(32);
                const uint32_t p3 = n10 + p1->i32_0008;
                const int32_t n14 = at<int32_t>(p3);
                const int32_t n15 = at<int32_t>(p3 + 16);
                tick(8);
                InitModifiedManager(at<int32_t>(p2 + 36) + n11, n14);
                tick(8);
                InitModifiedManager(at<int32_t>(p2 + 36) + n12 + 24, n14);
                tick(8);
                InitModifiedManager(at<int32_t>(p2 + 36) + n13 + 48, n15);
                tick(8);
                InitModifiedManager(at<int32_t>(p2 + 36) + at<int32_t>(fr + 20) + 72, n15);
                at<int32_t>(fr + 20) = at<int32_t>(fr + 20) + 96;
                if (n9 - 1 == 0)
                    break;
                n10 += 144;
                n11 += 96;
                n12 += 96;
                n13 += 96;
                n9 -= 1;
            }
        }
        tick(8);
        InitModifiedManager(p2 + 40, at<int32_t>(fr + 16));
        tick(8);
        InitModifiedManager(p2 + 64, at<int32_t>(fr + 16));
        tick(8);
        InitModifiedManager(p2 + 88, at<int32_t>(fr + 12));
        tick(8);
        InitModifiedManager(p2 + 112, at<int32_t>(fr + 12));
        at<int32_t>(p2 + 32) = INT32_MIN;
        int32_t n16 = at<int32_t>(p2 + 36);
        at<q128>(p2) = g::q_001e0f90;
        int32_t n17 = at<int32_t>(fr + 8);
        int32_t n18;
        if (n17 <= 0)
            n18 = at<int32_t>(fr + 16);
        else
        {
            for (;;)
            {
                tick(32);
                slot::FlushModifiedManager(n16, fr, xd, nd, 0x1120804u);
                slot::FlushModifiedManager(n16 + 48, fr, xd, nd, 0x112080cu);
                slot::FlushModifiedManager(n16 + 72, fr, xd, nd, 0x1120814u);
                slot::FlushModifiedManager(n16 + 24, fr, xd, nd, 0x112081cu);
                if (n17 - 1 == 0)
                    break;
                n16 += 96;
                n17 -= 1;
            }
            n18 = at<int32_t>(fr + 16);
        }
        int32_t n19;
        if (n18 == 0)
            n19 = at<int32_t>(fr + 12);
        else
        {
            slot::FlushModifiedManager(p2 + 40, fr, xd, nd, 0x1120838u);
            slot::FlushModifiedManager(p2 + 64, fr, xd, nd, 0x1120840u);
            n19 = at<int32_t>(fr + 12);
        }
        if (n19 == 0)
            at<int32_t>(p2 + 28) = 0;
        else
        {
            slot::FlushModifiedManager(p2 + 88, fr, xd, nd, 0x1120854u);
            slot::FlushModifiedManager(p2 + 112, fr, xd, nd, 0x112085cu);
            at<int32_t>(p2 + 28) = 0;
        }
        if (at<int32_t>(fr + 4) != 0)
        {
            tick(8);
            iosMallocSetExecGarbageCallback(p2, g::a_01129ac8, at<int32_t>(fr), fr, xd);
        }
        return p2;
    }
    tick(8);
    vschedSetNextFrameForceGarbage();
    return p2;
}

// GetCollisionWorkSize (0x11208b0)
int32_t GetCollisionWorkSize(gptr<S1105> p1)
{
    int32_t n1 = p1->p_0004;
    int32_t n2 = n1 * 96 + 144;
    if (n1 > 0)
    {
        uint32_t n3 = 0;
        for (;;)
        {
            const uint32_t p2 = n3 + (uint32_t)p1->p_0008;
            const int32_t n4 = at<int32_t>(p2);
            const int32_t n5 = at<int32_t>(p2 + 16);
            const int32_t n6 = n4 << 4;
            const int32_t n7 = GetSizeOfModifiedManagerWork(n4);
            const int32_t n8 = n5 << 4;
            const int32_t n9 = GetSizeOfModifiedManagerWork(n4);
            const int32_t n10 = GetSizeOfModifiedManagerWork(n5);
            const int32_t n11 = GetSizeOfModifiedManagerWork(n5);
            n2 = n2 + (n7 + n6) + (n9 + n6) + (n10 + n8) + (n11 + n8);
            if (n1 - 1 == 0)
                break;
            n1 -= 1;
            n3 += 144;
        }
    }
    const int32_t n12 = p1->p_000c;
    const int32_t n13 = p1->p_0010;
    const int32_t n14 = n12 << 4;
    const int32_t n15 = GetSizeOfModifiedManagerWork(n12);
    const int32_t n16 = n13 << 4;
    const int32_t n17 = GetSizeOfModifiedManagerWork(n12);
    const int32_t n18 = GetSizeOfModifiedManagerWork(n13);
    const int32_t n19 = GetSizeOfModifiedManagerWork(n13);
    return n2 + (n15 + n14) + (n17 + n14) + (n18 + n16) + (n19 + n16) + 51;
}

// DebugDispCollisionFinderKeep (0x1122910)
int32_t DebugDispCollisionFinderKeep(gptr<S5153> p1, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 96;
    const int32_t n1 = p1->i32_0004;
    const int32_t n2 = p1->i32_0000;
    const int32_t n3 = n1 < n2 ? n1 : n2;
    uint32_t nd;
    float xd;
    slot::iosDlPushLayer(0x17ull, w1, w2, w3, w4, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x1122958u);
    slot::glBegin(8, fr, xd, nd, 0x1122960u);
    tick(8);
    glEnable(7);
    tick(8);
    glBlendFunc(5, 1);
    slot::glEnd(fr, xd, nd, 0x112297cu);
    tick(8);
    glEnable(3);
    tick(8);
    kernel_sub_001B7B60(0, 0, 0, 0, 0, 0, 0, fr, xd);
    tick(8);
    kernel_sub_001B7B60(0, 0, 0, 0, 0, 0, 0, fr, xd);
    if (n3 > 0)
    {
        int32_t n4 = 0;
        uint32_t n5 = p1->i32_000c;
        for (;;)
        {
            tick(32);
            const uint32_t p2 = (n4 << 3) + n5;
            if (at<int32_t>(p2) != 0)
            {
                at<float>(fr) = 0.7f;
                at<float>(fr + 8) = 0.099999994f;
                at<float>(fr + 16) = x1;
                slot::manager_sub_01120CB8(p2, 0.5f, 0.7f, 0.5f, 0.5f, 0.7f, fr, xd, nd, 0x1122a20u);
            }
            if (n4 + 1 >= n3)
                break;
            n4 += 1;
            n5 = p1->i32_000c;
        }
    }
    float x12, x11, x15, x13, x9, x10, x16, x14, x17;
    int32_t n6, n10, n7, n8, n11, n12, n9;
    const int32_t n13 = slot::iosDlPopLayer(sx64(n6), sx64(n7), sx64(n8), sx64(n9), sx64(n10), sx64(n11), sx64(n12), x9, x10, x11, x12, x13, x14, x15, x16, fr + 96, x17, nd, 0x0u);
    r_f0 = x17;
    return n13;
}

// manager_sub_01123380 (0x1123380)
int32_t manager_sub_01123380(gptr<S5157> p1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd;
    float xd;
    const uint32_t p2 = slot::GetLayoutClass(p1->i32_0000, fr, xd, nd, 0x11233a4u);
    const uint32_t n1 = p1->i32_0004;
    const uint32_t p3 = at<int32_t>(at<int32_t>(p2 + 388) + 32);
    const int32_t n2 = n1 >> 24 & 0x7fu;
    const int32_t n3 = n1 & 0xffffffu;
    const uint32_t p4 = slot::GetLayoutClass(p1->i32_0000, fr, xd, nd, 0x11233ccu);
    const uint32_t p5 = at<int32_t>(at<int32_t>(p4 + 388) + 32);
    int32_t n4;
    if (p1->i32_0004 >= 0)
        n4 = at<int32_t>((at<int32_t>((n3 << 2) + at<int32_t>(n2 * 144 + at<int32_t>(p5 + 8) + 84)) << 6) + at<int32_t>(p5 + 24) + 60);
    else
    {
        const uint32_t p6 = at<int32_t>(p5 + 8) + n2 * 144;
        if (at<uint8_t>(p6 + 8) == 0)
            n4 = at<int32_t>(n3 * 52 + at<int32_t>(p6 + 20) + 48);
        else
            n4 = at<uint16_t>(n3 * 20 + at<int32_t>(p6 + 20));
    }
    const uint64_t w1 = at<uint64_t>(at<int32_t>(p3 + 52) + (n4 << 4));
    const uint64_t w2 = w1 & 0xf80000000ull;
    const uint64_t w3 = w1 & 0x7c000000ull;
    if (w2 != 0x200000000ull)
    {
        if (w2 == 0xb80000000ull || w2 == 0x300000000ull || w2 == 0x500000000ull)
            return 0;
        if (w2 != 0x380000000ull && w3 != 0x4000000ull && w3 != 0x34000000ull && w3 != 0x64000000ull && w3 != 0x68000000ull)
            return 1;
    }
    return 0;
}

// CollisionPlaneJudgeCallbackArrow (0x1123650)
int32_t CollisionPlaneJudgeCallbackArrow(gptr<S5159> p1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd, p2, n1, p3, p4, p5, p6;
    float xd;
    int32_t n2, n3, n4, n5;
    uint64_t w1, w2, w3;
    p2 = slot::GetLayoutClass(p1->i32_0000, fr, xd, nd, 0x1123674u);
    n1 = p1->i32_0004;
    p3 = at<int32_t>(at<int32_t>(p2 + 388) + 32);
    n2 = n1 >> 24 & 0x7fu;
    n3 = n1 & 0xffffffu;
    p4 = slot::GetLayoutClass(p1->i32_0000, fr, xd, nd, 0x112369cu);
    p5 = at<int32_t>(at<int32_t>(p4 + 388) + 32);
    if (p1->i32_0004 >= 0)
        n4 = at<int32_t>((at<int32_t>((n3 << 2) + at<int32_t>(n2 * 144 + at<int32_t>(p5 + 8) + 84)) << 6) + at<int32_t>(p5 + 24) + 60);
    else
    {
        p6 = at<int32_t>(p5 + 8) + n2 * 144;
        if (at<uint8_t>(p6 + 8) == 0)
            n4 = at<int32_t>(n3 * 52 + at<int32_t>(p6 + 20) + 48);
        else
            n4 = at<uint16_t>(n3 * 20 + at<int32_t>(p6 + 20));
    }
    w1 = at<uint64_t>(at<int32_t>(p3 + 52) + (n4 << 4));
    w2 = w1 & 0xf80000000ull;
    w3 = w1 & 0x7c000000ull;
    if (w2 == 0x380000000ull)
        return 0;
    if (w3 != 0x30000000ull && w3 != 0x34000000ull && w3 != 0x64000000ull && w3 != 0x68000000ull && w3 != 0x6c000000ull)
    {
        if (w3 == 0x24000000ull)
        {
            n5 = 0;
            goto L_112382c;
        }
        if (w2 == 0x300000000ull)
        {
            n5 = 0;
            goto L_112382c;
        }
        if (w2 == 0x500000000ull)
        {
            n5 = 0;
            goto L_112382c;
        }
        if (w2 == 0x200000000ull)
        {
            n5 = 0;
            goto L_112382c;
        }
        if (w2 == 0xb80000000ull || w2 == 0x80000000ull)
        {
            n5 = 0;
            goto L_112382c;
        }
        if (w2 == 0x280000000ull)
            return 0;
        if ((w1 & 0x3c0000000000ull) != 0x80000000000ull)
        {
            n5 = 1;
            goto L_112382c;
        }
    }
    n5 = 0;
L_112382c:;
    return n5;
}

// ClipEdgeLinkDBFinder (0x1123d90)
int32_t ClipEdgeLinkDBFinder(gptr<S5129> p1, int32_t n1, gptr<S5163> p2, gptr<S5164> p3, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    int32_t n2 = p3->i32_0020;
    int32_t n3 = p3->p_0024;
    uint32_t n4;
    if (n2 == 0)
    {
        n4 = 0;
        return (int32_t)(n4 != 0);
    }
    lib::memset(fr + 16, 0, 16);
    q128 q1 = p2->q_0000;
    at<float>(fr + 20) = x1;
    at<q128>(fr) = q1;
    if (n2 <= 0)
    {
        n4 = 0;
        return (int32_t)(n4 != 0);
    }
    int32_t n5 = n3;
    int32_t n6 = 0;
    for (;;)
    {
        uint32_t nd;
        float xd;
        const int32_t n7 = slot::manager_sub_0111F430(p1, n1, fr, n5, fr + 16, fr, xd, nd, 0x1123e18u);
        if (n7 != 0)
        {
            at<q128>(fr) = p1->q_0000;
            n6 += 1;
        }
        if (n2 - 1 == 0)
        {
            n4 = n6;
            return (int32_t)(n4 != 0);
        }
        n5 = n3 + 20;
        n3 += 20;
        n2 -= 1;
    }
}

// ConstructorCollisionPoint (0x1123e68)
void ConstructorCollisionPoint(gptr<S5165> p1, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    lib::memset(fr, 0, 80);
    at<float>(fr + 76) = 1.0f;
    at<float>(fr + 12) = 1.0f;
    at<float>(fr + 28) = 1.0f;
    uint32_t p2 = fr;
    uint32_t p3 = p1;
    for (;;)
    {
        const uint64_t w1 = at<uint64_t>(p2 + 8);
        const uint64_t w2 = at<uint64_t>(p2 + 16);
        const uint64_t w3 = at<uint64_t>(p2 + 24);
        at<uint64_t>(p3) = at<uint64_t>(p2);
        at<uint64_t>(p3 + 8) = w1;
        at<uint64_t>(p3 + 16) = w2;
        at<uint64_t>(p3 + 24) = w3;
        if (p2 + 32 == fr + 64)
            break;
        p2 += 32;
        p3 += 32;
    }
    const uint64_t w4 = at<uint64_t>(p2 + 40);
    at<uint64_t>(p3 + 32) = at<uint64_t>(p2 + 32);
    at<uint64_t>(p3 + 40) = w4;
}

// ConstructorCollisionDynamics (0x1123ef8)
float ConstructorCollisionDynamics(gptr<S5166> p1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    lib::memset(fr, 0, 48);
    const uint64_t w1 = at<uint64_t>(fr);
    const uint64_t w2 = at<uint64_t>(fr + 8);
    const uint64_t w3 = at<uint64_t>(fr + 16);
    const uint64_t w4 = at<uint64_t>(fr + 24);
    const uint64_t w5 = at<uint64_t>(fr + 32);
    const uint64_t w6 = at<uint64_t>(fr + 40);
    at<float>(fr + 20) = 1.0f;
    p1->u64_0028 = w6;
    p1->u64_0000 = w1;
    p1->u64_0008 = w2;
    p1->u64_0010 = w3;
    p1->u64_0018 = w4;
    p1->u64_0020 = w5;
    at<float>(fr + 12) = 1.0f;
    return 1.0f;
}

// CopyCollisionPoint (0x1123f68)
void CopyCollisionPoint(uint32_t p1, gptr<S5174> p2)
{
    CopyGeometryPointer(p1, p2);
    at<q128>(p1 + 64) = p2->q_0040;
}

// ConvertFromCollisionPointToDynamics (0x1124048)
void ConvertFromCollisionPointToDynamics(gptr<S5183> p1, gptr<S5184> p2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    p1->q_0000 = p2->q_0040;
    uint32_t nd;
    float xd;
    const int32_t n1 = slot::GetGeometryPointerSurfacePlane(p2, fr, xd, nd, 0x1124070u);
    p1->q_0010 = at<q128>(n1);
    p1->i32_0020 = p2->i32_0000;
    p1->i32_0024 = p2->i32_0004;
}

// DebugDispCollisionDB (0x11240b0)
void DebugDispCollisionDB(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, int32_t n9, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    tick(8);
    float xd;
    kernel_sub_001B7B60(n3, n4, n5, n6, n7, n8, n9, fr, xd);
    tick(8);
    kernel_sub_001B7B60(0, 0, 0, 0, 0, 0, 0, fr, xd);
    uint32_t nd;
    slot::manager_sub_011214D0(n1, n2, 0xffffffffffffffffull, 0.59999996f, 0.79999995f, 1.0f, 1.0f, 0.7f, 0.5f, 0.19999999f, sp, xd, nd, 0x0u);
}

// DebugDispCollisionDBShine (0x1124150)
float DebugDispCollisionDBShine(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    tick(8);
    float xd;
    kernel_sub_001B7B60(n2, n3, n4, n5, n6, n7, n8, fr, xd);
    tick(8);
    kernel_sub_001B7B60(0, 0, 0, 0, 0, 0, 0, fr, xd);
    uint32_t nd;
    float x2;
    slot::manager_sub_011214D0(n1, 0, 0xffffffffffffffffull, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, x1, sp, x2, nd, 0x0u);
    return x2;
}

// DebugDispManualEdgeCollisionFinder (0x11242d0)
int32_t DebugDispManualEdgeCollisionFinder(gptr<S5193> p1, int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n3 = p1->i32_0004;
    int32_t n4 = p1->i32_0000;
    int32_t n5 = 0;
    for (;;)
    {
        tick(32);
        const bool b1 = n5 < (n3 >= n4 ? n4 : n3);
        if (!b1)
            return (int32_t)(b1);
        const uint32_t n6 = p1->i32_000c;
        const uint32_t p2 = (n5 << 3) + n6;
        if (at<int32_t>(p2) == 0)
            n5 += 1;
        else
        {
            uint32_t nd;
            float xd;
            slot::DebugDispManualEdgeCollisionDB(p2, n1, n2, fr, xd, nd, 0x112432cu);
            n3 = p1->i32_0004;
            n4 = p1->i32_0000;
            n5 += 1;
        }
    }
}

// ReleaseCollisionWork (0x11244d0)
float ReleaseCollisionWork(gptr<S5203> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float x1;
    slot::iosFree(p1->i32_0000, n1, n2, n3, n4, n5, n6, n7, fr, x1, nd, 0x11244e8u);
    p1->i32_0000 = 0;
    return x1;
}

// FlushCollisionWorkImmediate (0x1124500)
float FlushCollisionWorkImmediate(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    tick(8);
    DeleteAllTwoWayLink(n1 + 16, g::a_01129ae8, n2, n3, n4, n5, n6, n7, x1, x2, x3, x4, x5, x6, x7, x8, fr);
    float x9;
    iosMallocSetExecGarbageCallback(n1, -1, 0, sp, x9);
    return x9;
}

// Check_InVariableXZSurfJudgeFunc_LowerSurface (0x1124540)
int32_t Check_InVariableXZSurfJudgeFunc_LowerSurface(gptr<S5210> p1, int32_t n1, uint32_t p2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 144;
    uint32_t nd;
    float xd;
    const uint32_t p3 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1124570u);
    const uint32_t p4 = at<int32_t>(at<int32_t>(p3 + 388) + 32);
    const uint32_t p5 = at<int32_t>(p4 + 60);
    at<q128>(fr + 80) = at<q128>(p2);
    at<float>(fr + 84) = fin(at<float>(fr + 84)) + -1e+03f;
    if (p1 != 0)
        p1->f32_0000 = g::f32_01195510;
    float x1;
    const int32_t n2 = slot::ClipCollisionDirectCallBackOneObj(fr, p2, fr + 80, n1, 0, 0, g::a_011292b0, 0, fr, x1, nd, 0x11245d0u);
    if (n2 == 0)
    {
        r_f0 = x1;
        return 0;
    }
    const int32_t n4 = slot::GetGeometryPointerCollisionDB(fr, xd, nd, 0x11245e0u);
    const int32_t n5 = slot::manager_sub_011292F0(n4, fr, x1, nd, 0x11245e8u);
    if (at<int32_t>(p4) >= 4)
    {
        const uint32_t n6 = at<int32_t>(p4 + 64);
        if (at<int16_t>((n5 << 1) + n6) != at<uint16_t>(p5 + 2))
        {
            r_f0 = x1;
            return 0;
        }
    }
    else if (n5 != at<uint16_t>(p5))
    {
        r_f0 = x1;
        return 0;
    }
    const float x2 = at<float>(fr + 68);
    if (p1 != 0)
    {
        x1 = fin(at<float>(p2 + 4)) - fin(x2);
        p1->f32_0000 = x1;
    }
    r_f0 = x1;
    return 1;
}

// ClipCollisionFinderWithVariableKeepCB (0x1124888)
int32_t ClipCollisionFinderWithVariableKeepCB(gptr<S5128> p1, int32_t n1, gptr<S1105> p2, gptr<S1105> p3, int32_t n2, int32_t n3, int32_t n4, int32_t n5, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 224;
    int32_t n6, n7, n8, n9, n10, n11, n12, n13, n14, n15, n16, n17, n18, n19, n20, n21;
    gptr<S1105> p4;
    uint32_t p5, nd;
    float x9, xd;
    q128 q1;
    p1->q_0000 = p2->q_0000;
    at<int32_t>(fr + 112) = n2;
    at<int32_t>(fr + 116) = n3;
    n6 = p3->p_0000;
    n7 = p3->p_0004;
    n8 = n7 < n6 ? n7 : n6;
    at<int32_t>(fr + 120) = 0;
    if (n8 == 0)
        return at<int32_t>(fr + 120);
    n9 = n8 - 1;
    p4 = p3->p_000c;
    at<int32_t>(fr + 124) = 0;
    if (n9 == -1)
        return at<int32_t>(fr + 120);
    p5 = p4;
    n10 = p2;
    n11 = p3;
    n12 = n4;
    n13 = n5;
    x9 = 0.0f;
    for (;;)
    {
        tick(32);
        n14 = at<int32_t>(p5);
        n15 = at<int32_t>(fr + 116);
        if (n14 != 0)
        {
            if (n15 != 0)
            {
                n16 = slot::dyn(n15, p5, n5, n10, n11, n2, n3, n12, n13, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x112492cu);
                if (n16 == 0)
                    goto L_1124a28;
            }
            n17 = at<int32_t>(fr + 112);
            if (at<int32_t>(fr + 124) != n14)
            {
                slot::dyn(n17, n14, n5, n10, n11, n2, n3, n12, n13, x1, x2, x3, x4, x5, x6, x7, x8, fr, x9, 0x112494cu);
                at<int32_t>(fr + 124) = n14;
            }
            n18 = fr + 16;
            if (0.0f >= fin(x9))
                n19 = slot::manager_sub_0111F190(n18, fr, n1, p1, p5, fr, xd, nd, 0x11249e4u);
            else
            {
                at<q128>(fr + 96) = p1->q_0000;
                n20 = slot::manager_sub_0111C078(n18, fr, n1, fr + 96, p5, x9, fr, xd, nd, 0x1124984u);
                if (n20 != 1)
                    n19 = 0;
                else
                {
                    at<q128>(fr + 96) = at<q128>(fr + 80);
                    n19 = 1;
                }
                if (n20 == 0)
                {
                    n21 = slot::manager_sub_0111C810(fr + 16, fr, n1, fr + 96, p5, x9, fr, xd, nd, 0x11249c4u);
                    n19 = n21 != 0 ? 1 : n19;
                }
            }
            if (n19 == 0)
                goto L_1124a28;
            at<int32_t>(fr + 120) = n19;
            q1 = at<q128>(fr);
            p1->q_0000 = at<q128>(fr + 80);
            p1->q_0010 = q1;
            at<int32_t>((uint32_t)p1 + 32) = at<int32_t>(p5);
            at<int32_t>((uint32_t)p1 + 32 + 4) = at<int32_t>(p5 + 4);
            if (n4 != 0)
                slot::dyn(n4, p5, at<int32_t>(fr + 120), n5, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x1124a24u);
        }
L_1124a28:;
        if (n9 - 1 == -1)
            return at<int32_t>(fr + 120);
        p5 += 8;
        n9 -= 1;
    }
}

// ClipCollisionFinderWithVariableKeep4DCB (0x1124a70)
int32_t ClipCollisionFinderWithVariableKeep4DCB(gptr<S5128> p1, int32_t n1, gptr<S1105> p2, gptr<S5212> p3, int32_t n2, int32_t n3, int32_t n4, int32_t n5, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 272;
    q128 q1, q2;
    int32_t n6, n7, n8, n9, n10, n11, n12, n13, n14, n15, n16, n17, n18, n19, n20, n21;
    gptr<S1105> p4;
    uint32_t p5, nd;
    float x9, xd;
    q1 = p2->q_0000;
    at<int32_t>(fr + 160) = n1;
    p1->q_0000 = q1;
    at<int32_t>(fr + 164) = n2;
    n6 = p3->i32_0000;
    n7 = p3->i32_0004;
    n8 = n7 < n6 ? n7 : n6;
    at<int32_t>(fr + 168) = 0;
    if (n8 == 0)
        return at<int32_t>(fr + 168);
    n9 = n8 - 1;
    p4 = p3->p_000c;
    at<int32_t>(fr + 172) = 0;
    if (n9 == -1)
        return at<int32_t>(fr + 168);
    p5 = p4;
    n10 = p2;
    n11 = p3;
    n12 = n3;
    n13 = n4;
    n14 = n5;
    x9 = 0.0f;
    for (;;)
    {
        tick(32);
        n15 = at<int32_t>(p5);
        if (n15 != 0)
        {
            if (n3 != 0)
            {
                n16 = slot::dyn(n3, p5, n5, n10, n11, n2, n12, n13, n14, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x1124b14u);
                if (n16 == 0)
                    goto L_1124c40;
            }
            n17 = at<int32_t>(fr + 164);
            if (at<int32_t>(fr + 172) != n15)
            {
                slot::dyn(n17, n15, n5, n10, n11, n2, n12, n13, n14, x1, x2, x3, x4, x5, x6, x7, x8, fr, x9, 0x1124b34u);
                at<int32_t>(fr + 172) = n15;
            }
            n18 = at<int32_t>(fr + 160);
            if (0.0f >= fin(x9))
            {
                slot::manager_sub_01118B88(fr + 128, p5, n18, 1, fr, xd, nd, 0x1124be0u);
                at<q128>(fr + 144) = p1->q_0000;
                n19 = slot::ClipCollisionDB(fr + 16, fr + 128, fr + 144, p5, fr, xd, nd, 0x1124bfcu);
            }
            else
            {
                slot::manager_sub_01118B88(fr + 96, p5, n18, 1, fr, xd, nd, 0x1124b5cu);
                at<q128>(fr + 112) = p1->q_0000;
                n20 = slot::manager_sub_0111C078(fr + 16, fr, fr + 96, fr + 112, p5, x9, fr, xd, nd, 0x1124b80u);
                if (n20 != 1)
                    n19 = 0;
                else
                {
                    at<q128>(fr + 112) = at<q128>(fr + 80);
                    n19 = 1;
                }
                if (n20 == 0)
                {
                    n21 = slot::manager_sub_0111C810(fr + 16, fr, fr + 96, fr + 112, p5, x9, fr, xd, nd, 0x1124bc0u);
                    n19 = n21 != 0 ? 1 : n19;
                }
            }
            if (n19 != 0)
            {
                at<int32_t>(fr + 168) = n19;
                q2 = at<q128>(fr);
                p1->q_0000 = at<q128>(fr + 80);
                p1->q_0010 = q2;
                at<int32_t>((uint32_t)p1 + 32) = at<int32_t>(p5);
                at<int32_t>((uint32_t)p1 + 32 + 4) = at<int32_t>(p5 + 4);
                if (n4 != 0)
                    slot::dyn(n4, p5, at<int32_t>(fr + 168), n5, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x1124c3cu);
            }
        }
L_1124c40:;
        if (n9 - 1 == -1)
            return at<int32_t>(fr + 168);
        p5 += 8;
        n9 -= 1;
    }
}

// AddCollisionDBCallBack (0x1124f08)
int32_t AddCollisionDBCallBack(gptr<S1105> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 160;
    int32_t n8, n9, n10, n11, n12, n13, n14, n15, n16, n17, n18, n19, n20, n21, n22, n23, n24, n25, n26, n27, n28, n29, n30, n31, n32, n33, n34, n35, n36;
    uint32_t nd;
    float xd, x2, x3, x4;
    bool b1;
    n8 = p1->p_0008;
    at<int32_t>(fr + 44) = n5;
    at<int32_t>(fr + 56) = n8;
    at<int32_t>(fr + 48) = n6;
    at<int32_t>(fr + 52) = n7;
    at<int32_t>(fr + 36) = n2;
    at<int32_t>(fr + 32) = 0;
    at<int32_t>(fr + 40) = n3;
    slot::manager_sub_01129258(fr + 16, fr + 32, n2, n3, xd, nd, 0x1124f74u);
    if (at<int32_t>(fr + 56) >= 0)
    {
        n9 = slot::isysGroupForFirst(n1, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x2, nd, 0x1125028u);
        if (n9 == 0)
            n10 = 0;
        else
        {
            for (;;)
            {
                tick(32);
                n10 = at<int32_t>(n9);
                if (n4 != 0)
                {
                    n11 = slot::dyn(n4, n10, at<int32_t>(sp), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x112504cu);
                    if (n11 == 0)
                        goto L_112511c;
                }
                n12 = p1->p_0000;
                x3 = at<float>(fr + 32);
                n13 = at<int32_t>(fr + 36);
                n14 = n12 < (int32_t)p1->p_0004 ? n12 : -1;
                n15 = at<int32_t>(fr + 40);
                n16 = at<int32_t>(fr + 44);
                n17 = at<int32_t>(fr + 48);
                n18 = at<int32_t>(fr + 52);
                at<int32_t>(fr) = at<int32_t>(sp);
                n19 = slot::manager_sub_01116958(p1, n10, n13, n15, fr + 16, n16, n17, n18, x1, x3, fr, xd, nd, 0x112509cu);
                if (at<int32_t>(fr + 56) < n19)
                {
                    n20 = slot::GetScriptCharacterClass(n10, xd, nd, 0x11250b8u);
                    if (n20 != 0)
                    {
                        n21 = p1->p_0000;
                        n22 = p1->p_0004;
                        n23 = n22 < n21 ? n22 : n21;
                        if (n19 > 0)
                        {
                            if (n14 >= n23)
                            {
                                p1->p_0000 = n14;
                                goto L_1125118;
                            }
                            n24 = n14;
                            n25 = 0;
                            n26 = n14;
                            for (;;)
                            {
                                tick(32);
                                slot::DeleteCollisionFinder(p1, n26, fr, xd, nd, 0x1125100u);
                                if (n25 + 1 >= n19 || n24 + 1 >= n23)
                                    break;
                                n25 += 1;
                                n26 = n24 + 1;
                                n24 += 1;
                            }
                        }
                        p1->p_0000 = n14;
L_1125118:;
                    }
                }
L_112511c:;
                n27 = slot::isysGroupForNext(n9, x2, nd, 0x1125124u);
                if (n27 == 0)
                {
                    n9 = n27;
                    break;
                }
                n9 = n27;
            }
        }
        if (n10 != 0)
            n9 = slot::isysGroupForExit(n10, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x2, nd, 0x1125140u);
    }
    else
    {
        n9 = slot::isysGroupForFirst(n1, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x2, nd, 0x1124f88u);
        n28 = 0;
        for (;;)
        {
            tick(32);
            if (n9 == 0)
                break;
            b1 = (int32_t)p1->p_0000 < (int32_t)p1->p_0004;
            n28 = at<int32_t>(n9);
            if (!b1)
            {
                n9 = (int32_t)(b1);
                break;
            }
            if (n4 == 0)
                n29 = at<int32_t>(sp);
            else
            {
                n30 = slot::dyn(n4, n28, at<int32_t>(sp), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x1124fa4u);
                if (n30 == 0)
                    goto L_1124fdc;
                n29 = at<int32_t>(sp);
            }
            x4 = at<float>(fr + 32);
            n31 = at<int32_t>(fr + 36);
            n32 = at<int32_t>(fr + 40);
            n33 = at<int32_t>(fr + 44);
            n34 = at<int32_t>(fr + 48);
            n35 = at<int32_t>(fr + 52);
            at<int32_t>(fr) = n29;
            slot::manager_sub_01116958(p1, n28, n31, n32, fr + 16, n33, n34, n35, x1, x4, fr, xd, nd, 0x1124fdcu);
L_1124fdc:;
            n36 = slot::isysGroupForNext(n9, x2, nd, 0x1124fe8u);
            n9 = n36;
        }
        if (n28 != 0)
        {
            n9 = slot::isysGroupForExit(n28, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x2, nd, 0x1125018u);
            r_f0 = x2;
            return n9;
        }
    }
    r_f0 = x2;
    return n9;
}

// GetCollisionDBCurrentPointOnLastPlane (0x1125178)
void GetCollisionDBCurrentPointOnLastPlane(int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    uint32_t nd;
    float xd;
    slot::manager_sub_01118B88(n1, n2, n3, 0, sp, xd, nd, 0x0u);
}

// GetCollisionDBRegion (0x1125280)
void GetCollisionDBRegion(int32_t n1, gptr<S5215> p1, int32_t n2, int32_t n3, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd;
    float xd;
    slot::manager_sub_01129258(n1, fr, n2, n3, xd, nd, 0x11252a0u);
    p1->f32_0000 = fin(x1) + fin(at<float>(fr));
}

// GetCollisionDBQuaternion (0x11254d8)
int32_t GetCollisionDBQuaternion(gptr<S1105> p1, gptr<S1105> p2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    const uint32_t n1 = p2->p_0004;
    const int32_t n2 = n1 >> 24 & 0x7fu;
    uint32_t nd;
    float x1;
    const uint32_t p3 = slot::GetLayoutClass(p2->p_0000, fr, x1, nd, 0x1125518u);
    if ((int32_t)p2->p_0004 >= 0)
    {
        float x2;
        const int32_t n3 = slot::manager_sub_01119568(p1, p3, at<int32_t>(((n1 & 0xffffffu) << 2) + at<int32_t>(n2 * 144 + at<int32_t>(at<int32_t>(at<int32_t>(p3 + 388) + 32) + 8) + 84)), sp, x2, nd, 0x0u);
        r_f0 = x2;
        return n3;
    }
    const uint32_t p4 = (n2 << 4) + at<int32_t>(p3 + 340);
    p1->q_0000 = at<q128>(p4);
    r_f0 = x1;
    return p4;
}

// GetCollisionDBOriginQuatPos (0x11255a8)
int32_t GetCollisionDBOriginQuatPos(gptr<S1105> p1, gptr<S5218> p2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const uint32_t n1 = p2->i32_0004;
    const int32_t n2 = n1 >> 24 & 0x7fu;
    uint32_t nd;
    float xd;
    const uint32_t p3 = slot::GetLayoutClass(p2->i32_0000, fr, xd, nd, 0x11255e8u);
    int32_t n3;
    uint64_t w1, w2;
    if (p2->i32_0004 >= 0)
    {
        n3 = slot::manager_sub_01119568(p1, p3, at<int32_t>(((n1 & 0xffffffu) << 2) + at<int32_t>(n2 * 144 + at<int32_t>(at<int32_t>(at<int32_t>(p3 + 388) + 32) + 8) + 84)), fr, xd, nd, 0x1125658u);
        q128 q1 = at<q128>(n3);
        w1 = q1.lo;
        w2 = q1.hi;
        p1->q_0010 = q128{w1, w2};
        return n3;
    }
    p1->q_0000 = at<q128>((n2 << 4) + at<int32_t>(p3 + 340));
    const uint32_t p4 = (n2 << 6) + at<int32_t>(p3 + 348);
    q128 q2 = at<q128>(p4 + 48);
    w1 = q2.lo;
    w2 = q2.hi;
    n3 = p4;
    p1->q_0010 = q128{w1, w2};
    return n3;
}

// GetCollisionDBAttribute (0x1125a08)
uint32_t GetCollisionDBAttribute(gptr<S5222> p1, gptr<S5223> p2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd;
    float xd;
    const uint32_t p3 = slot::GetLayoutClass(p2->i32_0000, fr, xd, nd, 0x1125a34u);
    const uint32_t n1 = p2->i32_0004;
    const int32_t n2 = n1 & 0xffffffu;
    const uint32_t p4 = at<int32_t>(at<int32_t>(p3 + 388) + 32);
    const uint32_t p5 = slot::GetLayoutClass(p2->i32_0000, fr, xd, nd, 0x1125a5cu);
    const uint32_t n3 = (n1 >> 24 & 0x7fu) * 144;
    const uint32_t p6 = at<int32_t>(at<int32_t>(p5 + 388) + 32);
    int32_t n4;
    if (p2->i32_0004 >= 0)
        n4 = at<int32_t>((at<int32_t>((n2 << 2) + at<int32_t>(n3 + at<int32_t>(p6 + 8) + 84)) << 6) + at<int32_t>(p6 + 24) + 60);
    else
    {
        const uint32_t p7 = at<int32_t>(p6 + 8) + n3;
        if (at<uint8_t>(p7 + 8) == 0)
            n4 = at<int32_t>(n2 * 52 + at<int32_t>(p7 + 20) + 48);
        else
            n4 = at<uint16_t>(n2 * 20 + at<int32_t>(p7 + 20));
    }
    const uint32_t p8 = at<int32_t>(p4 + 52) + (n4 << 4);
    p1->q_0000 = at<q128>(p8);
    return p8;
}

// ClipCollisionDBDoubleSide (0x1125c40)
int32_t ClipCollisionDBDoubleSide(int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    uint32_t nd;
    float x1;
    const int32_t n5 = slot::ClipCollisionDB(n1, n2, n3, n4, fr, x1, nd, 0x1125c74u);
    if (n5 == 0)
    {
        const int32_t n6 = slot::ClipCollisionDB(n1, n3, n2, n4, fr, x1, nd, 0x1125c90u);
        if (n6 == 0)
        {
            r_f0 = x1;
            return 0;
        }
    }
    r_f0 = x1;
    return 1;
}

// ClipCollisionFinder4D (0x1125ea8)
int32_t ClipCollisionFinder4D(gptr<S5227> p1, int32_t n1, gptr<S5228> p2, gptr<S5229> p3, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    int32_t n2, n3, n4, n5, n6, n7, n8;
    gptr<S1105> p4;
    uint32_t p5, nd;
    float xd;
    n2 = p3->i32_0000;
    n3 = p3->i32_0004;
    n4 = n3 < n2 ? n3 : n2;
    p4 = p3->p_000c;
    if (n4 != 0)
    {
        at<q128>(fr) = p2->q_0000;
        if (n4 == 0)
            p5 = 0;
        else
        {
            n5 = p4;
            n6 = n4 - 1;
            n7 = 0;
            for (;;)
            {
                tick(32);
                if (at<int32_t>(n5) != 0)
                {
                    slot::manager_sub_01118B88(fr + 16, n5, n1, 1, fr, xd, nd, 0x1125f1cu);
                    n8 = slot::ClipCollisionDB(p1, fr + 16, fr, n5, fr, xd, nd, 0x1125f30u);
                    if (n8 == 0)
                        goto L_1125f48;
                    at<q128>(fr) = p1->q_0040;
                    n7 = n5;
                }
L_1125f48:;
                if (n6 - 1 == -1)
                {
                    p5 = n7;
                    break;
                }
                n5 += 8;
                n6 -= 1;
            }
        }
        if (p5 == 0)
            return 0;
        p1->i32_0000 = at<int32_t>(p5);
        p1->i32_0004 = at<int32_t>(p5 + 4);
    }
    return 0;
}

// ClipCollisionFinderWithKeep4D (0x1126090)
int32_t ClipCollisionFinderWithKeep4D(gptr<S5233> p1, int32_t n1, gptr<S5234> p2, gptr<S5235> p3, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 176;
    const int32_t n2 = p3->i32_0000;
    const int32_t n3 = p3->i32_0004;
    const int32_t n4 = n3 < n2 ? n3 : n2;
    if (n4 != 0)
    {
        int32_t n5 = n4 - 1;
        const gptr<S1105> p4 = p3->p_000c;
        p1->q_0000 = p2->q_0000;
        int32_t n6;
        if (n5 == -1)
            n6 = 0;
        else
        {
            uint32_t p5 = p4;
            n6 = 0;
            for (;;)
            {
                tick(32);
                if (at<int32_t>(p5) != 0)
                {
                    tick(8);
                    float xd;
                    const int32_t n7 = manager_sub_011298A8(fr + 16, fr, n1, p1, p5, x1, fr, xd);
                    q128 q1 = at<q128>(fr + 80);
                    if (n7 != 0)
                    {
                        q128 q2 = at<q128>(fr);
                        p1->q_0000 = q1;
                        p1->q_0010 = q2;
                        at<int32_t>((uint32_t)p1 + 32) = at<int32_t>(p5);
                        at<int32_t>((uint32_t)p1 + 32 + 4) = at<int32_t>(p5 + 4);
                        n6 = 1;
                    }
                }
                if (n5 - 1 == -1)
                    break;
                p5 += 8;
                n5 -= 1;
            }
        }
        if (n6 != 0)
            return 1;
    }
    return 0;
}

// ClipCollisionFinderWithKeep_VWallOnly (0x11262d0)
int32_t ClipCollisionFinderWithKeep_VWallOnly(gptr<S5123> p1, gptr<S5238> p2, gptr<S5239> p3, gptr<S1105> p4, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 208;
    p1->q_0000 = p3->q_0000;
    const int32_t n1 = p4->p_0020;
    if (n1 == 0)
        return 0;
    const gptr<S1105> p5 = p4->p_0024;
    at<q128>(fr) = p2->q_0000;
    if (n1 - 1 == -1)
        return 0;
    uint32_t p6 = p5;
    int32_t n3 = n1 - 1;
    int32_t n2 = 0;
    for (;;)
    {
        uint32_t nd;
        float xd;
        const int32_t n4 = slot::manager_sub_0111DDC0(fr + 32, fr + 16, fr, p1, p6, p4, x1, fr, xd, nd, 0x1126368u);
        if (n4 != 0)
        {
            q128 q1 = at<q128>(fr + 96);
            if ((uint32_t)(n4 - 5) < 2u)
                at<q128>(fr) = q1;
            q128 q2 = at<q128>(fr + 16);
            p1->q_0000 = q128{q1.lo, q1.hi};
            p1->q_0010 = q2;
            at<int32_t>((uint32_t)p1 + 32) = at<int32_t>(p6);
            at<int32_t>((uint32_t)p1 + 32 + 4) = at<int32_t>(p6 + 4);
            n2 = n4;
        }
        if (n3 - 1 == -1)
            return n2;
        p6 += 20;
        n3 -= 1;
    }
}

// ClipCollisionFinderWithKeepSlopeLimit (0x11263e8)
int32_t ClipCollisionFinderWithKeepSlopeLimit(gptr<S5123> p1, gptr<S1105> p2, gptr<S5240> p3, gptr<S5241> p4, gptr<S1105> p5, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 208;
    p1->q_0000 = p3->q_0000;
    int32_t n1;
    uint32_t nd;
    float xd;
    if (p5 == 0)
        n1 = 0;
    else
    {
        const int32_t n2 = p5->p_0020;
        if (n2 == 0)
            n1 = 0;
        else
        {
            const gptr<S1105> p6 = p5->p_0024;
            at<q128>(fr) = p2->q_0000;
            if (n2 - 1 == -1)
                n1 = 0;
            else
            {
                uint32_t p7 = p6;
                int32_t n3 = n2 - 1;
                n1 = 0;
                for (;;)
                {
                    tick(32);
                    const int32_t n4 = slot::manager_sub_0111DDC0(fr + 32, fr + 16, fr, p1, p7, p5, x1, fr, xd, nd, 0x1126490u);
                    if (n4 != 0)
                    {
                        q128 q1 = at<q128>(fr + 96);
                        if ((uint32_t)(n4 - 5) < 2u)
                            at<q128>(fr) = q1;
                        q128 q2 = at<q128>(fr + 16);
                        p1->q_0000 = q128{q1.lo, q1.hi};
                        p1->q_0010 = q2;
                        at<int32_t>((uint32_t)p1 + 32) = at<int32_t>(p7);
                        at<int32_t>((uint32_t)p1 + 32 + 4) = at<int32_t>(p7 + 4);
                        n1 = n4;
                    }
                    if (n3 - 1 == -1)
                        break;
                    p7 += 20;
                    n3 -= 1;
                }
            }
        }
    }
    const int32_t n5 = p4->i32_0000;
    const int32_t n6 = p4->i32_0004;
    const int32_t n7 = n6 < n5 ? n6 : n5;
    int32_t n8 = n7 - 1;
    if (n7 == 0)
        return n1;
    const gptr<S1105> p8 = p4->p_000c;
    if (n8 == -1)
        return n1;
    uint32_t p9 = p8;
    for (;;)
    {
        tick(32);
        if (at<int32_t>(p9) != 0)
        {
            at<q128>(fr + 96) = p1->q_0000;
            const int32_t n9 = slot::manager_sub_0111C078(fr + 16, fr, p2, fr + 96, p9, x1, fr, xd, nd, 0x1126538u);
            int32_t n10;
            if (n9 != 1)
                n10 = 0;
            else
            {
                at<q128>(fr + 96) = at<q128>(fr + 80);
                n10 = 1;
            }
            if (n9 == 0)
            {
                const int32_t n11 = slot::manager_sub_0111C810(fr + 16, fr, p2, fr + 96, p9, x1, fr, xd, nd, 0x1126574u);
                n10 = n11 != 0 ? 1 : n10;
            }
            q128 q3 = at<q128>(fr + 80);
            if (n10 != 0)
            {
                q128 q4 = at<q128>(fr);
                p1->q_0000 = q3;
                p1->q_0010 = q4;
                at<int32_t>((uint32_t)p1 + 32) = at<int32_t>(p9);
                at<int32_t>((uint32_t)p1 + 32 + 4) = at<int32_t>(p9 + 4);
                n1 = n10;
            }
        }
        if (n8 - 1 == -1)
            return n1;
        p9 += 8;
        n8 -= 1;
    }
}

// ClipCollisionFinderWithKeepSlopeLimitCB (0x11265e8)
int32_t ClipCollisionFinderWithKeepSlopeLimitCB(gptr<S5123> p1, int32_t n1, gptr<S5242> p2, gptr<S5243> p3, gptr<S1105> p4, int32_t n2, int32_t n3, int32_t n4, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 224;
    q128 q1 = p2->q_0000;
    at<int32_t>(fr + 112) = n1;
    p1->q_0000 = q1;
    at<int32_t>(fr + 116) = n2;
    int32_t n5, n6, n7, n8, n9, n10;
    float x9, xd;
    uint32_t nd;
    if (p4 == 0)
    {
        n5 = p2;
        n6 = p3;
        n7 = p4;
        n8 = n3;
        n9 = n4;
        x9 = x1;
        n10 = 0;
    }
    else
    {
        const int32_t n11 = p4->p_0020;
        const uint32_t p5 = at<int32_t>(fr + 112);
        if (n11 == 0)
        {
            n5 = p2;
            n6 = p3;
            n7 = p4;
            n8 = n3;
            n9 = n4;
            x9 = x1;
            n10 = 0;
        }
        else
        {
            const gptr<S1105> p6 = p4->p_0024;
            at<q128>(fr) = at<q128>(p5);
            if (n11 - 1 == -1)
            {
                n5 = p2;
                n6 = p3;
                n7 = p4;
                n8 = n3;
                n9 = n4;
                x9 = x1;
                n10 = 0;
            }
            else
            {
                uint32_t p7 = p6;
                n5 = p2;
                n6 = p3;
                n7 = p4;
                const int32_t n12 = n3;
                const int32_t n13 = n4;
                x9 = x1;
                int32_t n14 = n11 - 1;
                n10 = 0;
                for (;;)
                {
                    tick(32);
                    const int32_t n15 = slot::dyn(at<int32_t>(fr + 116), p7, n4, n5, n6, n7, n2, n12, n13, x9, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x1126680u);
                    if (n15 == 0)
                    {
                        n5 = fr;
                        n6 = p1;
                        n7 = p7;
                        n2 = p4;
                        x9 = x1;
                    }
                    else
                    {
                        const int32_t n16 = slot::manager_sub_0111DDC0(fr + 32, fr + 16, fr, p1, p7, p4, x1, fr, xd, nd, 0x11266a8u);
                        if (n16 != 0)
                        {
                            q128 q2 = at<q128>(fr + 96);
                            if ((uint32_t)(n16 - 5) < 2u)
                                at<q128>(fr) = q2;
                            q128 q3 = at<q128>(fr + 16);
                            p1->q_0000 = q128{q2.lo, q2.hi};
                            p1->q_0010 = q3;
                            at<int32_t>((uint32_t)p1 + 32) = at<int32_t>(p7);
                            at<int32_t>((uint32_t)p1 + 32 + 4) = at<int32_t>(p7 + 4);
                            if (n3 == 0)
                                n10 = n16;
                            else
                            {
                                slot::dyn(n3, p7, n16, n4, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x11266f8u);
                                n10 = n16;
                            }
                        }
                    }
                    if (n14 - 1 == -1)
                        break;
                    p7 += 20;
                    n14 -= 1;
                }
            }
        }
    }
    const int32_t n17 = p3->i32_0000;
    const int32_t n18 = p3->i32_0004;
    const int32_t n19 = n18 < n17 ? n18 : n17;
    int32_t n20 = n19 - 1;
    if (n19 == 0)
        return n10;
    const gptr<S1105> p8 = p3->p_000c;
    if (n20 == -1)
        return n10;
    uint32_t p9 = p8;
    for (;;)
    {
        tick(32);
        const int32_t n21 = at<int32_t>(fr + 116);
        if (at<int32_t>(p9) != 0)
        {
            const int32_t n22 = slot::dyn(n21, p9, n4, n5, n6, n7, n2, n8, n9, x9, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x1126748u);
            n5 = at<int32_t>(fr + 112);
            n6 = fr + 96;
            if (n22 == 0)
            {
                n7 = p9;
                x9 = x1;
            }
            else
            {
                at<q128>(fr + 96) = p1->q_0000;
                const int32_t n23 = slot::manager_sub_0111C078(fr + 16, fr, n5, n6, p9, x1, fr, xd, nd, 0x1126778u);
                n5 = at<int32_t>(fr + 112);
                n6 = fr + 96;
                int32_t n24;
                if (n23 != 1)
                    n24 = 0;
                else
                {
                    at<q128>(fr + 96) = at<q128>(fr + 80);
                    n24 = 1;
                }
                if (n23 != 0)
                {
                    n7 = p9;
                    x9 = x1;
                }
                else
                {
                    const int32_t n25 = slot::manager_sub_0111C810(fr + 16, fr, n5, n6, p9, x1, fr, xd, nd, 0x11267b0u);
                    n24 = n25 != 0 ? 1 : n24;
                }
                q128 q4 = at<q128>(fr + 80);
                if (n24 != 0)
                {
                    q128 q5 = at<q128>(fr);
                    p1->q_0000 = q4;
                    p1->q_0010 = q5;
                    at<int32_t>((uint32_t)p1 + 32) = at<int32_t>(p9);
                    at<int32_t>((uint32_t)p1 + 32 + 4) = at<int32_t>(p9 + 4);
                    if (n3 == 0)
                        n10 = n24;
                    else
                    {
                        slot::dyn(n3, p9, n24, n4, n6, n7, slot::reg(9), slot::reg(10), slot::reg(11), x9, slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x11267f0u);
                        n10 = n24;
                    }
                }
            }
        }
        if (n20 - 1 == -1)
            return n10;
        p9 += 8;
        n20 -= 1;
    }
}

// ClipCollisionFinderFarPlane (0x1126838)
int32_t ClipCollisionFinderFarPlane(gptr<S5244> p1, gptr<S5245> p2, int32_t n1, gptr<S5246> p3, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    int32_t n2, n3, n4, n7, n8, n9, n10;
    gptr<S9785> p4;
    uint32_t p5, n6, nd;
    float xd;
    n2 = p3->i32_0000;
    n3 = p3->i32_0004;
    n4 = n3 < n2 ? n3 : n2;
    p4 = p3->p_000c;
    if (n4 == 0)
        return 0;
    at<q128>(fr) = p2->q_0000;
    if (n4 <= 0)
    {
        p5 = 0;
        n6 = 0;
    }
    else
    {
        n7 = p4;
        n8 = 0;
        n9 = 0;
        for (;;)
        {
            if (at<int32_t>(n7) != 0)
            {
                n10 = slot::ClipCollisionDB(p1, fr, n1, n7, fr, xd, nd, 0x11268acu);
                if (n10 == 0)
                    goto L_11268c8;
                at<q128>(fr) = p1->q_0040;
                n8 += 1;
                n9 = n7;
            }
L_11268c8:;
            if (n4 - 1 == 0)
            {
                p5 = n9;
                n6 = n8;
                break;
            }
            n7 += 8;
            n4 -= 1;
        }
    }
    if (p5 == 0)
        return (int32_t)(n6 != 0);
    p1->i32_0000 = at<int32_t>(p5);
    p1->i32_0004 = at<int32_t>(p5 + 4);
    return (int32_t)(n6 != 0);
}

// ClipCollisionFinderFarPlane4D (0x1126918)
int32_t ClipCollisionFinderFarPlane4D(gptr<S5247> p1, gptr<S5248> p2, int32_t n1, gptr<S5249> p3, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    int32_t n2, n3, n4, n7, n8, n9, n10;
    gptr<S1105> p4;
    uint32_t p5, n6, nd;
    float xd;
    n2 = p3->i32_0000;
    n3 = p3->i32_0004;
    n4 = n3 < n2 ? n3 : n2;
    p4 = p3->p_000c;
    if (n4 == 0)
        return 0;
    at<q128>(fr) = p2->q_0000;
    if (n4 <= 0)
    {
        p5 = 0;
        n6 = 0;
    }
    else
    {
        n7 = p4;
        n8 = 0;
        n9 = 0;
        for (;;)
        {
            tick(32);
            if (at<int32_t>(n7) != 0)
            {
                slot::manager_sub_01118B88(fr + 16, n7, fr, 1, fr, xd, nd, 0x112698cu);
                n10 = slot::ClipCollisionDB(p1, fr + 16, n1, n7, fr, xd, nd, 0x11269a0u);
                if (n10 == 0)
                    goto L_11269bc;
                at<q128>(fr) = p1->q_0040;
                n8 += 1;
                n9 = n7;
            }
L_11269bc:;
            if (n4 - 1 == 0)
            {
                p5 = n9;
                n6 = n8;
                break;
            }
            n7 += 8;
            n4 -= 1;
        }
    }
    if (p5 == 0)
        return (int32_t)(n6 != 0);
    p1->i32_0000 = at<int32_t>(p5);
    p1->i32_0004 = at<int32_t>(p5 + 4);
    return (int32_t)(n6 != 0);
}

// ClipCollisionFinderFarPlaneWithKeep (0x1126a10)
int32_t ClipCollisionFinderFarPlaneWithKeep(gptr<S1105> p1, gptr<S5250> p2, int32_t n1, gptr<S5251> p3, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 176;
    const int32_t n2 = p3->i32_0000;
    const int32_t n3 = p3->i32_0004;
    const int32_t n4 = n3 < n2 ? n3 : n2;
    const gptr<S1105> p4 = p3->p_000c;
    if (n4 != 0)
    {
        int32_t n5 = n4 - 1;
        p1->q_0000 = p2->q_0000;
        int32_t n6;
        if (n5 == -1)
            n6 = 0;
        else
        {
            uint32_t p5 = p4;
            n6 = 0;
            for (;;)
            {
                tick(32);
                if (at<int32_t>(p5) != 0)
                {
                    uint32_t nd;
                    float xd;
                    const int32_t n7 = slot::manager_sub_01129988(fr + 16, fr, p1, n1, p5, x1, fr, xd, nd, 0x1126aa4u);
                    q128 q1 = at<q128>(fr + 80);
                    if (n7 != 0)
                    {
                        q128 q2 = at<q128>(fr);
                        p1->q_0000 = q1;
                        p1->q_0010 = q2;
                        at<int32_t>((uint32_t)p1 + 32) = at<int32_t>(p5);
                        at<int32_t>((uint32_t)p1 + 32 + 4) = at<int32_t>(p5 + 4);
                        n6 = 1;
                    }
                }
                if (n5 - 1 == -1)
                    break;
                p5 += 8;
                n5 -= 1;
            }
        }
        if (n6 != 0)
            return 1;
    }
    return 0;
}

// ClipCollisionFinderFarPlaneWithKeep4D (0x1126b10)
int32_t ClipCollisionFinderFarPlaneWithKeep4D(gptr<S5071> p1, gptr<S5252> p2, gptr<S5233> p3, gptr<S5253> p4, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 176;
    const int32_t n1 = p4->i32_0000;
    const int32_t n2 = p4->i32_0004;
    const int32_t n3 = n2 < n1 ? n2 : n1;
    const gptr<S1105> p5 = p4->p_000c;
    if (n3 != 0)
    {
        int32_t n4 = n3 - 1;
        p1->q_0000 = p2->q_0000;
        int32_t n5;
        if (n4 == -1)
            n5 = 0;
        else
        {
            uint32_t p6 = p5;
            n5 = 0;
            for (;;)
            {
                tick(32);
                if (at<int32_t>(p6) != 0)
                {
                    tick(8);
                    float xd;
                    const int32_t n6 = manager_sub_011298A8(fr + 16, fr, p1, p3, p6, x1, fr, xd);
                    q128 q1 = at<q128>(fr + 80);
                    if (n6 != 0)
                    {
                        q128 q2 = at<q128>(fr);
                        p1->q_0000 = q1;
                        p1->q_0010 = q2;
                        at<int32_t>((uint32_t)p1 + 32) = at<int32_t>(p6);
                        at<int32_t>((uint32_t)p1 + 32 + 4) = at<int32_t>(p6 + 4);
                        n5 = 1;
                    }
                }
                if (n4 - 1 == -1)
                    break;
                p6 += 8;
                n4 -= 1;
            }
        }
        if (n5 != 0)
            return 1;
    }
    return 0;
}

// GetWaterSurfacePositionY (0x1127670)
int32_t GetWaterSurfacePositionY(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, float x2, uint32_t sp, float &r_f0)
{
    uint32_t nd;
    float x3;
    const int32_t n8 = slot::GetWaterSurfacePositionYExtend(n1, n2, n3, 0, n4, n5, n6, n7, x1, x2, 0.0f, sp, x3, nd, 0x0u);
    r_f0 = x3;
    return n8;
}

// GetCollisionEdgePointerOtherSideCollisionEdge (0x1127d80)
int32_t GetCollisionEdgePointerOtherSideCollisionEdge(gptr<S5274> p1, gptr<S1105> p2, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    int32_t n1, n2, n3, n4, n5, n6, n7, n8;
    n1 = GetCollisionEdgePointerOtherSideDBData(fr, p2, fr);
    if (n1 != 0)
    {
        n2 = at<int32_t>(fr);
        n3 = 0;
        for (;;)
        {
            at<int32_t>(fr + 16) = n2;
            n4 = at<int32_t>(fr + 4);
            at<int32_t>(fr + 24) = n3;
            at<int32_t>(fr + 20) = n4;
            n5 = GetCollisionEdgePointerOtherSideDBData(fr + 32, fr + 16, fr);
            if (n5 != 0)
            {
                n6 = at<int32_t>(fr + 36);
                if (!(at<int32_t>(fr + 32) != (uint32_t)p2->p_0000) && !(n6 != (uint32_t)p2->p_0004))
                    break;
            }
            if (n3 + 1 >= 3)
                goto L_1127e28;
            n2 = at<int32_t>(fr);
            n3 += 1;
        }
        n7 = at<int32_t>(fr + 16);
        n8 = at<int32_t>(fr + 20);
        p1->i32_0008 = at<int32_t>(fr + 24);
        p1->i32_0000 = n7;
        p1->i32_0004 = n8;
        return 1;
    }
L_1127e28:;
    p1->i32_0000 = p2->p_0000;
    p1->i32_0004 = p2->p_0004;
    p1->i32_0008 = p2->p_0008;
    return 0;
}

// GetGeometryPointerCollisionSurfSTPosition (0x1128400)
int32_t GetGeometryPointerCollisionSurfSTPosition(gptr<S5287> p1, gptr<S1105> p2, gptr<S1105> p3)
{
    uint32_t nd;
    float xd;
    const int32_t n1 = slot::CheckLegalCollisionGP(p3, xd, nd, 0x1128428u);
    if (n1 == 0)
        return -1;
    p1->f32_0000 = p3->f32_0008;
    p2->f32_0000 = p3->f32_000c;
    return 0;
}

// GetCollisionDBOneObjCallBack (0x1128468)
int32_t GetCollisionDBOneObjCallBack(int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x11284a4u);
    int32_t n4 = at<int8_t>(p1 + 443);
    if (n4 == 0)
        return n4;
    n4 = at<int8_t>(p1 + 440);
    if (n4 != 0)
    {
        const uint32_t p2 = at<int32_t>(p1 + 388);
        const uint32_t p3 = at<int32_t>(p2 + 32);
        int32_t n5 = at<int32_t>(p3 + 4);
        const int32_t n6 = at<int32_t>(p3 + 8);
        if (n5 <= 0)
            n4 = p2;
        else
        {
            uint32_t p4 = n6;
            int32_t n7 = 0;
            for (;;)
            {
                tick(32);
                if (at<int32_t>(p4 + 4) != 0)
                {
                    const int32_t n14 = at<int32_t>(p4 + 16);
                    int32_t n15, n10, n8, n11, n12, n13, n9;
                    float x4, x3, x7, x2, x5, x8, x6, x1;
                    if (n14 == 0)
                        n15 = at<int32_t>(p4 + 80);
                    else
                    {
                        if (n14 > 0)
                        {
                            const uint32_t n16 = n7 << 24;
                            int32_t n17 = 0;
                            uint32_t n18 = n16;
                            for (;;)
                            {
                                tick(32);
                                at<int32_t>(fr) = n1;
                                at<int32_t>(fr + 4) = n18 | 0x80000000u;
                                slot::dyn(n2, fr, n3, n8, n9, n10, n11, n12, n13, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x1128524u);
                                if (!(n17 + 1 < at<int32_t>(p4 + 16)))
                                    break;
                                n18 = n16 | n17 + 1;
                                n17 += 1;
                            }
                        }
                        n15 = at<int32_t>(p4 + 80);
                    }
                    if (n15 == 0)
                        n5 = at<int32_t>(p3 + 4);
                    else
                    {
                        if (n15 > 0)
                        {
                            const uint32_t n19 = n7 << 24;
                            int32_t n20 = 0;
                            int32_t n21 = n19;
                            for (;;)
                            {
                                tick(32);
                                at<int32_t>(fr + 20) = n21;
                                at<int32_t>(fr + 16) = n1;
                                slot::dyn(n2, fr + 16, n3, n8, n9, n10, n11, n12, n13, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x1128568u);
                                if (n20 + 1 >= n15)
                                    break;
                                n21 = n19 | n20 + 1;
                                n20 += 1;
                            }
                        }
                        n5 = at<int32_t>(p3 + 4);
                    }
                }
                const bool b1 = n7 + 1 < n5;
                if (!b1)
                {
                    n4 = (int32_t)(b1);
                    break;
                }
                p4 += 144;
                n7 += 1;
            }
        }
    }
    return n4;
}

// GetCollisionDBGroupCallBack (0x11285b8)
void GetCollisionDBGroupCallBack(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, uint32_t sp)
{
    const uint32_t fr = sp - 128;
    uint32_t nd;
    float xd;
    int32_t n9 = slot::isysGroupForFirst(n1, 0, n3, n4, n5, n6, n7, n8, fr, xd, nd, 0x11285f4u);
    at<int32_t>(fr + 32) = 0;
    if (n9 != 0)
    {
        int32_t n10 = at<int32_t>(n9);
        for (;;)
        {
            tick(32);
            at<int32_t>(fr + 32) = n10;
            const uint32_t p1 = slot::GetLayoutClass(n10, fr, xd, nd, 0x1128614u);
            if (at<int8_t>(p1 + 443) != 0 && at<int8_t>(p1 + 440) != 0)
            {
                const uint32_t p2 = at<int32_t>(at<int32_t>(p1 + 388) + 32);
                int32_t n11 = at<int32_t>(p2 + 4);
                if (n11 > 0)
                {
                    uint32_t p3 = at<int32_t>(p2 + 8);
                    int32_t n12 = 0;
                    for (;;)
                    {
                        tick(32);
                        if (at<int32_t>(p3 + 4) != 0)
                        {
                            const int32_t n19 = at<int32_t>(p3 + 16);
                            int32_t n20, n17, n14, n16, n13, n18, n15;
                            float x4, x3, x7, x2, x5, x8, x6, x1;
                            if (n19 == 0)
                                n20 = at<int32_t>(p3 + 80);
                            else
                            {
                                if (n19 > 0)
                                {
                                    const uint32_t n21 = n12 << 24;
                                    int32_t n22 = 0;
                                    uint32_t n23 = n21;
                                    for (;;)
                                    {
                                        tick(32);
                                        at<int32_t>(fr + 4) = n23 | 0x80000000u;
                                        at<int32_t>(fr) = at<int32_t>(fr + 32);
                                        slot::dyn(n2, fr, n3, n13, n14, n15, n16, n17, n18, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x1128698u);
                                        if (!(n22 + 1 < at<int32_t>(p3 + 16)))
                                            break;
                                        n23 = n21 | n22 + 1;
                                        n22 += 1;
                                    }
                                }
                                n20 = at<int32_t>(p3 + 80);
                            }
                            if (n20 == 0)
                                n11 = at<int32_t>(p2 + 4);
                            else
                            {
                                if (n20 > 0)
                                {
                                    const uint32_t n24 = n12 << 24;
                                    int32_t n25 = 0;
                                    int32_t n26 = n24;
                                    for (;;)
                                    {
                                        tick(32);
                                        at<int32_t>(fr + 20) = n26;
                                        at<int32_t>(fr + 16) = at<int32_t>(fr + 32);
                                        slot::dyn(n2, fr + 16, n3, n13, n14, n15, n16, n17, n18, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x11286e4u);
                                        if (n25 + 1 >= n20)
                                            break;
                                        n26 = n24 | n25 + 1;
                                        n25 += 1;
                                    }
                                }
                                n11 = at<int32_t>(p2 + 4);
                            }
                        }
                        if (n12 + 1 >= n11)
                            break;
                        p3 += 144;
                        n12 += 1;
                    }
                }
            }
            const int32_t n27 = slot::isysGroupForNext(n9, xd, nd, 0x1128710u);
            if (n27 == 0)
                break;
            n10 = at<int32_t>(n27);
            n9 = n27;
        }
    }
    const int32_t n28 = at<int32_t>(fr + 32);
    if (n28 == 0)
        return;
    slot::isysGroupForExit(n28, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1128730u);
}

// GetCollisionDBLastPointOnCurrentPlane (0x1128760)
int32_t GetCollisionDBLastPointOnCurrentPlane(int32_t n1, int32_t n2, int32_t n3, uint32_t sp, float &r_f0)
{
    uint32_t nd;
    float x1;
    const int32_t n4 = slot::manager_sub_01118B88(n1, n2, n3, 1, sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n4;
}

}

#ifndef NB_UNITTEST // the function table's entries
void a6ad::SpriteMenuGetPartsDefByHash(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1112260u); e.si(2, nb::SpriteMenuGetPartsDefByHash(e.i(4), e.i(5), e.i(6))); }
void SpriteMenuGetPartsDefByHash_0x1112260(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SpriteMenuGetPartsDefByHash(m, c, r); }
void lift_d1::SpriteMenuGetPartsDefByHashStr(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1112338u); e.si(2, nb::SpriteMenuGetPartsDefByHashStr(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void SpriteMenuGetPartsDefByHashStr_0x1112338(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SpriteMenuGetPartsDefByHashStr(m, c, r); }
void a6ad::SpriteMenuGetPartsDefValueByHash(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1112458u); e.si(2, nb::SpriteMenuGetPartsDefValueByHash(e.i(4), e.i(5), e.i(6))); }
void SpriteMenuGetPartsDefValueByHash_0x1112458(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SpriteMenuGetPartsDefValueByHash(m, c, r); }
void a7ad::SpriteMenuGetPartsDefValueByHashStr(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1112530u); float r1; e.si(2, nb::SpriteMenuGetPartsDefValueByHashStr(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void SpriteMenuGetPartsDefValueByHashStr_0x1112530(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SpriteMenuGetPartsDefValueByHashStr(m, c, r); }
void a6ad::SpriteMenuSetPartsDefValueByHash(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1112650u); nb::SpriteMenuSetPartsDefValueByHash(e.i(4), e.i(5), e.i(6), e.i(7)); }
void SpriteMenuSetPartsDefValueByHash_0x1112650(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SpriteMenuSetPartsDefValueByHash(m, c, r); }
void lift_d1::SpriteMenuSetPartsDefValueByHashStr(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1112728u); float r1; e.si(2, nb::SpriteMenuSetPartsDefValueByHashStr(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void SpriteMenuSetPartsDefValueByHashStr_0x1112728(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SpriteMenuSetPartsDefValueByHashStr(m, c, r); }
void lift_d1::SpriteMenuSetPartsDefValueByHashStrWithoutErrorCheck(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1112858u); nb::SpriteMenuSetPartsDefValueByHashStrWithoutErrorCheck(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void SpriteMenuSetPartsDefValueByHashStrWithoutErrorCheck_0x1112858(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SpriteMenuSetPartsDefValueByHashStrWithoutErrorCheck(m, c, r); }
void lift_d1::SpriteMenuGetSelectLayer(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1112ba0u); e.si(2, nb::SpriteMenuGetSelectLayer(e.i(4))); }
void SpriteMenuGetSelectLayer_0x1112ba0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SpriteMenuGetSelectLayer(m, c, r); }
void lift_d1::SpriteMenuGetPadEvent(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1112bb8u); e.si(2, nb::SpriteMenuGetPadEvent(e.i(4))); }
void SpriteMenuGetPadEvent_0x1112bb8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SpriteMenuGetPadEvent(m, c, r); }
void lift_d1::SpriteMenuGetProgressiveOffset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1112bd0u); e.si(2, nb::SpriteMenuGetProgressiveOffset(e.i(4))); }
void SpriteMenuGetProgressiveOffset_0x1112bd0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SpriteMenuGetProgressiveOffset(m, c, r); }
void a6ad::SpriteMenuGetMenuIdByPartsId(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1112c10u); e.si(2, nb::SpriteMenuGetMenuIdByPartsId(e.i(4), e.i(5), e.i(6))); }
void SpriteMenuGetMenuIdByPartsId_0x1112c10(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SpriteMenuGetMenuIdByPartsId(m, c, r); }
void lift_d1::SpriteMenuGetMenuIdByHash(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1112c88u); e.si(2, nb::SpriteMenuGetMenuIdByHash(e.i(4), e.i(5), e.i(6))); }
void SpriteMenuGetMenuIdByHash_0x1112c88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SpriteMenuGetMenuIdByHash(m, c, r); }
void SpriteMenuGetMenuIdByHashStr_0x1112d58(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1112d58u); e.si(2, nb::SpriteMenuGetMenuIdByHashStr(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void lift_d1::SpriteMenuGetSelectMenuIdBySpriteMenuClass(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1112e68u); e.si(2, nb::SpriteMenuGetSelectMenuIdBySpriteMenuClass(e.i(4))); }
void SpriteMenuGetSelectMenuIdBySpriteMenuClass_0x1112e68(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SpriteMenuGetSelectMenuIdBySpriteMenuClass(m, c, r); }
void a6ad::SpriteMenuGetSelectMenuId(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1112ea0u); e.si(2, nb::SpriteMenuGetSelectMenuId(e.i(4))); }
void SpriteMenuGetSelectMenuId_0x1112ea0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SpriteMenuGetSelectMenuId(m, c, r); }
void lift_d1::SpriteMenuSetSelectMenuId(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1112ef0u); e.si(2, nb::SpriteMenuSetSelectMenuId(e.i(4), e.i(5))); }
void SpriteMenuSetSelectMenuId_0x1112ef0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SpriteMenuSetSelectMenuId(m, c, r); }
void lift_d1::SpriteMenuGetSelectSubMenuId(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1112f50u); e.si(2, nb::SpriteMenuGetSelectSubMenuId(e.i(4))); }
void SpriteMenuGetSelectSubMenuId_0x1112f50(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SpriteMenuGetSelectSubMenuId(m, c, r); }
void lift_d1::SpriteMenuSetSelectSubMenuId(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1112fa0u); e.si(2, nb::SpriteMenuSetSelectSubMenuId(e.i(4), e.i(5))); }
void SpriteMenuSetSelectSubMenuId_0x1112fa0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SpriteMenuSetSelectSubMenuId(m, c, r); }
void lift_d1::SpriteMenuGetSelectMenuMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1113088u); e.si(2, nb::SpriteMenuGetSelectMenuMode(e.i(4))); }
void SpriteMenuGetSelectMenuMode_0x1113088(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SpriteMenuGetSelectMenuMode(m, c, r); }
void a6ad::SpriteMenuSetSelectMenuMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11130d8u); nb::SpriteMenuSetSelectMenuMode(e.i(4), e.i(5)); }
void SpriteMenuSetSelectMenuMode_0x11130d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SpriteMenuSetSelectMenuMode(m, c, r); }
void lift_d1::SpriteMenuSetDefaultSelectMenu(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1113130u); nb::SpriteMenuSetDefaultSelectMenu(e.i(4), e.i(5), e.i(6)); }
void SpriteMenuSetDefaultSelectMenu_0x1113130(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SpriteMenuSetDefaultSelectMenu(m, c, r); }
void SpriteMenuSetSliderValue_0x1113178(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1113178u); e.si(2, nb::SpriteMenuSetSliderValue(e.i(4), e.i(5))); }
void a6ad::SpriteMenuSetSliderValueByHash(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1113260u); e.si(2, nb::SpriteMenuSetSliderValueByHash(e.i(4), e.i(5), e.i(6), e.i(7))); }
void SpriteMenuSetSliderValueByHash_0x1113260(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SpriteMenuSetSliderValueByHash(m, c, r); }
void lift_d1::SpriteMenuSetSliderValueByHashStr(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1113328u); e.sf(0, nb::SpriteMenuSetSliderValueByHashStr(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void SpriteMenuSetSliderValueByHashStr_0x1113328(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SpriteMenuSetSliderValueByHashStr(m, c, r); }
void a6ad::SpriteMenuSetCheckBoxByPartsId(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1113448u); e.si(2, nb::SpriteMenuSetCheckBoxByPartsId(e.i(4), e.i(5), e.i(6), e.i(7))); }
void SpriteMenuSetCheckBoxByPartsId_0x1113448(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SpriteMenuSetCheckBoxByPartsId(m, c, r); }
void a6ad::SpriteMenuSetCheckBoxByHash(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11134b0u); e.si(2, nb::SpriteMenuSetCheckBoxByHash(e.i(4), e.i(5), e.i(6), e.i(7))); }
void SpriteMenuSetCheckBoxByHash_0x11134b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SpriteMenuSetCheckBoxByHash(m, c, r); }
void SpriteMenuSetNumPartsFormatByHash_0x11135a0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11135a0u); e.si(2, nb::SpriteMenuSetNumPartsFormatByHash(e.i(4), e.i(5), e.i(6), e.i(7))); }
void lift_d1::SpriteMenuSetNumPartsFormatByHashStr(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1113688u); nb::SpriteMenuSetNumPartsFormatByHashStr(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void SpriteMenuSetNumPartsFormatByHashStr_0x1113688(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SpriteMenuSetNumPartsFormatByHashStr(m, c, r); }
void lift_d1::SpriteMenuSetNumPartsFormatByPartsParam(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11137b8u); nb::SpriteMenuSetNumPartsFormatByPartsParam(e.i(5), e.i(6)); }
void SpriteMenuSetNumPartsFormatByPartsParam_0x11137b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SpriteMenuSetNumPartsFormatByPartsParam(m, c, r); }
void lift_d1::SpriteMenuSetAnimParam(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11137e0u); e.si(2, nb::SpriteMenuSetAnimParam(e.i(2), e.i(4), e.i(5), e.i(6), e.i(7), e.f(12))); }
void SpriteMenuSetAnimParam_0x11137e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SpriteMenuSetAnimParam(m, c, r); }
void SpriteMenuIsFadeCheckAllLayer_0x1113848(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1113848u); e.si(2, nb::SpriteMenuIsFadeCheckAllLayer(e.i(4))); }
void lift_d1::SpriteMenuIsFadeCheckLayer(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11138c8u); float r1; e.si(2, nb::SpriteMenuIsFadeCheckLayer(e.i(4), e.i(5), r1)); e.sf(0, r1); }
void SpriteMenuIsFadeCheckLayer_0x11138c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SpriteMenuIsFadeCheckLayer(m, c, r); }
void lift_d1::SpriteMenuGetFadeByLayer(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1113950u); e.sf(0, nb::SpriteMenuGetFadeByLayer(e.i(4), e.i(5))); }
void SpriteMenuGetFadeByLayer_0x1113950(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SpriteMenuGetFadeByLayer(m, c, r); }
void lift_d1::DeleteScriptSpriteMenuObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11139c0u); e.si(2, nb::DeleteScriptSpriteMenuObj(e.i(4), e.i(29))); }
void DeleteScriptSpriteMenuObj_0x11139c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::DeleteScriptSpriteMenuObj(m, c, r); }
void lift_d1::CreateScriptSpriteMenuObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1113a10u); float r1; e.si(2, nb::CreateScriptSpriteMenuObj(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void CreateScriptSpriteMenuObj_0x1113a10(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CreateScriptSpriteMenuObj(m, c, r); }
void lift_d1::setDefaultMenuControlButton(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1113ae8u); e.si(2, nb::setDefaultMenuControlButton()); }
void setDefaultMenuControlButton_0x1113ae8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setDefaultMenuControlButton(m, c, r); }
void a6ad::spriteMenuCheckSelectPushPad(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1113b00u); e.si(2, nb::spriteMenuCheckSelectPushPad()); }
void spriteMenuCheckSelectPushPad_0x1113b00(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::spriteMenuCheckSelectPushPad(m, c, r); }
void lift_d1::spriteMenuObjPadChangeHorse(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1113b48u); e.si(2, nb::spriteMenuObjPadChangeHorse(e.i(29))); }
void spriteMenuObjPadChangeHorse_0x1113b48(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::spriteMenuObjPadChangeHorse(m, c, r); }
void lift_d1::manager_sub_01113BD8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1113bd8u); e.si(2, nb::manager_sub_01113BD8(e.i(4))); }
void manager_sub_01113BD8_0x1113bd8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01113BD8(m, c, r); }
void lift_d1::manager_sub_01113C60(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1113c60u); e.si(2, nb::manager_sub_01113C60(e.i(4), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void manager_sub_01113C60_0x1113c60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01113C60(m, c, r); }
void lift_d1::manager_sub_01113D00(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1113d00u); float r1; e.si(2, nb::manager_sub_01113D00(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_01113D00_0x1113d00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01113D00(m, c, r); }
void lift_d1::manager_sub_01113D18(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1113d18u); e.sf(0, nb::manager_sub_01113D18(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.i(29))); }
void manager_sub_01113D18_0x1113d18(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01113D18(m, c, r); }
void lift_d1::GetSpriteClass(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1114170u); e.si(2, nb::GetSpriteClass(e.i(4))); }
void GetSpriteClass_0x1114170(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetSpriteClass(m, c, r); }
void a6ad::FlushSpriteObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1114190u); e.si(2, nb::FlushSpriteObj(e.i(4))); }
void FlushSpriteObj_0x1114190(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::FlushSpriteObj(m, c, r); }
void lift_d1::DeleteScriptSpriteObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11141c0u); e.si(2, nb::DeleteScriptSpriteObj(e.i(4), e.i(29))); }
void DeleteScriptSpriteObj_0x11141c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::DeleteScriptSpriteObj(m, c, r); }
void lift_d1::GetScriptSpriteClass(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1114238u); e.si(2, nb::GetScriptSpriteClass(e.i(4))); }
void GetScriptSpriteClass_0x1114238(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetScriptSpriteClass(m, c, r); }
void a6ad::GetSpriteObjWorkSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1114258u); e.si(2, nb::GetSpriteObjWorkSize(e.i(4))); }
void GetSpriteObjWorkSize_0x1114258(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetSpriteObjWorkSize(m, c, r); }
void a6ad::GetScriptSpriteObjWorkSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1114278u); e.si(2, nb::GetScriptSpriteObjWorkSize(e.i(4))); }
void GetScriptSpriteObjWorkSize_0x1114278(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetScriptSpriteObjWorkSize(m, c, r); }
void lift_d1::CreateScriptSpriteObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11142b8u); float r1; e.si(2, nb::CreateScriptSpriteObj(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void CreateScriptSpriteObj_0x11142b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CreateScriptSpriteObj(m, c, r); }
void a6ad::ExecScriptSpriteObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11143a0u); nb::ExecScriptSpriteObj(); }
void ExecScriptSpriteObj_0x11143a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::ExecScriptSpriteObj(m, c, r); }
void lift_d1::manager_sub_011143A8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11143a8u); e.si(2, nb::manager_sub_011143A8(e.i(4), e.i(29))); }
void manager_sub_011143A8_0x11143a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_011143A8(m, c, r); }
void lift_d1::manager_sub_01114478(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1114478u); float r1; e.si(2, nb::manager_sub_01114478(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_01114478_0x1114478(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01114478(m, c, r); }
void lift_d1::GetSubLinkClass(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1114490u); e.si(2, nb::GetSubLinkClass(e.i(4))); }
void GetSubLinkClass_0x1114490(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetSubLinkClass(m, c, r); }
void CreateSubLinkObj_0x11144b0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11144b0u); e.si(2, nb::CreateSubLinkObj(e.i(4), e.i(5), e.i(6), e.i(7), e.i(31), e.i(29))); }
void lift_d1::SetSubLinkObjDeleteFuncInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11145a0u); nb::SetSubLinkObjDeleteFuncInfo(e.i(4), e.i(5), e.i(6), e.i(7)); }
void SetSubLinkObjDeleteFuncInfo_0x11145a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetSubLinkObjDeleteFuncInfo(m, c, r); }
void a6ad::DeleteSubLinkObjLink(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11145f0u); e.si(2, nb::DeleteSubLinkObjLink(e.i(4))); }
void DeleteSubLinkObjLink_0x11145f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::DeleteSubLinkObjLink(m, c, r); }
void CreateSubLinkObjByGeometryPointer_0x1114618(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1114618u); float r1; e.si(2, nb::CreateSubLinkObjByGeometryPointer(e.i(4), e.i(5), e.i(31), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::manager_sub_01114700(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1114700u); e.si(2, nb::manager_sub_01114700(e.i(4), e.i(29))); }
void manager_sub_01114700_0x1114700(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01114700(m, c, r); }
void InitSubLinkObj_0x1114778(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1114778u); e.si(2, nb::InitSubLinkObj(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void lift_d1::InitViewIntervalClip(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1114af0u); e.sf(0, nb::InitViewIntervalClip(e.i(4))); }
void InitViewIntervalClip_0x1114af0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::InitViewIntervalClip(m, c, r); }
void lift_d1::FlushRequestViewIntervalClip(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1114b10u); nb::FlushRequestViewIntervalClip(e.i(4)); }
void FlushRequestViewIntervalClip_0x1114b10(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::FlushRequestViewIntervalClip(m, c, r); }
void a6ad::getMicroCodeAddress(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1114b38u); e.si(2, nb::getMicroCodeAddress(e.i(4))); }
void getMicroCodeAddress_0x1114b38(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getMicroCodeAddress(m, c, r); }
void transMicroCodeWithFlush_0x1114bc0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1114bc0u); e.sl(2, nb::transMicroCodeWithFlush(e.i(4))); }
void a6ad::resetMicroCodeManager(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1114c30u); e.si(2, nb::resetMicroCodeManager()); }
void resetMicroCodeManager_0x1114c30(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::resetMicroCodeManager(m, c, r); }
void AddCollisionDB_0x11186a8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11186a8u); e.sf(0, nb::AddCollisionDB(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.f(12), e.i(29))); }
void GetCollisionDB_0x1118920(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1118920u); e.sf(0, nb::GetCollisionDB(e.i(4), e.i(5), e.i(7), e.i(8), e.f(12), e.i(29))); }
void GetLayoutObjCollisionDBWithTargetAttributeJudgeFunc_0x1118f48(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1118f48u); float r1; e.si(2, nb::GetLayoutObjCollisionDBWithTargetAttributeJudgeFunc(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::GetCollisionEdgePointerOtherSideDBData(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x111a738u); e.si(2, nb::GetCollisionEdgePointerOtherSideDBData(e.i(4), e.i(5), e.i(29))); }
void GetCollisionEdgePointerOtherSideDBData_0x111a738(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCollisionEdgePointerOtherSideDBData(m, c, r); }
void lift_d1::GetCollisionDBNext3(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x111ad90u); e.si(2, nb::GetCollisionDBNext3(e.i(4), e.i(5), e.i(29))); }
void GetCollisionDBNext3_0x111ad90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCollisionDBNext3(m, c, r); }
void lift_d1::GetCollisionDBNext3Direct(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x111afe0u); e.si(2, nb::GetCollisionDBNext3Direct(e.i(4), e.i(5), e.i(29))); }
void GetCollisionDBNext3Direct_0x111afe0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCollisionDBNext3Direct(m, c, r); }
void lift_d1::GetCollisionDBEdgeInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x111b228u); nb::GetCollisionDBEdgeInfo(e.i(4), e.i(5), e.i(29)); }
void GetCollisionDBEdgeInfo_0x111b228(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCollisionDBEdgeInfo(m, c, r); }
void lift_d1::manager_sub_011202B8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11202b8u); e.si(2, nb::manager_sub_011202B8(e.i(4))); }
void manager_sub_011202B8_0x11202b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_011202B8(m, c, r); }
void lift_d1::RelocateCollisionWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11203e0u); e.si(2, nb::RelocateCollisionWork(e.i(4), e.i(5), e.i(29))); }
void RelocateCollisionWork_0x11203e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::RelocateCollisionWork(m, c, r); }
void lift_d1::InitCollisionWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1120618u); e.si(2, nb::InitCollisionWork(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void InitCollisionWork_0x1120618(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::InitCollisionWork(m, c, r); }
void lift_d1::GetCollisionWorkSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11208b0u); e.si(2, nb::GetCollisionWorkSize(e.i(4))); }
void GetCollisionWorkSize_0x11208b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCollisionWorkSize(m, c, r); }
void DebugDispCollisionFinderKeep_0x1122910(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1122910u); float r1; e.si(2, nb::DebugDispCollisionFinderKeep(e.i(4), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void a7ad::manager_sub_01123380(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1123380u); e.si(2, nb::manager_sub_01123380(e.i(4), e.i(29))); }
void manager_sub_01123380_0x1123380(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::manager_sub_01123380(m, c, r); }
void lift_d1::CollisionPlaneJudgeCallbackArrow(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1123650u); e.si(2, nb::CollisionPlaneJudgeCallbackArrow(e.i(4), e.i(29))); }
void CollisionPlaneJudgeCallbackArrow_0x1123650(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CollisionPlaneJudgeCallbackArrow(m, c, r); }
void lift_d1::ClipEdgeLinkDBFinder(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1123d90u); e.si(2, nb::ClipEdgeLinkDBFinder(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29))); }
void ClipEdgeLinkDBFinder_0x1123d90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ClipEdgeLinkDBFinder(m, c, r); }
void lift_d1::ConstructorCollisionPoint(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1123e68u); nb::ConstructorCollisionPoint(e.i(4), e.i(29)); }
void ConstructorCollisionPoint_0x1123e68(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ConstructorCollisionPoint(m, c, r); }
void lift_d1::ConstructorCollisionDynamics(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1123ef8u); e.sf(0, nb::ConstructorCollisionDynamics(e.i(4), e.i(29))); }
void ConstructorCollisionDynamics_0x1123ef8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ConstructorCollisionDynamics(m, c, r); }
void lift_d1::CopyCollisionPoint(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1123f68u); nb::CopyCollisionPoint(e.i(4), e.i(5)); }
void CopyCollisionPoint_0x1123f68(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CopyCollisionPoint(m, c, r); }
void lift_d1::CopyCollisionDynamics(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1123fa0u); nb::CopyCollisionDynamics(e.i(4), e.i(5)); }
void CopyCollisionDynamics_0x1123fa0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CopyCollisionDynamics(m, c, r); }
void lift_d1::ConvertFromCollisionPointToDynamics(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1124048u); nb::ConvertFromCollisionPointToDynamics(e.i(4), e.i(5), e.i(29)); }
void ConvertFromCollisionPointToDynamics_0x1124048(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ConvertFromCollisionPointToDynamics(m, c, r); }
void a6ad::ResetCollisionDebug(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11240a0u); e.si(2, nb::ResetCollisionDebug()); }
void ResetCollisionDebug_0x11240a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::ResetCollisionDebug(m, c, r); }
void DebugDispCollisionDB_0x11240b0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11240b0u); nb::DebugDispCollisionDB(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(31), e.i(29)); }
void DebugDispCollisionDBShine_0x1124150(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1124150u); e.sf(0, nb::DebugDispCollisionDBShine(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(31), e.f(12), e.i(29))); }
void DebugDispManualEdgeCollisionFinder_0x11242d0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11242d0u); e.si(2, nb::DebugDispManualEdgeCollisionFinder(e.i(4), e.i(5), e.i(6), e.i(29))); }
void lift_d1::ReleaseCollisionWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11244d0u); e.sf(0, nb::ReleaseCollisionWork(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void ReleaseCollisionWork_0x11244d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ReleaseCollisionWork(m, c, r); }
void FlushCollisionWorkImmediate_0x1124500(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1124500u); e.sf(0, nb::FlushCollisionWorkImmediate(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void Check_InVariableXZSurfJudgeFunc_LowerSurface_0x1124540(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1124540u); float r1; e.si(2, nb::Check_InVariableXZSurfJudgeFunc_LowerSurface(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::ClipCollisionFinderWithVariableKeepCB(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1124888u); e.si(2, nb::ClipCollisionFinderWithVariableKeepCB(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void ClipCollisionFinderWithVariableKeepCB_0x1124888(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ClipCollisionFinderWithVariableKeepCB(m, c, r); }
void lift_d1::ClipCollisionFinderWithVariableKeep4DCB(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1124a70u); e.si(2, nb::ClipCollisionFinderWithVariableKeep4DCB(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void ClipCollisionFinderWithVariableKeep4DCB_0x1124a70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ClipCollisionFinderWithVariableKeep4DCB(m, c, r); }
void AddCollisionDBCallBack_0x1124f08(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1124f08u); float r1; e.si(2, nb::AddCollisionDBCallBack(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::GetCollisionDBCurrentPointOnLastPlane(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1125178u); nb::GetCollisionDBCurrentPointOnLastPlane(e.i(4), e.i(5), e.i(6), e.i(29)); }
void GetCollisionDBCurrentPointOnLastPlane_0x1125178(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCollisionDBCurrentPointOnLastPlane(m, c, r); }
void lift_d1::GetCollisionDBRegion(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1125280u); nb::GetCollisionDBRegion(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29)); }
void GetCollisionDBRegion_0x1125280(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCollisionDBRegion(m, c, r); }
void lift_d1::GetCollisionDBQuaternion(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11254d8u); float r1; e.si(2, nb::GetCollisionDBQuaternion(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void GetCollisionDBQuaternion_0x11254d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCollisionDBQuaternion(m, c, r); }
void a9ad::GetCollisionDBOriginQuatPos(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11255a8u); e.si(2, nb::GetCollisionDBOriginQuatPos(e.i(4), e.i(5), e.i(29))); }
void GetCollisionDBOriginQuatPos_0x11255a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::GetCollisionDBOriginQuatPos(m, c, r); }
void lift_d1::GetCollisionDBAttribute(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1125a08u); e.si(2, nb::GetCollisionDBAttribute(e.i(4), e.i(5), e.i(29))); }
void GetCollisionDBAttribute_0x1125a08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCollisionDBAttribute(m, c, r); }
void ClipCollisionDBDoubleSide_0x1125c40(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1125c40u); float r1; e.si(2, nb::ClipCollisionDBDoubleSide(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29), r1)); e.sf(0, r1); }
void ClipCollisionFinder4D_0x1125ea8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1125ea8u); e.si(2, nb::ClipCollisionFinder4D(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void lift_d1::ClipCollisionFinderWithKeep4D(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1126090u); e.si(2, nb::ClipCollisionFinderWithKeep4D(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29))); }
void ClipCollisionFinderWithKeep4D_0x1126090(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ClipCollisionFinderWithKeep4D(m, c, r); }
void lift_d1::ClipCollisionFinderWithKeep_VWallOnly(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11262d0u); e.si(2, nb::ClipCollisionFinderWithKeep_VWallOnly(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29))); }
void ClipCollisionFinderWithKeep_VWallOnly_0x11262d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ClipCollisionFinderWithKeep_VWallOnly(m, c, r); }
void ClipCollisionFinderWithKeepSlopeLimit_0x11263e8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11263e8u); e.si(2, nb::ClipCollisionFinderWithKeepSlopeLimit(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.f(12), e.i(29))); }
void lift_d1::ClipCollisionFinderWithKeepSlopeLimitCB(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11265e8u); e.si(2, nb::ClipCollisionFinderWithKeepSlopeLimitCB(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void ClipCollisionFinderWithKeepSlopeLimitCB_0x11265e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ClipCollisionFinderWithKeepSlopeLimitCB(m, c, r); }
void ClipCollisionFinderFarPlane_0x1126838(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1126838u); e.si(2, nb::ClipCollisionFinderFarPlane(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void ClipCollisionFinderFarPlane4D_0x1126918(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1126918u); e.si(2, nb::ClipCollisionFinderFarPlane4D(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void ClipCollisionFinderFarPlaneWithKeep_0x1126a10(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1126a10u); e.si(2, nb::ClipCollisionFinderFarPlaneWithKeep(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29))); }
void ClipCollisionFinderFarPlaneWithKeep4D_0x1126b10(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1126b10u); e.si(2, nb::ClipCollisionFinderFarPlaneWithKeep4D(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29))); }
void lift_d1::GetWaterSurfacePositionY(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1127670u); float r1; e.si(2, nb::GetWaterSurfacePositionY(e.i(4), e.i(5), e.i(6), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.i(29), r1)); e.sf(0, r1); }
void GetWaterSurfacePositionY_0x1127670(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetWaterSurfacePositionY(m, c, r); }
void lift_d1::GetCollisionEdgePointerOtherSideCollisionEdge(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1127d80u); e.si(2, nb::GetCollisionEdgePointerOtherSideCollisionEdge(e.i(4), e.i(5), e.i(29))); }
void GetCollisionEdgePointerOtherSideCollisionEdge_0x1127d80(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCollisionEdgePointerOtherSideCollisionEdge(m, c, r); }
void a6ad::CopyCollisionEdgePointer(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11280c0u); e.si(2, nb::CopyCollisionEdgePointer(e.i(4), e.i(5))); }
void CopyCollisionEdgePointer_0x11280c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::CopyCollisionEdgePointer(m, c, r); }
void lift_d1::CopyCollisionEdge(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11280e0u); nb::CopyCollisionEdge(e.i(4), e.i(5)); }
void CopyCollisionEdge_0x11280e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CopyCollisionEdge(m, c, r); }
void lift_d1::MakeCollisionEdgePointer(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1128270u); nb::MakeCollisionEdgePointer(e.i(4), e.i(5), e.i(6)); }
void MakeCollisionEdgePointer_0x1128270(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::MakeCollisionEdgePointer(m, c, r); }
void lift_d1::IsClusterCollision(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11282f0u); e.si(2, nb::IsClusterCollision(e.i(4))); }
void IsClusterCollision_0x11282f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::IsClusterCollision(m, c, r); }
void lift_d1::MakeGeometryPointerCollisionEdgeInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11283d0u); nb::MakeGeometryPointerCollisionEdgeInfo(e.i(4), e.i(5), e.i(6), e.f(12)); }
void MakeGeometryPointerCollisionEdgeInfo_0x11283d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::MakeGeometryPointerCollisionEdgeInfo(m, c, r); }
void a6ad::GetGeometryPointerCollisionSurfSTPosition(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1128400u); e.si(2, nb::GetGeometryPointerCollisionSurfSTPosition(e.i(4), e.i(5), e.i(6))); }
void GetGeometryPointerCollisionSurfSTPosition_0x1128400(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetGeometryPointerCollisionSurfSTPosition(m, c, r); }
void GetCollisionDBOneObjCallBack_0x1128468(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1128468u); e.si(2, nb::GetCollisionDBOneObjCallBack(e.i(4), e.i(5), e.i(6), e.i(29))); }
void lift_d1::GetCollisionDBGroupCallBack(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11285b8u); nb::GetCollisionDBGroupCallBack(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void GetCollisionDBGroupCallBack_0x11285b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCollisionDBGroupCallBack(m, c, r); }
void lift_d1::GetCollisionDBLastPointOnCurrentPlane(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1128760u); float r1; e.si(2, nb::GetCollisionDBLastPointOnCurrentPlane(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void GetCollisionDBLastPointOnCurrentPlane_0x1128760(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCollisionDBLastPointOnCurrentPlane(m, c, r); }
#endif
