// nb_native_08.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// isysInitObjSystem (0x1c7890)
void isysInitObjSystem(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    g::i32_0026d988 = 0;
    g::i32_0026d984 = 0;
    lib::memset(2210048, 0, 336000);
    int32_t n1 = 0;
    int32_t n2 = 13998;
    for (;;)
    {
        if (n1 + 2210072 == 0)
            at<int16_t>(n1 + 2210048 + 14) = 0;
        else
            at<int16_t>(n1 + 2210048 + 14) = (n1 + 24 >> 3) * -1431655765;
        if (n2 - 1 < 0)
            break;
        n1 += 24;
        n2 -= 1;
    }
    g::i32_0026d980 = 2210072;
    const int32_t n3 = iosCreateSema(1, 1, fr);
    g::i32_0026d98c = n3;
}

// isysGetLinkNum (0x1c7948)
int32_t isysGetLinkNum()
{
    const uint32_t p1 = g::i32_0026d980;
    int32_t n1{};
    if (p1 == 0)
    {
        n1 = 0;
        return 14000 - n1;
    }
    int32_t n2 = at<uint16_t>(p1 + 14);
    int32_t n3 = 0;
    for (;;)
    {
        const uint32_t p2 = n2 == 0 ? uint32_t(0) : uint32_t(n2 * 24 + 2210048);
        if (p2 == 0)
        {
            n1 = n3 + 1;
            return 14000 - n1;
        }
        n2 = at<uint16_t>(p2 + 14);
        n3 += 1;
    }
}

// waitVscheduler (0x1c7e98)
float waitVscheduler(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    uint32_t nd{};
    float x1{};
    slot::iosSendMsg(2550224, 0, 1, n1, n2, n3, n4, n5, sp, x1, nd, 0x0u);
    return x1;
}

// bootSchedulerThread (0x1c7ec0)
void bootSchedulerThread(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    tick(8);
    iosPadInit();
    g::i32_001e1320 = 0;
    tick(8);
    iosCreateIVArbitrationSema(fr);
    tick(8);
    const int32_t n1 = iosCreateThread(g::a_001c80a0, 2546128, 4096, 40, fr);
    g::i32_0026d9c4 = n1;
    tick(8);
    iosStartThread(n1, 0, fr);
    tick(8);
    iosAddIntcHandler(2, g::a_001c8180, fr);
    tick(8);
    const int32_t n2 = iosCreateThread(g::a_001c7ae0, 2550288, 8192, 45, fr);
    g::i32_0026ea08 = n2;
    iosStartThread(n2, 0, sp);
}

// iosAddISchedulerTaskList (0x1c7f60)
void iosAddISchedulerTaskList(int32_t n1, int32_t n2)
{
    uint32_t p1 = 2550256;
    int32_t n3 = 0;
    while (at<int32_t>(p1) != 0)
    {
        if (n3 + 1 >= 3)
        {
            trap(0x1c7f94u);
            return;
        }
        p1 += 8;
        n3 += 1;
    }
    at<int32_t>(p1 + 4) = n2;
    at<int32_t>(p1) = n1;
}

// kernel_sub_001C80A0 (0x1c80a0)
void kernel_sub_001C80A0(uint32_t sp)
{
    const uint32_t fr = sp - 64;
    tick(8);
    iosCreateMsgQueue(2550224, 0, 0);
    for (;;)
    {
        tick(32);
        tick(8);
        iosSleepThread(fr);
        uint32_t nd{};
        float xd{};
        const uint64_t w1 = slot::iosGetTCountExtension(xd, nd, 0x1c8110u);
        const int32_t n1 = at<int32_t>(2546080);
        g::u64_0026d990 = w1;
        if (n1 == 0)
            at<int32_t>(g::a_001e1314) = at<int32_t>(g::a_001e1314) + 1;
        if (g::i32_001e1340 != 0)
            at<int32_t>(g::a_001e133c) = at<int32_t>(g::a_001e133c) + 1;
        slot::tickProcSound(at<int32_t>(2546080), slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1c814cu);
        const int32_t n2 = g::i32_001e1318;
        if (n2 != 0)
            slot::dyn(n2, slot::reg(4), slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x1c8160u);
        tick(8);
        iosPadTickProc(fr);
        slot::iosRecvMsg(2550224, 0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1c8178u);
    }
}

// isysInitISYSLetterObj (0x1c8258)
void isysInitISYSLetterObj(uint32_t p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    tick(8);
    const int32_t n6 = create_letter_post(n1, n2, n3, n4, n5, fr);
    at<int32_t>(p1 + 28) = n6;
}

// isysFlushISYSLetterObj (0x1c8280)
int32_t isysFlushISYSLetterObj(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    return check_free_letter_post(n1 + 28, n2, n3, n4, n5, n6, n7, sp);
}

// isysGetLetterObj (0x1c8298)
gptr<S2061> isysGetLetterObj(gptr<S2061> p1)
{
    const int32_t n1 = p1->u8_0008;
    if ((uint32_t)(n1 - 6) >= 17u)
        return 0;
    switch (n1 - 6)
    {
    case 0: case 3: case 5: case 7: case 16:
    {
        return p1;
    }
    case 1: case 2: case 4: case 6: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15:
    {
        return 0;
    }
    default: __builtin_unreachable();
    }
}

// create_letter (0x1c8388)
int32_t create_letter(gptr<S2068> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    tick(8);
    const uint32_t p2 = get_letter_type(n2);
    if (p2 != 0)
    {
        uint32_t nd{};
        float xd{};
        const uint32_t p3 = slot::iosMallocAlign(g::i32_001e1344, at<int32_t>(p2 + 4) + at<int32_t>(p2 + 16) + 48, 16, 0, 0, 0, 0, 0, fr, xd, nd, 0x1c83f0u);
        if (p3 != 0)
        {
            at<int32_t>(p3 + 12) = n2;
            at<int32_t>(p3) = 1;
            at<int32_t>(p3 + 4) = 0;
            at<int32_t>(p3 + 8) = 0;
            at<int32_t>(p3 + 16) = p2;
            tick(8);
            kernel_sub_001C84F0(p3, n3, n4, p2);
            at<int32_t>(p3 + 24) = p3 + 48;
            uint32_t p4 = at<int32_t>(p3 + 16);
            const int32_t n5 = at<int32_t>(p4 + 8);
            int32_t n6{};
            if (n5 == 0)
                n6 = at<int32_t>(p4 + 4);
            else
            {
                slot::dyn(n5, p3 + 48, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x1c8444u);
                p4 = at<int32_t>(p3 + 16);
                n6 = at<int32_t>(p4 + 4);
            }
            int32_t n7 = at<int32_t>(p3 + 24);
            const int32_t n8 = n7 + n6;
            at<int32_t>(p3 + 28) = n8;
            const int32_t n9 = at<int32_t>(p4 + 20);
            if (n9 == 0)
                at<int32_t>(p3 + 32) = 0;
            else
            {
                int32_t n10{}, n14{}, n11{}, n12{}, n13{}, n15{};
                float x4{}, x3{}, x7{}, x2{}, x5{}, x8{}, x6{}, x1{};
                slot::dyn(n9, n8, n7, n10, n11, n12, n13, n14, n15, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x1c8470u);
                n7 = at<int32_t>(p3 + 24);
                at<int32_t>(p3 + 32) = 0;
            }
            p1->i32_0000 = n7;
            at<int32_t>(n1) = at<int32_t>(p3 + 28);
            return p3;
        }
    }
    return 0;
}

// decrement_letter_refcount (0x1c8510)
int32_t decrement_letter_refcount(gptr<S2084> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const gptr<S2085> p2 = p1->p_0000;
    if (p2 == 0)
        return 0;
    p2->i32_0000 = p2->i32_0000 - 1;
    const gptr<S2085> p3 = p1->p_0000;
    if (p3->i32_0000 != 0)
    {
        p1->p_0000 = 0;
        return 0;
    }
    uint32_t nd{};
    float xd{};
    slot::iosFree(p3, 0, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x1c8550u);
    p1->p_0000 = 0;
    return 1;
}

// is_letter_reach_time (0x1c8570)
int32_t is_letter_reach_time(gptr<S2092> p1, float x1, float &r_f0)
{
    const float x2 = fin(p1->f32_0008);
    float x3 = p1->f32_0004;
    if (fin(x3) <= x2)
    {
        r_f0 = x3;
        return 1;
    }
    x3 = x2 + fin(x1);
    p1->f32_0008 = x3;
    r_f0 = x3;
    return 0;
}

// doit_letter_manager (0x1c85b8)
int32_t doit_letter_manager(uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float xd{};
    slot::open_letter_post(g::i32_00270a10, xd, nd, 0x1c85e8u);
    for (;;)
    {
        tick(32);
        tick(8);
        const int32_t n1 = get_next_letter_in_post(uint32_t(g::i32_00270a10));
        if (n1 == 0)
            break;
        tick(8);
        const int32_t n2 = get_reference_letter_type(n1);
        if (at<int32_t>(n2) != 0)
        {
            tick(8);
            const int32_t n3 = get_letter_receiver_obj_group(n1);
            int32_t n4 = slot::isysGroupForFirst(n3, 0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1c8660u);
            int32_t n5 = 0;
            while (n4 != 0)
            {
                tick(32);
                n5 = at<int32_t>(n4);
                tick(8);
                const gptr<S2061> p1 = isysGetLetterObj(n5);
                if (p1 == 0)
                    trap(0x1c8668u);
                else
                {
                    tick(8);
                    const int32_t n6 = kernel_sub_001C8790(p1, n1, n2, 0, 0, 0, 0, 0, fr);
                    if (n6 == 1 && at<int32_t>(n2) == n6)
                        break;
                }
                const int32_t n7 = slot::isysGroupForNext(n4, xd, nd, 0x1c8678u);
                n4 = n7;
            }
            if (n5 != 0)
            {
                int32_t n11{}, n12{}, n10{}, n13{}, n9{}, n8{};
                slot::isysGroupForExit(n5, 0, n8, n9, n10, n11, n12, n13, fr, xd, nd, 0x1c86d4u);
            }
        }
        else
        {
            tick(8);
            const int32_t n14 = get_letter_receiver_obj_group(n1);
            tick(8);
            const gptr<S2061> p2 = isysGetLetterObj(n14);
            if (p2 == 0)
                trap(0x1c8638u);
            else
            {
                tick(8);
                kernel_sub_001C8790(p2, n1, n2, 0, 0, 0, 0, 0, fr);
            }
        }
    }
    slot::discard_all_letter_in_post(g::i32_00270a10, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1c86f0u);
    const int32_t n15 = g::i32_00270a10;
    return slot::close_letter_post(n15, xd, nd, 0x0u);
}

// init_letter_manager (0x1c8718)
void init_letter_manager(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    tick(8);
    init_letter_type_store();
    g::i32_001e1344 = g::a_001e0c88;
    tick(8);
    const int32_t n1 = create_letter_post(0, 0, 0, 0, 0, fr);
    g::i32_00270a10 = n1;
}

// send_letter (0x1c8750)
int32_t send_letter(gptr<S2084> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    tick(8);
    push_back_letter_in_post(uint32_t(g::i32_00270a10), p1->p_0000, n1, n2, n3, n4, n5, fr);
    tick(8);
    const int32_t n6 = decrement_letter_refcount(p1, 0, 0, 0, 0, 0, 0, fr);
    p1->p_0000 = 0;
    return n6;
}

// kernel_sub_001C8790 (0x1c8790)
int32_t kernel_sub_001C8790(gptr<S2117> p1, gptr<S2083> p2, gptr<S2096> p3, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    if (p3->i32_000c != 0)
    {
        tick(8);
        const int32_t n6 = get_letter_receiver_data(p2);
        const int32_t n7 = p3->i32_000c;
        float xd{};
        const int32_t n8 = slot::dyn(n7, p1, n6, n7, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x1c87d4u);
        if (n8 != 1)
            return 0;
    }
    tick(8);
    push_back_letter_in_post(p1->p_001c, p2, n1, n2, n3, n4, n5, fr);
    return 1;
}

// create_letter_post (0x1c8808)
int32_t create_letter_post(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n6 = slot::iosMallocAlign(g::i32_001e1344, 20, 16, n1, n2, n3, n4, n5, fr, xd, nd, 0x1c8828u);
    tick(8);
    kernel_sub_001C8948(n6);
    return n6;
}

// check_free_letter_post (0x1c8848)
int32_t check_free_letter_post(gptr<S2118> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    int32_t n7 = p1->p_0000;
    if (n7 == 0)
        return n7;
    uint32_t nd{};
    float xd{};
    slot::discard_all_letter_in_post(n7, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x1c886cu);
    n7 = slot::iosFree(p1->p_0000, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1c8874u);
    p1->p_0000 = 0;
    return n7;
}

// push_back_letter_in_post (0x1c8960)
void push_back_letter_in_post(gptr<S2123> p1, gptr<S2083> p2, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p3 = slot::iosMallocAlign(g::i32_001e1344, 12, 16, n1, n2, n3, n4, n5, fr, xd, nd, 0x1c8990u);
    at<int32_t>(p3) = p2;
    at<int32_t>(p3 + 4) = 0;
    tick(8);
    increment_letter_refcount(p2);
    if (p1->i32_0000 != 0)
    {
        const int32_t n6 = p1->p_0008;
        at<int32_t>(p3 + 8) = n6;
        p1->p_0008->i32_0004 = p3;
        p1->p_0008 = p3;
        p1->i32_0000 = p1->i32_0000 + 1;
        return;
    }
    at<int32_t>(p3 + 8) = 0;
    p1->p_0008 = p3;
    p1->i32_0004 = p3;
    p1->i32_0000 = p1->i32_0000 + 1;
}

// discard_selecting_letter_in_post (0x1c89f8)
int32_t discard_selecting_letter_in_post(gptr<S2124> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const gptr<S2084> p2 = p1->p_000c;
    if (p2 == 0)
        return 1;
    float xd{};
    uint32_t nd{};
    if (p1->i32_0000 != 1)
    {
        const int32_t n8 = p1->i32_0004;
        if ((uint32_t)p2 != n8)
        {
            const int32_t n9 = p1->i32_0008;
            if ((uint32_t)p2 != n9)
            {
                const int32_t n10 = p2->i32_0004;
                at<int32_t>(p2->i32_0008 + 4) = n10;
                at<int32_t>(p2->i32_0004 + 8) = p2->i32_0008;
            }
            else
            {
                const uint32_t p3 = p2->i32_0008;
                p1->i32_0008 = p3;
                at<int32_t>(p3 + 4) = 0;
            }
        }
        else
        {
            const uint32_t p4 = p2->i32_0004;
            p1->i32_0004 = p4;
            at<int32_t>(p4 + 8) = 0;
        }
        const gptr<S2084> p5 = p1->p_000c;
        tick(8);
        decrement_letter_refcount(p5, n1, n2, n3, n4, n5, n6, fr);
        slot::iosFree(p5, 0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1c8aa8u);
        p1->p_000c = 0;
        const int32_t n11 = p1->i32_0000;
        p1->i32_0000 = n11 - 1;
        return n11 - 1;
    }
    tick(8);
    decrement_letter_refcount(p2, n1, n2, n3, n4, n5, n6, fr);
    const int32_t n7 = slot::iosFree(p2, 0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1c8a34u);
    p1->i32_0000 = 0;
    p1->i32_0010 = 0;
    p1->i32_0004 = 0;
    p1->i32_0008 = 0;
    p1->p_000c = 0;
    return n7;
}

// entry_new_letter_type (0x1c8af0)
int32_t entry_new_letter_type(int32_t n1)
{
    int32_t n2 = 2558488;
    int32_t n3 = 0;
    for (;;)
    {
        if (at<int32_t>(n2) == 0)
        {
            at<int32_t>(n2) = n1;
            return n3;
        }
        if (n3 + 1 >= 20)
            return -1;
        n2 += 4;
        n3 += 1;
    }
}

// init_letter_type_store (0x1c8b30)
void init_letter_type_store()
{
    int32_t n1 = 19;
    int32_t n2 = 2558564;
    for (;;)
    {
        at<int32_t>(n2) = 0;
        if (n1 - 1 < 0)
            return;
        n1 -= 1;
        n2 -= 4;
    }
}

// kernel_sub_001C8B98 (0x1c8b98)
int32_t kernel_sub_001C8B98(int32_t n1)
{
    int32_t n2{}, n3{}, n5{}, n6{}, n15{}, n17{}, n18{}, n20{}, n23{}, n24{}, n25{}, n26{}, n7{}, n8{}, n10{}, n11{}, n13{}, n14{}, n27{}, n28{};
    uint32_t n4{}, n16{}, n19{}, n21{}, n22{}, n9{}, n12{};
    g::i32_00270a68 = n1 >> 8;
    n2 = (uint8_t)n1;
    g::i32_00270a6c = 0;
    n3 = (int32_t)(n2 < 128);
    n4 = n2;
    n5 = 0;
    for (;;)
    {
        if (n3 != 0)
            n6 = at<int32_t>(2558572);
        else
        {
            if (n4 - 161 < 94u)
            {
                n15 = at<int32_t>(2558568);
                n16 = (uint8_t)n15;
                at<int32_t>(2558568) = n15 >> 8;
                if (n16 != 0)
                {
                    if (n16 - 161 >= 94u)
                    {
                        n17 = at<int32_t>(2558572);
                        n18 = (n17 << 8 | n4) << 8 | n16;
                        goto L_1c8d44;
                    }
                    n19 = n4 & 0x7fu;
                    n20 = n15 & 0x7fu;
                    if ((uint8_t)(n19 & 1) == 0)
                    {
                        n21 = (n19 >> 1) + 112;
                        n22 = (uint8_t)(n20 + 126);
                    }
                    else
                    {
                        n22 = n20 + 31;
                        n23 = (n19 >> 1) + 113;
                        if (n22 < 127u)
                            n21 = n23;
                        else
                        {
                            n21 = n23;
                            n22 = (uint8_t)(n20 + 32);
                        }
                    }
                    if (n21 < 160u)
                    {
                        n24 = n21;
                        n25 = at<int32_t>(2558572);
                    }
                    else
                    {
                        n24 = (uint8_t)(n21 + 64);
                        n25 = at<int32_t>(2558572);
                    }
                    at<int32_t>(2558576) = n22;
                    n18 = (n25 << 8 | (uint8_t)n24) << 8 | n22;
                    goto L_1c8d44;
                }
                n26 = at<int32_t>(2558572) << 8 | n4;
                at<int32_t>(2558572) = n26;
                return n26;
            }
            if (n4 != 142)
            {
                if (n4 == 143)
                {
                    n7 = g::i32_00270a68;
                    n8 = n7 >> 8;
                    n9 = (uint8_t)n7;
                    g::i32_00270a68 = n8;
                    if (n9 == 0)
                        return at<int32_t>(2558572);
                    n10 = g::i32_00270a6c;
                    g::i32_00270a68 = n7 >> 16;
                    n11 = n10 << 8 | n9;
                    n12 = (uint8_t)n8;
                    g::i32_00270a6c = n11;
                    if (n12 == 0)
                        return n11;
                    g::i32_00270a6c = n11 << 8 | n12;
                    goto L_1c8d48;
                }
                n6 = at<int32_t>(2558572);
            }
            else
            {
                n13 = at<int32_t>(2558568);
                n14 = (uint8_t)n13;
                at<int32_t>(2558568) = n13 >> 8;
                if (n14 == 0)
                    return at<int32_t>(2558572);
                n6 = at<int32_t>(2558572);
                n4 = n14;
            }
        }
        n18 = n6 << 8 | n4;
L_1c8d44:;
        at<int32_t>(2558572) = n18;
L_1c8d48:;
        n27 = at<int32_t>(2558568);
        n28 = (uint8_t)n27;
        at<int32_t>(2558568) = n27 >> 8;
        if (n28 == 0)
            return at<int32_t>(2558572);
        if (n5 + 1 >= 2)
            return g::i32_00270a6c;
        n3 = (int32_t)(n28 < 128);
        n4 = n28;
        n5 += 1;
    }
}

// iosConvertStringSJIStoEUC (0x1c8d88)
int32_t iosConvertStringSJIStoEUC(gptr<S2140> p1, gptr<S2141> p2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const int32_t n1 = lib::strlen(p2);
    at<int8_t>(fr + 1) = 0;
    int32_t n2{};
    if (n1 <= 0)
    {
        n2 = p1;
        at<int8_t>(n2) = 0;
        return n1 >> 1;
    }
    uint32_t p3 = p2;
    int32_t n3 = 0;
    uint32_t p4 = p1;
    int32_t n4 = 0;
    int32_t n5{}, n9{};
    for (;;)
    {
        n5 = at<int8_t>(p3);
        const int32_t n6 = (uint8_t)n5;
        int32_t n10{};
        if (n6 << 24 < 0)
        {
            if ((uint32_t)(uint8_t)(n6 + 95) >= 63u)
            {
                const int32_t n7 = at<int8_t>(p3 + 1);
                const int32_t n8 = n6 << 1;
                const bool b1 = (uint32_t)(uint8_t)n8 < 63u;
                if ((uint32_t)(uint8_t)n7 >= 159u)
                {
                    n5 = !b1 ? n8 + 32 : n8 - 96;
                    n4 = n7 + 2;
                }
                else
                {
                    n5 = !b1 ? n8 + 31 : n8 - 97;
                    n4 = (uint32_t)(uint8_t)n7 < 127u ? n7 + 97 : n7 + 96;
                }
                at<int8_t>(p4) = n5;
                at<int8_t>(p4 + 1) = n4;
                n3 += 2;
                n9 = p4 + 1;
                n10 = p3 + 2;
            }
            else
            {
                at<int8_t>(p4) = -114;
                at<int8_t>(p4 + 1) = n5;
                n3 += 1;
                n9 = p4 + 1;
                n10 = p3 + 1;
            }
        }
        else
        {
            at<int8_t>(p4) = n5;
            n3 += 1;
            n9 = p4;
            n10 = p3 + 1;
        }
        if (n3 >= n1)
            break;
        p3 = n10;
        p4 = n9 + 1;
    }
    at<int8_t>(fr + 1) = n4;
    at<int8_t>(fr) = n5;
    n2 = n9 + 1;
    at<int8_t>(n2) = 0;
    return n1 >> 1;
}

// iosConvertStringEUCtoSJIS (0x1c8ec8)
int32_t iosConvertStringEUCtoSJIS(gptr<S2142> p1, uint32_t n1)
{
    const uint32_t n2 = lib::strlen(n1);
    int32_t n3{};
    if ((int32_t)n2 <= 0)
    {
        n3 = n2 >> 31;
        at<int8_t>((uint32_t)p1 + n2) = 0;
        return (int32_t)(n2 + n3) >> 1;
    }
    uint32_t n4 = 0;
    uint32_t p2 = p1;
    for (;;)
    {
        const uint32_t p3 = n1 + n4;
        const int32_t n5 = at<uint8_t>(p3);
        int32_t n6{}, n7{};
        if ((uint32_t)(uint8_t)(n5 + 95) >= 94u)
        {
            at<int8_t>(p2) = n5;
            n6 = n4;
            n7 = p2;
        }
        else
        {
            const int32_t n8 = kernel_sub_001C8B98(at<uint8_t>(p3) | at<uint8_t>(p3 + 1) << 8);
            const uint32_t n9 = (uint16_t)n8;
            at<int8_t>(p2 + 1) = n9;
            at<int8_t>(p2) = n9 >> 8;
            n6 = n4 + 1;
            n7 = p2 + 1;
        }
        if (n6 + 1 >= (int32_t)n2)
            break;
        n4 = n6 + 1;
        p2 = n7 + 1;
    }
    n3 = n2 >> 31;
    at<int8_t>((uint32_t)p1 + n2) = 0;
    return (int32_t)(n2 + n3) >> 1;
}

// iosConvertStringEUCtoID (0x1c8f98)
int32_t iosConvertStringEUCtoID(uint32_t n1, uint32_t n2)
{
    uint32_t n3{}, n5{};
    int32_t n4{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{};
    uint64_t w1{}, w2{}, w3{};
    n3 = lib::strlen(n2);
    if ((int32_t)n3 <= 0)
    {
        n4 = n3 >> 31;
        at<int8_t>(n1 + n3) = 0;
        return (int32_t)(n3 + n4) >> 1;
    }
    n5 = 0;
    for (;;)
    {
        n6 = kernel_sub_001C8B98(at<uint16_t>(n2 + n5));
        n7 = (uint8_t)n6;
        n8 = (uint8_t)(n6 >> 8);
        w1 = sx64(n7) + 0xffffffffffffffc0ull;
        w2 = sx64(n8) + 0xffffffffffffff7full;
        n9 = (w2 < 0x1full ? (uint32_t)w2 : (uint32_t)(sx64(n8) + 0xffffffffffffff20ull < 0x10ull ? n8 - 193 : n8)) << 1;
        if (w1 >= 0x3full)
        {
            w3 = sx64(n7) + 0xffffffffffffff61ull;
            if (sx64(n7) + 0xffffffffffffff80ull >= 0x1full)
            {
                if (w3 >= 0x5eull)
                {
                    n10 = n9 + 1;
                    goto L_1c9060;
                }
                n9 += 1;
                n7 = (uint32_t)w3;
            }
            else
                n7 -= 65;
        }
        else
            n7 = (uint32_t)w1;
        n10 = n9 + 1;
L_1c9060:;
        n11 = (n10 << 8) + n7 + 8225;
        at<int16_t>(n1 + n5) = (n11 >> 8) * 94 + (uint8_t)n11 - 3135;
        if ((int32_t)(n5 + 2) >= (int32_t)n3)
            break;
        n5 += 2;
    }
    n4 = n3 >> 31;
    at<int8_t>(n1 + n3) = 0;
    return (int32_t)(n3 + n4) >> 1;
}

// iosGetFontDataWithID (0x1c90e8)
int32_t iosGetFontDataWithID(uint32_t p1, int32_t n1, int32_t n2)
{
    const uint32_t p2 = n2 << 5;
    const int32_t n3 = at<int32_t>(p2 + 2558600);
    const int32_t n4 = at<int32_t>(p2 + 2558604);
    const int32_t n5 = at<int32_t>(p2 + 2558592);
    if (p1 == 0)
        return n5 + n1 * (n3 * n4);
    const uint64_t w1 = at<un64>(p2 + 2558592);
    const uint64_t w2 = at<un64>(p2 + 2558600);
    const uint64_t w3 = at<un64>(p2 + 2558608);
    at<un64>(p1) = at<un64>(p2 + 2558584);
    at<un64>(p1 + 8) = w1;
    at<un64>(p1 + 16) = w2;
    at<un64>(p1 + 24) = w3;
    return n5 + n1 * (n3 * n4);
}

// iosGetFontDataWithJIS (0x1c9160)
int32_t iosGetFontDataWithJIS(uint32_t p1, int32_t n1, int32_t n2)
{
    const uint32_t p2 = n2 << 5;
    const int32_t n3 = at<int32_t>(p2 + 2558600);
    const int32_t n4 = at<int32_t>(p2 + 2558604);
    const int32_t n5 = at<int32_t>(p2 + 2558592);
    if (p1 == 0)
        return n5 + ((n1 >> 8) * 94 + (uint8_t)n1 - 3135) * (n3 * n4);
    const uint64_t w1 = at<un64>(p2 + 2558592);
    const uint64_t w2 = at<un64>(p2 + 2558600);
    const uint64_t w3 = at<un64>(p2 + 2558608);
    at<un64>(p1) = at<un64>(p2 + 2558584);
    at<un64>(p1 + 8) = w1;
    at<un64>(p1 + 16) = w2;
    at<un64>(p1 + 24) = w3;
    return n5 + ((n1 >> 8) * 94 + (uint8_t)n1 - 3135) * (n3 * n4);
}

// iosGetFontDataWithSJIS (0x1c91f8)
int32_t iosGetFontDataWithSJIS(uint32_t p1, int32_t n1, int32_t n2)
{
    int32_t n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{};
    uint64_t w1{}, w2{}, w3{}, w4{}, w5{}, w6{};
    uint32_t p2{};
    n3 = (uint8_t)n1;
    n4 = (uint8_t)(n1 >> 8);
    w1 = sx64(n4) + 0xffffffffffffff7full;
    w2 = sx64(n3) + 0xffffffffffffffc0ull;
    p2 = (n2 << 5) + 2558584;
    n5 = (w1 < 0x1full ? (uint32_t)w1 : (uint32_t)(sx64(n4) + 0xffffffffffffff20ull < 0x10ull ? n4 - 193 : n4)) << 1;
    if (w2 >= 0x3full)
    {
        w3 = sx64(n3) + 0xffffffffffffff61ull;
        if (sx64(n3) + 0xffffffffffffff80ull >= 0x1full)
        {
            if (w3 >= 0x5eull)
            {
                n6 = n5 + 1;
                goto L_1c9280;
            }
            n5 += 1;
            n3 = (uint32_t)w3;
        }
        else
            n3 -= 65;
    }
    else
        n3 = (uint32_t)w2;
    n6 = n5 + 1;
L_1c9280:;
    n7 = at<int32_t>(p2 + 20);
    n8 = at<int32_t>(p2 + 16);
    n9 = at<int32_t>(p2 + 8);
    n10 = (n6 << 8) + n3 + 8225;
    if (p1 == 0)
        return n9 + ((n10 >> 8) * 94 + (uint8_t)n10 - 3135) * (n8 * n7);
    w4 = at<un64>(p2 + 8);
    w5 = at<un64>(p2 + 16);
    w6 = at<un64>(p2 + 24);
    at<un64>(p1) = at<un64>(p2);
    at<un64>(p1 + 8) = w4;
    at<un64>(p1 + 16) = w5;
    at<un64>(p1 + 24) = w6;
    return n9 + ((n10 >> 8) * 94 + (uint8_t)n10 - 3135) * (n8 * n7);
}

// iosGetFontDataWithEUC (0x1c9320)
int32_t iosGetFontDataWithEUC(uint32_t p1, int32_t n1, int32_t n2)
{
    int32_t n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{};
    uint64_t w1{}, w2{}, w3{}, w4{}, w5{}, w6{};
    uint32_t p2{};
    n3 = kernel_sub_001C8B98(n1);
    n4 = (uint8_t)n3;
    n5 = (uint8_t)(n3 >> 8);
    w1 = sx64(n4) + 0xffffffffffffffc0ull;
    w2 = sx64(n5) + 0xffffffffffffff7full;
    p2 = (n2 << 5) + 2558584;
    n6 = (w2 < 0x1full ? (uint32_t)w2 : (uint32_t)(sx64(n5) + 0xffffffffffffff20ull < 0x10ull ? n5 - 193 : n5)) << 1;
    if (w1 >= 0x3full)
    {
        w3 = sx64(n4) + 0xffffffffffffff61ull;
        if (sx64(n4) + 0xffffffffffffff80ull >= 0x1full)
        {
            if (w3 >= 0x5eull)
            {
                n7 = n6 + 1;
                goto L_1c93c8;
            }
            n6 += 1;
            n4 = (uint32_t)w3;
        }
        else
            n4 -= 65;
    }
    else
        n4 = (uint32_t)w1;
    n7 = n6 + 1;
L_1c93c8:;
    n8 = at<int32_t>(p2 + 8);
    n9 = at<int32_t>(p2 + 20);
    n10 = at<int32_t>(p2 + 16);
    n11 = (n7 << 8) + n4 + 8225;
    if (p1 == 0)
        return n8 + ((n11 >> 8) * 94 + (uint8_t)n11 - 3135) * (n10 * n9);
    w4 = at<un64>(p2 + 8);
    w5 = at<un64>(p2 + 16);
    w6 = at<un64>(p2 + 24);
    at<un64>(p1) = at<un64>(p2);
    at<un64>(p1 + 8) = w4;
    at<un64>(p1 + 16) = w5;
    at<un64>(p1 + 24) = w6;
    return n8 + ((n11 >> 8) * 94 + (uint8_t)n11 - 3135) * (n10 * n9);
}

// iosGetFontIDWithSJIS (0x1c9498)
int32_t iosGetFontIDWithSJIS(int32_t n1)
{
    int32_t n2 = (uint8_t)n1;
    const int32_t n3 = (uint8_t)(n1 >> 8);
    const uint64_t w1 = sx64(n2) + 0xffffffffffffffc0ull;
    const uint64_t w2 = sx64(n3) + 0xffffffffffffff7full;
    int32_t n4 = (w2 < 0x1full ? (uint32_t)w2 : (uint32_t)(sx64(n3) + 0xffffffffffffff20ull < 0x10ull ? n3 - 193 : n3)) << 1;
    int32_t n5{}, n6{};
    if (w1 >= 0x3full)
    {
        if (sx64(n2) + 0xffffffffffffff80ull >= 0x1full)
        {
            const uint64_t w3 = sx64(n2) + 0xffffffffffffff61ull;
            if (w3 >= 0x5eull)
            {
                n5 = n4 + 1;
                n6 = (n5 << 8) + n2 + 8225;
                return (n6 >> 8) * 94 + (uint8_t)n6 - 3135;
            }
            n4 += 1;
            n2 = (uint32_t)w3;
        }
        else
            n2 -= 65;
    }
    else
        n2 = (uint32_t)w1;
    n5 = n4 + 1;
    n6 = (n5 << 8) + n2 + 8225;
    return (n6 >> 8) * 94 + (uint8_t)n6 - 3135;
}

// iosGetFontIDWithEUC (0x1c9550)
int32_t iosGetFontIDWithEUC(int32_t n1)
{
    const int32_t n2 = kernel_sub_001C8B98(n1);
    int32_t n3 = (uint8_t)n2;
    const int32_t n4 = (uint8_t)(n2 >> 8);
    const uint64_t w1 = sx64(n3) + 0xffffffffffffffc0ull;
    const uint64_t w2 = sx64(n4) + 0xffffffffffffff7full;
    int32_t n5 = (w2 < 0x1full ? (uint32_t)w2 : (uint32_t)(sx64(n4) + 0xffffffffffffff20ull < 0x10ull ? n4 - 193 : n4)) << 1;
    int32_t n6{}, n7{};
    if (w1 >= 0x3full)
    {
        const uint64_t w3 = sx64(n3) + 0xffffffffffffff61ull;
        if (sx64(n3) + 0xffffffffffffff80ull >= 0x1full)
        {
            if (w3 >= 0x5eull)
            {
                n6 = n5 + 1;
                n7 = (n6 << 8) + n3 + 8225;
                return (n7 >> 8) * 94 + (uint8_t)n7 - 3135;
            }
            n5 += 1;
            n3 = (uint32_t)w3;
        }
        else
            n3 -= 65;
    }
    else
        n3 = (uint32_t)w1;
    n6 = n5 + 1;
    n7 = (n6 << 8) + n3 + 8225;
    return (n7 >> 8) * 94 + (uint8_t)n7 - 3135;
}

// iosEntryLocaleFontNoLoad (0x1c9620)
int32_t iosEntryLocaleFontNoLoad(int32_t n1, uint32_t p1)
{
    const uint64_t w1 = at<un64>(p1 + 8);
    const uint64_t w2 = at<un64>(p1 + 16);
    const uint64_t w3 = at<un64>(p1 + 24);
    at<un64>(g::a_00270a78) = at<un64>(p1);
    at<un64>(g::a_00270a80) = w1;
    at<un64>(g::a_00270a88) = w2;
    at<un64>(g::a_00270a90) = w3;
    g::i32_00270a80 = n1;
    return n1;
}

// iosGetFontInfo (0x1c9678)
uint64_t iosGetFontInfo(uint32_t p1, int32_t n1)
{
    const uint32_t p2 = n1 << 5;
    const uint64_t w1 = at<un64>(p2 + 2558584);
    const uint64_t w2 = at<un64>(p2 + 2558592);
    const uint64_t w3 = at<un64>(p2 + 2558600);
    const uint64_t w4 = at<un64>(p2 + 2558608);
    at<un64>(p1) = w1;
    at<un64>(p1 + 8) = w2;
    at<un64>(p1 + 16) = w3;
    at<un64>(p1 + 24) = w4;
    return w1;
}

// _isysRecvSubMsg (0x1c9738)
int32_t _isysRecvSubMsg(gptr<S2161> p1, int32_t n1, int32_t n2)
{
    const int32_t n3 = p1->i32_0000;
    if (n3 != n2)
        return 0;
    const int32_t n5 = p1->i32_0010;
    if (n5 == p1->i32_000c)
        return 0;
    lib::memcpy(n1, p1->i32_0004 + n5 * n3, n2);
    const int32_t n6 = p1->i32_0010;
    p1->i32_0010 = !(n6 + 1 < p1->i32_0008) ? 0 : n6 + 1;
    return 1;
}

// _isysSendSubMsg (0x1c97a8)
float _isysSendSubMsg(gptr<S2162> p1, int32_t n1, int32_t n2, float x1)
{
    const int32_t n3 = p1->i32_0000;
    if (n3 != n2)
        return x1;
    const int32_t n4 = p1->i32_000c;
    const int32_t n5 = p1->i32_0008;
    const int32_t n6 = n4 + 1 < n5 ? n4 + 1 : 0;
    const int32_t n7 = n6 + 1;
    if (!(n6 != p1->i32_0010))
        p1->i32_0010 = n7 >= n5 ? 0 : n7;
    lib::memcpy(p1->i32_0004 + n4 * n3, n1, n2);
    p1->i32_000c = n6;
    return 0.0f;
}

// InitSubThread (0x1c9828)
void InitSubThread()
{
    isysInitGroup(g::a_001e1558);
}

// isysInitSubThreadExecEnv (0x1c9848)
void isysInitSubThreadExecEnv(gptr<S2163> p1, int32_t n1)
{
    int32_t n2{}, n3{}, n4{};
    uint32_t p2{};
    n2 = p1->u8_0008;
    if ((uint32_t)(n2 - 6) >= 28u)
        p2 = 0;
    else
    {
        switch (n2 - 6)
        {
        case 0: case 3: case 5: case 6: case 7: case 8: case 16: case 23: case 27:
        {
            p2 = (uint32_t)p1 + 32;
            goto L_1c9884;
        }
        case 1: case 2: case 4: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 17: case 18: case 19: case 20: case 21: case 22: case 24: case 25: case 26:
        {
            p2 = 0;
            goto L_1c9884;
        }
        default: __builtin_unreachable();
        }
    }
L_1c9884:;
    n3 = at<int32_t>(p2 + 12);
    n4 = at<int32_t>(p2 + 20);
    at<int32_t>(p2 + 4) = n1;
    at<int32_t>(p2) = n1;
    at<int32_t>(p2 + 16) = n3 + n4;
}

// isysDeleteSubThread (0x1c9928)
int32_t isysDeleteSubThread(gptr<S1105> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    int32_t n8{}, n9{}, n10{};
    uint32_t p2{}, nd{};
    float xd{};
    n8 = p1->u8_0008;
    if ((uint32_t)(n8 - 6) >= 28u)
        p2 = 0;
    else
    {
        switch (n8 - 6)
        {
        case 0: case 3: case 5: case 6: case 7: case 8: case 16: case 23: case 27:
        {
            p2 = (uint32_t)p1 + 32;
            goto L_1c996c;
        }
        case 1: case 2: case 4: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 17: case 18: case 19: case 20: case 21: case 22: case 24: case 25: case 26:
        {
            p2 = 0;
            goto L_1c996c;
        }
        default: __builtin_unreachable();
        }
    }
L_1c996c:;
    n9 = at<int32_t>(p2 + 24);
    if (n9 == 0)
        return n9;
    n10 = at<int32_t>(p2 + 12);
    return slot::iosFree(n10, n1, n2, n3, n4, n5, n6, n7, fr + 16, xd, nd, 0x0u);
}

// isysDumpSubThreadStatus (0x1c9990)
int32_t isysDumpSubThreadStatus(gptr<S2165> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    int32_t n6{}, n7{}, n8{}, n9{}, n10{};
    uint32_t nd{};
    float xd{}, x1{};
    n6 = p1->u8_0008;
    if ((uint32_t)(n6 - 6) >= 28u)
        n7 = 0;
    else
    {
        switch (n6 - 6)
        {
        case 0: case 3: case 5: case 6: case 7: case 8: case 16: case 23: case 27:
        {
            n7 = (uint32_t)p1 + 32;
            goto L_1c99dc;
        }
        case 1: case 2: case 4: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 17: case 18: case 19: case 20: case 21: case 22: case 24: case 25: case 26:
        {
            n7 = 0;
            goto L_1c99dc;
        }
        default: __builtin_unreachable();
        }
    }
L_1c99dc:;
    n8 = slot::iosMallocAlign(g::a_001e0c88, 256, 4, n1, n2, n3, n4, n5, fr, xd, nd, 0x1c99f4u);
    n9 = slot::iosMallocAlign(g::a_001e0c88, 256, 4, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1c9a08u);
    tick(8);
    isysSearchModuleFuncNameByAddr(n8, n9, at<int32_t>(n7), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    slot::iosFree(n9, 0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1c9a24u);
    n10 = slot::iosFree(n8, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr + 32, x1, nd, 0x0u);
    r_f0 = x1;
    return n10;
}

// isysInitSubThreadObj (0x1ca1c0)
void isysInitSubThreadObj(gptr<S1105> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n7{}, n8{};
    uint32_t p2{}, nd{};
    float xd{};
    n7 = p1->u8_0008;
    if ((uint32_t)(n7 - 6) < 28u)
    {
        switch (n7 - 6)
        {
        case 0: case 3: case 5: case 6: case 7: case 8: case 16: case 23: case 27:
        {
            p2 = (uint32_t)p1 + 32;
            goto L_1ca21c;
        }
        case 1: case 2: case 4: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 17: case 18: case 19: case 20: case 21: case 22: case 24: case 25: case 26:
        {
            goto L_1ca218;
        }
        default: __builtin_unreachable();
        }
    }
L_1ca218:;
    p2 = 0;
L_1ca21c:;
    n8 = slot::iosMallocAlign(p1->p_0000, n2, 16, n2, n3, n4, n5, n6, fr, xd, nd, 0x1ca22cu);
    at<int32_t>(p2 + 12) = n8;
    if (n8 == 0)
        return;
    at<int32_t>(p2 + 16) = n8 + n2;
    at<int32_t>(p2 + 24) = 1;
    at<int32_t>(p2 + 4) = n1;
    at<int32_t>(p2 + 20) = n2;
    at<int32_t>(p2) = n1;
    slot::isysAddGroupWithLinkParam(p1, g::a_001e1558, 0, 0, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1ca270u);
}

// isysCreateSubThreadS (0x1ca290)
int32_t isysCreateSubThreadS(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{}, p1{}, p2{};
    float x1{};
    int32_t n7{}, n8{}, n9{};
    p1 = slot::_isysCreateObj(n2, 3, 64, n3 + 16, g::a_001c9928, 4, n4, n5, fr, x1, nd, 0x1ca2d0u);
    if (p1 == 0)
    {
        r_f0 = x1;
        return p1;
    }
    n7 = at<uint8_t>(p1 + 8);
    if ((uint32_t)(n7 - 6) >= 28u)
        p2 = 0;
    else
    {
        switch (n7 - 6)
        {
        case 0: case 3: case 5: case 6: case 7: case 8: case 16: case 23: case 27:
        {
            p2 = p1 + 32;
            goto L_1ca314;
        }
        case 1: case 2: case 4: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 17: case 18: case 19: case 20: case 21: case 22: case 24: case 25: case 26:
        {
            p2 = 0;
            goto L_1ca314;
        }
        default: __builtin_unreachable();
        }
    }
L_1ca314:;
    n8 = slot::iosMallocAlign(at<int32_t>(p1), n3, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x1ca324u);
    at<int32_t>(p2 + 12) = n8;
    if (n8 == 0)
        n9 = -1;
    else
    {
        at<int32_t>(p2 + 24) = 1;
        at<int32_t>(p2 + 16) = n8 + n3;
        at<int32_t>(p2 + 4) = n1;
        at<int32_t>(p2 + 20) = n3;
        at<int32_t>(p2) = n1;
        slot::isysAddGroupWithLinkParam(p1, g::a_001e1558, 0, 0, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x1ca364u);
        n9 = 0;
    }
    r_f0 = x1;
    return n9 == 0 ? p1 : (uint32_t)0;
}

// isysSleepSubThreadM (0x1ca390)
int32_t isysSleepSubThreadM(int32_t n1, int32_t n2, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    if (n2 <= 0)
    {
        r_f0 = x1;
        return n1;
    }
    for (;;)
    {
        tick(32);
        uint32_t nd{};
        n1 = slot::isysSleepSubThread(fr, x1, nd, 0x1ca3b0u);
        if (n2 - 1 == 0)
        {
            r_f0 = x1;
            return n1;
        }
        n2 -= 1;
    }
}

// isysJumpSubThread (0x1ca3c8)
void isysJumpSubThread(int32_t n1, int32_t n2)
{
    uint32_t nd{}, p1{}, p2{};
    float xd{};
    int32_t n3{}, n4{}, n5{};
    p1 = slot::isysGetThisSubThread(xd, nd, 0x1ca3e4u);
    n3 = at<uint8_t>(p1 + 8);
    if ((uint32_t)(n3 - 6) >= 28u)
        p2 = 0;
    else
    {
        switch (n3 - 6)
        {
        case 0: case 3: case 5: case 6: case 7: case 8: case 16: case 23: case 27:
        {
            p2 = p1 + 32;
            goto L_1ca424;
        }
        case 1: case 2: case 4: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 17: case 18: case 19: case 20: case 21: case 22: case 24: case 25: case 26:
        {
            p2 = 0;
            goto L_1ca424;
        }
        default: __builtin_unreachable();
        }
    }
L_1ca424:;
    n4 = at<int32_t>(p2 + 20);
    n5 = at<int32_t>(p2 + 12);
    at<int32_t>(p2 + 4) = n1;
    at<int32_t>(p2) = n1;
    at<int32_t>(p2 + 16) = n5 + n4;
    g::i32_00270bc4 = n2;
    g::i32_00270bbc = at<int32_t>(p2 + 16);
    g::i32_00270bc8 = at<int32_t>(p2 + 4);
    slot::isysJumpSubThread_resume(g::i32_00270bc4, 2555904, 2555904, p2, g::i32_00270bbc, xd, nd, 0x0u);
}

// isysGetSubThreadStackUse (0x1ca4a8)
int32_t isysGetSubThreadStackUse(gptr<S2173> p1, float &r_f0)
{
    int32_t n1{}, n2{}, n3{}, n4{}, n5{};
    uint32_t p2{};
    n1 = p1->u8_0008;
    if ((uint32_t)(n1 - 6) >= 28u)
        p2 = 0;
    else
    {
        switch (n1 - 6)
        {
        case 0: case 3: case 5: case 6: case 7: case 8: case 16: case 23: case 27:
        {
            p2 = (uint32_t)p1 + 32;
            goto L_1ca4e4;
        }
        case 1: case 2: case 4: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 17: case 18: case 19: case 20: case 21: case 22: case 24: case 25: case 26:
        {
            p2 = 0;
            goto L_1ca4e4;
        }
        default: __builtin_unreachable();
        }
    }
L_1ca4e4:;
    n2 = at<int32_t>(p2 + 20);
    if (n2 > 0)
    {
        n3 = at<int32_t>(p2 + 12);
        n4 = n3;
        n5 = 0;
        for (;;)
        {
            if (at<uint8_t>(n4) != 254)
            {
                r_f0 = 1.0f - fdiv((float)n5, (float)n2);
                return n5;
            }
            if (n5 + 1 >= n2)
                break;
            n4 = n3 + (n5 + 1);
            n5 += 1;
        }
    }
    n5 = n2;
    r_f0 = 1.0f - fdiv((float)n5, (float)n2);
    return n5;
}

// isysGetSubThreadStackSize (0x1ca558)
int32_t isysGetSubThreadStackSize(gptr<S2174> p1)
{
    const int32_t n1 = p1->u8_0008;
    uint32_t p2{};
    if ((uint32_t)(n1 - 6) >= 28u)
    {
        p2 = 0;
        return at<int32_t>(p2 + 20);
    }
    switch (n1 - 6)
    {
    case 0: case 3: case 5: case 6: case 7: case 8: case 16: case 23: case 27:
    {
        p2 = (uint32_t)p1 + 32;
        return at<int32_t>(p2 + 20);
    }
    case 1: case 2: case 4: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 17: case 18: case 19: case 20: case 21: case 22: case 24: case 25: case 26:
    {
        p2 = 0;
        return at<int32_t>(p2 + 20);
    }
    default: __builtin_unreachable();
    }
}

// sndVabCreate (0x1caf10)
int32_t sndVabCreate()
{
    int32_t n1 = 2562520;
    uint32_t n2 = 0;
    int32_t n3 = 2562520;
    int32_t n4 = 0;
    uint32_t n5{};
    for (;;)
    {
        n5 = at<int32_t>(n1);
        if ((n5 & 1) == 0)
            break;
        if (n4 + 1 >= 20)
            return 0;
        n1 += 28;
        n2 += 28;
        n3 += 28;
        n4 += 1;
    }
    at<int32_t>(n3) = n5 | 1;
    at<int32_t>(2562520 + n2 + 4) = -1;
    at<int32_t>(n2 + 2562520 + 16) = 0;
    return n3;
}

// sndVabHDOpen (0x1cafa0)
void sndVabHDOpen(gptr<S2197> p1, int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    p1->i32_0008 = n2;
    p1->i32_000c = n1;
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::Sg2VabHdOpen(n1, fr, xd, nd, 0x1cafc0u);
    p1->i32_0004 = n3;
    if (n3 < 0)
        return;
    const int32_t n4 = p1->i32_0010;
    if (n4 == 0)
        return;
    slot::Sg2VabBdOpen(n3, n4, sp, xd, nd, 0x0u);
}

// sndVabHDClose (0x1caff8)
void sndVabHDClose(gptr<S2196> p1, uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    slot::Sg2VabClose(p1->i32_0004, sp, xd, nd, 0x0u);
}

// sndBDOpen (0x1cb010)
void sndBDOpen(gptr<S2196> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    tick(8);
    const int32_t n5 = iosAllocIopHeap(n3, fr);
    int32_t n6{};
    uint32_t nd{};
    float xd{};
    if (n5 != 0)
        n6 = 0;
    else
    {
        slot::iosJumpRecoverPoint(g::a_001e45a0, 0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1cb06cu);
        n6 = 0;
    }
    for (;;)
    {
        tick(32);
        int32_t n10{}, n7{}, n14{}, n8{}, n11{}, n12{}, n13{}, n9{};
        float x4{}, x3{}, x7{}, x2{}, x5{}, x8{}, x6{}, x1{};
        const int32_t n15 = slot::dyn(n1, n7, n8, n9, n10, n11, n12, n13, n14, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x1cb104u);
        if (n15 == 0)
            break;
        tick(8);
        iosEE2IopRequest(n2, n5, n15, fr);
        for (;;)
        {
            tick(32);
            tick(8);
            const int32_t n16 = iosEE2IopEndChk();
            if (n16 != 0)
                break;
            if (n4 != 0)
                slot::dyn(n4, n5, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x1cb0a0u);
        }
        const int32_t n17 = slot::Sg2DmaTransVoice(n5, p1->i32_0010 + n6, n15, fr, xd, nd, 0x1cb0c0u);
        for (;;)
        {
            tick(32);
            const int32_t n18 = slot::Sg2DmaTransStatus(n17, fr, xd, nd, 0x1cb0f0u);
            if (n18 == 0)
                break;
            if (n4 != 0)
                slot::dyn(n4, slot::reg(4), slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x1cb0e8u);
            else
            {
                tick(8);
                iosWaitIdleThread(slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
            }
        }
        n6 += n15;
    }
    const int32_t n19 = p1->i32_0004;
    if (n19 >= 0)
    {
        const int32_t n20 = p1->i32_0010;
        if (n20 != 0)
            slot::Sg2VabBdOpen(n19, n20, fr, xd, nd, 0x1cb130u);
    }
    tick(8);
    iosFreeIopHeap(n5, fr);
}

// sndVabInit (0x1cb170)
int32_t sndVabInit()
{
    int32_t n1 = 2562520;
    int32_t n2 = 19;
    for (;;)
    {
        const int32_t n3 = at<int32_t>(n1) & 0xfffffffeu;
        at<int32_t>(n1) = n3;
        if (n2 - 1 < 0)
            return n3;
        n1 += 28;
        n2 -= 1;
    }
}

// setSoundMode (0x1cb430)
int32_t setSoundMode(int32_t n1)
{
    const int32_t n2 = n1 == 0 ? 2 : 1;
    g::i32_001e1560 = n2;
    uint32_t nd{};
    float xd{};
    return slot::Sg2SlotSetOutputMode(n2, xd, nd, 0x0u);
}

// iosAllocIopHeap (0x1cb478)
int32_t iosAllocIopHeap(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    tick(8);
    iosWaitIopSema(fr);
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::sceSifAllocIopHeap(n1, fr, xd, nd, 0x1cb494u);
    tick(8);
    iosSignalIopSema(fr);
    if (n2 == 0)
        return n2;
    tick(8);
    iosWaitIopSema(fr);
    tick(8);
    LoaderSysEntryExternalIopMemoryList(n2);
    tick(8);
    iosSignalIopSema(fr);
    return n2;
}

// iosFreeIopHeap (0x1cb4d0)
void iosFreeIopHeap(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    tick(8);
    iosWaitIopSema(fr);
    uint32_t nd{};
    float xd{};
    slot::sceSifFreeIopHeap(n1, fr, xd, nd, 0x1cb4ecu);
    tick(8);
    LoaderSysDeleteExternalIopMemoryList(n1);
    tick(8);
    iosSignalIopSema(fr);
}

// iosLoadIopModule (0x1cb518)
void iosLoadIopModule(int32_t n1, uint64_t w1, uint64_t w2, uint64_t w3, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    tick(8);
    const int32_t n2 = iosLoaderFOpen(n1, 1, fr);
    if (n2 < 0)
        return;
    tick(8);
    const int32_t n3 = iosLoaderGetFileSize(n2);
    uint32_t nd{};
    float xd{};
    const int32_t n4 = slot::iosMallocAlign(g::a_001e0c88, n3, 64, 0, 0, 0, 0, 0, fr, xd, nd, 0x1cb580u);
    tick(8);
    iosLoaderFRead(n2, n4, n3, fr);
    tick(8);
    LoaderSysLoadIopModuleFromEEBuffer(w1, n4, n3, w2, w3, sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
    slot::iosFree(n4, 0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1cb5b8u);
    tick(8);
    iosLoaderFClose(n2, fr);
}

// iosGetIopTotalFreeMemSize (0x1cb5e8)
int32_t iosGetIopTotalFreeMemSize(uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    tick(8);
    iosWaitIopSema(fr);
    uint32_t nd{};
    float xd{};
    slot::sceSifInitRpc(fr, xd, nd, 0x1cb604u);
    slot::sceSifInitIopHeap(fr, xd, nd, 0x1cb60cu);
    tick(8);
    const int32_t n1 = sceSifQueryTotalFreeMemSize(fr);
    tick(8);
    const float x1 = iosSignalIopSema(fr);
    r_f0 = x1;
    return n1;
}

// iosGetIopTotalMemSize (0x1cb630)
int32_t iosGetIopTotalMemSize()
{
    const int32_t n1 = LoaderSysCheckCDBootMode();
    return n1 != 0 ? 2097152 : 8388608;
}

// iosWaitIopSema (0x1cb660)
void iosWaitIopSema(uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    slot::WaitSema(g::i32_00271c10, sp, xd, nd, 0x0u);
}

// iosSignalIopSema (0x1cb680)
float iosSignalIopSema(uint32_t sp)
{
    uint32_t nd{};
    float x1{};
    slot::SignalSema(g::i32_00271c10, sp, x1, nd, 0x0u);
    return x1;
}

// InitIopDev (0x1cb6a0)
void InitIopDev(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n1 = iosCreateSema(1, 1, fr);
    g::i32_00271c10 = n1;
}

// kernel_sub_001CB6D0 (0x1cb6d0)
void kernel_sub_001CB6D0(uint32_t sp)
{
    const uint32_t fr = sp - 480;
    uint32_t nd{};
    float xd{}, x4{}, x3{}, x7{}, x2{}, x5{}, x8{}, x6{}, x1{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n13{}, n14{}, n15{}, n16{}, n17{}, n6{}, n10{}, n7{}, n8{}, n11{}, n12{}, n9{};
    for (;;)
    {
        tick(32);
        slot::WaitSema(g::i32_00271c40, fr, xd, nd, 0x1cb71cu);
        at<int32_t>(fr) = 0;
        n1 = slot::sceSifCallRpc(2563144, 1, 1, 2563200, 32, fr + 16, 32, g::a_001cb948, fr, xd, nd, 0x1cb74cu);
        if (n1 == 0)
        {
            if (g::i32_001e156c != 0)
            {
                slot::WaitSema(g::i32_00271c40, fr, xd, nd, 0x1cb76cu);
                slot::SignalSema(g::i32_00271c40, fr, xd, nd, 0x1cb77cu);
            }
            n2 = at<uint8_t>(fr + 16);
            if (n2 != 0)
            {
                n3 = fr + 18;
                n4 = 0;
                for (;;)
                {
                    tick(32);
                    n5 = g::i32_001e156c;
                    if (at<uint8_t>(n3) != 0)
                    {
                        if (n5 == 0)
                            n13 = 0;
                        else
                        {
                            slot::WaitSema(g::i32_00271c40, fr, xd, nd, 0x1cb7c0u);
                            at<int32_t>(2563200) = 0;
                            at<int32_t>(fr) = 0;
                            n13 = slot::sceSifCallRpc(2563144, 3, 1, 2563200, 32, fr + 144, 32, g::a_001cb948, fr, xd, nd, 0x1cb7ecu);
                        }
                        if (n13 != 0)
                            n2 = at<uint8_t>(fr + 16);
                        else
                        {
                            if (g::i32_001e156c != 0)
                            {
                                slot::WaitSema(at<int32_t>(2563136), fr, xd, nd, 0x1cb80cu);
                                slot::SignalSema(at<int32_t>(2563136), fr, xd, nd, 0x1cb814u);
                            }
L_1cb828:;
                            for (;;)
                            {
                                tick(32);
                                n14 = g::i32_001e156c;
                                for (;;)
                                {
                                    tick(32);
                                    if (n14 == 0)
                                        n15 = 0;
                                    else
                                    {
                                        slot::WaitSema(g::i32_00271c40, fr, xd, nd, 0x1cb840u);
                                        at<int32_t>(2563200) = n4;
                                        at<int32_t>(fr) = 0;
                                        n15 = slot::sceSifCallRpc(2563144, 2, 1, 2563200, 32, fr + 272, 32, g::a_001cb948, fr, xd, nd, 0x1cb86cu);
                                    }
                                    if (n15 != 0)
                                        break;
                                    if (g::i32_001e156c == 0)
                                        n16 = at<int8_t>(fr + 273);
                                    else
                                    {
                                        slot::WaitSema(at<int32_t>(2563136), fr, xd, nd, 0x1cb88cu);
                                        slot::SignalSema(at<int32_t>(2563136), fr, xd, nd, 0x1cb894u);
                                        n16 = at<int8_t>(fr + 273);
                                    }
                                    if (n16 == 0)
                                        goto L_1cb8c0;
                                    n17 = g::i32_001e1570;
                                    if (n17 == 0)
                                        goto L_1cb828;
                                    slot::dyn(n17, fr + 272, n6, n7, n8, n9, n10, n11, n12, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x1cb8b4u);
                                    n14 = g::i32_001e156c;
                                }
                                n2 = at<uint8_t>(fr + 16);
                                goto L_1cb8c4;
                            }
L_1cb8c0:;
                            n2 = at<uint8_t>(fr + 16);
                        }
                    }
L_1cb8c4:;
                    if (n4 + 1 >= n2)
                        break;
                    n3 += 1;
                    n4 += 1;
                }
            }
            tick(8);
            waitVscheduler(n8, n9, n10, n11, n12, fr);
        }
    }
}

// iosKeybdInit (0x1cb8e8)
void iosKeybdInit(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    g::i32_001e156c = 0;
    uint32_t nd{};
    float xd{};
    slot::sceSifInitRpc(fr, xd, nd, 0x1cb908u);
}

// kernel_sub_001CB948 (0x1cb948)
int32_t kernel_sub_001CB948(uint32_t sp, float &r_f0)
{
    uint32_t nd{};
    float x1{};
    const int32_t n1 = slot::iSignalSema(g::i32_00271c40, sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n1;
}

// iosKeybdGetInfo (0x1cb968)
int32_t iosKeybdGetInfo(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    slot::WaitSema(g::i32_00271c40, fr, xd, nd, 0x1cb988u);
    at<int32_t>(fr) = 0;
    float x1{};
    const int32_t n2 = slot::sceSifCallRpc(2563144, 1, 1, 2563200, 32, n1, 32, g::a_001cb948, fr, x1, nd, 0x1cb9bcu);
    r_f0 = x1;
    return n2;
}

// kernel_sub_001CB9D0 (0x1cb9d0)
void kernel_sub_001CB9D0(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 544;
    int32_t n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{};
    uint32_t nd{};
    float xd{};
    uint64_t w1{}, w2{};
    n6 = g::i32_001e1574;
    for (;;)
    {
        tick(32);
        if (n6 == 0)
            n7 = 0;
        else
        {
            slot::WaitSema(g::i32_00272d20, fr, xd, nd, 0x1cba20u);
            at<int32_t>(fr) = 0;
            n7 = slot::sceSifCallRpc(2567360, 1, 1, 2567424, 32, fr + 16, 32, g::a_001cbc98, fr, xd, nd, 0x1cba50u);
        }
        n6 = g::i32_001e1574;
        if (n7 == 0)
        {
            if (n6 != 0)
            {
                slot::WaitSema(g::i32_00272d20, fr, xd, nd, 0x1cba70u);
                slot::SignalSema(g::i32_00272d20, fr, xd, nd, 0x1cba80u);
            }
            n8 = at<uint8_t>(fr + 16);
            if (n8 != 0)
            {
                n9 = fr + 18;
                n10 = 0;
                for (;;)
                {
                    tick(32);
                    n11 = g::i32_001e1574;
                    if (at<uint8_t>(n9) != 0)
                    {
                        if (n11 == 0)
                            n12 = 0;
                        else
                        {
                            slot::WaitSema(g::i32_00272d20, fr, xd, nd, 0x1cbab4u);
                            g::i32_00272d00 = 0;
                            at<int32_t>(fr) = 0;
                            n12 = slot::sceSifCallRpc(2567360, 3, 1, 2567424, 32, fr + 144, 32, g::a_001cbc98, fr, xd, nd, 0x1cbaecu);
                        }
                        if (n12 != 0)
                            n8 = at<uint8_t>(fr + 16);
                        else
                        {
                            if (g::i32_001e1574 != 0)
                            {
                                slot::WaitSema(g::i32_00272d20, fr, xd, nd, 0x1cbb10u);
                                slot::SignalSema(g::i32_00272d20, fr, xd, nd, 0x1cbb20u);
                            }
L_1cbb38:;
                            for (;;)
                            {
                                tick(32);
                                n13 = g::i32_001e1574;
                                for (;;)
                                {
                                    tick(32);
                                    if (n13 == 0)
                                        n14 = 0;
                                    else
                                    {
                                        slot::WaitSema(g::i32_00272d20, fr, xd, nd, 0x1cbb4cu);
                                        at<int32_t>(2567424) = n10;
                                        at<int32_t>(fr) = 0;
                                        n14 = slot::sceSifCallRpc(2567360, 2, 1, 2567424, 32, fr + 272, 32, g::a_001cbc98, fr, xd, nd, 0x1cbb78u);
                                    }
                                    if (n14 != 0)
                                        break;
                                    if (g::i32_001e1574 == 0)
                                        n15 = at<int8_t>(fr + 272);
                                    else
                                    {
                                        slot::WaitSema(at<int32_t>(2567456), fr, xd, nd, 0x1cbb98u);
                                        slot::SignalSema(at<int32_t>(2567456), fr, xd, nd, 0x1cbba0u);
                                        n15 = at<int8_t>(fr + 272);
                                    }
                                    if (n15 == 0)
                                        goto L_1cbc20;
                                    n1 = g::i32_001e1578;
                                    n16 = at<int8_t>(fr + 273);
                                    if (n1 == 0)
                                        goto L_1cbb38;
                                    n17 = at<int8_t>(fr + 274);
                                    n18 = at<int8_t>(fr + 275);
                                    n19 = at<int8_t>(fr + 276);
                                    at<int32_t>(fr + 440) = n16;
                                    at<int32_t>(fr + 444) = n17;
                                    at<int32_t>(fr + 448) = n18;
                                    at<int32_t>(fr + 452) = n19;
                                    at<int32_t>(fr + 432) = n10;
                                    at<int32_t>(fr + 436) = 0;
                                    w1 = at<un64>(fr + 440);
                                    w2 = at<un64>(fr + 448);
                                    at<un64>(fr + 400) = at<un64>(fr + 432);
                                    at<un64>(fr + 400 + 8) = w1;
                                    at<un64>(fr + 400 + 16) = w2;
                                    slot::dyn(n1, fr + 400, (uint32_t)w2, n19, n1, n2, n3, n4, n5, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x1cbc14u);
                                    n13 = g::i32_001e1574;
                                }
                                n8 = at<uint8_t>(fr + 16);
                                goto L_1cbc24;
                            }
L_1cbc20:;
                            n8 = at<uint8_t>(fr + 16);
                        }
                    }
L_1cbc24:;
                    if (n10 + 1 >= n8)
                        break;
                    n9 += 1;
                    n10 += 1;
                }
            }
            tick(8);
            waitVscheduler(n1, n2, n3, n4, n5, fr);
            n6 = g::i32_001e1574;
        }
    }
}

// iosMouseInit (0x1cbc48)
void iosMouseInit(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    g::i32_001e1574 = 0;
    uint32_t nd{};
    float xd{};
    slot::sceSifInitRpc(fr, xd, nd, 0x1cbc60u);
}

// kernel_sub_001CBC98 (0x1cbc98)
int32_t kernel_sub_001CBC98(uint32_t sp, float &r_f0)
{
    uint32_t nd{};
    float x1{};
    const int32_t n1 = slot::iSignalSema(g::i32_00272d20, sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n1;
}

// InitStrHash (0x1cbcd0)
void InitStrHash(gptr<S2245> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    int32_t n8{};
    if (n2 == 0)
        n8 = -2;
    else
    {
        int32_t n9 = -2;
        for (;;)
        {
            tick(32);
            const int32_t n10 = n2 >> 1;
            if (n10 == 0)
            {
                n8 = n9 + 1;
                break;
            }
            n2 = n10;
            n9 += 1;
        }
    }
    const int32_t n11 = 1 << ((n8 < 0 ? 0 : n8) & 0x1fu);
    p1->i32_0000 = n11;
    uint32_t nd{};
    float xd{};
    const int32_t n12 = slot::iosMallocAlign(n1, n11 << 2, 16, n3, n4, n5, n6, n7, fr, xd, nd, 0x1cbd2cu);
    const int32_t n13 = p1->i32_0000;
    p1->i32_0004 = n12;
    if (n13 <= 0)
        return;
    int32_t n14 = 0;
    uint32_t n15 = p1->i32_0004;
    for (;;)
    {
        tick(32);
        at<int32_t>((n14 << 2) + n15) = 0;
        if (!(n14 + 1 < p1->i32_0000))
            return;
        n14 += 1;
        n15 = p1->i32_0004;
    }
}

// ReleaseStrHashKeyAll (0x1cbec8)
int32_t ReleaseStrHashKeyAll(gptr<S2249> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float x1{};
    const int32_t n8 = slot::iosFree(p1->i32_0004, n1, n2, n3, n4, n5, n6, n7, fr, x1, nd, 0x1cbee0u);
    p1->i32_0004 = 0;
    p1->i32_0000 = 0;
    r_f0 = x1;
    return n8;
}

// DeleteStrHashKey (0x1cbef8)
void DeleteStrHashKey(gptr<S2250> p1, gptr<S2251> p2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    int32_t n1{}, n3{}, n5{}, n4{};
    uint32_t n2{}, p3{}, p4{}, n6{}, nd{};
    float xd{};
    n1 = p1->i32_0000;
    n2 = p1->i32_0004;
    n3 = at<int32_t>(((p2->i32_0000 & n1 - 1) << 2) + n2);
    if (n3 != 0)
    {
        p3 = n3;
        p4 = 0;
        for (;;)
        {
            n5 = at<int32_t>(p3 + 12);
            if ((uint32_t)p2 == p3)
                break;
            if (n5 == 0)
            {
                n4 = p3;
                goto L_1cbf5c;
            }
            p4 = p3;
            p3 = n5;
        }
        if (p4 == 0)
        {
            n6 = at<int32_t>(p3);
            at<int32_t>(((n6 & n1 - 1) << 2) + n2) = n5;
            return;
        }
        at<int32_t>(p4 + 12) = n5;
        return;
    }
    n4 = 0;
L_1cbf5c:;
    slot::iosJumpRecoverPoint(g::a_001e45d8, p2, n5, n4, n1, 0, 0, 0, fr + 16, xd, nd, 0x0u);
}

// kernel_sub_001DCDC0 (0x1dcdc0)
int32_t kernel_sub_001DCDC0(gptr<S2514> p1, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    uint32_t n1{}, n5{}, n6{}, p2{};
    uint64_t w1{}, w2{}, w3{}, w4{};
    int32_t n2{}, n3{}, n4{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{};
    bool b1{};
    n1 = p1->i32_0000;
    if (n1 >= 60u)
    {
        w1 = div_(n1, 60, fr);
        n2 = p1->i32_0004;
        at<int32_t>(fr + 16) = (int32_t)w1;
        at<int32_t>(fr + 20) = (uint32_t)(w1 >> 32);
        at<un64>(fr) = at<un64>(fr + 16);
        n3 = at<int32_t>(fr + 4);
        n4 = n2 + at<int32_t>(fr);
        p1->i32_0004 = n4;
        p1->i32_0000 = n3;
        if (n3 < 0)
        {
            p1->i32_0000 = n3 + 60;
            p1->i32_0004 = n4 - 1;
        }
    }
    n5 = p1->i32_0004;
    if (n5 < 60u)
        n6 = p1->i32_0008;
    else
    {
        w2 = div_(n5, 60, fr);
        n7 = p1->i32_0008;
        at<int32_t>(fr + 32) = (int32_t)w2;
        at<int32_t>(fr + 36) = (uint32_t)(w2 >> 32);
        at<un64>(fr) = at<un64>(fr + 32);
        n8 = at<int32_t>(fr + 4);
        n9 = n7 + at<int32_t>(fr);
        p1->i32_0008 = n9;
        p1->i32_0004 = n8;
        if (n8 < 0)
        {
            p1->i32_0004 = n8 + 60;
            p1->i32_0008 = n9 - 1;
        }
        n6 = p1->i32_0008;
    }
    if (n6 < 24u)
        n10 = p1->i32_0010;
    else
    {
        w3 = div_(n6, 24, fr);
        n11 = p1->i32_000c;
        at<int32_t>(fr + 48) = (int32_t)w3;
        at<int32_t>(fr + 52) = (uint32_t)(w3 >> 32);
        at<un64>(fr) = at<un64>(fr + 48);
        n12 = at<int32_t>(fr + 4);
        n13 = n11 + at<int32_t>(fr);
        p1->i32_000c = n13;
        p1->i32_0008 = n12;
        if (n12 < 0)
        {
            p1->i32_0008 = n12 + 24;
            p1->i32_000c = n13 - 1;
        }
        n10 = p1->i32_0010;
    }
    if (n10 < 12)
        n14 = p1->i32_0014;
    else
    {
        w4 = div_(n10, 12, fr);
        n15 = p1->i32_0014;
        at<int32_t>(fr + 64) = (int32_t)w4;
        at<int32_t>(fr + 68) = (uint32_t)(w4 >> 32);
        at<un64>(fr) = at<un64>(fr + 64);
        n10 = at<int32_t>(fr + 4);
        n16 = n15 + at<int32_t>(fr);
        p1->i32_0014 = n16;
        p1->i32_0010 = n10;
        if (n10 < 0)
        {
            p1->i32_0014 = n16 - 1;
            p1->i32_0010 = n10 + 12;
            n10 += 12;
        }
        n14 = p1->i32_0014;
    }
    if ((n14 & 3) != 0)
    {
        n17 = p1->i32_000c;
        n18 = 28;
    }
    else
    {
        if (100 == 0)
            trap(0x1dcfa0u);
        if (n14 % 100 == 0)
        {
            if (400 == 0)
                trap(0x1dcfc0u);
            if ((n14 + 1900) % 400 != 0)
            {
                n17 = p1->i32_000c;
                n18 = 28;
                goto L_1dcfd8;
            }
        }
        n17 = p1->i32_000c;
        n18 = 29;
    }
L_1dcfd8:;
    if (n17 > 0)
    {
        for (;;)
        {
            if (n10 == 1)
            {
                b1 = n18 < n17;
                if (!b1)
                    break;
            }
            else
            {
                p2 = (n10 << 2) + g::a_001e4a08;
                if (at<int32_t>(p2) >= n17)
                    return p2;
            }
            n17 = n10 == 1 ? int32_t(n17 - n18) : int32_t(n17 - at<int32_t>((n10 << 2) + g::a_001e4a08));
            p1->i32_000c = n17;
            p1->i32_0010 = n10 + 1;
            if (n10 + 1 != 12)
                n10 += 1;
            else
            {
                n19 = p1->i32_0014;
                p1->i32_0010 = 0;
                p1->i32_0014 = n19 + 1;
                if ((n19 + 1 & 3) == 0)
                {
                    if (100 == 0)
                        trap(0x1dd0f4u);
                    if ((n19 + 1) % 100 == 0)
                    {
                        if (400 == 0)
                            trap(0x1dd10cu);
                        if ((n19 + 1901) % 400 != 0)
                            goto L_1dd134;
                    }
                    n10 = 0;
                    n18 = 29;
                    continue;
                }
L_1dd134:;
                n10 = p1->i32_0010;
                n17 = p1->i32_000c;
                n18 = 28;
            }
        }
        return (int32_t)(b1);
    }
    do
    {
        p1->i32_0010 = n10 - 1;
        if (n10 - 1 == -1)
        {
            n20 = p1->i32_0014;
            p1->i32_0010 = 11;
            p1->i32_0014 = n20 - 1;
            if ((n20 - 1 & 3) != 0)
                n18 = 28;
            else
            {
                if (100 == 0)
                    trap(0x1dd030u);
                if ((n20 - 1) % 100 != 0)
                    n18 = 29;
                else
                {
                    if (400 == 0)
                        trap(0x1dd050u);
                    n18 = (n20 + 1899) % 400 != 0 ? 28 : 29;
                }
            }
        }
        n10 = p1->i32_0010;
        n17 = n10 == 1 ? int32_t(n17 + n18) : int32_t(n17 + at<int32_t>((n10 << 2) + 1985032));
        p1->i32_000c = n17;
    } while (n17 <= 0);
    return n17;
}

// div (0x1dd4b0)
uint64_t div_(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n3 = idiv(n1, n2);
    const int32_t n4 = irem(n1, n2);
    if (n2 == 0)
        trap(0x1dd4bcu);
    at<int32_t>(fr) = n3;
    at<int32_t>(fr + 4) = n4;
    uint32_t n5{};
    uint64_t w1{};
    int32_t n6{}, n7{};
    if (n1 < 0)
    {
        if (n4 <= 0)
        {
            n5 = n3;
            w1 = (uint64_t)at<uint32_t>(fr);
            return (sx64(n5) & 0xffffffff00000000ull | w1) & 0xffffffffull | (uint64_t)at<uint32_t>(fr + 4) << 32;
        }
        n6 = n3 - 1;
        n7 = n4 + n2;
    }
    else
    {
        if (n4 >= 0)
        {
            n5 = n3;
            w1 = (uint64_t)at<uint32_t>(fr);
            return (sx64(n5) & 0xffffffff00000000ull | w1) & 0xffffffffull | (uint64_t)at<uint32_t>(fr + 4) << 32;
        }
        n6 = n3 + 1;
        n7 = n4 - n2;
    }
    at<int32_t>(fr) = n6;
    at<int32_t>(fr + 4) = n7;
    n5 = n6;
    w1 = (uint64_t)at<uint32_t>(fr);
    return (sx64(n5) & 0xffffffff00000000ull | w1) & 0xffffffffull | (uint64_t)at<uint32_t>(fr + 4) << 32;
}

// powf (0x1dda28)
int32_t powf_(float x1, float x2, uint32_t sp, float &r_f0)
{
    float x3{};
    const int32_t n1 = __ieee754_powf(x1, x2, sp, x3);
    r_f0 = x3;
    return n1;
}

// __ieee754_sqrt (0x1dda58)
uint64_t __ieee754_sqrt(uint64_t w1, uint64_t w2)
{
    uint64_t w3{}, w4{};
    int32_t n1{}, n6{}, n9{}, n10{}, n11{}, n12{}, n14{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n24{}, n26{}, n27{}, n30{};
    double d1{};
    uint32_t n2{}, n3{}, n4{}, n5{}, n7{}, n8{}, n13{}, n15{}, n23{}, n25{}, n28{}, n29{}, n31{}, n32{}, n33{}, n34{};
    bool b1{};
    w3 = (uint64_t)((int64_t)w1 >> 32);
    if ((w3 & 0x7ff00000ull) != 0x7ff00000ull)
    {
        n1 = (int32_t)(uint32_t)w3 >> 20;
        if ((int64_t)w3 <= 0)
        {
            if ((w3 & 0x7fffffffull | sx64((int32_t)w1)) == 0ull)
                return w1;
            if ((int64_t)w3 < 0)
            {
                d1 = asdouble(w1) - asdouble(w1);
                return asbits(d1 / d1);
            }
        }
        if (n1 != 0)
        {
            n2 = (uint32_t)w3;
            n3 = (int32_t)w1;
        }
        else
        {
            if (w3 != 0ull)
                n4 = (int32_t)w1;
            else
            {
                n5 = (int32_t)w1;
                for (;;)
                {
                    n6 = n5 << 21;
                    w4 = w3 | sx64(n5 >> 11);
                    if (w4 != 0ull)
                        break;
                    n5 = n6;
                    w3 = w4;
                    n1 -= 21;
                }
                w3 = w4;
                n1 -= 21;
                n4 = n6;
            }
            if ((w3 & 0x100000ull) != 0ull)
            {
                n7 = 0;
                n8 = (uint32_t)w3;
            }
            else
            {
                n9 = (uint32_t)w3;
                n10 = 0;
                for (;;)
                {
                    n8 = n9 << 1;
                    if ((n8 & 0x100000u) != 0)
                    {
                        n7 = n10 + 1;
                        break;
                    }
                    n9 = n8;
                    n10 += 1;
                }
            }
            n1 = n1 - n7 + 1;
            n2 = n8 | n4 >> (0 - n7 & 0x1fu);
            n3 = n4 << (n7 & 0x1fu);
        }
        n11 = n2 & 0xfffffu | 0x100000u;
        if ((n1 - 1023 & 1) != 0)
        {
            n11 = n11 + (n11 + ((n3 & 0x80000000u) >> 31));
            n3 = n3 << 1;
        }
        n12 = 0;
        n13 = 2097152;
        n14 = n11 + (n11 + ((n3 & 0x80000000u) >> 31));
        n15 = n3 << 1;
        n16 = 0;
        for (;;)
        {
            n17 = n12 + n13;
            if (n14 < n17)
                n18 = n14;
            else
            {
                n18 = n14 - n17;
                n12 = n17 + n13;
                n16 += n13;
            }
            n19 = n15 << 1;
            n20 = n13 >> 1;
            n14 = n18 + (n18 + ((n15 & 0x80000000u) >> 31));
            if (n20 == 0)
                break;
            n13 = n20;
            n15 = n19;
        }
        n21 = 0;
        n22 = INT32_MIN;
        n23 = n19;
        n24 = 0;
        for (;;)
        {
            n25 = n21 + n22;
            b1 = n23 < n25;
            if (n12 >= n14)
            {
                n26 = n23 & 0x80000000u;
                if (n12 != n14)
                {
                    n27 = n23;
                    goto L_1ddc70;
                }
                if (b1)
                {
                    n28 = n26;
                    n23 = n23 << 1;
                    goto L_1ddc74;
                }
            }
            n29 = n25 + n22;
            if ((n25 & 0x80000000u) != 0x80000000u)
                n30 = n12;
            else
                n30 = (n29 & 0x80000000u) == 0 ? n12 + 1 : n12;
            n31 = n23 - n25;
            n27 = n31;
            n26 = n31 & 0x80000000u;
            n14 = n14 - n12 - (int32_t)(b1);
            n12 = n30;
            n21 = n29;
            n24 += n22;
L_1ddc70:;
            n28 = n26;
            n23 = n27 << 1;
L_1ddc74:;
            n22 = (uint32_t)n22 >> 1;
            n32 = n14 + (n14 + (n28 >> 31));
            if (n22 == 0)
                break;
            n14 = n32;
        }
        if ((n32 | n23) == 0)
            n33 = (uint32_t)n24 >> 1;
        else
        {
            if (cmp(1.0, 1.0) < 0)
                n34 = n24;
            else if (n24 != -1)
            {
                if (cmp(1.0, 1.0) <= 0)
                    n34 = n24 + (n24 & 1);
                else
                {
                    n34 = n24 + 2;
                    n16 = n24 == -2 ? n16 + 1 : n16;
                }
            }
            else
            {
                n34 = 0;
                n16 += 1;
            }
            n33 = n34 >> 1;
        }
        return (w2 & 0xffffffffull | sx64((n16 >> 1) + 1071644672 + ((n1 - 1023 >> 1) << 20)) << 32) & 0xffffffff00000000ull | (uint64_t)((n16 & 1) != 0 ? n33 | 0x80000000u : n33);
    }
    return asbits(asdouble(w1) * asdouble(w1) + asdouble(w1));
}

// __ieee754_powf (0x1de8f0)
int32_t __ieee754_powf(float x1, float x2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 96;
    float x3{}, x4{}, x50{}, x5{}, x27{}, x28{}, x29{}, x25{}, x26{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n9{}, n25{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n20{}, n23{}, n24{};
    uint32_t n7{}, n8{}, nd{}, p1{}, n19{}, n21{}, n22{};
    bool b1{}, b2{}, b3{};
    x3 = fin(x2);
    x4 = fin(x1);
    n1 = asint(x1);
    n2 = asint(x2);
    n3 = n2 & 0x7fffffffu;
    n4 = n1 & 0x7fffffffu;
    if (8388607 >= n3)
    {
        n5 = 2147483647;
        x1 = 1.0f;
    }
    else
    {
        if (n1 >= 0)
            n6 = 0;
        else if (1266679807 >= n3)
        {
            if (1065353215 >= n3)
            {
                n7 = 0;
                goto L_1de9ac;
            }
            n8 = 150 - (n3 >> 23);
            n9 = n3 >> (n8 & 0x1fu);
            if (n9 << (n8 & 0x1fu) != n3)
            {
                n7 = 0;
                goto L_1de9ac;
            }
            n6 = 2 - (n9 & 1);
        }
        else
            n6 = 2;
        n7 = n6;
L_1de9ac:;
        if (n3 != 1065353216)
        {
            if (n2 != 1073741824)
            {
                if (n2 == 1056964608 && n1 >= 0)
                {
                    n25 = slot::__ieee754_sqrtf(x1, x50, nd, 0x0u);
                    r_f0 = x50;
                    return n25;
                }
                slot::fabsf_(x1, fr, x5, nd, 0x1dea28u);
                b1 = 8388607 < n4;
                if (b1)
                {
                    n10 = (uint32_t)n1 >> 31;
                    if (n4 != 1065353216)
                    {
                        if ((n10 - 1 | n7) != 0)
                        {
                            if (1291845632 < n3)
                            {
                                if (1065353207 < n4)
                                {
                                    if (1065353223 >= n4)
                                    {
                                        x27 = x4 - 1.0f;
                                        x28 = x27 * 1.442688f;
                                        x29 = x27 * 7.052607e-06f - x27 * x27 * (0.5f - x27 * (0.3333333f - x27 * 0.25f)) * 1.4426949f;
                                        at<float>(fr) = x28 + x29;
                                        x25 = asfloat(at<int32_t>(fr) & 0xfffff000u);
                                        x26 = x29 - (fin(x25) - x28);
                                        goto L_1dedfc;
                                    }
                                    if (n2 > 0)
                                    {
                                        n5 = 1966080;
                                        x1 = g::f32_001e4bf4;
                                        goto L_1df0a8;
                                    }
                                }
                                else if (n2 < 0)
                                {
                                    n5 = 1966080;
                                    x1 = g::f32_001e4bf4;
                                    goto L_1df0a8;
                                }
                                r_f0 = 0.0f;
                                return 1966080;
                            }
                            n11 = n4 & 0x7fffffu;
                            n12 = n4 >> 23;
                            n13 = n12 - 127;
                            n14 = n11 | 0x3f800000u;
                            if ((int32_t)g::a_001cc471 >= n11)
                                n15 = 0;
                            else if (6140886 >= n11)
                                n15 = 1;
                            else
                            {
                                n14 -= 8388608;
                                n15 = 0;
                                n13 = n12 - 126;
                            }
                            x6 = fin(asfloat((uint32_t)n14));
                            p1 = n15 << 2;
                            x7 = fin(at<float>(p1 + 1985392));
                            x8 = x6 - x7;
                            x9 = fdiv(1.0f, x6 + x7);
                            x10 = x8 * x9;
                            at<float>(fr + 4) = x10;
                            x11 = fin(asfloat(at<int32_t>(fr + 4) & 0xfffff000u));
                            x12 = fin(asfloat((n14 >> 1 | 0x20000000u) + (n15 << 21) + 262144));
                            x13 = x10 * x10;
                            x14 = x9 * (x8 - x11 * x12 - x11 * (x6 - (x12 - x7)));
                            x15 = x11 * x11;
                            x16 = x13 * x13 * (x13 * (x13 * (x13 * (x13 * (x13 * 0.20697501f + 0.23066074f) + 0.2727281f) + 0.33333334f) + 0.42857143f) + 0.59999996f) + x14 * (x11 + x10);
                            at<float>(fr + 8) = x15 + 3.0f + x16;
                            x17 = fin(asfloat(at<int32_t>(fr + 8) & 0xfffff000u));
                            x18 = x11 * x17;
                            x19 = x14 * x17 + (x16 - (x17 - 3.0f - x15)) * x10;
                            at<float>(fr + 12) = x18 + x19;
                            x20 = fin(asfloat(at<int32_t>(fr + 12) & 0xfffff000u));
                            x21 = fin(at<float>(p1 + 1985400));
                            x22 = x20 * 0.961792f;
                            x23 = (float)n13;
                            x24 = x20 * 4.701738e-06f + (x19 - (x20 - x18)) * 0.96179664f + fin(at<float>(p1 + 1985408));
                            at<float>(fr + 16) = x22 + x24 + x21 + x23;
                            x25 = asfloat(at<int32_t>(fr + 16) & 0xfffff000u);
                            x26 = x24 - (fin(x25) - x23 - x21 - x22);
L_1dedfc:;
                            x30 = fin(x25);
                            x31 = (n10 - 1 | n7 - 1) != 0 ? 1.0f : -1.0f;
                            at<float>(fr + 20) = x2;
                            x32 = fin(asfloat(at<int32_t>(fr + 20) & 0xfffff000u));
                            x33 = x32 * x30;
                            x34 = (x3 - x32) * x30 + x3 * x26;
                            x35 = x34 + x33;
                            n16 = asint(x35);
                            n17 = n16 & 0x7fffffffu;
                            if (n16 <= 0)
                            {
                                b2 = 1123811328 < n17;
                                if (b2)
                                    n5 = (int32_t)(b2);
                                else
                                {
                                    if (n17 != 1123811328)
                                        goto L_1def10;
                                    if (x34 > x35 - x33)
                                    {
                                        n18 = n17 >> 23;
                                        goto L_1def14;
                                    }
                                    n5 = 1056964608;
                                }
                                x36 = x31 * 9.999999e-31f;
                                x37 = 9.999999e-31f;
                                goto L_1def08;
                            }
                            b3 = 1124139008 < n17;
                            if (b3)
                            {
                                x36 = x31 * 9.9999994e+29f;
                                x37 = 9.9999994e+29f;
                                n5 = (int32_t)(b3);
                                goto L_1def08;
                            }
                            if (n17 == 1124139008)
                            {
                                if (x35 - x33 >= x34 + 4.2995662e-08f)
                                {
                                    n18 = n17 >> 23;
                                    goto L_1def14;
                                }
                                x36 = x31 * 9.9999994e+29f;
                                x37 = 9.9999994e+29f;
                                n5 = 1056964608;
                                goto L_1def08;
                            }
L_1def10:;
                            n18 = n17 >> 23;
L_1def14:;
                            if (1056964608 >= n17)
                            {
                                n19 = asint(x35);
                                n20 = 0;
                            }
                            else
                            {
                                n21 = n16 + (8388608 >> (n18 - 126 & 0x1fu));
                                n22 = (uint8_t)(n21 >> 23) - 127;
                                x33 = x33 - fin(asfloat(n21 & ~(uint32_t)(8388607 >> (n22 & 0x1fu))));
                                n23 = (int32_t)(n21 & 0x7fffffu | 0x800000u) >> (23 - n22 & 0x1fu);
                                n19 = asint(x34 + x33);
                                n20 = n16 < 0 ? 0 - n23 : n23;
                            }
                            x38 = fin(asfloat(n19 & 0xfffff000u));
                            x39 = x38 * 0.69314575f;
                            x40 = (x34 - (x38 - x33)) * 0.6931471f + x38 * 1.4286065e-06f;
                            x41 = x39 + x40;
                            x42 = x41 * x41;
                            x43 = x40 - (x41 - x39);
                            x44 = x41 - x42 * (x42 * (x42 * (x42 * (x42 * 4.1381366e-08f + -1.6533902e-06f) + 6.613755e-05f) + -0.0027777776f) + 0.16666666f);
                            x45 = 1.0f - (fdiv(x41 * x44, x44 - 2.0f) - (x43 + x41 * x43) - x41);
                            n5 = n20 << 23;
                            n24 = asint(x45) + n5;
                            if (n24 >> 23 > 0)
                                x46 = asfloat((uint32_t)n24);
                            else
                                n5 = slot::scalbnf_(n20, x45, fr, x46, nd, 0x1df098u);
                            x1 = x31 * fin(x46);
                            goto L_1df0a8;
L_1def08:;
                            x1 = x36 * x37;
                            goto L_1df0a8;
                        }
                        x47 = x4 - x4;
                        r_f0 = fdiv(x47, x47);
                        return 1291845632;
                    }
                }
                if (n2 < 0)
                    x5 = fdiv(1.0f, fin(x5));
                x48 = fin(x5);
                if (n1 >= 0)
                {
                    n5 = (int32_t)(b1);
                    x1 = x5;
                }
                else if ((n4 - 1065353216 | n7) != 0)
                {
                    if (n7 == 1)
                        x5 = -x5;
                    n5 = 1;
                    x1 = x5;
                }
                else
                {
                    x49 = x48 - x48;
                    n5 = 1;
                    x1 = fdiv(x49, x49);
                }
            }
            else
            {
                n5 = 1056964608;
                x1 = x4 * x4;
            }
        }
        else
        {
            if (n2 < 0)
            {
                r_f0 = fdiv(1.0f, x4);
                return 1065353216;
            }
            n5 = 1065353216;
        }
    }
L_1df0a8:;
    r_f0 = x1;
    return n5;
}

// manager_sub_0107B2C8 (0x107b2c8)
void manager_sub_0107B2C8(uint32_t sp)
{
    const uint32_t fr = sp - 192;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::getDrawScreenWidth(xd, nd, 0x107b2e8u);
    const int32_t n2 = toint((float)(0 - n1) * 0.5f);
    const int32_t n3 = slot::getDrawScreenHeight(xd, nd, 0x107b310u);
    const int32_t n4 = slot::getDrawScreenHeight(xd, nd, 0x107b330u);
    const int32_t n5 = g::i32_01185cf4;
    const int32_t n6 = at<un32>(g::a_0118fec0);
    const int32_t n7 = g::i8_0118fec4;
    at<un64>(fr) = at<un64>(g::a_0118feb8);
    at<un32>(fr + 8) = n6;
    at<int8_t>(fr + 12) = n7;
    float x1{};
    if (n5 == 0)
    {
        const int32_t n8 = slot::getDrawScreenWidth(xd, nd, 0x107b3e8u);
        tick(8);
        iosSPrintf(fr + 16, g::a_0118fef0, sx64(fr), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd);
        x1 = (float)n2 + (float)n8 * 0.13f;
    }
    else
    {
        const int32_t n9 = slot::getDrawScreenWidth(xd, nd, 0x107b398u);
        tick(8);
        iosSPrintf(fr + 16, g::a_0118fec8, sx64(fr), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd);
        x1 = (float)n2 + (float)n9 * 0.16f;
    }
    tick(8);
    kColor(0, 1.0f, 0.39999998f, 0.39999998f, 1.0f);
    slot::kPrintf(toint(x1), toint((float)toint((float)(0 - n3) * 0.5f) + (float)n4 * 0.45f), g::a_0118ff20, sx64(fr + 16), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x107b46cu);
    tick(8);
    kColor(0, 1.0f, 1.0f, 1.0f, 1.0f);
}

// DEBUG_update_direction (0x107b4a8)
int32_t DEBUG_update_direction(gptr<S2559> p1, gptr<S2560> p2, int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(31);
    const uint32_t fr = sp - 288;
    float x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, xd{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{};
    q128 q1{};
    int32_t n2{}, n3{}, n4{};
    bool b1{}, b2{}, b3{}, b4{};
    uint32_t p3{}, nd{}, p4{}, p5{}, p6{};
    x2 = fin(x1);
    q1 = p2->q_0000;
    p1->q_0000 = q1;
    if (g::i32_01185cf4 == 0)
    {
        n2 = 0;
        vu.hset(2, q1.hi);
        return n2;
    }
    if ((g::i32_0118d680 & 3) != 0 || (g::i32_0118e618 & 3) != 0)
    {
        n2 = 0;
        vu.hset(2, q1.hi);
        return n2;
    }
    if (n1 == 0)
    {
        n3 = g::u8_0118e66f;
        n4 = g::u8_0118e66e;
        x3 = (float)n3;
    }
    else
    {
        n4 = g::u8_0118d6d6;
        x3 = (float)g::u8_0118d6d7;
    }
    x4 = -(fdiv(x3, 127.5f) - 1.0f);
    x5 = fdiv((float)n4, 127.5f) - 1.0f;
    x6 = x5 * x5 + x4 * x4;
    if (x6 >= 0.15999997f)
    {
        x7 = fsqrt(x6);
        x8 = fdiv(1.0f, x7);
        x9 = x4 * x8;
        x10 = x5 * x8;
        if (1.0f >= x7)
        {
            if (x10 < 0.0f)
                x10 = -x10;
            if (x9 < 0.0f)
                x9 = -x9;
            x11 = x9 * 0.39999998f;
            x12 = x10 * 0.39999998f;
            b1 = x5 >= 0.0f ? x5 < x12 : -x5 < x12;
            if (b1)
                x10 = 0.0f;
            else
            {
                b2 = x5 < 0.0f;
                if (b2)
                {
                    x13 = -x5;
                    x14 = -1.0f;
                }
                else
                {
                    if (!b2)
                    {
                        x15 = x5 - x12;
                        x14 = 1.0f;
                        goto L_107b684;
                    }
                    x13 = -x5;
                    x14 = 1.0f;
                }
                x15 = x13 - x12;
L_107b684:;
                x10 = x14 * (x15 * fdiv(x10, x10 - x12));
            }
            b3 = x4 >= 0.0f ? x4 < x11 : -x4 < x11;
            if (b3)
                x9 = 0.0f;
            else
            {
                b4 = x4 < 0.0f;
                if (b4)
                {
                    x16 = -x4;
                    x17 = -1.0f;
                }
                else
                {
                    if (!b4)
                    {
                        x18 = x4 - x11;
                        x17 = 1.0f;
                        goto L_107b70c;
                    }
                    x16 = -x4;
                    x17 = 1.0f;
                }
                x18 = x16 - x11;
L_107b70c:;
                x9 = x17 * (x18 * fdiv(x9, x9 - x11));
            }
        }
    }
    else
    {
        x10 = 0.0f;
        x9 = 0.0f;
    }
    x19 = x10 >= 0.0f ? x10 * x10 : x10 * -x10;
    x20 = x9 >= 0.0f ? x9 * x9 : x9 * -x9;
    if (x19 != 0.0f || x20 != 0.0f)
    {
        x21 = fin(g::f32_01185cf0) * 6.5f;
        vu.hset(2, q1.hi);
        p3 = slot::iosgluGetCameraContext(fr, xd, nd, 0x107b78cu);
        x22 = fin(at<float>(p3 + 336));
        x23 = fin(at<float>(p3 + 340));
        x24 = fin(at<float>(p3 + 344));
        x25 = fin(g::f32_001e0fb0);
        x26 = fin(g::f32_001e0fb4);
        x27 = fin(g::f32_001e0fb8);
        x28 = vusub(x2, x2);
        p4 = fr;
        at<float>(p4) = vusub(vumul(x23, x27), vumul(x26, x24));
        at<float>(p4 + 4) = vusub(vumul(x24, x25), vumul(x27, x22));
        at<float>(p4 + 8) = vusub(vumul(x22, x26), vumul(x25, x23));
        at<float>(p4 + 12) = x28;
        p5 = slot::iosgluGetCameraContext(fr, xd, nd, 0x107b7b8u);
        x29 = fin(at<float>(p5 + 336));
        x30 = fin(at<float>(p5 + 340));
        x31 = fin(at<float>(p5 + 344));
        p6 = fr;
        x32 = fin(at<float>(p6));
        x33 = fin(at<float>(p6 + 4));
        x34 = fin(at<float>(p6 + 8));
        at<float>(fr + 16) = vusub(vumul(x30, x34), vumul(x33, x31));
        at<float>(fr + 20) = vusub(vumul(x31, x32), vumul(x34, x29));
        at<float>(fr + 24) = vusub(vumul(x29, x33), vumul(x32, x30));
        at<float>(fr + 28) = vusub(x28, x28);
        slot::iosRotMatrixAxis(fr + 96, fr + 16, 0, x19 * x21, fr, xd, nd, 0x107b7ecu);
        slot::iosRotMatrixAxis(fr + 160, fr, 0, x20 * x21, fr, xd, nd, 0x107b804u);
        x35 = fin(at<float>(fr + 160));
        x36 = fin(at<float>(fr + 164));
        x37 = fin(at<float>(fr + 168));
        x38 = fin(at<float>(fr + 172));
        x39 = fin(at<float>(fr + 176));
        x40 = fin(at<float>(fr + 180));
        x41 = fin(at<float>(fr + 184));
        x42 = fin(at<float>(fr + 188));
        x43 = fin(at<float>(fr + 192));
        x44 = fin(at<float>(fr + 196));
        x45 = fin(at<float>(fr + 200));
        x46 = fin(at<float>(fr + 204));
        x47 = fin(at<float>(fr + 208));
        x48 = fin(at<float>(fr + 212));
        x49 = fin(at<float>(fr + 216));
        x50 = fin(at<float>(fr + 220));
        x51 = fin(at<float>(fr + 96));
        x52 = fin(at<float>(fr + 100));
        x53 = fin(at<float>(fr + 104));
        x54 = fin(at<float>(fr + 108));
        x55 = fin(at<float>(fr + 112));
        x56 = fin(at<float>(fr + 116));
        x57 = fin(at<float>(fr + 120));
        x58 = fin(at<float>(fr + 124));
        x59 = fin(at<float>(fr + 128));
        x60 = fin(at<float>(fr + 132));
        x61 = fin(at<float>(fr + 136));
        x62 = fin(at<float>(fr + 140));
        x63 = fin(at<float>(fr + 144));
        x64 = fin(at<float>(fr + 148));
        x65 = fin(at<float>(fr + 152));
        x66 = fin(at<float>(fr + 156));
        at<float>(fr + 32) = vuadd(vuadd(vuadd(vumul(x35, x51), vumul(x39, x52)), vumul(x43, x53)), vumul(x47, x54));
        at<float>(fr + 36) = vuadd(vuadd(vuadd(vumul(x36, x51), vumul(x40, x52)), vumul(x44, x53)), vumul(x48, x54));
        at<float>(fr + 40) = vuadd(vuadd(vuadd(vumul(x37, x51), vumul(x41, x52)), vumul(x45, x53)), vumul(x49, x54));
        at<float>(fr + 44) = vuadd(vuadd(vuadd(vumul(x38, x51), vumul(x42, x52)), vumul(x46, x53)), vumul(x50, x54));
        at<float>(fr + 48) = vuadd(vuadd(vuadd(vumul(x35, x55), vumul(x39, x56)), vumul(x43, x57)), vumul(x47, x58));
        at<float>(fr + 52) = vuadd(vuadd(vuadd(vumul(x36, x55), vumul(x40, x56)), vumul(x44, x57)), vumul(x48, x58));
        at<float>(fr + 56) = vuadd(vuadd(vuadd(vumul(x37, x55), vumul(x41, x56)), vumul(x45, x57)), vumul(x49, x58));
        at<float>(fr + 60) = vuadd(vuadd(vuadd(vumul(x38, x55), vumul(x42, x56)), vumul(x46, x57)), vumul(x50, x58));
        at<float>(fr + 64) = vuadd(vuadd(vuadd(vumul(x35, x59), vumul(x39, x60)), vumul(x43, x61)), vumul(x47, x62));
        at<float>(fr + 68) = vuadd(vuadd(vuadd(vumul(x36, x59), vumul(x40, x60)), vumul(x44, x61)), vumul(x48, x62));
        at<float>(fr + 72) = vuadd(vuadd(vuadd(vumul(x37, x59), vumul(x41, x60)), vumul(x45, x61)), vumul(x49, x62));
        at<float>(fr + 76) = vuadd(vuadd(vuadd(vumul(x38, x59), vumul(x42, x60)), vumul(x46, x61)), vumul(x50, x62));
        at<float>(fr + 80) = vuadd(vuadd(vuadd(vumul(x35, x63), vumul(x39, x64)), vumul(x43, x65)), vumul(x47, x66));
        at<float>(fr + 84) = vuadd(vuadd(vuadd(vumul(x36, x63), vumul(x40, x64)), vumul(x44, x65)), vumul(x48, x66));
        at<float>(fr + 88) = vuadd(vuadd(vuadd(vumul(x37, x63), vumul(x41, x64)), vumul(x45, x65)), vumul(x49, x66));
        at<float>(fr + 92) = vuadd(vuadd(vuadd(vumul(x38, x63), vumul(x42, x64)), vumul(x46, x65)), vumul(x50, x66));
        x67 = fin(p2->f32_0000);
        x68 = fin(p2->f32_0004);
        x69 = fin(p2->f32_0008);
        x70 = fin(p2->f32_000c);
        x71 = at<float>(fr + 36);
        x72 = at<float>(fr + 40);
        x73 = at<float>(fr + 44);
        x74 = at<float>(fr + 52);
        x75 = at<float>(fr + 56);
        x76 = at<float>(fr + 60);
        x77 = at<float>(fr + 68);
        x78 = at<float>(fr + 72);
        x79 = at<float>(fr + 76);
        x80 = at<float>(fr + 84);
        x81 = at<float>(fr + 88);
        x82 = at<float>(fr + 92);
        p1->f32_0000 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 32)), x67), vumul(fin(at<float>(fr + 48)), x68)), vumul(fin(at<float>(fr + 64)), x69)), vumul(fin(at<float>(fr + 80)), x70));
        p1->f32_0004 = vuadd(vuadd(vuadd(vumul(fin(x71), x67), vumul(fin(x74), x68)), vumul(fin(x77), x69)), vumul(fin(x80), x70));
        p1->f32_0008 = vuadd(vuadd(vuadd(vumul(fin(x72), x67), vumul(fin(x75), x68)), vumul(fin(x78), x69)), vumul(fin(x81), x70));
        p1->f32_000c = vuadd(vuadd(vuadd(vumul(fin(x73), x67), vumul(fin(x76), x68)), vumul(fin(x79), x69)), vumul(fin(x82), x70));
        n2 = 1;
        vu.hset(2, q1.hi);
        return n2;
    }
    n2 = 0;
    vu.hset(2, q1.hi);
    return n2;
}

// DEBUG_get_cur_using_anb_file_name (0x107b8d0)
int32_t DEBUG_get_cur_using_anb_file_name(int32_t n1, int32_t n2)
{
    if (n1 != 0)
    {
        uint32_t nd{};
        float xd{};
        const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x107b8ecu);
        if (p1 != 0)
        {
            if (p1 + 448 == 0)
                return 0;
            const uint32_t p2 = at<int32_t>(p1 + 448);
            if (p2 == 0)
                return 0;
            const int32_t n3 = at<int32_t>(p2 + 80) & 0x3ffffu;
            const int32_t n4 = n3 == 0 ? int32_t(0) : int32_t(at<int32_t>(p2 + 80 - n3));
            const uint32_t p3 = n4 == 0 || n4 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n4);
            if (at<int32_t>(p3 + 8) != linked<0x107b944u, 0x107b94cu>())
                return n2;
            const uint32_t n5 = at<int32_t>(p2 + 80);
            const int32_t n6 = n5 & 0x3ffffu;
            const uint32_t p4 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 80 - n6));
            int32_t n7{};
            if (p4 != 0 && p4 != g::i32_001e0ed4)
                n7 = at<int32_t>(p4 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
            else
                n7 = 0;
            const int32_t n8 = at<int32_t>(n7);
            return DEBUG_get_base_name(n8);
        }
    }
    return 0;
}

// DEBUG_disp_object_info (0x107b9e8)
void DEBUG_disp_object_info(int32_t n1, int32_t n2, float x1, float x2, float x3, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    float x4{}, xd{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{};
    uint32_t nd{}, p1{}, p2{}, p3{}, p4{}, p5{}, p6{}, p7{};
    int32_t n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{};
    x4 = fin(x3);
    if (n1 != 0)
    {
        p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x107ba3cu);
        if (p1 != 0)
        {
            p2 = slot::GetCharacterClass(n1, xd, nd, 0x107ba50u);
            x5 = fin(x2) + x4;
            tick(8);
            iosSetKPrintfLocateContext(n2, x1, x2);
            slot::kprintfContext(n2, g::a_0118ff20, sx64(at<int32_t>(p1 + 304)), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x107ba80u);
            x6 = x5 + x4;
            tick(8);
            iosSetKPrintfLocateContext(n2, x1, x5);
            p3 = at<int32_t>(p1 + 308);
            x7 = at<float>(p3);
            x8 = at<float>(p3 + 4);
            x9 = at<float>(p3 + 8);
            slot::kprintfContext(n2, g::a_0118ff28, asbits((double)x7), asbits((double)x8), asbits((double)x9), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x107bad0u);
            if (p2 != 0)
            {
                tick(8);
                iosSetKPrintfLocateContext(n2, x1, x6);
                p4 = slot::GetCharacterClass(n1, xd, nd, 0x107baf0u);
                n3 = p4 == 0 ? int32_t(g::a_0118feb0) : int32_t(at<int32_t>(at<int32_t>(p4 + 1872) + 8));
                x10 = x6 + x4;
                slot::kprintfContext(n2, g::a_0118ff40, sx64(n3), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x107bb14u);
                tick(8);
                iosSetKPrintfLocateContext(n2, x1, x10);
                p5 = slot::GetCharacterClass(n1, xd, nd, 0x107bb30u);
                if (p5 == 0)
                    n4 = g::a_0118feb0;
                else
                {
                    p6 = at<int32_t>(p5 + 1400);
                    if (p6 == 0)
                    {
                        n4 = g::a_0118feb0;
                        x11 = x10 + x4;
                        goto L_107bb4c;
                    }
                    n4 = at<int32_t>(p6);
                }
                x11 = x10 + x4;
L_107bb4c:;
                slot::kprintfContext(n2, g::a_0118ff50, sx64(n4), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x107bb5cu);
                x12 = x11 + x4;
                tick(8);
                iosSetKPrintfLocateContext(n2, x1, x11);
                tick(8);
                n5 = DEBUG_get_cur_using_anb_file_name(n1, g::a_0118ff60);
                slot::kprintfContext(n2, g::a_0118ff58, sx64(n5), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x107bb98u);
                x13 = x12 + x4;
                tick(8);
                iosSetKPrintfLocateContext(n2, x1, x12);
                slot::kprintfContext(n2, g::a_0118ff70, sx64(toint(at<float>(p2 + 1824))), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x107bbc8u);
                x14 = x13 + x4;
                tick(8);
                iosSetKPrintfLocateContext(n2, x1, x13);
                tick(8);
                n6 = GetCharacterClassCurAnimationTotalFrame(p2, fr);
                slot::kprintfContext(n2, g::a_0118ff80, sx64(n6), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x107bbf8u);
                x15 = x14 + x4;
                tick(8);
                iosSetKPrintfLocateContext(n2, x1, x14);
                tick(8);
                x16 = GetCharacterClassCurAnimationCurFrame(p2);
                slot::kprintfContext(n2, g::a_0118ff90, asbits((double)x16), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x107bc30u);
                n7 = at<int32_t>(p2 + 1020);
                n8 = at<int32_t>(p2 + 780);
                x17 = fin(x1) - 1e+02f;
                if (n7 <= 0)
                    n9 = 0;
                else
                {
                    p7 = n8;
                    n9 = 0;
                    for (;;)
                    {
                        tick(32);
                        if (at<int32_t>(p7 + 68) != -2)
                        {
                            if (n9 == 0)
                            {
                                tick(8);
                                iosSetKPrintfLocateContext(n2, x17, x15);
                                slot::kprintfContext(n2, g::a_0118ffa0, sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x107bc8cu);
                                x15 += x4;
                            }
                            tick(8);
                            iosSetKPrintfLocateContext(n2, x17, x15);
                            tick(8);
                            n10 = DebugGetAnimObjName(at<int32_t>(p7 + 4) + 80);
                            slot::kprintfContext(n2, g::a_0118ffc0, sx64(n10), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x107bcc0u);
                            n9 += 1;
                            x15 += x4;
                        }
                        if (n7 - 1 == 0)
                            break;
                        p7 += 128;
                        n7 -= 1;
                    }
                }
                if (n9 != 0)
                    return;
                tick(8);
                iosSetKPrintfLocateContext(n2, x17, x15);
                slot::kprintfContext(n2, g::a_0118ffc8, sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x107bcf8u);
            }
        }
    }
}

// DEBUG_disp_ray (0x107bd38)
int32_t DEBUG_disp_ray(gptr<S2562> p1, gptr<S2563> p2, int32_t n1, gptr<S2564> p3, int32_t n2, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 208;
    at<float>(fr + 32) = 1.0f;
    at<float>(fr + 36) = 0.19999999f;
    at<float>(fr + 40) = 0.19999999f;
    at<float>(fr + 44) = x1;
    at<float>(fr + 48) = 0.19999999f;
    at<float>(fr + 52) = 0.19999999f;
    at<float>(fr + 56) = 1.0f;
    at<float>(fr + 60) = x1;
    float xd{};
    if (n1 == 0)
    {
        q128 q1 = p1->q_0000;
        q128 q2 = p2->q_0000;
        at<float>(fr + 116) = 1.0f;
        at<float>(fr + 120) = 0.19999999f;
        at<float>(fr + 124) = x1;
        at<q128>(fr) = q1;
        at<q128>(fr + 16) = q2;
        at<float>(fr + 112) = 0.19999999f;
        vu.hset(2, q1.hi);
        vu.hset(3, q2.hi);
        slot::dyn(linkjal<0x107be90u>(), fr, 2, g::a_001e0f00, fr + 112, n2, 0, 0, 0, x1, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x107be98u);
    }
    else
    {
        at<float>(fr + 64) = 1.0f;
        at<float>(fr + 68) = 1.0f;
        at<float>(fr + 72) = 0.19999999f;
        at<float>(fr + 76) = x1;
        tick(8);
        lib::memset(fr + 80, 0, 16);
        q128 q3 = p1->q_0000;
        q128 q4 = p3->q_0000;
        at<q128>(fr) = q3;
        at<q128>(fr + 16) = q4;
        at<float>(fr + 92) = x1;
        at<float>(fr + 96) = 0.19999999f;
        at<float>(fr + 108) = x1;
        at<float>(fr + 100) = 1.0f;
        at<float>(fr + 104) = 1.0f;
        vu.hset(2, q4.hi);
        vu.hset(3, q3.hi);
        slot::dyn(linkjal<0x107be18u>(), fr, 2, g::a_001e0f00, fr + 64, n2, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x107be20u);
        q128 q5 = p3->q_0000;
        q128 q6 = p2->q_0000;
        at<q128>(fr) = q5;
        at<q128>(fr + 16) = q6;
        vu.hset(2, q6.hi);
        vu.hset(3, q5.hi);
        slot::dyn(linkjal<0x107be40u>(), fr, 2, g::a_001e0f00, fr + 80, n2, slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x107be48u);
        slot::dyn(linkjal<0x107be54u>(), p3, fr + 96, n2, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), 1.0f, slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x107be5cu);
    }
    slot::dyn(linkjal<0x107beacu>(), p1, fr + 32, n2, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), 1.0f, slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x107beb4u);
    const int32_t n3 = slot::dyn(linkjal<0x107bec0u>(), p2, fr + 48, n2, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), 1.0f, slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x107bec8u);
    return n3;
}

// DEBUG_disp_collision_attribute_info (0x107c260)
float DEBUG_disp_collision_attribute_info(uint64_t w1, int32_t n1, float x1, float x2, float x3, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const float x4 = fin(x3);
    const float x5 = fin(x2) + x4;
    tick(8);
    iosSetKPrintfLocateContext(n1, x1, x2);
    uint32_t nd{};
    float xd{};
    slot::kprintfContext(n1, g::a_01191360, w1 & 1ull, (w1 & 2ull) >> 1, sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x107c2b8u);
    const float x6 = x5 + x4;
    tick(8);
    iosSetKPrintfLocateContext(n1, x1, x5);
    slot::kprintfContext(n1, g::a_01191380, (w1 & 4ull) >> 2, (w1 & 8ull) >> 3, sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x107c2ecu);
    const float x7 = x6 + x4;
    tick(8);
    iosSetKPrintfLocateContext(n1, x1, x6);
    slot::kprintfContext(n1, g::a_011913a0, w1 >> 15 & 0x3full, w1 >> 21 & 0xfull, sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x107c320u);
    tick(8);
    iosSetKPrintfLocateContext(n1, x1, x7);
    slot::kprintfContext(n1, g::a_011913c0, w1 >> 61 & 1ull, sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x107c34cu);
    const float x8 = x7 + x4 + x4 * 0.29999998f;
    const float x9 = x8 + x4;
    tick(8);
    iosSetKPrintfLocateContext(n1, x1, x8);
    slot::kprintfContext(n1, g::a_011913d0, sx64(at<int32_t>(((uint32_t)((uint64_t)((int64_t)((w1 & 0x3f0ull) << 28) >> 32)) << 2) + 18373896)), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x107c3a0u);
    const float x10 = x9 + x4;
    tick(8);
    iosSetKPrintfLocateContext(n1, x1, x9);
    slot::kprintfContext(n1, g::a_011913e0, sx64(at<int32_t>(((uint32_t)((uint64_t)((int64_t)((w1 & 0x7c00ull) << 22) >> 32)) << 2) + 18374136)), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x107c3e0u);
    const float x11 = x10 + x4;
    tick(8);
    iosSetKPrintfLocateContext(n1, x1, x10);
    slot::kprintfContext(n1, g::a_011913f0, sx64(at<int32_t>((((uint32_t)(w1 >> 26) & 0x1fu) << 2) + 18374264)), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x107c424u);
    const float x12 = x11 + x4;
    tick(8);
    iosSetKPrintfLocateContext(n1, x1, x11);
    slot::kprintfContext(n1, g::a_01191400, sx64(at<int32_t>((((uint32_t)(w1 >> 31) & 0x1fu) << 2) + 18374608)), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x107c468u);
    const float x13 = x12 + x4;
    tick(8);
    iosSetKPrintfLocateContext(n1, x1, x12);
    slot::kprintfContext(n1, g::a_01191410, sx64(at<int32_t>((((uint32_t)(w1 >> 36) & 0x3fu) << 2) + 18374392)), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x107c4acu);
    const float x14 = x13 + x4;
    tick(8);
    iosSetKPrintfLocateContext(n1, x1, x13);
    slot::kprintfContext(n1, g::a_01191420, sx64(at<int32_t>((((uint32_t)(w1 >> 42) & 0xfu) << 2) + 18374560)), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x107c504u);
    tick(8);
    iosSetKPrintfLocateContext(n1, x1, x14);
    slot::kprintfContext(n1, g::a_01191430, sx64(at<int32_t>((((uint32_t)(w1 >> 47) & 0x7fu) << 2) + 18374736)), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x107c530u);
    return x14 + x4;
}

// DEBUG_disp_center_collision_attribute_info (0x107c558)
int32_t DEBUG_disp_center_collision_attribute_info(uint64_t w1, int32_t n1, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    slot::kprintfContextCentering(n1, g::a_01191448, w1 & 1ull, (w1 & 2ull) >> 1, (w1 & 4ull) >> 2, w1 >> 21 & 0xfull, (w1 & 8ull) >> 3, w1 >> 61 & 1ull, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x107c5acu);
    const uint32_t p1 = ((uint32_t)(w1 >> 47) & 0x7fu) << 2;
    slot::kprintfContextCentering(n1, g::a_01191480, sx64(at<int32_t>(((uint32_t)((uint64_t)((int64_t)((w1 & 0x3f0ull) << 28) >> 32)) << 2) + 18373896)), sx64(at<int32_t>(((uint32_t)((uint64_t)((int64_t)((w1 & 0x7c00ull) << 22) >> 32)) << 2) + 18374136)), sx64(at<int32_t>((((uint32_t)(w1 >> 26) & 0x1fu) << 2) + 18374264)), sx64(at<int32_t>((((uint32_t)(w1 >> 31) & 0x1fu) << 2) + 18374608)), sx64(at<int32_t>(p1 + 18374736)), sx64(p1), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x107c654u);
    const int32_t n2 = at<int32_t>((((uint32_t)(w1 >> 36) & 0x3fu) << 2) + 18374392);
    const int32_t n3 = at<int32_t>((((uint32_t)(w1 >> 42) & 0xfu) << 2) + 18374560);
    return slot::kprintfContextCentering(n1, g::a_011914b0, w1 >> 15 & 0x3full, sx64(n2), sx64(n3), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), sp, xd, nd, 0x0u);
}

// doit_debug_utility (0x107c6c0)
void doit_debug_utility(float x1)
{
    const uint32_t n1 = g::i32_0118e620;
    g::f32_01185cf0 = x1;
    if ((n1 & 0x800u) == 0)
    {
        g::f32_01185cf8 = fin(g::f32_01185cf8) - fin(x1);
        return;
    }
    const uint32_t n2 = g::i32_01185cf4;
    g::f32_01185cf8 = 2.0f;
    g::i32_01185cf4 = (int32_t)(n2 == 0);
}

}

#ifndef NB_UNITTEST // the function table's entries
void lift_d1::isysInitObjSystem(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c7890u); nb::isysInitObjSystem(e.i(29)); }
void isysInitObjSystem_0x1c7890(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::isysInitObjSystem(m, c, r); }
void lift_d1::isysGetLinkNum(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c7948u); e.si(2, nb::isysGetLinkNum()); }
void isysGetLinkNum_0x1c7948(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::isysGetLinkNum(m, c, r); }
void lift_d1::isysGetLinkMax(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c79a8u); e.si(2, nb::isysGetLinkMax()); }
void isysGetLinkMax_0x1c79a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::isysGetLinkMax(m, c, r); }
void lift_d1::isysGetObjIdentifierByObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c79b0u); e.si(2, nb::isysGetObjIdentifierByObj(e.i(4))); }
void isysGetObjIdentifierByObj_0x1c79b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::isysGetObjIdentifierByObj(m, c, r); }
void lift_d1::waitVscheduler(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c7e98u); e.sf(0, nb::waitVscheduler(e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void waitVscheduler_0x1c7e98(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::waitVscheduler(m, c, r); }
void lift_d1::bootSchedulerThread(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c7ec0u); nb::bootSchedulerThread(e.i(29)); }
void bootSchedulerThread_0x1c7ec0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::bootSchedulerThread(m, c, r); }
void lift_d1::iosAddISchedulerTaskList(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c7f60u); nb::iosAddISchedulerTaskList(e.i(4), e.i(5)); }
void iosAddISchedulerTaskList_0x1c7f60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosAddISchedulerTaskList(m, c, r); }
void lift_d1::iosGetISchedulerExecCnt(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c7fa0u); e.si(2, nb::iosGetISchedulerExecCnt()); }
void iosGetISchedulerExecCnt_0x1c7fa0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosGetISchedulerExecCnt(m, c, r); }
void lift_d1::iosSetISchedulerSubthreadTask(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c8028u); nb::iosSetISchedulerSubthreadTask(e.i(4)); }
void iosSetISchedulerSubthreadTask_0x1c8028(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosSetISchedulerSubthreadTask(m, c, r); }
void lift_d1::iosSetIVSyncMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c8038u); nb::iosSetIVSyncMode(e.i(4)); }
void iosSetIVSyncMode_0x1c8038(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosSetIVSyncMode(m, c, r); }
void lift_d1::iosGetIVSyncMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c8048u); e.si(2, nb::iosGetIVSyncMode()); }
void iosGetIVSyncMode_0x1c8048(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosGetIVSyncMode(m, c, r); }
void lift_d1::vschedSetNextFrameForceGarbage(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c8058u); nb::vschedSetNextFrameForceGarbage(); }
void vschedSetNextFrameForceGarbage_0x1c8058(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::vschedSetNextFrameForceGarbage(m, c, r); }
void lift_d1::GetGarbageTime(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c8068u); e.sl(2, nb::GetGarbageTime()); }
void GetGarbageTime_0x1c8068(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetGarbageTime(m, c, r); }
void lift_d1::kernel_sub_001C80A0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c80a0u); nb::kernel_sub_001C80A0(e.i(29)); }
void kernel_sub_001C80A0_0x1c80a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::kernel_sub_001C80A0(m, c, r); }
void lift_d1::isysInitISYSLetterObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c8258u); nb::isysInitISYSLetterObj(e.i(4), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void isysInitISYSLetterObj_0x1c8258(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::isysInitISYSLetterObj(m, c, r); }
void lift_d1::isysFlushISYSLetterObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c8280u); e.si(2, nb::isysFlushISYSLetterObj(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void isysFlushISYSLetterObj_0x1c8280(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::isysFlushISYSLetterObj(m, c, r); }
void lift_d1::isysGetLetterObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c8298u); e.si(2, nb::isysGetLetterObj(e.i(4))); }
void isysGetLetterObj_0x1c8298(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::isysGetLetterObj(m, c, r); }
void lift_d1::create_letter(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c8388u); e.si(2, nb::create_letter(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29))); }
void create_letter_0x1c8388(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::create_letter(m, c, r); }
void lift_d1::init_letter(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c84c0u); nb::init_letter(e.i(4), e.i(5), e.i(6)); }
void init_letter_0x1c84c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::init_letter(m, c, r); }
void lift_d1::is_hope_letter_type(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c84d8u); e.si(2, nb::is_hope_letter_type(e.i(4), e.i(5))); }
void is_hope_letter_type_0x1c84d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::is_hope_letter_type(m, c, r); }
void lift_d1::get_letter_contents_data(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c84e8u); e.si(2, nb::get_letter_contents_data(e.i(4))); }
void get_letter_contents_data_0x1c84e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_letter_contents_data(m, c, r); }
void lift_d1::kernel_sub_001C84F0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c84f0u); nb::kernel_sub_001C84F0(e.i(4), e.i(5), e.i(6), e.i(7)); }
void kernel_sub_001C84F0_0x1c84f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::kernel_sub_001C84F0(m, c, r); }
void lift_d1::increment_letter_refcount(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c8500u); nb::increment_letter_refcount(e.i(4)); }
void increment_letter_refcount_0x1c8500(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::increment_letter_refcount(m, c, r); }
void lift_d1::decrement_letter_refcount(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c8510u); e.si(2, nb::decrement_letter_refcount(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void decrement_letter_refcount_0x1c8510(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::decrement_letter_refcount(m, c, r); }
void lift_d1::is_letter_reach_time(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c8570u); float r1; e.si(2, nb::is_letter_reach_time(e.i(4), e.f(12), r1)); e.sf(0, r1); }
void is_letter_reach_time_0x1c8570(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::is_letter_reach_time(m, c, r); }
void lift_d1::is_init_letter_called(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c8598u); e.si(2, nb::is_init_letter_called(e.i(4))); }
void is_init_letter_called_0x1c8598(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::is_init_letter_called(m, c, r); }
void lift_d1::get_reference_letter_type(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c85a0u); e.si(2, nb::get_reference_letter_type(e.i(4))); }
void get_reference_letter_type_0x1c85a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_reference_letter_type(m, c, r); }
void lift_d1::get_letter_receiver_obj_group(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c85a8u); e.si(2, nb::get_letter_receiver_obj_group(e.i(4))); }
void get_letter_receiver_obj_group_0x1c85a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_letter_receiver_obj_group(m, c, r); }
void lift_d1::get_letter_receiver_data(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c85b0u); e.si(2, nb::get_letter_receiver_data(e.i(4))); }
void get_letter_receiver_data_0x1c85b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_letter_receiver_data(m, c, r); }
void lift_d1::doit_letter_manager(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c85b8u); e.si(2, nb::doit_letter_manager(e.i(29))); }
void doit_letter_manager_0x1c85b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::doit_letter_manager(m, c, r); }
void lift_d1::init_letter_manager(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c8718u); nb::init_letter_manager(e.i(29)); }
void init_letter_manager_0x1c8718(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::init_letter_manager(m, c, r); }
void lift_d1::send_letter(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c8750u); e.si(2, nb::send_letter(e.i(4), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void send_letter_0x1c8750(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::send_letter(m, c, r); }
void lift_d1::kernel_sub_001C8790(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c8790u); e.si(2, nb::kernel_sub_001C8790(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void kernel_sub_001C8790_0x1c8790(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::kernel_sub_001C8790(m, c, r); }
void lift_d1::create_letter_post(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c8808u); e.si(2, nb::create_letter_post(e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void create_letter_post_0x1c8808(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::create_letter_post(m, c, r); }
void lift_d1::check_free_letter_post(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c8848u); e.si(2, nb::check_free_letter_post(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void check_free_letter_post_0x1c8848(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::check_free_letter_post(m, c, r); }
void lift_d1::get_total_letter_in_post(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c88f8u); e.si(2, nb::get_total_letter_in_post(e.i(4))); }
void get_total_letter_in_post_0x1c88f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_total_letter_in_post(m, c, r); }
void lift_d1::get_next_letter_in_post(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c8910u); e.si(2, nb::get_next_letter_in_post(e.i(4))); }
void get_next_letter_in_post_0x1c8910(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_next_letter_in_post(m, c, r); }
void lift_d1::kernel_sub_001C8948(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c8948u); nb::kernel_sub_001C8948(e.i(4)); }
void kernel_sub_001C8948_0x1c8948(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::kernel_sub_001C8948(m, c, r); }
void lift_d1::push_back_letter_in_post(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c8960u); nb::push_back_letter_in_post(e.i(4), e.i(5), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void push_back_letter_in_post_0x1c8960(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::push_back_letter_in_post(m, c, r); }
void discard_selecting_letter_in_post_0x1c89f8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c89f8u); e.si(2, nb::discard_selecting_letter_in_post(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void lift_d1::constructor_letter_type(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c8ad0u); e.si(2, nb::constructor_letter_type(e.i(4))); }
void constructor_letter_type_0x1c8ad0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::constructor_letter_type(m, c, r); }
void lift_d1::entry_new_letter_type(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c8af0u); e.si(2, nb::entry_new_letter_type(e.i(4))); }
void entry_new_letter_type_0x1c8af0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::entry_new_letter_type(m, c, r); }
void lift_d1::init_letter_type_store(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c8b30u); nb::init_letter_type_store(); }
void init_letter_type_store_0x1c8b30(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::init_letter_type_store(m, c, r); }
void lift_d1::get_letter_type(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c8b68u); e.si(2, nb::get_letter_type(e.i(4))); }
void get_letter_type_0x1c8b68(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_letter_type(m, c, r); }
void lift_d1::kernel_sub_001C8B98(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c8b98u); e.si(2, nb::kernel_sub_001C8B98(e.i(4))); }
void kernel_sub_001C8B98_0x1c8b98(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::kernel_sub_001C8B98(m, c, r); }
void a6ad::iosConvertStringSJIStoEUC(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c8d88u); e.si(2, nb::iosConvertStringSJIStoEUC(e.i(4), e.i(5), e.i(29))); }
void iosConvertStringSJIStoEUC_0x1c8d88(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::iosConvertStringSJIStoEUC(m, c, r); }
void a6ad::iosConvertStringEUCtoSJIS(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c8ec8u); e.si(2, nb::iosConvertStringEUCtoSJIS(e.i(4), e.i(5))); }
void iosConvertStringEUCtoSJIS_0x1c8ec8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::iosConvertStringEUCtoSJIS(m, c, r); }
void a6ad::iosConvertStringEUCtoID(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c8f98u); e.si(2, nb::iosConvertStringEUCtoID(e.i(4), e.i(5))); }
void iosConvertStringEUCtoID_0x1c8f98(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::iosConvertStringEUCtoID(m, c, r); }
void lift_d1::iosGetDataSizeOfFont(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c90d0u); e.si(2, nb::iosGetDataSizeOfFont(e.i(4))); }
void iosGetDataSizeOfFont_0x1c90d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosGetDataSizeOfFont(m, c, r); }
void iosGetFontDataWithID_0x1c90e8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c90e8u); e.si(2, nb::iosGetFontDataWithID(e.i(4), e.i(5), e.i(6))); }
void lift_d1::iosGetFontDataWithJIS(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c9160u); e.si(2, nb::iosGetFontDataWithJIS(e.i(4), e.i(5), e.i(6))); }
void iosGetFontDataWithJIS_0x1c9160(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosGetFontDataWithJIS(m, c, r); }
void lift_d1::iosGetFontDataWithSJIS(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c91f8u); e.si(2, nb::iosGetFontDataWithSJIS(e.i(4), e.i(5), e.i(6))); }
void iosGetFontDataWithSJIS_0x1c91f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosGetFontDataWithSJIS(m, c, r); }
void a6ad::iosGetFontDataWithEUC(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c9320u); e.si(2, nb::iosGetFontDataWithEUC(e.i(4), e.i(5), e.i(6))); }
void iosGetFontDataWithEUC_0x1c9320(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::iosGetFontDataWithEUC(m, c, r); }
void lift_d1::iosGetFontIDWithJIS(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c9470u); e.si(2, nb::iosGetFontIDWithJIS(e.i(4))); }
void iosGetFontIDWithJIS_0x1c9470(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosGetFontIDWithJIS(m, c, r); }
void lift_d1::iosGetFontIDWithSJIS(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c9498u); e.si(2, nb::iosGetFontIDWithSJIS(e.i(4))); }
void iosGetFontIDWithSJIS_0x1c9498(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosGetFontIDWithSJIS(m, c, r); }
void a6ad::iosGetFontIDWithEUC(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c9550u); e.si(2, nb::iosGetFontIDWithEUC(e.i(4))); }
void iosGetFontIDWithEUC_0x1c9550(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::iosGetFontIDWithEUC(m, c, r); }
void lift_d1::iosEntryLocaleFontNoLoad(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c9620u); e.si(2, nb::iosEntryLocaleFontNoLoad(e.i(4), e.i(5))); }
void iosEntryLocaleFontNoLoad_0x1c9620(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosEntryLocaleFontNoLoad(m, c, r); }
void lift_d1::iosGetFontInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c9678u); e.sl(2, nb::iosGetFontInfo(e.i(4), e.i(5))); }
void iosGetFontInfo_0x1c9678(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosGetFontInfo(m, c, r); }
void lift_d1::iosGet2ByteCharCode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c9708u); e.si(2, nb::iosGet2ByteCharCode(e.i(4))); }
void iosGet2ByteCharCode_0x1c9708(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosGet2ByteCharCode(m, c, r); }
void lift_d1::_isysCreateSubMsgQueue(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c9720u); nb::_isysCreateSubMsgQueue(e.i(4), e.i(5), e.i(6), e.i(7)); }
void _isysCreateSubMsgQueue_0x1c9720(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::_isysCreateSubMsgQueue(m, c, r); }
void a6ad::_isysRecvSubMsg(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c9738u); e.si(2, nb::_isysRecvSubMsg(e.i(4), e.i(5), e.i(6))); }
void _isysRecvSubMsg_0x1c9738(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::_isysRecvSubMsg(m, c, r); }
void lift_d1::_isysSendSubMsg(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c97a8u); e.sf(0, nb::_isysSendSubMsg(e.i(4), e.i(5), e.i(6), e.f(0))); }
void _isysSendSubMsg_0x1c97a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::_isysSendSubMsg(m, c, r); }
void lift_d1::InitSubThread(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c9828u); nb::InitSubThread(); }
void InitSubThread_0x1c9828(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::InitSubThread(m, c, r); }
void lift_d1::isysInitSubThreadExecEnv(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c9848u); nb::isysInitSubThreadExecEnv(e.i(4), e.i(5)); }
void isysInitSubThreadExecEnv_0x1c9848(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::isysInitSubThreadExecEnv(m, c, r); }
void lift_d1::isysDeleteSubThread(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c9928u); e.si(2, nb::isysDeleteSubThread(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void isysDeleteSubThread_0x1c9928(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::isysDeleteSubThread(m, c, r); }
void isysDumpSubThreadStatus_0x1c9990(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c9990u); float r1; e.si(2, nb::isysDumpSubThreadStatus(e.i(4), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::isysInitSubThreadObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1ca1c0u); nb::isysInitSubThreadObj(e.i(4), e.i(5), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void isysInitSubThreadObj_0x1ca1c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::isysInitSubThreadObj(m, c, r); }
void isysCreateSubThreadS_0x1ca290(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1ca290u); float r1; e.si(2, nb::isysCreateSubThreadS(e.i(4), e.i(5), e.i(6), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void isysSleepSubThreadM_0x1ca390(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1ca390u); float r1; e.si(2, nb::isysSleepSubThreadM(e.i(2), e.i(4), e.f(0), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::isysJumpSubThread(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1ca3c8u); nb::isysJumpSubThread(e.i(4), e.i(5)); }
void isysJumpSubThread_0x1ca3c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::isysJumpSubThread(m, c, r); }
void lift_d1::isysGetSubThreadWorkSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1ca4a0u); e.si(2, nb::isysGetSubThreadWorkSize(e.i(4))); }
void isysGetSubThreadWorkSize_0x1ca4a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::isysGetSubThreadWorkSize(m, c, r); }
void lift_d1::isysGetSubThreadStackUse(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1ca4a8u); float r1; e.si(2, nb::isysGetSubThreadStackUse(e.i(4), r1)); e.sf(0, r1); }
void isysGetSubThreadStackUse_0x1ca4a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::isysGetSubThreadStackUse(m, c, r); }
void lift_d1::isysGetSubThreadStackSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1ca558u); e.si(2, nb::isysGetSubThreadStackSize(e.i(4))); }
void isysGetSubThreadStackSize_0x1ca558(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::isysGetSubThreadStackSize(m, c, r); }
void lift_d1::isysDumpSubThreadPC(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1ca5a0u); nb::isysDumpSubThreadPC(); }
void isysDumpSubThreadPC_0x1ca5a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::isysDumpSubThreadPC(m, c, r); }
void lift_d1::isysDebugSetSubThreadSleepProtection(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1ca5a8u); e.si(2, nb::isysDebugSetSubThreadSleepProtection(e.i(4))); }
void isysDebugSetSubThreadSleepProtection_0x1ca5a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::isysDebugSetSubThreadSleepProtection(m, c, r); }
void lift_d1::sndVabCreate(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1caf10u); e.si(2, nb::sndVabCreate()); }
void sndVabCreate_0x1caf10(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sndVabCreate(m, c, r); }
void lift_d1::sndVabDelete(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1caf88u); e.si(2, nb::sndVabDelete(e.i(4))); }
void sndVabDelete_0x1caf88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sndVabDelete(m, c, r); }
void lift_d1::sndVabHDOpen(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1cafa0u); nb::sndVabHDOpen(e.i(4), e.i(5), e.i(6), e.i(29)); }
void sndVabHDOpen_0x1cafa0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sndVabHDOpen(m, c, r); }
void lift_d1::sndVabHDClose(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1caff8u); nb::sndVabHDClose(e.i(4), e.i(29)); }
void sndVabHDClose_0x1caff8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sndVabHDClose(m, c, r); }
void lift_d1::sndBDOpen(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1cb010u); nb::sndBDOpen(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29)); }
void sndBDOpen_0x1cb010(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sndBDOpen(m, c, r); }
void lift_d1::sndBDClose(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1cb168u); nb::sndBDClose(); }
void sndBDClose_0x1cb168(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sndBDClose(m, c, r); }
void lift_d1::sndVabInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1cb170u); e.si(2, nb::sndVabInit()); }
void sndVabInit_0x1cb170(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sndVabInit(m, c, r); }
void lift_d1::soundSetRevMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1cb3d0u); e.si(2, nb::soundSetRevMode(e.i(4), e.i(5))); }
void soundSetRevMode_0x1cb3d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::soundSetRevMode(m, c, r); }
void lift_d1::soundGetRevMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1cb408u); e.si(2, nb::soundGetRevMode()); }
void soundGetRevMode_0x1cb408(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::soundGetRevMode(m, c, r); }
void setSoundMode_0x1cb430(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1cb430u); e.si(2, nb::setSoundMode(e.i(4))); }
void lift_d1::iosAllocIopHeap(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1cb478u); e.si(2, nb::iosAllocIopHeap(e.i(4), e.i(29))); }
void iosAllocIopHeap_0x1cb478(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosAllocIopHeap(m, c, r); }
void lift_d1::iosFreeIopHeap(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1cb4d0u); nb::iosFreeIopHeap(e.i(4), e.i(29)); }
void iosFreeIopHeap_0x1cb4d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosFreeIopHeap(m, c, r); }
void lift_d1::iosLoadIopModule(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1cb518u); nb::iosLoadIopModule(e.i(4), e.l(5), e.l(6), e.l(7), e.i(29)); }
void iosLoadIopModule_0x1cb518(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosLoadIopModule(m, c, r); }
void iosGetIopTotalFreeMemSize_0x1cb5e8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1cb5e8u); float r1; e.si(2, nb::iosGetIopTotalFreeMemSize(e.i(29), r1)); e.sf(0, r1); }
void a6ad::iosGetIopTotalMemSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1cb630u); e.si(2, nb::iosGetIopTotalMemSize()); }
void iosGetIopTotalMemSize_0x1cb630(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::iosGetIopTotalMemSize(m, c, r); }
void lift_d1::iosWaitIopSema(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1cb660u); nb::iosWaitIopSema(e.i(29)); }
void iosWaitIopSema_0x1cb660(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosWaitIopSema(m, c, r); }
void lift_d1::iosSignalIopSema(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1cb680u); e.sf(0, nb::iosSignalIopSema(e.i(29))); }
void iosSignalIopSema_0x1cb680(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosSignalIopSema(m, c, r); }
void lift_d1::InitIopDev(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1cb6a0u); nb::InitIopDev(e.i(29)); }
void InitIopDev_0x1cb6a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::InitIopDev(m, c, r); }
void kernel_sub_001CB6D0_0x1cb6d0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1cb6d0u); nb::kernel_sub_001CB6D0(e.i(29)); }
void lift_d1::iosKeybdInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1cb8e8u); nb::iosKeybdInit(e.i(29)); }
void iosKeybdInit_0x1cb8e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosKeybdInit(m, c, r); }
void lift_d1::iosKeybdSetCallBackFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1cb920u); nb::iosKeybdSetCallBackFunc(e.i(4)); }
void iosKeybdSetCallBackFunc_0x1cb920(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosKeybdSetCallBackFunc(m, c, r); }
void kernel_sub_001CB948_0x1cb948(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1cb948u); float r1; e.si(2, nb::kernel_sub_001CB948(e.i(29), r1)); e.sf(0, r1); }
void iosKeybdGetInfo_0x1cb968(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1cb968u); float r1; e.si(2, nb::iosKeybdGetInfo(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void kernel_sub_001CB9D0_0x1cb9d0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1cb9d0u); nb::kernel_sub_001CB9D0(e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29)); }
void lift_d1::iosMouseInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1cbc48u); nb::iosMouseInit(e.i(29)); }
void iosMouseInit_0x1cbc48(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosMouseInit(m, c, r); }
void lift_d1::iosMouseSetCallBackFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1cbc70u); nb::iosMouseSetCallBackFunc(e.i(4)); }
void iosMouseSetCallBackFunc_0x1cbc70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosMouseSetCallBackFunc(m, c, r); }
void kernel_sub_001CBC98_0x1cbc98(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1cbc98u); float r1; e.si(2, nb::kernel_sub_001CBC98(e.i(29), r1)); e.sf(0, r1); }
void lift_d1::GetStrHashWorkBuffer(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1cbcb8u); e.si(2, nb::GetStrHashWorkBuffer(e.i(4), e.i(5))); }
void GetStrHashWorkBuffer_0x1cbcb8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetStrHashWorkBuffer(m, c, r); }
void lift_d1::InitStrHash(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1cbcd0u); nb::InitStrHash(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void InitStrHash_0x1cbcd0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::InitStrHash(m, c, r); }
void lift_d1::AddStrHashKey(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1cbd70u); nb::AddStrHashKey(e.i(4), e.i(5)); }
void AddStrHashKey_0x1cbd70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AddStrHashKey(m, c, r); }
void ReleaseStrHashKeyAll_0x1cbec8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1cbec8u); float r1; e.si(2, nb::ReleaseStrHashKeyAll(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::DeleteStrHashKey(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1cbef8u); nb::DeleteStrHashKey(e.i(4), e.i(5), e.i(29)); }
void DeleteStrHashKey_0x1cbef8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::DeleteStrHashKey(m, c, r); }
void kernel_sub_001DCDC0_0x1dcdc0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1dcdc0u); e.si(2, nb::kernel_sub_001DCDC0(e.i(4), e.i(29))); }
void div_0x1dd4b0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1dd4b0u); e.sl(2, nb::div_(e.i(4), e.i(5), e.i(29))); }
void lift_d1::powf_lift(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1dda28u); float r1; e.si(2, nb::powf_(e.f(12), e.f(13), e.i(29), r1)); e.sf(0, r1); }
void powf_0x1dda28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::powf_lift(m, c, r); }
void ps2___ieee754_sqrt_0x1dda58(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1dda58u); e.sl(2, nb::__ieee754_sqrt(e.l(4), e.l(21))); }
void ps2___ieee754_powf_0x1de8f0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1de8f0u); float r1; e.si(2, nb::__ieee754_powf(e.f(12), e.f(13), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_0107B2C8_0x107b2c8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107b2c8u); nb::manager_sub_0107B2C8(e.i(29)); }
void a9ad::DEBUG_update_direction(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107b4a8u); e.si(2, nb::DEBUG_update_direction(e.i(4), e.i(5), e.i(6), e.i(29))); }
void DEBUG_update_direction_0x107b4a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::DEBUG_update_direction(m, c, r); }
void a7ad::DEBUG_get_cur_using_anb_file_name(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107b8d0u); e.si(2, nb::DEBUG_get_cur_using_anb_file_name(e.i(4), e.i(5))); }
void DEBUG_get_cur_using_anb_file_name_0x107b8d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::DEBUG_get_cur_using_anb_file_name(m, c, r); }
void DEBUG_disp_object_info_0x107b9e8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107b9e8u); nb::DEBUG_disp_object_info(e.i(4), e.i(5), e.f(12), e.f(13), e.f(14), e.i(29)); }
void DEBUG_disp_ray_0x107bd38(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107bd38u); e.si(2, nb::DEBUG_disp_ray(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.f(12), e.i(29))); }
void DEBUG_disp_collision_attribute_info_0x107c260(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107c260u); e.sf(0, nb::DEBUG_disp_collision_attribute_info(e.l(4), e.i(5), e.f(12), e.f(13), e.f(14), e.i(29))); }
void DEBUG_disp_center_collision_attribute_info_0x107c558(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107c558u); e.si(2, nb::DEBUG_disp_center_collision_attribute_info(e.l(4), e.i(5), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void a6ad::doit_debug_utility(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107c6c0u); nb::doit_debug_utility(e.f(12)); }
void doit_debug_utility_0x107c6c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::doit_debug_utility(m, c, r); }
#endif
