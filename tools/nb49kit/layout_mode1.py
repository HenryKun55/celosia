# layout_mode1.py (round NB49): tools/nb49_layout_check.py's world in mode 1 (EE float mode) as 50 chunks of 200 cases (seeds 49000+i):
# the check's own 2-job run dies at its alarm in mode 1 on both the old and the new text (a long-run hang of the world, not of the code).
# Run from the worktree root inside shared/slot.sh; N=chunks, MUT=mutant, MODE=0 or 1 (default 1). Mode 0 in one 20 000-case job dies at the alarm too.
import sys, os, subprocess, tempfile
sys.path.insert(0, 'tools'); sys.argv=['x']
import nb49_layout_check as C, nb42_kit as K
from concurrent.futures import ThreadPoolExecutor
with tempfile.TemporaryDirectory() as d:
    exe, cmd, inc = K.build(C, d, int(os.environ.get('MUT','0')), '-O1')
    def one(i):
        try:
            r = subprocess.run([exe, '200', str(49000 + i), os.environ.get('MODE', '1'), '0', '-1'], capture_output=True, text=True, timeout=60)
            res = [l for l in r.stdout.splitlines() if l.startswith('RESULT')]
            diffs = [l for l in r.stdout.splitlines() if l.startswith('DIFF')][:2]
            return (i, 'ok', res[0] if res else 'rc%d' % r.returncode, diffs)
        except subprocess.TimeoutExpired:
            return (i, 'hang', '', [])
    tot = [0, 0]; hang = []
    with ThreadPoolExecutor(1) as ex:
        for i, st, res, diffs in ex.map(one, range(int(os.environ.get('N', '50')))):
            if st == 'hang' or not res.startswith('RESULT'): hang.append((i, res)); continue
            f = res.split(); tot[0] += int(f[1]); tot[1] += int(f[2])
            for x in diffs: print(i, x)
    print('mode ' + os.environ.get('MODE', '1') + ' chunks: %d cases, %d differ; hung/died chunks %s' % (tot[0], tot[1], hang))
