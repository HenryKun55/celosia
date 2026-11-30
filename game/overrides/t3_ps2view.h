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
    bool checkOn(); // SOTC_T3_CHECK=1
    void announce(); // once: "[t3] on 1" / "[t3] on 0" (the package's proof line, every build): the old path draws, every native result compared with it ([t3chk])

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

    // The second sort list (the light pass's and the draw loop's) as a host DrawList, read live. Host-only: the PS2
    // list is not written; any way to code that still reads it (a fallback into the recompiled code, a guest callee's
    // thread switch unwinding the walk) publishes it first (cleared, every entry added in its order, the reading index
    // as the host cursor). Shadow (SOTC_T3_CHECK): the PS2 list as before, every live read compared with the host's.
    bool list2Begin(const uint8_t *rdram, uint32_t list, bool shadow);
    bool list2Host(uint32_t list);   // the host list is the only one for this list
    bool list2Shadow(uint32_t list); // the check's host list beside the PS2 one
    bool list2Add(uint8_t *rdram, uint32_t node, float key); // host-only: false when it had to publish (add to the PS2 list)
    void list2ShadowAdd(uint32_t node, float key);
    // Host-only reads. The reading index is the host cursor only (T3fix: no longer written into the PS2 list on every
    // read; a publication writes it): round 95's join reads and restores it with list2Index / list2SetIndex.
    uint32_t list2First();
    uint32_t list2Next(uint32_t cur);
    int32_t list2Index();
    void list2SetIndex(uint32_t index);
    void list2Publish(uint8_t *rdram);
    void list2End();
    // Shadow: the host's live read next to the PS2 list's result.
    void list2CheckFirst(uint32_t guest);
    void list2CheckNext(uint32_t cur, uint32_t guest);

    // GetLayoutClass (0x10f1a20) with no guest call, every case of its table: +0x20 / +0x90 / none, and the three
    // call-out cases (0x10f1a60 GetScriptLayoutClass: +0x90; 0x10f1a70 the camera object, 0x10f1a88 GetLightClass:
    // +0x20; decomp_layout.cpp's getLayoutClassFast) while their callees are the known ones. false: another word in
    // the table (the caller makes the guest call).
    bool layoutClass(const uint8_t *rdram, uint32_t object, uint32_t &cls);

    struct Stats
    {
        uint64_t walks = 0, clips = 0, clipsDeclined = 0, modelsConverted = 0, modelsUnusable = 0, tableClears = 0;
        uint64_t listWalks = 0, listDeclined = 0, listPublished = 0, copyFallback = 0;
        uint64_t chkClips = 0, chkClipBad = 0, chkLists = 0, chkListBad = 0, chkList2 = 0, chkList2Bad = 0;
        uint64_t list2Walks = 0, list2Published = 0, list2Reads = 0, chkReads = 0, chkReadBad = 0;
        uint64_t chkOrient = 0, chkOrientBad = 0, orient = 0; // the walk's billboard / linked objects (plain float), checked
        uint64_t classHost = 0; // GetLayoutClass call-out cases answered on the host (no guest call)
    };
    extern Stats g_st;
    void report(); // every 600 walks with SOTC_T3_LOG=1 or SOTC_T3_CHECK=1
}
