"""Block profile from the Switch2Recomp port: how often each instruction of the original ran while the game was played.

The original was built with a runtime profile (see pgo.py): paths that never ran in Nintendo's training run are cold
blocks at the end of a function. The port can count every block of the original as the game runs (a code DLL built
by the port's tools/blockprof.py writes blockprof.tsv). That shows which paths of a function are really rare, which
is what the `// cold`, `// warm <n>`, `// count <n>` and `// hot <n>` markers in src/ describe.

    .venv\\Scripts\\python tools\\blockprof.py import <port folder>\\blockprof.tsv
    .venv\\Scripts\\python tools\\blockprof.py show 710097CD20        disassembly with run counts, cold paths marked
    .venv\\Scripts\\python tools\\blockprof.py hints 710097CD20       branches into never-run / rare code: marker hints
    .venv\\Scripts\\python tools\\blockprof.py stats                  how well the counts fit the original's layout

import adds the counts to data/blockprof/counts.tsv (several runs add up).
A count of 0 only means "never ran in the recorded play": more play time makes it more reliable.
"""
import argparse
import os
import re
import sys
from collections import defaultdict

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from common import BASE, ROOT, find_function, load_functions, open_orig  # noqa: E402
from disasm import Symbolizer, disasm_bytes  # noqa: E402

OUT = os.path.join(ROOT, 'data', 'blockprof')
COUNTS = os.path.join(OUT, 'counts.tsv')
RUNS = os.path.join(OUT, 'runs.txt')
PORT_MAIN = 0x8006000          # where the port maps main (see calllog.py)
CBR = ('cbz', 'cbnz', 'tbz', 'tbnz')
END = ('b', 'br', 'ret', 'brk')


def load_counts():
    ent, tk = defaultdict(int), defaultdict(int)
    if os.path.exists(COUNTS):
        with open(COUNTS, encoding='utf-8') as f:
            next(f)
            for line in f:
                a, e, t = line.split('\t')
                a = int(a, 16)
                if int(e):
                    ent[a] = int(e)
                if int(t):
                    tk[a] = int(t)
    return ent, tk


def cmd_import(a):
    funcs = load_functions()
    end = max(f.addr + f.size for f in funcs)
    ent, tk = (defaultdict(int), defaultdict(int)) if a.fresh else load_counts()
    os.makedirs(OUT, exist_ok=True)
    if a.fresh and os.path.exists(RUNS):
        os.remove(RUNS)
    for path in a.files:
        n = 0
        with open(path, encoding='utf-8') as f:
            for line in f:
                if line.startswith(('#', 'addr')):
                    continue
                p = line.split('\t')
                x = int(p[0], 16) - PORT_MAIN + BASE
                if not (BASE <= x < end):
                    continue
                ent[x] += int(p[1])
                tk[x] += int(p[2])
                n += 1
        print('%s: %d addresses in main' % (path, n))
        with open(RUNS, 'a', encoding='utf-8') as f:
            f.write('%s\n' % os.path.basename(path) if not a.note else '%s: %s\n' % (os.path.basename(path), a.note))
    os.makedirs(OUT, exist_ok=True)
    with open(COUNTS, 'w', encoding='utf-8', newline='\n') as f:
        f.write('addr\tentries\ttaken\n')
        for x in sorted(set(ent) | set(tk)):
            f.write('%010X\t%d\t%d\n' % (x, ent.get(x, 0), tk.get(x, 0)))
    print('written: %s (%d addresses)' % (COUNTS, len(set(ent) | set(tk))))


def run_counts(lines, ent, tk):
    """per instruction: how often it ran. Block starts carry their entry count; inside a block the count is the
    block's minus what the conditional branches before it took away; after b/br/ret only a counted block start
    is reachable."""
    out = []
    cur = 0
    for addr, _b, text, _n in lines:
        if addr in ent:
            cur = ent[addr]
        out.append(cur)
        mn = text.split(' ', 1)[0]
        if mn.startswith('b.') or mn in CBR:
            cur = max(cur - tk.get(addr, 0), 0)
        elif mn in END:
            cur = 0
    return out


def function_lines(m, funcs, key):
    f = find_function(funcs, key)
    if f is None:
        sys.exit('no function at ' + key)
    off = f.addr - BASE
    return f, disasm_bytes(bytes(m.image[off:off + f.size]), f.addr, Symbolizer(m, funcs))


def branch_target(text):
    mt = re.search(r'#0x([0-9a-f]+)$', text)
    return int(mt.group(1), 16) if mt else None


def cmd_show(a):
    m, funcs = open_orig(), load_functions()
    ent, tk = load_counts()
    f, lines = function_lines(m, funcs, a.what)
    cnt = run_counts(lines, ent, tk)
    entry = cnt[0] if cnt else 0
    print('%s  @ 0x%010X  size 0x%X  status %s  entered %d times' % (f.label, f.addr, f.size, f.status, entry))
    prev = None
    for (addr, _b, text, note), c in zip(lines, cnt):
        mark = 'COLD' if c == 0 and entry else ('rare' if entry and c * 100 < entry else '')
        if prev is not None and (c == 0) != (prev == 0):
            print('  ' + '-' * 70)
        extra = ''
        mn = text.split(' ', 1)[0]
        if mn.startswith('b.') or mn in CBR:
            extra = '  taken %d / not %d' % (tk.get(addr, 0), max(c - tk.get(addr, 0), 0))
        print('  %010X: %10d %-4s %-40s %s%s' % (addr, c, mark, text, ('; ' + note) if note else '', extra))
        prev = c


def cmd_hints(a):
    m, funcs = open_orig(), load_functions()
    ent, tk = load_counts()
    f, lines = function_lines(m, funcs, a.what)
    cnt = run_counts(lines, ent, tk)
    entry = cnt[0] if cnt else 0
    print('%s: entered %d times' % (f.label, entry))
    if not entry:
        print('  never ran in the recorded play: the whole function may be cold (or the play did not reach it)')
        return
    found = 0
    for (addr, _b, text, _n), c in zip(lines, cnt):
        mn = text.split(' ', 1)[0]
        if not (mn.startswith('b.') or mn in CBR) or not c:
            continue
        t = branch_target(text)
        taken = tk.get(addr, 0)
        fall = max(c - taken, 0)
        for what, n, where in (('taken', taken, t), ('not taken', fall, addr + 4)):
            if n == 0:
                kind = 'cold (never)'
            elif n * 100 < c:
                kind = 'warm %d (%.2f %% of %d)' % (n, 100.0 * n / c, c)
            else:
                continue
            side = '' if where is None else ' -> %010X' % where
            if where is not None and not (f.addr <= where < f.addr + f.size):
                side += ' (outside: tail call)'
            print('  %010X  %-36s %s: %s%s' % (addr, text, what, kind, side))
            found += 1
    loops = [(x[0], c) for x, c in zip(lines, cnt) if c > entry * 4]
    if loops:
        print('  ran more often than the function was entered (loop bodies, `// count <n>` per call = runs / %d):' % entry)
        for addr, c in loops[:20]:
            print('    %010X  %d  (%.1f per call)' % (addr, c, c / entry))
    if not found:
        print('  every branch went both ways at least 1 % of the time: no cold paths in the recorded play')


def cmd_stats(a):
    """do never-run instructions sit where the original keeps cold blocks (after the hot part)? Per function that
    ran: the hot part ends at the last ret/b of instructions that ran; cold code after it fits the PGO layout."""
    m, funcs = open_orig(), load_functions()
    ent, tk = load_counts()
    import capstone
    md = capstone.Cs(capstone.CS_ARCH_ARM64, capstone.CS_MODE_ARM)
    nf = tail_cold = mid_cold = 0
    fully = partly = 0
    for f in funcs:
        if f.addr not in ent or f.size < 8:
            continue
        off = f.addr - BASE
        lines = [(i.address, None, '%s %s' % (i.mnemonic, i.op_str), '') for i in md.disasm(bytes(m.image[off:off + f.size]), f.addr)]
        cnt = run_counts(lines, ent, tk)
        nf += 1
        last_hot = max(i for i, c in enumerate(cnt) if c)
        cold = [i for i, c in enumerate(cnt) if c == 0]
        if not cold:
            fully += 1
            continue
        partly += 1
        tail_cold += sum(1 for i in cold if i > last_hot)
        mid_cold += sum(1 for i in cold if i < last_hot)
    print('functions that ran: %d (all instructions ran: %d, with never-run code: %d)' % (nf, fully, partly))
    tot = tail_cold + mid_cold
    if tot:
        print('never-run instructions: %d, after the hot part (cold block layout): %d (%.1f %%), between hot code: %d'
              % (tot, tail_cold, 100.0 * tail_cold / tot, mid_cold))


# ---- counts per source line: compiled code (line tables) paired with the original (difflib on the instructions)

def _token(mn, target):
    """an instruction without registers; conditional branches without their polarity (layout flips them)"""
    if mn.startswith('b.'):
        return 'b.c'
    if mn in ('cbz', 'cbnz'):
        return 'cbz'
    if mn in ('tbz', 'tbnz'):
        return 'tbz'
    if mn in ('bl', 'b') and target:
        return mn + ':' + target.lower()
    return mn


def compiled_lines(fn, path):
    """-> [(token, source line number or None)] of the function in its object, from llvm-objdump -d -l -r"""
    import subprocess
    import build as builder
    import fetch_llvm
    objdump = os.path.join(os.path.dirname(fetch_llvm.clang_path()), 'llvm-objdump.exe')
    if not os.path.isfile(objdump):
        objdump = objdump[:-4]
    obj = builder.obj_for(path)
    builder.build(verbose=False, only=[path])
    out = subprocess.run([objdump, '-d', '-l', '-r', '--no-show-raw-insn', '--disassemble-symbols=' + fn.name, obj],
                         capture_output=True, text=True).stdout
    me = os.path.normcase(os.path.abspath(path))
    res, line = [], None
    ins = re.compile(r'^\s+[0-9a-f]+:\s+(\S+)\s*(.*)$')
    rel = re.compile(r'R_AARCH64_(?:CALL|JUMP)26\s+(\S+)')
    for l in out.splitlines():
        mt = re.match(r'^; (.+):(\d+)$', l)
        if mt:
            if os.path.normcase(os.path.abspath(mt.group(1))) == me:
                line = int(mt.group(2))       # inlined code from headers keeps the line of the call
            continue
        mt = rel.search(l)
        if mt and res:
            tok, ln = res[-1]
            res[-1] = (_token(tok, mt.group(1).split('+')[0]), ln)
            continue
        mt = ins.match(l)
        if mt and not l.lstrip().startswith(';'):
            res.append((mt.group(1), line))
    return [(_token(t, None) if ':' not in t else t, ln) for t, ln in res]


def line_counts(fn, m, funcs, ent, tk):
    """-> (path, {source line number: [counts of the original instructions paired with its code]}, entry count)"""
    import difflib
    import coldsearch
    path, _start = coldsearch.find_source(fn.addr)
    if path is None:
        return None, {}, 0
    comp = compiled_lines(fn, path)
    off = fn.addr - BASE
    lines = disasm_bytes(bytes(m.image[off:off + fn.size]), fn.addr, Symbolizer(m, funcs))
    cnt = run_counts(lines, ent, tk)
    orig = []
    for (addr, _b, text, note) in lines:
        mn = text.split(' ', 1)[0]
        tgt = note.split('+')[0] if note and mn in ('bl', 'b') and '+' not in note else None
        orig.append(_token(mn, tgt))
    sm = difflib.SequenceMatcher(None, [t for t, _ in comp], orig, autojunk=False)
    per = defaultdict(list)
    for blk in sm.get_matching_blocks():
        for k in range(blk.size):
            ln = comp[blk.a + k][1]
            if ln is not None:
                per[ln].append(cnt[blk.b + k])
    # calls that moved (cold blocks at the end): pair them by callee when the callee appears once on each side
    paired_c = {blk.a + k for blk in sm.get_matching_blocks() for k in range(blk.size)}
    paired_o = {blk.b + k for blk in sm.get_matching_blocks() for k in range(blk.size)}
    for i, (t, ln) in enumerate(comp):
        if i in paired_c or ':' not in t or ln is None:
            continue
        js = [j for j, o in enumerate(orig) if o == t and j not in paired_o]
        if len(js) == 1 and sum(1 for c, _ in comp if c == t) == 1:
            per[ln].append(cnt[js[0]])
            paired_o.add(js[0])
    return path, per, (cnt[0] if cnt else 0)


def suggest(per, entry):
    """{line: marker} from the counts: 0 -> cold, under 1 % of the entries -> warm"""
    out = {}
    for ln, cs in per.items():
        c = max(cs)
        if c == 0:
            out[ln] = 'cold'
        elif entry and c * 100 < entry:
            out[ln] = 'warm'
    return out


def cmd_lines(a):
    m, funcs = open_orig(), load_functions()
    ent, tk = load_counts()
    fn = find_function(funcs, a.what)
    path, per, entry = line_counts(fn, m, funcs, ent, tk)
    if path is None:
        sys.exit('%s: no `// 0x%010X` comment in src/' % (fn.label, fn.addr))
    sug = suggest(per, entry)
    text = open(path, encoding='utf-8', errors='replace').read().split('\n')
    print('%s in %s, entered %d times' % (fn.label, os.path.relpath(path, ROOT), entry))
    lo, hi = min(per or [1]), max(per or [1])
    for ln in range(lo, hi + 1):
        cs = per.get(ln)
        c = '%10d' % max(cs) if cs else ' ' * 10
        print('%5d %s %-5s %s' % (ln, c, sug.get(ln, ''), text[ln - 1].rstrip()[:90]))


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    sub = ap.add_subparsers(dest='cmd', required=True)
    p = sub.add_parser('import')
    p.add_argument('files', nargs='+')
    p.add_argument('--fresh', action='store_true', help='forget earlier imports')
    p.add_argument('--note', help='what was played, for runs.txt')
    for c in ('show', 'hints', 'lines'):
        sub.add_parser(c).add_argument('what')
    sub.add_parser('stats')
    a = ap.parse_args()
    {'import': cmd_import, 'show': cmd_show, 'hints': cmd_hints, 'stats': cmd_stats, 'lines': cmd_lines}[a.cmd](a)


if __name__ == '__main__':
    main()
