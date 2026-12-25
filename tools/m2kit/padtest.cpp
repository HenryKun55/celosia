// Round M2: checks runtime/pad_options.h (the Controls page's stick and button options).
//   c++ -std=c++20 -O1 -I PS2Recomp/ps2xRuntime/include tools/m2kit/padtest.cpp -o padtest && ./padtest
// 1. At the defaults the bytes the game reads are the same, bit for bit, as the dead zone before M2 (ps2_pad.cpp:
//    radial 0.18 rescaled, toByte), over a 401 x 401 grid of stick positions, and the buttons pass unchanged.
// 2. Every option moves what the game reads (dead zone, outer zone, anti dead zone, curves, sensitivity, swaps, map).
#include "runtime/pad_options.h"

#include <cstdio>
#include <cstring>

namespace
{
    uint8_t toByte(float v) { return static_cast<uint8_t>(std::clamp(128.0f + v * 127.5f, 0.0f, 255.0f)); }
    void before(float &x, float &y) // ps2_pad.cpp before round M2
    {
        const float deadZone = 0.18f;
        const float m = std::sqrt(x * x + y * y);
        if (m <= deadZone)
        {
            x = y = 0.0f;
            return;
        }
        const float scale = std::min(1.0f, (m - deadZone) / (1.0f - deadZone)) / m;
        x *= scale;
        y *= scale;
    }
    int g_fail = 0;
    void check(bool ok, const char *what)
    {
        std::printf("%s %s\n", ok ? "ok  " : "FAIL", what);
        g_fail += ok ? 0 : 1;
    }
    // the bytes for a position with options o (the right stick also through the sensitivity)
    void read(const pad_options::PadOptions &o, float x, float y, bool right, uint8_t &bx, uint8_t &by)
    {
        pad_options::shape(right ? o.right : o.left, -1.0f, x, y);
        bx = toByte(x), by = toByte(y);
        if (right)
            bx = pad_options::scaleByte(bx, o.camX), by = pad_options::scaleByte(by, o.camY);
    }
}

int main()
{
    const pad_options::PadOptions def;
    long same = 0, total = 0;
    for (int i = -200; i <= 200; ++i)
        for (int j = -200; j <= 200; ++j)
        {
            const float x0 = i / 200.0f, y0 = j / 200.0f;
            for (int right = 0; right < 2; ++right)
            {
                float x = x0, y = y0;
                before(x, y);
                uint8_t bx, by;
                read(def, x0, y0, right != 0, bx, by);
                same += (bx == toByte(x) && by == toByte(y)) ? 1 : 0;
                ++total;
            }
        }
    char line[96];
    std::snprintf(line, sizeof(line), "defaults: %ld of %ld stick readings the same bytes as before M2", same, total);
    check(same == total, line);
    bool buttons = true;
    for (uint32_t b = 0; b < 65536u; ++b)
        buttons &= pad_options::mapButtons(def, static_cast<uint16_t>(b)) == b;
    check(buttons, "defaults: all 65536 button sets pass unchanged");

    uint8_t a, b, c, d;
    auto differs = [&](const pad_options::PadOptions &o, float x, float y, bool right)
    {
        read(def, x, y, right, a, b);
        read(o, x, y, right, c, d);
        std::printf("      (%.2f, %.2f) %s: %02x %02x -> %02x %02x\n", x, y, right ? "R" : "L", a, b, c, d);
        return a != c || b != d;
    };
    pad_options::PadOptions o;
    o.left.dead = 5;
    check(differs(o, 0.12f, 0.0f, false), "left dead zone 5%: a small tilt now moves");
    o = def;
    o.left.dead = 40;
    check(differs(o, 0.3f, 0.0f, false), "left dead zone 40%: that tilt is now still");
    o = def;
    o.right.outer = 70;
    check(differs(o, 0.75f, 0.0f, true), "right outer zone 70%: 75% travel reads as full");
    o = def;
    o.left.anti = 20;
    check(differs(o, 0.25f, 0.0f, false), "left anti dead zone 20%: the first step past the zone is bigger");
    o = def;
    o.right.curve = pad_options::kSmooth;
    check(differs(o, 0.5f, 0.0f, true), "right curve smooth");
    o.right.curve = pad_options::kExponential;
    check(differs(o, 0.5f, 0.0f, true), "right curve exponential");
    read(o, 1.0f, 0.0f, true, c, d);
    check(c == 0xff, "exponential still reaches full tilt");
    o = def;
    o.camX = 50;
    check(differs(o, 0.8f, 0.0f, true), "camera horizontal 50%");
    check(!differs(o, 0.0f, 0.8f, true), "camera horizontal 50% leaves vertical");
    o = def;
    o.camY = 150;
    check(differs(o, 0.0f, 0.5f, true), "camera vertical 150%");
    o = def;
    o.swapCrossCircle = true;
    check(pad_options::mapButtons(o, 0x4000u) == 0x2000u && pad_options::mapButtons(o, 0x2000u) == 0x4000u, "swap X / O");
    check(pad_options::mapButtons(o, 0x0010u) == 0x0010u, "swap X / O leaves the d-pad");
    o = def;
    o.map[4] = 6; // L1 takes L2's press
    o.map[6] = 4;
    check(pad_options::mapButtons(o, 0x0100u) == 0x0400u && pad_options::mapButtons(o, 0x0400u) == 0x0100u, "map L1 <-> L2");
    std::printf("%s\n", g_fail ? "FAILED" : "all passed");
    return g_fail ? 1 : 0;
}
