#!/usr/bin/env python3
"""side.py <out.mp4> <fps> <title> <original dir/prefix> <port dir/prefix> [<after dir/prefix>] (round VX1): one frame per tick both sides have:
original | port (| after) | difference (port - or after - against the original, x3), the tick printed; <out>.csv: the mean difference of each tick,
<out>.jpg: the 12 with the largest. The port's window is cut to its picture (its title bar and, for the 4:3 pictures, nothing else) and
brought to the original's 512 x 448 for the difference; both are shown at 640 x 480. CROSS=1: also the best match of each port frame among the
original's ticks -3..3 (the alignment check)."""
import glob, os, re, subprocess, sys, tempfile
import numpy as np
from PIL import Image, ImageDraw, ImageFont
out, fps, title = sys.argv[1], sys.argv[2], sys.argv[3]
dirs = sys.argv[4:]


def pictures(prefix):
    r = {}
    for f in glob.glob(prefix + '*.png'):
        m = re.search(r'(\d+)\.png$', f)
        if m:
            r[int(m.group(1))] = f
    return r


BAR = int(os.environ.get('BAR', '64'))      # the window's title bar, in captured pixels
WIDE = os.environ.get('WIDE', '0') == '1'   # the port's picture fills 16:9: its middle 4:3 is what the original shows


def load(f, port):
    im = Image.open(f).convert('RGB')
    if port:
        w, h = im.size
        im = im.crop((0, BAR, w, h))
        w, h = im.size
        if WIDE:
            c = h * 4 / 3
            im = im.crop((int((w - c) / 2), 0, int((w + c) / 2), h))
    return im


sets = [pictures(d) for d in dirs]
ticks = sorted(set.intersection(*[set(s) for s in sets]))
print(title, 'ticks', len(ticks), [len(s) for s in sets])
font = ImageFont.truetype('/System/Library/Fonts/Menlo.ttc', 18)
W, H = 640, 480
names = ['original (GS)', 'port', 'port, fixed'][:len(dirs)]
tmp = tempfile.mkdtemp(dir=os.path.dirname(os.path.abspath(out)))
rows = []
small = {}
for i, t in enumerate(ticks):
    ims = [load(s[t], k > 0) for k, s in enumerate(sets)]
    a = np.asarray(ims[0].resize((512, 448), Image.BOX), dtype=np.int16)
    b = np.asarray(ims[-1].resize((512, 448), Image.BOX), dtype=np.int16)
    small[t] = (a[::4, ::4], b[::4, ::4])
    d = np.abs(a - b)
    rows.append((t, float(d.mean()), float((d.max(axis=2) > 40).mean() * 100)))
    dim = Image.fromarray(np.clip(d * 3, 0, 255).astype(np.uint8))
    sheet = Image.new('RGB', (W * (len(ims) + 1), H + 28))
    dr = ImageDraw.Draw(sheet)
    for k, im in enumerate(ims + [dim]):
        sheet.paste(im.resize((W, H), Image.BICUBIC), (k * W, 28))
        dr.text((k * W + 6, 4), (names + ['difference x3'])[k] + (f'   {title}   frame {t}' if k == 0 else ''), font=font, fill=(255, 255, 255))
    sheet.save(f'{tmp}/{i:05d}.png')
subprocess.run(['ffmpeg', '-y', '-loglevel', 'error', '-r', fps, '-i', f'{tmp}/%05d.png', '-c:v', 'libx264', '-pix_fmt', 'yuv420p', '-crf', '18', out], check=True)
base = os.path.splitext(out)[0]
with open(base + '.csv', 'w') as f:
    f.write('tick,mean,over40pct\n' + ''.join('%d,%.3f,%.3f\n' % r for r in rows))
worst = sorted(rows, key=lambda r: -r[1])[:12]
sh = Image.new('RGB', (W * (len(dirs) + 1) // 2 * 2, (H + 28) // 2 * 6))
for j, (t, m, _) in enumerate(sorted(worst)):
    im = Image.open(f'{tmp}/{ticks.index(t):05d}.png')
    im = im.resize((im.width // 2, im.height // 2), Image.LANCZOS)
    sh.paste(im, ((j % 2) * im.width, (j // 2) * im.height))
sh.save(base + '.jpg', quality=88)
print('mean difference %.2f, worst %s' % (np.mean([r[1] for r in rows]), [(t, round(m, 1)) for t, m, _ in worst[:5]]))
if os.environ.get('CROSS') == '1':
    off = {}
    for t in ticks:
        c = [(np.abs(small[t][1] - small[u][0]).mean(), u - t) for u in range(t - 3, t + 4) if u in small]
        off[min(c)[1]] = off.get(min(c)[1], 0) + 1
    print('best match offsets (original tick - port tick):', dict(sorted(off.items())))
for f in glob.glob(tmp + '/*.png'):
    os.remove(f)
os.rmdir(tmp)
