#!/bin/bash
# chain.sh <B> (round MG10): the release checks in Vita3K, two at once (the user's cap for this round), one lane a tree:
#   lane mg10:  (d) the fresh R1 wall grab (grab.sh), then (a) the boss / colossus-1 route (valmg10.sh boss)
#   lane mg10b: (c) the save run (valmg10.sh save), then the Load Game boot from its card (valmg10.sh load), then PF13
# chain-<B>.done when both lanes end; `touch stop` in the kit stops before the next run.
W=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/mg10-kit
cd $W; B=$1; rm -f chain-$B.done; echo $$ > chain.pid
( bash grab.sh $B mg10; [ -f stop ] || T3=mg10 bash valmg10.sh $B boss ) & A=$!
sleep 20
( T3=mg10b bash valmg10.sh $B save; [ -f stop ] || T3=mg10b bash valmg10.sh $B load; [ -f stop ] || T3=mg10b bash valmg10.sh $B pf13 ) & P=$!
wait $A $P
touch chain-$B.done
