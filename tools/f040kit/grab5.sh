#!/bin/bash
# grab5.sh <vpk> <name> <tree> (release 0.4.0): hang2.sh's wall, Wander steered into it all the time and a jump + R1 (200 frames) six times. A real
# hold is a run of [pos] lines in the wall's local reading (|p| < 2) of 60 frames or more: the ~30 frames at (-0.6, -0.3, -0.4) are only the
# landing of a jump on the spot (it reads the same facing any way), which hang2.sh took for a short grab.
cd /Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/f040-kit; N=$2
G=""; for f in 2160 2400 2640 2880 3120 3360; do G="$G;$f:TRIANGLE:8;$((f+4)):R1:200"; done
G=${G#;} SECS=${SECS:-120} SHOTS_FROM=48 bash hang3.sh $1 $N $3 > /dev/null
awk '/^\[pos\] frame/ && NF>=19 && $3>=2150 { l=($9*$9+$10*$10+$11*$11<4); if(l){if(!s)s=$3; e=$3} else {if(s && e-s>=60) printf "HOLD %d-%d (%d frames), then at %.1f %.1f %.1f; ",s,e,e-s,$9,$10,$11; s=0}
 if(!l){d=sqrt(($9+301)^2+($11-288)^2); if(d>m)m=d; if($10>t)t=$10}} END{printf "highest %.1f farthest %.1f\n",t,m}' runs/$N/err.txt > $N.verdict
echo "unh $(grep -ac Unhandled runs/$N/err.txt)" >> $N.verdict
