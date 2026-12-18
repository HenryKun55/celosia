// gb9_native.cpp (round GB9, docs/decomp_gb9.md): the natives of gb9_line.h, gb9_fbb.h and gb9_mgr.h hold their functions' slots
// (SOTC_REMADE: always, and they answer the retired generated bodies' stubs too; docs/gb9_removed.txt lists the bodies,
// game/runner_dead.txt their stubs). sotc_native.cpp's mdsjoin / mdstrace wrap the clippers' slots (0x108c188 / 0x108c9c0) whatever
// holds them: the natives keep the CLIP register in the context at every call and return, as the generated code does.
#include "gb9_line.h"
#include "gb9_fbb.h"
#include "gb9_mgr.h"

SOTC_REMADE(0x01092F50u, lineObjectDispImmediate, gb9l::lineDisp);
SOTC_REMADE(0x013FBBB0u, gamecore_sub_013FBBB0, gb9f::weakPointHit);
SOTC_REMADE(0x0108C188u, manager_sub_0108C188, gb9m::clipPolygon);
SOTC_REMADE(0x0108C9C0u, manager_sub_0108C9C0, gb9m::clipSegment);
