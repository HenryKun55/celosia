// pf6_split.h: round PF6 (docs/pf6_walk.md): the display walk split into an update half and a draw half on the game thread,
// the same frame (decomp_walk.cpp, SOTC_PF6_SPLIT, default on).
//
// The draw half's lock journal. Every iosDlLockObj (0x1c00c8) the draw half makes (the walk's own per drawn object, and the
// ones its callbacks make: solidDisp's shadow record, the cloths' meshes, the particle draws ...) is the one write of the
// draw half the game's logic reads: the object's delete lock (+8 bits 17..) and the isys link pool / free list it shares
// with every object group. While the journal is on, iosDlLockObj (decomp_isys.cpp lockObjSw, the table's function) writes
// nothing: it records the object and the display list's layer index (0x2132f0: which layer's group the lock goes into)
// and returns the count the real call would return (the layer's counter, kept on the host from its value at the journal's
// start: no other lock of the draw half writes it meanwhile). The walk then applies the journal (decomp_isys::pf6Apply):
// each lock, in order, made with its layer index put back, through the same host / guest lock as before; v0 compared.
// So the draw half writes neither the lock table nor any object's delete lock: those writes are the update side's, made by
// the game thread after the draw half (now: the same frame; later: at the worker's join).
//
// (Round NB50: the check, SOTC_PF6_DRAWCHECK, deleted in NB46, its remains gone: g_check, the touched words, pf6Words.)
#pragma once
#include <cstdint>
#include <vector>

struct R5900Context;
class PS2Runtime;

namespace pf6j
{
    struct Op
    {
        uint32_t object, layer, v0;
    };
    inline bool g_on = false;      // the journal records (the draw half of a split walk)
    inline std::vector<Op> g_ops;
    inline std::vector<std::pair<uint32_t, uint32_t>> g_counts; // (layer, its count as the journal has it)
    inline std::vector<std::pair<uint32_t, uint32_t>> g_firstLock; // (unused since NB50: the walk still clears it)
    inline uint64_t g_recorded = 0, g_applied = 0, g_v0Differ = 0;
}

namespace decomp_isys
{
    // The table still holds the native iosDlLockObj (lockObjSw): the journal can see every lock.
    bool pf6JournalReady(PS2Runtime *runtime);
    // The journal applied in order (the walk holds the isys lock); returns the v0s that differ.
    uint32_t pf6Apply(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint32_t sp);
}
