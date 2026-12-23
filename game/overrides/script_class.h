// Round NB37 (docs/decomp_nb37.md): the script objects' class getters, letters and control status as host C++
// (script_class.cpp, script_ctrl.cpp), and the frame end's per-type helpers (script_tail.cpp). They replace
// decomp_scriptvm3.cpp (round 48's statements on the thread's context, its round D3 typed cores; deleted).
#pragma once

#include "ps2_runtime.h"

#include <cstdint>

namespace script_class
{
    void scriptClass(uint8_t *block, R5900Context *c, PS2Runtime *rt);  // GetScriptClass (0x1102438)
    void charaClass(uint8_t *block, R5900Context *c, PS2Runtime *rt);   // GetScriptCharacterClass (0x110cb28)
    void layoutClass(uint8_t *block, R5900Context *c, PS2Runtime *rt);  // GetScriptLayoutClass (0x110d058)
    void layoutObj(uint8_t *block, R5900Context *c, PS2Runtime *rt);    // ExecScriptLayoutObj (0x110d0f8)
    void checkLetter(uint8_t *block, R5900Context *c, PS2Runtime *rt);  // CheckLetter (0x1166ba0)
    void thisSubThread(uint8_t *block, R5900Context *c, PS2Runtime *rt); // isysGetThisSubThread (0x1ca1b0)

    // A script object's character class: the object + 0x20 when its type byte (+8) is 9, else 0.
    inline uint32_t charaOf(uint32_t obj, uint32_t type) { return type == 9u ? obj + 0x20u : 0u; }
} // namespace script_class
