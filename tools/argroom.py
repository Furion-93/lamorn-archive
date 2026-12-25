r"""Finds calls that pass a pointer to a local variable with less room than the callee writes.

    .venv\Scripts\python tools\argroom.py                    all of src/
    .venv\Scripts\python tools\argroom.py src/world          only files whose path contains this text
    .venv\Scripts\python tools\argroom.py --size 0x71002E26FC x3   how much one function writes through a register

A local struct or buffer that is smaller than the original's lets the callee overwrite the caller's stack:
Get724090 kept 0x660 bytes for a polytope of 0x6EC (crash while loading the Chrono Tower). equiv.py does not see it when
its stubs write less. tools/sretsize.py is the same check for returned structs.

The callers' side comes from clang's IR: which local (and offset in it) every pointer argument of a direct call is.
The callee's side is the highest byte the original writes through that register with a constant offset, also in
functions it hands the pointer to (Original.extent in sretsize.py: a lower bound). Writes with a variable index
(`str w8, [x0, x9, lsl #2]`, also behind `add x9, x0, x8, lsl #2`) are listed apart when the local has no room for two
elements there: an array of one, as in Get724090, or a list's count alone (`u32 found` for {count, ids[128]}). Arrays that the source passes with
`ptr + variable` are left out. --reads lists callees that read behind the local: garbage on x86, on the Switch often the
field that lies there in the original's larger struct. A hit can still be a path the caller never takes, or a length the caller passes.
"""
import argparse
import collections
import json
import os
import re
import subprocess
import sys
from concurrent.futures import ProcessPoolExecutor

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import build  # noqa: E402
import sretsize  # noqa: E402
from common import BUILD, ROOT  # noqa: E402
from sretsize import ADDI, ALLOCA, CAST, DEF, GEP, LOAD, STORE, TYPE, Types, split_top  # noqa: E402

CACHE = os.path.join(BUILD, 'argroom.json')
BY_LENGTH = ('_ZN12CInputStream4ReadEPvmi',)     # writes as much as the caller asks for
X0_RESULTS = os.path.join(ROOT, 'config', 'x86_results.txt')     # result in x0: src/ passes one register less
ANYSTORE = re.compile(r'^\s*store .*, ptr (%[\w.]+)')
LABEL = re.compile(r'^[\w.$]+:')
CALL = re.compile(r'\b(?:call|invoke)\b[^@(]*?(?:\([^()]*\) )?@("[^"]+"|[\w.$]+)\((.*)\)')
ATTRS = re.compile(r'\b(?:noundef|nonnull|noalias|nocapture|readonly|writeonly|returned|zeroext|signext|align \d+|'
                   r'dereferenceable(?:_or_null)?\(\d+\)) ?')


def offset(ty, t, ix):
    """byte offset of a getelementptr with constant indices, None with a variable one"""
    off = 0
    for n, i in enumerate(ix):
        v = i.split()[-1]
        if not re.match(r'-?\d+$', v):
            return None
        v = int(v)
        if n == 0:
            off += v * ty.size(t)[0]
            continue
        while t.startswith('%'):
            t = ty.named.get(t, '{}')
        m = re.match(r'[\[<](\d+) x (.*)[\]>]$', t)
        if m:
            t = m.group(2)
            off += v * ty.size(t)[0]
            continue
        packed = t.startswith('<{')
        parts = split_top(t[2:-2] if packed else t[1:-1])
        o = 0
        for k, e in enumerate(parts[:v + 1]):
            size, al = ty.size(e)
            if not packed:
                o = (o + al - 1) // al * al
            if k == v:
                break
            o += size
        off += o
        t = parts[v]
    return off


def registers(args):
    """-> [(register, value)] of the pointer-sized arguments: AArch64 counts x0..x7 without the floats"""
    out, n = [], 0
    for a in split_top(args):
        if 'sret(' in a:
            continue
        a = ATTRS.sub('', a).strip()
        t, _, v = a.rpartition(' ')
        if re.match(r'(float|double|half|<|\[\d+ x (float|double|<))', t):
            continue
        m = re.match(r'\[(\d+) x i(64|128)\]$', t)
        if t == 'i128' or (m and m.group(2) == '128'):
            n += n & 1
        if n > 7:
            break
        if t in ('ptr', 'i64'):
            out.append((f'x{n}', v))
        n += 2 if t == 'i128' else int(m.group(1)) * (2 if m.group(2) == '128' else 1) if m else 1
    return out


def file_facts(src):
    """-> (source, [[caller, callee, register, type of the local, room]])"""
    cmd = [build.find_clang()] + build.flags() + build.file_flags(src)
    cmd += ['-w', '-S', '-emit-llvm', '-Xclang', '-disable-llvm-passes', '-o', '-', src]
    r = subprocess.run(cmd, capture_output=True, text=True, encoding='utf-8', errors='replace', cwd=ROOT)
    if r.returncode:
        return src, None
    ty, out = Types(), set()
    lines = r.stdout.split('\n')
    for l in lines:
        m = TYPE.match(l)
        if m:
            ty.named[m.group(1)] = m.group(2)
    writes = collections.Counter()
    for l in lines:                         # variables with one store keep their value across blocks
        m = DEF.match(l)
        if m:
            fn = l
        m = STORE.match(l) or ANYSTORE.match(l)
        if m:
            writes[fn, m.group(m.lastindex)] += 1
    cur, regs, stored = None, {}, {}        # regs: value -> (type, size, offset) of the local it points into
    for l in lines:
        m = DEF.match(l)
        if m:
            cur, regs, stored = m.group(1).strip('"').replace('\\01', ''), {}, {}
            fn = l
            continue
        if LABEL.match(l):
            stored = {v: b for v, b in stored.items() if writes[fn, v] == 1}
        if cur is None or not l.startswith(' '):
            continue
        m = ALLOCA.match(l)
        if m:
            t, _, count = m.group(2).partition(', i64 ')
            if count.isdigit() or not count:        # alloca i8, i64 %n: the size is not known
                regs[m.group(1)] = (t, ty.size(t)[0] * int(count or 1), 0)
            continue
        m = STORE.match(l) or ANYSTORE.match(l)
        if m:
            stored[m.group(m.lastindex)] = regs.get(m.group(1)) if m.lastindex == 2 else None
            continue
        m = LOAD.match(l)
        if m:
            if stored.get(m.group(2)):
                regs[m.group(1)] = stored[m.group(2)]
            continue
        m = CAST.match(l)
        if m:
            if m.group(2) in regs:
                regs[m.group(1)] = regs[m.group(2)]
            continue
        m = ADDI.match(l)
        if m:
            b = regs.get(m.group(2))
            if b:
                regs[m.group(1)] = (b[0], b[1], b[2] + int(m.group(3)))
            continue
        m = GEP.match(l)
        if m:
            b = regs.get(m.group(3))
            if b:
                o = offset(ty, m.group(2), split_top(m.group(4)))
                if o is not None:
                    regs[m.group(1)] = (b[0], b[1], b[2] + o)
            continue
        m = CALL.search(l)
        if m and not m.group(1).startswith('llvm.'):
            for reg, v in registers(m.group(2)):
                b = regs.get(v)
                if b and b[2] >= 0 and b[1] > b[2]:
                    out.add((cur, m.group(1).strip('"').replace('\\01', ''), reg, b[0].strip('%"'), b[1] - b[2]))
    return src, sorted(out)


def facts(only, jobs):
    try:
        with open(CACHE) as f:
            cache = json.load(f)
    except (OSError, ValueError):
        cache = {}
    srcs = [os.path.relpath(s, ROOT).replace('\\', '/') for s in build.sources()]
    newest = max(os.path.getmtime(os.path.join(dp, f)) for dp, _d, fs in os.walk(os.path.join(ROOT, 'include')) for f in fs)
    newest = max(newest, os.path.getmtime(os.path.abspath(__file__)))
    stamp = {s: max(newest, os.path.getmtime(os.path.join(ROOT, s))) for s in srcs}
    todo = [s for s in srcs if only in s and (cache.get(s) or [0])[0] != stamp[s]]
    with ProcessPoolExecutor(jobs) as ex:
        for s, f in ex.map(file_facts, todo, chunksize=16):
            if f is None:
                print('does not compile:', s)
                cache.pop(s, None)
            else:
                cache[s] = [stamp[s], f]
    if todo:
        with open(CACHE + '.%d.tmp' % os.getpid(), 'w') as f:
            json.dump({s: cache[s] for s in srcs if s in cache}, f)
        os.replace(CACHE + '.%d.tmp' % os.getpid(), CACHE)
    return {s: cache[s][1] for s in srcs if only in s and s in cache}


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('only', nargs='?', default='')
    ap.add_argument('--size', nargs=2, metavar=('ADDRESS', 'REGISTER'))
    ap.add_argument('--reads', action='store_true', help='also callees that read behind the end of the local')
    ap.add_argument('--jobs', type=int, default=os.cpu_count() or 1)
    a = ap.parse_args()
    orig = sretsize.Original()
    if a.size:
        print(f'{orig.extent(int(a.size[0], 16), a.size[1]):#x}')
        return
    with open(X0_RESULTS, encoding='utf-8') as f:
        skip = {l.split()[1] for l in f if l.startswith('x0 ')} | set(BY_LENGTH)
    calls, hits, loops, reads = 0, collections.defaultdict(list), collections.defaultdict(list), collections.defaultdict(list)
    for src, rows in facts(a.only.replace('\\', '/'), a.jobs).items():
        for caller, callee, reg, t, room in rows:
            addr = orig.addr(callee)
            if addr is None or callee in skip:
                continue
            calls += 1
            n = orig.extent(addr, reg)
            if room < n < 1 << 32:      # above: a negative offset in the original
                hits[callee, reg, n].append((src, caller, t, room))
            m = orig.reads[addr, reg]
            if a.reads and room < m < 1 << 32:
                reads[callee, reg, m].append((src, caller, t, room))
            for start, step in orig.indexed.get((addr, reg), ()):
                if room < start + 2 * step:
                    loops[callee, reg, start].append((src, caller, t, room))
    for title, found in (('writes {:#x} bytes', hits), ('writes an array from {:#x} on', loops), ('reads {:#x} bytes', reads)):
        for (callee, reg, n), rows in sorted(found.items(), key=lambda h: h[0]):
            print(callee, title.format(n), 'through', reg)
            for src, caller, t, room in rows:
                print(f'    room {room:#x}  {t}  in {caller}  ({src})')
        print()
    print(f'{calls} pointers to locals passed, {sum(map(len, hits.values()))} with too little room, '
          f'{sum(map(len, loops.values()))} with room for less than two elements of an array')


if __name__ == '__main__':
    main()
