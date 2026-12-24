#!/bin/bash
# chain.sh <B> (round MG11; MG10's): the merge's checks in Vita3K, two at once (shared/v3klock.sh: 2 for all rounds), one lane a tree:
#   lane sp7:  (d) the fresh R1 wall grab (grab.sh, 240 s), (a) the boss / colossus-1 route (valsp7.sh boss), the grab again
#               (SFX=b: 120 s, a shot every second)
#   lane sp7b: (c) the save run (valsp7.sh save), the Load Game boot from its card (valsp7.sh load), PF13, then recplay.sh (MG11:
#               a recorded session, its replay, an old recording replayed)
# chain-<B>.done when both lanes end; `touch stop` in the kit stops before the next run.
W=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/sp7-kit
cd $W; B=$1; rm -f chain-$B.done; echo $$ > chain.pid
( bash grab.sh $B sp7; [ -f stop ] || T3=sp7 bash valsp7.sh $B boss; [ -f stop ] || SFX=b SHOTS_FROM=60 SHOTS_EVERY=1 bash grab.sh $B sp7 120 ) & A=$!
sleep 20
( T3=sp7b bash valsp7.sh $B save; [ -f stop ] || T3=sp7b bash valsp7.sh $B load; [ -f stop ] || T3=sp7b bash valsp7.sh $B pf13
  [ -f stop ] || bash recplay.sh $B sp7b ) & P=$!
wait $A $P
touch chain-$B.done
