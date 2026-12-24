# seen <tree> [version]: the update notes counted as seen (default 0.3.0), so the notes screen does not hold the routes' inputs.
seen() { printf '%s\n\n' "${2:-0.3.0}" > /Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/vb2-kit/trees/vita3k-celosia-$1/fs/ux0/data/celosia/notes_seen.txt; }
