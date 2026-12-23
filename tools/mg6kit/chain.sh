#!/bin/bash
# chain.sh <B> (round MG6): the merge's Vita3K tests (valmg6.sh) in two trees, two Vita3K at most at once:
#   tree mg6:  (a) the boss route, then (b) the Load Game boot from the card the save run wrote (waits for it);
#   tree mg6b: (b) the save run, then (c) the PF13 check.
# chain-<B>.done when all end; `touch stop` in the kit stops before the next run.
W=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/mg6-kit
cd $W; B=$1; rm -f chain-$B.done; echo $$ > chain.pid
( T3=mg6b bash valmg6.sh $B save; [ -f stop ] || T3=mg6b bash valmg6.sh $B pf13 ) &
P=$!
sleep 30   # (the two Vita3K starts apart)
T3=mg6 bash valmg6.sh $B boss
while [ ! -f val-$B-save.done ] && [ ! -f stop ]; do sleep 10; done
[ -f stop ] || T3=mg6 bash valmg6.sh $B load
wait $P
touch chain-$B.done
