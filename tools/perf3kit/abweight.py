#!/usr/bin/env python3
"""abweight.py <run>... (PERF3, from PERF2): from profcmp.sh's <run>.rank.txt and the 75 s / 115 s err.txt copies (in the current directory,
perf3-kit/prof/keep): each function group's Vita3K sampler weight per game frame (k), the frame's whole weight, and the window's
mean wall-clock game frame (40 s / frames). Vita3K estimates, not console."""
import re
import sys

G = {
    'segPartSurfaces (segLeaf inlined)': [r'^cw1::\(anonymous namespace\)::segPartSurfaces$'],
    'cw1 fill / clip (leaf, clip, sphereMask, reachable, slide)': [r'^cw1::leaf$', r'^cw1::clip$', r'sphereMask$', r'^cw1::reachable$', r'^cw1::slide$'],
    't3::clip': [r'^t3::clip$'],
    'gb9m::clipPolygon + manager_sub_0108F858 (its appends)': [r'gb9m::clipPolygon$', r'manager_sub_0108F858'],
    't2 layout / skin (t2b::layoutT2, t2b::skin, t2::layout, t2::skin)': [r'^t2b::layoutT2$', r'^t2b::skin$', r'^t2::layout$', r'^t2::skin$'],
    'copies (sceClibMemcpy + memcpy)': [r'^sceClibMemcpy$', r'^memcpy$'],
    '  sceClibMemcpy': [r'^sceClibMemcpy$'],
    '  memcpy': [r'^memcpy$'],
    'memset (+ sceClibMemset)': [r'^memset$', r'^sceClibMemset$'],
}


def frames(path):
    v = re.findall(r'\[frame\] (?:each |slow )?(\d+)', open(path, errors='ignore').read())
    return int(v[-1])


runs = sys.argv[1:]
res = {}
for n in runs:
    text = open(n + '.rank.txt').read()
    tot = float(re.search(r'total weight (\d+)', text).group(1))
    nf = frames(n + '.prof.115.err') - frames(n + '.prof.75.err')
    rows = {}
    for line in text.split('\n'):
        m = re.match(r'\s+([\d.]+)%\s+(.*?)\s\s', line)
        if m:
            k = m.group(2).replace('(anonymous namespace)', '@ANON@').split('(')[0].strip().replace('@ANON@', '(anonymous namespace)'); rows[k] = rows.get(k, 0.0) + float(m.group(1))
    out = {g: sum(p for k, p in rows.items() if any(re.search(x, k) for x in pats)) / 100 * tot / nf / 1e3 for g, pats in G.items()}
    out['whole frame'] = tot / nf / 1e3
    out['wall ms a frame (40 s / frames)'] = 40000.0 / nf
    res[n] = out
print('%-72s' % 'k weight a game frame' + ''.join('%14s' % r for r in runs))
for g in list(G) + ['whole frame', 'wall ms a frame (40 s / frames)']:
    print('%-72s' % g + ''.join('%14.1f' % res[r][g] for r in runs))
