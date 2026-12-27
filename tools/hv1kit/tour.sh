#!/bin/bash
# tour.sh <vpk> [name] [tree] (round HV1): one boot for every gate: Load Game at the shrine; the fresh wall grab (SOTC_GRAB_AT); Agro mounted in
# the field and ridden; down; Valus to the kill. Only the test aids that are in the game (docs/release_config.md: off unless set).
# -> runs/<name>/, <name>.verdict (grab held, mounted, rode, boss dead, Unhandled, not finite, last frame; PASS / FAIL), sheets/<name>.jpg
#
# NOT A USABLE GATE YET (one run, docs/hv1.md): "ahead" + TRIANGLE did not mount him; "Valus dead" is missed when the save question comes first (the
# list is not printed there: look at the sheet); "finite" fails on every build, Wander's x reads nan while he grips Valus.
#
# How the parts share one run:
#  - SOTC_RIDE_STEER is NOT used: while it is set it clears SOTC_GRAB_AT's stick and buttons every step. Agro is put 4 units ahead of the running
#    Wander instead ("ahead", ride7's way) and TRIANGLE beats mount him; entries once he rides are skipped (?f0=0 = on foot).
#  - SOTC_GRAB_AT gets 99 tries: after its last try it would keep R1 and the stick held. Teleported away from the vines it only steers him
#    (running, which "ahead" needs) and lets go of everything while he reads a local place (on Agro, gripping Valus). Its later VOID lines are
#    expected; the grab counts tries that ended before the teleport to the field.
#  - Teleports are skipped while he rides, so TRIANGLE is repeated until he is down before Valus.
K=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/hv1-kit; SH=$K/../shared
cd $K; . ./seen.inc
V=$1; N=${2:-tour}; T=${3:-ha}; case $V in /*) ;; *) V=$K/$V;; esac
seen $T ${SEENV:-0.4.0}
eval "$(python3 - <<'E'
FIELD, MOUNT, DOWN, BOSS, END = 3000, 3200, 5000, 5400, 17000
i = ("300v:START:12;+120v:START:12;+120v:START:12;+120v:START:12;+150v:CROSS:8:r90;@3d:WAIT;+300v@5:CROSS:8;+600v@5:START:12").split(';')
t = ["2000:301.07,3.62,-288.05,3.14159,10.94,11.56h60", f"{FIELD}:182.26,0,333.6,0,6,0h120"]
for n in range(16):                                      # mounting: Agro ahead, four TRIANGLE beats
    f = MOUNT + 100 * n
    t.append(f"{f}:ahead,4,1.57")
    i += [f"{f + d}?f0=0:TRIANGLE:5" for d in (8, 20, 32, 44)]
ride = ["@f0=1:WAIT", "+60v:LS_UP:560v"] + ["+40v:CROSS:4"] * 14 + ["+24v:LS_LEFT:24v", "+24v:LS_UP:560v"] + ["+40v:CROSS:4"] * 14
i += ride
i.append(f"{DOWN}:TRIANGLE:8:r150@f0=0")
t += [f"{BOSS}:active0", f"{BOSS + 60}:boss0h600", f"{BOSS + 70}:list"]
f, k = BOSS + 800, 0
while f < END:                                           # mg11-kit's tp_bossn / in_bossn2, moved by BOSS - 5000
    t.append(f"{f}:ptrack,0,{(6, 10, 14, 18, 22)[k % 5]},0,30,560")
    if k % 5 == 2:
        t.append(f"{f + 400}:blife3")
    i += [f"{f}:R1:590"] + [f"{f + d}:SQUARE:40" for d in (20, 170, 320, 470)] + [f"{f + 300}:LS_UP:120"]
    f, k = f + 600, k + 1
t += [f"{f}:list" for f in range(9000, 20000, 500)]      # (the table's flag +20 of boss 0: 1 = he is dead)
t.sort(key=lambda e: int(e.split(':')[0]))
print(f"IN='{';'.join(i)}'; TP='{';'.join(t)}'")
E
)"
export IN MCD=$K/Mcd001-console.ps2 SETTINGS=${SETTINGS:-$K/settings-haze.cfg} SHOTS_FROM=50 SHOTS_EVERY=${SHOTS_EVERY:-5} MHZ=240 NOSND=${NOSND-} T3=$T
bash $SH/v3klock.sh bash $SH/slot.sh bash $K/v3k.sh $V $N ${SECS:-480} "SOTC_TELEPORT=$TP" SOTC_GRAB_AT=2105,-299.0,289.4,-290,290.5,99 \
  SOTC_TELEPORT_PROBE_BOSS=1 SOTC_POS_LOG=30 SOTC_AUDIO_LOG=0 SOTC_FRAME_LOG=1 > $N.out 2>&1
python3 - $N <<'E' | tee $N.verdict
import re, sys
n = sys.argv[1]
L = open(f'runs/{n}/err.txt', errors='ignore').read().splitlines()
held = [m for l in L for m in [re.match(r'\[grab\] try \d+: .* held (\d+) of 200 .*frames (\d+)-(\d+)', l)] if m and int(m[3]) < 3000]
good = sum(int(m[1]) >= 150 for m in held)
up = [int(m[1]) for l in L for m in [re.match(r'\[ride\] frame (\d+): mounted', l)] if m]
down = [int(m[1]) for l in L for m in [re.match(r'\[ride\] frame (\d+): on foot', l)] if m]
off = next((d for d in down if up and d > up[0]), None)
clear = [m[1] for l in L for m in [re.search(r'boss 0 flags .* \+20 \d+=(\d)', l)] if m]
seen = [int(m[1]) for l in L for m in [re.match(r'\[tprobe\] frame (\d+): boss handle [1-9]', l)] if m]
frames = [int(m[1]) for l in L for m in [re.match(r'\[frame\] (?:each |slow )?(\d+)', l)] if m]
unh = sum('Unhandled' in l for l in L)
nan = sum(bool(re.search(r'(?<![a-z])-?(nan|inf)(?![a-z])', l)) for l in L if l.startswith(('[pos]', '[tpos]', '[tprobe]', '[teleport]', '[ride]')))
last = frames[-1] if frames else 0
rode = (off or last) - up[0] if up else 0
dead = '1' in clear
r = {'grab': good >= 2, 'mounted': bool(up), 'rode': rode >= 300, 'Valus dead': dead, 'Unhandled 0': unh == 0, 'finite': nan == 0}
print('PASS' if all(r.values()) else 'FAIL: ' + ', '.join(k for k, v in r.items() if not v))
print(f'grab: {good} of {len(held)} tries held 150 frames or more ({[int(m[1]) for m in held]})')
print(f'mounted at {up[0] if up else None}, down at {off}, rode {rode} frames')
print(f'Valus: seen in frames {seen[0] if seen else None}-{seen[-1] if seen else None}, dead flag {clear}')
print(f'Unhandled {unh}, not finite {nan}, last frame {last}')
E
bash msheet.sh $N 48 400
