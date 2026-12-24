#!/bin/bash
# chain1.sh: the leaf mutants again (mutant 5 rewritten), cubeVolume's cases and mutants, then every bench -> chk/p2..p4; chain1.done
W=/Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/agent-a1a5ed9ba45eb4a6b
rm -f $W/build/agent-scratch/gb4/chain1.done
STEPS=mut bash $W/tools/gb4kit/proof.sh p2 leaf leafNarrow cubeVolume
STEPS=cases bash $W/tools/gb4kit/proof.sh p3 cubeVolume
STEPS=bench bash $W/tools/gb4kit/proof.sh p4
touch $W/build/agent-scratch/gb4/chain1.done
