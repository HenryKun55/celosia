#!/usr/bin/env python3
"""side2.py <out.mp4> <fps> <title> <original prefix[,prefix]> <name>=<port run>:<lag> [<name>=<port run>:<lag> ...] (round VX1): a frame per tick of
the original that every port run has: original | each port run | the last one's difference from the original (x3). lag: a number (port tick = original
tick + lag), or a map file ("original port" a line). LO / HI (environment): only the original's ticks from LO to HI. MISS=1: a run without a frame
is shown empty instead of the tick being left out (the last run must have it). Also <out>.csv and <out>.jpg (the 12 largest differences)."""
import glob, os, re, subprocess, sys, tempfile
import numpy as np
from PIL import Image, ImageDraw, ImageFont
out, fps, title = sys.argv[1:4]
LO, HI = int(os.environ.get('LO', 0)), int(os.environ.get('HI', 10**9))
MISS, BAR = os.environ.get('MISS') == '1', int(os.environ.get('BAR', '66'))
W, H = 560, 420


def pictures(prefix):
    r = {}
    for p in prefix.split(','):
        for f in glob.glob(p + '*.png'):
            m = re.search(r'_(\d+)\.png$', f)
            if m:
                r[int(m[1])] = f
    return r


orig = {t: f for t, f in pictures(sys.argv[4]).items() if LO <= t <= HI}
runs = []
for a in sys.argv[5:]:
    name, rest = a.split('=', 1)
    run, lag = rest.rsplit(':', 1)
    pics = pictures(f'runs/{run}/g/t_')
    if re.fullmatch(r'-?\d+', lag):
        m = {t: t + int(lag) for t in orig}
    else:
        m = dict(tuple(int(x) for x in line.split()) for line in open(lag))
    runs.append((name, {t: pics[m[t]] for t in orig if t in m and m[t] in pics}, m))
need = [r[1] for r in (runs[-1:] if MISS else runs)]
ticks = sorted(t for t in orig if all(t in n for n in need))
print(title, len(ticks), 'frames; original', len(orig), ', '.join('%s %d' % (n, len(p)) for n, p, _ in runs))
font = ImageFont.truetype('/System/Library/Fonts/Menlo.ttc', 15)
tmp = tempfile.mkdtemp(dir=os.path.dirname(os.path.abspath(out)))


def port(f):
    im = Image.open(f).convert('RGB')
    return im.crop((0, BAR, im.width, im.height))


rows = []
for i, t in enumerate(ticks):
    o = Image.open(orig[t]).convert('RGB')
    ims = [o] + [port(p[t]) if t in p else None for _, p, _ in runs]
    a = np.asarray(o.resize((512, 448), Image.BOX), dtype=np.int16)
    b = np.asarray(ims[-1].resize((512, 448), Image.BOX), dtype=np.int16)
    d = np.abs(a - b)
    first = next((np.abs(a - np.asarray(im.resize((512, 448), Image.BOX), dtype=np.int16)).mean() for im in ims[1:2] if im), float('nan'))
    rows.append((t, float(first), float(d.mean())))
    ims.append(Image.fromarray(np.clip(d * 3, 0, 255).astype(np.uint8)))
    s = Image.new('RGB', (W * len(ims), H + 24))
    dr = ImageDraw.Draw(s)
    labels = ['original (GS)  %s  frame %d' % (title, t)] + ['%s  (its frame %d)' % (n, m[t]) if t in p else n + ': no frame' for n, p, m in runs] + ['difference of the last, x3']
    for k, im in enumerate(ims):
        if im:
            s.paste(im.resize((W, H), Image.BICUBIC), (k * W, 24))
        dr.text((k * W + 5, 3), labels[k], font=font, fill=(255, 255, 255))
    s.save(f'{tmp}/{i:05d}.png')
if not ticks:
    sys.exit('no frames')
subprocess.run(['ffmpeg', '-y', '-loglevel', 'error', '-r', fps, '-i', f'{tmp}/%05d.png', '-c:v', 'libx264', '-pix_fmt', 'yuv420p', '-crf', '20', out], check=True)
base = os.path.splitext(out)[0]
with open(base + '.csv', 'w') as f:
    f.write('tick,first_run_mean,last_run_mean\n' + ''.join('%d,%.3f,%.3f\n' % r for r in rows))
worst = sorted(sorted(rows, key=lambda r: -r[2])[:12])
im0 = Image.open(f'{tmp}/00000.png')
sw, sh = int(im0.width * .42), int(im0.height * .42)
sheet = Image.new('RGB', (sw * 2, sh * 6))
for j, r in enumerate(worst):
    sheet.paste(Image.open(f'{tmp}/{ticks.index(r[0]):05d}.png').resize((sw, sh), Image.LANCZOS), (j % 2 * sw, j // 2 * sh))
sheet.save(base + '.jpg', quality=88)
m = np.array([r[1:] for r in rows])
print('  mean difference: first run %.2f, last run %.2f; largest %s' % (np.nanmean(m[:, 0]), m[:, 1].mean(), [(r[0], round(r[2], 1)) for r in worst]))
for f in glob.glob(tmp + '/*.png'):
    os.remove(f)
os.rmdir(tmp)
