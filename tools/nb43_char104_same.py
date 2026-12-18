#!/usr/bin/env python3
"""nb43_char104_same.py (round NB43, docs/decomp_nb43.md): decomp_char104.cpp (round 104's character work on the worker:
the hand-over, the geometry steps, the merge) re-spelt by tools/nb43_respell.py (block_access.h, Ps2Gpr*, the code / data
addresses as kG plus offsets, the block pointer by name, the VU0 data size once) against the file at d13a2e4a (nb42): the whole
file compiles to the same machine code on the tree's real headers (REAL mode of tools/nb43_samecode.py).
"""
import os
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import nb43_samecode as S  # noqa: E402

TAG = 'char104'
OLD_REV = 'd13a2e4a'
F = 'decomp_char104.cpp'
PAIRS = ((F, F),)
REAL = True
REAL_MAIN = F
DRIVER = ''
MUTANTS = {
    1: (F, 'constexpr uint32_t kWorkStack = kG + 0x1F7140u;', 'constexpr uint32_t kWorkStack = kG + 0x1F7180u;'),
    2: (F, 'BLOCK_STORE(uint8_t, write8, "WRITE8", it.cls + 0x539u,', 'BLOCK_STORE(uint8_t, write8, "WRITE8", it.cls + 0x538u,'),
    3: (F, 'if (owner == 0u || owner == ru32(block, 0x001E0ED4u))', 'if (owner == 0u && owner == ru32(block, 0x001E0ED4u))'),
    4: (F, 'kVu0Bytes = PS2_VU0_DATA_SIZE;', 'kVu0Bytes = PS2_VU0_DATA_SIZE - 16u;'),
    5: (F, 'inline bool plain(uint32_t a) { return a != 0u && a < PS2_RAM_SIZE - 0x10u; }',
        'inline bool plain(uint32_t a) { return a != 0u && a < PS2_RAM_SIZE - 0x20u; }'),
}

if __name__ == '__main__':
    sys.exit(S.main(sys.modules[__name__]))
