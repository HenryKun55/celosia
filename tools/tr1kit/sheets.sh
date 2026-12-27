#!/bin/bash
# sheets.sh <dir> [code ...] (round TR1): one sheet a language of the composed memory card / Time Attack screens, from <dir>/draw
# (tools/tr1_compose.py draw) -> <dir>/sheets/<code>.png. Needs ImageMagick.
cd "${1:?dir}"; shift
mkdir -p sheets
S=US_SAVE_SEQUENCE_LAYOUT_; L=US_LOAD_SEQUENCE_LAYOUT_
for c in ${*:-en pt-BR es fr de it ru tr id vi zh-Hans ja ko hi bn ar ur}; do
  a=()
  for n in ${S}SAVE_START_ALERT ${S}FILE_SAVE_FINISH ${S}FILE_SAVE_FAIL ${S}FILE_SAVING_ALERT ${S}SAVEFILE_OVERWRITE_ALERT ${S}CONTINUE_GAME \
           ${S}BACKHOME_NO_MEMOCA ${S}MEMOCA_FORMAT_ALERT ${S}MEMOCA_FORMAT_FAIL ${S}MEMOCA_FORMATED ${S}MEMOCA_FORMATING ${S}MEMOCA_ACCESS_FAIL \
           ${S}MEMOCA_VOL_NOTHING ${S}MEMOCA_CHECK ${S}MEMOCA_NOTHING ${S}SLOT_SELECT \
           ${L}DATALOAD_FAIL ${L}MAMOCA_EJECT_ALERT ${L}DATALOAD_ALERT ${L}SAVEDATA_NOTHING ${L}MEMOCA_ACCESS_FAIL \
           US_TIME_ATTACK_IN_TIME_ATTACK_IN US_TIME_ATTACK_TIME_TIME_ATTACK_TIME US_TIME_ATTACK_END_TIME_ATTACK_END US_REPLAY_MODE_END_REPLAY_END US_REPLAY_MODE_IN_REPLAY_IN US_BOOT_ALERT_LAYOUT_MEMOCA_NOT_ENOUGH US_BOOT_ALERT_LAYOUT_MEMOCA_LOAD_ALERT; do
    [ -f draw/$c/$n.png ] && a+=( "(" draw/$c/$n.png -trim +repage -bordercolor '#363432' -border 4x4 ")" )
  done
  magick montage "${a[@]}" -tile 3x -geometry +8+8 -background '#707070' sheets/$c.png
  magick identify sheets/$c.png
done
