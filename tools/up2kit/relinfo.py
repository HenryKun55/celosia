# relinfo.py <tag> <assets dir>: writes <assets dir>/release.json, to be published with the release (vita_update.c, VU_FetchRelease):
# the fields of GitHub's API answer that the game reads, for every other file of the directory.
import hashlib, json, os, sys
tag, d = sys.argv[1:3]
R = 'https://github.com/HenryKun55/celosia/releases/download/%s/' % tag
out = []
for n in sorted(os.listdir(d)):
    p = os.path.join(d, n)
    if n == 'release.json' or n.startswith('.') or not os.path.isfile(p):
        continue
    b = open(p, 'rb').read()
    out.append({'name': n, 'size': len(b), 'digest': 'sha256:' + hashlib.sha256(b).hexdigest(), 'browser_download_url': R + n})
json.dump({'tag_name': tag, 'assets': out}, open(os.path.join(d, 'release.json'), 'w'), indent=1)
print(tag, len(out), 'files')
