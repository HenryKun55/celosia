#!/bin/bash
# new.sh (round HV1): after the training runs: the new profile archive (pack.sh), build n1 (new profile, old order), n1's Vita3K profiles with
# the sound on (shrine, ride, forest, boss, wall grab), the new hot order from them, and n2 (new profile + new order: only the link changes).
# Everything is made in the kit's src/; the two files are copied to the worktree by hand once checked.
K=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/hv1-kit; cd $K; . ./quiet.sh
until [ -f tr.done ]; do sleep 10; done
[ -f vita-pgo-old.tar.xz ] || cp src/game/pgo/vita-pgo.tar.xz vita-pgo-old.tar.xz
bash pack.sh $K/vita-pgo-new.tar.xz shrine ride forest boss grab lake title > pack.log 2>&1 || { echo "pack failed"; touch new.done; exit 1; }
cp vita-pgo-new.tar.xz src/game/pgo/vita-pgo.tar.xz
waitup
J=6 NOSYNC=1 nice -n 15 bash ../shared/slot.sh bash b.sh n1 > build-n1.log 2>&1
[ -f n1.vpk ] || { echo "n1 failed"; touch new.done; exit 1; }
echo "n1 built"
export NOSND=
SNAPS="100 160" bash prof.sh n1 shrine o_shrine ha
SETTINGS=$K/settings-haze.cfg SNAPS="120 200" bash prof.sh n1 ride o_ride ha
SETTINGS=$K/settings-haze.cfg SNAPS="100 220" bash prof.sh n1 forest o_forest ha
SNAPS="145 160 175 190 205 220 235" bash prof.sh n1 boss o_boss ha
PROF=$K/prof/o_grab.prof PROF_SNAPS="100 180" bash grab6.sh n1 o_grab ha
unset NOSND
cat o_grab.verdict; tail -qn 2 o_shrine.out o_ride.out o_forest.out o_boss.out | cut -c1-200
S=(); for r in shrine ride forest boss grab; do [ -s prof/o_$r.prof ] && S+=(prof/o_$r.prof:n1.elf); done
cp src/game/overrides/vita_hot_order.ld order-old.ld
N=(); for f in src/docs/d*_natives.txt; do [ -f $f ] && N+=(--natives $f); done
python3 src/tools/vita_hot_order.py order-new.ld "${S[@]}" "${N[@]}" --cover 0.995 --size-elf n1.elf
wc -l order-old.ld order-new.ld
touch new.done
