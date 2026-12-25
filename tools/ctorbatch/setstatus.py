"""setstatus.py <keep file (hex, with or without 0x)> [status]: set U rows to M (only U rows)"""
import sys, csv, io, os
ROOT = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
st = sys.argv[2] if len(sys.argv) > 2 else 'M'
ks = {int(l, 16) for l in open(sys.argv[1]) if l.strip()}
p = os.path.join(ROOT, 'data/functions.csv')
raw = open(p, newline='', encoding='utf-8').read()
lines = raw.split('\n')
n = 0
for i, l in enumerate(lines):
    f = l.split(',')
    if f[0].startswith('0x') and int(f[0], 16) in ks and f[2] == 'U':
        f[2] = st; lines[i] = ','.join(f); n += 1
open(p, 'w', newline='', encoding='utf-8').write('\n'.join(lines))
print('set', n, 'of', len(ks))
