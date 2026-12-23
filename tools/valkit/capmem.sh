#!/bin/bash
# capmem.sh <cmd ...>: runs cmd with a 2 GB RSS cap on its whole process tree (macOS has no ulimit -v): polled every 0.5 s,
# the tree killed (these PIDs only) when the sum passes CAP_KB (default 2 000 000).
CAP_KB=${CAP_KB:-2000000}
"$@" &
ROOT=$!
tree() { local p=$1; echo $p; for c in $(pgrep -P $p); do tree $c; done; }
while kill -0 $ROOT 2>/dev/null; do
  pids=$(tree $ROOT | tr '\n' ',' | sed 's/,$//')
  [ -n "$pids" ] && kb=$(ps -o rss= -p $pids 2>/dev/null | awk '{s+=$1} END {print s+0}') || kb=0
  if [ "$kb" -gt "$CAP_KB" ]; then echo "capmem: $kb KB > $CAP_KB KB: killing $pids" >&2; kill -9 $(echo $pids | tr ',' ' ') 2>/dev/null; wait $ROOT; exit 137; fi
  sleep 0.5
done
wait $ROOT
