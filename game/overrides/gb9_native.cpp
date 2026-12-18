// gb9_native.cpp (round GB9, docs/decomp_gb9.md): the natives of gb9_line.h, gb9_fbb.h and gb9_mgr.h hold their functions' slots
// (SOTC_REMADE: always, and they answer the retired generated bodies' stubs too; docs/gb9_removed.txt lists the bodies,
// game/runner_dead.txt their stubs). sotc_native.cpp's mdsjoin / mdstrace wrap the clippers' slots (0x108c188 / 0x108c9c0) whatever
// holds them: the natives keep the CLIP register in the context at every call and return, as the generated code does.
#include "gb9_line.h"
#include "gb9_fbb.h"
#include "gb9_mgr.h"
#include "lift_decls.h"

lift_d1::LiftFn manager_sub_0108F858_0x108f858; // (the generated body's name; the slot may hold either)
// Round PERF3: clipPolygon's appends inline while 0x108f858's slot holds the native (gb9_mgr.h); on a worker shell the call as before.
bool gb9m::appendNative(PS2Runtime *runtime)
{
    if (ps2_worker::isShell(runtime))
        return false;
    const PS2Runtime::RecompiledFunction fn = sotc_decomp::guestFunction(runtime, gb9m::kAppendFn);
    return fn == &lift_d1::manager_sub_0108F858 || fn == &manager_sub_0108F858_0x108f858;
}

SOTC_REMADE(0x01092F50u, lineObjectDispImmediate, gb9l::lineDisp);
SOTC_REMADE(0x013FBBB0u, gamecore_sub_013FBBB0, gb9f::weakPointHit);
SOTC_REMADE(0x0108C188u, manager_sub_0108C188, gb9m::clipPolygon);
SOTC_REMADE(0x0108C9C0u, manager_sub_0108C9C0, gb9m::clipSegment);
