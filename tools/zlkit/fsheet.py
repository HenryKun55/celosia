# fsheet.py <out.png> <run a> <run b> [<run c>] -- <t of a>...: a sheet with a's shots at those seconds on top and, below, the shot of
# b (and c) nearest to the SAME GAME FRAME (from [stats] t= frames=), since the runs' speed differs with the host load. Labels t / frame.
import re, os, sys, subprocess, bisect
args = sys.argv[1:]; out = args[0]; k = args.index('--'); runs = args[1:k]; ts = [int(x) for x in args[k + 1:]]
def tf(r):
    T = []
    for l in open(os.path.join(r, 'err.txt'), errors='replace'):
        m = re.match(r'\[stats\] t=(\d+) .*?frames=(\d+)', l)
        if m: T.append((int(m.group(1)), int(m.group(2))))
    return T
def frame_at(T, t):
    best = min(T, key=lambda x: abs(x[0] - t)); return best[1]
def t_at(T, f):
    for t, fr in T:
        if fr >= f: return t
    return T[-1][0]
def shots(r): return sorted(int(x[1:5]) for x in os.listdir(r) if re.match(r't\d{4}\.png$', x))
TA = tf(runs[0]); cells = []
for r_i, r in enumerate(runs):
    T = tf(r); S = shots(r)
    for t in ts:
        f = frame_at(TA, t)
        tt = t if r_i == 0 else t_at(T, f)
        s = min(S, key=lambda x: abs(x - tt))
        cells += ['-label', f'{os.path.basename(r)} t{s} f~{frame_at(T, s)}', os.path.join(r, f't{s:04d}.png')]
cmd = ['montage', '-font', '/System/Library/Fonts/Supplemental/Arial.ttf'] + cells + ['-resize', '480x288', '-geometry', '+2+2', '-pointsize', '14', '-tile', f'{len(ts)}x{len(runs)}', out]
subprocess.run(cmd, check=True); print(out)
