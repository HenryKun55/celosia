#!/usr/bin/env python3
"""Round CO1 (docs/decomp_co1.md): what the coroutines make useless in the lifted batches (game/overrides/decomp_lift*.cpp,
written by tools/lift_d1.py), taken out of their text. A checkpoint does the scheduler's work in place and a call that waits
returns, so nothing is left early and entered again at a label:

  - a loop's checkpoint wrote every register back, returned when the scheduler wanted the thread, and read every register
    again; now it is the clock's charge and test alone (runtime->eeCheckpointDue());
  - the "unwinding" test after an inlined callee (write back, pc on the label, return) is gone.

Idempotent; run after lift_d1.py (it calls it). Prints the files changed and the statements taken out.
"""
import glob
import os
import re

OVR = os.path.join(os.path.dirname(os.path.dirname(os.path.abspath(__file__))), 'game', 'overrides')
CHECK = re.compile(r'if \(__builtin_expect\(!runtime->m_eeClock\.charge\((\d+)u\), 0\)\) \{[^{}]*if \(runtime->eeCheckpointSlow\(\)\) return;[^{}]*\}')
UNWIND = re.compile(r'^[ \t]*if \(__builtin_expect\(runtime->m_eeClock\.unwinding, 0\)\) \{[^{}]*return; \}[^\n]*\n', re.M)


def main():
    total = [0, 0, 0]
    for p in sorted(glob.glob(os.path.join(OVR, 'decomp_lift*.cpp'))):
        s = open(p).read()
        t, a = CHECK.subn(lambda m: 'runtime->eeCheckpointDue(%s);' % ('' if m.group(1) == '32' else m.group(1) + 'u'), s)
        t, b = UNWIND.subn('', t)
        if t != s:
            open(p, 'w').write(t)
            total[0] += 1
        total[1] += a
        total[2] += b
    print('co1_resume: %d files, %d checkpoints, %d unwinding tests' % tuple(total))


if __name__ == '__main__':
    main()
