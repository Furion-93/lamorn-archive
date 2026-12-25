"""verdict_wa.py <prefix> <eq tsv...> --stack <file>: like r38/verdict.py (M rule: EQUAL, or INCONCLUSIVE without
notes or only weak (?) notes and >= 70 % coverage on both sides, no stack arguments), and also not an INCONCLUSIVE whose reason is a
difference that went away only with a callee executed (column 6 'callee')"""
import sys
args = sys.argv[1:]
stack = set()
if '--stack' in args:
    i = args.index('--stack'); stack = set(open(args[i + 1]).read().split()); args = args[:i] + args[i + 2:]
prefix = args[0]; files = args[1:]
keep, drop, rows = [], [], []
okby, order = {}, []
for fn in files:
    for l in open(fn):
        f = l.rstrip('\n').split('\t')
        if len(f) < 2: continue
        a, v = f[0], f[1]; cov = f[2].split() if len(f) > 2 else []; notes = f[3] if len(f) > 3 else ''
        why = f[5] if len(f) > 5 else ''
        # weak notes ('?': left-over registers, byte > 1, ...) do not block, strong ones ('!') do
        parts = [p.strip() for p in notes.split('|') if p.strip()]
        weak_only = all(p.startswith('?') for p in parts)
        ok = v == 'EQUAL' or (v == 'INCONCLUSIVE' and weak_only and len(cov) == 2
                              and all(int(c) >= 70 for c in cov) and a not in stack and why != 'callee')
        okby[a] = okby.get(a, True) and ok     # an address seen twice passes only if every row passes
        if a not in order: order.append(a)
        rows.append(l.rstrip('\n'))
for a in order:
    (keep if okby[a] else drop).append(a)
open(prefix + '_keep.txt', 'w', newline='\n').write('\n'.join(keep) + '\n')
open(prefix + '_drop.txt', 'w', newline='\n').write('\n'.join(drop) + '\n')
open(prefix + '_verdict.tsv', 'w', newline='\n', encoding='utf-8').write('\n'.join(rows) + '\n')
print('keep', len(keep), 'drop', len(drop))
