// nb_native_08.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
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
            return z2c::DEBUG_get_base_name(n7, n8);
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
        q128 q3 = p3->q_0000;
        at<q128>(fr) = p1->q_0000;
        at<q128>(fr + 16) = q3;
        at<float>(fr + 92) = x1;
        at<float>(fr + 96) = 0.19999999f;
        at<float>(fr + 108) = x1;
        at<float>(fr + 100) = 1.0f;
        at<float>(fr + 104) = 1.0f;
        slot::dyn(linkjal<0x107be18u>(), fr, 2, g::a_001e0f00, fr + 64, n2, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x107be20u);
        q128 q4 = p2->q_0000;
        at<q128>(fr) = p3->q_0000;
        at<q128>(fr + 16) = q4;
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

// disp_debug_utility (0x107c718)
void disp_debug_utility(uint32_t sp)
{
    if (0.0f >= fin(g::f32_01185cf8))
        return;
    manager_sub_0107B2C8(sp);
}

// DEBUG_update_position (0x107c770)
float DEBUG_update_position(int32_t n1, gptr<S2575> p1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint64_t w1{}, w2{};
    if (g::i32_01185cf4 == 0)
    {
        q128 q1 = p1->q_0000;
        w1 = q1.lo;
        w2 = q1.hi;
    }
    else
    {
        const int32_t n2 = g::i32_01185cfc;
        if (n2 != 0)
        {
            slot::dyn(n2, n1, p1, p1, n1, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, x1, 0x107c7a4u);
            return x1;
        }
        q128 q2 = p1->q_0000;
        w1 = q2.lo;
        w2 = q2.hi;
    }
    at<q128>(n1) = q128{w1, w2};
    return x1;
}

// DEBUG_get_2d_font_disp_position (0x107c7c8)
void DEBUG_get_2d_font_disp_position(gptr<S2576> p1, gptr<S2577> p2, float x1, float x2)
{
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::getDrawScreenWidth(xd, nd, 0x107c7fcu);
    const int32_t n2 = slot::getDrawScreenWidth(xd, nd, 0x107c804u);
    p1->f32_0000 = (float)(0 - n1) * 0.5f + (float)n2 * fin(x1);
    const int32_t n3 = slot::getDrawScreenHeight(xd, nd, 0x107c834u);
    const int32_t n4 = slot::getDrawScreenHeight(xd, nd, 0x107c83cu);
    p2->f32_0000 = (float)(0 - n3) * 0.5f + (float)n4 * fin(x2);
}

// DEBUG_get_2d_font_default_height_offset (0x107c888)
float DEBUG_get_2d_font_default_height_offset()
{
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::getDrawScreenHeight(xd, nd, 0x107c898u);
    return (float)n1 * 0.04f;
}

// DEBUG_get_cntrl_mode_name (0x107c8c0)
int32_t DEBUG_get_cntrl_mode_name(int32_t n1, int32_t n2)
{
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x107c8d4u);
    if (p1 == 0)
        return n2;
    return at<int32_t>(at<int32_t>(p1 + 1872) + 8);
}

// DEBUG_get_latest_motion_name (0x107c8f8)
int32_t DEBUG_get_latest_motion_name(int32_t n1, int32_t n2)
{
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x107c90cu);
    if (p1 == 0)
        return n2;
    const uint32_t p2 = at<int32_t>(p1 + 1400);
    if (p2 == 0)
        return n2;
    return at<int32_t>(p2);
}

// DEBUG_get_parent_layout_name (0x107ca20)
int32_t DEBUG_get_parent_layout_name(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::GetLayoutClass(n1, fr, xd, nd, 0x107ca34u);
    const int32_t n4 = GetLayoutParentObj(n3);
    if (n4 == 0)
        return n2;
    const uint32_t p1 = slot::GetLayoutClass(n4, fr, xd, nd, 0x107ca54u);
    return at<int32_t>(p1 + 304);
}

// DEBUG_disp_region_object (0x107ca68)
float DEBUG_disp_region_object(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    uint32_t nd{};
    if (n1 != 0)
    {
        if (n1 != 1)
        {
            if (n1 != 2)
            {
                if (n1 != 3)
                    return x1;
                float x9{};
                slot::DEBUG_disp_box_object(n2, n3, n4, n5, n5, n2, n3, n4, x1, x2, x3, x4, x5, x6, x7, x8, sp, x9, nd, 0x0u);
                return x9;
            }
            float x10{};
            slot::DEBUG_disp_cylinder_object(n2, n3, n4, n5, n5, n2, n3, n4, x1, x2, x3, x4, x5, x6, x7, x8, sp, x10, nd, 0x0u);
            return x10;
        }
        float x11{};
        slot::DEBUG_disp_sphere_object(n2, n3, n4, n5, n5, n2, n3, n4, x1, x2, x3, x4, x5, x6, x7, x8, sp, x11, nd, 0x0u);
        return x11;
    }
    float x12{};
    slot::DEBUG_disp_sphere_object(n2, n3, n4, n5, n5, n2, n3, n4, x1, x1, x1, x4, x5, x6, x7, x8, sp, x12, nd, 0x0u);
    return x12;
}

// DEBUG_disp_collision_attribute_info_extend (0x107cd98)
void DEBUG_disp_collision_attribute_info_extend(int32_t n1, int32_t n2, float x1, float x2, float x3, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    at<uint64_t>(fr) = 0ull;
    tick(8);
    const int32_t n3 = DebugGetParentCharColAttr(fr, n1, fr);
    if (n3 != 1)
        return;
    tick(8);
    iosSetKPrintfLocateContext(n2, x1, x2);
    uint32_t nd{};
    float xd{};
    const int32_t n4 = slot::GetLayoutClass(n1, fr, xd, nd, 0x107ce00u);
    tick(8);
    const int32_t n5 = GetLayoutParentObj(n4);
    int32_t n6{};
    if (n5 == 0)
        n6 = g::a_01191440;
    else
    {
        const uint32_t p1 = slot::GetLayoutClass(n5, fr, xd, nd, 0x107ce20u);
        n6 = at<int32_t>(p1 + 304);
    }
    int32_t n10{}, n7{}, n8{}, n11{}, n9{};
    float x11{}, x4{}, x9{}, x7{}, x5{}, x10{}, x8{}, x6{};
    slot::kprintfContext(n2, g::a_0118ff20, sx64(n6), sx64(n7), sx64(n8), sx64(n9), sx64(n10), sx64(n11), x4, x5, x6, x7, x8, x9, x10, x11, fr, xd, nd, 0x107ce34u);
    tick(8);
    DEBUG_disp_collision_attribute_info(at<uint64_t>(fr), n2, x1, fin(x2) + fin(x3) * 1.1999999f, x3, fr);
}

// DEBUG_disp_collision_name (0x107ce88)
float DEBUG_disp_collision_name(int32_t n1, int32_t n2, float x1, float x2, float x3, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    at<uint64_t>(fr) = 0ull;
    tick(8);
    const int32_t n3 = DebugGetParentCharColAttr(fr, n1, fr);
    if (n3 != 1)
        return x2;
    tick(8);
    iosSetKPrintfLocateContext(n2, x1, x2);
    uint32_t nd{};
    float xd{};
    const int32_t n4 = slot::GetLayoutClass(n1, fr, xd, nd, 0x107cef0u);
    tick(8);
    const int32_t n5 = GetLayoutParentObj(n4);
    int32_t n6{};
    if (n5 == 0)
        n6 = g::a_01191440;
    else
    {
        const uint32_t p1 = slot::GetLayoutClass(n5, fr, xd, nd, 0x107cf10u);
        n6 = at<int32_t>(p1 + 304);
    }
    int32_t n10{}, n7{}, n8{}, n11{}, n9{};
    float x11{}, x4{}, x9{}, x7{}, x5{}, x10{}, x8{}, x6{};
    slot::kprintfContext(n2, g::a_0118ff20, sx64(n6), sx64(n7), sx64(n8), sx64(n9), sx64(n10), sx64(n11), x4, x5, x6, x7, x8, x9, x10, x11, fr, xd, nd, 0x107cf24u);
    return fin(x2) + fin(x3) * 1.1999999f;
}

// GAMEUTIL_get_limit_clip_yaw_rel (0x107d1b8)
int32_t GAMEUTIL_get_limit_clip_yaw_rel(gptr<S2583> p1, float x1, float x2, float x3, float x4, float &r_f0)
{
    const float x5 = fin(x4);
    const float x6 = fin(x2);
    const float x7 = fin(x3);
    int32_t n1{};
    if (x7 >= 0.0f)
        n1 = x7 > 0.0001f ? 0 : 1;
    else
        n1 = fin(-x3) <= 0.0001f ? 1 : 0;
    const float x8 = n1 != 0 ? x2 : manager_sub_01082BD8(x6 + x7);
    int32_t n2{};
    if (x5 >= 0.0f)
        n2 = x5 > 0.0001f ? 0 : 1;
    else
        n2 = fin(-x4) <= 0.0001f ? 1 : 0;
    const float x9 = n2 != 0 ? x2 : manager_sub_01082BD8(x6 + x5);
    float x10{};
    const int32_t n3 = GAMEUTIL_get_limit_clip_yaw_abs(p1, x1, x2, x8, x9, x10);
    r_f0 = x10;
    return n3;
}

// GAMEUTIL_get_move_radi_from_yaw1_to_yaw2_extend (0x107d2c8)
float GAMEUTIL_get_move_radi_from_yaw1_to_yaw2_extend(gptr<S2588> p1, int32_t n1, float x1, float x2, float x3, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    const float x4 = fin(x3);
    const float x5 = fin(x1);
    const float x6 = fin(x2);
    float x7 = x6 - x5;
    at<int32_t>(fr) = 1;
    float x8 = x7 >= 0.0f ? x7 : -x7;
    const uint32_t n2 = x6 >= x5 ? 1 : 0;
    int32_t n3{};
    if (3.1415925f >= x8)
        n3 = n2;
    else
    {
        n3 = (int32_t)(n2 == 0);
        x8 = 6.283185f - x8;
    }
    if (n3 == 0)
        x8 = -x8;
    if (n1 == 1)
    {
        if (x7 < 0.0f)
            x7 = -x7;
        if (3.1415925f < x7)
            x7 = 6.283185f - x7;
        float xd{};
        const int32_t n4 = GAMEUTIL_is_between_yaw_and_yaw(x3, x1, x2, xd);
        int32_t n5{};
        if (n4 != 0)
            n5 = 1;
        else
        {
            float x9 = x4 - x5;
            if (x9 < 0.0f)
                x9 = -x9;
            float x10 = x4 - x6;
            if (3.1415925f < x9)
                x9 = 6.283185f - x9;
            if (x10 < 0.0f)
                x10 = -x10;
            if (3.1415925f < x10)
                x10 = 6.283185f - x10;
            if (x10 < x9)
                x9 = x10;
            if (3.1415925f >= x7 + x9)
                n5 = 1;
            else
            {
                n5 = 0;
                x7 = 6.283185f - x7;
            }
        }
        if (fr != 0)
            at<int32_t>(fr) = n5;
        if (at<int32_t>(fr) == 0)
            x8 = 0.0f > x8 ? x7 : -x7;
    }
    const int32_t n6 = at<int32_t>(fr);
    if (p1 == 0)
        return x8;
    p1->i32_0000 = n6;
    return x8;
}

// GAMEUTIL_is_between_yaw_and_yaw_extend_rel (0x107d4c8)
int32_t GAMEUTIL_is_between_yaw_and_yaw_extend_rel(float x1, float x2, float x3, float x4, float &r_f0)
{
    const float x5 = fin(x4);
    const float x6 = fin(x2);
    const float x7 = fin(x3);
    int32_t n1{};
    if (x7 >= 0.0f)
        n1 = x7 > 0.0001f ? 0 : 1;
    else
        n1 = fin(-x3) <= 0.0001f ? 1 : 0;
    const float x8 = n1 != 0 ? x2 : manager_sub_01082BD8(x6 + x7);
    int32_t n2{};
    if (x5 >= 0.0f)
        n2 = x5 > 0.0001f ? 0 : 1;
    else
        n2 = fin(-x4) <= 0.0001f ? 1 : 0;
    const float x9 = n2 != 0 ? x2 : manager_sub_01082BD8(x6 + x5);
    float x10{};
    const int32_t n3 = GAMEUTIL_is_between_yaw_and_yaw_extend_abs(x1, x2, x8, x9, x10);
    r_f0 = x10;
    return n3;
}

// GAMEUTIL_is_inside_of_region_pitch (0x107d5c8)
int32_t GAMEUTIL_is_inside_of_region_pitch(gptr<S2594> p1, gptr<S2595> p2, float x1, float x2, float x3)
{
    float x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{};
    int32_t n1{}, n2{};
    bool b1{}, b2{};
    x4 = fin(x1);
    x5 = fin(x2);
    x6 = fin(x3) * 0.5f;
    if (x6 >= 0.0f)
    {
        x7 = -x6;
        n1 = x6 > 0.0001f ? 0 : 1;
    }
    else
    {
        x7 = -x6;
        n1 = x7 <= 0.0001f ? 1 : 0;
    }
    if (n1 != 0)
        x8 = x2;
    else
    {
        if (1.4835298f >= x5)
        {
            if (x5 >= -1.4835298f)
            {
                x8 = x5 + x6;
                if (1.4835298f >= x8)
                {
                    if (x8 < -1.4835298f)
                    {
                        x8 = -1.4835298f;
                        goto L_107d6ec;
                    }
                    goto L_107d6ec;
                }
                x8 = 1.4835298f;
                goto L_107d6ec;
            }
            b1 = 0.0f < x6;
        }
        else
            b1 = x6 < 0.0f;
        x8 = b1 ? x5 + x6 : x2;
    }
L_107d6ec:;
    x9 = fin(x8);
    if (x7 >= 0.0f)
        n2 = x7 > 0.0001f ? 0 : 1;
    else
        n2 = x6 <= 0.0001f ? 1 : 0;
    if (n2 == 0)
    {
        if (1.4835298f >= x5)
        {
            if (x5 >= -1.4835298f)
            {
                x2 = x5 + x7;
                if (1.4835298f >= x2)
                {
                    if (x2 < -1.4835298f)
                    {
                        x2 = -1.4835298f;
                        goto L_107d7f4;
                    }
                    goto L_107d7f4;
                }
                x2 = 1.4835298f;
                goto L_107d7f4;
            }
            b2 = 0.0f < x7;
        }
        else
            b2 = x7 < 0.0f;
        if (b2)
            x2 = x5 + x7;
    }
L_107d7f4:;
    x10 = fin(x2);
    if (p1 != 0)
        p1->f32_0000 = x8;
    if (p2 != 0)
        p2->f32_0000 = x2;
    if ((x9 <= x4 && x4 <= x10) || (x10 <= x4 && x4 <= x9))
        return 1;
    return 0;
}

// GAMEUTIL_inc_or_dec_for_near_to_aim_yaw (0x107d848)
int32_t GAMEUTIL_inc_or_dec_for_near_to_aim_yaw(gptr<S2596> p1, float x1, float x2, float x3)
{
    const float x4 = fin(x3);
    const float x5 = fin(x1);
    int32_t n1{};
    if (x5 == x4)
        n1 = 0;
    else
    {
        const float x6 = manager_sub_01082C78(x2);
        const float x7 = fin(x6);
        float x8{};
        int32_t n2{};
        if (x7 >= 0.0f)
        {
            x8 = -x6;
            n2 = x7 > 0.0001f ? 0 : 1;
        }
        else
        {
            x8 = -x6;
            n2 = fin(x8) <= 0.0001f ? 1 : 0;
        }
        const float x9 = fin(x8);
        float x10 = n2 != 0 ? x1 : manager_sub_01082BD8(x5 + x7);
        const float x11 = fin(x10);
        int32_t n3{};
        if (x9 >= 0.0f)
            n3 = x9 > 0.0001f ? 0 : 1;
        else
            n3 = x7 <= 0.0001f ? 1 : 0;
        float x12{}, x13{};
        if (n3 != 0)
        {
            x12 = x4 - x11;
            x13 = x1;
        }
        else
        {
            x13 = manager_sub_01082BD8(x5 + x9);
            x12 = x4 - x11;
        }
        if (x12 < 0.0f)
            x12 = -x12;
        float x14 = x4 - fin(x13);
        if (3.1415925f < x12)
            x12 = 6.283185f - x12;
        if (x14 < 0.0f)
            x14 = -x14;
        if (3.1415925f < x14)
            x14 = 6.283185f - x14;
        if (x12 >= x14)
        {
            x10 = x13;
            n1 = -1;
        }
        else
            n1 = 1;
        x1 = manager_sub_01082CD8(x10, x1, x2);
    }
    if (p1 != 0)
    {
        p1->f32_0000 = x1;
        return n1;
    }
    return n1;
}

// GAMEUTIL_inc_or_dec_for_near_to_aim_pitch (0x107da28)
int32_t GAMEUTIL_inc_or_dec_for_near_to_aim_pitch(gptr<S2596> p1, int32_t n1, float x1, float x2, float x3, float x4, float x5)
{
    float x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{};
    x6 = fin(x5);
    x7 = fin(x4);
    x8 = fin(x2);
    x9 = fin(x3);
    x10 = fin(x1);
    if (x10 == x9)
        n2 = 0;
    else
    {
        if (x8 >= 0.0f)
            n3 = x8 > 0.0001f ? 0 : 1;
        else
            n3 = fin(-x2) <= 0.0001f ? 1 : 0;
        x11 = n3 == 0 ? x2 : 1.0f;
        x12 = fin(x11);
        if (x12 >= 0.0f)
        {
            x13 = -x11;
            n4 = x12 > 0.0001f ? 0 : 1;
        }
        else
        {
            x13 = -x11;
            n4 = fin(x13) <= 0.0001f ? 1 : 0;
        }
        x14 = fin(x13);
        if (n4 != 0)
            x15 = x1;
        else
        {
            if (1.4835298f >= x7)
            {
                if (x6 < -1.4835298f)
                {
                    x16 = x4;
                    x17 = -1.4835298f;
                }
                else
                {
                    x16 = x4;
                    x17 = x5;
                }
            }
            else
            {
                x16 = 1.4835298f;
                x17 = x5;
            }
            x18 = fin(x17);
            x19 = fin(x16);
            if (x19 < x10)
            {
                if (x12 >= 0.0f)
                {
                    x20 = x1;
                    goto L_107dbd0;
                }
                x20 = x10 + x12;
                if (x20 >= x19 || n1 == 0)
                    goto L_107dbd4;
                x20 = x16;
                goto L_107dbd4;
            }
            if (x10 < x18)
            {
                if (0.0f >= x12)
                {
                    x20 = x1;
                    goto L_107dbd0;
                }
                x20 = x10 + x12;
                if (x18 >= x20 || n1 == 0)
                    goto L_107dbd0;
                goto L_107dbcc;
            }
            x15 = x10 + x12;
            if (x19 < x15)
                x15 = x16;
            else if (x15 < x18)
                x15 = x17;
        }
        x17 = x15;
L_107dbcc:;
        x20 = x17;
L_107dbd0:;
L_107dbd4:;
        x21 = fin(x20);
        if (x14 >= 0.0f)
            n5 = x14 > 0.0001f ? 0 : 1;
        else
            n5 = x12 <= 0.0001f ? 1 : 0;
        if (n5 != 0)
        {
            x22 = x9 - x21;
            x23 = x1;
        }
        else
        {
            if (1.4835298f >= x7)
            {
                if (x6 < -1.4835298f)
                    x5 = -1.4835298f;
            }
            else
                x4 = 1.4835298f;
            x24 = fin(x5);
            x25 = fin(x4);
            if (x25 >= x10)
            {
                if (x10 >= x24)
                {
                    x26 = x10 + x14;
                    if (x25 >= x26)
                        x4 = x26 < x24 ? x5 : x26;
                }
                else
                {
                    if (0.0f >= x14)
                    {
                        x22 = x9 - x21;
                        x23 = x1;
                        goto L_107dcec;
                    }
                    x23 = x10 + x14;
                    if (x24 >= x23)
                    {
                        x22 = x9 - x21;
                        goto L_107dcec;
                    }
                    if (n1 == 0)
                    {
                        x22 = x9 - x21;
                        goto L_107dcec;
                    }
                    x4 = x5;
                }
            }
            else
            {
                if (x14 >= 0.0f)
                {
                    x22 = x9 - x21;
                    x23 = x1;
                    goto L_107dcec;
                }
                x23 = x10 + x14;
                if (x23 >= x25)
                {
                    x22 = x9 - x21;
                    goto L_107dcec;
                }
                if (n1 == 0)
                {
                    x22 = x9 - x21;
                    goto L_107dcec;
                }
            }
            x22 = x9 - x21;
            x23 = x4;
        }
L_107dcec:;
        if (x22 < 0.0f)
            x22 = -x22;
        x27 = x9 - fin(x23);
        if (x27 < 0.0f)
            x27 = -x27;
        if (x22 >= x27)
        {
            x20 = x23;
            n2 = -1;
        }
        else
            n2 = 1;
        if (x8 >= 0.0f)
            n6 = x8 > 0.0001f ? 0 : 1;
        else
            n6 = fin(-x2) <= 0.0001f ? 1 : 0;
        if (n6 == 0)
            x1 = x20;
    }
    if (p1 != 0)
    {
        p1->f32_0000 = x1;
        return n2;
    }
    return n2;
}

// GAMEUTIL_get_interp_pitch (0x107dd80)
float GAMEUTIL_get_interp_pitch(float x1, float x2, float x3)
{
    float x4{}, x5{}, x6{};
    int32_t n1{};
    bool b1{};
    x4 = fin(x1);
    x5 = fin(x3);
    if (x5 <= 0.0f)
        return x1;
    if (1.0f <= x5)
        return x2;
    x6 = x5 * (fin(x2) - x4);
    if (x6 >= 0.0f)
        n1 = x6 > 0.0001f ? 0 : 1;
    else
        n1 = -x6 <= 0.0001f ? 1 : 0;
    if (n1 != 0)
        return x1;
    if (1.4835298f >= x4)
    {
        if (x4 >= -1.4835298f)
        {
            x1 = x4 + x6;
            if (1.4835298f >= x1)
            {
                if (x1 < -1.4835298f)
                {
                    x1 = -1.4835298f;
                    goto L_107deb4;
                }
                goto L_107deb4;
            }
            x1 = 1.4835298f;
            goto L_107deb4;
        }
        b1 = 0.0f < x6;
    }
    else
        b1 = x6 < 0.0f;
    if (!b1)
        return x1;
    x1 = x4 + x6;
L_107deb4:;
    return x1;
}

// GAMEUTIL_act_pitch_rot (0x107e0d8)
int32_t GAMEUTIL_act_pitch_rot(gptr<S2611> p1, gptr<S2612> p2, int32_t n1, float x1, float x2, float x3, uint32_t sp)
{
    const uint32_t fr = sp - 272;
    float x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, xd{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{};
    int32_t n2{}, n4{}, n3{}, n5{}, n6{};
    uint32_t nd{};
    bool b1{}, b2{};
    q128 q1{}, q2{};
    uint64_t w1{}, w2{};
    x4 = fin(x1);
    if (x4 >= 0.0f)
        n2 = x4 > 0.0001f ? 0 : 1;
    else
        n2 = fin(-x1) <= 0.0001f ? 1 : 0;
    if (n2 != 1)
    {
        if (1.4835298f >= fin(x2))
        {
            if (fin(x3) < -1.4835298f)
                x3 = -1.4835298f;
        }
        else
            x2 = 1.4835298f;
        x5 = fin(x3);
        x6 = fin(x2);
        at<q128>(fr) = p2->q_0000;
        slot::iosGetACosfExact(at<float>(fr + 8), fr, x7, nd, 0x107e1b8u);
        if (fin(at<float>(fr + 4)) < 0.0f)
            x7 = -x7;
        x8 = fin(x7);
        if (1.4835298f < x8)
            x7 = 1.4835298f;
        else
        {
            if (x8 >= -1.4835298f)
            {
                x9 = -x1;
                goto L_107e208;
            }
            x7 = -1.4835298f;
        }
        x9 = -x1;
L_107e208:;
        x10 = fin(x7);
        iosRotMatrixX(fr + 16, x9, fr, xd);
        slot::iosApplyRotMatrix(p1, fr + 16, fr, xd, nd, 0x107e224u);
        if (x6 >= x10)
        {
            if (x10 >= x5)
            {
                slot::iosGetACosfExact(p1->f32_0008, fr, x11, nd, 0x107e3f0u);
                if (fin(p1->f32_0004) < 0.0f)
                    x11 = -x11;
                x12 = fin(x11);
                if (1.4835298f < x12)
                    x11 = 1.4835298f;
                else if (x12 < -1.4835298f)
                    x11 = -1.4835298f;
                x13 = fin(x11);
                if (x6 >= x13)
                {
                    if (x13 >= x5)
                        return 1;
                    if (x5 >= 0.0f)
                        n4 = x5 > 0.0001f ? 0 : 1;
                    else
                        n4 = fin(-x3) <= 0.0001f ? 1 : 0;
                    if (n4 != 1)
                    {
                        if (1.4835298f < x5)
                            x14 = 1.4835298f;
                        else
                        {
                            if (x5 >= -1.4835298f)
                            {
                                x15 = -x3;
                                goto L_107e5a0;
                            }
                            x14 = -1.4835298f;
                        }
                        x15 = -x14;
L_107e5a0:;
                        iosRotMatrixX(fr + 144, x15, fr, xd);
                        slot::iosApplyRotMatrix(p1, fr + 144, g::a_001e0fc0, xd, nd, 0x107e5bcu);
                        n3 = 1;
                        goto L_107e5bc;
                    }
                    goto L_107e554;
                }
                if (x6 >= 0.0f)
                {
                    b1 = x6 <= 0.0001f;
                    goto L_107e47c;
                }
                x16 = -x2;
                goto L_107e464;
            }
            q1 = at<q128>(fr);
            if (x4 > 0.0f)
            {
                if (n1 == 0)
                    return 1;
                slot::iosGetACosfExact(p1->f32_0008, fr, x17, nd, 0x107e310u);
                if (fin(p1->f32_0004) < 0.0f)
                    x17 = -x17;
                x18 = fin(x17);
                if (1.4835298f < x18)
                    x17 = 1.4835298f;
                else if (x18 < -1.4835298f)
                    x17 = -1.4835298f;
                if (x5 >= fin(x17))
                    return 1;
                if (x5 >= 0.0f)
                    n5 = x5 > 0.0001f ? 0 : 1;
                else
                    n5 = fin(-x3) <= 0.0001f ? 1 : 0;
                if (n5 == 1)
                    goto L_107e554;
                if (1.4835298f < x5)
                {
                    x19 = 1.4835298f;
                    goto L_107e4c8;
                }
                b2 = x5 < -1.4835298f;
                goto L_107e4bc;
            }
            w1 = q1.lo;
            w2 = q1.hi;
        }
        else
        {
            q2 = at<q128>(fr);
            if (0.0f > x4)
            {
                if (n1 == 0)
                    return 1;
                slot::iosGetACosfExact(p1->f32_0008, fr, x20, nd, 0x107e250u);
                if (fin(p1->f32_0004) < 0.0f)
                    x20 = -x20;
                x21 = fin(x20);
                if (1.4835298f < x21)
                    x20 = 1.4835298f;
                else if (x21 < -1.4835298f)
                    x20 = -1.4835298f;
                if (fin(x20) >= x6)
                    return 1;
                if (x6 >= 0.0f)
                {
                    b1 = x6 <= 0.0001f;
                    goto L_107e47c;
                }
                x16 = -x2;
                goto L_107e464;
            }
            w1 = q2.lo;
            w2 = q2.hi;
        }
        p1->q_0000 = q128{w1, w2};
        n3 = 0;
        goto L_107e5bc;
L_107e464:;
        if (fin(x16) <= 0.0001f)
        {
            n6 = 1;
            goto L_107e488;
        }
        n6 = 0;
        goto L_107e488;
L_107e47c:;
        n6 = !b1 ? 0 : 1;
L_107e488:;
        if (n6 == 1)
            goto L_107e554;
        if (1.4835298f < x6)
        {
            x19 = 1.4835298f;
            goto L_107e4c8;
        }
        b2 = x6 < -1.4835298f;
        x3 = x2;
L_107e4bc:;
        if (!b2)
        {
            x22 = -x3;
            goto L_107e4cc;
        }
        x19 = -1.4835298f;
L_107e4c8:;
        x22 = -x19;
L_107e4cc:;
        iosRotMatrixX(fr + 80, x22, fr, xd);
        slot::iosApplyRotMatrix(p1, fr + 80, g::a_001e0fc0, xd, nd, 0x107e4e8u);
        return 1;
L_107e554:;
        p1->q_0000 = g::q_001e0fc0;
        n3 = 1;
    }
    else
    {
        p1->q_0000 = p2->q_0000;
        n3 = 0;
    }
L_107e5bc:;
    return n3;
}

// GAMEUTIL_act_pitch_rot_limit_clip (0x107e5e8)
int32_t GAMEUTIL_act_pitch_rot_limit_clip(gptr<S2611> p1, gptr<S2612> p2, int32_t n1, float x1, float x2, float x3, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 112;
    float x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, xd{};
    int32_t n2{}, n3{}, n4{};
    uint32_t nd{};
    bool b1{};
    x4 = fin(x3);
    x5 = fin(x2);
    n2 = GAMEUTIL_act_pitch_rot(p1, p2, n1, x1, x2, x3, fr);
    slot::iosGetACosfExact(p1->f32_0008, fr, x6, nd, 0x107e624u);
    if (fin(p1->f32_0004) < 0.0f)
        x6 = -x6;
    x7 = fin(x6);
    if (1.4835298f < x7)
    {
        x6 = 1.4835298f;
        x8 = 1.4835298f;
    }
    else if (x7 < -1.4835298f)
    {
        x6 = -1.4835298f;
        x8 = -1.4835298f;
    }
    else
        x8 = -1.4835298f;
    x9 = fin(x6);
    if (x5 >= x9)
    {
        if (x9 >= x4)
        {
            r_f0 = x8;
            return n2;
        }
        if (x4 >= 0.0f)
        {
            if (x4 > 0.0001f)
            {
                n3 = 0;
                x8 = 0.0f;
            }
            else
            {
                n3 = 1;
                x8 = 0.0f;
            }
        }
        else
        {
            x8 = -x3;
            n3 = fin(x8) <= 0.0001f ? 1 : 0;
        }
        if (n3 != 1)
        {
            if (1.4835298f < x4)
            {
                x10 = 1.4835298f;
                goto L_107e7a4;
            }
            b1 = x4 < -1.4835298f;
            x2 = x3;
            goto L_107e798;
        }
    }
    else
    {
        if (x5 >= 0.0f)
        {
            if (x5 > 0.0001f)
            {
                n4 = 0;
                x8 = 0.0f;
            }
            else
            {
                n4 = 1;
                x8 = 0.0f;
            }
        }
        else
        {
            x8 = -x2;
            n4 = fin(x8) <= 0.0001f ? 1 : 0;
        }
        if (n4 != 1)
        {
            if (1.4835298f < x5)
            {
                x10 = 1.4835298f;
                goto L_107e7a4;
            }
            b1 = x5 < -1.4835298f;
            goto L_107e798;
        }
    }
    p1->q_0000 = g::q_001e0fc0;
    goto L_107e7c4;
L_107e798:;
    if (!b1)
    {
        x11 = -x2;
        goto L_107e7a8;
    }
    x10 = -1.4835298f;
L_107e7a4:;
    x11 = -x10;
L_107e7a8:;
    iosRotMatrixX(fr, x11, fr, xd);
    slot::iosApplyRotMatrix(p1, fr, g::a_001e0fc0, x8, nd, 0x107e7c4u);
L_107e7c4:;
    r_f0 = x8;
    return 1;
}

// GAMEUTIL_is_nearly_equal_zero3D (0x107ec70)
int32_t GAMEUTIL_is_nearly_equal_zero3D(gptr<S2629> p1, float x1, float &r_f0)
{
    const float x2 = fin(x1);
    const float x3 = p1->f32_0000;
    const float x4 = fin(x3);
    float x5{};
    if (x4 >= 0.0f)
    {
        if (x4 > x2)
        {
            r_f0 = 0.0f;
            return 0;
        }
        x5 = p1->f32_0004;
    }
    else
    {
        const float x6 = -x3;
        if (fin(x6) > x2)
        {
            r_f0 = x6;
            return 0;
        }
        x5 = p1->f32_0004;
    }
    const float x7 = fin(x5);
    float x8{};
    if (x7 >= 0.0f)
    {
        if (x7 > x2)
        {
            r_f0 = 0.0f;
            return 0;
        }
        x8 = p1->f32_0008;
    }
    else
    {
        const float x9 = -x5;
        if (fin(x9) > x2)
        {
            r_f0 = x9;
            return 0;
        }
        x8 = p1->f32_0008;
    }
    const float x10 = fin(x8);
    if (x10 >= 0.0f)
    {
        if (x10 > x2)
        {
            r_f0 = 0.0f;
            return 0;
        }
        r_f0 = 0.0f;
        return 1;
    }
    const float x11 = -x8;
    if (fin(x11) <= x2)
    {
        r_f0 = x11;
        return 1;
    }
    r_f0 = x11;
    return 0;
}

// GAMEUTIL_is_diff_nearly_equal_zero (0x107ed30)
int32_t GAMEUTIL_is_diff_nearly_equal_zero(float x1, float x2, float x3, float &r_f0)
{
    const float x4 = fin(x3);
    const float x5 = fin(x1) - fin(x2);
    if (x5 >= 0.0f)
    {
        if (x5 > x4)
        {
            r_f0 = 0.0f;
            return 0;
        }
        r_f0 = 0.0f;
        return 1;
    }
    const float x6 = -x5;
    if (x6 <= x4)
    {
        r_f0 = x6;
        return 1;
    }
    r_f0 = x6;
    return 0;
}

// GAMEUTIL_is_diff_nearly_equal_zero3D (0x107ed80)
int32_t GAMEUTIL_is_diff_nearly_equal_zero3D(gptr<S2630> p1, int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const float x2 = fin(x1);
    const float x3 = p1->f32_0004;
    const float x4 = p1->f32_0008;
    const float x5 = p1->f32_000c;
    const float x6 = at<float>(n1 + 4);
    const float x7 = at<float>(n1 + 8);
    at<float>(fr) = fin(p1->f32_0000) - fin(at<float>(n1));
    at<float>(fr + 4) = fin(x3) - fin(x6);
    at<float>(fr + 8) = fin(x4) - fin(x7);
    at<float>(fr + 12) = x5;
    const float x8 = at<float>(fr);
    const float x9 = fin(x8);
    float x10{};
    if (x9 >= 0.0f)
    {
        if (x9 > x2)
            return 0;
        x10 = at<float>(fr + 4);
    }
    else
    {
        if (fin(-x8) > x2)
            return 0;
        x10 = at<float>(fr + 4);
    }
    const float x11 = fin(x10);
    float x12{};
    if (x11 >= 0.0f)
    {
        if (x11 > x2)
            return 0;
        x12 = at<float>(fr + 8);
    }
    else
    {
        if (fin(-x10) > x2)
            return 0;
        x12 = at<float>(fr + 8);
    }
    const float x13 = fin(x12);
    if (x13 >= 0.0f)
    {
        if (x13 > x2)
            return 0;
        return 1;
    }
    if (fin(-x12) <= x2)
        return 1;
    return 0;
}

// GAMEUTIL_get_answer_of_2jihouteishiki (0x107ee48)
void GAMEUTIL_get_answer_of_2jihouteishiki(gptr<S2635> p1, gptr<S2636> p2, float x1, float x2, float x3)
{
    const float x4 = fin(x1);
    const float x5 = fin(x2);
    const float x6 = x5 * x5 - x4 * 4.0f * fin(x3);
    const float x7 = fsqrt(x6);
    const float x8 = x4 + x4;
    const float x9 = fdiv(fin(-x2) - x7, x8);
    p1->f32_0000 = fdiv(x7 - x5, x8);
    p2->f32_0000 = x9;
    const float x10 = p1->f32_0000;
    if (fin(x10) >= x9)
        return;
    p1->f32_0000 = x9;
    p2->f32_0000 = x10;
}

// GAMEUTIL_get_xyz_axis_from_quaternion (0x107efb8)
void GAMEUTIL_get_xyz_axis_from_quaternion(gptr<S2642> p1, gptr<S2643> p2, gptr<S2644> p3, gptr<S2645> p4)
{
    const float x1 = fin(p4->f32_0000);
    const float x2 = fin(p4->f32_0004);
    const float x3 = fin(p4->f32_0008);
    const float x4 = fin(p4->f32_000c);
    const float x5 = 1.0f + 1.0f;
    p1->f32_0000 = (0.0f - x2 * x2 - x3 * x3) * x5 + 1.0f;
    p1->f32_0004 = (0.0f + (x2 * x1 - x4 * x3)) * x5;
    p1->f32_0008 = (x1 * x3 + x2 * x4) * x5;
    p1->f32_000c = 1.0f - 1.0f;
    const float x6 = fin(p4->f32_0000);
    const float x7 = fin(p4->f32_0004);
    const float x8 = fin(p4->f32_0008);
    const float x9 = fin(p4->f32_000c);
    const float x10 = 1.0f + 1.0f;
    p2->f32_0000 = (x7 * x6 + x9 * x8) * x10;
    p2->f32_0004 = (0.0f - x6 * x6 - x8 * x8) * x10 + 1.0f;
    p2->f32_0008 = (0.0f + x8 * x7 - x6 * x9) * x10;
    p2->f32_000c = 1.0f - 1.0f;
    const float x11 = fin(p4->f32_0000);
    const float x12 = fin(p4->f32_0004);
    const float x13 = fin(p4->f32_0008);
    const float x14 = fin(p4->f32_000c);
    const float x15 = 1.0f + 1.0f;
    p3->f32_0000 = (x13 * x11 - x14 * x12) * x15;
    p3->f32_0004 = (x13 * x12 + x11 * x14) * x15;
    p3->f32_0008 = (0.0f - x11 * x11 - x12 * x12) * x15 + 1.0f;
    p3->f32_000c = 1.0f - 1.0f;
}

// GAMEUTIL_get_segment_num_and_data (0x107f078)
int32_t GAMEUTIL_get_segment_num_and_data(gptr<S2646> p1, gptr<S2647> p2)
{
    if (p1 != 0)
    {
        const int32_t n1 = p2->i32_0000 & 0x3ffffu;
        const uint32_t p3 = n1 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 - n1));
        int32_t n2{};
        if (p3 == 0)
            n2 = 0;
        else
            n2 = p3 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p3 + 12));
        p1->i32_0000 = n2;
    }
    const int32_t n3 = p2->i32_0000 & 0x3ffffu;
    const uint32_t p4 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 - n3));
    if (p4 == 0 || p4 == g::i32_001e0ed4)
        return 0;
    return at<int32_t>(p4 + 16);
}

// GAMEUTIL_check_parent_flag (0x107f118)
int32_t GAMEUTIL_check_parent_flag(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x107f128u);
    if (p1 == 0 || at<int32_t>(p1 + 292) == 0)
        return 0;
    return 1;
}

// GAMEUTIL_get_parent_collision_attribute (0x107f150)
int32_t GAMEUTIL_get_parent_collision_attribute(int32_t n1, int32_t n2, uint32_t sp)
{
    return GetParentCharColAttr(n1, n2, sp);
}

// GAMEUTIL_get_parent_object (0x107f168)
int32_t GAMEUTIL_get_parent_object(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x107f178u);
    if (n2 == 0)
        return n2;
    return GetLayoutParentObj(n2);
}

// GAMEUTIL_get_parent_plane (0x107f1a0)
int32_t GAMEUTIL_get_parent_plane(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{}, p1{};
    float xd{};
    int32_t n4{}, n3{};
    p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x107f1c0u);
    if (p1 != 0)
    {
        if (at<int32_t>(p1 + 292) == 0)
            return 0;
        if (n2 != 0)
        {
            n4 = slot::GetCharacterClass(n1, xd, nd, 0x107f1e8u);
            if (n4 != 0)
            {
                n3 = n4 + 1696;
                goto L_107f210;
            }
        }
        return GetGeometryPointerSurfacePlane(p1 + 192, fr + 32);
    }
    n3 = 0;
L_107f210:;
    return n3;
}

// GAMEUTIL_get_local_quaternion (0x107f228)
void GAMEUTIL_get_local_quaternion(gptr<S2674> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetCharacterClass(n1, xd, nd, 0x107f248u);
    uint64_t w1{}, w2{};
    if (p2 == 0)
    {
        const uint32_t p3 = slot::GetLayoutClass(n1, fr, xd, nd, 0x107f260u);
        q128 q1 = at<q128>(at<int32_t>(p3 + 316));
        w1 = q1.lo;
        w2 = q1.hi;
        p1->q_0000 = q128{w1, w2};
        return;
    }
    q128 q2 = at<q128>(p2 + 1136);
    w1 = q2.lo;
    w2 = q2.hi;
    p1->q_0000 = q128{w1, w2};
}

// GAMEUTIL_get_offset_position_by_option_space (0x107f448)
int32_t GAMEUTIL_get_offset_position_by_option_space(gptr<S2686> p1, gptr<S2687> p2, gptr<S2688> p3, int32_t n1, gptr<S2689> p4, gptr<S2690> p5, gptr<S2691> p6, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    float x1{}, x2{}, x3{}, x4{}, x5{}, x6{};
    int32_t n2{};
    q128 q1{}, q2{}, q3{}, q4{}, q5{};
    x1 = p3->f32_0000;
    x2 = fin(x1);
    if (x2 >= 0.0f)
    {
        if (x2 > 0.0009999999f)
        {
            n2 = 0;
            goto L_107f510;
        }
        x3 = p3->f32_0004;
    }
    else
    {
        if (fin(-x1) > 0.0009999999f)
        {
            n2 = 0;
            goto L_107f510;
        }
        x3 = p3->f32_0004;
    }
    x4 = fin(x3);
    if (x4 >= 0.0f)
    {
        if (x4 > 0.0009999999f)
        {
            n2 = 0;
            goto L_107f510;
        }
        x5 = p3->f32_0008;
    }
    else
    {
        if (fin(-x3) > 0.0009999999f)
        {
            n2 = 0;
            goto L_107f510;
        }
        x5 = p3->f32_0008;
    }
    x6 = fin(x5);
    if (x6 >= 0.0f)
        n2 = x6 > 0.0009999999f ? 0 : 1;
    else
        n2 = fin(-x5) <= 0.0009999999f ? 1 : 0;
L_107f510:;
    if (n2 != 0)
    {
        q1 = p2->q_0000;
        p1->q_0000 = q1;
        return 0;
    }
    if (n1 != 1)
    {
        q2 = g::q_001e0fb0;
        q3 = g::q_001e0fc0;
        at<q128>(fr) = g::q_001e0fa0;
        at<q128>(fr + 16) = q2;
        at<q128>(fr + 32) = q3;
    }
    else
    {
        q4 = p5->q_0000;
        q5 = p6->q_0000;
        at<q128>(fr) = p4->q_0000;
        at<q128>(fr + 16) = q4;
        at<q128>(fr + 32) = q5;
    }
    GetOffsetPositionAxis(p1, p2, p3, fr, fr + 16, fr + 32, fr);
    return 1;
}

// GAMEUTIL_get_node_posi_by_id (0x107f720)
int32_t GAMEUTIL_get_node_posi_by_id(gptr<S2687> p1, int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    if (n1 == 0)
        return 0;
    if (n2 != -1)
        GetMotionNodePos(p1, n1, n2, 1, fr);
    else
    {
        uint32_t nd{};
        float xd{};
        const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x107f754u);
        p1->q_0000 = at<q128>(at<int32_t>(p2 + 308));
    }
    return 1;
}

// GAMEUTIL_get_node_quaternion_posi_by_id (0x107f788)
int32_t GAMEUTIL_get_node_quaternion_posi_by_id(int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    return GAMEUTIL_get_node_quaternion_posi_by_id_extend(n1, n2, n3, n4, 0, 0, sp);
}

// GAMEUTIL_get_node_quaternion_posi_by_id_extend (0x107f7a8)
int32_t GAMEUTIL_get_node_quaternion_posi_by_id_extend(gptr<S2697> p1, gptr<S2687> p2, int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    if (n1 == 0)
        return 0;
    uint32_t nd{};
    float xd{};
    if (n2 != -1)
    {
        const int32_t n6 = n2 <= 0 ? int32_t(0) : int32_t((int32_t)((n2 & 0x10000u) != 0));
        if (n6 == 1)
        {
            if (n4 != 1)
            {
                slot::GetMotionNodeQuaternionPos(p1, p2, n1, n2, 1, fr, xd, nd, 0x107f870u);
                return 1;
            }
            slot::GetMotionNodeQuaternionPosToolCoord(p1, p2, n1, n2, 1, fr, xd, nd, 0x107f860u);
            return 1;
        }
        if (n3 == 1)
        {
            slot::GetMotionNodeQuaternionPosToolCoord(p1, p2, n1, n2, n3, fr, xd, nd, 0x107f888u);
            return 1;
        }
        slot::GetMotionNodeQuaternionPos(p1, p2, n1, n2, 1, fr, xd, nd, 0x107f898u);
    }
    else
    {
        const uint32_t p3 = slot::GetCharacterClass(n1, xd, nd, 0x107f7ecu);
        uint64_t w1{}, w2{};
        if (p3 == 0)
        {
            const uint32_t p4 = slot::GetLayoutClass(n1, fr, xd, nd, 0x107f808u);
            q128 q1 = at<q128>(at<int32_t>(p4 + 316));
            w1 = q1.lo;
            w2 = q1.hi;
        }
        else
        {
            q128 q2 = at<q128>(p3 + 1136);
            w1 = q2.lo;
            w2 = q2.hi;
        }
        p1->q_0000 = q128{w1, w2};
        const uint32_t p5 = slot::GetLayoutClass(n1, fr, xd, nd, 0x107f81cu);
        p2->q_0000 = at<q128>(at<int32_t>(p5 + 308));
    }
    return 1;
}

// GAMEUTIL_get_new_velocity (0x107fa60)
float GAMEUTIL_get_new_velocity(float x1, float x2, float x3, float x4, float x5)
{
    float x6{}, x7{}, x8{}, x9{}, x10{};
    int32_t n1{};
    x6 = fin(x5);
    x7 = fin(x3);
    x8 = fin(x1);
    x9 = x8 - fin(x2);
    if (0.0f <= x9)
        x10 = x7 * x6;
    else
    {
        if (x9 >= 0.0f)
            n1 = x9 > 0.01f ? 0 : 1;
        else
            n1 = -x9 <= 0.01f ? 1 : 0;
        if (n1 != 1)
            goto L_107facc;
        x10 = x7 * x6;
    }
    x2 = x8 + x10;
L_107facc:;
    if (fin(x4) < fin(x2))
        return x4;
    return x2;
}

// GAMEUTIL_get_new_velocity_by_brake (0x107fae0)
float GAMEUTIL_get_new_velocity_by_brake(float x1, float x2, float x3, float x4)
{
    const float x5 = fin(x1);
    if (x5 < 0.0f)
        x1 = -x1;
    const float x6 = GAMEUTIL_get_new_velocity_by_brake_abs(x1, x2, x3, x4);
    if (0.0f <= x5)
        return x6;
    return -x6;
}

// GAMEUTIL_get_vector_velocity_by_diff_move3D (0x107fbf0)
void GAMEUTIL_get_vector_velocity_by_diff_move3D(gptr<S2711> p1, gptr<S2712> p2, gptr<S2713> p3, gptr<S2714> p4, float x1)
{
    const float x2 = fin(x1);
    if (x2 > 0.0f)
    {
        const float x3 = p4->f32_0004;
        const float x4 = p4->f32_0008;
        const float x5 = p4->f32_000c;
        const float x6 = p3->f32_0004;
        const float x7 = p3->f32_0008;
        p1->f32_0000 = fin(p4->f32_0000) - fin(p3->f32_0000);
        p1->f32_0004 = fin(x3) - fin(x6);
        p1->f32_0008 = fin(x4) - fin(x7);
        p1->f32_000c = x5;
        const float x8 = fdiv(1.0f, x2);
        const float x9 = p1->f32_0004;
        const float x10 = p1->f32_0008;
        const float x11 = p1->f32_000c;
        p1->f32_0000 = fin(p1->f32_0000) * x8;
        p1->f32_0004 = fin(x9) * x8;
        p1->f32_0008 = fin(x10) * x8;
        p1->f32_000c = x11;
        return;
    }
    p1->q_0000 = p2->q_0000;
}

// GAMEUTIL_get_move_limit_position (0x107fc50)
float GAMEUTIL_get_move_limit_position(gptr<S2715> p1, float x1, float x2, float x3, float x4)
{
    float x5{}, x6{}, x7{}, x8{}, x9{};
    x5 = fin(x4);
    x6 = fin(x1);
    x7 = fin(x2) - x6;
    x8 = fin(x3) * x5;
    if (x7 >= 0.0f)
    {
        if (x7 > x8)
            goto L_107fcc8;
    }
    else if (-x7 > x8)
        goto L_107fcc8;
    if (p1 == 0)
        return x2;
    if (x5 == 0.0f)
    {
        p1->f32_0000 = x3;
        return x2;
    }
    x9 = fdiv(x7, x5);
    if (x9 < 0.0f)
        x9 = -x9;
    p1->f32_0000 = x9;
    return x2;
L_107fcc8:;
    if (p1 != 0)
        p1->f32_0000 = x3;
    if (0.0f >= x7)
        return x6 - x8;
    return x6 + x8;
}

// GAMEUTIL_get_move_limit_position3D (0x107fcf0)
int32_t GAMEUTIL_get_move_limit_position3D(gptr<S2716> p1, int32_t n1, gptr<S2717> p2, gptr<S2718> p3, float x1, float x2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    const float x3 = fin(x2);
    const float x4 = fin(x1) * x3;
    at<q128>(fr) = p2->q_0000;
    const float x5 = p3->f32_0004;
    const float x6 = p3->f32_0008;
    const float x7 = p3->f32_000c;
    const float x8 = at<float>(fr + 4);
    const float x9 = at<float>(fr + 8);
    at<float>(fr + 16) = fin(p3->f32_0000) - fin(at<float>(fr));
    at<float>(fr + 20) = fin(x5) - fin(x8);
    at<float>(fr + 24) = fin(x6) - fin(x9);
    at<float>(fr + 28) = x7;
    const float x10 = fin(at<float>(fr + 16));
    const float x11 = fin(at<float>(fr + 20));
    const float x12 = fin(at<float>(fr + 24));
    const float x13 = x11 * x11;
    const float x14 = fin(asfloat((uint32_t)(asint(x10 * x10 + x13 + x12 * x12) | 0)));
    float x15 = x4 * x4;
    if (x14 > x15)
    {
        x15 = fdiv(x4, fsqrt(x14));
        const float x16 = at<float>(fr + 20);
        const float x17 = at<float>(fr + 24);
        const float x18 = at<float>(fr + 28);
        at<float>(fr + 32) = fin(at<float>(fr + 16)) * x15;
        at<float>(fr + 36) = fin(x16) * x15;
        at<float>(fr + 40) = fin(x17) * x15;
        at<float>(fr + 44) = x18;
        const float x19 = at<float>(fr + 4);
        const float x20 = at<float>(fr + 8);
        const float x21 = at<float>(fr + 12);
        const float x22 = at<float>(fr + 36);
        const float x23 = at<float>(fr + 40);
        p1->f32_0000 = fin(at<float>(fr)) + fin(at<float>(fr + 32));
        p1->f32_0004 = fin(x19) + fin(x22);
        p1->f32_0008 = fin(x20) + fin(x23);
        p1->f32_000c = x21;
        if (n1 != 0)
            at<float>(n1) = x1;
        r_f0 = x15;
        return 1;
    }
    p1->q_0000 = p3->q_0000;
    if (n1 != 0)
    {
        if (x3 == 0.0f)
        {
            at<float>(n1) = x1;
            x15 = 0.0f;
        }
        else
        {
            const float x24 = fin(at<float>(fr)) - fin(p1->f32_0000);
            const float x25 = fin(at<float>(fr + 4)) - fin(p1->f32_0004);
            const float x26 = fin(at<float>(fr + 8)) - fin(p1->f32_0008);
            x15 = fsqrt(1.0f * (x24 * x24) + 1.0f * (x25 * x25) + 1.0f * (x26 * x26));
            at<float>(n1) = fdiv(x15, x3);
        }
    }
    r_f0 = x15;
    return 0;
}

// GAMEUTIL_get_vel_limit_position (0x107fdf0)
float GAMEUTIL_get_vel_limit_position(float x1, float x2, float x3, float x4)
{
    const float x5 = fin(x1);
    const float x6 = fin(x3);
    if (0.0f > x6)
        return x2;
    const float x7 = fin(x2) - x5;
    const float x8 = x6 * fin(x4);
    if (x7 >= 0.0f)
    {
        if (x7 <= x8)
            return x2;
    }
    else if (-x7 <= x8)
        return x2;
    if (0.0f <= x7)
        return x5 + x8;
    return x5 - x8;
}

// GAMEUTIL_mul_ratio (0x107fed0)
float GAMEUTIL_mul_ratio(int32_t n1, float x1, float x2)
{
    const float x3 = fin(x1);
    const float x4 = fin(x2);
    if (n1 == 0)
        return x4 * x3;
    if (x4 <= 0.0f)
        return 0.0f;
    if (1.0f <= x4)
        return x1;
    return x4 * x3;
}

// GAMEUTIL_get_motion_kind (0x107ffb8)
int32_t GAMEUTIL_get_motion_kind(int32_t n1)
{
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x107ffc8u);
    if (p1 != 0)
        return at<int32_t>(p1 + 1400);
    return p1;
}

// GAMEUTIL_get_divide_vector_value (0x107ffe0)
void GAMEUTIL_get_divide_vector_value(gptr<S2729> p1, int32_t n1, int32_t n2, gptr<S2730> p2, gptr<S2731> p3, gptr<S2732> p4, gptr<S2733> p5)
{
    if (p1 != 0)
    {
        const float x1 = 0.0f + 1.0f;
        const float x2 = fin(p2->f32_0004) * fin(p3->f32_0004);
        p1->f32_0000 = asfloat((uint32_t)(asint(0.0f + fin(p2->f32_0000) * fin(p3->f32_0000) + x1 * x2 + x1 * (fin(p2->f32_0008) * fin(p3->f32_0008))) | 0));
    }
    if (n1 != 0)
    {
        const float x3 = 0.0f + 1.0f;
        const float x4 = fin(p2->f32_0004) * fin(p4->f32_0004);
        at<float>(n1) = asfloat((uint32_t)(asint(0.0f + fin(p2->f32_0000) * fin(p4->f32_0000) + x3 * x4 + x3 * (fin(p2->f32_0008) * fin(p4->f32_0008))) | 0));
    }
    if (n2 == 0)
        return;
    const float x5 = 0.0f + 1.0f;
    const float x6 = fin(p2->f32_0004) * fin(p5->f32_0004);
    at<float>(n2) = asfloat((uint32_t)(asint(0.0f + fin(p2->f32_0000) * fin(p5->f32_0000) + x5 * x6 + x5 * (fin(p2->f32_0008) * fin(p5->f32_0008))) | 0));
}

// GAMEUTIL_get_except_axis_vector (0x1080078)
int32_t GAMEUTIL_get_except_axis_vector(int32_t n1, int32_t n2, int32_t n3, float &r_f0)
{
    float x1{};
    const int32_t n4 = iosGetExceptAxisVector(n1, n2, n3, x1);
    r_f0 = x1;
    return n4;
}

// GAMEUTIL_convert_from_cos_to_linear_ratio (0x1080090)
float GAMEUTIL_convert_from_cos_to_linear_ratio(float x1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float x2{};
    slot::iosGetACosfExact(x1, fr, x2, nd, 0x10800a0u);
    return 1.0f - fdiv(fin(x2), 3.1415925f);
}

// GAMEUTIL_act_axis_rot_root_quaternion_abs (0x10801a8)
void GAMEUTIL_act_axis_rot_root_quaternion_abs(int32_t n1, gptr<S2737> p1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    z2c::SetQuaternionByAxisRotate(fr, (int16_t)(0 - toint(fdiv(fin(x1) * 32768.0f, 3.1415925f))), fr, p1->f32_0000, p1->f32_0004, p1->f32_0008);
    manager_sub_01082B58(n1, fr, fr);
}

// GAMEUTIL_is_between_value (0x1080290)
int32_t GAMEUTIL_is_between_value(int32_t n1, float x1, float x2, float x3)
{
    if (n1 != 1)
        return GAMEUTIL_is_between_pitch_and_pitch(x1, x2, x3);
    float xd{};
    return GAMEUTIL_is_between_yaw_and_yaw(x1, x2, x3, xd);
}

// GAMEUTIL_is_max_input (0x10802c0)
int32_t GAMEUTIL_is_max_input(float x1, float x2, float &r_f0)
{
    const float x3 = fin(x2);
    const float x4 = fin(x1);
    if (0.98999995f < x4 * x4 + x3 * x3)
    {
        r_f0 = 0.98999995f;
        return 1;
    }
    r_f0 = 0.98999995f;
    return 0;
}

// GAMEUTIL_increase_yaw_limit_clip (0x1080508)
int32_t GAMEUTIL_increase_yaw_limit_clip(int32_t n1, int32_t n2, float x1, float x2, float x3, float x4, uint32_t sp, float &r_f0)
{
    float x5{};
    const int32_t n3 = GAMEUTIL_increase_yaw_limit_clip_extend(n1, 1, 1, n2, x1, x2, x3, x4, sp, x5);
    r_f0 = x5;
    return n3;
}

// GAMEUTIL_increase_yaw_limit_clip_extend (0x1080528)
int32_t GAMEUTIL_increase_yaw_limit_clip_extend(gptr<S2751> p1, int32_t n1, int32_t n2, int32_t n3, float x1, float x2, float x3, float x4, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 80;
    at<int32_t>(fr) = 0;
    float x5{};
    uint32_t nd{};
    slot::GAMEUTIL_increase_yaw_limit_extend(fr, n1, n2, n3, x1, x2, x3, x4, fr, x5, nd, 0x108056cu);
    float xd{};
    const int32_t n4 = GAMEUTIL_is_between_yaw_and_yaw(x5, x3, x4, xd);
    if (n4 == 0)
    {
        const float x6 = GAMEUTIL_get_difference_yaw_and_yaw(x5, x3);
        const float x7 = GAMEUTIL_get_difference_yaw_and_yaw(x5, x4);
        if (fin(x6) > fin(x7))
        {
            if (n2 == 1)
            {
                at<int32_t>(fr) = n2;
                x5 = x4;
            }
        }
        else if (n1 == 1)
        {
            at<int32_t>(fr) = n1;
            x5 = x3;
        }
    }
    const int32_t n5 = at<int32_t>(fr);
    if (p1 == 0)
    {
        r_f0 = x5;
        return n5;
    }
    p1->i32_0000 = n5;
    r_f0 = x5;
    return n5;
}

// GAMEUTIL_get_limit_clip_yaw_abs (0x1080610)
int32_t GAMEUTIL_get_limit_clip_yaw_abs(gptr<S2752> p1, float x1, float x2, float x3, float x4, float &r_f0)
{
    float xd{};
    int32_t n1 = GAMEUTIL_is_between_yaw_and_yaw_extend_abs(x1, x2, x3, x4, xd);
    int32_t n2{};
    if (n1 != 0)
        n2 = 0;
    else
    {
        float x5{};
        n1 = GAMEUTIL_get_move_radi_from_yaw1_to_yaw2(x2, x1, x5);
        if (0.0f > fin(x5))
            x3 = x4;
        n2 = 1;
        x1 = x3;
    }
    if (p1 != 0)
    {
        p1->i32_0000 = n2;
        r_f0 = x1;
        return n1;
    }
    r_f0 = x1;
    return n1;
}

// GAMEUTIL_increase_pitch_limit_clip (0x10807e0)
int32_t GAMEUTIL_increase_pitch_limit_clip(gptr<S2767> p1, int32_t n1, float x1, float x2, float x3, float x4, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    float x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{};
    int32_t n2{}, n3{}, n4{};
    x5 = fin(x1);
    x6 = fin(x4);
    x7 = fin(x3);
    x8 = fin(x2);
    at<int32_t>(fr) = 0;
    if (x8 >= 0.0f)
        n2 = x8 > 0.0001f ? 0 : 1;
    else
        n2 = fin(-x2) <= 0.0001f ? 1 : 0;
    if (n2 != 0)
        n3 = 0;
    else
    {
        if (1.4835298f >= x7)
        {
            if (x6 < -1.4835298f)
            {
                x9 = x3;
                x10 = -1.4835298f;
            }
            else
            {
                x9 = x3;
                x10 = x4;
            }
        }
        else
        {
            x9 = 1.4835298f;
            x10 = x4;
        }
        x11 = fin(x10);
        x12 = fin(x9);
        if (x12 >= x5)
        {
            if (x5 >= x11)
            {
                x1 = x5 + x8;
                if (x12 < x1)
                    x1 = x9;
                else if (x1 < x11)
                    x1 = x10;
                n3 = 1;
            }
            else if (0.0f >= x8)
                n3 = 0;
            else
            {
                x1 = x5 + x8;
                if (x11 >= x1 || n1 == 0)
                    n3 = 1;
                else
                {
                    n3 = 1;
                    x1 = x10;
                }
            }
        }
        else if (x8 >= 0.0f)
            n3 = 0;
        else
        {
            x1 = x5 + x8;
            if (x1 >= x12 || n1 == 0)
                n3 = 1;
            else
            {
                n3 = 1;
                x1 = x9;
            }
        }
    }
    x13 = fin(x1);
    if (fr != 0)
        at<int32_t>(fr) = n3;
    if (x7 >= x13)
    {
        if (x13 >= x6)
            goto L_1080954;
        x3 = x4;
    }
    at<int32_t>(fr) = 1;
    x1 = x3;
L_1080954:;
    n4 = at<int32_t>(fr);
    if (p1 == 0)
    {
        r_f0 = x1;
        return n4;
    }
    p1->i32_0000 = n4;
    r_f0 = x1;
    return n4;
}

// GAMEUTIL_get_difference_yaw_and_yaw_extend (0x10809b0)
float GAMEUTIL_get_difference_yaw_and_yaw_extend(gptr<S2588> p1, int32_t n1, float x1, float x2, float x3)
{
    const float x4 = fin(x3);
    const float x5 = fin(x1);
    const float x6 = fin(x2);
    float x7 = x6 - x5;
    if (x7 < 0.0f)
        x7 = -x7;
    if (3.1415925f < x7)
        x7 = 6.283185f - x7;
    int32_t n2{};
    if (n1 != 1)
        n2 = 1;
    else
    {
        float xd{};
        const int32_t n3 = GAMEUTIL_is_between_yaw_and_yaw(x3, x1, x2, xd);
        if (n3 != 0)
            n2 = 1;
        else
        {
            float x8 = x4 - x5;
            if (x8 < 0.0f)
                x8 = -x8;
            float x9 = x4 - x6;
            if (3.1415925f < x8)
                x8 = 6.283185f - x8;
            if (x9 < 0.0f)
                x9 = -x9;
            if (3.1415925f < x9)
                x9 = 6.283185f - x9;
            if (x9 < x8)
                x8 = x9;
            if (3.1415925f >= x7 + x8)
                n2 = 1;
            else
            {
                n2 = 0;
                x7 = 6.283185f - x7;
            }
        }
    }
    if (p1 != 0)
    {
        p1->i32_0000 = n2;
        return x7;
    }
    return x7;
}

// GAMEUTIL_get_move_radi_from_yaw1_to_yaw2 (0x1080b28)
int32_t GAMEUTIL_get_move_radi_from_yaw1_to_yaw2(float x1, float x2, float &r_f0)
{
    const float x3 = fin(x1);
    const float x4 = fin(x2);
    float x5 = x4 - x3;
    if (x5 < 0.0f)
        x5 = -x5;
    const uint32_t n1 = x4 >= x3 ? 1 : 0;
    int32_t n2{};
    if (3.1415925f >= x5)
        n2 = n1;
    else
    {
        n2 = (int32_t)(n1 == 0);
        x5 = 6.283185f - x5;
    }
    if (n2 != 0)
    {
        r_f0 = x5;
        return n2;
    }
    x5 = -x5;
    r_f0 = x5;
    return n2;
}

// GAMEUTIL_is_between_yaw_and_yaw (0x1080b98)
int32_t GAMEUTIL_is_between_yaw_and_yaw(float x1, float x2, float x3, float &r_f0)
{
    const float x4 = fin(x1);
    const float x5 = fin(x3);
    const float x6 = fin(x2);
    const float x7 = x6 - x5;
    uint32_t n1{};
    float x8{};
    if (x7 >= 0.0f)
    {
        if (3.1415925f < x7)
        {
            n1 = 1;
            x8 = 3.1415925f;
        }
        else
        {
            n1 = 0;
            x8 = 3.1415925f;
        }
    }
    else if (x7 < -3.1415925f)
    {
        n1 = 1;
        x8 = -3.1415925f;
    }
    else
    {
        n1 = 0;
        x8 = -3.1415925f;
    }
    if ((x6 <= x4 && x4 <= x5) || (x5 <= x4 && x4 <= x6))
    {
        r_f0 = x8;
        return (int32_t)(n1 == 0);
    }
    r_f0 = x8;
    return (int32_t)(n1 != 0);
}

// GAMEUTIL_is_between_yaw_and_yaw_extend_abs (0x1080c28)
int32_t GAMEUTIL_is_between_yaw_and_yaw_extend_abs(float x1, float x2, float x3, float x4, float &r_f0)
{
    float x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{};
    uint32_t n1{}, n4{};
    int32_t n2{}, n5{};
    x5 = fin(x4);
    x6 = fin(x1);
    x7 = fin(x3);
    x8 = fin(x2);
    x9 = x8 - x7;
    if (x9 >= 0.0f)
    {
        if (3.1415925f < x9)
        {
            n1 = 1;
            x10 = 3.1415925f;
        }
        else
        {
            n1 = 0;
            x10 = 3.1415925f;
        }
    }
    else if (x9 < -3.1415925f)
    {
        n1 = 1;
        x10 = -3.1415925f;
    }
    else
    {
        n1 = 0;
        x10 = -3.1415925f;
    }
    if (x8 > x6 || x6 > x7)
    {
        n2 = (int32_t)(n1 != 0);
        if (x7 <= x6)
        {
            if (x6 > x8)
                goto L_1080cb0;
            n2 = (int32_t)(n1 == 0);
        }
    }
    else
        n2 = (int32_t)(n1 == 0);
L_1080cb0:;
    if (n2 == 1)
    {
        r_f0 = x10;
        return 1;
    }
    x11 = x8 - x5;
    if (x11 >= 0.0f)
    {
        if (3.1415925f < x11)
        {
            n4 = 1;
            x10 = 3.1415925f;
        }
        else
        {
            n4 = 0;
            x10 = 3.1415925f;
        }
    }
    else if (x11 < -3.1415925f)
    {
        n4 = 1;
        x10 = -3.1415925f;
    }
    else
    {
        n4 = 0;
        x10 = -3.1415925f;
    }
    if (x8 > x6 || x6 > x5)
    {
        n5 = (int32_t)(n4 != 0);
        if (x5 <= x6)
        {
            if (x6 > x8)
                goto L_1080d44;
            n5 = (int32_t)(n4 == 0);
            goto L_1080d44;
        }
    }
    else
        n5 = (int32_t)(n4 == 0);
L_1080d44:;
    if (n5 != 1)
    {
        r_f0 = x10;
        return 0;
    }
    r_f0 = x10;
    return 1;
}

// GAMEUTIL_is_inside_of_region_yaw (0x1080d98)
int32_t GAMEUTIL_is_inside_of_region_yaw(gptr<S2583> p1, gptr<S2584> p2, float x1, float x2, float x3)
{
    const float x4 = fin(x1);
    const float x5 = fin(x2);
    const float x6 = fin(x3) * 0.5f;
    float x7{};
    int32_t n1{};
    if (x6 >= 0.0f)
    {
        x7 = -x6;
        n1 = x6 > 0.0001f ? 0 : 1;
    }
    else
    {
        x7 = -x6;
        n1 = x7 <= 0.0001f ? 1 : 0;
    }
    const float x8 = n1 != 0 ? x2 : manager_sub_01082BD8(x5 + x6);
    const float x9 = fin(x8);
    int32_t n2{};
    if (x7 >= 0.0f)
        n2 = x7 > 0.0001f ? 0 : 1;
    else
        n2 = x6 <= 0.0001f ? 1 : 0;
    if (n2 == 0)
        x2 = manager_sub_01082BD8(x5 + x7);
    const float x10 = fin(x2);
    if (p1 != 0)
        p1->f32_0000 = x8;
    if (p2 != 0)
        p2->f32_0000 = x2;
    const float x11 = x9 - x10;
    uint32_t n3{};
    if (x11 >= 0.0f)
        n3 = 3.1415925f < x11 ? 1 : 0;
    else
        n3 = x11 < -3.1415925f ? 1 : 0;
    if (x9 > x4 || x4 > x10)
    {
        if (x10 > x4 || x4 > x9)
            return (int32_t)(n3 != 0);
        return (int32_t)(n3 == 0);
    }
    return (int32_t)(n3 == 0);
}

// GAMEUTIL_is_reach_aim_yaw_angle (0x1080f50)
int32_t GAMEUTIL_is_reach_aim_yaw_angle(gptr<S2802> p1, float x1, float x2, float x3)
{
    float x4{}, x5{}, x6{}, x7{}, x8{};
    uint32_t n1{};
    int32_t n2{}, n3{};
    x4 = fin(x3);
    x5 = fin(x2);
    x6 = fin(x1);
    x7 = x6 - x5;
    if (x7 >= 0.0f)
        n1 = 3.1415925f < x7 ? 1 : 0;
    else
        n1 = x7 < -3.1415925f ? 1 : 0;
    if (x6 > x4 || x4 > x5)
    {
        n2 = (int32_t)(n1 != 0);
        if (x5 <= x4)
        {
            if (x4 > x6)
                goto L_1080fd8;
            n2 = (int32_t)(n1 == 0);
        }
    }
    else
        n2 = (int32_t)(n1 == 0);
L_1080fd8:;
    if (n2 != 1)
    {
        x8 = x4 - x5;
        if (x8 < 0.0f)
            x8 = -x8;
        if (3.1415925f < x8)
            x8 = 6.283185f - x8;
        if (x8 >= 0.0f)
            n3 = x8 > 0.0001f ? 0 : 1;
        else
            n3 = -x8 <= 0.0001f ? 1 : 0;
        if (n3 != 1)
        {
            if (p1 != 0)
            {
                p1->f32_0000 = x2;
                return 0;
            }
            return 0;
        }
    }
    if (p1 != 0)
    {
        p1->f32_0000 = x3;
        return 1;
    }
    return 1;
}

// GAMEUTIL_is_reach_aim_pitch_angle (0x1081090)
int32_t GAMEUTIL_is_reach_aim_pitch_angle(gptr<S2803> p1, float x1, float x2, float x3)
{
    float x4{}, x5{}, x6{}, x7{};
    int32_t n1{}, n2{};
    x4 = fin(x2);
    x5 = fin(x3);
    x6 = fin(x1);
    if (x6 > x5 || x5 > x4)
    {
        if (x4 <= x5)
        {
            if (x5 > x6)
            {
                n1 = 0;
                goto L_10810cc;
            }
            n1 = 1;
            goto L_10810cc;
        }
        n1 = 0;
    }
    else
        n1 = 1;
L_10810cc:;
    if (n1 != 1)
    {
        x7 = x5 - x4;
        if (x7 < 0.0f)
            x7 = -x7;
        if (x7 >= 0.0f)
            n2 = x7 > 0.0001f ? 0 : 1;
        else
            n2 = -x7 <= 0.0001f ? 1 : 0;
        if (n2 != 1)
        {
            if (p1 != 0)
            {
                p1->f32_0000 = x2;
                return 0;
            }
            return 0;
        }
    }
    if (p1 != 0)
    {
        p1->f32_0000 = x3;
        return 1;
    }
    return 1;
}

// GAMEUTIL_near_to_aim_yaw_angle (0x1081158)
int32_t GAMEUTIL_near_to_aim_yaw_angle(gptr<S2596> p1, gptr<S2597> p2, float x1, float x2, float x3, float &r_f0)
{
    float x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{};
    int32_t n1{}, n3{}, n4{};
    uint32_t n2{};
    x4 = fin(x3);
    x5 = fin(x1);
    n1 = GAMEUTIL_inc_or_dec_for_near_to_aim_yaw(p1, x1, x2, x3);
    if (p2 != 0)
        p2->i32_0000 = n1;
    x6 = p1->f32_0000;
    x7 = fin(x6);
    x8 = x5 - x7;
    if (x8 >= 0.0f)
    {
        if (3.1415925f < x8)
        {
            n2 = 1;
            x9 = 3.1415925f;
        }
        else
        {
            n2 = 0;
            x9 = 3.1415925f;
        }
    }
    else if (x8 < -3.1415925f)
    {
        n2 = 1;
        x9 = -3.1415925f;
    }
    else
    {
        n2 = 0;
        x9 = -3.1415925f;
    }
    if (x5 > x4 || x4 > x7)
    {
        n3 = (int32_t)(n2 != 0);
        if (x7 <= x4)
        {
            if (x4 > x5)
                goto L_1081218;
            n3 = (int32_t)(n2 == 0);
        }
    }
    else
        n3 = (int32_t)(n2 == 0);
L_1081218:;
    if (n3 == 1)
        p1->f32_0000 = x3;
    else
    {
        x10 = x4 - x7;
        if (x10 < 0.0f)
            x10 = -x10;
        if (3.1415925f >= x10)
            x9 = 3.1415925f;
        else
        {
            x10 = 6.283185f - x10;
            x9 = 6.283185f;
        }
        if (x10 >= 0.0f)
            n4 = x10 > 0.0001f ? 0 : 1;
        else
        {
            x9 = -x10;
            n4 = x9 <= 0.0001f ? 1 : 0;
        }
        if (n4 != 1)
        {
            p1->f32_0000 = x6;
            r_f0 = x9;
            return 0;
        }
        p1->f32_0000 = x3;
    }
    r_f0 = x9;
    return 1;
}

// GAMEUTIL_near_to_aim_pitch_angle (0x10812d8)
void GAMEUTIL_near_to_aim_pitch_angle(gptr<S2596> p1, gptr<S2804> p2, int32_t n1, float x1, float x2, float x3, float x4, float x5)
{
    float x6{}, x7{}, x8{}, x9{}, x10{};
    int32_t n2{}, n3{}, n4{};
    x6 = fin(x3);
    x7 = fin(x1);
    n2 = GAMEUTIL_inc_or_dec_for_near_to_aim_pitch(p1, n1, x1, x2, x3, x4, x5);
    if (p2 != 0)
        p2->i32_0000 = n2;
    x8 = p1->f32_0000;
    x9 = fin(x8);
    if (x7 > x6 || x6 > x9)
    {
        if (x9 <= x6)
        {
            if (x6 > x7)
            {
                n3 = 0;
                goto L_108134c;
            }
            n3 = 1;
            goto L_108134c;
        }
        n3 = 0;
    }
    else
        n3 = 1;
L_108134c:;
    if (n3 == 1)
        p1->f32_0000 = x3;
    else
    {
        x10 = x6 - x9;
        if (x10 < 0.0f)
            x10 = -x10;
        if (x10 >= 0.0f)
            n4 = x10 > 0.0001f ? 0 : 1;
        else
            n4 = -x10 <= 0.0001f ? 1 : 0;
        if (n4 != 1)
        {
            p1->f32_0000 = x8;
            return;
        }
        p1->f32_0000 = x3;
    }
}

// GAMEUTIL_get_yaw_matrix (0x10813e0)
int32_t GAMEUTIL_get_yaw_matrix(int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    float x2{};
    const int32_t n2 = iosRotMatrixY(n1, x1, sp, x2);
    r_f0 = x2;
    return n2;
}

// GAMEUTIL_get_direction_by_yaw (0x10814f8)
void GAMEUTIL_get_direction_by_yaw(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    float xd{};
    iosRotMatrixY(fr, x1, fr, xd);
    uint32_t nd{};
    slot::iosApplyRotMatrix(n1, fr, g::a_001e0fc0, xd, nd, 0x1081524u);
}

// GAMEUTIL_get_yaw_by_direction (0x1081678)
float GAMEUTIL_get_yaw_by_direction(gptr<S2806> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    float x1{};
    uint32_t nd{};
    slot::iosGetACosfExact(p1->f32_0008, fr, x1, nd, 0x1081690u);
    if (fin(p1->f32_0000) < 0.0f)
        return -x1;
    return x1;
}

// GAMEUTIL_is_yaw_pitch_get_direction (0x10817c8)
int32_t GAMEUTIL_is_yaw_pitch_get_direction(gptr<S1105> p1, float &r_f0)
{
    const float x1 = fin(p1->f32_0004);
    if (x1 >= 0.0f)
    {
        if (x1 > 0.9999f)
        {
            r_f0 = 0.9999f;
            return 0;
        }
        r_f0 = 0.9999f;
        return 1;
    }
    if (-0.9999f <= x1)
    {
        r_f0 = -0.9999f;
        return 1;
    }
    r_f0 = -0.9999f;
    return 0;
}

// GAMEUTIL_get_interp_yaw (0x1081828)
float GAMEUTIL_get_interp_yaw(float x1, float x2, float x3)
{
    const float x4 = fin(x1);
    const float x5 = fin(x2);
    const float x6 = fin(x3);
    if (x6 <= 0.0f)
        return x1;
    if (1.0f <= x6)
        return x2;
    float x7 = x5 - x4;
    if (x7 < 0.0f)
        x7 = -x7;
    const uint32_t n1 = x5 >= x4 ? 1 : 0;
    int32_t n2{};
    if (3.1415925f >= x7)
        n2 = n1;
    else
    {
        n2 = (int32_t)(n1 == 0);
        x7 = 6.283185f - x7;
    }
    if (n2 == 0)
        x7 = -x7;
    const float x8 = x6 * x7;
    int32_t n3{};
    if (x8 >= 0.0f)
        n3 = x8 > 0.0001f ? 0 : 1;
    else
        n3 = -x8 <= 0.0001f ? 1 : 0;
    if (n3 != 0)
        return x1;
    x1 = manager_sub_01082BD8(x4 + x8);
    return x1;
}

// GAMEUTIL_get_pitch_radi (0x1081920)
float GAMEUTIL_get_pitch_radi(gptr<S2823> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    float x1{};
    uint32_t nd{};
    slot::iosGetACosfExact(p1->f32_0008, fr, x1, nd, 0x1081938u);
    if (fin(p1->f32_0004) < 0.0f)
        x1 = -x1;
    const float x2 = fin(x1);
    if (1.4835298f >= x2)
    {
        if (x2 < -1.4835298f)
            return -1.4835298f;
        return x1;
    }
    return 1.4835298f;
}

// GAMEUTIL_get_pitch_dir (0x10819a0)
int32_t GAMEUTIL_get_pitch_dir(gptr<S2824> p1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 80;
    float x2{}, x3{}, x4{}, x5{}, xd{};
    int32_t n1{}, n2{};
    uint32_t nd{};
    x2 = fin(x1);
    if (x2 >= 0.0f)
    {
        if (x2 > 0.0001f)
        {
            n1 = 0;
            x3 = 0.0f;
        }
        else
        {
            n1 = 1;
            x3 = 0.0f;
        }
    }
    else
    {
        x3 = -x1;
        n1 = fin(x3) <= 0.0001f ? 1 : 0;
    }
    if (n1 != 1)
    {
        if (1.4835298f < x2)
            x4 = 1.4835298f;
        else
        {
            if (x2 >= -1.4835298f)
            {
                x5 = -x1;
                goto L_1081a48;
            }
            x4 = -1.4835298f;
        }
        x5 = -x4;
L_1081a48:;
        iosRotMatrixX(fr, x5, fr, xd);
        n2 = slot::iosApplyRotMatrix(p1, fr, g::a_001e0fc0, x3, nd, 0x1081a64u);
        r_f0 = x3;
        return n2;
    }
    p1->q_0000 = g::q_001e0fc0;
    r_f0 = x3;
    return g::a_001e0fc0;
}

// GAMEUTIL_act_yaw_rot (0x1081d20)
int32_t GAMEUTIL_act_yaw_rot(gptr<S2830> p1, gptr<S1105> p2, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 96;
    const float x2 = fin(x1);
    int32_t n1{};
    float x3{};
    if (x2 >= 0.0f)
    {
        if (x2 > 0.0001f)
        {
            n1 = 0;
            x3 = 0.0f;
        }
        else
        {
            n1 = 1;
            x3 = 0.0f;
        }
    }
    else
    {
        x3 = -x1;
        n1 = fin(x3) <= 0.0001f ? 1 : 0;
    }
    if (n1 != 1)
    {
        float xd{};
        iosRotMatrixY(fr, x1, fr, xd);
        uint32_t nd{};
        slot::iosApplyRotMatrix(p1, fr, p2, x3, nd, 0x1081db0u);
        r_f0 = x3;
        return 1;
    }
    p1->q_0000 = p2->q_0000;
    r_f0 = x3;
    return 0;
}

// GAMEUTIL_get_difference_radi_yaw_dir (0x1082360)
float GAMEUTIL_get_difference_radi_yaw_dir(gptr<S2840> p1, int32_t n1, uint32_t sp)
{
    const float x1 = 0.0f + 1.0f;
    const float x2 = fin(p1->f32_0004) * fin(at<float>(n1 + 4));
    uint32_t nd{};
    float x3{};
    slot::iosGetACosfExact(asfloat((uint32_t)(asint(0.0f + fin(p1->f32_0000) * fin(at<float>(n1)) + x1 * x2 + x1 * (fin(p1->f32_0008) * fin(at<float>(n1 + 8)))) | 0)), sp, x3, nd, 0x0u);
    return x3;
}

// GAMEUTIL_get_difference_radi_pitch_dir (0x1082398)
int32_t GAMEUTIL_get_difference_radi_pitch_dir(gptr<S2841> p1, int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    const float x1 = 0.0f + 1.0f;
    const float x2 = fin(p1->f32_0004) * fin(at<float>(n1 + 4));
    uint32_t nd{};
    float x3{};
    const int32_t n2 = slot::iosGetACosfExact(asfloat((uint32_t)(asint(0.0f + fin(p1->f32_0000) * fin(at<float>(n1)) + x1 * x2 + x1 * (fin(p1->f32_0008) * fin(at<float>(n1 + 8)))) | 0)), fr, x3, nd, 0x10823ccu);
    r_f0 = x3;
    return n2;
}

// GAMEUTIL_is_inside (0x1082a90)
int32_t GAMEUTIL_is_inside(gptr<S2854> p1, gptr<S1839> p2, gptr<S1839> p3, float x1, float x2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 80;
    const float x3 = fin(x1) + fin(x2);
    if (p1->i32_0000 == 0)
    {
        q128 q1 = p3->q_0000;
        at<q128>(fr) = p2->q_0000;
        at<q128>(fr + 16) = q1;
    }
    else
    {
        float xd{};
        iosGetExceptAxisVector(fr, p2, (uint32_t)p1 + 16, xd);
        iosGetExceptAxisVector(fr + 16, p3, (uint32_t)p1 + 16, xd);
    }
    const uint32_t p4 = fr;
    const uint32_t p5 = fr + 16;
    const float x4 = fin(at<float>(p4)) - fin(at<float>(p5));
    const float x5 = fin(at<float>(p4 + 4)) - fin(at<float>(p5 + 4));
    const float x6 = fin(at<float>(p4 + 8)) - fin(at<float>(p5 + 8));
    const float x7 = x5 * x5;
    const float x8 = asfloat((uint32_t)(asint(x4 * x4 + x7 + x6 * x6) | 0));
    int32_t n1{};
    if (fin(x8) <= x3 * x3)
    {
        n1 = 1;
        r_f0 = x8;
        return n1;
    }
    n1 = 0;
    r_f0 = x8;
    return n1;
}

// manager_sub_01082B58 (0x1082b58)
int32_t manager_sub_01082B58(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::GetCharacterClass(n1, xd, nd, 0x1082b74u);
    if (n3 == 0)
    {
        const int32_t n4 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1082ba0u);
        if (n4 == 0)
            return n4;
        return SetLayoutClassRootQuaternion(n4, n2, sp);
    }
    return slot::SetCharacterClassRootQuaternionWithInterpolationGeometry(n3, n2, sp, xd, nd, 0x0u);
}

// manager_sub_01082BD8 (0x1082bd8)
float manager_sub_01082BD8(float x1)
{
    const float x2 = fin(x1);
    if (x2 > 3.1415925f || -3.1415925f > x2)
    {
        x1 = x2 - (float)toint(fdiv(x2, 6.283185f)) * 6.283185f;
        if (3.1415925f >= x1)
        {
            if (x1 < -3.1415925f)
                return x1 + 6.283185f;
            return x1;
        }
        return x1 - 6.283185f;
    }
    return x1;
}

// manager_sub_01082C78 (0x1082c78)
float manager_sub_01082C78(float x1)
{
    const float x2 = fin(x1);
    int32_t n1{};
    if (x2 >= 0.0f)
        n1 = x2 > 0.0001f ? 0 : 1;
    else
        n1 = fin(-x1) <= 0.0001f ? 1 : 0;
    if (n1 == 0)
        return x1;
    return 1.0f;
}

// manager_sub_01082CD8 (0x1082cd8)
float manager_sub_01082CD8(float x1, float x2, float x3)
{
    const float x4 = fin(x3);
    int32_t n1{};
    if (x4 >= 0.0f)
        n1 = x4 > 0.0001f ? 0 : 1;
    else
        n1 = fin(-x3) <= 0.0001f ? 1 : 0;
    if (n1 == 0)
        return x1;
    return x2;
}

// initmanager (0x1082d30)
void initmanager(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    tick(8);
    dsysInit(fr);
    tick(8);
    InitBinarySize();
    tick(8);
    sheetMgrInit(fr);
    uint32_t nd{};
    float xd{};
    slot::initSoundManager(0, 0, 0, 0, 0, fr, xd, nd, 0x1082d58u);
    slot::adpcmMgrInit(fr, xd, nd, 0x1082d60u);
    const int32_t n1 = slot::iosCreatePartition(g::a_001e0c88, 104857, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1082d74u);
    g::i32_01186250 = n1;
    slot::init_camera_context_manager(fr, xd, nd, 0x1082d80u);
    slot::init_wind_manager(slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1082d88u);
    slot::init_particle_manager(slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1082d90u);
    InitDamageLetter();
}

}

#ifndef NB_UNITTEST // the function table's entries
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
void div_0x1dd4b0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1dd4b0u); e.sl(2, nb::div_(e.i(4), e.i(5), e.i(29))); }
void lift_d1::powf_lift(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1dda28u); float r1; e.si(2, nb::powf_(e.f(12), e.f(13), e.i(29), r1)); e.sf(0, r1); }
void powf_0x1dda28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::powf_lift(m, c, r); }
void ps2___ieee754_sqrt_0x1dda58(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1dda58u); e.sl(2, nb::__ieee754_sqrt(e.l(4), e.l(21))); }
void ps2___ieee754_powf_0x1de8f0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1de8f0u); float r1; e.si(2, nb::__ieee754_powf(e.f(12), e.f(13), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_0107B2C8_0x107b2c8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107b2c8u); nb::manager_sub_0107B2C8(e.i(29)); }
void a7ad::DEBUG_get_cur_using_anb_file_name(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107b8d0u); e.si(2, nb::DEBUG_get_cur_using_anb_file_name(e.i(4), e.i(5))); }
void DEBUG_get_cur_using_anb_file_name_0x107b8d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::DEBUG_get_cur_using_anb_file_name(m, c, r); }
void DEBUG_disp_object_info_0x107b9e8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107b9e8u); nb::DEBUG_disp_object_info(e.i(4), e.i(5), e.f(12), e.f(13), e.f(14), e.i(29)); }
void DEBUG_disp_ray_0x107bd38(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107bd38u); e.si(2, nb::DEBUG_disp_ray(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.f(12), e.i(29))); }
void DEBUG_disp_collision_attribute_info_0x107c260(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107c260u); e.sf(0, nb::DEBUG_disp_collision_attribute_info(e.l(4), e.i(5), e.f(12), e.f(13), e.f(14), e.i(29))); }
void DEBUG_disp_center_collision_attribute_info_0x107c558(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107c558u); e.si(2, nb::DEBUG_disp_center_collision_attribute_info(e.l(4), e.i(5), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void a6ad::doit_debug_utility(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107c6c0u); nb::doit_debug_utility(e.f(12)); }
void doit_debug_utility_0x107c6c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::doit_debug_utility(m, c, r); }
void disp_debug_utility_0x107c718(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107c718u); nb::disp_debug_utility(e.i(29)); }
void a6ad::DEBUG_set_update_position_method_pointer(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107c750u); e.si(2, nb::DEBUG_set_update_position_method_pointer(e.i(4))); }
void DEBUG_set_update_position_method_pointer_0x107c750(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::DEBUG_set_update_position_method_pointer(m, c, r); }
void DEBUG_update_position_0x107c770(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107c770u); e.sf(0, nb::DEBUG_update_position(e.i(4), e.i(5), e.f(0), e.i(29))); }
void a6ad::DEBUG_get_2d_font_disp_position(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107c7c8u); nb::DEBUG_get_2d_font_disp_position(e.i(4), e.i(5), e.f(12), e.f(13)); }
void DEBUG_get_2d_font_disp_position_0x107c7c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::DEBUG_get_2d_font_disp_position(m, c, r); }
void a6ad::DEBUG_get_2d_font_default_height_offset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107c888u); e.sf(0, nb::DEBUG_get_2d_font_default_height_offset()); }
void DEBUG_get_2d_font_default_height_offset_0x107c888(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::DEBUG_get_2d_font_default_height_offset(m, c, r); }
void a6ad::DEBUG_get_cntrl_mode_name(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107c8c0u); e.si(2, nb::DEBUG_get_cntrl_mode_name(e.i(4), e.i(5))); }
void DEBUG_get_cntrl_mode_name_0x107c8c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::DEBUG_get_cntrl_mode_name(m, c, r); }
void a6ad::DEBUG_get_latest_motion_name(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107c8f8u); e.si(2, nb::DEBUG_get_latest_motion_name(e.i(4), e.i(5))); }
void DEBUG_get_latest_motion_name_0x107c8f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::DEBUG_get_latest_motion_name(m, c, r); }
void a7ad::DEBUG_get_parent_layout_name(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107ca20u); e.si(2, nb::DEBUG_get_parent_layout_name(e.i(4), e.i(5), e.i(29))); }
void DEBUG_get_parent_layout_name_0x107ca20(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::DEBUG_get_parent_layout_name(m, c, r); }
void DEBUG_disp_region_object_0x107ca68(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107ca68u); e.sf(0, nb::DEBUG_disp_region_object(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void DEBUG_disp_collision_attribute_info_extend_0x107cd98(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107cd98u); nb::DEBUG_disp_collision_attribute_info_extend(e.i(4), e.i(5), e.f(12), e.f(13), e.f(14), e.i(29)); }
void DEBUG_disp_collision_name_0x107ce88(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107ce88u); e.sf(0, nb::DEBUG_disp_collision_name(e.i(4), e.i(5), e.f(12), e.f(13), e.f(14), e.i(29))); }
void a7ad::GAMEUTIL_get_limit_clip_yaw_rel(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107d1b8u); float r1; e.si(2, nb::GAMEUTIL_get_limit_clip_yaw_rel(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), r1)); e.sf(0, r1); }
void GAMEUTIL_get_limit_clip_yaw_rel_0x107d1b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::GAMEUTIL_get_limit_clip_yaw_rel(m, c, r); }
void lift_d1::GAMEUTIL_get_move_radi_from_yaw1_to_yaw2_extend(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107d2c8u); e.sf(0, nb::GAMEUTIL_get_move_radi_from_yaw1_to_yaw2_extend(e.i(4), e.i(5), e.f(12), e.f(13), e.f(14), e.i(29))); }
void GAMEUTIL_get_move_radi_from_yaw1_to_yaw2_extend_0x107d2c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_move_radi_from_yaw1_to_yaw2_extend(m, c, r); }
void a6ad::GAMEUTIL_is_between_yaw_and_yaw_extend_rel(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107d4c8u); float r1; e.si(2, nb::GAMEUTIL_is_between_yaw_and_yaw_extend_rel(e.f(12), e.f(13), e.f(14), e.f(15), r1)); e.sf(0, r1); }
void GAMEUTIL_is_between_yaw_and_yaw_extend_rel_0x107d4c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GAMEUTIL_is_between_yaw_and_yaw_extend_rel(m, c, r); }
void lift_d1::GAMEUTIL_is_inside_of_region_pitch(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107d5c8u); e.si(2, nb::GAMEUTIL_is_inside_of_region_pitch(e.i(4), e.i(5), e.f(12), e.f(13), e.f(14))); }
void GAMEUTIL_is_inside_of_region_pitch_0x107d5c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_is_inside_of_region_pitch(m, c, r); }
void lift_d1::GAMEUTIL_inc_or_dec_for_near_to_aim_yaw(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107d848u); e.si(2, nb::GAMEUTIL_inc_or_dec_for_near_to_aim_yaw(e.i(4), e.f(12), e.f(13), e.f(14))); }
void GAMEUTIL_inc_or_dec_for_near_to_aim_yaw_0x107d848(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_inc_or_dec_for_near_to_aim_yaw(m, c, r); }
void lift_d1::GAMEUTIL_inc_or_dec_for_near_to_aim_pitch(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107da28u); e.si(2, nb::GAMEUTIL_inc_or_dec_for_near_to_aim_pitch(e.i(4), e.i(5), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16))); }
void GAMEUTIL_inc_or_dec_for_near_to_aim_pitch_0x107da28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_inc_or_dec_for_near_to_aim_pitch(m, c, r); }
void lift_d1::GAMEUTIL_get_interp_pitch(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107dd80u); e.sf(0, nb::GAMEUTIL_get_interp_pitch(e.f(12), e.f(13), e.f(14))); }
void GAMEUTIL_get_interp_pitch_0x107dd80(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_interp_pitch(m, c, r); }
void a9ad::GAMEUTIL_act_pitch_rot(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107e0d8u); e.si(2, nb::GAMEUTIL_act_pitch_rot(e.i(4), e.i(5), e.i(6), e.f(12), e.f(13), e.f(14), e.i(29))); }
void GAMEUTIL_act_pitch_rot_0x107e0d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::GAMEUTIL_act_pitch_rot(m, c, r); }
void a9ad::GAMEUTIL_act_pitch_rot_limit_clip(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107e5e8u); float r1; e.si(2, nb::GAMEUTIL_act_pitch_rot_limit_clip(e.i(4), e.i(5), e.i(6), e.f(12), e.f(13), e.f(14), e.i(29), r1)); e.sf(0, r1); }
void GAMEUTIL_act_pitch_rot_limit_clip_0x107e5e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::GAMEUTIL_act_pitch_rot_limit_clip(m, c, r); }
void lift_d1::GAMEUTIL_is_nearly_equal_zero3D(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107ec70u); float r1; e.si(2, nb::GAMEUTIL_is_nearly_equal_zero3D(e.i(4), e.f(12), r1)); e.sf(0, r1); }
void GAMEUTIL_is_nearly_equal_zero3D_0x107ec70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_is_nearly_equal_zero3D(m, c, r); }
void lift_d1::GAMEUTIL_is_diff_nearly_equal_zero(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107ed30u); float r1; e.si(2, nb::GAMEUTIL_is_diff_nearly_equal_zero(e.f(12), e.f(13), e.f(14), r1)); e.sf(0, r1); }
void GAMEUTIL_is_diff_nearly_equal_zero_0x107ed30(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_is_diff_nearly_equal_zero(m, c, r); }
void lift_d1::GAMEUTIL_is_diff_nearly_equal_zero3D(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107ed80u); e.si(2, nb::GAMEUTIL_is_diff_nearly_equal_zero3D(e.i(4), e.i(5), e.f(12), e.i(29))); }
void GAMEUTIL_is_diff_nearly_equal_zero3D_0x107ed80(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_is_diff_nearly_equal_zero3D(m, c, r); }
void lift_d1::GAMEUTIL_get_answer_of_2jihouteishiki(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107ee48u); nb::GAMEUTIL_get_answer_of_2jihouteishiki(e.i(4), e.i(5), e.f(12), e.f(13), e.f(14)); }
void GAMEUTIL_get_answer_of_2jihouteishiki_0x107ee48(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_answer_of_2jihouteishiki(m, c, r); }
void lift_d1::GAMEUTIL_get_xyz_axis_from_quaternion(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107efb8u); nb::GAMEUTIL_get_xyz_axis_from_quaternion(e.i(4), e.i(5), e.i(6), e.i(7)); }
void GAMEUTIL_get_xyz_axis_from_quaternion_0x107efb8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_xyz_axis_from_quaternion(m, c, r); }
void lift_d1::GAMEUTIL_get_segment_num_and_data(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107f078u); e.si(2, nb::GAMEUTIL_get_segment_num_and_data(e.i(4), e.i(5))); }
void GAMEUTIL_get_segment_num_and_data_0x107f078(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_segment_num_and_data(m, c, r); }
void lift_d1::GAMEUTIL_check_parent_flag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107f118u); e.si(2, nb::GAMEUTIL_check_parent_flag(e.i(4), e.i(29))); }
void GAMEUTIL_check_parent_flag_0x107f118(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_check_parent_flag(m, c, r); }
void lift_d1::GAMEUTIL_get_parent_collision_attribute(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107f150u); e.si(2, nb::GAMEUTIL_get_parent_collision_attribute(e.i(4), e.i(5), e.i(29))); }
void GAMEUTIL_get_parent_collision_attribute_0x107f150(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_parent_collision_attribute(m, c, r); }
void lift_d1::GAMEUTIL_get_parent_object(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107f168u); e.si(2, nb::GAMEUTIL_get_parent_object(e.i(4), e.i(29))); }
void GAMEUTIL_get_parent_object_0x107f168(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_parent_object(m, c, r); }
void GAMEUTIL_get_parent_plane_0x107f1a0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107f1a0u); e.si(2, nb::GAMEUTIL_get_parent_plane(e.i(4), e.i(5), e.i(29))); }
void lift_d1::GAMEUTIL_get_local_quaternion(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107f228u); nb::GAMEUTIL_get_local_quaternion(e.i(4), e.i(5), e.i(29)); }
void GAMEUTIL_get_local_quaternion_0x107f228(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_local_quaternion(m, c, r); }
void lift_d1::GAMEUTIL_get_offset_position_by_option_space(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107f448u); e.si(2, nb::GAMEUTIL_get_offset_position_by_option_space(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(29))); }
void GAMEUTIL_get_offset_position_by_option_space_0x107f448(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_offset_position_by_option_space(m, c, r); }
void lift_d1::GAMEUTIL_get_node_posi_by_id(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107f720u); e.si(2, nb::GAMEUTIL_get_node_posi_by_id(e.i(4), e.i(5), e.i(6), e.i(29))); }
void GAMEUTIL_get_node_posi_by_id_0x107f720(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_node_posi_by_id(m, c, r); }
void lift_d1::GAMEUTIL_get_node_quaternion_posi_by_id(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107f788u); e.si(2, nb::GAMEUTIL_get_node_quaternion_posi_by_id(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void GAMEUTIL_get_node_quaternion_posi_by_id_0x107f788(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_node_quaternion_posi_by_id(m, c, r); }
void lift_d1::GAMEUTIL_get_node_quaternion_posi_by_id_extend(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107f7a8u); e.si(2, nb::GAMEUTIL_get_node_quaternion_posi_by_id_extend(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(29))); }
void GAMEUTIL_get_node_quaternion_posi_by_id_extend_0x107f7a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_node_quaternion_posi_by_id_extend(m, c, r); }
void lift_d1::GAMEUTIL_get_new_velocity(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107fa60u); e.sf(0, nb::GAMEUTIL_get_new_velocity(e.f(12), e.f(13), e.f(14), e.f(15), e.f(16))); }
void GAMEUTIL_get_new_velocity_0x107fa60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_new_velocity(m, c, r); }
void a6ad::GAMEUTIL_get_new_velocity_by_brake(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107fae0u); e.sf(0, nb::GAMEUTIL_get_new_velocity_by_brake(e.f(12), e.f(13), e.f(14), e.f(15))); }
void GAMEUTIL_get_new_velocity_by_brake_0x107fae0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GAMEUTIL_get_new_velocity_by_brake(m, c, r); }
void lift_d1::GAMEUTIL_get_new_velocity_by_brake_abs(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107fb30u); e.sf(0, nb::GAMEUTIL_get_new_velocity_by_brake_abs(e.f(12), e.f(13), e.f(14), e.f(15))); }
void GAMEUTIL_get_new_velocity_by_brake_abs_0x107fb30(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_new_velocity_by_brake_abs(m, c, r); }
void lift_d1::GAMEUTIL_get_velocity_by_diff_move(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107fb60u); e.sf(0, nb::GAMEUTIL_get_velocity_by_diff_move(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15))); }
void GAMEUTIL_get_velocity_by_diff_move_0x107fb60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_velocity_by_diff_move(m, c, r); }
void a6ad::GAMEUTIL_get_velocity_by_diff_move3D(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107fba0u); e.sf(0, nb::GAMEUTIL_get_velocity_by_diff_move3D(e.i(4), e.i(5), e.f(12), e.f(13))); }
void GAMEUTIL_get_velocity_by_diff_move3D_0x107fba0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GAMEUTIL_get_velocity_by_diff_move3D(m, c, r); }
void lift_d1::GAMEUTIL_get_vector_velocity_by_diff_move3D(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107fbf0u); nb::GAMEUTIL_get_vector_velocity_by_diff_move3D(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12)); }
void GAMEUTIL_get_vector_velocity_by_diff_move3D_0x107fbf0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_vector_velocity_by_diff_move3D(m, c, r); }
void a6ad::GAMEUTIL_get_move_limit_position(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107fc50u); e.sf(0, nb::GAMEUTIL_get_move_limit_position(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15))); }
void GAMEUTIL_get_move_limit_position_0x107fc50(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GAMEUTIL_get_move_limit_position(m, c, r); }
void a6ad::GAMEUTIL_get_move_limit_position3D(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107fcf0u); float r1; e.si(2, nb::GAMEUTIL_get_move_limit_position3D(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.f(13), e.i(29), r1)); e.sf(0, r1); }
void GAMEUTIL_get_move_limit_position3D_0x107fcf0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GAMEUTIL_get_move_limit_position3D(m, c, r); }
void a6ad::GAMEUTIL_get_vel_limit_position(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107fdf0u); e.sf(0, nb::GAMEUTIL_get_vel_limit_position(e.f(12), e.f(13), e.f(14), e.f(15))); }
void GAMEUTIL_get_vel_limit_position_0x107fdf0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GAMEUTIL_get_vel_limit_position(m, c, r); }
void lift_d1::GAMEUTIL_mul_ratio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107fed0u); e.sf(0, nb::GAMEUTIL_mul_ratio(e.i(4), e.f(12), e.f(13))); }
void GAMEUTIL_mul_ratio_0x107fed0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_mul_ratio(m, c, r); }
void lift_d1::GAMEUTIL_get_motion_kind(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107ffb8u); e.si(2, nb::GAMEUTIL_get_motion_kind(e.i(4))); }
void GAMEUTIL_get_motion_kind_0x107ffb8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_motion_kind(m, c, r); }
void lift_d1::GAMEUTIL_get_divide_vector_value(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107ffe0u); nb::GAMEUTIL_get_divide_vector_value(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10)); }
void GAMEUTIL_get_divide_vector_value_0x107ffe0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_divide_vector_value(m, c, r); }
void lift_d1::GAMEUTIL_get_except_axis_vector(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1080078u); float r1; e.si(2, nb::GAMEUTIL_get_except_axis_vector(e.i(4), e.i(5), e.i(6), r1)); e.sf(0, r1); }
void GAMEUTIL_get_except_axis_vector_0x1080078(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_except_axis_vector(m, c, r); }
void lift_d1::GAMEUTIL_convert_from_cos_to_linear_ratio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1080090u); e.sf(0, nb::GAMEUTIL_convert_from_cos_to_linear_ratio(e.f(12), e.i(29))); }
void GAMEUTIL_convert_from_cos_to_linear_ratio_0x1080090(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_convert_from_cos_to_linear_ratio(m, c, r); }
void lift_d1::GAMEUTIL_act_axis_rot_root_quaternion_abs(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10801a8u); nb::GAMEUTIL_act_axis_rot_root_quaternion_abs(e.i(4), e.i(5), e.f(12), e.i(29)); }
void GAMEUTIL_act_axis_rot_root_quaternion_abs_0x10801a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_act_axis_rot_root_quaternion_abs(m, c, r); }
void lift_d1::GAMEUTIL_is_between_value(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1080290u); e.si(2, nb::GAMEUTIL_is_between_value(e.i(4), e.f(12), e.f(13), e.f(14))); }
void GAMEUTIL_is_between_value_0x1080290(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_is_between_value(m, c, r); }
void a6ad::GAMEUTIL_is_max_input(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10802c0u); float r1; e.si(2, nb::GAMEUTIL_is_max_input(e.f(12), e.f(13), r1)); e.sf(0, r1); }
void GAMEUTIL_is_max_input_0x10802c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GAMEUTIL_is_max_input(m, c, r); }
void lift_d1::GAMEUTIL_convert_from_lw_to_game_coord(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10802f0u); nb::GAMEUTIL_convert_from_lw_to_game_coord(e.i(4)); }
void GAMEUTIL_convert_from_lw_to_game_coord_0x10802f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_convert_from_lw_to_game_coord(m, c, r); }
void GAMEUTIL_increase_yaw_limit_clip_0x1080508(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1080508u); float r1; e.si(2, nb::GAMEUTIL_increase_yaw_limit_clip(e.i(4), e.i(5), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29), r1)); e.sf(0, r1); }
void GAMEUTIL_increase_yaw_limit_clip_extend_0x1080528(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1080528u); float r1; e.si(2, nb::GAMEUTIL_increase_yaw_limit_clip_extend(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29), r1)); e.sf(0, r1); }
void a6ad::GAMEUTIL_get_limit_clip_yaw_abs(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1080610u); float r1; e.si(2, nb::GAMEUTIL_get_limit_clip_yaw_abs(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), r1)); e.sf(0, r1); }
void GAMEUTIL_get_limit_clip_yaw_abs_0x1080610(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GAMEUTIL_get_limit_clip_yaw_abs(m, c, r); }
void lift_d1::GAMEUTIL_increase_pitch_limit_clip(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10807e0u); float r1; e.si(2, nb::GAMEUTIL_increase_pitch_limit_clip(e.i(4), e.i(5), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29), r1)); e.sf(0, r1); }
void GAMEUTIL_increase_pitch_limit_clip_0x10807e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_increase_pitch_limit_clip(m, c, r); }
void lift_d1::GAMEUTIL_get_difference_yaw_and_yaw(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1080968u); e.sf(0, nb::GAMEUTIL_get_difference_yaw_and_yaw(e.f(12), e.f(13))); }
void GAMEUTIL_get_difference_yaw_and_yaw_0x1080968(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_difference_yaw_and_yaw(m, c, r); }
void a6ad::GAMEUTIL_get_difference_yaw_and_yaw_extend(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10809b0u); e.sf(0, nb::GAMEUTIL_get_difference_yaw_and_yaw_extend(e.i(4), e.i(5), e.f(12), e.f(13), e.f(14))); }
void GAMEUTIL_get_difference_yaw_and_yaw_extend_0x10809b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GAMEUTIL_get_difference_yaw_and_yaw_extend(m, c, r); }
void lift_d1::GAMEUTIL_get_difference_pitch_and_pitch(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1080b08u); e.sf(0, nb::GAMEUTIL_get_difference_pitch_and_pitch(e.f(12), e.f(13))); }
void GAMEUTIL_get_difference_pitch_and_pitch_0x1080b08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_difference_pitch_and_pitch(m, c, r); }
void lift_d1::GAMEUTIL_get_move_radi_from_yaw1_to_yaw2(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1080b28u); float r1; e.si(2, nb::GAMEUTIL_get_move_radi_from_yaw1_to_yaw2(e.f(12), e.f(13), r1)); e.sf(0, r1); }
void GAMEUTIL_get_move_radi_from_yaw1_to_yaw2_0x1080b28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_move_radi_from_yaw1_to_yaw2(m, c, r); }
void lift_d1::GAMEUTIL_get_move_radi_from_pitch1_to_pitch2(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1080b90u); e.sf(0, nb::GAMEUTIL_get_move_radi_from_pitch1_to_pitch2(e.f(12), e.f(13))); }
void GAMEUTIL_get_move_radi_from_pitch1_to_pitch2_0x1080b90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_move_radi_from_pitch1_to_pitch2(m, c, r); }
void lift_d1::GAMEUTIL_is_between_yaw_and_yaw(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1080b98u); float r1; e.si(2, nb::GAMEUTIL_is_between_yaw_and_yaw(e.f(12), e.f(13), e.f(14), r1)); e.sf(0, r1); }
void GAMEUTIL_is_between_yaw_and_yaw_0x1080b98(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_is_between_yaw_and_yaw(m, c, r); }
void a6ad::GAMEUTIL_is_between_yaw_and_yaw_extend_abs(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1080c28u); float r1; e.si(2, nb::GAMEUTIL_is_between_yaw_and_yaw_extend_abs(e.f(12), e.f(13), e.f(14), e.f(15), r1)); e.sf(0, r1); }
void GAMEUTIL_is_between_yaw_and_yaw_extend_abs_0x1080c28(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GAMEUTIL_is_between_yaw_and_yaw_extend_abs(m, c, r); }
void lift_d1::GAMEUTIL_is_between_pitch_and_pitch(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1080d58u); e.si(2, nb::GAMEUTIL_is_between_pitch_and_pitch(e.f(12), e.f(13), e.f(14))); }
void GAMEUTIL_is_between_pitch_and_pitch_0x1080d58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_is_between_pitch_and_pitch(m, c, r); }
void lift_d1::GAMEUTIL_is_inside_of_region_yaw(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1080d98u); e.si(2, nb::GAMEUTIL_is_inside_of_region_yaw(e.i(4), e.i(5), e.f(12), e.f(13), e.f(14))); }
void GAMEUTIL_is_inside_of_region_yaw_0x1080d98(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_is_inside_of_region_yaw(m, c, r); }
void lift_d1::GAMEUTIL_is_reach_aim_yaw_angle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1080f50u); e.si(2, nb::GAMEUTIL_is_reach_aim_yaw_angle(e.i(4), e.f(12), e.f(13), e.f(14))); }
void GAMEUTIL_is_reach_aim_yaw_angle_0x1080f50(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_is_reach_aim_yaw_angle(m, c, r); }
void lift_d1::GAMEUTIL_is_reach_aim_pitch_angle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1081090u); e.si(2, nb::GAMEUTIL_is_reach_aim_pitch_angle(e.i(4), e.f(12), e.f(13), e.f(14))); }
void GAMEUTIL_is_reach_aim_pitch_angle_0x1081090(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_is_reach_aim_pitch_angle(m, c, r); }
void GAMEUTIL_near_to_aim_yaw_angle_0x1081158(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1081158u); float r1; e.si(2, nb::GAMEUTIL_near_to_aim_yaw_angle(e.i(4), e.i(5), e.f(12), e.f(13), e.f(14), r1)); e.sf(0, r1); }
void lift_d1::GAMEUTIL_near_to_aim_pitch_angle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10812d8u); nb::GAMEUTIL_near_to_aim_pitch_angle(e.i(4), e.i(5), e.i(6), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16)); }
void GAMEUTIL_near_to_aim_pitch_angle_0x10812d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_near_to_aim_pitch_angle(m, c, r); }
void lift_d1::GAMEUTIL_get_yaw_matrix(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10813e0u); float r1; e.si(2, nb::GAMEUTIL_get_yaw_matrix(e.i(4), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void GAMEUTIL_get_yaw_matrix_0x10813e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_yaw_matrix(m, c, r); }
void lift_d1::GAMEUTIL_get_direction_by_yaw(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10814f8u); nb::GAMEUTIL_get_direction_by_yaw(e.i(4), e.f(12), e.i(29)); }
void GAMEUTIL_get_direction_by_yaw_0x10814f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_direction_by_yaw(m, c, r); }
void lift_d1::GAMEUTIL_get_yaw_by_direction(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1081678u); e.sf(0, nb::GAMEUTIL_get_yaw_by_direction(e.i(4), e.i(29))); }
void GAMEUTIL_get_yaw_by_direction_0x1081678(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_yaw_by_direction(m, c, r); }
void lift_d1::GAMEUTIL_is_yaw_pitch_get_direction(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10817c8u); float r1; e.si(2, nb::GAMEUTIL_is_yaw_pitch_get_direction(e.i(4), r1)); e.sf(0, r1); }
void GAMEUTIL_is_yaw_pitch_get_direction_0x10817c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_is_yaw_pitch_get_direction(m, c, r); }
void lift_d1::GAMEUTIL_get_interp_yaw(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1081828u); e.sf(0, nb::GAMEUTIL_get_interp_yaw(e.f(12), e.f(13), e.f(14))); }
void GAMEUTIL_get_interp_yaw_0x1081828(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_interp_yaw(m, c, r); }
void a9ad::GAMEUTIL_get_pitch_radi(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1081920u); e.sf(0, nb::GAMEUTIL_get_pitch_radi(e.i(4), e.i(29))); }
void GAMEUTIL_get_pitch_radi_0x1081920(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::GAMEUTIL_get_pitch_radi(m, c, r); }
void a9ad::GAMEUTIL_get_pitch_dir(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10819a0u); float r1; e.si(2, nb::GAMEUTIL_get_pitch_dir(e.i(4), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void GAMEUTIL_get_pitch_dir_0x10819a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::GAMEUTIL_get_pitch_dir(m, c, r); }
void a9ad::GAMEUTIL_act_yaw_rot(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1081d20u); float r1; e.si(2, nb::GAMEUTIL_act_yaw_rot(e.i(4), e.i(5), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void GAMEUTIL_act_yaw_rot_0x1081d20(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::GAMEUTIL_act_yaw_rot(m, c, r); }
void a9ad::GAMEUTIL_get_difference_radi_yaw_dir(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1082360u); e.sf(0, nb::GAMEUTIL_get_difference_radi_yaw_dir(e.i(4), e.i(5), e.i(29))); }
void GAMEUTIL_get_difference_radi_yaw_dir_0x1082360(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::GAMEUTIL_get_difference_radi_yaw_dir(m, c, r); }
void a9ad::GAMEUTIL_get_difference_radi_pitch_dir(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1082398u); float r1; e.si(2, nb::GAMEUTIL_get_difference_radi_pitch_dir(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void GAMEUTIL_get_difference_radi_pitch_dir_0x1082398(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::GAMEUTIL_get_difference_radi_pitch_dir(m, c, r); }
void lift_d1::GAMEUTIL_is_nearly_equal_yaw(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10829f8u); e.si(2, nb::GAMEUTIL_is_nearly_equal_yaw(e.f(12), e.f(13), e.f(14))); }
void GAMEUTIL_is_nearly_equal_yaw_0x10829f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_is_nearly_equal_yaw(m, c, r); }
void lift_d1::GAMEUTIL_is_nearly_equal_pitch(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1082a50u); e.si(2, nb::GAMEUTIL_is_nearly_equal_pitch(e.f(12), e.f(13), e.f(14))); }
void GAMEUTIL_is_nearly_equal_pitch_0x1082a50(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_is_nearly_equal_pitch(m, c, r); }
void a6ad::GAMEUTIL_set_inside_check_method(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1082a80u); e.sl(2, nb::GAMEUTIL_set_inside_check_method(e.i(4), e.i(5), e.i(6))); }
void GAMEUTIL_set_inside_check_method_0x1082a80(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GAMEUTIL_set_inside_check_method(m, c, r); }
void a6ad::GAMEUTIL_is_inside(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1082a90u); float r1; e.si(2, nb::GAMEUTIL_is_inside(e.i(4), e.i(5), e.i(6), e.f(12), e.f(13), e.i(29), r1)); e.sf(0, r1); }
void GAMEUTIL_is_inside_0x1082a90(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GAMEUTIL_is_inside(m, c, r); }
void lift_d1::manager_sub_01082B58(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1082b58u); e.si(2, nb::manager_sub_01082B58(e.i(4), e.i(5), e.i(29))); }
void manager_sub_01082B58_0x1082b58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01082B58(m, c, r); }
void lift_d1::manager_sub_01082BD8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1082bd8u); e.sf(0, nb::manager_sub_01082BD8(e.f(12))); }
void manager_sub_01082BD8_0x1082bd8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01082BD8(m, c, r); }
void lift_d1::manager_sub_01082C78(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1082c78u); e.sf(0, nb::manager_sub_01082C78(e.f(12))); }
void manager_sub_01082C78_0x1082c78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01082C78(m, c, r); }
void lift_d1::manager_sub_01082CD8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1082cd8u); e.sf(0, nb::manager_sub_01082CD8(e.f(12), e.f(13), e.f(14))); }
void manager_sub_01082CD8_0x1082cd8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01082CD8(m, c, r); }
void lift_d1::initmanager(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1082d30u); nb::initmanager(e.i(29)); }
void initmanager_0x1082d30(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initmanager(m, c, r); }
#endif
