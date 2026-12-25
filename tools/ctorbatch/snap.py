"""snap.py save <addrs> <out>: names of rows; snap.py restore <addrs> <snap>: put the saved name back on these
rows (re-reads the csv right before writing, touches only the Name field of the given rows)"""
import sys, os
ROOT = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
p = os.path.join(ROOT, 'data/functions.csv')
mode, af, sf = sys.argv[1:4]
addrs = {int(a, 16) for a in open(af).read().split()}
lines = open(p, newline='', encoding='utf-8').read().split('\n')
if mode == 'save':
    with open(sf, 'w', newline='\n', encoding='utf-8') as fh:
        for l in lines:
            f = l.split(',')
            if len(f) > 3 and f[0].startswith('0x') and int(f[0], 16) in addrs:
                fh.write('%s\t%s\n' % (f[0], f[3]))
else:
    snap = {}
    for l in open(sf, encoding='utf-8').read().splitlines():
        a, n = (l.split('\t') + [''])[:2]; snap[int(a, 16)] = n
    n = 0
    for i, l in enumerate(lines):
        f = l.split(',')
        if len(f) > 3 and f[0].startswith('0x'):
            a = int(f[0], 16)
            if a in addrs and a in snap and f[3] != snap[a]:
                f[3] = snap[a]; lines[i] = ','.join(f); n += 1
    with open(p, 'w', newline='', encoding='utf-8') as fh: fh.write('\n'.join(lines))
    print('restored', n)
