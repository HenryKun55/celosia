// gb11c_native.cpp (round GB11, docs/decomp_gb11.md): the natives of gb11_worm.h, gb11_d71f8.h and gb11_cnp.h hold their functions'
// slots (SOTC_REMADE: always, and they answer the retired generated bodies' stubs too; docs/gb11_removed.txt lists the bodies,
// game/runner_dead.txt their stubs).
#include "gb11_worm.h"
#include "gb11_d71f8.h"
#include "gb11_cnp.h"

SOTC_REMADE(0x014643E8u, nico_calcWormGenealogicalNodeDownHead, gb11w::downHead);
SOTC_REMADE(0x01464618u, nico_calcWormGenealogicalNodeDownNext, gb11w::downNext);
SOTC_REMADE(0x013D71F8u, gamecore_sub_013D71F8, gb11d::step);
SOTC_REMADE(0x010D9660u, charnodeparent, gb11c::charNodeParent);
#include "gb11_light.h"
SOTC_REMADE(0x0110B730u, updateClipGameLightGeo, gb11l::updateClipGameLightGeo);
// (MG5: gb11_shake.h's gb11s::shake for 0x13f8958 is not registered here: NB42's lifebar_ring::fade holds that slot with
// SOTC_REMADE, docs/decomp_mg5.md; gb11_shake.h stays for GB11's proof)
#include "gb11_vertex.h"
SOTC_REMADE(0x0108EC08u, glVertex4f, gb11v::glVertex4f);
#include "gb11_dbgvol.h"
SOTC_REMADE(0x011084C0u, DebugDispVolumeShapeColor, gb11g::debugDispVolume);
