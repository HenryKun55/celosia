#!/usr/bin/env python3
# fnw.py <name>...: from prof/keep/<name>.t<render thread>.txt (rtw.sh), weight a frame (k) of the render thread's functions.
import sys, re, glob, subprocess, os
K = '/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/render2-kit/prof/keep/'
groups = [('draw loop (pass lambda + inlined sends)', r'Renderer::render\(unsigned int, unsigned int\)::\{lambda\(\(anonymous na'),
          ('uniform4 (mg6: out of line)', r'Renderer::uniform4\('), ('useProgram', r'Renderer::useProgram'),
          ('planFrame', r'Renderer::planFrame'), ('render()', r'Renderer::render\(unsigned int, unsigned int\)  '),
          ('sceGxmDraw', r' sceGxmDraw '), ('memcpy', r'  memcpy '), ('sameDraw', r'sameDraw'), ('r2gl (state checks)', r'r2gl::'), ('glUseProgram', r' glUseProgram '), ('_glDrawArrays_CustomShadersIMPL', r'_glDrawArrays_CustomShadersIMPL')]
for n in sys.argv[1:]:
    f = [g for g in sorted(glob.glob(K + n + '.t*.txt')) if 'sceGxmDraw' in ''.join(open(g).readlines()[1:4])][0]
    txt = open(f).read().split('\n')
    tot = int(re.search(r'total weight (\d+)', '\n'.join(txt)).group(1))
    err75 = open(K + n + '.prof.%s.err' % os.environ.get('S0','75'), errors='ignore').read(); err115 = open(K + n + '.prof.%s.err' % os.environ.get('S1','115'), errors='ignore').read()
    fr = lambda s: int(re.findall(r'^\[frame\] (?:each |slow )?(\d+)', s, re.M)[-1])
    frames = fr(err115) - fr(err75)
    out = ['%s (%d frames): total %.0f k' % (n, frames, tot / 1e3 / frames)]
    for name, pat in groups:
        pct = sum(float(l.split('%')[0]) for l in txt if re.search(pat, l) and '%' in l[:8])
        out.append('%s %.0f' % (name, pct / 100 * tot / 1e3 / frames))
    print(' | '.join(out))
