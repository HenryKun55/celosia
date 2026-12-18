// Round NB38 (docs/decomp_nb38.md): bossDeathEffectEnd (0x1085e40) registered here, to bossdeath_exact.h's run (round NB16:
// the whole function, exact against the MIPS, tools/nb16_bdecheck.py). decomp_hot48b.cpp (deleted) registered a wrapper
// that only called it.
#include "bossdeath_exact.h"

SOTC_DECOMP_FUNCTION(0x01085E40u, bossDeathEffectEnd, bossdeath_exact::run);
