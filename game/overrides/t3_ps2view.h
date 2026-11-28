// Round T3: the PS2 view of the native display layer (t3_display.h). THIS IS PS2 CODE: it reads the game's
// still-PS2 objects (layout objects, their classes and records, the model files, the camera context, the sort list
// headers) from guest RAM into T3's host structs, and writes the native cores' results back where code that is still
// PS2 reads them (the record's level / keys, the geometry's LOD word and keys). Everything it touches is listed in
// docs/decomp_t3.md with the reader that still needs it.
#pragma once

#include <cstdint>
#include "t3_display.h"

namespace t3view
{
    bool on();      // SOTC_T3 (default on; SOTC_T3=0 the kill switch)
    bool checkOn(); // SOTC_T3_CHECK=1: the old path draws, every native result compared with it ([t3chk])

    // A walk starts: the model table's generation follows the guest heap's moves, the camera is converted at the
    // first clip.
    void walkBegin(const uint8_t *rdram);

    // One layout object's clip through the native core. ok false: an object / model the native core does not take
    // (the old code runs, nothing was written).
    struct ClipPlan
    {
        bool ok = false;
        bool noGeo = false;      // the class has no geometry: only the record's level (-1) is written
        uint32_t rec = 0, geo = 0; // the PS2 view's handles (the record, the geometry) for the write-back
        float fade = 0.0f;
        t3::ClipOut out{};
        uint32_t v0 = 0;  // the clip callback's result (the geometry)
        float f0 = 0.0f;
    };
    bool clipPlan(const uint8_t *rdram, uint32_t object, ClipPlan &p);
    // The results into the PS2 view (for the record's / geometry's PS2 readers).
    void clipPublish(uint8_t *rdram, const ClipPlan &p);
    // SOTC_T3_CHECK: the words clipPublish would leave (record +0x20..+0x37, geometry +0x230..+0x257), from the
    // words there now.
    void clipExpect(const uint8_t *rdram, const ClipPlan &p, uint8_t rec[0x18], uint8_t geo[0x28]);

    // A sort list's shape (its header) into a host DrawList; false: a header the host list does not take.
    bool listBegin(const uint8_t *rdram, uint32_t list, t3::DrawList &dl);
    // A sort node the PS2 list could also take (so the host list can always be written back).
    bool nodeOk(uint32_t node);

    struct Stats
    {
        uint64_t walks = 0, clips = 0, clipsDeclined = 0, modelsConverted = 0, modelsUnusable = 0, tableClears = 0;
        uint64_t listWalks = 0, listDeclined = 0, listPublished = 0, copyFallback = 0;
        uint64_t chkClips = 0, chkClipBad = 0, chkLists = 0, chkListBad = 0, chkList2 = 0, chkList2Bad = 0;
    };
    extern Stats g_st;
    void report(); // every 600 walks with SOTC_T3_LOG=1 or SOTC_T3_CHECK=1
}
