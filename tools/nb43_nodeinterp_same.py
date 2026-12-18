#!/usr/bin/env python3
"""nb43_nodeinterp_same.py (round NB43, docs/decomp_nb43.md): nodeinterp_core.h / nodeinterp_exact.h (CalcNodeInterp's fast
core and its exact body) re-spelt by tools/nb43_respell.py (block_access.h's loads / stores, Ps2Gpr*, the FPU / VU0 macros as
their expansions, the code addresses as kNi plus offsets) against the same files at d13a2e4a (nb42): both entries compile to
the same machine code. Harness: tools/nb43_samecode.py.
"""
import os
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import nb43_samecode as S  # noqa: E402

TAG = 'nodeinterp'
OLD_REV = 'd13a2e4a'
PAIRS = (('nodeinterp_exact.h', 'nodeinterp_exact.h'), ('nodeinterp_core.h', 'nodeinterp_core.h'))
DRIVER = r'''
#include "sotc_decomp.h"
#include "nodeinterp_core.h"
extern "C" void d_core(uint8_t *b, R5900Context *c, PS2Runtime *r) { nodeinterp_core::run(b, c, r); }
extern "C" void d_exact(uint8_t *b, R5900Context *c, PS2Runtime *r) { nodeinterp_exact::run(b, c, r); }
'''
E, CO = 'nodeinterp_exact.h', 'nodeinterp_core.h'
MUTANTS = {
    1: (CO, 'constexpr uint32_t kMemsetSites[2] = {kNi + 0xCCu,', 'constexpr uint32_t kMemsetSites[2] = {kNi + 0xC8u,'),
    2: (E, 'jal(kNi + 0xCCu); // memset(sp, 0, 16)', 'jal(kNi + 0xD0u); // memset(sp, 0, 16)'),
    3: (CO, 'BLOCK_STORE(uint64_t, write64, "WRITE64", a + 8u, 0u, block, c, rt);', 'BLOCK_STORE(uint64_t, write64, "WRITE64", a + 4u, 0u, block, c, rt);'),
    4: (E, 'f[0] = PS2X_FPU_OUT(static_cast<float>(f[0]) * static_cast<float>(f[3]));', 'f[0] = PS2X_FPU_OUT(static_cast<float>(f[0]) * static_cast<float>(f[2]));'),
    5: (CO, 'f[1] = PS2X_FPU_OUT(static_cast<float>(f[1]) * static_cast<float>(f[3]));', 'f[1] = PS2X_FPU_OUT(static_cast<float>(f[3]) * static_cast<float>(f[3]));'),
}

if __name__ == '__main__':
    sys.exit(S.main(sys.modules[__name__]))
