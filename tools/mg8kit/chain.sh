#!/bin/bash
# chain.sh <B> (round MG8, MG7's re-ordered): the merge's Vita3K tests (valmg8.sh), two Vita3K at most at once:
#   first (b) the save run ALONE on tree mg8b (MG7's open point: its save run stalled ~55 s after the arena teleport while the host
#   load rose 16 -> 27 with the boss run beside it; here nothing of this kit runs beside it);
#   then tree mg8: (a) the boss route, then (b) the Load Game boot from the card the save run wrote; tree mg8b: (c) the PF13 check.
# chain-<B>.done when all end; `touch stop` in the kit stops before the next run.
W=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/mg8-kit
cd $W; B=$1; rm -f chain-$B.done; echo $$ > chain.pid
T3=mg8b bash valmg8.sh $B save
[ -f stop ] || { T3=mg8b bash valmg8.sh $B pf13 & }
P=$!
sleep 30   # (the two Vita3K starts apart)
[ -f stop ] || T3=mg8 bash valmg8.sh $B boss
[ -f stop ] || T3=mg8 bash valmg8.sh $B load
wait $P
touch chain-$B.done
