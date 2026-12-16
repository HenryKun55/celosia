# seen <tree>: the update notes counted as seen for this version (AS1's record format: "<version>\n<newer release told>\n"), so the
# notes screen (first start of a version) does not hold the routes' inputs; only the capture "with notes" removes it.
seen() { printf '0.1.0\n\n' > /Users/flaviohenrique/Documents/workspace/games/vita3k-celosia-$1/fs/ux0/data/celosia/notes_seen.txt; }
