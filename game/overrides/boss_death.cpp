// Round NB38 (docs/decomp_nb38.md): bossDeathEffectEnd (0x1085e40) registered here, to bossdeath_exact.h's run (round NB51:
// host C++ on the draw environment, the effect's state and a host array of the six buffers; round NB16's MIPS-shaped body
// before it; proof tools/nb51_bossdeath_check.py). decomp_hot48b.cpp (deleted) registered a wrapper that only called it.
#include "bossdeath_exact.h"

SOTC_DECOMP_FUNCTION(0x01085E40u, bossDeathEffectEnd, bossdeath_exact::run);
