#!/usr/bin/env python3
"""switches_x1.py (round X1): the round's entries in docs/switches.json (added at the end; the rest of the file byte for byte as it was)."""
import json
import os
p = os.path.join(os.path.dirname(os.path.abspath(__file__)), '../../docs/switches.json')
text = open(p, encoding='utf-8').read()
raylib = 'PS2Recomp/ps2xRuntime/platform/vita/raylib/raylib_vita.cpp'
gl = 'PS2Recomp/ps2xRuntime/src/lib/native/native_renderer_gl.cpp'
x1 = 'PS2Recomp/ps2xRuntime/src/lib/ps2_vita_x1.cpp'
diag = 'PS2Recomp/ps2xRuntime/src/lib/native/x1_diag.cpp'
docs = ['docs/x1.md', 'docs/release_config.md']


def e(cls, now, files, evidence, role):
    return {'class': cls, 'default_now': now, 'proposed_default': now, 'files': files, 'round': 'X1', 'evidence': evidence, 'role': role, 'docs': docs}


new = {
    'SOTC_X1_WARM': e('A', 'on (Vita)', [gl], 'The program variants (program x blend state) of the programs added since round 98 made while the renderer starts, '
                      'not at their first draw in play. =0: only the programs warmed before.', 'switch'),
    'SOTC_X1_SEED': e('A', 'off (on in a package built with PS2X_VITA_SHADER_SEED_ON)', [x1, raylib], "The package's compiled shaders (app0:shader_cache, by the hash of "
                      'the source text) given to vitaGL with glShaderBinary; nothing written to ux0. Off until a console has drawn with this seed.', 'switch'),
    'SOTC_X1_SHADER_LOG': e('D', 'on', [x1], '[x1] lines: each shader compiled at run time (a cache miss) with its time, and the count at boot. =0: none.', 'log'),
    'SOTC_VGL_RINGS_KB': e('A', "unset (vitaGL's 128,2048,512)", [raylib], "GXM's VDM, vertex and fragment ring buffers in KB, set before vglInit. The pixels are "
                           'the same.', 'tuning'),
    'SOTC_X1_PARTIAL': e('D', '300 (measuring build only)', [diag], 'One frame in this many is probed for partial renders (every scene waited for); 0: none.', 'log'),
    'SOTC_X1_RAZOR': e('D', '1 (measuring build only)', [diag], "SceRazorHud's GPU counters when the console has the module: 1 the four groups in turn, 10-13 one "
                       'group, 0 not tried.', 'log'),
}
old = json.loads(text)
new = {k: v for k, v in new.items() if k not in old}
if new:
    end = text.rstrip()
    assert end.endswith('\n}'), 'unexpected end of switches.json'
    body = json.dumps(new, indent=1, ensure_ascii=False)
    out = end[:-2] + ',\n' + body[2:] + text[len(end):]
    assert json.loads(out) == {**old, **new}
    open(p, 'w', encoding='utf-8').write(out)
print('added', sorted(new))
