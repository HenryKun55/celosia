#!/bin/bash
# ab.sh <old build> <new build> <runs a side> <route>... (round HV1): interleaved timing runs of two packages (old, new, new, old, ...),
# sound on, 240 MHz, 3 cores, Vita3K's sampler on for the k a frame. A run whose 1-min host load passed 18 (12 for the first three) is VOID and run again (6 tries).
# Before a run it waits for a load of 10 or less. -> ab.log
K=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/hv1-kit; cd $K; . ./quiet.sh
A=$1; B=$2; R=$3; shift 3
calm() { local i; for i in $(seq 1 240); do uptime | sed 's/.*averages: //' | awk '{exit !($1 <= 10)}' && return 0; sleep 15; done; return 1; }
run() { # <build> <route> <n>
  local N=ab_$2_$1_$3 t
  [ -f $N.ok ] && return
  for t in 1 2 3 4 5 6; do
    calm || { echo "$(date +%H:%M) $N: the host never calmed down in an hour" >> ab.log; return; }
    case $2 in boss) S="175 235";; shrine) S="100 160";; *) S="120 160";; esac
    rm -f $N.done prof/$N.prof*; NOSND= SNAPS="$S" SHOTS_EVERY=15 bash prof.sh $1 $2 $N ha
    if quietrun $N; then echo "$(date +%H:%M) $N try $t ok, load max $(loadmax $N) mean $(loadmean $N): $(tail -1 $N.out)" >> ab.log; touch $N.ok; return; fi
    echo "$(date +%H:%M) $N try $t VOID, load max $(loadmax $N) mean $(loadmean $N)" >> ab.log
  done
}
for r in "$@"; do for n in $(seq 1 $R); do
  if [ $((n % 2)) = 1 ]; then run $A $r $n; run $B $r $n; else run $B $r $n; run $A $r $n; fi
done; done
touch ab.done
