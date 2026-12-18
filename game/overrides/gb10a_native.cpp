// gb10a_native.cpp (round GB10, docs/decomp_gb10.md): the natives of gb10_water.h hold their functions' slots
// (SOTC_REMADE: always, and they answer the retired generated bodies' stubs too; docs/gb10_removed.txt lists the bodies,
// game/runner_dead.txt their stubs). s4_disp.cpp's passes wrap the slot (waterRefractionBegin) whatever holds it.
#include "gb10_water.h"

SOTC_REMADE(0x0109C108u, waterRefractionBegin, gb10w::waterBegin);
