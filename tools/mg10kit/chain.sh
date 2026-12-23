#!/bin/bash
# chain.sh <B> (round MG10, MG8's re-ordered): the merge's Vita3K tests (valmg10.sh), two Vita3K at most at once:
#   (b) the save run ALONE on tree mg10b; then (a) the boss route ALONE on tree mg10 (it gives the fps: valmg10.sh holds it until the 1-min
#   load is under 13); then (c) the PF13 check on tree mg10b beside (b) the Load Game boot from the save run's card on tree mg10.
# chain-<B>.done when all end; `touch stop` in the kit stops before the next run.
W=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/mg10-kit
cd $W; B=$1; rm -f chain-$B.done; echo $$ > chain.pid
T3=mg10b bash valmg10.sh $B save
[ -f stop ] || T3=mg10 bash valmg10.sh $B boss
[ -f stop ] || { T3=mg10b bash valmg10.sh $B pf13 & }
P=$!
sleep 30   # (the two Vita3K starts apart)
[ -f stop ] || T3=mg10 bash valmg10.sh $B load
wait $P
touch chain-$B.done
