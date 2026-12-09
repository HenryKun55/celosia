// nb_native_18.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// csvMakeClose (0x115af70)
int32_t csvMakeClose(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    at<int32_t>(fr + 52) = n1;
    at<int32_t>(fr + 48) = 2000;
    tick(8);
    nicosysdSendDataStart(fr, 1001, g::a_001e0c88, 8, n2, n3, n4, n5, x1, fr);
    tick(8);
    z2c::nicosysdSendDataWrite(fr, fr + 48, 4, 0, 0, 0, 0, 0, fr);
    tick(8);
    z2c::nicosysdSendDataWrite(fr, fr + 52, 4, 0, 0, 0, 0, 0, fr);
    tick(8);
    nicosysdExec(fr, fr + 32, g::a_0115ad28, 0.0f, fr);
    return at<int32_t>(fr + 36);
}

// csvMakeDeleteSegment (0x115afe0)
int32_t csvMakeDeleteSegment(int32_t n1, int32_t n2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 80;
    at<int32_t>(fr + 52) = n1;
    tick(8);
    const int32_t n3 = lib::strlen(n2);
    at<int32_t>(fr + 56) = n3 + 1;
    at<int32_t>(fr + 48) = 2001;
    tick(8);
    nicosysdSendDataStart(fr, 1001, g::a_001e0c88, n3 + 13, 0, 0, 0, 0, 0.0f, fr);
    tick(8);
    z2c::nicosysdSendDataWrite(fr, fr + 48, 4, 0, 0, 0, 0, 0, fr);
    tick(8);
    z2c::nicosysdSendDataWrite(fr, fr + 52, 4, 0, 0, 0, 0, 0, fr);
    tick(8);
    z2c::nicosysdSendDataWrite(fr, fr + 56, 4, 0, 0, 0, 0, 0, fr);
    tick(8);
    z2c::nicosysdSendDataWrite(fr, n2, at<int32_t>(fr + 56), 0, 0, 0, 0, 0, fr);
    tick(8);
    const float x1 = nicosysdExec(fr, fr + 32, g::a_0115ad28, 0.0f, fr);
    r_f0 = x1;
    return at<int32_t>(fr + 36);
}

// csvMakeCreateNewSegment (0x115b090)
int32_t csvMakeCreateNewSegment(int32_t n1, int32_t n2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 80;
    at<int32_t>(fr + 52) = n1;
    tick(8);
    const int32_t n3 = lib::strlen(n2);
    at<int32_t>(fr + 56) = n3 + 1;
    at<int32_t>(fr + 48) = 2003;
    tick(8);
    nicosysdSendDataStart(fr, 1001, g::a_001e0c88, n3 + 13, 0, 0, 0, 0, 0.0f, fr);
    tick(8);
    z2c::nicosysdSendDataWrite(fr, fr + 48, 4, 0, 0, 0, 0, 0, fr);
    tick(8);
    z2c::nicosysdSendDataWrite(fr, fr + 52, 4, 0, 0, 0, 0, 0, fr);
    tick(8);
    z2c::nicosysdSendDataWrite(fr, fr + 56, 4, 0, 0, 0, 0, 0, fr);
    tick(8);
    z2c::nicosysdSendDataWrite(fr, n2, at<int32_t>(fr + 56), 0, 0, 0, 0, 0, fr);
    tick(8);
    const float x1 = nicosysdExec(fr, fr + 32, g::a_0115ad28, 0.0f, fr);
    r_f0 = x1;
    return at<int32_t>(fr + 36);
}

// manager_sub_0115B140 (0x115b140)
void manager_sub_0115B140(uint32_t sp)
{
    const uint32_t fr = sp - 112;
    uint32_t nd{};
    float xd{};
    slot::iosCdStStart(0, xd, nd, 0x115b184u);
    slot::iosCdStRead(19000328, 8ull, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x115b194u);
    slot::iosCdStRead(19000336, 8ull, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x115b1acu);
    slot::iosCdStRead(19000344, 4ull, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x115b1b8u);
    slot::iosCdStRead(fr, 4ull, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x115b1c4u);
    const int32_t n1 = slot::iosMallocAlign(g::a_001e0c88, at<int32_t>(fr), 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x115b1d4u);
    const int32_t n2 = at<int32_t>(fr);
    g::i32_0121ec1c = n1;
    slot::iosCdStRead(n1, sx64(n2), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x115b1f0u);
    const int32_t n3 = slot::iosMallocAlign(g::a_001e0c88, g::i32_0121ec18 * 28, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x115b20cu);
    const int32_t n4 = g::i32_0121ec18;
    g::i32_0121ec20 = n3;
    if (n4 > 0)
    {
        int32_t n5 = 0;
        uint32_t n6 = 0;
        for (;;)
        {
            tick(32);
            int32_t n7 = g::i32_0121ec1c;
            const uint32_t p1 = g::i32_0121ec20 + n6;
            if (n5 > 0)
            {
                int32_t n8 = n5;
                for (;;)
                {
                    tick(32);
                    tick(8);
                    const int32_t n9 = lib::strchr(n7, 0);
                    if (n8 - 1 == 0)
                    {
                        n7 = n9 + 1;
                        break;
                    }
                    n8 -= 1;
                    n7 = n9 + 1;
                }
            }
            at<int32_t>(p1) = n7;
            int32_t n11{}, n12{}, n10{}, n13{}, n14{};
            slot::iosCdStRead(p1 + 4, 4ull, n10, n11, n12, n13, n14, fr, xd, nd, 0x115b260u);
            const int32_t n15 = slot::iosMallocAlign(g::a_001e0c88, at<int32_t>(p1 + 4) << 1, 4, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x115b278u);
            at<int32_t>(p1 + 8) = n15;
            slot::iosCdStRead(n15, sx64(at<int32_t>(p1 + 4) << 1), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x115b290u);
            slot::iosCdStRead(p1 + 12, 4ull, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x115b29cu);
            slot::iosCdStRead(p1 + 16, 4ull, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x115b2a8u);
            const int32_t n16 = at<int32_t>(p1 + 12);
            int32_t n17{};
            if (n16 == 0)
                n17 = 0;
            else
                n17 = slot::iosMallocAlign(g::a_001e0c88, n16 << 3, 4, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x115b2c0u);
            const int32_t n18 = at<int32_t>(p1 + 12);
            at<int32_t>(p1 + 20) = n17;
            if (n18 > 0)
            {
                int32_t n19 = 0;
                int32_t n20 = at<int32_t>(p1 + 20);
                for (;;)
                {
                    tick(32);
                    slot::iosCdStRead(n20 + (n19 << 3), 8ull, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x115b2f4u);
                    if (!(n19 + 1 < at<int32_t>(p1 + 12)))
                        break;
                    n19 += 1;
                    n20 = at<int32_t>(p1 + 20);
                }
            }
            int32_t n21 = at<int32_t>(p1 + 16);
            int32_t n22{};
            if (n21 == 0)
                n22 = 0;
            else
            {
                n22 = slot::iosMallocAlign(g::a_001e0c88, n21 << 3, 4, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x115b31cu);
                n21 = at<int32_t>(p1 + 16);
            }
            at<int32_t>(p1 + 24) = n22;
            if (n21 > 0)
            {
                int32_t n23 = 0;
                int32_t n24 = at<int32_t>(p1 + 24);
                for (;;)
                {
                    tick(32);
                    slot::iosCdStRead(n24 + (n23 << 3), 8ull, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x115b354u);
                    if (!(n23 + 1 < at<int32_t>(p1 + 16)))
                        break;
                    n23 += 1;
                    n24 = at<int32_t>(p1 + 24);
                }
            }
            if (n5 + 1 >= g::i32_0121ec18)
                break;
            n5 += 1;
            n6 += 28;
        }
    }
    slot::iosCdStRead(fr + 4, 4ull, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x115b388u);
    const int32_t n25 = at<int32_t>(fr + 4);
    g::i32_0121ec28 = n25;
    const int32_t n26 = slot::iosMallocAlign(g::a_001e0c88, n25 * 40, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x115b3b4u);
    const int32_t n27 = at<int32_t>(fr + 4);
    g::i32_0121ec2c = n26;
    at<int32_t>(fr + 24) = 0;
    const int32_t n28 = slot::iosMallocAlign(g::a_001e0c88, n27 * 12, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x115b3e0u);
    const int32_t n29 = at<int32_t>(fr + 4);
    g::i32_0121ec00 = n28;
    if (n29 > 0)
    {
        uint32_t n30 = 0;
        uint32_t n31 = 0;
        for (;;)
        {
            tick(32);
            const uint32_t p2 = g::i32_0121ec2c + n30;
            slot::iosCdStRead(fr + 8, 4ull, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x115b41cu);
            const int32_t n32 = slot::iosMallocAlign(g::a_001e0c88, at<int32_t>(fr + 8), 4, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x115b430u);
            at<int32_t>(p2) = n32;
            slot::iosCdStRead(n32, sx64(at<int32_t>(fr + 8)), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x115b448u);
            slot::iosCdStRead(p2 + 4, 4ull, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x115b454u);
            slot::iosCdStRead(p2 + 8, 4ull, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x115b460u);
            slot::iosCdStRead(p2 + 12, 4ull, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x115b46cu);
            const int32_t n33 = slot::iosMallocAlign(g::a_001e0c88, at<int32_t>(p2 + 4) << 3, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x115b480u);
            at<int32_t>(p2 + 16) = n33;
            const int32_t n34 = slot::iosMallocAlign(g::a_001e0c88, at<int32_t>(p2 + 4) << 3, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x115b498u);
            at<int32_t>(p2 + 20) = n34;
            const int32_t n35 = slot::iosMallocAlign(g::a_001e0c88, at<int32_t>(p2 + 8) << 3, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x115b4b0u);
            at<int32_t>(p2 + 24) = n35;
            const int32_t n36 = slot::iosMallocAlign(g::a_001e0c88, at<int32_t>(p2 + 8) << 3, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x115b4c8u);
            at<int32_t>(p2 + 28) = n36;
            const int32_t n37 = slot::iosMallocAlign(g::a_001e0c88, at<int32_t>(p2 + 12) << 3, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x115b4e0u);
            at<int32_t>(p2 + 32) = n37;
            const int32_t n38 = slot::iosMallocAlign(g::a_001e0c88, at<int32_t>(p2 + 12) << 3, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x115b4f8u);
            at<int32_t>(p2 + 36) = n38;
            if (at<int32_t>(p2 + 4) > 0)
            {
                int32_t n39 = 0;
                int32_t n40 = at<int32_t>(p2 + 16);
                int32_t n41{};
                for (;;)
                {
                    tick(32);
                    slot::iosCdStRead(n40 + (n39 << 3), 8ull, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x115b524u);
                    n41 = at<int32_t>(p2 + 4);
                    if (n39 + 1 >= n41)
                        break;
                    n39 += 1;
                    n40 = at<int32_t>(p2 + 16);
                }
                if (n41 > 0)
                {
                    int32_t n42 = 0;
                    int32_t n43 = at<int32_t>(p2 + 20);
                    for (;;)
                    {
                        tick(32);
                        slot::iosCdStRead(n43 + (n42 << 3), 8ull, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x115b554u);
                        if (!(n42 + 1 < at<int32_t>(p2 + 4)))
                            break;
                        n42 += 1;
                        n43 = at<int32_t>(p2 + 20);
                    }
                }
            }
            int32_t n44 = at<int32_t>(p2 + 8);
            if (n44 > 0)
            {
                int32_t n45 = 0;
                int32_t n46 = at<int32_t>(p2 + 24);
                for (;;)
                {
                    tick(32);
                    slot::iosCdStRead(n46 + (n45 << 3), 8ull, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x115b58cu);
                    n44 = at<int32_t>(p2 + 8);
                    if (n45 + 1 >= n44)
                        break;
                    n45 += 1;
                    n46 = at<int32_t>(p2 + 24);
                }
            }
            if (n44 > 0)
            {
                int32_t n47 = 0;
                int32_t n48 = at<int32_t>(p2 + 28);
                for (;;)
                {
                    tick(32);
                    slot::iosCdStRead(n48 + (n47 << 3), 8ull, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x115b5bcu);
                    if (!(n47 + 1 < at<int32_t>(p2 + 8)))
                        break;
                    n47 += 1;
                    n48 = at<int32_t>(p2 + 28);
                }
            }
            int32_t n49 = at<int32_t>(p2 + 12);
            if (n49 > 0)
            {
                int32_t n50 = 0;
                int32_t n51 = at<int32_t>(p2 + 32);
                for (;;)
                {
                    tick(32);
                    slot::iosCdStRead(n51 + (n50 << 3), 8ull, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x115b5f4u);
                    n49 = at<int32_t>(p2 + 12);
                    if (n50 + 1 >= n49)
                        break;
                    n50 += 1;
                    n51 = at<int32_t>(p2 + 32);
                }
            }
            if (n49 > 0)
            {
                int32_t n52 = 0;
                int32_t n53 = at<int32_t>(p2 + 36);
                for (;;)
                {
                    tick(32);
                    slot::iosCdStRead(n53 + (n52 << 3), 8ull, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x115b624u);
                    if (!(n52 + 1 < at<int32_t>(p2 + 12)))
                        break;
                    n52 += 1;
                    n53 = at<int32_t>(p2 + 36);
                }
            }
            const int32_t n54 = at<int32_t>(p2);
            const uint32_t p3 = g::i32_0121ec00 + n31;
            at<int32_t>(fr + 24) = at<int32_t>(fr + 24) + 1;
            at<int32_t>(p3) = n54;
            slot::iosCdStRead(p3 + 4, 4ull, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x115b66cu);
            const int32_t n55 = slot::iosMallocAlign(g::a_001e0c88, at<int32_t>(p3 + 4) * 12, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x115b688u);
            at<int32_t>(p3 + 8) = n55;
            slot::iosCdStRead(n55, sx64(at<int32_t>(p3 + 4) * 12), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x115b6a4u);
            if (!(at<int32_t>(fr + 24) < at<int32_t>(fr + 4)))
                break;
            n30 += 40;
            n31 += 12;
        }
    }
    slot::iosCdStRead(19000368, 4ull, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x115b6d0u);
    const int32_t n56 = slot::iosMallocAlign(g::a_001e0c88, g::i32_0121ec30 << 3, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x115b6e4u);
    const int32_t n57 = g::i32_0121ec30;
    g::i32_0121ec34 = n56;
    if (n57 > 0)
    {
        int32_t n58 = 0;
        int32_t n59 = g::i32_0121ec34;
        for (;;)
        {
            tick(32);
            slot::iosCdStRead(n59 + (n58 << 3), 8ull, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x115b70cu);
            if (!(n58 + 1 < at<int32_t>(19000368)))
                break;
            n58 += 1;
            n59 = g::i32_0121ec34;
        }
    }
    slot::iosCdStRead(19000376, 4ull, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x115b734u);
    const int32_t n60 = slot::iosMallocAlign(g::a_001e0c88, g::i32_0121ec38 << 3, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x115b748u);
    const int32_t n61 = g::i32_0121ec38;
    g::i32_0121ec3c = n60;
    if (n61 > 0)
    {
        int32_t n62 = 0;
        int32_t n63 = g::i32_0121ec3c;
        for (;;)
        {
            tick(32);
            slot::iosCdStRead(n63 + (n62 << 3), 8ull, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x115b76cu);
            if (!(n62 + 1 < at<int32_t>(19000376)))
                break;
            n62 += 1;
            n63 = g::i32_0121ec3c;
        }
    }
    slot::iosCdStRead(fr + 12, 4ull, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x115b788u);
    const int32_t n64 = at<int32_t>(fr + 12);
    g::i32_0121ec40 = n64;
    if (n64 != 0)
    {
        const int32_t n65 = slot::iosMallocAlign(g::a_001e0c88, n64 * 12, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x115b7b8u);
        g::i32_0121ec44 = n65;
        slot::iosCdStRead(fr + 16, 4ull, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x115b7ccu);
        int32_t n66 = slot::iosMallocAlign(g::a_001e0c88, at<int32_t>(fr + 16), 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x115b7dcu);
        slot::iosCdStRead(n66, sx64(at<int32_t>(fr + 16)), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x115b7ecu);
        if (at<int32_t>(fr + 12) > 0)
        {
            int32_t n67 = 0;
            uint32_t n68 = g::i32_0121ec44;
            uint32_t n69 = 0;
            int32_t n71{};
            for (;;)
            {
                tick(32);
                at<int32_t>(n68 + n69) = n66;
                tick(8);
                const int32_t n70 = lib::strlen(n66);
                n71 = at<int32_t>(fr + 12);
                if (n67 + 1 >= n71)
                    break;
                n66 = n66 + n70 + 1;
                n67 += 1;
                n68 = g::i32_0121ec44;
                n69 += 12;
            }
            if (n71 > 0)
            {
                int32_t n72 = 0;
                uint32_t n73 = g::i32_0121ec44;
                uint32_t n74 = 0;
                for (;;)
                {
                    tick(32);
                    const uint32_t p4 = n73 + n74;
                    int32_t n77{}, n78{}, n75{}, n76{}, n79{};
                    slot::iosCdStRead(p4 + 4, 4ull, n75, n76, n77, n78, n79, fr, xd, nd, 0x115b868u);
                    slot::iosCdStRead(fr + 20, 4ull, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x115b874u);
                    const int32_t n80 = slot::iosMallocAlign(g::a_001e0c88, at<int32_t>(fr + 20), 4, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x115b884u);
                    at<int32_t>(p4 + 8) = n80;
                    slot::iosCdStRead(n80, sx64(at<int32_t>(fr + 20)), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x115b894u);
                    if (!(n72 + 1 < at<int32_t>(fr + 12)))
                        break;
                    n72 += 1;
                    n73 = g::i32_0121ec44;
                    n74 += 12;
                }
            }
        }
    }
    tick(8);
    iosCdStStop();
    if (g::i32_0121ec18 <= 0)
        return;
    uint32_t n81 = 0;
    int32_t n82 = 0;
    uint32_t p5{};
    for (;;)
    {
        tick(32);
        p5 = g::i32_0121ec20 + n81;
        tick(8);
        const int32_t n83 = lib::strcmp(at<int32_t>(p5), g::a_011966a0);
        if (n83 == 0)
            break;
        if (n82 + 1 >= g::i32_0121ec18)
            return;
        n81 += 28;
        n82 += 1;
    }
    const int32_t n84 = at<int32_t>(p5 + 4);
    at<int32_t>(19000316) = n84;
    const int32_t n85 = slot::iosMallocAlign(g::a_001e0c88, n84 << 3, 16, 0, 0, 0, 0, 0, fr, xd, nd, 0x115b910u);
    const int32_t n86 = at<int32_t>(19000316);
    g::i32_0121ebf8 = n85;
    tick(8);
    lib::memset(n85, 0, n86 << 3);
}

// sheetFsLoadDirectFile (0x115b978)
void sheetFsLoadDirectFile(int32_t n1, int32_t n2, int32_t n3, uint64_t w1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    const int32_t n4 = (n2 < 0 ? n2 + 2047 : n2) >> 11;
    const int32_t n5 = n2 - (n4 << 11);
    uint32_t nd{};
    float xd{};
    slot::iosCdStStart(at<int32_t>(g::i32_0121ec3c + (n1 << 3)) + n4, xd, nd, 0x115b9d8u);
    if (n5 != 0)
    {
        const int32_t n6 = fr - (((uint32_t)(n5 + 15) >> 4) << 4);
        slot::iosCdStRead(n6, sx64(n5), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), n6, xd, nd, 0x115b9fcu);
    }
    slot::iosCdStRead(n3, w1, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x115ba0cu);
    tick(8);
    iosCdStStop();
}

// sheetFsInit (0x115ba38)
void sheetFsInit(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    tick(8);
    const int32_t n1 = IosGetMergeDataFileName();
    uint32_t nd{};
    float xd{};
    slot::iosCdStInit(n1, 0, 0, 0, 0, 0, fr, xd, nd, 0x115ba50u);
    manager_sub_0115B140(sp);
}

// sheetFsExistTexSegIndexCallBack (0x115baf8)
void sheetFsExistTexSegIndexCallBack(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    if (g::i32_0121ebfc <= 0)
        return;
    int32_t n9 = 0;
    uint32_t n10 = g::i32_0121ebf8;
    for (;;)
    {
        tick(32);
        const uint32_t n11 = n9 << 3;
        int32_t n12{};
        if (at<int32_t>(n11 + n10) == 0)
            n12 = g::i32_0121ebfc;
        else
        {
            float xd{};
            slot::dyn(n1, n9, n2, n3, n4, n5, n6, n7, n8, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x115bb54u);
            at<int32_t>(n11 + at<int32_t>(19000312)) = 0;
            n12 = g::i32_0121ebfc;
        }
        if (n9 + 1 >= n12)
            return;
        n9 += 1;
        n10 = at<int32_t>(19000312);
    }
}

// sheetFsDataRead (0x115bbc8)
int32_t sheetFsDataRead(int32_t n1, uint64_t w1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    uint32_t nd{};
    float x1{};
    const int32_t n7 = slot::iosCdStRead(n1, w1, n2, n3, n4, n5, n6, sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n7;
}

// sheetFsSkipRead (0x115bbe8)
void sheetFsSkipRead(int32_t n1)
{
    uint32_t nd{};
    float xd{};
    slot::iosCdStSkip(n1, xd, nd, 0x0u);
}

// sheetFsSectorAlignSkip (0x115bc00)
uint64_t sheetFsSectorAlignSkip()
{
    uint32_t nd{};
    float xd{};
    return slot::iosCdStSectorAlignSkip(xd, nd, 0x0u);
}

// sheetFsLoadBootData (0x115bc18)
void sheetFsLoadBootData(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    slot::iosCdStStart(g::i32_0121ec08, xd, nd, 0x115bc38u);
    slot::dyn(n1, 0, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x115bc44u);
    iosCdStStop();
}

// sheetFsLoadRootSegment (0x115bc58)
void sheetFsLoadRootSegment(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    slot::iosCdStStart(g::i32_0121ec10, xd, nd, 0x115bc78u);
    slot::dyn(n1, 0, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x115bc84u);
    iosCdStStop();
}

// sheetFsLoadAdpcmInt (0x115c1a8)
void sheetFsLoadAdpcmInt(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    slot::iosIopRead(at<int32_t>(g::i32_0121ec34 + (n1 << 3)) + n2, n3, n4, n3, n4, n5, n6, n7, sp, xd, nd, 0x0u);
}

// sheetFsSetSpecialFs (0x115c298)
void sheetFsSetSpecialFs(int32_t n1, uint32_t n2)
{
    g::i32_0118fe14 = n1;
    iosCdSetMode(n1 == 0 ? 0 : (int32_t)(n2 != 0));
}

// manager_sub_0115C2C0 (0x115c2c0)
int32_t manager_sub_0115C2C0(gptr<S6087> p1, gptr<S6088> p2)
{
    int32_t n1{}, n2{}, n5{};
    uint32_t p3{}, n3{};
    n1 = p1->i32_0004;
    if (n1 > 0)
    {
        p3 = p1->p_0008;
        n2 = 0;
        for (;;)
        {
            n3 = p2->i8_0000;
            if (!(n3 != at<int8_t>(p3)) && n3 < 5u)
            {
                switch (n3)
                {
                case 0: case 1:
                {
                    if (p2->i16_0004 != at<int16_t>(p3 + 4))
                        goto L_115c378;
                    return at<int32_t>(p3 + 8);
                }
                case 2:
                {
                    p2->i16_0004 = 0;
                    n5 = lib::memcmp(p2, p3, 8);
                    if (n5 == 0)
                        return at<int32_t>(p3 + 8);
                    n1 = p1->i32_0004;
                    goto L_115c378;
                }
                case 3: case 4:
                {
                    if (p2->i16_0004 != at<int16_t>(p3 + 4))
                        goto L_115c378;
                    goto L_115c350;
                }
                default: __builtin_unreachable();
                }
            }
L_115c378:;
            if (n2 + 1 >= n1)
                goto L_115c384;
            p3 += 16;
            n2 += 1;
        }
L_115c350:;
        return at<int32_t>(p3 + (g::i32_0118fe10 << 3) + 8);
    }
L_115c384:;
    return -1;
}

// manager_sub_0115CB00 (0x115cb00)
uint64_t manager_sub_0115CB00(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 4320;
    int32_t n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{};
    float xd{};
    uint32_t p1{};
    bool b1{};
    uint64_t w1{};
    n7 = g::i32_0121ec68;
    if (n7 <= 0)
        return 0x1220000ull;
    n8 = 0;
    for (;;)
    {
        tick(32);
        tick(8);
        sheetFsDataRead(fr + 4176, 4ull, n2, n3, n4, n5, n6, fr, xd);
        n9 = fr + 4180;
        if (at<int32_t>(fr + 4176) != 0)
        {
            tick(8);
            sheetFsDataRead(n9, 4ull, 0, 0, 0, 0, 0, fr, xd);
            tick(8);
            sheetFsDataRead(fr + 4184, 4ull, 0, 0, 0, 0, 0, fr, xd);
            tick(8);
            sheetFsDataRead(fr + 4188, 4ull, 0, 0, 0, 0, 0, fr, xd);
            tick(8);
            sheetFsDataRead(fr + 4192, 4ull, 0, 0, 0, 0, 0, fr, xd);
            n10 = fr - (((uint32_t)(at<int32_t>(fr + 4192) + 15) >> 4) << 4);
            n11 = at<int32_t>(at<int32_t>(linked<0x115cc18u, 0x115cc20u>() + 28) + 4);
            tick(8);
            p1 = sheetMgrSheetHeaderSearchSheetDataObj(at<int32_t>(linked<0x115cc28u, 0x115cc30u>() + 44), at<int32_t>(fr + 4188));
            n12 = p1 != 0 ? int32_t(at<int32_t>(p1 + 56)) : int32_t(0);
            tick(8);
            sheetFsDataRead(n10, sx64(at<int32_t>(fr + 4192)), 0, 0, 0, 0, 0, n10, xd);
            tick(8);
            sheetFsDataRead(fr + 4196, 4ull, 0, 0, 0, 0, 0, n10, xd);
            n2 = at<int32_t>(fr + 4196);
            at<int32_t>(fr) = n1;
            at<int32_t>(fr + 4) = n2;
            at<int32_t>(fr + 8) = 0;
            if (n11 != 0 && n2 != 0)
            {
                at<int32_t>(fr + 48) = fr;
                at<int32_t>(fr + 52) = 0;
                at<int32_t>(fr + 56) = 0;
                at<int32_t>(fr + 60) = 0;
                slot::dyn(n11, fr + 48, n10, n12, n2, at<int32_t>(fr + 4180), at<int32_t>(fr + 4184), g::i32_0121ec64, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, n10, xd, 0x115ccc4u);
            }
            n13 = at<int32_t>(fr + 8);
            n14 = at<int32_t>(fr + 4) - n13;
            if (n14 > 0)
            {
                n15 = fr + 80;
                n13 = (int32_t)(n14 < 4097);
                for (;;)
                {
                    tick(32);
                    n16 = n13 != 0 ? n14 : 4096;
                    n17 = n14 - n16;
                    tick(8);
                    sheetFsDataRead(n15, sx64(n16), n2, n3, n4, n5, n6, n10, xd);
                    n13 = (int32_t)(n17 < 4097);
                    if (n17 <= 0)
                        break;
                    n14 = n17;
                }
            }
        }
        else
        {
            n18 = at<int32_t>(at<int32_t>(linked<0x115cb64u, 0x115cb68u>() + 28) + 4);
            tick(8);
            sheetFsDataRead(n9, 4ull, 0, 0, 0, 0, 0, fr, xd);
            tick(8);
            n13 = sheetFsDataRead(fr + 4184, 4ull, 0, 0, 0, 0, 0, fr, xd);
            at<int32_t>(fr) = n1;
            at<int32_t>(fr + 4) = 0;
            at<int32_t>(fr + 8) = 0;
            if (n18 != 0)
            {
                at<int32_t>(fr + 16) = fr;
                at<int32_t>(fr + 20) = 0;
                at<int32_t>(fr + 24) = 0;
                at<int32_t>(fr + 28) = 0;
                n13 = slot::dyn(n18, fr + 16, 0, 0, 0, at<int32_t>(fr + 4180), at<int32_t>(fr + 4184), g::i32_0121ec64, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x115cbd0u);
                goto L_115cd10;
            }
        }
L_115cd10:;
        b1 = n8 + 1 < n7;
        w1 = !b1 ? sx64(n13) : sheetFsSectorAlignSkip();
        if (!b1)
            return w1;
        n8 += 1;
    }
}

// sheetFileLoadSegmentIndex (0x115cfc8)
void sheetFileLoadSegmentIndex(gptr<S6090> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    const gptr<S9875> p2 = p1->p_0008;
    g::i32_0121ec5c = n3;
    g::i32_0121ec60 = n2;
    uint32_t nd{};
    float xd{};
    slot::sheetFsLoadSegmentIndex(p2->i32_0000, n1, g::a_0115d128, n2, p2, p1, n4, sp, xd, nd, 0x0u);
}

// sheetFileLoadRootSegment (0x115d010)
void sheetFileLoadRootSegment(int32_t n1, int32_t n2, uint32_t sp)
{
    g::i32_0121ec5c = n2;
    g::i32_0121ec60 = n1;
    sheetFsLoadRootSegment(g::a_0115d140, sp);
}

// sheetFileLoadBootData (0x115d048)
void sheetFileLoadBootData(int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    g::i32_0121ec70 = n2;
    g::i32_0121ec6c = n3;
    g::i32_0121ec74 = n4;
    g::i32_0121ec60 = n1;
    sheetFsLoadBootData(g::a_0115cd60, sp);
}

// sheetFileLoadMap (0x115d090)
void sheetFileLoadMap(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    g::i32_0121ec5c = n7;
    g::i32_0121ec60 = n6;
    g::i32_0121ec64 = n2;
    g::i32_0121ec68 = n5;
    uint32_t nd{};
    float xd{};
    slot::sheetFsLoadMap(n1, n2, n3, n4, n5, g::a_0115cb00, n6, 19005440, sp, xd, nd, 0x0u);
}

// sheetFileLoadStageTex (0x115d0d8)
void sheetFileLoadStageTex(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, uint32_t sp)
{
    g::i32_0121ec5c = n3;
    g::i32_0121ec60 = n2;
    uint32_t nd{};
    float xd{};
    slot::sheetFsLoadStageTex(n1, g::a_0115d158, n2, n4, n5, n6, n7, n8, sp, xd, nd, 0x0u);
}

// sheetfileInit (0x115d110)
void sheetfileInit(uint32_t sp)
{
    sheetFsInit(sp);
}

// manager_sub_0115D128 (0x115d128)
int32_t manager_sub_0115D128(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    return slot::manager_sub_0115C500(n1, 1, n2, n3, n4, n5, n6, sp, xd, nd, 0x0u);
}

// manager_sub_0115D140 (0x115d140)
int32_t manager_sub_0115D140(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    return slot::manager_sub_0115C500(n1, 1, n2, n3, n4, n5, n6, sp, xd, nd, 0x0u);
}

// manager_sub_0115D158 (0x115d158)
int32_t manager_sub_0115D158(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    return slot::manager_sub_0115C500(n1, 0, n2, n3, n4, n5, n6, sp, xd, nd, 0x0u);
}

// manager_sub_0115D7F8 (0x115d7f8)
float manager_sub_0115D7F8(gptr<S6092> p1, int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t n2{}, n3{}, n7{}, p3{}, n12{}, p4{}, p5{}, n17{}, n18{};
    gptr<S9880> p2{};
    int32_t n4{}, n5{}, n6{}, n8{}, n13{}, n14{}, n15{}, n16{}, n10{}, n11{}, n9{};
    float x4{}, x3{}, x9{}, x7{}, x2{}, x5{}, x8{}, x6{};
    n2 = p1->i32_0044;
    p2 = p1->p_0038;
    n3 = n2 & 0xc00fffffu | (((int32_t)(n2 << 2) >> 22) - 1 & 0x3ffu) << 20;
    n4 = n3 & 0x3ff00000u;
    p1->i32_0044 = n3;
    if (n4 != 0)
        n5 = p1;
    else
        slot::dyn(n1, p1, n1, -1072693249, n4, p1, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, x1, 0x115d86cu);
    n6 = p2->i32_0018;
    if (n6 <= 0)
        return x1;
    n7 = 0;
    n8 = 0;
    for (;;)
    {
        tick(32);
        p3 = p2->i32_001c + n7;
        n12 = at<int32_t>(p3 + 8);
        n13 = n12 >> 11 & 0xfu;
        n14 = g::i32_0118fe10;
        if (n13 == 0 || n13 == n14)
        {
            n15 = at<int32_t>(p3);
            n16 = g::i32_001e0ed4;
            p4 = n15 == 0 || n15 == n16 ? uint32_t(0) : uint32_t(n15);
            if (p4 != 0)
            {
                if ((n12 >> 10 & 1) != 0)
                    goto L_115d930;
                p5 = at<int32_t>(p4 + 20);
                n17 = at<int32_t>(p5 + 68);
                if ((n17 >> 19 & 1) != 0)
                    goto L_115d930;
                n18 = n17 & 0xc00fffffu | (((int32_t)(n17 << 2) >> 22) - 1 & 0x3ffu) << 20;
                at<int32_t>(p5 + 68) = n18;
                if ((n18 & 0x3ff00000u) == 0)
                    slot::dyn(n1, p5, p5, n6, n4, n5, n9, n10, n11, x2, x3, x4, x5, x6, x7, x8, x9, fr, x1, 0x115d928u);
                n6 = p2->i32_0018;
            }
        }
L_115d930:;
        if (n8 + 1 >= n6)
            return x1;
        n7 += 12;
        n8 += 1;
    }
}

// manager_sub_0115D968 (0x115d968)
float manager_sub_0115D968(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    int32_t n7{}, n8{}, n11{}, n17{}, n14{}, n16{}, n12{}, n13{}, n18{}, n15{};
    uint32_t p1{}, p2{}, n9{}, p3{}, nd{}, p4{}, n10{}, p5{};
    float x2{}, xd{}, x3{}, x11{}, x4{}, x9{}, x7{}, x5{}, x10{}, x8{}, x6{};
    n7 = g::i32_0121ec90;
    if (n7 != 0)
    {
        p1 = n7;
        for (;;)
        {
            tick(32);
            tick(8);
            x2 = manager_sub_0115FA30(p1, x1, fr);
            n8 = at<int32_t>(p1 + 80);
            if (n8 == 0)
                break;
            p1 = n8;
            x1 = x2;
        }
    }
    p2 = g::i32_0121ec88;
    if (p2 != 0)
    {
        n9 = at<int32_t>(p2 + 68);
        for (;;)
        {
            tick(32);
            p3 = at<int32_t>(p2 + 76);
            if ((n9 & 0x3ff00000u) == 0)
                slot::manager_sub_0115D5E8(p2, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x115d9dcu);
            if (p3 == 0)
                break;
            n9 = at<int32_t>(p3 + 68);
            p2 = p3;
        }
    }
    slot::sheetMgrResolve(1, fr, x3, nd, 0x115d9f4u);
    if (g::i32_0118fe30 != 0)
        p4 = g::i32_0121ec88;
    else
    {
        g::i32_0118fe2c = 1;
        tick(8);
        x3 = iosSleepThread(fr);
        p4 = g::i32_0121ec88;
    }
    if (p4 == 0)
        return x3;
    n10 = at<int32_t>(p4 + 68);
    n11 = 50;
    for (;;)
    {
        tick(32);
        p5 = at<int32_t>(p4 + 76);
        if ((n10 & 0x3ff00000u) == 0)
        {
            slot::isysRequestDeleteObj(p4, n12, n13, n14, n15, n16, n17, n18, x4, x5, x6, x7, x8, x9, x10, x11, fr, x3, nd, 0x115da44u);
            if (n11 - 1 > 0)
            {
                n11 -= 1;
                goto L_115da68;
            }
            if (g::i32_0118fe30 != 0)
            {
                n11 = 50;
                goto L_115da68;
            }
            g::i32_0118fe2c = 1;
            tick(8);
            x3 = iosSleepThread(fr);
            n11 = 50;
        }
L_115da68:;
        if (p5 == 0)
            return x3;
        n10 = at<int32_t>(p5 + 68);
        p4 = p5;
    }
}

// manager_sub_0115DCD0 (0x115dcd0)
void manager_sub_0115DCD0(gptr<S6101> p1, int32_t n1, uint32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 128;
    int32_t n3{}, n4{}, n5{}, n7{}, n8{}, n9{}, n11{}, n12{}, n13{}, n15{}, n17{}, n19{}, n20{}, n21{};
    uint32_t n6{}, p2{}, p3{}, n10{}, p4{}, n14{}, n16{}, p5{}, n18{};
    at<int32_t>(fr + 4) = fr;
    n3 = p1->i32_0018;
    n4 = n3 - 1 << 2;
    n5 = fr - (((uint32_t)(n4 + 19) >> 4) << 4);
    if (n3 - 1 >= 0)
    {
        n6 = (n3 - 1) * 12;
        n7 = n4 + n5;
        n8 = n3 - 1;
        for (;;)
        {
            p2 = p1->i32_001c + n6;
            n9 = at<int32_t>(p2);
            if (n9 == 0)
                p3 = 0;
            else
                p3 = n9 != at<int32_t>(g::a_001e0ed4) ? uint32_t(n9) : uint32_t(0);
            if (p3 != 0)
            {
                n10 = at<int32_t>(p2 + 8);
                if ((n10 >> 10 & 1) == 0)
                {
                    n11 = n10 >> 11 & 0xfu;
                    if (n11 == 0 || n11 == at<int32_t>(g::a_0118fe10))
                    {
                        n12 = 0;
                        goto L_115ddd0;
                    }
                }
                n12 = 1;
L_115ddd0:;
                if (n12 != 0)
                    n13 = -3;
                else
                {
                    p4 = at<int32_t>(p3 + 20);
                    if (((uint32_t)at<int32_t>(p4 + 68) >> 19 & 1) == 0)
                    {
                        n14 = (int32_t)p4 >> 4;
                        for (;;)
                        {
                            n15 = n14 & 0x3ffu;
                            n16 = n15 << 2;
                            if (at<int32_t>(n16 + n2) == 0)
                            {
                                at<int32_t>(n16 + n2) = p4;
                                at<int32_t>(p4 + 76) = at<int32_t>(19000456);
                                at<int32_t>(19000456) = p4;
                                n17 = 0;
                                break;
                            }
                            if (at<int32_t>(n16 + n2) == p4)
                            {
                                n17 = 1;
                                break;
                            }
                            n14 = n15 + 1;
                        }
                        if (n17 != 0)
                            n13 = -1;
                        else
                        {
                            at<int32_t>(fr) = p4;
                            n13 = 1;
                        }
                    }
                    else
                        n13 = -2;
                }
                if (n13 != 1)
                    at<int32_t>(n7) = n13;
                else
                {
                    p5 = at<int32_t>(fr);
                    at<int32_t>(p5 + 80) = 0;
                    if (g::i32_0121ec90 == 0)
                        g::i32_0121ec90 = p5;
                    else
                        at<int32_t>(at<int32_t>(19000468) + 80) = p5;
                    at<int32_t>(19000468) = p5;
                    at<int32_t>(n7) = n13;
                }
            }
            if (n8 - 1 < 0)
                break;
            n6 -= 12;
            n7 -= 4;
            n8 -= 1;
        }
        n3 = p1->i32_0018;
    }
    if (n3 - 1 < 0)
        return;
    n18 = (n3 - 1) * 12;
    n19 = (n3 - 1 << 2) + n5;
    n20 = n3 - 1;
    for (;;)
    {
        n21 = at<int32_t>(p1->i32_001c + n18);
        if (n21 == 0 || n21 == g::i32_001e0ed4)
            n21 = 0;
        if (n21 != 0 && at<int32_t>(n19) == 1)
            manager_sub_0115DCD0(n21, n1 + 1, n2, n5);
        if (n20 - 1 < 0)
            return;
        n18 -= 12;
        n19 -= 4;
        n20 -= 1;
    }
}

// manager_sub_0115DF58 (0x115df58)
void manager_sub_0115DF58(gptr<S6103> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 4224;
    gptr<S9882> p2{};
    int32_t n2{}, n3{}, n4{}, n5{}, n7{}, n8{}, n9{}, n10{}, n12{}, n13{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n24{}, n22{}, n23{}, n27{}, n28{}, n29{};
    uint32_t n6{}, p3{}, n11{}, p4{}, n14{}, p5{}, n21{}, p6{}, n25{}, n26{}, p7{};
    p2 = p1->p_0008;
    n2 = p1->i32_0010;
    n3 = p2->i32_0010;
    n4 = p2->i32_000c;
    g::i32_0121ec8c = 0;
    g::i32_0121ec88 = 0;
    g::i32_0121ec90 = 0;
    g::i32_0121ec94 = 0;
    n5 = fr - (((uint32_t)((n3 << 2) + 15) >> 4) << 4);
    n6 = n2 + n4 * n1;
    lib::memset(fr, 0, 4096);
    n7 = p2->i32_0010;
    if (n7 - 1 < 0)
        n8 = n7 - 1;
    else
    {
        n9 = n7 - 1;
        n10 = (n7 - 1 << 2) + n5;
        for (;;)
        {
            p3 = n6 + at<int32_t>((n9 << 2) + p2->i32_0014);
            n11 = at<int32_t>(p3);
            n12 = n11 & 0x3ffffu;
            n13 = n12 == 0 ? int32_t(0) : int32_t(at<int32_t>(p3 - n12));
            if (n13 == 0)
                p4 = 0;
            else
                p4 = n13 != at<int32_t>(g::a_001e0ed4) ? uint32_t(n13) : uint32_t(0);
            if (p4 == 0)
                at<int32_t>(n10) = 0;
            else
            {
                n14 = at<int32_t>(p3 - (n11 & 0x3ffffu) + 8);
                if ((n14 >> 10 & 1) == 0)
                {
                    n15 = n14 >> 11 & 0xfu;
                    if (n15 == 0 || n15 == at<int32_t>(g::a_0118fe10))
                    {
                        n16 = 0;
                        goto L_115e0c8;
                    }
                }
                n16 = 1;
L_115e0c8:;
                if (n16 != 0)
                    n17 = -3;
                else
                {
                    p5 = at<int32_t>(p4 + 20);
                    if (((uint32_t)at<int32_t>(p5 + 68) >> 19 & 1) == 0)
                    {
                        n18 = (int32_t)p5 >> 4 & 0x3ffu;
                        n19 = n18 << 2;
                        n20 = n19 + fr;
                        n21 = n19;
                        for (;;)
                        {
                            if (at<int32_t>(n20) == 0)
                            {
                                n24 = at<int32_t>(19000456);
                                at<int32_t>(n21 + fr) = p5;
                                at<int32_t>(p5 + 76) = n24;
                                at<int32_t>(19000456) = p5;
                                n22 = 0;
                                break;
                            }
                            if (at<int32_t>(n21 + fr) == p5)
                            {
                                n22 = 1;
                                break;
                            }
                            n18 = n18 + 1 & 0x3ffu;
                            n23 = n18 << 2;
                            n20 = n23 + fr;
                            n21 = n23;
                        }
                        if (n22 != 0)
                            n17 = -1;
                        else
                        {
                            at<int32_t>(fr + 4096) = p5;
                            n17 = 1;
                        }
                    }
                    else
                        n17 = -2;
                }
                if (n17 != 1)
                    at<int32_t>(n10) = n17;
                else
                {
                    p6 = at<int32_t>(fr + 4096);
                    at<int32_t>(p6 + 80) = 0;
                    if (g::i32_0121ec90 == 0)
                        g::i32_0121ec90 = p6;
                    else
                        at<int32_t>(at<int32_t>(19000468) + 80) = p6;
                    at<int32_t>(19000468) = p6;
                    at<int32_t>(n10) = n17;
                }
            }
            if (n9 - 1 < 0)
                break;
            n9 -= 1;
            n10 -= 4;
        }
        n8 = p2->i32_0010 - 1;
    }
    if (n8 < 0)
        return;
    n25 = p2->i32_0014;
    for (;;)
    {
        n26 = n8 << 2;
        p7 = n6 + at<int32_t>(n26 + n25);
        n27 = at<int32_t>(p7) & 0x3ffffu;
        n28 = n27 == 0 ? int32_t(0) : int32_t(at<int32_t>(p7 - n27));
        n29 = g::i32_001e0ed4;
        if (n28 == 0 || n28 == n29)
            n28 = 0;
        if (n28 != 0 && at<int32_t>(n5 + n26) == 1)
            manager_sub_0115DCD0(n28, 0, fr, n5);
        if (n8 - 1 < 0)
            return;
        n8 -= 1;
        n25 = p2->i32_0014;
    }
}

// manager_sub_0115E268 (0x115e268)
int32_t manager_sub_0115E268(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 4160;
    tick(8);
    const uint32_t p1 = sheetFsGetStageTexSegTexSegDef(n1);
    g::i32_0121ec8c = 0;
    g::i32_0121ec88 = 0;
    g::i32_0121ec90 = 0;
    g::i32_0121ec94 = 0;
    tick(8);
    lib::memset(fr, 0, 4096);
    const uint32_t p2 = at<int32_t>(at<int32_t>(p1 + 56) + 20);
    int32_t n6{}, n9{};
    if (((uint32_t)at<int32_t>(p2 + 68) >> 19 & 1) == 0)
    {
        int32_t n2 = (int32_t)p2 >> 4 & 0x3ffu;
        const int32_t n3 = n2 << 2;
        int32_t n4 = n3 + fr;
        uint32_t n5 = n3;
        for (;;)
        {
            tick(32);
            if (at<int32_t>(n4) == 0)
            {
                const int32_t n8 = g::i32_0121ec88;
                at<int32_t>(n5 + fr) = p2;
                at<int32_t>(p2 + 76) = n8;
                g::i32_0121ec88 = p2;
                n6 = 0;
                break;
            }
            if (at<int32_t>(n5 + fr) == p2)
            {
                n6 = 1;
                break;
            }
            n2 = n2 + 1 & 0x3ffu;
            const int32_t n7 = n2 << 2;
            n4 = n7 + fr;
            n5 = n7;
        }
        if (n6 != 0)
            n9 = -1;
        else
        {
            at<int32_t>(fr + 4096) = p2;
            n9 = 1;
        }
    }
    else
        n9 = -2;
    const uint32_t p3 = at<int32_t>(fr + 4096);
    int32_t n10{}, n11{};
    if (n9 != 1)
    {
        n10 = p2;
        n11 = fr;
    }
    else
    {
        at<int32_t>(p3 + 80) = 0;
        const uint32_t p4 = g::i32_0121ec94;
        if (g::i32_0121ec90 == 0)
            g::i32_0121ec90 = p3;
        else
            at<int32_t>(p4 + 80) = p3;
        g::i32_0121ec94 = p3;
        if (n9 != 1)
        {
            n10 = p2;
            n11 = fr;
        }
        else
        {
            tick(8);
            manager_sub_0115DCD0(at<int32_t>(p1 + 56), 0, fr, fr);
        }
    }
    tick(8);
    manager_sub_0115D968(n6, n10, n11, 0, 0, 0, 0.0f, fr);
    tick(8);
    const int32_t n12 = sheetFsSetStageTexSegTexSegDef(n1, 0);
    return n12;
}

// manager_sub_0115E3E0 (0x115e3e0)
int32_t manager_sub_0115E3E0(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    tick(8);
    const int32_t n1 = iosGetISchedulerExecCnt();
    g::i32_0122a8ec = n1;
    uint32_t nd{};
    float xd{};
    if (g::i32_0118fe2c != 0)
    {
        g::i32_0118fe2c = 0;
        slot::iosWakeupThread(g::i32_012228d8, 0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x115e420u);
    }
    const int32_t n2 = g::i32_0118fe34;
    if (n2 != 0)
        return n2;
    slot::WaitSema(g::i32_0121eca0, fr, xd, nd, 0x115e43cu);
    uint32_t p1 = 19015856;
    int32_t n3 = 0;
    int32_t n5{};
    for (;;)
    {
        tick(32);
        const uint32_t p2 = at<int32_t>(p1);
        if (p2 != 0)
        {
            const int32_t n4 = at<int32_t>(p2 + 44);
            at<int32_t>(p1) = n4;
            if (n4 == 0)
                at<int32_t>(p1 + 4) = 0;
            if (p2 != 0)
            {
                n5 = p2;
                break;
            }
        }
        if (n3 + 1 >= 5)
        {
            n5 = 0;
            n3 += 1;
            break;
        }
        p1 += 8;
        n3 += 1;
    }
    g::i32_0118fe34 = n5;
    if (n5 != 0)
        slot::iosWakeupThread(g::i32_012228d8, n3, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x115e494u);
    const int32_t n6 = g::i32_0121eca0;
    return slot::SignalSema(n6, fr + 32, xd, nd, 0x0u);
}

// sheetMgrInit (0x115eb28)
void sheetMgrInit(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    tick(8);
    const int32_t n1 = iosCreateSema(1, 1, fr);
    g::i32_0121eca0 = n1;
    int32_t n2 = 318;
    int32_t n3 = 19015796;
    int32_t n4 = 19015800;
    for (;;)
    {
        tick(32);
        at<int32_t>(n3) = n4;
        if (n2 - 1 < 0)
            break;
        n2 -= 1;
        n3 -= 48;
        n4 -= 48;
    }
    g::i32_012228ac = 19015800;
    g::i32_012228a4 = 0;
    g::i32_012228a8 = 19000488;
    uint32_t nd{};
    float xd{};
    const int32_t n5 = slot::iosCreateThread(g::a_0115e4c0, 19015904, 32768, 43, 0, 19015800, 0, 0, fr, xd, nd, 0x115ebb8u);
    g::i32_012228d8 = n5;
    tick(8);
    iosStartThread(n5, 0, fr);
    if (g::i32_0118fe38 != 0)
        return;
    do
    {
        tick(32);
        tick(8);
        waitVscheduler(0, 0, 0, 0, 0, fr);
    } while (g::i32_0118fe38 == 0);
}

// sheetWait (0x115ec08)
void sheetWait(uint32_t sp)
{
    g::i32_0118fe2c = 1;
    iosSleepThread(sp);
}

// sheetMgrSheetHeaderSearchSheetDataObj (0x115ec60)
uint32_t sheetMgrSheetHeaderSearchSheetDataObj(gptr<S6104> p1, int32_t n1)
{
    uint32_t p2 = p1->p_0040;
    for (;;)
    {
        if (p2 == 0 || !(n1 != at<int32_t>(at<int32_t>(p2 + 56) + 4)))
            return p2;
        p2 = at<int32_t>(p2 + 84);
    }
}

// sheetMgrAddSegInitList (0x115ed38)
void sheetMgrAddSegInitList(gptr<S6106> p1)
{
    p1->i32_0050 = 0;
    if (g::i32_0121ec90 == 0)
    {
        g::i32_0121ec90 = p1;
        g::i32_0121ec94 = p1;
        return;
    }
    at<int32_t>(g::i32_0121ec94 + 80) = p1;
    g::i32_0121ec94 = p1;
}

// sheetMgrCheckSegInitList (0x115ed70)
int32_t sheetMgrCheckSegInitList(int32_t n1)
{
    const uint32_t p1 = g::i32_0121ec90;
    if (p1 == 0)
        return 0;
    if (p1 != n1)
    {
        uint32_t p2 = at<int32_t>(p1 + 80);
        for (;;)
        {
            if (p2 == 0)
                return 0;
            if (p2 == n1)
                break;
            p2 = at<int32_t>(p2 + 80);
        }
        return 1;
    }
    return 1;
}

// sheetMgrCreateStageIndexSkipInfo (0x115edc0)
void sheetMgrCreateStageIndexSkipInfo(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const int32_t n7 = slot::iosMallocAlign(g::a_001e0c88, n1, 4, n2, n3, n4, n5, n6, fr, xd, nd, 0x115ee08u);
    const int32_t n8 = ((n1 - 1 < 0 ? n1 + 6 : n1 - 1) >> 3) + 1;
    g::i32_0122a8e4 = n7;
    const int32_t n9 = slot::iosMallocAlign(g::a_001e0c88, n8, 4, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x115ee28u);
    const int32_t n10 = g::i32_0122a8e4;
    g::i32_0122a8e8 = n9;
    tick(8);
    lib::memset(n10, 0, n1);
    lib::memset(g::i32_0122a8e8, 0, n8);
}

// manager_sub_0115FA30 (0x115fa30)
float manager_sub_0115FA30(int32_t n1, float x1, uint32_t sp)
{
    return manager_sub_0115D7F8(n1, g::a_0115fe40, x1, sp);
}

// manager_sub_0115FA50 (0x115fa50)
int32_t manager_sub_0115FA50(int32_t n1, int32_t n2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float x1{};
    const int32_t n3 = slot::manager_sub_0115D460(n2, n1, fr, x1, nd, 0x115fa6cu);
    at<int32_t>((n2 << 2) + g::i32_0118fe20) = n3;
    r_f0 = x1;
    return n3;
}

// manager_sub_0115FA90 (0x115fa90)
int32_t manager_sub_0115FA90(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    g::i32_0121ec80 = n3 + 1;
    uint32_t nd{};
    float xd{};
    const int32_t n9 = slot::iosMallocAlign(g::a_001e0c88, n3 + 1 << 2, 16, n4, n5, n6, n7, n8, fr, xd, nd, 0x115fad8u);
    const int32_t n10 = g::i32_0121ec80;
    g::i32_0118fe20 = n9;
    tick(8);
    lib::memset(n9, 0, n10 << 2);
    float x1{};
    const int32_t n11 = slot::manager_sub_0115D460(n2, n1, fr, x1, nd, 0x115fb04u);
    at<int32_t>((n2 << 2) + g::i32_0118fe20) = n11;
    r_f0 = x1;
    return n11;
}

// manager_sub_0115FE40 (0x115fe40)
int32_t manager_sub_0115FE40(gptr<S6146> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const uint32_t n1 = p1->i32_0044;
    int32_t n2 = n1 & 0x3ff00000u;
    if (n2 != 0)
        return n2;
    const int32_t n3 = at<int32_t>(at<int32_t>(p1->i32_003c + 56) + 8);
    float xd{};
    if (n3 == 0)
        n2 = n1 & 0x3ff00000u;
    else
    {
        slot::dyn(n3, p1->i32_0038, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x115fe84u);
        n2 = p1->i32_0044 & 0x3ff00000u;
    }
    if (n2 != 0)
        return n2;
    int32_t n6{}, n7{}, n5{}, n8{}, n4{};
    float x4{}, x3{}, x7{}, x2{}, x5{}, x8{}, x6{}, x1{};
    uint32_t nd{};
    return slot::sheetFileUnloadCallBack(p1, n4, n5, n6, n7, n8, x1, x2, x3, x4, x5, x6, x7, x8, fr + 32, xd, nd, 0x0u);
}

// sheetExecMake (0x115fec0)
int32_t sheetExecMake(uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 96;
    const int32_t n1 = g::i8_01196a50;
    const int32_t n2 = g::i8_01196a51;
    at<un64>(fr + 48) = at<un64>(g::a_01196a48);
    at<int8_t>(fr + 56) = n1;
    at<int8_t>(fr + 57) = n2;
    at<int8_t>(fr + 58) = g::i8_01196a52;
    tick(8);
    const int32_t n3 = lib::strlen(fr + 48);
    tick(8);
    nicosysdSendDataStart(fr + 16, 1003, g::a_001e0c88, n3 + 1, 0, 0, 0, 0, 0.0f, fr);
    tick(8);
    z2c::nicosysdSendDataWrite(fr + 16, fr + 48, n3 + 1, 0, 0, 0, 0, 0, fr);
    tick(8);
    const float x1 = nicosysdExec(fr + 16, fr, g::a_0115ab80, 0.0f, fr);
    r_f0 = x1;
    return at<int32_t>(fr + 4);
}

// sheetExecCommit (0x115ff70)
int32_t sheetExecCommit(uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 96;
    const int32_t n1 = g::i8_01196a78;
    const int32_t n2 = g::i8_01196a79;
    at<un64>(fr + 48) = at<un64>(g::a_01196a70);
    at<int8_t>(fr + 56) = n1;
    at<int8_t>(fr + 57) = n2;
    at<int8_t>(fr + 58) = g::i8_01196a7a;
    tick(8);
    const int32_t n3 = lib::strlen(fr + 48);
    tick(8);
    nicosysdSendDataStart(fr + 16, 1003, g::a_001e0c88, n3 + 1, 0, 0, 0, 0, 0.0f, fr);
    tick(8);
    z2c::nicosysdSendDataWrite(fr + 16, fr + 48, n3 + 1, 0, 0, 0, 0, 0, fr);
    tick(8);
    const float x1 = nicosysdExec(fr + 16, fr, g::a_0115ab80, 0.0f, fr);
    r_f0 = x1;
    return at<int32_t>(fr + 4);
}

// sheetExecUpdate (0x1160020)
int32_t sheetExecUpdate(uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 96;
    at<un64>(fr + 48) = at<un64>(g::a_01196a58);
    tick(8);
    const int32_t n1 = lib::strlen(fr + 48);
    tick(8);
    nicosysdSendDataStart(fr + 16, 1003, g::a_001e0c88, n1 + 1, 0, 0, 0, 0, 0.0f, fr);
    tick(8);
    z2c::nicosysdSendDataWrite(fr + 16, fr + 48, n1 + 1, 0, 0, 0, 0, 0, fr);
    tick(8);
    const float x1 = nicosysdExec(fr + 16, fr, g::a_0115ab80, 0.0f, fr);
    r_f0 = x1;
    return at<int32_t>(fr + 4);
}

// sheetExecClean (0x11600b8)
int32_t sheetExecClean(uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 96;
    const int32_t n1 = g::i8_01196a68;
    const int32_t n2 = g::i8_01196a69;
    at<un64>(fr + 48) = at<un64>(g::a_01196a60);
    at<int8_t>(fr + 56) = n1;
    at<int8_t>(fr + 57) = n2;
    tick(8);
    const int32_t n3 = lib::strlen(fr + 48);
    tick(8);
    nicosysdSendDataStart(fr + 16, 1003, g::a_001e0c88, n3 + 1, 0, 0, 0, 0, 0.0f, fr);
    tick(8);
    z2c::nicosysdSendDataWrite(fr + 16, fr + 48, n3 + 1, 0, 0, 0, 0, 0, fr);
    tick(8);
    const float x1 = nicosysdExec(fr + 16, fr, g::a_0115ab80, 0.0f, fr);
    r_f0 = x1;
    return at<int32_t>(fr + 4);
}

// SetVSMatrix (0x1160c20)
int32_t SetVSMatrix(gptr<S6157> p1, uint32_t sp, float &r_f0)
{
    const float x1 = p1->f32_0008;
    p1->f32_0010 = p1->f32_000c;
    p1->f32_0018 = x1;
    p1->f32_0014 = 1.0f;
    uint32_t nd{};
    float x2{};
    const int32_t n1 = slot::manager_sub_011601C8(p1, sp, x2, nd, 0x0u);
    r_f0 = x2;
    return n1;
}

// SetDefaultViewContext (0x1160c58)
float SetDefaultViewContext(gptr<S6158> p1, int32_t n1, int32_t n2)
{
    p1->i32_0000 = n1;
    p1->f32_0030 = 65536.0f;
    p1->i32_0004 = n2;
    p1->f32_0008 = 0.94f;
    p1->f32_0010 = 5e+02f;
    p1->f32_0020 = 2048.0f;
    p1->f32_0024 = 0.25f;
    p1->f32_0028 = 1.677e+07f;
    p1->f32_002c = 0.049999997f;
    p1->f32_001c = 2048.0f;
    return 65536.0f;
}

// SetViewContext (0x1160cc8)
float SetViewContext(gptr<S6159> p1, int32_t n1, int32_t n2, float x1, float x2, float x3, float x4, float x5)
{
    p1->f32_0030 = x5;
    p1->f32_000c = x1;
    p1->f32_0024 = x2;
    p1->f32_0028 = x3;
    p1->f32_002c = x4;
    const float x6 = fdiv((float)n1, (float)n2);
    p1->i32_0000 = n1;
    p1->i32_0004 = n2;
    p1->f32_0008 = x6;
    return x6;
}

// create_camera_context (0x1160d08)
int32_t create_camera_context(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n6 = slot::iosMallocAlign(g::a_001e0c88, 1696, 16, n1, n2, n3, n4, n5, fr, xd, nd, 0x1160d28u);
    tick(8);
    float x1{};
    z2c::constructor_camera_context(n6, n6, x1);
    r_f0 = x1;
    return n6;
}

// release_camera_context (0x1160d48)
int32_t release_camera_context(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, int32_t n9, float x1, uint32_t sp, float &r_f0)
{
    if (n2 == 0)
    {
        r_f0 = x1;
        return n1;
    }
    uint32_t nd{};
    float x2{};
    const int32_t n10 = slot::iosFree(n2, n3, n4, n5, n6, n7, n8, n9, sp, x2, nd, 0x0u);
    r_f0 = x2;
    return n10;
}

// end_camera_lws_animation (0x1162268)
float end_camera_lws_animation(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    if ((uint32_t)n1 >= 10u)
        return x1;
    const uint32_t p1 = n1 * 192;
    const uint32_t p2 = p1 + 19050512;
    if (at<int32_t>(p1 + 19050672) != 0)
    {
        const int32_t n2 = at<int32_t>(p1 + 19050676);
        if (n2 != 0)
        {
            float xd{};
            slot::dyn(n2, at<int32_t>(p1 + 19050680), 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x11622b4u);
        }
    }
    at<int32_t>(p2) = 0;
    tick(8);
    int32_t n4{}, n3{};
    InitAnimationClass(p1 + 19050516, 0, n3, n4, fr);
    at<int32_t>(p2 + 68) = 0;
    at<int32_t>(p2 + 72) = 0;
    uint32_t nd{};
    slot::CopyGeometryPointer(p2 + 80, g::a_0118cf90, x1, nd, 0x11622dcu);
    at<int32_t>(p2 + 180) = 0;
    at<int32_t>(p2 + 160) = 0;
    q128 q1 = g::q_001e0fd0;
    at<int32_t>(p2 + 164) = 0;
    at<q128>(p2 + 144) = q1;
    at<int32_t>(p2 + 168) = 0;
    at<int32_t>(p2 + 172) = 0;
    at<int32_t>(p2 + 176) = 0;
    return x1;
}

// end_camera_lws_animation_by_paramID (0x1162328)
int32_t end_camera_lws_animation_by_paramID(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t p1 = 19050512;
    int32_t n9 = 0;
    for (;;)
    {
        tick(32);
        if (at<int32_t>(p1) == n1)
        {
            float xd{};
            if (at<int32_t>(p1 + 160) != 0)
            {
                const int32_t n11 = at<int32_t>(p1 + 164);
                if (n11 != 0)
                    slot::dyn(n11, at<int32_t>(p1 + 168), n2, n3, n4, n5, n6, n7, n8, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x1162384u);
            }
            at<int32_t>(p1) = 0;
            tick(8);
            InitAnimationClass(p1 + 4, 0, n7, n8, fr);
            at<int32_t>(p1 + 68) = 0;
            at<int32_t>(p1 + 72) = 0;
            uint32_t nd{};
            slot::CopyGeometryPointer(p1 + 80, g::a_0118cf90, xd, nd, 0x11623a8u);
            q128 q1 = at<q128>(g::a_001e0fd0);
            at<int32_t>(p1 + 180) = 0;
            at<q128>(p1 + 144) = q1;
            at<int32_t>(p1 + 160) = 0;
            at<int32_t>(p1 + 164) = 0;
            at<int32_t>(p1 + 168) = 0;
            at<int32_t>(p1 + 172) = 0;
            at<int32_t>(p1 + 176) = 0;
            return 1;
        }
        if (n9 + 1 >= 10)
            return 0;
        p1 += 192;
        n9 += 1;
    }
}

// free_camera_lws_animation_segment (0x1162518)
int32_t free_camera_lws_animation_segment(int32_t n1, gptr<S6246> p1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, float x9, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    if (p1 == 0)
    {
        r_f0 = x1;
        return n1;
    }
    n1 = p1->i32_000c;
    int32_t n9 = p1->i32_0010;
    if (n1 <= 0)
    {
        r_f0 = x1;
        return n1;
    }
    int32_t n10 = n9;
    for (;;)
    {
        tick(32);
        tick(8);
        const int32_t n11 = end_camera_lws_animation_by_paramID(n10, n2, n3, n4, n5, n6, n7, n8, x2, x3, x4, x5, x6, x7, x8, x9, fr);
        if (n1 - 1 == 0)
        {
            r_f0 = 0.0f;
            return n11;
        }
        n1 -= 1;
        n10 = n9 + 200;
        n9 += 200;
    }
}

// manager_sub_01162570 (0x1162570)
float manager_sub_01162570(gptr<S6247> p1, int32_t n1, int32_t n2)
{
    const int32_t n3 = p1->i32_000c;
    float x1 = (float)n3;
    if (0.0f >= x1)
    {
        if (n3 == -1)
            x1 = 3e+01f;
        else
        {
            n1 = n3 != -2 ? 0 : n2;
            x1 = 3e+01f;
        }
    }
    else
        n1 = 0;
    if (n1 == 0)
        return x1;
    uint32_t nd{};
    float xd{};
    const int32_t n4 = slot::GetCharacterClass(n1, xd, nd, 0x11625dcu);
    const int32_t n5 = GetCharacterClassCurAnimationFrameRate(n4);
    const uint32_t p2 = slot::GetCharacterClass(n1, xd, nd, 0x11625f4u);
    return (float)n5 * fin(at<float>(p2 + 1316));
}

// manager_sub_011629E8 (0x11629e8)
int32_t manager_sub_011629E8(int32_t n1)
{
    int32_t n2 = 19050512;
    int32_t n3 = 0;
    for (;;)
    {
        const uint32_t p1 = at<int32_t>(n2);
        if (p1 != 0 && ((uint32_t)at<int32_t>(p1 + 16) >> 3 & 7) == n1)
            return n2;
        if (n3 + 1 >= 10)
            return 0;
        n2 += 192;
        n3 += 1;
    }
}

// manager_sub_01162A38 (0x1162a38)
int32_t manager_sub_01162A38()
{
    int32_t n1 = 19050512;
    int32_t n2 = 0;
    int32_t n3 = 9;
    for (;;)
    {
        const int32_t n4 = at<int32_t>(n1) != 0 ? n2 + 1 : n2;
        if (n3 - 1 < 0)
            return n4;
        n1 += 192;
        n2 = n4;
        n3 -= 1;
    }
}

// create_original_view_matrix (0x1162f20)
void create_original_view_matrix(int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    slot::iosSetCameraMatrix(n1, n2, n3, n4, sp, xd, nd, 0x0u);
}

// manager_sub_01162F38 (0x1162f38)
int32_t manager_sub_01162F38(uint32_t p1)
{
    lib::memset(p1, 0, 124);
    at<int32_t>(p1 + 4) = 1;
    at<int32_t>(p1 + 60) = -1;
    return GetLayoutObjWorkSize(p1);
}

// manager_sub_01162F78 (0x1162f78)
int32_t manager_sub_01162F78(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    tick(8);
    const int32_t n2 = z2c::dynamic_cast_to_camera_obj(n1);
    if (n2 == 0)
        return n2;
    tick(8);
    isysFlushISYSLetterObj(n2, 0, 0, 0, 0, 0, 0, fr);
    tick(8);
    check_free_clip_screen(n2 + 592, 0, 0, 0, 0, 0, 0, 0, 0.0f, fr);
    return check_free_transform_matrix_set(n2 + 596, 0, 0, 0, 0, 0, 0, 0, sp);
}

// create_and_init_camera_region (0x1163470)
int32_t create_and_init_camera_region(int32_t n1, int32_t n2, uint64_t w1, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float xd{};
    const int32_t n8 = slot::iosMallocAlign(n5, 48, 16, n3, n4, n5, n6, n7, fr, xd, nd, 0x11634b4u);
    tick(8);
    manager_sub_01163958(n8, n1, n2, w1, n3, n4);
    return n8;
}

// check_free_camera_region (0x1163500)
float check_free_camera_region(gptr<S6299> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n8 = p1->i32_0000;
    if (n8 == 0)
        return x1;
    uint32_t nd{};
    slot::iosFree(n8, n1, n2, n3, n4, n5, n6, n7, fr, x1, nd, 0x1163524u);
    p1->i32_0000 = 0;
    return x1;
}

// init_col_attr_table_segment (0x1163970)
int32_t init_col_attr_table_segment(gptr<S6322> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 144;
    int32_t n6 = g::i32_0118fe58;
    if (n6 == 0)
    {
        const int32_t n7 = p1->i32_000c;
        const int32_t n8 = p1->i32_0010;
        g::i32_0118fe54 = n7;
        uint32_t nd{};
        float xd{};
        n6 = slot::iosMallocAlign(g::a_001e0c88, n7 << 2, 16, n1, n2, n3, n4, n5, fr, xd, nd, 0x11639e4u);
        const int32_t n9 = g::i32_0118fe54;
        g::i32_0118fe58 = n6;
        if (n9 > 0)
        {
            uint32_t p2 = n8 + 8;
            int32_t n10 = 0;
            for (;;)
            {
                tick(32);
                tick(8);
                lib::memset(fr, 0, 60);
                tick(8);
                const int32_t n11 = initLayoutObjVU0Secure(g::a_01196ae0, g::a_001e0c88, 0, fr, fr);
                const uint32_t n12 = at<int32_t>(p2);
                const int32_t n13 = n12 & 0x3ffffu;
                const uint32_t p3 = n13 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 - n13));
                const int32_t n14 = g::i32_001e0ed4;
                int32_t n15{};
                if (p3 == 0)
                    n15 = 0;
                else if (p3 == n14)
                    n15 = 0;
                else
                    n15 = at<int32_t>(p3 + 16) + (n12 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
                tick(8);
                const int32_t n16 = create_and_init_camera_region(1, 0, at<uint64_t>(p2 - 8), n11, n15, g::a_001e0c88, p3, 0, fr);
                at<int32_t>((n10 << 2) + g::i32_0118fe58) = n16;
                const bool b1 = n10 + 1 < g::i32_0118fe54;
                if (!b1)
                {
                    n6 = (int32_t)(b1);
                    break;
                }
                p2 += 16;
                n10 += 1;
            }
        }
        return n6;
    }
    trap(0x11639acu);
    return n6;
}

// add_object_animation_camera_region (0x1163e08)
int32_t add_object_animation_camera_region(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    int32_t n6{}, n7{}, n8{};
    if (n1 != 0 && n2 != 0)
    {
        n6 = 19052432;
        n7 = 0;
        while (at<int32_t>(n6) != 0)
        {
            tick(32);
            if (n7 + 1 >= 50)
                goto L_1163e74;
            n6 += 4;
            n7 += 1;
        }
        tick(8);
        n8 = create_and_init_camera_region(0, n3, 0ull, n1, n2, g::a_001e0c88, n4, n5, fr);
        at<int32_t>(n6) = n8;
        return 1;
    }
L_1163e74:;
    return 0;
}

// delete_object_animation_camera_region (0x1163e88)
float delete_object_animation_camera_region(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    int32_t n8{}, n9{};
    uint32_t p1{};
    float x2{};
    if (n1 != 0)
    {
        n8 = 19052432;
        n9 = 0;
        for (;;)
        {
            tick(32);
            p1 = at<int32_t>(n8);
            if (p1 != 0 && at<int32_t>(p1 + 16) == n1)
                break;
            if (n9 + 1 >= 50)
                goto L_1163edc;
            n8 += 4;
            n9 += 1;
        }
        tick(8);
        x2 = check_free_camera_region(n8, n1, n2, n3, n4, n5, n6, n7, x1, fr);
        return x2;
    }
L_1163edc:;
    return x1;
}

// manager_sub_011641E0 (0x11641e0)
int32_t manager_sub_011641E0(int32_t n1, uint64_t w1)
{
    uint64_t w2{};
    int32_t n2{}, n4{};
    uint32_t n3{}, p1{};
    if (n1 == 1)
    {
        w2 = w1 & 0x3f000000000ull;
        if (g::i32_0118fe54 > 0)
        {
            n2 = 0;
            n3 = g::i32_0118fe58;
            for (;;)
            {
                p1 = at<int32_t>((n2 << 2) + n3);
                if (!(w2 != at<uint64_t>(p1 + 8)))
                    break;
                if (n2 + 1 >= g::i32_0118fe54)
                    goto L_1164250;
                n2 += 1;
                n3 = g::i32_0118fe58;
            }
            n4 = manager_sub_01164260(p1);
            return n4;
        }
    }
L_1164250:;
    return 0;
}

// create_clip_screen (0x1164280)
int32_t create_clip_screen(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const int32_t n9 = slot::iosMallocAlign(n1, 608, 16, n4, n5, n6, n7, n8, fr, xd, nd, 0x11642b8u);
    tick(8);
    set_screen_size(n9, n2, n3);
    tick(8);
    set_view_angle(n9, x1);
    int32_t n10 = 0;
    int32_t n11 = 0;
    for (;;)
    {
        tick(32);
        tick(8);
        set_scissor_screen_size(n9, n11, n2, n3);
        if (n10 + 1 >= 2)
            break;
        n11 = n10 + 1;
        n10 += 1;
    }
    slot::update_clip_screen(n9, fr, xd, nd, 0x1164308u);
    return n9;
}

// check_free_clip_screen (0x1164330)
float check_free_clip_screen(gptr<S6331> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n8 = p1->i32_0000;
    if (n8 == 0)
        return x1;
    uint32_t nd{};
    slot::iosFree(n8, n1, n2, n3, n4, n5, n6, n7, fr, x1, nd, 0x1164354u);
    p1->i32_0000 = 0;
    return x1;
}

// set_screen_size (0x1164368)
void set_screen_size(gptr<S1939> p1, int32_t n1, int32_t n2)
{
    const float x1 = (float)n2;
    p1->i32_0000 = n1;
    p1->i32_0004 = n2;
    p1->f32_0008 = fdiv(fdiv((float)n1, x1), 0.90909f);
    const int32_t n3 = getDispScreenWidth();
    const int32_t n4 = getDispScreenHeight();
    uint32_t nd{};
    float xd{};
    const int32_t n5 = slot::getDrawScreenHeight(xd, nd, 0x11643e4u);
    g::f32_0118fe68 = fdiv(fdiv(fdiv((float)asint(p1->f32_0000), (float)n3), fdiv(x1, (float)n4)) * (float)n5, 448.0f);
}

// set_screen_wide_and_progressive (0x1164468)
float set_screen_wide_and_progressive(int32_t n1, int32_t n2)
{
    float x1{};
    if (n1 == 0)
    {
        if (n2 != 0)
        {
            x1 = 0.75f;
            g::f32_0118fe64 = x1;
            return x1;
        }
        x1 = 1.0f;
        g::f32_0118fe64 = x1;
        return x1;
    }
    if (n2 != 0)
    {
        x1 = 1.0f;
        g::f32_0118fe64 = x1;
        return x1;
    }
    x1 = 1.3333333f;
    g::f32_0118fe64 = x1;
    return x1;
}

// get_dist_from_eye_to_screen (0x1164538)
int32_t get_dist_from_eye_to_screen(gptr<S6337> p1, uint32_t sp, float &r_f0)
{
    float x1{};
    const int32_t n1 = manager_sub_01164858(p1->i32_0004, p1->f32_000c, sp, x1);
    r_f0 = x1;
    return n1;
}

// create_original_clip_matrix (0x11645b0)
int32_t create_original_clip_matrix(gptr<S1456> p1, float x1, float x2, float x3, float x4, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 64;
    const float x5 = fin(x3);
    const float x6 = fin(x4);
    uint32_t nd{};
    float x7{};
    slot::iosGetTanf(fin(x1) * 0.5f * 0.017453292f, fr, x7, nd, 0x116461cu);
    const float x8 = fin(g::f32_0118fe64);
    const float x9 = g::f32_0118fe68;
    const float x10 = fdiv(fdiv(5e+02f, fin(x7)), x8);
    float xd{};
    const int32_t n1 = slot::iosUnitMatrix(p1, xd, nd, 0x1164698u);
    const float x11 = x6 - x5;
    p1->f32_0000 = fdiv(x10, (float)toint(fin(x2) * 1e+03f) * 0.5f);
    p1->f32_002c = 1.0f;
    p1->i32_003c = 0;
    p1->f32_0014 = fdiv(fdiv(fdiv(x10, 5e+02f) * x8, 0.90909f), fin(x9));
    const float x12 = fdiv(x6 * x5 * -2.0f, x11);
    p1->f32_0028 = fdiv(x6 + x5, x11);
    p1->f32_0038 = x12;
    r_f0 = x12;
    return n1;
}

// create_directX_projection_matrix (0x1164768)
int32_t create_directX_projection_matrix(gptr<S1456> p1, float x1, float x2, float x3, float x4, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 64;
    const float x5 = fin(x3);
    const float x6 = fin(x4);
    const float x7 = fin(x1) * 0.5f;
    float x8{};
    uint32_t nd{};
    slot::iosGetTanf(x7 * fin(x2) * 0.017453292f, fr, x8, nd, 0x11647c4u);
    float x9{};
    slot::iosGetTanf(x7 * 0.017453292f, fr, x9, nd, 0x11647d8u);
    const float x10 = fdiv(x6, x6 - x5);
    float xd{};
    const int32_t n1 = slot::iosUnitMatrix(p1, xd, nd, 0x11647fcu);
    p1->f32_0000 = fdiv(1.0f, fin(x8));
    p1->f32_0014 = fdiv(1.0f, fin(x9));
    p1->f32_002c = 1.0f;
    p1->i32_003c = 0;
    p1->f32_0028 = x10;
    const float x11 = -x10 * x5;
    p1->f32_0038 = x11;
    r_f0 = x11;
    return n1;
}

// manager_sub_01164858 (0x1164858)
int32_t manager_sub_01164858(int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float x2{};
    slot::iosGetTanf(fin(x1) * 0.5f * 0.017453292f, fr, x2, nd, 0x116488cu);
    r_f0 = fdiv(fdiv((float)n1 * 0.5f, fin(x2)), fin(g::f32_0118fe64));
    return 18415616;
}

// manager_sub_011648D0 (0x11648d0)
void manager_sub_011648D0(gptr<S1456> p1, float x1)
{
    const float x2 = (float)asint(p1->f32_0000);
    const float x3 = (float)asint(p1->f32_0004);
    manager_sub_01164AC0((uint32_t)p1 + 16, x2, x3, x1, 0.049999997f, 65535.0f);
    manager_sub_01164AC0((uint32_t)p1 + 80, 128.0f, 128.0f, x1, 0.049999997f, 65535.0f);
    manager_sub_01164AC0((uint32_t)p1 + 144, 256.0f, 256.0f, x1, 0.049999997f, 65535.0f);
    manager_sub_01164AC0((uint32_t)p1 + 208, x2, x3, 5e+02f, 0.049999997f, 65535.0f);
}

// manager_sub_011649C0 (0x11649c0)
void manager_sub_011649C0(gptr<S1456> p1)
{
    manager_sub_01164BC0((uint32_t)p1 + 272, p1->p_0000, p1->p_0004);
    manager_sub_01164BC0((uint32_t)p1 + 336, 128, 128);
    manager_sub_01164BC0((uint32_t)p1 + 400, 256, 256);
}

// manager_sub_01164A10 (0x1164a10)
int32_t manager_sub_01164A10(int32_t n1, float x1, float &r_f0)
{
    uint32_t n2 = 464;
    int32_t n3 = n1 + 464;
    int32_t n4 = n1 + 480;
    int32_t n5 = 1;
    for (;;)
    {
        const float x2 = manager_sub_01164AC0(n4, (float)asint(at<float>(n3)), (float)asint(at<float>(n1 + 8 + n2)), x1, 0.049999997f, 65535.0f);
        n3 = n1 + (n2 + 4);
        if (n5 - 1 < 0)
        {
            r_f0 = x2;
            return n3;
        }
        n2 += 4;
        n4 += 64;
        n5 -= 1;
    }
}

// manager_sub_01164AC0 (0x1164ac0)
float manager_sub_01164AC0(gptr<S1456> p1, float x1, float x2, float x3, float x4, float x5)
{
    const float x6 = fin(x4);
    const float x7 = fin(x5);
    const float x8 = fin(x3);
    const float x9 = g::f32_0118fe64;
    const float x10 = g::f32_0118fe68;
    uint32_t nd{};
    float xd{};
    slot::iosUnitMatrix(p1, xd, nd, 0x1164b50u);
    const float x11 = x7 - x6;
    p1->f32_0000 = fdiv(x8, fin(x1) * 0.5f);
    p1->f32_002c = 1.0f;
    p1->i32_003c = 0;
    p1->f32_0014 = fdiv(fdiv(fdiv(x8, fin(x2) * 0.5f) * fin(x9), 0.90909f), fin(x10));
    const float x12 = fdiv(x7 * x6 * -2.0f, x11);
    p1->f32_0028 = fdiv(x7 + x6, x11);
    p1->f32_0038 = x12;
    return x12;
}

// manager_sub_01164BC0 (0x1164bc0)
void manager_sub_01164BC0(gptr<S1456> p1, int32_t n1, int32_t n2)
{
    const float x1 = fin(g::f32_0118fe6c);
    uint32_t nd{};
    float xd{};
    slot::iosUnitMatrix(p1, xd, nd, 0x1164c0cu);
    p1->f32_0000 = (float)n1 * 0.5f * x1;
    p1->f32_003c = 1.0f;
    p1->f32_0014 = -((float)n2 * 0.5f * x1);
    p1->f32_0028 = -8349872.5f;
    p1->f32_0038 = 8350127.5f;
    p1->f32_0034 = 2048.0f;
    p1->f32_0030 = 2048.0f;
}

// create_transform_matrix_set (0x1164cf8)
int32_t create_transform_matrix_set(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n7 = slot::iosMallocAlign(n1, 640, 16, n2, n3, n4, n5, n6, fr, xd, nd, 0x1164d10u);
    tick(8);
    lib::memset(n7, 0, 640);
    return n7;
}

// check_free_transform_matrix_set (0x1164d38)
int32_t check_free_transform_matrix_set(gptr<S6338> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n8 = p1->i32_0000;
    if (n8 == 0)
        return n8;
    uint32_t nd{};
    float xd{};
    const int32_t n9 = slot::iosFree(n8, n1, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x1164d5cu);
    p1->i32_0000 = 0;
    return n9;
}

}

#ifndef NB_UNITTEST // the function table's entries
void csvMakeClose_0x115af70(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115af70u); e.si(2, nb::csvMakeClose(e.i(4), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.i(29))); }
void csvMakeDeleteSegment_0x115afe0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115afe0u); float r1; e.si(2, nb::csvMakeDeleteSegment(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void csvMakeCreateNewSegment_0x115b090(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115b090u); float r1; e.si(2, nb::csvMakeCreateNewSegment(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::manager_sub_0115B140(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115b140u); nb::manager_sub_0115B140(e.i(29)); }
void manager_sub_0115B140_0x115b140(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0115B140(m, c, r); }
void sheetFsLoadDirectFile_0x115b978(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115b978u); nb::sheetFsLoadDirectFile(e.i(4), e.i(5), e.i(6), e.l(7), e.i(29)); }
void lift_d1::sheetFsInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115ba38u); nb::sheetFsInit(e.i(29)); }
void sheetFsInit_0x115ba38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sheetFsInit(m, c, r); }
void lift_d1::sheetFsGetStageTexSegIndex(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115ba60u); e.si(2, nb::sheetFsGetStageTexSegIndex(e.i(4), e.i(5))); }
void sheetFsGetStageTexSegIndex_0x115ba60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sheetFsGetStageTexSegIndex(m, c, r); }
void lift_d1::sheetFsAddStageTexSegIndex(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115bab8u); e.si(2, nb::sheetFsAddStageTexSegIndex(e.i(4))); }
void sheetFsAddStageTexSegIndex_0x115bab8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sheetFsAddStageTexSegIndex(m, c, r); }
void lift_d1::sheetFsDecStageTexSegIndex(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115bad8u); e.si(2, nb::sheetFsDecStageTexSegIndex(e.i(4))); }
void sheetFsDecStageTexSegIndex_0x115bad8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sheetFsDecStageTexSegIndex(m, c, r); }
void sheetFsExistTexSegIndexCallBack_0x115baf8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115baf8u); nb::sheetFsExistTexSegIndexCallBack(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29)); }
void lift_d1::sheetFsSetStageTexSegTexSegDef(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115bb98u); e.si(2, nb::sheetFsSetStageTexSegTexSegDef(e.i(4), e.i(5))); }
void sheetFsSetStageTexSegTexSegDef_0x115bb98(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sheetFsSetStageTexSegTexSegDef(m, c, r); }
void lift_d1::sheetFsGetStageTexSegTexSegDef(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115bbb0u); e.si(2, nb::sheetFsGetStageTexSegTexSegDef(e.i(4))); }
void sheetFsGetStageTexSegTexSegDef_0x115bbb0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sheetFsGetStageTexSegTexSegDef(m, c, r); }
void lift_d1::sheetFsDataRead(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115bbc8u); float r1; e.si(2, nb::sheetFsDataRead(e.i(5), e.l(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void sheetFsDataRead_0x115bbc8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sheetFsDataRead(m, c, r); }
void lift_d1::sheetFsSkipRead(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115bbe8u); nb::sheetFsSkipRead(e.i(5)); }
void sheetFsSkipRead_0x115bbe8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sheetFsSkipRead(m, c, r); }
void lift_d1::sheetFsSectorAlignSkip(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115bc00u); e.sl(2, nb::sheetFsSectorAlignSkip()); }
void sheetFsSectorAlignSkip_0x115bc00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sheetFsSectorAlignSkip(m, c, r); }
void lift_d1::sheetFsLoadBootData(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115bc18u); nb::sheetFsLoadBootData(e.i(4), e.i(29)); }
void sheetFsLoadBootData_0x115bc18(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sheetFsLoadBootData(m, c, r); }
void lift_d1::sheetFsLoadRootSegment(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115bc58u); nb::sheetFsLoadRootSegment(e.i(4), e.i(29)); }
void sheetFsLoadRootSegment_0x115bc58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sheetFsLoadRootSegment(m, c, r); }
void lift_d1::sheetFsLoadAdpcmInt(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115c1a8u); nb::sheetFsLoadAdpcmInt(e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void sheetFsLoadAdpcmInt_0x115c1a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sheetFsLoadAdpcmInt(m, c, r); }
void lift_d1::sheetFsGetDirectFileSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115c1e0u); e.si(2, nb::sheetFsGetDirectFileSize(e.i(4))); }
void sheetFsGetDirectFileSize_0x115c1e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sheetFsGetDirectFileSize(m, c, r); }
void lift_d1::sheetFsSetSpecialFs(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115c298u); nb::sheetFsSetSpecialFs(e.i(4), e.i(5)); }
void sheetFsSetSpecialFs_0x115c298(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sheetFsSetSpecialFs(m, c, r); }
void lift_d1::manager_sub_0115C2C0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115c2c0u); e.si(2, nb::manager_sub_0115C2C0(e.i(4), e.i(5))); }
void manager_sub_0115C2C0_0x115c2c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0115C2C0(m, c, r); }
void lift_d1::manager_sub_0115CB00(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115cb00u); e.sl(2, nb::manager_sub_0115CB00(e.i(4), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void manager_sub_0115CB00_0x115cb00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0115CB00(m, c, r); }
void lift_d1::sheetFileGetDataAdrs(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115cf90u); e.si(2, nb::sheetFileGetDataAdrs(e.i(4))); }
void sheetFileGetDataAdrs_0x115cf90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sheetFileGetDataAdrs(m, c, r); }
void lift_d1::sheetFileGetSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115cfc0u); e.si(2, nb::sheetFileGetSize(e.i(4))); }
void sheetFileGetSize_0x115cfc0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sheetFileGetSize(m, c, r); }
void lift_d1::sheetFileLoadSegmentIndex(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115cfc8u); nb::sheetFileLoadSegmentIndex(e.i(4), e.i(5), e.i(6), e.i(7), e.i(11), e.i(29)); }
void sheetFileLoadSegmentIndex_0x115cfc8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sheetFileLoadSegmentIndex(m, c, r); }
void lift_d1::sheetFileLoadRootSegment(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115d010u); nb::sheetFileLoadRootSegment(e.i(4), e.i(5), e.i(29)); }
void sheetFileLoadRootSegment_0x115d010(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sheetFileLoadRootSegment(m, c, r); }
void lift_d1::sheetFileLoadBootData(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115d048u); nb::sheetFileLoadBootData(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29)); }
void sheetFileLoadBootData_0x115d048(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sheetFileLoadBootData(m, c, r); }
void lift_d1::sheetFileLoadMap(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115d090u); nb::sheetFileLoadMap(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(29)); }
void sheetFileLoadMap_0x115d090(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sheetFileLoadMap(m, c, r); }
void lift_d1::sheetFileLoadStageTex(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115d0d8u); nb::sheetFileLoadStageTex(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void sheetFileLoadStageTex_0x115d0d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sheetFileLoadStageTex(m, c, r); }
void lift_d1::sheetfileInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115d110u); nb::sheetfileInit(e.i(29)); }
void sheetfileInit_0x115d110(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sheetfileInit(m, c, r); }
void lift_d1::manager_sub_0115D128(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115d128u); e.si(2, nb::manager_sub_0115D128(e.i(4), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void manager_sub_0115D128_0x115d128(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0115D128(m, c, r); }
void lift_d1::manager_sub_0115D140(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115d140u); e.si(2, nb::manager_sub_0115D140(e.i(4), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void manager_sub_0115D140_0x115d140(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0115D140(m, c, r); }
void lift_d1::manager_sub_0115D158(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115d158u); e.si(2, nb::manager_sub_0115D158(e.i(4), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void manager_sub_0115D158_0x115d158(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0115D158(m, c, r); }
void lift_d1::manager_sub_0115D7F8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115d7f8u); e.sf(0, nb::manager_sub_0115D7F8(e.i(4), e.i(5), e.f(0), e.i(29))); }
void manager_sub_0115D7F8_0x115d7f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0115D7F8(m, c, r); }
void lift_d1::manager_sub_0115D968(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115d968u); e.sf(0, nb::manager_sub_0115D968(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.i(29))); }
void manager_sub_0115D968_0x115d968(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0115D968(m, c, r); }
void lift_d1::manager_sub_0115DCD0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115dcd0u); nb::manager_sub_0115DCD0(e.i(4), e.i(5), e.i(6), e.i(29)); }
void manager_sub_0115DCD0_0x115dcd0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0115DCD0(m, c, r); }
void lift_d1::manager_sub_0115DF58(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115df58u); nb::manager_sub_0115DF58(e.i(4), e.i(5), e.i(29)); }
void manager_sub_0115DF58_0x115df58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0115DF58(m, c, r); }
void lift_d1::manager_sub_0115E268(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115e268u); e.si(2, nb::manager_sub_0115E268(e.i(4), e.i(29))); }
void manager_sub_0115E268_0x115e268(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0115E268(m, c, r); }
void lift_d1::manager_sub_0115E3E0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115e3e0u); e.si(2, nb::manager_sub_0115E3E0(e.i(29))); }
void manager_sub_0115E3E0_0x115e3e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0115E3E0(m, c, r); }
void lift_d1::sheetMgrInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115eb28u); nb::sheetMgrInit(e.i(29)); }
void sheetMgrInit_0x115eb28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sheetMgrInit(m, c, r); }
void lift_d1::sheetWait(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115ec08u); nb::sheetWait(e.i(29)); }
void sheetWait_0x115ec08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sheetWait(m, c, r); }
void a6ad::sheetIdToName(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115ec28u); e.si(2, nb::sheetIdToName(e.i(4))); }
void sheetIdToName_0x115ec28(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::sheetIdToName(m, c, r); }
void lift_d1::sheetHeaderObjSearchSheetId(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115ec48u); e.si(2, nb::sheetHeaderObjSearchSheetId(e.i(4))); }
void sheetHeaderObjSearchSheetId_0x115ec48(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sheetHeaderObjSearchSheetId(m, c, r); }
void lift_d1::sheetMgrSheetHeaderSearchSheetDataObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115ec60u); e.si(2, nb::sheetMgrSheetHeaderSearchSheetDataObj(e.i(4), e.i(5))); }
void sheetMgrSheetHeaderSearchSheetDataObj_0x115ec60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sheetMgrSheetHeaderSearchSheetDataObj(m, c, r); }
void lift_d1::sheetMgrAddSegLoadList(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115ed10u); nb::sheetMgrAddSegLoadList(e.i(4)); }
void sheetMgrAddSegLoadList_0x115ed10(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sheetMgrAddSegLoadList(m, c, r); }
void lift_d1::sheetMgrGetSegLoadHeader(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115ed28u); e.si(2, nb::sheetMgrGetSegLoadHeader()); }
void sheetMgrGetSegLoadHeader_0x115ed28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sheetMgrGetSegLoadHeader(m, c, r); }
void lift_d1::sheetMgrAddSegInitList(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115ed38u); nb::sheetMgrAddSegInitList(e.i(4)); }
void sheetMgrAddSegInitList_0x115ed38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sheetMgrAddSegInitList(m, c, r); }
void lift_d1::sheetMgrCheckSegInitList(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115ed70u); e.si(2, nb::sheetMgrCheckSegInitList(e.i(4))); }
void sheetMgrCheckSegInitList_0x115ed70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sheetMgrCheckSegInitList(m, c, r); }
void lift_d1::sheetMgrGetSegInitHeader(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115edb0u); e.si(2, nb::sheetMgrGetSegInitHeader()); }
void sheetMgrGetSegInitHeader_0x115edb0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sheetMgrGetSegInitHeader(m, c, r); }
void lift_d1::sheetMgrCreateStageIndexSkipInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115edc0u); nb::sheetMgrCreateStageIndexSkipInfo(e.i(4), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void sheetMgrCreateStageIndexSkipInfo_0x115edc0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sheetMgrCreateStageIndexSkipInfo(m, c, r); }
void lift_d1::sheetMgrChkStageIndexResolve(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115ee68u); e.si(2, nb::sheetMgrChkStageIndexResolve(e.i(4))); }
void sheetMgrChkStageIndexResolve_0x115ee68(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sheetMgrChkStageIndexResolve(m, c, r); }
void lift_d1::sheetMgrSetNoWaitMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115fa20u); nb::sheetMgrSetNoWaitMode(e.i(4)); }
void sheetMgrSetNoWaitMode_0x115fa20(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sheetMgrSetNoWaitMode(m, c, r); }
void lift_d1::manager_sub_0115FA30(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115fa30u); e.sf(0, nb::manager_sub_0115FA30(e.i(4), e.f(0), e.i(29))); }
void manager_sub_0115FA30_0x115fa30(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0115FA30(m, c, r); }
void lift_d1::manager_sub_0115FA50(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115fa50u); float r1; e.si(2, nb::manager_sub_0115FA50(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_0115FA50_0x115fa50(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0115FA50(m, c, r); }
void lift_d1::manager_sub_0115FA90(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115fa90u); float r1; e.si(2, nb::manager_sub_0115FA90(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_0115FA90_0x115fa90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0115FA90(m, c, r); }
void a6ad::getSheetDebugNoLoadMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115fe30u); e.si(2, nb::getSheetDebugNoLoadMode()); }
void getSheetDebugNoLoadMode_0x115fe30(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getSheetDebugNoLoadMode(m, c, r); }
void lift_d1::manager_sub_0115FE40(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115fe40u); e.si(2, nb::manager_sub_0115FE40(e.i(4), e.i(29))); }
void manager_sub_0115FE40_0x115fe40(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0115FE40(m, c, r); }
void sheetExecMake_0x115fec0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115fec0u); float r1; e.si(2, nb::sheetExecMake(e.i(29), r1)); e.sf(0, r1); }
void sheetExecCommit_0x115ff70(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115ff70u); float r1; e.si(2, nb::sheetExecCommit(e.i(29), r1)); e.sf(0, r1); }
void sheetExecUpdate_0x1160020(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1160020u); float r1; e.si(2, nb::sheetExecUpdate(e.i(29), r1)); e.sf(0, r1); }
void sheetExecClean_0x11600b8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11600b8u); float r1; e.si(2, nb::sheetExecClean(e.i(29), r1)); e.sf(0, r1); }
void a6ad::getDebPcWinSw(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1160160u); e.si(2, nb::getDebPcWinSw()); }
void getDebPcWinSw_0x1160160(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getDebPcWinSw(m, c, r); }
void a6ad::GetDebPcWinSw(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1160170u); e.si(2, nb::GetDebPcWinSw()); }
void GetDebPcWinSw_0x1160170(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetDebPcWinSw(m, c, r); }
void a6ad::getDebPcWinType(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1160180u); e.si(2, nb::getDebPcWinType()); }
void getDebPcWinType_0x1160180(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getDebPcWinType(m, c, r); }
void a6ad::GetDebPcWinType(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1160190u); e.si(2, nb::GetDebPcWinType()); }
void GetDebPcWinType_0x1160190(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetDebPcWinType(m, c, r); }
void a6ad::getDebPcWinCategory(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11601a0u); e.si(2, nb::getDebPcWinCategory()); }
void getDebPcWinCategory_0x11601a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getDebPcWinCategory(m, c, r); }
void a6ad::GetDebPcWinCategory(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11601b0u); e.si(2, nb::GetDebPcWinCategory()); }
void GetDebPcWinCategory_0x11601b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetDebPcWinCategory(m, c, r); }
void lift_d1::SetVSMatrix(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1160c20u); float r1; e.si(2, nb::SetVSMatrix(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void SetVSMatrix_0x1160c20(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetVSMatrix(m, c, r); }
void a6ad::SetDefaultViewContext(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1160c58u); e.sf(0, nb::SetDefaultViewContext(e.i(4), e.i(5), e.i(6))); }
void SetDefaultViewContext_0x1160c58(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SetDefaultViewContext(m, c, r); }
void a6ad::SetViewContext(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1160cc8u); e.sf(0, nb::SetViewContext(e.i(4), e.i(5), e.i(6), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16))); }
void SetViewContext_0x1160cc8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SetViewContext(m, c, r); }
void create_camera_context_0x1160d08(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1160d08u); float r1; e.si(2, nb::create_camera_context(e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void release_camera_context_0x1160d48(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1160d48u); float r1; e.si(2, nb::release_camera_context(e.i(2), e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::end_camera_lws_animation(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1162268u); e.sf(0, nb::end_camera_lws_animation(e.i(4), e.f(0), e.i(29))); }
void end_camera_lws_animation_0x1162268(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::end_camera_lws_animation(m, c, r); }
void lift_d1::end_camera_lws_animation_by_paramID(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1162328u); e.si(2, nb::end_camera_lws_animation_by_paramID(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void end_camera_lws_animation_by_paramID_0x1162328(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::end_camera_lws_animation_by_paramID(m, c, r); }
void lift_d1::free_camera_lws_animation_segment(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1162518u); float r1; e.si(2, nb::free_camera_lws_animation_segment(e.i(2), e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void free_camera_lws_animation_segment_0x1162518(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::free_camera_lws_animation_segment(m, c, r); }
void lift_d1::manager_sub_01162570(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1162570u); e.sf(0, nb::manager_sub_01162570(e.i(4), e.i(5), e.i(6))); }
void manager_sub_01162570_0x1162570(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01162570(m, c, r); }
void lift_d1::manager_sub_011629B8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11629b8u); e.si(2, nb::manager_sub_011629B8(e.i(4))); }
void manager_sub_011629B8_0x11629b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_011629B8(m, c, r); }
void lift_d1::manager_sub_011629E8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11629e8u); e.si(2, nb::manager_sub_011629E8(e.i(4))); }
void manager_sub_011629E8_0x11629e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_011629E8(m, c, r); }
void a6ad::manager_sub_01162A38(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1162a38u); e.si(2, nb::manager_sub_01162A38()); }
void manager_sub_01162A38_0x1162a38(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::manager_sub_01162A38(m, c, r); }
void lift_d1::get_clip_screen(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1162f10u); e.si(2, nb::get_clip_screen(e.i(4))); }
void get_clip_screen_0x1162f10(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_clip_screen(m, c, r); }
void lift_d1::get_transform_matrix_set(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1162f18u); e.si(2, nb::get_transform_matrix_set(e.i(4))); }
void get_transform_matrix_set_0x1162f18(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_transform_matrix_set(m, c, r); }
void lift_d1::create_original_view_matrix(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1162f20u); nb::create_original_view_matrix(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29)); }
void create_original_view_matrix_0x1162f20(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::create_original_view_matrix(m, c, r); }
void lift_d1::manager_sub_01162F38(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1162f38u); e.si(2, nb::manager_sub_01162F38(e.i(4))); }
void manager_sub_01162F38_0x1162f38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01162F38(m, c, r); }
void manager_sub_01162F78_0x1162f78(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1162f78u); e.si(2, nb::manager_sub_01162F78(e.i(4), e.i(29))); }
void lift_d1::create_and_init_camera_region(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1163470u); e.si(2, nb::create_and_init_camera_region(e.i(4), e.i(5), e.l(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void create_and_init_camera_region_0x1163470(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::create_and_init_camera_region(m, c, r); }
void lift_d1::check_free_camera_region(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1163500u); e.sf(0, nb::check_free_camera_region(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.i(29))); }
void check_free_camera_region_0x1163500(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::check_free_camera_region(m, c, r); }
void lift_d1::manager_sub_01163958(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1163958u); nb::manager_sub_01163958(e.i(4), e.i(5), e.i(6), e.l(7), e.i(8), e.i(9)); }
void manager_sub_01163958_0x1163958(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01163958(m, c, r); }
void lift_d1::init_col_attr_table_segment(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1163970u); e.si(2, nb::init_col_attr_table_segment(e.i(4), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void init_col_attr_table_segment_0x1163970(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::init_col_attr_table_segment(m, c, r); }
void lift_d1::add_object_animation_camera_region(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1163e08u); e.si(2, nb::add_object_animation_camera_region(e.i(4), e.i(5), e.i(6), e.i(10), e.i(11), e.i(29))); }
void add_object_animation_camera_region_0x1163e08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::add_object_animation_camera_region(m, c, r); }
void lift_d1::delete_object_animation_camera_region(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1163e88u); e.sf(0, nb::delete_object_animation_camera_region(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.i(29))); }
void delete_object_animation_camera_region_0x1163e88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::delete_object_animation_camera_region(m, c, r); }
void lift_d1::manager_sub_011641E0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11641e0u); e.si(2, nb::manager_sub_011641E0(e.i(4), e.l(5))); }
void manager_sub_011641E0_0x11641e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_011641E0(m, c, r); }
void lift_d1::manager_sub_01164260(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1164260u); e.si(2, nb::manager_sub_01164260(e.i(4))); }
void manager_sub_01164260_0x1164260(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01164260(m, c, r); }
void lift_d1::create_clip_screen(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1164280u); e.si(2, nb::create_clip_screen(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.i(29))); }
void create_clip_screen_0x1164280(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::create_clip_screen(m, c, r); }
void check_free_clip_screen_0x1164330(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1164330u); e.sf(0, nb::check_free_clip_screen(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.i(29))); }
void lift_d1::set_screen_size(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1164368u); nb::set_screen_size(e.i(4), e.i(5), e.i(6)); }
void set_screen_size_0x1164368(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::set_screen_size(m, c, r); }
void lift_d1::set_screen_wide_and_progressive(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1164468u); e.sf(0, nb::set_screen_wide_and_progressive(e.i(4), e.i(5))); }
void set_screen_wide_and_progressive_0x1164468(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::set_screen_wide_and_progressive(m, c, r); }
void lift_d1::set_view_angle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11644c8u); nb::set_view_angle(e.i(4), e.f(12)); }
void set_view_angle_0x11644c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::set_view_angle(m, c, r); }
void lift_d1::set_scissor_screen_size(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11644d0u); nb::set_scissor_screen_size(e.i(4), e.i(5), e.i(6), e.i(7)); }
void set_scissor_screen_size_0x11644d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::set_scissor_screen_size(m, c, r); }
void lift_d1::get_screen_width(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11644f0u); e.si(2, nb::get_screen_width(e.i(4))); }
void get_screen_width_0x11644f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_screen_width(m, c, r); }
void lift_d1::get_screen_height(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11644f8u); e.si(2, nb::get_screen_height(e.i(4))); }
void get_screen_height_0x11644f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_screen_height(m, c, r); }
void lift_d1::get_aspect_ratio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1164500u); e.sf(0, nb::get_aspect_ratio(e.i(4))); }
void get_aspect_ratio_0x1164500(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_aspect_ratio(m, c, r); }
void lift_d1::get_view_angle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1164530u); e.sf(0, nb::get_view_angle(e.i(4))); }
void get_view_angle_0x1164530(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_view_angle(m, c, r); }
void lift_d1::get_dist_from_eye_to_screen(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1164538u); float r1; e.si(2, nb::get_dist_from_eye_to_screen(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void get_dist_from_eye_to_screen_0x1164538(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_dist_from_eye_to_screen(m, c, r); }
void lift_d1::get_near_clip_z_clip_screen(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1164558u); e.sf(0, nb::get_near_clip_z_clip_screen()); }
void get_near_clip_z_clip_screen_0x1164558(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_near_clip_z_clip_screen(m, c, r); }
void lift_d1::get_far_clip_z_clip_screen(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1164570u); e.sf(0, nb::get_far_clip_z_clip_screen()); }
void get_far_clip_z_clip_screen_0x1164570(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_far_clip_z_clip_screen(m, c, r); }
void lift_d1::get_z_buf_min_clip_screen(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1164588u); e.sf(0, nb::get_z_buf_min_clip_screen()); }
void get_z_buf_min_clip_screen_0x1164588(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_z_buf_min_clip_screen(m, c, r); }
void lift_d1::get_z_buf_max_clip_screen(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1164598u); e.sf(0, nb::get_z_buf_max_clip_screen()); }
void get_z_buf_max_clip_screen_0x1164598(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_z_buf_max_clip_screen(m, c, r); }
void a9ad::create_original_clip_matrix(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11645b0u); float r1; e.si(2, nb::create_original_clip_matrix(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29), r1)); e.sf(0, r1); }
void create_original_clip_matrix_0x11645b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::create_original_clip_matrix(m, c, r); }
void lift_d1::create_directX_projection_matrix(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1164768u); float r1; e.si(2, nb::create_directX_projection_matrix(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29), r1)); e.sf(0, r1); }
void create_directX_projection_matrix_0x1164768(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::create_directX_projection_matrix(m, c, r); }
void a6ad::get_screen_size_scale_screen_matrix(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1164848u); e.si(2, nb::get_screen_size_scale_screen_matrix()); }
void get_screen_size_scale_screen_matrix_0x1164848(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::get_screen_size_scale_screen_matrix(m, c, r); }
void lift_d1::manager_sub_01164858(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1164858u); float r1; e.si(2, nb::manager_sub_01164858(e.i(4), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_01164858_0x1164858(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01164858(m, c, r); }
void a7ad::manager_sub_011648D0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11648d0u); nb::manager_sub_011648D0(e.i(4), e.f(12)); }
void manager_sub_011648D0_0x11648d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::manager_sub_011648D0(m, c, r); }
void lift_d1::manager_sub_011649C0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11649c0u); nb::manager_sub_011649C0(e.i(4)); }
void manager_sub_011649C0_0x11649c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_011649C0(m, c, r); }
void lift_d1::manager_sub_01164A10(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1164a10u); float r1; e.si(2, nb::manager_sub_01164A10(e.i(4), e.f(12), r1)); e.sf(0, r1); }
void manager_sub_01164A10_0x1164a10(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01164A10(m, c, r); }
void lift_d1::manager_sub_01164AC0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1164ac0u); e.sf(0, nb::manager_sub_01164AC0(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16))); }
void manager_sub_01164AC0_0x1164ac0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01164AC0(m, c, r); }
void lift_d1::manager_sub_01164BC0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1164bc0u); nb::manager_sub_01164BC0(e.i(4), e.i(5), e.i(6)); }
void manager_sub_01164BC0_0x1164bc0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01164BC0(m, c, r); }
void lift_d1::get_scissor_clip_matrix(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1164ca8u); e.si(2, nb::get_scissor_clip_matrix(e.i(4), e.i(5))); }
void get_scissor_clip_matrix_0x1164ca8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_scissor_clip_matrix(m, c, r); }
void lift_d1::get_WV_matrix(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1164cb8u); e.si(2, nb::get_WV_matrix(e.i(4))); }
void get_WV_matrix_0x1164cb8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_WV_matrix(m, c, r); }
void lift_d1::create_transform_matrix_set(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1164cf8u); e.si(2, nb::create_transform_matrix_set(e.i(4), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void create_transform_matrix_set_0x1164cf8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::create_transform_matrix_set(m, c, r); }
void check_free_transform_matrix_set_0x1164d38(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1164d38u); e.si(2, nb::check_free_transform_matrix_set(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
#endif
