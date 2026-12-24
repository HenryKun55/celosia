// gb10b_native.cpp (round GB10, docs/decomp_gb10.md): the natives of gb10_clipskin.h (and, as they are proven, the round's other
// fork-2 headers) hold their functions' slots (SOTC_REMADE: always, and they answer the retired generated bodies' stubs too;
// docs/gb10_removed.txt lists the bodies, game/runner_dead.txt their stubs). layout_clip.cpp calls modelClipSkin through its guest
// slot (kClipSkin), so it reaches the native.
#include "gb10_clipskin.h"
#include "gb10_c3cc0.h"
#include "gb10_printf.h"

SOTC_REMADE(0x01098450u, modelClipSkin, gb10cs::modelClipSkin);
SOTC_REMADE(0x010C3CC0u, manager_sub_010C3CC0, gb10k::jointPoints);
SOTC_REMADE(0x00107FF8u, sub_00107FF8, gb10p::printfCore);
