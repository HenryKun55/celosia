// Round SC1 (docs/sc1.md): the one block the fast paths of game/overrides/sc1_fast.h look at. sc1::frame (sc1.cpp) fills it at
// every game frame, after it has read that each function's slot holds the native the fast path stands for; any write to the
// function table (PS2Runtime::replaceFunction) clears `on` until the next game frame.
#pragma once

#include <cstdint>

class PS2Runtime;

namespace sc1rt
{
    struct Gate
    {
        uintptr_t stackLo, stackSize; // the guest worker's host stack (it writes them, before its first job; 0 / 0: none yet): it never takes a fast path
        uint32_t on;                  // sc1::Bit
        PS2Runtime *rt;               // the game's runtime
        uint8_t *ram;                 // its main RAM
        uint32_t check;               // SOTC_SC1_CHECK=1: the fast paths `check` names run beside the old ones (then `on` is 0)
    };
    extern Gate g_gate; // ps2_runtime.cpp
}
