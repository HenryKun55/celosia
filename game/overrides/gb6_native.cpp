// gb6_native.cpp (round GB6, docs/decomp_gb6.md): the natives of gb6_path.h and gb6_more.h hold their functions' slots (SOTC_REMADE:
// always, and they answer the retired generated bodies' stubs too; docs/gb6_removed.txt lists the bodies, game/runner_dead.txt their stubs).
#include "gb6_more.h" // (includes gb6_path.h)

SOTC_REMADE(0x014307E8u, gamecore_sub_014307E8, gb6p::passPoint);
SOTC_REMADE(0x01133888u, iosGetMatrixFromDirPosi, gb6m::matrixFromDirPosi);
SOTC_REMADE(0x001B4C20u, isysMoveModuleObj, gb6m::moveModuleObj);
