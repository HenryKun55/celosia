import re, sys
s = open(sys.argv[1]).read()
st = {}
for m in re.finditer(r'(?m)^STOPPED \S+ (\S+) after (\d+) calls.*signal (\d+)', s):
    st[m.group(1)] = 'stop%s@%s' % (m.group(3), m.group(2))
nb = {m.group(1): m.group(2) for m in re.finditer(r'(?m)^NOBODY \S+ (\S+) (\d+)', s)}
for m in re.finditer(r'(?m)^CALLS (\S+) (\S+) (\d+) compared, (\d+) of them.*?(\d+) slow.*?(\d+) bad', s):
    a, n, c, h, sl, b = m.groups()
    net = int(c) - int(h)
    print('%-46s net %6d bad %3s slow %4s nobody %5s %s' % (n, net, b, sl, nb.get(n, '-'), st.get(n, '')))
