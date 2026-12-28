#!/usr/bin/env python3
"""grab.py <run> <tree> <hold ms> (round VX1): this kit's Vita3K window at each "[replay] hold <tick>" (SOTC_REPLAY_SHOT_TICKS) of the run:
runs/<run>/g/t_<tick>.png, and late.txt with the ticks whose capture did not end inside the hold (those pictures are deleted, not used)."""
import os, subprocess, sys, time
K = '/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/vx1-kit'
run, tree, hold = sys.argv[1], sys.argv[2], int(sys.argv[3]) / 1000.0
V3 = f'{K}/trees/vita3k-celosia-{tree}'
err, out = f'{V3}/fs/ux0/data/celosia/err.txt', f'{K}/runs/{run}/g'
winid = f'{K}/winid'
start, pid, win, pos, tail, n = time.time(), None, None, 0, b'', 0
late = []
stamp0 = os.stat(err).st_mtime if os.path.exists(err) else 0
while time.time() - start < 7200 and not os.path.exists(f'{K}/{run}.done'):
    if pid is None:
        r = subprocess.run(['pgrep', '-f', f'^[^ ]*/Vita3K -c {V3}/config.yml -r CELO00001'], capture_output=True, text=True).stdout.split()
        if not r:
            time.sleep(0.5)
            continue
        pid, pos, tail = r[0], 0, b''
        time.sleep(3)
    try:
        os.kill(int(pid), 0)
    except OSError:
        pid = win = None
        continue
    try:
        size = os.path.getsize(err)
        if size < pos:
            pos, tail = 0, b''
        with open(err, 'rb') as f:
            f.seek(pos)
            data = f.read()
    except OSError:
        time.sleep(0.1)
        continue
    seen = time.time()
    pos += len(data)
    lines = (tail + data).split(b'\n')
    tail = lines.pop()
    ticks = [int(l.split()[2]) for l in lines if l.startswith(b'[replay] hold ')]
    if not ticks:
        time.sleep(0.02)
        continue
    os.makedirs(out, exist_ok=True)
    late += ticks[:-1]
    t = ticks[-1]
    if not win:
        win = subprocess.run([winid, pid], capture_output=True, text=True).stdout.strip()
    time.sleep(min(0.25, hold * 0.35))
    p = f'{out}/t_{t}.png'
    subprocess.run(['screencapture', '-x', '-o', f'-l{win}', p])
    if time.time() - seen > hold * 0.95:
        late.append(t)
        if os.path.exists(p):
            os.remove(p)
    n += 1
    with open(f'{out}/late.txt', 'w') as f:
        f.write(' '.join(map(str, late)))
print(run, n, 'captures,', len(late), 'late')
