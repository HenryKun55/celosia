#!/bin/bash
# save_pt.sh [code] [language=] (round TR1): the one Vita3K run of the round. The released 0.5.0 VPK (hv1-kit's f6.vpk) with this
# tree's pack of a language (default pt-BR) copied to ux0:data/celosia/lang/ by hand; Valus killed, the save prompt answered Yes
# over the first file (mg11-kit's in_bosssave.txt), a window shot a second from 240 s: "Você deseja salvar?" .. "Salvo com sucesso."
# Kit: build/agent-scratch/tr1-kit (mk below: hv1-kit's scripts with the names changed, its own Vita3K tree "ht", copies of the card).
# Muted, through shared/v3klock.sh and slot.sh. -> tr1-kit/runs/save_<code>/, tr1-kit/save_<code>.done
set -e
CODE=${1:-pt-BR}; NUM=${2:-1}
WT=$(cd "$(dirname "$0")/../.." && pwd)
S=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch; H=$S/hv1-kit; K=$S/tr1-kit; T=ht; SH=$S/shared
if [ ! -f $K/setup-$T.done ]; then # mk
  mkdir -p $K/trees
  for f in setup.sh seed_shadercache.sh v3k.sh vita3k.sh seen.inc; do sed 's/hv1-kit/tr1-kit/g' $H/$f > $K/$f; done; chmod +x $K/*.sh
  cp $H/settings-console.cfg $H/Mcd001-console.ps2 $H/f6.vpk $K/
  bash $K/setup.sh $T
fi
cd $K; . ./seen.inc; seen $T 0.5.0
D=$K/trees/vita3k-celosia-$T/fs/ux0/data/celosia
mkdir -p $D/lang packs; rm -f $D/lang/*.bin save_$CODE.done
L2_VERSION=0.5.0 OUT=$K/packs FONTS=$WT/build/lang-fonts BIN=$WT/build/l1_render bash $WT/tools/l1_build_langs.sh $CODE > pack_$CODE.log 2>&1
cp packs/$CODE.bin $D/lang/
sed -e '/^language_chosen=/d' -e "s/^language=.*/language=$NUM/" -e 's/^volume=.*/volume=0/' settings-console.cfg > settings-$CODE.cfg
echo language_chosen=1 >> settings-$CODE.cfg
IN="$(cat $S/mg11-kit/in_bosssave.txt)" MCD=$K/Mcd001-console.ps2 KEEPCARD=1 SETTINGS=$K/settings-$CODE.cfg SHOTS_FROM=240 SHOTS_EVERY=1 MHZ=240 NOSND=1 T3=$T \
  bash $SH/v3klock.sh bash $SH/slot.sh bash $K/v3k.sh $K/f6.vpk save_$CODE 400 "SOTC_TELEPORT=$(cat $S/mg11-kit/tp_bossn.txt)" SOTC_TELEPORT_PROBE_BOSS=1 \
  SOTC_AUDIO_LOG=0 SOTC_FRAME_LOG=1 > save_$CODE.out 2>&1 || true
{ cmp -s Mcd001-console.ps2 runs/save_$CODE/card.ps2 && echo "card UNCHANGED" || echo "card written"
  echo "unhandled $(grep -ac Unhandled runs/save_$CODE/err.txt)"; grep -a '^\[l2\]\|^\[l1\]\|lang/' runs/save_$CODE/err.txt | head -5; } >> save_$CODE.out
touch save_$CODE.done
