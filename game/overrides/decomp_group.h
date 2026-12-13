#pragma once
// isysGroupForNext as host code (decomp_group.cpp), shared with decomp_ai106.cpp.
// (One definition: the two sources may share a unity batch.)
#include <cstdint>

namespace decomp_group
{
    // The registers isysGroupForNext leaves (v0 the result).
    struct NextRegs
    {
        uint32_t v0, v1, a0, a1, a3;
    };
    // isysGroupForNext on `entry` in main RAM; false: something outside main RAM (nothing written).
    bool nextAt(uint8_t *rdram, uint32_t entry, NextRegs &r);
    // Round PF13 (pf13_bodies.h): the D-bodies' typed cores on d1::Mem's base (decomp_group.cpp's groupNextCore /
    // groupNextForceCore), for the direct calls.
    struct ForceRegs
    {
        bool end;     // no next entry: v0 = a1 = 0
        uint32_t v0;  // the next entry (= a1)
        uint32_t v1;  // its object
        uint32_t a2;  // the current object
    };
    bool groupNextAt(uint8_t *rdram, uint32_t entry, NextRegs &r);       // groupNextCore
    bool groupNextForceAt(uint8_t *rdram, uint32_t entry, ForceRegs &r); // groupNextForceCore
}
