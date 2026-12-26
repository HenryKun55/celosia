// nb_native_19.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// EntryObjectManagerCollisionGroup (0x11021a0)
int32_t EntryObjectManagerCollisionGroup(int32_t n1, gptr<S4734> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 80;
    int32_t n2{}, n3{}, n4{}, n5{}, n11{}, n12{}, n6{}, n10{}, n7{}, n9{}, n8{}, n13{}, n14{}, n15{};
    uint32_t nd{}, p2{}, p3{};
    float x1{}, xd{};
    bool b1{};
    n2 = g::i32_0118cb20;
    p2 = slot::GetLayoutClass(n1, fr, x1, nd, 0x11021f0u);
    at<int32_t>(at<int32_t>(p2 + 372) + 32) = p1->i16_000c;
    n3 = (uint32_t)p1 + 16;
    n4 = n2 + 96;
    n5 = 0;
    for (;;)
    {
        tick(32);
        if (at<int32_t>(n3) != 0)
        {
            n12 = slot::isysGroupForFirst(n4 + 4, 0, n6, n7, n8, n9, n10, n11, fr, x1, nd, 0x110221cu);
            n13 = 0;
            for (;;)
            {
                tick(32);
                if (n12 == 0)
                {
                    n14 = 0;
                    break;
                }
                n13 = at<int32_t>(n12);
                p3 = slot::GetLayoutClass(n13, fr, xd, nd, 0x1102248u);
                if (!(at<int32_t>(at<int32_t>(p3 + 372) + 32) < p1->i16_000c))
                {
                    slot::isysAddGroupRelativeWithLinkParam(n1, n4 + 4, n12, 0, 0, 0, slot::reg(10), slot::reg(11), fr, x1, nd, 0x1102280u);
                    n14 = 1;
                    break;
                }
                n15 = slot::isysGroupForNext(n12, x1, nd, 0x1102230u);
                n12 = n15;
            }
            if (n13 != 0)
                slot::isysGroupForExit(n13, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x1102294u);
            if (n14 != 0)
                goto L_11022b4;
            slot::isysAddGroupWithLinkParam(n1, n4 + 4, 0, 0, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x11022b0u);
        }
L_11022b4:;
        b1 = n5 + 1 < 16;
        if (!b1)
        {
            r_f0 = x1;
            return (int32_t)(b1);
        }
        n3 += 4;
        n4 += 4;
        n5 += 1;
    }
}

// EntryInterestGroup (0x11022f8)
int32_t EntryInterestGroup(int32_t n1, int32_t n2, gptr<S4735> p1, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const uint32_t n6 = p1->i32_0000;
    const int32_t n7 = n6 & 0x3ffffu;
    const uint32_t p2 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n7));
    int32_t n8{};
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        n8 = at<int32_t>(p2 + 16) + (n6 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        n8 = 0;
    int32_t n9 = n8 + 52;
    int32_t n10 = n1 + 4;
    int32_t n11 = 15;
    for (;;)
    {
        tick(32);
        int32_t n12 = at<int32_t>(n9);
        if (n12 != 0)
        {
            uint32_t nd{};
            float xd{};
            n12 = slot::isysAddGroupWithLinkParam(n2, n10, 0, 0, n1, n3, n4, n5, fr, xd, nd, 0x11023a0u);
        }
        if (n11 - 1 < 0)
            return n12;
        n9 += 4;
        n10 += 4;
        n11 -= 1;
    }
}

// objectmanager_mallocerrorfunc (0x11023f0)
int32_t objectmanager_mallocerrorfunc()
{
    if (g::i32_0118cbd0 == 0)
        return 18415616;
    int32_t n2 = g::a_0118cb98;
    int32_t n3 = 13;
    int32_t n1 = g::i32_0118cb98;
    for (;;)
    {
        if (n1 == 0)
            trap(0x110241cu);
        if (n3 - 1 < 0)
            return n1;
        n3 -= 1;
        n1 = at<int32_t>(n2 + 4);
        n2 += 4;
    }
}

// initScriptObj (0x11024f0)
float initScriptObj(gptr<S1105> p1, gptr<S4617> p2, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const int32_t n1 = p2->i32_000c;
    uint32_t nd{};
    float xd{};
    const uint32_t p3 = slot::GetScriptClass(p1, fr, xd, nd, 0x1102520u);
    const int32_t n2 = p2->i32_0000;
    float x2{};
    if (n2 == 0)
    {
        at<int32_t>(p3) = 0;
        at<int32_t>(p3 + 52) = 0;
        x2 = x1;
    }
    else
    {
        tick(8);
        x2 = isysInitSubThreadObj(p1, n2, p2->i32_0008, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), x1, fr);
        const int32_t n3 = p2->p_0004;
        const uint32_t p4 = slot::GetScriptClass(p1, fr, xd, nd, 0x110254cu);
        at<int32_t>(p4 + 36) = n3;
        at<int32_t>(p3 + 32) = n1;
        at<int8_t>(p3 + 40) = 0;
        at<int8_t>(p3 + 41) = p2->u8_0014;
        slot::isysAddGroupWithLinkParam(p1, (n1 << 2) + g::a_0118cc70, 0, 0, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1102580u);
        at<int32_t>(p3 + 52) = 0;
    }
    at<int32_t>(p3 + 56) = 0;
    at<int32_t>(p3 + 60) = 0;
    int32_t n4 = p2->p_0010;
    if (n4 != 0)
    {
        const int32_t n5 = slot::GetScriptClass(n4, fr, xd, nd, 0x11025acu);
        slot::isysAddGroupWithLinkParam__pf00(p1, n5 + 48, 0, 0, fr, xd, nd, 0x11025c0u);
        n4 = p2->p_0010;
    }
    at<int32_t>(p3 + 44) = n4;
    tick(8);
    isysInitGroup(p3 + 48);
    at<int32_t>(p3 + 64) = p2->i32_0018;
    at<int32_t>(p3 + 68) = p2->i32_001c;
    at<int32_t>(p3 + 72) = p2->i32_0020;
    const uint32_t p5 = slot::GetScriptClass(p1, fr, xd, nd, 0x11025f0u);
    at<int32_t>(p5 + 88) = 0;
    at<int32_t>(p5 + 84) = 0;
    const uint32_t p6 = slot::GetScriptClass(p1, fr, xd, nd, 0x1102600u);
    at<int32_t>(p6 + 96) = 0;
    at<int32_t>(p6 + 92) = 0;
    const uint32_t p7 = slot::GetScriptClass(p1, fr, xd, nd, 0x1102610u);
    at<int32_t>(p7 + 80) = 0;
    at<int32_t>(p7 + 76) = 0;
    return x2;
}

// initScriptSystem (0x1102788)
void initScriptSystem()
{
    int32_t n1 = g::a_0118cc70;
    int32_t n2 = 15;
    int32_t n3 = g::a_0118cc70;
    for (;;)
    {
        isysInitGroup(n3);
        if (n2 - 1 < 0)
            return;
        n2 -= 1;
        n3 = n1 + 4;
        n1 += 4;
    }
}

// createScriptObj (0x11027d0)
int32_t createScriptObj(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 128;
    tick(8);
    const int32_t n9 = isysGetSubThreadWorkSize(n4);
    slot::sfreg(0, x1);
    uint32_t nd{};
    float x2{};
    const int32_t n10 = slot::_isysCreateObj(n3, 6, 144, n5 + n9 + 51, g::a_01102b40, 4, n7, n8, fr, x2, nd, 0x1102844u);
    tick(8);
    isysSetObjImmediateDeleteFunc(n10, g::a_01102bb0);
    tick(8);
    const float x3 = isysInitISYSLetterObj(n10, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), x2, fr);
    tick(8);
    lib::memset(fr, 0, 36);
    at<int32_t>(fr) = n1;
    at<int32_t>(fr + 4) = n2;
    at<int32_t>(fr + 8) = n4;
    at<int32_t>(fr + 12) = n6;
    at<int32_t>(fr + 16) = n7;
    at<int32_t>(fr + 20) = n8;
    tick(8);
    const float x4 = initScriptObj(n10, fr, x3, fr);
    r_f0 = x4;
    return n10;
}

// flushScriptObj (0x11028c8)
int32_t flushScriptObj(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetScriptClass(p1, fr, xd, nd, 0x11028e0u);
    const int32_t n1 = at<int32_t>(p2 + 52);
    if (n1 != 0)
        slot::iosFree__pfe0(n1, fr, xd, nd, 0x11028f8u);
    const int32_t n2 = at<int32_t>(p2);
    if (n2 == 0)
        return n2;
    return isysDeleteSubThread(p1, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr + 32);
}

// flushScriptObjImmediate (0x1102978)
int32_t flushScriptObjImmediate(int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetScriptClass(n1, fr, xd, nd, 0x1102994u);
    const int32_t n2 = at<int32_t>(p1 + 84);
    int32_t n3{};
    if (n2 == 0)
        n3 = at<int32_t>(p1 + 92);
    else
    {
        const int32_t n4 = at<int32_t>(p1 + 88);
        slot::sfreg(0, x1);
        slot::dyn(n2, n1, n4, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x1, 0x11029b0u);
        n3 = at<int32_t>(p1 + 92);
    }
    if (n3 != 0)
    {
        const int32_t n5 = at<int32_t>(p1 + 96);
        slot::sfreg(0, x1);
        slot::dyn(n3, n1, n5, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x1, 0x11029c8u);
    }
    int32_t n6 = slot::isysGroupForFirst__pfc0(p1 + 48, 0, fr, xd, nd, 0x11029dcu);
    int32_t n7{};
    if (n6 == 0)
        n7 = 0;
    else
    {
        n7 = at<int32_t>(n6);
        for (;;)
        {
            tick(32);
            slot::sfreg(0, x1);
            float x2{};
            slot::isysRequestDeleteObj__pff00000000fe0(n7, fr, x2, nd, 0x11029f8u);
            const int32_t n8 = slot::isysGroupForNext(n6, xd, nd, 0x1102a04u);
            if (n8 == 0)
            {
                x1 = x2;
                break;
            }
            n7 = at<int32_t>(n8);
            x1 = x2;
            n6 = n8;
        }
    }
    if (n7 != 0)
        slot::isysGroupForExit__pfc0(n7, 0, fr, xd, nd, 0x1102a20u);
    r_f0 = x1;
    return slot::isysDeleteGroupAllObj__pfe0(p1 + 48, fr + 32, xd, nd, 0x0u);
}

// GetScriptObjWorkSize (0x1102a40)
int32_t GetScriptObjWorkSize(gptr<S4617> p1)
{
    const int32_t n1 = p1->i32_0008;
    return isysGetSubThreadWorkSize(n1);
}

// SetScriptObjDeleteCallBackFunc (0x1102a58)
uint32_t SetScriptObjDeleteCallBackFunc(int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetScriptClass(n1, fr, xd, nd, 0x1102a74u);
    at<int32_t>(p1 + 88) = n3;
    at<int32_t>(p1 + 84) = n2;
    return p1;
}

// SetScriptObjDeleteCallBackFunc2 (0x1102a90)
void SetScriptObjDeleteCallBackFunc2(int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetScriptClass(n1, fr, xd, nd, 0x1102aacu);
    at<int32_t>(p1 + 96) = n3;
    at<int32_t>(p1 + 92) = n2;
}

// SetScriptObjFinishCallBackFunc (0x1102ac8)
uint32_t SetScriptObjFinishCallBackFunc(int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetScriptClass(n1, fr, xd, nd, 0x1102ae4u);
    at<int32_t>(p1 + 80) = n3;
    at<int32_t>(p1 + 76) = n2;
    return p1;
}

// setScriptObjArgument (0x1102b18)
void setScriptObjArgument(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetScriptClass(n1, fr, xd, nd, 0x1102b2cu);
    at<int32_t>(p1 + 36) = n2;
}

// manager_sub_01102B40 (0x1102b40)
int32_t manager_sub_01102B40(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    if (p1->p_0060 != 0)
        p1->p_0060 = 0;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetScriptClass(p1, fr, xd, nd, 0x1102b68u);
    const int32_t n1 = at<int32_t>(p2 + 52);
    if (n1 != 0)
        slot::iosFree__pfe0(n1, fr, xd, nd, 0x1102b80u);
    if (at<int32_t>(p2) != 0)
    {
        tick(8);
        isysDeleteSubThread(p1, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    }
    int32_t n6{}, n7{}, n5{}, n2{}, n3{}, n4{};
    return isysFlushISYSLetterObj(p1, n2, n3, n4, n5, n6, n7, fr + 32);
}

// manager_sub_01102BB0 (0x1102bb0)
int32_t manager_sub_01102BB0(int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetScriptClass(n1, fr, xd, nd, 0x1102bccu);
    const int32_t n2 = at<int32_t>(p1 + 84);
    int32_t n3{};
    if (n2 == 0)
        n3 = at<int32_t>(p1 + 92);
    else
    {
        const int32_t n4 = at<int32_t>(p1 + 88);
        slot::sfreg(0, x1);
        slot::dyn(n2, n1, n4, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x1, 0x1102be8u);
        n3 = at<int32_t>(p1 + 92);
    }
    if (n3 != 0)
    {
        const int32_t n5 = at<int32_t>(p1 + 96);
        slot::sfreg(0, x1);
        slot::dyn(n3, n1, n5, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x1, 0x1102c00u);
    }
    int32_t n6 = slot::isysGroupForFirst__pfc0(p1 + 48, 0, fr, xd, nd, 0x1102c14u);
    int32_t n7{};
    if (n6 == 0)
        n7 = 0;
    else
    {
        n7 = at<int32_t>(n6);
        for (;;)
        {
            tick(32);
            slot::sfreg(0, x1);
            float x2{};
            slot::isysRequestDeleteObj__pff00000000fe0(n7, fr, x2, nd, 0x1102c30u);
            const int32_t n8 = slot::isysGroupForNext(n6, xd, nd, 0x1102c3cu);
            if (n8 == 0)
            {
                x1 = x2;
                break;
            }
            n7 = at<int32_t>(n8);
            x1 = x2;
            n6 = n8;
        }
    }
    if (n7 != 0)
        slot::isysGroupForExit__pfc0(n7, 0, fr, xd, nd, 0x1102c58u);
    r_f0 = x1;
    return slot::isysDeleteGroupAllObj__pfe0(p1 + 48, fr + 32, xd, nd, 0x0u);
}

// scriptIntrSignal (0x1102c88)
uint64_t scriptIntrSignal(gptr<S4751> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    uint64_t w1 = p1->u64_0000;
    uint32_t nd{};
    float xd{};
    if (((uint64_t)((int64_t)w1 >> 32) & 1ull) != 0ull)
    {
        const int32_t n7 = slot::isysGroupForFirst((uint32_t)p1 + 8, 0, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x1102cc0u);
        int32_t n8{};
        if (n7 == 0)
            n8 = 0;
        else
        {
            n8 = at<int32_t>(n7);
            uint32_t p2 = n7;
            for (;;)
            {
                tick(32);
                const uint32_t p3 = slot::GetScriptClass(n8, fr, xd, nd, 0x1102cd8u);
                const uint32_t p4 = at<int32_t>(p3 + 56);
                if (p4 == 0 || at<int32_t>(p4) < p1->i32_0000)
                {
                    at<int32_t>(p3 + 56) = p1;
                    at<int32_t>(p3 + 60) = at<int32_t>(p2 + 8);
                }
                const int32_t n9 = slot::isysGroupForNext(p2, xd, nd, 0x1102d14u);
                if (n9 == 0)
                    break;
                n8 = at<int32_t>(n9);
                p2 = n9;
            }
        }
        if (n8 != 0)
            slot::isysGroupForExit__pfc0(n8, 0, fr, xd, nd, 0x1102d30u);
        w1 = p1->u64_0000;
    }
    const uint64_t w2 = w1 >> 33 & 1ull;
    if (w2 == 0ull)
    {
        r_f0 = x1;
        return w2;
    }
    const uint32_t p5 = slot::isysGroupForFirst((uint32_t)p1 + 16, 0, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x1102d4cu);
    int32_t n10{}, n11{};
    if (p5 == 0)
    {
        n10 = 0;
        n11 = p5;
    }
    else
    {
        int32_t n12 = p5;
        uint32_t p6 = at<int32_t>(p5 + 8);
        for (;;)
        {
            tick(32);
            n10 = at<int32_t>(n12);
            const uint32_t p7 = slot::GetScriptClass(at<int32_t>(p6 + 16), fr, xd, nd, 0x1102d6cu);
            tick(8);
            float x2{};
            createScriptObj(at<int32_t>(p6 + 4), at<int32_t>(p6 + 8), g::a_001e0c88, 4096, 0, at<int32_t>(p7 + 32), at<int32_t>(p6 + 16), 0, x1, fr, x2);
            const uint32_t p8 = slot::isysGroupForNext(n12, xd, nd, 0x1102d9cu);
            if (p8 == 0)
            {
                x1 = x2;
                n11 = p8;
                break;
            }
            n12 = p8;
            p6 = at<int32_t>(p8 + 8);
            x1 = x2;
        }
    }
    if (n10 == 0)
    {
        r_f0 = x1;
        return sx64(n11);
    }
    r_f0 = x1;
    return sx64(slot::isysGroupForExit__pfc0(n10, 0, fr + 48, xd, nd, 0x0u));
}

// scriptIntrEntryJump (0x1102df0)
void scriptIntrEntryJump(gptr<S4757> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    if ((p1->u32_0004 & 1) == 0)
    {
        tick(8);
        isysInitGroup((uint32_t)p1 + 8);
        p1->u64_0000 = p1->u64_0000 | 0x100000000ull;
    }
    uint32_t nd{};
    float xd{};
    slot::isysAddGroupWithLinkParam(n1, (uint32_t)p1 + 8, 0, n2, n3, n4, n5, n6, fr + 48, xd, nd, 0x0u);
}

// scriptIntrDeleteJump (0x1102e78)
int32_t scriptIntrDeleteJump(gptr<S4758> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const int32_t n7 = p1->i32_0004 & 1;
    if (n7 == 0)
        return n7;
    uint32_t nd{};
    float xd{};
    return slot::isysDeleteGroupWithLinkParam(n1, (uint32_t)p1 + 8, n2, 0, n3, n4, n5, n6, sp, xd, nd, 0x0u);
}

// scriptIntrAllDeleteJump (0x1102eb8)
void scriptIntrAllDeleteJump(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    slot::isysDeleteAllGroup(n1, g::a_01103080, n2, n3, n4, n5, n6, n7, sp, xd, nd, 0x0u);
}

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
    uint32_t nd{};
    float xd{};
    slot::isysAddGroupWithLinkParam(n1, (uint32_t)p1 + 16, 0, p2, n3, n4, n5, n6, fr + 48, xd, nd, 0x0u);
}

// scriptIntrDeleteChildThread (0x1102f70)
uint64_t scriptIntrDeleteChildThread(gptr<S4760> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint64_t w1 = p1->u64_0000 >> 33 & 1ull;
    if (w1 == 0ull)
        return w1;
    uint32_t nd{};
    float xd{};
    return sx64(slot::isysDeleteGroupWithLinkParam(n1, (uint32_t)p1 + 16, n2, 0, n3, n4, n5, n6, sp, xd, nd, 0x0u));
}

// scriptIntrAllDeleteSubThread (0x1102fb8)
int32_t scriptIntrAllDeleteSubThread(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp, float &r_f0)
{
    uint32_t nd{};
    float x1{};
    const int32_t n8 = slot::isysDeleteAllGroup(n1, g::a_011030a8, n2, n3, n4, n5, n6, n7, sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n8;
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
        uint32_t nd{};
        float xd{};
        if (((uint64_t)((int64_t)w1 >> 32) & 1ull) != 0ull)
        {
            slot::isysDeleteGroupAllObj(n9 + 8, n1, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x1103030u);
            w1 = at<uint64_t>(n9);
        }
        int32_t n11{};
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

// manager_sub_011030D0 (0x11030d0)
float manager_sub_011030D0(gptr<S1105> p1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t p2{}, p3{}, p4{}, p5{}, nd{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{};
    float x2{};
    p2 = p1->u8_0008 != 13 ? (uint32_t)0 : (uint32_t)p1 + 32;
    p3 = at<int32_t>(p2 + 808);
    n1 = at<int32_t>(p3);
    if (n1 - 1 == -1)
        return x1;
    p4 = at<int32_t>(p3 + 24);
    p5 = at<int32_t>(p2 + 824);
    n2 = n1 - 1;
    for (;;)
    {
        tick(32);
        tick(8);
        n3 = IsNonISysObjTypeRes(at<int32_t>(p4));
        if (n3 != 0)
        {
            n4 = at<int32_t>(p4);
            if ((uint32_t)(n4 - 24) < 12u)
            {
                switch (n4 - 24)
                {
                case 0:
                {
                    n5 = at<int32_t>(p5 + 4);
                    if (n5 == 0)
                        goto L_11031d0;
                    tick(8);
                    SetGlobalLightAvailable(n5, 0);
                    goto L_11031d0;
                }
                case 1: case 2: case 5: case 6: case 7: case 8:
                {
                    goto L_11031cc;
                }
                case 3: case 4: case 9: case 10: case 11:
                {
                    n6 = at<int32_t>(p5 + 4);
                    if (n6 == 0)
                        goto L_11031d0;
                    tick(8);
                    SetGameLightAvailable(n6, 0);
                    goto L_11031cc;
                }
                default: __builtin_unreachable();
                }
L_11031cc:;
            }
        }
        else if (at<int8_t>(p4 + 8) != 0)
        {
            n7 = at<int32_t>(p4);
            if (n7 >= 43)
            {
                n8 = at<int32_t>(p5 + 4);
                x2 = x1;
            }
            else if (n7 < 39)
            {
                n8 = at<int32_t>(p5 + 4);
                x2 = x1;
            }
            else
            {
                tick(8);
                x2 = delete_object_animation_camera_region(at<int32_t>(p5), 0, 0, 0, 0, 0, 0, x1, fr);
                n8 = at<int32_t>(p5 + 4);
            }
            if (n8 == 0)
                x1 = x2;
            else
            {
                slot::isysRequestDeleteObj(n8, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, x1, nd, 0x1103164u);
                at<int32_t>(p5 + 4) = 0;
            }
        }
L_11031d0:;
        if (n2 - 1 == -1)
            return x1;
        p4 += 12;
        p5 += 8;
        n2 -= 1;
    }
}

// manager_sub_011031F8 (0x11031f8)
float manager_sub_011031F8(gptr<S1105> p1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const uint32_t p2 = p1->u8_0008 == 13 ? (uint32_t)p1 + 32 : (uint32_t)0;
    tick(8);
    manager_sub_011030D0(p1, x1, fr);
    const uint32_t p3 = p1->u8_0008 == 13 ? (uint32_t)p1 + 32 : (uint32_t)0;
    const uint32_t p4 = at<int32_t>(p3 + 808);
    int32_t n1 = at<int32_t>(p4);
    int32_t n2{}, n10{}, n7{}, n8{}, n11{}, n12{}, n9{};
    float x4{}, xd{}, x3{}, x9{}, x7{}, x2{}, x5{}, x8{}, x6{};
    uint32_t nd{};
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
                slot::isysRequestDeleteObj(n6, n1, n7, n8, n9, n10, n11, n12, x2, x3, x4, x5, x6, x7, x8, x9, fr, xd, nd, 0x1103280u);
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
    int32_t n13{};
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
    FlushScriptLayoutObjImmediate(p1, n1, n7, n8, n9, n10, n11, n12, x2, x3, x4, x5, x6, x7, x8, x9, fr);
    tick(8);
    const float x10 = FlushChildGroupManagerObj(p1, 0, 0, 0, 0, 0, 0, 0, fr);
    const uint32_t p5 = at<int32_t>(p2 + 812);
    const uint32_t n14 = at<int32_t>(p5 + 20);
    if ((n14 & 0xfu) == 0)
        return x10;
    at<int32_t>(p5 + 20) = n14 & 0xffffff0fu | ((n14 >> 4 & 0xfu) - 1 & 0xfu) << 4;
    return x10;
}

// SetScriptAnimationObjAccessSwitch (0x1103338)
int32_t SetScriptAnimationObjAccessSwitch(gptr<S1105> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t p2{}, nd{}, p3{}, p4{}, n10{}, p5{}, p6{}, n22{}, p7{};
    int32_t n7{}, n8{}, n9{}, n11{}, n12{}, n18{}, n16{}, n13{}, n17{}, n14{}, n15{}, n19{}, n21{}, n23{}, n24{}, n25{}, n26{};
    float xd{};
    bool b1{};
    p2 = p1->u8_0008 == 13 ? (uint32_t)p1 + 32 : (uint32_t)0;
    if (at<int8_t>(p2 + 868) != 1)
    {
        n7 = slot::SetLayoutObjAccessSwitchThisObjOnly(p1, n1, 1, n2, n3, n4, n5, n6, fr, xd, nd, 0x1103390u);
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
                        slot::SetLayoutObjAccessSwitchThisObjOnly(n11, n1, n9, n13, n14, n15, n16, n17, fr, xd, nd, 0x11033e4u);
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
float manager_sub_011034E8(gptr<S1105> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t p2{}, nd{}, p3{}, p4{}, n8{}, p5{};
    int32_t n5{}, n6{}, n7{}, n9{}, n10{}, n16{}, n11{}, n12{}, n13{}, n14{}, n15{};
    float x1{};
    p2 = p1->u8_0008 == 13 ? (uint32_t)p1 + 32 : (uint32_t)0;
    at<int8_t>(p2 + 870) = -1;
    at<int8_t>(p2 + 868) = 1;
    n5 = slot::SetLayoutObjAccessSwitchThisObjOnly(p1, 0, -1, 1, n1, n2, n3, n4, fr, x1, nd, 0x1103538u);
    if (n5 == 0)
        return x1;
    p3 = p1->u8_0008 == 13 ? (uint32_t)p1 + 32 : (uint32_t)0;
    p4 = at<int32_t>(p3 + 808);
    if (at<int32_t>(p4) <= 0)
        return x1;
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
            slot::SetLayoutObjAccessSwitchThisObjOnly(n9, 0, n7, n11, n12, n13, n14, n15, fr, x1, nd, 0x110358cu);
            n7 = at<int32_t>(p3 + 808);
        }
        n10 = at<int32_t>(n7);
L_11035c8:;
        if (n6 + 1 >= n10)
            return x1;
        n6 += 1;
        n8 += 12;
    }
}

// manager_sub_01103908 (0x1103908)
void manager_sub_01103908(gptr<S1105> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{}, p2{}, p3{}, p4{}, n6{}, p5{}, p6{}, p7{}, p8{}, n19{}, p9{};
    float xd{};
    int32_t n2{}, n3{}, n4{}, n5{}, n7{}, n8{}, n14{}, n11{}, n12{}, n10{}, n13{}, n9{}, n15{}, n16{}, n17{}, n18{}, n20{}, n21{}, n27{}, n24{}, n26{}, n25{}, n23{}, n22{};
    p2 = slot::GetLayoutClass(p1, fr, xd, nd, 0x1103934u);
    if (at<int32_t>(p2 + 292) == 0)
        n2 = 0;
    else
        n2 = slot::GetGeometryPointerObject(p2 + 192, xd, nd, 0x110394cu);
    if (n2 == 0)
    {
        n3 = slot::SetLayoutObjAccessSwitchThisObjOnly__pfc0(p1, n1, fr, xd, nd, 0x1103a20u);
        if (n3 != 0)
        {
            p3 = p1->u8_0008 == 13 ? (uint32_t)p1 + 32 : (uint32_t)0;
            p4 = at<int32_t>(p3 + 808);
            if (at<int32_t>(p4) > 0)
            {
                n4 = 0;
                n5 = p4;
                n6 = 0;
                for (;;)
                {
                    tick(32);
                    p5 = (n4 << 3) + at<int32_t>(p3 + 824);
                    n7 = at<int32_t>(p5);
                    if (n7 == 0)
                    {
                        if (at<int32_t>(at<int32_t>(p4 + 24) + n6) != 17)
                        {
                            n8 = at<int32_t>(n5);
                            goto L_1103ab8;
                        }
                        n14 = at<int32_t>(p5 + 4);
                        if (n14 != 0)
                        {
                            tick(8);
                            SetFogColAvailableFlag(n14, n1);
                            n5 = at<int32_t>(p3 + 808);
                        }
                    }
                    else
                    {
                        slot::SetLayoutObjAccessSwitchThisObjOnly(n7, n1, n5, n9, n10, n11, n12, n13, fr, xd, nd, 0x1103a7cu);
                        n5 = at<int32_t>(p3 + 808);
                    }
                    n8 = at<int32_t>(n5);
L_1103ab8:;
                    if (n4 + 1 >= n8)
                        break;
                    n4 += 1;
                    n6 += 12;
                }
            }
        }
    }
    else
    {
        p6 = slot::GetLayoutClass(n2, fr, xd, nd, 0x110395cu);
        n15 = at<int8_t>(p6 + 440);
        n16 = slot::SetLayoutObjAccessSwitchThisObjOnly__pfc0(p1, n15, fr, xd, nd, 0x110396cu);
        if (n16 != 0)
        {
            p7 = p1->u8_0008 == 13 ? (uint32_t)p1 + 32 : (uint32_t)0;
            p8 = at<int32_t>(p7 + 808);
            if (at<int32_t>(p8) > 0)
            {
                n17 = 0;
                n18 = p8;
                n19 = 0;
                for (;;)
                {
                    tick(32);
                    p9 = (n17 << 3) + at<int32_t>(p7 + 824);
                    n20 = at<int32_t>(p9);
                    if (n20 == 0)
                    {
                        if (at<int32_t>(at<int32_t>(p8 + 24) + n19) != 17)
                        {
                            n21 = at<int32_t>(n18);
                            goto L_1103a00;
                        }
                        n27 = at<int32_t>(p9 + 4);
                        if (n27 != 0)
                        {
                            tick(8);
                            SetFogColAvailableFlag(n27, n15);
                            n18 = at<int32_t>(p7 + 808);
                        }
                    }
                    else
                    {
                        slot::SetLayoutObjAccessSwitchThisObjOnly(n20, n15, n18, n22, n23, n24, n25, n26, fr, xd, nd, 0x11039c4u);
                        n18 = at<int32_t>(p7 + 808);
                    }
                    n21 = at<int32_t>(n18);
L_1103a00:;
                    if (n17 + 1 >= n21)
                        break;
                    n17 += 1;
                    n19 += 12;
                }
                return;
            }
        }
    }
}

// manager_sub_01104868 (0x1104868)
uint32_t manager_sub_01104868(int32_t n1, int32_t n2, int32_t n3, gptr<S4772> p1, int32_t n4, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 208;
    uint32_t nd{}, p2{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{}, p13{}, p14{}, p15{}, p16{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{};
    int32_t n5{}, n6{}, n7{}, n8{}, n9{};
    at<int32_t>(fr + 112) = n4;
    p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x11048a8u);
    if (n2 == 0)
        n5 = g::a_001e0fe0;
    else
    {
        n6 = slot::GetLayoutClass(n2, fr, xd, nd, 0x11048c4u);
        n5 = n6 != 0 ? (uint32_t)(n6 + 144) : g::a_001e0fe0;
    }
    x1 = p1->f32_001c;
    x2 = at<float>(n5 + 12);
    x3 = vumul(fin(p1->f32_0014), fin(at<float>(n5 + 4)));
    x4 = vumul(fin(p1->f32_0018), fin(at<float>(n5 + 8)));
    p3 = fr;
    at<float>(p3) = vumul(fin(p1->f32_0010), fin(at<float>(n5)));
    at<float>(p3 + 4) = x3;
    at<float>(p3 + 8) = x4;
    at<float>(p3 + 12) = x1;
    n7 = at<int32_t>(p2 + 316);
    at<int32_t>(fr + 116) = at<int32_t>(p2 + 308);
    p4 = slot::GetLayoutClass(n2, fr, xd, nd, 0x11048f8u);
    if (n3 >= 0)
    {
        if (n3 <= 0)
            n8 = at<int32_t>(p4 + 348);
        else
        {
            if ((n3 & 0x10000u) != 0)
                goto L_1104958;
            n8 = at<int32_t>(p4 + 348);
        }
        n9 = at<int32_t>(p4 + 340) + (n3 << 4);
        p5 = n8 + (n3 << 6);
        goto L_11049e0;
    }
L_1104958:;
    vu.set(21, x3);
    vu.set(22, x4);
    vu.set(23, x1);
    vu.set(27, x2);
    slot::GetMotionNodeQuaternionPosToolCoord(fr + 80, fr + 96, n2, n3, 1, fr, xd, nd, 0x1104960u);
    x3 = vu.get(21);
    x4 = vu.get(22);
    x1 = vu.get(23);
    x2 = vu.get(27);
    x5 = vuadd(0.0f, 1.0f);
    x6 = vuadd(0.0f, 1.0f);
    x7 = vuadd(0.0f, 1.0f);
    p6 = fr + 80;
    x8 = fin(at<float>(p6 + 12));
    x9 = vumul(fin(at<float>(p6 + 4)), x7);
    x10 = vumul(fin(at<float>(p6 + 8)), x5);
    x11 = vumul(fin(at<float>(p6)), x6);
    x12 = vuadd(x9, vumul(0.0f, 0.0f));
    x13 = vuadd(x10, vumul(0.0f, 0.0f));
    x14 = vuadd(x11, vumul(0.0f, 0.0f));
    x15 = vuadd(x9, vumul(x12, x5));
    x16 = vuadd(x10, vumul(x13, x6));
    x17 = vuadd(x11, vumul(x14, x7));
    x18 = vumul(x12, x15);
    x19 = vumul(x13, x16);
    x20 = vumul(x14, x17);
    x21 = vumul(x13, x17);
    x22 = vumul(x14, x15);
    x23 = vumul(x12, x16);
    p7 = fr + 16;
    at<float>(p7) = vusub(x5, vuadd(vumul(x19, x7), vumul(x18, x5)));
    at<float>(p7 + 4) = vusub(x22, vumul(x16, x8));
    at<float>(p7 + 8) = vuadd(vumul(vuadd(x21, vumul(x15, x8)), x6), vumul(0.0f, 0.0f));
    at<float>(p7 + 12) = 0.0f;
    at<float>(fr + 16 + 16) = vuadd(vumul(vuadd(x22, vumul(x16, x8)), x7), vumul(0.0f, 0.0f));
    at<float>(fr + 16 + 20) = vusub(x6, vuadd(vumul(x20, x5), vumul(x19, x6)));
    at<float>(fr + 16 + 24) = vusub(x23, vumul(x17, x8));
    at<float>(fr + 16 + 28) = 0.0f;
    at<float>(fr + 16 + 32) = vusub(x21, vumul(x15, x8));
    at<float>(fr + 16 + 36) = vuadd(vumul(vuadd(x23, vumul(x17, x8)), x5), vumul(0.0f, 0.0f));
    at<float>(fr + 16 + 40) = vusub(x7, vuadd(vumul(x18, x6), vumul(x20, x7)));
    at<float>(fr + 16 + 44) = 0.0f;
    x24 = at<float>(fr + 100);
    x25 = at<float>(fr + 104);
    at<float>(fr + 16 + 48) = at<float>(fr + 96);
    at<float>(fr + 16 + 52) = x24;
    at<float>(fr + 16 + 56) = x25;
    at<float>(fr + 16 + 60) = 1.0f;
    n9 = fr + 80;
    p5 = fr + 16;
L_11049e0:;
    x26 = fin(at<float>(n9));
    x27 = fin(at<float>(n9 + 4));
    x28 = fin(at<float>(n9 + 8));
    x29 = fin(at<float>(n9 + 12));
    p8 = (uint32_t)p1 + 32;
    x30 = fin(at<float>(p8));
    x31 = fin(at<float>(p8 + 4));
    x32 = fin(at<float>(p8 + 8));
    x33 = fin(at<float>(p8 + 12));
    at<float>(n7) = vuadd(vuadd(vumul(x30, x29), vumul(x26, x33)), vusub(vumul(x31, x28), vumul(x27, x32)));
    at<float>(n7 + 4) = vuadd(vuadd(vumul(x31, x29), vumul(x27, x33)), vusub(vumul(x32, x26), vumul(x28, x30)));
    at<float>(n7 + 8) = vuadd(vuadd(vumul(x32, x29), vumul(x28, x33)), vusub(vumul(x30, x27), vumul(x26, x31)));
    at<float>(n7 + 12) = vusub(vumul(x29, x33), vuadd(vuadd(vumul(x26, x30), vumul(x27, x31)), vumul(x28, x32)));
    x34 = fin(at<float>(n7));
    x35 = fin(at<float>(n7 + 4));
    x36 = fin(at<float>(n7 + 8));
    x37 = fin(at<float>(n7 + 12));
    x38 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x34, x34), vumul(x35, x35)), vumul(x36, x36)), vumul(x37, x37)));
    at<float>(n7) = vumul(x34, x38);
    at<float>(n7 + 4) = vumul(x35, x38);
    at<float>(n7 + 8) = vumul(x36, x38);
    at<float>(n7 + 12) = vumul(x37, x38);
    p9 = at<int32_t>(fr + 116);
    p10 = fr;
    x39 = fin(at<float>(p10));
    x40 = fin(at<float>(p10 + 4));
    x41 = fin(at<float>(p10 + 8));
    x42 = at<float>(p10 + 12);
    x43 = fin(x42);
    x44 = at<float>(p5 + 4);
    x45 = at<float>(p5 + 8);
    x46 = at<float>(p5 + 20);
    x47 = at<float>(p5 + 24);
    x48 = at<float>(p5 + 36);
    x49 = at<float>(p5 + 40);
    x50 = at<float>(p5 + 52);
    x51 = at<float>(p5 + 56);
    x52 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p5 + 12)), x39), vumul(fin(at<float>(p5 + 28)), x40)), vumul(fin(at<float>(p5 + 44)), x41)), vumul(fin(at<float>(p5 + 60)), x43));
    at<float>(p9) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p5)), x39), vumul(fin(at<float>(p5 + 16)), x40)), vumul(fin(at<float>(p5 + 32)), x41)), vumul(fin(at<float>(p5 + 48)), x43));
    at<float>(p9 + 4) = vuadd(vuadd(vuadd(vumul(fin(x44), x39), vumul(fin(x46), x40)), vumul(fin(x48), x41)), vumul(fin(x50), x43));
    at<float>(p9 + 8) = vuadd(vuadd(vuadd(vumul(fin(x45), x39), vumul(fin(x47), x40)), vumul(fin(x49), x41)), vumul(fin(x51), x43));
    at<float>(p9 + 12) = x52;
    p11 = at<int32_t>(p2 + 316);
    vu.set(21, x3);
    vu.set(22, x4);
    vu.set(23, x1);
    vu.set(27, x2);
    slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 16, -32768, g::a_001e0fa0, fr, xd, nd, 0x1104a7cu);
    x53 = fin(at<float>(p11));
    x54 = fin(at<float>(p11 + 4));
    x55 = fin(at<float>(p11 + 8));
    x56 = fin(at<float>(p11 + 12));
    p12 = fr + 16;
    x57 = fin(at<float>(p12));
    x58 = fin(at<float>(p12 + 4));
    x59 = fin(at<float>(p12 + 8));
    x60 = fin(at<float>(p12 + 12));
    at<float>(p11) = vuadd(vuadd(vumul(x57, x56), vumul(x53, x60)), vusub(vumul(x58, x55), vumul(x54, x59)));
    at<float>(p11 + 4) = vuadd(vuadd(vumul(x58, x56), vumul(x54, x60)), vusub(vumul(x59, x53), vumul(x55, x57)));
    at<float>(p11 + 8) = vuadd(vuadd(vumul(x59, x56), vumul(x55, x60)), vusub(vumul(x57, x54), vumul(x53, x58)));
    at<float>(p11 + 12) = vusub(vumul(x56, x60), vuadd(vuadd(vumul(x53, x57), vumul(x54, x58)), vumul(x55, x59)));
    p13 = at<int32_t>(p2 + 344);
    p14 = at<int32_t>(p2 + 316);
    p15 = at<int32_t>(p2 + 308);
    x61 = vuadd(0.0f, 1.0f);
    x62 = vuadd(0.0f, 1.0f);
    x63 = vuadd(0.0f, 1.0f);
    x64 = fin(at<float>(p14 + 12));
    x65 = vumul(fin(at<float>(p14 + 4)), x63);
    x66 = vumul(fin(at<float>(p14 + 8)), x61);
    x67 = vumul(fin(at<float>(p14)), x62);
    x68 = vuadd(x65, vumul(0.0f, 0.0f));
    x69 = vuadd(x66, vumul(0.0f, 0.0f));
    x70 = vuadd(x67, vumul(0.0f, 0.0f));
    x71 = vuadd(x65, vumul(x68, x61));
    x72 = vuadd(x66, vumul(x69, x62));
    x73 = vuadd(x67, vumul(x70, x63));
    x74 = vumul(x68, x71);
    x75 = vumul(x69, x72);
    x76 = vumul(x70, x73);
    x77 = vumul(x69, x73);
    x78 = vumul(x70, x71);
    x79 = vumul(x68, x72);
    at<float>(p13) = vusub(x61, vuadd(vumul(x75, x63), vumul(x74, x61)));
    at<float>(p13 + 4) = vusub(x78, vumul(x72, x64));
    at<float>(p13 + 8) = vuadd(vumul(vuadd(x77, vumul(x71, x64)), x62), vumul(0.0f, 0.0f));
    at<float>(p13 + 12) = 0.0f;
    at<float>(p13 + 16) = vuadd(vumul(vuadd(x78, vumul(x72, x64)), x63), vumul(0.0f, 0.0f));
    at<float>(p13 + 20) = vusub(x62, vuadd(vumul(x76, x61), vumul(x75, x62)));
    at<float>(p13 + 24) = vusub(x79, vumul(x73, x64));
    at<float>(p13 + 28) = 0.0f;
    at<float>(p13 + 32) = vusub(x77, vumul(x71, x64));
    at<float>(p13 + 36) = vuadd(vumul(vuadd(x79, vumul(x73, x64)), x61), vumul(0.0f, 0.0f));
    at<float>(p13 + 40) = vusub(x63, vuadd(vumul(x74, x62), vumul(x76, x63)));
    at<float>(p13 + 44) = 0.0f;
    x80 = at<float>(p15 + 4);
    x81 = at<float>(p15 + 8);
    at<float>(p13 + 48) = at<float>(p15);
    at<float>(p13 + 52) = x80;
    at<float>(p13 + 56) = x81;
    at<float>(p13 + 60) = 1.0f;
    x82 = p1->f32_003c;
    x83 = at<float>(n5 + 12);
    x84 = vumul(fin(p1->f32_0034), fin(at<float>(n5 + 4)));
    x85 = vumul(fin(p1->f32_0038), fin(at<float>(n5 + 8)));
    at<float>(p2 + 144) = vumul(fin(p1->f32_0030), fin(at<float>(n5)));
    at<float>(p2 + 148) = x84;
    at<float>(p2 + 152) = x85;
    at<float>(p2 + 156) = x82;
    at<int32_t>(at<int32_t>(p2 + 312)) = 2;
    p16 = at<int32_t>(p2 + 312);
    at<int32_t>(p16 + 4) = at<int32_t>(fr + 112);
    at<float>(p2 + 64) = 1.0f;
    vu.set(21, x84);
    vu.set(22, x85);
    vu.set(23, x82);
    vu.set(27, x83);
    vu.set(35, x42);
    vu.set(41, x72);
    vu.set(42, x73);
    vu.set(43, x52);
    r_f0 = 1.0f;
    return p16;
}

// manager_sub_01104BA0 (0x1104ba0)
int32_t manager_sub_01104BA0(int32_t n1, int32_t n2, int32_t n3, gptr<S1105> p1, int32_t n4, int32_t n5, gptr<S4782> p2, gptr<S4783> p3, float x1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    float x2 = vu.get(41);
    float x3 = vu.get(42);
    const uint32_t fr = sp - 288;
    int32_t n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n17{}, n14{}, n16{}, n18{}, n15{}, n19{}, n20{}, n21{};
    uint32_t nd{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{};
    float x4{}, xd{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x25{}, x29{}, x27{}, x26{}, x24{}, x30{}, x28{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{};
    q128 q1{};
    at<int32_t>(fr + 176) = n1;
    at<int32_t>(fr + 180) = n2;
    at<int32_t>(fr + 184) = n4;
    n6 = at<int32_t>(sp);
    p4 = slot::GetCharacterClass(n3, x4, nd, 0x1104bfcu);
    if (p4 != 0)
    {
        p5 = slot::GetLayoutClass(p1, fr, xd, nd, 0x1104c14u);
        if (9.999999e-05f >= fin(x1))
            n7 = 0;
        else
        {
            n8 = at<int32_t>(p4 + 3640) + (at<int16_t>(p4 + 882) << 2);
            tick(8);
            n9 = ClipCollisionVariableXZSurface(fr + 16, p2, n6, n8, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
            x2 = vu.get(41);
            x3 = vu.get(42);
            q1 = at<q128>(fr + 80);
            if (n9 == 0)
            {
                if (n5 != 0)
                {
                    n7 = 0;
                    w1 = q1.hi;
                    n10 = 17891328;
                }
                else
                {
                    at<int32_t>(fr) = 0;
                    vu.hset(2, q1.hi);
                    n11 = slot::ClipCollisionDirectCallBack(fr + 16, p2, n6, n8, 0, 0, 0, g::a_0110c790, fr, xd, nd, 0x1104cf8u);
                    x2 = vu.get(41);
                    x3 = vu.get(42);
                    w1 = vu.hget(2);
                    if (n11 == 0)
                        n7 = 0;
                    else
                    {
                        tick(8);
                        n12 = GetGeometryPointerSurfacePlane(fr + 16, fr);
                        x5 = fin(p3->f32_0000);
                        x6 = fin(p3->f32_0004);
                        x7 = fin(p3->f32_0008);
                        x8 = fin(p3->f32_000c);
                        x9 = vumul(x6, x6);
                        x10 = vumul(x7, x7);
                        x11 = vumul(x6, x8);
                        x12 = vusub(1.0f, 1.0f);
                        x13 = vuadd(1.0f, 1.0f);
                        at<float>(fr + 96) = vuadd(vumul(vusub(vusub(0.0f, x9), x10), x13), 1.0f);
                        at<float>(fr + 100) = vumul(vuadd(0.0f, vusub(vumul(x6, x5), vumul(x8, x7))), x13);
                        at<float>(fr + 104) = vumul(vuadd(vumul(x5, x7), x11), x13);
                        at<float>(fr + 108) = x12;
                        vu.set(21, x9);
                        vu.set(22, x10);
                        vu.set(23, x13);
                        vu.set(27, x12);
                        slot::GetPlaneFittingVector(fr + 96, n12, fr + 96, xd, nd, 0x1104d68u);
                        n13 = at<int32_t>(p5 + 316);
                        vu.set(31, vumul(x5, x8));
                        vu.set(35, x11);
                        slot::GetQuaternionByAxisDirZY(n13, n12, fr + 96, fr, xd, nd, 0x1104d78u);
                        slot::GetGeometryPointerPosition(at<int32_t>(p5 + 308), fr + 16, fr, xd, nd, 0x1104d84u);
                        n7 = 1;
                        w1 = vu.hget(2);
                        x2 = vu.get(41);
                        x3 = vu.get(42);
                    }
                }
            }
            else
            {
                at<q128>(at<int32_t>(p5 + 308)) = q1;
                p6 = at<int32_t>(p5 + 316);
                vu.hset(2, q1.hi);
                slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 96, 16384, g::a_001e0fa0, fr, xd, nd, 0x1104c84u);
                x14 = fin(g::f32_001e0f40);
                x15 = fin(g::f32_001e0f44);
                x16 = fin(g::f32_001e0f48);
                x17 = fin(g::f32_001e0f4c);
                x18 = fin(at<float>(fr + 96));
                x19 = fin(at<float>(fr + 100));
                x20 = fin(at<float>(fr + 104));
                x21 = fin(at<float>(fr + 108));
                at<float>(p6) = vuadd(vuadd(vumul(x18, x17), vumul(x14, x21)), vusub(vumul(x19, x16), vumul(x15, x20)));
                at<float>(p6 + 4) = vuadd(vuadd(vumul(x19, x17), vumul(x15, x21)), vusub(vumul(x20, x14), vumul(x16, x18)));
                at<float>(p6 + 8) = vuadd(vuadd(vumul(x20, x17), vumul(x16, x21)), vusub(vumul(x18, x15), vumul(x14, x19)));
                at<float>(p6 + 12) = vusub(vumul(x17, x21), vuadd(vuadd(vumul(x14, x18), vumul(x15, x19)), vumul(x16, x20)));
                n7 = 1;
                w1 = q1.hi;
            }
        }
        if (n7 == 0)
        {
            x22 = at<float>(p5 + 144);
            if (fin(x22) != 1.0f)
            {
                x4 = 1.0f;
                goto L_1104e9c;
            }
            vu.hset(2, w1);
            tick(8);
            x4 = ForceDeleteLayoutObjChildLink(p1, n14, n15, n16, n17, n18, n10, x23, x24, x25, x26, x27, x28, x29, x30, fr);
            x2 = vu.get(41);
            x3 = vu.get(42);
            w1 = vu.hget(2);
            at<int32_t>(p5 + 144) = 0;
        }
        else
        {
            p7 = at<int32_t>(p5 + 308);
            p8 = at<int32_t>(p5 + 344);
            p9 = at<int32_t>(p5 + 316);
            x31 = vuadd(0.0f, 1.0f);
            x32 = vuadd(0.0f, 1.0f);
            x33 = vuadd(0.0f, 1.0f);
            x34 = fin(at<float>(p9 + 12));
            x35 = vumul(fin(at<float>(p9 + 4)), x33);
            x36 = vumul(fin(at<float>(p9 + 8)), x31);
            x37 = vumul(fin(at<float>(p9)), x32);
            x38 = vuadd(x35, vumul(0.0f, 0.0f));
            x39 = vuadd(x36, vumul(0.0f, 0.0f));
            x40 = vuadd(x37, vumul(0.0f, 0.0f));
            x41 = vuadd(x35, vumul(x38, x31));
            x2 = vuadd(x36, vumul(x39, x32));
            x3 = vuadd(x37, vumul(x40, x33));
            x42 = vumul(x38, x41);
            x43 = vumul(x39, x2);
            x44 = vumul(x40, x3);
            x45 = vumul(x39, x3);
            x46 = vumul(x40, x41);
            x47 = vumul(x38, x2);
            at<float>(p8) = vusub(x31, vuadd(vumul(x43, x33), vumul(x42, x31)));
            at<float>(p8 + 4) = vusub(x46, vumul(x2, x34));
            at<float>(p8 + 8) = vuadd(vumul(vuadd(x45, vumul(x41, x34)), x32), vumul(0.0f, 0.0f));
            at<float>(p8 + 12) = 0.0f;
            at<float>(p8 + 16) = vuadd(vumul(vuadd(x46, vumul(x2, x34)), x33), vumul(0.0f, 0.0f));
            at<float>(p8 + 20) = vusub(x32, vuadd(vumul(x44, x31), vumul(x43, x32)));
            at<float>(p8 + 24) = vusub(x47, vumul(x3, x34));
            at<float>(p8 + 28) = 0.0f;
            at<float>(p8 + 32) = vusub(x45, vumul(x41, x34));
            at<float>(p8 + 36) = vuadd(vumul(vuadd(x47, vumul(x3, x34)), x31), vumul(0.0f, 0.0f));
            at<float>(p8 + 40) = vusub(x33, vuadd(vumul(x42, x32), vumul(x44, x33)));
            at<float>(p8 + 44) = 0.0f;
            x48 = at<float>(p7 + 4);
            x49 = at<float>(p7 + 8);
            at<float>(p8 + 48) = at<float>(p7);
            at<float>(p8 + 52) = x48;
            at<float>(p8 + 56) = x49;
            at<float>(p8 + 60) = 1.0f;
            x4 = at<float>(p5 + 144);
            if (fin(x4) != 1.0f)
            {
                vu.hset(2, w1);
                tick(8);
                SetGeometryPointerNodePosState(fr + 112, p1, 0, g::a_001e0f40, g::a_001e0fd0);
                tick(8);
                ForceParentLayoutObj(p1, fr + 16, fr);
                n19 = at<int32_t>(fr + 180);
                n20 = at<int32_t>(fr + 184);
                n21 = at<int32_t>(fr + 176);
                vu.set(41, x2);
                vu.set(42, x3);
                slot::ExecEff(n19, p1, n20, n21, fr + 112, fr, x4, nd, 0x1104e6cu);
                x2 = vu.get(41);
                x3 = vu.get(42);
                w1 = vu.hget(2);
                at<float>(p5 + 144) = 1.0f;
            }
        }
    }
L_1104e9c:;
    vu.set(41, x2);
    vu.set(42, x3);
    vu.hset(2, w1);
    r_f0 = x4;
    return 0;
}

// updateWindGeo (0x1104ed0)
int32_t updateWindGeo(int32_t n1, int32_t n2, int32_t n3, gptr<S4772> p1, int32_t n4, int32_t n5, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 208;
    uint32_t nd{}, p2{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{}, p13{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{};
    int32_t n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{};
    at<int32_t>(fr + 116) = n4;
    at<int32_t>(fr + 120) = n5;
    at<int32_t>(fr + 112) = n1;
    p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1104f18u);
    if (n2 == 0)
        n6 = g::a_001e0fe0;
    else
    {
        n7 = slot::GetLayoutClass(n2, fr, xd, nd, 0x1104f30u);
        n6 = n7 != 0 ? (uint32_t)(n7 + 144) : g::a_001e0fe0;
    }
    x1 = p1->f32_001c;
    x2 = at<float>(n6 + 12);
    x3 = vx::mul(p1->f32_0014, at<float>(n6 + 4));
    x4 = vx::mul(p1->f32_0018, at<float>(n6 + 8));
    p3 = fr;
    at<float>(p3) = vx::mul(p1->f32_0010, at<float>(n6));
    at<float>(p3 + 4) = x3;
    at<float>(p3 + 8) = x4;
    at<float>(p3 + 12) = x1;
    n8 = at<int32_t>(p2 + 316);
    n9 = at<int32_t>(p2 + 308);
    p4 = slot::GetLayoutClass(n2, fr, xd, nd, 0x1104f5cu);
    if (n3 >= 0)
    {
        if (n3 <= 0)
            n10 = at<int32_t>(p4 + 348);
        else
        {
            if ((n3 & 0x10000u) != 0)
                goto L_1104fa4;
            n10 = at<int32_t>(p4 + 348);
        }
        n11 = at<int32_t>(p4 + 340) + (n3 << 4);
        p5 = n10 + (n3 << 6);
        goto L_1105044;
    }
L_1104fa4:;
    vu.set(21, x3);
    vu.set(22, x4);
    vu.set(23, x1);
    vu.set(27, x2);
    slot::GetMotionNodeQuaternionPosToolCoord(fr + 80, fr + 96, n2, n3, 1, fr, xd, nd, 0x1104fc0u);
    x3 = vu.get(21);
    x4 = vu.get(22);
    x1 = vu.get(23);
    x2 = vu.get(27);
    x5 = vx::add(0.0f, 1.0f);
    x6 = vx::add(0.0f, 1.0f);
    x7 = vx::add(0.0f, 1.0f);
    p6 = fr + 80;
    x8 = at<float>(p6 + 12);
    x9 = vx::mul(at<float>(p6 + 4), x7);
    x10 = vx::mul(at<float>(p6 + 8), x5);
    x11 = vx::mul(at<float>(p6), x6);
    x12 = vx::add(x9, vx::mul(0.0f, 0.0f));
    x13 = vx::add(x10, vx::mul(0.0f, 0.0f));
    x14 = vx::add(x11, vx::mul(0.0f, 0.0f));
    x15 = vx::add(x9, vx::mul(x12, x5));
    x16 = vx::add(x10, vx::mul(x13, x6));
    x17 = vx::add(x11, vx::mul(x14, x7));
    x18 = vx::mul(x12, x15);
    x19 = vx::mul(x13, x16);
    x20 = vx::mul(x14, x17);
    x21 = vx::mul(x13, x17);
    x22 = vx::mul(x14, x15);
    x23 = vx::mul(x12, x16);
    at<float>(fr + 16) = vx::sub(x5, vx::add(vx::mul(x19, x7), vx::mul(x18, x5)));
    at<float>(fr + 20) = vx::sub(x22, vx::mul(x16, x8));
    at<float>(fr + 24) = vx::add(vx::mul(vx::add(x21, vx::mul(x15, x8)), x6), vx::mul(0.0f, 0.0f));
    at<float>(fr + 28) = 0.0f;
    at<float>(fr + 32) = vx::add(vx::mul(vx::add(x22, vx::mul(x16, x8)), x7), vx::mul(0.0f, 0.0f));
    at<float>(fr + 36) = vx::sub(x6, vx::add(vx::mul(x20, x5), vx::mul(x19, x6)));
    at<float>(fr + 40) = vx::sub(x23, vx::mul(x17, x8));
    at<float>(fr + 44) = 0.0f;
    at<float>(fr + 48) = vx::sub(x21, vx::mul(x15, x8));
    at<float>(fr + 52) = vx::add(vx::mul(vx::add(x23, vx::mul(x17, x8)), x5), vx::mul(0.0f, 0.0f));
    at<float>(fr + 56) = vx::sub(x7, vx::add(vx::mul(x18, x6), vx::mul(x20, x7)));
    at<float>(fr + 60) = 0.0f;
    x24 = at<float>(fr + 100);
    x25 = at<float>(fr + 104);
    at<float>(fr + 64) = at<float>(fr + 96);
    at<float>(fr + 68) = x24;
    at<float>(fr + 72) = x25;
    at<float>(fr + 76) = 1.0f;
    n11 = fr + 80;
    p5 = fr + 16;
L_1105044:;
    x26 = at<float>(n11);
    x27 = at<float>(n11 + 4);
    x28 = at<float>(n11 + 8);
    x29 = at<float>(n11 + 12);
    p7 = (uint32_t)p1 + 32;
    x30 = at<float>(p7);
    x31 = at<float>(p7 + 4);
    x32 = at<float>(p7 + 8);
    x33 = at<float>(p7 + 12);
    at<float>(n8) = vx::add(vx::add(vx::mul(x30, x29), vx::mul(x26, x33)), vx::sub(vx::mul(x31, x28), vx::mul(x27, x32)));
    at<float>(n8 + 4) = vx::add(vx::add(vx::mul(x31, x29), vx::mul(x27, x33)), vx::sub(vx::mul(x32, x26), vx::mul(x28, x30)));
    at<float>(n8 + 8) = vx::add(vx::add(vx::mul(x32, x29), vx::mul(x28, x33)), vx::sub(vx::mul(x30, x27), vx::mul(x26, x31)));
    at<float>(n8 + 12) = vx::sub(vx::mul(x29, x33), vx::add(vx::add(vx::mul(x26, x30), vx::mul(x27, x31)), vx::mul(x28, x32)));
    x34 = at<float>(n8);
    x35 = at<float>(n8 + 4);
    x36 = at<float>(n8 + 8);
    x37 = at<float>(n8 + 12);
    x38 = vx::rsqrt(1.0f, vx::add(vx::add(vx::add(vx::mul(x34, x34), vx::mul(x35, x35)), vx::mul(x36, x36)), vx::mul(x37, x37)));
    at<float>(n8) = vx::mul(x34, x38);
    at<float>(n8 + 4) = vx::mul(x35, x38);
    at<float>(n8 + 8) = vx::mul(x36, x38);
    at<float>(n8 + 12) = vx::mul(x37, x38);
    p8 = fr;
    x39 = at<float>(p8);
    x40 = at<float>(p8 + 4);
    x41 = at<float>(p8 + 8);
    x42 = at<float>(p8 + 12);
    x43 = at<float>(p5 + 4);
    x44 = at<float>(p5 + 8);
    x45 = at<float>(p5 + 20);
    x46 = at<float>(p5 + 24);
    x47 = at<float>(p5 + 36);
    x48 = at<float>(p5 + 40);
    x49 = at<float>(p5 + 52);
    x50 = at<float>(p5 + 56);
    x51 = vx::add(vx::add(vx::add(vx::mul(at<float>(p5 + 12), x39), vx::mul(at<float>(p5 + 28), x40)), vx::mul(at<float>(p5 + 44), x41)), vx::mul(at<float>(p5 + 60), x42));
    at<float>(n9) = vx::add(vx::add(vx::add(vx::mul(at<float>(p5), x39), vx::mul(at<float>(p5 + 16), x40)), vx::mul(at<float>(p5 + 32), x41)), vx::mul(at<float>(p5 + 48), x42));
    at<float>(n9 + 4) = vx::add(vx::add(vx::add(vx::mul(x43, x39), vx::mul(x45, x40)), vx::mul(x47, x41)), vx::mul(x49, x42));
    at<float>(n9 + 8) = vx::add(vx::add(vx::add(vx::mul(x44, x39), vx::mul(x46, x40)), vx::mul(x48, x41)), vx::mul(x50, x42));
    at<float>(n9 + 12) = x51;
    p9 = at<int32_t>(p2 + 316);
    vu.set(21, x3);
    vu.set(22, x4);
    vu.set(23, x1);
    vu.set(27, x2);
    slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 16, -32768, g::a_001e0fa0, fr, x52, nd, 0x11050dcu);
    x53 = at<float>(p9);
    x54 = at<float>(p9 + 4);
    x55 = at<float>(p9 + 8);
    x56 = at<float>(p9 + 12);
    p10 = fr + 16;
    x57 = at<float>(p10);
    x58 = at<float>(p10 + 4);
    x59 = at<float>(p10 + 8);
    x60 = at<float>(p10 + 12);
    at<float>(p9) = vx::add(vx::add(vx::mul(x57, x56), vx::mul(x53, x60)), vx::sub(vx::mul(x58, x55), vx::mul(x54, x59)));
    at<float>(p9 + 4) = vx::add(vx::add(vx::mul(x58, x56), vx::mul(x54, x60)), vx::sub(vx::mul(x59, x53), vx::mul(x55, x57)));
    at<float>(p9 + 8) = vx::add(vx::add(vx::mul(x59, x56), vx::mul(x55, x60)), vx::sub(vx::mul(x57, x54), vx::mul(x53, x58)));
    at<float>(p9 + 12) = vx::sub(vx::mul(x56, x60), vx::add(vx::add(vx::mul(x53, x57), vx::mul(x54, x58)), vx::mul(x55, x59)));
    x61 = p1->f32_003c;
    x62 = at<float>(n6 + 12);
    x63 = vx::mul(p1->f32_0034, at<float>(n6 + 4));
    x64 = vx::mul(p1->f32_0038, at<float>(n6 + 8));
    at<float>(p2 + 64) = vx::mul(p1->f32_0030, at<float>(n6));
    at<float>(p2 + 68) = x63;
    at<float>(p2 + 72) = x64;
    at<float>(p2 + 76) = x61;
    p11 = at<int32_t>(p2 + 308);
    p12 = at<int32_t>(p2 + 344);
    p13 = at<int32_t>(p2 + 316);
    x65 = vx::add(0.0f, 1.0f);
    x66 = vx::add(0.0f, 1.0f);
    x67 = vx::add(0.0f, 1.0f);
    x68 = at<float>(p13 + 12);
    x69 = vx::mul(at<float>(p13 + 4), x67);
    x70 = vx::mul(at<float>(p13 + 8), x65);
    x71 = vx::mul(at<float>(p13), x66);
    x72 = vx::add(x69, vx::mul(0.0f, 0.0f));
    x73 = vx::add(x70, vx::mul(0.0f, 0.0f));
    x74 = vx::add(x71, vx::mul(0.0f, 0.0f));
    x75 = vx::add(x69, vx::mul(x72, x65));
    x76 = vx::add(x70, vx::mul(x73, x66));
    x77 = vx::add(x71, vx::mul(x74, x67));
    x78 = vx::mul(x72, x75);
    x79 = vx::mul(x73, x76);
    x80 = vx::mul(x74, x77);
    x81 = vx::mul(x73, x77);
    x82 = vx::mul(x74, x75);
    x83 = vx::mul(x72, x76);
    at<float>(p12) = vx::sub(x65, vx::add(vx::mul(x79, x67), vx::mul(x78, x65)));
    at<float>(p12 + 4) = vx::sub(x82, vx::mul(x76, x68));
    at<float>(p12 + 8) = vx::add(vx::mul(vx::add(x81, vx::mul(x75, x68)), x66), vx::mul(0.0f, 0.0f));
    at<float>(p12 + 12) = 0.0f;
    at<float>(p12 + 16) = vx::add(vx::mul(vx::add(x82, vx::mul(x76, x68)), x67), vx::mul(0.0f, 0.0f));
    at<float>(p12 + 20) = vx::sub(x66, vx::add(vx::mul(x80, x65), vx::mul(x79, x66)));
    at<float>(p12 + 24) = vx::sub(x83, vx::mul(x77, x68));
    at<float>(p12 + 28) = 0.0f;
    at<float>(p12 + 32) = vx::sub(x81, vx::mul(x75, x68));
    at<float>(p12 + 36) = vx::add(vx::mul(vx::add(x83, vx::mul(x77, x68)), x65), vx::mul(0.0f, 0.0f));
    at<float>(p12 + 40) = vx::sub(x67, vx::add(vx::mul(x78, x66), vx::mul(x80, x67)));
    at<float>(p12 + 44) = 0.0f;
    x84 = at<float>(p11 + 4);
    x85 = at<float>(p11 + 8);
    at<float>(p12 + 48) = at<float>(p11);
    at<float>(p12 + 52) = x84;
    at<float>(p12 + 56) = x85;
    at<float>(p12 + 60) = 1.0f;
    n12 = at<int32_t>(fr + 120);
    if (n12 == 0)
    {
        n12 = p1->i8_0040;
        n13 = at<int32_t>(fr + 112);
        if (n12 != 0)
        {
            n14 = slot::GetLayoutClass(n13, fr, xd, nd, 0x11051ccu);
            n15 = at<int32_t>(fr + 112);
            at<int32_t>(fr + 32) = n14 + 440;
            at<int32_t>(fr + 40) = n14 + 64;
            at<int32_t>(fr + 44) = n14 + 68;
            at<int32_t>(fr + 36) = n14 + 72;
            tick(8);
            SetGeometryPointerNodePosState(fr + 48, n15, 0, g::a_001e0f40, g::a_001e0fd0);
            n16 = at<int32_t>(fr + 116);
            vu.set(21, x63);
            vu.set(22, x64);
            vu.set(23, x61);
            vu.set(27, x62);
            vu.set(35, x42);
            vu.set(41, x76);
            vu.set(42, x77);
            vu.set(43, x51);
            tick(8);
            n12 = SequenceKickWind(n16, fr + 32, n14 + 72, slot::reg(11), fr, x52);
            x63 = vu.get(21);
            x64 = vu.get(22);
            x61 = vu.get(23);
            x62 = vu.get(27);
            x42 = vu.get(35);
            x76 = vu.get(41);
            x77 = vu.get(42);
            x51 = vu.get(43);
        }
    }
    vu.set(21, x63);
    vu.set(22, x64);
    vu.set(23, x61);
    vu.set(27, x62);
    vu.set(35, x42);
    vu.set(41, x76);
    vu.set(42, x77);
    vu.set(43, x51);
    r_f0 = x52;
    return n12;
}

// updateWindBoxGeo (0x1105248)
int32_t updateWindBoxGeo(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 208;
    uint32_t nd{}, p1{}, p2{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{}, p13{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{}, x88{}, x89{}, x90{}, x91{};
    int32_t n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{};
    q128 q1{};
    uint64_t w2{};
    at<int32_t>(fr + 116) = n5;
    at<int32_t>(fr + 120) = n6;
    at<int32_t>(fr + 112) = n1;
    p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1105294u);
    if (n2 == 0)
        n7 = g::a_001e0fe0;
    else
    {
        n8 = slot::GetLayoutClass(n2, fr, xd, nd, 0x11052acu);
        n7 = n8 != 0 ? (uint32_t)(n8 + 144) : g::a_001e0fe0;
    }
    p2 = n4 + 16;
    x1 = at<float>(p2 + 12);
    x2 = at<float>(n7 + 12);
    x3 = vx::mul(at<float>(p2 + 4), at<float>(n7 + 4));
    x4 = vx::mul(at<float>(p2 + 8), at<float>(n7 + 8));
    p3 = fr;
    at<float>(p3) = vx::mul(at<float>(p2), at<float>(n7));
    at<float>(p3 + 4) = x3;
    at<float>(p3 + 8) = x4;
    at<float>(p3 + 12) = x1;
    n9 = at<int32_t>(p1 + 316);
    n10 = at<int32_t>(p1 + 308);
    p4 = slot::GetLayoutClass(n2, fr, xd, nd, 0x11052d4u);
    if (n3 >= 0)
    {
        if (n3 <= 0)
            n11 = at<int32_t>(p4 + 348);
        else
        {
            if ((n3 & 0x10000u) != 0)
                goto L_110531c;
            n11 = at<int32_t>(p4 + 348);
        }
        n12 = at<int32_t>(p4 + 340) + (n3 << 4);
        p5 = n11 + (n3 << 6);
        goto L_11053bc;
    }
L_110531c:;
    vu.set(21, x3);
    vu.set(22, x4);
    vu.set(23, x1);
    vu.set(27, x2);
    slot::GetMotionNodeQuaternionPosToolCoord(fr + 80, fr + 96, n2, n3, 1, fr, xd, nd, 0x1105338u);
    x3 = vu.get(21);
    x4 = vu.get(22);
    x1 = vu.get(23);
    x2 = vu.get(27);
    w1 = vu.hget(3);
    x5 = vx::add(0.0f, 1.0f);
    x6 = vx::add(0.0f, 1.0f);
    x7 = vx::add(0.0f, 1.0f);
    p6 = fr + 80;
    x8 = at<float>(p6 + 12);
    x9 = vx::mul(at<float>(p6 + 4), x7);
    x10 = vx::mul(at<float>(p6 + 8), x5);
    x11 = vx::mul(at<float>(p6), x6);
    x12 = vx::add(x9, vx::mul(0.0f, 0.0f));
    x13 = vx::add(x10, vx::mul(0.0f, 0.0f));
    x14 = vx::add(x11, vx::mul(0.0f, 0.0f));
    x15 = vx::add(x9, vx::mul(x12, x5));
    x16 = vx::add(x10, vx::mul(x13, x6));
    x17 = vx::add(x11, vx::mul(x14, x7));
    x18 = vx::mul(x12, x15);
    x19 = vx::mul(x13, x16);
    x20 = vx::mul(x14, x17);
    x21 = vx::mul(x13, x17);
    x22 = vx::mul(x14, x15);
    x23 = vx::mul(x12, x16);
    at<float>(fr + 16) = vx::sub(x5, vx::add(vx::mul(x19, x7), vx::mul(x18, x5)));
    at<float>(fr + 20) = vx::sub(x22, vx::mul(x16, x8));
    at<float>(fr + 24) = vx::add(vx::mul(vx::add(x21, vx::mul(x15, x8)), x6), vx::mul(0.0f, 0.0f));
    at<float>(fr + 28) = 0.0f;
    at<float>(fr + 32) = vx::add(vx::mul(vx::add(x22, vx::mul(x16, x8)), x7), vx::mul(0.0f, 0.0f));
    at<float>(fr + 36) = vx::sub(x6, vx::add(vx::mul(x20, x5), vx::mul(x19, x6)));
    at<float>(fr + 40) = vx::sub(x23, vx::mul(x17, x8));
    at<float>(fr + 44) = 0.0f;
    at<float>(fr + 48) = vx::sub(x21, vx::mul(x15, x8));
    at<float>(fr + 52) = vx::add(vx::mul(vx::add(x23, vx::mul(x17, x8)), x5), vx::mul(0.0f, 0.0f));
    at<float>(fr + 56) = vx::sub(x7, vx::add(vx::mul(x18, x6), vx::mul(x20, x7)));
    at<float>(fr + 60) = 0.0f;
    x24 = at<float>(fr + 100);
    x25 = at<float>(fr + 104);
    at<float>(fr + 64) = at<float>(fr + 96);
    at<float>(fr + 68) = x24;
    at<float>(fr + 72) = x25;
    at<float>(fr + 76) = 1.0f;
    n12 = fr + 80;
    p5 = fr + 16;
L_11053bc:;
    x26 = at<float>(n12);
    x27 = at<float>(n12 + 4);
    x28 = at<float>(n12 + 8);
    x29 = at<float>(n12 + 12);
    p7 = n4 + 32;
    x30 = at<float>(p7);
    x31 = at<float>(p7 + 4);
    x32 = at<float>(p7 + 8);
    x33 = at<float>(p7 + 12);
    at<float>(n9) = vx::add(vx::add(vx::mul(x30, x29), vx::mul(x26, x33)), vx::sub(vx::mul(x31, x28), vx::mul(x27, x32)));
    at<float>(n9 + 4) = vx::add(vx::add(vx::mul(x31, x29), vx::mul(x27, x33)), vx::sub(vx::mul(x32, x26), vx::mul(x28, x30)));
    at<float>(n9 + 8) = vx::add(vx::add(vx::mul(x32, x29), vx::mul(x28, x33)), vx::sub(vx::mul(x30, x27), vx::mul(x26, x31)));
    at<float>(n9 + 12) = vx::sub(vx::mul(x29, x33), vx::add(vx::add(vx::mul(x26, x30), vx::mul(x27, x31)), vx::mul(x28, x32)));
    x34 = at<float>(n9);
    x35 = at<float>(n9 + 4);
    x36 = at<float>(n9 + 8);
    x37 = at<float>(n9 + 12);
    x38 = vx::rsqrt(1.0f, vx::add(vx::add(vx::add(vx::mul(x34, x34), vx::mul(x35, x35)), vx::mul(x36, x36)), vx::mul(x37, x37)));
    at<float>(n9) = vx::mul(x34, x38);
    at<float>(n9 + 4) = vx::mul(x35, x38);
    at<float>(n9 + 8) = vx::mul(x36, x38);
    at<float>(n9 + 12) = vx::mul(x37, x38);
    p8 = fr;
    x39 = at<float>(p8);
    x40 = at<float>(p8 + 4);
    x41 = at<float>(p8 + 8);
    x42 = at<float>(p8 + 12);
    x43 = at<float>(p5 + 4);
    x44 = at<float>(p5 + 8);
    x45 = at<float>(p5 + 20);
    x46 = at<float>(p5 + 24);
    x47 = at<float>(p5 + 36);
    x48 = at<float>(p5 + 40);
    x49 = at<float>(p5 + 52);
    x50 = at<float>(p5 + 56);
    x51 = vx::add(vx::add(vx::add(vx::mul(at<float>(p5 + 12), x39), vx::mul(at<float>(p5 + 28), x40)), vx::mul(at<float>(p5 + 44), x41)), vx::mul(at<float>(p5 + 60), x42));
    at<float>(n10) = vx::add(vx::add(vx::add(vx::mul(at<float>(p5), x39), vx::mul(at<float>(p5 + 16), x40)), vx::mul(at<float>(p5 + 32), x41)), vx::mul(at<float>(p5 + 48), x42));
    at<float>(n10 + 4) = vx::add(vx::add(vx::add(vx::mul(x43, x39), vx::mul(x45, x40)), vx::mul(x47, x41)), vx::mul(x49, x42));
    at<float>(n10 + 8) = vx::add(vx::add(vx::add(vx::mul(x44, x39), vx::mul(x46, x40)), vx::mul(x48, x41)), vx::mul(x50, x42));
    at<float>(n10 + 12) = x51;
    p9 = at<int32_t>(p1 + 316);
    vu.set(21, x3);
    vu.set(22, x4);
    vu.set(23, x1);
    vu.set(27, x2);
    slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 16, -32768, g::a_001e0fa0, fr, xd, nd, 0x1105454u);
    x52 = at<float>(p9);
    x53 = at<float>(p9 + 4);
    x54 = at<float>(p9 + 8);
    x55 = at<float>(p9 + 12);
    p10 = fr + 16;
    x56 = at<float>(p10);
    x57 = at<float>(p10 + 4);
    x58 = at<float>(p10 + 8);
    x59 = at<float>(p10 + 12);
    at<float>(p9) = vx::add(vx::add(vx::mul(x56, x55), vx::mul(x52, x59)), vx::sub(vx::mul(x57, x54), vx::mul(x53, x58)));
    at<float>(p9 + 4) = vx::add(vx::add(vx::mul(x57, x55), vx::mul(x53, x59)), vx::sub(vx::mul(x58, x52), vx::mul(x54, x56)));
    at<float>(p9 + 8) = vx::add(vx::add(vx::mul(x58, x55), vx::mul(x54, x59)), vx::sub(vx::mul(x56, x53), vx::mul(x52, x57)));
    at<float>(p9 + 12) = vx::sub(vx::mul(x55, x59), vx::add(vx::add(vx::mul(x52, x56), vx::mul(x53, x57)), vx::mul(x54, x58)));
    x60 = at<float>(n4 + 16 + 68);
    x61 = at<float>(n4 + 16 + 72);
    x62 = at<float>(n4 + 16 + 76);
    x63 = at<float>(n7 + 4);
    x64 = at<float>(n7 + 8);
    at<float>(p1 + 144) = vx::mul(at<float>(n4 + 16 + 64), at<float>(n7));
    at<float>(p1 + 148) = vx::mul(x60, x63);
    at<float>(p1 + 152) = vx::mul(x61, x64);
    at<float>(p1 + 156) = x62;
    x65 = at<float>(p1 + 156);
    x66 = asfloat((uint32_t)(w1 >> 32));
    x67 = vx::mul(at<float>(p1 + 148), 2.0f);
    x68 = vx::mul(at<float>(p1 + 152), 2.0f);
    at<float>(p1 + 144) = vx::mul(at<float>(p1 + 144), 2.0f);
    at<float>(p1 + 148) = x67;
    at<float>(p1 + 152) = x68;
    at<float>(p1 + 156) = x65;
    q1 = at<q128>(n4 + 16 + 32);
    at<q128>(p1 + 64) = q1;
    p11 = at<int32_t>(p1 + 308);
    p12 = at<int32_t>(p1 + 344);
    p13 = at<int32_t>(p1 + 316);
    x69 = fdiv(fin(at<float>(p1 + 68)), xmul(at<float>(p1 + 64), 0.5f));
    at<float>(p1 + 68) = x69;
    x70 = at<float>(n4 + 16 + 68);
    at<float>(p1 + 68) = fdiv(x69, fin(x70));
    x71 = vx::add(0.0f, 1.0f);
    x72 = vx::add(0.0f, 1.0f);
    x73 = vx::add(0.0f, 1.0f);
    x74 = at<float>(p13 + 12);
    x75 = vx::mul(at<float>(p13 + 4), x73);
    x76 = vx::mul(at<float>(p13 + 8), x71);
    x77 = vx::mul(at<float>(p13), x72);
    x78 = vx::add(x75, vx::mul(0.0f, 0.0f));
    x79 = vx::add(x76, vx::mul(0.0f, 0.0f));
    x80 = vx::add(x77, vx::mul(0.0f, 0.0f));
    x81 = vx::add(x75, vx::mul(x78, x71));
    x82 = vx::add(x76, vx::mul(x79, x72));
    x83 = vx::add(x77, vx::mul(x80, x73));
    x84 = vx::mul(x78, x81);
    x85 = vx::mul(x79, x82);
    x86 = vx::mul(x80, x83);
    x87 = vx::mul(x79, x83);
    x88 = vx::mul(x80, x81);
    x89 = vx::mul(x78, x82);
    at<float>(p12) = vx::sub(x71, vx::add(vx::mul(x85, x73), vx::mul(x84, x71)));
    at<float>(p12 + 4) = vx::sub(x88, vx::mul(x82, x74));
    at<float>(p12 + 8) = vx::add(vx::mul(vx::add(x87, vx::mul(x81, x74)), x72), vx::mul(0.0f, 0.0f));
    at<float>(p12 + 12) = 0.0f;
    at<float>(p12 + 16) = vx::add(vx::mul(vx::add(x88, vx::mul(x82, x74)), x73), vx::mul(0.0f, 0.0f));
    at<float>(p12 + 20) = vx::sub(x72, vx::add(vx::mul(x86, x71), vx::mul(x85, x72)));
    at<float>(p12 + 24) = vx::sub(x89, vx::mul(x83, x74));
    at<float>(p12 + 28) = 0.0f;
    at<float>(p12 + 32) = vx::sub(x87, vx::mul(x81, x74));
    at<float>(p12 + 36) = vx::add(vx::mul(vx::add(x89, vx::mul(x83, x74)), x71), vx::mul(0.0f, 0.0f));
    at<float>(p12 + 40) = vx::sub(x73, vx::add(vx::mul(x84, x72), vx::mul(x86, x73)));
    at<float>(p12 + 44) = 0.0f;
    x90 = at<float>(p11 + 4);
    x91 = at<float>(p11 + 8);
    at<float>(p12 + 48) = at<float>(p11);
    at<float>(p12 + 52) = x90;
    at<float>(p12 + 56) = x91;
    at<float>(p12 + 60) = 1.0f;
    n13 = at<int32_t>(fr + 120);
    if (n13 != 0)
        w2 = q1.hi;
    else
    {
        n13 = at<int8_t>(n4 + 16 + 48);
        n14 = at<int32_t>(fr + 112);
        if (n13 == 0)
            w2 = q1.hi;
        else
        {
            vu.hset(2, q1.hi);
            n15 = slot::GetLayoutClass(n14, fr, xd, nd, 0x11055a0u);
            n16 = at<int32_t>(fr + 112);
            at<int32_t>(fr + 32) = n15 + 440;
            at<int32_t>(fr + 40) = n15 + 64;
            at<int32_t>(fr + 44) = n15 + 68;
            at<int32_t>(fr + 36) = n15 + 72;
            tick(8);
            SetGeometryPointerNodePosState(fr + 48, n16, 0, g::a_001e0f40, g::a_001e0fd0);
            n17 = at<int32_t>(fr + 116);
            vu.set(21, x67);
            vu.set(22, x68);
            vu.set(23, x65);
            vu.set(27, x66);
            vu.set(35, x42);
            vu.set(41, x82);
            vu.set(42, x83);
            vu.set(43, x51);
            tick(8);
            n13 = SequenceKickWindBox(n17, fr + 32, n15 + 72, slot::reg(11), fr, x70);
            x67 = vu.get(21);
            x68 = vu.get(22);
            x65 = vu.get(23);
            x66 = vu.get(27);
            x42 = vu.get(35);
            x82 = vu.get(41);
            x83 = vu.get(42);
            x51 = vu.get(43);
            w2 = vu.hget(2);
        }
    }
    vu.set(21, x67);
    vu.set(22, x68);
    vu.set(23, x65);
    vu.set(27, x66);
    vu.set(35, x42);
    vu.set(41, x82);
    vu.set(42, x83);
    vu.set(43, x51);
    vu.hset(2, w2);
    r_f0 = x70;
    return n13;
}

// updateSEGeo (0x1105620)
int32_t updateSEGeo(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, gptr<S4784> p1, int32_t n6, int32_t n7, float x1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 288;
    uint32_t nd{}, p2{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{};
    float xd{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{};
    int32_t n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{};
    at<int32_t>(fr + 192) = n1;
    p2 = slot::GetLayoutClass(n2, fr, xd, nd, 0x1105674u);
    n8 = at<int32_t>(p2 + 308);
    p3 = slot::GetLayoutClass(n4, fr, xd, nd, 0x1105684u);
    if (n5 > 0 && (n5 & 0x10000u) == 0)
    {
        p4 = at<int32_t>(p3 + 348) + (n5 << 6);
        n9 = n5;
        n10 = n6;
        n11 = n7;
    }
    else
    {
        slot::sfreg(0, x1);
        slot::GetMotionNodeQuaternionPosToolCoord(fr + 80, fr + 64, n4, n5, 1, fr, x1, nd, 0x11056ccu);
        x2 = vx::add(0.0f, 1.0f);
        x3 = vx::add(0.0f, 1.0f);
        x4 = vx::add(0.0f, 1.0f);
        x5 = at<float>(fr + 92);
        x6 = vx::mul(at<float>(fr + 84), x4);
        x7 = vx::mul(at<float>(fr + 88), x2);
        x8 = vx::mul(at<float>(fr + 80), x3);
        x9 = vx::add(x6, vx::mul(0.0f, 0.0f));
        x10 = vx::add(x7, vx::mul(0.0f, 0.0f));
        x11 = vx::add(x8, vx::mul(0.0f, 0.0f));
        x12 = vx::add(x6, vx::mul(x9, x2));
        x13 = vx::add(x7, vx::mul(x10, x3));
        x14 = vx::add(x8, vx::mul(x11, x4));
        x15 = vx::mul(x9, x12);
        x16 = vx::mul(x10, x13);
        x17 = vx::mul(x11, x14);
        x18 = vx::mul(x10, x14);
        x19 = vx::mul(x11, x12);
        x20 = vx::mul(x9, x13);
        p5 = fr;
        at<float>(p5) = vx::sub(x2, vx::add(vx::mul(x16, x4), vx::mul(x15, x2)));
        at<float>(p5 + 4) = vx::sub(x19, vx::mul(x13, x5));
        at<float>(p5 + 8) = vx::add(vx::mul(vx::add(x18, vx::mul(x12, x5)), x3), vx::mul(0.0f, 0.0f));
        at<float>(p5 + 12) = 0.0f;
        at<float>(fr + 16) = vx::add(vx::mul(vx::add(x19, vx::mul(x13, x5)), x4), vx::mul(0.0f, 0.0f));
        at<float>(fr + 20) = vx::sub(x3, vx::add(vx::mul(x17, x2), vx::mul(x16, x3)));
        at<float>(fr + 24) = vx::sub(x20, vx::mul(x14, x5));
        at<float>(fr + 28) = 0.0f;
        at<float>(fr + 32) = vx::sub(x18, vx::mul(x12, x5));
        at<float>(fr + 36) = vx::add(vx::mul(vx::add(x20, vx::mul(x14, x5)), x2), vx::mul(0.0f, 0.0f));
        at<float>(fr + 40) = vx::sub(x4, vx::add(vx::mul(x15, x3), vx::mul(x17, x4)));
        at<float>(fr + 44) = 0.0f;
        x21 = at<float>(fr + 68);
        x22 = at<float>(fr + 72);
        at<float>(fr + 48) = at<float>(fr + 64);
        at<float>(fr + 52) = x21;
        at<float>(fr + 56) = x22;
        at<float>(fr + 60) = 1.0f;
        p4 = fr;
    }
    x23 = p1->f32_0000;
    x24 = p1->f32_0004;
    x25 = p1->f32_0008;
    x26 = p1->f32_000c;
    x27 = at<float>(p4 + 4);
    x28 = at<float>(p4 + 8);
    x29 = at<float>(p4 + 20);
    x30 = at<float>(p4 + 24);
    x31 = at<float>(p4 + 36);
    x32 = at<float>(p4 + 40);
    x33 = at<float>(p4 + 52);
    x34 = at<float>(p4 + 56);
    x35 = vx::add(vx::add(vx::add(vx::mul(at<float>(p4 + 12), x23), vx::mul(at<float>(p4 + 28), x24)), vx::mul(at<float>(p4 + 44), x25)), vx::mul(at<float>(p4 + 60), x26));
    at<float>(n8) = vx::add(vx::add(vx::add(vx::mul(at<float>(p4), x23), vx::mul(at<float>(p4 + 16), x24)), vx::mul(at<float>(p4 + 32), x25)), vx::mul(at<float>(p4 + 48), x26));
    at<float>(n8 + 4) = vx::add(vx::add(vx::add(vx::mul(x27, x23), vx::mul(x29, x24)), vx::mul(x31, x25)), vx::mul(x33, x26));
    at<float>(n8 + 8) = vx::add(vx::add(vx::add(vx::mul(x28, x23), vx::mul(x30, x24)), vx::mul(x32, x25)), vx::mul(x34, x26));
    at<float>(n8 + 12) = x35;
    p6 = at<int32_t>(p2 + 344);
    p7 = at<int32_t>(p2 + 316);
    p8 = at<int32_t>(p2 + 308);
    x36 = vx::add(0.0f, 1.0f);
    x37 = vx::add(0.0f, 1.0f);
    x38 = vx::add(0.0f, 1.0f);
    x39 = at<float>(p7 + 12);
    x40 = vx::mul(at<float>(p7 + 4), x38);
    x41 = vx::mul(at<float>(p7 + 8), x36);
    x42 = vx::mul(at<float>(p7), x37);
    x43 = vx::add(x40, vx::mul(0.0f, 0.0f));
    x44 = vx::add(x41, vx::mul(0.0f, 0.0f));
    x45 = vx::add(x42, vx::mul(0.0f, 0.0f));
    x46 = vx::add(x40, vx::mul(x43, x36));
    x47 = vx::add(x41, vx::mul(x44, x37));
    x48 = vx::add(x42, vx::mul(x45, x38));
    x49 = vx::mul(x43, x46);
    x50 = vx::mul(x44, x47);
    x51 = vx::mul(x45, x48);
    x52 = vx::mul(x44, x48);
    x53 = vx::mul(x45, x46);
    x54 = vx::mul(x43, x47);
    at<float>(p6) = vx::sub(x36, vx::add(vx::mul(x50, x38), vx::mul(x49, x36)));
    at<float>(p6 + 4) = vx::sub(x53, vx::mul(x47, x39));
    at<float>(p6 + 8) = vx::add(vx::mul(vx::add(x52, vx::mul(x46, x39)), x37), vx::mul(0.0f, 0.0f));
    at<float>(p6 + 12) = 0.0f;
    at<float>(p6 + 16) = vx::add(vx::mul(vx::add(x53, vx::mul(x47, x39)), x38), vx::mul(0.0f, 0.0f));
    at<float>(p6 + 20) = vx::sub(x37, vx::add(vx::mul(x51, x36), vx::mul(x50, x37)));
    at<float>(p6 + 24) = vx::sub(x54, vx::mul(x48, x39));
    at<float>(p6 + 28) = 0.0f;
    at<float>(p6 + 32) = vx::sub(x52, vx::mul(x46, x39));
    at<float>(p6 + 36) = vx::add(vx::mul(vx::add(x54, vx::mul(x48, x39)), x36), vx::mul(0.0f, 0.0f));
    at<float>(p6 + 40) = vx::sub(x38, vx::add(vx::mul(x49, x37), vx::mul(x51, x38)));
    at<float>(p6 + 44) = 0.0f;
    x55 = at<float>(p8 + 4);
    x56 = at<float>(p8 + 8);
    at<float>(p6 + 48) = at<float>(p8);
    at<float>(p6 + 52) = x55;
    at<float>(p6 + 56) = x56;
    at<float>(p6 + 60) = 1.0f;
    if (n7 == 0)
    {
        n12 = p1->i8_0010;
        if (n12 != 0)
        {
            slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 176, -32768, g::a_001e0fa0, fr, x57, nd, 0x1105890u);
            x58 = g::f32_001e0f40;
            x59 = g::f32_001e0f44;
            x60 = g::f32_001e0f48;
            x61 = g::f32_001e0f4c;
            x62 = at<float>(fr + 176);
            x63 = at<float>(fr + 180);
            x64 = at<float>(fr + 184);
            x65 = at<float>(fr + 188);
            at<float>(fr + 160) = vx::add(vx::add(vx::mul(x62, x61), vx::mul(x58, x65)), vx::sub(vx::mul(x63, x60), vx::mul(x59, x64)));
            at<float>(fr + 164) = vx::add(vx::add(vx::mul(x63, x61), vx::mul(x59, x65)), vx::sub(vx::mul(x64, x58), vx::mul(x60, x62)));
            at<float>(fr + 168) = vx::add(vx::add(vx::mul(x64, x61), vx::mul(x60, x65)), vx::sub(vx::mul(x62, x59), vx::mul(x58, x63)));
            at<float>(fr + 172) = vx::sub(vx::mul(x61, x65), vx::add(vx::add(vx::mul(x58, x62), vx::mul(x59, x63)), vx::mul(x60, x64)));
            tick(8);
            SetGeometryPointerNodePosState(fr + 96, n2, 0, fr + 160, g::a_001e0fd0);
            n13 = at<int32_t>(fr + 192);
            vu.set(35, x26);
            vu.set(41, x47);
            vu.set(42, x48);
            vu.set(43, x35);
            tick(8);
            n12 = kickEffect(n6, n3, n4, n13, fr + 96, x57, fr, x1);
            x26 = vu.get(35);
            x47 = vu.get(41);
            x48 = vu.get(42);
            x35 = vu.get(43);
        }
    }
    else
    {
        n14 = p1->i8_0010;
        n12 = p1->i8_0012;
        if (n14 == 0)
        {
            if (n12 != 0)
            {
                vu.set(35, x26);
                vu.set(41, x47);
                vu.set(42, x48);
                vu.set(43, x35);
                tick(8);
                n12 = ScanAllTwoWayLink(p2 + 268, g::a_0110c7d0, 0, n5, n9, (uint32_t)p1 + 16, n10, n11, slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr);
                x26 = vu.get(35);
                x47 = vu.get(41);
                x48 = vu.get(42);
                x35 = vu.get(43);
                goto L_110590c;
            }
        }
        else if (n12 != 0)
        {
            n15 = p1->i8_0011;
            vu.set(35, x26);
            vu.set(41, x47);
            vu.set(42, x48);
            vu.set(43, x35);
            tick(8);
            n12 = ScanAllTwoWayLink(p2 + 268, g::a_0110c7d0, n15, n5, n9, (uint32_t)p1 + 16, n10, n11, slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr);
            x26 = vu.get(35);
            x47 = vu.get(41);
            x48 = vu.get(42);
            x35 = vu.get(43);
            goto L_110590c;
        }
        if (n14 != 0)
        {
            vu.set(35, x26);
            vu.set(41, x47);
            vu.set(42, x48);
            vu.set(43, x35);
            tick(8);
            n12 = ScanAllTwoWayLink(p2 + 268, g::a_0110c7d0, 1, n5, n9, (uint32_t)p1 + 16, n10, n11, slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr);
            x26 = vu.get(35);
            x47 = vu.get(41);
            x48 = vu.get(42);
            x35 = vu.get(43);
            goto L_110590c;
        }
    }
L_110590c:;
    vu.set(35, x26);
    vu.set(41, x47);
    vu.set(42, x48);
    vu.set(43, x35);
    r_f0 = x1;
    return n12;
}

// CreateScriptAnimationObj (0x11067f8)
int32_t CreateScriptAnimationObj(int32_t n1, int32_t n2, gptr<S1114> p1, int32_t n3, int32_t n4, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 80;
    tick(8);
    int32_t n5 = GetScriptLayoutObjWorkSize(p1);
    gptr<S3703> p2 = p1->p_00ac;
    const uint32_t n6 = p2->i32_0010;
    const int32_t n7 = n6 & 0x3ffffu;
    const uint32_t p3 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 + 16 - n7));
    int32_t n8{};
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        n8 = at<int32_t>(p3 + 16) + (n6 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        n8 = 0;
    if (n8 != 0)
    {
        tick(8);
        const int32_t n9 = GetJudgeVolumeClassWorkSize((uint32_t)p2 + 16);
        p2 = p1->p_00ac;
        n5 = n5 + n9 + 63;
    }
    tick(8);
    float x2{};
    const int32_t n10 = initAnimDefSegOneElement(p2, n3, n4, x1, fr, x2);
    tick(8);
    const int32_t n11 = GetAnimationDefClass(n10);
    const int32_t n12 = at<int32_t>(n11);
    slot::sfreg(0, x2);
    uint32_t nd{};
    float x3{};
    const int32_t n13 = slot::_isysCreateObj(n1, 13, 912, n2 + (n5 + (n12 << 3) + 51), g::a_0110c2c8, 16, 0, 0, fr, x3, nd, 0x11068f8u);
    if (n13 == 0)
    {
        r_f0 = x3;
        return n13;
    }
    tick(8);
    isysInitISYSLetterObj(n13, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), x3, fr);
    tick(8);
    isysSetObjImmediateDeleteFunc(n13, g::a_0110c328);
    const gptr<S3703> p4 = p1->p_00ac;
    uint32_t n14 = p4->i32_0014;
    const int32_t n15 = n14 & 0xfu;
    float xd{};
    if (n15 != 0)
    {
        uint32_t n16{};
        if (n15 != (n14 >> 4 & 0xfu))
            n16 = n14 >> 4;
        else
        {
            int32_t n17 = slot::isysGroupForFirst(g::i32_0118cccc, 0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1106958u);
            int32_t n18{}, n19{};
            if (n17 == 0)
            {
                n18 = 0;
                n19 = 0;
            }
            else
            {
                uint32_t p5 = at<int32_t>(n17);
                uint32_t n20 = 0;
                n19 = 0;
                for (;;)
                {
                    tick(32);
                    const uint32_t p6 = at<uint8_t>(p5 + 8) != 13 ? (uint32_t)0 : p5 + 32;
                    int32_t n21{};
                    if (at<int32_t>(p6 + 812) != (uint32_t)p4)
                        n21 = n20;
                    else
                    {
                        const uint32_t n22 = at<int32_t>(p6 + 832);
                        if (n22 < n20)
                            n21 = n20;
                        else
                        {
                            n21 = n22;
                            n19 = p5;
                        }
                    }
                    const int32_t n23 = slot::isysGroupForNext(n17, xd, nd, 0x11069b0u);
                    if (n23 == 0)
                    {
                        n18 = p5;
                        n17 = n23;
                        break;
                    }
                    p5 = at<int32_t>(n23);
                    n17 = n23;
                    n20 = n21;
                }
            }
            if (n18 != 0)
                slot::isysGroupForExit__pfc0(n18, 0, fr, xd, nd, 0x11069d0u);
            slot::isysRequestDeleteObj__pff00000000fc0(n19, n17, fr, xd, nd, 0x11069d8u);
            n14 = p4->i32_0014;
            n16 = n14 >> 4;
        }
        p4->i32_0014 = n14 & 0xffffff0fu | ((n16 & 0xfu) + 1 & 0xfu) << 4;
    }
    tick(8);
    InitScriptLayoutObj(n13, p1, fr);
    tick(8);
    InitChildGroupManagerObj(n13);
    slot::manager_sub_01105938(p1, n13, n1, 0, 0, fr, x3, nd, 0x1106a24u);
    const uint32_t p7 = slot::GetLayoutClass(n13, fr, xd, nd, 0x1106a2cu);
    tick(8);
    manager_sub_01103908(n13, at<int8_t>(p7 + 440), fr);
    r_f0 = x3;
    return n13;
}

// CreateScriptAnimationSequence (0x1106a68)
int32_t CreateScriptAnimationSequence(gptr<S4785> p1, float x1, uint32_t sp, float &r_f0)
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
        if (p3 + 32 == fr + 384)
            break;
        p3 += 32;
        p4 += 32;
    }
    tick(8);
    float x2{};
    const int32_t n12 = CreateScriptAnimationObj(p1->p_0004, 0, fr, fr + 384, p2, x1, fr, x2);
    if (n12 == 0)
    {
        r_f0 = x2;
        return n12;
    }
    float xd{};
    uint32_t nd{};
    slot::isysAddGroupWithLinkParam(n12, g::i32_0118ccc4, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1106bc8u);
    slot::isysAddGroupWithLinkParam__pf00(n12, g::i32_0118cccc, 0, 0, fr, xd, nd, 0x1106bdcu);
    r_f0 = x2;
    return n12;
}

// kickLWS (0x1106bf8)
int32_t kickLWS(gptr<S4791> p1, int32_t n1, int32_t n2, int32_t n3, gptr<S1105> p2, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(21);
    float x2 = vu.get(22);
    float x3 = vu.get(23);
    float x4 = vu.get(27);
    float x5 = vu.get(31);
    const uint32_t fr = sp - 336;
    uint64_t w1{}, w2{}, w3{}, w4{}, w5{}, w6{}, w7{};
    uint32_t n4{}, n7{}, nd{}, n11{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{};
    int32_t n5{}, n6{}, n8{}, n9{}, n10{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{}, n24{}, n26{}, n27{}, n25{}, n28{}, n29{};
    float xd{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{};
    q128 q1{};
    tick(8);
    lib::memset(fr, 0, 16);
    w1 = vu.hget(2);
    n4 = p1->i32_0014;
    at<float>(fr + 12) = 1.0f;
    if ((n4 >> 10 & 1) == 0)
        n5 = 0;
    else
    {
        tick(8);
        n6 = CheckLegalCollisionGP(p2);
        if (n6 != 0)
        {
            n7 = p1->i32_0014;
            n5 = 0;
            goto L_1106c9c;
        }
        n8 = slot::GetGeometryPointerObject(p2, xd, nd, 0x1106c84u);
        if (n8 == 0)
        {
            n7 = p1->i32_0014;
            n5 = 0;
            goto L_1106c9c;
        }
        n9 = slot::GetLayoutClass(n8, fr, xd, nd, 0x1106c94u);
        n5 = n9 + 144;
    }
    n7 = p1->i32_0014;
L_1106c9c:;
    n10 = n7 >> 14 & 1;
    if (n10 == 0)
    {
        n11 = n7 >> 9;
        x6 = 1.0f;
    }
    else
    {
        slot::sreg(2, n10);
        n12 = slot::rand_(fr, xd, nd, 0x1106cb4u);
        w1 = vu.hget(2);
        slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 16, 0 - (n12 << 16) >> 16, g::a_001e0fb0, fr, x6, nd, 0x1106cd8u);
        x1 = vu.get(21);
        x2 = vu.get(22);
        x3 = vu.get(23);
        x4 = vu.get(27);
        p3 = fr;
        x7 = at<float>(p3);
        x8 = at<float>(p3 + 4);
        x9 = at<float>(p3 + 8);
        x10 = at<float>(p3 + 12);
        x11 = at<float>(fr + 16);
        x12 = at<float>(fr + 20);
        x13 = at<float>(fr + 24);
        x14 = at<float>(fr + 28);
        p4 = fr;
        at<float>(p4) = vx::add(vx::add(vx::mul(x11, x10), vx::mul(x7, x14)), vx::sub(vx::mul(x12, x9), vx::mul(x8, x13)));
        at<float>(p4 + 4) = vx::add(vx::add(vx::mul(x12, x10), vx::mul(x8, x14)), vx::sub(vx::mul(x13, x7), vx::mul(x9, x11)));
        at<float>(p4 + 8) = vx::add(vx::add(vx::mul(x13, x10), vx::mul(x9, x14)), vx::sub(vx::mul(x11, x8), vx::mul(x7, x12)));
        at<float>(p4 + 12) = vx::sub(vx::mul(x10, x14), vx::add(vx::add(vx::mul(x7, x11), vx::mul(x8, x12)), vx::mul(x9, x13)));
        n7 = p1->i32_0014;
        n11 = n7 >> 9;
    }
    if ((n11 & 1) == 0)
    {
        if ((n7 >> 13 & 1) == 0)
        {
            n13 = 0;
            n14 = p2;
        }
        else
        {
            tick(8);
            n15 = CheckLegalCollisionGP(p2);
            if (n15 == 0)
            {
                n16 = slot::GetGeometryPointerObject(p2, xd, nd, 0x1106e08u);
                p5 = slot::GetLayoutClass(n16, fr, xd, nd, 0x1106e10u);
                if (at<int32_t>(p5 + 292) == 0)
                {
                    n13 = 0;
                    n14 = p2;
                }
                else
                {
                    tick(8);
                    n17 = CheckLegalCollisionGP(p5 + 192);
                    if (n17 == 0)
                    {
                        n13 = 0;
                        n14 = p2;
                    }
                    else
                    {
                        p6 = at<int32_t>(p5 + 316);
                        x15 = at<float>(p6);
                        x16 = at<float>(p6 + 4);
                        x17 = at<float>(p6 + 8);
                        x18 = at<float>(p6 + 12);
                        x2 = vx::mul(x17, x17);
                        x5 = vx::mul(x15, x18);
                        x4 = vx::sub(1.0f, 1.0f);
                        x3 = vx::add(1.0f, 1.0f);
                        at<float>(fr + 128) = vx::mul(vx::add(vx::mul(x16, x15), vx::mul(x18, x17)), x3);
                        at<float>(fr + 132) = vx::add(vx::mul(vx::sub(vx::sub(0.0f, vx::mul(x15, x15)), x2), x3), 1.0f);
                        at<float>(fr + 136) = vx::mul(vx::sub(vx::add(0.0f, vx::mul(x17, x16)), x5), x3);
                        at<float>(fr + 140) = x4;
                        n13 = 1;
                        n14 = p5 + 192;
                        x1 = vx::mul(x16, x16);
                    }
                }
            }
            else
            {
                q1 = g::q_001e0fc0;
                at<q128>(fr + 128) = q1;
                n13 = 1;
                n14 = p2;
                w1 = q1.hi;
            }
        }
        if (n13 == 0)
        {
            vu.hset(2, w1);
            vu.set(21, x1);
            vu.set(22, x2);
            vu.set(23, x3);
            vu.set(27, x4);
            vu.set(31, x5);
            slot::GetGeometryPointerQuaternion(fr + 80, n14, fr, xd, nd, 0x1106eacu);
        }
        else
        {
            vu.hset(2, w1);
            vu.set(21, x1);
            vu.set(22, x2);
            vu.set(23, x3);
            vu.set(27, x4);
            vu.set(31, x5);
            tick(8);
            n18 = GetGeometryPointerSurfacePlane(n14, fr);
            slot::GetQuaternionByAxisDirZY(fr + 80, fr + 128, n18, fr, xd, nd, 0x1106e98u);
        }
        p7 = fr + 80;
        x19 = at<float>(p7);
        x20 = at<float>(p7 + 4);
        x21 = at<float>(p7 + 8);
        x22 = at<float>(p7 + 12);
        p8 = fr;
        x23 = at<float>(p8);
        x24 = at<float>(p8 + 4);
        x25 = at<float>(p8 + 8);
        x26 = at<float>(p8 + 12);
        p9 = fr + 80;
        at<float>(p9) = vx::add(vx::add(vx::mul(x23, x22), vx::mul(x19, x26)), vx::sub(vx::mul(x24, x21), vx::mul(x20, x25)));
        at<float>(p9 + 4) = vx::add(vx::add(vx::mul(x24, x22), vx::mul(x20, x26)), vx::sub(vx::mul(x25, x19), vx::mul(x21, x23)));
        at<float>(p9 + 8) = vx::add(vx::add(vx::mul(x25, x22), vx::mul(x21, x26)), vx::sub(vx::mul(x23, x20), vx::mul(x19, x24)));
        at<float>(p9 + 12) = vx::sub(vx::mul(x22, x26), vx::add(vx::add(vx::mul(x19, x23), vx::mul(x20, x24)), vx::mul(x21, x25)));
        slot::GetGeometryPointerPosition(fr + 96, n14, fr, x27, nd, 0x1106ef0u);
        at<int32_t>(fr + 204) = fr + 96;
        at<int32_t>(fr + 196) = g::a_001e0c88;
        at<int32_t>(fr + 208) = fr + 80;
        at<int32_t>(fr + 212) = n5;
        at<int32_t>(fr + 228) = 1;
        at<int32_t>(fr + 232) = -1;
        at<int32_t>(fr + 192) = p1;
        at<int32_t>(fr + 200) = 0;
        at<int32_t>(fr + 216) = n1;
        at<int32_t>(fr + 220) = 0;
        at<int32_t>(fr + 224) = 0;
        w2 = at<un64>(fr + 200);
        w3 = at<un64>(fr + 208);
        w4 = at<un64>(fr + 216);
        at<un64>(fr + 144) = at<un64>(fr + 192);
        at<un64>(fr + 152) = w2;
        at<un64>(fr + 160) = w3;
        at<un64>(fr + 168) = w4;
        n19 = at<int32_t>(fr + 232);
        at<un64>(fr + 176) = at<un64>(fr + 224);
        at<int32_t>(fr + 184) = n19;
        tick(8);
        n20 = CreateScriptAnimationSequence(fr + 144, x27, fr, x28);
    }
    else
    {
        at<int32_t>(fr + 80) = p1;
        at<int32_t>(fr + 84) = g::a_001e0c88;
        at<int32_t>(fr + 88) = p2;
        at<int32_t>(fr + 100) = n5;
        at<int32_t>(fr + 116) = 1;
        at<int32_t>(fr + 120) = -1;
        at<int32_t>(fr + 92) = 0;
        at<int32_t>(fr + 96) = fr;
        at<int32_t>(fr + 104) = n1;
        at<int32_t>(fr + 108) = 0;
        at<int32_t>(fr + 112) = 0;
        w5 = at<un64>(fr + 88);
        w6 = at<un64>(fr + 96);
        w7 = at<un64>(fr + 104);
        at<un64>(fr + 32) = at<un64>(fr + 80);
        at<un64>(fr + 40) = w5;
        at<un64>(fr + 48) = w6;
        at<un64>(fr + 56) = w7;
        n21 = at<int32_t>(fr + 120);
        at<un64>(fr + 64) = at<un64>(fr + 112);
        at<int32_t>(fr + 72) = n21;
        tick(8);
        n20 = CreateScriptAnimationSequence(fr + 32, x6, fr, x28);
    }
    if (n20 == 0)
    {
        r_f0 = x28;
        return n20;
    }
    if (((uint32_t)p1->i32_0014 >> 12 & 1) == 0)
        n22 = 0;
    else
    {
        n23 = slot::GetCharacterClass(n1, xd, nd, 0x1106fb8u);
        if (n23 == 0)
            n22 = 0;
        else
        {
            slot::sfreg(0, x28);
            slot::PlayScriptAnimationSequence(n20, n2, -1, 4, fr, x28, nd, 0x1106fd4u);
            p10 = slot::GetAnimationClass(n1, fr, xd, nd, 0x1106fdcu);
            x29 = at<float>(p10 + 8);
            p11 = slot::GetAnimationClass(n20, fr, xd, nd, 0x1106fe8u);
            at<float>(p11 + 8) = x29;
            slot::isysAddGroupWithLinkParam__pf00(n20, n23 + 3478, 0, 0, fr, xd, nd, 0x1107004u);
            n22 = 1;
        }
    }
    n24 = n3 == 0 ? int32_t(0) : int32_t((int32_t)(((uint32_t)p1->i32_0014 >> 11 & 1) != 0));
    if (n22 != 0)
    {
        if (n24 != 0)
            slot::isysAddGroupWithLinkParam(n20, n3, 0, 0, n25, n26, n27, n28, fr, xd, nd, 0x1107058u);
        r_f0 = x28;
        return n20;
    }
    n29 = p1->p_001c;
    slot::sfreg(0, x28);
    slot::PlayScriptAnimationSequence(n20, n2, -1, n29, fr, x28, nd, 0x1107034u);
    r_f0 = x28;
    return n20;
}

// manager_sub_01107090 (0x1107090)
float manager_sub_01107090(gptr<S1105> p1, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t p2{}, p3{}, p4{}, p5{}, nd{}, p6{}, n4{}, p7{};
    int32_t n1{}, n2{}, n3{}, n5{}, n6{};
    float x3{}, x4{}, x5{}, x6{};
    p2 = p1->u8_0008 == 13 ? (uint32_t)p1 + 32 : (uint32_t)0;
    n1 = at<int8_t>(p2 + 870);
    p3 = p2 + 736;
    p4 = at<int32_t>(p2 + 808);
    p5 = at<int32_t>(p2 + 820);
    if (n1 >= 0)
    {
        x3 = !(n1 + 1 < at<int32_t>(p4 + 8)) ? -1.0f : at<float>((n1 + 1 << 2) + at<int32_t>(p4 + 12));
        if (!xlt(x3, 0.0f) && !xle((float)(at<int16_t>(p5 + 4) - 1), x3))
        {
            tick(8);
            x4 = GetAnimationClassCurrentInfoWithOutsideLimit(p3, toint(x3), x1, x2);
            n2 = at<int32_t>(p3 + 32);
            goto L_110715c;
        }
    }
    tick(8);
    GetAnimationClassCurrentInfoDirectResource(p3, p5, x1, x2, x4);
    n2 = at<int32_t>(p3 + 32);
L_110715c:;
    if (n2 == 0)
    {
        x5 = at<float>(p3 + 8);
        x6 = at<float>(p3 + 44);
        slot::sfreg(0, x5);
        slot::ExecAnimeTableInfo(p3 + 48, p1, xmul(x5, x6), fr, x4, nd, 0x11071f0u);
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
        return x4;
    at<int32_t>(p2 + 832) = n3 + 1;
    return x4;
}

// manager_sub_01107850 (0x1107850)
void manager_sub_01107850(int32_t n1, float x1, float x2, float x3, float x4, uint32_t sp)
{
    const uint32_t fr = sp - 240;
    const float x5 = fin(x3);
    const float x6 = fin(x1);
    const float x7 = -x1;
    const float x8 = fin(x7);
    const int32_t n2 = asint(x2);
    glBegin(2, fr);
    int32_t n3{};
    uint32_t nd{};
    if (x8 >= x6)
        n3 = fr + 16;
    else
    {
        float x9 = x7;
        do
        {
            float x10{};
            slot::iosGetSinCosf(fr, x9, x10, nd, 0x11078c8u);
            const uint32_t p1 = fr;
            const float x11 = at<float>(p1 + 4);
            const float x12 = at<float>(p1 + 8);
            const float x13 = at<float>(p1 + 12);
            const float x14 = fin(asfloat((uint32_t)n2));
            const uint32_t p2 = fr;
            at<float>(p2) = vumul(fin(at<float>(p1)), x14);
            at<float>(p2 + 4) = vumul(fin(x11), x14);
            at<float>(p2 + 8) = vumul(fin(x12), x14);
            at<float>(p2 + 12) = x13;
            x9 = fin(x9) + x5;
            glVertex3f(x10, at<float>(fr + 4), x4, at<float>(fr), fr);
        } while (x9 < x6);
        n3 = fr + 16;
    }
    float x15{};
    slot::iosGetSinCosf(n3, x1, x15, nd, 0x1107904u);
    const float x16 = at<float>(fr + 20);
    const float x17 = at<float>(fr + 24);
    const float x18 = at<float>(fr + 28);
    const float x19 = fin(asfloat((uint32_t)n2));
    at<float>(fr + 16) = vumul(fin(at<float>(fr + 16)), x19);
    at<float>(fr + 20) = vumul(fin(x16), x19);
    at<float>(fr + 24) = vumul(fin(x17), x19);
    at<float>(fr + 28) = x18;
    const float x20 = -x4;
    glVertex3f(x15, at<float>(fr + 20), x4, at<float>(fr + 16), fr);
    float xd{};
    slot::glEnd(fr, xd, nd, 0x1107938u);
    glBegin(2, fr);
    if (x8 < x6)
    {
        float x21 = x7;
        do
        {
            float x22{};
            slot::iosGetSinCosf(fr + 32, x21, x22, nd, 0x1107960u);
            const uint32_t p3 = fr + 32;
            const float x23 = at<float>(p3 + 4);
            const float x24 = at<float>(p3 + 8);
            const float x25 = at<float>(p3 + 12);
            const float x26 = fin(asfloat((uint32_t)n2));
            const uint32_t p4 = fr + 32;
            at<float>(p4) = vumul(fin(at<float>(p3)), x26);
            at<float>(p4 + 4) = vumul(fin(x23), x26);
            at<float>(p4 + 8) = vumul(fin(x24), x26);
            at<float>(p4 + 12) = x25;
            x21 = fin(x21) + x5;
            glVertex3f(x22, at<float>(fr + 36), x20, at<float>(fr + 32), fr);
        } while (x21 < x6);
    }
    float x27{};
    slot::iosGetSinCosf(fr + 48, x1, x27, nd, 0x110799cu);
    const float x28 = at<float>(fr + 52);
    const float x29 = at<float>(fr + 56);
    const float x30 = at<float>(fr + 60);
    const float x31 = fin(asfloat((uint32_t)n2));
    at<float>(fr + 48) = vumul(fin(at<float>(fr + 48)), x31);
    at<float>(fr + 52) = vumul(fin(x28), x31);
    at<float>(fr + 56) = vumul(fin(x29), x31);
    at<float>(fr + 60) = x30;
    glVertex3f(x27, at<float>(fr + 52), x20, at<float>(fr + 48), fr);
    slot::glEnd(fr, xd, nd, 0x11079ccu);
    const float x32 = fdiv(3.1415925f, (float)n1);
    glBegin(1, fr);
    if (0.0f < x6)
    {
        float x33 = 0.0f;
        do
        {
            float x34{};
            slot::iosGetSinCosf(fr + 64, x33, x34, nd, 0x1107a18u);
            const uint32_t p5 = fr + 64;
            const float x35 = at<float>(p5 + 4);
            const float x36 = at<float>(p5 + 8);
            const float x37 = at<float>(p5 + 12);
            const float x38 = fin(asfloat((uint32_t)n2));
            const uint32_t p6 = fr + 64;
            at<float>(p6) = vumul(fin(at<float>(p5)), x38);
            at<float>(p6 + 4) = vumul(fin(x35), x38);
            at<float>(p6 + 8) = vumul(fin(x36), x38);
            at<float>(p6 + 12) = x37;
            glVertex3f(x34, at<float>(fr + 68), x4, at<float>(fr + 64), fr);
            float x39{};
            slot::iosGetSinCosf(fr + 80, x33, x39, nd, 0x1107a44u);
            const uint32_t p7 = fr + 80;
            const float x40 = at<float>(p7 + 4);
            const float x41 = at<float>(p7 + 8);
            const float x42 = at<float>(p7 + 12);
            const float x43 = fin(asfloat((uint32_t)n2));
            const uint32_t p8 = fr + 80;
            at<float>(p8) = vumul(fin(at<float>(p7)), x43);
            at<float>(p8 + 4) = vumul(fin(x40), x43);
            at<float>(p8 + 8) = vumul(fin(x41), x43);
            at<float>(p8 + 12) = x42;
            x33 += x32;
            glVertex3f(x39, at<float>(fr + 84), x20, at<float>(fr + 80), fr);
        } while (x33 < x6);
    }
    float x44{};
    slot::iosGetSinCosf(fr + 64, x1, x44, nd, 0x1107a90u);
    const uint32_t p9 = fr + 64;
    const float x45 = at<float>(p9 + 4);
    const float x46 = at<float>(p9 + 8);
    const float x47 = at<float>(p9 + 12);
    const float x48 = fin(asfloat((uint32_t)n2));
    const uint32_t p10 = fr + 64;
    at<float>(p10) = vumul(fin(at<float>(p9)), x48);
    at<float>(p10 + 4) = vumul(fin(x45), x48);
    at<float>(p10 + 8) = vumul(fin(x46), x48);
    at<float>(p10 + 12) = x47;
    glVertex3f(x44, at<float>(fr + 68), x4, at<float>(fr + 64), fr);
    float x49{};
    slot::iosGetSinCosf(fr + 80, x1, x49, nd, 0x1107abcu);
    const uint32_t p11 = fr + 80;
    const float x50 = at<float>(p11 + 4);
    const float x51 = at<float>(p11 + 8);
    const float x52 = at<float>(p11 + 12);
    const float x53 = fin(asfloat((uint32_t)n2));
    const uint32_t p12 = fr + 80;
    at<float>(p12) = vumul(fin(at<float>(p11)), x53);
    at<float>(p12 + 4) = vumul(fin(x50), x53);
    at<float>(p12 + 8) = vumul(fin(x51), x53);
    at<float>(p12 + 12) = x52;
    glVertex3f(x49, at<float>(fr + 84), x20, at<float>(fr + 80), fr);
    if (1e-05f < x6)
    {
        float x54 = -1e-05f;
        float x55 = 1e-05f;
        for (;;)
        {
            float x56{};
            slot::iosGetSinCosf(fr + 96, x54, x56, nd, 0x1107b14u);
            const uint32_t p13 = fr + 96;
            const float x57 = at<float>(p13 + 4);
            const float x58 = at<float>(p13 + 8);
            const float x59 = at<float>(p13 + 12);
            const float x60 = fin(asfloat((uint32_t)n2));
            const uint32_t p14 = fr + 96;
            at<float>(p14) = vumul(fin(at<float>(p13)), x60);
            at<float>(p14 + 4) = vumul(fin(x57), x60);
            at<float>(p14 + 8) = vumul(fin(x58), x60);
            at<float>(p14 + 12) = x59;
            glVertex3f(x56, at<float>(fr + 100), x4, at<float>(fr + 96), fr);
            float x61{};
            slot::iosGetSinCosf(fr + 112, x54, x61, nd, 0x1107b40u);
            const uint32_t p15 = fr + 112;
            const float x62 = at<float>(p15 + 4);
            const float x63 = at<float>(p15 + 8);
            const float x64 = at<float>(p15 + 12);
            const float x65 = fin(asfloat((uint32_t)n2));
            const uint32_t p16 = fr + 112;
            at<float>(p16) = vumul(fin(at<float>(p15)), x65);
            at<float>(p16 + 4) = vumul(fin(x62), x65);
            at<float>(p16 + 8) = vumul(fin(x63), x65);
            at<float>(p16 + 12) = x64;
            x55 += x32;
            glVertex3f(x61, at<float>(fr + 116), x20, at<float>(fr + 112), fr);
            if (x55 >= x6)
                break;
            x54 = -x55;
        }
    }
    float x66{};
    slot::iosGetSinCosf(fr + 96, x7, x66, nd, 0x1107b88u);
    const uint32_t p17 = fr + 96;
    const float x67 = at<float>(p17 + 4);
    const float x68 = at<float>(p17 + 8);
    const float x69 = at<float>(p17 + 12);
    const float x70 = fin(asfloat((uint32_t)n2));
    const uint32_t p18 = fr + 96;
    at<float>(p18) = vumul(fin(at<float>(p17)), x70);
    at<float>(p18 + 4) = vumul(fin(x67), x70);
    at<float>(p18 + 8) = vumul(fin(x68), x70);
    at<float>(p18 + 12) = x69;
    glVertex3f(x66, at<float>(fr + 100), x4, at<float>(fr + 96), fr);
    float x71{};
    slot::iosGetSinCosf(fr + 112, x7, x71, nd, 0x1107bb4u);
    const uint32_t p19 = fr + 112;
    const float x72 = at<float>(p19 + 4);
    const float x73 = at<float>(p19 + 8);
    const float x74 = at<float>(p19 + 12);
    const float x75 = fin(asfloat((uint32_t)n2));
    const uint32_t p20 = fr + 112;
    at<float>(p20) = vumul(fin(at<float>(p19)), x75);
    at<float>(p20 + 4) = vumul(fin(x72), x75);
    at<float>(p20 + 8) = vumul(fin(x73), x75);
    at<float>(p20 + 12) = x74;
    glVertex3f(x71, at<float>(fr + 116), x20, at<float>(fr + 112), fr);
    slot::glEnd(fr, xd, nd, 0x1107bdcu);
}

// manager_sub_01107C18 (0x1107c18)
float manager_sub_01107C18(int32_t n1, float x1, float x2, float x3, float x4, uint32_t sp)
{
    const uint32_t fr = sp - 176;
    const float x5 = fin(x3);
    const float x6 = fin(x2);
    const float x7 = fin(x1);
    const int32_t n2 = asint(x2);
    const int32_t n3 = asint(x1);
    glBegin(1, fr);
    float x8{};
    uint32_t nd{};
    slot::iosGetSinCosf(fr, x3, x8, nd, 0x1107c6cu);
    const float x9 = at<float>(fr + 4);
    const float x10 = at<float>(fr + 8);
    const float x11 = at<float>(fr + 12);
    at<float>(fr) = vumul(fin(at<float>(fr)), x7);
    at<float>(fr + 4) = vumul(fin(x9), x7);
    at<float>(fr + 8) = vumul(fin(x10), x7);
    at<float>(fr + 12) = x11;
    glVertex3f(x8, at<float>(fr + 4), x4, at<float>(fr), fr);
    float x12{};
    slot::iosGetSinCosf(fr + 16, x3, x12, nd, 0x1107c98u);
    const float x13 = at<float>(fr + 20);
    const float x14 = at<float>(fr + 24);
    const float x15 = at<float>(fr + 28);
    at<float>(fr + 16) = vumul(fin(at<float>(fr + 16)), x6);
    at<float>(fr + 20) = vumul(fin(x13), x6);
    at<float>(fr + 24) = vumul(fin(x14), x6);
    at<float>(fr + 28) = x15;
    const float x16 = -x3;
    glVertex3f(x12, at<float>(fr + 20), x4, at<float>(fr + 16), fr);
    float x17{};
    slot::iosGetSinCosf(fr + 32, x16, x17, nd, 0x1107cccu);
    const float x18 = at<float>(fr + 36);
    const float x19 = at<float>(fr + 40);
    const float x20 = at<float>(fr + 44);
    at<float>(fr + 32) = vumul(fin(at<float>(fr + 32)), x7);
    at<float>(fr + 36) = vumul(fin(x18), x7);
    at<float>(fr + 40) = vumul(fin(x19), x7);
    at<float>(fr + 44) = x20;
    glVertex3f(x17, at<float>(fr + 36), x4, at<float>(fr + 32), fr);
    float x21{};
    slot::iosGetSinCosf(fr + 48, x16, x21, nd, 0x1107cfcu);
    const float x22 = at<float>(fr + 52);
    const float x23 = at<float>(fr + 56);
    const float x24 = at<float>(fr + 60);
    at<float>(fr + 48) = vumul(fin(at<float>(fr + 48)), x6);
    at<float>(fr + 52) = vumul(fin(x22), x6);
    at<float>(fr + 56) = vumul(fin(x23), x6);
    at<float>(fr + 60) = x24;
    glVertex3f(x21, at<float>(fr + 52), x4, at<float>(fr + 48), fr);
    float x25{};
    slot::iosGetSinCosf(fr + 64, 0.0f, x25, nd, 0x1107d2cu);
    const float x26 = at<float>(fr + 68);
    const float x27 = at<float>(fr + 72);
    const float x28 = at<float>(fr + 76);
    at<float>(fr + 64) = vumul(fin(at<float>(fr + 64)), x7);
    at<float>(fr + 68) = vumul(fin(x26), x7);
    at<float>(fr + 72) = vumul(fin(x27), x7);
    at<float>(fr + 76) = x28;
    glVertex3f(x25, at<float>(fr + 68), x4, at<float>(fr + 64), fr);
    float x29{};
    slot::iosGetSinCosf(fr + 80, 0.0f, x29, nd, 0x1107d5cu);
    const float x30 = at<float>(fr + 84);
    const float x31 = at<float>(fr + 88);
    const float x32 = at<float>(fr + 92);
    at<float>(fr + 80) = vumul(fin(at<float>(fr + 80)), x6);
    at<float>(fr + 84) = vumul(fin(x30), x6);
    at<float>(fr + 88) = vumul(fin(x31), x6);
    at<float>(fr + 92) = x32;
    glVertex3f(x29, at<float>(fr + 84), x4, at<float>(fr + 80), fr);
    float xd{};
    slot::glEnd(fr, xd, nd, 0x1107d8cu);
    const float x33 = fdiv(3.1415925f, (float)n1);
    glBegin(1, fr);
    if (0.0f < x5)
    {
        float x34 = 0.0f;
        do
        {
            float x35{};
            slot::iosGetSinCosf(fr, x34, x35, nd, 0x1107dd0u);
            const uint32_t p1 = fr;
            const float x36 = at<float>(p1 + 4);
            const float x37 = at<float>(p1 + 8);
            const float x38 = at<float>(p1 + 12);
            const float x39 = fin(asfloat((uint32_t)n3));
            const uint32_t p2 = fr;
            at<float>(p2) = vumul(fin(at<float>(p1)), x39);
            at<float>(p2 + 4) = vumul(fin(x36), x39);
            at<float>(p2 + 8) = vumul(fin(x37), x39);
            at<float>(p2 + 12) = x38;
            glVertex3f(x35, at<float>(fr + 4), x4, at<float>(fr), fr);
            float x40{};
            slot::iosGetSinCosf(fr + 16, x34, x40, nd, 0x1107dfcu);
            const uint32_t p3 = fr + 16;
            const float x41 = at<float>(p3 + 4);
            const float x42 = at<float>(p3 + 8);
            const float x43 = at<float>(p3 + 12);
            const float x44 = fin(asfloat((uint32_t)n2));
            const uint32_t p4 = fr + 16;
            at<float>(p4) = vumul(fin(at<float>(p3)), x44);
            at<float>(p4 + 4) = vumul(fin(x41), x44);
            at<float>(p4 + 8) = vumul(fin(x42), x44);
            at<float>(p4 + 12) = x43;
            x34 += x33;
            glVertex3f(x40, at<float>(fr + 20), x4, at<float>(fr + 16), fr);
        } while (x34 < x5);
    }
    if (1e-05f < x5)
    {
        float x45 = -1e-05f;
        float x46 = 1e-05f;
        for (;;)
        {
            float x47{};
            slot::iosGetSinCosf(fr, x45, x47, nd, 0x1107e5cu);
            const uint32_t p5 = fr;
            const float x48 = at<float>(p5 + 4);
            const float x49 = at<float>(p5 + 8);
            const float x50 = at<float>(p5 + 12);
            const float x51 = fin(asfloat((uint32_t)n3));
            const uint32_t p6 = fr;
            at<float>(p6) = vumul(fin(at<float>(p5)), x51);
            at<float>(p6 + 4) = vumul(fin(x48), x51);
            at<float>(p6 + 8) = vumul(fin(x49), x51);
            at<float>(p6 + 12) = x50;
            glVertex3f(x47, at<float>(fr + 4), x4, at<float>(fr), fr);
            float x52{};
            slot::iosGetSinCosf(fr + 16, x45, x52, nd, 0x1107e88u);
            const uint32_t p7 = fr + 16;
            const float x53 = at<float>(p7 + 4);
            const float x54 = at<float>(p7 + 8);
            const float x55 = at<float>(p7 + 12);
            const float x56 = fin(asfloat((uint32_t)n2));
            const uint32_t p8 = fr + 16;
            at<float>(p8) = vumul(fin(at<float>(p7)), x56);
            at<float>(p8 + 4) = vumul(fin(x53), x56);
            at<float>(p8 + 8) = vumul(fin(x54), x56);
            at<float>(p8 + 12) = x55;
            x46 += x33;
            glVertex3f(x52, at<float>(fr + 20), x4, at<float>(fr + 16), fr);
            if (x46 >= x5)
                break;
            x45 = -x46;
        }
    }
    float x57{};
    slot::glEnd(fr, x57, nd, 0x1107ec0u);
    return x57;
}

// manager_sub_01107EF0 (0x1107ef0)
int32_t manager_sub_01107EF0(gptr<S4794> p1, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    slot::iosDlPushLayer(0x17ull, w1, w2, w3, w4, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x1107f1cu);
    glColor4f(at<float>((int32_t)w1), at<float>((uint32_t)w1 + 4), at<float>((uint32_t)w1 + 8), at<float>((uint32_t)w1 + 12), xd);
    glBegin(8, fr);
    glBlendFunc(5, 6);
    float x9{};
    slot::glEnd(fr, x9, nd, 0x1107f58u);
    glBegin(1, fr);
    const float x10 = glVertex3f(x9, 0.0f, 0.0f, 1.0f, fr);
    glVertex3f(x10, 0.0f, 0.0f, p1->f32_0000, fr);
    slot::glEnd(fr, xd, nd, 0x1107f9cu);
    manager_sub_01107850(2, fin(p1->f32_0004) * 0.5f, 1.0f, 0.3141592f, 1.0f, fr);
    manager_sub_01107850(2, fin(p1->f32_0004) * 0.5f, p1->f32_0000, 0.3141592f, 1.0f, fr);
    manager_sub_01107C18(2, 1.0f, p1->f32_0000, fin(p1->f32_0004) * 0.5f, 1.0f, fr);
    manager_sub_01107C18(2, 1.0f, p1->f32_0000, fin(p1->f32_0004) * 0.5f, -1.0f, fr);
    float x11{};
    const int32_t n1 = slot::iosDlPopLayer(sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, sp, x11, nd, 0x0u);
    r_f0 = x11;
    return n1;
}

// manager_sub_01108030 (0x1108030)
void manager_sub_01108030(int32_t n1, int32_t n2, float x1, float x2, float x3, uint32_t sp)
{
    const uint32_t fr = sp - 192;
    const float x4 = fin(x3);
    const float x5 = fin(x1);
    const float x6 = fdiv(3.1415925f, (float)n1);
    const float x7 = -x1;
    const float x8 = fin(x7);
    const int32_t n3 = asint(x2);
    float x9 = 0.0f;
    uint32_t nd{};
    float xd{};
    do
    {
        slot::iosGetSinCosf(fr, x9, xd, nd, 0x11080b8u);
        glBegin(2, fr);
        if (x8 < x5)
        {
            float x10 = x7;
            do
            {
                slot::iosGetSinCosf(fr + 16, x10, xd, nd, 0x11080e0u);
                const uint32_t p1 = fr + 16;
                const float x11 = at<float>(p1 + 4);
                const float x12 = at<float>(p1 + 8);
                const float x13 = at<float>(p1 + 12);
                const float x14 = fin(asfloat((uint32_t)n3));
                const uint32_t p2 = fr + 16;
                at<float>(p2) = vumul(fin(at<float>(p1)), x14);
                at<float>(p2 + 4) = vumul(fin(x11), x14);
                at<float>(p2 + 8) = vumul(fin(x12), x14);
                at<float>(p2 + 12) = x13;
                const float x15 = fin(at<float>(fr + 20));
                x10 = fin(x10) + x4;
                const float x16 = at<float>(fr);
                glVertex3f(x16, fin(at<float>(fr + 4)) * x15, fin(x16) * x15, at<float>(fr + 16), fr);
            } while (x10 < x5);
        }
        slot::iosGetSinCosf(fr + 16, x1, xd, nd, 0x1108128u);
        const uint32_t p3 = fr + 16;
        const float x17 = at<float>(p3 + 4);
        const float x18 = at<float>(p3 + 8);
        const float x19 = at<float>(p3 + 12);
        const float x20 = fin(asfloat((uint32_t)n3));
        const uint32_t p4 = fr + 16;
        at<float>(p4) = vumul(fin(at<float>(p3)), x20);
        at<float>(p4 + 4) = vumul(fin(x17), x20);
        at<float>(p4 + 8) = vumul(fin(x18), x20);
        at<float>(p4 + 12) = x19;
        const float x21 = fin(at<float>(fr + 20));
        x9 += x6;
        const float x22 = at<float>(fr);
        glVertex3f(x22, fin(at<float>(fr + 4)) * x21, fin(x22) * x21, at<float>(fr + 16), fr);
        slot::glEnd(fr, xd, nd, 0x1108160u);
    } while (x9 < 3.1415925f);
    slot::iosGetSinCosf(fr + 16, x1, xd, nd, 0x1108178u);
    glBegin(2, fr);
    float x23 = 0.0f;
    do
    {
        slot::iosGetSinCosf(fr + 32, x23, xd, nd, 0x11081a0u);
        const float x24 = fin(asfloat((uint32_t)n3));
        const float x25 = x24 * fin(at<float>(fr + 20));
        const uint32_t p5 = fr + 32;
        const float x26 = at<float>(p5 + 4);
        const float x27 = at<float>(p5 + 8);
        const float x28 = at<float>(p5 + 12);
        const uint32_t p6 = fr + 32;
        at<float>(p6) = vumul(fin(at<float>(p5)), x25);
        at<float>(p6 + 4) = vumul(fin(x26), x25);
        at<float>(p6 + 8) = vumul(fin(x27), x25);
        at<float>(p6 + 12) = x28;
        x23 += x4;
        glVertex3f(x25, at<float>(fr + 32), at<float>(fr + 36), x24 * fin(at<float>(fr + 16)), fr);
    } while (x23 <= 6.283185f);
    slot::glEnd(fr, xd, nd, 0x11081f0u);
    const float x29 = fdiv(3.1415925f, (float)n2);
    if (0.0f >= x5)
        return;
    float x30 = 0.0f;
    do
    {
        slot::iosGetSinCosf(fr + 48, x30, xd, nd, 0x1108240u);
        const uint32_t p7 = fr + 48;
        const float x31 = at<float>(p7 + 4);
        const float x32 = at<float>(p7 + 8);
        const float x33 = at<float>(p7 + 12);
        const float x34 = fin(asfloat((uint32_t)n3));
        const uint32_t p8 = fr + 48;
        at<float>(p8) = vumul(fin(at<float>(p7)), x34);
        at<float>(p8 + 4) = vumul(fin(x31), x34);
        at<float>(p8 + 8) = vumul(fin(x32), x34);
        at<float>(p8 + 12) = x33;
        glBegin(2, fr);
        float x35 = 0.0f;
        float x36 = 0.0f;
        for (;;)
        {
            const float x37 = x35 + x4;
            slot::iosGetSinCosf(fr + 64, x36, xd, nd, 0x110826cu);
            const float x38 = fin(at<float>(fr + 52));
            const float x39 = at<float>(fr + 68);
            glVertex3f(x39, fin(at<float>(fr + 64)) * x38, fin(x39) * x38, at<float>(fr + 48), fr);
            if (x37 > 6.283185f)
                break;
            x35 = x37;
            x36 = x37;
        }
        x30 += x29;
        slot::glEnd(fr, xd, nd, 0x110829cu);
    } while (x30 < x5);
}

// manager_sub_011082E8 (0x11082e8)
int32_t manager_sub_011082E8(gptr<S4796> p1, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 160;
    const int32_t n1 = asint(x2);
    const int32_t n2 = asint(x3);
    uint32_t nd{};
    float xd{};
    slot::iosDlPushLayer(0x17ull, w1, w2, w3, w4, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x1108330u);
    glColor4f(p1->f32_0000, p1->f32_0004, p1->f32_0008, p1->f32_000c, xd);
    glBegin(8, fr);
    glBlendFunc(5, 6);
    float x9{};
    slot::glEnd(fr, x9, nd, 0x1108370u);
    glBegin(1, fr);
    const float x10 = glVertex3f(x9, 0.0f, 0.0f, x3, fr);
    glVertex3f(x10, 0.0f, 0.0f, x2, fr);
    slot::glEnd(fr, xd, nd, 0x11083b8u);
    manager_sub_01108030(2, 4, x1, x2, 0.3141592f, fr);
    manager_sub_01108030(2, 4, x1, x3, 0.3141592f, fr);
    float x11 = 0.0f;
    do
    {
        slot::iosGetSinCosf(fr, x11, xd, nd, 0x1108400u);
        slot::iosGetSinCosf(fr + 16, x1, xd, nd, 0x110840cu);
        glBegin(1, fr);
        const uint32_t p2 = fr + 16;
        const float x12 = at<float>(p2 + 4);
        const float x13 = at<float>(p2 + 8);
        const float x14 = at<float>(p2 + 12);
        const float x15 = fin(asfloat((uint32_t)n1));
        const uint32_t p3 = fr + 32;
        at<float>(p3) = vumul(fin(at<float>(p2)), x15);
        at<float>(p3 + 4) = vumul(fin(x12), x15);
        at<float>(p3 + 8) = vumul(fin(x13), x15);
        at<float>(p3 + 12) = x14;
        const uint32_t p4 = fr + 16;
        const float x16 = at<float>(p4 + 4);
        const float x17 = at<float>(p4 + 8);
        const float x18 = at<float>(p4 + 12);
        const float x19 = fin(asfloat((uint32_t)n2));
        const uint32_t p5 = fr + 48;
        at<float>(p5) = vumul(fin(at<float>(p4)), x19);
        at<float>(p5 + 4) = vumul(fin(x16), x19);
        at<float>(p5 + 8) = vumul(fin(x17), x19);
        at<float>(p5 + 12) = x18;
        const float x20 = at<float>(fr + 52);
        const float x21 = fin(x20);
        x11 += 1.5707963f;
        glVertex3f(x20, fin(at<float>(fr + 4)) * x21, fin(at<float>(fr)) * x21, at<float>(fr + 48), fr);
        const float x22 = at<float>(fr + 36);
        const float x23 = fin(x22);
        glVertex3f(x22, fin(at<float>(fr + 4)) * x23, fin(at<float>(fr)) * x23, at<float>(fr + 32), fr);
        slot::glEnd(fr, xd, nd, 0x1108478u);
    } while (x11 < 6.283185f);
    float x24{};
    const int32_t n3 = slot::iosDlPopLayer__pff00000000fe0(fr, x24, nd, 0x110848cu);
    r_f0 = x24;
    return n3;
}

// ExecMotionSyncAnimation (0x110a3c0)
float ExecMotionSyncAnimation(gptr<S1105> p1, int32_t n1, float x1, float x2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x3 = vu.get(41);
    float x4 = vu.get(42);
    const uint32_t fr = sp - 240;
    at<int32_t>(fr + 112) = n1;
    float x5{};
    if (xeq(x1, 0.0f))
        x5 = 0.0f;
    else
    {
        uint32_t nd{};
        float xd{};
        const int32_t n2 = slot::GetDamageClass(p1, fr, xd, nd, 0x110a41cu);
        tick(8);
        ResetDamageClass(n2);
        slot::sfreg(0, 0.0f);
        slot::CheckLetter(p1, g::a_01166c98, fr, x5, nd, 0x110a434u);
        x3 = vu.get(41);
        x4 = vu.get(42);
        const uint32_t p2 = p1->u8_0008 == 13 ? (uint32_t)p1 + 32 : (uint32_t)0;
        const uint32_t p3 = p2 + 112;
        const int32_t n3 = at<int32_t>(p2 + 404);
        const uint32_t p4 = p2 + 736;
        at<int32_t>(fr + 116) = at<int32_t>(p2 + 808);
        at<int32_t>(fr + 120) = at<int32_t>(p2 + 820);
        if (n3 != 0)
        {
            const int32_t n4 = p2 + 304;
            const int32_t n5 = slot::GetGeometryPointerObject(n4, xd, nd, 0x110a470u);
            tick(8);
            const int32_t n6 = GetGeometryPointerObjectParentNodeId(n4);
            at<int32_t>(fr + 124) = n6;
            const int32_t n7 = at<int32_t>(p2 + 848);
            uint32_t p6{};
            if (n7 >= 0)
            {
                const uint32_t p5 = slot::GetCharacterClass(n5, xd, nd, 0x110a4a8u);
                p6 = at<int32_t>(p5 + 780) + (n7 << 7) + 4;
            }
            else
            {
                const int32_t n8 = slot::GetAnimationClass(n5, fr, xd, nd, 0x110a494u);
                p6 = n8;
            }
            const int32_t n9 = at<int32_t>(fr + 124);
            at<int32_t>(fr + 128) = 0;
            int32_t n10{};
            if (n9 <= 0)
                n10 = -1;
            else
            {
                slot::GetMotionNodeQuaternionPos(at<int32_t>(p3 + 316), at<int32_t>(p3 + 308), n5, n9, 1, fr, xd, nd, 0x110a4e0u);
                const uint32_t p7 = at<int32_t>(p3 + 344);
                const uint32_t p8 = at<int32_t>(p3 + 308);
                const uint32_t p9 = at<int32_t>(p3 + 316);
                const float x6 = vx::add(0.0f, 1.0f);
                const float x7 = vx::add(0.0f, 1.0f);
                const float x8 = vx::add(0.0f, 1.0f);
                const float x9 = at<float>(p9 + 12);
                const float x10 = vx::mul(at<float>(p9 + 4), x8);
                const float x11 = vx::mul(at<float>(p9 + 8), x6);
                const float x12 = vx::mul(at<float>(p9), x7);
                const float x13 = vx::add(x10, vx::mul(0.0f, 0.0f));
                const float x14 = vx::add(x11, vx::mul(0.0f, 0.0f));
                const float x15 = vx::add(x12, vx::mul(0.0f, 0.0f));
                const float x16 = vx::add(x10, vx::mul(x13, x6));
                x3 = vx::add(x11, vx::mul(x14, x7));
                x4 = vx::add(x12, vx::mul(x15, x8));
                const float x17 = vx::mul(x13, x16);
                const float x18 = vx::mul(x14, x3);
                const float x19 = vx::mul(x15, x4);
                const float x20 = vx::mul(x14, x4);
                const float x21 = vx::mul(x15, x16);
                const float x22 = vx::mul(x13, x3);
                at<float>(p7) = vx::sub(x6, vx::add(vx::mul(x18, x8), vx::mul(x17, x6)));
                at<float>(p7 + 4) = vx::sub(x21, vx::mul(x3, x9));
                at<float>(p7 + 8) = vx::add(vx::mul(vx::add(x20, vx::mul(x16, x9)), x7), vx::mul(0.0f, 0.0f));
                at<float>(p7 + 12) = 0.0f;
                at<float>(p7 + 16) = vx::add(vx::mul(vx::add(x21, vx::mul(x3, x9)), x8), vx::mul(0.0f, 0.0f));
                at<float>(p7 + 20) = vx::sub(x7, vx::add(vx::mul(x19, x6), vx::mul(x18, x7)));
                at<float>(p7 + 24) = vx::sub(x22, vx::mul(x4, x9));
                at<float>(p7 + 28) = 0.0f;
                at<float>(p7 + 32) = vx::sub(x20, vx::mul(x16, x9));
                at<float>(p7 + 36) = vx::add(vx::mul(vx::add(x22, vx::mul(x4, x9)), x6), vx::mul(0.0f, 0.0f));
                at<float>(p7 + 40) = vx::sub(x8, vx::add(vx::mul(x17, x7), vx::mul(x19, x8)));
                at<float>(p7 + 44) = 0.0f;
                const float x23 = at<float>(p8 + 4);
                const float x24 = at<float>(p8 + 8);
                at<float>(p7 + 48) = at<float>(p8);
                at<float>(p7 + 52) = x23;
                at<float>(p7 + 56) = x24;
                at<float>(p7 + 60) = 1.0f;
                at<int32_t>(fr + 128) = p1;
                n10 = 0;
            }
            at<float>(p4 + 8) = at<float>(p6 + 8);
            const int32_t n11 = at<int32_t>(at<int32_t>(fr + 116));
            const int32_t n12 = at<int32_t>(p2 + 824);
            if (n11 - 1 != -1)
            {
                uint32_t p10 = n12;
                int32_t n13 = 0;
                int32_t n14 = 0;
                int32_t n15 = n11 - 1;
                for (;;)
                {
                    tick(32);
                    const int32_t n16 = at<int32_t>(p10);
                    const int32_t n17 = at<int32_t>(fr + 124);
                    if (n16 != 0)
                    {
                        float x25{};
                        if (n17 >= 0)
                            x25 = at<float>(p4 + 8);
                        else
                        {
                            tick(8);
                            n10 = GetObjectAnimationParentNodeId(at<int32_t>(fr + 120), n13);
                            at<int32_t>(fr + 128) = n5;
                            x25 = at<float>(p4 + 8);
                        }
                        slot::GetObjectAnimationFloatFrame(fr + 16, at<int32_t>(fr + 120), n13, x25, at<float>(p4 + 12), fr, xd, nd, 0x110a5d8u);
                        const int32_t n18 = at<int32_t>(fr + 128);
                        const int32_t n19 = at<int32_t>(at<int32_t>(fr + 116) + 24);
                        const int32_t n20 = at<int32_t>(fr + 112);
                        at<int32_t>(fr) = at<int32_t>(p10 + 4);
                        vu.set(41, x3);
                        vu.set(42, x4);
                        slot::manager_sub_01108960(p2, n16, n5, n18, n10, fr + 16, n20, n19 + n14, x2, fr, xd, nd, 0x110a614u);
                        x3 = vu.get(41);
                        x4 = vu.get(42);
                    }
                    if (n15 - 1 == -1)
                        break;
                    p10 += 8;
                    n13 += 1;
                    n14 += 12;
                    n15 -= 1;
                }
            }
            x5 = at<float>(p4 + 8);
            at<float>(p4 + 12) = x5;
        }
    }
    vu.set(41, x3);
    vu.set(42, x4);
    return x5;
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
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 32;
    p1->i32_0000 = p2->p_0000->i8_0000;
    p1->f32_0004 = p2->p_0004->f32_0000;
    p1->f32_0008 = fin(p2->p_0008->f32_0000) * 0.5f;
    p1->f32_000c = fin(p2->p_000c->f32_0000) * 0.5f;
    uint32_t nd{};
    float xd{};
    slot::GetGeometryPointerQuaternion((uint32_t)p1 + 32, (uint32_t)p2 + 16, fr, xd, nd, 0x110a750u);
    slot::GetGeometryPointerPosition((uint32_t)p1 + 16, (uint32_t)p2 + 16, fr, xd, nd, 0x110a75cu);
    const int32_t n1 = slot::GetGeometryPointerObject((uint32_t)p2 + 16, xd, nd, 0x110a764u);
    float x1{};
    const uint32_t p3 = slot::GetLayoutClass(n1, fr, x1, nd, 0x110a76cu);
    q128 q1 = at<q128>(p3 + 144);
    const int32_t n2 = p1->i32_0000;
    p1->q_0030 = q1;
    vu.hset(3, q1.hi);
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
    float x1{};
    const int32_t n1 = CreateScriptAnimationSequence(p1, slot::freg(0), fr, x1);
    if (n1 == 0)
    {
        r_f0 = x1;
        return n1;
    }
    uint32_t nd{};
    slot::PlayScriptAnimationSequence(n1, p1->i32_0020, -1, 3, fr, x1, nd, 0x110a88cu);
    r_f0 = x1;
    return n1;
}

// updateLayoutGeo (0x110a8f8)
float updateLayoutGeo(gptr<S4395> p1, int32_t n1, int32_t n2, int32_t n3, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 208;
    uint32_t nd{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{};
    float xd{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{};
    gptr<S9693> p2{};
    gptr<S9691> p3{};
    int32_t n4{}, n5{};
    slot::UpdateLayoutClassPastSimpleGeometry(p1, fr, xd, nd, 0x110a948u);
    p2 = p1->p_013c;
    p3 = p1->p_0134;
    p4 = slot::GetLayoutClass(n1, fr, xd, nd, 0x110a958u);
    if (n2 >= 0)
    {
        if (n2 <= 0)
            n4 = at<int32_t>(p4 + 348);
        else
        {
            if ((n2 & 0x10000u) != 0)
                goto L_110a9b0;
            n4 = at<int32_t>(p4 + 348);
        }
        n5 = at<int32_t>(p4 + 340) + (n2 << 4);
        p5 = n4 + (n2 << 6);
        goto L_110aa38;
    }
L_110a9b0:;
    slot::GetMotionNodeQuaternionPosToolCoord(fr + 64, fr + 80, n1, n2, 1, fr, xd, nd, 0x110a9b8u);
    x2 = vuadd(0.0f, 1.0f);
    x3 = vuadd(0.0f, 1.0f);
    x4 = vuadd(0.0f, 1.0f);
    p6 = fr + 64;
    x5 = fin(at<float>(p6 + 12));
    x6 = vumul(fin(at<float>(p6 + 4)), x4);
    x7 = vumul(fin(at<float>(p6 + 8)), x2);
    x8 = vumul(fin(at<float>(p6)), x3);
    x9 = vuadd(x6, vumul(0.0f, 0.0f));
    x10 = vuadd(x7, vumul(0.0f, 0.0f));
    x11 = vuadd(x8, vumul(0.0f, 0.0f));
    x12 = vuadd(x6, vumul(x9, x2));
    x13 = vuadd(x7, vumul(x10, x3));
    x14 = vuadd(x8, vumul(x11, x4));
    x15 = vumul(x9, x12);
    x16 = vumul(x10, x13);
    x17 = vumul(x11, x14);
    x18 = vumul(x10, x14);
    x19 = vumul(x11, x12);
    x20 = vumul(x9, x13);
    p7 = fr;
    at<float>(p7) = vusub(x2, vuadd(vumul(x16, x4), vumul(x15, x2)));
    at<float>(p7 + 4) = vusub(x19, vumul(x13, x5));
    at<float>(p7 + 8) = vuadd(vumul(vuadd(x18, vumul(x12, x5)), x3), vumul(0.0f, 0.0f));
    at<float>(p7 + 12) = 0.0f;
    at<float>(fr + 16) = vuadd(vumul(vuadd(x19, vumul(x13, x5)), x4), vumul(0.0f, 0.0f));
    at<float>(fr + 20) = vusub(x3, vuadd(vumul(x17, x2), vumul(x16, x3)));
    at<float>(fr + 24) = vusub(x20, vumul(x14, x5));
    at<float>(fr + 28) = 0.0f;
    at<float>(fr + 32) = vusub(x18, vumul(x12, x5));
    at<float>(fr + 36) = vuadd(vumul(vuadd(x20, vumul(x14, x5)), x2), vumul(0.0f, 0.0f));
    at<float>(fr + 40) = vusub(x4, vuadd(vumul(x15, x3), vumul(x17, x4)));
    at<float>(fr + 44) = 0.0f;
    x21 = at<float>(fr + 84);
    x22 = at<float>(fr + 88);
    at<float>(fr + 48) = at<float>(fr + 80);
    at<float>(fr + 52) = x21;
    at<float>(fr + 56) = x22;
    at<float>(fr + 60) = 1.0f;
    n5 = fr + 64;
    p5 = fr;
L_110aa38:;
    x23 = fin(at<float>(n5));
    x24 = fin(at<float>(n5 + 4));
    x25 = fin(at<float>(n5 + 8));
    x26 = fin(at<float>(n5 + 12));
    p8 = n3 + 32;
    x27 = fin(at<float>(p8));
    x28 = fin(at<float>(p8 + 4));
    x29 = fin(at<float>(p8 + 8));
    x30 = fin(at<float>(p8 + 12));
    p2->f32_0000 = vuadd(vuadd(vumul(x27, x26), vumul(x23, x30)), vusub(vumul(x28, x25), vumul(x24, x29)));
    p2->f32_0004 = vuadd(vuadd(vumul(x28, x26), vumul(x24, x30)), vusub(vumul(x29, x23), vumul(x25, x27)));
    p2->f32_0008 = vuadd(vuadd(vumul(x29, x26), vumul(x25, x30)), vusub(vumul(x27, x24), vumul(x23, x28)));
    p2->f32_000c = vusub(vumul(x26, x30), vuadd(vuadd(vumul(x23, x27), vumul(x24, x28)), vumul(x25, x29)));
    x31 = fin(p2->f32_0000);
    x32 = fin(p2->f32_0004);
    x33 = fin(p2->f32_0008);
    x34 = fin(p2->f32_000c);
    x35 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x31, x31), vumul(x32, x32)), vumul(x33, x33)), vumul(x34, x34)));
    p2->f32_0000 = vumul(x31, x35);
    p2->f32_0004 = vumul(x32, x35);
    p2->f32_0008 = vumul(x33, x35);
    p2->f32_000c = vumul(x34, x35);
    p9 = n3 + 16;
    x36 = fin(at<float>(p9));
    x37 = fin(at<float>(p9 + 4));
    x38 = fin(at<float>(p9 + 8));
    x39 = at<float>(p9 + 12);
    x40 = fin(x39);
    x41 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p5 + 4)), x36), vumul(fin(at<float>(p5 + 20)), x37)), vumul(fin(at<float>(p5 + 36)), x38)), vumul(fin(at<float>(p5 + 52)), x40));
    x42 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p5 + 8)), x36), vumul(fin(at<float>(p5 + 24)), x37)), vumul(fin(at<float>(p5 + 40)), x38)), vumul(fin(at<float>(p5 + 56)), x40));
    x43 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p5 + 12)), x36), vumul(fin(at<float>(p5 + 28)), x37)), vumul(fin(at<float>(p5 + 44)), x38)), vumul(fin(at<float>(p5 + 60)), x40));
    p3->f32_0000 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p5)), x36), vumul(fin(at<float>(p5 + 16)), x37)), vumul(fin(at<float>(p5 + 32)), x38)), vumul(fin(at<float>(p5 + 48)), x40));
    p3->f32_0004 = x41;
    p3->f32_0008 = x42;
    p3->f32_000c = x43;
    p10 = slot::GetLayoutClass(n1, fr, xd, nd, 0x110aac0u);
    x44 = at<float>(p10 + 156);
    x45 = at<float>(n3 + 16 + 44);
    x46 = vumul(fin(at<float>(p10 + 148)), fin(at<float>(n3 + 16 + 36)));
    x47 = vumul(fin(at<float>(p10 + 152)), fin(at<float>(n3 + 16 + 40)));
    at<float>(fr + 96) = vumul(fin(at<float>(p10 + 144)), fin(at<float>(n3 + 16 + 32)));
    at<float>(fr + 100) = x46;
    at<float>(fr + 104) = x47;
    at<float>(fr + 108) = x44;
    slot::SetLayoutClassScaleElem(p1, fr + 96, 1, fr, xd, nd, 0x110aae8u);
    vu.set(21, x46);
    vu.set(22, x47);
    vu.set(23, x44);
    vu.set(27, x45);
    vu.set(35, x39);
    vu.set(41, x41);
    vu.set(42, x42);
    slot::UpdateLayoutClassSimpleGeometry(p1, x1, fr, x48, nd, 0x110aaf4u);
    vu.set(43, x43);
    return x48;
}

// updateCamVibGeo (0x110ab28)
void updateCamVibGeo(int32_t n1, int32_t n2, int32_t n3, gptr<S4819> p1, gptr<S4773> p2, int32_t n4, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 240;
    uint32_t nd{};
    float x1{};
    const uint32_t p3 = slot::GetLayoutClass(n1, fr, x1, nd, 0x110ab6cu);
    const int32_t n5 = at<int32_t>(p3 + 308);
    float xd{};
    const uint32_t p4 = slot::GetLayoutClass(n2, fr, xd, nd, 0x110ab7cu);
    uint32_t p5{};
    if (n3 > 0 && (n3 & 0x10000u) == 0)
        p5 = at<int32_t>(p4 + 348) + (n3 << 6);
    else
    {
        slot::GetMotionNodeQuaternionPosToolCoord(fr + 80, fr + 64, n2, n3, 1, fr, x1, nd, 0x110abc0u);
        const float x2 = vx::add(0.0f, 1.0f);
        const float x3 = vx::add(0.0f, 1.0f);
        const float x4 = vx::add(0.0f, 1.0f);
        const float x5 = at<float>(fr + 92);
        const float x6 = vx::mul(at<float>(fr + 84), x4);
        const float x7 = vx::mul(at<float>(fr + 88), x2);
        const float x8 = vx::mul(at<float>(fr + 80), x3);
        const float x9 = vx::add(x6, vx::mul(0.0f, 0.0f));
        const float x10 = vx::add(x7, vx::mul(0.0f, 0.0f));
        const float x11 = vx::add(x8, vx::mul(0.0f, 0.0f));
        const float x12 = vx::add(x6, vx::mul(x9, x2));
        const float x13 = vx::add(x7, vx::mul(x10, x3));
        const float x14 = vx::add(x8, vx::mul(x11, x4));
        const float x15 = vx::mul(x9, x12);
        const float x16 = vx::mul(x10, x13);
        const float x17 = vx::mul(x11, x14);
        const float x18 = vx::mul(x10, x14);
        const float x19 = vx::mul(x11, x12);
        const float x20 = vx::mul(x9, x13);
        const uint32_t p6 = fr;
        at<float>(p6) = vx::sub(x2, vx::add(vx::mul(x16, x4), vx::mul(x15, x2)));
        at<float>(p6 + 4) = vx::sub(x19, vx::mul(x13, x5));
        at<float>(p6 + 8) = vx::add(vx::mul(vx::add(x18, vx::mul(x12, x5)), x3), vx::mul(0.0f, 0.0f));
        at<float>(p6 + 12) = 0.0f;
        at<float>(fr + 16) = vx::add(vx::mul(vx::add(x19, vx::mul(x13, x5)), x4), vx::mul(0.0f, 0.0f));
        at<float>(fr + 20) = vx::sub(x3, vx::add(vx::mul(x17, x2), vx::mul(x16, x3)));
        at<float>(fr + 24) = vx::sub(x20, vx::mul(x14, x5));
        at<float>(fr + 28) = 0.0f;
        at<float>(fr + 32) = vx::sub(x18, vx::mul(x12, x5));
        at<float>(fr + 36) = vx::add(vx::mul(vx::add(x20, vx::mul(x14, x5)), x2), vx::mul(0.0f, 0.0f));
        at<float>(fr + 40) = vx::sub(x4, vx::add(vx::mul(x15, x3), vx::mul(x17, x4)));
        at<float>(fr + 44) = 0.0f;
        const float x21 = at<float>(fr + 68);
        const float x22 = at<float>(fr + 72);
        at<float>(fr + 48) = at<float>(fr + 64);
        at<float>(fr + 52) = x21;
        at<float>(fr + 56) = x22;
        at<float>(fr + 60) = 1.0f;
        p5 = fr;
    }
    const float x23 = p1->f32_0000;
    const float x24 = p1->f32_0004;
    const float x25 = p1->f32_0008;
    float x26 = p1->f32_000c;
    const float x27 = at<float>(p5 + 4);
    const float x28 = at<float>(p5 + 8);
    const float x29 = at<float>(p5 + 20);
    const float x30 = at<float>(p5 + 24);
    const float x31 = at<float>(p5 + 36);
    const float x32 = at<float>(p5 + 40);
    const float x33 = at<float>(p5 + 52);
    const float x34 = at<float>(p5 + 56);
    float x35 = vx::add(vx::add(vx::add(vx::mul(at<float>(p5 + 12), x23), vx::mul(at<float>(p5 + 28), x24)), vx::mul(at<float>(p5 + 44), x25)), vx::mul(at<float>(p5 + 60), x26));
    at<float>(n5) = vx::add(vx::add(vx::add(vx::mul(at<float>(p5), x23), vx::mul(at<float>(p5 + 16), x24)), vx::mul(at<float>(p5 + 32), x25)), vx::mul(at<float>(p5 + 48), x26));
    at<float>(n5 + 4) = vx::add(vx::add(vx::add(vx::mul(x27, x23), vx::mul(x29, x24)), vx::mul(x31, x25)), vx::mul(x33, x26));
    at<float>(n5 + 8) = vx::add(vx::add(vx::add(vx::mul(x28, x23), vx::mul(x30, x24)), vx::mul(x32, x25)), vx::mul(x34, x26));
    at<float>(n5 + 12) = x35;
    const uint32_t p7 = at<int32_t>(p3 + 308);
    const uint32_t p8 = at<int32_t>(p3 + 344);
    const uint32_t p9 = at<int32_t>(p3 + 316);
    const float x36 = vx::add(0.0f, 1.0f);
    const float x37 = vx::add(0.0f, 1.0f);
    const float x38 = vx::add(0.0f, 1.0f);
    const float x39 = at<float>(p9 + 12);
    const float x40 = vx::mul(at<float>(p9 + 4), x38);
    const float x41 = vx::mul(at<float>(p9 + 8), x36);
    const float x42 = vx::mul(at<float>(p9), x37);
    const float x43 = vx::add(x40, vx::mul(0.0f, 0.0f));
    const float x44 = vx::add(x41, vx::mul(0.0f, 0.0f));
    const float x45 = vx::add(x42, vx::mul(0.0f, 0.0f));
    const float x46 = vx::add(x40, vx::mul(x43, x36));
    float x47 = vx::add(x41, vx::mul(x44, x37));
    float x48 = vx::add(x42, vx::mul(x45, x38));
    const float x49 = vx::mul(x43, x46);
    const float x50 = vx::mul(x44, x47);
    const float x51 = vx::mul(x45, x48);
    const float x52 = vx::mul(x44, x48);
    const float x53 = vx::mul(x45, x46);
    const float x54 = vx::mul(x43, x47);
    at<float>(p8) = vx::sub(x36, vx::add(vx::mul(x50, x38), vx::mul(x49, x36)));
    at<float>(p8 + 4) = vx::sub(x53, vx::mul(x47, x39));
    at<float>(p8 + 8) = vx::add(vx::mul(vx::add(x52, vx::mul(x46, x39)), x37), vx::mul(0.0f, 0.0f));
    at<float>(p8 + 12) = 0.0f;
    at<float>(p8 + 16) = vx::add(vx::mul(vx::add(x53, vx::mul(x47, x39)), x38), vx::mul(0.0f, 0.0f));
    at<float>(p8 + 20) = vx::sub(x37, vx::add(vx::mul(x51, x36), vx::mul(x50, x37)));
    at<float>(p8 + 24) = vx::sub(x54, vx::mul(x48, x39));
    at<float>(p8 + 28) = 0.0f;
    at<float>(p8 + 32) = vx::sub(x52, vx::mul(x46, x39));
    at<float>(p8 + 36) = vx::add(vx::mul(vx::add(x54, vx::mul(x48, x39)), x36), vx::mul(0.0f, 0.0f));
    at<float>(p8 + 40) = vx::sub(x38, vx::add(vx::mul(x49, x37), vx::mul(x51, x38)));
    at<float>(p8 + 44) = 0.0f;
    const float x55 = at<float>(p7 + 4);
    const float x56 = at<float>(p7 + 8);
    at<float>(p8 + 48) = at<float>(p7);
    at<float>(p8 + 52) = x55;
    at<float>(p8 + 56) = x56;
    at<float>(p8 + 60) = 1.0f;
    if (n4 == 0 && p1->i8_0020 != 0)
    {
        tick(8);
        SetGeometryPointerNodePosState(fr + 96, n1, 0, g::a_001e0f40, g::a_001e0fd0);
        vu.set(35, x26);
        vu.set(41, x47);
        vu.set(42, x48);
        vu.set(43, x35);
        tick(8);
        SequenceKickCameraVibration(p2, fr + 96, slot::reg(10), slot::reg(11), x1, fr, xd);
        x26 = vu.get(35);
        x47 = vu.get(41);
        x48 = vu.get(42);
        x35 = vu.get(43);
    }
    vu.set(35, x26);
    vu.set(41, x47);
    vu.set(42, x48);
    vu.set(43, x35);
}

// updateLWSTriggerGeo (0x110ad58)
void updateLWSTriggerGeo(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, gptr<S4820> p1, int32_t n6, int32_t n7, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 272;
    uint32_t nd{}, p2{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{};
    int32_t n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{};
    at<int32_t>(fr + 160) = n1;
    at<int32_t>(fr + 164) = n2;
    at<int32_t>(fr + 168) = n3;
    at<int32_t>(fr + 172) = n6;
    at<int32_t>(fr + 176) = n7;
    p2 = slot::GetLayoutClass(n2, fr, xd, nd, 0x110adb4u);
    n8 = at<int32_t>(p2 + 316);
    at<int32_t>(fr + 180) = at<int32_t>(p2 + 308);
    p3 = slot::GetLayoutClass(n4, fr, xd, nd, 0x110adccu);
    if (n5 >= 0)
    {
        if (n5 <= 0)
            n9 = at<int32_t>(p3 + 348);
        else
        {
            if ((n5 & 0x10000u) != 0)
                goto L_110ae28;
            n9 = at<int32_t>(p3 + 348);
        }
        n10 = at<int32_t>(p3 + 340) + (n5 << 4);
        p4 = n9 + (n5 << 6);
        goto L_110aeb0;
    }
L_110ae28:;
    slot::GetMotionNodeQuaternionPosToolCoord(fr + 64, fr + 80, n4, n5, 1, fr, xd, nd, 0x110ae30u);
    x1 = vx::add(0.0f, 1.0f);
    x2 = vx::add(0.0f, 1.0f);
    x3 = vx::add(0.0f, 1.0f);
    p5 = fr + 64;
    x4 = at<float>(p5 + 12);
    x5 = vx::mul(at<float>(p5 + 4), x3);
    x6 = vx::mul(at<float>(p5 + 8), x1);
    x7 = vx::mul(at<float>(p5), x2);
    x8 = vx::add(x5, vx::mul(0.0f, 0.0f));
    x9 = vx::add(x6, vx::mul(0.0f, 0.0f));
    x10 = vx::add(x7, vx::mul(0.0f, 0.0f));
    x11 = vx::add(x5, vx::mul(x8, x1));
    x12 = vx::add(x6, vx::mul(x9, x2));
    x13 = vx::add(x7, vx::mul(x10, x3));
    x14 = vx::mul(x8, x11);
    x15 = vx::mul(x9, x12);
    x16 = vx::mul(x10, x13);
    x17 = vx::mul(x9, x13);
    x18 = vx::mul(x10, x11);
    x19 = vx::mul(x8, x12);
    p6 = fr;
    at<float>(p6) = vx::sub(x1, vx::add(vx::mul(x15, x3), vx::mul(x14, x1)));
    at<float>(p6 + 4) = vx::sub(x18, vx::mul(x12, x4));
    at<float>(p6 + 8) = vx::add(vx::mul(vx::add(x17, vx::mul(x11, x4)), x2), vx::mul(0.0f, 0.0f));
    at<float>(p6 + 12) = 0.0f;
    at<float>(fr + 16) = vx::add(vx::mul(vx::add(x18, vx::mul(x12, x4)), x3), vx::mul(0.0f, 0.0f));
    at<float>(fr + 20) = vx::sub(x2, vx::add(vx::mul(x16, x1), vx::mul(x15, x2)));
    at<float>(fr + 24) = vx::sub(x19, vx::mul(x13, x4));
    at<float>(fr + 28) = 0.0f;
    at<float>(fr + 32) = vx::sub(x17, vx::mul(x11, x4));
    at<float>(fr + 36) = vx::add(vx::mul(vx::add(x19, vx::mul(x13, x4)), x1), vx::mul(0.0f, 0.0f));
    at<float>(fr + 40) = vx::sub(x3, vx::add(vx::mul(x14, x2), vx::mul(x16, x3)));
    at<float>(fr + 44) = 0.0f;
    x20 = at<float>(fr + 84);
    x21 = at<float>(fr + 88);
    at<float>(fr + 48) = at<float>(fr + 80);
    at<float>(fr + 52) = x20;
    at<float>(fr + 56) = x21;
    at<float>(fr + 60) = 1.0f;
    n10 = fr + 64;
    p4 = fr;
L_110aeb0:;
    x22 = at<float>(n10);
    x23 = at<float>(n10 + 4);
    x24 = at<float>(n10 + 8);
    x25 = at<float>(n10 + 12);
    p7 = (uint32_t)p1 + 32;
    x26 = at<float>(p7);
    x27 = at<float>(p7 + 4);
    x28 = at<float>(p7 + 8);
    x29 = at<float>(p7 + 12);
    at<float>(n8) = vx::add(vx::add(vx::mul(x26, x25), vx::mul(x22, x29)), vx::sub(vx::mul(x27, x24), vx::mul(x23, x28)));
    at<float>(n8 + 4) = vx::add(vx::add(vx::mul(x27, x25), vx::mul(x23, x29)), vx::sub(vx::mul(x28, x22), vx::mul(x24, x26)));
    at<float>(n8 + 8) = vx::add(vx::add(vx::mul(x28, x25), vx::mul(x24, x29)), vx::sub(vx::mul(x26, x23), vx::mul(x22, x27)));
    at<float>(n8 + 12) = vx::sub(vx::mul(x25, x29), vx::add(vx::add(vx::mul(x22, x26), vx::mul(x23, x27)), vx::mul(x24, x28)));
    x30 = at<float>(n8);
    x31 = at<float>(n8 + 4);
    x32 = at<float>(n8 + 8);
    x33 = at<float>(n8 + 12);
    x34 = vx::rsqrt(1.0f, vx::add(vx::add(vx::add(vx::mul(x30, x30), vx::mul(x31, x31)), vx::mul(x32, x32)), vx::mul(x33, x33)));
    at<float>(n8) = vx::mul(x30, x34);
    at<float>(n8 + 4) = vx::mul(x31, x34);
    at<float>(n8 + 8) = vx::mul(x32, x34);
    at<float>(n8 + 12) = vx::mul(x33, x34);
    p8 = at<int32_t>(fr + 180);
    p9 = (uint32_t)p1 + 16;
    x35 = at<float>(p9);
    x36 = at<float>(p9 + 4);
    x37 = at<float>(p9 + 8);
    x38 = at<float>(p9 + 12);
    x39 = at<float>(p4 + 4);
    x40 = at<float>(p4 + 8);
    x41 = at<float>(p4 + 20);
    x42 = at<float>(p4 + 24);
    x43 = at<float>(p4 + 36);
    x44 = at<float>(p4 + 40);
    x45 = at<float>(p4 + 52);
    x46 = at<float>(p4 + 56);
    x47 = vx::add(vx::add(vx::add(vx::mul(at<float>(p4 + 12), x35), vx::mul(at<float>(p4 + 28), x36)), vx::mul(at<float>(p4 + 44), x37)), vx::mul(at<float>(p4 + 60), x38));
    at<float>(p8) = vx::add(vx::add(vx::add(vx::mul(at<float>(p4), x35), vx::mul(at<float>(p4 + 16), x36)), vx::mul(at<float>(p4 + 32), x37)), vx::mul(at<float>(p4 + 48), x38));
    at<float>(p8 + 4) = vx::add(vx::add(vx::add(vx::mul(x39, x35), vx::mul(x41, x36)), vx::mul(x43, x37)), vx::mul(x45, x38));
    at<float>(p8 + 8) = vx::add(vx::add(vx::add(vx::mul(x40, x35), vx::mul(x42, x36)), vx::mul(x44, x37)), vx::mul(x46, x38));
    at<float>(p8 + 12) = x47;
    p10 = at<int32_t>(p2 + 308);
    p11 = at<int32_t>(p2 + 344);
    p12 = at<int32_t>(p2 + 316);
    x48 = vx::add(0.0f, 1.0f);
    x49 = vx::add(0.0f, 1.0f);
    x50 = vx::add(0.0f, 1.0f);
    x51 = at<float>(p12 + 12);
    x52 = vx::mul(at<float>(p12 + 4), x50);
    x53 = vx::mul(at<float>(p12 + 8), x48);
    x54 = vx::mul(at<float>(p12), x49);
    x55 = vx::add(x52, vx::mul(0.0f, 0.0f));
    x56 = vx::add(x53, vx::mul(0.0f, 0.0f));
    x57 = vx::add(x54, vx::mul(0.0f, 0.0f));
    x58 = vx::add(x52, vx::mul(x55, x48));
    x59 = vx::add(x53, vx::mul(x56, x49));
    x60 = vx::add(x54, vx::mul(x57, x50));
    x61 = vx::mul(x55, x58);
    x62 = vx::mul(x56, x59);
    x63 = vx::mul(x57, x60);
    x64 = vx::mul(x56, x60);
    x65 = vx::mul(x57, x58);
    x66 = vx::mul(x55, x59);
    at<float>(p11) = vx::sub(x48, vx::add(vx::mul(x62, x50), vx::mul(x61, x48)));
    at<float>(p11 + 4) = vx::sub(x65, vx::mul(x59, x51));
    at<float>(p11 + 8) = vx::add(vx::mul(vx::add(x64, vx::mul(x58, x51)), x49), vx::mul(0.0f, 0.0f));
    at<float>(p11 + 12) = 0.0f;
    at<float>(p11 + 16) = vx::add(vx::mul(vx::add(x65, vx::mul(x59, x51)), x50), vx::mul(0.0f, 0.0f));
    at<float>(p11 + 20) = vx::sub(x49, vx::add(vx::mul(x63, x48), vx::mul(x62, x49)));
    at<float>(p11 + 24) = vx::sub(x66, vx::mul(x60, x51));
    at<float>(p11 + 28) = 0.0f;
    at<float>(p11 + 32) = vx::sub(x64, vx::mul(x58, x51));
    at<float>(p11 + 36) = vx::add(vx::mul(vx::add(x66, vx::mul(x60, x51)), x48), vx::mul(0.0f, 0.0f));
    at<float>(p11 + 40) = vx::sub(x50, vx::add(vx::mul(x61, x49), vx::mul(x63, x50)));
    at<float>(p11 + 44) = 0.0f;
    x67 = at<float>(p10 + 4);
    x68 = at<float>(p10 + 8);
    at<float>(p11 + 48) = at<float>(p10);
    at<float>(p11 + 52) = x67;
    at<float>(p11 + 56) = x68;
    at<float>(p11 + 60) = 1.0f;
    n11 = at<int32_t>(fr + 172);
    if (p1->i8_0030 != 0 && n11 != 0)
    {
        tick(8);
        SetGeometryPointerNodePosState(fr + 96, at<int32_t>(fr + 164), 0, g::a_001e0f40, g::a_001e0fd0);
        n12 = at<int32_t>(fr + 172);
        n13 = at<int32_t>(fr + 176);
        n14 = at<int32_t>(fr + 160);
        vu.set(35, x38);
        vu.set(41, x59);
        vu.set(42, x60);
        vu.set(43, x47);
        tick(8);
        kickLWS(n12, n4, n13, n14, fr + 96, fr, xd);
        x38 = vu.get(35);
        x59 = vu.get(41);
        x60 = vu.get(42);
        x47 = vu.get(43);
    }
    vu.set(35, x38);
    vu.set(41, x59);
    vu.set(42, x60);
    vu.set(43, x47);
}

// updateLightGeo (0x110b038)
void updateLightGeo(int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 160;
    uint32_t nd{}, p1{}, p2{}, p3{}, p4{}, p5{}, p6{}, p7{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{};
    int32_t n5{}, n6{}, n7{}, n8{};
    p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x110b074u);
    n5 = at<int32_t>(p1 + 308);
    n6 = at<int32_t>(p1 + 316);
    p2 = slot::GetLayoutClass(n2, fr, xd, nd, 0x110b084u);
    if (n3 >= 0)
    {
        if (n3 <= 0)
            n7 = at<int32_t>(p2 + 348);
        else
        {
            if ((n3 & 0x10000u) != 0)
                goto L_110b0e0;
            n7 = at<int32_t>(p2 + 348);
        }
        n8 = at<int32_t>(p2 + 340) + (n3 << 4);
        p3 = n7 + (n3 << 6);
        goto L_110b168;
    }
L_110b0e0:;
    slot::GetMotionNodeQuaternionPosToolCoord(fr + 64, fr + 80, n2, n3, 1, fr, xd, nd, 0x110b0e8u);
    x1 = vx::add(0.0f, 1.0f);
    x2 = vx::add(0.0f, 1.0f);
    x3 = vx::add(0.0f, 1.0f);
    p4 = fr + 64;
    x4 = at<float>(p4 + 12);
    x5 = vx::mul(at<float>(p4 + 4), x3);
    x6 = vx::mul(at<float>(p4 + 8), x1);
    x7 = vx::mul(at<float>(p4), x2);
    x8 = vx::add(x5, vx::mul(0.0f, 0.0f));
    x9 = vx::add(x6, vx::mul(0.0f, 0.0f));
    x10 = vx::add(x7, vx::mul(0.0f, 0.0f));
    x11 = vx::add(x5, vx::mul(x8, x1));
    x12 = vx::add(x6, vx::mul(x9, x2));
    x13 = vx::add(x7, vx::mul(x10, x3));
    x14 = vx::mul(x8, x11);
    x15 = vx::mul(x9, x12);
    x16 = vx::mul(x10, x13);
    x17 = vx::mul(x9, x13);
    x18 = vx::mul(x10, x11);
    x19 = vx::mul(x8, x12);
    p5 = fr;
    at<float>(p5) = vx::sub(x1, vx::add(vx::mul(x15, x3), vx::mul(x14, x1)));
    at<float>(p5 + 4) = vx::sub(x18, vx::mul(x12, x4));
    at<float>(p5 + 8) = vx::add(vx::mul(vx::add(x17, vx::mul(x11, x4)), x2), vx::mul(0.0f, 0.0f));
    at<float>(p5 + 12) = 0.0f;
    at<float>(fr + 16) = vx::add(vx::mul(vx::add(x18, vx::mul(x12, x4)), x3), vx::mul(0.0f, 0.0f));
    at<float>(fr + 20) = vx::sub(x2, vx::add(vx::mul(x16, x1), vx::mul(x15, x2)));
    at<float>(fr + 24) = vx::sub(x19, vx::mul(x13, x4));
    at<float>(fr + 28) = 0.0f;
    at<float>(fr + 32) = vx::sub(x17, vx::mul(x11, x4));
    at<float>(fr + 36) = vx::add(vx::mul(vx::add(x19, vx::mul(x13, x4)), x1), vx::mul(0.0f, 0.0f));
    at<float>(fr + 40) = vx::sub(x3, vx::add(vx::mul(x14, x2), vx::mul(x16, x3)));
    at<float>(fr + 44) = 0.0f;
    x20 = at<float>(fr + 84);
    x21 = at<float>(fr + 88);
    at<float>(fr + 48) = at<float>(fr + 80);
    at<float>(fr + 52) = x20;
    at<float>(fr + 56) = x21;
    at<float>(fr + 60) = 1.0f;
    n8 = fr + 64;
    p3 = fr;
L_110b168:;
    x22 = at<float>(n8);
    x23 = at<float>(n8 + 4);
    x24 = at<float>(n8 + 8);
    x25 = at<float>(n8 + 12);
    p6 = n4 + 32;
    x26 = at<float>(p6);
    x27 = at<float>(p6 + 4);
    x28 = at<float>(p6 + 8);
    x29 = at<float>(p6 + 12);
    at<float>(n6) = vx::add(vx::add(vx::mul(x26, x25), vx::mul(x22, x29)), vx::sub(vx::mul(x27, x24), vx::mul(x23, x28)));
    at<float>(n6 + 4) = vx::add(vx::add(vx::mul(x27, x25), vx::mul(x23, x29)), vx::sub(vx::mul(x28, x22), vx::mul(x24, x26)));
    at<float>(n6 + 8) = vx::add(vx::add(vx::mul(x28, x25), vx::mul(x24, x29)), vx::sub(vx::mul(x26, x23), vx::mul(x22, x27)));
    at<float>(n6 + 12) = vx::sub(vx::mul(x25, x29), vx::add(vx::add(vx::mul(x22, x26), vx::mul(x23, x27)), vx::mul(x24, x28)));
    x30 = at<float>(n6);
    x31 = at<float>(n6 + 4);
    x32 = at<float>(n6 + 8);
    x33 = at<float>(n6 + 12);
    x34 = vx::rsqrt(1.0f, vx::add(vx::add(vx::add(vx::mul(x30, x30), vx::mul(x31, x31)), vx::mul(x32, x32)), vx::mul(x33, x33)));
    at<float>(n6) = vx::mul(x30, x34);
    at<float>(n6 + 4) = vx::mul(x31, x34);
    at<float>(n6 + 8) = vx::mul(x32, x34);
    at<float>(n6 + 12) = vx::mul(x33, x34);
    p7 = n4 + 16;
    x35 = at<float>(p7);
    x36 = at<float>(p7 + 4);
    x37 = at<float>(p7 + 8);
    x38 = at<float>(p7 + 12);
    x39 = vx::add(vx::add(vx::add(vx::mul(at<float>(p3 + 4), x35), vx::mul(at<float>(p3 + 20), x36)), vx::mul(at<float>(p3 + 36), x37)), vx::mul(at<float>(p3 + 52), x38));
    x40 = vx::add(vx::add(vx::add(vx::mul(at<float>(p3 + 8), x35), vx::mul(at<float>(p3 + 24), x36)), vx::mul(at<float>(p3 + 40), x37)), vx::mul(at<float>(p3 + 56), x38));
    x41 = vx::add(vx::add(vx::add(vx::mul(at<float>(p3 + 12), x35), vx::mul(at<float>(p3 + 28), x36)), vx::mul(at<float>(p3 + 44), x37)), vx::mul(at<float>(p3 + 60), x38));
    at<float>(n5) = vx::add(vx::add(vx::add(vx::mul(at<float>(p3), x35), vx::mul(at<float>(p3 + 16), x36)), vx::mul(at<float>(p3 + 32), x37)), vx::mul(at<float>(p3 + 48), x38));
    at<float>(n5 + 4) = x39;
    at<float>(n5 + 8) = x40;
    at<float>(n5 + 12) = x41;
    vu.set(35, x38);
    vu.set(41, x39);
    vu.set(42, x40);
    vu.set(43, x41);
}

// updateParticleDissolveGeo (0x110b210)
void updateParticleDissolveGeo(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, gptr<S4780> p1, int32_t n6, gptr<S4781> p2, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const int32_t n7 = at<int32_t>(sp + 24);
    const int32_t n8 = at<int32_t>(sp);
    const int32_t n9 = at<int32_t>(sp + 16);
    at<int32_t>(fr + 8) = at<int32_t>(sp + 8);
    at<int32_t>(fr + 16) = n9;
    at<int32_t>(fr + 24) = n7;
    at<int32_t>(fr) = n8;
    uint32_t nd{};
    float xd{};
    slot::updateParticleGeo(n1, n2, n3, n4, n5, p1, n6, p2, fr, xd, nd, 0x110b250u);
    if (p2 == 0)
        return;
    tick(8);
    const int32_t n10 = KickParticleGetResourceId(p2);
    slot::set_npe_blend_ratio_particle_emitter(n10, p1->f32_0040, sp, xd, nd, 0x0u);
}

// update_camera_region_geometry (0x110b2a0)
void update_camera_region_geometry(int32_t n1, int32_t n2, int32_t n3, gptr<S4822> p1, int32_t n4, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(3));
    float x1 = vu.get(21);
    float x2 = vu.get(22);
    float x3 = vu.get(23);
    float x4 = vu.get(27);
    float x5 = vu.get(35);
    float x6 = vu.get(41);
    float x7 = vu.get(42);
    float x8 = vu.get(43);
    const uint32_t fr = sp - 224;
    uint64_t w3{};
    uint32_t nd{}, p2{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{};
    float xd{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{};
    int32_t n5{}, n6{}, n7{}, n8{}, n9{};
    q128 q1{}, q2{}, q3{};
    w3 = g::u64_01194ff0;
    at<uint64_t>(fr + 40) = g::u64_01194ff8;
    at<uint64_t>(fr + 32) = w3;
    p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x110b2f4u);
    if (n2 != 0)
    {
        p3 = slot::GetLayoutClass(n2, fr, xd, nd, 0x110b304u);
        if (p3 == 0)
        {
            n5 = (int32_t)(n4 < 43);
            goto L_110b318;
        }
        q1 = at<q128>(p3 + 144);
        at<q128>(fr + 32) = q1;
        w1 = q1.hi;
    }
    n5 = (int32_t)(n4 < 43);
L_110b318:;
    if (n5 != 0 && n4 >= 39)
    {
        q2 = p1->q_0010;
        at<q128>(fr) = q2;
        x3 = p1->f32_003c;
        x4 = at<float>(fr + 44);
        x1 = vx::mul(p1->f32_0034, at<float>(fr + 36));
        x2 = vx::mul(p1->f32_0038, at<float>(fr + 40));
        at<float>(fr + 16) = vx::mul(p1->f32_0030, at<float>(fr + 32));
        at<float>(fr + 20) = x1;
        at<float>(fr + 24) = x2;
        at<float>(fr + 28) = x3;
        n6 = at<int32_t>(p2 + 308);
        n7 = at<int32_t>(p2 + 316);
        vu.hset(2, w1);
        vu.hset(3, q2.hi);
        p4 = slot::GetLayoutClass(n2, fr, xd, nd, 0x110b368u);
        if (n3 >= 0)
        {
            if (n3 <= 0)
                n8 = at<int32_t>(p4 + 348);
            else
            {
                if ((n3 & 0x10000u) != 0)
                    goto L_110b3ac;
                n8 = at<int32_t>(p4 + 348);
            }
            n9 = at<int32_t>(p4 + 340) + (n3 << 4);
            p5 = n8 + (n3 << 6);
            w2 = q2.hi;
            goto L_110b448;
        }
L_110b3ac:;
        vu.set(21, x1);
        vu.set(22, x2);
        vu.set(23, x3);
        vu.set(27, x4);
        slot::GetMotionNodeQuaternionPosToolCoord(fr + 112, fr + 128, n2, n3, 1, fr, xd, nd, 0x110b3c4u);
        x1 = vu.get(21);
        x2 = vu.get(22);
        x3 = vu.get(23);
        x4 = vu.get(27);
        w2 = vu.hget(3);
        x9 = vx::add(0.0f, 1.0f);
        x10 = vx::add(0.0f, 1.0f);
        x11 = vx::add(0.0f, 1.0f);
        p6 = fr + 112;
        x12 = at<float>(p6 + 12);
        x13 = vx::mul(at<float>(p6 + 4), x11);
        x14 = vx::mul(at<float>(p6 + 8), x9);
        x15 = vx::mul(at<float>(p6), x10);
        x16 = vx::add(x13, vx::mul(0.0f, 0.0f));
        x17 = vx::add(x14, vx::mul(0.0f, 0.0f));
        x18 = vx::add(x15, vx::mul(0.0f, 0.0f));
        x19 = vx::add(x13, vx::mul(x16, x9));
        x20 = vx::add(x14, vx::mul(x17, x10));
        x21 = vx::add(x15, vx::mul(x18, x11));
        x22 = vx::mul(x16, x19);
        x23 = vx::mul(x17, x20);
        x24 = vx::mul(x18, x21);
        x25 = vx::mul(x17, x21);
        x26 = vx::mul(x18, x19);
        x27 = vx::mul(x16, x20);
        at<float>(fr + 48) = vx::sub(x9, vx::add(vx::mul(x23, x11), vx::mul(x22, x9)));
        at<float>(fr + 52) = vx::sub(x26, vx::mul(x20, x12));
        at<float>(fr + 56) = vx::add(vx::mul(vx::add(x25, vx::mul(x19, x12)), x10), vx::mul(0.0f, 0.0f));
        at<float>(fr + 60) = 0.0f;
        at<float>(fr + 64) = vx::add(vx::mul(vx::add(x26, vx::mul(x20, x12)), x11), vx::mul(0.0f, 0.0f));
        at<float>(fr + 68) = vx::sub(x10, vx::add(vx::mul(x24, x9), vx::mul(x23, x10)));
        at<float>(fr + 72) = vx::sub(x27, vx::mul(x21, x12));
        at<float>(fr + 76) = 0.0f;
        at<float>(fr + 80) = vx::sub(x25, vx::mul(x19, x12));
        at<float>(fr + 84) = vx::add(vx::mul(vx::add(x27, vx::mul(x21, x12)), x9), vx::mul(0.0f, 0.0f));
        at<float>(fr + 88) = vx::sub(x11, vx::add(vx::mul(x22, x10), vx::mul(x24, x11)));
        at<float>(fr + 92) = 0.0f;
        x28 = at<float>(fr + 132);
        x29 = at<float>(fr + 136);
        at<float>(fr + 96) = at<float>(fr + 128);
        at<float>(fr + 100) = x28;
        at<float>(fr + 104) = x29;
        at<float>(fr + 108) = 1.0f;
        n9 = fr + 112;
        p5 = fr + 48;
L_110b448:;
        x30 = at<float>(n9);
        x31 = at<float>(n9 + 4);
        x32 = at<float>(n9 + 8);
        x33 = at<float>(n9 + 12);
        p7 = (uint32_t)p1 + 32;
        x34 = at<float>(p7);
        x35 = at<float>(p7 + 4);
        x36 = at<float>(p7 + 8);
        x37 = at<float>(p7 + 12);
        at<float>(n7) = vx::add(vx::add(vx::mul(x34, x33), vx::mul(x30, x37)), vx::sub(vx::mul(x35, x32), vx::mul(x31, x36)));
        at<float>(n7 + 4) = vx::add(vx::add(vx::mul(x35, x33), vx::mul(x31, x37)), vx::sub(vx::mul(x36, x30), vx::mul(x32, x34)));
        at<float>(n7 + 8) = vx::add(vx::add(vx::mul(x36, x33), vx::mul(x32, x37)), vx::sub(vx::mul(x34, x31), vx::mul(x30, x35)));
        at<float>(n7 + 12) = vx::sub(vx::mul(x33, x37), vx::add(vx::add(vx::mul(x30, x34), vx::mul(x31, x35)), vx::mul(x32, x36)));
        x38 = at<float>(n7);
        x39 = at<float>(n7 + 4);
        x40 = at<float>(n7 + 8);
        x41 = at<float>(n7 + 12);
        x42 = vx::rsqrt(1.0f, vx::add(vx::add(vx::add(vx::mul(x38, x38), vx::mul(x39, x39)), vx::mul(x40, x40)), vx::mul(x41, x41)));
        at<float>(n7) = vx::mul(x38, x42);
        at<float>(n7 + 4) = vx::mul(x39, x42);
        at<float>(n7 + 8) = vx::mul(x40, x42);
        at<float>(n7 + 12) = vx::mul(x41, x42);
        p8 = fr;
        x43 = at<float>(p8);
        x44 = at<float>(p8 + 4);
        x45 = at<float>(p8 + 8);
        x5 = at<float>(p8 + 12);
        x6 = vx::add(vx::add(vx::add(vx::mul(at<float>(p5 + 4), x43), vx::mul(at<float>(p5 + 20), x44)), vx::mul(at<float>(p5 + 36), x45)), vx::mul(at<float>(p5 + 52), x5));
        x7 = vx::add(vx::add(vx::add(vx::mul(at<float>(p5 + 8), x43), vx::mul(at<float>(p5 + 24), x44)), vx::mul(at<float>(p5 + 40), x45)), vx::mul(at<float>(p5 + 56), x5));
        x8 = vx::add(vx::add(vx::add(vx::mul(at<float>(p5 + 12), x43), vx::mul(at<float>(p5 + 28), x44)), vx::mul(at<float>(p5 + 44), x45)), vx::mul(at<float>(p5 + 60), x5));
        at<float>(n6) = vx::add(vx::add(vx::add(vx::mul(at<float>(p5), x43), vx::mul(at<float>(p5 + 16), x44)), vx::mul(at<float>(p5 + 32), x45)), vx::mul(at<float>(p5 + 48), x5));
        at<float>(n6 + 4) = x6;
        at<float>(n6 + 8) = x7;
        at<float>(n6 + 12) = x8;
        q3 = at<q128>(fr + 16);
        at<q128>(p2 + 144) = q3;
        w1 = q3.hi;
    }
    vu.set(21, x1);
    vu.set(22, x2);
    vu.set(23, x3);
    vu.set(27, x4);
    vu.set(35, x5);
    vu.set(41, x6);
    vu.set(42, x7);
    vu.set(43, x8);
    vu.hset(2, w1);
    vu.hset(3, w2);
}

// kickEffect (0x110b500)
int32_t kickEffect(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, float x1, uint32_t sp, float &r_f0)
{
    slot::sfreg(0, x1);
    uint32_t nd{};
    float x2{};
    const int32_t n6 = slot::ExecEff(n1, n2, n3, n4, n5, sp, x2, nd, 0x0u);
    r_f0 = x2;
    return n6;
}

// kickParticle (0x110b518)
int32_t kickParticle(int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp, float &r_f0)
{
    uint32_t nd{};
    float x1{};
    const int32_t n5 = slot::SequenceKickParticle(n1, n2, n3, n4, sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n5;
}

// particleOnOff (0x110b530)
int32_t particleOnOff(gptr<S4781> p1, int32_t n1, uint32_t sp)
{
    if (p1 == 0)
        return 0;
    tick(8);
    const int32_t n2 = KickParticleGetResourceId(p1);
    uint32_t nd{};
    float xd{};
    return slot::set_generate_particle_flag(n2, n1, sp, xd, nd, 0x0u);
}

// GetScriptAnimationObjChildObjWithName (0x110b590)
int32_t GetScriptAnimationObjChildObjWithName(gptr<S1105> p1, int32_t n1)
{
    uint32_t p2{}, p3{}, p4{}, n2{}, n5{};
    int32_t n3{}, n4{};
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
    uint32_t nd{};
    float xd{};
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
        slot::DeleteGlobalLight(n1, sp, xd, nd, 0x0u);
        return;
    }
    case 12: case 13: case 18: case 19: case 20:
    {
        slot::DeleteGameLight(n1, fr, xd, nd, 0x110b8b0u);
        return;
    }
    default: __builtin_unreachable();
    }
}

// EntryScriptAnimationObjJudgeVolumeGroup (0x110b8c0)
void EntryScriptAnimationObjJudgeVolumeGroup(gptr<S4835> p1, gptr<S4376> p2, int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t p3{}, p4{}, p5{};
    int32_t n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{};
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
int32_t ScriptAnimationObjCheckPositionInsideOfJudgeVolumeObject(int32_t n1, int32_t n2, gptr<S1724> p1, uint32_t sp)
{
    const uint32_t fr = sp - 128;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetLayoutClass(n2, fr, xd, nd, 0x110b9a8u);
    const int32_t n3 = n1 == 0 ? fr : (uint32_t)n1;
    if (p2 == 0)
        return p2;
    SetJudgeVolumeInfo(n3, at<int32_t>(at<int32_t>(p2 + 312)), at<int32_t>(p2 + 308), at<int32_t>(p2 + 316), p2 + 144, p2 + 112, p2 + 96, at<float>(p2 + 68), at<float>(p2 + 64), at<float>(p2 + 72));
    return CheckPositionInsideOfJudgeVolumeInfo(n3, p1, fr);
}

// ScriptAnimationObjOfJudgeVolumeObject (0x110ba08)
int32_t ScriptAnimationObjOfJudgeVolumeObject(gptr<S4388> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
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
    uint32_t n7{}, p2{}, p3{};
    int32_t n8{}, n9{}, n10{}, n12{}, n13{}, n14{}, n15{}, n11{};
    float xd{};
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
int32_t DebugDispVolumeShape(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const uint64_t w1 = g::u64_01195010;
    at<uint64_t>(fr + 8) = g::u64_01195018;
    at<uint64_t>(fr) = w1;
    float xd{};
    uint32_t nd{};
    const int32_t n7 = slot::DebugDispVolumeShapeColor(n1, fr, (uint32_t)w1, n2, n3, n4, n5, n6, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x110bb70u);
    return n7;
}

// DebugDispVolumeAll (0x110bb80)
int32_t DebugDispVolumeAll(gptr<S1105> p1, gptr<S4363> p2, uint32_t sp)
{
    const uint32_t fr = sp - 144;
    const uint64_t w1 = g::u64_01195020;
    at<uint64_t>(fr + 8) = g::u64_01195028;
    at<uint64_t>(fr) = w1;
    tick(8);
    const int32_t n1 = GetJudgeVolumeClass(p1);
    tick(8);
    const int32_t n2 = GetJudgeVolumeClassObjectGroup(n1, p2);
    float xd{};
    int32_t n3 = slot::dyn(linkjal<0x110bbc4u>(), 0, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x110bbccu);
    if (at<int32_t>(n3) == 0)
        return n3;
    uint32_t nd{};
    n3 = slot::isysGroupForFirst__pfc0(n2, 0, fr, xd, nd, 0x110bbe0u);
    int32_t n4{};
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
                slot::DebugDispVolumeShapeColor(fr + 16, fr, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x110bc10u);
            const int32_t n6 = slot::isysGroupForNext(n3, xd, nd, 0x110bc1cu);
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
        return n3;
    return slot::isysGroupForExit__pfc0(n4, 0, fr, xd, nd, 0x110bc38u);
}

// DebugDispVolumeAllColor (0x110bc50)
int32_t DebugDispVolumeAllColor(gptr<S1105> p1, gptr<S4363> p2, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 128;
    tick(8);
    const int32_t n2 = GetJudgeVolumeClass(p1);
    tick(8);
    const int32_t n3 = GetJudgeVolumeClassObjectGroup(n2, p2);
    float xd{};
    int32_t n4 = slot::dyn(linkjal<0x110bc7cu>(), 0, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x110bc84u);
    if (at<int32_t>(n4) == 0)
        return n4;
    uint32_t nd{};
    n4 = slot::isysGroupForFirst__pfc0(n3, 0, fr, xd, nd, 0x110bc98u);
    int32_t n5{};
    if (n4 == 0)
        n5 = 0;
    else
    {
        n5 = at<int32_t>(n4);
        for (;;)
        {
            tick(32);
            tick(8);
            const int32_t n6 = ScriptAnimationObjOfJudgeVolumeObject(fr, n5, fr);
            if (n6 != 0)
                slot::DebugDispVolumeShapeColor(fr, n1, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x110bcc8u);
            const int32_t n7 = slot::isysGroupForNext(n4, xd, nd, 0x110bcd4u);
            if (n7 == 0)
            {
                n4 = n7;
                break;
            }
            n5 = at<int32_t>(n7);
            n4 = n7;
        }
    }
    if (n5 == 0)
        return n4;
    return slot::isysGroupForExit__pfc0(n5, 0, fr, xd, nd, 0x110bcf0u);
}

// DeleteAllActiveScriptAnimationObj (0x110bd08)
float DeleteAllActiveScriptAnimationObj(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{}, p1{}, p2{}, p3{}, p4{};
    int32_t n7{}, n8{}, n9{}, n10{};
    float x1{}, xd{}, x2{};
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
                slot::isysRequestDeleteObj__pff00000000fc0(p1, p2, fr, xd, nd, 0x110bdacu);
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
    slot::isysGroupForExit__pfc0(n8, 0, fr + 48, x2, nd, 0x0u);
    return x2;
}

// GetScriptAnimationObjResourcePlayTime (0x110be10)
int32_t GetScriptAnimationObjResourcePlayTime(gptr<S4844> p1, float &r_f0)
{
    const uint32_t p2 = at<int32_t>((p1->u8_0008 != 13 ? (uint32_t)0 : (uint32_t)p1 + 32) + 820);
    const int32_t n1 = (uint32_t)at<int32_t>(p2 + 4) >> 20;
    int32_t n2{};
    float x1{};
    if (n1 == 0)
    {
        n2 = at<int16_t>(p2 + 4);
        x1 = 1.0f;
        r_f0 = fdiv((float)(n2 - 1) * 0.03333333f, x1);
        return n2 - 1;
    }
    float x3{};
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
int32_t manager_sub_0110BFB8(int32_t n1, int32_t n2, int32_t n3, gptr<S4780> p1, int32_t n4, int32_t n5, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 80;
    at<int32_t>(fr) = n4;
    at<int32_t>(fr + 8) = 1;
    at<int32_t>(fr + 16) = g::a_0110b518;
    at<int32_t>(fr + 24) = 0;
    uint32_t nd{};
    float xd{};
    slot::updateParticleGeo(0, n1, n2, n3, 0, p1, n5, 0, fr, xd, nd, 0x110c024u);
    float x1{};
    const int32_t n6 = manager_sub_0110C420(n1, p1, n4, sp, x1);
    r_f0 = x1;
    return n6;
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
    float x1{};
    const int32_t n6 = manager_sub_0110C420(n1, p1, n4, sp, x1);
    r_f0 = x1;
    return n6;
}

// manager_sub_0110C0E8 (0x110c0e8)
int32_t manager_sub_0110C0E8(gptr<S4773> p1, int32_t n1, int32_t n2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 80;
    tick(8);
    SetGeometryPointerNodePosState(fr, n1, n2, g::a_001e0f40, g::a_001e0fd0);
    tick(8);
    float x1{};
    const int32_t n3 = SequenceKickCameraVibration(p1, fr, 0, 0, slot::freg(0), fr, x1);
    r_f0 = x1;
    return n3;
}

// manager_sub_0110C150 (0x110c150)
float manager_sub_0110C150(gptr<S1105> p1, int32_t n1, gptr<S4797> p2, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 224;
    gptr<S9749> p3{};
    float x2{}, x3{}, xd{}, x4{}, x5{};
    int32_t n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{};
    uint32_t p4{}, nd{};
    p3 = p2->p_0328;
    x2 = p2->f32_02ec;
    n7 = p3->i32_0000;
    x3 = p2->f32_02e8;
    n8 = p2->p_0334;
    if (n7 <= 0)
        n9 = p2;
    else
    {
        p4 = p2->p_0338;
        n10 = 0;
        n11 = p3->i32_0018;
        for (;;)
        {
            tick(32);
            n12 = at<int32_t>(p4);
            if (n12 == 0)
            {
                n13 = at<int32_t>(n11);
                if (n13 < 15)
                    n14 = 0;
                else if (n13 < 29)
                    n14 = 1;
                else if (n13 >= 36)
                    n14 = 0;
                else
                    n14 = n13 < 32 ? 0 : 1;
                if (n14 == 0)
                {
                    n9 = n10;
                    goto L_110c264;
                }
            }
            slot::GetObjectAnimationFloatFrame(fr + 16, n8, n10, x3, x2, fr, xd, nd, 0x110c230u);
            at<int32_t>(fr) = at<int32_t>(p4 + 4);
            slot::manager_sub_01108960(p2, n12, p1, p1, 0, fr + 16, n1, n11, x1, fr, x4, nd, 0x110c264u);
L_110c264:;
            if (n10 + 1 >= n7)
                break;
            p4 += 8;
            n10 += 1;
            n11 += 12;
        }
    }
    tick(8);
    x5 = ExecChildGroupManagerObj(p1, g::a_0110c978, n9, n2, n3, n4, n5, n6, x4, fr);
    return x5;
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
        uint32_t nd{};
        float xd{};
        slot::FlushJudgeVolumeClass(xd, nd, 0x110c308u);
        at<int32_t>(p2 + 828) = 0;
    }
    int32_t n6{}, n2{}, n1{}, n5{}, n3{}, n4{};
    return isysFlushISYSLetterObj(p1, n1, n2, n3, n4, n5, n6, fr + 32);
}

// manager_sub_0110C328 (0x110c328)
int32_t manager_sub_0110C328(gptr<S1105> p1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    float x2{};
    uint32_t n1{}, p2{}, p3{}, p4{}, nd{};
    int32_t n2{}, n4{}, n5{}, n6{}, n13{}, n11{}, n12{}, n10{}, n7{}, n9{}, n8{};
    tick(8);
    x2 = manager_sub_011031F8(p1, x1, fr);
    n1 = p1->u8_0008;
    p2 = n1 != 13 ? (uint32_t)0 : (uint32_t)p1 + 32;
    p3 = at<int32_t>(p2 + 808);
    n2 = at<int32_t>(p3);
    if (n2 - 1 == -1)
    {
        r_f0 = x2;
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
                    x2 = DeleteCollMan(n6, n7, n8, n9, n10, n11, n12, fr);
                    at<int32_t>(p4 + 4) = 0;
                    goto L_110c3d4;
                }
                case 9:
                {
                    slot::DeleteGlobalLight(n6, fr, x2, nd, 0x110c3c0u);
                    at<int32_t>(p4 + 4) = 0;
                    goto L_110c3d4;
                }
                case 12: case 13: case 18: case 19: case 20:
                {
                    slot::DeleteGameLight(n6, fr, x2, nd, 0x110c3d0u);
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
            r_f0 = x2;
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
    uint32_t nd{};
    float x1{};
    const int32_t n7 = slot::isysAddGroupWithLinkParam(n1, n2, 0, 0, n3, n4, n5, n6, sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n7;
}

// manager_sub_0110C420 (0x110c420)
int32_t manager_sub_0110C420(int32_t n1, gptr<S4846> p1, int32_t n2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 160;
    uint32_t nd{};
    float xd{};
    slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 80, -32768, g::a_001e0fa0, fr, xd, nd, 0x110c46cu);
    const float x1 = fin(g::f32_001e0f40);
    const float x2 = fin(g::f32_001e0f44);
    const float x3 = fin(g::f32_001e0f48);
    const float x4 = fin(g::f32_001e0f4c);
    const float x5 = fin(at<float>(fr + 80));
    const float x6 = fin(at<float>(fr + 84));
    const float x7 = fin(at<float>(fr + 88));
    const float x8 = fin(at<float>(fr + 92));
    at<float>(fr + 64) = vuadd(vuadd(vumul(x5, x4), vumul(x1, x8)), vusub(vumul(x6, x3), vumul(x2, x7)));
    at<float>(fr + 68) = vuadd(vuadd(vumul(x6, x4), vumul(x2, x8)), vusub(vumul(x7, x1), vumul(x3, x5)));
    at<float>(fr + 72) = vuadd(vuadd(vumul(x7, x4), vumul(x3, x8)), vusub(vumul(x5, x2), vumul(x1, x6)));
    at<float>(fr + 76) = vusub(vumul(x4, x8), vuadd(vuadd(vumul(x1, x5), vumul(x2, x6)), vumul(x3, x7)));
    tick(8);
    SetGeometryPointerNodePosState(fr, n1, 0, fr + 64, g::a_001e0fd0);
    tick(8);
    float x9{};
    const int32_t n3 = kickParticle(n2, fr, 0, 0, fr, x9);
    const int32_t n4 = p1->i8_0021;
    if (n3 == 0)
    {
        r_f0 = x9;
        return n3;
    }
    tick(8);
    const int32_t n5 = KickParticleGetResourceId(n3);
    slot::set_generate_particle_flag(n5, n4, fr, x9, nd, 0x110c504u);
    r_f0 = x9;
    return n3;
}

// manager_sub_0110C530 (0x110c530)
int32_t manager_sub_0110C530(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 128;
    uint32_t nd{}, p1{}, p2{};
    float x1{}, x2{}, xd{}, x3{};
    int32_t n6{}, n7{};
    q128 q1{}, q2{};
    p1 = slot::GetCharacterClass(n3, x1, nd, 0x110c570u);
    if (p1 != 0)
    {
        p2 = slot::GetLayoutClass(n4, fr, x2, nd, 0x110c584u);
        n6 = at<int32_t>(p2 + 308);
        tick(8);
        n7 = CheckUnderVariableXZSurface(0, n6, n6, at<int32_t>(p1 + 3640) + (at<int16_t>(p1 + 880) << 2), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), x2, fr, xd);
        w1 = vu.hget(2);
        w2 = vu.hget(3);
        x3 = fin(at<float>(p2 + 144));
        if (n7 == 0)
        {
            if (0.5f >= x3)
            {
                x1 = 0.5f;
                goto L_110c638;
            }
            q1 = g::q_001e0f90;
            at<q128>(p2 + 144) = q1;
            w2 = q1.hi;
            x1 = 0.5f;
        }
        else
        {
            if (x3 >= 0.5f)
            {
                x1 = 0.5f;
                goto L_110c638;
            }
            tick(8);
            SetGeometryPointerNodePosState(fr, n4, 0, g::a_001e0f40, g::a_001e0fd0);
            slot::ExecEff(n2, n3, n5, n1, fr, fr, x1, nd, 0x110c5fcu);
            w2 = vu.hget(3);
            q2 = g::q_001e0fe0;
            at<q128>(p2 + 144) = q2;
            w1 = q2.hi;
        }
    }
L_110c638:;
    vu.hset(2, w1);
    vu.hset(3, w2);
    r_f0 = x1;
    return 0;
}

// manager_sub_0110C660 (0x110c660)
int32_t manager_sub_0110C660(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 128;
    uint32_t nd{}, p1{}, p2{};
    float x1{}, x2{}, xd{}, x3{};
    int32_t n6{}, n7{};
    q128 q2{}, q1{};
    p1 = slot::GetCharacterClass(n3, x1, nd, 0x110c6a0u);
    if (p1 != 0)
    {
        p2 = slot::GetLayoutClass(n4, fr, x2, nd, 0x110c6b4u);
        n6 = at<int32_t>(p2 + 308);
        tick(8);
        n7 = CheckUnderVariableXZSurface(0, n6, n6, at<int32_t>(p1 + 3640) + (at<int16_t>(p1 + 880) << 2), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), x2, fr, xd);
        w1 = vu.hget(2);
        w2 = vu.hget(3);
        x3 = fin(at<float>(p2 + 144));
        if (n7 != 0)
        {
            if (x3 >= 0.5f)
            {
                x1 = 0.5f;
                goto L_110c768;
            }
            q2 = g::q_001e0fe0;
            at<q128>(p2 + 144) = q2;
            w2 = q2.hi;
            x1 = 0.5f;
            goto L_110c768;
        }
        if (0.5f >= x3)
        {
            x1 = 0.5f;
            goto L_110c768;
        }
        tick(8);
        SetGeometryPointerNodePosState(fr, n4, 0, g::a_001e0f40, g::a_001e0fd0);
        slot::ExecEff(n2, n3, n5, n1, fr, fr, x1, nd, 0x110c754u);
        w2 = vu.hget(3);
        q1 = g::q_001e0f90;
        at<q128>(p2 + 144) = q1;
        w1 = q1.hi;
    }
L_110c768:;
    vu.hset(2, w1);
    vu.hset(3, w2);
    r_f0 = x1;
    return 0;
}

// manager_sub_0110C7D0 (0x110c7d0)
uint64_t manager_sub_0110C7D0(int32_t n1, int32_t n2)
{
    return seSetKeyOnOff(n1, n2);
}

// GetMotionResourceTime (0x110c7e8)
int32_t GetMotionResourceTime(gptr<S4849> p1, float x1, float &r_f0)
{
    const int32_t n1 = (uint32_t)p1->i32_0004 >> 20;
    float x2{};
    int32_t n2{};
    if (n1 == 0)
    {
        x2 = 1.0f;
        n2 = p1->i16_0004;
        r_f0 = fdiv((float)(n2 - 1) * fdiv(1.0f, fin(x1)), x2);
        return n2 - 1;
    }
    float x4{};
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

// UpdateOutRangeLightGeo (0x110c878)
int32_t UpdateOutRangeLightGeo(int32_t n1, gptr<S4850> p1, gptr<S4851> p2, int32_t n2, float x1, uint32_t sp, float &r_f0)
{
    if (n2 == 0)
    {
        r_f0 = x1;
        return n1;
    }
    const gptr<S9751> p3 = p1->p_013c;
    const float x2 = fin(p3->f32_0000);
    const float x3 = fin(p3->f32_0004);
    const float x4 = fin(p3->f32_0008);
    const float x5 = fin(p3->f32_000c);
    const float x6 = fin(p2->f32_0020);
    const float x7 = fin(p2->f32_0024);
    const float x8 = fin(p2->f32_0028);
    const float x9 = fin(p2->f32_002c);
    p2->f32_0020 = vuadd(vuadd(vumul(x6, x5), vumul(x2, x9)), vusub(vumul(x7, x4), vumul(x3, x8)));
    p2->f32_0024 = vuadd(vuadd(vumul(x7, x5), vumul(x3, x9)), vusub(vumul(x8, x2), vumul(x4, x6)));
    p2->f32_0028 = vuadd(vuadd(vumul(x8, x5), vumul(x4, x9)), vusub(vumul(x6, x3), vumul(x2, x7)));
    p2->f32_002c = vusub(vumul(x5, x9), vuadd(vuadd(vumul(x2, x6), vumul(x3, x7)), vumul(x4, x8)));
    const gptr<S9752> p4 = p1->p_0158;
    const float x10 = fin(p2->f32_0010);
    const float x11 = fin(p2->f32_0014);
    const float x12 = fin(p2->f32_0018);
    const float x13 = fin(p2->f32_001c);
    const float x14 = p4->f32_0004;
    const float x15 = p4->f32_0008;
    const float x16 = p4->f32_000c;
    const float x17 = p4->f32_0014;
    const float x18 = p4->f32_0018;
    const float x19 = p4->f32_001c;
    const float x20 = p4->f32_0024;
    const float x21 = p4->f32_0028;
    const float x22 = p4->f32_002c;
    const float x23 = p4->f32_0034;
    const float x24 = p4->f32_0038;
    const float x25 = p4->f32_003c;
    p2->f32_0010 = vuadd(vuadd(vuadd(vumul(fin(p4->f32_0000), x10), vumul(fin(p4->f32_0010), x11)), vumul(fin(p4->f32_0020), x12)), vumul(fin(p4->f32_0030), x13));
    p2->f32_0014 = vuadd(vuadd(vuadd(vumul(fin(x14), x10), vumul(fin(x17), x11)), vumul(fin(x20), x12)), vumul(fin(x23), x13));
    p2->f32_0018 = vuadd(vuadd(vuadd(vumul(fin(x15), x10), vumul(fin(x18), x11)), vumul(fin(x21), x12)), vumul(fin(x24), x13));
    p2->f32_001c = vuadd(vuadd(vuadd(vumul(fin(x16), x10), vumul(fin(x19), x11)), vumul(fin(x22), x12)), vumul(fin(x25), x13));
    uint32_t nd{};
    float x26{};
    const int32_t n3 = slot::UpdateGlobalLightOutRange(n2, p2, sp, x26, nd, 0x0u);
    r_f0 = x26;
    return n3;
}

// manager_sub_0110C918 (0x110c918)
float manager_sub_0110C918(int32_t n1, gptr<S4852> p1, uint32_t sp)
{
    if (!(0.0009999999f < fin(p1->f32_0094)))
        return 0.0009999999f;
    const gptr<S9753> p2 = p1->p_0138;
    float x1{};
    SendVolumeShapeDamageLetter(n1, g::i32_0118ccc8, p2->i32_0004, p2->i32_0000, p1->i32_0134, p1->i32_013c, (uint32_t)p1 + 144, (uint32_t)p1 + 64, sp, x1);
    return x1;
}

// ReparentChildObjects (0x110c978)
int32_t ReparentChildObjects(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    int32_t n2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x110c98cu);
    if (n2 == 0)
        return n2;
    n2 = slot::GetCharacterClass(n1, xd, nd, 0x110c99cu);
    if (n2 == 0)
        return n2;
    return ReparentCharacterObj(n1, fr, xd);
}

// CreateScriptCharObj (0x110c9c0)
int32_t CreateScriptCharObj(int32_t n1, int32_t n2, gptr<S1114> p1, int32_t n3, int32_t n4, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, float x9, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    tick(8);
    float x10{};
    const int32_t n5 = GetCharacterObjWorkSize(p1, n3, n4, x1, x2, x3, x4, x5, x6, x7, x8, x9, fr, x10);
    tick(8);
    const int32_t n6 = GetScriptObjWorkSize((uint32_t)p1 + 284);
    const int32_t n7 = g::i32_001e0ed4;
    if (p1->i32_011c == n7)
    {
        const int32_t n8 = g::i32_0118cd80;
        if (n8 == 0)
        {
            r_f0 = x10;
            return 0;
        }
        p1->i32_011c = n8;
    }
    slot::sfreg(0, x10);
    uint32_t nd{};
    const uint32_t p2 = slot::_isysCreateObj(n1, 9, 4656, n2 + (n5 + n6) + 51, g::a_0110ccf0, 16, n7, 0, fr, x10, nd, 0x110ca58u);
    if (p2 != 0)
    {
        tick(8);
        isysInitISYSLetterObj(p2, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), x10, fr);
        tick(8);
        const uint64_t w1 = iosGetTCount();
        float xd{};
        slot::InitCharacterObj(p2, p1, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x110ca84u);
        tick(8);
        const uint64_t w2 = iosGetTCount();
        tick(8);
        const float x11 = iosGetSecondFromTCount(w2 - w1, slot::reg(14));
        tick(8);
        initScriptObj(p2, (uint32_t)p1 + 284, x11, fr);
        tick(8);
        const uint64_t w3 = iosGetTCount();
        tick(8);
        x10 = iosGetSecondFromTCount(w3 - w1, sx64(0));
        const uint32_t p3 = at<uint8_t>(p2 + 8) != 9 ? (uint32_t)0 : p2 + 32;
        at<int32_t>(p3 + 4592) = p1->i32_0140;
        at<int32_t>(p3 + 4596) = p1->i32_0144;
        const int32_t n10 = p1->i32_0148;
        at<int32_t>(p3 + 4620) = 0;
        at<int32_t>(p3 + 4600) = n10;
        at<int32_t>(p3 + 4612) = 0;
        at<int32_t>(p3 + 4608) = 0;
        at<int32_t>(p3 + 4604) = 0;
        at<int32_t>(p3 + 4616) = 0;
        tick(8);
        isysSetObjImmediateDeleteFunc(p2, g::a_0110cc98);
    }
    r_f0 = x10;
    return p2;
}

// FlushScriptCharObj (0x110cb48)
int32_t FlushScriptCharObj(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n1 = p1->u8_0008;
    tick(8);
    flushScriptObj(p1, fr);
    tick(8);
    FlushCharacterObj(p1, fr);
    const int32_t n2 = at<int32_t>((n1 != 9 ? (uint32_t)0 : (uint32_t)p1 + 32) + 4604);
    if (n2 == 0)
        return n2;
    uint32_t nd{};
    float xd{};
    return slot::iosFree(n2, 0, 0, 0, 0, 0, 0, 0, sp, xd, nd, 0x0u);
}

// InitScriptCharObj (0x110cbb0)
int32_t InitScriptCharObj(gptr<S1105> p1, uint32_t p2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    tick(8);
    const uint64_t w1 = iosGetTCount();
    uint32_t nd{};
    float xd{};
    slot::InitCharacterObj(p1, p2, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x110cbe0u);
    tick(8);
    const uint64_t w2 = iosGetTCount();
    tick(8);
    const float x1 = iosGetSecondFromTCount(w2 - w1, sx64(0));
    tick(8);
    initScriptObj(p1, p2 + 284, x1, fr);
    tick(8);
    const uint64_t w3 = iosGetTCount();
    tick(8);
    const float x2 = iosGetSecondFromTCount(w3 - w1, sx64(0));
    const uint32_t p3 = p1->u8_0008 != 9 ? (uint32_t)0 : (uint32_t)p1 + 32;
    at<int32_t>(p3 + 4592) = at<int32_t>(p2 + 320);
    const int32_t n1 = at<int32_t>(p2 + 324);
    at<int32_t>(p3 + 4596) = n1;
    const int32_t n2 = at<int32_t>(p2 + 328);
    at<int32_t>(p3 + 4620) = 0;
    at<int32_t>(p3 + 4600) = n2;
    at<int32_t>(p3 + 4612) = 0;
    at<int32_t>(p3 + 4608) = 0;
    at<int32_t>(p3 + 4604) = 0;
    at<int32_t>(p3 + 4616) = 0;
    r_f0 = x2;
    return n1;
}

// manager_sub_0110CC98 (0x110cc98)
int32_t manager_sub_0110CC98(gptr<S1105> p1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    const uint32_t p2 = p1->u8_0008 != 9 ? (uint32_t)0 : (uint32_t)p1 + 32;
    const int32_t n1 = at<int32_t>(p2 + 4616);
    if (n1 != 0)
    {
        const int32_t n2 = at<int32_t>(p2 + 4620);
        slot::sfreg(0, x1);
        slot::dyn(n1, n2, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, x1, 0x110ccd0u);
    }
    tick(8);
    float x2{};
    flushScriptObjImmediate(p1, x1, fr, x2);
    slot::sfreg(0, x2);
    uint32_t nd{};
    float x3{};
    const int32_t n3 = slot::FlushCharacterObjImmediate(p1, fr + 16, x3, nd, 0x0u);
    r_f0 = x3;
    return n3;
}

// manager_sub_0110CCF0 (0x110ccf0)
int32_t manager_sub_0110CCF0(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n1 = p1->u8_0008;
    tick(8);
    flushScriptObj(p1, fr);
    tick(8);
    FlushCharacterObj(p1, fr);
    const int32_t n2 = at<int32_t>((n1 != 9 ? (uint32_t)0 : (uint32_t)p1 + 32) + 4604);
    if (n2 != 0)
    {
        uint32_t nd{};
        float xd{};
        slot::iosFree(n2, 0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x110cd34u);
    }
    int32_t n6{}, n7{}, n5{}, n3{}, n8{}, n4{};
    return isysFlushISYSLetterObj(p1, n3, n4, n5, n6, n7, n8, fr + 32);
}

// GetScriptCharObjWorkSize (0x110cd50)
int32_t GetScriptCharObjWorkSize(gptr<S1114> p1, int32_t n1, int32_t n2, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    tick(8);
    float xd{};
    const int32_t n3 = GetCharacterObjWorkSize(p1, n1, n2, slot::freg(0), x1, x2, x3, x4, x5, x6, x7, x8, fr, xd);
    tick(8);
    const int32_t n4 = GetScriptObjWorkSize((uint32_t)p1 + 284);
    return n3 + n4;
}

// CreateScriptLayoutObj (0x110cd90)
uint32_t CreateScriptLayoutObj(int32_t n1, int32_t n2, gptr<S1114> p1, int32_t n3, int32_t n4, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    tick(8);
    const int32_t n5 = GetLayoutObjWorkSize(p1);
    tick(8);
    const int32_t n6 = GetScriptObjWorkSize((uint32_t)p1 + 124);
    slot::sfreg(0, x1);
    uint32_t nd{};
    float x2{};
    const uint32_t p2 = slot::_isysCreateObj(n1, 11, 768, n2 + (n5 + n6) + 51, g::a_0110d250, 16, n3, n4, fr, x2, nd, 0x110cdf8u);
    if (p2 == 0)
    {
        r_f0 = x2;
        return p2;
    }
    tick(8);
    isysInitISYSLetterObj(p2, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), x2, fr);
    float x3{};
    slot::InitLayoutObj(p2, p1, fr, x3, nd, 0x110ce1cu);
    tick(8);
    x2 = initScriptObj(p2, (uint32_t)p1 + 124, x3, fr);
    const int32_t n7 = at<uint8_t>(p2 + 8);
    uint32_t p3{};
    if (n7 == 11)
        p3 = p2 + 32;
    else if (n7 != 13)
        p3 = 0;
    else
    {
        tick(8);
        const int32_t n8 = GetScriptAnimationClass(p2);
        p3 = n8;
    }
    at<int32_t>(p3 + 724) = 0;
    at<int32_t>(p3 + 732) = p1->i32_00a0;
    const int32_t n9 = at<uint8_t>(p2 + 8);
    uint32_t p4{};
    if (n9 == 11)
        p4 = p2 + 32;
    else if (n9 != 13)
        p4 = 0;
    else
    {
        tick(8);
        const int32_t n10 = GetScriptAnimationClass(p2);
        p4 = n10;
    }
    at<int32_t>(p4 + 720) = 0;
    tick(8);
    InitDamageClass(p3 + 560);
    tick(8);
    isysSetObjImmediateDeleteFunc(p2, g::a_0110d2a0);
    r_f0 = x2;
    return p2;
}

// CreateAliasScriptLayoutObj (0x110cec8)
uint32_t CreateAliasScriptLayoutObj(int32_t n1, int32_t n2, gptr<S1114> p1, int32_t n3, int32_t n4, int32_t n5, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 64;
    tick(8);
    const int32_t n6 = GetLayoutObjWorkSize(p1);
    tick(8);
    const int32_t n7 = GetScriptObjWorkSize((uint32_t)p1 + 124);
    slot::sfreg(0, x1);
    uint32_t nd{};
    float x2{};
    const uint32_t p2 = slot::_isysCreateObj(n1, 11, 768, n2 + (n6 + n7), g::a_0110d250, 16, n4, n5, fr, x2, nd, 0x110cf34u);
    if (p2 == 0)
    {
        r_f0 = x2;
        return p2;
    }
    tick(8);
    const float x3 = isysInitISYSLetterObj(p2, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), x2, fr);
    slot::sfreg(0, x3);
    float x4{};
    slot::InitAliasLayoutObj(p2, p1, n3, fr, x4, nd, 0x110cf5cu);
    tick(8);
    x2 = initScriptObj(p2, (uint32_t)p1 + 124, x4, fr);
    const int32_t n8 = at<uint8_t>(p2 + 8);
    uint32_t p3{};
    if (n8 == 11)
        p3 = p2 + 32;
    else if (n8 != 13)
        p3 = 0;
    else
    {
        tick(8);
        const int32_t n9 = GetScriptAnimationClass(p2);
        p3 = n9;
    }
    at<int32_t>(p3 + 724) = 0;
    at<int32_t>(p3 + 732) = p1->i32_00a0;
    const int32_t n10 = at<uint8_t>(p2 + 8);
    uint32_t p4{};
    if (n10 == 11)
        p4 = p2 + 32;
    else if (n10 != 13)
        p4 = 0;
    else
    {
        tick(8);
        const int32_t n11 = GetScriptAnimationClass(p2);
        p4 = n11;
    }
    at<int32_t>(p4 + 720) = 0;
    tick(8);
    InitDamageClass(p3 + 560);
    tick(8);
    isysSetObjImmediateDeleteFunc(p2, g::a_0110d2a0);
    r_f0 = x2;
    return p2;
}

// FlushScriptLayoutObj (0x110d008)
float FlushScriptLayoutObj(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    slot::FlushLayoutObj(p1, fr, xd, nd, 0x110d01cu);
    tick(8);
    flushScriptObj(p1, fr);
    float x1{};
    const uint32_t p2 = slot::GetScriptLayoutClass(p1, fr, x1, nd, 0x110d02cu);
    const int32_t n1 = at<int32_t>(p2 + 724);
    if (n1 == 0)
        return x1;
    float x2{};
    slot::iosFree__pfe0(n1, sp, x2, nd, 0x0u);
    return x2;
}

// SetScriptLayoutObjLetterProcMode (0x110d0a0)
void SetScriptLayoutObjLetterProcMode(gptr<S1105> p1, int32_t n1)
{
    const int32_t n2 = p1->u8_0008;
    uint32_t p2{};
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
    uint32_t nd{};
    float x1{};
    slot::InitLayoutObj(p1, p2, fr, x1, nd, 0x110d154u);
    tick(8);
    initScriptObj(p1, (uint32_t)p2 + 124, x1, fr);
    const int32_t n1 = p1->u8_0008;
    uint32_t p3{};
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
    uint32_t p4{};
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
void FlushScriptLayoutObjImmediate(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    float x9{};
    uint32_t nd{};
    slot::FlushLayoutObjImmediate(n1, n2, n3, n4, n5, n6, n7, n8, x1, x2, x3, x4, x5, x6, x7, x8, fr, x9, nd, 0x110d23cu);
    float xd{};
    flushScriptObjImmediate(n1, x9, sp, xd);
}

// manager_sub_0110D250 (0x110d250)
int32_t manager_sub_0110D250(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    slot::FlushLayoutObj(p1, fr, xd, nd, 0x110d264u);
    tick(8);
    flushScriptObj(p1, fr);
    const uint32_t p2 = slot::GetScriptLayoutClass(p1, fr, xd, nd, 0x110d274u);
    const int32_t n1 = at<int32_t>(p2 + 724);
    if (n1 != 0)
        slot::iosFree__pfe0(n1, fr, xd, nd, 0x110d288u);
    return isysFlushISYSLetterObj(p1, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr + 16);
}

// manager_sub_0110D2A0 (0x110d2a0)
int32_t manager_sub_0110D2A0(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    float x9{};
    uint32_t nd{};
    slot::FlushLayoutObjImmediate(n1, n2, n3, n4, n5, n6, n7, n8, x1, x2, x3, x4, x5, x6, x7, x8, fr, x9, nd, 0x110d2b4u);
    float x10{};
    const int32_t n9 = flushScriptObjImmediate(n1, x9, sp, x10);
    r_f0 = x10;
    return n9;
}

// InitAliasScriptLayoutObj (0x110d2c8)
int32_t InitAliasScriptLayoutObj(gptr<S1105> p1, gptr<S1114> p2, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float x1{};
    slot::InitAliasLayoutObj(p1, p2, n1, fr, x1, nd, 0x110d2ecu);
    tick(8);
    initScriptObj(p1, (uint32_t)p2 + 124, x1, fr);
    const int32_t n2 = p1->u8_0008;
    uint32_t p3{};
    if (n2 == 11)
        p3 = (uint32_t)p1 + 32;
    else if (n2 != 13)
        p3 = 0;
    else
    {
        tick(8);
        const int32_t n3 = GetScriptAnimationClass(p1);
        p3 = n3;
    }
    at<int32_t>(p3 + 724) = 0;
    at<int32_t>(p3 + 732) = p2->i32_00a0;
    const int32_t n4 = p1->u8_0008;
    uint32_t p4{};
    if (n4 == 11)
        p4 = (uint32_t)p1 + 32;
    else if (n4 != 13)
        p4 = 0;
    else
    {
        tick(8);
        const int32_t n5 = GetScriptAnimationClass(p1);
        p4 = n5;
    }
    at<int32_t>(p4 + 720) = 0;
    tick(8);
    InitDamageClass(p3 + 560);
    return 1;
}

// manager_sub_0110D380 (0x110d380)
int32_t manager_sub_0110D380(gptr<S1105> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 64;
    const uint32_t p2 = p1->u8_0008 == 22 ? (uint32_t)p1 + 32 : (uint32_t)0;
    const int32_t n1 = at<int32_t>(p2 + 4608);
    const int32_t n2 = at<int32_t>(at<int32_t>(p2 + 4600) + 84);
    uint32_t nd{};
    float xd{};
    const uint32_t p3 = slot::GetCharacterClass(p1, xd, nd, 0x110d3ccu);
    tick(8);
    const uint32_t p4 = GetMotKToMotP(at<int32_t>(p3 + 448), fr);
    int32_t n3{};
    if (at<int32_t>(at<int32_t>(p2 + 4600) + 48) <= 0)
        n3 = p1->u8_0008;
    else
    {
        uint32_t p5 = n2;
        uint32_t p6 = n1;
        int32_t n4 = at<int32_t>(p4 + 16);
        int32_t n5 = 0;
        for (;;)
        {
            tick(32);
            tick(8);
            const int32_t n6 = IsNonISysObjTypeRes(at<int32_t>(p5 + 4));
            uint32_t p7{};
            if (n6 == 0)
                p7 = at<int32_t>(p2 + 4600);
            else
            {
                const int32_t n7 = at<int32_t>(p6 + 4);
                if (n7 != 0)
                {
                    tick(8);
                    SubCallDeleteFuncNonISysObjTypeRes(n7, at<int32_t>(n4), 0, 0, 0, 0, 0, 0, fr);
                }
                p7 = at<int32_t>(p2 + 4600);
            }
            if (!(n5 + 1 < at<int32_t>(p7 + 48)))
                break;
            p5 += 12;
            p6 += 80;
            n4 += 12;
            n5 += 1;
        }
        n3 = p1->u8_0008;
    }
    const uint32_t p8 = n3 == 22 ? (uint32_t)p1 + 32 : (uint32_t)0;
    uint32_t p9 = at<int32_t>(p8 + 4600);
    float x1{};
    if (at<int32_t>(p9 + 48) > 0)
    {
        int32_t n8 = at<int32_t>(p8 + 4608);
        uint32_t p10 = at<int32_t>(p9 + 84);
        int32_t n9 = 0;
        for (;;)
        {
            tick(32);
            int32_t n10{}, n11{};
            if (at<int32_t>(n8) == 0)
            {
                n10 = at<int32_t>(p9 + 48);
                n11 = p9;
            }
            else
            {
                tick(8);
                const int32_t n12 = IsNonISysObjTypeRes(at<int32_t>(p10 + 4));
                if (n12 == 0 && at<int32_t>(p10) != 0)
                {
                    const int32_t n13 = at<int32_t>(p10 + 4);
                    if (n13 < 43 && n13 >= 39)
                    {
                        tick(8);
                        delete_object_animation_camera_region(at<int32_t>(n8), 0, 0, 0, 0, 0, 0, x1, fr);
                    }
                }
                slot::isysRequestDeleteObj(at<int32_t>(n8), 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x110d4acu);
                slot::FlushLayoutObj(at<int32_t>(n8), fr, x1, nd, 0x110d4b4u);
                at<int32_t>(n8) = 0;
                const uint32_t p11 = at<int32_t>(p8 + 4600);
                n10 = at<int32_t>(p11 + 48);
                n11 = p11;
            }
            if (n9 + 1 >= n10)
                break;
            n8 += 80;
            p10 += 12;
            p9 = n11;
            n9 += 1;
        }
    }
    tick(8);
    flushScriptObjImmediate(p1, x1, fr, xd);
    float x2{};
    const int32_t n14 = slot::FlushLayoutObjImmediate(p1, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr + 64, x2, nd, 0x0u);
    r_f0 = x2;
    return n14;
}

// CreateScriptLwsOri (0x110d508)
uint32_t CreateScriptLwsOri(int32_t n1, int32_t n2, gptr<S1114> p1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    tick(8);
    const int32_t n3 = GetLwsOrientWorkSize(p1, fr);
    tick(8);
    const int32_t n4 = GetScriptObjWorkSize((uint32_t)p1 + 308);
    slot::sfreg(0, x1);
    uint32_t nd{};
    float x2{};
    const uint32_t p2 = slot::_isysCreateObj(n1, 22, 4688, n2 + (n3 + n4), g::a_0110dab0, 16, 0, 0, fr, x2, nd, 0x110d56cu);
    if (p2 == 0)
    {
        r_f0 = x2;
        return p2;
    }
    tick(8);
    isysSetObjImmediateDeleteFunc(p2, g::a_0110d380);
    tick(8);
    isysInitISYSLetterObj(p2, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), x2, fr);
    tick(8);
    const float x3 = InitLwsOrientObj(p2, p1, 0, 0, 0, 0, 0, fr);
    tick(8);
    x2 = initScriptObj(p2, (uint32_t)p1 + 308, x3, fr);
    tick(8);
    InitChildGroupManagerObj(p2);
    const uint32_t p3 = at<uint8_t>(p2 + 8) != 22 ? (uint32_t)0 : p2 + 32;
    at<int32_t>(p3 + 4612) = 0;
    at<int32_t>(p3 + 4616) = 0;
    at<int32_t>(p3 + 4628) = 0;
    at<int32_t>(p3 + 4624) = 0;
    at<int32_t>(p3 + 4620) = 0;
    float xd{};
    slot::isysAddGroupWithLinkParam(p2, p1->i32_0120, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x110d5f4u);
    r_f0 = x2;
    return p2;
}

}

#ifndef NB_UNITTEST // the function table's entries
void lift_d1::EntryObjectManagerCollisionGroup(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11021a0u); float r1; e.si(2, nb::EntryObjectManagerCollisionGroup(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void EntryObjectManagerCollisionGroup_0x11021a0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d132EntryObjectManagerCollisionGroupEPhP12R5900ContextP10PS2Runtime", { lift_d1::EntryObjectManagerCollisionGroup(m, c, r); })
void EntryInterestGroup_0x11022f8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11022f8u); e.si(2, nb::EntryInterestGroup(e.i(4), e.i(5), e.i(6), e.i(9), e.i(10), e.i(11), e.i(29))); }
void a6ad::deleteAmbientLightObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11023c8u); nb::deleteAmbientLightObj(); }
void deleteAmbientLightObj_0x11023c8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad21deleteAmbientLightObjEPhP12R5900ContextP10PS2Runtime", { a6ad::deleteAmbientLightObj(m, c, r); })
void a6ad::getMemoryInfoMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11023d0u); e.si(2, nb::getMemoryInfoMode()); }
void getMemoryInfoMode_0x11023d0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad17getMemoryInfoModeEPhP12R5900ContextP10PS2Runtime", { a6ad::getMemoryInfoMode(m, c, r); })
void a6ad::getMemoryInfoLightSw(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11023e0u); e.si(2, nb::getMemoryInfoLightSw()); }
void getMemoryInfoLightSw_0x11023e0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad20getMemoryInfoLightSwEPhP12R5900ContextP10PS2Runtime", { a6ad::getMemoryInfoLightSw(m, c, r); })
void objectmanager_mallocerrorfunc_0x11023f0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11023f0u); e.si(2, nb::objectmanager_mallocerrorfunc()); }
void lift_d1::initScriptObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11024f0u); e.sf(0, nb::initScriptObj(e.i(4), e.i(5), e.f(0), e.i(29))); }
void initScriptObj_0x11024f0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d113initScriptObjEPhP12R5900ContextP10PS2Runtime", { lift_d1::initScriptObj(m, c, r); })
void lift_d1::initScriptSystem(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1102788u); nb::initScriptSystem(); }
void initScriptSystem_0x1102788(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d116initScriptSystemEPhP12R5900ContextP10PS2Runtime", { lift_d1::initScriptSystem(m, c, r); })
void lift_d1::createScriptObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11027d0u); float r1; e.si(2, nb::createScriptObj(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.i(29), r1)); e.sf(0, r1); }
void createScriptObj_0x11027d0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d115createScriptObjEPhP12R5900ContextP10PS2Runtime", { lift_d1::createScriptObj(m, c, r); })
void lift_d1::flushScriptObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11028c8u); e.si(2, nb::flushScriptObj(e.i(4), e.i(29))); }
void flushScriptObj_0x11028c8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d114flushScriptObjEPhP12R5900ContextP10PS2Runtime", { lift_d1::flushScriptObj(m, c, r); })
void lift_d1::flushScriptObjImmediate(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1102978u); float r1; e.si(2, nb::flushScriptObjImmediate(e.i(4), e.f(0), e.i(29), r1)); e.sf(0, r1); }
void flushScriptObjImmediate_0x1102978(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d123flushScriptObjImmediateEPhP12R5900ContextP10PS2Runtime", { lift_d1::flushScriptObjImmediate(m, c, r); })
void lift_d1::GetScriptObjWorkSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1102a40u); e.si(2, nb::GetScriptObjWorkSize(e.i(4))); }
void GetScriptObjWorkSize_0x1102a40(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d120GetScriptObjWorkSizeEPhP12R5900ContextP10PS2Runtime", { lift_d1::GetScriptObjWorkSize(m, c, r); })
void lift_d1::SetScriptObjDeleteCallBackFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1102a58u); e.si(2, nb::SetScriptObjDeleteCallBackFunc(e.i(4), e.i(5), e.i(6), e.i(29))); }
void SetScriptObjDeleteCallBackFunc_0x1102a58(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d130SetScriptObjDeleteCallBackFuncEPhP12R5900ContextP10PS2Runtime", { lift_d1::SetScriptObjDeleteCallBackFunc(m, c, r); })
void lift_d1::SetScriptObjDeleteCallBackFunc2(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1102a90u); nb::SetScriptObjDeleteCallBackFunc2(e.i(4), e.i(5), e.i(6), e.i(29)); }
void SetScriptObjDeleteCallBackFunc2_0x1102a90(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d131SetScriptObjDeleteCallBackFunc2EPhP12R5900ContextP10PS2Runtime", { lift_d1::SetScriptObjDeleteCallBackFunc2(m, c, r); })
void a7ad::SetScriptObjFinishCallBackFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1102ac8u); e.si(2, nb::SetScriptObjFinishCallBackFunc(e.i(4), e.i(5), e.i(6), e.i(29))); }
void SetScriptObjFinishCallBackFunc_0x1102ac8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a7ad30SetScriptObjFinishCallBackFuncEPhP12R5900ContextP10PS2Runtime", { a7ad::SetScriptObjFinishCallBackFunc(m, c, r); })
void lift_d1::GetScriptPriorityGroup(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1102b00u); e.si(2, nb::GetScriptPriorityGroup(e.i(4))); }
void GetScriptPriorityGroup_0x1102b00(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d122GetScriptPriorityGroupEPhP12R5900ContextP10PS2Runtime", { lift_d1::GetScriptPriorityGroup(m, c, r); })
void lift_d1::setScriptObjArgument(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1102b18u); nb::setScriptObjArgument(e.i(4), e.i(5), e.i(29)); }
void setScriptObjArgument_0x1102b18(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d120setScriptObjArgumentEPhP12R5900ContextP10PS2Runtime", { lift_d1::setScriptObjArgument(m, c, r); })
void lift_d1::manager_sub_01102B40(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1102b40u); e.si(2, nb::manager_sub_01102B40(e.i(4), e.i(29))); }
void manager_sub_01102B40_0x1102b40(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d120manager_sub_01102B40EPhP12R5900ContextP10PS2Runtime", { lift_d1::manager_sub_01102B40(m, c, r); })
void lift_d1::manager_sub_01102BB0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1102bb0u); float r1; e.si(2, nb::manager_sub_01102BB0(e.i(4), e.f(0), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_01102BB0_0x1102bb0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d120manager_sub_01102BB0EPhP12R5900ContextP10PS2Runtime", { lift_d1::manager_sub_01102BB0(m, c, r); })
void a6ad::getStackViewFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1102c78u); e.si(2, nb::getStackViewFlag()); }
void getStackViewFlag_0x1102c78(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad16getStackViewFlagEPhP12R5900ContextP10PS2Runtime", { a6ad::getStackViewFlag(m, c, r); })
void lift_d1::scriptIntrSignal(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1102c88u); float r1; e.sl(2, nb::scriptIntrSignal(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.i(29), r1)); e.sf(0, r1); }
void scriptIntrSignal_0x1102c88(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d116scriptIntrSignalEPhP12R5900ContextP10PS2Runtime", { lift_d1::scriptIntrSignal(m, c, r); })
void lift_d1::scriptIntrEntryJump(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1102df0u); nb::scriptIntrEntryJump(e.i(4), e.i(5), e.i(6), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void scriptIntrEntryJump_0x1102df0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d119scriptIntrEntryJumpEPhP12R5900ContextP10PS2Runtime", { lift_d1::scriptIntrEntryJump(m, c, r); })
void scriptIntrDeleteJump_0x1102e78(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1102e78u); e.si(2, nb::scriptIntrDeleteJump(e.i(4), e.i(5), e.i(6), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void lift_d1::scriptIntrAllDeleteJump(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1102eb8u); nb::scriptIntrAllDeleteJump(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void scriptIntrAllDeleteJump_0x1102eb8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d123scriptIntrAllDeleteJumpEPhP12R5900ContextP10PS2Runtime", { lift_d1::scriptIntrAllDeleteJump(m, c, r); })
void lift_d1::scriptIntrEntryChildThread(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1102ed8u); nb::scriptIntrEntryChildThread(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void scriptIntrEntryChildThread_0x1102ed8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d126scriptIntrEntryChildThreadEPhP12R5900ContextP10PS2Runtime", { lift_d1::scriptIntrEntryChildThread(m, c, r); })
void scriptIntrDeleteChildThread_0x1102f70(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1102f70u); e.sl(2, nb::scriptIntrDeleteChildThread(e.i(4), e.i(5), e.i(6), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void scriptIntrAllDeleteSubThread_0x1102fb8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1102fb8u); float r1; e.si(2, nb::scriptIntrAllDeleteSubThread(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::scriptIntrSegInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1102fd8u); nb::scriptIntrSegInit(); }
void scriptIntrSegInit_0x1102fd8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d117scriptIntrSegInitEPhP12R5900ContextP10PS2Runtime", { lift_d1::scriptIntrSegInit(m, c, r); })
void scriptIntrSegDelete_0x1102fe0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1102fe0u); e.si(2, nb::scriptIntrSegDelete(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void lift_d1::manager_sub_01103080(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1103080u); e.si(2, nb::manager_sub_01103080(e.i(4))); }
void manager_sub_01103080_0x1103080(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d120manager_sub_01103080EPhP12R5900ContextP10PS2Runtime", { lift_d1::manager_sub_01103080(m, c, r); })
void a6ad::manager_sub_011030A8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11030a8u); e.si(2, nb::manager_sub_011030A8(e.i(4))); }
void manager_sub_011030A8_0x11030a8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad20manager_sub_011030A8EPhP12R5900ContextP10PS2Runtime", { a6ad::manager_sub_011030A8(m, c, r); })
void lift_d1::manager_sub_011030D0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11030d0u); e.sf(0, nb::manager_sub_011030D0(e.i(4), e.f(0), e.i(29))); }
void manager_sub_011030D0_0x11030d0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d120manager_sub_011030D0EPhP12R5900ContextP10PS2Runtime", { lift_d1::manager_sub_011030D0(m, c, r); })
void lift_d1::manager_sub_011031F8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11031f8u); e.sf(0, nb::manager_sub_011031F8(e.i(4), e.f(0), e.i(29))); }
void manager_sub_011031F8_0x11031f8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d120manager_sub_011031F8EPhP12R5900ContextP10PS2Runtime", { lift_d1::manager_sub_011031F8(m, c, r); })
void lift_d1::SetScriptAnimationObjAccessSwitch(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1103338u); e.si(2, nb::SetScriptAnimationObjAccessSwitch(e.i(4), e.i(5), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void SetScriptAnimationObjAccessSwitch_0x1103338(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d133SetScriptAnimationObjAccessSwitchEPhP12R5900ContextP10PS2Runtime", { lift_d1::SetScriptAnimationObjAccessSwitch(m, c, r); })
void lift_d1::manager_sub_011034E8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11034e8u); e.sf(0, nb::manager_sub_011034E8(e.i(4), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void manager_sub_011034E8_0x11034e8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d120manager_sub_011034E8EPhP12R5900ContextP10PS2Runtime", { lift_d1::manager_sub_011034E8(m, c, r); })
void lift_d1::manager_sub_01103908(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1103908u); nb::manager_sub_01103908(e.i(4), e.i(5), e.i(29)); }
void manager_sub_01103908_0x1103908(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d120manager_sub_01103908EPhP12R5900ContextP10PS2Runtime", { lift_d1::manager_sub_01103908(m, c, r); })
void lift_d1::manager_sub_01104868(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1104868u); float r1; e.si(2, nb::manager_sub_01104868(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_01104868_0x1104868(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d120manager_sub_01104868EPhP12R5900ContextP10PS2Runtime", { lift_d1::manager_sub_01104868(m, c, r); })
void lift_d1::manager_sub_01104BA0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1104ba0u); float r1; e.si(2, nb::manager_sub_01104BA0(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_01104BA0_0x1104ba0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d120manager_sub_01104BA0EPhP12R5900ContextP10PS2Runtime", { lift_d1::manager_sub_01104BA0(m, c, r); })
void lift_d1::updateWindGeo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1104ed0u); float r1; e.si(2, nb::updateWindGeo(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(29), r1)); e.sf(0, r1); }
void updateWindGeo_0x1104ed0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d113updateWindGeoEPhP12R5900ContextP10PS2Runtime", { lift_d1::updateWindGeo(m, c, r); })
void lift_d1::updateWindBoxGeo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1105248u); float r1; e.si(2, nb::updateWindBoxGeo(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(29), r1)); e.sf(0, r1); }
void updateWindBoxGeo_0x1105248(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d116updateWindBoxGeoEPhP12R5900ContextP10PS2Runtime", { lift_d1::updateWindBoxGeo(m, c, r); })
void lift_d1::updateSEGeo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1105620u); float r1; e.si(2, nb::updateSEGeo(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.i(29), r1)); e.sf(0, r1); }
void updateSEGeo_0x1105620(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d111updateSEGeoEPhP12R5900ContextP10PS2Runtime", { lift_d1::updateSEGeo(m, c, r); })
void lift_d1::CreateScriptAnimationObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11067f8u); float r1; e.si(2, nb::CreateScriptAnimationObj(e.i(4), e.i(5), e.i(6), e.i(10), e.i(11), e.f(0), e.i(29), r1)); e.sf(0, r1); }
void CreateScriptAnimationObj_0x11067f8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d124CreateScriptAnimationObjEPhP12R5900ContextP10PS2Runtime", { lift_d1::CreateScriptAnimationObj(m, c, r); })
void lift_d1::CreateScriptAnimationSequence(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1106a68u); float r1; e.si(2, nb::CreateScriptAnimationSequence(e.i(4), e.f(0), e.i(29), r1)); e.sf(0, r1); }
void CreateScriptAnimationSequence_0x1106a68(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d129CreateScriptAnimationSequenceEPhP12R5900ContextP10PS2Runtime", { lift_d1::CreateScriptAnimationSequence(m, c, r); })
void lift_d1::kickLWS(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1106bf8u); float r1; e.si(2, nb::kickLWS(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(29), r1)); e.sf(0, r1); }
void kickLWS_0x1106bf8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d17kickLWSEPhP12R5900ContextP10PS2Runtime", { lift_d1::kickLWS(m, c, r); })
void lift_d1::manager_sub_01107090(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1107090u); e.sf(0, nb::manager_sub_01107090(e.i(4), e.f(12), e.f(13), e.i(29))); }
void manager_sub_01107090_0x1107090(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d120manager_sub_01107090EPhP12R5900ContextP10PS2Runtime", { lift_d1::manager_sub_01107090(m, c, r); })
void manager_sub_01107850_0x1107850(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1107850u); nb::manager_sub_01107850(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29)); }
void manager_sub_01107C18_0x1107c18(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1107c18u); e.sf(0, nb::manager_sub_01107C18(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29))); }
void manager_sub_01107EF0_0x1107ef0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1107ef0u); float r1; e.si(2, nb::manager_sub_01107EF0(e.i(7), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_01108030_0x1108030(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1108030u); nb::manager_sub_01108030(e.i(4), e.i(5), e.f(12), e.f(13), e.f(14), e.i(29)); }
void manager_sub_011082E8_0x11082e8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11082e8u); float r1; e.si(2, nb::manager_sub_011082E8(e.i(4), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void ExecMotionSyncAnimation_0x110a3c0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110a3c0u); e.sf(0, nb::ExecMotionSyncAnimation(e.i(4), e.i(5), e.f(12), e.f(13), e.i(29))); }
void lift_d1::SetScriptAnimationGlobalBaseInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110a670u); nb::SetScriptAnimationGlobalBaseInfo(e.i(4)); }
void SetScriptAnimationGlobalBaseInfo_0x110a670(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d132SetScriptAnimationGlobalBaseInfoEPhP12R5900ContextP10PS2Runtime", { lift_d1::SetScriptAnimationGlobalBaseInfo(m, c, r); })
void lift_d1::GetScriptAnimationGlobalBaseInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110a6d8u); e.si(2, nb::GetScriptAnimationGlobalBaseInfo()); }
void GetScriptAnimationGlobalBaseInfo_0x110a6d8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d132GetScriptAnimationGlobalBaseInfoEPhP12R5900ContextP10PS2Runtime", { lift_d1::GetScriptAnimationGlobalBaseInfo(m, c, r); })
void lift_d1::GetScriptAnimationWindParam(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110a6e8u); float r1; e.si(2, nb::GetScriptAnimationWindParam(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void GetScriptAnimationWindParam_0x110a6e8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d127GetScriptAnimationWindParamEPhP12R5900ContextP10PS2Runtime", { lift_d1::GetScriptAnimationWindParam(m, c, r); })
void lift_d1::CopyScriptAnimationWindParam(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110a790u); nb::CopyScriptAnimationWindParam(e.i(4), e.i(5)); }
void CopyScriptAnimationWindParam_0x110a790(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d128CopyScriptAnimationWindParamEPhP12R5900ContextP10PS2Runtime", { lift_d1::CopyScriptAnimationWindParam(m, c, r); })
void lift_d1::CopyScriptAnimationWindGeometryPointer(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110a7d8u); e.sl(2, nb::CopyScriptAnimationWindGeometryPointer(e.i(4), e.i(5))); }
void CopyScriptAnimationWindGeometryPointer_0x110a7d8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d138CopyScriptAnimationWindGeometryPointerEPhP12R5900ContextP10PS2Runtime", { lift_d1::CopyScriptAnimationWindGeometryPointer(m, c, r); })
void a6ad::getLWSDebugMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110a828u); e.si(2, nb::getLWSDebugMode()); }
void getLWSDebugMode_0x110a828(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad15getLWSDebugModeEPhP12R5900ContextP10PS2Runtime", { a6ad::getLWSDebugMode(m, c, r); })
void lift_d1::GetScriptAnimationClass(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110a838u); e.si(2, nb::GetScriptAnimationClass(e.i(4))); }
void GetScriptAnimationClass_0x110a838(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d123GetScriptAnimationClassEPhP12R5900ContextP10PS2Runtime", { lift_d1::GetScriptAnimationClass(m, c, r); })
void SetScriptAnimationSinglePlay_0x110a858(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110a858u); float r1; e.si(2, nb::SetScriptAnimationSinglePlay(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void a6ad::SetScriptAnimationObjGeometryOverrideCallBackFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110a8a8u); e.si(2, nb::SetScriptAnimationObjGeometryOverrideCallBackFunc(e.i(4), e.i(5), e.i(6))); }
void SetScriptAnimationObjGeometryOverrideCallBackFunc_0x110a8a8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad49SetScriptAnimationObjGeometryOverrideCallBackFuncEPhP12R5900ContextP10PS2Runtime", { a6ad::SetScriptAnimationObjGeometryOverrideCallBackFunc(m, c, r); })
void lift_d1::SetScriptAnimationObjChildEntryGroup(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110a8e0u); nb::SetScriptAnimationObjChildEntryGroup(e.i(4), e.i(5)); }
void SetScriptAnimationObjChildEntryGroup_0x110a8e0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d136SetScriptAnimationObjChildEntryGroupEPhP12R5900ContextP10PS2Runtime", { lift_d1::SetScriptAnimationObjChildEntryGroup(m, c, r); })
void lift_d1::updateLayoutGeo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110a8f8u); e.sf(0, nb::updateLayoutGeo(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29))); }
void updateLayoutGeo_0x110a8f8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d115updateLayoutGeoEPhP12R5900ContextP10PS2Runtime", { lift_d1::updateLayoutGeo(m, c, r); })
void lift_d1::updateCamVibGeo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110ab28u); nb::updateCamVibGeo(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(29)); }
void updateCamVibGeo_0x110ab28(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d115updateCamVibGeoEPhP12R5900ContextP10PS2Runtime", { lift_d1::updateCamVibGeo(m, c, r); })
void lift_d1::updateLWSTriggerGeo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110ad58u); nb::updateLWSTriggerGeo(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void updateLWSTriggerGeo_0x110ad58(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d119updateLWSTriggerGeoEPhP12R5900ContextP10PS2Runtime", { lift_d1::updateLWSTriggerGeo(m, c, r); })
void updateLightGeo_0x110b038(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110b038u); nb::updateLightGeo(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29)); }
void lift_d1::updateParticleDissolveGeo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110b210u); nb::updateParticleDissolveGeo(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void updateParticleDissolveGeo_0x110b210(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d125updateParticleDissolveGeoEPhP12R5900ContextP10PS2Runtime", { lift_d1::updateParticleDissolveGeo(m, c, r); })
void lift_d1::update_camera_region_geometry(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110b2a0u); nb::update_camera_region_geometry(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29)); }
void update_camera_region_geometry_0x110b2a0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d129update_camera_region_geometryEPhP12R5900ContextP10PS2Runtime", { lift_d1::update_camera_region_geometry(m, c, r); })
void lift_d1::kickEffect(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110b500u); float r1; e.si(2, nb::kickEffect(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.f(0), e.i(29), r1)); e.sf(0, r1); }
void kickEffect_0x110b500(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d110kickEffectEPhP12R5900ContextP10PS2Runtime", { lift_d1::kickEffect(m, c, r); })
void lift_d1::kickParticle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110b518u); float r1; e.si(2, nb::kickParticle(e.i(4), e.i(8), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void kickParticle_0x110b518(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d112kickParticleEPhP12R5900ContextP10PS2Runtime", { lift_d1::kickParticle(m, c, r); })
void lift_d1::particleOnOff(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110b530u); e.si(2, nb::particleOnOff(e.i(4), e.i(6), e.i(29))); }
void particleOnOff_0x110b530(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d113particleOnOffEPhP12R5900ContextP10PS2Runtime", { lift_d1::particleOnOff(m, c, r); })
void GetScriptAnimationObjChildObjWithName_0x110b590(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110b590u); e.si(2, nb::GetScriptAnimationObjChildObjWithName(e.i(4), e.i(5))); }
void lift_d1::IsNonISysObjTypeRes(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110b818u); e.si(2, nb::IsNonISysObjTypeRes(e.i(4))); }
void IsNonISysObjTypeRes_0x110b818(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d119IsNonISysObjTypeResEPhP12R5900ContextP10PS2Runtime", { lift_d1::IsNonISysObjTypeRes(m, c, r); })
void lift_d1::SubCallDeleteFuncNonISysObjTypeRes(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110b858u); nb::SubCallDeleteFuncNonISysObjTypeRes(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void SubCallDeleteFuncNonISysObjTypeRes_0x110b858(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d134SubCallDeleteFuncNonISysObjTypeResEPhP12R5900ContextP10PS2Runtime", { lift_d1::SubCallDeleteFuncNonISysObjTypeRes(m, c, r); })
void lift_d1::EntryScriptAnimationObjJudgeVolumeGroup(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110b8c0u); nb::EntryScriptAnimationObjJudgeVolumeGroup(e.i(4), e.i(5), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void EntryScriptAnimationObjJudgeVolumeGroup_0x110b8c0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d139EntryScriptAnimationObjJudgeVolumeGroupEPhP12R5900ContextP10PS2Runtime", { lift_d1::EntryScriptAnimationObjJudgeVolumeGroup(m, c, r); })
void lift_d1::ScriptAnimationObjCheckPositionInsideOfJudgeVolumeObject(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110b988u); e.si(2, nb::ScriptAnimationObjCheckPositionInsideOfJudgeVolumeObject(e.i(4), e.i(5), e.i(6), e.i(29))); }
void ScriptAnimationObjCheckPositionInsideOfJudgeVolumeObject_0x110b988(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d156ScriptAnimationObjCheckPositionInsideOfJudgeVolumeObjectEPhP12R5900ContextP10PS2Runtime", { lift_d1::ScriptAnimationObjCheckPositionInsideOfJudgeVolumeObject(m, c, r); })
void lift_d1::ScriptAnimationObjOfJudgeVolumeObject(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110ba08u); e.si(2, nb::ScriptAnimationObjOfJudgeVolumeObject(e.i(4), e.i(5), e.i(29))); }
void ScriptAnimationObjOfJudgeVolumeObject_0x110ba08(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d137ScriptAnimationObjOfJudgeVolumeObjectEPhP12R5900ContextP10PS2Runtime", { lift_d1::ScriptAnimationObjOfJudgeVolumeObject(m, c, r); })
void lift_d1::GetScriptAnimationSubObjectWithTypeFiltering(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110ba70u); e.si(2, nb::GetScriptAnimationSubObjectWithTypeFiltering(e.i(4), e.i(5), e.i(6), e.i(7), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void GetScriptAnimationSubObjectWithTypeFiltering_0x110ba70(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d144GetScriptAnimationSubObjectWithTypeFilteringEPhP12R5900ContextP10PS2Runtime", { lift_d1::GetScriptAnimationSubObjectWithTypeFiltering(m, c, r); })
void lift_d1::SetScariptAnimationObjMotSyncSlotId(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110bb30u); nb::SetScariptAnimationObjMotSyncSlotId(e.i(4), e.i(5)); }
void SetScariptAnimationObjMotSyncSlotId_0x110bb30(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d135SetScariptAnimationObjMotSyncSlotIdEPhP12R5900ContextP10PS2Runtime", { lift_d1::SetScariptAnimationObjMotSyncSlotId(m, c, r); })
void DebugDispVolumeShape_0x110bb48(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110bb48u); e.si(2, nb::DebugDispVolumeShape(e.i(4), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void DebugDispVolumeAll_0x110bb80(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110bb80u); e.si(2, nb::DebugDispVolumeAll(e.i(4), e.i(5), e.i(29))); }
void DebugDispVolumeAllColor_0x110bc50(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110bc50u); e.si(2, nb::DebugDispVolumeAllColor(e.i(4), e.i(5), e.i(6), e.i(29))); }
void lift_d1::DeleteAllActiveScriptAnimationObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110bd08u); e.sf(0, nb::DeleteAllActiveScriptAnimationObj(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void DeleteAllActiveScriptAnimationObj_0x110bd08(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d133DeleteAllActiveScriptAnimationObjEPhP12R5900ContextP10PS2Runtime", { lift_d1::DeleteAllActiveScriptAnimationObj(m, c, r); })
void a6ad::GetScriptAnimationObjResourcePlayTime(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110be10u); float r1; e.si(2, nb::GetScriptAnimationObjResourcePlayTime(e.i(4), r1)); e.sf(0, r1); }
void GetScriptAnimationObjResourcePlayTime_0x110be10(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad37GetScriptAnimationObjResourcePlayTimeEPhP12R5900ContextP10PS2Runtime", { a6ad::GetScriptAnimationObjResourcePlayTime(m, c, r); })
void lift_d1::manager_sub_0110BFB8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110bfb8u); float r1; e.si(2, nb::manager_sub_0110BFB8(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_0110BFB8_0x110bfb8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d120manager_sub_0110BFB8EPhP12R5900ContextP10PS2Runtime", { lift_d1::manager_sub_0110BFB8(m, c, r); })
void lift_d1::manager_sub_0110C050(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110c050u); float r1; e.si(2, nb::manager_sub_0110C050(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_0110C050_0x110c050(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d120manager_sub_0110C050EPhP12R5900ContextP10PS2Runtime", { lift_d1::manager_sub_0110C050(m, c, r); })
void lift_d1::manager_sub_0110C0E8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110c0e8u); float r1; e.si(2, nb::manager_sub_0110C0E8(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_0110C0E8_0x110c0e8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d120manager_sub_0110C0E8EPhP12R5900ContextP10PS2Runtime", { lift_d1::manager_sub_0110C0E8(m, c, r); })
void a6ad::getLWSDebugMode2(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110c130u); e.si(2, nb::getLWSDebugMode2()); }
void getLWSDebugMode2_0x110c130(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad16getLWSDebugMode2EPhP12R5900ContextP10PS2Runtime", { a6ad::getLWSDebugMode2(m, c, r); })
void a6ad::getExternalLWSFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110c140u); e.si(2, nb::getExternalLWSFlag()); }
void getExternalLWSFlag_0x110c140(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad18getExternalLWSFlagEPhP12R5900ContextP10PS2Runtime", { a6ad::getExternalLWSFlag(m, c, r); })
void lift_d1::manager_sub_0110C150(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110c150u); e.sf(0, nb::manager_sub_0110C150(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(13), e.i(29))); }
void manager_sub_0110C150_0x110c150(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d120manager_sub_0110C150EPhP12R5900ContextP10PS2Runtime", { lift_d1::manager_sub_0110C150(m, c, r); })
void lift_d1::manager_sub_0110C2C8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110c2c8u); e.si(2, nb::manager_sub_0110C2C8(e.i(4), e.i(29))); }
void manager_sub_0110C2C8_0x110c2c8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d120manager_sub_0110C2C8EPhP12R5900ContextP10PS2Runtime", { lift_d1::manager_sub_0110C2C8(m, c, r); })
void lift_d1::manager_sub_0110C328(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110c328u); float r1; e.si(2, nb::manager_sub_0110C328(e.i(4), e.f(0), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_0110C328_0x110c328(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d120manager_sub_0110C328EPhP12R5900ContextP10PS2Runtime", { lift_d1::manager_sub_0110C328(m, c, r); })
void lift_d1::manager_sub_0110C400(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110c400u); float r1; e.si(2, nb::manager_sub_0110C400(e.i(4), e.i(5), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_0110C400_0x110c400(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d120manager_sub_0110C400EPhP12R5900ContextP10PS2Runtime", { lift_d1::manager_sub_0110C400(m, c, r); })
void lift_d1::manager_sub_0110C420(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110c420u); float r1; e.si(2, nb::manager_sub_0110C420(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_0110C420_0x110c420(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d120manager_sub_0110C420EPhP12R5900ContextP10PS2Runtime", { lift_d1::manager_sub_0110C420(m, c, r); })
void manager_sub_0110C530_0x110c530(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110c530u); float r1; e.si(2, nb::manager_sub_0110C530(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_0110C660_0x110c660(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110c660u); float r1; e.si(2, nb::manager_sub_0110C660(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_0110C7D0_0x110c7d0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110c7d0u); e.sl(2, nb::manager_sub_0110C7D0(e.i(4), e.i(5))); }
void a6ad::GetMotionResourceTime(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110c7e8u); float r1; e.si(2, nb::GetMotionResourceTime(e.i(4), e.f(12), r1)); e.sf(0, r1); }
void GetMotionResourceTime_0x110c7e8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad21GetMotionResourceTimeEPhP12R5900ContextP10PS2Runtime", { a6ad::GetMotionResourceTime(m, c, r); })
void a6ad::UpdateOutRangeLightGeo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110c878u); float r1; e.si(2, nb::UpdateOutRangeLightGeo(e.i(2), e.i(4), e.i(5), e.i(6), e.f(0), e.i(29), r1)); e.sf(0, r1); }
void UpdateOutRangeLightGeo_0x110c878(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad22UpdateOutRangeLightGeoEPhP12R5900ContextP10PS2Runtime", { a6ad::UpdateOutRangeLightGeo(m, c, r); })
void lift_d1::manager_sub_0110C918(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110c918u); e.sf(0, nb::manager_sub_0110C918(e.i(4), e.i(5), e.i(29))); }
void manager_sub_0110C918_0x110c918(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d120manager_sub_0110C918EPhP12R5900ContextP10PS2Runtime", { lift_d1::manager_sub_0110C918(m, c, r); })
void lift_d1::ReparentChildObjects(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110c978u); e.si(2, nb::ReparentChildObjects(e.i(4), e.i(29))); }
void ReparentChildObjects_0x110c978(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d120ReparentChildObjectsEPhP12R5900ContextP10PS2Runtime", { lift_d1::ReparentChildObjects(m, c, r); })
void lift_d1::CreateScriptCharObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110c9c0u); float r1; e.si(2, nb::CreateScriptCharObj(e.i(4), e.i(5), e.i(6), e.i(10), e.i(11), e.f(0), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void CreateScriptCharObj_0x110c9c0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d119CreateScriptCharObjEPhP12R5900ContextP10PS2Runtime", { lift_d1::CreateScriptCharObj(m, c, r); })
void FlushScriptCharObj_0x110cb48(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110cb48u); e.si(2, nb::FlushScriptCharObj(e.i(4), e.i(29))); }
void InitScriptCharObj_0x110cbb0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110cbb0u); float r1; e.si(2, nb::InitScriptCharObj(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::SetScriptCharDefaultScriptFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110cc68u); nb::SetScriptCharDefaultScriptFunc(e.i(4)); }
void SetScriptCharDefaultScriptFunc_0x110cc68(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d130SetScriptCharDefaultScriptFuncEPhP12R5900ContextP10PS2Runtime", { lift_d1::SetScriptCharDefaultScriptFunc(m, c, r); })
void lift_d1::SetScriptCharacterObjReleaseCallBackFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110cc78u); nb::SetScriptCharacterObjReleaseCallBackFunc(e.i(4), e.i(5), e.i(6)); }
void SetScriptCharacterObjReleaseCallBackFunc_0x110cc78(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d140SetScriptCharacterObjReleaseCallBackFuncEPhP12R5900ContextP10PS2Runtime", { lift_d1::SetScriptCharacterObjReleaseCallBackFunc(m, c, r); })
void lift_d1::manager_sub_0110CC98(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110cc98u); float r1; e.si(2, nb::manager_sub_0110CC98(e.i(4), e.f(0), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_0110CC98_0x110cc98(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d120manager_sub_0110CC98EPhP12R5900ContextP10PS2Runtime", { lift_d1::manager_sub_0110CC98(m, c, r); })
void lift_d1::manager_sub_0110CCF0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110ccf0u); e.si(2, nb::manager_sub_0110CCF0(e.i(4), e.i(29))); }
void manager_sub_0110CCF0_0x110ccf0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d120manager_sub_0110CCF0EPhP12R5900ContextP10PS2Runtime", { lift_d1::manager_sub_0110CCF0(m, c, r); })
void GetScriptCharObjWorkSize_0x110cd50(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110cd50u); e.si(2, nb::GetScriptCharObjWorkSize(e.i(4), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void lift_d1::CreateScriptLayoutObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110cd90u); float r1; e.si(2, nb::CreateScriptLayoutObj(e.i(4), e.i(5), e.i(6), e.i(10), e.i(11), e.f(0), e.i(29), r1)); e.sf(0, r1); }
void CreateScriptLayoutObj_0x110cd90(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121CreateScriptLayoutObjEPhP12R5900ContextP10PS2Runtime", { lift_d1::CreateScriptLayoutObj(m, c, r); })
void lift_d1::CreateAliasScriptLayoutObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110cec8u); float r1; e.si(2, nb::CreateAliasScriptLayoutObj(e.i(4), e.i(5), e.i(6), e.i(7), e.i(10), e.i(11), e.f(0), e.i(29), r1)); e.sf(0, r1); }
void CreateAliasScriptLayoutObj_0x110cec8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d126CreateAliasScriptLayoutObjEPhP12R5900ContextP10PS2Runtime", { lift_d1::CreateAliasScriptLayoutObj(m, c, r); })
void lift_d1::FlushScriptLayoutObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110d008u); e.sf(0, nb::FlushScriptLayoutObj(e.i(4), e.i(29))); }
void FlushScriptLayoutObj_0x110d008(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d120FlushScriptLayoutObjEPhP12R5900ContextP10PS2Runtime", { lift_d1::FlushScriptLayoutObj(m, c, r); })
void lift_d1::SetScriptLayoutObjLetterProcMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110d0a0u); nb::SetScriptLayoutObjLetterProcMode(e.i(4), e.i(5)); }
void SetScriptLayoutObjLetterProcMode_0x110d0a0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d132SetScriptLayoutObjLetterProcModeEPhP12R5900ContextP10PS2Runtime", { lift_d1::SetScriptLayoutObjLetterProcMode(m, c, r); })
void lift_d1::InitScriptLayoutObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110d130u); nb::InitScriptLayoutObj(e.i(4), e.i(5), e.i(29)); }
void InitScriptLayoutObj_0x110d130(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d119InitScriptLayoutObjEPhP12R5900ContextP10PS2Runtime", { lift_d1::InitScriptLayoutObj(m, c, r); })
void lift_d1::GetScriptLayoutObjWorkSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110d1e8u); e.si(2, nb::GetScriptLayoutObjWorkSize(e.i(4))); }
void GetScriptLayoutObjWorkSize_0x110d1e8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d126GetScriptLayoutObjWorkSizeEPhP12R5900ContextP10PS2Runtime", { lift_d1::GetScriptLayoutObjWorkSize(m, c, r); })
void lift_d1::FlushScriptLayoutObjImmediate(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110d228u); nb::FlushScriptLayoutObjImmediate(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29)); }
void FlushScriptLayoutObjImmediate_0x110d228(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d129FlushScriptLayoutObjImmediateEPhP12R5900ContextP10PS2Runtime", { lift_d1::FlushScriptLayoutObjImmediate(m, c, r); })
void lift_d1::manager_sub_0110D250(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110d250u); e.si(2, nb::manager_sub_0110D250(e.i(4), e.i(29))); }
void manager_sub_0110D250_0x110d250(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d120manager_sub_0110D250EPhP12R5900ContextP10PS2Runtime", { lift_d1::manager_sub_0110D250(m, c, r); })
void lift_d1::manager_sub_0110D2A0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110d2a0u); float r1; e.si(2, nb::manager_sub_0110D2A0(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_0110D2A0_0x110d2a0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d120manager_sub_0110D2A0EPhP12R5900ContextP10PS2Runtime", { lift_d1::manager_sub_0110D2A0(m, c, r); })
void InitAliasScriptLayoutObj_0x110d2c8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110d2c8u); e.si(2, nb::InitAliasScriptLayoutObj(e.i(4), e.i(5), e.i(6), e.i(29))); }
void lift_d1::manager_sub_0110D380(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110d380u); float r1; e.si(2, nb::manager_sub_0110D380(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_0110D380_0x110d380(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d120manager_sub_0110D380EPhP12R5900ContextP10PS2Runtime", { lift_d1::manager_sub_0110D380(m, c, r); })
void lift_d1::CreateScriptLwsOri(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110d508u); float r1; e.si(2, nb::CreateScriptLwsOri(e.i(4), e.i(5), e.i(6), e.f(0), e.i(29), r1)); e.sf(0, r1); }
void CreateScriptLwsOri_0x110d508(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d118CreateScriptLwsOriEPhP12R5900ContextP10PS2Runtime", { lift_d1::CreateScriptLwsOri(m, c, r); })
#endif
