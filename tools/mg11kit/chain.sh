#!/bin/bash
# chain.sh <B> (round MG11; MG10's): the merge's checks in Vita3K, two at once (shared/v3klock.sh: 2 for all rounds), one lane a tree:
#   lane mg11:  (d) the fresh R1 wall grab (grab.sh, 240 s), (a) the boss / colossus-1 route (valmg11.sh boss), the grab again
#               (SFX=b: 120 s, a shot every second)
#   lane mg11b: (c) the save run (valmg11.sh save), the Load Game boot from its card (valmg11.sh load), PF13, then recplay.sh (MG11:
#               a recorded session, its replay, an old recording replayed)
# chain-<B>.done when both lanes end; `touch stop` in the kit stops before the next run.
W=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/mg11-kit
cd $W; B=$1; rm -f chain-$B.done; echo $$ > chain.pid
( bash grab.sh $B mg11; [ -f stop ] || T3=mg11 bash valmg11.sh $B boss; [ -f stop ] || SFX=b SHOTS_FROM=60 SHOTS_EVERY=1 bash grab.sh $B mg11 120 ) & A=$!
sleep 20
( T3=mg11b bash valmg11.sh $B save; [ -f stop ] || T3=mg11b bash valmg11.sh $B load; [ -f stop ] || T3=mg11b bash valmg11.sh $B pf13
  [ -f stop ] || bash recplay.sh $B mg11b ) & P=$!
wait $A $P
touch chain-$B.done
