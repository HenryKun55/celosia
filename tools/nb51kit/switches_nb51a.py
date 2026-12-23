#!/usr/bin/env python3
"""switches_nb51a.py (round NB51 fork A): docs/switches.json's notes for the switches the display list's hooks no longer read
(sotc_native.cpp: gsRegHook / pushLayerHook / popLayerHook one body each, glEndHook, immFeed128, captureBossFan, screenBlurHook;
tools/nb51_dlhooks_check.py)."""
import json
import os
p = os.path.join(os.path.dirname(os.path.abspath(__file__)), '../../docs/switches.json')
d = json.load(open(p))
H = 'deleted in round NB51 (fork A): '
notes = {
    'SOTC_S4DISP_HOOKS': H + "round S4's lean hooks are the only bodies of gsRegHook / pushLayerHook / popLayerHook (the full twins gone)",
    'SOTC_S4DISP': 'no longer read by the display list hooks since round NB51 (fork A): their S4 lean bodies run with it off too (the =0 path did the same work)',
    'SOTC_LOG_GSREG': H + 'the gsReg writer log went with gsRegHook\'s full body',
    'SOTC_GSREG_CENSUS': H + 'gsRegCensus deleted',
    'SOTC_GSREG_ASYNC': H + 'the 2D writes are always fed deferred (its =0 path, a join at every write, gone)',
    'SOTC_FEEDBACK_LOG': H + 'the feedbackBlur log went with gsRegHook\'s full body',
    'SOTC_LOG_LAYER': 'no longer read by pushLayerHook since round NB51 (fork A) (its pusher / [bossfx] log gone); still read by the model draw log',
    'SOTC_FORCE_UNDERWATER': H + 'the test forcing went with pushLayerHook\'s full body',
    'SOTC_FORCE_FEEDBACK': H + 'the test forcing went with pushLayerHook\'s full body',
    'SOTC_FORCE_BOSSFAN': H + 'the test forcing went with pushLayerHook\'s full body',
    'SOTC_FORCE_BOSSFAN_CENTRE': H + 'went with SOTC_FORCE_BOSSFAN',
    'SOTC_LAYER_MIRROR': H + 'the host layer stack always follows the guest\'s (decomp D11; the =0 raw push gone)',
    'SOTC_GLEND_ASYNC': H + 'glEnd\'s and immFeed128\'s pairs always fed deferred (the =0 join gone)',
    'SOTC_NATIVE_NOGL': H + 'glEndHook / immFeed128 always feed the gl pairs',
    'SOTC_NATIVE_LOG': 'no longer read by glEndHook / screenBlurHook / zFogHook / endFrame since round NB51 (fork A) ([gl] / [sblur] / [native-fog] / [native-vfog] / [bossfx] / [dof] / [bloomcol] / [native-frame] / [layerfog] lines gone); still read elsewhere',
    'SOTC_BLOOM_LOG': "sotc_native.cpp's [bloom:game] lines (bloomParams, endFrame) deleted in round NB51 (fork A); the GS / renderer bloom logs stay",
    'SOTC_BOSSMASK_LOG': H + 'captureBossFan\'s [bossmask] line gone',
    'SOTC_BOSSMASK_DUMP': H + 'captureBossFan\'s mask dump gone',
    'SOTC_SBLUR_LOG': H + 'screenBlurHook\'s [sblur] line gone',
    'SOTC_SBLUR_IDENTITY': H + 'identity screen blurs are always left out',
}
n = 0
for k, v in notes.items():
    if k not in d:
        raise SystemExit('missing ' + k)
    if 'nb51a' in d[k]:
        continue
    e = {'nb51a': v}
    e.update(d[k])
    d[k] = e
    n += 1
open(p, 'w').write(json.dumps(d, indent=1, ensure_ascii=False) + '\n')
print('noted', n)
