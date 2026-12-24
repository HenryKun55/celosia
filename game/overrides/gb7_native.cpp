// gb7_native.cpp (round GB7, docs/decomp_gb7.md): the natives of gb7_avg.h and gb7_more.h hold their functions' slots (SOTC_REMADE:
// always, and they answer the retired generated bodies' stubs too; docs/gb7_removed.txt lists the bodies, game/runner_dead.txt their stubs).
#include "gb7_avg.h"
#include "gb7_more.h"

SOTC_REMADE(0x010D7500u, getAverageNormal, gb7a::averageNormal);
SOTC_REMADE(0x01370030u, gamecore_sub_01370030, gb7m::geomStepEffect);
