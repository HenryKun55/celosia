# seen <tree> [version] (round REL3): the update notes counted as seen for <version> (default 0.3.0, this release), so the notes
# screen does not hold the routes' inputs; `seen <tree> 0.2.0` = a player coming from 0.2.0: the 0.3.0 notes show on the first start.
seen() { printf '%s\n\n' "${2:-0.3.0}" > /Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/rel3-kit/trees/vita3k-celosia-$1/fs/ux0/data/celosia/notes_seen.txt; }
