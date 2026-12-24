#!/bin/bash
# mkcheck.sh (round PAR1, docs/par1.md): the check build's sources, par1-kit/srcc: the worktree synced (sync.sh, SRCN=srcc) with
# decomp_prefetch.cpp's PAR1_CHECK turned to 1 (every record also made on the game thread at its note and compared with the worker's
# at the join: [par1chk] lines). The release sources (src/) keep PAR1_CHECK 0: no check code in the package.
# Build: SRCN=srcc BD=vitac bash buildA.sh par1c
W=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/par1-kit
cd $W
SRCN=srcc bash ./sync.sh
f=$W/srcc/game/overrides/decomp_prefetch.cpp
grep -q '^#define PAR1_CHECK 0$' $f || { echo "mkcheck: no '#define PAR1_CHECK 0' in $f" >&2; exit 1; }
sed -i '' 's/^#define PAR1_CHECK 0$/#define PAR1_CHECK 1/' $f
grep -n '^#define PAR1_CHECK' $f
