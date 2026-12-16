// gb4_native.cpp (round GB4, docs/decomp_gb4.md): the natives of gb4_coll.h hold their functions' slots (SOTC_REMADE: always, and
// they answer the retired generated body's stub too; docs/gb4_removed.txt lists the bodies, game/runner_dead.txt their stubs).
#include "gb4_coll.h"

SOTC_REMADE(0x0112ACD0u, manager_sub_0112ACD0, gb4c::walk<false>);
SOTC_REMADE(0x0112B890u, manager_sub_0112B890, gb4c::walk<true>);
SOTC_REMADE(0x0112A690u, manager_sub_0112A690, gb4c::leaf<false>);
SOTC_REMADE(0x0112B250u, manager_sub_0112B250, gb4c::leaf<true>);
SOTC_REMADE(0x01136240u, CheckCubeVolumeWithInverseMatrix, gb4c::cubeVolume);
