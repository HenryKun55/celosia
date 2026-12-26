#!/bin/bash
# chain.sh <B> (release 0.4.0): the merged package's Vita3K checks, 240 MHz, 3 cores, two lanes (trees fa / fb). chain-<B>.done at the end.
#  fa: every language check (l2final.sh: fresh install, 0.3.0's settings, the first start's offer, packs by hand, bad files, the
#      download, cut, wrong sha256, the pause map in all 17, Load Game, SOTC_L2=0), then Valus killed and the save prompt (boss.sh)
#  fb: the first R1 grab, attached and photographed (hang2.sh), Avion with the raised life bars (u3.sh fight), the Options pages, the
#      pause map, the ride, 11 cycles of play and Options with sound on (~15 min), the first start after 0.3.0 (the notes)
K=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/f040-kit
cd $K; B=$1; V=$K/$B.vpk; rm -f chain-$B.done; echo $$ > chain.pid
( ONLY="${LANG_RUNS:-fresh mig offeryes hand badfiles dl cut badsha damaged map stand off}" bash l2final.sh $B fa
  bash boss.sh $V boss_$B ) > laneA-$B.out 2>&1 & A=$!
sleep 20
( SECS=130 SHOTS_FROM=60 bash hang2.sh $V hang2_$B fb
  TREE=fb bash u3.sh $V fight_$B fight
  CFG=$K/settings-console.cfg SYSLANG=1 bash rc.sh $V pages_$B fb pages
  bash menu.sh $V pause_$B fb pause 2
  bash ride.sh $V ride_$B fb
  bash soak.sh $V soak_$B fb 11
  bash notes.sh $B fb ) > laneB-$B.out 2>&1 & P=$!
wait $A $P
{ for e in runs/*_$B/err.txt; do echo "$(basename $(dirname $e)): unh $(grep -ac Unhandled $e) | last frame $(grep -aoE '\[frame\] (slow )?[0-9]+' $e | grep -oE '[0-9]+$' | tail -1) | queue met $(grep -a '^\[builds\]' $e | tail -1 | grep -oE '[0-9]+ so far') | vita3k aborts $(grep -acE 'assertion failed|PC is 0x0|Invalid read' $(dirname $e)/vita3k-stdout.txt $(dirname $e)/vita3k.log 2>/dev/null | paste -sd' ' -)"; done; } > chain-$B.txt
touch chain-$B.done
