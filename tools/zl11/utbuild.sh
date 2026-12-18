#!/bin/bash
# utbuild.sh: (round ZL11) the real-call harness (tools/zl11_unittest.py, built with --build-only in the throwaway apply zlt-zl11a = mg4's natives)
T=/Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/zlt-zl11a; K=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/zl11-kit
cd $T
NBUT_COV=0 python3 tools/zl11_unittest.py --nb build/nb1.pkl --cache build/nb1_abi.pkl --out $K/ut --only $(awk '{print $1}' $K/lists/targets.txt | paste -sd, -) --jobs 6 --build-only > $K/utbuild.log 2>&1
echo $? > $K/utbuild.done
