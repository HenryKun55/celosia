// padtest3.cpp (round M3, docs/m3.md): pad_options.h's control mapping, checked on the Mac:
//   c++ -std=c++17 -O1 -I PS2Recomp/ps2xRuntime/include tools/m3kit/padtest3.cpp -o build/m3tmp/padtest3 && build/m3tmp/padtest3
// 1. the defaults are the identity, bit for bit, over every set of controls (2^16 button sets x the touch zones);
// 2. a binding moves an action, the action that had the control gets the old one (a swap), back to the game's = 0;
// 3. a combination (L + Triangle) presses its action only with L held, and Triangle alone stays Jump;
// 4. the Southpaw preset is found again by presetOf; Default restores all.
#include "runtime/pad_options.h"

#include <cstdio>
#include <cstdlib>

using namespace pad_options;

static int fails = 0;
#define CHECK(c)                                                         \
    do                                                                   \
    {                                                                    \
        if (!(c))                                                        \
        {                                                                \
            std::printf("FAIL %s:%d: %s\n", __FILE__, __LINE__, #c);   \
            ++fails;                                                     \
        }                                                                \
    } while (0)

// The game's table as its setDefaultPlayerControlButton leaves it (the dump of round M3's first run: docs/m3.md).
static Targets gameTargets()
{
    Targets t;
    // (the game's numbers 15 13 4 7 5 6 3 2 1 0 as masks: left, right, Triangle, Square, Circle, Cross, R1, L1, R2, L2)
    const uint16_t table[10] = {0x0080, 0x0020, 0x1000, 0x8000, 0x2000, 0x4000, 0x0800, 0x0400, 0x0200, 0x0100};
    const Action *a = actions();
    for (int k = 0; k < kActions; ++k)
        t.mask[k] = a[k].gameIndex >= 0 ? table[a[k].gameIndex] : a[k].fixedMask;
    return t;
}

static uint32_t controlsOf(uint16_t buttons, unsigned zones)
{
    uint32_t c = 0;
    for (int k = 1; k < kControls; ++k)
        if (kControlMask[k] && (buttons & kControlMask[k]))
            c |= 1u << k;
    for (int z = 0; z < 6; ++z)
        if (zones >> z & 1u)
            c |= 1u << (kCtlRearUL + z);
    return c;
}

int main()
{
    const Targets t = gameTargets();
    PadOptions o;
    // 1
    long cases = 0;
    for (uint32_t b = 0; b < 0x10000u; ++b)
        for (unsigned z = 0; z < 64; z += 21)
        {
            ++cases;
            const uint16_t out = actionButtons(o, t, controlsOf(static_cast<uint16_t>(b), z));
            if (out != b)
            {
                if (fails < 5)
                    std::printf("identity: buttons %04x zones %x -> %04x\n", b, z, out);
                ++fails;
            }
        }
    std::printf("identity: %ld cases\n", cases);
    // 2: Jump (Triangle) onto Cross: Horse control (Cross) gets Triangle
    {
        PadOptions p;
        bind(p, t, 0, binding(kCtlCross, kModNone));
        CHECK(effective(p, t, 0) == binding(kCtlCross, kModNone));
        CHECK(bindingControl(effective(p, t, 2)) == kCtlTriangle); // (Horse control, Cross before, gets Triangle)
        const uint16_t cross = actionButtons(p, t, 1u << kCtlCross), tri = actionButtons(p, t, 1u << kCtlTriangle);
        CHECK(cross == t.mask[0]);
        CHECK(tri == t.mask[2]);
        bind(p, t, 0, binding(kCtlTriangle, kModNone));
        for (int a = 0; a < kActions; ++a)
            CHECK(p.bindings[a] == 0);
    }
    // 3: Zoom on L + Triangle
    {
        PadOptions p;
        const int zoom = 8;
        bind(p, t, zoom, binding(kCtlTriangle, kModL));
        const uint16_t both = actionButtons(p, t, 1u << kCtlTriangle | 1u << kCtlL1), alone = actionButtons(p, t, 1u << kCtlTriangle);
        CHECK((both & t.mask[zoom]) != 0);
        CHECK((both & t.mask[0]) == 0); // (Jump not with it)
        CHECK(alone == t.mask[0]);
        // R2 (zoom's old control) does nothing now: no action has it, its own button is zoom's
        CHECK(actionButtons(p, t, 1u << kCtlR2) == 0);
    }
    // 4
    {
        PadOptions p;
        applyPreset(p, t, kPresetSouthpaw);
        CHECK(presetOf(p, t) == kPresetSouthpaw);
        CHECK(p.swapSticks);
        applyPreset(p, t, kPresetDefault);
        CHECK(presetOf(p, t) == kPresetDefault);
        bind(p, t, 3, binding(kCtlRearUL, kModNone));
        CHECK(presetOf(p, t) == kPresetCustom);
        CHECK(actionButtons(p, t, 1u << kCtlRearUL) == t.mask[3]);
    }
    // the gyro: the floor, 100 % = the whole stick at 2 rad/s
    {
        PadOptions p;
        float x, y;
        gyroStick(p, 0.02f, 0.02f, x, y);
        CHECK(x == 0.0f && y == 0.0f);
        gyroStick(p, 2.0f, 0.0f, x, y);
        CHECK(x > 0.99f);
        p.gyroInvX = true;
        gyroStick(p, 1.0f, 1.0f, x, y);
        CHECK(x < -0.49f && x > -0.51f && y < -0.49f);
    }
    std::printf("%s (%d failures)\n", fails ? "FAILED" : "all good", fails);
    return fails ? 1 : 0;
}
