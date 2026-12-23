#!/bin/bash
# realchain.sh <out name> <pick list> <route>...: (round ZL13, docs/decomp_zl13.md) the recorded real calls of each route
# (zl13-kit/runs/<route>/rec) through the harness zl13-kit/<out name>/ut, one route after another (tools/zl13/utrun.sh: a shared slot,
# memcap 2 GB): logs <out name>/real-<route>.log; zl13-kit/<out name>/realchain.done at the end.
WT=$(cd "$(dirname "$0")/../.." && pwd)
K=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/zl13-kit
o=${1:?out}; pick=${2:?pick}; shift; shift
rm -f $K/$o/realchain.done
for r in "$@"; do
  bash $WT/tools/zl13/utrun.sh $o real-$r 0 $pick $K/runs/$r/rec
done
touch $K/$o/realchain.done
