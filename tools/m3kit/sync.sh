#!/bin/bash
# sync.sh (round MG2, M1): snapshot the worktree's sources into src/ (the build reads only src/). ZL4's sync.sh plus the GB lists
# (docs/gb*_removed.txt, gb1_lookups.txt: co1_reach / x1_dead_generated read them at configure time).
WT=${WT:-@WT@}
W=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/m3-kit
mkdir -p $W/${SRCN:-src}/game $W/${SRCN:-src}/tools $W/${SRCN:-src}/docs
rsync -a --no-times --checksum --delete --exclude .git $WT/PS2Recomp/ $W/${SRCN:-src}/PS2Recomp/
rsync -a --no-times --checksum --delete $WT/game/overrides/ $W/${SRCN:-src}/game/overrides/
rsync -a --no-times --checksum --delete $WT/game/pgo/ $W/${SRCN:-src}/game/pgo/
rsync -a --no-times --checksum $WT/game/runner_dead.txt $WT/game/extra_stubs.txt $WT/game/runner_native.txt $W/${SRCN:-src}/game/
rsync -a --no-times --checksum --exclude __pycache__ $WT/tools/ $W/${SRCN:-src}/tools/
rsync -a --no-times --checksum $WT/docs/ps1_*.txt $WT/docs/cw1_removed.txt $WT/docs/wv1_models.txt $WT/docs/ld1_removed.txt $(ls $WT/docs/sp[0-9]*_removed.txt 2>/dev/null) $(ls $WT/docs/nb[1-9][0-9]_removed.txt $WT/docs/gb[0-9]*_removed.txt $WT/docs/gb1_lookups.txt) $(ls $WT/docs/nb1_*.txt $WT/docs/nb3_*.txt $WT/docs/n5_*.txt 2>/dev/null) $W/${SRCN:-src}/docs/
echo "synced $(cd $WT && git rev-parse --short HEAD) $(cd $WT && git status --porcelain | wc -l | tr -d ' ') dirty"
# (round M3: HEADONLY="<paths>": those files as committed, not the worktree's: a fork's work in progress kept out of a build)
for f in $HEADONLY; do (cd $WT && git show HEAD:$f) > $W/${SRCN:-src}/$f && echo "sync: $f from HEAD"; done
