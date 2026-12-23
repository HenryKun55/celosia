#!/usr/bin/env python3
"""switches_nb53c.py (round NB53 fork C): docs/switches.json's notes for the switches decomp_char104.cpp no longer reads (the
characters' geometry jobs on named records, their research paths deleted; tools/nb53_worker_check.py). All were off by default
(SOTC_CHAR108_REF was read and never used); SOTC_CHAR104 itself stays (=1 on, any other value off: round 104's check mode =2 gone)."""
import json
import os
p = os.path.join(os.path.dirname(os.path.abspath(__file__)), '../../docs/switches.json')
d = json.load(open(p))
H = "deleted in round NB54 (NB53's fork C): "
notes = {
    'SOTC_CHAR104_LOG': H + "round 104's research census ([seq104] / [char104o] / [char104r] lines, the geoBegin / geoEnd / wake hooks in "
                        "script_tail.cpp and script_pass.cpp) gone",
    'SOTC_CHAR104_CALLS': H + "the jobs' call census (sotc_worker's setCallCensus / callCensusReport, [calls104]) gone",
    'SOTC_CHAR104_RECOMP': H + "the recompiled-only mode is the jobs' only one (SOTC_CHAR104=1 always set it)",
    'SOTC_CHAR104_JOIN': H + "the join before each script wake (=wake, script_pass.cpp's beforeWake) gone; the group end's join stays",
    'SOTC_CHAR108_REF': H + "read, never used",
    'SOTC_ANIME108': H + "the anime tables deferred to the batch's end (not exact; sotc_worker's deferNext / deferHost / deferStats) gone; "
                     "anime109 stays",
    'SOTC_CHAR111_DIFF': H + "the [char111d] chunk census gone",
    'SOTC_DELTA111_VERIFY': H + "delta111's check against round 104's full copies gone (delta111 itself stays)",
    'SOTC_GAIN114': H + "gain114 (characters kept on the game thread by their past gain) and its statistics gone; net114 stays",
    'SOTC_GAIN114_US': H + "with SOTC_GAIN114",
    'SOTC_GAIN114_PROBE': H + "with SOTC_GAIN114",
}
n = 0
for k, v in notes.items():
    if k not in d:
        raise SystemExit('missing ' + k)
    if 'nb54' in d[k]:
        continue
    e = {'nb54': v}
    e.update(d[k])
    d[k] = e
    n += 1
if 'SOTC_CHAR104' in d and 'nb54' not in d['SOTC_CHAR104']:
    e = {'nb54': 'round NB54 (NB53\'s fork C): =1 on, any other value off (round 104\'s check mode =2, handed over and joined at once, deleted)'}
    e.update(d['SOTC_CHAR104'])
    d['SOTC_CHAR104'] = e
    n += 1
open(p, 'w').write(json.dumps(d, indent=1, ensure_ascii=False) + '\n')
print('noted', n)
