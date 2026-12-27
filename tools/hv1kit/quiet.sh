# quiet.sh (round HV1; sourced): the coordinator's rules on the shared Mac.
# waitup: before a FULL BUILD, until no Vita3K of the sibling round's kit (dx1-kit: its timing runs) runs.
# loadmax <run>: the highest 1-min load during a run. quietrun <run>: true when that is 18 or less (12 until 22:50); a timing run above it is void.
KQ=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch
waitup() { while pgrep -f "^$KQ/dx1-kit/vita3k-[a-z]*/Vita3K.app/Contents/MacOS/Vita3K" > /dev/null; do sleep 15; done; }
loadmax() { awk '{print $(NF-2)}' $KQ/hv1-kit/runs/$1/load.txt | tr -d , | sort -n | tail -1; }
quietrun() { awk -v l="$(loadmax $1)" 'BEGIN{exit !(l != "" && l + 0 <= 18)}'; }
loadmean() { awk '{gsub(",","",$(NF-2)); s+=$(NF-2); n++} END{if(n) printf "%.1f", s/n}' $KQ/hv1-kit/runs/$1/load.txt; }
