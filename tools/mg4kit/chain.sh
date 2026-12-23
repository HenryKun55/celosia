#!/bin/bash
# chain.sh <B> (round MG4): the merge's three Vita3K tests (valmg4.sh), in two trees: tree mg4 runs (a) the boss route, then (b) the
# save + Load Game test; tree mg4b runs (c) the PF13 check alone, in parallel with (a). chain-<B>.done when all three end;
# `touch stop` in the kit stops before the next run.
W=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/mg4-kit
cd $W; B=$1; rm -f chain-$B.done; echo $$ > chain.pid
( T3=mg4b bash valmg4.sh $B pf13 ) &
P=$!
sleep 30   # (the two Vita3K starts apart)
T3=mg4 bash valmg4.sh $B boss
[ -f stop ] || T3=mg4 bash valmg4.sh $B save
wait $P
touch chain-$B.done
