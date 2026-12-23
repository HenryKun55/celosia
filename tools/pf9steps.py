#!/usr/bin/env python3
"""pf9steps.py err.txt --elf ELF [--frames A-B] [--top N]: round PF9's sampler view of the display walk.

A run with SOTC_PROF129=1 on a PF9 build: each [prof129] sample carries the walk's step (pf9_draw.h, bits 16..23 of the e
lines' zone field). Prints the game thread's samples by step (running samples only; waits apart), each step's share of the
running samples and its ms a frame (share x the windows' wall time / their frames), then each step's top functions (the
guest pc's native or recompiled function, as tools/prof129.py names them) and the hook's zones inside it.
"""
import argparse, importlib.util, os, sys
from collections import Counter, defaultdict

spec = importlib.util.spec_from_file_location('prof129', os.path.join(os.path.dirname(os.path.abspath(__file__)), 'prof129.py'))
P = importlib.util.module_from_spec(spec)
spec.loader.exec_module(P)

STEPS = {0: 'outside the walk', 1: 'walk: update half', 2: 'draw half: loop', 3: 'draw half: lock (journal)', 4: 'draw half: lights callback',
         5: 'draw half: DispLayoutObjModel head', 6: 'draw half: solidDisp', 7: 'draw half: skin palette (dispSkinned)', 8: 'draw half: strips',
         9: 'draw half: cloth meshes', 10: 'draw half: other layout draw', 11: 'draw half: geodisp draw', 12: 'walk: journal applied',
         13: 'walk: after the draw half'}


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('err'); ap.add_argument('--elf', required=True)
    ap.add_argument('--windows'); ap.add_argument('--t'); ap.add_argument('--frames')
    ap.add_argument('--top', type=int, default=12)
    args = ap.parse_args()
    A, N, gstart, gname, anchor = P.load_elf(args.elf)
    start, wins, sel = P.parse(args.err, args)
    if not sel:
        sys.exit(f'no [prof129] windows selected ({len(wins)} in the file)')
    import bisect

    def guest_of(pc):
        i = bisect.bisect_right(gstart, pc) - 1
        return (gstart[i], gname[i]) if i >= 0 else (0, '?')
    native_of = {}
    for w in sel:
        for pc, off in w['h'].items():
            n = P.host_name(A, N, anchor + off) if off else ''
            if n and '_0x' not in n:
                native_of[pc] = n

    def func(pc):
        if pc == 0:
            return '(no pc)'
        if pc in native_of:
            return P.short(native_of[pc])
        s, gn = guest_of(pc)
        if s in native_of:
            return P.short(native_of[s])
        return f'{gn} @{s:x}'
    wall = 0.0; frames = 0; total = 0
    run = Counter(); wait = Counter(); fn = defaultdict(Counter); hz = defaultdict(Counter)
    for w in sel:
        i = wins.index(w)
        wall += w['t'] - (wins[i - 1]['t'] if i > 0 else 0.0)
        frames += w['f1'] - w['f0']
        for pc, ra, n, s, z in w['e']:
            total += n
            step = (z >> 16) & 0xFF
            if s == 0:
                run[step] += n
                fn[step][func(pc)] += n
                if z & 0xFFFF:
                    hz[step]['%x' % (z & 0xFFFF)] += n
            else:
                wait[step] += n
    ms = wall * 1000.0 / frames if frames else 0.0
    allrun = sum(run.values())
    print(f'windows {len(sel)}, frames {frames}, wall {wall:.1f} s ({ms:.2f} ms a frame), samples {total}, running {allrun}')
    print('step | running samples | % of all samples | ms a frame | waits')
    for k in sorted(set(run) | set(wait)):
        print(f'{STEPS.get(k, k)} | {run[k]} | {100.0 * run[k] / total:.2f}% | {ms * run[k] / total:.2f} | {wait[k]}')
    draw = sum(run[k] for k in range(2, 12))
    print(f'draw half (steps 2-11): {draw} samples, {100.0 * draw / total:.2f}% , {ms * draw / total:.2f} ms a frame')
    for k in sorted(run, key=lambda k: -run[k]):
        if k == 0 or run[k] < 0.002 * total:
            continue
        print(f'\n== {STEPS.get(k, k)}: {run[k]} samples ({ms * run[k] / total:.2f} ms a frame)')
        for f, n in fn[k].most_common(args.top):
            print(f'  {100.0 * n / run[k]:5.1f}%  {ms * n / total:.3f} ms  {f}')
        if hz[k]:
            print('  zones: ' + ', '.join(f'{z} {100.0 * n / run[k]:.1f}%' for z, n in hz[k].most_common(8)))


if __name__ == '__main__':
    main()
