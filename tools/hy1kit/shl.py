import glob,re,sys,os
T=sys.argv[1]
for g in sorted(glob.glob(T+'/*.gxp'),key=os.path.getmtime):
    b=open(g,'rb').read()
    names=[n.decode() for n in re.findall(rb'[A-Za-z_][A-Za-z0-9_]{3,}',b) if n[:1]==b'u']
    d=open(g[:-3]+'dsm',errors='replace').read().splitlines()
    n=[l for l in d if re.match(r'\s*[0-9a-f]+:? ',l,re.I) or re.match(r'^\s*[0-9]+',l)]
    if 'uReflection' in names or 'uRefraction' in names or ('uTex' in names and 'uFogC' in names): print(os.path.basename(g)[5:13],len(n),'lod' if 'uFogC' in names else '',names)
