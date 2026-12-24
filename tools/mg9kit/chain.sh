#!/bin/bash
# chain.sh <B> (round MG9, MG8's re-ordered): the merge's Vita3K tests (valmg9.sh), two Vita3K at most at once:
#   (b) the save run ALONE on tree mg9b; then (a) the boss route ALONE on tree mg9 (it gives the fps: valmg9.sh holds it until the 1-min
#   load is under 13); then (c) the PF13 check on tree mg9b beside (b) the Load Game boot from the save run's card on tree mg9.
# chain-<B>.done when all end; `touch stop` in the kit stops before the next run.
W=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/mg9-kit
cd $W; B=$1; rm -f chain-$B.done; echo $$ > chain.pid
T3=mg9b bash valmg9.sh $B save
[ -f stop ] || T3=mg9 bash valmg9.sh $B boss
[ -f stop ] || { T3=mg9b bash valmg9.sh $B pf13 & }
P=$!
sleep 30   # (the two Vita3K starts apart)
[ -f stop ] || T3=mg9 bash valmg9.sh $B load
wait $P
touch chain-$B.done
