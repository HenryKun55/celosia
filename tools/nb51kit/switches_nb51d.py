#!/usr/bin/env python3
"""switches_nb51d.py (round NB51 fork D): docs/switches.json's notes for the switches the cloth entries of dc2_chara.cpp no
longer read (the step / velocity / tension / getClothDynamics slots hold their bodies in every build; tools/nb51_dc2_check.py)."""
import json
import os
p = os.path.join(os.path.dirname(os.path.abspath(__file__)), '../../docs/switches.json')
d = json.load(open(p))
notes = {
    'SOTC_Y2': "deleted in round NB51 (fork D): getClothDynamics' slot is T2c's entry in every build (y2::on and its =0 path, D1's driver as the slot, gone)",
    'SOTC_D1NATIVE': "no longer read by the cloth step / velocities / doubleTensionMove / getClothDynamics since round NB51 (fork D): their D1 bodies hold the slots (dispatchers and D1_ALIAS pairs deleted); still read for GetCharacterClass / findRecord and elsewhere",
    'SOTC_MOTION': "no longer read by clothmath_doubleTensionMove since round NB51 (fork D): its =0 path (the recompiled body) deleted",
    'SOTC_HOTLIST47': "no longer read by getClothDynamics since round NB51 (fork D): T2c's entry and D1's driver run with it off too (the =0 path, the recompiled body, gone)",
    'SOTC_FASTNATIVE': "no longer read by getClothDynamics' T2c entry since round NB51 (fork D)",
}
n = 0
for k, v in notes.items():
    if k not in d:
        raise SystemExit('missing ' + k)
    if 'nb51d' in d[k]:
        continue
    e = {'nb51d': v}
    e.update(d[k])
    d[k] = e
    n += 1
open(p, 'w').write(json.dumps(d, indent=1, ensure_ascii=False) + '\n')
print('noted', n)
