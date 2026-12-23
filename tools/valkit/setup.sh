#!/bin/bash
# setup.sh (GP1) <tree name, default gp1>: own Vita3K tree ../vita3k-celosia-<name> (a copy of vita3k-celosia-rec: muted, its own memcard copy), Vita3K.app of x1.
set -e
G=/Users/flaviohenrique/Documents/workspace/games
S=$G/sotc/build/agent-scratch
W=/Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/agent-a715fd755b062f34b/build/agent-scratch/nb26
cd $W
n=${1:-nb26}
[ -e $G/vita3k-celosia-$n ] || cp -Rp $G/vita3k-celosia $G/vita3k-celosia-$n
rm -f $G/vita3k-celosia-$n/fs/ux0/data/celosia/env.txt
perl -pi -e "s/^volume=.*/volume=0/" $G/vita3k-celosia-$n/fs/ux0/data/celosia/settings.cfg   # (M7: copied from vita3k-celosia, whose game volume is 10; muted as -rec)
[ -e $W/vita3k-$n ] || { mkdir -p $W/vita3k-$n; cp -Rp $S/x1/vita3k-x1/Vita3K.app $W/vita3k-$n/; ln -s $G/vita3k-celosia-$n $W/vita3k-$n/portable; }
perl -pi -e "s{^pref-path: .*}{pref-path: $W/vita3k-$n/portable/fs}; s{^audio-volume: .*}{audio-volume: 0}" $G/vita3k-celosia-$n/config.yml
cp -p $G/vita3k-celosia-$n/fs/ux0/data/celosia/settings.cfg $W/settings-$n.cfg.orig
touch $W/setup-$n.done
