// nb_native_09.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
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

// asinf (0x1dd9e0)
int32_t asinf_(float x1, uint32_t sp, float &r_f0)
{
    uint32_t nd{};
    float x2{};
    const int32_t n1 = slot::__ieee754_asinf(x1, sp, x2, nd, 0x0u);
    r_f0 = x2;
    return n1;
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
                x5 = fabsf_(x1);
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
    tick(8);
    const int32_t n1 = getDrawScreenWidth();
    const int32_t n2 = toint((float)(0 - n1) * 0.5f);
    tick(8);
    const int32_t n3 = getDrawScreenHeight();
    tick(8);
    const int32_t n4 = getDrawScreenHeight();
    const int32_t n5 = g::i32_01185cf4;
    const int32_t n6 = at<un32>(g::a_0118fec0);
    const int32_t n7 = g::i8_0118fec4;
    at<un64>(fr) = at<un64>(g::a_0118feb8);
    at<un32>(fr + 8) = n6;
    at<int8_t>(fr + 12) = n7;
    float xd{}, x1{};
    if (n5 == 0)
    {
        tick(8);
        const int32_t n8 = getDrawScreenWidth();
        tick(8);
        iosSPrintf(fr + 16, g::a_0118fef0, sx64(fr), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), fr, xd);
        x1 = (float)n2 + (float)n8 * 0.13f;
    }
    else
    {
        tick(8);
        const int32_t n9 = getDrawScreenWidth();
        tick(8);
        iosSPrintf(fr + 16, g::a_0118fec8, sx64(fr), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), fr, xd);
        x1 = (float)n2 + (float)n9 * 0.16f;
    }
    tick(8);
    kColor(0, 1.0f, 0.39999998f, 0.39999998f, 1.0f);
    uint32_t nd{};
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

// DEBUG_disp_cylinder_object (0x107bef8)
float DEBUG_disp_cylinder_object(gptr<S2565> p1, gptr<S2566> p2, int32_t n1, int32_t n2, float x1, float x2, float x3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 416;
    const float x4 = fin(x1);
    float xd{};
    if (g::i32_01185d04 == 0)
    {
        const int32_t n3 = slot::dyn(linkjal<0x107bf5cu>(), g::a_001e0c88, p2, n1, n2, 0, 0, 0, 0, x1, x2, x3, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x107bf64u);
        g::i32_01185d04 = n3;
        slot::dyn(linkjal<0x107bf84u>(), n3, 10, 10, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), 1.0f, 1.0f, 2.0f, slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x107bf8cu);
    }
    tick(8);
    iosUnitMatrix(fr + 64);
    at<float>(fr + 120) = -1.0f;
    tick(8);
    iosScaleMatrix(fr + 128, x2, x2, x3);
    float x5{};
    if (x4 > 1.0f)
    {
        if (x4 > 2.0f)
        {
            if (x4 > 3.0f)
                x5 = 1.5707963f;
            else
            {
                tick(8);
                iosUnitMatrix(fr + 192);
            }
        }
        else
        {
            tick(8);
            iosRotMatrixX(fr + 192, 1.5707963f, fr, xd);
        }
    }
    else
    {
        tick(8);
        iosRotMatrixY(fr + 192, 1.5707963f, fr, xd);
    }
    const float x6 = vx::add(0.0f, 1.0f);
    const float x7 = vx::add(0.0f, 1.0f);
    const float x8 = vx::add(0.0f, 1.0f);
    const float x9 = p2->f32_000c;
    const float x10 = vx::mul(p2->f32_0004, x8);
    const float x11 = vx::mul(p2->f32_0008, x6);
    const float x12 = vx::mul(p2->f32_0000, x7);
    const float x13 = vx::add(x10, vx::mul(0.0f, 0.0f));
    const float x14 = vx::add(x11, vx::mul(0.0f, 0.0f));
    const float x15 = vx::add(x12, vx::mul(0.0f, 0.0f));
    const float x16 = vx::add(x10, vx::mul(x13, x6));
    const float x17 = vx::add(x11, vx::mul(x14, x7));
    const float x18 = vx::add(x12, vx::mul(x15, x8));
    const float x19 = vx::mul(x13, x16);
    const float x20 = vx::mul(x14, x17);
    const float x21 = vx::mul(x15, x18);
    const float x22 = vx::mul(x14, x18);
    const float x23 = vx::mul(x15, x16);
    const float x24 = vx::mul(x13, x17);
    const uint32_t p3 = fr + 256;
    at<float>(p3) = vx::sub(x6, vx::add(vx::mul(x20, x8), vx::mul(x19, x6)));
    at<float>(p3 + 4) = vx::sub(x23, vx::mul(x17, x9));
    at<float>(p3 + 8) = vx::add(vx::mul(vx::add(x22, vx::mul(x16, x9)), x7), vx::mul(0.0f, 0.0f));
    at<float>(p3 + 12) = 0.0f;
    at<float>(fr + 256 + 16) = vx::add(vx::mul(vx::add(x23, vx::mul(x17, x9)), x8), vx::mul(0.0f, 0.0f));
    at<float>(fr + 256 + 20) = vx::sub(x7, vx::add(vx::mul(x21, x6), vx::mul(x20, x7)));
    at<float>(fr + 256 + 24) = vx::sub(x24, vx::mul(x18, x9));
    at<float>(fr + 256 + 28) = 0.0f;
    at<float>(fr + 256 + 32) = vx::sub(x22, vx::mul(x16, x9));
    at<float>(fr + 256 + 36) = vx::add(vx::mul(vx::add(x24, vx::mul(x18, x9)), x6), vx::mul(0.0f, 0.0f));
    at<float>(fr + 256 + 40) = vx::sub(x8, vx::add(vx::mul(x19, x7), vx::mul(x21, x8)));
    at<float>(fr + 256 + 44) = 0.0f;
    const float x25 = p1->f32_0000;
    const float x26 = p1->f32_0004;
    const float x27 = p1->f32_0008;
    at<float>(fr + 256 + 48) = x25;
    at<float>(fr + 256 + 52) = x26;
    at<float>(fr + 256 + 56) = x27;
    at<float>(fr + 256 + 60) = 1.0f;
    const uint32_t p4 = fr + 128;
    const float x28 = at<float>(p4);
    const float x29 = at<float>(p4 + 4);
    const float x30 = at<float>(p4 + 8);
    const float x31 = at<float>(p4 + 12);
    const float x32 = at<float>(fr + 128 + 16);
    const float x33 = at<float>(fr + 128 + 20);
    const float x34 = at<float>(fr + 128 + 24);
    const float x35 = at<float>(fr + 128 + 28);
    const float x36 = at<float>(fr + 128 + 32);
    const float x37 = at<float>(fr + 128 + 36);
    const float x38 = at<float>(fr + 128 + 40);
    const float x39 = at<float>(fr + 128 + 44);
    const float x40 = at<float>(fr + 128 + 48);
    const float x41 = at<float>(fr + 128 + 52);
    const float x42 = at<float>(fr + 128 + 56);
    const float x43 = at<float>(fr + 128 + 60);
    const uint32_t p5 = fr + 64;
    const float x44 = at<float>(p5);
    const float x45 = at<float>(p5 + 4);
    const float x46 = at<float>(p5 + 8);
    const float x47 = at<float>(p5 + 12);
    const float x48 = at<float>(fr + 64 + 16);
    const float x49 = at<float>(fr + 64 + 20);
    const float x50 = at<float>(fr + 64 + 24);
    const float x51 = at<float>(fr + 64 + 28);
    const float x52 = at<float>(fr + 64 + 32);
    const float x53 = at<float>(fr + 64 + 36);
    const float x54 = at<float>(fr + 64 + 40);
    const float x55 = at<float>(fr + 64 + 44);
    const float x56 = at<float>(fr + 64 + 48);
    const float x57 = at<float>(fr + 64 + 52);
    const float x58 = at<float>(fr + 64 + 56);
    const float x59 = at<float>(fr + 64 + 60);
    const uint32_t p6 = fr;
    at<float>(p6) = vx::add(vx::add(vx::add(vx::mul(x28, x44), vx::mul(x32, x45)), vx::mul(x36, x46)), vx::mul(x40, x47));
    at<float>(p6 + 4) = vx::add(vx::add(vx::add(vx::mul(x29, x44), vx::mul(x33, x45)), vx::mul(x37, x46)), vx::mul(x41, x47));
    at<float>(p6 + 8) = vx::add(vx::add(vx::add(vx::mul(x30, x44), vx::mul(x34, x45)), vx::mul(x38, x46)), vx::mul(x42, x47));
    at<float>(p6 + 12) = vx::add(vx::add(vx::add(vx::mul(x31, x44), vx::mul(x35, x45)), vx::mul(x39, x46)), vx::mul(x43, x47));
    at<float>(fr + 16) = vx::add(vx::add(vx::add(vx::mul(x28, x48), vx::mul(x32, x49)), vx::mul(x36, x50)), vx::mul(x40, x51));
    at<float>(fr + 20) = vx::add(vx::add(vx::add(vx::mul(x29, x48), vx::mul(x33, x49)), vx::mul(x37, x50)), vx::mul(x41, x51));
    at<float>(fr + 24) = vx::add(vx::add(vx::add(vx::mul(x30, x48), vx::mul(x34, x49)), vx::mul(x38, x50)), vx::mul(x42, x51));
    at<float>(fr + 28) = vx::add(vx::add(vx::add(vx::mul(x31, x48), vx::mul(x35, x49)), vx::mul(x39, x50)), vx::mul(x43, x51));
    at<float>(fr + 32) = vx::add(vx::add(vx::add(vx::mul(x28, x52), vx::mul(x32, x53)), vx::mul(x36, x54)), vx::mul(x40, x55));
    at<float>(fr + 36) = vx::add(vx::add(vx::add(vx::mul(x29, x52), vx::mul(x33, x53)), vx::mul(x37, x54)), vx::mul(x41, x55));
    at<float>(fr + 40) = vx::add(vx::add(vx::add(vx::mul(x30, x52), vx::mul(x34, x53)), vx::mul(x38, x54)), vx::mul(x42, x55));
    at<float>(fr + 44) = vx::add(vx::add(vx::add(vx::mul(x31, x52), vx::mul(x35, x53)), vx::mul(x39, x54)), vx::mul(x43, x55));
    at<float>(fr + 48) = vx::add(vx::add(vx::add(vx::mul(x28, x56), vx::mul(x32, x57)), vx::mul(x36, x58)), vx::mul(x40, x59));
    at<float>(fr + 52) = vx::add(vx::add(vx::add(vx::mul(x29, x56), vx::mul(x33, x57)), vx::mul(x37, x58)), vx::mul(x41, x59));
    at<float>(fr + 56) = vx::add(vx::add(vx::add(vx::mul(x30, x56), vx::mul(x34, x57)), vx::mul(x38, x58)), vx::mul(x42, x59));
    at<float>(fr + 60) = vx::add(vx::add(vx::add(vx::mul(x31, x56), vx::mul(x35, x57)), vx::mul(x39, x58)), vx::mul(x43, x59));
    const uint32_t p7 = fr + 192;
    const float x60 = at<float>(p7);
    const float x61 = at<float>(p7 + 4);
    const float x62 = at<float>(p7 + 8);
    const float x63 = at<float>(p7 + 12);
    const float x64 = at<float>(fr + 192 + 16);
    const float x65 = at<float>(fr + 192 + 20);
    const float x66 = at<float>(fr + 192 + 24);
    const float x67 = at<float>(fr + 192 + 28);
    const float x68 = at<float>(fr + 192 + 32);
    const float x69 = at<float>(fr + 192 + 36);
    const float x70 = at<float>(fr + 192 + 40);
    const float x71 = at<float>(fr + 192 + 44);
    const float x72 = at<float>(fr + 192 + 48);
    const float x73 = at<float>(fr + 192 + 52);
    const float x74 = at<float>(fr + 192 + 56);
    const float x75 = at<float>(fr + 192 + 60);
    const uint32_t p8 = fr;
    const float x76 = at<float>(p8);
    const float x77 = at<float>(p8 + 4);
    const float x78 = at<float>(p8 + 8);
    const float x79 = at<float>(p8 + 12);
    const float x80 = at<float>(fr + 16);
    const float x81 = at<float>(fr + 20);
    const float x82 = at<float>(fr + 24);
    const float x83 = at<float>(fr + 28);
    const float x84 = at<float>(fr + 32);
    const float x85 = at<float>(fr + 36);
    const float x86 = at<float>(fr + 40);
    const float x87 = at<float>(fr + 44);
    const float x88 = at<float>(fr + 48);
    const float x89 = at<float>(fr + 52);
    const float x90 = at<float>(fr + 56);
    const float x91 = at<float>(fr + 60);
    const uint32_t p9 = fr;
    at<float>(p9) = vx::add(vx::add(vx::add(vx::mul(x60, x76), vx::mul(x64, x77)), vx::mul(x68, x78)), vx::mul(x72, x79));
    at<float>(p9 + 4) = vx::add(vx::add(vx::add(vx::mul(x61, x76), vx::mul(x65, x77)), vx::mul(x69, x78)), vx::mul(x73, x79));
    at<float>(p9 + 8) = vx::add(vx::add(vx::add(vx::mul(x62, x76), vx::mul(x66, x77)), vx::mul(x70, x78)), vx::mul(x74, x79));
    at<float>(p9 + 12) = vx::add(vx::add(vx::add(vx::mul(x63, x76), vx::mul(x67, x77)), vx::mul(x71, x78)), vx::mul(x75, x79));
    at<float>(fr + 16) = vx::add(vx::add(vx::add(vx::mul(x60, x80), vx::mul(x64, x81)), vx::mul(x68, x82)), vx::mul(x72, x83));
    at<float>(fr + 20) = vx::add(vx::add(vx::add(vx::mul(x61, x80), vx::mul(x65, x81)), vx::mul(x69, x82)), vx::mul(x73, x83));
    at<float>(fr + 24) = vx::add(vx::add(vx::add(vx::mul(x62, x80), vx::mul(x66, x81)), vx::mul(x70, x82)), vx::mul(x74, x83));
    at<float>(fr + 28) = vx::add(vx::add(vx::add(vx::mul(x63, x80), vx::mul(x67, x81)), vx::mul(x71, x82)), vx::mul(x75, x83));
    at<float>(fr + 32) = vx::add(vx::add(vx::add(vx::mul(x60, x84), vx::mul(x64, x85)), vx::mul(x68, x86)), vx::mul(x72, x87));
    at<float>(fr + 36) = vx::add(vx::add(vx::add(vx::mul(x61, x84), vx::mul(x65, x85)), vx::mul(x69, x86)), vx::mul(x73, x87));
    at<float>(fr + 40) = vx::add(vx::add(vx::add(vx::mul(x62, x84), vx::mul(x66, x85)), vx::mul(x70, x86)), vx::mul(x74, x87));
    at<float>(fr + 44) = vx::add(vx::add(vx::add(vx::mul(x63, x84), vx::mul(x67, x85)), vx::mul(x71, x86)), vx::mul(x75, x87));
    at<float>(fr + 48) = vx::add(vx::add(vx::add(vx::mul(x60, x88), vx::mul(x64, x89)), vx::mul(x68, x90)), vx::mul(x72, x91));
    at<float>(fr + 52) = vx::add(vx::add(vx::add(vx::mul(x61, x88), vx::mul(x65, x89)), vx::mul(x69, x90)), vx::mul(x73, x91));
    at<float>(fr + 56) = vx::add(vx::add(vx::add(vx::mul(x62, x88), vx::mul(x66, x89)), vx::mul(x70, x90)), vx::mul(x74, x91));
    at<float>(fr + 60) = vx::add(vx::add(vx::add(vx::mul(x63, x88), vx::mul(x67, x89)), vx::mul(x71, x90)), vx::mul(x75, x91));
    const float x92 = at<float>(fr + 256);
    const float x93 = at<float>(fr + 260);
    const float x94 = at<float>(fr + 264);
    const float x95 = at<float>(fr + 268);
    const float x96 = at<float>(fr + 272);
    const float x97 = at<float>(fr + 276);
    const float x98 = at<float>(fr + 280);
    const float x99 = at<float>(fr + 284);
    const float x100 = at<float>(fr + 288);
    const float x101 = at<float>(fr + 292);
    const float x102 = at<float>(fr + 296);
    const float x103 = at<float>(fr + 300);
    const float x104 = at<float>(fr + 304);
    const float x105 = at<float>(fr + 308);
    const float x106 = at<float>(fr + 312);
    const float x107 = at<float>(fr + 316);
    const uint32_t p10 = fr;
    const float x108 = at<float>(p10);
    const float x109 = at<float>(p10 + 4);
    const float x110 = at<float>(p10 + 8);
    const float x111 = at<float>(p10 + 12);
    const float x112 = at<float>(fr + 16);
    const float x113 = at<float>(fr + 20);
    const float x114 = at<float>(fr + 24);
    const float x115 = at<float>(fr + 28);
    const float x116 = at<float>(fr + 32);
    const float x117 = at<float>(fr + 36);
    const float x118 = at<float>(fr + 40);
    const float x119 = at<float>(fr + 44);
    const float x120 = at<float>(fr + 48);
    const float x121 = at<float>(fr + 52);
    const float x122 = at<float>(fr + 56);
    const float x123 = at<float>(fr + 60);
    const float x124 = vx::add(vx::add(vx::add(vx::mul(x92, x108), vx::mul(x96, x109)), vx::mul(x100, x110)), vx::mul(x104, x111));
    const float x125 = vx::add(vx::add(vx::add(vx::mul(x93, x108), vx::mul(x97, x109)), vx::mul(x101, x110)), vx::mul(x105, x111));
    const float x126 = vx::add(vx::add(vx::add(vx::mul(x94, x108), vx::mul(x98, x109)), vx::mul(x102, x110)), vx::mul(x106, x111));
    const float x127 = vx::add(vx::add(vx::add(vx::mul(x95, x108), vx::mul(x99, x109)), vx::mul(x103, x110)), vx::mul(x107, x111));
    const float x128 = vx::add(vx::add(vx::add(vx::mul(x92, x112), vx::mul(x96, x113)), vx::mul(x100, x114)), vx::mul(x104, x115));
    const float x129 = vx::add(vx::add(vx::add(vx::mul(x93, x112), vx::mul(x97, x113)), vx::mul(x101, x114)), vx::mul(x105, x115));
    const float x130 = vx::add(vx::add(vx::add(vx::mul(x94, x112), vx::mul(x98, x113)), vx::mul(x102, x114)), vx::mul(x106, x115));
    const float x131 = vx::add(vx::add(vx::add(vx::mul(x95, x112), vx::mul(x99, x113)), vx::mul(x103, x114)), vx::mul(x107, x115));
    const float x132 = vx::add(vx::add(vx::add(vx::mul(x92, x116), vx::mul(x96, x117)), vx::mul(x100, x118)), vx::mul(x104, x119));
    const float x133 = vx::add(vx::add(vx::add(vx::mul(x93, x116), vx::mul(x97, x117)), vx::mul(x101, x118)), vx::mul(x105, x119));
    const float x134 = vx::add(vx::add(vx::add(vx::mul(x94, x116), vx::mul(x98, x117)), vx::mul(x102, x118)), vx::mul(x106, x119));
    const float x135 = vx::add(vx::add(vx::add(vx::mul(x95, x116), vx::mul(x99, x117)), vx::mul(x103, x118)), vx::mul(x107, x119));
    const float x136 = vx::add(vx::add(vx::mul(x92, x120), vx::mul(x96, x121)), vx::mul(x100, x122));
    const float x137 = vx::add(vx::add(vx::mul(x93, x120), vx::mul(x97, x121)), vx::mul(x101, x122));
    const float x138 = vx::add(vx::add(vx::mul(x94, x120), vx::mul(x98, x121)), vx::mul(x102, x122));
    const float x139 = vx::add(vx::add(vx::mul(x95, x120), vx::mul(x99, x121)), vx::mul(x103, x122));
    const float x140 = vx::add(x136, vx::mul(x104, x123));
    const float x141 = vx::add(x137, vx::mul(x105, x123));
    const float x142 = vx::add(x138, vx::mul(x106, x123));
    const float x143 = vx::add(x139, vx::mul(x107, x123));
    const uint32_t p11 = fr;
    at<float>(p11) = x124;
    at<float>(p11 + 4) = x125;
    at<float>(p11 + 8) = x126;
    at<float>(p11 + 12) = x127;
    at<float>(fr + 16) = x128;
    at<float>(fr + 20) = x129;
    at<float>(fr + 24) = x130;
    at<float>(fr + 28) = x131;
    at<float>(fr + 32) = x132;
    at<float>(fr + 36) = x133;
    at<float>(fr + 40) = x134;
    at<float>(fr + 44) = x135;
    at<float>(fr + 48) = x140;
    at<float>(fr + 52) = x141;
    at<float>(fr + 56) = x142;
    at<float>(fr + 60) = x143;
    const int32_t n4 = g::i32_01185d04;
    vu.set(16, x25);
    vu.set(17, x26);
    vu.set(18, x27);
    vu.set(19, 1.0f);
    vu.set(40, x16);
    vu.set(41, x17);
    vu.set(42, x18);
    vu.set(44, x13);
    vu.set(45, x14);
    vu.set(46, x15);
    vu.set(47, x9);
    vu.set(48, x6);
    vu.set(49, x7);
    vu.set(50, x8);
    vu.set(52, x19);
    vu.set(53, x20);
    vu.set(54, x21);
    vu.set(56, x92);
    vu.set(57, x93);
    vu.set(58, x94);
    vu.set(59, x95);
    vu.set(60, x96);
    vu.set(61, x97);
    vu.set(62, x98);
    vu.set(63, x99);
    vu.set(64, x100);
    vu.set(65, x101);
    vu.set(66, x102);
    vu.set(67, x103);
    vu.set(68, x104);
    vu.set(69, x105);
    vu.set(70, x106);
    vu.set(71, x107);
    vu.set(96, x124);
    vu.set(97, x125);
    vu.set(98, x126);
    vu.set(99, x127);
    vu.set(100, x128);
    vu.set(101, x129);
    vu.set(102, x130);
    vu.set(103, x131);
    vu.set(104, x132);
    vu.set(105, x133);
    vu.set(106, x134);
    vu.set(107, x135);
    vu.set(108, x140);
    vu.set(109, x141);
    vu.set(110, x142);
    vu.set(111, x143);
    vu.set(128, x136);
    vu.set(129, x137);
    vu.set(130, x138);
    vu.set(131, x139);
    float x144{};
    slot::dyn(linkjal<0x107c21cu>(), n4, fr, n1, n2, 0, 0, 0, 0, x5, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, x144, 0x107c224u);
    return x144;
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
    const slot::Vu vu = slot::vufile();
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
            w2 = vu.hget(3);
            vu.hset(3, w2);
            return x1;
        }
        q128 q2 = p1->q_0000;
        w1 = q2.lo;
        w2 = q2.hi;
    }
    at<q128>(n1) = q128{w1, w2};
    vu.hset(3, w2);
    return x1;
}

// DEBUG_get_2d_font_disp_position (0x107c7c8)
void DEBUG_get_2d_font_disp_position(gptr<S2576> p1, gptr<S2577> p2, float x1, float x2)
{
    const int32_t n1 = getDrawScreenWidth();
    const int32_t n2 = getDrawScreenWidth();
    p1->f32_0000 = (float)(0 - n1) * 0.5f + (float)n2 * fin(x1);
    const int32_t n3 = getDrawScreenHeight();
    const int32_t n4 = getDrawScreenHeight();
    p2->f32_0000 = (float)(0 - n3) * 0.5f + (float)n4 * fin(x2);
}

// DEBUG_get_2d_font_default_height_offset (0x107c888)
float DEBUG_get_2d_font_default_height_offset()
{
    const int32_t n1 = getDrawScreenHeight();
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

// DEBUG_get_base_name (0x107c938)
int32_t DEBUG_get_base_name(int32_t n1)
{
    const int32_t n2 = lib::strlen(n1);
    if (n2 - 2 == -1)
        return n1;
    int32_t n3 = n2 - 2;
    int32_t n4 = n1 + (n2 - 2);
    for (;;)
    {
        if (at<int8_t>(n4) == 47)
            return n4 + 1;
        if (n3 - 1 == -1)
            break;
        n4 = n1 + (n3 - 1);
        n3 -= 1;
    }
    return n1;
}

// DEBUG_get_base_name_extention_cut (0x107c9a0)
int32_t DEBUG_get_base_name_extention_cut(int32_t n1)
{
    const int32_t n2 = lib::strrchr(n1, 46);
    if (n2 != 0)
        at<int8_t>(n2) = 0;
    const int32_t n3 = lib::strlen(n1);
    if (n3 - 2 == -1)
        return n1;
    int32_t n4 = n3 - 2;
    int32_t n5 = n1 + (n3 - 2);
    for (;;)
    {
        if (at<int8_t>(n5) == 47)
            return n5 + 1;
        if (n4 - 1 == -1)
            break;
        n5 = n1 + (n4 - 1);
        n4 -= 1;
    }
    return n1;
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

// DEBUG_disp_sphere_object (0x107cb28)
float DEBUG_disp_sphere_object(gptr<S2579> p1, gptr<S2580> p2, int32_t n1, int32_t n2, float x1, float x2, float x3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 208;
    if (g::i32_01185d00 == 0)
    {
        float xd{};
        const int32_t n3 = slot::dyn(linkjal<0x107cb84u>(), g::a_001e0c88, p2, n1, n2, 0, 0, 0, 0, x1, x2, x3, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x107cb8cu);
        g::i32_01185d00 = n3;
        slot::dyn(linkjal<0x107cba4u>(), n3, 10, 10, 0, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), 1.0f, slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x107cbacu);
    }
    tick(8);
    iosScaleMatrix(fr + 64, x1, x2, x3);
    const float x4 = vx::add(0.0f, 1.0f);
    const float x5 = vx::add(0.0f, 1.0f);
    const float x6 = vx::add(0.0f, 1.0f);
    const float x7 = p2->f32_000c;
    const float x8 = vx::mul(p2->f32_0004, x6);
    const float x9 = vx::mul(p2->f32_0008, x4);
    const float x10 = vx::mul(p2->f32_0000, x5);
    const float x11 = vx::add(x8, vx::mul(0.0f, 0.0f));
    const float x12 = vx::add(x9, vx::mul(0.0f, 0.0f));
    const float x13 = vx::add(x10, vx::mul(0.0f, 0.0f));
    const float x14 = vx::add(x8, vx::mul(x11, x4));
    const float x15 = vx::add(x9, vx::mul(x12, x5));
    const float x16 = vx::add(x10, vx::mul(x13, x6));
    const float x17 = vx::mul(x11, x14);
    const float x18 = vx::mul(x12, x15);
    const float x19 = vx::mul(x13, x16);
    const float x20 = vx::mul(x12, x16);
    const float x21 = vx::mul(x13, x14);
    const float x22 = vx::mul(x11, x15);
    const uint32_t p3 = fr;
    at<float>(p3) = vx::sub(x4, vx::add(vx::mul(x18, x6), vx::mul(x17, x4)));
    at<float>(p3 + 4) = vx::sub(x21, vx::mul(x15, x7));
    at<float>(p3 + 8) = vx::add(vx::mul(vx::add(x20, vx::mul(x14, x7)), x5), vx::mul(0.0f, 0.0f));
    at<float>(p3 + 12) = 0.0f;
    at<float>(fr + 16) = vx::add(vx::mul(vx::add(x21, vx::mul(x15, x7)), x6), vx::mul(0.0f, 0.0f));
    at<float>(fr + 20) = vx::sub(x5, vx::add(vx::mul(x19, x4), vx::mul(x18, x5)));
    at<float>(fr + 24) = vx::sub(x22, vx::mul(x16, x7));
    at<float>(fr + 28) = 0.0f;
    at<float>(fr + 32) = vx::sub(x20, vx::mul(x14, x7));
    at<float>(fr + 36) = vx::add(vx::mul(vx::add(x22, vx::mul(x16, x7)), x4), vx::mul(0.0f, 0.0f));
    at<float>(fr + 40) = vx::sub(x6, vx::add(vx::mul(x17, x5), vx::mul(x19, x6)));
    at<float>(fr + 44) = 0.0f;
    const float x23 = p1->f32_0000;
    const float x24 = p1->f32_0004;
    const float x25 = p1->f32_0008;
    at<float>(fr + 48) = x23;
    at<float>(fr + 52) = x24;
    at<float>(fr + 56) = x25;
    at<float>(fr + 60) = 1.0f;
    const uint32_t p4 = fr;
    const float x26 = at<float>(p4);
    const float x27 = at<float>(p4 + 4);
    const float x28 = at<float>(p4 + 8);
    const float x29 = at<float>(p4 + 12);
    const float x30 = at<float>(fr + 16);
    const float x31 = at<float>(fr + 20);
    const float x32 = at<float>(fr + 24);
    const float x33 = at<float>(fr + 28);
    const float x34 = at<float>(fr + 32);
    const float x35 = at<float>(fr + 36);
    const float x36 = at<float>(fr + 40);
    const float x37 = at<float>(fr + 44);
    const float x38 = at<float>(fr + 48);
    const float x39 = at<float>(fr + 52);
    const float x40 = at<float>(fr + 56);
    const float x41 = at<float>(fr + 60);
    const float x42 = at<float>(fr + 64);
    const float x43 = at<float>(fr + 68);
    const float x44 = at<float>(fr + 72);
    const float x45 = at<float>(fr + 76);
    const float x46 = at<float>(fr + 80);
    const float x47 = at<float>(fr + 84);
    const float x48 = at<float>(fr + 88);
    const float x49 = at<float>(fr + 92);
    const float x50 = at<float>(fr + 96);
    const float x51 = at<float>(fr + 100);
    const float x52 = at<float>(fr + 104);
    const float x53 = at<float>(fr + 108);
    const float x54 = at<float>(fr + 112);
    const float x55 = at<float>(fr + 116);
    const float x56 = at<float>(fr + 120);
    const float x57 = at<float>(fr + 124);
    const float x58 = vx::add(vx::add(vx::add(vx::mul(x26, x42), vx::mul(x30, x43)), vx::mul(x34, x44)), vx::mul(x38, x45));
    const float x59 = vx::add(vx::add(vx::add(vx::mul(x27, x42), vx::mul(x31, x43)), vx::mul(x35, x44)), vx::mul(x39, x45));
    const float x60 = vx::add(vx::add(vx::add(vx::mul(x28, x42), vx::mul(x32, x43)), vx::mul(x36, x44)), vx::mul(x40, x45));
    const float x61 = vx::add(vx::add(vx::add(vx::mul(x29, x42), vx::mul(x33, x43)), vx::mul(x37, x44)), vx::mul(x41, x45));
    const float x62 = vx::add(vx::add(vx::add(vx::mul(x26, x46), vx::mul(x30, x47)), vx::mul(x34, x48)), vx::mul(x38, x49));
    const float x63 = vx::add(vx::add(vx::add(vx::mul(x27, x46), vx::mul(x31, x47)), vx::mul(x35, x48)), vx::mul(x39, x49));
    const float x64 = vx::add(vx::add(vx::add(vx::mul(x28, x46), vx::mul(x32, x47)), vx::mul(x36, x48)), vx::mul(x40, x49));
    const float x65 = vx::add(vx::add(vx::add(vx::mul(x29, x46), vx::mul(x33, x47)), vx::mul(x37, x48)), vx::mul(x41, x49));
    const float x66 = vx::add(vx::add(vx::add(vx::mul(x26, x50), vx::mul(x30, x51)), vx::mul(x34, x52)), vx::mul(x38, x53));
    const float x67 = vx::add(vx::add(vx::add(vx::mul(x27, x50), vx::mul(x31, x51)), vx::mul(x35, x52)), vx::mul(x39, x53));
    const float x68 = vx::add(vx::add(vx::add(vx::mul(x28, x50), vx::mul(x32, x51)), vx::mul(x36, x52)), vx::mul(x40, x53));
    const float x69 = vx::add(vx::add(vx::add(vx::mul(x29, x50), vx::mul(x33, x51)), vx::mul(x37, x52)), vx::mul(x41, x53));
    const float x70 = vx::add(vx::add(vx::mul(x26, x54), vx::mul(x30, x55)), vx::mul(x34, x56));
    const float x71 = vx::add(vx::add(vx::mul(x27, x54), vx::mul(x31, x55)), vx::mul(x35, x56));
    const float x72 = vx::add(vx::add(vx::mul(x28, x54), vx::mul(x32, x55)), vx::mul(x36, x56));
    const float x73 = vx::add(vx::add(vx::mul(x29, x54), vx::mul(x33, x55)), vx::mul(x37, x56));
    const float x74 = vx::add(x70, vx::mul(x38, x57));
    const float x75 = vx::add(x71, vx::mul(x39, x57));
    const float x76 = vx::add(x72, vx::mul(x40, x57));
    const float x77 = vx::add(x73, vx::mul(x41, x57));
    const uint32_t p5 = fr;
    at<float>(p5) = x58;
    at<float>(p5 + 4) = x59;
    at<float>(p5 + 8) = x60;
    at<float>(p5 + 12) = x61;
    at<float>(fr + 16) = x62;
    at<float>(fr + 20) = x63;
    at<float>(fr + 24) = x64;
    at<float>(fr + 28) = x65;
    at<float>(fr + 32) = x66;
    at<float>(fr + 36) = x67;
    at<float>(fr + 40) = x68;
    at<float>(fr + 44) = x69;
    at<float>(fr + 48) = x74;
    at<float>(fr + 52) = x75;
    at<float>(fr + 56) = x76;
    at<float>(fr + 60) = x77;
    const int32_t n4 = g::i32_01185d00;
    vu.set(16, x23);
    vu.set(17, x24);
    vu.set(18, x25);
    vu.set(19, 1.0f);
    vu.set(40, x14);
    vu.set(41, x15);
    vu.set(42, x16);
    vu.set(44, x11);
    vu.set(45, x12);
    vu.set(46, x13);
    vu.set(47, x7);
    vu.set(48, x4);
    vu.set(49, x5);
    vu.set(50, x6);
    vu.set(52, x17);
    vu.set(53, x18);
    vu.set(54, x19);
    vu.set(56, x26);
    vu.set(57, x27);
    vu.set(58, x28);
    vu.set(59, x29);
    vu.set(60, x30);
    vu.set(61, x31);
    vu.set(62, x32);
    vu.set(63, x33);
    vu.set(64, x34);
    vu.set(65, x35);
    vu.set(66, x36);
    vu.set(67, x37);
    vu.set(68, x38);
    vu.set(69, x39);
    vu.set(70, x40);
    vu.set(71, x41);
    vu.set(96, x58);
    vu.set(97, x59);
    vu.set(98, x60);
    vu.set(99, x61);
    vu.set(100, x62);
    vu.set(101, x63);
    vu.set(102, x64);
    vu.set(103, x65);
    vu.set(104, x66);
    vu.set(105, x67);
    vu.set(106, x68);
    vu.set(107, x69);
    vu.set(108, x74);
    vu.set(109, x75);
    vu.set(110, x76);
    vu.set(111, x77);
    vu.set(128, x70);
    vu.set(129, x71);
    vu.set(130, x72);
    vu.set(131, x73);
    float x78{};
    slot::dyn(linkjal<0x107ccbcu>(), n4, fr, n1, n2, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, x78, 0x107ccc4u);
    return x78;
}

// DEBUG_disp_box_object (0x107ccf8)
float DEBUG_disp_box_object(gptr<S2581> p1, gptr<S2582> p2, int32_t n1, int32_t n2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 80;
    const float x1 = vx::add(0.0f, 1.0f);
    const float x2 = vx::add(0.0f, 1.0f);
    const float x3 = vx::add(0.0f, 1.0f);
    const float x4 = p2->f32_000c;
    const float x5 = vx::mul(p2->f32_0004, x3);
    const float x6 = vx::mul(p2->f32_0008, x1);
    const float x7 = vx::mul(p2->f32_0000, x2);
    const float x8 = vx::add(x5, vx::mul(0.0f, 0.0f));
    const float x9 = vx::add(x6, vx::mul(0.0f, 0.0f));
    const float x10 = vx::add(x7, vx::mul(0.0f, 0.0f));
    const float x11 = vx::add(x5, vx::mul(x8, x1));
    const float x12 = vx::add(x6, vx::mul(x9, x2));
    const float x13 = vx::add(x7, vx::mul(x10, x3));
    const float x14 = vx::mul(x8, x11);
    const float x15 = vx::mul(x9, x12);
    const float x16 = vx::mul(x10, x13);
    const float x17 = vx::mul(x9, x13);
    const float x18 = vx::mul(x10, x11);
    const float x19 = vx::mul(x8, x12);
    const float x20 = vx::sub(x17, vx::mul(x11, x4));
    const float x21 = vx::sub(x18, vx::mul(x12, x4));
    const float x22 = vx::sub(x19, vx::mul(x13, x4));
    const float x23 = vx::add(vx::mul(x15, x3), vx::mul(x14, x1));
    const float x24 = vx::mul(vx::add(x18, vx::mul(x12, x4)), x3);
    const float x25 = vx::mul(vx::add(x19, vx::mul(x13, x4)), x1);
    const float x26 = vx::mul(vx::add(x17, vx::mul(x11, x4)), x2);
    const float x27 = vx::add(x24, vx::mul(0.0f, 0.0f));
    const float x28 = vx::add(x25, vx::mul(0.0f, 0.0f));
    const float x29 = vx::add(x26, vx::mul(0.0f, 0.0f));
    const float x30 = vx::sub(x1, x23);
    const float x31 = vx::sub(x2, vx::add(vx::mul(x16, x1), vx::mul(x15, x2)));
    const float x32 = vx::sub(x3, vx::add(vx::mul(x14, x2), vx::mul(x16, x3)));
    at<float>(fr) = x30;
    at<float>(fr + 4) = x21;
    at<float>(fr + 8) = x29;
    at<float>(fr + 12) = 0.0f;
    at<float>(fr + 16) = x27;
    at<float>(fr + 20) = x31;
    at<float>(fr + 24) = x22;
    at<float>(fr + 28) = 0.0f;
    at<float>(fr + 32) = x20;
    at<float>(fr + 36) = x28;
    at<float>(fr + 40) = x32;
    at<float>(fr + 44) = 0.0f;
    const float x33 = p1->f32_0000;
    const float x34 = p1->f32_0004;
    const float x35 = p1->f32_0008;
    at<float>(fr + 48) = x33;
    at<float>(fr + 52) = x34;
    at<float>(fr + 56) = x35;
    at<float>(fr + 60) = 1.0f;
    vu.set(16, x33);
    vu.set(17, x34);
    vu.set(18, x35);
    vu.set(19, 1.0f);
    vu.set(40, x11);
    vu.set(41, x12);
    vu.set(42, x13);
    vu.set(44, x8);
    vu.set(45, x9);
    vu.set(46, x10);
    vu.set(47, x4);
    vu.set(48, x1);
    vu.set(49, x2);
    vu.set(50, x3);
    vu.set(52, x14);
    vu.set(53, x15);
    vu.set(54, x16);
    vu.set(56, x30);
    vu.set(57, x21);
    vu.set(58, x29);
    vu.set(59, 0.0f);
    vu.set(60, x27);
    vu.set(61, x31);
    vu.set(62, x22);
    vu.set(63, 0.0f);
    vu.set(64, x20);
    vu.set(65, x28);
    vu.set(66, x32);
    vu.set(67, 0.0f);
    vu.set(68, x23);
    vu.set(69, x31);
    vu.set(70, x32);
    vu.set(128, x24);
    vu.set(129, x25);
    vu.set(130, x26);
    float x36{};
    slot::dyn(linkjal<0x107cd84u>(), fr, n1, n2, n2, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, x36, 0x107cd8cu);
    return x36;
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

// GAMEUTIL_increase_yaw_limit_extend (0x107cf60)
int32_t GAMEUTIL_increase_yaw_limit_extend(gptr<S2583> p1, int32_t n1, int32_t n2, int32_t n3, float x1, float x2, float x3, float x4, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 128;
    float x5{}, x6{}, xd{}, x7{}, x8{}, x9{}, x10{};
    int32_t n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{};
    x5 = fin(x2);
    at<int32_t>(fr) = 0;
    if (x5 >= 0.0f)
        n4 = x5 > 0.0001f ? 0 : 1;
    else
        n4 = fin(-x2) <= 0.0001f ? 1 : 0;
    if (n4 != 0)
    {
        n5 = 0;
        x6 = x1;
    }
    else
    {
        x6 = manager_sub_01082BD8(fin(x1) + x5);
        n5 = 1;
    }
    if (fr != 0)
        at<int32_t>(fr) = n5;
    n6 = at<int32_t>(fr);
    if (n6 == 1)
    {
        n7 = GAMEUTIL_is_between_yaw_and_yaw(x1, x3, x4, xd);
        if (n7 != n6)
        {
            x7 = GAMEUTIL_get_difference_yaw_and_yaw(x1, x3);
            x8 = GAMEUTIL_get_difference_yaw_and_yaw(x1, x4);
            if (fin(x8) < fin(x7))
            {
                n1 = n2;
                x3 = x4;
            }
            if (n1 == n6)
            {
                n8 = GAMEUTIL_inc_or_dec_for_near_to_aim_yaw(0, x1, 1.0f, x3);
                if (!(n8 == n1 && x5 < 0.0f) && (n8 != -1 || 0.0f >= x5))
                {
                    if (n3 != 1)
                        goto L_107d164;
                    n9 = GAMEUTIL_is_between_yaw_and_yaw(x3, x1, x6, xd);
                    if (n9 == n3)
                    {
                        x6 = x3;
                        goto L_107d164;
                    }
                    goto L_107d164;
                }
                at<int32_t>(fr) = 0;
                x6 = x1;
            }
        }
        else
        {
            n10 = GAMEUTIL_is_between_yaw_and_yaw(x6, x3, x4, xd);
            if (n10 == 0)
            {
                x9 = GAMEUTIL_get_difference_yaw_and_yaw(x6, x3);
                x10 = GAMEUTIL_get_difference_yaw_and_yaw(x6, x4);
                if (fin(x9) > fin(x10))
                {
                    if (n2 == n6)
                        x6 = x4;
                }
                else if (n1 == n6)
                    x6 = x3;
            }
        }
    }
L_107d164:;
    n11 = at<int32_t>(fr);
    if (p1 == 0)
    {
        r_f0 = x6;
        return n11;
    }
    p1->i32_0000 = n11;
    r_f0 = x6;
    return n11;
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

// GAMEUTIL_act_yaw_rot_region_check (0x107dec0)
int32_t GAMEUTIL_act_yaw_rot_region_check(gptr<S2610> p1, gptr<S1105> p2, gptr<S1105> p3, int32_t n1, float x1, float x2, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 192;
    float x3{}, x4{}, xd{}, x5{}, x6{};
    q128 q1{}, q2{}, q3{}, q4{}, q5{}, q6{}, q7{}, q8{}, q9{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{};
    uint32_t nd{};
    uint64_t w1{}, w2{}, w3{}, w4{};
    x3 = fin(x1);
    q1 = p2->q_0000;
    at<q128>(fr) = q1;
    if (x3 >= 0.0f)
    {
        if (x3 > 0.0001f)
        {
            n2 = 0;
            x4 = 0.0f;
        }
        else
        {
            n2 = 1;
            x4 = 0.0f;
        }
    }
    else
    {
        x4 = -x1;
        n2 = fin(x4) <= 0.0001f ? 1 : 0;
    }
    if (n2 != 1)
    {
        vu.hset(2, q1.hi);
        iosRotMatrixY(fr + 48, x1, fr, xd);
        slot::iosApplyRotMatrix(p1, fr + 48, fr, x4, nd, 0x107df84u);
        n3 = 1;
        w1 = q1.hi;
    }
    else
    {
        q2 = at<q128>(fr);
        p1->q_0000 = q2;
        n3 = 0;
        w1 = q2.hi;
    }
    if (n3 != 1)
    {
        vu.hset(2, w1);
        r_f0 = x4;
        return n3;
    }
    vu.hset(2, w1);
    n4 = GAMEUTIL_is_yaw_dir_inside_of_region(fr + 16, fr + 32, fr, p3, x2, fr);
    w1 = vu.hget(2);
    if (n4 != n3)
    {
        x5 = GAMEUTIL_get_difference_radi_yaw_dir(fr, fr + 16, fr);
        x6 = GAMEUTIL_get_difference_radi_yaw_dir(fr, fr + 32, fr);
        if (fin(x5) >= fin(x6))
        {
            q3 = at<q128>(fr + 32);
            w2 = q3.lo;
            w3 = q3.hi;
        }
        else
        {
            q4 = at<q128>(fr + 16);
            w2 = q4.lo;
            w3 = q4.hi;
        }
        at<q128>(fr + 48) = q128{w2, w3};
        vu.hset(2, w3);
        n5 = GAMEUTIL_get_rot_dir_for_near_to_aim_yaw_dir(0, fr, fr + 48, 0.0f, fr, x4);
        w1 = vu.hget(2);
        if (n5 == 1)
        {
            q5 = at<q128>(fr);
            if (x3 < 0.0f)
            {
                w4 = q5.lo;
                w1 = q5.hi;
                goto L_107e074;
            }
            w1 = q5.hi;
        }
        if (n5 == -1)
        {
            q6 = at<q128>(fr);
            if (0.0f < x3)
            {
                w4 = q6.lo;
                w1 = q6.hi;
                goto L_107e074;
            }
            w1 = q6.hi;
        }
        if (n1 == 0)
            goto L_107e0a8;
        vu.hset(2, w1);
        n6 = GAMEUTIL_is_yaw_dir_sandwich(fr + 48, fr, p1, fr, x4);
        if (n6 != 1)
        {
            vu.hset(2, w1);
            r_f0 = x4;
            return n3;
        }
        q7 = at<q128>(fr + 48);
        w4 = q7.lo;
        w1 = q7.hi;
        goto L_107e0a4;
L_107e074:;
        n3 = 0;
    }
    else
    {
        n7 = GAMEUTIL_is_yaw_dir_sandwich(fr + 16, fr, p1, fr, x4);
        if (n7 != n3)
        {
            n8 = GAMEUTIL_is_yaw_dir_sandwich(fr + 32, fr, p1, fr, x4);
            if (n8 != n3)
            {
                vu.hset(2, w1);
                r_f0 = x4;
                return n3;
            }
            q8 = at<q128>(fr + 32);
            w4 = q8.lo;
            w1 = q8.hi;
        }
        else
        {
            q9 = at<q128>(fr + 16);
            w4 = q9.lo;
            w1 = q9.hi;
        }
    }
L_107e0a4:;
    p1->q_0000 = q128{w4, w1};
L_107e0a8:;
    vu.hset(2, w1);
    r_f0 = x4;
    return n3;
}

// GAMEUTIL_act_pitch_rot (0x107e0d8)
int32_t GAMEUTIL_act_pitch_rot(gptr<S2611> p1, gptr<S2612> p2, int32_t n1, float x1, float x2, float x3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 272;
    float x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, xd{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{};
    q128 q1{}, q2{}, q3{}, q4{}, q5{};
    uint32_t nd{};
    uint64_t w2{}, w3{};
    bool b1{}, b2{};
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
        q1 = p2->q_0000;
        at<q128>(fr) = q1;
        x7 = at<float>(fr + 8);
        vu.hset(2, q1.hi);
        slot::iosGetACosfExact(x7, fr, x8, nd, 0x107e1b8u);
        if (fin(at<float>(fr + 4)) < 0.0f)
            x8 = -x8;
        x9 = fin(x8);
        if (1.4835298f < x9)
            x8 = 1.4835298f;
        else
        {
            if (x9 >= -1.4835298f)
            {
                x10 = -x1;
                goto L_107e208;
            }
            x8 = -1.4835298f;
        }
        x10 = -x1;
L_107e208:;
        x11 = fin(x8);
        vu.hset(2, q1.hi);
        iosRotMatrixX(fr + 16, x10, fr, xd);
        slot::iosApplyRotMatrix(p1, fr + 16, fr, xd, nd, 0x107e224u);
        if (x6 >= x11)
        {
            if (x11 >= x5)
            {
                slot::iosGetACosfExact(p1->f32_0008, fr, x12, nd, 0x107e3f0u);
                if (fin(p1->f32_0004) < 0.0f)
                    x12 = -x12;
                x13 = fin(x12);
                if (1.4835298f < x13)
                    x12 = 1.4835298f;
                else if (x13 < -1.4835298f)
                    x12 = -1.4835298f;
                x14 = fin(x12);
                if (x6 >= x14)
                {
                    if (x14 >= x5)
                    {
                        w2 = q1.hi;
                        n3 = 1;
                        goto L_107e5c0;
                    }
                    if (x5 >= 0.0f)
                        n4 = x5 > 0.0001f ? 0 : 1;
                    else
                        n4 = fin(-x3) <= 0.0001f ? 1 : 0;
                    if (n4 != 1)
                    {
                        if (1.4835298f < x5)
                            x15 = 1.4835298f;
                        else
                        {
                            if (x5 >= -1.4835298f)
                            {
                                x16 = -x3;
                                goto L_107e5a0;
                            }
                            x15 = -1.4835298f;
                        }
                        x16 = -x15;
L_107e5a0:;
                        vu.hset(2, q1.hi);
                        iosRotMatrixX(fr + 144, x16, fr, xd);
                        slot::iosApplyRotMatrix(p1, fr + 144, g::a_001e0fc0, xd, nd, 0x107e5bcu);
                        n3 = 1;
                        w2 = q1.hi;
                        goto L_107e5bc;
                    }
                    w2 = q1.hi;
                    goto L_107e554;
                }
                if (x6 >= 0.0f)
                {
                    b1 = x6 <= 0.0001f;
                    w2 = q1.hi;
                    goto L_107e47c;
                }
                x17 = -x2;
                w2 = q1.hi;
                goto L_107e464;
            }
            q2 = at<q128>(fr);
            if (x4 > 0.0f)
            {
                if (n1 == 0)
                {
                    w2 = q2.hi;
                    n3 = 1;
                    goto L_107e5c0;
                }
                x18 = p1->f32_0008;
                vu.hset(2, q2.hi);
                slot::iosGetACosfExact(x18, fr, x19, nd, 0x107e310u);
                if (fin(p1->f32_0004) < 0.0f)
                    x19 = -x19;
                x20 = fin(x19);
                if (1.4835298f < x20)
                    x19 = 1.4835298f;
                else if (x20 < -1.4835298f)
                    x19 = -1.4835298f;
                if (x5 >= fin(x19))
                {
                    w2 = q2.hi;
                    n3 = 1;
                    goto L_107e5c0;
                }
                if (x5 >= 0.0f)
                    n5 = x5 > 0.0001f ? 0 : 1;
                else
                    n5 = fin(-x3) <= 0.0001f ? 1 : 0;
                if (n5 == 1)
                {
                    w2 = q2.hi;
                    goto L_107e554;
                }
                if (1.4835298f < x5)
                {
                    x21 = 1.4835298f;
                    w2 = q2.hi;
                    goto L_107e4c8;
                }
                b2 = x5 < -1.4835298f;
                w2 = q2.hi;
                goto L_107e4bc;
            }
            w3 = q2.lo;
            w2 = q2.hi;
        }
        else
        {
            q3 = at<q128>(fr);
            if (0.0f > x4)
            {
                if (n1 == 0)
                {
                    w2 = q3.hi;
                    n3 = 1;
                    goto L_107e5c0;
                }
                x22 = p1->f32_0008;
                vu.hset(2, q3.hi);
                slot::iosGetACosfExact(x22, fr, x23, nd, 0x107e250u);
                if (fin(p1->f32_0004) < 0.0f)
                    x23 = -x23;
                x24 = fin(x23);
                if (1.4835298f < x24)
                    x23 = 1.4835298f;
                else if (x24 < -1.4835298f)
                    x23 = -1.4835298f;
                if (fin(x23) >= x6)
                {
                    w2 = q3.hi;
                    n3 = 1;
                    goto L_107e5c0;
                }
                if (x6 >= 0.0f)
                {
                    b1 = x6 <= 0.0001f;
                    w2 = q3.hi;
                    goto L_107e47c;
                }
                x17 = -x2;
                w2 = q3.hi;
                goto L_107e464;
            }
            w3 = q3.lo;
            w2 = q3.hi;
        }
        p1->q_0000 = q128{w3, w2};
        n3 = 0;
        goto L_107e5bc;
L_107e464:;
        if (fin(x17) <= 0.0001f)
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
            x21 = 1.4835298f;
            goto L_107e4c8;
        }
        b2 = x6 < -1.4835298f;
        x3 = x2;
L_107e4bc:;
        if (!b2)
        {
            x25 = -x3;
            goto L_107e4cc;
        }
        x21 = -1.4835298f;
L_107e4c8:;
        x25 = -x21;
L_107e4cc:;
        vu.hset(2, w2);
        iosRotMatrixX(fr + 80, x25, fr, xd);
        slot::iosApplyRotMatrix(p1, fr + 80, g::a_001e0fc0, xd, nd, 0x107e4e8u);
        n3 = 1;
        goto L_107e5c0;
L_107e554:;
        q4 = g::q_001e0fc0;
        p1->q_0000 = q4;
        n3 = 1;
        w1 = q4.hi;
    }
    else
    {
        q5 = p2->q_0000;
        p1->q_0000 = q5;
        n3 = 0;
        w2 = q5.hi;
    }
L_107e5bc:;
L_107e5c0:;
    vu.hset(2, w2);
    vu.hset(3, w1);
    return n3;
}

// GAMEUTIL_act_pitch_rot_limit_clip (0x107e5e8)
int32_t GAMEUTIL_act_pitch_rot_limit_clip(gptr<S2611> p1, gptr<S2612> p2, int32_t n1, float x1, float x2, float x3, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 112;
    float x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, xd{};
    int32_t n2{}, n3{}, n4{};
    uint64_t w1{};
    uint32_t nd{};
    bool b1{};
    q128 q1{};
    x4 = fin(x3);
    x5 = fin(x2);
    n2 = GAMEUTIL_act_pitch_rot(p1, p2, n1, x1, x2, x3, fr);
    w1 = vu.hget(3);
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
            vu.hset(3, w1);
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
    q1 = g::q_001e0fc0;
    p1->q_0000 = q1;
    w1 = q1.hi;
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
    n2 = 1;
    vu.hset(3, w1);
    r_f0 = x8;
    return n2;
}

// GAMEUTIL_get_rot_dir_for_near_to_aim_yaw_dir (0x107e7f0)
int32_t GAMEUTIL_get_rot_dir_for_near_to_aim_yaw_dir(gptr<S2617> p1, gptr<S2618> p2, gptr<S1105> p3, float x1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    float x2 = vu.get(31);
    const uint32_t fr = sp - 176;
    float x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, xd{};
    int32_t n1{}, n2{}, n3{};
    uint32_t nd{};
    q128 q1{};
    x3 = fin(x1);
    x4 = fin(x2);
    x5 = fin(p2->f32_0000);
    x6 = fin(p2->f32_0004);
    x7 = fin(p2->f32_0008);
    x8 = fin(p3->f32_0000);
    x9 = fin(p3->f32_0004);
    x10 = fin(p3->f32_0008);
    x11 = vusub(x4, x4);
    at<float>(fr) = vusub(vumul(x6, x10), vumul(x9, x7));
    at<float>(fr + 4) = vusub(vumul(x7, x8), vumul(x10, x5));
    at<float>(fr + 8) = vusub(vumul(x5, x9), vumul(x8, x6));
    at<float>(fr + 12) = x11;
    x12 = at<float>(fr + 4);
    x13 = fin(x12);
    if (0.0f < x13)
        n1 = 1;
    else if (x13 >= 0.0f)
    {
        x14 = vuadd(0.0f, 1.0f);
        x15 = vumul(fin(p2->f32_0004), fin(p3->f32_0004));
        x16 = vumul(fin(p2->f32_0008), fin(p3->f32_0008));
        w1 = (uint64_t)(uint32_t)asint(x16) | sx64(asint(p3->f32_000c)) << 32;
        x12 = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(p2->f32_0000), fin(p3->f32_0000))), vumul(x14, x15)), vumul(x14, x16))) | 0));
        n1 = fin(x12) < 0.0f ? 1 : 0;
    }
    else
        n1 = -1;
    if (p1 != 0)
    {
        if (n1 != 0)
        {
            if (n1 != 1)
            {
                x17 = -x1;
                x18 = fin(x17);
                if (x18 >= 0.0f)
                    n2 = x18 > 0.0001f ? 0 : 1;
                else
                    n2 = x3 <= 0.0001f ? 1 : 0;
                if (n2 != 1)
                {
                    vu.hset(2, w1);
                    iosRotMatrixY(fr + 80, x17, fr, xd);
                    slot::iosApplyRotMatrix(p1, fr + 80, p2, x12, nd, 0x107e988u);
                    goto L_107e988;
                }
                x12 = 0.0f;
            }
            else
            {
                if (x3 >= 0.0f)
                {
                    n3 = x3 > 0.0001f ? 0 : 1;
                    x12 = 0.0f;
                }
                else
                {
                    x12 = -x1;
                    n3 = fin(x12) <= 0.0001f ? 1 : 0;
                }
                if (n3 != 1)
                {
                    vu.hset(2, w1);
                    iosRotMatrixY(fr + 16, x1, fr, xd);
                    slot::iosApplyRotMatrix(p1, fr + 16, p2, x12, nd, 0x107e90cu);
                    goto L_107e98c;
                }
            }
        }
        q1 = p2->q_0000;
        p1->q_0000 = q1;
        w1 = q1.hi;
L_107e988:;
    }
L_107e98c:;
    vu.set(31, x11);
    vu.hset(2, w1);
    r_f0 = x12;
    return n1;
}

// GAMEUTIL_near_to_aim_pitch_dir (0x107e9a8)
int32_t GAMEUTIL_near_to_aim_pitch_dir(gptr<S2611> p1, gptr<S2619> p2, gptr<S2620> p3, gptr<S1105> p4, int32_t n1, float x1, float x2, float x3, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 256;
    q128 q1 = p3->q_0000;
    at<int32_t>(fr + 36) = 0;
    at<q128>(fr) = q1;
    at<int32_t>(fr + 44) = 0;
    const float x4 = at<float>(fr + 8);
    at<float>(fr + 32) = at<float>(fr + 4);
    at<float>(fr + 40) = x4;
    const uint64_t w1 = at<uint64_t>(fr + 32);
    const float x5 = p4->f32_0004;
    const float x6 = p4->f32_0008;
    const uint64_t w2 = at<uint64_t>(fr + 40);
    at<int32_t>(fr + 52) = 0;
    at<float>(fr + 48) = x5;
    at<float>(fr + 56) = x6;
    at<int32_t>(fr + 60) = 0;
    at<uint64_t>(fr + 16) = w1;
    at<uint64_t>(fr + 24) = w2;
    const uint64_t w3 = at<uint64_t>(fr + 56);
    const float x7 = at<float>(fr + 52);
    at<uint64_t>(fr + 32) = at<uint64_t>(fr + 48);
    at<uint64_t>(fr + 40) = w3;
    vu.hset(2, q1.hi);
    float xd{};
    const int32_t n2 = GAMEUTIL_get_rot_dir_for_near_to_aim_yaw_dir(0, fr + 16, fr + 32, x7, fr, xd);
    const float x8 = fin(vu.get(31));
    uint64_t w4 = vu.hget(2);
    if (p1 != 0)
    {
        if (n2 != 0)
        {
            if (n2 != 1)
            {
                GAMEUTIL_act_pitch_rot(p1, fr, n1, -x1, x2, x3, fr);
                w4 = vu.hget(2);
            }
            else
            {
                GAMEUTIL_act_pitch_rot(p1, fr, n1, x1, x2, x3, fr);
                w4 = vu.hget(2);
            }
        }
        else
        {
            q128 q2 = at<q128>(fr);
            p1->q_0000 = q2;
            w4 = q2.hi;
        }
    }
    if (p2 != 0)
        p2->i32_0000 = n2;
    const float x9 = p4->f32_0008;
    at<float>(fr + 80) = p4->f32_0004;
    at<float>(fr + 88) = x9;
    at<int32_t>(fr + 84) = 0;
    at<int32_t>(fr + 92) = 0;
    const uint64_t w5 = at<uint64_t>(fr + 80);
    const uint64_t w6 = at<uint64_t>(fr + 88);
    const float x10 = at<float>(fr + 8);
    at<float>(fr + 96) = at<float>(fr + 4);
    at<float>(fr + 104) = x10;
    at<int32_t>(fr + 100) = 0;
    at<int32_t>(fr + 108) = 0;
    at<uint64_t>(fr + 64) = w5;
    at<uint64_t>(fr + 72) = w6;
    const uint64_t w7 = at<uint64_t>(fr + 96);
    const float x11 = p1->f32_0008;
    const uint64_t w8 = at<uint64_t>(fr + 104);
    at<float>(fr + 112) = p1->f32_0004;
    at<float>(fr + 120) = x11;
    at<int32_t>(fr + 116) = 0;
    at<int32_t>(fr + 124) = 0;
    at<uint64_t>(fr + 80) = w7;
    at<uint64_t>(fr + 88) = w8;
    const uint64_t w9 = at<uint64_t>(fr + 120);
    at<uint64_t>(fr + 96) = at<uint64_t>(fr + 112);
    at<uint64_t>(fr + 104) = w9;
    const float x12 = fin(at<float>(fr + 80));
    const float x13 = fin(at<float>(fr + 84));
    const float x14 = fin(at<float>(fr + 88));
    const float x15 = fin(at<float>(fr + 64));
    const float x16 = fin(at<float>(fr + 68));
    const float x17 = fin(at<float>(fr + 72));
    const float x18 = vusub(x8, x8);
    at<float>(fr + 128) = vusub(vumul(x13, x17), vumul(x16, x14));
    at<float>(fr + 132) = vusub(vumul(x14, x15), vumul(x17, x12));
    at<float>(fr + 136) = vusub(vumul(x12, x16), vumul(x15, x13));
    at<float>(fr + 140) = x18;
    const float x19 = fin(at<float>(fr + 80));
    const float x20 = fin(at<float>(fr + 84));
    const float x21 = fin(at<float>(fr + 88));
    const float x22 = fin(at<float>(fr + 96));
    const float x23 = fin(at<float>(fr + 100));
    const float x24 = fin(at<float>(fr + 104));
    const float x25 = vusub(x18, x18);
    at<float>(fr + 144) = vusub(vumul(x20, x24), vumul(x23, x21));
    at<float>(fr + 148) = vusub(vumul(x21, x22), vumul(x24, x19));
    at<float>(fr + 152) = vusub(vumul(x19, x23), vumul(x22, x20));
    at<float>(fr + 156) = x25;
    float x26 = fin(at<float>(fr + 132)) * fin(at<float>(fr + 148));
    int32_t n3{};
    if (0.0f >= x26)
        n3 = 0;
    else
    {
        const float x27 = fin(at<float>(fr + 64));
        const float x28 = fin(at<float>(fr + 68));
        const float x29 = fin(at<float>(fr + 72));
        const float x30 = fin(at<float>(fr + 96));
        const float x31 = fin(at<float>(fr + 100));
        const float x32 = fin(at<float>(fr + 104));
        at<float>(fr + 160) = vusub(vumul(x28, x32), vumul(x31, x29));
        at<float>(fr + 164) = vusub(vumul(x29, x30), vumul(x32, x27));
        at<float>(fr + 168) = vusub(vumul(x27, x31), vumul(x30, x28));
        at<float>(fr + 172) = vusub(x25, x25);
        x26 = fin(at<float>(fr + 148)) * fin(at<float>(fr + 164));
        n3 = 0.0f < x26 ? 1 : 0;
    }
    int32_t n4{};
    if (n3 != 1)
        n4 = 0;
    else
    {
        if (p1 == 0)
        {
            n4 = 1;
            vu.hset(2, w4);
            r_f0 = x26;
            return n4;
        }
        q128 q3 = p4->q_0000;
        p1->q_0000 = q3;
        w4 = q3.hi;
        n4 = 1;
    }
    vu.hset(2, w4);
    r_f0 = x26;
    return n4;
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
    at<float>(fr) = vusub(fin(p1->f32_0000), fin(at<float>(n1)));
    at<float>(fr + 4) = vusub(fin(x3), fin(x6));
    at<float>(fr + 8) = vusub(fin(x4), fin(x7));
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

// GAMEUTIL_get_cross_position_coefficient_t_by_dist_factor (0x107eec8)
int32_t GAMEUTIL_get_cross_position_coefficient_t_by_dist_factor(gptr<S2637> p1, gptr<S2638> p2, uint32_t n1, uint32_t n2, uint32_t n3, float x1)
{
    const float x2 = fin(x1);
    int32_t n4 = 0;
    float x3 = 0.0f;
    float x4 = 0.0f;
    float x5 = 0.0f;
    float x9{}, x10{}, x11{};
    for (;;)
    {
        const uint32_t n5 = n4 << 2;
        const float x6 = fin(at<float>(n5 + n2));
        const float x7 = fin(at<float>(n5 + n3)) - x6;
        const float x8 = x6 - fin(at<float>(n5 + n1));
        x9 = x3 + x8 * x8;
        x10 = x4 + x7 * x7;
        x11 = x5 + (x7 + x7) * x8;
        if (n4 + 1 >= 3)
            break;
        n4 += 1;
        x3 = x9;
        x4 = x10;
        x5 = x11;
    }
    const float x12 = x11 * x11 - x10 * 4.0f * (x9 - x2 * x2);
    const int32_t n6 = x12 >= 0.0f ? 1 : 0;
    const float x13 = fsqrt(x12);
    const float x14 = x10 + x10;
    const float x15 = fdiv(-x11 - x13, x14);
    p1->f32_0000 = fdiv(x13 - x11, x14);
    p2->f32_0000 = x15;
    const float x16 = p1->f32_0000;
    if (fin(x16) >= x15)
        return n6;
    p1->f32_0000 = x15;
    p2->f32_0000 = x16;
    return n6;
}

// GAMEUTIL_get_xyz_axis_from_quaternion (0x107efb8)
void GAMEUTIL_get_xyz_axis_from_quaternion(gptr<S2642> p1, gptr<S2643> p2, gptr<S2644> p3, gptr<S2645> p4)
{
    const float x1 = fin(p4->f32_0000);
    const float x2 = fin(p4->f32_0004);
    const float x3 = fin(p4->f32_0008);
    const float x4 = fin(p4->f32_000c);
    const float x5 = vuadd(1.0f, 1.0f);
    p1->f32_0000 = vuadd(vumul(vusub(vusub(0.0f, vumul(x2, x2)), vumul(x3, x3)), x5), 1.0f);
    p1->f32_0004 = vumul(vuadd(0.0f, vusub(vumul(x2, x1), vumul(x4, x3))), x5);
    p1->f32_0008 = vumul(vuadd(vumul(x1, x3), vumul(x2, x4)), x5);
    p1->f32_000c = vusub(1.0f, 1.0f);
    const float x6 = fin(p4->f32_0000);
    const float x7 = fin(p4->f32_0004);
    const float x8 = fin(p4->f32_0008);
    const float x9 = fin(p4->f32_000c);
    const float x10 = vuadd(1.0f, 1.0f);
    p2->f32_0000 = vumul(vuadd(vumul(x7, x6), vumul(x9, x8)), x10);
    p2->f32_0004 = vuadd(vumul(vusub(vusub(0.0f, vumul(x6, x6)), vumul(x8, x8)), x10), 1.0f);
    p2->f32_0008 = vumul(vusub(vuadd(0.0f, vumul(x8, x7)), vumul(x6, x9)), x10);
    p2->f32_000c = vusub(1.0f, 1.0f);
    const float x11 = fin(p4->f32_0000);
    const float x12 = fin(p4->f32_0004);
    const float x13 = fin(p4->f32_0008);
    const float x14 = fin(p4->f32_000c);
    const float x15 = vuadd(1.0f, 1.0f);
    p3->f32_0000 = vumul(vusub(vumul(x13, x11), vumul(x14, x12)), x15);
    p3->f32_0004 = vumul(vuadd(vumul(x13, x12), vumul(x11, x14)), x15);
    p3->f32_0008 = vuadd(vumul(vusub(vusub(0.0f, vumul(x11, x11)), vumul(x12, x12)), x15), 1.0f);
    p3->f32_000c = vusub(1.0f, 1.0f);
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
    const slot::Vu vu = slot::vufile();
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
    }
    else
    {
        q128 q2 = at<q128>(p2 + 1136);
        w1 = q2.lo;
        w2 = q2.hi;
    }
    p1->q_0000 = q128{w1, w2};
    vu.hset(2, w2);
}

// GAMEUTIL_get_local_directionX (0x107f280)
void GAMEUTIL_get_local_directionX(gptr<S1105> p1, int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetCharacterClass(n1, xd, nd, 0x107f2a0u);
    uint64_t w1{}, w2{};
    if (p2 == 0)
    {
        const uint32_t p3 = slot::GetLayoutClass(n1, fr, xd, nd, 0x107f2b8u);
        q128 q1 = at<q128>(at<int32_t>(p3 + 316));
        w1 = q1.lo;
        w2 = q1.hi;
    }
    else
    {
        q128 q2 = at<q128>(p2 + 1136);
        w1 = q2.lo;
        w2 = q2.hi;
    }
    at<q128>(fr) = q128{w1, w2};
    const uint32_t p4 = fr;
    const float x1 = fin(at<float>(p4));
    const float x2 = fin(at<float>(p4 + 4));
    const float x3 = fin(at<float>(p4 + 8));
    const float x4 = fin(at<float>(p4 + 12));
    const float x5 = vumul(x2, x2);
    const float x6 = vumul(x3, x3);
    const float x7 = vuadd(1.0f, 1.0f);
    p1->f32_0000 = vuadd(vumul(vusub(vusub(0.0f, x5), x6), x7), 1.0f);
    p1->f32_0004 = vumul(vuadd(0.0f, vusub(vumul(x2, x1), vumul(x4, x3))), x7);
    p1->f32_0008 = vumul(vuadd(vumul(x1, x3), vumul(x2, x4)), x7);
    p1->f32_000c = vusub(1.0f, 1.0f);
    vu.set(21, x5);
    vu.set(22, x6);
    vu.set(23, x7);
    vu.set(31, vumul(x1, x4));
    vu.hset(2, w2);
}

// GAMEUTIL_get_local_directionY (0x107f320)
void GAMEUTIL_get_local_directionY(gptr<S1105> p1, int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetCharacterClass(n1, xd, nd, 0x107f340u);
    uint64_t w1{}, w2{};
    if (p2 == 0)
    {
        const uint32_t p3 = slot::GetLayoutClass(n1, fr, xd, nd, 0x107f358u);
        q128 q1 = at<q128>(at<int32_t>(p3 + 316));
        w1 = q1.lo;
        w2 = q1.hi;
    }
    else
    {
        q128 q2 = at<q128>(p2 + 1136);
        w1 = q2.lo;
        w2 = q2.hi;
    }
    at<q128>(fr) = q128{w1, w2};
    const uint32_t p4 = fr;
    const float x1 = fin(at<float>(p4));
    const float x2 = fin(at<float>(p4 + 4));
    const float x3 = fin(at<float>(p4 + 8));
    const float x4 = fin(at<float>(p4 + 12));
    const float x5 = vumul(x3, x3);
    const float x6 = vumul(x1, x4);
    const float x7 = vuadd(1.0f, 1.0f);
    p1->f32_0000 = vumul(vuadd(vumul(x2, x1), vumul(x4, x3)), x7);
    p1->f32_0004 = vuadd(vumul(vusub(vusub(0.0f, vumul(x1, x1)), x5), x7), 1.0f);
    p1->f32_0008 = vumul(vusub(vuadd(0.0f, vumul(x3, x2)), x6), x7);
    p1->f32_000c = vusub(1.0f, 1.0f);
    vu.set(21, vumul(x2, x2));
    vu.set(22, x5);
    vu.set(23, x7);
    vu.set(31, x6);
    vu.hset(2, w2);
}

// GAMEUTIL_get_local_directionZ (0x107f3b0)
uint64_t GAMEUTIL_get_local_directionZ(gptr<S1105> p1, int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetCharacterClass(n1, xd, nd, 0x107f3d0u);
    uint64_t w1{}, w2{};
    if (p2 == 0)
    {
        const uint32_t p3 = slot::GetLayoutClass(n1, fr, xd, nd, 0x107f3e8u);
        q128 q1 = at<q128>(at<int32_t>(p3 + 316));
        w1 = q1.lo;
        w2 = q1.hi;
    }
    else
    {
        q128 q2 = at<q128>(p2 + 1136);
        w1 = q2.lo;
        w2 = q2.hi;
    }
    at<q128>(fr) = q128{w1, w2};
    const uint32_t p4 = fr;
    const float x1 = fin(at<float>(p4));
    const float x2 = fin(at<float>(p4 + 4));
    const float x3 = fin(at<float>(p4 + 8));
    const float x4 = fin(at<float>(p4 + 12));
    const float x5 = vumul(x2, x2);
    const float x6 = vumul(x1, x4);
    const float x7 = vuadd(1.0f, 1.0f);
    p1->f32_0000 = vumul(vusub(vumul(x3, x1), vumul(x4, x2)), x7);
    p1->f32_0004 = vumul(vuadd(vumul(x3, x2), x6), x7);
    p1->f32_0008 = vuadd(vumul(vusub(vusub(0.0f, vumul(x1, x1)), x5), x7), 1.0f);
    p1->f32_000c = vusub(1.0f, 1.0f);
    vu.set(21, x5);
    vu.set(22, vumul(x3, x3));
    vu.set(23, x7);
    vu.set(31, x6);
    vu.set(35, vumul(x2, x4));
    vu.hset(2, w2);
    return w1;
}

// GAMEUTIL_get_offset_position_by_option_space (0x107f448)
int32_t GAMEUTIL_get_offset_position_by_option_space(gptr<S2686> p1, gptr<S2687> p2, gptr<S2688> p3, int32_t n1, gptr<S2689> p4, gptr<S2690> p5, gptr<S2691> p6, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(4));
    uint64_t w3 = static_cast<uint64_t>(vu.hget(5));
    uint64_t w4 = static_cast<uint64_t>(vu.hget(6));
    const uint32_t fr = sp - 64;
    float x1{}, x2{}, x3{}, x4{}, x5{}, x6{};
    int32_t n2{}, n3{};
    q128 q1{}, q2{}, q3{}, q4{}, q5{}, q6{}, q7{};
    uint64_t w5{};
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
        w1 = q1.hi;
        n3 = 0;
    }
    else
    {
        if (n1 != 1)
        {
            q2 = g::q_001e0fa0;
            q3 = g::q_001e0fb0;
            q4 = g::q_001e0fc0;
            at<q128>(fr) = q2;
            at<q128>(fr + 16) = q3;
            at<q128>(fr + 32) = q4;
            w5 = q4.hi;
            w3 = q2.hi;
            w4 = q3.hi;
        }
        else
        {
            q5 = p4->q_0000;
            q6 = p5->q_0000;
            q7 = p6->q_0000;
            at<q128>(fr) = q5;
            at<q128>(fr + 16) = q6;
            at<q128>(fr + 32) = q7;
            w5 = q5.hi;
            w1 = q6.hi;
            w2 = q7.hi;
        }
        vu.hset(2, w5);
        vu.hset(3, w1);
        vu.hset(4, w2);
        vu.hset(5, w3);
        vu.hset(6, w4);
        GetOffsetPositionAxis(p1, p2, p3, fr, fr + 16, fr + 32, fr);
        n3 = 1;
    }
    vu.hset(3, w1);
    vu.hset(4, w2);
    vu.hset(5, w3);
    vu.hset(6, w4);
    return n3;
}

// GAMEUTIL_add_local_offset_root_position (0x107f5a8)
void GAMEUTIL_add_local_offset_root_position(gptr<S2686> p1, int32_t n1, float x1, float x2, float x3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 128;
    at<float>(fr) = x1;
    at<float>(fr + 4) = x2;
    at<float>(fr + 8) = x3;
    at<int32_t>(fr + 12) = 0;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetCharacterClass(n1, xd, nd, 0x107f5e4u);
    uint64_t w1{}, w2{};
    if (p2 == 0)
    {
        const uint32_t p3 = slot::GetLayoutClass(n1, fr, xd, nd, 0x107f600u);
        q128 q1 = at<q128>(at<int32_t>(p3 + 316));
        w1 = q1.lo;
        w2 = q1.hi;
    }
    else
    {
        q128 q2 = at<q128>(p2 + 1136);
        w1 = q2.lo;
        w2 = q2.hi;
    }
    at<q128>(fr + 16) = q128{w1, w2};
    const float x4 = fin(at<float>(fr + 16));
    const float x5 = fin(at<float>(fr + 20));
    const float x6 = fin(at<float>(fr + 24));
    const float x7 = fin(at<float>(fr + 28));
    const float x8 = vuadd(1.0f, 1.0f);
    at<float>(fr + 32) = vuadd(vumul(vusub(vusub(0.0f, vumul(x5, x5)), vumul(x6, x6)), x8), 1.0f);
    at<float>(fr + 36) = vumul(vuadd(0.0f, vusub(vumul(x5, x4), vumul(x7, x6))), x8);
    at<float>(fr + 40) = vumul(vuadd(vumul(x4, x6), vumul(x5, x7)), x8);
    at<float>(fr + 44) = vusub(1.0f, 1.0f);
    const float x9 = fin(at<float>(fr + 16));
    const float x10 = fin(at<float>(fr + 20));
    const float x11 = fin(at<float>(fr + 24));
    const float x12 = fin(at<float>(fr + 28));
    const float x13 = vuadd(1.0f, 1.0f);
    at<float>(fr + 48) = vumul(vuadd(vumul(x10, x9), vumul(x12, x11)), x13);
    at<float>(fr + 52) = vuadd(vumul(vusub(vusub(0.0f, vumul(x9, x9)), vumul(x11, x11)), x13), 1.0f);
    at<float>(fr + 56) = vumul(vusub(vuadd(0.0f, vumul(x11, x10)), vumul(x9, x12)), x13);
    at<float>(fr + 60) = vusub(1.0f, 1.0f);
    const float x14 = fin(at<float>(fr + 16));
    const float x15 = fin(at<float>(fr + 20));
    const float x16 = fin(at<float>(fr + 24));
    const float x17 = fin(at<float>(fr + 28));
    const float x18 = vumul(x14, x17);
    const float x19 = vuadd(1.0f, 1.0f);
    at<float>(fr + 64) = vumul(vusub(vumul(x16, x14), vumul(x17, x15)), x19);
    at<float>(fr + 68) = vumul(vuadd(vumul(x16, x15), x18), x19);
    at<float>(fr + 72) = vuadd(vumul(vusub(vusub(0.0f, vumul(x14, x14)), vumul(x15, x15)), x19), 1.0f);
    at<float>(fr + 76) = vusub(1.0f, 1.0f);
    vu.hset(2, w2);
    const uint32_t p4 = slot::GetLayoutClass(n1, fr, xd, nd, 0x107f6dcu);
    GAMEUTIL_get_offset_position_by_option_space(p1, at<int32_t>(p4 + 308), fr, 1, fr + 32, fr + 48, fr + 64, fr);
    vu.set(31, x18);
}

// GAMEUTIL_get_node_posi_by_id (0x107f720)
int32_t GAMEUTIL_get_node_posi_by_id(gptr<S2687> p1, int32_t n1, int32_t n2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const uint32_t fr = sp - 16;
    int32_t n3{};
    if (n1 == 0)
    {
        n3 = 0;
        vu.hset(2, w1);
        return n3;
    }
    if (n2 != -1)
    {
        GetMotionNodePos(p1, n1, n2, 1, fr);
        w1 = vu.hget(2);
    }
    else
    {
        uint32_t nd{};
        float xd{};
        const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x107f754u);
        q128 q1 = at<q128>(at<int32_t>(p2 + 308));
        p1->q_0000 = q1;
        w1 = q1.hi;
    }
    n3 = 1;
    vu.hset(2, w1);
    return n3;
}

// GAMEUTIL_get_node_quaternion_posi_by_id (0x107f788)
int32_t GAMEUTIL_get_node_quaternion_posi_by_id(int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    return GAMEUTIL_get_node_quaternion_posi_by_id_extend(n1, n2, n3, n4, 0, 0, sp);
}

// GAMEUTIL_get_node_quaternion_posi_by_id_extend (0x107f7a8)
int32_t GAMEUTIL_get_node_quaternion_posi_by_id_extend(gptr<S2697> p1, gptr<S2687> p2, int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const uint32_t fr = sp - 32;
    int32_t n5{};
    if (n1 == 0)
    {
        n5 = 0;
        vu.hset(2, w1);
        return n5;
    }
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
                w1 = vu.hget(2);
                n5 = 1;
                vu.hset(2, w1);
                return n5;
            }
            slot::GetMotionNodeQuaternionPosToolCoord(p1, p2, n1, n2, 1, fr, xd, nd, 0x107f860u);
            w1 = vu.hget(2);
            n5 = 1;
            vu.hset(2, w1);
            return n5;
        }
        if (n3 == 1)
        {
            slot::GetMotionNodeQuaternionPosToolCoord(p1, p2, n1, n2, n3, fr, xd, nd, 0x107f888u);
            w1 = vu.hget(2);
            n5 = 1;
            vu.hset(2, w1);
            return n5;
        }
        slot::GetMotionNodeQuaternionPos(p1, p2, n1, n2, 1, fr, xd, nd, 0x107f898u);
        w1 = vu.hget(2);
    }
    else
    {
        const uint32_t p3 = slot::GetCharacterClass(n1, xd, nd, 0x107f7ecu);
        uint64_t w2{}, w3{};
        if (p3 == 0)
        {
            const uint32_t p4 = slot::GetLayoutClass(n1, fr, xd, nd, 0x107f808u);
            q128 q1 = at<q128>(at<int32_t>(p4 + 316));
            w2 = q1.lo;
            w3 = q1.hi;
        }
        else
        {
            q128 q2 = at<q128>(p3 + 1136);
            w2 = q2.lo;
            w3 = q2.hi;
        }
        p1->q_0000 = q128{w2, w3};
        vu.hset(2, w3);
        const uint32_t p5 = slot::GetLayoutClass(n1, fr, xd, nd, 0x107f81cu);
        q128 q3 = at<q128>(at<int32_t>(p5 + 308));
        p2->q_0000 = q3;
        w1 = q3.hi;
    }
    n5 = 1;
    vu.hset(2, w1);
    return n5;
}

// GAMEUTIL_is_inside_of_region_ratio (0x107f8b8)
float GAMEUTIL_is_inside_of_region_ratio(int32_t n1, gptr<S2700> p1, gptr<S2701> p2, int32_t n2, float x1, float x2, float x3, float x4, float x5, float x6, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x7 = vu.get(31);
    const uint32_t fr = sp - 144;
    float x29{};
    if (n1 != 0)
    {
        const float x8 = vuadd(0.0f, 1.0f);
        const float x9 = vuadd(0.0f, 1.0f);
        const float x10 = vuadd(0.0f, 1.0f);
        const float x11 = fin(at<float>(n2 + 12));
        const float x12 = vumul(fin(at<float>(n2 + 4)), x10);
        const float x13 = vumul(fin(at<float>(n2 + 8)), x8);
        const float x14 = vumul(fin(at<float>(n2)), x9);
        const float x15 = vuadd(x12, vumul(0.0f, 0.0f));
        const float x16 = vuadd(x13, vumul(0.0f, 0.0f));
        const float x17 = vuadd(x14, vumul(0.0f, 0.0f));
        const float x18 = vuadd(x12, vumul(x15, x8));
        const float x19 = vuadd(x13, vumul(x16, x9));
        const float x20 = vuadd(x14, vumul(x17, x10));
        const float x21 = vumul(x15, x18);
        const float x22 = vumul(x16, x19);
        const float x23 = vumul(x17, x20);
        const float x24 = vumul(x16, x20);
        const float x25 = vumul(x17, x18);
        const float x26 = vumul(x15, x19);
        at<float>(fr) = vusub(x8, vuadd(vumul(x22, x10), vumul(x21, x8)));
        at<float>(fr + 4) = vusub(x25, vumul(x19, x11));
        at<float>(fr + 8) = vuadd(vumul(vuadd(x24, vumul(x18, x11)), x9), vumul(0.0f, 0.0f));
        at<float>(fr + 12) = 0.0f;
        at<float>(fr + 16) = vuadd(vumul(vuadd(x25, vumul(x19, x11)), x10), vumul(0.0f, 0.0f));
        at<float>(fr + 20) = vusub(x9, vuadd(vumul(x23, x8), vumul(x22, x9)));
        at<float>(fr + 24) = vusub(x26, vumul(x20, x11));
        at<float>(fr + 28) = 0.0f;
        at<float>(fr + 32) = vusub(x24, vumul(x18, x11));
        at<float>(fr + 36) = vuadd(vumul(vuadd(x26, vumul(x20, x11)), x8), vumul(0.0f, 0.0f));
        at<float>(fr + 40) = vusub(x10, vuadd(vumul(x21, x9), vumul(x23, x10)));
        at<float>(fr + 44) = 0.0f;
        const float x27 = p2->f32_0004;
        const float x28 = p2->f32_0008;
        at<float>(fr + 48) = p2->f32_0000;
        at<float>(fr + 52) = x27;
        at<float>(fr + 56) = x28;
        at<float>(fr + 60) = 1.0f;
        if (n1 == 1)
        {
            at<float>(fr + 64) = x1;
            at<float>(fr + 68) = x2;
            at<float>(fr + 72) = x3;
            at<float>(fr + 76) = 1.0f;
            at<float>(fr + 80) = x4;
            at<float>(fr + 84) = x5;
            at<float>(fr + 88) = x6;
            at<float>(fr + 92) = 1.0f;
            x29 = GetRateInOutEllipticalSphereVolume(fr, p1, fr + 64, fr + 80, fr);
            x7 = vu.get(31);
            vu.set(31, x7);
            return x29;
        }
        if (n1 == 2)
        {
            trap(0x107f9f8u);
            x29 = 0.0f;
            vu.set(31, x7);
            return x29;
        }
        if (n1 == 3)
        {
            at<float>(fr + 96) = x1;
            at<float>(fr + 100) = x2;
            at<float>(fr + 104) = x3;
            at<float>(fr + 108) = 1.0f;
            at<float>(fr + 112) = x4;
            at<float>(fr + 116) = x5;
            at<float>(fr + 120) = x6;
            at<float>(fr + 124) = 1.0f;
            x29 = GetRateInOutCubeVolume(fr, p1, fr + 96, fr + 112, fr);
            vu.set(31, x7);
            return x29;
        }
        trap(0x107fa50u);
        x29 = 0.0f;
    }
    else
    {
        const float x30 = vusub(fin(p1->f32_0000), fin(p2->f32_0000));
        const float x31 = vusub(fin(p1->f32_0004), fin(p2->f32_0004));
        const float x32 = vusub(fin(p1->f32_0008), fin(p2->f32_0008));
        x7 = vuadd(vuadd(vumul(1.0f, vumul(x30, x30)), vumul(1.0f, vumul(x31, x31))), vumul(1.0f, vumul(x32, x32)));
        const float x33 = GAMEUTIL_get_dist_ratio(vusqrt(x7), x1, x4);
        x29 = 1.0f - fin(x33);
    }
    vu.set(31, x7);
    return x29;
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
    const slot::Vu vu = slot::vufile();
    const float x2 = fin(x1);
    if (x2 > 0.0f)
    {
        const float x3 = p4->f32_0004;
        const float x4 = p4->f32_0008;
        const float x5 = p4->f32_000c;
        const float x6 = p3->f32_0004;
        const float x7 = p3->f32_0008;
        p1->f32_0000 = vusub(fin(p4->f32_0000), fin(p3->f32_0000));
        p1->f32_0004 = vusub(fin(x3), fin(x6));
        p1->f32_0008 = vusub(fin(x4), fin(x7));
        p1->f32_000c = x5;
        const float x8 = fdiv(1.0f, x2);
        const float x9 = p1->f32_0004;
        const float x10 = p1->f32_0008;
        const float x11 = p1->f32_000c;
        p1->f32_0000 = vumul(fin(p1->f32_0000), x8);
        p1->f32_0004 = vumul(fin(x9), x8);
        p1->f32_0008 = vumul(fin(x10), x8);
        p1->f32_000c = x11;
        return;
    }
    q128 q1 = p2->q_0000;
    p1->q_0000 = q1;
    vu.hset(2, q1.hi);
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
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 48;
    const float x3 = fin(x2);
    const float x4 = fin(x1) * x3;
    at<q128>(fr) = p2->q_0000;
    const float x5 = p3->f32_0004;
    const float x6 = p3->f32_0008;
    const float x7 = p3->f32_000c;
    const float x8 = at<float>(fr + 4);
    const float x9 = at<float>(fr + 8);
    at<float>(fr + 16) = vusub(fin(p3->f32_0000), fin(at<float>(fr)));
    at<float>(fr + 20) = vusub(fin(x5), fin(x8));
    at<float>(fr + 24) = vusub(fin(x6), fin(x9));
    at<float>(fr + 28) = x7;
    const float x10 = fin(at<float>(fr + 16));
    const float x11 = fin(at<float>(fr + 20));
    const float x12 = fin(at<float>(fr + 24));
    const float x13 = at<float>(fr + 28);
    const float x14 = vumul(x11, x11);
    const float x15 = vumul(x12, x12);
    const float x16 = asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x10, x10), x14), x15)) | 0));
    float x17 = x4 * x4;
    uint64_t w1{};
    int32_t n2{};
    if (fin(x16) > x17)
    {
        x17 = fdiv(x4, fsqrt(x16));
        const float x18 = at<float>(fr + 20);
        const float x19 = at<float>(fr + 24);
        const float x20 = at<float>(fr + 28);
        at<float>(fr + 32) = vumul(fin(at<float>(fr + 16)), x17);
        at<float>(fr + 36) = vumul(fin(x18), x17);
        at<float>(fr + 40) = vumul(fin(x19), x17);
        at<float>(fr + 44) = x20;
        const float x21 = at<float>(fr + 4);
        const float x22 = at<float>(fr + 8);
        const float x23 = at<float>(fr + 12);
        const float x24 = at<float>(fr + 36);
        const float x25 = at<float>(fr + 40);
        p1->f32_0000 = vuadd(fin(at<float>(fr)), fin(at<float>(fr + 32)));
        p1->f32_0004 = vuadd(fin(x21), fin(x24));
        p1->f32_0008 = vuadd(fin(x22), fin(x25));
        p1->f32_000c = x23;
        if (n1 != 0)
            at<float>(n1) = x1;
        w1 = (uint64_t)(uint32_t)asint(x15) | sx64(asint(x13)) << 32;
        n2 = 1;
        vu.hset(2, w1);
        r_f0 = x17;
        return n2;
    }
    q128 q1 = p3->q_0000;
    p1->q_0000 = q1;
    if (n1 != 0)
    {
        if (x3 == 0.0f)
        {
            at<float>(n1) = x1;
            x17 = 0.0f;
        }
        else
        {
            const float x26 = vusub(fin(at<float>(fr)), fin(p1->f32_0000));
            const float x27 = vusub(fin(at<float>(fr + 4)), fin(p1->f32_0004));
            const float x28 = vusub(fin(at<float>(fr + 8)), fin(p1->f32_0008));
            x17 = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x26, x26)), vumul(1.0f, vumul(x27, x27))), vumul(1.0f, vumul(x28, x28))));
            at<float>(n1) = fdiv(x17, x3);
        }
    }
    w1 = q1.hi;
    n2 = 0;
    vu.hset(2, w1);
    r_f0 = x17;
    return n2;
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

// GAMEUTIL_is_inverse_move_direction (0x107fe68)
int32_t GAMEUTIL_is_inverse_move_direction(gptr<S2719> p1, gptr<S2720> p2, int32_t n1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 32;
    const float x1 = p2->f32_0004;
    const float x2 = p2->f32_0008;
    const float x3 = p2->f32_000c;
    const float x4 = p1->f32_0004;
    const float x5 = p1->f32_0008;
    at<float>(fr) = vusub(fin(p2->f32_0000), fin(p1->f32_0000));
    at<float>(fr + 4) = vusub(fin(x1), fin(x4));
    at<float>(fr + 8) = vusub(fin(x2), fin(x5));
    at<float>(fr + 12) = x3;
    const float x6 = at<float>(n1 + 4);
    const float x7 = at<float>(n1 + 8);
    const float x8 = at<float>(n1 + 12);
    const float x9 = p2->f32_0004;
    const float x10 = p2->f32_0008;
    at<float>(fr + 16) = vusub(fin(at<float>(n1)), fin(p2->f32_0000));
    at<float>(fr + 20) = vusub(fin(x6), fin(x9));
    at<float>(fr + 24) = vusub(fin(x7), fin(x10));
    at<float>(fr + 28) = x8;
    const float x11 = at<float>(fr + 28);
    const float x12 = vuadd(0.0f, 1.0f);
    const float x13 = vumul(fin(at<float>(fr + 4)), fin(at<float>(fr + 20)));
    const float x14 = vumul(fin(at<float>(fr + 8)), fin(at<float>(fr + 24)));
    int32_t n2{};
    if (fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(fr)), fin(at<float>(fr + 16)))), vumul(x12, x13)), vumul(x12, x14))) | 0))) < 0.0f)
    {
        n2 = 1;
        vu.hset(2, (uint64_t)(uint32_t)asint(x14) | sx64(asint(x11)) << 32);
        r_f0 = 0.0f;
        return n2;
    }
    n2 = 0;
    vu.hset(2, (uint64_t)(uint32_t)asint(x14) | sx64(asint(x11)) << 32);
    r_f0 = 0.0f;
    return n2;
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

// GAMEUTIL_check_and_get_normalize_vector (0x107ff08)
int32_t GAMEUTIL_check_and_get_normalize_vector(gptr<S1105> p1, gptr<S2721> p2, gptr<S1105> p3, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const float x1 = fin(p3->f32_0000);
    const float x2 = fin(p3->f32_0004);
    const float x3 = fin(p3->f32_0008);
    const float x4 = vuadd(vuadd(vumul(1.0f, vumul(x1, x1)), vumul(1.0f, vumul(x2, x2))), vumul(1.0f, vumul(x3, x3)));
    const float x5 = vusqrt(x4);
    if (p2 != 0)
        p2->f32_0000 = x5;
    int32_t n1{};
    float x6{};
    if (x5 >= 0.0f)
    {
        if (x5 > 0.0001f)
        {
            n1 = 0;
            x6 = 0.0f;
        }
        else
        {
            n1 = 1;
            x6 = 0.0f;
        }
    }
    else
    {
        x6 = -x5;
        n1 = x6 <= 0.0001f ? 1 : 0;
    }
    if (n1 != 0)
    {
        vu.set(31, x4);
        r_f0 = x6;
        return 0;
    }
    const float x7 = fdiv(1.0f, x5);
    const float x8 = p3->f32_000c;
    const float x9 = vumul(fin(p3->f32_0004), x7);
    const float x10 = vumul(fin(p3->f32_0008), x7);
    p1->f32_0000 = vumul(fin(p3->f32_0000), x7);
    p1->f32_0004 = x9;
    p1->f32_0008 = x10;
    p1->f32_000c = x8;
    vu.set(21, x9);
    vu.set(22, x10);
    vu.set(23, x8);
    vu.set(31, x4);
    r_f0 = x7;
    return 1;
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
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    if (p1 != 0)
    {
        const float x1 = p3->f32_000c;
        const float x2 = vuadd(0.0f, 1.0f);
        const float x3 = vumul(fin(p2->f32_0004), fin(p3->f32_0004));
        const float x4 = vumul(fin(p2->f32_0008), fin(p3->f32_0008));
        p1->f32_0000 = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(p2->f32_0000), fin(p3->f32_0000))), vumul(x2, x3)), vumul(x2, x4))) | 0));
        w1 = (uint64_t)(uint32_t)asint(x4) | sx64(asint(x1)) << 32;
    }
    if (n1 != 0)
    {
        const float x5 = p4->f32_000c;
        const float x6 = vuadd(0.0f, 1.0f);
        const float x7 = vumul(fin(p2->f32_0004), fin(p4->f32_0004));
        const float x8 = vumul(fin(p2->f32_0008), fin(p4->f32_0008));
        at<float>(n1) = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(p2->f32_0000), fin(p4->f32_0000))), vumul(x6, x7)), vumul(x6, x8))) | 0));
        w1 = (uint64_t)(uint32_t)asint(x8) | sx64(asint(x5)) << 32;
    }
    if (n2 == 0)
    {
        vu.hset(2, w1);
        return;
    }
    const float x9 = p5->f32_000c;
    const float x10 = vuadd(0.0f, 1.0f);
    const float x11 = vumul(fin(p2->f32_0004), fin(p5->f32_0004));
    const float x12 = vumul(fin(p2->f32_0008), fin(p5->f32_0008));
    at<float>(n2) = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(p2->f32_0000), fin(p5->f32_0000))), vumul(x10, x11)), vumul(x10, x12))) | 0));
    w1 = (uint64_t)(uint32_t)asint(x12) | sx64(asint(x9)) << 32;
    vu.hset(2, w1);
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

// GAMEUTIL_act_axis_rot_root_quaternion (0x10800d0)
int32_t GAMEUTIL_act_axis_rot_root_quaternion(int32_t n1, gptr<S2736> p1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x10800f8u);
    SetQuaternionByAxisRotate(fr, (int16_t)(0 - toint(fdiv(fin(x1) * 32768.0f, 3.1415925f))), p1->f32_0000, p1->f32_0004, p1->f32_0008, fr);
    const uint32_t p3 = at<int32_t>(p2 + 316);
    const float x2 = fin(at<float>(p3));
    const float x3 = fin(at<float>(p3 + 4));
    const float x4 = fin(at<float>(p3 + 8));
    const float x5 = fin(at<float>(p3 + 12));
    const float x6 = fin(at<float>(fr));
    const float x7 = fin(at<float>(fr + 4));
    const float x8 = fin(at<float>(fr + 8));
    const float x9 = fin(at<float>(fr + 12));
    at<float>(fr + 16) = vuadd(vuadd(vumul(x6, x5), vumul(x2, x9)), vusub(vumul(x7, x4), vumul(x3, x8)));
    at<float>(fr + 20) = vuadd(vuadd(vumul(x7, x5), vumul(x3, x9)), vusub(vumul(x8, x2), vumul(x4, x6)));
    at<float>(fr + 24) = vuadd(vuadd(vumul(x8, x5), vumul(x4, x9)), vusub(vumul(x6, x3), vumul(x2, x7)));
    at<float>(fr + 28) = vusub(vumul(x5, x9), vuadd(vuadd(vumul(x2, x6), vumul(x3, x7)), vumul(x4, x8)));
    const int32_t n2 = manager_sub_01082B58(n1, fr + 16, fr);
    return n2;
}

// GAMEUTIL_act_axis_rot_root_quaternion_abs (0x10801a8)
void GAMEUTIL_act_axis_rot_root_quaternion_abs(int32_t n1, gptr<S2737> p1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    SetQuaternionByAxisRotate(fr, (int16_t)(0 - toint(fdiv(fin(x1) * 32768.0f, 3.1415925f))), p1->f32_0000, p1->f32_0004, p1->f32_0008, fr);
    manager_sub_01082B58(n1, fr, fr);
}

}

#ifndef NB_UNITTEST // the function table's entries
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
void lift_d1::fabsf(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1dd8a0u); e.sf(0, nb::fabsf_(e.f(12))); }
void fabsf_0x1dd8a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::fabsf(m, c, r); }
void lift_d1::asinf_lift(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1dd9e0u); float r1; e.si(2, nb::asinf_(e.f(12), e.i(29), r1)); e.sf(0, r1); }
void asinf_0x1dd9e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::asinf_lift(m, c, r); }
void lift_d1::powf_lift(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1dda28u); float r1; e.si(2, nb::powf_(e.f(12), e.f(13), e.i(29), r1)); e.sf(0, r1); }
void powf_0x1dda28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::powf_lift(m, c, r); }
void ps2___ieee754_sqrt_0x1dda58(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1dda58u); e.sl(2, nb::__ieee754_sqrt(e.l(4), e.l(21))); }
void ps2___ieee754_powf_0x1de8f0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1de8f0u); float r1; e.si(2, nb::__ieee754_powf(e.f(12), e.f(13), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::copysignf(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1e01b0u); float r1; e.si(2, nb::copysignf_(e.f(12), e.f(13), r1)); e.sf(0, r1); }
void copysignf_0x1e01b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::copysignf(m, c, r); }
void manager_sub_0107B2C8_0x107b2c8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107b2c8u); nb::manager_sub_0107B2C8(e.i(29)); }
void a9ad::DEBUG_update_direction(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107b4a8u); e.si(2, nb::DEBUG_update_direction(e.i(4), e.i(5), e.i(6), e.i(29))); }
void DEBUG_update_direction_0x107b4a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::DEBUG_update_direction(m, c, r); }
void a7ad::DEBUG_get_cur_using_anb_file_name(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107b8d0u); e.si(2, nb::DEBUG_get_cur_using_anb_file_name(e.i(4), e.i(5))); }
void DEBUG_get_cur_using_anb_file_name_0x107b8d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::DEBUG_get_cur_using_anb_file_name(m, c, r); }
void DEBUG_disp_object_info_0x107b9e8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107b9e8u); nb::DEBUG_disp_object_info(e.i(4), e.i(5), e.f(12), e.f(13), e.f(14), e.i(29)); }
void DEBUG_disp_ray_0x107bd38(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107bd38u); e.si(2, nb::DEBUG_disp_ray(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.f(12), e.i(29))); }
void DEBUG_disp_cylinder_object_0x107bef8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107bef8u); e.sf(0, nb::DEBUG_disp_cylinder_object(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.f(13), e.f(14), e.i(29))); }
void DEBUG_disp_collision_attribute_info_0x107c260(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107c260u); e.sf(0, nb::DEBUG_disp_collision_attribute_info(e.l(4), e.i(5), e.f(12), e.f(13), e.f(14), e.i(29))); }
void DEBUG_disp_center_collision_attribute_info_0x107c558(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107c558u); e.si(2, nb::DEBUG_disp_center_collision_attribute_info(e.l(4), e.i(5), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void a6ad::doit_debug_utility(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107c6c0u); nb::doit_debug_utility(e.f(12)); }
void doit_debug_utility_0x107c6c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::doit_debug_utility(m, c, r); }
void disp_debug_utility_0x107c718(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107c718u); nb::disp_debug_utility(e.i(29)); }
void a6ad::DEBUG_set_update_position_method_pointer(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107c750u); e.si(2, nb::DEBUG_set_update_position_method_pointer(e.i(4))); }
void DEBUG_set_update_position_method_pointer_0x107c750(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::DEBUG_set_update_position_method_pointer(m, c, r); }
void a6ad::DEBUG_is_locking_debug_camera(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107c760u); e.si(2, nb::DEBUG_is_locking_debug_camera()); }
void DEBUG_is_locking_debug_camera_0x107c760(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::DEBUG_is_locking_debug_camera(m, c, r); }
void DEBUG_update_position_0x107c770(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107c770u); e.sf(0, nb::DEBUG_update_position(e.i(4), e.i(5), e.f(0), e.i(29))); }
void a6ad::DEBUG_get_2d_font_disp_position(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107c7c8u); nb::DEBUG_get_2d_font_disp_position(e.i(4), e.i(5), e.f(12), e.f(13)); }
void DEBUG_get_2d_font_disp_position_0x107c7c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::DEBUG_get_2d_font_disp_position(m, c, r); }
void a6ad::DEBUG_get_2d_font_default_height_offset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107c888u); e.sf(0, nb::DEBUG_get_2d_font_default_height_offset()); }
void DEBUG_get_2d_font_default_height_offset_0x107c888(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::DEBUG_get_2d_font_default_height_offset(m, c, r); }
void a6ad::DEBUG_get_cntrl_mode_name(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107c8c0u); e.si(2, nb::DEBUG_get_cntrl_mode_name(e.i(4), e.i(5))); }
void DEBUG_get_cntrl_mode_name_0x107c8c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::DEBUG_get_cntrl_mode_name(m, c, r); }
void a6ad::DEBUG_get_latest_motion_name(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107c8f8u); e.si(2, nb::DEBUG_get_latest_motion_name(e.i(4), e.i(5))); }
void DEBUG_get_latest_motion_name_0x107c8f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::DEBUG_get_latest_motion_name(m, c, r); }
void a6ad::DEBUG_get_base_name(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107c938u); e.si(2, nb::DEBUG_get_base_name(e.i(4))); }
void DEBUG_get_base_name_0x107c938(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::DEBUG_get_base_name(m, c, r); }
void DEBUG_get_base_name_extention_cut_0x107c9a0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107c9a0u); e.si(2, nb::DEBUG_get_base_name_extention_cut(e.i(4))); }
void a7ad::DEBUG_get_parent_layout_name(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107ca20u); e.si(2, nb::DEBUG_get_parent_layout_name(e.i(4), e.i(5), e.i(29))); }
void DEBUG_get_parent_layout_name_0x107ca20(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::DEBUG_get_parent_layout_name(m, c, r); }
void DEBUG_disp_region_object_0x107ca68(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107ca68u); e.sf(0, nb::DEBUG_disp_region_object(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void DEBUG_disp_sphere_object_0x107cb28(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107cb28u); e.sf(0, nb::DEBUG_disp_sphere_object(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.f(13), e.f(14), e.i(29))); }
void DEBUG_disp_box_object_0x107ccf8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107ccf8u); e.sf(0, nb::DEBUG_disp_box_object(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void DEBUG_disp_collision_attribute_info_extend_0x107cd98(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107cd98u); nb::DEBUG_disp_collision_attribute_info_extend(e.i(4), e.i(5), e.f(12), e.f(13), e.f(14), e.i(29)); }
void DEBUG_disp_collision_name_0x107ce88(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107ce88u); e.sf(0, nb::DEBUG_disp_collision_name(e.i(4), e.i(5), e.f(12), e.f(13), e.f(14), e.i(29))); }
void lift_d1::GAMEUTIL_increase_yaw_limit_extend(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107cf60u); float r1; e.si(2, nb::GAMEUTIL_increase_yaw_limit_extend(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29), r1)); e.sf(0, r1); }
void GAMEUTIL_increase_yaw_limit_extend_0x107cf60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_increase_yaw_limit_extend(m, c, r); }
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
void a9ad::GAMEUTIL_act_yaw_rot_region_check(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107dec0u); float r1; e.si(2, nb::GAMEUTIL_act_yaw_rot_region_check(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.f(13), e.i(29), r1)); e.sf(0, r1); }
void GAMEUTIL_act_yaw_rot_region_check_0x107dec0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::GAMEUTIL_act_yaw_rot_region_check(m, c, r); }
void a9ad::GAMEUTIL_act_pitch_rot(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107e0d8u); e.si(2, nb::GAMEUTIL_act_pitch_rot(e.i(4), e.i(5), e.i(6), e.f(12), e.f(13), e.f(14), e.i(29))); }
void GAMEUTIL_act_pitch_rot_0x107e0d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::GAMEUTIL_act_pitch_rot(m, c, r); }
void a9ad::GAMEUTIL_act_pitch_rot_limit_clip(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107e5e8u); float r1; e.si(2, nb::GAMEUTIL_act_pitch_rot_limit_clip(e.i(4), e.i(5), e.i(6), e.f(12), e.f(13), e.f(14), e.i(29), r1)); e.sf(0, r1); }
void GAMEUTIL_act_pitch_rot_limit_clip_0x107e5e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::GAMEUTIL_act_pitch_rot_limit_clip(m, c, r); }
void a9ad::GAMEUTIL_get_rot_dir_for_near_to_aim_yaw_dir(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107e7f0u); float r1; e.si(2, nb::GAMEUTIL_get_rot_dir_for_near_to_aim_yaw_dir(e.i(4), e.i(5), e.i(6), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void GAMEUTIL_get_rot_dir_for_near_to_aim_yaw_dir_0x107e7f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::GAMEUTIL_get_rot_dir_for_near_to_aim_yaw_dir(m, c, r); }
void a9ad::GAMEUTIL_near_to_aim_pitch_dir(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107e9a8u); float r1; e.si(2, nb::GAMEUTIL_near_to_aim_pitch_dir(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.f(12), e.f(13), e.f(14), e.i(29), r1)); e.sf(0, r1); }
void GAMEUTIL_near_to_aim_pitch_dir_0x107e9a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::GAMEUTIL_near_to_aim_pitch_dir(m, c, r); }
void lift_d1::GAMEUTIL_is_nearly_equal_zero3D(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107ec70u); float r1; e.si(2, nb::GAMEUTIL_is_nearly_equal_zero3D(e.i(4), e.f(12), r1)); e.sf(0, r1); }
void GAMEUTIL_is_nearly_equal_zero3D_0x107ec70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_is_nearly_equal_zero3D(m, c, r); }
void lift_d1::GAMEUTIL_is_diff_nearly_equal_zero(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107ed30u); float r1; e.si(2, nb::GAMEUTIL_is_diff_nearly_equal_zero(e.f(12), e.f(13), e.f(14), r1)); e.sf(0, r1); }
void GAMEUTIL_is_diff_nearly_equal_zero_0x107ed30(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_is_diff_nearly_equal_zero(m, c, r); }
void lift_d1::GAMEUTIL_is_diff_nearly_equal_zero3D(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107ed80u); e.si(2, nb::GAMEUTIL_is_diff_nearly_equal_zero3D(e.i(4), e.i(5), e.f(12), e.i(29))); }
void GAMEUTIL_is_diff_nearly_equal_zero3D_0x107ed80(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_is_diff_nearly_equal_zero3D(m, c, r); }
void lift_d1::GAMEUTIL_get_answer_of_2jihouteishiki(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107ee48u); nb::GAMEUTIL_get_answer_of_2jihouteishiki(e.i(4), e.i(5), e.f(12), e.f(13), e.f(14)); }
void GAMEUTIL_get_answer_of_2jihouteishiki_0x107ee48(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_answer_of_2jihouteishiki(m, c, r); }
void lift_d1::GAMEUTIL_get_cross_position_coefficient_t_by_dist_factor(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107eec8u); e.si(2, nb::GAMEUTIL_get_cross_position_coefficient_t_by_dist_factor(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.f(12))); }
void GAMEUTIL_get_cross_position_coefficient_t_by_dist_factor_0x107eec8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_cross_position_coefficient_t_by_dist_factor(m, c, r); }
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
void lift_d1::GAMEUTIL_get_local_directionX(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107f280u); nb::GAMEUTIL_get_local_directionX(e.i(4), e.i(5), e.i(29)); }
void GAMEUTIL_get_local_directionX_0x107f280(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_local_directionX(m, c, r); }
void lift_d1::GAMEUTIL_get_local_directionY(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107f320u); nb::GAMEUTIL_get_local_directionY(e.i(4), e.i(5), e.i(29)); }
void GAMEUTIL_get_local_directionY_0x107f320(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_local_directionY(m, c, r); }
void lift_d1::GAMEUTIL_get_local_directionZ(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107f3b0u); e.sl(2, nb::GAMEUTIL_get_local_directionZ(e.i(4), e.i(5), e.i(29))); }
void GAMEUTIL_get_local_directionZ_0x107f3b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_local_directionZ(m, c, r); }
void lift_d1::GAMEUTIL_get_offset_position_by_option_space(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107f448u); e.si(2, nb::GAMEUTIL_get_offset_position_by_option_space(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(29))); }
void GAMEUTIL_get_offset_position_by_option_space_0x107f448(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_offset_position_by_option_space(m, c, r); }
void lift_d1::GAMEUTIL_add_local_offset_root_position(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107f5a8u); nb::GAMEUTIL_add_local_offset_root_position(e.i(4), e.i(5), e.f(12), e.f(13), e.f(14), e.i(29)); }
void GAMEUTIL_add_local_offset_root_position_0x107f5a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_add_local_offset_root_position(m, c, r); }
void lift_d1::GAMEUTIL_get_node_posi_by_id(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107f720u); e.si(2, nb::GAMEUTIL_get_node_posi_by_id(e.i(4), e.i(5), e.i(6), e.i(29))); }
void GAMEUTIL_get_node_posi_by_id_0x107f720(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_node_posi_by_id(m, c, r); }
void lift_d1::GAMEUTIL_get_node_quaternion_posi_by_id(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107f788u); e.si(2, nb::GAMEUTIL_get_node_quaternion_posi_by_id(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void GAMEUTIL_get_node_quaternion_posi_by_id_0x107f788(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_node_quaternion_posi_by_id(m, c, r); }
void lift_d1::GAMEUTIL_get_node_quaternion_posi_by_id_extend(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107f7a8u); e.si(2, nb::GAMEUTIL_get_node_quaternion_posi_by_id_extend(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(29))); }
void GAMEUTIL_get_node_quaternion_posi_by_id_extend_0x107f7a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_node_quaternion_posi_by_id_extend(m, c, r); }
void lift_d1::GAMEUTIL_is_inside_of_region_ratio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107f8b8u); e.sf(0, nb::GAMEUTIL_is_inside_of_region_ratio(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.i(29))); }
void GAMEUTIL_is_inside_of_region_ratio_0x107f8b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_is_inside_of_region_ratio(m, c, r); }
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
void a6ad::GAMEUTIL_is_inverse_move_direction(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107fe68u); float r1; e.si(2, nb::GAMEUTIL_is_inverse_move_direction(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void GAMEUTIL_is_inverse_move_direction_0x107fe68(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GAMEUTIL_is_inverse_move_direction(m, c, r); }
void lift_d1::GAMEUTIL_mul_ratio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107fed0u); e.sf(0, nb::GAMEUTIL_mul_ratio(e.i(4), e.f(12), e.f(13))); }
void GAMEUTIL_mul_ratio_0x107fed0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_mul_ratio(m, c, r); }
void lift_d1::GAMEUTIL_check_and_get_normalize_vector(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107ff08u); float r1; e.si(2, nb::GAMEUTIL_check_and_get_normalize_vector(e.i(4), e.i(5), e.i(6), r1)); e.sf(0, r1); }
void GAMEUTIL_check_and_get_normalize_vector_0x107ff08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_check_and_get_normalize_vector(m, c, r); }
void lift_d1::GAMEUTIL_get_motion_kind(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107ffb8u); e.si(2, nb::GAMEUTIL_get_motion_kind(e.i(4))); }
void GAMEUTIL_get_motion_kind_0x107ffb8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_motion_kind(m, c, r); }
void lift_d1::GAMEUTIL_get_divide_vector_value(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107ffe0u); nb::GAMEUTIL_get_divide_vector_value(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10)); }
void GAMEUTIL_get_divide_vector_value_0x107ffe0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_divide_vector_value(m, c, r); }
void lift_d1::GAMEUTIL_get_except_axis_vector(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1080078u); float r1; e.si(2, nb::GAMEUTIL_get_except_axis_vector(e.i(4), e.i(5), e.i(6), r1)); e.sf(0, r1); }
void GAMEUTIL_get_except_axis_vector_0x1080078(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_except_axis_vector(m, c, r); }
void lift_d1::GAMEUTIL_convert_from_cos_to_linear_ratio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1080090u); e.sf(0, nb::GAMEUTIL_convert_from_cos_to_linear_ratio(e.f(12), e.i(29))); }
void GAMEUTIL_convert_from_cos_to_linear_ratio_0x1080090(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_convert_from_cos_to_linear_ratio(m, c, r); }
void GAMEUTIL_act_axis_rot_root_quaternion_0x10800d0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10800d0u); e.si(2, nb::GAMEUTIL_act_axis_rot_root_quaternion(e.i(4), e.i(5), e.f(12), e.i(29))); }
void lift_d1::GAMEUTIL_act_axis_rot_root_quaternion_abs(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10801a8u); nb::GAMEUTIL_act_axis_rot_root_quaternion_abs(e.i(4), e.i(5), e.f(12), e.i(29)); }
void GAMEUTIL_act_axis_rot_root_quaternion_abs_0x10801a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_act_axis_rot_root_quaternion_abs(m, c, r); }
#endif
