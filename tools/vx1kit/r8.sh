#!/bin/bash
# r8.sh (round VX1): the port runs of the side-by-side videos, one after another (they share one Vita3K tree): v4 = all fixes, v1 = 0.6.3 + tools.
# j1 (v4's High swim) was started by the chain before this one. v3's runs (sv4, i0, ih, ia) are not used: its haze fix also undid the blend of
# every other quad after it. No Medium "before" (the coordinator's order: a shorter queue).
cd /Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/vx1-kit; . ./swim.inc; export MHZ=500
ST=$(python3 -I -c "print(','.join(map(str,list(range(5352,5384))+[5440,6240,6640,6660])))")
IT=$(python3 -I -c "print(','.join(map(str,range(5352,5384))))")
DT=$(python3 -I -c "print(','.join(map(str,sorted(set(map(int,open('demo.ticks').read().split(',')))|set(range(3500,3561))))))")
swim() { TICKS=${TT:-$ST} bash vitarep.sh $1 swim $2 1500 1300 0 0 1 "${@:3}" "${SW[@]}"; }
demo() { TICKS=$DT bash vitarep.sh $1 demo $2 3000 1100 0 0 1 "${@:3}"; }
until [ -f j1.done ]; do sleep 5; done; sleep 5
TT=$IT swim v4 jh settings-high.cfg SOTC_GLOW_VITA=2 SOTC_HY2=2 SOTC_HAZE_BLEND=0
touch r8a.done
demo v4 dvh settings-high.cfg SOTC_GLOW_VITA=2
demo v1 dbh settings-high.cfg SOTC_GLOW_VITA=2
touch r8b.done
demo v4 dvm settings-user.cfg
swim v4 sm4 settings-user.cfg
touch r8.done
