#!/usr/bin/env python3
# tab.py <run dir>...: one line per run: last frame, last [stats] t, Unhandled, x1dead, floor, [m8merge] lines, alloc fails / pool refusals,
# arena peak, heap gate verdict, host load max, settings tail check (settings.end.cfg's last line ends with a newline and has key=value form)
import os, re, sys, subprocess
G = '/Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/agent-a715fd755b062f34b/tools/heap_gate.py'
for d in sys.argv[1:]:
    e = os.path.join(d, 'err.txt')
    if not os.path.exists(e): print(os.path.basename(d), 'no err.txt'); continue
    t = open(e, 'rb').read().decode('latin-1')
    fr = re.findall(r'^\[frame\] (?:slow )?(\d+):', t, re.M)
    st = re.findall(r'^\[stats\] t=(\d+)', t, re.M)
    ld = 0.0
    try:
        ld = max(float(l.split()[-3]) for l in open(os.path.join(d, 'load.txt')) if l.strip())
    except Exception: pass
    g = subprocess.run(['python3', G, d], capture_output=True, text=True).stdout.strip()
    mv = len(re.findall(r'^\[m8merge\] memmove arm', t, re.M)); al = re.findall(r'^\[m8merge\] aligned arm (\d+)', t, re.M)
    print(f"{os.path.basename(d)}: frame {fr[-1] if fr else 0} t={st[-1] if st else 0} unh {t.count('Unhandled')} x1dead {t.count('x1dead')} floor {t.count('floor (last')}"
          + (f" m8merge memmove {mv} aligned~{al[-1] if al else 0}" if 'm8merge' in t or 'm8p' in d else '') + f" load {ld:.0f} | {g[:4].strip()} {g.split(': ',1)[1] if ': ' in g else g}")
