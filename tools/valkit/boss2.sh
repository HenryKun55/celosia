#!/bin/bash
# (PF1: INB / TPB name the route files; in_boss8 / tp_boss8: KILL_AT=7600 mkboss.py; in_boss8s: + DOWN, CROSS, UP, CROSS every 600 frames from 11 000 (after most kills; in solo_s1_m10n the presses from 9 500 came during the collapse and the tendrils never started: likely the cause): "No" at the save prompt, "Yes" to going on without saving, then the shrine)
# (PF1: tp_boss9 = tp_boss8 without the ptrack drops after the 8 200 block (they end at 8 760): in 3 failed m10n / pf1 runs the collapse
# came and a later drop put Wander back on the dead body and the tendrils never started: likely the drops)
# boss.sh <tree> <vpk> <name> [secs] [K=V...]: NB10's boss route (mkboss.py: Load Game from the console card's copy Mcd001-m7, Valus active,
# Wander dropped on him, grip / stab, blife3 + bkill + pstab from frame 11 600 -> the kill, the tendrils, the white-out, the shrine), one
# Vita3K tree of this round, 240 MHz, muted, shots every SHOTS_EVERY (5) s, load-gated (1-min load < 24). <name>.out / .done
W=/Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/agent-a715fd755b062f34b/build/agent-scratch/nb26
cd $W; . ./seen.inc; . ./sum.inc
T=$1; V=$2; N=$3; S=${4:-1500}; shift 4
case $V in /*) ;; *) V=$W/$V;; esac
seen $T
# (NB11: no load gate: correctness runs)
export MHZ=240
T3=$T MCD=$W/Mcd001-m7.ps2 SETTINGS=${SETTINGS:-$W/settings-console.cfg} SHOTS_FROM=${SHOTS_FROM:-60} SHOTS_EVERY=${SHOTS_EVERY:-5} ./one.sh file:$W/${INB:-in_boss.txt} $V $N $S "SOTC_TELEPORT=$(cat $W/${TPB:-tp_boss.txt})" SOTC_TELEPORT_PROBE_BOSS=1 SOTC_POS_LOG=60 SOTC_FRAME_SLOW_MS=34 SOTC_BODY_SHADOWS=1 "$@"
sum $N val.log
