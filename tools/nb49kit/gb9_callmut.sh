#!/bin/bash
# gb9_callmut.sh COPY OUT (round NB48 fork A; NB49: the functions from FNS, default c188 c9c0, gb9_mgr.h being on gb9_call.h too; mutant 1, Saved, only c188: clipSegment keeps s0-s2 in the context): the manual mutants of game/overrides/gb9_call.h (gb2_check mutates only a FUNCS core),
# each on the copy, `line` and `fbb` 2 000 cases each (seed 7); each must differ where the function uses the mutated part (mutant 3,
# the f20 - f22 writes, only fbb: lineDisp keeps f20 - f22 itself). Run it inside shared/slot.sh.
C=${1:?a copy of the tree (tools, game/overrides/gb*.h, ps2_runtime_macros.h, docs/nb1_linked.txt, build/ links), as tools/nb48_gb9_check.py old_tree makes}
O=${2:?the output file}
H=$C/game/overrides/gb9_call.h
cp $H $H.orig
: > $O
mut() {
  cp $H.orig $H
  python3 - "$H" "$2" "$3" <<'EOF'
import sys
p, a, b = sys.argv[1:]
s = open(p).read()
assert s.count(a) == 1, a
open(p, 'w').write(s.replace(a, b))
EOF
  for fn in ${FNS:-c188 c9c0}; do
    r=$(cd $C && nice -n 20 python3 tools/gb9_check.py $fn --cases 2000 --seed 7 --jobs 2 2>&1 | grep "cases,")
    echo "call-mutant $1 $fn: $r" >> $O
  done
}
mut 1 'if (s[i] != w[i])' 'if (false && s[i] != w[i])'
mut 2 'ctx->f[20 + i] = m.READf32(sp + Fpr + 8u' 'ctx->f[20 + i] = m.READf32(sp + Fpr + 4u + 8u'
mut 3 '            if (f)' '            if (false)'
mut 4 'for (int i = 0; i < N; ++i)' 'for (int i = 0; i + 1 < N; ++i)'
mut 5 'for (int i = NF - 1; i >= 0; --i)
                m.put32' 'for (int i = NF - 2; i >= 0; --i)
                m.put32'
mut 6 'SET_GPR_U32(ctx, 29, sp0);' ''
cp $H.orig $H
echo done >> $O
