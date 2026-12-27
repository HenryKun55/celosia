#!/bin/bash
# ledge.sh <set> <runs> <teleport> <build> [<build> ...] [-- KEY=VAL ...] (round SQ1): the ride's input from a place just before the cliff west of the
# ride's usual way (world -280, 14, 14 units down), the builds taking turns, until each has <runs> mounted runs (void runs are repeated, 3 x at most).
# -> runs/<set>_<build>_<n>/, <set>.txt (ledge.py), <set>.done
K=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/dx1-kit; cd $K
S=$1; R=$2; TP=$3; shift 3
BS=(); while [ $# -gt 0 ] && [ "$1" != -- ]; do BS+=($1); shift; done; shift
rm -f $S.done $S.void
for n in $(seq 1 $R); do for b in "${BS[@]}"; do for t in 1 2 3; do
    r=${S}_${b}_$n; rm -f $r.done $r.out
    PROFOFF=1 NOSND= SETTINGS=$K/settings-haze.cfg SHOTS_EVERY=${EVERY:-2} SHOTS_FROM=${FROM:-62} SNAPS="60 ${SECS:-112}" bash prof.sh $b ride $r ${TR:-db} SOTC_POS_LOG=5 SOTC_TELEPORT=$TP "$@"
    grep -aq '^\[ride\].*mounted' runs/$r/err.txt && break
    echo "$r try $t: never mounted" >> $S.void
done; done; python3 ledge.py runs/${S}_*/err.txt > $S.txt 2>&1; done
touch $S.done
