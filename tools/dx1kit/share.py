#!/usr/bin/env python3
"""share.py <run>... (round DX1; run in the kit): from prof/<run>.rank.txt (rank.py) the game thread's weight a frame (k; Vita3K's guest cycles, no
cache misses) in the display parts the round weighed: the strips, the sword's trail, the skin palettes, the cloth meshes."""
import re
import sys

PARTS = [
    ('haze strips + 2D assembler', r'haze_strips|gl_leaves::viewCoord|immFeed128|feed2D|vertex2D|emit2D|flush2D|u1Narrow2D|haze_core|haze(Mode|Take|Push|Draws)'),
    ('gl kick (sword trail, particles)', r'gl_kick|gl_leaves::vertexEntry|glEnd|glBegin'),
    ('sword trail itself', r'sword_blur'),
    ('skin palettes', r'skinpal_'),
    ('cloth meshes', r't2::clothMesh|cloth_mesh|t2c::mesh|meshDispQueue|meshDispHook'),
    ('solid models', r'solid_disp|dt1::hook|modelDispHook'),
    ('light pass', r'lightPassSw|light_layout|lightn::|light_leaves|light_global|light_object'),
    ('walk itself (group pass, loops)', r'dispDispObjGroupModel'),
]
rows = []
for run in sys.argv[1:]:
    text = open(f'prof/{run}.rank.txt').read().split('\n')
    total = float(re.search(r'total ([\d.]+)', text[0]).group(1))
    acc = [0.0] * len(PARTS)
    for l in text[1:]:
        m = re.match(r'\s*([\d.]+) (.*)', l)
        if m:
            for i, (_, pat) in enumerate(PARTS):
                if re.search(pat, m.group(2)):
                    acc[i] += float(m.group(1))
                    break
    rows.append((run, total, acc))
print('%-36s' % 'k a frame' + ''.join('%14s' % r[0] for r in rows))
print('%-36s' % 'game thread' + ''.join('%14.0f' % r[1] for r in rows))
for i, (name, _) in enumerate(PARTS):
    print('%-36s' % name + ''.join('%14.1f' % r[2][i] for r in rows))
