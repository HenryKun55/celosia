"""console.py <err.txt> (round DW1): a console log's [frame] lines (60 frames each; in play: the game thread's cpu >= 20 ms) against the GPU's [gpu86]
lines: who the frame waits for, core 1's threads, and what the wait at the screen-copy 2D costs."""
import re
import sys
gpu, rows = [], []
for l in open(sys.argv[1], errors='replace'):
    m = re.match(r'\[gpu86\] presents (\d+):.*gpu busy ([\d.]+) idle', l)
    if m:
        gpu.append((int(m[1]), float(m[2])))
    m = re.match(r'\[frame\] (\d+): ([\d.]+) ms \(', l)
    if m and 'cpu game' in l:
        g = lambda p: float(re.search(p, l)[1])
        r = dict(f=int(m[1]), ms=float(m[2]), game=g(r'cpu game ([\d.]+)'), end=g(r'end ([\d.]+) log'), render=g(r'render ([\d.]+) \(\d+p'),
                 beside=g(r'worker ([\d.]+) \(') + g(r'lane ([\d.]+) \(') + g(r'offload ([\d.]+) \('),
                 wait=sum(float(v) for _, v in re.findall(r'(gsreg-(?:refraction|feedback)) ([\d.]+)', l)))
        near = [b for f, b in gpu if r['f'] - 60 <= f <= r['f']]
        r['gpu'] = sum(near) / len(near) if near else 0.0
        # without the wait the frame can shrink to the largest of the rest of the game thread, the render thread's cpu and the GPU's busy time
        r['gain'] = 0.0 if r['end'] >= 2 else max(0.0, min(r['wait'], r['ms'] - max(r['render'], r['gpu'])))
        if r['game'] >= 20:
            rows.append(r)
mean = lambda s, k: sum(r[k] for r in s) / len(s) if s else 0.0
def line(name, s):
    print(f'{name}: {len(s)} windows' + ''.join(f', {k} {mean(s, k):.1f}' for k in ('ms', 'game', 'wait', 'end', 'beside', 'render', 'gpu', 'gain')))
heavy = [r for r in rows if r['game'] >= 40]
line('in play', rows)
line('game cpu >= 40', heavy)
line('  the frame waits for the GPU (end >= 2 ms)', [r for r in heavy if r['end'] >= 2])
line('  the game thread is the limit', [r for r in heavy if r['end'] < 2])
line('wait at the screen-copy 2D >= 1 ms', [r for r in rows if r['wait'] >= 1])
line('  and the game thread is the limit', [r for r in rows if r['wait'] >= 1 and r['end'] < 2])
