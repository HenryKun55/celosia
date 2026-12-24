// Round 106, NB18: the small animals' (kites, lizards) leader search gamecore_sub_013E1520 (0x13e1520), called every frame by
// each animal's script body (decomp_scriptvm4: gamecore_sub_013E3840). Round NB18 (docs/decomp_nb18.md section 2): the whole
// function exact, game/overrides/leader_exact.h (tools/nb18_leadercheck.py); round 106's native (its scratch registers its own,
// three callees inlined), the SOTC_AI106 switch's off path and the recompiled function behind it are gone (docs/nb18_removed.txt).
#include "sotc_decomp.h"
#include "leader_exact.h"

SOTC_DECOMP_FUNCTION(0x013E1520u, gamecore_sub_013E1520, leader_exact::leaderSearch);
