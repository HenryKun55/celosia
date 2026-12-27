#!/bin/bash
# edges.sh <set> <runs> <SOTC_RIDE_LEDGE value, or way:<SOTC_RIDE_WAY value>> <build>[:KEY=VAL] ... (round SQ1 / WL2): the ride (its usual teleport and input),
# then Agro steered over the same cliff; the builds take turns until each has <runs> runs with at least one try (6 tries each; early.sh ends a run
# that never mounted or has its answer). END: the pattern that ends a run. -> runs/<set>_<build>_<n>/, <set>.txt, <set>.void, <set>.done
K=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/dx1-kit; cd $K
S=$1; R=$2; D=$3; shift 3; TR=${TR:-db}
case "$D" in way:*) V=SOTC_RIDE_WAY=${D#way:}; T='^\[way\]'; END=${END:-'\] frame [0-9]*: (lost|OFF)'};; *) V=SOTC_RIDE_LEDGE=$D; T='^\[ledge\]'; END=${END:-'LOST|THROWN|^\[ledge\] try 8'};; esac
rm -f $S.done $S.void $S.txt
bash early.sh $TR ${BY:-3400} "$END" & EP=$!
for n in $(seq 1 $R); do for bk in "$@"; do b=${bk%%:*}; kv=""; [ "$bk" != "$b" ] && kv=${bk#*:}
  for t in $(seq 1 ${TRIES:-6}); do
    r=${S}_${b}_$n; rm -f $r.done $r.out
    PROFOFF=1 NOSND= SETTINGS=$K/settings-haze.cfg SHOTS_EVERY=${EVERY:-3} SHOTS_FROM=${FROM:-75} SNAPS="60 ${SECS:-160}" bash prof.sh $b ride $r $TR SOTC_POS_LOG=5 "$V" $kv
    grep -aqE "$T.*(KEPT|THROWN|LOST|reached|LEFT)" runs/$r/err.txt && break
    echo "$r try $t: nothing (mounted: $(grep -ac '^\[ride\].*mounted' runs/$r/err.txt))" >> $S.void
  done
  echo "== $r" >> $S.txt; grep -aE "$T" runs/$r/err.txt >> $S.txt; echo "Unhandled $(grep -ac Unhandled runs/$r/err.txt)" >> $S.txt
done; done
kill $EP
touch $S.done
