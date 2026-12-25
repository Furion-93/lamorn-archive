"""regr.py <check output>: O rows of HEAD's csv now MISMATCH; NOT COMPILED lines for O/m/M rows"""
import sys, re, subprocess, os
ROOT = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
out = open(sys.argv[1], encoding='utf-8', errors='replace').read()
mis = set(re.findall(r'^MISMATCH (\S+)', out, re.M))
head = subprocess.run(['git', 'show', 'HEAD:data/functions.csv'], capture_output=True, text=True, encoding='utf-8', cwd=ROOT).stdout.split('\n')
st = {}
for l in head:
    f = l.split(',')
    if len(f) > 3 and f[0].startswith('0x') and f[3]: st[f[3]] = f[2]
bad = sorted(n for n in mis if st.get(n) == 'O')
print('O in HEAD now MISMATCH:', len(bad), bad[:20])
nc = [l for l in out.split('\n') if 'NOT COMPILED' in l]
ncd = [l for l in nc if any(st.get(t) in ('O', 'm', 'M') for t in l.split())]
print('NOT COMPILED lines:', len(nc), 'of done rows:', len(ncd), ncd[:10])
print(re.findall(r'^\d+ matching.*', out, re.M))
