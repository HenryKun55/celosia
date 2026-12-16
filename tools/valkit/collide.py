# collide.py: every xff2 module on the disc (the XFFs and every one inside NICO.DAT): the defined global symbols whose
# MakeStrHashValue hash equals one of the small-animal sheet's 7 function hashes (the global symbol table's key).
import sys, mmap, struct
sys.path.insert(0, '/Users/flaviohenrique/Documents/workspace/games/sotc/tools')
import xff
D = '/Users/flaviohenrique/Documents/workspace/games/vita3k-celosia/fs/ux0/data/celosia/disc/'
def h(s):
    v = 0
    for p in (0, 1):
        for i in range(p, len(s), 2):
            c = s[i]; c = c - 256 if c > 127 else c
            v = (v * 77 + c - 0x2d) & 0xffffffff
    return v
H = {0x91dce066, 0x0a519619, 0xe8e032e6, 0xa84417a4, 0x2f42fe06, 0x40730109, 0x22c85909}
class Mem(xff.Xff):
    def __init__(s, data):
        import tempfile, os
        p = '/private/tmp/claude-501/-Users-flaviohenrique-Documents-workspace-games-sotc/0deb5b41-3f10-4921-8a09-f838087f230e/scratchpad/one.xff'
        open(p, 'wb').write(data); xff.Xff.__init__(s, p)
mods = 0; syms = 0; hits = []
def scan(name, data):
    global mods, syms
    try: x = Mem(data)
    except Exception as e: return
    mods += 1
    for s in x.symbols:
        if s.name and s.shndx != 0 and s.bind == 1:
            syms += 1
            if h(s.name.encode('latin-1')) in H: hits.append((name, s.name, hex(h(s.name.encode('latin-1')))))
for n in ['GAMECORE', 'KERNEL', 'MANAGER']:
    scan(n, open(D + n + '.XFF', 'rb').read())
f = open(D + 'NICO.DAT', 'rb'); m = mmap.mmap(f.fileno(), 0, access=mmap.ACCESS_READ)
i = 0
while True:
    i = m.find(b'xff2', i)
    if i < 0: break
    sz = struct.unpack_from('<I', m, i + 0x14)[0]
    if 0x60 < sz < 0x4000000 and i + sz <= len(m): scan('NICO@%x' % i, m[i:i + sz])
    i += 4
print('modules', mods, 'global defined symbols', syms)
for x in hits: print(*x)
