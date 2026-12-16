#!/bin/bash
# utrun.sh <tag> <iters> <secs> [rec dirs]: the harness nb_unittest.py built (ut-<tag>/ut) run directly, its output straight to ut-<tag>/ut.log
# (round ZL5: ut.sh's 5400 s alarm killed nb_unittest.py and its captured output with it) (NBUT_EXACT=1 exported)
W=/Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/agent-a856c6a2281833a3a/build/agent-scratch/zl5
S=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/shared
export NBUT_EXACT=1; tag=$1; it=$2; secs=$3; shift 3
cd $W/ut-$tag
nice -n 20 bash $S/slot.sh env CAP_MB=2048 bash $S/memcap.sh perl -e 'alarm shift; exec @ARGV' 21600 ./ut /Users/flaviohenrique/Documents/workspace/games/sotc/build/recomp/game/SOTC.elf $it $secs 4 "$@" > ut.log 2>&1
echo $? > $W/utrun-$tag.done
