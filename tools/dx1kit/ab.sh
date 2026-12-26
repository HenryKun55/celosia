#!/bin/bash
# ab.sh <build> [runs a side, 3] [route, ride] (round DX1): SOTC_DX1=0 against the default, alternating, 240 MHz, 3 cores, sound on (Vita3K's volume 0:
# PS2X_NO_SPU2_AUDIO puts ~0.9 ms of envelope work on the game thread), Vita3K's sampler on; first with Heat haze off (Medium), then on.
# -> ab_<build>_<route>_<off|haze>_<0|1>_<n>.out, ab-<build>-<route>.done; abread.py reads them.
cd /Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/dx1-kit; B=$1; M=${2:-3}; R=${3:-ride}
rm -f ab-$B-$R.done
for n in $(seq 1 $M); do
  for h in off haze; do
    S=settings-console.cfg; [ $h = haze ] && S=settings-haze.cfg
    for v in 0 1; do
      N=ab_${B}_${R}_${h}_${v}_$n
      [ -f $N.done ] || NOSND= SETTINGS=$PWD/$S SHOTS_EVERY=10 bash prof.sh $B $R $N db SOTC_DX1=$v
    done
  done
done
touch ab-$B-$R.done
