#!/bin/bash
# burst.sh <run> <tree> <at s> [count] (round MG12, SP7's; waits up to 3 600 s for the run's Vita3K: the lane's run may queue on the shared locks): <at> seconds after the tree's Vita3K appears, <count> (15) window captures as fast as
# screencapture goes (a few frames apart) into runs/<run>/burst_<at>_NN.png, to see frame-to-frame lighting changes.
K=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/mg12-kit
R=$1; TREE=$2; AT=$3; N=${4:-15}
# (the Vita3K process itself, anchored as v3k.sh's: a loose pattern also matched the wrapper shell, whose pid has no window)
mine() { pgrep -f "^[^ ]*/Vita3K -c /Users/flaviohenrique/Documents/workspace/games/vita3k-celosia-$TREE/config.yml -r CELO00001" | head -1; }
for _ in $(seq 1 3600); do p=$(mine); [ -n "$p" ] && break; sleep 1; done
[ -n "$p" ] || exit 1
sleep $AT
for _ in $(seq 1 30); do [ -x $K/runs/$R/.winid ] && break; sleep 1; done
w=$($K/runs/$R/.winid "$p")
echo "burst $R at $AT: pid $p window $w" >> $K/runs/$R/burst.log
[ -n "$w" ] && [ "$w" != 0 ] || exit 1
for i in $(seq -w 1 $N); do screencapture -x -o -l"$w" $K/runs/$R/burst_${AT}_$i.png; done
