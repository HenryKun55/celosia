#!/bin/bash
# train.sh <instrumented build> (round HV1): the training runs of game/pgo: shrine, ride, grab (the R1 wall), forest (walking), Valus, Avion's
# lake, the title; sound on. A run's .gcda files are kept (train/<route>/, for pgo_fix.py) only when its route is valid, else it is run again
# (3 tries): ride = mounted and 1 500 frames more; grab = 4 of SOTC_GRAB_AT's 6 tries held 150 frames or more (a |p| < 2 reading alone is also Wander on Agro's back); boss = past frame 8 500 (Wander is put on Valus from
# 5 800); the others = a last frame. The pictures are looked at before the data are used. Host load does not matter here.
K=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/hv1-kit; cd $K; B=$1; T=ha
P=$K/trees/vita3k-celosia-$T/fs/ux0/data/celosia/pgo
mkdir -p train
G="SOTC_GCOV_DUMP_FRAME=300"
last() { grep -aoE '\[frame\] (each |slow )?[0-9]+' runs/$1/err.txt | grep -oE '[0-9]+$' | tail -1; }
held() { grep -aoE '^\[grab\] try .* held [0-9]+ of' runs/$1/err.txt | awk '$(NF-1)>=150' | wc -l | tr -d ' '; }  # tries held 150 frames or more
valid() { # <route> <run> -> says why, returns 0 when good
  local e=runs/$2/err.txt l; l=$(last $2); l=${l:-0}
  [ "$(grep -ac Unhandled $e)" = 0 ] || { echo "Unhandled"; return 1; }
  [ "$(grep -ac '\[gcov\]' $e)" -ge 3 ] || { echo "fewer than 3 dumps"; return 1; }
  case $1 in
    ride) local m; m=$(grep -a '\[ride\].*: mounted' $e | head -1 | grep -oE 'frame [0-9]+' | grep -oE '[0-9]+'); echo "mounted at ${m:-never}, last $l"; [ -n "$m" ] && [ $((l - m)) -ge 1500 ];;
    grab) local h; h=$(held $2); echo "$h of 6 tries held, last $l"; [ "$h" -ge 4 ];;
    boss) echo "last $l"; [ $l -ge 8500 ];;
    *) echo "last $l"; [ $l -ge ${3:-3000} ];;
  esac
}
one() { # <route> <least last frame> <command..>
  local r=$1 min=$2 why ok try; shift 2; [ -f train/$r.ok ] && return
  for try in 1 2 3; do
    rm -rf $P; mkdir -p $P; "$@"
    why=$(valid $r g_$r $min); ok=$?
    echo "$(date +%H:%M) $r try $try: $([ $ok = 0 ] && echo valid || echo VOID) ($why), files $(ls $P | wc -l | tr -d ' '), load max $(awk '{print $(NF-2)}' runs/g_$r/load.txt | tr -d , | sort -n | tail -1)" >> train.log
    [ $ok = 0 ] && { rm -rf train/$r; cp -R $P train/$r; touch train/$r.ok; return; }
  done
}
H=$K/settings-haze.cfg; C=$K/settings-console.cfg
export PROFOFF=1 NOSND= SHOTS_EVERY=20
one shrine 2500 env SETTINGS=$C SNAPS="60 330" bash prof.sh $B shrine g_shrine $T $G
one ride 0 env SETTINGS=$H SNAPS="60 480" bash prof.sh $B ride g_ride $T $G
one forest 4500 env SETTINGS=$H SNAPS="60 420" bash prof.sh $B forest g_forest $T $G
one boss 0 env SETTINGS=$C SNAPS="60 800" bash prof.sh $B boss g_boss $T $G
unset PROFOFF NOSND
one grab 0 env NOSND= SETTINGS=$H SECS=330 bash grab6.sh $B g_grab $T $G
X="2700:RIGHT:8;2800:SQUARE:150;2830:LS_DOWN:60;3050:SQUARE:150;3080:LS_UP:60;3300:SQUARE:200;3500:LEFT:8;3600:LS_UP:600;4300:CIRCLE:200;5400:LS_UP:300;6200:LS_LEFT:300;7600:LS_UP:300"
one lake 4500 env SND=1 SETTINGS=$C XIN="$X" bash route.sh $K/$B.vpk g_lake $T 420 "" "SOTC_TELEPORT=2000:boss4;2600:bootflag4" SOTC_TELEPORT_HOLD=600 $G
one title 2500 env SND=1 SETTINGS=$H FULLIN="1:WAIT" bash route.sh $K/$B.vpk g_title $T 300 "" $G
touch train.done
