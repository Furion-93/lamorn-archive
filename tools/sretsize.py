r"""Finds calls whose result buffer is smaller than what the callee writes through x8.

    .venv\Scripts\python tools\sretsize.py                  all of src/
    .venv\Scripts\python tools\sretsize.py src/world        only files whose path contains this text
    .venv\Scripts\python tools\sretsize.py --size 0x7100E067FC   how much one function writes to its result

A declaration such as `virtual PoseF6 Turn(...)` with too small a struct makes the callee overwrite the
caller's stack. equiv.py cannot see it: its stubs fill only what src/ declares. The callers' side comes from
clang's IR (type and room of every sret argument), the callee's side from the original code:

- direct calls: the highest byte the original callee writes through x8, also in functions it hands the
  pointer to (memcpy / memset with a constant size included). Writes in loops with a register offset or
  behind indirect calls are not counted, so the number is a lower bound.
  Also compared with every other declaration and the definition of the same function in src/. That covers callees
  that jump on through a function table (Fn_71005222D0), whose writes are not seen. Left out when all
  writes were seen and fit (padding at the end).
- indirect calls: the callee is unknown. Listed with --hints when functions at the same vtable slot, of
  whatever class, write more than the declared size and the original's stack frame has room for it. Most
  are other classes; the interface has to be compared by hand (arguments, other callers).

Buffers inside a byte array (`frame + 0x150` in src/ctor) count with the room left in that array.
IR facts are cached in build/sretsize.json by file time.
"""
import argparse
import collections
import json
import os
import re
import struct
import subprocess
import sys
from concurrent.futures import ProcessPoolExecutor

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import build  # noqa: E402
import common  # noqa: E402
from common import BASE, BUILD, ROOT  # noqa: E402

CACHE = os.path.join(BUILD, 'sretsize.json')

# ---------------------------------------------------------------- the callers: clang's IR

DEF = re.compile(r'^define .*?@("[^"]+"|[\w.$]+)\(')
TYPE = re.compile(r'^(%(?:"[^"]+"|[\w.$:]+)) = type (.*)$')
CALL = re.compile(r'\bcall\b.*?(@(?:"[^"]+"|[\w.$]+)|%[\w.]+)\(ptr [^%@]*?sret\((%(?:"[^"]+"|[\w.$:]+)|[^()]*)\)[^%@]*([%@][\w.]+)')
ALLOCA = re.compile(r'^\s*(%[\w.]+) = alloca (.+?)(?:, align \d+)?$')
GEP = re.compile(r'^\s*(%[\w.]+) = getelementptr (?:inbounds )?(.+), ptr (%[\w.]+), (.*)$')
LOAD = re.compile(r'^\s*(%[\w.]+) = load (?:ptr|i64), ptr (%[\w.]+)')
STORE = re.compile(r'^\s*store (?:ptr|i64) (%[\w.]+), ptr (%[\w.]+)')
CAST = re.compile(r'^\s*(%[\w.]+) = (?:ptrtoint ptr|inttoptr i64) (%[\w.]+) to ')
ADDI = re.compile(r'^\s*(%[\w.]+) = add (?:nuw |nsw )*i64 (%[\w.]+), (-?\d+)$')


def split_top(s):
    out, depth, cur, quoted = [], 0, '', False
    for c in s:
        if c == '"':
            quoted = not quoted
        if not quoted:
            if c in '{[<(':
                depth += 1
            elif c in '}])>':
                depth -= 1
            elif c == ',' and depth == 0:
                out.append(cur.strip())
                cur = ''
                continue
        cur += c
    if cur.strip():
        out.append(cur.strip())
    return out


class Types:
    def __init__(self):
        self.named, self.memo = {}, {}

    def size(self, t):
        """-> (size, alignment)"""
        t = t.strip()
        if t in self.memo:
            return self.memo[t]
        r = self.memo[t] = self._size(t)
        return r

    def _size(self, t):
        if t.startswith('%'):
            return self.size(self.named.get(t, '{}').replace('opaque', '{}'))
        if t == 'ptr':
            return 8, 8
        if t in ('float', 'double', 'half'):
            n = {'float': 4, 'double': 8, 'half': 2}[t]
            return n, n
        m = re.match(r'i(\d+)$', t)
        if m:
            n = max(1, (int(m.group(1)) + 7) // 8)
            n = 1 << (n - 1).bit_length()
            return n, n
        m = re.match(r'\[(\d+) x (.*)\]$', t)
        if m:
            n, a = self.size(m.group(2))
            return n * int(m.group(1)), a
        if t.startswith('<{'):
            return sum(self.size(e)[0] for e in split_top(t[2:-2])), 1
        m = re.match(r'<(\d+) x (.*)>$', t)
        if m:
            n = self.size(m.group(2))[0] * int(m.group(1))
            return n, n
        if t.startswith('{'):
            o = al = 0
            for e in split_top(t[1:-1]):
                n, a = self.size(e)
                o = (o + a - 1) // a * a + n
                al = max(al, a)
            al = max(al, 1)
            return (o + al - 1) // al * al, al
        return 0, 1


def file_facts(src):
    """-> (source, [[caller, callee or '', slot or None, type, size, room or None, kind]])"""
    cmd = [build.find_clang()] + build.flags() + build.file_flags(src)
    cmd += ['-w', '-S', '-emit-llvm', '-Xclang', '-disable-llvm-passes', '-o', '-', src]
    r = subprocess.run(cmd, capture_output=True, text=True, encoding='utf-8', errors='replace', cwd=ROOT)
    if r.returncode:
        return src, None
    if 'sret(' not in r.stdout:
        return src, []
    ty, out = Types(), []
    lines = r.stdout.split('\n')
    for l in lines:
        m = TYPE.match(l)
        if m:
            ty.named[m.group(1)] = m.group(2)
    cur, regs, stored = None, {}, {}
    for l in lines:
        m = DEF.match(l)
        if m:
            cur, regs, stored = m.group(1).strip('"').lstrip('\\01'), {}, {}
            m = re.search(r'\(ptr [^%]*sret\((%(?:"[^"]+"|[\w.$:]+))\)[^%]*(%[\w.]+)', l)
            if m:
                n = ty.size(m.group(1))[0]
                regs[m.group(2)] = ('result', n, 0)
                out.append([cur, cur, None, m.group(1).strip('%"'), n, n, 'def'])
            continue
        if cur is None:
            continue
        m = ALLOCA.match(l)
        if m:
            t = m.group(2)
            regs[m.group(1)] = ('bytes' if re.match(r'\[\d+ x i8\]$', t) else 'local', ty.size(t)[0], 0)
            continue
        m = STORE.match(l)
        if m:
            stored[m.group(2)] = regs.get(m.group(1))
            continue
        m = LOAD.match(l)
        if m:
            src_ = regs.get(m.group(2))
            regs[m.group(1)] = stored.get(m.group(2)) or (('vtable', 0, 0) if src_ is None else ('ptr', 0, 0))
            if src_ and src_[0] == 'slot':
                regs[m.group(1)] = src_
            continue
        m = CAST.match(l)
        if m:
            if regs.get(m.group(2)):
                regs[m.group(1)] = regs[m.group(2)]
            continue
        m = ADDI.match(l)
        if m:
            b = regs.get(m.group(2))
            if b and b[0] == 'bytes':
                regs[m.group(1)] = ('bytes', b[1], b[2] + int(m.group(3)))
            continue
        m = GEP.match(l)
        if m:
            dst, t, base, idx = m.groups()
            b = regs.get(base)
            ix = [i.split() for i in split_top(idx)]
            const = all(re.match(r'-?\d+$', i[-1]) for i in ix)
            if t == 'ptr' and const and len(ix) == 1:
                regs[dst] = ('slot', int(ix[0][-1]) * 8, 0)
            elif b and b[0] in ('bytes', 'frame') and const and t != 'ptr':
                step = ty.size(t)[0]
                off = int(ix[0][-1]) * step
                if len(ix) == 2 and t.startswith('['):
                    off += int(ix[1][-1]) * ty.size(re.match(r'\[\d+ x (.*)\]$', t).group(1))[0]
                regs[dst] = ('bytes', b[1], b[2] + off)
            else:
                regs[dst] = ('member', 0, 0)
            continue
        m = CALL.search(l)
        if m:
            callee, t, arg = m.groups()
            size = ty.size(t)[0]
            slot = None
            if callee[0] == '%':
                s = regs.get(callee)
                slot = s[1] if s and s[0] == 'slot' else -1
                callee = ''
            else:
                callee = callee[1:].strip('"').lstrip('\\01')
            b = regs.get(arg) or ('ptr', 0, 0)
            room = b[1] - b[2] if b[0] == 'bytes' else size
            out.append([cur, callee, slot, t.strip('%"'), size, room, b[0]])
    return src, out


def facts(only, jobs):
    try:
        cache = json.load(open(CACHE))
    except (OSError, ValueError):
        cache = {}
    srcs = [os.path.relpath(s, ROOT).replace('\\', '/') for s in build.sources()]
    newest = max(os.path.getmtime(os.path.join(dp, f)) for dp, _d, fs in os.walk(os.path.join(ROOT, 'include')) for f in fs)
    todo = [s for s in srcs if only in s and
            (cache.get(s) or [0])[0] != max(newest, os.path.getmtime(os.path.join(ROOT, s)))]
    with ProcessPoolExecutor(jobs) as ex:
        for s, f in ex.map(file_facts, todo, chunksize=16):
            if f is None:
                print('does not compile:', s)
                cache.pop(s, None)
            else:
                cache[s] = [max(newest, os.path.getmtime(os.path.join(ROOT, s))), f]
    if todo:
        with open(CACHE + '.%d.tmp' % os.getpid(), 'w') as f:
            json.dump({s: cache[s] for s in srcs if s in cache}, f)
        os.replace(CACHE + '.%d.tmp' % os.getpid(), CACHE)
    return {s: cache[s][1] for s in srcs if only in s and s in cache}


# ---------------------------------------------------------------- the callees: the original code

MEM = re.compile(r'\[(\w+)(?:, #(-?(?:0x)?[0-9a-f]+))?\](!)?(?:, #(-?(?:0x)?[0-9a-f]+))?$')
INDEXED = re.compile(r'\[(x\d+|sp), [wx]\d+(?:, (?:lsl|sxtw|uxtw|sxtx)(?: #\d)?)?\]$')
CONST_INDEX = re.compile(r'\[(\w+), (x\d+)\]$')     # an offset too large for the instruction: mov w8, #0x19d0; strb w9, [x19, x8]
PLACEHOLDER = re.compile(r'struct\.(Big|Result)(\.\d+)?$')     # the generators' stand-ins: size without meaning
WIDTH = {'w': 4, 's': 4, 'x': 8, 'd': 8, 'q': 16, 'h': 2, 'b': 1}


class Original:
    def __init__(self):
        import capstone
        orig = common.open_orig()
        self.img = bytes(orig.image)
        self.funcs = common.load_functions()
        self.by_addr = {f.addr: f for f in self.funcs}
        self.starts = [f.addr for f in self.funcs]
        self.md = capstone.Cs(capstone.CS_ARCH_ARM64, capstone.CS_MODE_ARM)
        self.memo, self.code = {}, {}
        self.indexed = collections.defaultdict(set)     # (function, register) -> {(first byte, element size)} of indexed writes
        self.reads = collections.Counter()      # (function, register) -> highest byte + 1 read through it
        self.escapes = set()      # (function, register) whose pointer goes to an unknown callee
        self.by_name = {f.name: f.addr for f in self.funcs if f.name}
        self.copy = {BASE + p for p, n in orig.plt_stubs().items() if n in ('memcpy', 'memmove', 'memset')}

    def addr(self, name):
        a = self.by_name.get(name)
        if a:
            return a
        m = re.match(r'(?:Fn|fn|F|C|FUN|T_\w+?)_(71[0-9A-Fa-f]{8})$', name)
        return int(m.group(1), 16) if m and int(m.group(1), 16) in self.by_addr else None

    def ins(self, addr):
        if addr not in self.code:
            f = self.by_addr[addr]
            self.code[addr] = [(i.address, i.mnemonic, i.op_str)
                               for i in self.md.disasm(self.img[addr - BASE:addr - BASE + f.size], addr)]
        return self.code[addr]

    def extent(self, addr, reg='x8', depth=0):
        """highest byte + 1 written through the pointer the function gets in `reg` (a lower bound)"""
        key = (addr, reg)
        if key in self.memo:
            return self.memo[key]
        self.memo[key] = 0
        if addr not in self.by_addr or depth > 6:
            return 0
        code = self.ins(addr)
        pos = {c[0]: k for k, c in enumerate(code)}
        seen, work, top = {}, [(0, {reg: 0})], 0
        while work:
            k, st = work.pop()
            while k < len(code):
                old = seen.get(k)
                if old is not None:
                    both = {r: o for r, o in old.items() if st.get(r) == o}
                    if both == old:
                        break
                    st = both
                seen[k] = dict(st)
                a, mn, op = code[k]
                ops = op.split(', ')
                if mn in ('bl', 'b', 'br', 'blr') or mn.startswith('b.') or mn in ('cbz', 'cbnz', 'tbz', 'tbnz'):
                    tgt = int(ops[-1][1:], 16) if ops[-1].startswith('#0x') else None
                    if mn in ('blr', 'br') and any(isinstance(r, str) and re.match(r'x[0-8]$', r) for r in st):
                        self.escapes.add(key)
                    if mn == 'bl' or (mn == 'b' and tgt not in pos):
                        for r in list(st):
                            if isinstance(r, tuple) or not re.match(r'x[0-8]$', r):
                                continue
                            if tgt in self.copy:
                                if r == 'x0' and ('n', 'x2') in st:
                                    top = max(top, st[r] + st[('n', 'x2')])
                                if r == 'x1' and ('n', 'x2') in st:
                                    self.reads[key] = max(self.reads[key], st[r] + st[('n', 'x2')])
                            elif tgt is not None:
                                e = self.extent(tgt, r, depth + 1)
                                if self.reads[tgt, r]:
                                    self.reads[key] = max(self.reads[key], st[r] + self.reads[tgt, r])
                                self.indexed[key] |= {(st[r] + o, n) for o, n in self.indexed.get((tgt, r), ())}
                                if (tgt, r) in self.escapes:
                                    self.escapes.add(key)
                                if e:
                                    top = max(top, st[r] + e)
                    if mn in ('bl', 'blr'):
                        st = {r: o for r, o in st.items()
                              if (isinstance(r, tuple) and r[0] == 'sp') or
                              (isinstance(r, str) and (int(r[1:]) >= 19))}
                        k += 1
                        continue
                    if tgt in pos:
                        if mn == 'b':
                            k = pos[tgt]
                            continue
                        work.append((pos[tgt], dict(st)))
                        k += 1
                        continue
                    if mn in ('b', 'br'):
                        break
                    k += 1
                    continue
                if mn == 'ret':
                    break
                m = CONST_INDEX.search(op)
                if m and ('n', m.group(2)) in st:
                    ops = [ops[0], '[%s, #%d]' % (m.group(1), st['n', m.group(2)])]
                    op = ', '.join(ops)
                m = INDEXED.search(op)
                if m and mn.startswith('st') and m.group(1) in st:
                    n = 1 if mn.endswith('b') else 2 if mn.endswith('h') else WIDTH.get(ops[0][0], 4)
                    self.indexed[key].add((st[m.group(1)], n))
                m = MEM.search(op)
                if m and mn.startswith('st') and ('i', m.group(1)) in st:
                    o, n = st[('i', m.group(1))]
                    self.indexed[key].add((o + int(m.group(2) or '0', 0), n))
                if m and (mn.startswith('st') or mn.startswith('ld')):
                    base, off, wb, post = m.group(1), int(m.group(2) or '0', 0), m.group(3), m.group(4)
                    data = [o for o in op[:m.start()].split(', ') if o]
                    if mn.startswith('stxr') or mn.startswith('stlxr'):
                        data = data[1:]
                    if base in st and mn.startswith('st'):
                        n = 1 if mn.endswith('b') else 2 if mn.endswith('h') else WIDTH.get(data[0][0], 4)
                        if data[0][0] != '{':
                            top = max(top, st[base] + off + n * len(data))
                    if base in st and mn.startswith('ld') and data[0][0] != '{':
                        n = 1 if mn.endswith('b') else 2 if mn.endswith('h') else 4 if mn.endswith('sw') else WIDTH.get(data[0][0], 4)
                        self.reads[key] = max(self.reads[key], st[base] + off + n * len(data))
                    if base == 'sp':
                        for j, r in enumerate(data):
                            s = ('sp', off + 8 * j)
                            if mn.startswith('st'):
                                st.pop(s, None)
                                if r in st:
                                    st[s] = st[r]
                            else:
                                st.pop(r, None)
                                if s in st:
                                    st[r] = st[s]
                    elif mn.startswith('ld'):
                        for r in data:
                            if r[0] in 'wx':
                                st.pop('x' + r[1:], None)
                    if base in st and (wb or post):
                        st[base] += off if wb else int(post, 0)
                    k += 1
                    continue
                if mn.startswith(('st', 'cmp', 'cmn', 'tst', 'ccmp', 'fcmp', 'nop')):
                    k += 1
                    continue
                d = ops[0]
                dst = 'x' + d[1:] if d[:1] in 'wx' and d[1:].isdigit() else None
                val = num = idx = None
                if mn == 'mov' and len(ops) == 2:
                    if ops[1] in st:
                        val = st[ops[1]]
                    elif ops[1].startswith('#'):
                        num = int(ops[1][1:], 0)
                elif mn in ('add', 'sub') and len(ops) >= 3 and ops[1] in st and ops[2].startswith('#'):
                    n = int(ops[2][1:], 0) << (12 if len(ops) > 3 else 0)
                    val = st[ops[1]] + (n if mn == 'add' else -n)
                elif mn == 'add' and len(ops) == 3 and ops[1] in st and ('n', ops[2]) in st:
                    val = st[ops[1]] + st[('n', ops[2])]
                elif mn == 'add' and len(ops) == 4 and ops[1] in st and re.search(r'(?:lsl|sxtw|uxtw) #\d$', ops[3]):
                    idx = st[ops[1]], 1 << int(ops[3][-1])
                if dst:
                    st.pop(dst, None)
                    st.pop(('n', dst), None)
                    st.pop(('i', dst), None)
                    if val is not None:
                        st[dst] = val
                    elif idx is not None:
                        st[('i', dst)] = idx
                    elif num is not None and num >= 0:
                        st[('n', dst)] = num
                k += 1
        self.memo[key] = top
        return top

    def indirect(self, addr):
        """-> {vtable slot: [(call address, room)]} of the function's indirect calls with a result buffer on the
        stack. room: from the buffer to the registers the function saved above it, more cannot fit"""
        val, load, saves, out = {}, {}, [], collections.defaultdict(list)
        sp, fp = 0, None                       # relative to sp at entry
        for k, (a, mn, op) in enumerate(self.ins(addr)):
            ops = op.split(', ')
            m = MEM.search(op)
            here = {'sp': sp, 'x29': fp}
            if m and mn in ('stp', 'str') and m.group(1) == 'sp' and k < 40:
                off = int(m.group(2) or '0', 0)
                if m.group(3):
                    sp += off
                    off = 0
                if re.match(r'(x(19|2\d|30)|d(8|9|1[0-5]))$', ops[0]) and 'x29' not in val:
                    saves.append(sp + off)
            if mn in ('bl', 'blr'):
                if mn == 'blr' and 'x8' in val and ops[0] != 'x8':
                    above = [s for s in saves if s > val['x8']]
                    out[load.get(ops[0])].append((a, (min(above) if above else 0) - val['x8']))
                val = {r: v for r, v in val.items() if int(r[1:]) >= 19}
                continue
            if mn in ('add', 'sub') and len(ops) >= 3 and ops[2].startswith('#'):
                n = (int(ops[2][1:], 0) << (12 if len(ops) > 3 else 0)) * (1 if mn == 'add' else -1)
                src = here.get(ops[1], val.get(ops[1]))
                if ops[0] == 'sp':
                    if ops[1] == 'sp' and mn == 'sub':     # the epilogue's add does not count
                        sp += n
                elif ops[0] == 'x29':
                    fp = fp if src is None else src + n
                else:
                    val.pop(ops[0], None)
                    if src is not None:
                        val[ops[0]] = src + n
                continue
            if mn == 'mov' and len(ops) == 2 and ops[0].startswith('x'):
                src = here.get(ops[1], val.get(ops[1]))
                if ops[0] == 'x29':
                    fp = src
                else:
                    val.pop(ops[0], None)
                    if src is not None:
                        val[ops[0]] = src
                continue
            if mn.startswith('ld') and m:
                for r in op[:m.start()].split(', '):
                    if r[:1] in ('w', 'x'):
                        val.pop('x' + r[1:], None)
                    load[r] = int(m.group(2) or '0', 0) if m.group(1) not in ('sp', 'x29') else None
            elif ops[0][:1] in ('x', 'w') and not mn.startswith(('st', 'cb', 'tb', 'cmp')):
                val.pop('x' + ops[0][1:], None)
        return out

    def slots(self):
        """-> {vtable slot: functions there}; a vtable starts after two zero words (offset to top, no RTTI)"""
        lo = (self.funcs[-1].addr + self.funcs[-1].size - BASE + 7) & ~7
        q = struct.unpack_from('<%dQ' % ((len(self.img) - lo) // 8), self.img, lo)
        out, i = collections.defaultdict(set), 0
        while i < len(q) - 2:
            if q[i] or q[i + 1] or q[i + 2] + BASE not in self.by_addr:
                i += 1
                continue
            k = i + 2
            while k < len(q) and q[k] + BASE in self.by_addr:
                out[(k - i - 2) * 8].add(q[k] + BASE)
                k += 1
            i = k
        return out


def main():
    ap = argparse.ArgumentParser(description=__doc__.split('\n')[0])
    ap.add_argument('only', nargs='?', default='')
    ap.add_argument('--size', help='print how much one function writes to its result')
    ap.add_argument('--jobs', type=int, default=max(1, build.jobs() - 2))
    ap.add_argument('--hints', action='store_true', help='also list indirect calls that may be too small')
    ap.add_argument('--all', action='store_true', help="also buffers whose room is not known: members, pointers and "
                    "the function's own result, compared with the declared type only")
    a = ap.parse_args()
    o = Original()
    if a.size:
        print('0x%X' % o.extent(int(a.size, 16)))
        return
    ff = facts(a.only.replace('\\', '/'), a.jobs)
    direct = indirect = unknown = 0
    small, hints, rooms = set(), set(), {}
    declared = collections.defaultdict(dict)       # callee -> {size: where}
    for src, calls in (ff if not a.only else facts('', a.jobs)).items():
        for caller, callee, slot, t, size, room, kind in calls:
            if callee and not PLACEHOLDER.match(t):
                declared[o.addr(callee) or callee].setdefault(size, '%s %s' % (src, t))
    differ = set()
    slots = o.slots() if a.hints else {}
    for src, calls in ff.items():
        for caller, callee, slot, t, size, room, kind in calls:
            if kind == 'def':
                continue
            if callee:
                ca = o.addr(callee)
                most = max(declared[ca or callee], default=0)
                seen = o.extent(ca) if ca else 0
                if kind in ('local', 'bytes') and room < most and (not seen or seen > room or (ca, 'x8') in o.escapes):
                    differ.add((src, caller, callee, t, room, most, declared[ca or callee][most],
                                seen))
                if ca is None:
                    unknown += 1
                    continue
                direct += 1
                need = o.extent(ca)
                if need > room and (a.all or kind in ('local', 'bytes')):
                    small.add((src, caller, callee, t, room, need, kind))
                continue
            indirect += 1
            f = o.addr(caller)
            if not a.hints or kind != 'local' or f is None:
                continue
            if f not in rooms:
                rooms[f] = o.indirect(f)
            for at, most in rooms[f].get(slot, []):
                big = sorted({o.extent(x) for x in slots.get(slot, ()) if size < o.extent(x) <= most})
                if big:
                    hints.add((src, caller, slot, t, size, at, most, ' '.join('0x%X' % x for x in big)))
    print('%d direct calls, %d indirect, %d of functions without an original address' % (direct, indirect, unknown))
    print('\nresult buffer smaller than what the callee writes: %d' % len(small))
    for s in sorted(small):
        print('  %s: %s <- %s  %s: room 0x%X, written 0x%X (%s)' % s)
    print('\nresult buffer smaller than another declaration of the same function: %d' % len(differ))
    for s in sorted(differ):
        print('  %s: %s <- %s  %s: room 0x%X, 0x%X in %s; seen written 0x%X' % s)
    if a.hints:
        print('\nindirect calls that may be too small: %d' % len(hints))
        for s in sorted(hints):
            print('  %s: %s slot +0x%X  %s: 0x%X; at 0x%X room for 0x%X, functions at this slot write %s' % s)


if __name__ == '__main__':
    main()
