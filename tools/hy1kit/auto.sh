#!/bin/bash
# auto.sh <vpk> <name> (round HY2): one Hydrus run with the GPU's busy time made up twice (SOTC_HY2_FAKE): the picture gets small and full again
# once above his lake (frames ~2155 / ~2450) and once under water with the HUD on (~3015 / ~3270), both filmed. FULLIN: hyd.sh's, plus the
# weapon changed every 90 vblanks (the HUD stays up).
W=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/hy1-kit
cd $W; V=$1; N=$2
bash vidat.sh $N ha 2100 19 a &
bash vidat.sh $N ha 2940 22 b &
export FULLIN="300v:START:12;+120v:START:12;+120v:START:12;+120v:START:12;+150v:CROSS:8:r90;@3d:WAIT;+300v@5:CROSS:8"
for _ in $(seq 1 45); do FULLIN="$FULLIN;+90v:RIGHT:6"; done
sed 's/^export FULLIN=.*$//' hyd.sh > hyd-auto.sh
bash hyd-auto.sh $V $N 125 "SOTC_HY2_FAKE=2150,2190,60;3010,3040,60" SOTC_POS_LOG=20
wait
