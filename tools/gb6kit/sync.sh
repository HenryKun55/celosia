#!/bin/bash
# sync.sh: snapshot the worktree's sources into src/ (the build reads only src/, so edits during a build do not leak in).
WT=${WT:-/Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/agent-a82939a772cb155a7}
W=/Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/agent-a82939a772cb155a7/build/agent-scratch/gb6
mkdir -p $W/${SRCN:-src}/game $W/${SRCN:-src}/tools $W/${SRCN:-src}/docs
rsync -a --no-times --checksum --delete --exclude .git $WT/PS2Recomp/ $W/${SRCN:-src}/PS2Recomp/
rsync -a --no-times --checksum --delete $WT/game/overrides/ $W/${SRCN:-src}/game/overrides/
rsync -a --no-times --checksum --delete $WT/game/pgo/ $W/${SRCN:-src}/game/pgo/   # the PGO profile (every kit before M4 left it out)
rsync -a --no-times --checksum $WT/game/runner_dead.txt $WT/game/extra_stubs.txt $W/${SRCN:-src}/game/
[ -f $WT/game/runner_native.txt ] && rsync -a --no-times --checksum $WT/game/runner_native.txt $W/${SRCN:-src}/game/   # (NB3: the natives' list)
rsync -a --no-times --checksum --exclude __pycache__ $WT/tools/ $W/${SRCN:-src}/tools/
rsync -a --no-times --checksum $WT/docs/ps1_*.txt $WT/docs/cw1_removed.txt $WT/docs/wv1_models.txt $WT/docs/ld1_removed.txt $(ls $WT/docs/nb[1-9][0-9]_removed.txt $WT/docs/gb[0-9]*_removed.txt) $(ls $WT/docs/nb1_*.txt $WT/docs/nb3_*.txt $WT/docs/n5_*.txt 2>/dev/null) $W/${SRCN:-src}/docs/
echo "synced $(cd $WT && git rev-parse --short HEAD) $(cd $WT && git status --porcelain | wc -l | tr -d ' ') dirty"
