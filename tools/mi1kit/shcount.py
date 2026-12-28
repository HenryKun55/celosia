#!/usr/bin/env python3
# shcount.py <shaderlog dir>: instructions a pixel (lines after PHAS) of the particle programs in Vita3K's shader log
import glob, os, re, sys
for g in sorted(glob.glob(sys.argv[1] + '/*.dsm'), key=os.path.getmtime):
    x = g[:-3] + 'gxp'
    if not os.path.exists(x):
        continue
    names = sorted({m.decode() for m in re.findall(rb'u[A-Z][A-Za-z0-9]{2,}', open(x, 'rb').read())})
    if 'uGp2' in names or 'uSceneDepth' in names or names in (['uTex'], ['uFogColour', 'uTex']):
        lines = open(g, errors='replace').read().splitlines()
        at = [k for k, l in enumerate(lines) if 'PHAS' in l]
        print(os.path.basename(g)[5:13], 'lines', len(lines), 'after PHAS', len(lines) - 1 - at[-1] if at else '-', names)
