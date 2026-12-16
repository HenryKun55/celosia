#!/bin/bash
# pair.sh <n>: title runs of zl2d and zl4a back to back on the same tree (a control for the loaded host: is a slow run the build or the host?)
W=/Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/agent-afa48b54c11d9ceeb/build/agent-scratch/zl4
cd $W; . $W/sum.inc; export MHZ=240 T3=zl4
pn=$1
cp -n /Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/zl2-kit/zl2d.vpk $W/zl2d.vpk
for B in zl2d zl4a; do
  SETTINGS=$W/settings-console.cfg SHOTS_FROM=10 SHOTS_EVERY=10 bash one.sh title $W/$B.vpk p${pn}_$B 150 SOTC_FRAME_SLOW_MS=55 SOTC_BODY_SHADOWS=1
  sum p${pn}_$B val.log
done
touch pair$pn.done
