#!/bin/bash
# swap.sh <chain> (round SQ1): stops this kit's running chain (parent first, then its children, by PID; the emulator last) and starts <chain>
K=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/dx1-kit; cd $K
kids() { for c in $(pgrep -P $1); do echo $c; kids $c; done; }
for p in $(pgrep -f "^bash chain[0-9]*.sh$"); do [ "$(lsof -a -p $p -d cwd -Fn | tail -1)" = "n$K" ] || continue; a="$p $(kids $p)"; for q in $a; do kill -9 $q 2>/dev/null; done; done
sleep 1; rm -f trees/vita3k-celosia-db/fs/ux0/data/celosia/env.txt
nohup bash $1 > ${1%.sh}.nohup 2>&1 &
