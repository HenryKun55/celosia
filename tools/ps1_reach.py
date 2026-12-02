"""ps1_reach.py <dump> <lo-hi>[,<lo-hi>...]: the functions of the address ranges that nothing can reach (round PS1).

Roots: a function that code outside the ranges calls or takes the address of (jal / j, lui + addiu / ori pairs, read from a
guest RAM dump taken in the game, so every relocation is resolved), and every pointer to one in the dump outside code and
outside the modules symbol tables (their records carry the function size and an ELF type after the address). Reachable: what the roots call,
to a fixed point. The rest is printed, one "0xaddr name" a line. Not seen: an address made across a branch or from a symbol
name at run time (the scripts and sheets look functions up by name: do not trust it for script functions)."""
import sys,csv,bisect,os,struct,collections,glob
import re
WT=os.path.dirname(os.path.dirname(os.path.abspath(__file__))); M=re.sub(r'/\.claude/worktrees/[^/]+$','',WT); DUMP=os.path.abspath(sys.argv[1]); sys.argv.pop(1)
sys.path.insert(0,M+'/tools'); os.chdir(M)
from elfmini import Elf
e=Elf(M+'/build/recomp/game/SOTC.elf')
R=[tuple(int(x,16) for x in q.split('-')) for q in sys.argv[1].split(',')]
inr=lambda a:any(l<=a<h for l,h in R)
F=sorted((int(r[1],16),int(r[2],16),r[0]) for r in list(csv.reader(open(M+'/build/recomp/game/functions.csv')))[1:])
st=[f[0] for f in F]; name={f[0]:f[2] for f in F}; S=set(st)
D=[open(DUMP,'rb').read()]
w=lambda a:struct.unpack_from('<I',D[0],a&0x1ffffff)[0]
ref=collections.defaultdict(set)
for lo,hi,n in F:
    reg={}
    for a in range(lo,hi,4):
        x=w(a); o=x>>26; rs=(x>>21)&31; rt=(x>>16)&31; im=x&0xffff; im-=0x10000 if im&0x8000 else 0
        if o in(2,3):
            t=((a+4)&0xf0000000)|((x&0x3ffffff)<<2)
            if t in S: ref[t].add(lo)
        elif o==15: reg[rt]=(x&0xffff)<<16
        elif o==9:
            if rs in reg:
                t=(reg[rs]+im)&0xffffffff; reg[rt]=t
                if t in S: ref[t].add(lo)
            else: reg.pop(rt,None)
        elif o==13 and rs in reg:
            t=reg[rs]|(x&0xffff)
            if t in S: ref[t].add(lo)
        elif o==0 and (x&63) in(33,45,37): pass
        elif o in(35,36,37,39,32,33): reg.pop(rt,None)
        pass
code=[(lo,hi) for lo,hi in e.exec_ranges()]
incode=lambda a:any(l<=a<h for l,h in code)
data=collections.defaultdict(set)
for k,d in enumerate(D):
    for a in range(0x100000,0x2000000,4):
        v=struct.unpack_from('<I',d,a)[0]
        if v in S and inr(v) and not incode(a):
            # a symbol-table record: {name, value, size, info, ...}: the word after is the function's size, then an ELF
            # function type (a table of small functions has small numbers there too: the type tells)
            nx,info=struct.unpack_from('<II',d,a+4); i=bisect.bisect_right(st,v)-1
            sz=F[i][1]-F[i][0]
            if nx and abs(nx-sz)<=16 and (info&0xf)==2 and (info&0xff)<0x30: continue
            data[v].add(a)
live=set(); todo=[]
for f in st:
    if not inr(f): continue
    if any(not inr(c) for c in ref[f]) or data.get(f): todo.append(f)
fwd=collections.defaultdict(set)
for t,cs in ref.items():
    for c in cs: fwd[c].add(t)
while todo:
    f=todo.pop()
    if f in live: continue
    live.add(f)
    for t in fwd[f]:
        if inr(t) and t not in live: todo.append(t)
dead=[f for f in st if inr(f) and f not in live]
for f in dead: print(hex(f),name[f])
print('functions',len([1 for f in st if inr(f)]),'dead',len(dead),'bytes',sum(F[bisect.bisect_right(st,f)-1][1]-f for f in dead), file=sys.stderr)
if '-v' in sys.argv:
    for f in live: print('#',hex(f),name[f],[hex(x) for x in list(data.get(f,[]))[:4]],[name[c] for c in ref[f] if not inr(c)][:4])
