#pragma once

// Round M2 (docs/m2.md): the controller options of the options pages' Controls category, as pure functions of the
// settings (ps2_pad.cpp applies them to what the game reads; tools/m2kit/padtest.cpp checks them). Every default is the
// behaviour before M2, bit for bit: the radial dead zone of 0.18 rescaled to the full range (PS2X_STICK_DEADZONE still
// sets it for a run), no outer zone, no anti dead zone, the linear response, the camera stick unscaled, no swaps, the
// identity button map, the rear touchpad's halves as L2 / R2.

#include <algorithm>
#include <cmath>
#include <cstdint>

namespace pad_options
{
    // The buttons the map can move, in the order of PadOptions::map (PS2 pad masks, active high).
    constexpr int kMapped = 10;
    constexpr uint16_t kMasks[kMapped] = {0x4000u /*Cross*/, 0x2000u /*Circle*/, 0x8000u /*Square*/, 0x1000u /*Triangle*/,
                                          0x0400u /*L1*/, 0x0800u /*R1*/, 0x0100u /*L2*/, 0x0200u /*R2*/, 0x0002u /*L3*/, 0x0004u /*R3*/};
    enum Curve
    {
        kLinear = 0,      // the dead zone rescaled to the full range (before M2)
        kSmooth = 1,      // m^1.5: finer near the centre
        kExponential = 2, // m^2
    };

    struct Stick
    {
        int dead = 18;   // inner dead zone, % of the stick's travel (0 .. 50)
        int outer = 100; // outer zone: this much travel reads as full (60 .. 100)
        int anti = 0;    // anti dead zone: the smallest output past the dead zone, % (0 .. 40)
        int curve = kLinear;
    };

    struct PadOptions
    {
        Stick left, right;
        int camX = 100, camY = 100; // the camera (right) stick's horizontal / vertical sensitivity, % (25 .. 200)
        bool swapCrossCircle = false;
        bool swapSticks = false;
        bool rearTouch = true;      // the Vita's rear touchpad halves as L2 / R2
        int map[kMapped] = {0, 1, 2, 3, 4, 5, 6, 7, 8, 9}; // target button i takes the press of source button map[i]

        bool identityMap() const
        {
            for (int i = 0; i < kMapped; ++i)
                if (map[i] != i)
                    return false;
            return !swapCrossCircle;
        }
        bool defaultCamera() const { return camX == 100 && camY == 100; }
    };

    // One stick (floats -1..1, as the gamepad reads them), radial: the expressions of the dead zone before M2 when the
    // other values are their defaults (dead / 100.0f is the same float as 0.18f for 18).
    inline void shape(const Stick &s, float deadOverride, float &x, float &y)
    {
        const float deadZone = deadOverride >= 0.0f ? deadOverride : std::clamp(static_cast<float>(s.dead) / 100.0f, 0.0f, 0.9f);
        const float m = std::sqrt(x * x + y * y);
        if (m <= deadZone)
        {
            x = y = 0.0f;
            return;
        }
        const float outer = s.outer >= 100 ? 1.0f : std::clamp(static_cast<float>(s.outer) / 100.0f, deadZone + 0.05f, 1.0f);
        float r = std::min(1.0f, (m - deadZone) / (outer - deadZone));
        if (s.curve == kSmooth)
            r = r * std::sqrt(r);
        else if (s.curve == kExponential)
            r = r * r;
        if (s.anti > 0)
        {
            const float a = std::clamp(static_cast<float>(s.anti) / 100.0f, 0.0f, 0.9f);
            r = a + (1.0f - a) * r;
        }
        const float scale = r / m;
        x *= scale;
        y *= scale;
    }

    // The camera stick's bytes (0x80 centre) scaled by the sensitivity; untouched at 100 %.
    inline uint8_t scaleByte(uint8_t b, int percent)
    {
        if (percent == 100)
            return b;
        const float v = (static_cast<float>(b) - 128.0f) * static_cast<float>(percent) / 100.0f;
        return static_cast<uint8_t>(std::lround(std::clamp(128.0f + v, 0.0f, 255.0f)));
    }

    // The pressed buttons (active high) through the swap and the map; the other buttons pass.
    inline uint16_t mapButtons(const PadOptions &o, uint16_t pressed)
    {
        if (o.identityMap())
            return pressed;
        uint16_t source = pressed;
        if (o.swapCrossCircle)
        {
            const bool cross = (pressed & kMasks[0]) != 0, circle = (pressed & kMasks[1]) != 0;
            source = static_cast<uint16_t>((source & ~(kMasks[0] | kMasks[1])) | (circle ? kMasks[0] : 0) | (cross ? kMasks[1] : 0));
        }
        uint16_t out = pressed;
        for (int i = 0; i < kMapped; ++i)
            out = static_cast<uint16_t>(out & ~kMasks[i]);
        for (int i = 0; i < kMapped; ++i)
        {
            const int from = std::clamp(o.map[i], 0, kMapped - 1);
            if (source & kMasks[from])
                out = static_cast<uint16_t>(out | kMasks[i]);
        }
        return out;
    }
}
