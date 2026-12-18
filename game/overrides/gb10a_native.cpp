// gb10a_native.cpp (round GB10, docs/decomp_gb10.md): the natives of gb10_water.h and gb10_shadow.h hold their functions' slots
// (SOTC_REMADE: always, and they answer the retired generated bodies' stubs too; docs/gb10_removed.txt lists the bodies,
// game/runner_dead.txt their stubs). s4_disp.cpp's passes wrap both slots (waterRefractionBegin, shadowDraw) whatever holds them;
// nb_bound.cpp's slot::shadowDraw reads v0 / v1 / f0 after it, which the native leaves as the generated code does.
#include "gb10_water.h"
#include "gb10_shadow.h"

SOTC_REMADE(0x0109C108u, waterRefractionBegin, gb10w::waterBegin);
SOTC_REMADE(0x0109D320u, shadowDraw, gb10s::shadowDraw);
