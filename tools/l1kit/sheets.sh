#!/bin/bash
# sheets.sh [code ...] (round L1): per language, the opening's first subtitle sheet, a tutorial box sheet, the title menu and
# the pause atlases as the port draws them (l1_lang.py preview of <kit>/bins/<code>.bin) -> <kit>/sheets/tex_<code>.png
WT=$(cd "$(dirname "$0")/../.." && pwd)
K=${L1KIT:-/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/l1-kit}
NICO=${NICO:-/Users/flaviohenrique/Documents/workspace/games/sotc/disc/NICO.DAT}
codes=("$@"); [ ${#codes[@]} -gt 0 ] || codes=(pt-BR es fr de it ru tr id vi zh-Hans ja ko hi bn ar ur)
mkdir -p $K/sheets $K/pv
for c in "${codes[@]}"; do
    python3 -I $WT/tools/l1_lang.py preview $NICO $K/bins/$c.bin $K/pv 'op2_01$|alert_temple1|load_title|pause_font3' > /dev/null
    magick \( $K/pv/${c}_wanda_cap_e_op2_01.png $K/pv/${c}_wanda_cap_e_alert_temple1.png +append \) \
           \( $K/pv/${c}_load_title_font2_us.png $K/pv/${c}_pause_font3_e.png +append -scale 200% \) -append \
           -resize 1400x $K/sheets/tex_$c.png
    echo "$K/sheets/tex_$c.png"
done
