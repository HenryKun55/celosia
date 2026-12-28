// Round HC1 (docs/hc1.md): the game thread in the water fight.
#pragma once

#include <cstdint>

class PS2Runtime;
struct R5900Context;

namespace hc1
{
    // SOTC_HC1 (std::getenv; default 7): bit 0 the collision leaf's rejections in one loop (decomp_collision.cpp leafScanPlanes),
    // bit 1 the under-water waving grid as host code (grid), bit 2 the floor under a point of water from a host index (hc1_floor.inc).
    // 0: as before. The dev modes: SOTC_HC1_CHECK=1: both ways on every
    // call, compared ([hc1chk] lines); SOTC_HC1_AB=1: on in every second frame, the side changing every 512 ([hc1ab] lines, us).
    enum What : int
    {
        kLeaf,
        kGrid,
        kWhat
    };
    extern bool g_leaf, g_gridOn, g_floor, g_check;
    void frame(uint64_t frame); // the game thread, at a frame's start
    void checked(What what, bool same, bool counted);
    // manager_sub_0109C5B0 (0x109c5b0: refractionEnd's grid of strips over the screen, its texture coordinates waving). False: not done.
    bool grid(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
    extern bool g_recording;
    void record(uint64_t reg, uint64_t value);
    // sotc_native.cpp: n (register, value) GS writes of the grid to the renderer, as gsRegHook gives each. False: no renderer hook.
    bool gridDraw(uint8_t *rdram, const uint64_t (*writes)[2], int n);

    // SOTC_HC1_PROBE=1 (dev): who asks the old collision calls and what they cost, an [hc1p] block every 300 frames.
    extern int g_probe;
    bool probeRead();
    inline bool probing() { return __builtin_expect(g_probe != 0, 0) && probeRead(); }
    struct Probe
    {
        int k = -1;
        uint32_t ra = 0;
        uint64_t t0 = 0;
        const R5900Context *c = nullptr;
        Probe(int kind, const R5900Context *ctx)
        {
            if (probing())
                begin(kind, ctx);
        }
        ~Probe()
        {
            if (k >= 0)
                end();
        }
        void begin(int kind, const R5900Context *ctx);
        void end();
    };
}
