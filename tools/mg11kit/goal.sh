#!/bin/bash
# goal.sh <tree> <mode> <run> (round MG10 (MG7's)): stop a run the moment its goal is reached (the user's order: no Vita3K window left open
# longer than its goal needs). Started just before the run, on this round's own tree (../vita3k-celosia-<tree>, nothing else uses it):
# the tree's err.txt is removed first, then polled every 2 s.
#   save  "[mc2] slot 1: saved"                                   -> 8 s more (the window shots of the saved screen), then stop
#   boss  "boss dead state 00000002", then an [fx1] walker line at x -29x / -30x (Wander carried to the shrine) -> 75 s more, then stop
#   none  no goal (the run's own cap ends it)
# Stop = this tree's Vita3K, by PID (its exact config path: only the Vita3K this kit started). The time and the line -> mg11-kit/<run>.goal
K=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/mg11-kit
T=$1; MODE=$2; N=$3
V3=/Users/flaviohenrique/Documents/workspace/games/vita3k-celosia-$T
E=$V3/fs/ux0/data/celosia/err.txt
mypids() { pgrep -f "^[^ ]*/Vita3K -c $V3/config.yml -r CELO00001"; }
rm -f $E $K/$N.goal
[ "$MODE" = none ] && exit 0
t0=$(date +%s)
while :; do
  sleep 2
  [ $(( $(date +%s) - t0 )) -gt 9999 ] && exit 0   # (the run's cap and the watchdog end it long before)
  [ -f $E ] || continue
  case $MODE in
    save) l=$(grep -a -m1 '\[mc2\] slot 1: saved' $E) || continue; wait_s=8;;
    boss) d=$(grep -an -m1 'boss dead state 00000002' $E | cut -d: -f1); [ -n "$d" ] || continue
          l=$(tail -n +$d $E | grep -a -m1 -E '^\[fx1\] frame [0-9]+: walker .* at -(29[0-9]|30[0-9])\.') || continue; wait_s=75;;
  esac
  st=$(grep -aoE '^\[stats\] t=[0-9]+' $E | tail -1)
  echo "$(date +%H:%M:%S) goal ($MODE) at $st: ${l:0:200}" > $K/$N.goal
  sleep $wait_s
  p=$(mypids); [ -n "$p" ] && kill $p; sleep 3; p=$(mypids); [ -n "$p" ] && kill -9 $p
  echo "$(date +%H:%M:%S) stopped ($wait_s s after the goal)" >> $K/$N.goal
  exit 0
done
