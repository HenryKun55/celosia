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
// SOTC_PF6_DRAWCHECK=1 (checking): the journal's frames make each lock at once as before AND record it, with every word the
// lock may write named before it (decomp_isys::pf6Words: the free list's head, the new link, the group's last link and its
// next, the group's ends, the layer's counter, the object's +8 / +0xc / +0xe and its last link) and that word's value before
// the first lock that named it. At the draw half's end those words as the immediate locks left them are kept, put back as
// they were, the journal applied, and compared: the same words named, each holding the same value, each v0 the same (else
// the immediate locks' result is put back). The walk's plan is compared with the loop's live reads at each step
// (decomp_walk.cpp). `[pf6dc]` lines, and the counts in the `[pf6]` line every 600 walks.
#pragma once
#include <cstdint>
#include <unordered_map>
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
    inline bool g_check = false;   // ... and each lock is also made at once (SOTC_PF6_DRAWCHECK)
    inline std::vector<Op> g_ops;
    inline std::vector<std::pair<uint32_t, uint32_t>> g_counts; // (layer, its count as the journal has it)
    inline std::vector<std::pair<uint32_t, uint32_t>> g_firstLock; // (object, its +8 before the draw half's first lock of it)
    // The check: every word a lock may write (the free list's head, the new link, the group's last link and its next, the
    // group's ends, the layer's counter, the object's +8 / +0xc / +0xe, the object's last link), named before each lock;
    // g_touched keeps each word's value before the first lock that named it; g_applyWords the words the application named.
    inline std::unordered_map<uint32_t, uint32_t> g_touched;
    inline std::vector<uint32_t> g_touchOrder;
    inline std::vector<uint32_t> g_applyWords;
    inline uint64_t g_recorded = 0, g_applied = 0, g_v0Differ = 0, g_checks = 0, g_checkSame = 0, g_checkDiffer = 0;
}

namespace decomp_isys
{
    // The table still holds the native iosDlLockObj (lockObjSw): the journal can see every lock.
    bool pf6JournalReady(PS2Runtime *runtime);
    // The journal applied in order (the walk holds the isys lock); returns the v0s that differ.
    uint32_t pf6Apply(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint32_t sp);
    // The words a lock of `object` into `layer`'s group may write (pf6j's check).
    void pf6Words(const uint8_t *rdram, uint32_t object, uint32_t layer, std::vector<uint32_t> &out);
}
