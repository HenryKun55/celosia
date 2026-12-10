// nb_native_17.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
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
float initScriptObj(gptr<S1105> p1, gptr<S4617> p2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const int32_t n1 = p2->i32_000c;
    uint32_t nd{};
    float xd{};
    const uint32_t p3 = slot::GetScriptClass(p1, fr, xd, nd, 0x1102520u);
    const int32_t n2 = p2->i32_0000;
    if (n2 == 0)
    {
        at<int32_t>(p3) = 0;
        at<int32_t>(p3 + 52) = 0;
    }
    else
    {
        tick(8);
        isysInitSubThreadObj(p1, n2, p2->i32_0008, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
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
        slot::isysAddGroupWithLinkParam(p1, n5 + 48, 0, 0, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x11025c0u);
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
    float x1{};
    const uint32_t p7 = slot::GetScriptClass(p1, fr, x1, nd, 0x1102610u);
    at<int32_t>(p7 + 80) = 0;
    at<int32_t>(p7 + 76) = 0;
    return x1;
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
int32_t createScriptObj(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 128;
    tick(8);
    const int32_t n9 = isysGetSubThreadWorkSize(n4);
    uint32_t nd{};
    float xd{};
    const int32_t n10 = slot::_isysCreateObj(n3, 6, 144, n5 + n9 + 51, g::a_01102b40, 4, 0, 0, fr, xd, nd, 0x1102844u);
    tick(8);
    isysSetObjImmediateDeleteFunc(n10, g::a_01102bb0);
    tick(8);
    isysInitISYSLetterObj(n10, 0, 0, 0, 0, 0, fr);
    tick(8);
    lib::memset(fr, 0, 36);
    at<int32_t>(fr) = n1;
    at<int32_t>(fr + 4) = n2;
    at<int32_t>(fr + 8) = n4;
    at<int32_t>(fr + 12) = n6;
    at<int32_t>(fr + 16) = n7;
    at<int32_t>(fr + 20) = n8;
    tick(8);
    const float x1 = initScriptObj(n10, fr, fr);
    r_f0 = x1;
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
        slot::iosFree(n1, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x11028f8u);
    const int32_t n2 = at<int32_t>(p2);
    if (n2 == 0)
        return n2;
    return isysDeleteSubThread(p1, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr + 32);
}

// flushScriptObjImmediate (0x1102978)
int32_t flushScriptObjImmediate(int32_t n1, uint32_t sp, float &r_f0)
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
        slot::dyn(n2, n1, at<int32_t>(p1 + 88), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x11029b0u);
        n3 = at<int32_t>(p1 + 92);
    }
    if (n3 != 0)
        slot::dyn(n3, n1, at<int32_t>(p1 + 96), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x11029c8u);
    int32_t n4 = slot::isysGroupForFirst(p1 + 48, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x11029dcu);
    int32_t n5{};
    if (n4 == 0)
        n5 = 0;
    else
    {
        n5 = at<int32_t>(n4);
        for (;;)
        {
            tick(32);
            slot::isysRequestDeleteObj(n5, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x11029f8u);
            const int32_t n6 = slot::isysGroupForNext(n4, xd, nd, 0x1102a04u);
            if (n6 == 0)
                break;
            n5 = at<int32_t>(n6);
            n4 = n6;
        }
    }
    if (n5 != 0)
        slot::isysGroupForExit(n5, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1102a20u);
    float x1{};
    const int32_t n7 = slot::isysDeleteGroupAllObj(p1 + 48, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr + 32, x1, nd, 0x0u);
    r_f0 = x1;
    return n7;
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
        slot::iosFree(n1, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1102b80u);
    if (at<int32_t>(p2) != 0)
    {
        tick(8);
        isysDeleteSubThread(p1, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    }
    int32_t n6{}, n7{}, n5{}, n2{}, n3{}, n4{};
    return isysFlushISYSLetterObj(p1, n2, n3, n4, n5, n6, n7, fr + 32);
}

// manager_sub_01102BB0 (0x1102bb0)
int32_t manager_sub_01102BB0(int32_t n1, uint32_t sp, float &r_f0)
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
        slot::dyn(n2, n1, at<int32_t>(p1 + 88), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x1102be8u);
        n3 = at<int32_t>(p1 + 92);
    }
    if (n3 != 0)
        slot::dyn(n3, n1, at<int32_t>(p1 + 96), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x1102c00u);
    int32_t n4 = slot::isysGroupForFirst(p1 + 48, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1102c14u);
    int32_t n5{};
    if (n4 == 0)
        n5 = 0;
    else
    {
        n5 = at<int32_t>(n4);
        for (;;)
        {
            tick(32);
            slot::isysRequestDeleteObj(n5, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1102c30u);
            const int32_t n6 = slot::isysGroupForNext(n4, xd, nd, 0x1102c3cu);
            if (n6 == 0)
                break;
            n5 = at<int32_t>(n6);
            n4 = n6;
        }
    }
    if (n5 != 0)
        slot::isysGroupForExit(n5, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1102c58u);
    float x1{};
    const int32_t n7 = slot::isysDeleteGroupAllObj(p1 + 48, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr + 32, x1, nd, 0x0u);
    r_f0 = x1;
    return n7;
}

// scriptIntrSignal (0x1102c88)
uint64_t scriptIntrSignal(gptr<S4751> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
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
            slot::isysGroupForExit(n8, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1102d30u);
        w1 = p1->u64_0000;
    }
    const uint64_t w2 = w1 >> 33 & 1ull;
    if (w2 == 0ull)
        return w2;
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
            createScriptObj(at<int32_t>(p6 + 4), at<int32_t>(p6 + 8), g::a_001e0c88, 4096, 0, at<int32_t>(p7 + 32), at<int32_t>(p6 + 16), 0, fr, xd);
            const uint32_t p8 = slot::isysGroupForNext(n12, xd, nd, 0x1102d9cu);
            if (p8 == 0)
            {
                n11 = p8;
                break;
            }
            n12 = p8;
            p6 = at<int32_t>(p8 + 8);
        }
    }
    if (n10 == 0)
        return sx64(n11);
    return sx64(slot::isysGroupForExit(n10, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr + 48, xd, nd, 0x0u));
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
void scriptIntrAllDeleteJump(int32_t n1, uint32_t sp)
{
    float xd{};
    isysDeleteAllGroup(n1, g::a_01103080, sp, xd);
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
int32_t scriptIntrAllDeleteSubThread(int32_t n1, uint32_t sp, float &r_f0)
{
    float x1{};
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
                n8 = at<int32_t>(p5 + 4);
            else if (n7 < 39)
                n8 = at<int32_t>(p5 + 4);
            else
            {
                tick(8);
                x1 = delete_object_animation_camera_region(at<int32_t>(p5), 0, 0, 0, 0, 0, 0, 0.0f, fr);
                n8 = at<int32_t>(p5 + 4);
            }
            if (n8 != 0)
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
float manager_sub_01103908(gptr<S1105> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{}, p2{}, p3{}, p4{}, n6{}, p5{}, p6{}, p7{}, p8{}, n19{}, p9{};
    float xd{}, x1{};
    int32_t n2{}, n3{}, n4{}, n5{}, n7{}, n8{}, n14{}, n11{}, n12{}, n10{}, n13{}, n9{}, n15{}, n16{}, n17{}, n18{}, n20{}, n21{}, n27{}, n24{}, n26{}, n25{}, n23{}, n22{};
    p2 = slot::GetLayoutClass(p1, fr, xd, nd, 0x1103934u);
    if (at<int32_t>(p2 + 292) == 0)
        n2 = 0;
    else
        n2 = slot::GetGeometryPointerObject(p2 + 192, xd, nd, 0x110394cu);
    if (n2 == 0)
    {
        n3 = slot::SetLayoutObjAccessSwitchThisObjOnly(p1, n1, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x1103a20u);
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
                        slot::SetLayoutObjAccessSwitchThisObjOnly(n7, n1, n5, n9, n10, n11, n12, n13, fr, x1, nd, 0x1103a7cu);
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
        n16 = slot::SetLayoutObjAccessSwitchThisObjOnly(p1, n15, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x110396cu);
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
                        slot::SetLayoutObjAccessSwitchThisObjOnly(n20, n15, n18, n22, n23, n24, n25, n26, fr, x1, nd, 0x11039c4u);
                        n18 = at<int32_t>(p7 + 808);
                    }
                    n21 = at<int32_t>(n18);
L_1103a00:;
                    if (n17 + 1 >= n21)
                        break;
                    n17 += 1;
                    n19 += 12;
                }
                return x1;
            }
        }
    }
    return x1;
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
    int32_t n6{};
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
    const int32_t n8 = initAnimDefSegOneElement(p2, 0, 0, fr);
    tick(8);
    const int32_t n9 = GetAnimationDefClass(n8);
    uint32_t nd{};
    float x1{};
    const int32_t n10 = slot::_isysCreateObj(n1, 13, 912, n2 + (n3 + (at<int32_t>(n9) << 3) + 51), g::a_0110c2c8, 16, 0, 0, fr, x1, nd, 0x11068f8u);
    if (n10 == 0)
    {
        r_f0 = x1;
        return n10;
    }
    tick(8);
    isysInitISYSLetterObj(n10, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    tick(8);
    isysSetObjImmediateDeleteFunc(n10, g::a_0110c328);
    const gptr<S3703> p4 = p1->p_00ac;
    uint32_t n11 = p4->i32_0014;
    const int32_t n12 = n11 & 0xfu;
    float xd{};
    if (n12 != 0)
    {
        uint32_t n13{};
        if (n12 != (n11 >> 4 & 0xfu))
            n13 = n11 >> 4;
        else
        {
            int32_t n14 = slot::isysGroupForFirst(g::i32_0118cccc, 0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1106958u);
            int32_t n15{}, n16{};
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
                    int32_t n18{};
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
    tick(8);
    x1 = manager_sub_01103908(n10, at<int8_t>(p7 + 440), fr);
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
    float x1{};
    const int32_t n12 = CreateScriptAnimationObj(p1->p_0004, 0, fr, fr, x1);
    if (n12 == 0)
    {
        r_f0 = x1;
        return n12;
    }
    float xd{};
    uint32_t nd{};
    slot::isysAddGroupWithLinkParam(n12, g::i32_0118ccc4, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1106bc8u);
    slot::isysAddGroupWithLinkParam(n12, g::i32_0118cccc, 0, 0, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x1106bdcu);
    r_f0 = x1;
    return n12;
}

// manager_sub_01107090 (0x1107090)
float manager_sub_01107090(gptr<S1105> p1, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t p2{}, p3{}, p4{}, p5{}, nd{}, p6{}, n4{}, p7{};
    int32_t n1{}, n2{}, n3{}, n5{}, n6{};
    float x3{}, x4{}, xd{}, x5{};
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

// manager_sub_01107850 (0x1107850)
void manager_sub_01107850(int32_t n1, float x1, float x2, float x3, float x4, uint32_t sp)
{
    const uint32_t fr = sp - 240;
    const float x5 = fin(x3);
    const float x6 = fin(x1);
    const float x7 = -x1;
    const float x8 = fin(x7);
    const int32_t n2 = asint(x2);
    uint32_t nd{};
    float xd{};
    slot::glBegin(2, fr, xd, nd, 0x11078acu);
    int32_t n3{};
    if (x8 >= x6)
        n3 = fr + 16;
    else
    {
        float x9 = x7;
        do
        {
            slot::iosGetSinCosf(fr, x9, xd, nd, 0x11078c8u);
            const uint32_t p1 = fr;
            const float x10 = at<float>(p1 + 4);
            const float x11 = at<float>(p1 + 8);
            const float x12 = at<float>(p1 + 12);
            const float x13 = fin(asfloat((uint32_t)n2));
            const uint32_t p2 = fr;
            at<float>(p2) = vumul(fin(at<float>(p1)), x13);
            at<float>(p2 + 4) = vumul(fin(x10), x13);
            at<float>(p2 + 8) = vumul(fin(x11), x13);
            at<float>(p2 + 12) = x12;
            x9 = fin(x9) + x5;
            slot::glVertex3f(at<float>(fr + 4), x4, at<float>(fr), fr, xd, nd, 0x11078ecu);
        } while (x9 < x6);
        n3 = fr + 16;
    }
    slot::iosGetSinCosf(n3, x1, xd, nd, 0x1107904u);
    const float x14 = at<float>(fr + 20);
    const float x15 = at<float>(fr + 24);
    const float x16 = at<float>(fr + 28);
    const float x17 = fin(asfloat((uint32_t)n2));
    at<float>(fr + 16) = vumul(fin(at<float>(fr + 16)), x17);
    at<float>(fr + 20) = vumul(fin(x14), x17);
    at<float>(fr + 24) = vumul(fin(x15), x17);
    at<float>(fr + 28) = x16;
    const float x18 = -x4;
    slot::glVertex3f(at<float>(fr + 20), x4, at<float>(fr + 16), fr, xd, nd, 0x1107930u);
    slot::glEnd(fr, xd, nd, 0x1107938u);
    slot::glBegin(2, fr, xd, nd, 0x1107944u);
    if (x8 < x6)
    {
        float x19 = x7;
        do
        {
            slot::iosGetSinCosf(fr + 32, x19, xd, nd, 0x1107960u);
            const uint32_t p3 = fr + 32;
            const float x20 = at<float>(p3 + 4);
            const float x21 = at<float>(p3 + 8);
            const float x22 = at<float>(p3 + 12);
            const float x23 = fin(asfloat((uint32_t)n2));
            const uint32_t p4 = fr + 32;
            at<float>(p4) = vumul(fin(at<float>(p3)), x23);
            at<float>(p4 + 4) = vumul(fin(x20), x23);
            at<float>(p4 + 8) = vumul(fin(x21), x23);
            at<float>(p4 + 12) = x22;
            x19 = fin(x19) + x5;
            slot::glVertex3f(at<float>(fr + 36), x18, at<float>(fr + 32), fr, xd, nd, 0x1107984u);
        } while (x19 < x6);
    }
    slot::iosGetSinCosf(fr + 48, x1, xd, nd, 0x110799cu);
    const float x24 = at<float>(fr + 52);
    const float x25 = at<float>(fr + 56);
    const float x26 = at<float>(fr + 60);
    const float x27 = fin(asfloat((uint32_t)n2));
    at<float>(fr + 48) = vumul(fin(at<float>(fr + 48)), x27);
    at<float>(fr + 52) = vumul(fin(x24), x27);
    at<float>(fr + 56) = vumul(fin(x25), x27);
    at<float>(fr + 60) = x26;
    slot::glVertex3f(at<float>(fr + 52), x18, at<float>(fr + 48), fr, xd, nd, 0x11079c4u);
    slot::glEnd(fr, xd, nd, 0x11079ccu);
    const float x28 = fdiv(3.1415925f, (float)n1);
    slot::glBegin(1, fr, xd, nd, 0x11079f4u);
    if (0.0f < x6)
    {
        float x29 = 0.0f;
        do
        {
            slot::iosGetSinCosf(fr + 64, x29, xd, nd, 0x1107a18u);
            const uint32_t p5 = fr + 64;
            const float x30 = at<float>(p5 + 4);
            const float x31 = at<float>(p5 + 8);
            const float x32 = at<float>(p5 + 12);
            const float x33 = fin(asfloat((uint32_t)n2));
            const uint32_t p6 = fr + 64;
            at<float>(p6) = vumul(fin(at<float>(p5)), x33);
            at<float>(p6 + 4) = vumul(fin(x30), x33);
            at<float>(p6 + 8) = vumul(fin(x31), x33);
            at<float>(p6 + 12) = x32;
            slot::glVertex3f(at<float>(fr + 68), x4, at<float>(fr + 64), fr, xd, nd, 0x1107a38u);
            slot::iosGetSinCosf(fr + 80, x29, xd, nd, 0x1107a44u);
            const uint32_t p7 = fr + 80;
            const float x34 = at<float>(p7 + 4);
            const float x35 = at<float>(p7 + 8);
            const float x36 = at<float>(p7 + 12);
            const float x37 = fin(asfloat((uint32_t)n2));
            const uint32_t p8 = fr + 80;
            at<float>(p8) = vumul(fin(at<float>(p7)), x37);
            at<float>(p8 + 4) = vumul(fin(x34), x37);
            at<float>(p8 + 8) = vumul(fin(x35), x37);
            at<float>(p8 + 12) = x36;
            x29 += x28;
            slot::glVertex3f(at<float>(fr + 84), x18, at<float>(fr + 80), fr, xd, nd, 0x1107a68u);
        } while (x29 < x6);
    }
    slot::iosGetSinCosf(fr + 64, x1, xd, nd, 0x1107a90u);
    const uint32_t p9 = fr + 64;
    const float x38 = at<float>(p9 + 4);
    const float x39 = at<float>(p9 + 8);
    const float x40 = at<float>(p9 + 12);
    const float x41 = fin(asfloat((uint32_t)n2));
    const uint32_t p10 = fr + 64;
    at<float>(p10) = vumul(fin(at<float>(p9)), x41);
    at<float>(p10 + 4) = vumul(fin(x38), x41);
    at<float>(p10 + 8) = vumul(fin(x39), x41);
    at<float>(p10 + 12) = x40;
    slot::glVertex3f(at<float>(fr + 68), x4, at<float>(fr + 64), fr, xd, nd, 0x1107ab0u);
    slot::iosGetSinCosf(fr + 80, x1, xd, nd, 0x1107abcu);
    const uint32_t p11 = fr + 80;
    const float x42 = at<float>(p11 + 4);
    const float x43 = at<float>(p11 + 8);
    const float x44 = at<float>(p11 + 12);
    const float x45 = fin(asfloat((uint32_t)n2));
    const uint32_t p12 = fr + 80;
    at<float>(p12) = vumul(fin(at<float>(p11)), x45);
    at<float>(p12 + 4) = vumul(fin(x42), x45);
    at<float>(p12 + 8) = vumul(fin(x43), x45);
    at<float>(p12 + 12) = x44;
    slot::glVertex3f(at<float>(fr + 84), x18, at<float>(fr + 80), fr, xd, nd, 0x1107ae8u);
    if (1e-05f < x6)
    {
        float x46 = -1e-05f;
        float x47 = 1e-05f;
        for (;;)
        {
            slot::iosGetSinCosf(fr + 96, x46, xd, nd, 0x1107b14u);
            const uint32_t p13 = fr + 96;
            const float x48 = at<float>(p13 + 4);
            const float x49 = at<float>(p13 + 8);
            const float x50 = at<float>(p13 + 12);
            const float x51 = fin(asfloat((uint32_t)n2));
            const uint32_t p14 = fr + 96;
            at<float>(p14) = vumul(fin(at<float>(p13)), x51);
            at<float>(p14 + 4) = vumul(fin(x48), x51);
            at<float>(p14 + 8) = vumul(fin(x49), x51);
            at<float>(p14 + 12) = x50;
            slot::glVertex3f(at<float>(fr + 100), x4, at<float>(fr + 96), fr, xd, nd, 0x1107b34u);
            slot::iosGetSinCosf(fr + 112, x46, xd, nd, 0x1107b40u);
            const uint32_t p15 = fr + 112;
            const float x52 = at<float>(p15 + 4);
            const float x53 = at<float>(p15 + 8);
            const float x54 = at<float>(p15 + 12);
            const float x55 = fin(asfloat((uint32_t)n2));
            const uint32_t p16 = fr + 112;
            at<float>(p16) = vumul(fin(at<float>(p15)), x55);
            at<float>(p16 + 4) = vumul(fin(x52), x55);
            at<float>(p16 + 8) = vumul(fin(x53), x55);
            at<float>(p16 + 12) = x54;
            x47 += x28;
            slot::glVertex3f(at<float>(fr + 116), x18, at<float>(fr + 112), fr, xd, nd, 0x1107b64u);
            if (x47 >= x6)
                break;
            x46 = -x47;
        }
    }
    slot::iosGetSinCosf(fr + 96, x7, xd, nd, 0x1107b88u);
    const uint32_t p17 = fr + 96;
    const float x56 = at<float>(p17 + 4);
    const float x57 = at<float>(p17 + 8);
    const float x58 = at<float>(p17 + 12);
    const float x59 = fin(asfloat((uint32_t)n2));
    const uint32_t p18 = fr + 96;
    at<float>(p18) = vumul(fin(at<float>(p17)), x59);
    at<float>(p18 + 4) = vumul(fin(x56), x59);
    at<float>(p18 + 8) = vumul(fin(x57), x59);
    at<float>(p18 + 12) = x58;
    slot::glVertex3f(at<float>(fr + 100), x4, at<float>(fr + 96), fr, xd, nd, 0x1107ba8u);
    slot::iosGetSinCosf(fr + 112, x7, xd, nd, 0x1107bb4u);
    const uint32_t p19 = fr + 112;
    const float x60 = at<float>(p19 + 4);
    const float x61 = at<float>(p19 + 8);
    const float x62 = at<float>(p19 + 12);
    const float x63 = fin(asfloat((uint32_t)n2));
    const uint32_t p20 = fr + 112;
    at<float>(p20) = vumul(fin(at<float>(p19)), x63);
    at<float>(p20 + 4) = vumul(fin(x60), x63);
    at<float>(p20 + 8) = vumul(fin(x61), x63);
    at<float>(p20 + 12) = x62;
    slot::glVertex3f(at<float>(fr + 116), x18, at<float>(fr + 112), fr, xd, nd, 0x1107bd4u);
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
    uint32_t nd{};
    float xd{};
    slot::glBegin(1, fr, xd, nd, 0x1107c60u);
    slot::iosGetSinCosf(fr, x3, xd, nd, 0x1107c6cu);
    const float x8 = at<float>(fr + 4);
    const float x9 = at<float>(fr + 8);
    const float x10 = at<float>(fr + 12);
    at<float>(fr) = vumul(fin(at<float>(fr)), x7);
    at<float>(fr + 4) = vumul(fin(x8), x7);
    at<float>(fr + 8) = vumul(fin(x9), x7);
    at<float>(fr + 12) = x10;
    slot::glVertex3f(at<float>(fr + 4), x4, at<float>(fr), fr, xd, nd, 0x1107c8cu);
    slot::iosGetSinCosf(fr + 16, x3, xd, nd, 0x1107c98u);
    const float x11 = at<float>(fr + 20);
    const float x12 = at<float>(fr + 24);
    const float x13 = at<float>(fr + 28);
    at<float>(fr + 16) = vumul(fin(at<float>(fr + 16)), x6);
    at<float>(fr + 20) = vumul(fin(x11), x6);
    at<float>(fr + 24) = vumul(fin(x12), x6);
    at<float>(fr + 28) = x13;
    const float x14 = -x3;
    slot::glVertex3f(at<float>(fr + 20), x4, at<float>(fr + 16), fr, xd, nd, 0x1107cc0u);
    slot::iosGetSinCosf(fr + 32, x14, xd, nd, 0x1107cccu);
    const float x15 = at<float>(fr + 36);
    const float x16 = at<float>(fr + 40);
    const float x17 = at<float>(fr + 44);
    at<float>(fr + 32) = vumul(fin(at<float>(fr + 32)), x7);
    at<float>(fr + 36) = vumul(fin(x15), x7);
    at<float>(fr + 40) = vumul(fin(x16), x7);
    at<float>(fr + 44) = x17;
    slot::glVertex3f(at<float>(fr + 36), x4, at<float>(fr + 32), fr, xd, nd, 0x1107cf0u);
    slot::iosGetSinCosf(fr + 48, x14, xd, nd, 0x1107cfcu);
    const float x18 = at<float>(fr + 52);
    const float x19 = at<float>(fr + 56);
    const float x20 = at<float>(fr + 60);
    at<float>(fr + 48) = vumul(fin(at<float>(fr + 48)), x6);
    at<float>(fr + 52) = vumul(fin(x18), x6);
    at<float>(fr + 56) = vumul(fin(x19), x6);
    at<float>(fr + 60) = x20;
    slot::glVertex3f(at<float>(fr + 52), x4, at<float>(fr + 48), fr, xd, nd, 0x1107d20u);
    slot::iosGetSinCosf(fr + 64, 0.0f, xd, nd, 0x1107d2cu);
    const float x21 = at<float>(fr + 68);
    const float x22 = at<float>(fr + 72);
    const float x23 = at<float>(fr + 76);
    at<float>(fr + 64) = vumul(fin(at<float>(fr + 64)), x7);
    at<float>(fr + 68) = vumul(fin(x21), x7);
    at<float>(fr + 72) = vumul(fin(x22), x7);
    at<float>(fr + 76) = x23;
    slot::glVertex3f(at<float>(fr + 68), x4, at<float>(fr + 64), fr, xd, nd, 0x1107d50u);
    slot::iosGetSinCosf(fr + 80, 0.0f, xd, nd, 0x1107d5cu);
    const float x24 = at<float>(fr + 84);
    const float x25 = at<float>(fr + 88);
    const float x26 = at<float>(fr + 92);
    at<float>(fr + 80) = vumul(fin(at<float>(fr + 80)), x6);
    at<float>(fr + 84) = vumul(fin(x24), x6);
    at<float>(fr + 88) = vumul(fin(x25), x6);
    at<float>(fr + 92) = x26;
    slot::glVertex3f(at<float>(fr + 84), x4, at<float>(fr + 80), fr, xd, nd, 0x1107d84u);
    slot::glEnd(fr, xd, nd, 0x1107d8cu);
    const float x27 = fdiv(3.1415925f, (float)n1);
    slot::glBegin(1, fr, xd, nd, 0x1107db4u);
    if (0.0f < x5)
    {
        float x28 = 0.0f;
        do
        {
            slot::iosGetSinCosf(fr, x28, xd, nd, 0x1107dd0u);
            const uint32_t p1 = fr;
            const float x29 = at<float>(p1 + 4);
            const float x30 = at<float>(p1 + 8);
            const float x31 = at<float>(p1 + 12);
            const float x32 = fin(asfloat((uint32_t)n3));
            const uint32_t p2 = fr;
            at<float>(p2) = vumul(fin(at<float>(p1)), x32);
            at<float>(p2 + 4) = vumul(fin(x29), x32);
            at<float>(p2 + 8) = vumul(fin(x30), x32);
            at<float>(p2 + 12) = x31;
            slot::glVertex3f(at<float>(fr + 4), x4, at<float>(fr), fr, xd, nd, 0x1107df0u);
            slot::iosGetSinCosf(fr + 16, x28, xd, nd, 0x1107dfcu);
            const uint32_t p3 = fr + 16;
            const float x33 = at<float>(p3 + 4);
            const float x34 = at<float>(p3 + 8);
            const float x35 = at<float>(p3 + 12);
            const float x36 = fin(asfloat((uint32_t)n2));
            const uint32_t p4 = fr + 16;
            at<float>(p4) = vumul(fin(at<float>(p3)), x36);
            at<float>(p4 + 4) = vumul(fin(x33), x36);
            at<float>(p4 + 8) = vumul(fin(x34), x36);
            at<float>(p4 + 12) = x35;
            x28 += x27;
            slot::glVertex3f(at<float>(fr + 20), x4, at<float>(fr + 16), fr, xd, nd, 0x1107e20u);
        } while (x28 < x5);
    }
    if (1e-05f < x5)
    {
        float x37 = -1e-05f;
        float x38 = 1e-05f;
        for (;;)
        {
            slot::iosGetSinCosf(fr, x37, xd, nd, 0x1107e5cu);
            const uint32_t p5 = fr;
            const float x39 = at<float>(p5 + 4);
            const float x40 = at<float>(p5 + 8);
            const float x41 = at<float>(p5 + 12);
            const float x42 = fin(asfloat((uint32_t)n3));
            const uint32_t p6 = fr;
            at<float>(p6) = vumul(fin(at<float>(p5)), x42);
            at<float>(p6 + 4) = vumul(fin(x39), x42);
            at<float>(p6 + 8) = vumul(fin(x40), x42);
            at<float>(p6 + 12) = x41;
            slot::glVertex3f(at<float>(fr + 4), x4, at<float>(fr), fr, xd, nd, 0x1107e7cu);
            slot::iosGetSinCosf(fr + 16, x37, xd, nd, 0x1107e88u);
            const uint32_t p7 = fr + 16;
            const float x43 = at<float>(p7 + 4);
            const float x44 = at<float>(p7 + 8);
            const float x45 = at<float>(p7 + 12);
            const float x46 = fin(asfloat((uint32_t)n2));
            const uint32_t p8 = fr + 16;
            at<float>(p8) = vumul(fin(at<float>(p7)), x46);
            at<float>(p8 + 4) = vumul(fin(x43), x46);
            at<float>(p8 + 8) = vumul(fin(x44), x46);
            at<float>(p8 + 12) = x45;
            x38 += x27;
            slot::glVertex3f(at<float>(fr + 20), x4, at<float>(fr + 16), fr, xd, nd, 0x1107eacu);
            if (x38 >= x5)
                break;
            x37 = -x38;
        }
    }
    float x47{};
    slot::glEnd(fr, x47, nd, 0x1107ec0u);
    return x47;
}

// manager_sub_01107EF0 (0x1107ef0)
int32_t manager_sub_01107EF0(gptr<S4794> p1, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    slot::iosDlPushLayer(0x17ull, w1, w2, w3, w4, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x1107f1cu);
    glColor4f(at<float>((int32_t)w1), at<float>((uint32_t)w1 + 4), at<float>((uint32_t)w1 + 8), at<float>((uint32_t)w1 + 12), xd);
    slot::glBegin(8, fr, xd, nd, 0x1107f40u);
    glBlendFunc(5, 6);
    slot::glEnd(fr, xd, nd, 0x1107f58u);
    slot::glBegin(1, fr, xd, nd, 0x1107f68u);
    slot::glVertex3f(0.0f, 0.0f, 1.0f, fr, xd, nd, 0x1107f78u);
    slot::glVertex3f(0.0f, 0.0f, p1->f32_0000, fr, xd, nd, 0x1107f94u);
    slot::glEnd(fr, xd, nd, 0x1107f9cu);
    manager_sub_01107850(2, fin(p1->f32_0004) * 0.5f, 1.0f, 0.3141592f, 1.0f, fr);
    manager_sub_01107850(2, fin(p1->f32_0004) * 0.5f, p1->f32_0000, 0.3141592f, 1.0f, fr);
    manager_sub_01107C18(2, 1.0f, p1->f32_0000, fin(p1->f32_0004) * 0.5f, 1.0f, fr);
    manager_sub_01107C18(2, 1.0f, p1->f32_0000, fin(p1->f32_0004) * 0.5f, -1.0f, fr);
    float x9{};
    const int32_t n1 = slot::iosDlPopLayer(sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, sp, x9, nd, 0x0u);
    r_f0 = x9;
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
        slot::glBegin(2, fr, xd, nd, 0x11080c4u);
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
                slot::glVertex3f(fin(at<float>(fr + 4)) * x15, fin(at<float>(fr)) * x15, at<float>(fr + 16), fr, xd, nd, 0x1108110u);
            } while (x10 < x5);
        }
        slot::iosGetSinCosf(fr + 16, x1, xd, nd, 0x1108128u);
        const uint32_t p3 = fr + 16;
        const float x16 = at<float>(p3 + 4);
        const float x17 = at<float>(p3 + 8);
        const float x18 = at<float>(p3 + 12);
        const float x19 = fin(asfloat((uint32_t)n3));
        const uint32_t p4 = fr + 16;
        at<float>(p4) = vumul(fin(at<float>(p3)), x19);
        at<float>(p4 + 4) = vumul(fin(x16), x19);
        at<float>(p4 + 8) = vumul(fin(x17), x19);
        at<float>(p4 + 12) = x18;
        const float x20 = fin(at<float>(fr + 20));
        x9 += x6;
        slot::glVertex3f(fin(at<float>(fr + 4)) * x20, fin(at<float>(fr)) * x20, at<float>(fr + 16), fr, xd, nd, 0x1108158u);
        slot::glEnd(fr, xd, nd, 0x1108160u);
    } while (x9 < 3.1415925f);
    slot::iosGetSinCosf(fr + 16, x1, xd, nd, 0x1108178u);
    slot::glBegin(2, fr, xd, nd, 0x1108180u);
    float x21 = 0.0f;
    do
    {
        slot::iosGetSinCosf(fr + 32, x21, xd, nd, 0x11081a0u);
        const float x22 = fin(asfloat((uint32_t)n3));
        const float x23 = x22 * fin(at<float>(fr + 20));
        const uint32_t p5 = fr + 32;
        const float x24 = at<float>(p5 + 4);
        const float x25 = at<float>(p5 + 8);
        const float x26 = at<float>(p5 + 12);
        const uint32_t p6 = fr + 32;
        at<float>(p6) = vumul(fin(at<float>(p5)), x23);
        at<float>(p6 + 4) = vumul(fin(x24), x23);
        at<float>(p6 + 8) = vumul(fin(x25), x23);
        at<float>(p6 + 12) = x26;
        x21 += x4;
        slot::glVertex3f(at<float>(fr + 32), at<float>(fr + 36), x22 * fin(at<float>(fr + 16)), fr, xd, nd, 0x11081d8u);
    } while (x21 <= 6.283185f);
    slot::glEnd(fr, xd, nd, 0x11081f0u);
    const float x27 = fdiv(3.1415925f, (float)n2);
    if (0.0f >= x5)
        return;
    float x28 = 0.0f;
    do
    {
        slot::iosGetSinCosf(fr + 48, x28, xd, nd, 0x1108240u);
        const uint32_t p7 = fr + 48;
        const float x29 = at<float>(p7 + 4);
        const float x30 = at<float>(p7 + 8);
        const float x31 = at<float>(p7 + 12);
        const float x32 = fin(asfloat((uint32_t)n3));
        const uint32_t p8 = fr + 48;
        at<float>(p8) = vumul(fin(at<float>(p7)), x32);
        at<float>(p8 + 4) = vumul(fin(x29), x32);
        at<float>(p8 + 8) = vumul(fin(x30), x32);
        at<float>(p8 + 12) = x31;
        slot::glBegin(2, fr, xd, nd, 0x110825cu);
        float x33 = 0.0f;
        float x34 = 0.0f;
        for (;;)
        {
            const float x35 = x33 + x4;
            slot::iosGetSinCosf(fr + 64, x34, xd, nd, 0x110826cu);
            const float x36 = fin(at<float>(fr + 52));
            slot::glVertex3f(fin(at<float>(fr + 64)) * x36, fin(at<float>(fr + 68)) * x36, at<float>(fr + 48), fr, xd, nd, 0x1108288u);
            if (x35 > 6.283185f)
                break;
            x33 = x35;
            x34 = x35;
        }
        x28 += x27;
        slot::glEnd(fr, xd, nd, 0x110829cu);
    } while (x28 < x5);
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
    slot::glBegin(8, fr, xd, nd, 0x1108350u);
    glBlendFunc(5, 6);
    slot::glEnd(fr, xd, nd, 0x1108370u);
    slot::glBegin(1, fr, xd, nd, 0x1108384u);
    slot::glVertex3f(0.0f, 0.0f, x3, fr, xd, nd, 0x11083a0u);
    slot::glVertex3f(0.0f, 0.0f, x2, fr, xd, nd, 0x11083b0u);
    slot::glEnd(fr, xd, nd, 0x11083b8u);
    manager_sub_01108030(2, 4, x1, x2, 0.3141592f, fr);
    manager_sub_01108030(2, 4, x1, x3, 0.3141592f, fr);
    float x9 = 0.0f;
    do
    {
        slot::iosGetSinCosf(fr, x9, xd, nd, 0x1108400u);
        slot::iosGetSinCosf(fr + 16, x1, xd, nd, 0x110840cu);
        slot::glBegin(1, fr, xd, nd, 0x1108414u);
        const uint32_t p2 = fr + 16;
        const float x10 = at<float>(p2 + 4);
        const float x11 = at<float>(p2 + 8);
        const float x12 = at<float>(p2 + 12);
        const float x13 = fin(asfloat((uint32_t)n1));
        const uint32_t p3 = fr + 32;
        at<float>(p3) = vumul(fin(at<float>(p2)), x13);
        at<float>(p3 + 4) = vumul(fin(x10), x13);
        at<float>(p3 + 8) = vumul(fin(x11), x13);
        at<float>(p3 + 12) = x12;
        const uint32_t p4 = fr + 16;
        const float x14 = at<float>(p4 + 4);
        const float x15 = at<float>(p4 + 8);
        const float x16 = at<float>(p4 + 12);
        const float x17 = fin(asfloat((uint32_t)n2));
        const uint32_t p5 = fr + 48;
        at<float>(p5) = vumul(fin(at<float>(p4)), x17);
        at<float>(p5 + 4) = vumul(fin(x14), x17);
        at<float>(p5 + 8) = vumul(fin(x15), x17);
        at<float>(p5 + 12) = x16;
        const float x18 = fin(at<float>(fr + 52));
        x9 += 1.5707963f;
        slot::glVertex3f(fin(at<float>(fr + 4)) * x18, fin(at<float>(fr)) * x18, at<float>(fr + 48), fr, xd, nd, 0x1108454u);
        const float x19 = fin(at<float>(fr + 36));
        slot::glVertex3f(fin(at<float>(fr + 4)) * x19, fin(at<float>(fr)) * x19, at<float>(fr + 32), fr, xd, nd, 0x1108470u);
        slot::glEnd(fr, xd, nd, 0x1108478u);
    } while (x9 < 6.283185f);
    float x20{};
    const int32_t n3 = slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x20, nd, 0x110848cu);
    r_f0 = x20;
    return n3;
}

// ExecMotionSyncAnimation (0x110a3c0)
void ExecMotionSyncAnimation(gptr<S1105> p1, int32_t n1, float x1, float x2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x3 = vu.get(41);
    float x4 = vu.get(42);
    const uint32_t fr = sp - 240;
    at<int32_t>(fr + 112) = n1;
    if (fin(x1) != 0.0f)
    {
        uint32_t nd{};
        float xd{};
        const int32_t n2 = slot::GetDamageClass(p1, fr, xd, nd, 0x110a41cu);
        slot::ResetDamageClass(n2, xd, nd, 0x110a424u);
        slot::CheckLetter(p1, g::a_01166c98, fr, xd, nd, 0x110a434u);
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
                const float x5 = vuadd(0.0f, 1.0f);
                const float x6 = vuadd(0.0f, 1.0f);
                const float x7 = vuadd(0.0f, 1.0f);
                const float x8 = fin(at<float>(p9 + 12));
                const float x9 = vumul(fin(at<float>(p9 + 4)), x7);
                const float x10 = vumul(fin(at<float>(p9 + 8)), x5);
                const float x11 = vumul(fin(at<float>(p9)), x6);
                const float x12 = vuadd(x9, vumul(0.0f, 0.0f));
                const float x13 = vuadd(x10, vumul(0.0f, 0.0f));
                const float x14 = vuadd(x11, vumul(0.0f, 0.0f));
                const float x15 = vuadd(x9, vumul(x12, x5));
                x3 = vuadd(x10, vumul(x13, x6));
                x4 = vuadd(x11, vumul(x14, x7));
                const float x16 = vumul(x12, x15);
                const float x17 = vumul(x13, x3);
                const float x18 = vumul(x14, x4);
                const float x19 = vumul(x13, x4);
                const float x20 = vumul(x14, x15);
                const float x21 = vumul(x12, x3);
                at<float>(p7) = vusub(x5, vuadd(vumul(x17, x7), vumul(x16, x5)));
                at<float>(p7 + 4) = vusub(x20, vumul(x3, x8));
                at<float>(p7 + 8) = vuadd(vumul(vuadd(x19, vumul(x15, x8)), x6), vumul(0.0f, 0.0f));
                at<float>(p7 + 12) = 0.0f;
                at<float>(p7 + 16) = vuadd(vumul(vuadd(x20, vumul(x3, x8)), x7), vumul(0.0f, 0.0f));
                at<float>(p7 + 20) = vusub(x6, vuadd(vumul(x18, x5), vumul(x17, x6)));
                at<float>(p7 + 24) = vusub(x21, vumul(x4, x8));
                at<float>(p7 + 28) = 0.0f;
                at<float>(p7 + 32) = vusub(x19, vumul(x15, x8));
                at<float>(p7 + 36) = vuadd(vumul(vuadd(x21, vumul(x4, x8)), x5), vumul(0.0f, 0.0f));
                at<float>(p7 + 40) = vusub(x7, vuadd(vumul(x16, x6), vumul(x18, x7)));
                at<float>(p7 + 44) = 0.0f;
                const float x22 = at<float>(p8 + 4);
                const float x23 = at<float>(p8 + 8);
                at<float>(p7 + 48) = at<float>(p8);
                at<float>(p7 + 52) = x22;
                at<float>(p7 + 56) = x23;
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
                        float x24{};
                        if (n17 >= 0)
                            x24 = at<float>(p4 + 8);
                        else
                        {
                            tick(8);
                            n10 = GetObjectAnimationParentNodeId(at<int32_t>(fr + 120), n13);
                            at<int32_t>(fr + 128) = n5;
                            x24 = at<float>(p4 + 8);
                        }
                        slot::GetObjectAnimationFloatFrame(fr + 16, at<int32_t>(fr + 120), n13, x24, at<float>(p4 + 12), fr, xd, nd, 0x110a5d8u);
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
            at<float>(p4 + 12) = at<float>(p4 + 8);
        }
    }
    vu.set(41, x3);
    vu.set(42, x4);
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
    const int32_t n1 = CreateScriptAnimationSequence(p1, fr, x1);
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
void updateCamVibGeo(int32_t n1, int32_t n2, int32_t n3, gptr<S4819> p1, int32_t n4, int32_t n5, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 240;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x110ab6cu);
    const int32_t n6 = at<int32_t>(p2 + 308);
    const uint32_t p3 = slot::GetLayoutClass(n2, fr, xd, nd, 0x110ab7cu);
    uint32_t p4{};
    if (n3 > 0 && (n3 & 0x10000u) == 0)
        p4 = at<int32_t>(p3 + 348) + (n3 << 6);
    else
    {
        slot::GetMotionNodeQuaternionPosToolCoord(fr + 80, fr + 64, n2, n3, 1, fr, xd, nd, 0x110abc0u);
        const float x1 = vuadd(0.0f, 1.0f);
        const float x2 = vuadd(0.0f, 1.0f);
        const float x3 = vuadd(0.0f, 1.0f);
        const float x4 = fin(at<float>(fr + 92));
        const float x5 = vumul(fin(at<float>(fr + 84)), x3);
        const float x6 = vumul(fin(at<float>(fr + 88)), x1);
        const float x7 = vumul(fin(at<float>(fr + 80)), x2);
        const float x8 = vuadd(x5, vumul(0.0f, 0.0f));
        const float x9 = vuadd(x6, vumul(0.0f, 0.0f));
        const float x10 = vuadd(x7, vumul(0.0f, 0.0f));
        const float x11 = vuadd(x5, vumul(x8, x1));
        const float x12 = vuadd(x6, vumul(x9, x2));
        const float x13 = vuadd(x7, vumul(x10, x3));
        const float x14 = vumul(x8, x11);
        const float x15 = vumul(x9, x12);
        const float x16 = vumul(x10, x13);
        const float x17 = vumul(x9, x13);
        const float x18 = vumul(x10, x11);
        const float x19 = vumul(x8, x12);
        const uint32_t p5 = fr;
        at<float>(p5) = vusub(x1, vuadd(vumul(x15, x3), vumul(x14, x1)));
        at<float>(p5 + 4) = vusub(x18, vumul(x12, x4));
        at<float>(p5 + 8) = vuadd(vumul(vuadd(x17, vumul(x11, x4)), x2), vumul(0.0f, 0.0f));
        at<float>(p5 + 12) = 0.0f;
        at<float>(fr + 16) = vuadd(vumul(vuadd(x18, vumul(x12, x4)), x3), vumul(0.0f, 0.0f));
        at<float>(fr + 20) = vusub(x2, vuadd(vumul(x16, x1), vumul(x15, x2)));
        at<float>(fr + 24) = vusub(x19, vumul(x13, x4));
        at<float>(fr + 28) = 0.0f;
        at<float>(fr + 32) = vusub(x17, vumul(x11, x4));
        at<float>(fr + 36) = vuadd(vumul(vuadd(x19, vumul(x13, x4)), x1), vumul(0.0f, 0.0f));
        at<float>(fr + 40) = vusub(x3, vuadd(vumul(x14, x2), vumul(x16, x3)));
        at<float>(fr + 44) = 0.0f;
        const float x20 = at<float>(fr + 68);
        const float x21 = at<float>(fr + 72);
        at<float>(fr + 48) = at<float>(fr + 64);
        at<float>(fr + 52) = x20;
        at<float>(fr + 56) = x21;
        at<float>(fr + 60) = 1.0f;
        p4 = fr;
    }
    const float x22 = fin(p1->f32_0000);
    const float x23 = fin(p1->f32_0004);
    const float x24 = fin(p1->f32_0008);
    float x25 = p1->f32_000c;
    const float x26 = fin(x25);
    const float x27 = at<float>(p4 + 4);
    const float x28 = at<float>(p4 + 8);
    const float x29 = at<float>(p4 + 20);
    const float x30 = at<float>(p4 + 24);
    const float x31 = at<float>(p4 + 36);
    const float x32 = at<float>(p4 + 40);
    const float x33 = at<float>(p4 + 52);
    const float x34 = at<float>(p4 + 56);
    float x35 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p4 + 12)), x22), vumul(fin(at<float>(p4 + 28)), x23)), vumul(fin(at<float>(p4 + 44)), x24)), vumul(fin(at<float>(p4 + 60)), x26));
    at<float>(n6) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p4)), x22), vumul(fin(at<float>(p4 + 16)), x23)), vumul(fin(at<float>(p4 + 32)), x24)), vumul(fin(at<float>(p4 + 48)), x26));
    at<float>(n6 + 4) = vuadd(vuadd(vuadd(vumul(fin(x27), x22), vumul(fin(x29), x23)), vumul(fin(x31), x24)), vumul(fin(x33), x26));
    at<float>(n6 + 8) = vuadd(vuadd(vuadd(vumul(fin(x28), x22), vumul(fin(x30), x23)), vumul(fin(x32), x24)), vumul(fin(x34), x26));
    at<float>(n6 + 12) = x35;
    const uint32_t p6 = at<int32_t>(p2 + 308);
    const uint32_t p7 = at<int32_t>(p2 + 344);
    const uint32_t p8 = at<int32_t>(p2 + 316);
    const float x36 = vuadd(0.0f, 1.0f);
    const float x37 = vuadd(0.0f, 1.0f);
    const float x38 = vuadd(0.0f, 1.0f);
    const float x39 = fin(at<float>(p8 + 12));
    const float x40 = vumul(fin(at<float>(p8 + 4)), x38);
    const float x41 = vumul(fin(at<float>(p8 + 8)), x36);
    const float x42 = vumul(fin(at<float>(p8)), x37);
    const float x43 = vuadd(x40, vumul(0.0f, 0.0f));
    const float x44 = vuadd(x41, vumul(0.0f, 0.0f));
    const float x45 = vuadd(x42, vumul(0.0f, 0.0f));
    const float x46 = vuadd(x40, vumul(x43, x36));
    float x47 = vuadd(x41, vumul(x44, x37));
    float x48 = vuadd(x42, vumul(x45, x38));
    const float x49 = vumul(x43, x46);
    const float x50 = vumul(x44, x47);
    const float x51 = vumul(x45, x48);
    const float x52 = vumul(x44, x48);
    const float x53 = vumul(x45, x46);
    const float x54 = vumul(x43, x47);
    at<float>(p7) = vusub(x36, vuadd(vumul(x50, x38), vumul(x49, x36)));
    at<float>(p7 + 4) = vusub(x53, vumul(x47, x39));
    at<float>(p7 + 8) = vuadd(vumul(vuadd(x52, vumul(x46, x39)), x37), vumul(0.0f, 0.0f));
    at<float>(p7 + 12) = 0.0f;
    at<float>(p7 + 16) = vuadd(vumul(vuadd(x53, vumul(x47, x39)), x38), vumul(0.0f, 0.0f));
    at<float>(p7 + 20) = vusub(x37, vuadd(vumul(x51, x36), vumul(x50, x37)));
    at<float>(p7 + 24) = vusub(x54, vumul(x48, x39));
    at<float>(p7 + 28) = 0.0f;
    at<float>(p7 + 32) = vusub(x52, vumul(x46, x39));
    at<float>(p7 + 36) = vuadd(vumul(vuadd(x54, vumul(x48, x39)), x36), vumul(0.0f, 0.0f));
    at<float>(p7 + 40) = vusub(x38, vuadd(vumul(x49, x37), vumul(x51, x38)));
    at<float>(p7 + 44) = 0.0f;
    const float x55 = at<float>(p6 + 4);
    const float x56 = at<float>(p6 + 8);
    at<float>(p7 + 48) = at<float>(p6);
    at<float>(p7 + 52) = x55;
    at<float>(p7 + 56) = x56;
    at<float>(p7 + 60) = 1.0f;
    if (n5 == 0 && p1->i8_0020 != 0)
    {
        slot::SetGeometryPointerNodePosState(fr + 96, n1, 0, g::a_001e0f40, g::a_001e0fd0, xd, nd, 0x110ad20u);
        vu.set(35, x25);
        vu.set(41, x47);
        vu.set(42, x48);
        vu.set(43, x35);
        slot::SequenceKickCameraVibration(n4, fr + 96, slot::reg(10), slot::reg(11), fr, xd, nd, 0x110ad2cu);
        x25 = vu.get(35);
        x47 = vu.get(41);
        x48 = vu.get(42);
        x35 = vu.get(43);
    }
    vu.set(35, x25);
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
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{};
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
    x1 = vuadd(0.0f, 1.0f);
    x2 = vuadd(0.0f, 1.0f);
    x3 = vuadd(0.0f, 1.0f);
    p5 = fr + 64;
    x4 = fin(at<float>(p5 + 12));
    x5 = vumul(fin(at<float>(p5 + 4)), x3);
    x6 = vumul(fin(at<float>(p5 + 8)), x1);
    x7 = vumul(fin(at<float>(p5)), x2);
    x8 = vuadd(x5, vumul(0.0f, 0.0f));
    x9 = vuadd(x6, vumul(0.0f, 0.0f));
    x10 = vuadd(x7, vumul(0.0f, 0.0f));
    x11 = vuadd(x5, vumul(x8, x1));
    x12 = vuadd(x6, vumul(x9, x2));
    x13 = vuadd(x7, vumul(x10, x3));
    x14 = vumul(x8, x11);
    x15 = vumul(x9, x12);
    x16 = vumul(x10, x13);
    x17 = vumul(x9, x13);
    x18 = vumul(x10, x11);
    x19 = vumul(x8, x12);
    p6 = fr;
    at<float>(p6) = vusub(x1, vuadd(vumul(x15, x3), vumul(x14, x1)));
    at<float>(p6 + 4) = vusub(x18, vumul(x12, x4));
    at<float>(p6 + 8) = vuadd(vumul(vuadd(x17, vumul(x11, x4)), x2), vumul(0.0f, 0.0f));
    at<float>(p6 + 12) = 0.0f;
    at<float>(fr + 16) = vuadd(vumul(vuadd(x18, vumul(x12, x4)), x3), vumul(0.0f, 0.0f));
    at<float>(fr + 20) = vusub(x2, vuadd(vumul(x16, x1), vumul(x15, x2)));
    at<float>(fr + 24) = vusub(x19, vumul(x13, x4));
    at<float>(fr + 28) = 0.0f;
    at<float>(fr + 32) = vusub(x17, vumul(x11, x4));
    at<float>(fr + 36) = vuadd(vumul(vuadd(x19, vumul(x13, x4)), x1), vumul(0.0f, 0.0f));
    at<float>(fr + 40) = vusub(x3, vuadd(vumul(x14, x2), vumul(x16, x3)));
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
    x22 = fin(at<float>(n10));
    x23 = fin(at<float>(n10 + 4));
    x24 = fin(at<float>(n10 + 8));
    x25 = fin(at<float>(n10 + 12));
    p7 = (uint32_t)p1 + 32;
    x26 = fin(at<float>(p7));
    x27 = fin(at<float>(p7 + 4));
    x28 = fin(at<float>(p7 + 8));
    x29 = fin(at<float>(p7 + 12));
    at<float>(n8) = vuadd(vuadd(vumul(x26, x25), vumul(x22, x29)), vusub(vumul(x27, x24), vumul(x23, x28)));
    at<float>(n8 + 4) = vuadd(vuadd(vumul(x27, x25), vumul(x23, x29)), vusub(vumul(x28, x22), vumul(x24, x26)));
    at<float>(n8 + 8) = vuadd(vuadd(vumul(x28, x25), vumul(x24, x29)), vusub(vumul(x26, x23), vumul(x22, x27)));
    at<float>(n8 + 12) = vusub(vumul(x25, x29), vuadd(vuadd(vumul(x22, x26), vumul(x23, x27)), vumul(x24, x28)));
    x30 = fin(at<float>(n8));
    x31 = fin(at<float>(n8 + 4));
    x32 = fin(at<float>(n8 + 8));
    x33 = fin(at<float>(n8 + 12));
    x34 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x30, x30), vumul(x31, x31)), vumul(x32, x32)), vumul(x33, x33)));
    at<float>(n8) = vumul(x30, x34);
    at<float>(n8 + 4) = vumul(x31, x34);
    at<float>(n8 + 8) = vumul(x32, x34);
    at<float>(n8 + 12) = vumul(x33, x34);
    p8 = at<int32_t>(fr + 180);
    p9 = (uint32_t)p1 + 16;
    x35 = fin(at<float>(p9));
    x36 = fin(at<float>(p9 + 4));
    x37 = fin(at<float>(p9 + 8));
    x38 = at<float>(p9 + 12);
    x39 = fin(x38);
    x40 = at<float>(p4 + 4);
    x41 = at<float>(p4 + 8);
    x42 = at<float>(p4 + 20);
    x43 = at<float>(p4 + 24);
    x44 = at<float>(p4 + 36);
    x45 = at<float>(p4 + 40);
    x46 = at<float>(p4 + 52);
    x47 = at<float>(p4 + 56);
    x48 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p4 + 12)), x35), vumul(fin(at<float>(p4 + 28)), x36)), vumul(fin(at<float>(p4 + 44)), x37)), vumul(fin(at<float>(p4 + 60)), x39));
    at<float>(p8) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p4)), x35), vumul(fin(at<float>(p4 + 16)), x36)), vumul(fin(at<float>(p4 + 32)), x37)), vumul(fin(at<float>(p4 + 48)), x39));
    at<float>(p8 + 4) = vuadd(vuadd(vuadd(vumul(fin(x40), x35), vumul(fin(x42), x36)), vumul(fin(x44), x37)), vumul(fin(x46), x39));
    at<float>(p8 + 8) = vuadd(vuadd(vuadd(vumul(fin(x41), x35), vumul(fin(x43), x36)), vumul(fin(x45), x37)), vumul(fin(x47), x39));
    at<float>(p8 + 12) = x48;
    p10 = at<int32_t>(p2 + 308);
    p11 = at<int32_t>(p2 + 344);
    p12 = at<int32_t>(p2 + 316);
    x49 = vuadd(0.0f, 1.0f);
    x50 = vuadd(0.0f, 1.0f);
    x51 = vuadd(0.0f, 1.0f);
    x52 = fin(at<float>(p12 + 12));
    x53 = vumul(fin(at<float>(p12 + 4)), x51);
    x54 = vumul(fin(at<float>(p12 + 8)), x49);
    x55 = vumul(fin(at<float>(p12)), x50);
    x56 = vuadd(x53, vumul(0.0f, 0.0f));
    x57 = vuadd(x54, vumul(0.0f, 0.0f));
    x58 = vuadd(x55, vumul(0.0f, 0.0f));
    x59 = vuadd(x53, vumul(x56, x49));
    x60 = vuadd(x54, vumul(x57, x50));
    x61 = vuadd(x55, vumul(x58, x51));
    x62 = vumul(x56, x59);
    x63 = vumul(x57, x60);
    x64 = vumul(x58, x61);
    x65 = vumul(x57, x61);
    x66 = vumul(x58, x59);
    x67 = vumul(x56, x60);
    at<float>(p11) = vusub(x49, vuadd(vumul(x63, x51), vumul(x62, x49)));
    at<float>(p11 + 4) = vusub(x66, vumul(x60, x52));
    at<float>(p11 + 8) = vuadd(vumul(vuadd(x65, vumul(x59, x52)), x50), vumul(0.0f, 0.0f));
    at<float>(p11 + 12) = 0.0f;
    at<float>(p11 + 16) = vuadd(vumul(vuadd(x66, vumul(x60, x52)), x51), vumul(0.0f, 0.0f));
    at<float>(p11 + 20) = vusub(x50, vuadd(vumul(x64, x49), vumul(x63, x50)));
    at<float>(p11 + 24) = vusub(x67, vumul(x61, x52));
    at<float>(p11 + 28) = 0.0f;
    at<float>(p11 + 32) = vusub(x65, vumul(x59, x52));
    at<float>(p11 + 36) = vuadd(vumul(vuadd(x67, vumul(x61, x52)), x49), vumul(0.0f, 0.0f));
    at<float>(p11 + 40) = vusub(x51, vuadd(vumul(x62, x50), vumul(x64, x51)));
    at<float>(p11 + 44) = 0.0f;
    x68 = at<float>(p10 + 4);
    x69 = at<float>(p10 + 8);
    at<float>(p11 + 48) = at<float>(p10);
    at<float>(p11 + 52) = x68;
    at<float>(p11 + 56) = x69;
    at<float>(p11 + 60) = 1.0f;
    n11 = at<int32_t>(fr + 172);
    if (p1->i8_0030 != 0 && n11 != 0)
    {
        slot::SetGeometryPointerNodePosState(fr + 96, at<int32_t>(fr + 164), 0, g::a_001e0f40, g::a_001e0fd0, xd, nd, 0x110afecu);
        n12 = at<int32_t>(fr + 172);
        n13 = at<int32_t>(fr + 176);
        n14 = at<int32_t>(fr + 160);
        vu.set(35, x38);
        vu.set(41, x60);
        vu.set(42, x61);
        vu.set(43, x48);
        slot::kickLWS(n12, n4, n13, n14, fr + 96, slot::reg(10), slot::reg(11), fr, xd, nd, 0x110b008u);
        x38 = vu.get(35);
        x60 = vu.get(41);
        x61 = vu.get(42);
        x48 = vu.get(43);
    }
    vu.set(35, x38);
    vu.set(41, x60);
    vu.set(42, x61);
    vu.set(43, x48);
}

// updateLightGeo (0x110b038)
void updateLightGeo(int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 160;
    uint32_t nd{}, p1{}, p2{}, p3{}, p4{}, p5{}, p6{}, p7{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{};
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
    x1 = vuadd(0.0f, 1.0f);
    x2 = vuadd(0.0f, 1.0f);
    x3 = vuadd(0.0f, 1.0f);
    p4 = fr + 64;
    x4 = fin(at<float>(p4 + 12));
    x5 = vumul(fin(at<float>(p4 + 4)), x3);
    x6 = vumul(fin(at<float>(p4 + 8)), x1);
    x7 = vumul(fin(at<float>(p4)), x2);
    x8 = vuadd(x5, vumul(0.0f, 0.0f));
    x9 = vuadd(x6, vumul(0.0f, 0.0f));
    x10 = vuadd(x7, vumul(0.0f, 0.0f));
    x11 = vuadd(x5, vumul(x8, x1));
    x12 = vuadd(x6, vumul(x9, x2));
    x13 = vuadd(x7, vumul(x10, x3));
    x14 = vumul(x8, x11);
    x15 = vumul(x9, x12);
    x16 = vumul(x10, x13);
    x17 = vumul(x9, x13);
    x18 = vumul(x10, x11);
    x19 = vumul(x8, x12);
    p5 = fr;
    at<float>(p5) = vusub(x1, vuadd(vumul(x15, x3), vumul(x14, x1)));
    at<float>(p5 + 4) = vusub(x18, vumul(x12, x4));
    at<float>(p5 + 8) = vuadd(vumul(vuadd(x17, vumul(x11, x4)), x2), vumul(0.0f, 0.0f));
    at<float>(p5 + 12) = 0.0f;
    at<float>(fr + 16) = vuadd(vumul(vuadd(x18, vumul(x12, x4)), x3), vumul(0.0f, 0.0f));
    at<float>(fr + 20) = vusub(x2, vuadd(vumul(x16, x1), vumul(x15, x2)));
    at<float>(fr + 24) = vusub(x19, vumul(x13, x4));
    at<float>(fr + 28) = 0.0f;
    at<float>(fr + 32) = vusub(x17, vumul(x11, x4));
    at<float>(fr + 36) = vuadd(vumul(vuadd(x19, vumul(x13, x4)), x1), vumul(0.0f, 0.0f));
    at<float>(fr + 40) = vusub(x3, vuadd(vumul(x14, x2), vumul(x16, x3)));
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
    x22 = fin(at<float>(n8));
    x23 = fin(at<float>(n8 + 4));
    x24 = fin(at<float>(n8 + 8));
    x25 = fin(at<float>(n8 + 12));
    p6 = n4 + 32;
    x26 = fin(at<float>(p6));
    x27 = fin(at<float>(p6 + 4));
    x28 = fin(at<float>(p6 + 8));
    x29 = fin(at<float>(p6 + 12));
    at<float>(n6) = vuadd(vuadd(vumul(x26, x25), vumul(x22, x29)), vusub(vumul(x27, x24), vumul(x23, x28)));
    at<float>(n6 + 4) = vuadd(vuadd(vumul(x27, x25), vumul(x23, x29)), vusub(vumul(x28, x22), vumul(x24, x26)));
    at<float>(n6 + 8) = vuadd(vuadd(vumul(x28, x25), vumul(x24, x29)), vusub(vumul(x26, x23), vumul(x22, x27)));
    at<float>(n6 + 12) = vusub(vumul(x25, x29), vuadd(vuadd(vumul(x22, x26), vumul(x23, x27)), vumul(x24, x28)));
    x30 = fin(at<float>(n6));
    x31 = fin(at<float>(n6 + 4));
    x32 = fin(at<float>(n6 + 8));
    x33 = fin(at<float>(n6 + 12));
    x34 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x30, x30), vumul(x31, x31)), vumul(x32, x32)), vumul(x33, x33)));
    at<float>(n6) = vumul(x30, x34);
    at<float>(n6 + 4) = vumul(x31, x34);
    at<float>(n6 + 8) = vumul(x32, x34);
    at<float>(n6 + 12) = vumul(x33, x34);
    p7 = n4 + 16;
    x35 = fin(at<float>(p7));
    x36 = fin(at<float>(p7 + 4));
    x37 = fin(at<float>(p7 + 8));
    x38 = at<float>(p7 + 12);
    x39 = fin(x38);
    x40 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p3 + 4)), x35), vumul(fin(at<float>(p3 + 20)), x36)), vumul(fin(at<float>(p3 + 36)), x37)), vumul(fin(at<float>(p3 + 52)), x39));
    x41 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p3 + 8)), x35), vumul(fin(at<float>(p3 + 24)), x36)), vumul(fin(at<float>(p3 + 40)), x37)), vumul(fin(at<float>(p3 + 56)), x39));
    x42 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p3 + 12)), x35), vumul(fin(at<float>(p3 + 28)), x36)), vumul(fin(at<float>(p3 + 44)), x37)), vumul(fin(at<float>(p3 + 60)), x39));
    at<float>(n5) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p3)), x35), vumul(fin(at<float>(p3 + 16)), x36)), vumul(fin(at<float>(p3 + 32)), x37)), vumul(fin(at<float>(p3 + 48)), x39));
    at<float>(n5 + 4) = x40;
    at<float>(n5 + 8) = x41;
    at<float>(n5 + 12) = x42;
    vu.set(35, x38);
    vu.set(41, x40);
    vu.set(42, x41);
    vu.set(43, x42);
}

// updateParticleDissolveGeo (0x110b210)
void updateParticleDissolveGeo(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, gptr<S4780> p1, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float xd{};
    slot::updateParticleGeo(n1, n2, n3, n4, n5, p1, n6, n7, fr, xd, nd, 0x110b250u);
    if (n7 == 0)
        return;
    const int32_t n8 = slot::KickParticleGetResourceId(n7, fr, xd, nd, 0x110b260u);
    slot::set_npe_blend_ratio_particle_emitter(n8, p1->f32_0040, sp, xd, nd, 0x0u);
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
    n3 = slot::isysGroupForFirst(n2, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x110bbe0u);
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
    return slot::isysGroupForExit(n4, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x110bc38u);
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
    n4 = slot::isysGroupForFirst(n3, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x110bc98u);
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
    return slot::isysGroupForExit(n5, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x110bcf0u);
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
int32_t manager_sub_0110C0E8(int32_t n1, int32_t n2, int32_t n3, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 80;
    uint32_t nd{};
    float xd{};
    slot::SetGeometryPointerNodePosState(fr, n2, n3, g::a_001e0f40, g::a_001e0fd0, xd, nd, 0x110c110u);
    float x1{};
    const int32_t n4 = slot::SequenceKickCameraVibration(n1, fr, slot::reg(10), slot::reg(11), fr, x1, nd, 0x110c11cu);
    r_f0 = x1;
    return n4;
}

// manager_sub_0110C150 (0x110c150)
float manager_sub_0110C150(int32_t n1, int32_t n2, gptr<S4797> p1, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 224;
    gptr<S9749> p2{};
    float x2{}, x3{}, xd{}, x4{};
    int32_t n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{};
    uint32_t p3{}, nd{};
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
    slot::SetGeometryPointerNodePosState(fr, n1, 0, fr + 64, g::a_001e0fd0, xd, nd, 0x110c4c4u);
    float x9{};
    const int32_t n3 = slot::kickParticle(n2, fr, slot::reg(10), slot::reg(11), fr, x9, nd, 0x110c4dcu);
    const int32_t n4 = p1->i8_0021;
    if (n3 == 0)
    {
        r_f0 = x9;
        return n3;
    }
    const int32_t n5 = slot::KickParticleGetResourceId(n3, fr, xd, nd, 0x110c4f4u);
    slot::set_generate_particle_flag(n5, n4, fr, x9, nd, 0x110c504u);
    r_f0 = x9;
    return n3;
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

// CreateScriptCharObj (0x110c9c0)
int32_t CreateScriptCharObj(int32_t n1, int32_t n2, gptr<S1114> p1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    tick(8);
    const int32_t n3 = GetCharacterObjWorkSize(p1, fr);
    tick(8);
    const int32_t n4 = GetScriptObjWorkSize((uint32_t)p1 + 284);
    const int32_t n5 = g::i32_001e0ed4;
    if (p1->i32_011c == n5)
    {
        const int32_t n6 = g::i32_0118cd80;
        if (n6 == 0)
            return 0;
        p1->i32_011c = n6;
    }
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::_isysCreateObj(n1, 9, 4656, n2 + (n3 + n4) + 51, g::a_0110ccf0, 16, n5, 0, fr, xd, nd, 0x110ca58u);
    if (p2 != 0)
    {
        tick(8);
        isysInitISYSLetterObj(p2, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
        const uint64_t w1 = slot::iosGetTCount(xd, nd, 0x110ca74u);
        slot::InitCharacterObj(p2, p1, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x110ca84u);
        const uint64_t w2 = slot::iosGetTCount(xd, nd, 0x110ca8cu);
        tick(8);
        iosGetSecondFromTCount(w2 - w1, slot::reg(14));
        tick(8);
        initScriptObj(p2, (uint32_t)p1 + 284, fr);
        const uint64_t w3 = slot::iosGetTCount(xd, nd, 0x110caacu);
        tick(8);
        iosGetSecondFromTCount(w3 - w1, slot::reg(14));
        const uint32_t p3 = at<uint8_t>(p2 + 8) != 9 ? (uint32_t)0 : p2 + 32;
        at<int32_t>(p3 + 4592) = p1->i32_0140;
        at<int32_t>(p3 + 4596) = p1->i32_0144;
        const int32_t n8 = p1->i32_0148;
        at<int32_t>(p3 + 4620) = 0;
        at<int32_t>(p3 + 4600) = n8;
        at<int32_t>(p3 + 4612) = 0;
        at<int32_t>(p3 + 4608) = 0;
        at<int32_t>(p3 + 4604) = 0;
        at<int32_t>(p3 + 4616) = 0;
        tick(8);
        isysSetObjImmediateDeleteFunc(p2, g::a_0110cc98);
    }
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
    uint32_t nd{};
    float xd{};
    const uint64_t w1 = slot::iosGetTCount(xd, nd, 0x110cbd0u);
    slot::InitCharacterObj(p1, p2, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x110cbe0u);
    const uint64_t w2 = slot::iosGetTCount(xd, nd, 0x110cbe8u);
    tick(8);
    iosGetSecondFromTCount(w2 - w1, slot::reg(14));
    tick(8);
    initScriptObj(p1, p2 + 284, fr);
    const uint64_t w3 = slot::iosGetTCount(xd, nd, 0x110cc08u);
    tick(8);
    const float x1 = iosGetSecondFromTCount(w3 - w1, slot::reg(14));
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
    r_f0 = x1;
    return n1;
}

// manager_sub_0110CC98 (0x110cc98)
int32_t manager_sub_0110CC98(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const uint32_t p2 = p1->u8_0008 != 9 ? (uint32_t)0 : (uint32_t)p1 + 32;
    const int32_t n1 = at<int32_t>(p2 + 4616);
    float xd{};
    if (n1 != 0)
        slot::dyn(n1, at<int32_t>(p2 + 4620), 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x110ccd0u);
    tick(8);
    flushScriptObjImmediate(p1, fr, xd);
    return FlushCharacterObjImmediate(p1, fr + 16);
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
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::_isysCreateObj(n1, 11, 768, n2 + (n3 + n4) + 51, g::a_0110d250, 16, 0, 0, fr, xd, nd, 0x110cdf8u);
    if (p2 == 0)
        return p2;
    tick(8);
    isysInitISYSLetterObj(p2, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    tick(8);
    InitLayoutObj(p2, p1, fr);
    tick(8);
    initScriptObj(p2, (uint32_t)p1 + 124, fr);
    const int32_t n5 = at<uint8_t>(p2 + 8);
    uint32_t p3{};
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
    uint32_t p4{};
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
    uint32_t nd{};
    float xd{};
    const uint32_t p3 = slot::_isysCreateObj(n1, 11, 768, n2 + (n3 + n4), g::a_0110d250, 16, 0, 0, fr, xd, nd, 0x110cf34u);
    if (p3 == 0)
        return p3;
    tick(8);
    isysInitISYSLetterObj(p3, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    tick(8);
    InitAliasLayoutObj(p3, p1, p2, 0.0f, fr);
    tick(8);
    initScriptObj(p3, (uint32_t)p1 + 124, fr);
    const int32_t n5 = at<uint8_t>(p3 + 8);
    uint32_t p4{};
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
    uint32_t p5{};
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
    slot::iosFree(n1, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), sp, x2, nd, 0x0u);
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
    tick(8);
    InitLayoutObj(p1, p2, fr);
    tick(8);
    initScriptObj(p1, (uint32_t)p2 + 124, fr);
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
    float xd{};
    uint32_t nd{};
    slot::FlushLayoutObjImmediate(n1, n2, n3, n4, n5, n6, n7, n8, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x110d23cu);
    flushScriptObjImmediate(n1, sp, xd);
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
        slot::iosFree(n1, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x110d288u);
    return isysFlushISYSLetterObj(p1, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr + 16);
}

// manager_sub_0110D2A0 (0x110d2a0)
int32_t manager_sub_0110D2A0(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    float xd{};
    uint32_t nd{};
    slot::FlushLayoutObjImmediate(n1, n2, n3, n4, n5, n6, n7, n8, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x110d2b4u);
    float x9{};
    const int32_t n9 = flushScriptObjImmediate(n1, sp, x9);
    r_f0 = x9;
    return n9;
}

// InitAliasScriptLayoutObj (0x110d2c8)
int32_t InitAliasScriptLayoutObj(gptr<S1105> p1, gptr<S1114> p2, gptr<S1105> p3, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    tick(8);
    InitAliasLayoutObj(p1, p2, p3, x1, fr);
    tick(8);
    initScriptObj(p1, (uint32_t)p2 + 124, fr);
    const int32_t n1 = p1->u8_0008;
    uint32_t p4{};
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
    uint32_t p5{};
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
    const uint32_t p4 = GetMotKToMotP(at<int32_t>(p3 + 448), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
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
                        delete_object_animation_camera_region(at<int32_t>(n8), 0, 0, 0, 0, 0, 0, 0.0f, fr);
                    }
                }
                slot::isysRequestDeleteObj(at<int32_t>(n8), 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x110d4acu);
                slot::FlushLayoutObj(at<int32_t>(n8), fr, xd, nd, 0x110d4b4u);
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
    flushScriptObjImmediate(p1, fr, xd);
    float x1{};
    const int32_t n14 = slot::FlushLayoutObjImmediate(p1, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr + 64, x1, nd, 0x0u);
    r_f0 = x1;
    return n14;
}

// CreateScriptLwsOri (0x110d508)
uint32_t CreateScriptLwsOri(int32_t n1, int32_t n2, gptr<S1114> p1, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    tick(8);
    const int32_t n8 = GetLwsOrientWorkSize(p1, n3, n4, n5, n6, n7, fr);
    tick(8);
    const int32_t n9 = GetScriptObjWorkSize((uint32_t)p1 + 308);
    uint32_t nd{};
    float x1{};
    const uint32_t p2 = slot::_isysCreateObj(n1, 22, 4688, n2 + (n8 + n9), g::a_0110dab0, 16, 0, 0, fr, x1, nd, 0x110d56cu);
    if (p2 == 0)
    {
        r_f0 = x1;
        return p2;
    }
    tick(8);
    isysSetObjImmediateDeleteFunc(p2, g::a_0110d380);
    tick(8);
    isysInitISYSLetterObj(p2, 0, 0, 0, 0, 0, fr);
    tick(8);
    InitLwsOrientObj(p2, p1, fr);
    tick(8);
    initScriptObj(p2, (uint32_t)p1 + 308, fr);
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
int32_t InitScriptLwsOrientObj(gptr<S1105> p1, gptr<S1114> p2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    tick(8);
    InitLwsOrientObj(p1, p2, fr);
    tick(8);
    initScriptObj(p1, (uint32_t)p2 + 308, fr);
    tick(8);
    InitChildGroupManagerObj(p1);
    const uint32_t p3 = p1->u8_0008 != 22 ? (uint32_t)0 : (uint32_t)p1 + 32;
    at<int32_t>(p3 + 4612) = 0;
    at<int32_t>(p3 + 4616) = 0;
    at<int32_t>(p3 + 4628) = 0;
    at<int32_t>(p3 + 4624) = 0;
    at<int32_t>(p3 + 4620) = 0;
    return p3 + 4612;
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
                    delete_object_animation_camera_region(at<int32_t>(n1), 0, 0, 0, 0, 0, 0, 0.0f, fr);
                }
            }
            uint32_t nd{};
            float xd{};
            slot::isysRequestDeleteObj(at<int32_t>(n1), 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x110dbd4u);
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
    uint32_t nd{};
    float xd{};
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
    uint32_t nd{};
    float xd{};
    slot::iosFree(p1->i32_0000, n1, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x110df60u);
    float x1{};
    const int32_t n8 = slot::iosFree(p1, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n8;
}

// manager_sub_0110DF78 (0x110df78)
int32_t manager_sub_0110DF78(gptr<S4865> p1, gptr<S4866> p2, gptr<S4867> p3, gptr<S4868> p4, int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    p3->i32_0004 = 0;
    uint32_t nd{};
    float xd{};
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
        const uint32_t p10 = slot::iosMallocAlign(p1->i32_0000, 24, 4, p4, n1, n2, n3, n4, fr, xd, nd, 0x110dfd0u);
        const uint32_t n17 = at<int32_t>(p10 + 8);
        at<int32_t>(p10 + 12) = 0;
        at<int32_t>(p10 + 8) = (n17 & 0x87ffffffu | 0x8000000u) & 0x7fffffffu;
        at<int32_t>(p10 + 20) = p2->i32_0034;
        p2->i32_0034 = p10;
        const int32_t n18 = p4->i32_0068 & 0x3ffffu;
        const uint32_t p11 = n18 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p4 + 104 - n18));
        int32_t n19{};
        if (p11 == 0)
            n19 = 0;
        else
            n19 = p11 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p11 + 16));
        const int32_t n20 = p4->i32_006c & 0x3ffffu;
        const uint32_t p12 = n20 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p4 + 108 - n20));
        int32_t n21{};
        if (p12 == 0)
            n21 = 0;
        else
            n21 = p12 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p12 + 16));
        const int32_t n22 = at<int32_t>((uint32_t)p4 + 104) & 0x3ffffu;
        const uint32_t p13 = n22 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p4 + 104 - n22));
        uint32_t n23{};
        if (p13 == 0)
            n23 = 0;
        else
            n23 = p13 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p13 + 12));
        const int32_t n24 = at<int32_t>((uint32_t)p4 + 108) & 0x3ffffu;
        const uint32_t p14 = n24 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p4 + 108 - n24));
        uint32_t n25{};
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
    float x5{};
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
    float x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{};
    int32_t n8{}, n9{}, n11{}, n12{}, n13{}, n15{}, n18{}, n19{}, n20{};
    uint32_t p2{}, n10{}, p3{}, p4{}, p5{}, p6{}, n14{}, n16{}, n17{}, p7{};
    bool b1{};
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
    uint32_t nd{};
    float xd{}, x1{}, x2{};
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
            n3 = slot::getDrawScreenHeight(xd, nd, 0x110ebb0u);
            n4 = 0 - n3;
            goto L_110ebe0;
        }
        case 2:
        {
            n5 = slot::getDrawScreenWidth(xd, nd, 0x110ebc0u);
            n4 = 0 - n5;
            goto L_110ebe0;
        }
        case 3:
        {
            n4 = slot::getDrawScreenWidth(xd, nd, 0x110ebd0u);
            goto L_110ebe0;
        }
        case 4:
        {
            n4 = slot::getDrawScreenHeight(xd, nd, 0x110ebe0u);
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

}

#ifndef NB_UNITTEST // the function table's entries
void a6ad::getMemoryInfoMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11023d0u); e.si(2, nb::getMemoryInfoMode()); }
void getMemoryInfoMode_0x11023d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getMemoryInfoMode(m, c, r); }
void a6ad::getMemoryInfoLightSw(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11023e0u); e.si(2, nb::getMemoryInfoLightSw()); }
void getMemoryInfoLightSw_0x11023e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getMemoryInfoLightSw(m, c, r); }
void objectmanager_mallocerrorfunc_0x11023f0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11023f0u); e.si(2, nb::objectmanager_mallocerrorfunc()); }
void lift_d1::initScriptObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11024f0u); e.sf(0, nb::initScriptObj(e.i(4), e.i(5), e.i(29))); }
void initScriptObj_0x11024f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initScriptObj(m, c, r); }
void lift_d1::initScriptSystem(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1102788u); nb::initScriptSystem(); }
void initScriptSystem_0x1102788(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initScriptSystem(m, c, r); }
void lift_d1::createScriptObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11027d0u); float r1; e.si(2, nb::createScriptObj(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void createScriptObj_0x11027d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::createScriptObj(m, c, r); }
void lift_d1::flushScriptObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11028c8u); e.si(2, nb::flushScriptObj(e.i(4), e.i(29))); }
void flushScriptObj_0x11028c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::flushScriptObj(m, c, r); }
void lift_d1::flushScriptObjImmediate(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1102978u); float r1; e.si(2, nb::flushScriptObjImmediate(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void flushScriptObjImmediate_0x1102978(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::flushScriptObjImmediate(m, c, r); }
void lift_d1::GetScriptObjWorkSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1102a40u); e.si(2, nb::GetScriptObjWorkSize(e.i(4))); }
void GetScriptObjWorkSize_0x1102a40(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetScriptObjWorkSize(m, c, r); }
void lift_d1::SetScriptObjDeleteCallBackFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1102a58u); e.si(2, nb::SetScriptObjDeleteCallBackFunc(e.i(4), e.i(5), e.i(6), e.i(29))); }
void SetScriptObjDeleteCallBackFunc_0x1102a58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetScriptObjDeleteCallBackFunc(m, c, r); }
void lift_d1::SetScriptObjDeleteCallBackFunc2(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1102a90u); nb::SetScriptObjDeleteCallBackFunc2(e.i(4), e.i(5), e.i(6), e.i(29)); }
void SetScriptObjDeleteCallBackFunc2_0x1102a90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetScriptObjDeleteCallBackFunc2(m, c, r); }
void a7ad::SetScriptObjFinishCallBackFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1102ac8u); e.si(2, nb::SetScriptObjFinishCallBackFunc(e.i(4), e.i(5), e.i(6), e.i(29))); }
void SetScriptObjFinishCallBackFunc_0x1102ac8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SetScriptObjFinishCallBackFunc(m, c, r); }
void lift_d1::GetScriptPriorityGroup(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1102b00u); e.si(2, nb::GetScriptPriorityGroup(e.i(4))); }
void GetScriptPriorityGroup_0x1102b00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetScriptPriorityGroup(m, c, r); }
void lift_d1::setScriptObjArgument(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1102b18u); nb::setScriptObjArgument(e.i(4), e.i(5), e.i(29)); }
void setScriptObjArgument_0x1102b18(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setScriptObjArgument(m, c, r); }
void lift_d1::manager_sub_01102B40(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1102b40u); e.si(2, nb::manager_sub_01102B40(e.i(4), e.i(29))); }
void manager_sub_01102B40_0x1102b40(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01102B40(m, c, r); }
void lift_d1::manager_sub_01102BB0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1102bb0u); float r1; e.si(2, nb::manager_sub_01102BB0(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_01102BB0_0x1102bb0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01102BB0(m, c, r); }
void a6ad::getStackViewFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1102c78u); e.si(2, nb::getStackViewFlag()); }
void getStackViewFlag_0x1102c78(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getStackViewFlag(m, c, r); }
void lift_d1::scriptIntrSignal(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1102c88u); e.sl(2, nb::scriptIntrSignal(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void scriptIntrSignal_0x1102c88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::scriptIntrSignal(m, c, r); }
void lift_d1::scriptIntrEntryJump(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1102df0u); nb::scriptIntrEntryJump(e.i(4), e.i(5), e.i(6), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void scriptIntrEntryJump_0x1102df0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::scriptIntrEntryJump(m, c, r); }
void scriptIntrDeleteJump_0x1102e78(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1102e78u); e.si(2, nb::scriptIntrDeleteJump(e.i(4), e.i(5), e.i(6), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void lift_d1::scriptIntrAllDeleteJump(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1102eb8u); nb::scriptIntrAllDeleteJump(e.i(4), e.i(29)); }
void scriptIntrAllDeleteJump_0x1102eb8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::scriptIntrAllDeleteJump(m, c, r); }
void lift_d1::scriptIntrEntryChildThread(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1102ed8u); nb::scriptIntrEntryChildThread(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void scriptIntrEntryChildThread_0x1102ed8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::scriptIntrEntryChildThread(m, c, r); }
void scriptIntrDeleteChildThread_0x1102f70(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1102f70u); e.sl(2, nb::scriptIntrDeleteChildThread(e.i(4), e.i(5), e.i(6), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void scriptIntrAllDeleteSubThread_0x1102fb8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1102fb8u); float r1; e.si(2, nb::scriptIntrAllDeleteSubThread(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void scriptIntrSegDelete_0x1102fe0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1102fe0u); e.si(2, nb::scriptIntrSegDelete(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void lift_d1::manager_sub_01103080(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1103080u); e.si(2, nb::manager_sub_01103080(e.i(4))); }
void manager_sub_01103080_0x1103080(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01103080(m, c, r); }
void a6ad::manager_sub_011030A8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11030a8u); e.si(2, nb::manager_sub_011030A8(e.i(4))); }
void manager_sub_011030A8_0x11030a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::manager_sub_011030A8(m, c, r); }
void lift_d1::manager_sub_011030D0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11030d0u); e.sf(0, nb::manager_sub_011030D0(e.i(4), e.f(0), e.i(29))); }
void manager_sub_011030D0_0x11030d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_011030D0(m, c, r); }
void lift_d1::manager_sub_011031F8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11031f8u); e.sf(0, nb::manager_sub_011031F8(e.i(4), e.f(0), e.i(29))); }
void manager_sub_011031F8_0x11031f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_011031F8(m, c, r); }
void lift_d1::SetScriptAnimationObjAccessSwitch(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1103338u); e.si(2, nb::SetScriptAnimationObjAccessSwitch(e.i(4), e.i(5), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void SetScriptAnimationObjAccessSwitch_0x1103338(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetScriptAnimationObjAccessSwitch(m, c, r); }
void lift_d1::manager_sub_011034E8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11034e8u); e.sf(0, nb::manager_sub_011034E8(e.i(4), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void manager_sub_011034E8_0x11034e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_011034E8(m, c, r); }
void lift_d1::manager_sub_01103908(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1103908u); e.sf(0, nb::manager_sub_01103908(e.i(4), e.i(5), e.i(29))); }
void manager_sub_01103908_0x1103908(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01103908(m, c, r); }
void lift_d1::CreateScriptAnimationObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11067f8u); float r1; e.si(2, nb::CreateScriptAnimationObj(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void CreateScriptAnimationObj_0x11067f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CreateScriptAnimationObj(m, c, r); }
void lift_d1::CreateScriptAnimationSequence(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1106a68u); float r1; e.si(2, nb::CreateScriptAnimationSequence(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void CreateScriptAnimationSequence_0x1106a68(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CreateScriptAnimationSequence(m, c, r); }
void lift_d1::manager_sub_01107090(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1107090u); e.sf(0, nb::manager_sub_01107090(e.i(4), e.f(12), e.f(13), e.i(29))); }
void manager_sub_01107090_0x1107090(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01107090(m, c, r); }
void manager_sub_01107850_0x1107850(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1107850u); nb::manager_sub_01107850(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29)); }
void manager_sub_01107C18_0x1107c18(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1107c18u); e.sf(0, nb::manager_sub_01107C18(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29))); }
void manager_sub_01107EF0_0x1107ef0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1107ef0u); float r1; e.si(2, nb::manager_sub_01107EF0(e.i(7), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_01108030_0x1108030(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1108030u); nb::manager_sub_01108030(e.i(4), e.i(5), e.f(12), e.f(13), e.f(14), e.i(29)); }
void manager_sub_011082E8_0x11082e8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11082e8u); float r1; e.si(2, nb::manager_sub_011082E8(e.i(4), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void ExecMotionSyncAnimation_0x110a3c0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110a3c0u); nb::ExecMotionSyncAnimation(e.i(4), e.i(5), e.f(12), e.f(13), e.i(29)); }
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
void lift_d1::updateLayoutGeo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110a8f8u); e.sf(0, nb::updateLayoutGeo(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29))); }
void updateLayoutGeo_0x110a8f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::updateLayoutGeo(m, c, r); }
void lift_d1::updateCamVibGeo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110ab28u); nb::updateCamVibGeo(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(29)); }
void updateCamVibGeo_0x110ab28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::updateCamVibGeo(m, c, r); }
void lift_d1::updateLWSTriggerGeo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110ad58u); nb::updateLWSTriggerGeo(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void updateLWSTriggerGeo_0x110ad58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::updateLWSTriggerGeo(m, c, r); }
void updateLightGeo_0x110b038(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110b038u); nb::updateLightGeo(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29)); }
void lift_d1::updateParticleDissolveGeo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110b210u); nb::updateParticleDissolveGeo(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void updateParticleDissolveGeo_0x110b210(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::updateParticleDissolveGeo(m, c, r); }
void GetScriptAnimationObjChildObjWithName_0x110b590(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110b590u); e.si(2, nb::GetScriptAnimationObjChildObjWithName(e.i(4), e.i(5))); }
void lift_d1::IsNonISysObjTypeRes(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110b818u); e.si(2, nb::IsNonISysObjTypeRes(e.i(4))); }
void IsNonISysObjTypeRes_0x110b818(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::IsNonISysObjTypeRes(m, c, r); }
void lift_d1::SubCallDeleteFuncNonISysObjTypeRes(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110b858u); nb::SubCallDeleteFuncNonISysObjTypeRes(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void SubCallDeleteFuncNonISysObjTypeRes_0x110b858(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SubCallDeleteFuncNonISysObjTypeRes(m, c, r); }
void lift_d1::EntryScriptAnimationObjJudgeVolumeGroup(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110b8c0u); nb::EntryScriptAnimationObjJudgeVolumeGroup(e.i(4), e.i(5), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void EntryScriptAnimationObjJudgeVolumeGroup_0x110b8c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::EntryScriptAnimationObjJudgeVolumeGroup(m, c, r); }
void lift_d1::ScriptAnimationObjCheckPositionInsideOfJudgeVolumeObject(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110b988u); e.si(2, nb::ScriptAnimationObjCheckPositionInsideOfJudgeVolumeObject(e.i(4), e.i(5), e.i(6), e.i(29))); }
void ScriptAnimationObjCheckPositionInsideOfJudgeVolumeObject_0x110b988(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ScriptAnimationObjCheckPositionInsideOfJudgeVolumeObject(m, c, r); }
void lift_d1::ScriptAnimationObjOfJudgeVolumeObject(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110ba08u); e.si(2, nb::ScriptAnimationObjOfJudgeVolumeObject(e.i(4), e.i(5), e.i(29))); }
void ScriptAnimationObjOfJudgeVolumeObject_0x110ba08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ScriptAnimationObjOfJudgeVolumeObject(m, c, r); }
void lift_d1::GetScriptAnimationSubObjectWithTypeFiltering(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110ba70u); e.si(2, nb::GetScriptAnimationSubObjectWithTypeFiltering(e.i(4), e.i(5), e.i(6), e.i(7), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void GetScriptAnimationSubObjectWithTypeFiltering_0x110ba70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetScriptAnimationSubObjectWithTypeFiltering(m, c, r); }
void lift_d1::SetScariptAnimationObjMotSyncSlotId(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110bb30u); nb::SetScariptAnimationObjMotSyncSlotId(e.i(4), e.i(5)); }
void SetScariptAnimationObjMotSyncSlotId_0x110bb30(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetScariptAnimationObjMotSyncSlotId(m, c, r); }
void DebugDispVolumeShape_0x110bb48(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110bb48u); e.si(2, nb::DebugDispVolumeShape(e.i(4), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void DebugDispVolumeAll_0x110bb80(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110bb80u); e.si(2, nb::DebugDispVolumeAll(e.i(4), e.i(5), e.i(29))); }
void DebugDispVolumeAllColor_0x110bc50(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110bc50u); e.si(2, nb::DebugDispVolumeAllColor(e.i(4), e.i(5), e.i(6), e.i(29))); }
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
void lift_d1::manager_sub_0110C328(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110c328u); float r1; e.si(2, nb::manager_sub_0110C328(e.i(4), e.f(0), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_0110C328_0x110c328(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0110C328(m, c, r); }
void lift_d1::manager_sub_0110C420(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110c420u); float r1; e.si(2, nb::manager_sub_0110C420(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_0110C420_0x110c420(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0110C420(m, c, r); }
void manager_sub_0110C7D0_0x110c7d0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110c7d0u); e.sl(2, nb::manager_sub_0110C7D0(e.i(4), e.i(5))); }
void a6ad::GetMotionResourceTime(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110c7e8u); float r1; e.si(2, nb::GetMotionResourceTime(e.i(4), e.f(12), r1)); e.sf(0, r1); }
void GetMotionResourceTime_0x110c7e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetMotionResourceTime(m, c, r); }
void a6ad::UpdateOutRangeLightGeo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110c878u); float r1; e.si(2, nb::UpdateOutRangeLightGeo(e.i(2), e.i(4), e.i(5), e.i(6), e.f(0), e.i(29), r1)); e.sf(0, r1); }
void UpdateOutRangeLightGeo_0x110c878(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::UpdateOutRangeLightGeo(m, c, r); }
void lift_d1::CreateScriptCharObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110c9c0u); e.si(2, nb::CreateScriptCharObj(e.i(4), e.i(5), e.i(6), e.i(29))); }
void CreateScriptCharObj_0x110c9c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CreateScriptCharObj(m, c, r); }
void FlushScriptCharObj_0x110cb48(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110cb48u); e.si(2, nb::FlushScriptCharObj(e.i(4), e.i(29))); }
void InitScriptCharObj_0x110cbb0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110cbb0u); float r1; e.si(2, nb::InitScriptCharObj(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::SetScriptCharDefaultScriptFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110cc68u); nb::SetScriptCharDefaultScriptFunc(e.i(4)); }
void SetScriptCharDefaultScriptFunc_0x110cc68(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetScriptCharDefaultScriptFunc(m, c, r); }
void lift_d1::SetScriptCharacterObjReleaseCallBackFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110cc78u); nb::SetScriptCharacterObjReleaseCallBackFunc(e.i(4), e.i(5), e.i(6)); }
void SetScriptCharacterObjReleaseCallBackFunc_0x110cc78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetScriptCharacterObjReleaseCallBackFunc(m, c, r); }
void lift_d1::manager_sub_0110CC98(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110cc98u); e.si(2, nb::manager_sub_0110CC98(e.i(4), e.i(29))); }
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
void lift_d1::FlushScriptLayoutObjImmediate(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110d228u); nb::FlushScriptLayoutObjImmediate(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29)); }
void FlushScriptLayoutObjImmediate_0x110d228(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::FlushScriptLayoutObjImmediate(m, c, r); }
void lift_d1::manager_sub_0110D250(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110d250u); e.si(2, nb::manager_sub_0110D250(e.i(4), e.i(29))); }
void manager_sub_0110D250_0x110d250(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0110D250(m, c, r); }
void lift_d1::manager_sub_0110D2A0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110d2a0u); float r1; e.si(2, nb::manager_sub_0110D2A0(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_0110D2A0_0x110d2a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0110D2A0(m, c, r); }
void InitAliasScriptLayoutObj_0x110d2c8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110d2c8u); e.si(2, nb::InitAliasScriptLayoutObj(e.i(4), e.i(5), e.i(6), e.f(0), e.i(29))); }
void lift_d1::manager_sub_0110D380(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110d380u); float r1; e.si(2, nb::manager_sub_0110D380(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_0110D380_0x110d380(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0110D380(m, c, r); }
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
#endif
