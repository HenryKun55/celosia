#!/bin/bash
K=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/render1-kit; cd $K; rm -f round2.done
bash ab.sh mg6a r1a ab2
for r in "r1d0b d2_r1d0b" "r1d2 d2_r1d2"; do set -- $r; bash prof.sh $1.vpk $2 120 "75 115" > /dev/null 2>&1; mv prof/$2.prof* prof/keep/; done
touch round2.done
