#!/usr/bin/env python3
"""Hand-made equiv states without the hand work, for CInputStream readers with a draft.

Recognises from the original's code what kind of stream reader a function is, writes the synth spec for the
fitting helper in tools/synth/, builds its states (synthsnap.py) and runs equiv.py --real on them; with
--mutate N also the mutation test, for the functions that came out with 0 different and enough coverage.

    .venv/bin/python tools/synthauto.py 0x7100429EC0 0x710056A234      some functions
    .venv/bin/python tools/synthauto.py --todo --limit 40 -j 2          open U/W with a draft of fitting size
    .venv/bin/python tools/synthauto.py --todo --dry                    only the classification
    ... --mutate 15                                                     mutation test for the good ones

Kinds (the helpers' headers say what they build):
  propblock  u16 count, then per property a u32 id hash (compare tree) + u16 size + value: _propblock.py;
             lookup tables {key, value} the function references give values to start with
  measure    a property block measured from the stream in x0 alone (returns {size, align} in x0/x1)
  factory    one u32 tag (compare tree), then the object it names: _tagfactory.py
  raw        counts, arrays and fields, no id loop: _rawstream.py (constants the first word is compared
             with become magic words)
The stream register is the one whose byte +0x29 (in-memory flag) is read near the start; the other argument
registers the entry code reads become objects (zeroed 0x1000-byte chunks).

Report: build/synthauto/report.tsv (address, name, kind, verdict, coverage, different, notes, mutation).
A spec is kept in tools/synth/Fn<off>.py only when the run had inputs and 0 different (it is not overwritten when it
exists; --force rewrites specs this tool wrote). Setting M stays a decision by hand: read the notes (junk
returns only? callers ignore them?) and the mutation numbers first, docs/claude/equiv.md.
"""
import argparse
import csv
import json
import os
import re
import subprocess
import sys
from concurrent.futures import ThreadPoolExecutor

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from common import BUILD, ROOT  # noqa: E402

PY = sys.executable
SYNTH = os.path.join(ROOT, 'tools', 'synth')
OUT = os.path.join(BUILD, 'synthauto')
NATIVE = '0x71000D4AC0,0x7100022260,0x710006D674'
NM = os.path.join(ROOT, 'toolchains', 'llvm-17-init-17284', 'bin', 'llvm-nm')
MARK = '# Written by tools/synthauto.py'
LINE = re.compile(r'^\s+([0-9A-Fa-f]{10}):\s+(\S+)\s*(.*?)\s*(?:;.*)?$')
ARGS = ['x%d' % k for k in range(8)]


def disasm(fn):
    out = subprocess.run([PY, os.path.join(ROOT, 'tools', 'disasm.py'), hex(fn)], capture_output=True,
                         text=True).stdout
    ins = []
    for line in out.splitlines():
        m = LINE.match(line)
        if m:
            ins.append((int(m.group(1), 16), m.group(2), m.group(3)))
    return ins


def regs_of(ops):
    return re.findall(r'\b[xw](\d+)\b', ops)


def entry_args(ins, limit=60):
    """argument registers x0..x7 the straight-line entry code reads before it writes them, those of them used
    as a base address (objects; the others are scalars), and where each was copied to (mov xN, xA)"""
    read, written, copies, bases = set(), set(), {}, set()
    for a, mn, ops in ins[:limit]:
        if mn in ('ret', 'cbz', 'cbnz', 'tbz', 'tbnz', 'br', 'blr') or mn == 'b' or mn.startswith('b.') or \
                mn == 'bl':
            break
        rs = [int(r) for r in regs_of(ops)]
        if not rs:
            continue
        for m in re.finditer(r'\[x(\d+)', ops):
            r = int(m.group(1))
            r = copies.get(r, r)
            if r < 8 and (r not in written or r in copies.values()):
                bases.add(r)
        store = mn.startswith(('st', 'cmp', 'tst', 'cmn'))
        dst, srcs = (None, rs) if store else (rs[0], rs[1:])
        if mn.startswith('ldp'):
            dst, srcs = None, rs[2:]
        for r in srcs:
            if r < 8 and r not in written:
                read.add(r)
        m = re.match(r'x(\d+), x(\d+)$', ops)
        if mn == 'mov' and m and int(m.group(2)) < 8 and int(m.group(2)) not in written:
            copies[int(m.group(1))] = int(m.group(2))
        if dst is not None and not (mn == 'mov' and m and int(m.group(1)) >= 8):
            written.add(dst)
        if mn.startswith('ldp'):
            written.update(rs[:2])
    return read, copies, bases


def classify(fn, ins):
    """(kind, params) or (None, why)"""
    read, copies, bases = entry_args(ins)
    flag = None
    for k, (a, mn, ops) in enumerate(ins[:80]):
        m = re.match(r'w\d+, \[x(\d+), #0x29\]$', ops)
        if mn == 'ldrb' and m:
            r = int(m.group(1))
            r = r if r < 8 else copies.get(r)
            if r is not None:
                flag = (k, r)
                break
    if flag is None:
        return None, 'no stream flag (+0x29) read near the start'
    k0, sreg = flag
    for a, mn, ops in ins:      # an argument kept in a callee-saved register and used as a base: an object
        for m in re.finditer(r'\[x(\d+)', ops):
            r = int(m.group(1))
            if r >= 19 and r in copies:
                bases.add(copies[r])
    objs = tuple(sorted(r for r in read if r != sreg and r < 4 and r in bases))
    scalars = tuple(sorted(r for r in read if r != sreg and r < 4 and r not in bases))
    held = {sreg} | {r for r, src in copies.items() if src == sreg}
    flags = [k for k in range(k0, min(len(ins), k0 + 600)) if ins[k][1] == 'ldrb' and
             re.match(r'w\d+, \[x(\d+), #0x29\]$', ins[k][2]) and
             int(re.match(r'w\d+, \[x(\d+)', ins[k][2]).group(1)) in held]

    def loaded(k, mn_want):
        """the register a buffered value is loaded into after the flag test at k"""
        for j in range(k, min(len(ins), k + 12)):
            a, mn, ops = ins[j]
            m = re.match(r'(w\d+), \[x\d+, x\d+\]$', ops)
            if mn == mn_want and m:
                return j, m.group(1)
        return None, None

    from_synth()
    from _tagstream import tag_constants
    base = {'stream': sreg, 'objs': objs, 'scalars': scalars}
    first = loaded(flags[0], 'ldrh') if flags else (None, None)
    if first[0] is not None and len(flags) > 1:
        # a u16 count, then the loop: flag test (head), u32 id
        head_k = next((k for k in flags[1:] if k > first[0]), None)
        if head_k is not None:
            j, tag = loaded(head_k, 'ldr')
            if j is not None:
                tags = tag_constants(fn, tag)
                if len(tags) >= 1:     # one id is enough (MeasureProps with a single property)
                    kind = 'measure' if sreg == 0 and not objs and not scalars else 'propblock'
                    return kind, dict(base, head=ins[head_k][0], tag=tag, ntags=len(tags))
    j, tag = loaded(flags[0], 'ldr') if flags else (None, None)
    if j is not None:
        tags = tag_constants(fn, tag)
        if 0x5F454E44 in tags:
            return None, "tag stream to '_END' (tag in %s): write the spec by hand, Fn4FADE4.py" % tag
        if len(tags) >= 3 and sreg == 1:
            return 'factory', dict(base, tag=tag, ntags=len(tags))
        return 'raw', dict(base, magic=[hex(x) for x in tags][:4])
    return 'raw', dict(base, magic=[])


def from_synth():
    if SYNTH not in sys.path:
        sys.path.insert(0, SYNTH)


def spec_text(fn, name, size, kind, p):
    head = ('%s (%s): %s; check the kind and the registers before relying on it.\n'
            '# Entry states for %s (0x%X), hand-made.\n'
            '#   tools/synthsnap.py 0x%X tools/synth/Fn%X.py\n'
            '#   MP4_EQUIV_NONULL=1 tools/equiv.py 0x%X --real --no-build --max-insns 300000 --max-calls 1000 \\\n'
            '#       --native %s\n'
            'import os\nimport sys\n\nsys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))\n'
            % (MARK, kind, describe(kind, p), name, fn, fn, fn - 0x7100000000, fn, NATIVE))
    if kind in ('propblock', 'measure'):
        objs = tuple(sorted(p['objs'] + p['scalars'])) if kind == 'propblock' else ()
        return head + ('from _propblock import states  # noqa: E402\n'
                       'from _tagstream import table_keys  # noqa: E402\n\n'
                       "STATES = states(0x%X, %d, 0x%X, '%s', objs=%r, zero_objs=%r, stream_reg=%d,\n"
                       '                keys=table_keys(0x%X))\n'
                       % (fn, size, p['head'], p['tag'], objs, p['objs'] if kind == 'propblock' else (),
                          p['stream'], fn))
    if kind == 'factory':
        return head + ("from _tagfactory import states  # noqa: E402\n\nSTATES = states(0x%X, '%s')\n"
                       % (fn, p['tag']))
    magic = '(%s)' % ''.join(m + ', ' for m in p['magic']) if p['magic'] else '()'
    return head + ('from _rawstream import states  # noqa: E402\n\n'
                   'STATES = states(%d, objs=%r, scalars=%r, magic=%s)\n' % (p['stream'], p['objs'], p['scalars'],
                                                                         magic))


def describe(kind, p):
    s = 'stream x%d' % p['stream']
    if p.get('objs'):
        s += ', objects ' + ', '.join('x%d' % r for r in p['objs'])
    if p.get('scalars'):
        s += ', scalars ' + ', '.join('x%d' % r for r in p['scalars'])
    if 'head' in p:
        s += ', id in %s, loop head 0x%X, %d ids' % (p['tag'], p['head'], p['ntags'])
    elif 'tag' in p:
        s += ', tag in %s, %d tags' % (p['tag'], p['ntags'])
    if p.get('magic'):
        s += ', magic words ' + ' '.join(p['magic'])
    return s


SUMMARY = re.compile(r'covered (\d+) % of the original, (\d+) % of the compiled code, in (\d+) inputs \((\d+) different\)')


def run_equiv(fn, extra=(), timeout=3600):
    env = dict(os.environ, MP4_EQUIV_NONULL='1')
    cmd = [PY, os.path.join(ROOT, 'tools', 'equiv.py'), hex(fn), '--real', '--no-build', '--max-insns', '300000',
           '--max-calls', '1000', '--native', NATIVE] + list(extra)
    try:
        r = subprocess.run(cmd, capture_output=True, text=True, env=env, timeout=timeout, cwd=ROOT)
        return r.stdout + r.stderr
    except subprocess.TimeoutExpired:
        return 'TIMEOUT'


def parse(out, fn):
    res = {'verdict': 'TIMEOUT' if out == 'TIMEOUT' else '?', 'cov': '', 'diff': '', 'notes': ''}
    m = re.search(r'0x%X\s+([A-Z-]+)' % fn, out)
    if m:
        res['verdict'] = m.group(1)
    m = SUMMARY.search(out)
    if m:
        res['cov'] = '%s/%s %% (%s in)' % (m.group(1), m.group(2), m.group(3))
        res['diff'] = m.group(4)
    notes = {}
    for line in out.splitlines():
        m = re.match(r'\s+([?!]) (\S+(?: \S+)?): (?:call \d+ )?(\S+)', line)
        if m:
            key = '%s %s %s' % (m.group(1), m.group(2), m.group(3).rstrip(':'))
            notes[key] = notes.get(key, 0) + 1
    res['notes'] = '; '.join('%s x%d' % kv for kv in sorted(notes.items(), key=lambda kv: -kv[1])[:6])
    return res


def mutation(fn, n):
    os.makedirs(OUT, exist_ok=True)
    tsv = os.path.join(OUT, 'mut_%X.tsv' % fn)
    run_equiv(fn, ['--mutate', str(n), '--out', tsv], timeout=4 * 3600)
    c = {}
    try:
        with open(tsv) as f:
            for row in list(csv.reader(f, delimiter='\t'))[1:]:
                if len(row) > 11 and '(not executed)' not in row[11]:
                    c[row[3]] = c.get(row[3], 0) + 1
    except OSError:
        return 'no tsv'
    ran = sum(c.values())
    return '%d ran, %d different%s' % (ran, c.get('different', 0),
                                       ''.join(', %d %s' % (v, k) for k, v in sorted(c.items()) if k != 'different'))


def compiled_sizes():
    """symbol -> size of every defined function in build/obj (cached by object mtime)"""
    cache = os.path.join(OUT, 'sizes.json')
    try:
        with open(cache) as f:
            data = json.load(f)
    except (OSError, ValueError):
        data = {}
    sizes = {}
    for d, _sub, files in os.walk(os.path.join(BUILD, 'obj')):
        for fname in files:
            if not fname.endswith('.o'):
                continue
            path = os.path.join(d, fname)
            mt = os.path.getmtime(path)
            ent = data.get(path)
            if not ent or ent[0] != mt:
                out = subprocess.run([NM, '-S', '--defined-only', path], capture_output=True, text=True).stdout
                syms = {}
                for line in out.splitlines():
                    p = line.split()
                    if len(p) == 4 and p[2] in 'Tt':
                        syms[p[3]] = int(p[1], 16)
                ent = data[path] = [mt, syms]
            sizes.update(ent[1])
    os.makedirs(OUT, exist_ok=True)
    with open(cache, 'w') as f:
        json.dump(data, f)
    return sizes


def todo(min_size, lo, hi):
    sizes = compiled_sizes()
    rows = []
    with open(os.path.join(ROOT, 'data', 'functions.csv')) as f:
        for r in csv.DictReader(f):
            if r['Status'] not in ('U', 'W') or int(r['Size']) < min_size:
                continue
            got = sizes.get(r['Name'])
            if got and lo <= got / int(r['Size']) <= hi:
                rows.append((int(r['Size']), int(r['Address'], 16), r['Name']))
    return [(a, n, s) for s, a, n in sorted(rows, reverse=True)]


def one(fn, name, size, args):
    ins = disasm(fn)
    kind, p = classify(fn, ins)
    res = {'addr': '0x%X' % fn, 'name': name, 'kind': kind or '-', 'params': describe(kind, p) if kind else p,
           'verdict': '', 'cov': '', 'diff': '', 'notes': '', 'mutation': ''}
    if kind is None or args.dry:
        return res
    spec = os.path.join(SYNTH, 'Fn%X.py' % (fn - 0x7100000000))
    ours = not os.path.exists(spec)
    if not ours:
        with open(spec) as f:
            ours = args.force and f.read().startswith(MARK)
    if ours:
        with open(spec, 'w') as f:
            f.write(spec_text(fn, name, size, kind, p))
    else:
        res['params'] += ' (existing spec)'
    r = subprocess.run([PY, os.path.join(ROOT, 'tools', 'synthsnap.py'), hex(fn), spec], capture_output=True,
                       text=True, cwd=ROOT, timeout=3600)
    if r.returncode:
        res['verdict'] = 'SPEC FAILED'
        res['notes'] = (r.stderr.strip().splitlines() or ['?'])[-1][:200]
    else:
        res.update(parse(run_equiv(fn), fn))
        cov = re.match(r'(\d+)', res['cov'])
        if args.mutate and res['diff'] == '0' and cov and int(cov.group(1)) >= args.min_cov:
            res['mutation'] = mutation(fn, args.mutate)
    if ours and (res['diff'] != '0' or '(0 in)' in res['cov']):
        os.remove(spec)         # only specs that gave a usable run stay (inputs, none different)
    return res


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('fns', nargs='*', help='addresses or names')
    ap.add_argument('--todo', action='store_true', help='open U/W functions whose draft has a fitting size')
    ap.add_argument('--min-size', type=int, default=600)
    ap.add_argument('--ratio', default='0.7,1.4', help='compiled / original size range for --todo')
    ap.add_argument('--limit', type=int, default=0)
    ap.add_argument('-j', type=int, default=2, help='functions at a time')
    ap.add_argument('--dry', action='store_true', help='classify only')
    ap.add_argument('--mutate', type=int, default=0, help='mutation test (N mutants) for good runs')
    ap.add_argument('--min-cov', type=int, default=65, help='coverage of the original needed for --mutate')
    ap.add_argument('--force', action='store_true', help='rewrite specs this tool wrote before')
    args = ap.parse_args()

    names = {}
    with open(os.path.join(ROOT, 'data', 'functions.csv')) as f:
        for r in csv.DictReader(f):
            names[int(r['Address'], 16)] = (r['Name'], int(r['Size']))
    work = []
    if args.todo:
        lo, hi = (float(x) for x in args.ratio.split(','))
        work = [(a, n, s) for a, n, s in todo(args.min_size, lo, hi)]
    for x in args.fns:
        a = int(x, 16) if x.lower().startswith('0x') else next(k for k, v in names.items() if v[0] == x)
        work.append((a, names[a][0], names[a][1]))
    if args.limit:
        work = work[:args.limit]
    os.makedirs(OUT, exist_ok=True)
    report = os.path.join(OUT, 'report.tsv')
    cols = ['addr', 'name', 'kind', 'params', 'verdict', 'cov', 'diff', 'notes', 'mutation']
    new = not os.path.exists(report)
    with open(report, 'a', newline='') as f, ThreadPoolExecutor(max(1, args.j)) as pool:
        w = csv.writer(f, delimiter='\t')
        if new:
            w.writerow(cols)
        for res in pool.map(lambda t: one(*t, args), work):
            w.writerow([res[c] for c in cols])
            f.flush()
            print('%s %-40s %-9s %-14s %-12s diff %-3s %s %s' % (
                res['addr'], res['name'][:40], res['kind'], res['verdict'], res['cov'], res['diff'],
                res['mutation'], res['notes'][:120] if res['verdict'] else res['params']), flush=True)
    print('report:', os.path.relpath(report, ROOT))


if __name__ == '__main__':
    main()
