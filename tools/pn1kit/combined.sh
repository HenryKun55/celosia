#!/bin/bash
# combined.sh <vpk name> <run name> <secs> [K=V ...] (round PN1): one run for everything: Load Game (Hydrus next), his lake, woken, Wander
# swimming (mi1kit's fight.sh), then at game frame 6900 the plain with Agro (steered to him from 7030; in run c3 he never mounted).
W=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/pn1-kit; cd $W; V=$1; N=$2; S=$3; shift 3; rm -f $N.done
R="300v:START:12;+120v:START:12;+120v:START:12;+120v:START:12;+150v:CROSS:8:r90;@3d:WAIT;+300v@5:CROSS:8"
RIDE=$(python3 - <<'P'
print(';'.join('%d:%s'%(f,b) for f in range(7600,10200,600) for b in ('LS_UP:500','CROSS:4')) + ''.join(';%d:CROSS:4'%f for f in range(7640,10200,40) if f%600!=400))
P
)
F=";4150:LS_UP:300;4500:LS_LEFT:60;4600:LS_UP:300;4950:LS_RIGHT:60;5050:LS_UP:300;5400:LS_LEFT:60;5500:LS_UP:300;5850:LS_LEFT:60;5950:LS_UP:300;6300:LS_LEFT:60"
export FULLIN="$R$F;$RIDE" MCD=$W/Mcd001-hydrus.ps2 SETTINGS=$W/settings-user.cfg NOTES=0.6.3 SHOTS_FROM=60 SHOTS_EVERY=8
bash route.sh $W/$V.vpk $N ha $S "" "SOTC_TELEPORT=2010:boss6h300;2400:bootflag6;2420:bdemo;4050:-930,25,1993,0,20,20h0;6900:182.26,0,333.6,0,6,0h120" \
  SOTC_RIDE_STEER=7030 SOTC_TELEPORT_PROBE_BOSS=1 SOTC_POS_LOG=60 SOTC_EMULATOR=0 SOTC_PN1_MOTION=2 "$@"
touch $N.done
