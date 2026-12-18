#!/usr/bin/env python3
"""nb43_ctrlturn_same.py (round NB43, docs/decomp_nb43.md): decomp_ctrlturn.cpp (manager_sub_010C71D8, the character's turn /
slope record) re-spelt by tools/nb43_respell.py (block_access.h, Ps2Gpr*, the FPU / VU0 macros as their expansions, the code
addresses as kC plus offsets) against the file at d13a2e4a (nb42): the entry compiles to the same machine code (s9rt's switch a
stand-in read by both). Harness: tools/nb43_samecode.py.
"""
import os
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import nb43_samecode as S  # noqa: E402

TAG = 'ctrlturn'
OLD_REV = 'd13a2e4a'
F = 'decomp_ctrlturn.cpp'
PAIRS = ((F, F),)
EXTRA_HEADERS = {'s9rt.h': '#pragma once\n#include <cstdint>\nnamespace s9rt\n{\n    enum Part : uint32_t { kZero = 16u };\n'
                           '    extern uint32_t g_parts;\n    inline bool on(Part p) { return (g_parts & p) != 0u; }\n'
                           '    struct Stats { uint64_t zeros, zerosOff; };\n    extern Stats g_st;\n}\n'}
DRIVER = r'''
#include "sotc_decomp.h"
#include "decomp_ctrlturn.cpp"
extern "C" void d_turn(uint8_t *b, R5900Context *c, PS2Runtime *r) { decomp_ctrlturn::ctrlTurn(b, c, r); }
'''
MUTANTS = {
    1: (F, 'constexpr uint32_t kTemplate = kC + 0xCC710u;', 'constexpr uint32_t kTemplate = kC + 0xCC700u;'),
    2: (F, 'f[0] = PS2X_FPU_OUT(static_cast<float>(f[0]) * static_cast<float>(f[1]));\n        s.putf(out + 0x4Cu, f[0]);',
        'f[0] = PS2X_FPU_OUT(static_cast<float>(f[1]) * static_cast<float>(f[1]));\n        s.putf(out + 0x4Cu, f[0]);'),
    3: (F, 'Ps2SetGpr64(cx, 5, block_access::sext32(dir + 0x10u));', 'Ps2SetGpr64(cx, 5, block_access::sext32(dir + 0x14u));'),
    4: (F, 's.fconst(0, 0x3C23D708u); // 0.01', 's.fconst(0, 0x3C23D709u); // 0.01'),
    5: (F, 'Ps2SetGpr64(cx, 31, block_access::sext32(ra0));', 'Ps2SetGpr64(cx, 31, static_cast<uint64_t>(ra0));'),
}

if __name__ == '__main__':
    sys.exit(S.main(sys.modules[__name__]))
