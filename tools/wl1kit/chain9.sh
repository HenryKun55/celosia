#!/bin/bash
# chain9.sh (round WL1): out of the shrine WITHOUT a teleport (chain8.sh's walk), then to and fro over z = -216, where the game itself
# changes the variation 2 <-> 0 (w_1): n_1..n_4; n_5, n_6: on past x = -150 and back.
K=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/wl1-kit
cd $K; rm -f chain9.done
WALK="-295.4,-281.8;-291.5,-284;-286.8,-283;-285.7,-279.5;-284.6,-272;-283.7,-266.5;-283.2,-261.5;-274.6,-253.4;-262,-242.5"
P="-255,-190;-255,-240"; P="$P;$P;$P;$P;$P;$P;$P;$P;$P;$P;$P;$P"
FAR="-255,-190;-200,-180;-110,-166;-200,-180;-255,-190;-255,-240"; FAR="$FAR;$FAR;$FAR;$FAR"
for i in 1 2 3 4 5 6; do p=$P; [ $i -ge 5 ] && p=$FAR
  EVERY=10 bash out.sh w1w.vpk n_$i 400 "$p" "SOTC_WL1_WALK=$WALK" SOTC_WL1_GAIT=20,8
  cat n_$i.verdict | cut -c1-200 | head -4; echo "n_$i: changes while riding $(grep -ac '\[wl1\].*variation [02] -> [02], riding' runs/n_$i/err.txt)"
done
touch chain9.done
