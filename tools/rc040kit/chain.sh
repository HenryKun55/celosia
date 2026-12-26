#!/bin/bash
# chain.sh <B> (release candidate 0.4.0): the release package <B>.vpk's Vita3K checks, 240 MHz, 3 cores, two lanes (trees rca / rcb
# inside the kit; setup.sh + seeded shader caches first). chain-<B>.done when both lanes end.
#  lane rca: fresh_<B> (no settings.cfg, Vita English: the title menu), freshp_<B> (no settings.cfg, Vita English: Load Game, in
#            play at 16:9; the update check at start, on by default), mig_<B> (the 0.3.0 console's settings.cfg: the title menu,
#            migrated), pages_<B> (every Options page from the title menu), pause_<B> (Options from the pause map), grab_<B> (the
#            fresh R1 wall grab)
#  lane rcb: ride_<B> (VB2's fixed ride, video + flash.py), soak_<B> (11 cycles of walk + Options pages, audio on, ~15 min),
#            notes_<B> (the first start after 0.3.0: the what's-new screen)
K=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/rc040-kit
cd $K; B=$1; V=$K/$B.vpk; rm -f chain-$B.done; echo $$ > chain.pid
( CFG=fresh SYSLANG=1 bash rc.sh $V fresh_$B rca menu
  CFG=fresh SYSLANG=1 bash rc.sh $V freshp_$B rca stand
  CFG=mig SYSLANG=1 bash rc.sh $V mig_$B rca menu
  bash menu.sh $V pages_$B rca pages 2
  bash menu.sh $V pause_$B rca pause 2
  bash grab.sh $B rca ) > laneA-$B.out 2>&1 & A=$!
sleep 20
( bash ride.sh $V ride_$B rcb
  bash soak.sh $V soak_$B rcb 11
  bash notes.sh $B rcb ) > laneB-$B.out 2>&1 & P=$!
wait $A $P
touch chain-$B.done
