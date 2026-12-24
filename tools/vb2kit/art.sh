#!/bin/bash
# art.sh <pN>: the art gate: every file of install-gp1's VPK that is not code (eboot.bin, module/*) byte-equal in pN.vpk.
W=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/vb2-kit
C=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/console
T=$(mktemp -d $W/artchk.XXXX)
unzip -q /Users/flaviohenrique/Documents/workspace/games/sotc/build/release/builds/celosia-0.3.0.vpk -d $T/gp1; unzip -q $W/$1.vpk -d $T/n
bad=0; miss=0; n=0
for f in $(cd $T/gp1 && find . -type f | sort); do
  case $f in ./eboot.bin|./module/*) continue;; esac
  if [ ! -f $T/n/$f ]; then miss=$((miss+1)); continue; fi
  n=$((n+1)); cmp -s $T/gp1/$f $T/n/$f || { echo "ART DIFFERS: $f"; bad=$((bad+1)); }
done
echo "art: $n files compared, $bad differ, $miss of gp1's not in $1 (art_local); $1 files $(cd $T/n && find . -type f | wc -l | tr -d ' ')"
rm -rf $T
