#!/bin/bash
# parity.sh <build> [runs, 3] (round DX1): after grabs.sh, the ride with SOTC_DX1_AB=1 (DX1 on the even frames only), Heat haze off and on,
# no sampler, sound on. parity.py compares neighbouring frames. -> par_<build>_<off|haze>_<n>.done, parity-<build>.done
W=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/dx1-kit; cd $W; B=$1
rm -f parity-$B.done
until [ -f grabs-$B.done ]; do sleep 10; done
for n in $(seq 1 ${2:-3}); do
  for h in off haze; do
    S=settings-console.cfg; [ $h = haze ] && S=settings-haze.cfg
    N=par_${B}_${h}_$n
    [ -f $N.done ] || PROFOFF=1 NOSND= SETTINGS=$W/$S SHOTS_EVERY=30 bash prof.sh $B ride $N db SOTC_DX1_AB=1
    touch $N.done
  done
done
touch parity-$B.done
