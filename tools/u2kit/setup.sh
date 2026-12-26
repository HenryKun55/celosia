#!/bin/bash
# setup.sh <tree name> (round U2): the kit's own Vita3K tree u2-kit/trees/vita3k-celosia-<name>, a copy of m2-kit's tree m2a (muted;
# never ../vita3k-celosia, the user's), vita3k-<name>/Vita3K.app (vita3k-bin's) with portable -> the tree, its shader caches seeded.
set -e
G=/Users/flaviohenrique/Documents/workspace/games
S=$G/sotc/build/agent-scratch
W=$S/u2-kit
cd $W
n=${1:?tree name}; T=$W/trees/vita3k-celosia-$n
[ -e $T ] || cp -Rp $S/m2-kit/trees/vita3k-celosia-m2a $T
rm -f $T/fs/ux0/data/celosia/env.txt
perl -pi -e "s/^volume=.*/volume=0/" $T/fs/ux0/data/celosia/settings.cfg
[ -e $W/vita3k-$n ] || { mkdir -p $W/vita3k-$n; cp -Rp $S/vita3k-bin/Vita3K.app $W/vita3k-$n/; ln -s $T $W/vita3k-$n/portable; }
perl -pi -e "s{^pref-path: .*}{pref-path: $W/vita3k-$n/portable/fs}; s{^audio-volume: .*}{audio-volume: 0}" $T/config.yml
cp -p $T/fs/ux0/data/celosia/settings.cfg $W/settings-$n.cfg.orig
bash $W/seed_shadercache.sh $T
touch $W/setup-$n.done
