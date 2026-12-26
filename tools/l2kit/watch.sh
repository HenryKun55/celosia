#!/bin/bash
# watch.sh <build name or -> <done file> ... (round L2): for a Monitor: one line when the build ends, one per new val.log /
# final.log line, then "all done" when every done file is there.
cd /Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/l2-kit
B=$1; shift; [ "$B" = - ] && B=""
touch val.log final.log
n=$(cat val.log final.log | wc -l); built=0
while :; do
  if [ -n "$B" ] && [ $built = 0 ] && [ -f build-$B.done ]; then built=1; echo "$B built: $(tail -1 vq.out)"; fi
  c=$(cat val.log final.log | wc -l)
  if [ "$c" != "$n" ]; then cat val.log final.log | tail -n $((c-n)); n=$c; fi
  all=1; for f in "$@"; do [ -f $f ] || all=0; done
  if [ $all = 1 ] && { [ -z "$B" ] || [ $built = 1 ]; }; then echo "all done: $*"; exit 0; fi
  sleep 20
done
