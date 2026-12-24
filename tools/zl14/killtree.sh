#!/bin/bash
# killtree.sh <pid>...: (round ZL13 (from ZL12)) kill the given PIDs (this round's own runs) and every descendant, by PID (TERM, then KILL after 3 s).
tree() { local p=$1; for c in $(pgrep -P $p); do tree $c; done; echo $p; }
all=; for p in "$@"; do all="$all $(tree $p)"; done
[ -n "$all" ] && kill $all 2>/dev/null
sleep 3
for p in $all; do kill -0 $p 2>/dev/null && kill -9 $p 2>/dev/null; done
echo "killed: $all"
