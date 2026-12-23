#!/bin/bash
# boot.sh <name>: (round ZL15) zl15a Load Game boot, 222 MHz, 120 s, shots every 30 s from 60 s; v3klock + one heavy slot + memcap 5 120 MB
SH=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/shared; W=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/zl15-kit/vk
cd $W; export MHZ=222 T3=zl15 SHOTS_EVERY=30 SHOTS_FROM=60
bash $SH/v3klock.sh bash $SH/slot.sh env ZL2_SLOT=1 CAP_MB=5120 bash $SH/memcap.sh bash run.sh shrine $W/zl15a.vpk $1 120 > $1.nohup 2>&1
touch $1.done
