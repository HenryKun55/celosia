#!/bin/bash
# stop.sh (round WL1): ends this kit's own chains and its Vita3K, by PID (three passes: ending a wrapper can start the next step).
K=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/wl1-kit
mine() { ps -Ao pid,command | grep 'after\.sh\|chain[0-9]*t*\.sh\|cycle\.sh\|out\.sh\|route\.sh\|v3k\.sh\|vita3k\.sh\|slot\.sh\|v3klock\.sh' | grep -v 'grep\|stop.sh' | awk '{print $1}'; }
for pass in 1 2 3; do
  for p in $(mine); do [ "$(lsof -a -p $p -d cwd -Fn 2>/dev/null | tail -1)" = "n$K" ] && kill $p 2>/dev/null; done
  for p in $(pgrep -f 'wl1-kit/vita3k-fa/Vita3K.app'); do kill -9 $p; done
  sleep 2
done
ps -Ao pid,command | grep 'wl1-kit' | grep -v 'grep\|stop.sh' | cut -c1-150
