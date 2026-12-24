import sys,re,difflib
sys.argv=[sys.argv[0]]+sys.argv[1:]
src=open(__file__.replace('natdiff2.py','natdiff.py')).read().split('old, new =')[0]
exec(src)
o=blocks(sys.argv[1]); n=blocks(sys.argv[2])
def norm(b):
    b=b.rstrip()
    while b.endswith('}') and b.count('{')<b.count('}'):
        b=b[:-1].rstrip()
    return b
for a in sorted(set(o)|set(n)):
    if a not in o: print('%08x new %s'%(a,n[a][0])); continue
    if a not in n: print('%08x gone %s'%(a,o[a][0])); continue
    if norm(o[a][1])!=norm(n[a][1]):
        print('%08x changed %s'%(a,o[a][0]))
        if len(sys.argv)>3:
            for l in difflib.unified_diff(norm(o[a][1]).split('\n'),norm(n[a][1]).split('\n'),lineterm='',n=0):
                if not l.startswith(('---','+++','@@')): print('    '+l[:200])
