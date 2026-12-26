#!/bin/bash
# quiet.sh <new build> <base build> <runs a side> <minutes at most> (round UP1): the ride's slow-frame counts on a quiet host only. A run starts when the
# 1-min load is under 8 and no compiler runs; the load is written at its start and end and all along; a run is VOID if the load ever passed 12, if a
# compiler was seen, or if Agro was never mounted. The builds take turns until each has its valid runs or the time is up.
# -> quiet-<new>.tsv, runs/q_<build>_<k>/, quiet-<new>.done
W=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/dx1-kit; cd $W
rm -f quiet-$1.done; T=quiet-$1.tsv; [ -f $T ] || echo "run	verdict	load start	load end	load max	mounted	counts from the mount on" > $T
END=$(( $(date +%s) + $4 * 60 ))
load() { sysctl -n vm.loadavg | awk '{print $2}'; }
comp() { ps -axo args | grep -cE "[c]c1plus|[l]to1|[a]rm-vita-eabi-(g|c)|[c]lang.* -c "; }
okn=0; okb=0; k=0
while [ $(date +%s) -lt $END ]; do
    b=$2; have=$okb; [ $okb -gt $okn ] && { b=$1; have=$okn; }
    [ $have -ge $3 ] && break
    until awk "BEGIN{exit !($(load) < 8)}" && [ $(comp) -eq 0 ]; do [ $(date +%s) -ge $END ] && break 2; sleep 10; done
    k=$((k + 1)); r=q_${b}_$k; rm -f $r.done $r.out $r.seen
    s=$(load)
    ( while [ ! -f $r.done ]; do echo "$(date +%s) $(load) $(comp)"; sleep 5; done > $r.seen ) &
    PROFOFF=1 NOSND= SETTINGS=$W/settings-haze.cfg SHOTS_EVERY=8 SHOTS_FROM=96 SNAPS="96 172" bash prof.sh $b ride $r db SOTC_POS_LOG=15
    e=$(load); wait
    m=$(grep -a '^\[ride\].*mounted' runs/$r/err.txt | head -1 | grep -oE '[0-9]+' | head -1)
    # (the load while the game ran, from the first line of the run's own load file on, not while it waited for its slot)
    x=$(awk '{print $(NF-2)}' runs/$r/load.txt | tr -d , | sort -n | tail -1); c=$(tail -36 $r.seen | awk '$3 > 0' | wc -l)
    v=valid; awk "BEGIN{exit !(${x:-99} > 12)}" && v="void (load)"; [ $c -gt 0 ] && v="void (compiler)"; [ -z "$m" ] && v="void (not mounted)"
    [ "$v" = valid ] && { [ $b = $2 ] && okb=$((okb + 1)) || okn=$((okn + 1)); }
    echo "$r	$v	$s	$e	$x	${m:-never}	$(python3 hitch.py --from ${m:-2600} runs/$r/err.txt | head -1)" >> $T
done
touch quiet-$1.done
