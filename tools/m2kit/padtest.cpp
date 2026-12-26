// Round M2: checks runtime/pad_options.h (the Controls page's stick and button options).
//   c++ -std=c++20 -O1 -I PS2Recomp/ps2xRuntime/include tools/m2kit/padtest.cpp -o padtest && ./padtest
// 1. At the defaults the bytes the game reads are the same, bit for bit, as the dead zone before M2 (ps2_pad.cpp:
//    radial 0.18 rescaled, toByte), over a 401 x 401 grid of stick positions, and the buttons pass unchanged; round U1
//    (docs/u1.md): for the right stick at the defaults, and for the left stick at Range Classic (the left stick's default is
//    Range Full now).
// 2. Every option moves what the game reads (dead zone, outer zone, anti dead zone, curves, sensitivity, swaps, map).
// 3. Round U1, the left stick's Full range: through the game's own reading (iosPadGetXZInputL: byte / 127.5 - 1, the 0.4
//    radial dead zone rescaled, cut at 1), full tilt reads as the game's full speed in every direction from 87 % of the
//    travel on (and with the Vita's 255 = 0.992), the speed grows with the tilt (no step back), a tilt past the port's dead
//    zone already moves (walking at partial tilt), and Classic needed the very edge.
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

    // The game's left-stick reading (iosPadGetXZInputL, 0x1b2058): its output's length for the bytes bx, by.
    float gameSpeed(uint8_t bx, uint8_t by)
    {
        const float x = bx * 0.007843137f - 1.0f, y = by * 0.007843137f - 1.0f, m = std::sqrt(x * x + y * y);
        if (m * m < 0.15999997f)
            return 0.0f;
        return m > 1.0f ? 1.0f : (m - 0.4f) / 0.6f;
    }
    float vitaAxis(float v) { return (std::round(128.0f + v * 127.5f) - 128.0f) / 127.0f; } // sceCtrl's byte as raylib_vita reads it
}

int main()
{
    pad_options::PadOptions def;
    def.left = pad_options::Stick{}; // (the before-M2 comparison below: Classic, round U1)
    check(pad_options::rangeOf(def.left) == pad_options::kRangeClassic, "Range Classic is outer 100 %, anti 0 % (the mapping before U1)");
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
    // ---- 3. round U1: the left stick's Full range ----
    const pad_options::PadOptions full;
    check(pad_options::rangeOf(full.left) == pad_options::kRangeFull, "the left stick's default is Range Full");
    check(pad_options::rangeOf(full.right) == pad_options::kRangeClassic, "the right stick keeps the mapping before U1");
    float worstFull = 2.0f, worstClassic = 2.0f;
    for (int deg = 0; deg < 360; ++deg)
    {
        const float c = std::cos(deg * 0.017453292f), s = std::sin(deg * 0.017453292f);
        for (int pct = 87; pct <= 100; ++pct)
        {
            const float r = pct / 100.0f;
            read(full, vitaAxis(r * c), vitaAxis(r * s), false, a, b);
            worstFull = std::min(worstFull, gameSpeed(a, b));
        }
        read(def, vitaAxis(0.96f * c), vitaAxis(0.96f * s), false, a, b);
        worstClassic = std::min(worstClassic, gameSpeed(a, b));
    }
    std::snprintf(line, sizeof(line), "Full: 87-100 %% tilt in all 360 directions -> the game's speed >= %.4f", worstFull);
    check(worstFull >= 0.999f, line);
    std::snprintf(line, sizeof(line), "Classic: 96 %% tilt -> the game's speed only %.3f at worst (why players walked)", worstClassic);
    check(worstClassic < 0.95f, line);
    float lastSpeed = 0.0f;
    bool rising = true, moves = false, partial = false;
    for (int pct = 0; pct <= 100; ++pct)
    {
        read(full, 0.0f, -pct / 100.0f, false, a, b);
        const float sp = gameSpeed(a, b);
        rising &= sp + 1e-4f >= lastSpeed;
        lastSpeed = sp;
        if (pct == 22)
            moves = sp > 0.0f;
        if (pct == 50)
            partial = sp > 0.2f && sp < 0.7f;
        if (pct % 10 == 0 || pct == 19 || pct == 86)
            std::printf("      Full %3d %% tilt: byte %02x, the game's speed %.3f\n", pct, b, sp);
    }
    check(rising, "Full: the game's speed never falls as the tilt grows");
    // The gaits measured in Vita3K (round U1, docs/u1.md, tools/u1kit/stick.py, Classic and Full): the game's speed 0.268
    // creeps, 0.346 to 0.856 (byte f4) walks, 0.908 (byte f8) and up runs (the run starts between: 0.88 here).
    // Full keeps a walking band of tilt.
    int walkFrom = -1, runFrom = -1;
    for (int pct = 0; pct <= 100; ++pct)
    {
        read(full, 0.0f, -pct / 100.0f, false, a, b);
        const float sp = gameSpeed(a, b);
        if (walkFrom < 0 && sp >= 0.346f)
            walkFrom = pct;
        if (runFrom < 0 && sp >= 0.88f)
            runFrom = pct;
    }
    std::snprintf(line, sizeof(line), "Full: walks from %d %% tilt, runs from %d %% (a walking band of %d %%)", walkFrom, runFrom, runFrom - walkFrom);
    check(walkFrom > 0 && runFrom - walkFrom >= 25 && runFrom <= 86, line);
    check(moves, "Full: 22 % tilt (just past the port's 18 % dead zone) already moves");
    check(partial, "Full: half tilt is a partial speed (walking stays possible)");
    std::printf("%s\n", g_fail ? "FAILED" : "all passed");
    return g_fail ? 1 : 0;
}
