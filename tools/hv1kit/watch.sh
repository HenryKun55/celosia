#!/bin/bash
# watch.sh (round HV1): a line when g0 is built and one for each training run (train.log); says so when a chain died
cd /Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/hv1-kit
n=${1:-0}
if [ ! -f build-g0.done ]; then
  until [ -f build-g0.done ]; do pgrep -f "bash gen.sh" > /dev/null || { sleep 2; [ -f build-g0.done ] || { echo "gen.sh DIED"; exit; }; }; sleep 15; done
  echo "$(tail -1 vq.out), errors $(grep -c 'error:' vita-buildg1.log)"
fi
while :; do
  d=0; [ -f tr.done ] && d=1
  c=$(cat train.log 2>/dev/null | wc -l | tr -d ' ')
  if [ "$c" -gt "$n" ]; then tail -n +$((n + 1)) train.log; n=$c; fi
  [ $d = 1 ] && { echo TRAINING-END; exit; }
  pgrep -f "bash gen.sh" > /dev/null || { sleep 2; [ -f tr.done ] || { echo "gen.sh DIED"; exit; }; }
  sleep 15
done
