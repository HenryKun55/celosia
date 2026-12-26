#!/bin/bash
# rides.sh <new build> <base build> [runs] (round UP1): the ride with no profiler, the two builds alternating, heat haze on, every frame logged, a
# picture every 4 s. A run that never mounts Agro is void and is repeated (3 tries, rides-<new>.void). -> runs/up_<build>_<n>/, up_<build>_<n>.txt
# (hitch.py from the mount on, the mount's frame, the host's load), rides-<new>.done
W=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/dx1-kit; cd $W
rm -f rides-$1.done rides-$1.void
for n in $(seq 1 ${3:-3}); do
  for b in $2 $1; do
    r=up_${b}_$n
    for t in 1 2 3; do
        rm -f $r.done $r.out
        PROFOFF=1 NOSND= SETTINGS=$W/settings-haze.cfg SHOTS_EVERY=4 SHOTS_FROM=96 SNAPS="96 172" bash prof.sh $b ride $r db SOTC_POS_LOG=15
        m=$(grep -a '^\[ride\].*mounted' runs/$r/err.txt | head -1 | grep -oE '[0-9]+' | head -1)
        [ -n "$m" ] && break
        echo "$r try $t: void (never mounted)" >> rides-$1.void
    done
    { echo "$r: mounted at ${m:-never}, unh $(grep -ac Unhandled runs/$r/err.txt), host load (1 min) $(awk '{print $(NF-2)}' runs/$r/load.txt | tr -d , | sort -n | awk '{a[NR]=$1} END {print "median " a[int((NR+1)/2)] " max " a[NR]}')"
      python3 hitch.py --from ${m:-4400} runs/$r/err.txt; } > $r.txt 2>&1
  done
done
touch rides-$1.done
