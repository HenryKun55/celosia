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
        kClassic = 3,     // round M3 (the-punisher's): 0.35 m + 0.65 m^2, a gentle start, then quick
    };
    constexpr int kCurves = 4;

    struct Stick
    {
        int dead = 18;   // inner dead zone, % of the stick's travel (0 .. 50)
        int outer = 100; // outer zone: this much travel reads as full (60 .. 100)
        int anti = 0;    // anti dead zone: the smallest output past the dead zone, % (0 .. 40)
        int curve = kLinear;
    };

    // Round U1 (docs/u1.md): the left stick's range. The game reads its left stick through its own radial dead zone of 0.4
    // (iosPadGetXZInputL and friends: |v| < 0.4 is still, 0.4 .. 1 rescaled to 0 .. 1, beyond 1 cut to 1), and Wander runs
    // only near the top of that (measured, docs/u1.md). Before U1 the port's own dead zone (0.18) came first, so the game's
    // whole walk-to-run range sat on the last half of the travel and full speed needed the stick at its very edge (1.0 after
    // the port's rescale), which many Vita sticks do not reach (a circular gate, wear; 255 reads 0.992). Full (the default):
    // the travel past the port's dead zone is laid over the game's range (anti dead zone 40 %: the first step past the zone
    // is the game's 0.4, where it starts to move) and 86 % of the travel already reads as full tilt (outer zone 86 %).
    // Classic: the mapping before U1 (outer 100 %, anti 0 %).
    constexpr int kFullOuter = 86, kFullAnti = 40;
    enum Range
    {
        kRangeFull = 0,
        kRangeClassic = 1,
        kRangeCustom = 2,
    };
    inline Stick leftDefault()
    {
        Stick s;
        s.outer = kFullOuter;
        s.anti = kFullAnti;
        return s;
    }
    inline int rangeOf(const Stick &s)
    {
        return s.outer == kFullOuter && s.anti == kFullAnti ? kRangeFull : s.outer == 100 && s.anti == 0 ? kRangeClassic : kRangeCustom;
    }
    inline void setRange(Stick &s, int range)
    {
        if (range == kRangeFull)
            s.outer = kFullOuter, s.anti = kFullAnti;
        else if (range == kRangeClassic)
            s.outer = 100, s.anti = 0;
    }

    // ---- Round M3 (docs/m3.md): the Vita's controls, the game's actions, the bindings (the CONTROL MAPPING page) ----
    // A control: a button, a d-pad direction, a quarter of the rear touchpad or a top corner of the front screen (L2 / R2 /
    // L3 / R3: a PS TV's or a Mac's controller). 0 = none.
    enum Control
    {
        kCtlNone = 0,
        kCtlCross, kCtlCircle, kCtlSquare, kCtlTriangle, kCtlL1, kCtlR1, kCtlL2, kCtlR2, kCtlL3, kCtlR3,
        kCtlUp, kCtlDown, kCtlLeft, kCtlRight, kCtlStart, kCtlSelect,
        kCtlRearUL, kCtlRearUR, kCtlRearLL, kCtlRearLR, kCtlFrontTL, kCtlFrontTR,
        kControls
    };
    // Each control's own PS2 pad mask (the touch zones have none).
    constexpr uint16_t kControlMask[kControls] = {0, 0x4000u, 0x2000u, 0x8000u, 0x1000u, 0x0400u, 0x0800u, 0x0100u, 0x0200u, 0x0002u, 0x0004u,
                                                  0x0010u, 0x0040u, 0x0080u, 0x0020u, 0x0008u, 0x0001u, 0, 0, 0, 0, 0, 0};
    constexpr const char *kControlKey[kControls] = {"NONE", "CROSS", "CIRCLE", "SQUARE", "TRIANGLE", "L", "R", "L2", "R2", "L3", "R3",
                                                    "UP", "DOWN", "LEFT", "RIGHT", "START", "SELECT",
                                                    "REAR_UL", "REAR_UR", "REAR_LL", "REAR_LR", "FRONT_TL", "FRONT_TR"};
    inline int controlOfMask(uint16_t mask)
    {
        for (int c = 1; c < kControls; ++c)
            if (kControlMask[c] && kControlMask[c] == mask)
                return c;
        return kCtlNone;
    }
    // A combination's modifier: L, R or SELECT held with the control.
    enum Modifier
    {
        kModNone = 0, kModL, kModR, kModSelect, kMods
    };
    constexpr int kModControl[kMods] = {kCtlNone, kCtlL1, kCtlR1, kCtlSelect};
    inline int binding(int control, int mod) { return (control & 0xff) | (mod & 3) << 8; }
    inline int bindingControl(int b) { return b & 0xff; }
    inline int bindingMod(int b) { return b >> 8 & 3; }

    // The game's player actions: its own Button Configuration's ten (their PS2 buttons at 0x1465964 + 4 i, read from guest
    // RAM: play_state::gameButton) and the pause map (START, fixed).
    struct Action
    {
        const char *key;     // settings.cfg bind_<key>
        const char *english; // the page's label (a page picture's key)
        int gameIndex;       // 0..9: the game's table entry, -1: fixed
        uint16_t fixedMask;  // (gameIndex -1) its PS2 button
    };
    constexpr int kActions = 11;
    inline const Action *actions()
    {
        static const Action a[kActions] = {
            // (the game's table, as round M3's dump read it at the defaults: 0 left, 1 right, 2 Triangle, 3 Square, 4 Circle,
            // 5 Cross, 6 R1, 7 L1, 8 R2, 9 L2)
            {"jump", "Jump", 2, 0},
            {"action", "Action", 4, 0},
            {"horse", "Horse control", 5, 0},
            {"attack", "Attack", 3, 0},
            {"grab", "Grab", 6, 0},
            {"view", "View colossus", 7, 0},
            {"weapon_next", "Next weapon", 1, 0},
            {"weapon_prev", "Previous weapon", 0, 0},
            {"zoom", "Zoom", 8, 0},
            {"look", "Look", 9, 0},
            {"map", "Map / pause", -1, 0x0008u},
        };
        return a;
    }

    enum Preset
    {
        kPresetDefault = 0, // the game's buttons, the sticks as they are
        kPresetSouthpaw,    // the sticks swapped, L and R swapped (View colossus on R, Grab on L)
        kPresetCustom,
        kPresets
    };
    enum GyroMode
    {
        kGyroOff = 0,
        kGyroAlways,
        kGyroAiming, // while the player aims (the bow, the sword raised: the game's sight-on)
        kGyroModes
    };

    struct PadOptions
    {
        Stick left = leftDefault(), right; // (round U1: the left stick's Full range by default)
        int camX = 100, camY = 100; // the camera (right) stick's horizontal / vertical sensitivity, % (25 .. 200)
        bool swapCrossCircle = false;
        bool swapSticks = false;
        bool rearTouch = true;      // the Vita's rear touchpad halves as L2 / R2
        int map[kMapped] = {0, 1, 2, 3, 4, 5, 6, 7, 8, 9}; // target button i takes the press of source button map[i]
        // Round M3 (in play only; the menus keep the game's buttons): each action's control (0: the control of its own PS2
        // button, the game's), the front screen's corners as controls, the gyro.
        int bindings[kActions] = {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0};
        bool frontTouch = true;
        int gyroMode = kGyroOff;
        int gyroSens = 100; // % (10 .. 400)
        bool gyroInvX = false, gyroInvY = false;
        bool gyroRecentre = true; // the first 0.12 s of each aim thrown away (the button's shake, the drift)
        int gyroFloor = 3;        // a rate under this (x 0.01 rad/s) is noise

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
        else if (s.curve == kClassic)
            r = 0.35f * r + 0.65f * r * r;
        if (s.anti > 0)
        {
            const float a = std::clamp(static_cast<float>(s.anti) / 100.0f, 0.0f, 0.9f);
            r = a + (1.0f - a) * r;
        }
        // Round U1: past an outer zone (< 100 %) the stick reads a little over full (1.03), so the bytes' rounding never
        // leaves full tilt short of the game's full reading (its length >= 1) in any direction; outer 100 % as before.
        if (s.outer < 100 && (m - deadZone) >= (outer - deadZone))
            r *= 1.03f;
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

    // ---- Round M3: the bindings (pure; tools/m3kit/padtest3.cpp checks them) ----
    // The targets: each action's PS2 button now (the game's table, or the fixed one).
    struct Targets
    {
        uint16_t mask[kActions] = {};
    };
    // An action's binding as it acts: its own, or the control of its PS2 button (the game's).
    inline int effective(const PadOptions &o, const Targets &t, int a)
    {
        return o.bindings[a] ? o.bindings[a] : binding(controlOfMask(t.mask[a]), kModNone);
    }
    // The controls some action is bound to (bit c = control c), modifiers excluded.
    inline uint32_t boundControls(const PadOptions &o, const Targets &t)
    {
        uint32_t used = 0;
        for (int a = 0; a < kActions; ++a)
            if (t.mask[a])
                used |= 1u << bindingControl(effective(o, t, a));
        return used & ~1u;
    }
    // The PS2 buttons the game reads in play from the controls held (bit c = control c): an action whose binding is held
    // presses its PS2 button (a combination's control does the combination's action, not its own, while its modifier is
    // held; the modifier still does its own); a control no action is bound to, whose own PS2 button is no action's, passes as
    // itself. At the defaults (every binding the game's) this is the controls' own buttons, bit for bit.
    inline uint16_t actionButtons(const PadOptions &o, const Targets &t, uint32_t controls)
    {
        auto down = [controls](int c) { return c > 0 && c < kControls && (controls >> c & 1u) != 0; };
        uint16_t out = 0, claimed = 0;
        uint32_t used = 0, comboHeld = 0;
        for (int a = 0; a < kActions; ++a)
        {
            if (!t.mask[a])
                continue;
            claimed = static_cast<uint16_t>(claimed | t.mask[a]);
            const int b = effective(o, t, a);
            used |= 1u << bindingControl(b);
            if (bindingMod(b) && down(kModControl[bindingMod(b)]) && down(bindingControl(b)))
                comboHeld |= 1u << bindingControl(b);
        }
        for (int a = 0; a < kActions; ++a)
        {
            if (!t.mask[a])
                continue;
            const int b = effective(o, t, a), c = bindingControl(b), m = bindingMod(b);
            const bool on = m ? down(c) && down(kModControl[m]) : down(c) && !(comboHeld >> c & 1u);
            if (on)
                out = static_cast<uint16_t>(out | t.mask[a]);
        }
        for (int c = 1; c < kControls; ++c)
            if (kControlMask[c] && down(c) && !(used >> c & 1u) && !(kControlMask[c] & claimed))
                out = static_cast<uint16_t>(out | kControlMask[c]);
        return out;
    }
    // Binds action a to b; an action that had b gets a's old one (a swap). A binding equal to the game's becomes 0 again.
    inline void bind(PadOptions &o, const Targets &t, int a, int b)
    {
        const int old = effective(o, t, a);
        for (int k = 0; k < kActions; ++k)
            if (k != a && effective(o, t, k) == b)
                o.bindings[k] = old;
        o.bindings[a] = b;
        for (int k = 0; k < kActions; ++k)
            if (o.bindings[k] == binding(controlOfMask(t.mask[k]), kModNone))
                o.bindings[k] = 0;
    }
    inline int presetOf(const PadOptions &o, const Targets &t)
    {
        bool plain = true;
        for (int a = 0; a < kActions; ++a)
            plain = plain && o.bindings[a] == 0;
        if (plain && !o.swapSticks)
            return kPresetDefault;
        PadOptions south{};
        south.swapSticks = true;
        bind(south, t, 5, binding(kCtlR1, kModNone)); // View colossus on R (Grab, there before, on L)
        bool same = o.swapSticks;
        for (int a = 0; a < kActions && same; ++a)
            same = effective(o, t, a) == effective(south, t, a);
        return same ? kPresetSouthpaw : kPresetCustom;
    }
    inline void applyPreset(PadOptions &o, const Targets &t, int preset)
    {
        for (int a = 0; a < kActions; ++a)
            o.bindings[a] = 0;
        o.swapSticks = preset == kPresetSouthpaw;
        if (preset == kPresetSouthpaw)
            bind(o, t, 5, binding(kCtlR1, kModNone));
    }

    // The gyro's turn as right-stick deflection (-1..1 each axis): rate (rad/s; yaw: the console turned to the right,
    // pitch: its top tilted up) x sensitivity; 100 % = the whole stick at 2 rad/s (about a third of a turn a second).
    inline void gyroStick(const PadOptions &o, float yaw, float pitch, float &x, float &y)
    {
        const float floor = static_cast<float>(o.gyroFloor) * 0.01f;
        if (yaw > -floor && yaw < floor)
            yaw = 0.0f;
        if (pitch > -floor && pitch < floor)
            pitch = 0.0f;
        const float k = static_cast<float>(o.gyroSens) / 100.0f / 2.0f;
        x = std::clamp(yaw * k * (o.gyroInvX ? -1.0f : 1.0f), -1.0f, 1.0f);
        y = std::clamp(-pitch * k * (o.gyroInvY ? -1.0f : 1.0f), -1.0f, 1.0f); // (the stick's y grows downwards: the top up looks up)
    }
}
