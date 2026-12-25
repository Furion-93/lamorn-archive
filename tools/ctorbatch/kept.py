"""kept.py <keep file>: count and bytes of the kept functions (hex addresses, with or without 0x)"""
import csv, os, sys
ROOT = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
ks = {int(l.strip(), 16) for l in open(sys.argv[1]) if l.strip()}
rows = csv.reader(open(os.path.join(ROOT, 'data', 'functions.csv'), newline='', encoding='utf-8'))
print('kept', len(ks), 'bytes', sum(int(r[1], 0) for r in rows if r and r[0].startswith('0x') and int(r[0], 16) in ks))
