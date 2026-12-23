#!/bin/bash
# synchain.sh <harness> <tag> <iters> <list>... (round ZL15): synthetic runs of the harness zl15-kit/<harness>/ut, one per list, two at a
# time (each inside a shared slot, tools/zl15/utrun.sh, 3 600 s cap); logs <harness>/<tag>_<i>.log; zl15-kit/<harness>-<tag>.done at the end.
WT=$(cd "$(dirname "$0")/../.." && pwd)
K=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/zl15-kit
h=${1:?harness}; t=${2:?tag}; n=${3:?iters}; shift 3
rm -f $K/$h-$t.done
i=0; p=0
for l in "$@"; do
  UTSECS=${UTSECS:-3600} bash $WT/tools/zl15/utrun.sh $h ${t}_$i $n $l &
  i=$((i + 1)); p=$((p + 1))
  if [ $p -ge ${PAR:-2} ]; then wait -n; p=$((p - 1)); fi
done
wait
touch $K/$h-$t.done
