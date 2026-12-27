import re,sys
f=None;rows={};cur=None;q={}
for l in open(sys.argv[1],errors='replace'):
    m=re.match(r'\[px98\] frame (\d+) (classes|layers|quads)',l)
    if m: f=int(m[1]);cur=m[2];continue
    if cur=='layers' and l.startswith('[px98]   pass'):
        m=re.match(r'\[px98\]   (pass\S*) L(\d+) (\S)\s+draws\s+(\d+) px\s+(\d+) cost\s+(\d+)',l)
        if m:
            r=rows.setdefault(f,{}).setdefault(int(m[2]),[0,0,0]); r[0]+=int(m[4]);r[1]+=int(m[5]);r[2]+=int(m[6])
for f in sorted(rows):
    if 1980<f<3900: print(f,' '.join(f'L{k}:{v[0]}d {v[1]/229376:.1f}pic {v[2]/1e6:.0f}M' for k,v in sorted(rows[f].items()) if v[2]>5e5))
