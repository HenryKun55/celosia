#!/bin/bash
# chk.sh <build> [routes] (round PAR1, docs/par1.md): the check build (PAR1_CHECK=1: every prefetch record also made on the game thread at
# its note and compared with the worker's at the join) on each route, 120 s (the user's cap), in the second tree (T3=par1b), sound on, no
# profiler; then the [par1chk] / [par1] lines and the crash words of each run -> chk-<build>.txt, chk-<build>.done.
W=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/par1-kit
cd $W; B=$1; RTS=${2:-shrine ride8 boss}; rm -f chk-$B.done
for rt in $RTS; do
  n=chk_${rt}_$B
  T3=par1b bash prof.sh $rt $B.vpk $n 120 - >> chk.log 2>&1
  {
    echo "== $n: load max $(awk '{print $(NF-2)}' runs/$n/load.txt 2>/dev/null | tr -d , | sort -n | tail -1), last frame $(grep -aoE '^\[frame\] (each |slow )?[0-9]+' runs/$n/err.txt | grep -oE '[0-9]+$' | tail -1)"
    grep -a '^\[par1' runs/$n/err.txt | tail -4
    echo "Unhandled $(grep -ac 'Unhandled' runs/$n/err.txt), x1dead $(grep -ac x1dead runs/$n/err.txt), guest jumps out $(grep -ac 'guest jumps out' runs/$n/err.txt)"
  } >> chk-$B.txt
done
touch chk-$B.done
