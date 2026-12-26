#!/bin/bash
# chain5.sh (round WL1): the camera's time step. dt_*: a value of it forced every 97 frames (00000000 zero, 00000001 a denormal, 00800000 the
# smallest normal, 3089705f 1e-9) while riding; then six rides out of the shrine without a teleport (chain3.sh) and ride_f3's own route ten times.
K=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/wl1-kit
cd $K; rm -f chain5.done; until [ -f bf-w1t.done ]; do sleep 5; done; echo "2000:165,0,165,0,6,0h120" > tp_east.txt
for b in 00000000 00000001 00800000 3089705f; do
  TP=tp_east.txt AT=-150,-166,0 WAIT=5 EVERY=10 bash cycle.sh w1t.vpk dt_$b 150 3 SOTC_WL1_DT=$b,97; cat dt_$b.verdict; grep -a '\[wl1d\]' runs/dt_$b/err.txt | cut -c1-160 | tail -4
done
sed 's/w1p/w1t/g' chain3.sh > chain3t.sh; touch bf-w1p.done; bash chain3t.sh
for i in 0 1 2 3 4 5 6 7 8 9; do bash cycle.sh w1t.vpk r_$i 120 1 SOTC_WL1_CYCLE=99999999,1,1; cat r_$i.verdict; grep -a '\[wl1d\]' runs/r_$i/err.txt | cut -c1-160 | tail -2; done
touch chain5.done
