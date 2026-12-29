#!/bin/bash
# combined.sh <vpk name> <run name> <secs> [K=V ...] (round PN1): one run for everything: Load Game (Hydrus next), Wander steered to Agro on
# the plain, mounts and rides (f040kit's ride inputs, cut), then at game frame 4500 Hydrus' lake, woken, Wander swimming beside him.
W=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/pn1-kit; cd $W; V=$1; N=$2; S=$3; shift 3; rm -f $N.done
R=$(python3 - <<'P'
import re
s=open('/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/f040-kit/in_ride.txt').read().strip().split(';')
print(';'.join(e for e in s if not (re.match(r'\+(\d+)v@8',e) and int(re.match(r'\+(\d+)v@8',e)[1])>=3600)))
P
)
F=";6640:LS_UP:300;6990:LS_LEFT:60;7090:LS_UP:300;7440:LS_RIGHT:60;7540:LS_UP:300;7890:LS_LEFT:60;7990:LS_UP:300;8340:LS_LEFT:60;8440:LS_UP:300"
export FULLIN="$R$F" MCD=$W/Mcd001-hydrus.ps2 SETTINGS=$W/settings-user.cfg NOTES=0.6.3 SHOTS_FROM=60 SHOTS_EVERY=8
bash route.sh $W/$V.vpk $N ha $S "" "SOTC_TELEPORT=2000:182.26,0,333.6,0,6,0h120;4500:boss6h300;4890:bootflag6;4910:bdemo;6540:-930,25,1993,0,20,20h0" \
  SOTC_RIDE_STEER=2130 SOTC_TELEPORT_PROBE_BOSS=1 SOTC_TELEPORT_NOAGRO=1 SOTC_POS_LOG=60 SOTC_EMULATOR=0 SOTC_PN1_MOTION=2 "$@"
touch $N.done
