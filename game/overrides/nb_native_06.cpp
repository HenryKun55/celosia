// nb_native_06.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// isysResolveAllProgramModule (0x1b63a8)
int32_t isysResolveAllProgramModule(uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    slot::iosGetTCount(xd, nd, 0x1b63c8u);
    float x1{};
    int32_t n1 = slot::isysGroupForFirst(g::a_001e0ec0, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x1b63d8u);
    int32_t n2{};
    if (n1 == 0)
        n2 = 0;
    else
    {
        uint32_t p1 = at<int32_t>(n1);
        for (;;)
        {
            tick(32);
            slot::iosResetCpuRapCounter(2, xd, nd, 0x1b63f8u);
            const int32_t n3 = slot::kernel_sub_001B4760(p1, fr, xd, nd, 0x1b6400u);
            float x2{};
            slot::iosGetCpuRapCountPar1Int(x2, nd, 0x1b6408u);
            if ((at<int32_t>(p1 + 44) & 0x20000000u) == 0)
            {
                tick(8);
                kernel_sub_001B4170(p1, 1, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), x2, slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr);
                at<int32_t>(p1 + 44) = at<int32_t>(p1 + 44) | 0x20000000u;
            }
            else if (n3 != 0)
            {
                tick(8);
                kernel_sub_001B4170(p1, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), x2, slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr);
            }
            slot::iosGetCpuRapCountPar1Int(xd, nd, 0x1b6454u);
            const int32_t n4 = slot::isysGroupForNext(n1, x1, nd, 0x1b6460u);
            if (n4 == 0)
            {
                n2 = p1;
                break;
            }
            p1 = at<int32_t>(n4);
            n1 = n4;
        }
    }
    if (n2 == 0)
    {
        r_f0 = x1;
        return 1;
    }
    slot::isysGroupForExit(n2, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x1b647cu);
    r_f0 = x1;
    return 1;
}

// isysLaunchExecModule (0x1b64a0)
int32_t isysLaunchExecModule(gptr<S1339> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    tick(8);
    isysLaunchModule(p1, n1, n2, n3, n4, n5, n6, fr);
    const int32_t n7 = p1->p_001c->i32_0010;
    tick(8);
    lib::SyncDCache();
    tick(8);
    lib::SyncDCache();
    float x1{};
    const int32_t n8 = slot::dyn(n7, p1, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, x1, 0x1b64d8u);
    r_f0 = x1;
    return n8;
}

// isysInitModuleObjExisted (0x1b64f0)
float isysInitModuleObjExisted(gptr<S1120> p1, gptr<S0003> p2, int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    const int32_t n5 = p1->i32_0000;
    p1->i32_002c = p1->i32_002c & 0x7fffffffu;
    tick(8);
    float x1{};
    const uint32_t p3 = kernel_sub_001B44D8(p2, p1, n5, g::a_001b6b68, g::a_001b6bf8, g::i32_001e0ed4, g::a_001b4120, n4, fr, x1);
    const int32_t n6 = p1->i32_002c;
    const int32_t n7 = p3 == 0 ? int32_t(0) : int32_t(n6 >> 31);
    const uint32_t p4 = p3 != 0 ? p3 : (uint32_t)p2;
    const int32_t n8 = p3 == 0 ? int32_t(p2->i32_0010) : int32_t(at<int32_t>(p3));
    const bool b1 = p3 != 0;
    p1->p_0020 = n8;
    p1->p_001c = p4;
    p1->i32_002c = (n6 & 0x7fffffffu & 0xbfffffffu | (int32_t)(b1) << 30) & 0xdfffffffu;
    if (!b1)
    {
        int32_t n9{};
        uint32_t nd{};
        if (at<int32_t>(p4 + 36) == 0)
            n9 = at<int32_t>(p4 + 28);
        else
        {
            if (n1 != 0)
                slot::isysAddGroupWithLinkParam(p1, g::a_001e0ed0, 0, 0, 0, 0, 0, 0, fr, x1, nd, 0x1b660cu);
            n9 = at<int32_t>(p4 + 28);
        }
        int32_t n11{}, n12{}, n10{}, n13{};
        if (n9 != 0 && n2 != 0)
            slot::isysAddGroupWithLinkParam(p1, g::a_001e0ec8, 0, 0, n10, n11, n12, n13, fr, x1, nd, 0x1b6634u);
        if (n3 != 0)
        {
            tick(8);
            int32_t n14{};
            const float x2 = kernel_sub_001B42C8(p1, p1->i32_0000, n14, n10, n11, n12, n13, x1, fr);
            x1 = x2;
        }
        x1 = kernel_sub_001B48E0((uint32_t)p1 + 48, g::a_001e0c88, p4, n11, n12, n13, x1, fr);
    }
    if (p3 == 0)
        return x1;
    p1->i32_002c = p1->i32_002c & 0x7fffffffu | n7 << 31;
    return x1;
}

// isysFlushModuleObj (0x1b66b0)
float isysFlushModuleObj(gptr<S1326> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n8 = p1->i32_002c & 0x40000000u;
    uint32_t nd{};
    float x2{};
    if (n8 == 0)
    {
        const int32_t n9 = p1->i32_0034;
        if (n9 != 0)
        {
            n8 = slot::iosFree(n9, n1, n2, n3, n4, n5, n6, n7, fr, x1, nd, 0x1b6714u);
            p1->i32_0030 = 0;
        }
        tick(8);
        kernel_sub_001B4A68(n8, p1, n2, n3, n4, n5, n6, n7, x1, fr, x2);
        const gptr<S9531> p2 = p1->p_001c;
        if (p2 == 0)
            return x2;
        const int32_t n10 = p2->i32_0040;
        const int32_t n11 = p2->i32_0030;
        int32_t n16{}, n13{}, n17{}, n19{}, n18{}, n14{}, n15{};
        if (n10 - 2 != -1)
        {
            uint32_t p3 = n11 + 32;
            int32_t n12 = n10 - 2;
            for (;;)
            {
                tick(32);
                if (at<int32_t>(p3 + 24) != 0)
                {
                    at<int32_t>(p3 + 24) = 0;
                    float xd{};
                    slot::iosFree(at<int32_t>(p3), n13, n14, n15, n16, n17, n18, n19, fr, xd, nd, 0x1b6760u);
                }
                if (n12 - 1 == -1)
                    break;
                p3 += 32;
                n12 -= 1;
            }
        }
        slot::iosFree(p2, n13, n14, n15, n16, n17, n18, n19, fr, x2, nd, 0x1b6774u);
        return x2;
    }
    float x3{};
    const int32_t n20 = slot::iosFree(p1->p_001c->i32_0004, n1, n2, n3, n4, n5, n6, n7, fr, x3, nd, 0x1b66ecu);
    tick(8);
    kernel_sub_001B4A68(n20, p1, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), x3, fr, x2);
    return x2;
}

// isysRelocateModuleObj (0x1b67c0)
float isysRelocateModuleObj(gptr<S1120> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, float x9, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    if ((p1->i32_002c & 0x20000000u) == 0)
    {
        const float x10 = kernel_sub_001B4170(p1, 1, n1, n2, n3, n4, n5, n6, x1, x2, x3, x4, x5, x6, x7, x8, x9, fr);
        p1->i32_002c = p1->i32_002c | 0x20000000u;
        return x10;
    }
    return kernel_sub_001B4170(p1, 0, n1, n2, n3, n4, n5, n6, x1, x2, x3, x4, x5, x6, x7, x8, x9, sp);
}

// isysGetModuleObjMallocSize (0x1b6880)
int32_t isysGetModuleObjMallocSize(gptr<S1120> p1)
{
    const gptr<S0003> p2 = p1->p_001c;
    int32_t n1{};
    if ((p1->i32_002c & 0x40000000u) == 0)
    {
        n1 = (uint32_t)p2 - 4;
        return (at<int32_t>(at<int32_t>(n1)) & 0xffffffu) << 2;
    }
    n1 = p2->i32_0004 - 4;
    return (at<int32_t>(at<int32_t>(n1)) & 0xffffffu) << 2;
}

// isysDisposeModuleObjRelocationElement (0x1b68c0)
float isysDisposeModuleObjRelocationElement(gptr<S1120> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const gptr<S0003> p2 = p1->p_001c;
    if (p2->i32_0000 != g::i32_001e0eb8)
        return x1;
    int32_t n6 = p2->i32_0038 >> 1;
    int32_t n7{}, n8{};
    if (n6 <= 0)
    {
        n7 = 0;
        n8 = p2->p_003c->i32_000c;
    }
    else
    {
        const gptr<S0004> p3 = p2->p_003c;
        int32_t n9 = (uint32_t)p3 + 4;
        int32_t n10 = n6;
        int32_t n11 = 0;
        for (;;)
        {
            tick(32);
            n7 = n11 + at<int32_t>(n9);
            if (n10 - 1 == 0)
                break;
            n9 += 28;
            n10 -= 1;
            n11 = n7;
        }
        n8 = p3->i32_000c;
    }
    tick(8);
    x1 = kernel_sub_001B70A8(p2, n8 + (n7 << 3), n1, n2, n3, n4, n5, fr);
    if (n6 > 0)
    {
        uint32_t n12 = n6 * 28;
        for (;;)
        {
            tick(32);
            at<int32_t>(n12 + (uint32_t)p2->p_003c + 4) = 0;
            if (n6 - 1 == 0)
                break;
            n6 -= 1;
            n12 += 28;
        }
    }
    return x1;
}

// kernel_sub_001B69D8 (0x1b69d8)
int32_t kernel_sub_001B69D8(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp, float &r_f0)
{
    uint32_t nd{};
    float x1{};
    const int32_t n8 = slot::iosMallocAlign(g::i32_00202660, n1, n2, n3, n4, n5, n6, n7, sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n8;
}

// kernel_sub_001B6A00 (0x1b6a00)
int32_t kernel_sub_001B6A00(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    uint32_t nd{};
    float x1{};
    const int32_t n7 = slot::iosMallocAlign(g::i32_00202660, n1, 16, n2, n3, n4, n5, n6, sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n7;
}

// isysGetUndefModuleObjNum (0x1b6a28)
int32_t isysGetUndefModuleObjNum(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float x1{};
    int32_t n7 = slot::isysGroupForFirst(g::a_001e0ec8, 0, n1, n2, n3, n4, n5, n6, fr, x1, nd, 0x1b6a50u);
    int32_t n8{}, n9{};
    if (n7 == 0)
    {
        n8 = 0;
        n9 = 0;
    }
    else
    {
        int32_t n10 = 0;
        for (;;)
        {
            tick(32);
            n8 = at<int32_t>(n7);
            const int32_t n11 = slot::isysGroupForNext(n7, x1, nd, 0x1b6a68u);
            if (n11 == 0)
            {
                n9 = n10 + 1;
                break;
            }
            n7 = n11;
            n10 += 1;
        }
    }
    if (n8 == 0)
    {
        r_f0 = x1;
        return n9;
    }
    slot::isysGroupForExit(n8, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x1b6a80u);
    r_f0 = x1;
    return n9;
}

// isysGetSymdefModuleObjNum (0x1b6a98)
int32_t isysGetSymdefModuleObjNum(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float x1{};
    int32_t n7 = slot::isysGroupForFirst(g::a_001e0ed0, 0, n1, n2, n3, n4, n5, n6, fr, x1, nd, 0x1b6ac0u);
    int32_t n8{}, n9{};
    if (n7 == 0)
    {
        n8 = 0;
        n9 = 0;
    }
    else
    {
        int32_t n10 = 0;
        for (;;)
        {
            tick(32);
            n8 = at<int32_t>(n7);
            const int32_t n11 = slot::isysGroupForNext(n7, x1, nd, 0x1b6ad8u);
            if (n11 == 0)
            {
                n9 = n10 + 1;
                break;
            }
            n7 = n11;
            n10 += 1;
        }
    }
    if (n8 == 0)
    {
        r_f0 = x1;
        return n9;
    }
    slot::isysGroupForExit(n8, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x1b6af0u);
    r_f0 = x1;
    return n9;
}

// kernel_sub_001B6B08 (0x1b6b08)
void kernel_sub_001B6B08(int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n4 = iosLoaderFOpen(n2, 1, fr);
    iosLoaderFRead(n4, n1, n3, fr);
    iosLoaderFClose(n4, sp);
}

// kernel_sub_001B6B68 (0x1b6b68)
int32_t kernel_sub_001B6B68(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float x1{};
    const int32_t n8 = slot::iosMallocAlign(g::a_001e0c88, n1, n2, n3, n4, n5, n6, n7, fr, x1, nd, 0x1b6b8cu);
    g::i32_001e0eb0 = g::i32_001e0eb0 + n1;
    r_f0 = x1;
    return n8;
}

// kernel_sub_001B6BB0 (0x1b6bb0)
int32_t kernel_sub_001B6BB0(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float x1{};
    const int32_t n7 = slot::iosMallocAlign(g::a_001e0c88, n1, 64, n2, n3, n4, n5, n6, fr, x1, nd, 0x1b6bd4u);
    g::i32_001e0eb0 = g::i32_001e0eb0 + n1;
    r_f0 = x1;
    return n7;
}

// kernel_sub_001B6BF8 (0x1b6bf8)
int32_t kernel_sub_001B6BF8(uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float x1{};
    slot::iosJumpRecoverPoint(g::a_001e2508, 0, 0, 0, 0, 0, 0, 0, fr, x1, nd, 0x1b6c0cu);
    r_f0 = x1;
    return 0;
}

// kernel_sub_001B6C20 (0x1b6c20)
float kernel_sub_001B6C20(gptr<S0003> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    if (p1 == 0)
        return x1;
    const int32_t n8 = p1->i32_0040;
    const int32_t n9 = p1->i32_0030;
    uint32_t nd{};
    if (n8 - 2 != -1)
    {
        uint32_t p2 = n9 + 32;
        int32_t n10 = n8 - 2;
        for (;;)
        {
            tick(32);
            if (at<int32_t>(p2 + 24) != 0)
            {
                at<int32_t>(p2 + 24) = 0;
                float xd{};
                slot::iosFree(at<int32_t>(p2), n1, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x1b6c78u);
            }
            if (n10 - 1 == -1)
                break;
            p2 += 32;
            n10 -= 1;
        }
    }
    slot::iosFree(p1, n1, n2, n3, n4, n5, n6, n7, fr, x1, nd, 0x1b6c8cu);
    return x1;
}

// kernel_sub_001B6DA0 (0x1b6da0)
int32_t kernel_sub_001B6DA0(gptr<S1326> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n8 = p1->i32_002c & 0x40000000u;
    uint32_t nd{};
    float xd{};
    if (n8 == 0)
    {
        const int32_t n9 = p1->i32_0034;
        if (n9 != 0)
        {
            n8 = slot::iosFree(n9, n1, n2, n3, n4, n5, n6, n7, fr, x1, nd, 0x1b6e04u);
            p1->i32_0030 = 0;
        }
        tick(8);
        kernel_sub_001B4A68(n8, p1, n2, n3, n4, n5, n6, n7, x1, fr, xd);
        const gptr<S9531> p2 = p1->p_001c;
        if (p2 != 0)
        {
            const int32_t n10 = p2->i32_0040;
            const int32_t n11 = p2->i32_0030;
            int32_t n16{}, n13{}, n17{}, n19{}, n18{}, n14{}, n15{};
            if (n10 - 2 != -1)
            {
                uint32_t p3 = n11 + 32;
                int32_t n12 = n10 - 2;
                for (;;)
                {
                    tick(32);
                    if (at<int32_t>(p3 + 24) != 0)
                    {
                        at<int32_t>(p3 + 24) = 0;
                        slot::iosFree(at<int32_t>(p3), n13, n14, n15, n16, n17, n18, n19, fr, xd, nd, 0x1b6e50u);
                    }
                    if (n12 - 1 == -1)
                        break;
                    p3 += 32;
                    n12 -= 1;
                }
            }
            slot::iosFree(p2, n13, n14, n15, n16, n17, n18, n19, fr, xd, nd, 0x1b6e64u);
        }
        g::i32_001e0eb0 = g::i32_001e0eb0 - p1->i32_003c;
        return g::a_001e0eb0;
    }
    float x2{};
    const int32_t n20 = slot::iosFree(p1->p_001c->i32_0004, n1, n2, n3, n4, n5, n6, n7, fr, x2, nd, 0x1b6de0u);
    tick(8);
    kernel_sub_001B4A68(n20, p1, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), x2, fr, xd);
    g::i32_001e0eb0 = g::i32_001e0eb0 - p1->i32_003c;
    return g::a_001e0eb0;
}

// isysResolveAllModuleObjOfGroup (0x1b6ea0)
int32_t isysResolveAllModuleObjOfGroup(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float x1{};
    int32_t n8 = slot::isysGroupForFirst(n1, 0, n2, n3, n4, n5, n6, n7, fr, x1, nd, 0x1b6eccu);
    int32_t n9{}, n10{};
    if (n8 == 0)
    {
        n9 = 0;
        n10 = 0;
    }
    else
    {
        uint32_t p1 = at<int32_t>(n8);
        int32_t n11 = 0;
        for (;;)
        {
            tick(32);
            float xd{};
            slot::iosResetCpuRapCounter(2, xd, nd, 0x1b6ee8u);
            const int32_t n12 = slot::kernel_sub_001B4760(p1, fr, xd, nd, 0x1b6ef0u);
            float x2{};
            slot::iosGetCpuRapCountPar1Int(x2, nd, 0x1b6ef8u);
            if ((at<int32_t>(p1 + 44) & 0x20000000u) == 0)
            {
                tick(8);
                kernel_sub_001B4170(p1, 1, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), x2, slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr);
                at<int32_t>(p1 + 44) = at<int32_t>(p1 + 44) | 0x20000000u;
            }
            else if (n12 != 0)
            {
                tick(8);
                kernel_sub_001B4170(p1, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), x2, slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr);
            }
            slot::iosGetCpuRapCountPar1Int(xd, nd, 0x1b6f44u);
            const int32_t n13 = slot::isysGroupForNext(n8, x1, nd, 0x1b6f50u);
            if (n13 == 0)
            {
                n9 = p1;
                n10 = n11 + 1;
                break;
            }
            p1 = at<int32_t>(n13);
            n11 += 1;
            n8 = n13;
        }
    }
    if (n9 == 0)
    {
        r_f0 = x1;
        return n10;
    }
    slot::isysGroupForExit(n9, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x1b6f6cu);
    r_f0 = x1;
    return n10;
}

// readEModule (0x1b6f90)
int32_t readEModule(int32_t n1, int32_t n2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 96;
    tick(8);
    const int32_t n3 = lib::strncmp(n1, g::a_001e26a0, 7);
    float x1{};
    int32_t n4{};
    if (n3 != 0)
    {
        tick(8);
        n4 = iosLoaderGetFileSizeName(n1, fr, x1);
        if (n4 < 0)
        {
            r_f0 = x1;
            return 0;
        }
    }
    else
    {
        tick(8);
        const int32_t n6 = lib::strstr(n1, g::a_001e2670);
        uint32_t nd{};
        const int32_t n7 = slot::sceCdSearchFile(fr, n6 + 1, fr, x1, nd, 0x1b6fe8u);
        if (n7 == 0)
            slot::iosJumpRecoverPoint(g::a_001e2678, n6 + 1, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x1b7000u);
        n4 = at<int32_t>(fr + 4);
        if (n4 < 0)
        {
            r_f0 = x1;
            return 0;
        }
    }
    tick(8);
    int32_t n11{}, n12{}, n10{}, n9{}, n8{};
    const int32_t n5 = kernel_sub_001B5510(n1, n4, n2, n8, n9, n10, n11, n12, fr, x1);
    r_f0 = x1;
    return n5;
}

// isysWriteLinkerScriptFile (0x1b7058)
int32_t isysWriteLinkerScriptFile(gptr<S1382> p1, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 1040;
    const int32_t n1 = p1->i32_001c;
    tick(8);
    float xd{};
    iosSPrintf(fr, g::a_001e26a8, sx64(p1->i32_0038), w1, w2, w3, w4, w5, fr, xd);
    tick(8);
    float x1{};
    const int32_t n2 = OutputLinkerScriptFile(n1, fr, g::a_001285c0, fr, x1);
    r_f0 = x1;
    return n2;
}

// kernel_sub_001B70A8 (0x1b70a8)
float kernel_sub_001B70A8(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    uint32_t nd{};
    float x1{};
    slot::iosFreeParts(n1, n2, 0, n3, n4, n5, n6, n7, sp, x1, nd, 0x0u);
    return x1;
}

// loadtest (0x1b70c0)
int32_t loadtest(int32_t n1, int32_t n2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    tick(8);
    float x1{};
    const int32_t n3 = iosLoaderGetFileSizeName(n1, fr, x1);
    if (n3 < 0)
    {
        r_f0 = x1;
        return 0;
    }
    tick(8);
    const int32_t n4 = kernel_sub_001B5510(n1, n3, n2, 0, 0, 0, 0, 0, fr, x1);
    r_f0 = x1;
    return n4;
}

// iosLoaderGetFileSizeName (0x1b7118)
int32_t iosLoaderGetFileSizeName(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 96;
    float x1{};
    const int32_t n2 = LoaderSysFOpen(n1, 1, fr, x1);
    if (n2 >= 0)
    {
        int32_t n3 = 2106984;
        int32_t n4 = 2106984;
        int32_t n5 = 0;
        uint32_t p1{};
        for (;;)
        {
            if (at<int32_t>(n3) == -1)
            {
                p1 = n4;
                break;
            }
            if (n5 + 1 >= 8)
            {
                p1 = 0;
                break;
            }
            n3 += 8;
            n4 += 8;
            n5 += 1;
        }
        at<int32_t>(p1) = n2;
        LoaderSysGetstat(n1, fr, fr, x1);
        at<int32_t>(p1 + 4) = at<int32_t>(fr + 8);
        if (n2 >= 0)
        {
            int32_t n6 = 2106984;
            int32_t n7 = 2106984;
            int32_t n8 = 0;
            uint32_t p2{};
            for (;;)
            {
                if (at<int32_t>(n6) == n2)
                {
                    p2 = n7;
                    break;
                }
                if (n8 + 1 >= 8)
                {
                    p2 = 0;
                    break;
                }
                n6 += 8;
                n7 += 8;
                n8 += 1;
            }
            const int32_t n9 = p2 == 0 ? int32_t(0) : int32_t(at<int32_t>(p2 + 4));
            LoaderSysFClose(n2, fr, x1);
            int32_t n10 = 2106984;
            int32_t n11 = 2106984;
            int32_t n12 = 0;
            while (at<int32_t>(n10) != n2)
            {
                if (n12 + 1 >= 8)
                {
                    trap(0x1b723cu);
                    r_f0 = x1;
                    return n9;
                }
                n10 += 8;
                n11 += 8;
                n12 += 1;
            }
            at<int32_t>(n11) = -1;
            r_f0 = x1;
            return n9;
        }
    }
    r_f0 = x1;
    return -1;
}

// iosFileRead (0x1b7270)
int32_t iosFileRead(int32_t n1, int32_t n2, int32_t n3, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 128;
    float xd{};
    const int32_t n4 = iosLoaderGetFileSizeName(n1, fr, xd);
    float x1{};
    const int32_t n5 = LoaderSysFOpen(n1, 1, fr, x1);
    if (n5 >= 0)
    {
        int32_t n6 = 2106984;
        int32_t n7 = 2106984;
        int32_t n8 = 0;
        uint32_t p1{};
        for (;;)
        {
            if (at<int32_t>(n6) == -1)
            {
                p1 = n7;
                break;
            }
            if (n8 + 1 >= 8)
            {
                p1 = 0;
                break;
            }
            n6 += 8;
            n7 += 8;
            n8 += 1;
        }
        at<int32_t>(p1) = n5;
        LoaderSysGetstat(n1, fr, fr, x1);
        at<int32_t>(p1 + 4) = at<int32_t>(fr + 8);
        if (n5 >= 0)
        {
            if (n3 < n4)
                LoaderSysFRead(n5, n2, n3, fr, xd);
            else
                LoaderSysFRead(n5, n2, n4, fr, xd);
            LoaderSysFClose(n5, fr, x1);
            int32_t n9 = 2106984;
            int32_t n10 = 2106984;
            int32_t n11 = 0;
            while (at<int32_t>(n9) != n5)
            {
                if (n11 + 1 >= 8)
                {
                    trap(0x1b7394u);
                    r_f0 = x1;
                    return n4;
                }
                n9 += 8;
                n10 += 8;
                n11 += 1;
            }
            at<int32_t>(n10) = -1;
            r_f0 = x1;
            return n4;
        }
    }
    r_f0 = x1;
    return -1;
}

// iosLoaderFOpen (0x1b73d0)
int32_t iosLoaderFOpen(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    float xd{};
    const int32_t n3 = LoaderSysFOpen(n1, n2, fr, xd);
    if (n3 < 0)
        return n3;
    int32_t n4 = 2106984;
    int32_t n5 = 2106984;
    int32_t n6 = 0;
    uint32_t p1{};
    for (;;)
    {
        if (at<int32_t>(n4) == -1)
        {
            p1 = n5;
            break;
        }
        if (n6 + 1 >= 8)
        {
            p1 = 0;
            break;
        }
        n4 += 8;
        n5 += 8;
        n6 += 1;
    }
    at<int32_t>(p1) = n3;
    LoaderSysGetstat(n1, fr, fr, xd);
    at<int32_t>(p1 + 4) = at<int32_t>(fr + 8);
    return n3;
}

// iosLoaderFClose (0x1b7470)
void iosLoaderFClose(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    float xd{};
    LoaderSysFClose(n1, fr, xd);
    int32_t n2 = 2106984;
    int32_t n3 = 2106984;
    int32_t n4 = 0;
    for (;;)
    {
        if (at<int32_t>(n2) == n1)
        {
            at<int32_t>(n3) = -1;
            return;
        }
        if (n4 + 1 >= 8)
        {
            trap(0x1b74bcu);
            return;
        }
        n2 += 8;
        n3 += 8;
        n4 += 1;
    }
}

// iosLoaderFRead (0x1b74e8)
void iosLoaderFRead(int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    float xd{};
    LoaderSysFRead(n1, n2, n3, sp, xd);
}

// iosLoaderGetFileSize (0x1b7500)
int32_t iosLoaderGetFileSize(int32_t n1)
{
    int32_t n2 = 2106984;
    int32_t n3 = 2106984;
    int32_t n4 = 0;
    uint32_t p1{};
    for (;;)
    {
        if (at<int32_t>(n2) == n1)
        {
            p1 = n3;
            break;
        }
        if (n4 + 1 >= 8)
        {
            p1 = 0;
            break;
        }
        n2 += 8;
        n3 += 8;
        n4 += 1;
    }
    if (p1 == 0)
        return 0;
    return at<int32_t>(p1 + 4);
}

// initDldSys (0x1b7550)
void initDldSys()
{
    int32_t n1 = 7;
    int32_t n2 = 2107040;
    for (;;)
    {
        at<int32_t>(n2) = -1;
        if (n1 - 1 < 0)
            return;
        n1 -= 1;
        n2 -= 8;
    }
}

// kernel_sub_001B7590 (0x1b7590)
int32_t kernel_sub_001B7590(int32_t n1, gptr<S1384> p1, gptr<S1385> p2, uint32_t n2)
{
    gptr<S9537> p3{};
    int32_t n3{}, n4{}, n7{}, n8{}, n10{}, n11{}, n14{}, n15{}, n16{}, n17{}, n18{};
    uint32_t p4{}, n5{}, p5{}, p6{}, n9{}, p7{}, n12{}, n13{}, p8{}, p9{};
    uint64_t w1{}, w2{};
    p3 = p2->p_001c;
    if (p3 != 0)
    {
        n3 = p3->i32_0040;
        if (n3 > 0)
        {
            p4 = p3->i32_0030;
            n4 = 0;
            for (;;)
            {
                n5 = at<int32_t>(p4);
                if (n5 != 0 && n2 >= n5 && n2 < n5 + at<int32_t>(p4 + 8))
                    break;
                if (n4 + 1 >= n3)
                    goto L_1b7770;
                p4 += 32;
                n4 += 1;
            }
            if (n1 != 0)
                lib::strcpy(n1, p2->i32_0038);
            if (p1 == 0)
                return 1;
            n7 = p3->i32_0038;
            if (n7 > 0)
            {
                p5 = p3->i32_003c;
                p6 = p5;
                n8 = 0;
                n9 = 0;
                for (;;)
                {
                    n10 = at<int32_t>(p6);
                    if (n10 == 4)
                        n11 = at<int32_t>(p6 + 4);
                    else
                    {
                        if (n10 != 9)
                            goto L_1b76bc;
                        n11 = at<int32_t>(p6 + 4);
                    }
                    if (n11 != 0)
                    {
                        p7 = p5 + n9;
                        n12 = p3->i32_0028;
                        n13 = at<int32_t>(p7 + 4);
                        p8 = at<int32_t>(p7 + 12);
                        n14 = 0;
                        for (;;)
                        {
                            p9 = n12 + (((uint32_t)at<int32_t>(p8 + 4) >> 8) << 4);
                            if (at<uint16_t>(p9 + 14) == 0 && at<int32_t>((at<int32_t>(p7 + 8) << 5) + p3->i32_0030) + at<int32_t>(p8) == n2)
                                break;
                            if ((uint32_t)(n14 + 1) >= n13)
                                goto L_1b76b8;
                            p8 += 8;
                            n14 += 1;
                        }
                        n15 = p3->i32_002c;
                        n16 = n15 + at<int32_t>(p9);
                        goto L_1b76d0;
                    }
L_1b76b8:;
L_1b76bc:;
                    if (n8 + 1 >= n7)
                        break;
                    p6 += 28;
                    n8 += 1;
                    n9 += 28;
                }
            }
            n16 = 0;
L_1b76d0:;
            if (n16 == 0)
            {
                w1 = at<un64>(g::a_001e2798);
                w2 = at<un64>(g::a_001e27a0);
                at<un64>(p1) = at<un64>(g::a_001e2790);
                at<un64>((uint32_t)p1 + 8) = w1;
                at<un64>((uint32_t)p1 + 16) = w2;
                n17 = at<un32>(g::a_001e27b0);
                n18 = g::i8_001e27b4;
                at<un64>((uint32_t)p1 + 24) = at<un64>(g::a_001e27a8);
                at<un32>((uint32_t)p1 + 32) = n17;
                p1->i8_0024 = n18;
                return 2;
            }
            lib::strcpy(p1, n16);
            return 1;
        }
    }
L_1b7770:;
    return 0;
}

// kernel_sub_001B7798 (0x1b7798)
int32_t kernel_sub_001B7798(uint64_t w1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 560;
    uint32_t nd{};
    float xd{};
    int32_t n7 = slot::isysGroupForFirst(g::a_001e0ec0, 0, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x1b77d4u);
    int32_t n8 = 0;
    uint64_t w2{};
    int32_t n9{};
    for (;;)
    {
        tick(32);
        if (n7 == 0)
        {
            w2 = w1;
            n9 = 0;
            break;
        }
        n8 = at<int32_t>(n7);
        tick(8);
        n9 = kernel_sub_001B7590(fr, fr + 256, n8, (uint32_t)w1);
        if (n9 != 0)
            break;
        const int32_t n10 = slot::isysGroupForNext(n7, xd, nd, 0x1b77e8u);
        n7 = n10;
    }
    int32_t n11{}, n12{}, n13{}, n14{}, n15{};
    if (n8 != 0)
        slot::isysGroupForExit(n8, 0, n11, (uint32_t)w2, n12, n13, n14, n15, fr, xd, nd, 0x1b7828u);
    int32_t n16{};
    float x9{};
    if (n9 == 0)
    {
        n16 = slot::iosJumpRecoverPoint(g::a_001e29d0, (uint32_t)w1, n11, (uint32_t)w2, n12, n13, n14, n15, fr, x9, nd, 0x1b78b8u);
        r_f0 = x9;
        return n16;
    }
    if (n9 == 2)
    {
        tick(8);
        float x4{}, x3{}, x7{}, x2{}, x5{}, x8{}, x6{}, x1{};
        LoaderSysPrintf(g::a_001e27b8, w1, sx64(n11), w2, sx64(n12), sx64(n13), sx64(n14), sx64(n15), x1, x2, x3, x4, x5, x6, x7, x8, fr);
        tick(8);
        LoaderSysPrintf(g::a_001e2808, sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
        tick(8);
        LoaderSysPrintf(g::a_001e2868, sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
        tick(8);
        LoaderSysPrintf(g::a_001e28b8, w1, sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
        tick(8);
        LoaderSysPrintf(g::a_001e2910, w1, w1, sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
    }
    n16 = slot::iosJumpRecoverPoint(g::a_001e2950, (uint32_t)w1, fr, fr + 256, n12, n13, n14, n15, fr, x9, nd, 0x1b789cu);
    r_f0 = x9;
    return n16;
}

// kernel_sub_001B78D8 (0x1b78d8)
int32_t kernel_sub_001B78D8(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{}, p1{}, p2{}, p3{}, p4{}, n13{}, p5{}, n20{}, n21{}, p6{}, p7{};
    float xd{};
    int32_t n8{}, n9{}, n10{}, n11{}, n12{}, n14{}, n15{}, n19{}, n16{}, n17{}, n18{}, n22{}, n23{}, n24{};
    n8 = slot::isysGroupForFirst(g::a_001e0ed0, 0, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x1b7910u);
    if (n8 == 0)
    {
        n9 = 0;
        n10 = 0;
    }
    else
    {
        p1 = at<int32_t>(n8);
        for (;;)
        {
            tick(32);
            p2 = at<int32_t>(p1 + 28);
            n11 = at<int32_t>(p2 + 56);
            if (n11 > 0)
            {
                p3 = at<int32_t>(p2 + 60);
                p4 = p3;
                n12 = 0;
                n13 = 0;
                for (;;)
                {
                    tick(32);
                    n14 = at<int32_t>(p4);
                    if (n14 == 4)
                        n15 = at<int32_t>(p4 + 4);
                    else
                    {
                        if (n14 != 9)
                            goto L_1b79d8;
                        n15 = at<int32_t>(p4 + 4);
                    }
                    if (n15 != 0)
                    {
                        p5 = p3 + n13;
                        n20 = at<int32_t>(p2 + 40);
                        n21 = at<int32_t>(p5 + 4);
                        p6 = at<int32_t>(p5 + 12);
                        n19 = 0;
                        for (;;)
                        {
                            tick(32);
                            p7 = n20 + (((uint32_t)at<int32_t>(p6 + 4) >> 8) << 4);
                            if (at<uint16_t>(p7 + 14) == 0 && at<int32_t>((at<int32_t>(p5 + 8) << 5) + at<int32_t>(p2 + 48)) + at<int32_t>(p6) == n1)
                                break;
                            if ((uint32_t)(n19 + 1) >= n21)
                            {
                                n16 = p6 + 8;
                                n17 = p7;
                                n18 = p5;
                                n19 += 1;
                                goto L_1b79d4;
                            }
                            p6 += 8;
                            n19 += 1;
                        }
                        n10 = at<int32_t>(p2 + 44) + at<int32_t>(p7);
                        n16 = p6;
                        n17 = p7;
                        n18 = p5;
                        n22 = p4;
                        goto L_1b79ec;
                    }
                    n19 = 0;
L_1b79d4:;
L_1b79d8:;
                    if (n12 + 1 >= n11)
                    {
                        n22 = p4 + 28;
                        break;
                    }
                    p4 += 28;
                    n12 += 1;
                    n13 += 28;
                }
            }
            n10 = 0;
L_1b79ec:;
            if (n10 != 0)
            {
                n9 = p1;
                n23 = p2;
                break;
            }
            n24 = slot::isysGroupForNext(n8, xd, nd, 0x1b79fcu);
            if (n24 == 0)
            {
                n9 = p1;
                break;
            }
            p1 = at<int32_t>(n24);
            n8 = n24;
        }
    }
    if (n9 == 0)
        return n10;
    slot::isysGroupForExit(n9, 0, n16, n17, n18, n22, n23, n19, fr, xd, nd, 0x1b7a18u);
    return n10;
}

// DldExceptionByOriginAdr (0x1b7a40)
int32_t DldExceptionByOriginAdr(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    tick(8);
    const int32_t n8 = kernel_sub_001B78D8(n1, n2, n3, n4, n5, n6, n7, fr);
    uint32_t nd{};
    if (n8 == 0)
    {
        float x1{};
        const int32_t n9 = slot::iosJumpRecoverPoint(g::a_001e2af0, n1, n1, 0, 0, 0, 0, 0, sp, x1, nd, 0x0u);
        r_f0 = x1;
        return n9;
    }
    float x2{};
    const int32_t n10 = slot::iosJumpRecoverPoint(g::a_001e2a48, n8, n1, 0, 0, 0, 0, 0, sp, x2, nd, 0x0u);
    r_f0 = x2;
    return n10;
}

// isysSearchCalledModuleFuncNameByAddr (0x1b7a98)
int32_t isysSearchCalledModuleFuncNameByAddr(int32_t n1, gptr<S1384> p1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float xd{};
    int32_t n8 = slot::isysGroupForFirst(g::a_001e0ec0, 0, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x1b7adcu);
    int32_t n9 = 0;
    int32_t n10{};
    for (;;)
    {
        tick(32);
        if (n8 == 0)
        {
            n10 = 0;
            break;
        }
        n9 = at<int32_t>(n8);
        tick(8);
        n10 = kernel_sub_001B7590(n1, p1, n9, n2);
        if (n10 != 0)
            break;
        const int32_t n11 = slot::isysGroupForNext(n8, xd, nd, 0x1b7af0u);
        n8 = n11;
    }
    if (n9 == 0)
        return n10;
    int32_t n16{}, n12{}, n13{}, n14{}, n15{};
    slot::isysGroupForExit(n9, 0, n12, n2, n13, n14, n15, n16, fr, xd, nd, 0x1b7b30u);
    return n10;
}

// kernel_sub_001B7B60 (0x1b7b60)
int32_t kernel_sub_001B7B60(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp, float &r_f0)
{
    float x1{};
    const int32_t n8 = kernel_sub_001B7798(sx64(n7 - 8), n1, n2, n3, n4, n5, n6, sp, x1);
    r_f0 = x1;
    return n8;
}

// iosCubicInterVectorXYZ (0x1b7bb8)
float iosCubicInterVectorXYZ(gptr<S1396> p1, gptr<S1397> p2, gptr<S1398> p3, gptr<S1399> p4, float x1)
{
    const float x2 = fin(x1);
    const float x3 = 1.0f - x2;
    const float x4 = x3 * x3 * fin(p4->f32_0000) + (x3 + x3) * x2 * fin(p4->f32_0004) + x2 * x2 * fin(p4->f32_0008);
    const float x5 = p2->f32_0004;
    const float x6 = p2->f32_0008;
    const float x7 = p2->f32_000c;
    const float x8 = p3->f32_0004;
    const float x9 = p3->f32_0008;
    const float x10 = vusub(1.0f, x4);
    p1->f32_0000 = vuadd(vumul(fin(p2->f32_0000), x4), vumul(fin(p3->f32_0000), x10));
    p1->f32_0004 = vuadd(vumul(fin(x5), x4), vumul(fin(x8), x10));
    p1->f32_0008 = vuadd(vumul(fin(x6), x4), vumul(fin(x9), x10));
    p1->f32_000c = x7;
    return x4;
}

// iosCubicBezierVectorXYZ (0x1b7c88)
int32_t iosCubicBezierVectorXYZ(gptr<S1401> p1, gptr<S1402> p2, float x1, float &r_f0)
{
    const float x2 = fin(x1);
    const float x3 = 1.0f - x2;
    const float x4 = x3 * x3;
    const float x5 = p2->f32_0004;
    const float x6 = p2->f32_0008;
    const float x7 = p2->f32_000c;
    p1->f32_0000 = vumul(fin(p2->f32_0000), x4);
    p1->f32_0004 = vumul(fin(x5), x4);
    p1->f32_0008 = vumul(fin(x6), x4);
    p1->f32_000c = x7;
    const float x8 = (x3 + x3) * x2;
    const float x9 = p2->f32_0014;
    const float x10 = p2->f32_0018;
    const float x11 = p1->f32_0004;
    const float x12 = p1->f32_0008;
    const float x13 = p1->f32_000c;
    p1->f32_0000 = vuadd(fin(p1->f32_0000), vumul(fin(p2->f32_0010), x8));
    p1->f32_0004 = vuadd(fin(x11), vumul(fin(x9), x8));
    p1->f32_0008 = vuadd(fin(x12), vumul(fin(x10), x8));
    p1->f32_000c = x13;
    const float x14 = x2 * x2;
    const float x15 = p2->f32_0024;
    const float x16 = p2->f32_0028;
    const float x17 = p1->f32_0004;
    const float x18 = p1->f32_0008;
    const float x19 = p1->f32_000c;
    p1->f32_0000 = vuadd(fin(p1->f32_0000), vumul(fin(p2->f32_0020), x14));
    p1->f32_0004 = vuadd(fin(x17), vumul(fin(x15), x14));
    p1->f32_0008 = vuadd(fin(x18), vumul(fin(x16), x14));
    p1->f32_000c = x19;
    r_f0 = x8;
    return asint(x14);
}

// iosGetRotXVector (0x1b88b8)
int32_t iosGetRotXVector(int32_t n1, int32_t n2, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 112;
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::iosGetSinCosf(fr + 64, x1, xd, nd, 0x1b88d8u);
    const float x2 = fin(at<float>(fr + 64));
    const float x3 = at<float>(fr + 68);
    const float x4 = fin(x3);
    const float x5 = fin(at<float>(n2));
    const float x6 = fin(at<float>(n2 + 4));
    const float x7 = fin(at<float>(n2 + 8));
    const float x8 = fin(at<float>(n2 + 12));
    at<float>(n1) = vuadd(vuadd(vuadd(vumul(1.0f, x5), vumul(0.0f, x6)), vumul(0.0f, x7)), vumul(0.0f, x8));
    at<float>(n1 + 4) = vuadd(vuadd(vuadd(vumul(0.0f, x5), vumul(vuadd(0.0f, x2), x6)), vumul(vusub(0.0f, x4), x7)), vumul(0.0f, x8));
    at<float>(n1 + 8) = vuadd(vuadd(vuadd(vumul(0.0f, x5), vumul(vuadd(0.0f, x4), x6)), vumul(vuadd(0.0f, x2), x7)), vumul(0.0f, x8));
    at<float>(n1 + 12) = vuadd(vuadd(vuadd(vumul(0.0f, x5), vumul(0.0f, x6)), vumul(0.0f, x7)), vumul(1.0f, x8));
    r_f0 = x3;
    return n3;
}

// iosGetRotYVector (0x1b8960)
float iosGetRotYVector(int32_t n1, int32_t n2, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 112;
    uint32_t nd{};
    float xd{};
    slot::iosGetSinCosf(fr + 64, x1, xd, nd, 0x1b8980u);
    const float x2 = fin(at<float>(fr + 64));
    const float x3 = at<float>(fr + 68);
    const float x4 = fin(x3);
    const float x5 = fin(at<float>(n2));
    const float x6 = fin(at<float>(n2 + 4));
    const float x7 = fin(at<float>(n2 + 8));
    const float x8 = at<float>(n2 + 12);
    const float x9 = fin(x8);
    const float x10 = vuadd(vuadd(vuadd(vumul(0.0f, x5), vumul(1.0f, x6)), vumul(0.0f, x7)), vumul(0.0f, x9));
    const float x11 = vuadd(vuadd(vuadd(vumul(vusub(0.0f, x4), x5), vumul(0.0f, x6)), vumul(vuadd(0.0f, x2), x7)), vumul(0.0f, x9));
    const float x12 = vuadd(vuadd(vuadd(vumul(0.0f, x5), vumul(0.0f, x6)), vumul(0.0f, x7)), vumul(1.0f, x9));
    at<float>(n1) = vuadd(vuadd(vuadd(vumul(vuadd(0.0f, x2), x5), vumul(0.0f, x6)), vumul(vuadd(0.0f, x4), x7)), vumul(0.0f, x9));
    at<float>(n1 + 4) = x10;
    at<float>(n1 + 8) = x11;
    at<float>(n1 + 12) = x12;
    vu.set(35, x8);
    vu.set(41, x10);
    vu.set(42, x11);
    vu.set(43, x12);
    return x3;
}

// iosRotCurrentMatrixX (0x1b8a08)
void iosRotCurrentMatrixX(float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x2 = vu.get(4);
    float x3 = vu.get(5);
    float x4 = vu.get(6);
    float x5 = vu.get(7);
    float x6 = vu.get(8);
    float x7 = vu.get(9);
    float x8 = vu.get(10);
    float x9 = vu.get(11);
    float x10 = vu.get(12);
    float x11 = vu.get(13);
    float x12 = vu.get(14);
    float x13 = vu.get(15);
    float x14 = vu.get(16);
    float x15 = vu.get(17);
    float x16 = vu.get(18);
    float x17 = vu.get(19);
    const uint32_t fr = sp - 32;
    const float x18 = fin(x17);
    const float x19 = fin(x16);
    const float x20 = fin(x15);
    const float x21 = fin(x14);
    const float x22 = fin(x13);
    const float x23 = fin(x12);
    const float x24 = fin(x11);
    const float x25 = fin(x10);
    const float x26 = fin(x9);
    const float x27 = fin(x8);
    const float x28 = fin(x7);
    const float x29 = fin(x6);
    const float x30 = fin(x5);
    const float x31 = fin(x4);
    const float x32 = fin(x3);
    const float x33 = fin(x2);
    uint32_t nd{};
    float xd{};
    slot::iosGetSinCosf(fr, x1, xd, nd, 0x1b8a18u);
    const float x34 = fin(at<float>(fr));
    const float x35 = fin(at<float>(fr + 4));
    const float x36 = vuadd(0.0f, x34);
    const float x37 = vusub(0.0f, x35);
    const float x38 = vuadd(0.0f, x35);
    const float x39 = vuadd(0.0f, x34);
    vu.set(4, vuadd(vuadd(vuadd(vumul(x33, 1.0f), vumul(x29, 0.0f)), vumul(x25, 0.0f)), vumul(x21, 0.0f)));
    vu.set(5, vuadd(vuadd(vuadd(vumul(x32, 1.0f), vumul(x28, 0.0f)), vumul(x24, 0.0f)), vumul(x20, 0.0f)));
    vu.set(6, vuadd(vuadd(vuadd(vumul(x31, 1.0f), vumul(x27, 0.0f)), vumul(x23, 0.0f)), vumul(x19, 0.0f)));
    vu.set(7, vuadd(vuadd(vuadd(vumul(x30, 1.0f), vumul(x26, 0.0f)), vumul(x22, 0.0f)), vumul(x18, 0.0f)));
    vu.set(8, vuadd(vuadd(vuadd(vumul(x33, 0.0f), vumul(x29, x36)), vumul(x25, x38)), vumul(x21, 0.0f)));
    vu.set(9, vuadd(vuadd(vuadd(vumul(x32, 0.0f), vumul(x28, x36)), vumul(x24, x38)), vumul(x20, 0.0f)));
    vu.set(10, vuadd(vuadd(vuadd(vumul(x31, 0.0f), vumul(x27, x36)), vumul(x23, x38)), vumul(x19, 0.0f)));
    vu.set(11, vuadd(vuadd(vuadd(vumul(x30, 0.0f), vumul(x26, x36)), vumul(x22, x38)), vumul(x18, 0.0f)));
    vu.set(12, vuadd(vuadd(vuadd(vumul(x33, 0.0f), vumul(x29, x37)), vumul(x25, x39)), vumul(x21, 0.0f)));
    vu.set(13, vuadd(vuadd(vuadd(vumul(x32, 0.0f), vumul(x28, x37)), vumul(x24, x39)), vumul(x20, 0.0f)));
    vu.set(14, vuadd(vuadd(vuadd(vumul(x31, 0.0f), vumul(x27, x37)), vumul(x23, x39)), vumul(x19, 0.0f)));
    vu.set(15, vuadd(vuadd(vuadd(vumul(x30, 0.0f), vumul(x26, x37)), vumul(x22, x39)), vumul(x18, 0.0f)));
    vu.set(16, vuadd(vuadd(vuadd(vumul(x33, 0.0f), vumul(x29, 0.0f)), vumul(x25, 0.0f)), vumul(x21, 1.0f)));
    vu.set(17, vuadd(vuadd(vuadd(vumul(x32, 0.0f), vumul(x28, 0.0f)), vumul(x24, 0.0f)), vumul(x20, 1.0f)));
    vu.set(18, vuadd(vuadd(vuadd(vumul(x31, 0.0f), vumul(x27, 0.0f)), vumul(x23, 0.0f)), vumul(x19, 1.0f)));
    vu.set(19, vuadd(vuadd(vuadd(vumul(x30, 0.0f), vumul(x26, 0.0f)), vumul(x22, 0.0f)), vumul(x18, 1.0f)));
}

// iosRotCurrentMatrixY (0x1b8ab0)
void iosRotCurrentMatrixY(float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x2 = vu.get(4);
    float x3 = vu.get(5);
    float x4 = vu.get(6);
    float x5 = vu.get(7);
    float x6 = vu.get(8);
    float x7 = vu.get(9);
    float x8 = vu.get(10);
    float x9 = vu.get(11);
    float x10 = vu.get(12);
    float x11 = vu.get(13);
    float x12 = vu.get(14);
    float x13 = vu.get(15);
    float x14 = vu.get(16);
    float x15 = vu.get(17);
    float x16 = vu.get(18);
    float x17 = vu.get(19);
    const uint32_t fr = sp - 32;
    const float x18 = fin(x17);
    const float x19 = fin(x16);
    const float x20 = fin(x15);
    const float x21 = fin(x14);
    const float x22 = fin(x13);
    const float x23 = fin(x12);
    const float x24 = fin(x11);
    const float x25 = fin(x10);
    const float x26 = fin(x9);
    const float x27 = fin(x8);
    const float x28 = fin(x7);
    const float x29 = fin(x6);
    const float x30 = fin(x5);
    const float x31 = fin(x4);
    const float x32 = fin(x3);
    const float x33 = fin(x2);
    uint32_t nd{};
    float xd{};
    slot::iosGetSinCosf(fr, x1, xd, nd, 0x1b8ac0u);
    const float x34 = fin(at<float>(fr));
    const float x35 = fin(at<float>(fr + 4));
    const float x36 = vuadd(0.0f, x34);
    const float x37 = vuadd(0.0f, x35);
    const float x38 = vusub(0.0f, x35);
    const float x39 = vuadd(0.0f, x34);
    vu.set(4, vuadd(vuadd(vuadd(vumul(x33, x36), vumul(x29, 0.0f)), vumul(x25, x38)), vumul(x21, 0.0f)));
    vu.set(5, vuadd(vuadd(vuadd(vumul(x32, x36), vumul(x28, 0.0f)), vumul(x24, x38)), vumul(x20, 0.0f)));
    vu.set(6, vuadd(vuadd(vuadd(vumul(x31, x36), vumul(x27, 0.0f)), vumul(x23, x38)), vumul(x19, 0.0f)));
    vu.set(7, vuadd(vuadd(vuadd(vumul(x30, x36), vumul(x26, 0.0f)), vumul(x22, x38)), vumul(x18, 0.0f)));
    vu.set(8, vuadd(vuadd(vuadd(vumul(x33, 0.0f), vumul(x29, 1.0f)), vumul(x25, 0.0f)), vumul(x21, 0.0f)));
    vu.set(9, vuadd(vuadd(vuadd(vumul(x32, 0.0f), vumul(x28, 1.0f)), vumul(x24, 0.0f)), vumul(x20, 0.0f)));
    vu.set(10, vuadd(vuadd(vuadd(vumul(x31, 0.0f), vumul(x27, 1.0f)), vumul(x23, 0.0f)), vumul(x19, 0.0f)));
    vu.set(11, vuadd(vuadd(vuadd(vumul(x30, 0.0f), vumul(x26, 1.0f)), vumul(x22, 0.0f)), vumul(x18, 0.0f)));
    vu.set(12, vuadd(vuadd(vuadd(vumul(x33, x37), vumul(x29, 0.0f)), vumul(x25, x39)), vumul(x21, 0.0f)));
    vu.set(13, vuadd(vuadd(vuadd(vumul(x32, x37), vumul(x28, 0.0f)), vumul(x24, x39)), vumul(x20, 0.0f)));
    vu.set(14, vuadd(vuadd(vuadd(vumul(x31, x37), vumul(x27, 0.0f)), vumul(x23, x39)), vumul(x19, 0.0f)));
    vu.set(15, vuadd(vuadd(vuadd(vumul(x30, x37), vumul(x26, 0.0f)), vumul(x22, x39)), vumul(x18, 0.0f)));
    vu.set(16, vuadd(vuadd(vuadd(vumul(x33, 0.0f), vumul(x29, 0.0f)), vumul(x25, 0.0f)), vumul(x21, 1.0f)));
    vu.set(17, vuadd(vuadd(vuadd(vumul(x32, 0.0f), vumul(x28, 0.0f)), vumul(x24, 0.0f)), vumul(x20, 1.0f)));
    vu.set(18, vuadd(vuadd(vuadd(vumul(x31, 0.0f), vumul(x27, 0.0f)), vumul(x23, 0.0f)), vumul(x19, 1.0f)));
    vu.set(19, vuadd(vuadd(vuadd(vumul(x30, 0.0f), vumul(x26, 0.0f)), vumul(x22, 0.0f)), vumul(x18, 1.0f)));
}

// iosRotCurrentMatrixZ (0x1b8b58)
void iosRotCurrentMatrixZ(float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x2 = vu.get(4);
    float x3 = vu.get(5);
    float x4 = vu.get(6);
    float x5 = vu.get(7);
    float x6 = vu.get(8);
    float x7 = vu.get(9);
    float x8 = vu.get(10);
    float x9 = vu.get(11);
    float x10 = vu.get(12);
    float x11 = vu.get(13);
    float x12 = vu.get(14);
    float x13 = vu.get(15);
    float x14 = vu.get(16);
    float x15 = vu.get(17);
    float x16 = vu.get(18);
    float x17 = vu.get(19);
    const uint32_t fr = sp - 32;
    const float x18 = fin(x17);
    const float x19 = fin(x16);
    const float x20 = fin(x15);
    const float x21 = fin(x14);
    const float x22 = fin(x13);
    const float x23 = fin(x12);
    const float x24 = fin(x11);
    const float x25 = fin(x10);
    const float x26 = fin(x9);
    const float x27 = fin(x8);
    const float x28 = fin(x7);
    const float x29 = fin(x6);
    const float x30 = fin(x5);
    const float x31 = fin(x4);
    const float x32 = fin(x3);
    const float x33 = fin(x2);
    uint32_t nd{};
    float xd{};
    slot::iosGetSinCosf(fr, x1, xd, nd, 0x1b8b68u);
    const float x34 = fin(at<float>(fr));
    const float x35 = fin(at<float>(fr + 4));
    const float x36 = vuadd(0.0f, x34);
    const float x37 = vusub(0.0f, x35);
    const float x38 = vuadd(0.0f, x35);
    const float x39 = vuadd(0.0f, x34);
    vu.set(4, vuadd(vuadd(vuadd(vumul(x33, x36), vumul(x29, x38)), vumul(x25, 0.0f)), vumul(x21, 0.0f)));
    vu.set(5, vuadd(vuadd(vuadd(vumul(x32, x36), vumul(x28, x38)), vumul(x24, 0.0f)), vumul(x20, 0.0f)));
    vu.set(6, vuadd(vuadd(vuadd(vumul(x31, x36), vumul(x27, x38)), vumul(x23, 0.0f)), vumul(x19, 0.0f)));
    vu.set(7, vuadd(vuadd(vuadd(vumul(x30, x36), vumul(x26, x38)), vumul(x22, 0.0f)), vumul(x18, 0.0f)));
    vu.set(8, vuadd(vuadd(vuadd(vumul(x33, x37), vumul(x29, x39)), vumul(x25, 0.0f)), vumul(x21, 0.0f)));
    vu.set(9, vuadd(vuadd(vuadd(vumul(x32, x37), vumul(x28, x39)), vumul(x24, 0.0f)), vumul(x20, 0.0f)));
    vu.set(10, vuadd(vuadd(vuadd(vumul(x31, x37), vumul(x27, x39)), vumul(x23, 0.0f)), vumul(x19, 0.0f)));
    vu.set(11, vuadd(vuadd(vuadd(vumul(x30, x37), vumul(x26, x39)), vumul(x22, 0.0f)), vumul(x18, 0.0f)));
    vu.set(12, vuadd(vuadd(vuadd(vumul(x33, 0.0f), vumul(x29, 0.0f)), vumul(x25, 1.0f)), vumul(x21, 0.0f)));
    vu.set(13, vuadd(vuadd(vuadd(vumul(x32, 0.0f), vumul(x28, 0.0f)), vumul(x24, 1.0f)), vumul(x20, 0.0f)));
    vu.set(14, vuadd(vuadd(vuadd(vumul(x31, 0.0f), vumul(x27, 0.0f)), vumul(x23, 1.0f)), vumul(x19, 0.0f)));
    vu.set(15, vuadd(vuadd(vuadd(vumul(x30, 0.0f), vumul(x26, 0.0f)), vumul(x22, 1.0f)), vumul(x18, 0.0f)));
    vu.set(16, vuadd(vuadd(vuadd(vumul(x33, 0.0f), vumul(x29, 0.0f)), vumul(x25, 0.0f)), vumul(x21, 1.0f)));
    vu.set(17, vuadd(vuadd(vuadd(vumul(x32, 0.0f), vumul(x28, 0.0f)), vumul(x24, 0.0f)), vumul(x20, 1.0f)));
    vu.set(18, vuadd(vuadd(vuadd(vumul(x31, 0.0f), vumul(x27, 0.0f)), vumul(x23, 0.0f)), vumul(x19, 1.0f)));
    vu.set(19, vuadd(vuadd(vuadd(vumul(x30, 0.0f), vumul(x26, 0.0f)), vumul(x22, 0.0f)), vumul(x18, 1.0f)));
}

// iosSetCurrentMatrix (0x1b8cb8)
void iosSetCurrentMatrix(gptr<S1409> p1)
{
    const slot::Vu vu = slot::vufile();
    const float x1 = p1->f32_0004;
    const float x2 = p1->f32_0008;
    const float x3 = p1->f32_000c;
    const float x4 = p1->f32_0010;
    const float x5 = p1->f32_0014;
    const float x6 = p1->f32_0018;
    const float x7 = p1->f32_001c;
    const float x8 = p1->f32_0020;
    const float x9 = p1->f32_0024;
    const float x10 = p1->f32_0028;
    const float x11 = p1->f32_002c;
    const float x12 = p1->f32_0030;
    const float x13 = p1->f32_0034;
    const float x14 = p1->f32_0038;
    const float x15 = p1->f32_003c;
    vu.set(4, p1->f32_0000);
    vu.set(5, x1);
    vu.set(6, x2);
    vu.set(7, x3);
    vu.set(8, x4);
    vu.set(9, x5);
    vu.set(10, x6);
    vu.set(11, x7);
    vu.set(12, x8);
    vu.set(13, x9);
    vu.set(14, x10);
    vu.set(15, x11);
    vu.set(16, x12);
    vu.set(17, x13);
    vu.set(18, x14);
    vu.set(19, x15);
}

// iosApplyCurrentMatrix (0x1b8d90)
void iosApplyCurrentMatrix(gptr<S1440> p1, gptr<S1441> p2)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(4);
    float x2 = vu.get(5);
    float x3 = vu.get(6);
    float x4 = vu.get(7);
    float x5 = vu.get(8);
    float x6 = vu.get(9);
    float x7 = vu.get(10);
    float x8 = vu.get(11);
    float x9 = vu.get(12);
    float x10 = vu.get(13);
    float x11 = vu.get(14);
    float x12 = vu.get(15);
    float x13 = vu.get(16);
    float x14 = vu.get(17);
    float x15 = vu.get(18);
    float x16 = vu.get(19);
    const float x17 = fin(p2->f32_0000);
    const float x18 = fin(p2->f32_0004);
    const float x19 = fin(p2->f32_0008);
    const float x20 = p2->f32_000c;
    const float x21 = fin(x20);
    const float x22 = vuadd(vuadd(vuadd(vumul(fin(x2), x17), vumul(fin(x6), x18)), vumul(fin(x10), x19)), vumul(fin(x14), x21));
    const float x23 = vuadd(vuadd(vuadd(vumul(fin(x3), x17), vumul(fin(x7), x18)), vumul(fin(x11), x19)), vumul(fin(x15), x21));
    const float x24 = vuadd(vuadd(vuadd(vumul(fin(x4), x17), vumul(fin(x8), x18)), vumul(fin(x12), x19)), vumul(fin(x16), x21));
    p1->f32_0000 = vuadd(vuadd(vuadd(vumul(fin(x1), x17), vumul(fin(x5), x18)), vumul(fin(x9), x19)), vumul(fin(x13), x21));
    p1->f32_0004 = x22;
    p1->f32_0008 = x23;
    p1->f32_000c = x24;
    vu.set(35, x20);
    vu.set(41, x22);
    vu.set(42, x23);
    vu.set(43, x24);
}

// iosApplyRotCurrentMatrix (0x1b8db0)
void iosApplyRotCurrentMatrix(gptr<S1442> p1, gptr<S1443> p2)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(4);
    float x2 = vu.get(5);
    float x3 = vu.get(6);
    float x4 = vu.get(7);
    float x5 = vu.get(8);
    float x6 = vu.get(9);
    float x7 = vu.get(10);
    float x8 = vu.get(11);
    float x9 = vu.get(12);
    float x10 = vu.get(13);
    float x11 = vu.get(14);
    float x12 = vu.get(15);
    const float x13 = fin(p2->f32_0000);
    const float x14 = fin(p2->f32_0004);
    const float x15 = fin(p2->f32_0008);
    const float x16 = fin(p2->f32_000c);
    p1->f32_0000 = vuadd(vuadd(vuadd(vumul(fin(x1), x13), vumul(fin(x5), x14)), vumul(fin(x9), x15)), vumul(0.0f, x16));
    p1->f32_0004 = vuadd(vuadd(vuadd(vumul(fin(x2), x13), vumul(fin(x6), x14)), vumul(fin(x10), x15)), vumul(0.0f, x16));
    p1->f32_0008 = vuadd(vuadd(vuadd(vumul(fin(x3), x13), vumul(fin(x7), x14)), vumul(fin(x11), x15)), vumul(0.0f, x16));
    p1->f32_000c = vuadd(vuadd(vuadd(vumul(fin(x4), x13), vumul(fin(x8), x14)), vumul(fin(x12), x15)), vumul(1.0f, x16));
}

// iosRotTransPersCurrentMatrix (0x1b8dd0)
void iosRotTransPersCurrentMatrix(gptr<S1444> p1, gptr<S1445> p2)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(4);
    float x2 = vu.get(5);
    float x3 = vu.get(6);
    float x4 = vu.get(7);
    float x5 = vu.get(8);
    float x6 = vu.get(9);
    float x7 = vu.get(10);
    float x8 = vu.get(11);
    float x9 = vu.get(12);
    float x10 = vu.get(13);
    float x11 = vu.get(14);
    float x12 = vu.get(15);
    float x13 = vu.get(16);
    float x14 = vu.get(17);
    float x15 = vu.get(18);
    float x16 = vu.get(19);
    const float x17 = fin(p2->f32_0000);
    const float x18 = fin(p2->f32_0004);
    const float x19 = fin(p2->f32_0008);
    const float x20 = fin(p2->f32_000c);
    const float x21 = vuadd(vuadd(vuadd(vumul(fin(x4), x17), vumul(fin(x8), x18)), vumul(fin(x12), x19)), vumul(fin(x16), x20));
    const float x22 = vudiv(1.0f, x21);
    p1->f32_0000 = vumul(vuadd(vuadd(vuadd(vumul(fin(x1), x17), vumul(fin(x5), x18)), vumul(fin(x9), x19)), vumul(fin(x13), x20)), x22);
    p1->f32_0004 = vumul(vuadd(vuadd(vuadd(vumul(fin(x2), x17), vumul(fin(x6), x18)), vumul(fin(x10), x19)), vumul(fin(x14), x20)), x22);
    p1->f32_0008 = vumul(vuadd(vuadd(vuadd(vumul(fin(x3), x17), vumul(fin(x7), x18)), vumul(fin(x11), x19)), vumul(fin(x15), x20)), x22);
    p1->f32_000c = x21;
}

// iosPushVu0Registers (0x1b8ed0)
void iosPushVu0Registers(uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(4);
    float x2 = vu.get(5);
    float x3 = vu.get(6);
    float x4 = vu.get(7);
    float x5 = vu.get(8);
    float x6 = vu.get(9);
    float x7 = vu.get(10);
    float x8 = vu.get(11);
    float x9 = vu.get(12);
    float x10 = vu.get(13);
    float x11 = vu.get(14);
    float x12 = vu.get(15);
    float x13 = vu.get(16);
    float x14 = vu.get(17);
    float x15 = vu.get(18);
    float x16 = vu.get(19);
    float x17 = vu.get(20);
    float x18 = vu.get(21);
    float x19 = vu.get(22);
    float x20 = vu.get(23);
    float x21 = vu.get(24);
    float x22 = vu.get(25);
    float x23 = vu.get(26);
    float x24 = vu.get(27);
    float x25 = vu.get(28);
    float x26 = vu.get(29);
    float x27 = vu.get(30);
    float x28 = vu.get(31);
    float x29 = vu.get(32);
    float x30 = vu.get(33);
    float x31 = vu.get(34);
    float x32 = vu.get(35);
    float x33 = vu.get(36);
    float x34 = vu.get(37);
    float x35 = vu.get(38);
    float x36 = vu.get(39);
    float x37 = vu.get(40);
    float x38 = vu.get(41);
    float x39 = vu.get(42);
    float x40 = vu.get(43);
    float x41 = vu.get(44);
    float x42 = vu.get(45);
    float x43 = vu.get(46);
    float x44 = vu.get(47);
    float x45 = vu.get(48);
    float x46 = vu.get(49);
    float x47 = vu.get(50);
    float x48 = vu.get(51);
    float x49 = vu.get(52);
    float x50 = vu.get(53);
    float x51 = vu.get(54);
    float x52 = vu.get(55);
    float x53 = vu.get(56);
    float x54 = vu.get(57);
    float x55 = vu.get(58);
    float x56 = vu.get(59);
    float x57 = vu.get(60);
    float x58 = vu.get(61);
    float x59 = vu.get(62);
    float x60 = vu.get(63);
    float x61 = vu.get(64);
    float x62 = vu.get(65);
    float x63 = vu.get(66);
    float x64 = vu.get(67);
    float x65 = vu.get(68);
    float x66 = vu.get(69);
    float x67 = vu.get(70);
    float x68 = vu.get(71);
    float x69 = vu.get(72);
    float x70 = vu.get(73);
    float x71 = vu.get(74);
    float x72 = vu.get(75);
    float x73 = vu.get(76);
    float x74 = vu.get(77);
    float x75 = vu.get(78);
    float x76 = vu.get(79);
    float x77 = vu.get(80);
    float x78 = vu.get(81);
    float x79 = vu.get(82);
    float x80 = vu.get(83);
    float x81 = vu.get(84);
    float x82 = vu.get(85);
    float x83 = vu.get(86);
    float x84 = vu.get(87);
    float x85 = vu.get(88);
    float x86 = vu.get(89);
    float x87 = vu.get(90);
    float x88 = vu.get(91);
    float x89 = vu.get(92);
    float x90 = vu.get(93);
    float x91 = vu.get(94);
    float x92 = vu.get(95);
    float x93 = vu.get(96);
    float x94 = vu.get(97);
    float x95 = vu.get(98);
    float x96 = vu.get(99);
    float x97 = vu.get(100);
    float x98 = vu.get(101);
    float x99 = vu.get(102);
    float x100 = vu.get(103);
    float x101 = vu.get(104);
    float x102 = vu.get(105);
    float x103 = vu.get(106);
    float x104 = vu.get(107);
    float x105 = vu.get(108);
    float x106 = vu.get(109);
    float x107 = vu.get(110);
    float x108 = vu.get(111);
    float x109 = vu.get(112);
    float x110 = vu.get(113);
    float x111 = vu.get(114);
    float x112 = vu.get(115);
    float x113 = vu.get(116);
    float x114 = vu.get(117);
    float x115 = vu.get(118);
    float x116 = vu.get(119);
    float x117 = vu.get(120);
    float x118 = vu.get(121);
    float x119 = vu.get(122);
    float x120 = vu.get(123);
    float x121 = vu.get(124);
    float x122 = vu.get(125);
    float x123 = vu.get(126);
    float x124 = vu.get(127);
    const uint32_t fr = sp - 16;
    iosDI(fr);
    g::f32_002028b0 = x17;
    g::f32_002028b4 = x18;
    g::f32_002028b8 = x19;
    g::f32_002028bc = x20;
    g::f32_002028c0 = x21;
    g::f32_002028c4 = x22;
    g::f32_002028c8 = x23;
    g::f32_002028cc = x24;
    g::f32_002028d0 = x25;
    g::f32_002028d4 = x26;
    g::f32_002028d8 = x27;
    g::f32_002028dc = x28;
    g::f32_002028e0 = x1;
    g::f32_002028e4 = x2;
    g::f32_002028e8 = x3;
    g::f32_002028ec = x4;
    g::f32_002028f0 = x5;
    g::f32_002028f4 = x6;
    g::f32_002028f8 = x7;
    g::f32_002028fc = x8;
    g::f32_00202900 = x9;
    g::f32_00202904 = x10;
    g::f32_00202908 = x11;
    g::f32_0020290c = x12;
    g::f32_00202910 = x13;
    g::f32_00202914 = x14;
    g::f32_00202918 = x15;
    g::f32_0020291c = x16;
    g::f32_00202920 = x29;
    g::f32_00202924 = x30;
    g::f32_00202928 = x31;
    g::f32_0020292c = x32;
    g::f32_00202930 = x33;
    g::f32_00202934 = x34;
    g::f32_00202938 = x35;
    g::f32_0020293c = x36;
    g::f32_00202940 = x37;
    g::f32_00202944 = x38;
    g::f32_00202948 = x39;
    g::f32_0020294c = x40;
    g::f32_00202950 = x41;
    g::f32_00202954 = x42;
    g::f32_00202958 = x43;
    g::f32_0020295c = x44;
    g::f32_00202960 = x45;
    g::f32_00202964 = x46;
    g::f32_00202968 = x47;
    g::f32_0020296c = x48;
    g::f32_00202970 = x49;
    g::f32_00202974 = x50;
    g::f32_00202978 = x51;
    g::f32_0020297c = x52;
    g::f32_00202980 = x53;
    g::f32_00202984 = x54;
    g::f32_00202988 = x55;
    g::f32_0020298c = x56;
    g::f32_00202990 = x57;
    g::f32_00202994 = x58;
    g::f32_00202998 = x59;
    g::f32_0020299c = x60;
    g::f32_002029a0 = x61;
    g::f32_002029a4 = x62;
    g::f32_002029a8 = x63;
    g::f32_002029ac = x64;
    g::f32_002029b0 = x65;
    g::f32_002029b4 = x66;
    g::f32_002029b8 = x67;
    g::f32_002029bc = x68;
    g::f32_002029c0 = x69;
    g::f32_002029c4 = x70;
    g::f32_002029c8 = x71;
    g::f32_002029cc = x72;
    g::f32_002029d0 = x73;
    g::f32_002029d4 = x74;
    g::f32_002029d8 = x75;
    g::f32_002029dc = x76;
    g::f32_002029e0 = x77;
    g::f32_002029e4 = x78;
    g::f32_002029e8 = x79;
    g::f32_002029ec = x80;
    g::f32_002029f0 = x81;
    g::f32_002029f4 = x82;
    g::f32_002029f8 = x83;
    g::f32_002029fc = x84;
    g::f32_00202a00 = x85;
    g::f32_00202a04 = x86;
    g::f32_00202a08 = x87;
    g::f32_00202a0c = x88;
    g::f32_00202a10 = x89;
    g::f32_00202a14 = x90;
    g::f32_00202a18 = x91;
    g::f32_00202a1c = x92;
    g::f32_00202a20 = x93;
    g::f32_00202a24 = x94;
    g::f32_00202a28 = x95;
    g::f32_00202a2c = x96;
    g::f32_00202a30 = x97;
    g::f32_00202a34 = x98;
    g::f32_00202a38 = x99;
    g::f32_00202a3c = x100;
    g::f32_00202a40 = x101;
    g::f32_00202a44 = x102;
    g::f32_00202a48 = x103;
    g::f32_00202a4c = x104;
    g::f32_00202a50 = x105;
    g::f32_00202a54 = x106;
    g::f32_00202a58 = x107;
    g::f32_00202a5c = x108;
    g::f32_00202a60 = x109;
    g::f32_00202a64 = x110;
    g::f32_00202a68 = x111;
    g::f32_00202a6c = x112;
    g::f32_00202a70 = x113;
    g::f32_00202a74 = x114;
    g::f32_00202a78 = x115;
    g::f32_00202a7c = x116;
    g::f32_00202a80 = x117;
    g::f32_00202a84 = x118;
    g::f32_00202a88 = x119;
    g::f32_00202a8c = x120;
    g::f32_00202a90 = x121;
    g::f32_00202a94 = x122;
    g::f32_00202a98 = x123;
    g::f32_00202a9c = x124;
    g::f32_002026b0 = x1;
    g::f32_002026b4 = x2;
    g::f32_002026b8 = x3;
    g::f32_002026bc = x4;
    g::f32_002026c0 = x5;
    g::f32_002026c4 = x6;
    g::f32_002026c8 = x7;
    g::f32_002026cc = x8;
    g::f32_002026d0 = x9;
    g::f32_002026d4 = x10;
    g::f32_002026d8 = x11;
    g::f32_002026dc = x12;
    g::f32_002026e0 = x13;
    g::f32_002026e4 = x14;
    g::f32_002026e8 = x15;
    g::f32_002026ec = x16;
    g::f32_002026f0 = x17;
    g::f32_002026f4 = x18;
    g::f32_002026f8 = x19;
    g::f32_002026fc = x20;
    g::f32_00202700 = x21;
    g::f32_00202704 = x22;
    g::f32_00202708 = x23;
    g::f32_0020270c = x24;
    g::f32_00202710 = x25;
    g::f32_00202714 = x26;
    g::f32_00202718 = x27;
    g::f32_0020271c = x28;
    g::f32_00202720 = x29;
    g::f32_00202724 = x30;
    g::f32_00202728 = x31;
    g::f32_0020272c = x32;
    g::f32_00202730 = x33;
    g::f32_00202734 = x34;
    g::f32_00202738 = x35;
    g::f32_0020273c = x36;
    g::f32_00202740 = x37;
    g::f32_00202744 = x38;
    g::f32_00202748 = x39;
    g::f32_0020274c = x40;
    g::f32_00202750 = x41;
    g::f32_00202754 = x42;
    g::f32_00202758 = x43;
    g::f32_0020275c = x44;
    g::f32_00202760 = x45;
    g::f32_00202764 = x46;
    g::f32_00202768 = x47;
    g::f32_0020276c = x48;
    g::f32_00202770 = x49;
    g::f32_00202774 = x50;
    g::f32_00202778 = x51;
    g::f32_0020277c = x52;
    g::f32_00202780 = x53;
    g::f32_00202784 = x54;
    g::f32_00202788 = x55;
    g::f32_0020278c = x56;
    g::f32_00202790 = x57;
    g::f32_00202794 = x58;
    g::f32_00202798 = x59;
    g::f32_0020279c = x60;
    g::f32_002027a0 = x61;
    g::f32_002027a4 = x62;
    g::f32_002027a8 = x63;
    g::f32_002027ac = x64;
    g::f32_002027b0 = x65;
    g::f32_002027b4 = x66;
    g::f32_002027b8 = x67;
    g::f32_002027bc = x68;
    g::f32_002027c0 = x69;
    g::f32_002027c4 = x70;
    g::f32_002027c8 = x71;
    g::f32_002027cc = x72;
    g::f32_002027d0 = x73;
    g::f32_002027d4 = x74;
    g::f32_002027d8 = x75;
    g::f32_002027dc = x76;
    g::f32_002027e0 = x77;
    g::f32_002027e4 = x78;
    g::f32_002027e8 = x79;
    g::f32_002027ec = x80;
    g::f32_002027f0 = x81;
    g::f32_002027f4 = x82;
    g::f32_002027f8 = x83;
    g::f32_002027fc = x84;
    g::f32_00202800 = x85;
    g::f32_00202804 = x86;
    g::f32_00202808 = x87;
    g::f32_0020280c = x88;
    g::f32_00202810 = x89;
    g::f32_00202814 = x90;
    g::f32_00202818 = x91;
    g::f32_0020281c = x92;
    g::f32_00202820 = x93;
    g::f32_00202824 = x94;
    g::f32_00202828 = x95;
    g::f32_0020282c = x96;
    g::f32_00202830 = x97;
    g::f32_00202834 = x98;
    g::f32_00202838 = x99;
    g::f32_0020283c = x100;
    g::f32_00202840 = x101;
    g::f32_00202844 = x102;
    g::f32_00202848 = x103;
    g::f32_0020284c = x104;
    g::f32_00202850 = x105;
    g::f32_00202854 = x106;
    g::f32_00202858 = x107;
    g::f32_0020285c = x108;
    g::f32_00202860 = x109;
    g::f32_00202864 = x110;
    g::f32_00202868 = x111;
    g::f32_0020286c = x112;
    g::f32_00202870 = x113;
    g::f32_00202874 = x114;
    g::f32_00202878 = x115;
    g::f32_0020287c = x116;
    g::f32_00202880 = x117;
    g::f32_00202884 = x118;
    g::f32_00202888 = x119;
    g::f32_0020288c = x120;
    g::f32_00202890 = x121;
    g::f32_00202894 = x122;
    g::f32_00202898 = x123;
    g::f32_0020289c = x124;
    iosEI(sp);
}

// iosPopVu0Registers (0x1b8ff0)
void iosPopVu0Registers(uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 16;
    iosDI(fr);
    const float x1 = g::f32_002026b4;
    const float x2 = g::f32_002026b8;
    const float x3 = g::f32_002026bc;
    const float x4 = g::f32_002026c0;
    const float x5 = g::f32_002026c4;
    const float x6 = g::f32_002026c8;
    const float x7 = g::f32_002026cc;
    const float x8 = g::f32_002026d0;
    const float x9 = g::f32_002026d4;
    const float x10 = g::f32_002026d8;
    const float x11 = g::f32_002026dc;
    const float x12 = g::f32_002026e0;
    const float x13 = g::f32_002026e4;
    const float x14 = g::f32_002026e8;
    const float x15 = g::f32_002026ec;
    const float x16 = g::f32_002026f0;
    const float x17 = g::f32_002026f4;
    const float x18 = g::f32_002026f8;
    const float x19 = g::f32_002026fc;
    const float x20 = g::f32_00202700;
    const float x21 = g::f32_00202704;
    const float x22 = g::f32_00202708;
    const float x23 = g::f32_0020270c;
    const float x24 = g::f32_00202710;
    const float x25 = g::f32_00202714;
    const float x26 = g::f32_00202718;
    const float x27 = g::f32_0020271c;
    const float x28 = g::f32_00202720;
    const float x29 = g::f32_00202724;
    const float x30 = g::f32_00202728;
    const float x31 = g::f32_0020272c;
    const float x32 = g::f32_00202730;
    const float x33 = g::f32_00202734;
    const float x34 = g::f32_00202738;
    const float x35 = g::f32_0020273c;
    const float x36 = g::f32_00202740;
    const float x37 = g::f32_00202744;
    const float x38 = g::f32_00202748;
    const float x39 = g::f32_0020274c;
    const float x40 = g::f32_00202750;
    const float x41 = g::f32_00202754;
    const float x42 = g::f32_00202758;
    const float x43 = g::f32_0020275c;
    const float x44 = g::f32_00202760;
    const float x45 = g::f32_00202764;
    const float x46 = g::f32_00202768;
    const float x47 = g::f32_0020276c;
    const float x48 = g::f32_00202770;
    const float x49 = g::f32_00202774;
    const float x50 = g::f32_00202778;
    const float x51 = g::f32_0020277c;
    const float x52 = g::f32_00202780;
    const float x53 = g::f32_00202784;
    const float x54 = g::f32_00202788;
    const float x55 = g::f32_0020278c;
    const float x56 = g::f32_00202790;
    const float x57 = g::f32_00202794;
    const float x58 = g::f32_00202798;
    const float x59 = g::f32_0020279c;
    const float x60 = g::f32_002027a0;
    const float x61 = g::f32_002027a4;
    const float x62 = g::f32_002027a8;
    const float x63 = g::f32_002027ac;
    const float x64 = g::f32_002027b0;
    const float x65 = g::f32_002027b4;
    const float x66 = g::f32_002027b8;
    const float x67 = g::f32_002027bc;
    const float x68 = g::f32_002027c0;
    const float x69 = g::f32_002027c4;
    const float x70 = g::f32_002027c8;
    const float x71 = g::f32_002027cc;
    const float x72 = g::f32_002027d0;
    const float x73 = g::f32_002027d4;
    const float x74 = g::f32_002027d8;
    const float x75 = g::f32_002027dc;
    const float x76 = g::f32_002027e0;
    const float x77 = g::f32_002027e4;
    const float x78 = g::f32_002027e8;
    const float x79 = g::f32_002027ec;
    const float x80 = g::f32_002027f0;
    const float x81 = g::f32_002027f4;
    const float x82 = g::f32_002027f8;
    const float x83 = g::f32_002027fc;
    const float x84 = g::f32_00202800;
    const float x85 = g::f32_00202804;
    const float x86 = g::f32_00202808;
    const float x87 = g::f32_0020280c;
    const float x88 = g::f32_00202810;
    const float x89 = g::f32_00202814;
    const float x90 = g::f32_00202818;
    const float x91 = g::f32_0020281c;
    const float x92 = g::f32_00202820;
    const float x93 = g::f32_00202824;
    const float x94 = g::f32_00202828;
    const float x95 = g::f32_0020282c;
    const float x96 = g::f32_00202830;
    const float x97 = g::f32_00202834;
    const float x98 = g::f32_00202838;
    const float x99 = g::f32_0020283c;
    const float x100 = g::f32_00202840;
    const float x101 = g::f32_00202844;
    const float x102 = g::f32_00202848;
    const float x103 = g::f32_0020284c;
    const float x104 = g::f32_00202850;
    const float x105 = g::f32_00202854;
    const float x106 = g::f32_00202858;
    const float x107 = g::f32_0020285c;
    const float x108 = g::f32_00202860;
    const float x109 = g::f32_00202864;
    const float x110 = g::f32_00202868;
    const float x111 = g::f32_0020286c;
    const float x112 = g::f32_00202870;
    const float x113 = g::f32_00202874;
    const float x114 = g::f32_00202878;
    const float x115 = g::f32_0020287c;
    const float x116 = g::f32_00202880;
    const float x117 = g::f32_00202884;
    const float x118 = g::f32_00202888;
    const float x119 = g::f32_0020288c;
    const float x120 = g::f32_00202890;
    const float x121 = g::f32_00202894;
    const float x122 = g::f32_00202898;
    const float x123 = g::f32_0020289c;
    vu.set(4, g::f32_002026b0);
    vu.set(5, x1);
    vu.set(6, x2);
    vu.set(7, x3);
    vu.set(8, x4);
    vu.set(9, x5);
    vu.set(10, x6);
    vu.set(11, x7);
    vu.set(12, x8);
    vu.set(13, x9);
    vu.set(14, x10);
    vu.set(15, x11);
    vu.set(16, x12);
    vu.set(17, x13);
    vu.set(18, x14);
    vu.set(19, x15);
    vu.set(20, x16);
    vu.set(21, x17);
    vu.set(22, x18);
    vu.set(23, x19);
    vu.set(24, x20);
    vu.set(25, x21);
    vu.set(26, x22);
    vu.set(27, x23);
    vu.set(28, x24);
    vu.set(29, x25);
    vu.set(30, x26);
    vu.set(31, x27);
    vu.set(32, x28);
    vu.set(33, x29);
    vu.set(34, x30);
    vu.set(35, x31);
    vu.set(36, x32);
    vu.set(37, x33);
    vu.set(38, x34);
    vu.set(39, x35);
    vu.set(40, x36);
    vu.set(41, x37);
    vu.set(42, x38);
    vu.set(43, x39);
    vu.set(44, x40);
    vu.set(45, x41);
    vu.set(46, x42);
    vu.set(47, x43);
    vu.set(48, x44);
    vu.set(49, x45);
    vu.set(50, x46);
    vu.set(51, x47);
    vu.set(52, x48);
    vu.set(53, x49);
    vu.set(54, x50);
    vu.set(55, x51);
    vu.set(56, x52);
    vu.set(57, x53);
    vu.set(58, x54);
    vu.set(59, x55);
    vu.set(60, x56);
    vu.set(61, x57);
    vu.set(62, x58);
    vu.set(63, x59);
    vu.set(64, x60);
    vu.set(65, x61);
    vu.set(66, x62);
    vu.set(67, x63);
    vu.set(68, x64);
    vu.set(69, x65);
    vu.set(70, x66);
    vu.set(71, x67);
    vu.set(72, x68);
    vu.set(73, x69);
    vu.set(74, x70);
    vu.set(75, x71);
    vu.set(76, x72);
    vu.set(77, x73);
    vu.set(78, x74);
    vu.set(79, x75);
    vu.set(80, x76);
    vu.set(81, x77);
    vu.set(82, x78);
    vu.set(83, x79);
    vu.set(84, x80);
    vu.set(85, x81);
    vu.set(86, x82);
    vu.set(87, x83);
    vu.set(88, x84);
    vu.set(89, x85);
    vu.set(90, x86);
    vu.set(91, x87);
    vu.set(92, x88);
    vu.set(93, x89);
    vu.set(94, x90);
    vu.set(95, x91);
    vu.set(96, x92);
    vu.set(97, x93);
    vu.set(98, x94);
    vu.set(99, x95);
    vu.set(100, x96);
    vu.set(101, x97);
    vu.set(102, x98);
    vu.set(103, x99);
    vu.set(104, x100);
    vu.set(105, x101);
    vu.set(106, x102);
    vu.set(107, x103);
    vu.set(108, x104);
    vu.set(109, x105);
    vu.set(110, x106);
    vu.set(111, x107);
    vu.set(112, x108);
    vu.set(113, x109);
    vu.set(114, x110);
    vu.set(115, x111);
    vu.set(116, x112);
    vu.set(117, x113);
    vu.set(118, x114);
    vu.set(119, x115);
    vu.set(120, x116);
    vu.set(121, x117);
    vu.set(122, x118);
    vu.set(123, x119);
    vu.set(124, x120);
    vu.set(125, x121);
    vu.set(126, x122);
    vu.set(127, x123);
    iosEI(sp);
}

// iosInitPushPosVuSema (0x1b9118)
void iosInitPushPosVuSema(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n1 = iosCreateSema(1, 1, fr);
    g::i32_00202ab0 = n1;
}

// iosSetCameraMatrix (0x1b9348)
void iosSetCameraMatrix(gptr<S1484> p1, int32_t n1, gptr<S1485> p2, gptr<S1486> p3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(31);
    const uint32_t fr = sp - 80;
    const float x2 = fin(x1);
    at<float>(fr) = 1.0f;
    at<float>(fr + 4) = 0.0f;
    at<float>(fr + 8) = 0.0f;
    at<float>(fr + 12) = 0.0f;
    at<float>(fr + 16) = 0.0f;
    at<float>(fr + 20) = 1.0f;
    at<float>(fr + 24) = 0.0f;
    at<float>(fr + 28) = 0.0f;
    at<float>(fr + 32) = 0.0f;
    at<float>(fr + 36) = 0.0f;
    at<float>(fr + 40) = 1.0f;
    at<float>(fr + 44) = 0.0f;
    at<float>(fr + 48) = 0.0f;
    at<float>(fr + 52) = 0.0f;
    at<float>(fr + 56) = 0.0f;
    at<float>(fr + 60) = 1.0f;
    const float x3 = fin(p3->f32_0000);
    const float x4 = fin(p3->f32_0004);
    const float x5 = fin(p3->f32_0008);
    const float x6 = fin(p2->f32_0000);
    const float x7 = fin(p2->f32_0004);
    const float x8 = fin(p2->f32_0008);
    const float x9 = vusub(vumul(x4, x8), vumul(x7, x5));
    const float x10 = vusub(vumul(x5, x6), vumul(x8, x3));
    const float x11 = vusub(vumul(x3, x7), vumul(x6, x4));
    const float x12 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x9, x9)), vumul(1.0f, vumul(x10, x10))), vumul(1.0f, vumul(x11, x11))));
    at<float>(fr) = vumul(x9, x12);
    at<float>(fr + 4) = vumul(x10, x12);
    at<float>(fr + 8) = vumul(x11, x12);
    at<float>(fr + 12) = vusub(x2, x2);
    const float x13 = fin(p2->f32_0000);
    const float x14 = fin(p2->f32_0004);
    const float x15 = fin(p2->f32_0008);
    const float x16 = p2->f32_000c;
    const float x17 = vuadd(vuadd(vumul(1.0f, vumul(x13, x13)), vumul(1.0f, vumul(x14, x14))), vumul(1.0f, vumul(x15, x15)));
    const float x18 = vursqrt(1.0f, x17);
    at<float>(fr + 32) = vumul(x13, x18);
    at<float>(fr + 36) = vumul(x14, x18);
    at<float>(fr + 40) = vumul(x15, x18);
    at<float>(fr + 44) = x16;
    const float x19 = fin(at<float>(fr + 32));
    const float x20 = fin(at<float>(fr + 36));
    const float x21 = fin(at<float>(fr + 40));
    const float x22 = fin(at<float>(fr));
    const float x23 = fin(at<float>(fr + 4));
    const float x24 = fin(at<float>(fr + 8));
    const float x25 = vusub(x17, x17);
    at<float>(fr + 16) = vusub(vumul(x20, x24), vumul(x23, x21));
    at<float>(fr + 20) = vusub(vumul(x21, x22), vumul(x24, x19));
    at<float>(fr + 24) = vusub(vumul(x19, x23), vumul(x22, x20));
    at<float>(fr + 28) = x25;
    q128 q1 = at<q128>(n1);
    at<q128>(fr + 48) = q1;
    q128 q2 = at<q128>(fr);
    q128 q3 = at<q128>(fr + 16);
    q128 q4 = at<q128>(fr + 32);
    const float x26 = fin(at<float>(fr + 48));
    const float x27 = fin(at<float>(fr + 52));
    const float x28 = fin(at<float>(fr + 56));
    const float x29 = at<float>(fr + 60);
    const float x30 = vusub(x26, x26);
    const float x31 = vusub(x27, x27);
    const float x32 = vusub(x28, x28);
    const uint64_t w1 = (uint64_t)(uint32_t)asint(x30) | sx64(asint(x31)) << 32;
    const uint64_t w2 = (uint64_t)(uint32_t)asint(x32) | sx64(asint(x29)) << 32;
    const uint64_t w3 = (uint64_t)(uint32_t)q2.lo | q3.lo << 32;
    const uint64_t w4 = q2.lo >> 32 | q3.lo >> 32 << 32;
    const uint64_t w5 = (uint64_t)(uint32_t)q2.hi | q3.hi << 32;
    const uint64_t w6 = (uint64_t)(uint32_t)q4.lo | w1 << 32;
    const uint64_t w7 = q4.lo >> 32 | w1 >> 32 << 32;
    const uint64_t w8 = (uint64_t)(uint32_t)q4.hi | w2 << 32;
    p1->q_0000 = q128{w3, w6};
    p1->q_0010 = q128{w4, w7};
    p1->q_0020 = q128{w5, w8};
    p1->f32_0030 = vusub(x30, vuadd(vuadd(vumul(fin(asfloat((uint32_t)w3)), x26), vumul(fin(asfloat((uint32_t)w4)), x27)), vumul(fin(asfloat((uint32_t)w5)), x28)));
    p1->f32_0034 = vusub(x31, vuadd(vuadd(vumul(fin(asfloat((uint32_t)(w3 >> 32))), x26), vumul(fin(asfloat((uint32_t)(w4 >> 32))), x27)), vumul(fin(asfloat((uint32_t)(w5 >> 32))), x28)));
    p1->f32_0038 = vusub(x32, vuadd(vuadd(vumul(fin(asfloat((uint32_t)w6)), x26), vumul(fin(asfloat((uint32_t)w7)), x27)), vumul(fin(asfloat((uint32_t)w8)), x28)));
    p1->f32_003c = x29;
    vu.set(7, x29);
    vu.set(31, x25);
    vu.set(35, asfloat((uint32_t)(w8 >> 32)));
    vu.set(39, x29);
    vu.hset(2, q1.hi);
    vu.hset(8, w6);
    vu.hset(9, w7);
    vu.hset(10, w8);
    vu.hset(11, w2);
    vu.hset(12, w4);
    vu.hset(13, q2.hi >> 32 | q3.hi >> 32 << 32);
    vu.hset(14, w7);
    vu.hset(15, q4.hi >> 32 | w2 >> 32 << 32);
}

// iosScaleNormalLightMatrix (0x1b9560)
void iosScaleNormalLightMatrix(gptr<S1492> p1, gptr<S1493> p2, gptr<S1494> p3)
{
    const float x1 = p2->f32_0004;
    const float x2 = p2->f32_0008;
    const float x3 = p2->f32_000c;
    const float x4 = p2->f32_0010;
    const float x5 = p2->f32_0014;
    const float x6 = p2->f32_0018;
    const float x7 = p2->f32_001c;
    const float x8 = p2->f32_0020;
    const float x9 = p2->f32_0024;
    const float x10 = p2->f32_0028;
    const float x11 = p2->f32_002c;
    const float x12 = p2->f32_0030;
    const float x13 = p2->f32_0034;
    const float x14 = p2->f32_0038;
    const float x15 = p2->f32_003c;
    const float x16 = fin(p3->f32_0000);
    const float x17 = fin(p3->f32_0004);
    const float x18 = fin(p3->f32_0008);
    p1->f32_0000 = vumul(fin(p2->f32_0000), x16);
    p1->f32_0004 = vumul(fin(x1), x16);
    p1->f32_0008 = vumul(fin(x2), x16);
    p1->f32_000c = x3;
    p1->f32_0010 = vumul(fin(x4), x17);
    p1->f32_0014 = vumul(fin(x5), x17);
    p1->f32_0018 = vumul(fin(x6), x17);
    p1->f32_001c = x7;
    p1->f32_0020 = vumul(fin(x8), x18);
    p1->f32_0024 = vumul(fin(x9), x18);
    p1->f32_0028 = vumul(fin(x10), x18);
    p1->f32_002c = x11;
    p1->f32_0030 = x12;
    p1->f32_0034 = x13;
    p1->f32_0038 = x14;
    p1->f32_003c = x15;
}

// iosTransMatrix (0x1b95d0)
gptr<S1505> iosTransMatrix(gptr<S1503> p1, gptr<S1504> p2, gptr<S1505> p3)
{
    const slot::Vu vu = slot::vufile();
    q128 q1 = p2->q_0030;
    p1->q_0030 = q1;
    q128 q2 = p2->q_0020;
    p1->q_0020 = q2;
    q128 q3 = p2->q_0010;
    p1->q_0010 = q3;
    q128 q4 = p2->q_0000;
    p1->q_0000 = q4;
    const float x1 = fin(p3->f32_0000);
    const float x2 = fin(p3->f32_0004);
    const float x3 = fin(p3->f32_0008);
    const float x4 = fin(p3->f32_000c);
    const float x5 = p2->f32_0004;
    const float x6 = p2->f32_0008;
    const float x7 = p2->f32_000c;
    const float x8 = p2->f32_0014;
    const float x9 = p2->f32_0018;
    const float x10 = p2->f32_001c;
    const float x11 = p2->f32_0024;
    const float x12 = p2->f32_0028;
    const float x13 = p2->f32_002c;
    const float x14 = p2->f32_0034;
    const float x15 = p2->f32_0038;
    const float x16 = p2->f32_003c;
    p1->f32_0030 = vuadd(vuadd(vuadd(vumul(fin(p2->f32_0000), x1), vumul(fin(p2->f32_0010), x2)), vumul(fin(p2->f32_0020), x3)), vumul(fin(p2->f32_0030), x4));
    p1->f32_0034 = vuadd(vuadd(vuadd(vumul(fin(x5), x1), vumul(fin(x8), x2)), vumul(fin(x11), x3)), vumul(fin(x14), x4));
    p1->f32_0038 = vuadd(vuadd(vuadd(vumul(fin(x6), x1), vumul(fin(x9), x2)), vumul(fin(x12), x3)), vumul(fin(x15), x4));
    p1->f32_003c = vuadd(vuadd(vuadd(vumul(fin(x7), x1), vumul(fin(x10), x2)), vumul(fin(x13), x3)), vumul(fin(x16), x4));
    vu.hset(6, q4.hi);
    vu.hset(7, q3.hi);
    vu.hset(8, q2.hi);
    vu.hset(9, q1.hi);
    return p3;
}

// iosScaleMatrix (0x1b96a0)
void iosScaleMatrix(gptr<S1514> p1, float x1, float x2, float x3)
{
    p1->f32_0000 = 1.0f;
    p1->f32_0004 = 0.0f;
    p1->f32_0008 = 0.0f;
    p1->f32_000c = 0.0f;
    p1->f32_0010 = 0.0f;
    p1->f32_0014 = 1.0f;
    p1->f32_0018 = 0.0f;
    p1->f32_001c = 0.0f;
    p1->f32_0020 = 0.0f;
    p1->f32_0024 = 0.0f;
    p1->f32_0028 = 1.0f;
    p1->f32_002c = 0.0f;
    p1->f32_0030 = 0.0f;
    p1->f32_0034 = 0.0f;
    p1->f32_0038 = 0.0f;
    p1->f32_003c = 1.0f;
    p1->f32_0028 = x3;
    p1->f32_0000 = x1;
    p1->f32_0014 = x2;
}

// iosMulRotMatrixYInt16 (0x1b97d8)
void iosMulRotMatrixYInt16(gptr<S1523> p1, gptr<S1517> p2, int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 112;
    const int32_t n2 = (int16_t)n1;
    uint32_t nd{};
    float x1{};
    slot::iosGetTableCos(n2, x1, nd, 0x1b9808u);
    float x2{};
    slot::iosGetTableSin(n2, x2, nd, 0x1b9814u);
    q128 q1 = g::q_001e0f30;
    at<q128>(fr + 48) = q1;
    q128 q2 = g::q_001e0f20;
    at<q128>(fr + 32) = q2;
    q128 q3 = g::q_001e0f10;
    at<q128>(fr + 16) = q3;
    q128 q4 = g::q_001e0f00;
    at<q128>(fr) = q4;
    at<float>(fr + 32) = x2;
    at<float>(fr + 40) = x1;
    at<float>(fr) = x1;
    at<float>(fr + 8) = -x2;
    const float x3 = fin(p2->f32_0000);
    const float x4 = fin(p2->f32_0004);
    const float x5 = fin(p2->f32_0008);
    const float x6 = fin(p2->f32_000c);
    const float x7 = fin(p2->f32_0010);
    const float x8 = fin(p2->f32_0014);
    const float x9 = fin(p2->f32_0018);
    const float x10 = fin(p2->f32_001c);
    const float x11 = fin(p2->f32_0020);
    const float x12 = fin(p2->f32_0024);
    const float x13 = fin(p2->f32_0028);
    const float x14 = fin(p2->f32_002c);
    const float x15 = fin(p2->f32_0030);
    const float x16 = fin(p2->f32_0034);
    const float x17 = fin(p2->f32_0038);
    const float x18 = fin(p2->f32_003c);
    const float x19 = fin(at<float>(fr));
    const float x20 = fin(at<float>(fr + 4));
    const float x21 = fin(at<float>(fr + 8));
    const float x22 = fin(at<float>(fr + 12));
    const float x23 = fin(at<float>(fr + 16));
    const float x24 = fin(at<float>(fr + 20));
    const float x25 = fin(at<float>(fr + 24));
    const float x26 = fin(at<float>(fr + 28));
    const float x27 = fin(at<float>(fr + 32));
    const float x28 = fin(at<float>(fr + 36));
    const float x29 = fin(at<float>(fr + 40));
    const float x30 = fin(at<float>(fr + 44));
    const float x31 = fin(at<float>(fr + 48));
    const float x32 = fin(at<float>(fr + 52));
    const float x33 = fin(at<float>(fr + 56));
    const float x34 = fin(at<float>(fr + 60));
    p1->f32_0000 = vuadd(vuadd(vuadd(vumul(x3, x19), vumul(x7, x20)), vumul(x11, x21)), vumul(x15, x22));
    p1->f32_0004 = vuadd(vuadd(vuadd(vumul(x4, x19), vumul(x8, x20)), vumul(x12, x21)), vumul(x16, x22));
    p1->f32_0008 = vuadd(vuadd(vuadd(vumul(x5, x19), vumul(x9, x20)), vumul(x13, x21)), vumul(x17, x22));
    p1->f32_000c = vuadd(vuadd(vuadd(vumul(x6, x19), vumul(x10, x20)), vumul(x14, x21)), vumul(x18, x22));
    p1->f32_0010 = vuadd(vuadd(vuadd(vumul(x3, x23), vumul(x7, x24)), vumul(x11, x25)), vumul(x15, x26));
    p1->f32_0014 = vuadd(vuadd(vuadd(vumul(x4, x23), vumul(x8, x24)), vumul(x12, x25)), vumul(x16, x26));
    p1->f32_0018 = vuadd(vuadd(vuadd(vumul(x5, x23), vumul(x9, x24)), vumul(x13, x25)), vumul(x17, x26));
    p1->f32_001c = vuadd(vuadd(vuadd(vumul(x6, x23), vumul(x10, x24)), vumul(x14, x25)), vumul(x18, x26));
    p1->f32_0020 = vuadd(vuadd(vuadd(vumul(x3, x27), vumul(x7, x28)), vumul(x11, x29)), vumul(x15, x30));
    p1->f32_0024 = vuadd(vuadd(vuadd(vumul(x4, x27), vumul(x8, x28)), vumul(x12, x29)), vumul(x16, x30));
    p1->f32_0028 = vuadd(vuadd(vuadd(vumul(x5, x27), vumul(x9, x28)), vumul(x13, x29)), vumul(x17, x30));
    p1->f32_002c = vuadd(vuadd(vuadd(vumul(x6, x27), vumul(x10, x28)), vumul(x14, x29)), vumul(x18, x30));
    p1->f32_0030 = vuadd(vuadd(vuadd(vumul(x3, x31), vumul(x7, x32)), vumul(x11, x33)), vumul(x15, x34));
    p1->f32_0034 = vuadd(vuadd(vuadd(vumul(x4, x31), vumul(x8, x32)), vumul(x12, x33)), vumul(x16, x34));
    p1->f32_0038 = vuadd(vuadd(vuadd(vumul(x5, x31), vumul(x9, x32)), vumul(x13, x33)), vumul(x17, x34));
    p1->f32_003c = vuadd(vuadd(vuadd(vumul(x6, x31), vumul(x10, x32)), vumul(x14, x33)), vumul(x18, x34));
    vu.hset(6, q4.hi);
    vu.hset(7, q3.hi);
    vu.hset(8, q2.hi);
    vu.hset(9, q1.hi);
}

// iosMulRotMatrixZInt16 (0x1b98e0)
void iosMulRotMatrixZInt16(gptr<S1524> p1, gptr<S1517> p2, int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 112;
    const int32_t n2 = (int16_t)n1;
    uint32_t nd{};
    float x1{};
    slot::iosGetTableCos(n2, x1, nd, 0x1b9910u);
    float x2{};
    slot::iosGetTableSin(n2, x2, nd, 0x1b991cu);
    q128 q1 = g::q_001e0f30;
    at<q128>(fr + 48) = q1;
    q128 q2 = g::q_001e0f20;
    at<q128>(fr + 32) = q2;
    q128 q3 = g::q_001e0f10;
    at<q128>(fr + 16) = q3;
    q128 q4 = g::q_001e0f00;
    at<q128>(fr) = q4;
    at<float>(fr + 20) = x1;
    at<float>(fr) = x1;
    at<float>(fr + 4) = x2;
    at<float>(fr + 16) = -x2;
    const float x3 = fin(p2->f32_0000);
    const float x4 = fin(p2->f32_0004);
    const float x5 = fin(p2->f32_0008);
    const float x6 = fin(p2->f32_000c);
    const float x7 = fin(p2->f32_0010);
    const float x8 = fin(p2->f32_0014);
    const float x9 = fin(p2->f32_0018);
    const float x10 = fin(p2->f32_001c);
    const float x11 = fin(p2->f32_0020);
    const float x12 = fin(p2->f32_0024);
    const float x13 = fin(p2->f32_0028);
    const float x14 = fin(p2->f32_002c);
    const float x15 = fin(p2->f32_0030);
    const float x16 = fin(p2->f32_0034);
    const float x17 = fin(p2->f32_0038);
    const float x18 = fin(p2->f32_003c);
    const float x19 = fin(at<float>(fr));
    const float x20 = fin(at<float>(fr + 4));
    const float x21 = fin(at<float>(fr + 8));
    const float x22 = fin(at<float>(fr + 12));
    const float x23 = fin(at<float>(fr + 16));
    const float x24 = fin(at<float>(fr + 20));
    const float x25 = fin(at<float>(fr + 24));
    const float x26 = fin(at<float>(fr + 28));
    const float x27 = fin(at<float>(fr + 32));
    const float x28 = fin(at<float>(fr + 36));
    const float x29 = fin(at<float>(fr + 40));
    const float x30 = fin(at<float>(fr + 44));
    const float x31 = fin(at<float>(fr + 48));
    const float x32 = fin(at<float>(fr + 52));
    const float x33 = fin(at<float>(fr + 56));
    const float x34 = fin(at<float>(fr + 60));
    p1->f32_0000 = vuadd(vuadd(vuadd(vumul(x3, x19), vumul(x7, x20)), vumul(x11, x21)), vumul(x15, x22));
    p1->f32_0004 = vuadd(vuadd(vuadd(vumul(x4, x19), vumul(x8, x20)), vumul(x12, x21)), vumul(x16, x22));
    p1->f32_0008 = vuadd(vuadd(vuadd(vumul(x5, x19), vumul(x9, x20)), vumul(x13, x21)), vumul(x17, x22));
    p1->f32_000c = vuadd(vuadd(vuadd(vumul(x6, x19), vumul(x10, x20)), vumul(x14, x21)), vumul(x18, x22));
    p1->f32_0010 = vuadd(vuadd(vuadd(vumul(x3, x23), vumul(x7, x24)), vumul(x11, x25)), vumul(x15, x26));
    p1->f32_0014 = vuadd(vuadd(vuadd(vumul(x4, x23), vumul(x8, x24)), vumul(x12, x25)), vumul(x16, x26));
    p1->f32_0018 = vuadd(vuadd(vuadd(vumul(x5, x23), vumul(x9, x24)), vumul(x13, x25)), vumul(x17, x26));
    p1->f32_001c = vuadd(vuadd(vuadd(vumul(x6, x23), vumul(x10, x24)), vumul(x14, x25)), vumul(x18, x26));
    p1->f32_0020 = vuadd(vuadd(vuadd(vumul(x3, x27), vumul(x7, x28)), vumul(x11, x29)), vumul(x15, x30));
    p1->f32_0024 = vuadd(vuadd(vuadd(vumul(x4, x27), vumul(x8, x28)), vumul(x12, x29)), vumul(x16, x30));
    p1->f32_0028 = vuadd(vuadd(vuadd(vumul(x5, x27), vumul(x9, x28)), vumul(x13, x29)), vumul(x17, x30));
    p1->f32_002c = vuadd(vuadd(vuadd(vumul(x6, x27), vumul(x10, x28)), vumul(x14, x29)), vumul(x18, x30));
    p1->f32_0030 = vuadd(vuadd(vuadd(vumul(x3, x31), vumul(x7, x32)), vumul(x11, x33)), vumul(x15, x34));
    p1->f32_0034 = vuadd(vuadd(vuadd(vumul(x4, x31), vumul(x8, x32)), vumul(x12, x33)), vumul(x16, x34));
    p1->f32_0038 = vuadd(vuadd(vuadd(vumul(x5, x31), vumul(x9, x32)), vumul(x13, x33)), vumul(x17, x34));
    p1->f32_003c = vuadd(vuadd(vuadd(vumul(x6, x31), vumul(x10, x32)), vumul(x14, x33)), vumul(x18, x34));
    vu.hset(6, q4.hi);
    vu.hset(7, q3.hi);
    vu.hset(8, q2.hi);
    vu.hset(9, q1.hi);
}

// iosRotMatrixX (0x1b99e8)
int32_t iosRotMatrixX(gptr<S1525> p1, float x1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 32;
    iosGetAlignSinCosf(fr, x1, fr);
    q128 q1 = g::q_001e0f30;
    p1->q_0030 = q1;
    q128 q2 = g::q_001e0f20;
    p1->q_0020 = q2;
    q128 q3 = g::q_001e0f10;
    p1->q_0010 = q3;
    q128 q4 = g::q_001e0f00;
    p1->q_0000 = q4;
    const float x2 = at<float>(fr);
    const float x3 = at<float>(fr + 4);
    p1->f32_0018 = x2;
    p1->f32_0028 = x3;
    p1->f32_0014 = x3;
    p1->f32_0024 = -x2;
    vu.hset(6, q4.hi);
    vu.hset(7, q3.hi);
    vu.hset(8, q2.hi);
    vu.hset(9, q1.hi);
    r_f0 = x2;
    return g::a_001e0f00;
}

// iosRotMatrixY (0x1b9a58)
int32_t iosRotMatrixY(gptr<S1528> p1, float x1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 32;
    iosGetAlignSinCosf(fr, x1, fr);
    q128 q1 = g::q_001e0f30;
    p1->q_0030 = q1;
    q128 q2 = g::q_001e0f20;
    p1->q_0020 = q2;
    q128 q3 = g::q_001e0f10;
    p1->q_0010 = q3;
    q128 q4 = g::q_001e0f00;
    p1->q_0000 = q4;
    const float x2 = at<float>(fr);
    const float x3 = at<float>(fr + 4);
    p1->f32_0020 = x2;
    p1->f32_0028 = x3;
    p1->f32_0000 = x3;
    p1->f32_0008 = -x2;
    vu.hset(6, q4.hi);
    vu.hset(7, q3.hi);
    vu.hset(8, q2.hi);
    vu.hset(9, q1.hi);
    r_f0 = x2;
    return g::a_001e0f00;
}

// iosRotMatrixZ (0x1b9ac8)
void iosRotMatrixZ(gptr<S1529> p1, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 32;
    iosGetAlignSinCosf(fr, x1, fr);
    q128 q1 = g::q_001e0f30;
    p1->q_0030 = q1;
    q128 q2 = g::q_001e0f20;
    p1->q_0020 = q2;
    q128 q3 = g::q_001e0f10;
    p1->q_0010 = q3;
    q128 q4 = g::q_001e0f00;
    p1->q_0000 = q4;
    const float x2 = at<float>(fr);
    const float x3 = at<float>(fr + 4);
    p1->f32_0004 = x2;
    p1->f32_0014 = x3;
    p1->f32_0000 = x3;
    p1->f32_0010 = -x2;
    vu.hset(6, q4.hi);
    vu.hset(7, q3.hi);
    vu.hset(8, q2.hi);
    vu.hset(9, q1.hi);
}

// iosDumpMatrix (0x1b9b38)
int32_t iosDumpMatrix(int32_t n1, int32_t n2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 592;
    const int32_t n3 = lib::strlen(n1);
    const int32_t n4 = lib::strlen(n2);
    lib::strcpy(fr, n1);
    lib::strcpy(fr + 256, n2);
    if (n3 > 0)
    {
        int32_t n5 = 0;
        int32_t n6 = fr;
        for (;;)
        {
            if ((at<uint8_t>(at<int8_t>(n6) + 1282849) & 0x17u) != 0)
                at<int8_t>(n6) = 32;
            if (n5 + 1 >= n3)
                break;
            n6 = fr + (n5 + 1);
            n5 += 1;
        }
    }
    if (n4 > 0)
    {
        int32_t n7 = 0;
        int32_t n8 = fr + 256;
        for (;;)
        {
            if ((at<uint8_t>(at<int8_t>(n8) + 1282849) & 0x17u) != 0)
                at<int8_t>(n8) = 32;
            if (n7 + 1 >= n4)
                break;
            n8 = fr + 256 + (n7 + 1);
            n7 += 1;
        }
    }
    int32_t n9 = 0;
    for (;;)
    {
        uint32_t nd{};
        float x1{};
        slot::iosDumpFVector(x1, nd, 0x1b9c4cu);
        const bool b1 = n9 + 1 < 4;
        if (!b1)
        {
            r_f0 = x1;
            return (int32_t)(b1);
        }
        n9 += 1;
    }
}

// iosFmodf (0x1b9d00)
int32_t iosFmodf(float x1, float x2, uint32_t sp, float &r_f0)
{
    uint32_t nd{};
    float x3{};
    const int32_t n1 = slot::fmodf_(x1, x2, sp, x3, nd, 0x0u);
    r_f0 = x3;
    return n1;
}

// iosRotTransCurrentMatrix (0x1b9d18)
float iosRotTransCurrentMatrix(gptr<S1535> p1, gptr<S1536> p2)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(4);
    float x2 = vu.get(5);
    float x3 = vu.get(6);
    float x4 = vu.get(7);
    float x5 = vu.get(8);
    float x6 = vu.get(9);
    float x7 = vu.get(10);
    float x8 = vu.get(11);
    float x9 = vu.get(12);
    float x10 = vu.get(13);
    float x11 = vu.get(14);
    float x12 = vu.get(15);
    float x13 = vu.get(16);
    float x14 = vu.get(17);
    float x15 = vu.get(18);
    float x16 = vu.get(19);
    float x17 = vu.get(44);
    float x18 = vu.get(45);
    float x19 = vu.get(48);
    float x20 = vu.get(49);
    float x21 = vu.get(67);
    const float x22 = fin(x18);
    const float x23 = fin(x17);
    const float x24 = fin(p2->f32_0000);
    const float x25 = fin(p2->f32_0004);
    const float x26 = fin(p2->f32_0008);
    const float x27 = fin(p2->f32_000c);
    const float x28 = vuadd(vuadd(vuadd(vumul(fin(x4), x24), vumul(fin(x8), x25)), vumul(fin(x12), x26)), vumul(fin(x16), x27));
    const float x29 = vudiv(1.0f, x28);
    const float x30 = asfloat((uint32_t)toint(vumul(vumul(vuadd(vuadd(vuadd(vumul(fin(x1), x24), vumul(fin(x5), x25)), vumul(fin(x9), x26)), vumul(fin(x13), x27)), x29), 16.0f)));
    const float x31 = asfloat((uint32_t)toint(vumul(vumul(vuadd(vuadd(vuadd(vumul(fin(x2), x24), vumul(fin(x6), x25)), vumul(fin(x10), x26)), vumul(fin(x14), x27)), x29), 16.0f)));
    const float x32 = vusub(vumul(vusub(fin(x30), x23), vusub(fin(x20), x22)), vumul(vusub(fin(x19), x23), vusub(fin(x31), x22)));
    p1->f32_0000 = x30;
    p1->f32_0004 = x31;
    p1->f32_0008 = asfloat((uint32_t)toint(vumul(vumul(vuadd(vuadd(vuadd(vumul(fin(x3), x24), vumul(fin(x7), x25)), vumul(fin(x11), x26)), vumul(fin(x15), x27)), x29), 16.0f)));
    p1->f32_000c = x28;
    vu.hset(7, (uint64_t)(uint32_t)asint(x32) | sx64(asint(x21)) << 32);
    return asfloat((uint32_t)(asint(x32) | 0));
}

// iosFvecToICol (0x1ba3e0)
int32_t iosFvecToICol(gptr<S1601> p1, gptr<S1602> p2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    iosFTOI0Vector(fr, p2);
    const int32_t n1 = at<uint8_t>(fr + 4);
    const int32_t n2 = at<uint8_t>(fr + 8);
    const int32_t n3 = at<uint8_t>(fr + 12);
    p1->i8_0000 = at<uint8_t>(fr);
    p1->i8_0003 = n3;
    p1->i8_0001 = n1;
    p1->i8_0002 = n2;
    return n3;
}

// iosIColToFvec (0x1ba458)
void iosIColToFvec(int32_t n1, uint32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    at<int32_t>(fr) = (uint8_t)n2;
    at<int32_t>(fr + 4) = (uint8_t)(n2 >> 8);
    at<int32_t>(fr + 8) = (uint8_t)(n2 >> 16);
    at<int32_t>(fr + 12) = n2 >> 24;
    z2c::iosITOF0Vector(n1, fr);
}

// iosPowf (0x1ba4a0)
int32_t iosPowf(float x1, float x2, uint32_t sp, float &r_f0)
{
    float x3{};
    const int32_t n1 = powf_(x1, x2, sp, x3);
    r_f0 = x3;
    return n1;
}

// iosFastPowf (0x1ba4b8)
float iosFastPowf(float x1, float x2, uint32_t sp)
{
    float x3{};
    powf_(x1, x2, sp, x3);
    return x3;
}

// GetEulerZXYFromQuaternion (0x1bab90)
void GetEulerZXYFromQuaternion(gptr<S1629> p1, gptr<S1630> p2, uint32_t sp)
{
    const uint32_t fr = sp - 240;
    const float x1 = fin(p2->f32_0000);
    const float x2 = fin(p2->f32_0004);
    const float x3 = fin(p2->f32_0008);
    const float x4 = fin(p2->f32_000c);
    const float x5 = vuadd(1.0f, 1.0f);
    at<float>(fr) = vumul(vuadd(vumul(x2, x1), vumul(x4, x3)), x5);
    at<float>(fr + 4) = vuadd(vumul(vusub(vusub(0.0f, vumul(x1, x1)), vumul(x3, x3)), x5), 1.0f);
    at<float>(fr + 8) = vumul(vusub(vuadd(0.0f, vumul(x3, x2)), vumul(x1, x4)), x5);
    at<float>(fr + 12) = vusub(1.0f, 1.0f);
    const float x6 = fin(p2->f32_0000);
    const float x7 = fin(p2->f32_0004);
    const float x8 = fin(p2->f32_0008);
    const float x9 = fin(p2->f32_000c);
    const float x10 = vuadd(1.0f, 1.0f);
    at<float>(fr + 32) = vumul(vusub(vumul(x8, x6), vumul(x9, x7)), x10);
    at<float>(fr + 36) = vumul(vuadd(vumul(x8, x7), vumul(x6, x9)), x10);
    at<float>(fr + 40) = vuadd(vumul(vusub(vusub(0.0f, vumul(x6, x6)), vumul(x7, x7)), x10), 1.0f);
    at<float>(fr + 44) = vusub(1.0f, 1.0f);
    iosGetStabXYVector(fr + 16, fr);
    float x11{};
    uint32_t nd{};
    slot::iosGetATan2fExact(-at<float>(fr + 16), at<float>(fr + 20), fr, x11, nd, 0x1bac4cu);
    p1->f32_0008 = x11;
    float x12{};
    slot::iosGetASinfExact(at<float>(fr + 8), fr, x12, nd, 0x1bac58u);
    const float x13 = fin(x12);
    const float x14 = fin(p1->f32_0008);
    p1->f32_0000 = x12;
    at<float>(fr + 112) = 0.0f;
    at<float>(fr + 116) = 0.0f;
    at<float>(fr + 120) = 0.0f;
    at<float>(fr + 124) = 1.0f;
    int32_t n1{};
    float xd{};
    if (x14 == 0.0f)
        n1 = 0;
    else
    {
        slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 128, 0 - (toint(fdiv(x14 * 32768.0f, 3.1415925f)) << 16) >> 16, g::a_001e0fc0, fr, xd, nd, 0x1bacc4u);
        const float x15 = fin(at<float>(fr + 112));
        const float x16 = fin(at<float>(fr + 116));
        const float x17 = fin(at<float>(fr + 120));
        const float x18 = fin(at<float>(fr + 124));
        const float x19 = fin(at<float>(fr + 128));
        const float x20 = fin(at<float>(fr + 132));
        const float x21 = fin(at<float>(fr + 136));
        const float x22 = fin(at<float>(fr + 140));
        at<float>(fr + 112) = vuadd(vuadd(vumul(x19, x18), vumul(x15, x22)), vusub(vumul(x20, x17), vumul(x16, x21)));
        at<float>(fr + 116) = vuadd(vuadd(vumul(x20, x18), vumul(x16, x22)), vusub(vumul(x21, x15), vumul(x17, x19)));
        at<float>(fr + 120) = vuadd(vuadd(vumul(x21, x18), vumul(x17, x22)), vusub(vumul(x19, x16), vumul(x15, x20)));
        at<float>(fr + 124) = vusub(vumul(x18, x22), vuadd(vuadd(vumul(x15, x19), vumul(x16, x20)), vumul(x17, x21)));
        n1 = 1;
    }
    if (x13 != 0.0f)
    {
        slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 144, 0 - (toint(fdiv(x13 * 32768.0f, 3.1415925f)) << 16) >> 16, g::a_001e0fa0, fr, xd, nd, 0x1bad4cu);
        const uint32_t p3 = fr + 112;
        const float x23 = fin(at<float>(p3));
        const float x24 = fin(at<float>(p3 + 4));
        const float x25 = fin(at<float>(p3 + 8));
        const float x26 = fin(at<float>(p3 + 12));
        const float x27 = fin(at<float>(fr + 144));
        const float x28 = fin(at<float>(fr + 148));
        const float x29 = fin(at<float>(fr + 152));
        const float x30 = fin(at<float>(fr + 156));
        const uint32_t p4 = fr + 112;
        at<float>(p4) = vuadd(vuadd(vumul(x27, x26), vumul(x23, x30)), vusub(vumul(x28, x25), vumul(x24, x29)));
        at<float>(p4 + 4) = vuadd(vuadd(vumul(x28, x26), vumul(x24, x30)), vusub(vumul(x29, x23), vumul(x25, x27)));
        at<float>(p4 + 8) = vuadd(vuadd(vumul(x29, x26), vumul(x25, x30)), vusub(vumul(x27, x24), vumul(x23, x28)));
        at<float>(p4 + 12) = vusub(vumul(x26, x30), vuadd(vuadd(vumul(x23, x27), vumul(x24, x28)), vumul(x25, x29)));
        n1 = 1;
    }
    if (n1 != 0)
    {
        const uint32_t p5 = fr + 112;
        const float x31 = fin(at<float>(p5));
        const float x32 = fin(at<float>(p5 + 4));
        const float x33 = fin(at<float>(p5 + 8));
        const float x34 = fin(at<float>(p5 + 12));
        const float x35 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x31, x31), vumul(x32, x32)), vumul(x33, x33)), vumul(x34, x34)));
        const uint32_t p6 = fr + 112;
        at<float>(p6) = vumul(x31, x35);
        at<float>(p6 + 4) = vumul(x32, x35);
        at<float>(p6 + 8) = vumul(x33, x35);
        at<float>(p6 + 12) = vumul(x34, x35);
    }
    const uint32_t p7 = fr + 112;
    const float x36 = at<float>(p7 + 4);
    const float x37 = at<float>(p7 + 8);
    const float x38 = at<float>(p7 + 12);
    const float x39 = vusub(0.0f, 1.0f);
    const uint32_t p8 = fr + 112;
    at<float>(p8) = vumul(fin(at<float>(p7)), x39);
    at<float>(p8 + 4) = vumul(fin(x36), x39);
    at<float>(p8 + 8) = vumul(fin(x37), x39);
    at<float>(p8 + 12) = x38;
    const float x40 = vuadd(0.0f, 1.0f);
    const float x41 = vuadd(0.0f, 1.0f);
    const float x42 = vuadd(0.0f, 1.0f);
    const uint32_t p9 = fr + 112;
    const float x43 = fin(at<float>(p9 + 12));
    const float x44 = vumul(fin(at<float>(p9 + 4)), x42);
    const float x45 = vumul(fin(at<float>(p9 + 8)), x40);
    const float x46 = vumul(fin(at<float>(p9)), x41);
    const float x47 = vuadd(x44, vumul(0.0f, 0.0f));
    const float x48 = vuadd(x45, vumul(0.0f, 0.0f));
    const float x49 = vuadd(x46, vumul(0.0f, 0.0f));
    const float x50 = vuadd(x44, vumul(x47, x40));
    const float x51 = vuadd(x45, vumul(x48, x41));
    const float x52 = vuadd(x46, vumul(x49, x42));
    const float x53 = vumul(x47, x50);
    const float x54 = vumul(x48, x51);
    const float x55 = vumul(x49, x52);
    const float x56 = vumul(x48, x52);
    const float x57 = vumul(x49, x50);
    const float x58 = vumul(x47, x51);
    at<float>(fr + 48) = vusub(x40, vuadd(vumul(x54, x42), vumul(x53, x40)));
    at<float>(fr + 52) = vusub(x57, vumul(x51, x43));
    at<float>(fr + 56) = vuadd(vumul(vuadd(x56, vumul(x50, x43)), x41), vumul(0.0f, 0.0f));
    at<float>(fr + 60) = 0.0f;
    at<float>(fr + 64) = vuadd(vumul(vuadd(x57, vumul(x51, x43)), x42), vumul(0.0f, 0.0f));
    at<float>(fr + 68) = vusub(x41, vuadd(vumul(x55, x40), vumul(x54, x41)));
    at<float>(fr + 72) = vusub(x58, vumul(x52, x43));
    at<float>(fr + 76) = 0.0f;
    at<float>(fr + 80) = vusub(x56, vumul(x50, x43));
    at<float>(fr + 84) = vuadd(vumul(vuadd(x58, vumul(x52, x43)), x40), vumul(0.0f, 0.0f));
    at<float>(fr + 88) = vusub(x42, vuadd(vumul(x53, x41), vumul(x55, x42)));
    at<float>(fr + 92) = 0.0f;
    at<float>(fr + 96) = 0.0f;
    at<float>(fr + 100) = 0.0f;
    at<float>(fr + 104) = 0.0f;
    at<float>(fr + 108) = 1.0f;
    const uint32_t p10 = fr + 32;
    const float x59 = fin(at<float>(p10));
    const float x60 = fin(at<float>(p10 + 4));
    const float x61 = fin(at<float>(p10 + 8));
    const float x62 = fin(at<float>(p10 + 12));
    const float x63 = at<float>(fr + 52);
    const float x64 = at<float>(fr + 56);
    const float x65 = at<float>(fr + 60);
    const float x66 = at<float>(fr + 68);
    const float x67 = at<float>(fr + 72);
    const float x68 = at<float>(fr + 76);
    const float x69 = at<float>(fr + 84);
    const float x70 = at<float>(fr + 88);
    const float x71 = at<float>(fr + 92);
    const float x72 = at<float>(fr + 100);
    const float x73 = at<float>(fr + 104);
    const float x74 = at<float>(fr + 108);
    const uint32_t p11 = fr + 32;
    at<float>(p11) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 48)), x59), vumul(fin(at<float>(fr + 64)), x60)), vumul(fin(at<float>(fr + 80)), x61)), vumul(fin(at<float>(fr + 96)), x62));
    at<float>(p11 + 4) = vuadd(vuadd(vuadd(vumul(fin(x63), x59), vumul(fin(x66), x60)), vumul(fin(x69), x61)), vumul(fin(x72), x62));
    at<float>(p11 + 8) = vuadd(vuadd(vuadd(vumul(fin(x64), x59), vumul(fin(x67), x60)), vumul(fin(x70), x61)), vumul(fin(x73), x62));
    at<float>(p11 + 12) = vuadd(vuadd(vuadd(vumul(fin(x65), x59), vumul(fin(x68), x60)), vumul(fin(x71), x61)), vumul(fin(x74), x62));
    float x75{};
    slot::iosGetATan2fExact(at<float>(fr + 32), at<float>(fr + 40), fr, x75, nd, 0x1bae74u);
    p1->i32_000c = 0;
    p1->f32_0004 = x75;
}

// GetEulerXYZFromQuaternion (0x1baea0)
void GetEulerXYZFromQuaternion(gptr<S1637> p1, gptr<S1638> p2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 240;
    const float x1 = fin(p2->f32_0000);
    const float x2 = fin(p2->f32_0004);
    const float x3 = fin(p2->f32_0008);
    const float x4 = fin(p2->f32_000c);
    const float x5 = vuadd(1.0f, 1.0f);
    at<float>(fr) = vumul(vusub(vumul(x3, x1), vumul(x4, x2)), x5);
    at<float>(fr + 4) = vumul(vuadd(vumul(x3, x2), vumul(x1, x4)), x5);
    at<float>(fr + 8) = vuadd(vumul(vusub(vusub(0.0f, vumul(x1, x1)), vumul(x2, x2)), x5), 1.0f);
    at<float>(fr + 12) = vusub(1.0f, 1.0f);
    const float x6 = fin(p2->f32_0000);
    const float x7 = fin(p2->f32_0004);
    const float x8 = fin(p2->f32_0008);
    const float x9 = fin(p2->f32_000c);
    const float x10 = vuadd(1.0f, 1.0f);
    at<float>(fr + 32) = vuadd(vumul(vusub(vusub(0.0f, vumul(x7, x7)), vumul(x8, x8)), x10), 1.0f);
    at<float>(fr + 36) = vumul(vuadd(0.0f, vusub(vumul(x7, x6), vumul(x9, x8))), x10);
    at<float>(fr + 40) = vumul(vuadd(vumul(x6, x8), vumul(x7, x9)), x10);
    at<float>(fr + 44) = vusub(1.0f, 1.0f);
    iosGetStabYZVector(fr + 16, fr);
    float x11{};
    uint32_t nd{};
    slot::iosGetATan2fExact(at<float>(fr + 20), at<float>(fr + 24), fr, x11, nd, 0x1baf64u);
    const float x12 = at<float>(fr);
    p1->f32_0000 = -x11;
    float x13{};
    slot::iosGetASinfExact(x12, fr, x13, nd, 0x1baf74u);
    const float x14 = fin(x13);
    const float x15 = fin(p1->f32_0000);
    p1->f32_0004 = x13;
    at<float>(fr + 112) = 0.0f;
    at<float>(fr + 116) = 0.0f;
    at<float>(fr + 120) = 0.0f;
    at<float>(fr + 124) = 1.0f;
    int32_t n1{};
    float xd{};
    if (x15 == 0.0f)
        n1 = 0;
    else
    {
        slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 128, 0 - (toint(fdiv(x15 * 32768.0f, 3.1415925f)) << 16) >> 16, g::a_001e0fa0, fr, xd, nd, 0x1bafe0u);
        const float x16 = fin(at<float>(fr + 112));
        const float x17 = fin(at<float>(fr + 116));
        const float x18 = fin(at<float>(fr + 120));
        const float x19 = fin(at<float>(fr + 124));
        const float x20 = fin(at<float>(fr + 128));
        const float x21 = fin(at<float>(fr + 132));
        const float x22 = fin(at<float>(fr + 136));
        const float x23 = fin(at<float>(fr + 140));
        at<float>(fr + 112) = vuadd(vuadd(vumul(x20, x19), vumul(x16, x23)), vusub(vumul(x21, x18), vumul(x17, x22)));
        at<float>(fr + 116) = vuadd(vuadd(vumul(x21, x19), vumul(x17, x23)), vusub(vumul(x22, x16), vumul(x18, x20)));
        at<float>(fr + 120) = vuadd(vuadd(vumul(x22, x19), vumul(x18, x23)), vusub(vumul(x20, x17), vumul(x16, x21)));
        at<float>(fr + 124) = vusub(vumul(x19, x23), vuadd(vuadd(vumul(x16, x20), vumul(x17, x21)), vumul(x18, x22)));
        n1 = 1;
    }
    if (x14 != 0.0f)
    {
        slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 144, 0 - (toint(fdiv(x14 * 32768.0f, 3.1415925f)) << 16) >> 16, g::a_001e0fb0, fr, xd, nd, 0x1bb068u);
        const uint32_t p3 = fr + 112;
        const float x24 = fin(at<float>(p3));
        const float x25 = fin(at<float>(p3 + 4));
        const float x26 = fin(at<float>(p3 + 8));
        const float x27 = fin(at<float>(p3 + 12));
        const float x28 = fin(at<float>(fr + 144));
        const float x29 = fin(at<float>(fr + 148));
        const float x30 = fin(at<float>(fr + 152));
        const float x31 = fin(at<float>(fr + 156));
        const uint32_t p4 = fr + 112;
        at<float>(p4) = vuadd(vuadd(vumul(x28, x27), vumul(x24, x31)), vusub(vumul(x29, x26), vumul(x25, x30)));
        at<float>(p4 + 4) = vuadd(vuadd(vumul(x29, x27), vumul(x25, x31)), vusub(vumul(x30, x24), vumul(x26, x28)));
        at<float>(p4 + 8) = vuadd(vuadd(vumul(x30, x27), vumul(x26, x31)), vusub(vumul(x28, x25), vumul(x24, x29)));
        at<float>(p4 + 12) = vusub(vumul(x27, x31), vuadd(vuadd(vumul(x24, x28), vumul(x25, x29)), vumul(x26, x30)));
        n1 = 1;
    }
    if (n1 != 0)
    {
        const uint32_t p5 = fr + 112;
        const float x32 = fin(at<float>(p5));
        const float x33 = fin(at<float>(p5 + 4));
        const float x34 = fin(at<float>(p5 + 8));
        const float x35 = fin(at<float>(p5 + 12));
        const float x36 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x32, x32), vumul(x33, x33)), vumul(x34, x34)), vumul(x35, x35)));
        const uint32_t p6 = fr + 112;
        at<float>(p6) = vumul(x32, x36);
        at<float>(p6 + 4) = vumul(x33, x36);
        at<float>(p6 + 8) = vumul(x34, x36);
        at<float>(p6 + 12) = vumul(x35, x36);
    }
    const uint32_t p7 = fr + 112;
    const float x37 = at<float>(p7 + 4);
    const float x38 = at<float>(p7 + 8);
    const float x39 = at<float>(p7 + 12);
    const float x40 = vusub(0.0f, 1.0f);
    const uint32_t p8 = fr + 112;
    at<float>(p8) = vumul(fin(at<float>(p7)), x40);
    at<float>(p8 + 4) = vumul(fin(x37), x40);
    at<float>(p8 + 8) = vumul(fin(x38), x40);
    at<float>(p8 + 12) = x39;
    const float x41 = vuadd(0.0f, 1.0f);
    const float x42 = vuadd(0.0f, 1.0f);
    const float x43 = vuadd(0.0f, 1.0f);
    const uint32_t p9 = fr + 112;
    const float x44 = fin(at<float>(p9 + 12));
    const float x45 = vumul(fin(at<float>(p9 + 4)), x43);
    const float x46 = vumul(fin(at<float>(p9 + 8)), x41);
    const float x47 = vumul(fin(at<float>(p9)), x42);
    const float x48 = vuadd(x45, vumul(0.0f, 0.0f));
    const float x49 = vuadd(x46, vumul(0.0f, 0.0f));
    const float x50 = vuadd(x47, vumul(0.0f, 0.0f));
    const float x51 = vuadd(x45, vumul(x48, x41));
    const float x52 = vuadd(x46, vumul(x49, x42));
    const float x53 = vuadd(x47, vumul(x50, x43));
    const float x54 = vumul(x48, x51);
    const float x55 = vumul(x49, x52);
    const float x56 = vumul(x50, x53);
    const float x57 = vumul(x49, x53);
    const float x58 = vumul(x50, x51);
    const float x59 = vumul(x48, x52);
    at<float>(fr + 48) = vusub(x41, vuadd(vumul(x55, x43), vumul(x54, x41)));
    at<float>(fr + 52) = vusub(x58, vumul(x52, x44));
    at<float>(fr + 56) = vuadd(vumul(vuadd(x57, vumul(x51, x44)), x42), vumul(0.0f, 0.0f));
    at<float>(fr + 60) = 0.0f;
    at<float>(fr + 64) = vuadd(vumul(vuadd(x58, vumul(x52, x44)), x43), vumul(0.0f, 0.0f));
    at<float>(fr + 68) = vusub(x42, vuadd(vumul(x56, x41), vumul(x55, x42)));
    at<float>(fr + 72) = vusub(x59, vumul(x53, x44));
    at<float>(fr + 76) = 0.0f;
    at<float>(fr + 80) = vusub(x57, vumul(x51, x44));
    at<float>(fr + 84) = vuadd(vumul(vuadd(x59, vumul(x53, x44)), x41), vumul(0.0f, 0.0f));
    at<float>(fr + 88) = vusub(x43, vuadd(vumul(x54, x42), vumul(x56, x43)));
    at<float>(fr + 92) = 0.0f;
    at<float>(fr + 96) = 0.0f;
    at<float>(fr + 100) = 0.0f;
    at<float>(fr + 104) = 0.0f;
    at<float>(fr + 108) = 1.0f;
    const uint32_t p10 = fr + 32;
    const float x60 = fin(at<float>(p10));
    const float x61 = fin(at<float>(p10 + 4));
    const float x62 = fin(at<float>(p10 + 8));
    const float x63 = fin(at<float>(p10 + 12));
    const float x64 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 52)), x60), vumul(fin(at<float>(fr + 68)), x61)), vumul(fin(at<float>(fr + 84)), x62)), vumul(fin(at<float>(fr + 100)), x63));
    const float x65 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 56)), x60), vumul(fin(at<float>(fr + 72)), x61)), vumul(fin(at<float>(fr + 88)), x62)), vumul(fin(at<float>(fr + 104)), x63));
    const float x66 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 60)), x60), vumul(fin(at<float>(fr + 76)), x61)), vumul(fin(at<float>(fr + 92)), x62)), vumul(fin(at<float>(fr + 108)), x63));
    const uint32_t p11 = fr + 32;
    at<float>(p11) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 48)), x60), vumul(fin(at<float>(fr + 64)), x61)), vumul(fin(at<float>(fr + 80)), x62)), vumul(fin(at<float>(fr + 96)), x63));
    at<float>(p11 + 4) = x64;
    at<float>(p11 + 8) = x65;
    at<float>(p11 + 12) = x66;
    float x67{};
    slot::iosGetATan2fExact(at<float>(fr + 36), at<float>(fr + 32), fr, x67, nd, 0x1bb190u);
    p1->i32_000c = 0;
    p1->f32_0008 = x67;
    vu.set(41, x64);
    vu.set(42, x65);
    vu.set(43, x66);
}

// GetRotLimitationQuaternion (0x1bb1c0)
int32_t GetRotLimitationQuaternion(gptr<S1645> p1, int32_t n1, gptr<S1623> p2, float x1, float x2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 128;
    uint32_t nd{}, p3{};
    float xd{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{};
    int32_t n2{}, n3{};
    at<float>(fr + 104) = x2;
    at<float>(fr + 96) = x1;
    slot::GetEulerYXZFromQuaternion(fr, n1, fr, xd, nd, 0x1bb1f4u);
    x3 = at<float>(fr);
    x4 = fin(x3);
    if (x4 >= 0.0f)
    {
        x5 = p2->f32_0000;
        if (fin(x5) >= x4)
        {
            x6 = at<float>(fr + 4);
            n2 = 0;
            goto L_1bb260;
        }
    }
    else
    {
        x5 = p2->f32_0000;
        if (fin(x5) >= fin(-x3))
        {
            x6 = at<float>(fr + 4);
            n2 = 0;
            goto L_1bb260;
        }
    }
    if (0.0f >= x4)
        at<float>(fr) = -x5;
    else
        at<float>(fr) = x5;
    x6 = at<float>(fr + 4);
    x3 = at<float>(fr);
    n2 = 1;
L_1bb260:;
    x7 = fin(x3);
    x8 = fin(x6);
    if (x8 >= 0.0f)
    {
        x9 = p2->f32_0004;
        if (fin(x9) >= x8)
        {
            x10 = at<float>(fr + 8);
            goto L_1bb2c8;
        }
    }
    else
    {
        x9 = p2->f32_0004;
        x10 = at<float>(fr + 8);
        if (fin(x9) >= fin(-x6))
            goto L_1bb2c8;
    }
    if (0.0f >= x8)
        at<float>(fr + 4) = -x9;
    else
        at<float>(fr + 4) = x9;
    x10 = at<float>(fr + 8);
    x6 = at<float>(fr + 4);
    n2 = 1;
L_1bb2c8:;
    x11 = fin(x6);
    x12 = fin(x10);
    if (x12 >= 0.0f)
    {
        x13 = p2->f32_0008;
        if (fin(x13) >= x12)
            goto L_1bb330;
    }
    else
    {
        x14 = -x10;
        x13 = p2->f32_0008;
        if (fin(x13) >= fin(x14))
            goto L_1bb334;
    }
    if (0.0f >= x12)
        at<float>(fr + 8) = -x13;
    else
        at<float>(fr + 8) = x13;
    x10 = at<float>(fr + 8);
    n2 = 1;
L_1bb330:;
    x14 = 0.0f;
L_1bb334:;
    x15 = fin(x10);
    p1->f32_0000 = 0.0f;
    p1->f32_0004 = 0.0f;
    p1->f32_0008 = 0.0f;
    p1->f32_000c = 1.0f;
    if (x11 == 0.0f)
        n3 = 0;
    else
    {
        slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 16, 0 - (toint(fdiv(x11 * 32768.0f, 3.1415925f)) << 16) >> 16, g::a_001e0fb0, fr, x14, nd, 0x1bb38cu);
        x16 = fin(p1->f32_0000);
        x17 = fin(p1->f32_0004);
        x18 = fin(p1->f32_0008);
        x19 = fin(p1->f32_000c);
        p3 = fr + 16;
        x20 = fin(at<float>(p3));
        x21 = fin(at<float>(p3 + 4));
        x22 = fin(at<float>(p3 + 8));
        x23 = fin(at<float>(p3 + 12));
        p1->f32_0000 = vuadd(vuadd(vumul(x20, x19), vumul(x16, x23)), vusub(vumul(x21, x18), vumul(x17, x22)));
        p1->f32_0004 = vuadd(vuadd(vumul(x21, x19), vumul(x17, x23)), vusub(vumul(x22, x16), vumul(x18, x20)));
        p1->f32_0008 = vuadd(vuadd(vumul(x22, x19), vumul(x18, x23)), vusub(vumul(x20, x17), vumul(x16, x21)));
        p1->f32_000c = vusub(vumul(x19, x23), vuadd(vuadd(vumul(x16, x20), vumul(x17, x21)), vumul(x18, x22)));
        n3 = 1;
    }
    if (x7 != 0.0f)
    {
        slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 32, 0 - (toint(fdiv(x7 * 32768.0f, 3.1415925f)) << 16) >> 16, g::a_001e0fa0, fr, x14, nd, 0x1bb414u);
        x24 = fin(p1->f32_0000);
        x25 = fin(p1->f32_0004);
        x26 = fin(p1->f32_0008);
        x27 = fin(p1->f32_000c);
        x28 = fin(at<float>(fr + 32));
        x29 = fin(at<float>(fr + 36));
        x30 = fin(at<float>(fr + 40));
        x31 = fin(at<float>(fr + 44));
        p1->f32_0000 = vuadd(vuadd(vumul(x28, x27), vumul(x24, x31)), vusub(vumul(x29, x26), vumul(x25, x30)));
        p1->f32_0004 = vuadd(vuadd(vumul(x29, x27), vumul(x25, x31)), vusub(vumul(x30, x24), vumul(x26, x28)));
        p1->f32_0008 = vuadd(vuadd(vumul(x30, x27), vumul(x26, x31)), vusub(vumul(x28, x25), vumul(x24, x29)));
        p1->f32_000c = vusub(vumul(x27, x31), vuadd(vuadd(vumul(x24, x28), vumul(x25, x29)), vumul(x26, x30)));
        n3 = 1;
    }
    if (x15 != 0.0f)
    {
        slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 48, 0 - (toint(fdiv(x15 * 32768.0f, 3.1415925f)) << 16) >> 16, g::a_001e0fc0, fr, x14, nd, 0x1bb4a0u);
        x32 = fin(p1->f32_0000);
        x33 = fin(p1->f32_0004);
        x34 = fin(p1->f32_0008);
        x35 = fin(p1->f32_000c);
        x36 = fin(at<float>(fr + 48));
        x37 = fin(at<float>(fr + 52));
        x38 = fin(at<float>(fr + 56));
        x39 = fin(at<float>(fr + 60));
        p1->f32_0000 = vuadd(vuadd(vumul(x36, x35), vumul(x32, x39)), vusub(vumul(x37, x34), vumul(x33, x38)));
        p1->f32_0004 = vuadd(vuadd(vumul(x37, x35), vumul(x33, x39)), vusub(vumul(x38, x32), vumul(x34, x36)));
        p1->f32_0008 = vuadd(vuadd(vumul(x38, x35), vumul(x34, x39)), vusub(vumul(x36, x33), vumul(x32, x37)));
        p1->f32_000c = vusub(vumul(x35, x39), vuadd(vuadd(vumul(x32, x36), vumul(x33, x37)), vumul(x34, x38)));
        n3 = 1;
    }
    if (n3 == 0)
    {
        r_f0 = x14;
        return n2;
    }
    x40 = fin(p1->f32_0000);
    x41 = fin(p1->f32_0004);
    x42 = fin(p1->f32_0008);
    x43 = fin(p1->f32_000c);
    x44 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x40, x40), vumul(x41, x41)), vumul(x42, x42)), vumul(x43, x43)));
    p1->f32_0000 = vumul(x40, x44);
    p1->f32_0004 = vumul(x41, x44);
    p1->f32_0008 = vumul(x42, x44);
    p1->f32_000c = vumul(x43, x44);
    r_f0 = x14;
    return n2;
}

// GetLimitationQuaternionWithBaseAxis (0x1bb530)
int32_t GetLimitationQuaternionWithBaseAxis(gptr<S1646> p1, gptr<S1647> p2, gptr<S1648> p3, float x1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 240;
    float x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, xd{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{};
    uint32_t nd{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{};
    q128 q1{}, q2{};
    uint64_t w1{};
    int32_t n1{};
    x2 = fin(x1);
    x3 = vuadd(0.0f, 1.0f);
    x4 = vuadd(0.0f, 1.0f);
    x5 = vuadd(0.0f, 1.0f);
    x6 = fin(p2->f32_000c);
    x7 = vumul(fin(p2->f32_0004), x5);
    x8 = vumul(fin(p2->f32_0008), x3);
    x9 = vumul(fin(p2->f32_0000), x4);
    x10 = vuadd(x7, vumul(0.0f, 0.0f));
    x11 = vuadd(x8, vumul(0.0f, 0.0f));
    x12 = vuadd(x9, vumul(0.0f, 0.0f));
    x13 = vuadd(x7, vumul(x10, x3));
    x14 = vuadd(x8, vumul(x11, x4));
    x15 = vuadd(x9, vumul(x12, x5));
    x16 = vumul(x10, x13);
    x17 = vumul(x11, x14);
    x18 = vumul(x12, x15);
    x19 = vumul(x11, x15);
    x20 = vumul(x12, x13);
    x21 = vumul(x10, x14);
    at<float>(fr) = vusub(x3, vuadd(vumul(x17, x5), vumul(x16, x3)));
    at<float>(fr + 4) = vusub(x20, vumul(x14, x6));
    at<float>(fr + 8) = vuadd(vumul(vuadd(x19, vumul(x13, x6)), x4), vumul(0.0f, 0.0f));
    at<float>(fr + 12) = 0.0f;
    at<float>(fr + 16) = vuadd(vumul(vuadd(x20, vumul(x14, x6)), x5), vumul(0.0f, 0.0f));
    at<float>(fr + 20) = vusub(x4, vuadd(vumul(x18, x3), vumul(x17, x4)));
    at<float>(fr + 24) = vusub(x21, vumul(x15, x6));
    at<float>(fr + 28) = 0.0f;
    at<float>(fr + 32) = vusub(x19, vumul(x13, x6));
    at<float>(fr + 36) = vuadd(vumul(vuadd(x21, vumul(x15, x6)), x3), vumul(0.0f, 0.0f));
    at<float>(fr + 40) = vusub(x5, vuadd(vumul(x16, x4), vumul(x18, x5)));
    at<float>(fr + 44) = 0.0f;
    at<float>(fr + 48) = 0.0f;
    at<float>(fr + 52) = 0.0f;
    at<float>(fr + 56) = 0.0f;
    at<float>(fr + 60) = 1.0f;
    x22 = fin(p3->f32_0000);
    x23 = fin(p3->f32_0004);
    x24 = fin(p3->f32_0008);
    x25 = fin(p3->f32_000c);
    x26 = at<float>(fr + 4);
    x27 = at<float>(fr + 8);
    x28 = at<float>(fr + 12);
    x29 = at<float>(fr + 20);
    x30 = at<float>(fr + 24);
    x31 = at<float>(fr + 28);
    x32 = at<float>(fr + 36);
    x33 = at<float>(fr + 40);
    x34 = at<float>(fr + 44);
    x35 = at<float>(fr + 52);
    x36 = at<float>(fr + 56);
    x37 = at<float>(fr + 60);
    at<float>(fr + 64) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr)), x22), vumul(fin(at<float>(fr + 16)), x23)), vumul(fin(at<float>(fr + 32)), x24)), vumul(fin(at<float>(fr + 48)), x25));
    at<float>(fr + 68) = vuadd(vuadd(vuadd(vumul(fin(x26), x22), vumul(fin(x29), x23)), vumul(fin(x32), x24)), vumul(fin(x35), x25));
    at<float>(fr + 72) = vuadd(vuadd(vuadd(vumul(fin(x27), x22), vumul(fin(x30), x23)), vumul(fin(x33), x24)), vumul(fin(x36), x25));
    at<float>(fr + 76) = vuadd(vuadd(vuadd(vumul(fin(x28), x22), vumul(fin(x31), x23)), vumul(fin(x34), x24)), vumul(fin(x37), x25));
    slot::iosGetArbitraryUpVectorElement(fr + 96, p3, fr, xd, nd, 0x1bb614u);
    slot::GetDifferencialQuaternionWithNoRegularize(fr + 80, fr + 64, p3, fr + 96, fr, xd, nd, 0x1bb62cu);
    slot::iosGetACosfExact(at<float>(fr + 92), fr, x38, nd, 0x1bb638u);
    x39 = fin(x38);
    x40 = x39 + x39;
    if (x40 >= 0.0f)
    {
        q1 = at<q128>(fr + 80);
        if (x2 >= x40)
        {
            p1->q_0000 = q1;
            w1 = q1.hi;
            goto L_1bb6fc;
        }
        w1 = q1.hi;
    }
    else
    {
        q2 = at<q128>(fr + 80);
        if (x2 >= -x40)
        {
            p1->q_0000 = q2;
            w1 = q2.hi;
            goto L_1bb6fc;
        }
        w1 = q2.hi;
    }
    x41 = x40 >= 0.0f ? x2 * 0.5f : fin(-x1) * 0.5f;
    vu.hset(2, w1);
    slot::iosGetSinCosf(fr + 112, x41, xd, nd, 0x1bb6acu);
    p4 = fr + 80;
    x42 = fin(at<float>(p4));
    x43 = fin(at<float>(p4 + 4));
    x44 = fin(at<float>(p4 + 8));
    x45 = at<float>(p4 + 12);
    x46 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x42, x42)), vumul(1.0f, vumul(x43, x43))), vumul(1.0f, vumul(x44, x44))));
    p1->f32_0000 = vumul(x42, x46);
    p1->f32_0004 = vumul(x43, x46);
    p1->f32_0008 = vumul(x44, x46);
    p1->f32_000c = x45;
    x47 = fin(at<float>(fr + 116));
    x48 = p1->f32_0004;
    x49 = p1->f32_0008;
    x50 = p1->f32_000c;
    p1->f32_0000 = vumul(fin(p1->f32_0000), x47);
    p1->f32_0004 = vumul(fin(x48), x47);
    p1->f32_0008 = vumul(fin(x49), x47);
    p1->f32_000c = x50;
    p1->f32_000c = at<float>(fr + 112);
L_1bb6fc:;
    p5 = fr + 80;
    x51 = at<float>(p5 + 4);
    x52 = at<float>(p5 + 8);
    x53 = at<float>(p5 + 12);
    x54 = vusub(0.0f, 1.0f);
    at<float>(fr + 144) = vumul(fin(at<float>(p5)), x54);
    at<float>(fr + 148) = vumul(fin(x51), x54);
    at<float>(fr + 152) = vumul(fin(x52), x54);
    at<float>(fr + 156) = x53;
    x55 = fin(at<float>(fr + 144));
    x56 = fin(at<float>(fr + 148));
    x57 = fin(at<float>(fr + 152));
    x58 = fin(at<float>(fr + 156));
    x59 = fin(p2->f32_0000);
    x60 = fin(p2->f32_0004);
    x61 = fin(p2->f32_0008);
    x62 = fin(p2->f32_000c);
    at<float>(fr + 128) = vuadd(vuadd(vumul(x59, x58), vumul(x55, x62)), vusub(vumul(x60, x57), vumul(x56, x61)));
    at<float>(fr + 132) = vuadd(vuadd(vumul(x60, x58), vumul(x56, x62)), vusub(vumul(x61, x55), vumul(x57, x59)));
    at<float>(fr + 136) = vuadd(vuadd(vumul(x61, x58), vumul(x57, x62)), vusub(vumul(x59, x56), vumul(x55, x60)));
    at<float>(fr + 140) = vusub(vumul(x58, x62), vuadd(vuadd(vumul(x55, x59), vumul(x56, x60)), vumul(x57, x61)));
    x63 = at<float>(fr + 140);
    vu.hset(2, w1);
    n1 = slot::iosGetACosfExact(x63, fr, x64, nd, 0x1bb758u);
    x65 = fin(x64);
    x66 = x65 + x65;
    if (x66 >= 0.0f)
    {
        if (x2 >= x66)
            goto L_1bb810;
    }
    else
    {
        x64 = -x66;
        if (x2 >= x64)
            goto L_1bb810;
    }
    x67 = x66 >= 0.0f ? x2 * 0.5f : fin(-x1) * 0.5f;
    slot::iosGetSinCosf(fr + 160, x67, xd, nd, 0x1bb7ccu);
    p6 = fr + 128;
    x68 = fin(at<float>(p6));
    x69 = fin(at<float>(p6 + 4));
    x70 = fin(at<float>(p6 + 8));
    x71 = at<float>(p6 + 12);
    x72 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x68, x68)), vumul(1.0f, vumul(x69, x69))), vumul(1.0f, vumul(x70, x70))));
    p7 = fr + 128;
    at<float>(p7) = vumul(x68, x72);
    at<float>(p7 + 4) = vumul(x69, x72);
    at<float>(p7 + 8) = vumul(x70, x72);
    at<float>(p7 + 12) = x71;
    x64 = at<float>(fr + 164);
    x73 = fin(x64);
    p8 = fr + 128;
    x74 = at<float>(p8 + 4);
    x75 = at<float>(p8 + 8);
    x76 = at<float>(p8 + 12);
    p9 = fr + 128;
    at<float>(p9) = vumul(fin(at<float>(p8)), x73);
    at<float>(p9 + 4) = vumul(fin(x74), x73);
    at<float>(p9 + 8) = vumul(fin(x75), x73);
    at<float>(p9 + 12) = x76;
    at<float>(fr + 140) = at<float>(fr + 160);
    n1 = asint(x64);
L_1bb810:;
    x77 = fin(p1->f32_0000);
    x78 = fin(p1->f32_0004);
    x79 = fin(p1->f32_0008);
    x80 = fin(p1->f32_000c);
    p10 = fr + 128;
    x81 = fin(at<float>(p10));
    x82 = fin(at<float>(p10 + 4));
    x83 = fin(at<float>(p10 + 8));
    x84 = fin(at<float>(p10 + 12));
    p1->f32_0000 = vuadd(vuadd(vumul(x81, x80), vumul(x77, x84)), vusub(vumul(x82, x79), vumul(x78, x83)));
    p1->f32_0004 = vuadd(vuadd(vumul(x82, x80), vumul(x78, x84)), vusub(vumul(x83, x77), vumul(x79, x81)));
    p1->f32_0008 = vuadd(vuadd(vumul(x83, x80), vumul(x79, x84)), vusub(vumul(x81, x78), vumul(x77, x82)));
    p1->f32_000c = vusub(vumul(x80, x84), vuadd(vuadd(vumul(x77, x81), vumul(x78, x82)), vumul(x79, x83)));
    vu.hset(2, w1);
    r_f0 = x64;
    return n1;
}

// MultiCurrentQuaternionL (0x1bb900)
int32_t MultiCurrentQuaternionL(gptr<S1651> p1)
{
    const uint32_t p2 = g::i32_001e0f60 << 4;
    const float x1 = fin(p1->f32_0000);
    const float x2 = fin(p1->f32_0004);
    const float x3 = fin(p1->f32_0008);
    const float x4 = fin(p1->f32_000c);
    const float x5 = fin(at<float>(p2 + 2108096));
    const float x6 = fin(at<float>(p2 + 2108100));
    const float x7 = fin(at<float>(p2 + 2108104));
    const float x8 = fin(at<float>(p2 + 2108108));
    at<float>(p2 + 2108096) = vuadd(vuadd(vumul(x5, x4), vumul(x1, x8)), vusub(vumul(x6, x3), vumul(x2, x7)));
    at<float>(p2 + 2108100) = vuadd(vuadd(vumul(x6, x4), vumul(x2, x8)), vusub(vumul(x7, x1), vumul(x3, x5)));
    at<float>(p2 + 2108104) = vuadd(vuadd(vumul(x7, x4), vumul(x3, x8)), vusub(vumul(x5, x2), vumul(x1, x6)));
    at<float>(p2 + 2108108) = vusub(vumul(x4, x8), vuadd(vuadd(vumul(x1, x5), vumul(x2, x6)), vumul(x3, x7)));
    return p2 + 2108096;
}

// InvertCurrentQuaternion (0x1bb958)
int32_t InvertCurrentQuaternion()
{
    const uint32_t p1 = g::i32_001e0f60 << 4;
    const float x1 = at<float>(p1 + 2108100);
    const float x2 = at<float>(p1 + 2108104);
    const float x3 = at<float>(p1 + 2108108);
    const float x4 = vusub(0.0f, 1.0f);
    at<float>(p1 + 2108096) = vumul(fin(at<float>(p1 + 2108096)), x4);
    at<float>(p1 + 2108100) = vumul(fin(x1), x4);
    at<float>(p1 + 2108104) = vumul(fin(x2), x4);
    at<float>(p1 + 2108108) = x3;
    return p1 + 2108096;
}

// RotCurrentQuaternionX (0x1bb9b0)
int32_t RotCurrentQuaternionX(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    const uint32_t p1 = g::i32_001e0f60 << 4;
    uint32_t nd{};
    float x1{};
    const int32_t n2 = slot::SetQuaternionByAxisRotateVWithNoRegularize(fr, 0 - (n1 << 16) >> 16, g::a_001e0fa0, fr, x1, nd, 0x1bb9f0u);
    const float x2 = fin(at<float>(p1 + 2108096));
    const float x3 = fin(at<float>(p1 + 2108100));
    const float x4 = fin(at<float>(p1 + 2108104));
    const float x5 = fin(at<float>(p1 + 2108108));
    const float x6 = fin(at<float>(fr));
    const float x7 = fin(at<float>(fr + 4));
    const float x8 = fin(at<float>(fr + 8));
    const float x9 = fin(at<float>(fr + 12));
    at<float>(p1 + 2108096) = vuadd(vuadd(vumul(x6, x5), vumul(x2, x9)), vusub(vumul(x7, x4), vumul(x3, x8)));
    at<float>(p1 + 2108100) = vuadd(vuadd(vumul(x7, x5), vumul(x3, x9)), vusub(vumul(x8, x2), vumul(x4, x6)));
    at<float>(p1 + 2108104) = vuadd(vuadd(vumul(x8, x5), vumul(x4, x9)), vusub(vumul(x6, x3), vumul(x2, x7)));
    at<float>(p1 + 2108108) = vusub(vumul(x5, x9), vuadd(vuadd(vumul(x2, x6), vumul(x3, x7)), vumul(x4, x8)));
    r_f0 = x1;
    return n2;
}

// RotCurrentQuaternionY (0x1bba38)
int32_t RotCurrentQuaternionY(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    const uint32_t p1 = g::i32_001e0f60 << 4;
    uint32_t nd{};
    float x1{};
    const int32_t n2 = slot::SetQuaternionByAxisRotateVWithNoRegularize(fr, 0 - (n1 << 16) >> 16, g::a_001e0fb0, fr, x1, nd, 0x1bba78u);
    const float x2 = fin(at<float>(p1 + 2108096));
    const float x3 = fin(at<float>(p1 + 2108100));
    const float x4 = fin(at<float>(p1 + 2108104));
    const float x5 = fin(at<float>(p1 + 2108108));
    const float x6 = fin(at<float>(fr));
    const float x7 = fin(at<float>(fr + 4));
    const float x8 = fin(at<float>(fr + 8));
    const float x9 = fin(at<float>(fr + 12));
    at<float>(p1 + 2108096) = vuadd(vuadd(vumul(x6, x5), vumul(x2, x9)), vusub(vumul(x7, x4), vumul(x3, x8)));
    at<float>(p1 + 2108100) = vuadd(vuadd(vumul(x7, x5), vumul(x3, x9)), vusub(vumul(x8, x2), vumul(x4, x6)));
    at<float>(p1 + 2108104) = vuadd(vuadd(vumul(x8, x5), vumul(x4, x9)), vusub(vumul(x6, x3), vumul(x2, x7)));
    at<float>(p1 + 2108108) = vusub(vumul(x5, x9), vuadd(vuadd(vumul(x2, x6), vumul(x3, x7)), vumul(x4, x8)));
    r_f0 = x1;
    return n2;
}

// RotCurrentQuaternionZ (0x1bbac0)
int32_t RotCurrentQuaternionZ(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    const uint32_t p1 = g::i32_001e0f60 << 4;
    uint32_t nd{};
    float x1{};
    const int32_t n2 = slot::SetQuaternionByAxisRotateVWithNoRegularize(fr, 0 - (n1 << 16) >> 16, g::a_001e0fc0, fr, x1, nd, 0x1bbb00u);
    const float x2 = fin(at<float>(p1 + 2108096));
    const float x3 = fin(at<float>(p1 + 2108100));
    const float x4 = fin(at<float>(p1 + 2108104));
    const float x5 = fin(at<float>(p1 + 2108108));
    const float x6 = fin(at<float>(fr));
    const float x7 = fin(at<float>(fr + 4));
    const float x8 = fin(at<float>(fr + 8));
    const float x9 = fin(at<float>(fr + 12));
    at<float>(p1 + 2108096) = vuadd(vuadd(vumul(x6, x5), vumul(x2, x9)), vusub(vumul(x7, x4), vumul(x3, x8)));
    at<float>(p1 + 2108100) = vuadd(vuadd(vumul(x7, x5), vumul(x3, x9)), vusub(vumul(x8, x2), vumul(x4, x6)));
    at<float>(p1 + 2108104) = vuadd(vuadd(vumul(x8, x5), vumul(x4, x9)), vusub(vumul(x6, x3), vumul(x2, x7)));
    at<float>(p1 + 2108108) = vusub(vumul(x5, x9), vuadd(vuadd(vumul(x2, x6), vumul(x3, x7)), vumul(x4, x8)));
    r_f0 = x1;
    return n2;
}

// PushQuaternionWithNoCopy (0x1bbbb8)
int32_t PushQuaternionWithNoCopy()
{
    int32_t n1 = g::i32_001e0f60;
    if (n1 < 0)
    {
        InitQuaternionDrive();
        n1 = g::i32_001e0f60;
    }
    at<int32_t>(g::a_001e0f60) = n1 + 1;
    if (n1 + 1 < 64)
        return n1 + 1;
    at<int32_t>(g::a_001e0f60) = 63;
    return 63;
}

// SetQuaternionByAxisRotate (0x1bbc48)
float SetQuaternionByAxisRotate(int32_t n1, int32_t n2, float x1, float x2, float x3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 48;
    const float x4 = fin(x3);
    const float x5 = fin(x2);
    const float x6 = fin(x1);
    const float x7 = vuadd(vuadd(vumul(1.0f, vumul(x6, x6)), vumul(1.0f, vumul(x5, x5))), vumul(1.0f, vumul(x4, x4)));
    const float x8 = vursqrt(1.0f, x7);
    at<float>(fr + 16) = vumul(x6, x8);
    at<float>(fr + 20) = vumul(x5, x8);
    at<float>(fr + 24) = vumul(x4, x8);
    at<float>(fr + 28) = asfloat((uint32_t)0);
    uint32_t nd{};
    float x9{};
    slot::SetQuaternionByAxisRotateVWithNoRegularize(n1, (int16_t)n2, fr + 16, fr, x9, nd, 0x1bbc98u);
    vu.set(31, x7);
    return x9;
}

// SetQuaternionByAxisRotateWithNoRegularize (0x1bbca8)
int32_t SetQuaternionByAxisRotateWithNoRegularize(gptr<S1664> p1, int32_t n1, float x1, float x2, float x3, float &r_f0)
{
    const int32_t n2 = n1 << 16 >> 17;
    uint32_t nd{};
    float x4{};
    slot::iosGetTableSin(n2, x4, nd, 0x1bbce4u);
    const float x5 = fin(x4);
    p1->f32_0000 = vumul(fin(x1), x5);
    p1->f32_0004 = vumul(fin(x2), x5);
    p1->f32_0008 = vumul(fin(x3), x5);
    p1->f32_000c = vumul(fin(asfloat((uint32_t)0)), x5);
    float x6{};
    const int32_t n3 = slot::iosGetTableCos(n2, x6, nd, 0x1bbd00u);
    p1->f32_000c = x6;
    r_f0 = x6;
    return n3;
}

// MultiMatrixByQuaternion (0x1bbef8)
int32_t MultiMatrixByQuaternion(gptr<S1693> p1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    const float x1 = vuadd(0.0f, 1.0f);
    const float x2 = vuadd(0.0f, 1.0f);
    const float x3 = vuadd(0.0f, 1.0f);
    const float x4 = fin(p1->f32_000c);
    const float x5 = vumul(fin(p1->f32_0004), x3);
    const float x6 = vumul(fin(p1->f32_0008), x1);
    const float x7 = vumul(fin(p1->f32_0000), x2);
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
    at<float>(fr) = vusub(x1, vuadd(vumul(x15, x3), vumul(x14, x1)));
    at<float>(fr + 4) = vusub(x18, vumul(x12, x4));
    at<float>(fr + 8) = vuadd(vumul(vuadd(x17, vumul(x11, x4)), x2), vumul(0.0f, 0.0f));
    at<float>(fr + 12) = 0.0f;
    at<float>(fr + 16) = vuadd(vumul(vuadd(x18, vumul(x12, x4)), x3), vumul(0.0f, 0.0f));
    at<float>(fr + 20) = vusub(x2, vuadd(vumul(x16, x1), vumul(x15, x2)));
    at<float>(fr + 24) = vusub(x19, vumul(x13, x4));
    at<float>(fr + 28) = 0.0f;
    at<float>(fr + 32) = vusub(x17, vumul(x11, x4));
    at<float>(fr + 36) = vuadd(vumul(vuadd(x19, vumul(x13, x4)), x1), vumul(0.0f, 0.0f));
    at<float>(fr + 40) = vusub(x3, vuadd(vumul(x14, x2), vumul(x16, x3)));
    at<float>(fr + 44) = 0.0f;
    at<float>(fr + 48) = 0.0f;
    at<float>(fr + 52) = 0.0f;
    at<float>(fr + 56) = 0.0f;
    at<float>(fr + 60) = 1.0f;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::iosMulCurrentMatrixR(fr, xd, nd, 0x1bbf80u);
    return n1;
}

// GetMirrorQuaternion (0x1bbf90)
uint64_t GetMirrorQuaternion(gptr<S1694> p1, gptr<S1695> p2, uint32_t n1, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    q128 q1{};
    uint64_t w1{};
    int32_t n2{};
    float x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{};
    q1 = p2->q_0000;
    p1->q_0000 = q1;
    if (n1 >= 7u)
        w1 = q1.lo;
    else
    {
        n2 = n1 << 2;
        switch (n1)
        {
        case 0:
        {
            x1 = -p1->f32_0000;
            p1->f32_0000 = x1;
            vu.hset(2, q1.hi);
            r_f0 = x1;
            return sx64(n2);
        }
        case 1:
        {
            x2 = -p1->f32_0004;
            p1->f32_0004 = x2;
            vu.hset(2, q1.hi);
            r_f0 = x2;
            return sx64(n2);
        }
        case 2:
        {
            x3 = -p1->f32_0008;
            p1->f32_0008 = x3;
            vu.hset(2, q1.hi);
            r_f0 = x3;
            return sx64(n2);
        }
        case 3:
        {
            x4 = p1->f32_0008;
            x5 = -p1->f32_0000;
            p1->f32_0000 = x5;
            p1->f32_0008 = -x4;
            vu.hset(2, q1.hi);
            r_f0 = x5;
            return sx64(n2);
        }
        case 4:
        {
            x6 = p1->f32_0004;
            x7 = -p1->f32_0000;
            p1->f32_0000 = x7;
            p1->f32_0004 = -x6;
            vu.hset(2, q1.hi);
            r_f0 = x7;
            return sx64(n2);
        }
        case 5:
        {
            x8 = p1->f32_0008;
            x9 = -p1->f32_0004;
            p1->f32_0004 = x9;
            p1->f32_0008 = -x8;
            vu.hset(2, q1.hi);
            r_f0 = x9;
            return sx64(n2);
        }
        case 6:
        {
            w1 = sx64(n2);
            goto L_1bc048;
        }
        default: __builtin_unreachable();
        }
    }
L_1bc048:;
    x10 = p1->f32_0004;
    x11 = p1->f32_0008;
    x12 = -p1->f32_0000;
    p1->f32_0000 = x12;
    p1->f32_0004 = -x10;
    p1->f32_0008 = -x11;
    vu.hset(2, q1.hi);
    r_f0 = x12;
    return w1;
}

// RotQuaternionXExact (0x1bc070)
float RotQuaternionXExact(gptr<S1696> p1, gptr<S1697> p2, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t nd{};
    float xd{};
    slot::iosGetSinCosf(fr + 16, fin(-x1) * 0.5f, xd, nd, 0x1bc0b0u);
    const float x2 = at<float>(fr + 20);
    const float x3 = fin(x2);
    const float x4 = vumul(fin(g::f32_001e0fa0), x3);
    const float x5 = vumul(fin(g::f32_001e0fa4), x3);
    const float x6 = vumul(fin(g::f32_001e0fa8), x3);
    const float x7 = fin(at<float>(fr + 16));
    const float x8 = fin(p2->f32_0000);
    const float x9 = fin(p2->f32_0004);
    const float x10 = fin(p2->f32_0008);
    const float x11 = fin(p2->f32_000c);
    p1->f32_0000 = vuadd(vuadd(vumul(x4, x11), vumul(x8, x7)), vusub(vumul(x5, x10), vumul(x9, x6)));
    p1->f32_0004 = vuadd(vuadd(vumul(x5, x11), vumul(x9, x7)), vusub(vumul(x6, x8), vumul(x10, x4)));
    p1->f32_0008 = vuadd(vuadd(vumul(x6, x11), vumul(x10, x7)), vusub(vumul(x4, x9), vumul(x8, x5)));
    p1->f32_000c = vusub(vumul(x11, x7), vuadd(vuadd(vumul(x8, x4), vumul(x9, x5)), vumul(x10, x6)));
    return x2;
}

// RotQuaternionYExact (0x1bc128)
int32_t RotQuaternionYExact(gptr<S1704> p1, gptr<S1705> p2, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 80;
    uint32_t nd{};
    float xd{};
    slot::iosGetSinCosf(fr + 16, fin(-x1) * 0.5f, xd, nd, 0x1bc168u);
    const float x2 = at<float>(fr + 20);
    const float x3 = fin(x2);
    const float x4 = vumul(fin(g::f32_001e0fb0), x3);
    const float x5 = vumul(fin(g::f32_001e0fb4), x3);
    const float x6 = vumul(fin(g::f32_001e0fb8), x3);
    const float x7 = fin(at<float>(fr + 16));
    const float x8 = fin(p2->f32_0000);
    const float x9 = fin(p2->f32_0004);
    const float x10 = fin(p2->f32_0008);
    const float x11 = fin(p2->f32_000c);
    p1->f32_0000 = vuadd(vuadd(vumul(x4, x11), vumul(x8, x7)), vusub(vumul(x5, x10), vumul(x9, x6)));
    p1->f32_0004 = vuadd(vuadd(vumul(x5, x11), vumul(x9, x7)), vusub(vumul(x6, x8), vumul(x10, x4)));
    p1->f32_0008 = vuadd(vuadd(vumul(x6, x11), vumul(x10, x7)), vusub(vumul(x4, x9), vumul(x8, x5)));
    p1->f32_000c = vusub(vumul(x11, x7), vuadd(vuadd(vumul(x8, x4), vumul(x9, x5)), vumul(x10, x6)));
    r_f0 = x2;
    return asint(x2);
}

// RotQuaternionZExact (0x1bc1e0)
void RotQuaternionZExact(gptr<S1706> p1, gptr<S1707> p2, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t nd{};
    float xd{};
    slot::iosGetSinCosf(fr + 16, fin(-x1) * 0.5f, xd, nd, 0x1bc220u);
    const float x2 = fin(at<float>(fr + 20));
    const float x3 = vumul(fin(g::f32_001e0fc0), x2);
    const float x4 = vumul(fin(g::f32_001e0fc4), x2);
    const float x5 = vumul(fin(g::f32_001e0fc8), x2);
    const float x6 = fin(at<float>(fr + 16));
    const float x7 = fin(p2->f32_0000);
    const float x8 = fin(p2->f32_0004);
    const float x9 = fin(p2->f32_0008);
    const float x10 = fin(p2->f32_000c);
    p1->f32_0000 = vuadd(vuadd(vumul(x3, x10), vumul(x7, x6)), vusub(vumul(x4, x9), vumul(x8, x5)));
    p1->f32_0004 = vuadd(vuadd(vumul(x4, x10), vumul(x8, x6)), vusub(vumul(x5, x7), vumul(x9, x3)));
    p1->f32_0008 = vuadd(vuadd(vumul(x5, x10), vumul(x9, x6)), vusub(vumul(x3, x8), vumul(x7, x4)));
    p1->f32_000c = vusub(vumul(x10, x6), vuadd(vuadd(vumul(x7, x3), vumul(x8, x4)), vumul(x9, x5)));
}

// GetQuaternionFromMatrix (0x1bc298)
float GetQuaternionFromMatrix(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    float xd{};
    uint32_t nd{};
    slot::iosTransposeMatrix(fr, n2, xd, nd, 0x1bc2b0u);
    float x1{};
    slot::kernel_sub_001BA690(n1, fr, x1, nd, 0x1bc2bcu);
    return x1;
}

// SetQuaternionByCosineAxisRotateVWithNoRegularize (0x1bc850)
int32_t SetQuaternionByCosineAxisRotateVWithNoRegularize(gptr<S1712> p1, gptr<S1713> p2, float x1, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const float x2 = fin(x1);
    const float x3 = fsqrt((1.0f - x2) * 0.5f);
    const float x4 = vumul(fin(p2->f32_0004), x3);
    const float x5 = vumul(fin(p2->f32_0008), x3);
    const float x6 = vumul(fin(p2->f32_000c), x3);
    p1->f32_0000 = vumul(fin(p2->f32_0000), x3);
    p1->f32_0004 = x4;
    p1->f32_0008 = x5;
    p1->f32_000c = x6;
    p1->f32_000c = fsqrt((x2 + 1.0f) * 0.5f);
    vu.set(21, x4);
    vu.set(22, x5);
    vu.set(23, x6);
    r_f0 = x3;
    return asint(x3);
}

// SetQuaternionByAxisRotateVWithNoRegularizeRadian (0x1bc898)
int32_t SetQuaternionByAxisRotateVWithNoRegularizeRadian(gptr<S1676> p1, int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    slot::iosGetSinCosf(fr, fin(x1) * 0.5f, xd, nd, 0x1bc8c4u);
    const float x2 = at<float>(fr + 4);
    const float x3 = fin(x2);
    const float x4 = at<float>(n1 + 4);
    const float x5 = at<float>(n1 + 8);
    const float x6 = at<float>(n1 + 12);
    p1->f32_0000 = vumul(fin(at<float>(n1)), x3);
    p1->f32_0004 = vumul(fin(x4), x3);
    p1->f32_0008 = vumul(fin(x5), x3);
    p1->f32_000c = vumul(fin(x6), x3);
    p1->f32_000c = at<float>(fr);
    r_f0 = x2;
    return asint(x2);
}

// GetYRotQuaternionFromDir (0x1bc8f8)
int32_t GetYRotQuaternionFromDir(gptr<S1719> p1, gptr<S1720> p2, float &r_f0)
{
    const int32_t n1 = fin(p2->f32_0000) >= 0.0f ? int32_t(g::a_001e1000) : int32_t(g::a_001e0fb0);
    const float x1 = fin(p2->f32_0008);
    const float x2 = fsqrt((1.0f - x1) * 0.5f);
    const float x3 = at<float>(n1 + 4);
    const float x4 = at<float>(n1 + 8);
    const float x5 = at<float>(n1 + 12);
    p1->f32_0000 = vumul(fin(at<float>(n1)), x2);
    p1->f32_0004 = vumul(fin(x3), x2);
    p1->f32_0008 = vumul(fin(x4), x2);
    p1->f32_000c = vumul(fin(x5), x2);
    p1->f32_000c = fsqrt((x1 + 1.0f) * 0.5f);
    r_f0 = x2;
    return n1;
}

// GetStabYRotQuaternion (0x1bc968)
void GetStabYRotQuaternion(gptr<S1721> p1, gptr<S1722> p2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 64;
    const float x1 = fin(p2->f32_0000);
    const float x2 = fin(p2->f32_0004);
    const float x3 = fin(p2->f32_0008);
    const float x4 = fin(p2->f32_000c);
    const float x5 = vumul(x3, x3);
    const float x6 = vumul(x1, x4);
    const float x7 = vuadd(1.0f, 1.0f);
    at<float>(fr + 16) = vumul(vuadd(vumul(x2, x1), vumul(x4, x3)), x7);
    at<float>(fr + 20) = vuadd(vumul(vusub(vusub(0.0f, vumul(x1, x1)), x5), x7), 1.0f);
    at<float>(fr + 24) = vumul(vusub(vuadd(0.0f, vumul(x3, x2)), x6), x7);
    at<float>(fr + 28) = vusub(1.0f, 1.0f);
    vu.set(21, vumul(x2, x2));
    vu.set(22, x5);
    vu.set(23, x7);
    vu.set(31, x6);
    uint32_t nd{};
    float xd{};
    slot::GetDifferencialQuaternionWithNoRegularize(fr, g::a_001e0fb0, fr + 16, g::a_001e0fc0, fr, xd, nd, 0x1bc9d4u);
    const float x8 = fin(at<float>(fr));
    const float x9 = fin(at<float>(fr + 4));
    const float x10 = fin(at<float>(fr + 8));
    const float x11 = fin(at<float>(fr + 12));
    const float x12 = fin(p2->f32_0000);
    const float x13 = fin(p2->f32_0004);
    const float x14 = fin(p2->f32_0008);
    const float x15 = fin(p2->f32_000c);
    p1->f32_0000 = vuadd(vuadd(vumul(x12, x11), vumul(x8, x15)), vusub(vumul(x13, x10), vumul(x9, x14)));
    p1->f32_0004 = vuadd(vuadd(vumul(x13, x11), vumul(x9, x15)), vusub(vumul(x14, x8), vumul(x10, x12)));
    p1->f32_0008 = vuadd(vuadd(vumul(x14, x11), vumul(x10, x15)), vusub(vumul(x12, x9), vumul(x8, x13)));
    p1->f32_000c = vusub(vumul(x11, x15), vuadd(vuadd(vumul(x8, x12), vumul(x9, x13)), vumul(x10, x14)));
    const float x16 = fin(p1->f32_0000);
    const float x17 = fin(p1->f32_0004);
    const float x18 = fin(p1->f32_0008);
    const float x19 = fin(p1->f32_000c);
    const float x20 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x16, x16), vumul(x17, x17)), vumul(x18, x18)), vumul(x19, x19)));
    p1->f32_0000 = vumul(x16, x20);
    p1->f32_0004 = vumul(x17, x20);
    p1->f32_0008 = vumul(x18, x20);
    p1->f32_000c = vumul(x19, x20);
}

// StabilizeToYRotQuaternion (0x1bca40)
int32_t StabilizeToYRotQuaternion(gptr<S1105> p1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 48;
    const float x1 = fin(p1->f32_0000);
    const float x2 = fin(p1->f32_0004);
    const float x3 = fin(p1->f32_0008);
    const float x4 = fin(p1->f32_000c);
    const float x5 = vumul(x1, x4);
    const float x6 = vuadd(1.0f, 1.0f);
    at<float>(fr + 16) = vumul(vuadd(vumul(x2, x1), vumul(x4, x3)), x6);
    at<float>(fr + 20) = vuadd(vumul(vusub(vusub(0.0f, vumul(x1, x1)), vumul(x3, x3)), x6), 1.0f);
    at<float>(fr + 24) = vumul(vusub(vuadd(0.0f, vumul(x3, x2)), x5), x6);
    at<float>(fr + 28) = vusub(1.0f, 1.0f);
    vu.set(31, x5);
    float x7{};
    uint32_t nd{};
    const int32_t n1 = slot::GetDifferencialQuaternionWithNoRegularize(fr, g::a_001e0fb0, fr + 16, g::a_001e0fc0, fr, x7, nd, 0x1bcaa4u);
    const float x8 = fin(at<float>(fr));
    const float x9 = fin(at<float>(fr + 4));
    const float x10 = fin(at<float>(fr + 8));
    const float x11 = fin(at<float>(fr + 12));
    const float x12 = fin(p1->f32_0000);
    const float x13 = fin(p1->f32_0004);
    const float x14 = fin(p1->f32_0008);
    const float x15 = fin(p1->f32_000c);
    p1->f32_0000 = vuadd(vuadd(vumul(x12, x11), vumul(x8, x15)), vusub(vumul(x13, x10), vumul(x9, x14)));
    p1->f32_0004 = vuadd(vuadd(vumul(x13, x11), vumul(x9, x15)), vusub(vumul(x14, x8), vumul(x10, x12)));
    p1->f32_0008 = vuadd(vuadd(vumul(x14, x11), vumul(x10, x15)), vusub(vumul(x12, x9), vumul(x8, x13)));
    p1->f32_000c = vusub(vumul(x11, x15), vuadd(vuadd(vumul(x8, x12), vumul(x9, x13)), vumul(x10, x14)));
    const float x16 = fin(p1->f32_0000);
    const float x17 = fin(p1->f32_0004);
    const float x18 = fin(p1->f32_0008);
    const float x19 = fin(p1->f32_000c);
    const float x20 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x16, x16), vumul(x17, x17)), vumul(x18, x18)), vumul(x19, x19)));
    p1->f32_0000 = vumul(x16, x20);
    p1->f32_0004 = vumul(x17, x20);
    p1->f32_0008 = vumul(x18, x20);
    p1->f32_000c = vumul(x19, x20);
    r_f0 = x7;
    return n1;
}

// GetQuaternionByEulerYXZExact (0x1bcd28)
void GetQuaternionByEulerYXZExact(gptr<S1729> p1, float x1, float x2, float x3, uint32_t sp)
{
    const uint32_t fr = sp - 160;
    p1->f32_0000 = 0.0f;
    p1->f32_0004 = 0.0f;
    p1->f32_0008 = 0.0f;
    p1->f32_000c = 1.0f;
    int32_t n1{};
    float xd{};
    uint32_t nd{};
    if (fin(x2) == 0.0f)
        n1 = 0;
    else
    {
        slot::iosGetSinCosf(fr + 16, fin(-x2) * 0.5f, xd, nd, 0x1bcd8cu);
        const float x4 = fin(at<float>(fr + 20));
        const float x5 = g::f32_001e0fb4;
        const float x6 = g::f32_001e0fb8;
        const float x7 = g::f32_001e0fbc;
        at<float>(fr) = vumul(fin(g::f32_001e0fb0), x4);
        at<float>(fr + 4) = vumul(fin(x5), x4);
        at<float>(fr + 8) = vumul(fin(x6), x4);
        at<float>(fr + 12) = vumul(fin(x7), x4);
        at<float>(fr + 12) = at<float>(fr + 16);
        const float x8 = fin(p1->f32_0000);
        const float x9 = fin(p1->f32_0004);
        const float x10 = fin(p1->f32_0008);
        const float x11 = fin(p1->f32_000c);
        const float x12 = fin(at<float>(fr));
        const float x13 = fin(at<float>(fr + 4));
        const float x14 = fin(at<float>(fr + 8));
        const float x15 = fin(at<float>(fr + 12));
        p1->f32_0000 = vuadd(vuadd(vumul(x12, x11), vumul(x8, x15)), vusub(vumul(x13, x10), vumul(x9, x14)));
        p1->f32_0004 = vuadd(vuadd(vumul(x13, x11), vumul(x9, x15)), vusub(vumul(x14, x8), vumul(x10, x12)));
        p1->f32_0008 = vuadd(vuadd(vumul(x14, x11), vumul(x10, x15)), vusub(vumul(x12, x9), vumul(x8, x13)));
        p1->f32_000c = vusub(vumul(x11, x15), vuadd(vuadd(vumul(x8, x12), vumul(x9, x13)), vumul(x10, x14)));
        n1 = 1;
    }
    if (fin(x1) != 0.0f)
    {
        slot::iosGetSinCosf(fr + 48, fin(-x1) * 0.5f, xd, nd, 0x1bce10u);
        const float x16 = fin(at<float>(fr + 52));
        const float x17 = g::f32_001e0fa4;
        const float x18 = g::f32_001e0fa8;
        const float x19 = g::f32_001e0fac;
        at<float>(fr + 32) = vumul(fin(g::f32_001e0fa0), x16);
        at<float>(fr + 36) = vumul(fin(x17), x16);
        at<float>(fr + 40) = vumul(fin(x18), x16);
        at<float>(fr + 44) = vumul(fin(x19), x16);
        at<float>(fr + 44) = at<float>(fr + 48);
        const float x20 = fin(p1->f32_0000);
        const float x21 = fin(p1->f32_0004);
        const float x22 = fin(p1->f32_0008);
        const float x23 = fin(p1->f32_000c);
        const float x24 = fin(at<float>(fr + 32));
        const float x25 = fin(at<float>(fr + 36));
        const float x26 = fin(at<float>(fr + 40));
        const float x27 = fin(at<float>(fr + 44));
        p1->f32_0000 = vuadd(vuadd(vumul(x24, x23), vumul(x20, x27)), vusub(vumul(x25, x22), vumul(x21, x26)));
        p1->f32_0004 = vuadd(vuadd(vumul(x25, x23), vumul(x21, x27)), vusub(vumul(x26, x20), vumul(x22, x24)));
        p1->f32_0008 = vuadd(vuadd(vumul(x26, x23), vumul(x22, x27)), vusub(vumul(x24, x21), vumul(x20, x25)));
        p1->f32_000c = vusub(vumul(x23, x27), vuadd(vuadd(vumul(x20, x24), vumul(x21, x25)), vumul(x22, x26)));
        n1 = 1;
    }
    if (fin(x3) != 0.0f)
    {
        slot::iosGetSinCosf(fr + 80, fin(-x3) * 0.5f, xd, nd, 0x1bce94u);
        const float x28 = fin(at<float>(fr + 84));
        const float x29 = g::f32_001e0fc4;
        const float x30 = g::f32_001e0fc8;
        const float x31 = g::f32_001e0fcc;
        at<float>(fr + 64) = vumul(fin(g::f32_001e0fc0), x28);
        at<float>(fr + 68) = vumul(fin(x29), x28);
        at<float>(fr + 72) = vumul(fin(x30), x28);
        at<float>(fr + 76) = vumul(fin(x31), x28);
        at<float>(fr + 76) = at<float>(fr + 80);
        const float x32 = fin(p1->f32_0000);
        const float x33 = fin(p1->f32_0004);
        const float x34 = fin(p1->f32_0008);
        const float x35 = fin(p1->f32_000c);
        const float x36 = fin(at<float>(fr + 64));
        const float x37 = fin(at<float>(fr + 68));
        const float x38 = fin(at<float>(fr + 72));
        const float x39 = fin(at<float>(fr + 76));
        p1->f32_0000 = vuadd(vuadd(vumul(x36, x35), vumul(x32, x39)), vusub(vumul(x37, x34), vumul(x33, x38)));
        p1->f32_0004 = vuadd(vuadd(vumul(x37, x35), vumul(x33, x39)), vusub(vumul(x38, x32), vumul(x34, x36)));
        p1->f32_0008 = vuadd(vuadd(vumul(x38, x35), vumul(x34, x39)), vusub(vumul(x36, x33), vumul(x32, x37)));
        p1->f32_000c = vusub(vumul(x35, x39), vuadd(vuadd(vumul(x32, x36), vumul(x33, x37)), vumul(x34, x38)));
        n1 = 1;
    }
    if (n1 == 0)
        return;
    const float x40 = fin(p1->f32_0000);
    const float x41 = fin(p1->f32_0004);
    const float x42 = fin(p1->f32_0008);
    const float x43 = fin(p1->f32_000c);
    const float x44 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x40, x40), vumul(x41, x41)), vumul(x42, x42)), vumul(x43, x43)));
    p1->f32_0000 = vumul(x40, x44);
    p1->f32_0004 = vumul(x41, x44);
    p1->f32_0008 = vumul(x42, x44);
    p1->f32_000c = vumul(x43, x44);
}

// GetEulerYXZFromQuaternionZHalfPI (0x1bcf40)
void GetEulerYXZFromQuaternionZHalfPI(gptr<S1622> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    slot::GetEulerYXZFromQuaternion(p1, n1, fr, xd, nd, 0x1bcf54u);
    const float x1 = fin(p1->f32_0008);
    float x2{};
    if (x1 >= 0.0f)
    {
        if (1.5707963f >= x1)
            return;
        x2 = p1->f32_0004;
    }
    else
    {
        if (x1 >= -1.5707963f)
            return;
        x2 = p1->f32_0004;
    }
    const float x3 = fin(x2);
    const float x4 = x3 >= 0.0f ? x3 - 3.1415925f : x3 + 3.1415925f;
    p1->f32_0004 = x4;
    const float x5 = fin(p1->f32_0000);
    const float x6 = 0.0f >= x5 ? -3.1415925f - x5 : 3.1415925f - x5;
    p1->f32_0000 = x6;
    const float x7 = 0.0f >= x1 ? x1 + 3.1415925f : x1 - 3.1415925f;
    p1->f32_0008 = x7;
}

// GetQuaternionByEulerZXY (0x1bd068)
float GetQuaternionByEulerZXY(gptr<S1730> p1, float x1, float x2, float x3, float x4, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    const float x5 = fin(x3);
    const float x6 = fin(x2);
    const float x7 = fin(x4);
    p1->f32_0000 = 0.0f;
    p1->f32_0004 = 0.0f;
    p1->f32_0008 = 0.0f;
    p1->f32_000c = 1.0f;
    int32_t n1{};
    uint32_t nd{};
    if (x7 == 0.0f)
        n1 = 0;
    else
    {
        slot::SetQuaternionByAxisRotateVWithNoRegularize(fr, 0 - (toint(fdiv(x7 * 32768.0f, 3.1415925f)) << 16) >> 16, g::a_001e0fc0, fr, x1, nd, 0x1bd0e8u);
        const float x8 = fin(p1->f32_0000);
        const float x9 = fin(p1->f32_0004);
        const float x10 = fin(p1->f32_0008);
        const float x11 = fin(p1->f32_000c);
        const float x12 = fin(at<float>(fr));
        const float x13 = fin(at<float>(fr + 4));
        const float x14 = fin(at<float>(fr + 8));
        const float x15 = fin(at<float>(fr + 12));
        p1->f32_0000 = vuadd(vuadd(vumul(x12, x11), vumul(x8, x15)), vusub(vumul(x13, x10), vumul(x9, x14)));
        p1->f32_0004 = vuadd(vuadd(vumul(x13, x11), vumul(x9, x15)), vusub(vumul(x14, x8), vumul(x10, x12)));
        p1->f32_0008 = vuadd(vuadd(vumul(x14, x11), vumul(x10, x15)), vusub(vumul(x12, x9), vumul(x8, x13)));
        p1->f32_000c = vusub(vumul(x11, x15), vuadd(vuadd(vumul(x8, x12), vumul(x9, x13)), vumul(x10, x14)));
        n1 = 1;
    }
    if (x6 != 0.0f)
    {
        slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 16, 0 - (toint(fdiv(x6 * 32768.0f, 3.1415925f)) << 16) >> 16, g::a_001e0fa0, fr, x1, nd, 0x1bd170u);
        const float x16 = fin(p1->f32_0000);
        const float x17 = fin(p1->f32_0004);
        const float x18 = fin(p1->f32_0008);
        const float x19 = fin(p1->f32_000c);
        const float x20 = fin(at<float>(fr + 16));
        const float x21 = fin(at<float>(fr + 20));
        const float x22 = fin(at<float>(fr + 24));
        const float x23 = fin(at<float>(fr + 28));
        p1->f32_0000 = vuadd(vuadd(vumul(x20, x19), vumul(x16, x23)), vusub(vumul(x21, x18), vumul(x17, x22)));
        p1->f32_0004 = vuadd(vuadd(vumul(x21, x19), vumul(x17, x23)), vusub(vumul(x22, x16), vumul(x18, x20)));
        p1->f32_0008 = vuadd(vuadd(vumul(x22, x19), vumul(x18, x23)), vusub(vumul(x20, x17), vumul(x16, x21)));
        p1->f32_000c = vusub(vumul(x19, x23), vuadd(vuadd(vumul(x16, x20), vumul(x17, x21)), vumul(x18, x22)));
        n1 = 1;
    }
    if (x5 != 0.0f)
    {
        slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 32, 0 - (toint(fdiv(x5 * 32768.0f, 3.1415925f)) << 16) >> 16, g::a_001e0fb0, fr, x1, nd, 0x1bd1fcu);
        const float x24 = fin(p1->f32_0000);
        const float x25 = fin(p1->f32_0004);
        const float x26 = fin(p1->f32_0008);
        const float x27 = fin(p1->f32_000c);
        const float x28 = fin(at<float>(fr + 32));
        const float x29 = fin(at<float>(fr + 36));
        const float x30 = fin(at<float>(fr + 40));
        const float x31 = fin(at<float>(fr + 44));
        p1->f32_0000 = vuadd(vuadd(vumul(x28, x27), vumul(x24, x31)), vusub(vumul(x29, x26), vumul(x25, x30)));
        p1->f32_0004 = vuadd(vuadd(vumul(x29, x27), vumul(x25, x31)), vusub(vumul(x30, x24), vumul(x26, x28)));
        p1->f32_0008 = vuadd(vuadd(vumul(x30, x27), vumul(x26, x31)), vusub(vumul(x28, x25), vumul(x24, x29)));
        p1->f32_000c = vusub(vumul(x27, x31), vuadd(vuadd(vumul(x24, x28), vumul(x25, x29)), vumul(x26, x30)));
        n1 = 1;
    }
    if (n1 == 0)
        return x1;
    const float x32 = fin(p1->f32_0000);
    const float x33 = fin(p1->f32_0004);
    const float x34 = fin(p1->f32_0008);
    const float x35 = fin(p1->f32_000c);
    const float x36 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x32, x32), vumul(x33, x33)), vumul(x34, x34)), vumul(x35, x35)));
    p1->f32_0000 = vumul(x32, x36);
    p1->f32_0004 = vumul(x33, x36);
    p1->f32_0008 = vumul(x34, x36);
    p1->f32_000c = vumul(x35, x36);
    return x1;
}

// GetQuaternionByEulerZXYExact (0x1bd280)
int32_t GetQuaternionByEulerZXYExact(gptr<S1731> p1, float x1, float x2, float x3, uint32_t sp)
{
    const uint32_t fr = sp - 160;
    p1->f32_0000 = 0.0f;
    p1->f32_0004 = 0.0f;
    p1->f32_0008 = 0.0f;
    p1->f32_000c = 1.0f;
    int32_t n1{}, n2{};
    uint32_t nd{};
    float xd{};
    if (fin(x3) == 0.0f)
    {
        n1 = 0;
        n2 = 1966080;
    }
    else
    {
        slot::iosGetSinCosf(fr + 16, fin(-x3) * 0.5f, xd, nd, 0x1bd2e4u);
        const float x4 = at<float>(fr + 20);
        const float x5 = fin(x4);
        const float x6 = g::f32_001e0fc4;
        const float x7 = g::f32_001e0fc8;
        const float x8 = g::f32_001e0fcc;
        at<float>(fr) = vumul(fin(g::f32_001e0fc0), x5);
        at<float>(fr + 4) = vumul(fin(x6), x5);
        at<float>(fr + 8) = vumul(fin(x7), x5);
        at<float>(fr + 12) = vumul(fin(x8), x5);
        at<float>(fr + 12) = at<float>(fr + 16);
        const float x9 = fin(p1->f32_0000);
        const float x10 = fin(p1->f32_0004);
        const float x11 = fin(p1->f32_0008);
        const float x12 = fin(p1->f32_000c);
        const float x13 = fin(at<float>(fr));
        const float x14 = fin(at<float>(fr + 4));
        const float x15 = fin(at<float>(fr + 8));
        const float x16 = fin(at<float>(fr + 12));
        p1->f32_0000 = vuadd(vuadd(vumul(x13, x12), vumul(x9, x16)), vusub(vumul(x14, x11), vumul(x10, x15)));
        p1->f32_0004 = vuadd(vuadd(vumul(x14, x12), vumul(x10, x16)), vusub(vumul(x15, x9), vumul(x11, x13)));
        p1->f32_0008 = vuadd(vuadd(vumul(x15, x12), vumul(x11, x16)), vusub(vumul(x13, x10), vumul(x9, x14)));
        p1->f32_000c = vusub(vumul(x12, x16), vuadd(vuadd(vumul(x9, x13), vumul(x10, x14)), vumul(x11, x15)));
        n1 = 1;
        n2 = asint(x4);
    }
    if (fin(x1) != 0.0f)
    {
        slot::iosGetSinCosf(fr + 48, fin(-x1) * 0.5f, xd, nd, 0x1bd368u);
        const float x17 = at<float>(fr + 52);
        const float x18 = fin(x17);
        const float x19 = g::f32_001e0fa4;
        const float x20 = g::f32_001e0fa8;
        const float x21 = g::f32_001e0fac;
        at<float>(fr + 32) = vumul(fin(g::f32_001e0fa0), x18);
        at<float>(fr + 36) = vumul(fin(x19), x18);
        at<float>(fr + 40) = vumul(fin(x20), x18);
        at<float>(fr + 44) = vumul(fin(x21), x18);
        at<float>(fr + 44) = at<float>(fr + 48);
        const float x22 = fin(p1->f32_0000);
        const float x23 = fin(p1->f32_0004);
        const float x24 = fin(p1->f32_0008);
        const float x25 = fin(p1->f32_000c);
        const float x26 = fin(at<float>(fr + 32));
        const float x27 = fin(at<float>(fr + 36));
        const float x28 = fin(at<float>(fr + 40));
        const float x29 = fin(at<float>(fr + 44));
        p1->f32_0000 = vuadd(vuadd(vumul(x26, x25), vumul(x22, x29)), vusub(vumul(x27, x24), vumul(x23, x28)));
        p1->f32_0004 = vuadd(vuadd(vumul(x27, x25), vumul(x23, x29)), vusub(vumul(x28, x22), vumul(x24, x26)));
        p1->f32_0008 = vuadd(vuadd(vumul(x28, x25), vumul(x24, x29)), vusub(vumul(x26, x23), vumul(x22, x27)));
        p1->f32_000c = vusub(vumul(x25, x29), vuadd(vuadd(vumul(x22, x26), vumul(x23, x27)), vumul(x24, x28)));
        n1 = 1;
        n2 = asint(x17);
    }
    if (fin(x2) != 0.0f)
    {
        slot::iosGetSinCosf(fr + 80, fin(-x2) * 0.5f, xd, nd, 0x1bd3ecu);
        const float x30 = at<float>(fr + 84);
        const float x31 = fin(x30);
        const float x32 = g::f32_001e0fb4;
        const float x33 = g::f32_001e0fb8;
        const float x34 = g::f32_001e0fbc;
        at<float>(fr + 64) = vumul(fin(g::f32_001e0fb0), x31);
        at<float>(fr + 68) = vumul(fin(x32), x31);
        at<float>(fr + 72) = vumul(fin(x33), x31);
        at<float>(fr + 76) = vumul(fin(x34), x31);
        at<float>(fr + 76) = at<float>(fr + 80);
        const float x35 = fin(p1->f32_0000);
        const float x36 = fin(p1->f32_0004);
        const float x37 = fin(p1->f32_0008);
        const float x38 = fin(p1->f32_000c);
        const float x39 = fin(at<float>(fr + 64));
        const float x40 = fin(at<float>(fr + 68));
        const float x41 = fin(at<float>(fr + 72));
        const float x42 = fin(at<float>(fr + 76));
        p1->f32_0000 = vuadd(vuadd(vumul(x39, x38), vumul(x35, x42)), vusub(vumul(x40, x37), vumul(x36, x41)));
        p1->f32_0004 = vuadd(vuadd(vumul(x40, x38), vumul(x36, x42)), vusub(vumul(x41, x35), vumul(x37, x39)));
        p1->f32_0008 = vuadd(vuadd(vumul(x41, x38), vumul(x37, x42)), vusub(vumul(x39, x36), vumul(x35, x40)));
        p1->f32_000c = vusub(vumul(x38, x42), vuadd(vuadd(vumul(x35, x39), vumul(x36, x40)), vumul(x37, x41)));
        n1 = 1;
        n2 = asint(x30);
    }
    if (n1 == 0)
        return n2;
    const float x43 = fin(p1->f32_0000);
    const float x44 = fin(p1->f32_0004);
    const float x45 = fin(p1->f32_0008);
    const float x46 = fin(p1->f32_000c);
    const float x47 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x43, x43), vumul(x44, x44)), vumul(x45, x45)), vumul(x46, x46)));
    p1->f32_0000 = vumul(x43, x47);
    p1->f32_0004 = vumul(x44, x47);
    p1->f32_0008 = vumul(x45, x47);
    p1->f32_000c = vumul(x46, x47);
    return n2;
}

// GetQuaternionByEulerXYZ (0x1bd498)
void GetQuaternionByEulerXYZ(gptr<S1732> p1, float x1, float x2, float x3, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    const float x4 = fin(x3);
    const float x5 = fin(x2);
    const float x6 = fin(x1);
    p1->f32_0000 = 0.0f;
    p1->f32_0004 = 0.0f;
    p1->f32_0008 = 0.0f;
    p1->f32_000c = 1.0f;
    int32_t n1{};
    float xd{};
    uint32_t nd{};
    if (x6 == 0.0f)
        n1 = 0;
    else
    {
        slot::SetQuaternionByAxisRotateVWithNoRegularize(fr, 0 - (toint(fdiv(x6 * 32768.0f, 3.1415925f)) << 16) >> 16, g::a_001e0fa0, fr, xd, nd, 0x1bd518u);
        const float x7 = fin(p1->f32_0000);
        const float x8 = fin(p1->f32_0004);
        const float x9 = fin(p1->f32_0008);
        const float x10 = fin(p1->f32_000c);
        const float x11 = fin(at<float>(fr));
        const float x12 = fin(at<float>(fr + 4));
        const float x13 = fin(at<float>(fr + 8));
        const float x14 = fin(at<float>(fr + 12));
        p1->f32_0000 = vuadd(vuadd(vumul(x11, x10), vumul(x7, x14)), vusub(vumul(x12, x9), vumul(x8, x13)));
        p1->f32_0004 = vuadd(vuadd(vumul(x12, x10), vumul(x8, x14)), vusub(vumul(x13, x7), vumul(x9, x11)));
        p1->f32_0008 = vuadd(vuadd(vumul(x13, x10), vumul(x9, x14)), vusub(vumul(x11, x8), vumul(x7, x12)));
        p1->f32_000c = vusub(vumul(x10, x14), vuadd(vuadd(vumul(x7, x11), vumul(x8, x12)), vumul(x9, x13)));
        n1 = 1;
    }
    if (x5 != 0.0f)
    {
        slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 16, 0 - (toint(fdiv(x5 * 32768.0f, 3.1415925f)) << 16) >> 16, g::a_001e0fb0, fr, xd, nd, 0x1bd5a0u);
        const float x15 = fin(p1->f32_0000);
        const float x16 = fin(p1->f32_0004);
        const float x17 = fin(p1->f32_0008);
        const float x18 = fin(p1->f32_000c);
        const float x19 = fin(at<float>(fr + 16));
        const float x20 = fin(at<float>(fr + 20));
        const float x21 = fin(at<float>(fr + 24));
        const float x22 = fin(at<float>(fr + 28));
        p1->f32_0000 = vuadd(vuadd(vumul(x19, x18), vumul(x15, x22)), vusub(vumul(x20, x17), vumul(x16, x21)));
        p1->f32_0004 = vuadd(vuadd(vumul(x20, x18), vumul(x16, x22)), vusub(vumul(x21, x15), vumul(x17, x19)));
        p1->f32_0008 = vuadd(vuadd(vumul(x21, x18), vumul(x17, x22)), vusub(vumul(x19, x16), vumul(x15, x20)));
        p1->f32_000c = vusub(vumul(x18, x22), vuadd(vuadd(vumul(x15, x19), vumul(x16, x20)), vumul(x17, x21)));
        n1 = 1;
    }
    if (x4 != 0.0f)
    {
        slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 32, 0 - (toint(fdiv(x4 * 32768.0f, 3.1415925f)) << 16) >> 16, g::a_001e0fc0, fr, xd, nd, 0x1bd62cu);
        const float x23 = fin(p1->f32_0000);
        const float x24 = fin(p1->f32_0004);
        const float x25 = fin(p1->f32_0008);
        const float x26 = fin(p1->f32_000c);
        const float x27 = fin(at<float>(fr + 32));
        const float x28 = fin(at<float>(fr + 36));
        const float x29 = fin(at<float>(fr + 40));
        const float x30 = fin(at<float>(fr + 44));
        p1->f32_0000 = vuadd(vuadd(vumul(x27, x26), vumul(x23, x30)), vusub(vumul(x28, x25), vumul(x24, x29)));
        p1->f32_0004 = vuadd(vuadd(vumul(x28, x26), vumul(x24, x30)), vusub(vumul(x29, x23), vumul(x25, x27)));
        p1->f32_0008 = vuadd(vuadd(vumul(x29, x26), vumul(x25, x30)), vusub(vumul(x27, x24), vumul(x23, x28)));
        p1->f32_000c = vusub(vumul(x26, x30), vuadd(vuadd(vumul(x23, x27), vumul(x24, x28)), vumul(x25, x29)));
        n1 = 1;
    }
    if (n1 == 0)
        return;
    const float x31 = fin(p1->f32_0000);
    const float x32 = fin(p1->f32_0004);
    const float x33 = fin(p1->f32_0008);
    const float x34 = fin(p1->f32_000c);
    const float x35 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x31, x31), vumul(x32, x32)), vumul(x33, x33)), vumul(x34, x34)));
    p1->f32_0000 = vumul(x31, x35);
    p1->f32_0004 = vumul(x32, x35);
    p1->f32_0008 = vumul(x33, x35);
    p1->f32_000c = vumul(x34, x35);
}

// GetQuaternionByEulerXYZExact (0x1bd6b0)
int32_t GetQuaternionByEulerXYZExact(gptr<S1733> p1, float x1, float x2, float x3, uint32_t sp)
{
    const uint32_t fr = sp - 160;
    p1->f32_0000 = 0.0f;
    p1->f32_0004 = 0.0f;
    p1->f32_0008 = 0.0f;
    p1->f32_000c = 1.0f;
    int32_t n1{}, n2{};
    uint32_t nd{};
    float xd{};
    if (fin(x1) == 0.0f)
    {
        n1 = 0;
        n2 = 1966080;
    }
    else
    {
        slot::iosGetSinCosf(fr + 16, fin(-x1) * 0.5f, xd, nd, 0x1bd714u);
        const float x4 = at<float>(fr + 20);
        const float x5 = fin(x4);
        const float x6 = g::f32_001e0fa4;
        const float x7 = g::f32_001e0fa8;
        const float x8 = g::f32_001e0fac;
        at<float>(fr) = vumul(fin(g::f32_001e0fa0), x5);
        at<float>(fr + 4) = vumul(fin(x6), x5);
        at<float>(fr + 8) = vumul(fin(x7), x5);
        at<float>(fr + 12) = vumul(fin(x8), x5);
        at<float>(fr + 12) = at<float>(fr + 16);
        const float x9 = fin(p1->f32_0000);
        const float x10 = fin(p1->f32_0004);
        const float x11 = fin(p1->f32_0008);
        const float x12 = fin(p1->f32_000c);
        const float x13 = fin(at<float>(fr));
        const float x14 = fin(at<float>(fr + 4));
        const float x15 = fin(at<float>(fr + 8));
        const float x16 = fin(at<float>(fr + 12));
        p1->f32_0000 = vuadd(vuadd(vumul(x13, x12), vumul(x9, x16)), vusub(vumul(x14, x11), vumul(x10, x15)));
        p1->f32_0004 = vuadd(vuadd(vumul(x14, x12), vumul(x10, x16)), vusub(vumul(x15, x9), vumul(x11, x13)));
        p1->f32_0008 = vuadd(vuadd(vumul(x15, x12), vumul(x11, x16)), vusub(vumul(x13, x10), vumul(x9, x14)));
        p1->f32_000c = vusub(vumul(x12, x16), vuadd(vuadd(vumul(x9, x13), vumul(x10, x14)), vumul(x11, x15)));
        n1 = 1;
        n2 = asint(x4);
    }
    if (fin(x2) != 0.0f)
    {
        slot::iosGetSinCosf(fr + 48, fin(-x2) * 0.5f, xd, nd, 0x1bd798u);
        const float x17 = at<float>(fr + 52);
        const float x18 = fin(x17);
        const float x19 = g::f32_001e0fb4;
        const float x20 = g::f32_001e0fb8;
        const float x21 = g::f32_001e0fbc;
        at<float>(fr + 32) = vumul(fin(g::f32_001e0fb0), x18);
        at<float>(fr + 36) = vumul(fin(x19), x18);
        at<float>(fr + 40) = vumul(fin(x20), x18);
        at<float>(fr + 44) = vumul(fin(x21), x18);
        at<float>(fr + 44) = at<float>(fr + 48);
        const float x22 = fin(p1->f32_0000);
        const float x23 = fin(p1->f32_0004);
        const float x24 = fin(p1->f32_0008);
        const float x25 = fin(p1->f32_000c);
        const float x26 = fin(at<float>(fr + 32));
        const float x27 = fin(at<float>(fr + 36));
        const float x28 = fin(at<float>(fr + 40));
        const float x29 = fin(at<float>(fr + 44));
        p1->f32_0000 = vuadd(vuadd(vumul(x26, x25), vumul(x22, x29)), vusub(vumul(x27, x24), vumul(x23, x28)));
        p1->f32_0004 = vuadd(vuadd(vumul(x27, x25), vumul(x23, x29)), vusub(vumul(x28, x22), vumul(x24, x26)));
        p1->f32_0008 = vuadd(vuadd(vumul(x28, x25), vumul(x24, x29)), vusub(vumul(x26, x23), vumul(x22, x27)));
        p1->f32_000c = vusub(vumul(x25, x29), vuadd(vuadd(vumul(x22, x26), vumul(x23, x27)), vumul(x24, x28)));
        n1 = 1;
        n2 = asint(x17);
    }
    if (fin(x3) != 0.0f)
    {
        slot::iosGetSinCosf(fr + 80, fin(-x3) * 0.5f, xd, nd, 0x1bd81cu);
        const float x30 = at<float>(fr + 84);
        const float x31 = fin(x30);
        const float x32 = g::f32_001e0fc4;
        const float x33 = g::f32_001e0fc8;
        const float x34 = g::f32_001e0fcc;
        at<float>(fr + 64) = vumul(fin(g::f32_001e0fc0), x31);
        at<float>(fr + 68) = vumul(fin(x32), x31);
        at<float>(fr + 72) = vumul(fin(x33), x31);
        at<float>(fr + 76) = vumul(fin(x34), x31);
        at<float>(fr + 76) = at<float>(fr + 80);
        const float x35 = fin(p1->f32_0000);
        const float x36 = fin(p1->f32_0004);
        const float x37 = fin(p1->f32_0008);
        const float x38 = fin(p1->f32_000c);
        const float x39 = fin(at<float>(fr + 64));
        const float x40 = fin(at<float>(fr + 68));
        const float x41 = fin(at<float>(fr + 72));
        const float x42 = fin(at<float>(fr + 76));
        p1->f32_0000 = vuadd(vuadd(vumul(x39, x38), vumul(x35, x42)), vusub(vumul(x40, x37), vumul(x36, x41)));
        p1->f32_0004 = vuadd(vuadd(vumul(x40, x38), vumul(x36, x42)), vusub(vumul(x41, x35), vumul(x37, x39)));
        p1->f32_0008 = vuadd(vuadd(vumul(x41, x38), vumul(x37, x42)), vusub(vumul(x39, x36), vumul(x35, x40)));
        p1->f32_000c = vusub(vumul(x38, x42), vuadd(vuadd(vumul(x35, x39), vumul(x36, x40)), vumul(x37, x41)));
        n1 = 1;
        n2 = asint(x30);
    }
    if (n1 == 0)
        return n2;
    const float x43 = fin(p1->f32_0000);
    const float x44 = fin(p1->f32_0004);
    const float x45 = fin(p1->f32_0008);
    const float x46 = fin(p1->f32_000c);
    const float x47 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x43, x43), vumul(x44, x44)), vumul(x45, x45)), vumul(x46, x46)));
    p1->f32_0000 = vumul(x43, x47);
    p1->f32_0004 = vumul(x44, x47);
    p1->f32_0008 = vumul(x45, x47);
    p1->f32_000c = vumul(x46, x47);
    return n2;
}

// GetLimitationQuaternion (0x1bd8c8)
int32_t GetLimitationQuaternion(gptr<S1734> p1, gptr<S1735> p2, float x1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 48;
    float x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, xd{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{};
    uint32_t nd{};
    q128 q1{}, q2{};
    uint64_t w2{};
    int32_t n1{};
    x2 = fin(x1);
    slot::iosGetACosfExact(p2->f32_000c, fr, x3, nd, 0x1bd8f0u);
    x4 = fin(x3);
    x5 = x4 + x4;
    if (x5 >= 0.0f)
    {
        if (x2 >= x5)
        {
            q1 = p2->q_0000;
            w2 = q1.lo;
            w1 = q1.hi;
            x6 = 0.0f;
            goto L_1bd9b0;
        }
    }
    else
    {
        x6 = -x5;
        if (x2 >= x6)
        {
            q2 = p2->q_0000;
            w2 = q2.lo;
            w1 = q2.hi;
            goto L_1bd9b0;
        }
    }
    x7 = x5 >= 0.0f ? x2 * 0.5f : fin(-x1) * 0.5f;
    slot::iosGetSinCosf(fr, x7, xd, nd, 0x1bd964u);
    x8 = fin(p2->f32_0000);
    x9 = fin(p2->f32_0004);
    x10 = fin(p2->f32_0008);
    x11 = p2->f32_000c;
    x12 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x8, x8)), vumul(1.0f, vumul(x9, x9))), vumul(1.0f, vumul(x10, x10))));
    p1->f32_0000 = vumul(x8, x12);
    p1->f32_0004 = vumul(x9, x12);
    p1->f32_0008 = vumul(x10, x12);
    p1->f32_000c = x11;
    x6 = at<float>(fr + 4);
    x13 = fin(x6);
    x14 = p1->f32_0004;
    x15 = p1->f32_0008;
    x16 = p1->f32_000c;
    p1->f32_0000 = vumul(fin(p1->f32_0000), x13);
    p1->f32_0004 = vumul(fin(x14), x13);
    p1->f32_0008 = vumul(fin(x15), x13);
    p1->f32_000c = x16;
    p1->f32_000c = at<float>(fr);
    n1 = 1;
    vu.hset(3, w1);
    r_f0 = x6;
    return n1;
L_1bd9b0:;
    p1->q_0000 = q128{w2, w1};
    n1 = 0;
    vu.hset(3, w1);
    r_f0 = x6;
    return n1;
}

// GetZDirFromQuaternion (0x1bd9d0)
void GetZDirFromQuaternion(gptr<S1736> p1, gptr<S1737> p2)
{
    const slot::Vu vu = slot::vufile();
    const float x1 = vuadd(0.0f, 1.0f);
    const float x2 = vuadd(0.0f, 1.0f);
    const float x3 = vuadd(0.0f, 1.0f);
    const float x4 = fin(p2->f32_000c);
    const float x5 = vumul(fin(p2->f32_0004), x3);
    const float x6 = vumul(fin(p2->f32_0008), x1);
    const float x7 = vumul(fin(p2->f32_0000), x2);
    const float x8 = vuadd(x5, vumul(0.0f, 0.0f));
    const float x9 = vuadd(x6, vumul(0.0f, 0.0f));
    const float x10 = vuadd(x7, vumul(0.0f, 0.0f));
    const float x11 = vuadd(x5, vumul(x8, x1));
    const float x12 = vuadd(x6, vumul(x9, x2));
    const float x13 = vuadd(x7, vumul(x10, x3));
    p1->f32_0000 = vusub(vumul(x9, x13), vumul(x11, x4));
    p1->f32_0004 = vuadd(vumul(vuadd(vumul(x8, x12), vumul(x13, x4)), x1), vumul(0.0f, 0.0f));
    p1->f32_0008 = vusub(x3, vuadd(vumul(vumul(x8, x11), x2), vumul(vumul(x10, x13), x3)));
    p1->i32_000c = 0;
    vu.set(41, x12);
    vu.set(42, x13);
}

// GetQuaternionAxisRotInfo (0x1bdc80)
float GetQuaternionAxisRotInfo(gptr<S1747> p1, gptr<S1748> p2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 16;
    const float x1 = fin(p2->f32_0000);
    const float x2 = fin(p2->f32_0004);
    const float x3 = fin(p2->f32_0008);
    float x4 = p2->f32_000c;
    const float x5 = vumul(x2, x2);
    const float x6 = vumul(x3, x3);
    uint64_t w1 = (uint64_t)(uint32_t)asint(x6) | sx64(asint(x4)) << 32;
    float x15{};
    if (fin(asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x1, x1), x5), x6)) | 0))) != 0.0f)
    {
        const float x7 = fin(p2->f32_0000);
        const float x8 = fin(p2->f32_0004);
        const float x9 = fin(p2->f32_0008);
        const float x10 = p2->f32_000c;
        x4 = vuadd(vuadd(vumul(1.0f, vumul(x7, x7)), vumul(1.0f, vumul(x8, x8))), vumul(1.0f, vumul(x9, x9)));
        const float x11 = vursqrt(1.0f, x4);
        p1->f32_0000 = vumul(x7, x11);
        p1->f32_0004 = vumul(x8, x11);
        p1->f32_0008 = vumul(x9, x11);
        p1->f32_000c = x10;
        const float x12 = p2->f32_000c;
        vu.hset(2, w1);
        float x13{};
        uint32_t nd{};
        slot::iosGetACosfExact(x12, fr, x13, nd, 0x1bdcecu);
        const float x14 = fin(x13);
        x15 = x14 + x14;
    }
    else
    {
        q128 q1 = g::q_001e0fc0;
        p1->q_0000 = q1;
        w1 = q1.hi;
        x15 = 0.0f;
    }
    vu.set(31, x4);
    vu.hset(2, w1);
    return x15;
}

// SetQuaternionByCosineAxisRotateV (0x1bdd00)
int32_t SetQuaternionByCosineAxisRotateV(gptr<S1749> p1, gptr<S1750> p2, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    const float x2 = fin(x1);
    const float x3 = fin(p2->f32_0000);
    const float x4 = fin(p2->f32_0004);
    const float x5 = fin(p2->f32_0008);
    const float x6 = p2->f32_000c;
    const float x7 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x3, x3)), vumul(1.0f, vumul(x4, x4))), vumul(1.0f, vumul(x5, x5))));
    const float x8 = fsqrt((1.0f - x2) * 0.5f);
    p1->f32_0000 = vumul(vumul(x3, x7), x8);
    p1->f32_0004 = vumul(vumul(x4, x7), x8);
    p1->f32_0008 = vumul(vumul(x5, x7), x8);
    p1->f32_000c = vumul(fin(x6), x8);
    p1->f32_000c = fsqrt((x2 + 1.0f) * 0.5f);
    r_f0 = x8;
    return fr;
}

// iosGetAlignSinCosf (0x1bdd78)
void iosGetAlignSinCosf(gptr<S1751> p1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    slot::iosGetSinCosf(fr, x1, xd, nd, 0x1bdd90u);
    const float x2 = at<float>(fr);
    p1->f32_0000 = at<float>(fr + 4);
    p1->f32_0004 = x2;
}

// iosGetSinCos (0x1be168)
int32_t iosGetSinCos(int32_t n1, int32_t n2)
{
    uint32_t nd{};
    float xd{};
    return slot::iosGetSinCosf(n1, (float)n2 * 4.6566098e-10f * 3.1415925f, xd, nd, 0x0u);
}

}

#ifndef NB_UNITTEST // the function table's entries
void lift_d1::isysResolveAllProgramModule(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b63a8u); float r1; e.si(2, nb::isysResolveAllProgramModule(e.i(29), r1)); e.sf(0, r1); }
void isysResolveAllProgramModule_0x1b63a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::isysResolveAllProgramModule(m, c, r); }
void isysLaunchExecModule_0x1b64a0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b64a0u); float r1; e.si(2, nb::isysLaunchExecModule(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::isysInitModuleObjExisted(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b64f0u); e.sf(0, nb::isysInitModuleObjExisted(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(29))); }
void isysInitModuleObjExisted_0x1b64f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::isysInitModuleObjExisted(m, c, r); }
void lift_d1::isysFlushModuleObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b66b0u); e.sf(0, nb::isysFlushModuleObj(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.i(29))); }
void isysFlushModuleObj_0x1b66b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::isysFlushModuleObj(m, c, r); }
void lift_d1::GetSymbolByIndex(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b6798u); e.si(2, nb::GetSymbolByIndex(e.i(4), e.i(5))); }
void GetSymbolByIndex_0x1b6798(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetSymbolByIndex(m, c, r); }
void lift_d1::isysRelocateModuleObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b67c0u); e.sf(0, nb::isysRelocateModuleObj(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void isysRelocateModuleObj_0x1b67c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::isysRelocateModuleObj(m, c, r); }
void lift_d1::isysGetXffWorkSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b6828u); e.si(2, nb::isysGetXffWorkSize(e.i(4))); }
void isysGetXffWorkSize_0x1b6828(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::isysGetXffWorkSize(m, c, r); }
void lift_d1::isysGetModuleObjMallocSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b6880u); e.si(2, nb::isysGetModuleObjMallocSize(e.i(4))); }
void isysGetModuleObjMallocSize_0x1b6880(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::isysGetModuleObjMallocSize(m, c, r); }
void lift_d1::isysDisposeModuleObjRelocationElement(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b68c0u); e.sf(0, nb::isysDisposeModuleObjRelocationElement(e.i(4), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.i(29))); }
void isysDisposeModuleObjRelocationElement_0x1b68c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::isysDisposeModuleObjRelocationElement(m, c, r); }
void lift_d1::GetExecModuleSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b69b8u); e.si(2, nb::GetExecModuleSize()); }
void GetExecModuleSize_0x1b69b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetExecModuleSize(m, c, r); }
void lift_d1::getModuleSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b69c8u); nb::getModuleSize(); }
void getModuleSize_0x1b69c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getModuleSize(m, c, r); }
void kernel_sub_001B69D8_0x1b69d8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b69d8u); float r1; e.si(2, nb::kernel_sub_001B69D8(e.i(4), e.i(5), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::kernel_sub_001B6A00(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b6a00u); float r1; e.si(2, nb::kernel_sub_001B6A00(e.i(4), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void kernel_sub_001B6A00_0x1b6a00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::kernel_sub_001B6A00(m, c, r); }
void isysGetUndefModuleObjNum_0x1b6a28(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b6a28u); float r1; e.si(2, nb::isysGetUndefModuleObjNum(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void isysGetSymdefModuleObjNum_0x1b6a98(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b6a98u); float r1; e.si(2, nb::isysGetSymdefModuleObjNum(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::kernel_sub_001B6B08(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b6b08u); nb::kernel_sub_001B6B08(e.i(4), e.i(5), e.i(6), e.i(29)); }
void kernel_sub_001B6B08_0x1b6b08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::kernel_sub_001B6B08(m, c, r); }
void kernel_sub_001B6B68_0x1b6b68(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b6b68u); float r1; e.si(2, nb::kernel_sub_001B6B68(e.i(4), e.i(5), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::kernel_sub_001B6BB0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b6bb0u); float r1; e.si(2, nb::kernel_sub_001B6BB0(e.i(4), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void kernel_sub_001B6BB0_0x1b6bb0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::kernel_sub_001B6BB0(m, c, r); }
void a7ad::kernel_sub_001B6BF8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b6bf8u); float r1; e.si(2, nb::kernel_sub_001B6BF8(e.i(29), r1)); e.sf(0, r1); }
void kernel_sub_001B6BF8_0x1b6bf8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::kernel_sub_001B6BF8(m, c, r); }
void lift_d1::kernel_sub_001B6C20(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b6c20u); e.sf(0, nb::kernel_sub_001B6C20(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.i(29))); }
void kernel_sub_001B6C20_0x1b6c20(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::kernel_sub_001B6C20(m, c, r); }
void kernel_sub_001B6DA0_0x1b6da0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b6da0u); e.si(2, nb::kernel_sub_001B6DA0(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.i(29))); }
void isysResolveAllModuleObjOfGroup_0x1b6ea0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b6ea0u); float r1; e.si(2, nb::isysResolveAllModuleObjOfGroup(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void readEModule_0x1b6f90(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b6f90u); float r1; e.si(2, nb::readEModule(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void isysWriteLinkerScriptFile_0x1b7058(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b7058u); float r1; e.si(2, nb::isysWriteLinkerScriptFile(e.i(4), e.l(7), e.l(8), e.l(9), e.l(10), e.l(11), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::kernel_sub_001B70A8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b70a8u); e.sf(0, nb::kernel_sub_001B70A8(e.i(4), e.i(5), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void kernel_sub_001B70A8_0x1b70a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::kernel_sub_001B70A8(m, c, r); }
void loadtest_0x1b70c0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b70c0u); float r1; e.si(2, nb::loadtest(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void iosLoaderGetFileSizeName_0x1b7118(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b7118u); float r1; e.si(2, nb::iosLoaderGetFileSizeName(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void iosFileRead_0x1b7270(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b7270u); float r1; e.si(2, nb::iosFileRead(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::iosLoaderFOpen(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b73d0u); e.si(2, nb::iosLoaderFOpen(e.i(4), e.i(5), e.i(29))); }
void iosLoaderFOpen_0x1b73d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosLoaderFOpen(m, c, r); }
void lift_d1::iosLoaderFClose(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b7470u); nb::iosLoaderFClose(e.i(4), e.i(29)); }
void iosLoaderFClose_0x1b7470(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosLoaderFClose(m, c, r); }
void lift_d1::iosLoaderFRead(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b74e8u); nb::iosLoaderFRead(e.i(4), e.i(5), e.i(6), e.i(29)); }
void iosLoaderFRead_0x1b74e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosLoaderFRead(m, c, r); }
void lift_d1::iosLoaderGetFileSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b7500u); e.si(2, nb::iosLoaderGetFileSize(e.i(4))); }
void iosLoaderGetFileSize_0x1b7500(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosLoaderGetFileSize(m, c, r); }
void lift_d1::initDldSys(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b7550u); nb::initDldSys(); }
void initDldSys_0x1b7550(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initDldSys(m, c, r); }
void kernel_sub_001B7590_0x1b7590(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b7590u); e.si(2, nb::kernel_sub_001B7590(e.i(4), e.i(5), e.i(6), e.i(7))); }
void kernel_sub_001B7798_0x1b7798(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b7798u); float r1; e.si(2, nb::kernel_sub_001B7798(e.l(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void kernel_sub_001B78D8_0x1b78d8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b78d8u); e.si(2, nb::kernel_sub_001B78D8(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void DldExceptionByOriginAdr_0x1b7a40(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b7a40u); float r1; e.si(2, nb::DldExceptionByOriginAdr(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void isysSearchCalledModuleFuncNameByAddr_0x1b7a98(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b7a98u); e.si(2, nb::isysSearchCalledModuleFuncNameByAddr(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void lift_d1::isysCreateExceptionThread(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b7b58u); nb::isysCreateExceptionThread(); }
void isysCreateExceptionThread_0x1b7b58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::isysCreateExceptionThread(m, c, r); }
void kernel_sub_001B7B60_0x1b7b60(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b7b60u); float r1; e.si(2, nb::kernel_sub_001B7B60(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(31), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::iosCubicBezier(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b7b78u); e.sf(0, nb::iosCubicBezier(e.i(4), e.f(12))); }
void iosCubicBezier_0x1b7b78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosCubicBezier(m, c, r); }
void lift_d1::iosCubicInterVectorXYZ(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b7bb8u); e.sf(0, nb::iosCubicInterVectorXYZ(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12))); }
void iosCubicInterVectorXYZ_0x1b7bb8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosCubicInterVectorXYZ(m, c, r); }
void lift_d1::iosFourthBezier(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b7c20u); e.sf(0, nb::iosFourthBezier(e.i(4), e.f(12))); }
void iosFourthBezier_0x1b7c20(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosFourthBezier(m, c, r); }
void lift_d1::iosCubicBezierVectorXYZ(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b7c88u); float r1; e.si(2, nb::iosCubicBezierVectorXYZ(e.i(4), e.i(5), e.f(12), r1)); e.sf(0, r1); }
void iosCubicBezierVectorXYZ_0x1b7c88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosCubicBezierVectorXYZ(m, c, r); }
void lift_d1::iosClearTransCurrentMatrix(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b88a8u); nb::iosClearTransCurrentMatrix(); }
void iosClearTransCurrentMatrix_0x1b88a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosClearTransCurrentMatrix(m, c, r); }
void a9ad::iosGetRotXVector(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b88b8u); float r1; e.si(2, nb::iosGetRotXVector(e.i(4), e.i(5), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void iosGetRotXVector_0x1b88b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::iosGetRotXVector(m, c, r); }
void lift_d1::iosGetRotYVector(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b8960u); e.sf(0, nb::iosGetRotYVector(e.i(4), e.i(5), e.f(12), e.i(29))); }
void iosGetRotYVector_0x1b8960(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosGetRotYVector(m, c, r); }
void lift_d1::iosRotCurrentMatrixX(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b8a08u); nb::iosRotCurrentMatrixX(e.f(12), e.i(29)); }
void iosRotCurrentMatrixX_0x1b8a08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosRotCurrentMatrixX(m, c, r); }
void lift_d1::iosRotCurrentMatrixY(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b8ab0u); nb::iosRotCurrentMatrixY(e.f(12), e.i(29)); }
void iosRotCurrentMatrixY_0x1b8ab0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosRotCurrentMatrixY(m, c, r); }
void lift_d1::iosRotCurrentMatrixZ(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b8b58u); nb::iosRotCurrentMatrixZ(e.f(12), e.i(29)); }
void iosRotCurrentMatrixZ_0x1b8b58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosRotCurrentMatrixZ(m, c, r); }
void lift_d1::iosScaleCurrentMatrix(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b8c00u); nb::iosScaleCurrentMatrix(); }
void iosScaleCurrentMatrix_0x1b8c00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosScaleCurrentMatrix(m, c, r); }
void lift_d1::iosSetCurrentMatrix(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b8cb8u); nb::iosSetCurrentMatrix(e.i(4)); }
void iosSetCurrentMatrix_0x1b8cb8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosSetCurrentMatrix(m, c, r); }
void lift_d1::iosApplyCurrentMatrix(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b8d90u); nb::iosApplyCurrentMatrix(e.i(4), e.i(5)); }
void iosApplyCurrentMatrix_0x1b8d90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosApplyCurrentMatrix(m, c, r); }
void lift_d1::iosApplyRotCurrentMatrix(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b8db0u); nb::iosApplyRotCurrentMatrix(e.i(4), e.i(5)); }
void iosApplyRotCurrentMatrix_0x1b8db0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosApplyRotCurrentMatrix(m, c, r); }
void lift_d1::iosRotTransPersCurrentMatrix(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b8dd0u); nb::iosRotTransPersCurrentMatrix(e.i(4), e.i(5)); }
void iosRotTransPersCurrentMatrix_0x1b8dd0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosRotTransPersCurrentMatrix(m, c, r); }
void lift_d1::iosTransposeCurrentMatrix(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b8e00u); nb::iosTransposeCurrentMatrix(); }
void iosTransposeCurrentMatrix_0x1b8e00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosTransposeCurrentMatrix(m, c, r); }
void lift_d1::iosTransposeRotationCurrentMatrix(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b8e50u); nb::iosTransposeRotationCurrentMatrix(); }
void iosTransposeRotationCurrentMatrix_0x1b8e50(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosTransposeRotationCurrentMatrix(m, c, r); }
void lift_d1::iosInverseCurrentMatrix(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b8e80u); nb::iosInverseCurrentMatrix(); }
void iosInverseCurrentMatrix_0x1b8e80(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosInverseCurrentMatrix(m, c, r); }
void lift_d1::iosPushVu0Registers(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b8ed0u); nb::iosPushVu0Registers(e.i(29)); }
void iosPushVu0Registers_0x1b8ed0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosPushVu0Registers(m, c, r); }
void lift_d1::iosPopVu0Registers(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b8ff0u); nb::iosPopVu0Registers(e.i(29)); }
void iosPopVu0Registers_0x1b8ff0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosPopVu0Registers(m, c, r); }
void lift_d1::iosInitPushPosVuSema(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b9118u); nb::iosInitPushPosVuSema(e.i(29)); }
void iosInitPushPosVuSema_0x1b9118(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosInitPushPosVuSema(m, c, r); }
void lift_d1::iosFloatModulo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b9308u); e.sf(0, nb::iosFloatModulo(e.f(12), e.f(13))); }
void iosFloatModulo_0x1b9308(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosFloatModulo(m, c, r); }
void lift_d1::iosSetCameraMatrix(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b9348u); nb::iosSetCameraMatrix(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29)); }
void iosSetCameraMatrix_0x1b9348(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosSetCameraMatrix(m, c, r); }
void lift_d1::iosScaleNormalLightMatrix(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b9560u); nb::iosScaleNormalLightMatrix(e.i(4), e.i(5), e.i(6)); }
void iosScaleNormalLightMatrix_0x1b9560(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosScaleNormalLightMatrix(m, c, r); }
void lift_d1::iosTransMatrix(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b95d0u); e.si(2, nb::iosTransMatrix(e.i(4), e.i(5), e.i(6))); }
void iosTransMatrix_0x1b95d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosTransMatrix(m, c, r); }
void lift_d1::iosScaleMatrix(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b96a0u); nb::iosScaleMatrix(e.i(4), e.f(12), e.f(13), e.f(14)); }
void iosScaleMatrix_0x1b96a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosScaleMatrix(m, c, r); }
void lift_d1::iosMulRotMatrixYInt16(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b97d8u); nb::iosMulRotMatrixYInt16(e.i(4), e.i(5), e.i(6), e.i(29)); }
void iosMulRotMatrixYInt16_0x1b97d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosMulRotMatrixYInt16(m, c, r); }
void lift_d1::iosMulRotMatrixZInt16(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b98e0u); nb::iosMulRotMatrixZInt16(e.i(4), e.i(5), e.i(6), e.i(29)); }
void iosMulRotMatrixZInt16_0x1b98e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosMulRotMatrixZInt16(m, c, r); }
void lift_d1::iosRotMatrixX(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b99e8u); float r1; e.si(2, nb::iosRotMatrixX(e.i(4), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void iosRotMatrixX_0x1b99e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosRotMatrixX(m, c, r); }
void lift_d1::iosRotMatrixY(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b9a58u); float r1; e.si(2, nb::iosRotMatrixY(e.i(4), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void iosRotMatrixY_0x1b9a58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosRotMatrixY(m, c, r); }
void lift_d1::iosRotMatrixZ(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b9ac8u); nb::iosRotMatrixZ(e.i(4), e.f(12), e.i(29)); }
void iosRotMatrixZ_0x1b9ac8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosRotMatrixZ(m, c, r); }
void a6ad::iosDumpMatrix(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b9b38u); float r1; e.si(2, nb::iosDumpMatrix(e.i(4), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void iosDumpMatrix_0x1b9b38(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::iosDumpMatrix(m, c, r); }
void lift_d1::iosGetYDirXYZFromMatrix(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b9cd0u); nb::iosGetYDirXYZFromMatrix(e.i(4), e.i(5)); }
void iosGetYDirXYZFromMatrix_0x1b9cd0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosGetYDirXYZFromMatrix(m, c, r); }
void lift_d1::iosGetXDirXYZFromMatrix(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b9ce8u); nb::iosGetXDirXYZFromMatrix(e.i(4), e.i(5)); }
void iosGetXDirXYZFromMatrix_0x1b9ce8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosGetXDirXYZFromMatrix(m, c, r); }
void iosFmodf_0x1b9d00(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b9d00u); float r1; e.si(2, nb::iosFmodf(e.f(12), e.f(13), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::iosRotTransCurrentMatrix(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b9d18u); e.sf(0, nb::iosRotTransCurrentMatrix(e.i(4), e.i(5))); }
void iosRotTransCurrentMatrix_0x1b9d18(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosRotTransCurrentMatrix(m, c, r); }
void lift_d1::iosMvecZero(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b9d78u); e.si(2, nb::iosMvecZero(e.i(4))); }
void iosMvecZero_0x1b9d78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosMvecZero(m, c, r); }
void a6ad::iosFvecToICol(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1ba3e0u); e.si(2, nb::iosFvecToICol(e.i(4), e.i(5), e.i(29))); }
void iosFvecToICol_0x1ba3e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::iosFvecToICol(m, c, r); }
void lift_d1::iosIColToMvecSl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1ba428u); e.si(2, nb::iosIColToMvecSl(e.i(4), e.i(5))); }
void iosIColToMvecSl_0x1ba428(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosIColToMvecSl(m, c, r); }
void lift_d1::iosIColToFvec(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1ba458u); nb::iosIColToFvec(e.i(4), e.i(5), e.i(29)); }
void iosIColToFvec_0x1ba458(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosIColToFvec(m, c, r); }
void iosPowf_0x1ba4a0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1ba4a0u); float r1; e.si(2, nb::iosPowf(e.f(12), e.f(13), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::iosFastPowf(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1ba4b8u); e.sf(0, nb::iosFastPowf(e.f(12), e.f(13), e.i(29))); }
void iosFastPowf_0x1ba4b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosFastPowf(m, c, r); }
void lift_d1::GetEulerZXYFromQuaternion(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bab90u); nb::GetEulerZXYFromQuaternion(e.i(4), e.i(5), e.i(29)); }
void GetEulerZXYFromQuaternion_0x1bab90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetEulerZXYFromQuaternion(m, c, r); }
void lift_d1::GetEulerXYZFromQuaternion(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1baea0u); nb::GetEulerXYZFromQuaternion(e.i(4), e.i(5), e.i(29)); }
void GetEulerXYZFromQuaternion_0x1baea0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetEulerXYZFromQuaternion(m, c, r); }
void GetRotLimitationQuaternion_0x1bb1c0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bb1c0u); float r1; e.si(2, nb::GetRotLimitationQuaternion(e.i(4), e.i(5), e.i(6), e.f(20), e.f(21), e.i(29), r1)); e.sf(0, r1); }
void GetLimitationQuaternionWithBaseAxis_0x1bb530(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bb530u); float r1; e.si(2, nb::GetLimitationQuaternionWithBaseAxis(e.i(4), e.i(5), e.i(6), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::GetLastQuaternion(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bb888u); e.si(2, nb::GetLastQuaternion()); }
void GetLastQuaternion_0x1bb888(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetLastQuaternion(m, c, r); }
void lift_d1::MultiCurrentQuaternionL(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bb900u); e.si(2, nb::MultiCurrentQuaternionL(e.i(4))); }
void MultiCurrentQuaternionL_0x1bb900(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::MultiCurrentQuaternionL(m, c, r); }
void lift_d1::InvertCurrentQuaternion(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bb958u); e.si(2, nb::InvertCurrentQuaternion()); }
void InvertCurrentQuaternion_0x1bb958(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::InvertCurrentQuaternion(m, c, r); }
void lift_d1::SetCurrentQuaternion(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bb988u); e.si(2, nb::SetCurrentQuaternion(e.i(4))); }
void SetCurrentQuaternion_0x1bb988(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetCurrentQuaternion(m, c, r); }
void a9ad::RotCurrentQuaternionX(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bb9b0u); float r1; e.si(2, nb::RotCurrentQuaternionX(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void RotCurrentQuaternionX_0x1bb9b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::RotCurrentQuaternionX(m, c, r); }
void a9ad::RotCurrentQuaternionY(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bba38u); float r1; e.si(2, nb::RotCurrentQuaternionY(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void RotCurrentQuaternionY_0x1bba38(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::RotCurrentQuaternionY(m, c, r); }
void a9ad::RotCurrentQuaternionZ(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bbac0u); float r1; e.si(2, nb::RotCurrentQuaternionZ(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void RotCurrentQuaternionZ_0x1bbac0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::RotCurrentQuaternionZ(m, c, r); }
void a6ad::PushQuaternionWithNoCopy(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bbbb8u); e.si(2, nb::PushQuaternionWithNoCopy()); }
void PushQuaternionWithNoCopy_0x1bbbb8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::PushQuaternionWithNoCopy(m, c, r); }
void lift_d1::InitQuaternionDrive(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bbc28u); nb::InitQuaternionDrive(); }
void InitQuaternionDrive_0x1bbc28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::InitQuaternionDrive(m, c, r); }
void lift_d1::SetQuaternionByAxisRotate(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bbc48u); e.sf(0, nb::SetQuaternionByAxisRotate(e.i(4), e.i(5), e.f(12), e.f(13), e.f(14), e.i(29))); }
void SetQuaternionByAxisRotate_0x1bbc48(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetQuaternionByAxisRotate(m, c, r); }
void a7ad::SetQuaternionByAxisRotateWithNoRegularize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bbca8u); float r1; e.si(2, nb::SetQuaternionByAxisRotateWithNoRegularize(e.i(4), e.i(5), e.f(12), e.f(13), e.f(14), r1)); e.sf(0, r1); }
void SetQuaternionByAxisRotateWithNoRegularize_0x1bbca8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SetQuaternionByAxisRotateWithNoRegularize(m, c, r); }
void a6ad::MultiMatrixByQuaternion(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bbef8u); e.si(2, nb::MultiMatrixByQuaternion(e.i(4), e.i(29))); }
void MultiMatrixByQuaternion_0x1bbef8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::MultiMatrixByQuaternion(m, c, r); }
void lift_d1::GetMirrorQuaternion(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bbf90u); float r1; e.sl(2, nb::GetMirrorQuaternion(e.i(4), e.i(5), e.i(6), r1)); e.sf(0, r1); }
void GetMirrorQuaternion_0x1bbf90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetMirrorQuaternion(m, c, r); }
void lift_d1::RotQuaternionXExact(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bc070u); e.sf(0, nb::RotQuaternionXExact(e.i(4), e.i(5), e.f(12), e.i(29))); }
void RotQuaternionXExact_0x1bc070(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::RotQuaternionXExact(m, c, r); }
void a9ad::RotQuaternionYExact(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bc128u); float r1; e.si(2, nb::RotQuaternionYExact(e.i(4), e.i(5), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void RotQuaternionYExact_0x1bc128(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::RotQuaternionYExact(m, c, r); }
void lift_d1::RotQuaternionZExact(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bc1e0u); nb::RotQuaternionZExact(e.i(4), e.i(5), e.f(12), e.i(29)); }
void RotQuaternionZExact_0x1bc1e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::RotQuaternionZExact(m, c, r); }
void lift_d1::GetQuaternionFromMatrix(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bc298u); e.sf(0, nb::GetQuaternionFromMatrix(e.i(4), e.i(5), e.i(29))); }
void GetQuaternionFromMatrix_0x1bc298(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetQuaternionFromMatrix(m, c, r); }
void lift_d1::SetQuaternionByCosineAxisRotateVWithNoRegularize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bc850u); float r1; e.si(2, nb::SetQuaternionByCosineAxisRotateVWithNoRegularize(e.i(4), e.i(5), e.f(12), r1)); e.sf(0, r1); }
void SetQuaternionByCosineAxisRotateVWithNoRegularize_0x1bc850(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetQuaternionByCosineAxisRotateVWithNoRegularize(m, c, r); }
void lift_d1::SetQuaternionByAxisRotateVWithNoRegularizeRadian(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bc898u); float r1; e.si(2, nb::SetQuaternionByAxisRotateVWithNoRegularizeRadian(e.i(4), e.i(5), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void SetQuaternionByAxisRotateVWithNoRegularizeRadian_0x1bc898(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetQuaternionByAxisRotateVWithNoRegularizeRadian(m, c, r); }
void lift_d1::GetYRotQuaternionFromDir(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bc8f8u); float r1; e.si(2, nb::GetYRotQuaternionFromDir(e.i(4), e.i(5), r1)); e.sf(0, r1); }
void GetYRotQuaternionFromDir_0x1bc8f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetYRotQuaternionFromDir(m, c, r); }
void lift_d1::GetStabYRotQuaternion(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bc968u); nb::GetStabYRotQuaternion(e.i(4), e.i(5), e.i(29)); }
void GetStabYRotQuaternion_0x1bc968(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetStabYRotQuaternion(m, c, r); }
void lift_d1::StabilizeToYRotQuaternion(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bca40u); float r1; e.si(2, nb::StabilizeToYRotQuaternion(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void StabilizeToYRotQuaternion_0x1bca40(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::StabilizeToYRotQuaternion(m, c, r); }
void lift_d1::GetQuaternionByEulerYXZExact(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bcd28u); nb::GetQuaternionByEulerYXZExact(e.i(4), e.f(12), e.f(13), e.f(14), e.i(29)); }
void GetQuaternionByEulerYXZExact_0x1bcd28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetQuaternionByEulerYXZExact(m, c, r); }
void lift_d1::GetEulerYXZFromQuaternionZHalfPI(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bcf40u); nb::GetEulerYXZFromQuaternionZHalfPI(e.i(4), e.i(5), e.i(29)); }
void GetEulerYXZFromQuaternionZHalfPI_0x1bcf40(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetEulerYXZFromQuaternionZHalfPI(m, c, r); }
void lift_d1::GetQuaternionByEulerZXY(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bd068u); e.sf(0, nb::GetQuaternionByEulerZXY(e.i(4), e.f(0), e.f(12), e.f(13), e.f(14), e.i(29))); }
void GetQuaternionByEulerZXY_0x1bd068(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetQuaternionByEulerZXY(m, c, r); }
void a9ad::GetQuaternionByEulerZXYExact(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bd280u); e.si(2, nb::GetQuaternionByEulerZXYExact(e.i(4), e.f(12), e.f(13), e.f(14), e.i(29))); }
void GetQuaternionByEulerZXYExact_0x1bd280(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::GetQuaternionByEulerZXYExact(m, c, r); }
void lift_d1::GetQuaternionByEulerXYZ(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bd498u); nb::GetQuaternionByEulerXYZ(e.i(4), e.f(12), e.f(13), e.f(14), e.i(29)); }
void GetQuaternionByEulerXYZ_0x1bd498(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetQuaternionByEulerXYZ(m, c, r); }
void a9ad::GetQuaternionByEulerXYZExact(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bd6b0u); e.si(2, nb::GetQuaternionByEulerXYZExact(e.i(4), e.f(12), e.f(13), e.f(14), e.i(29))); }
void GetQuaternionByEulerXYZExact_0x1bd6b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::GetQuaternionByEulerXYZExact(m, c, r); }
void lift_d1::GetLimitationQuaternion(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bd8c8u); float r1; e.si(2, nb::GetLimitationQuaternion(e.i(4), e.i(5), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void GetLimitationQuaternion_0x1bd8c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetLimitationQuaternion(m, c, r); }
void lift_d1::GetZDirFromQuaternion(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bd9d0u); nb::GetZDirFromQuaternion(e.i(4), e.i(5)); }
void GetZDirFromQuaternion_0x1bd9d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetZDirFromQuaternion(m, c, r); }
void lift_d1::GetQuaternionAxisRotInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bdc80u); e.sf(0, nb::GetQuaternionAxisRotInfo(e.i(4), e.i(5), e.i(29))); }
void GetQuaternionAxisRotInfo_0x1bdc80(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetQuaternionAxisRotInfo(m, c, r); }
void lift_d1::SetQuaternionByCosineAxisRotateV(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bdd00u); float r1; e.si(2, nb::SetQuaternionByCosineAxisRotateV(e.i(4), e.i(5), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void SetQuaternionByCosineAxisRotateV_0x1bdd00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetQuaternionByCosineAxisRotateV(m, c, r); }
void lift_d1::iosGetAlignSinCosf(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bdd78u); nb::iosGetAlignSinCosf(e.i(4), e.f(12), e.i(29)); }
void iosGetAlignSinCosf_0x1bdd78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosGetAlignSinCosf(m, c, r); }
void a9ad::iosGetSinCos(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1be168u); e.si(2, nb::iosGetSinCos(e.i(4), e.i(5))); }
void iosGetSinCos_0x1be168(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::iosGetSinCos(m, c, r); }
#endif
