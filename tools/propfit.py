r"""Find the loop spelling and the case counts that make a property block loader match (CPU only).

    .venv\Scripts\python tools\propfit.py                  every loader in src/props that does not match yet
    .venv\Scripts\python tools\propfit.py 0x7100851530     only these (names or addresses)
    .venv\Scripts\python tools\propfit.py --write          keep the source of every loader that matches
    .venv\Scripts\python tools\propfit.py --limit 40 --seed 1   a random sample

The original's layout comes from a run time profile: how often each property id was seen decides the
order of the compares and of the case bodies. A loader is written as

    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {   (LLVM 17 turns it into a down counter with `ands`)

and every case gets a count (`// count <n>`, tools/pgo.py). The counts start from the order of the case
bodies in the original and are then changed one at a time (coordinate descent, many variants of the
function in one compiler run). Score: instructions that differ after an alignment; 0 is verified with
check.compare.
"""
import argparse
import difflib
import glob
import os
import random
import re
import struct
import subprocess
import sys
import time
from concurrent.futures import ProcessPoolExecutor, as_completed

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from common import BASE, BUILD, ROOT, load_functions, open_orig, save_functions  # noqa: E402
import build as builder  # noqa: E402
import check  # noqa: E402
import pgo  # noqa: E402
import propstyle  # noqa: E402

OUT = os.path.join(BUILD, 'propfit')
NAMES = []  # every name in functions.csv
CALL = re.compile(r'(\s+)(?!in\.)(\w+)\(([^;]*?), &?in\);')
LOOP = re.compile(r'^    for \((?:u32 count = (.*?); count != 0; count--|s32 i = 0, n = (.*?); i < n; i\+\+)\) \{')
MARK = re.compile(r'(?:\s*// (?:cold|warm(?: \d+)?|hot(?: \d+)?|count \d+))+\s*$')
ENTRY = (1, 2, 10, 100, 1000, 100000)
COUNTS = (0, 1, 2, 4, 8, 16, 32, 64, 125, 250, 500, 1000, 2000, 4000, 8000)


class Loader:
    """a source file with one property loader, split into the parts the search changes"""

    def __init__(self, path, text):
        self.path, self.nl = path, '\r\n' if '\r\n' in text else '\n'
        self.lines = lines = text.replace('\r\n', '\n').split('\n')
        at = [i for i, x in enumerate(lines) if re.match(r'// 0x71[0-9A-F]{8}\b', x)]
        loops = [i for i, x in enumerate(lines) if LOOP.match(x)]
        if len(at) != 1 or len(loops) != 1 or loops[0] < at[0]:
            raise ValueError('not one loader')
        self.addr = int(lines[at[0]].split()[1], 16)
        self.start = at[0] + 1
        self.loop = loops[0]
        self.end = next(i for i in range(self.start, len(lines)) if lines[i] == '}')
        if '{' not in lines[self.start]:
            raise ValueError('definition over several lines')
        self.name = re.search(r'(\w+)\(', re.sub(r'\[\[.*?\]\]', '', lines[self.start])).group(1)
        self.read = next(g for g in LOOP.match(lines[self.loop]).groups() if g)
        # groups: the body lines of every case (consecutive labels share one), `default` last
        self.groups, cur = [], None
        for i in range(self.loop + 1, self.end):
            mt = re.match(r'        (?:case (0x[0-9A-Fa-f]+)|(default)):', lines[i])
            if mt:
                if cur is None or cur[1]:
                    cur = ([], [])
                    self.groups.append(cur)
                cur[0].append(int(mt.group(1), 16) if mt.group(1) else None)
            elif lines[i].startswith('        }') and cur is not None:
                break
            elif cur is not None:
                cur[1].append(i)
        if len(self.groups) < 2 or self.groups[-1][0] != [None]:
            raise ValueError('no switch with a default')
        # source range of every case, labels included
        first = [i for i in range(self.loop + 1, self.end) if re.match(r'        (?:case|default)\b', lines[i])]
        self.segments, k = [], 0
        for labels, _ in self.groups:
            self.segments.append(first[k])
            k += len(labels)
        self.segments.append(next(i for i in range(self.segments[-1], self.end) if lines[i].startswith('        }')))
        # options: ('vec', 'StreamVec3'): the temporary is copied as floats; ('scope', callee): the call passes the scope
        body = lines[self.start:self.end]
        self.options = [('vec', b) for b in ('Blob12', 'Blob16', 'StreamVec3', 'StreamVec4')
                        if any(b + ' tmp;' in x for x in body) and (b[0] == 'S' or 'struct %s {' % b in lines)]
        mt = re.search(r'const LooseDataScope& (\w+)\)', lines[self.start])
        self.scope = mt.group(1) if mt else None
        self.callees = {}
        if mt:
            for x in body[1:]:
                c = CALL.match(x)
                if c and c.group(2) not in self.callees:
                    sym = self._symbol(c.group(2))
                    if sym:
                        self.callees[c.group(2)] = sym
                        self.options.append(('scope', c.group(2)))

    def _symbol(self, name):
        """the mangled name a callee without a scope parameter is called by"""
        mt = re.search(r'^void %s\(.*\n?.*__asm__\("([^"]+)"\);' % re.escape(name),
                       '\n'.join(self.lines[:self.start]), re.M)
        if mt:
            return mt.group(1)
        for symbol, reader in propstyle.READERS.items():
            if reader[0] == name:
                return symbol
        hit = [n for n in NAMES if n.startswith('_Z%d%sP' % (len(name), name))]
        return hit[0] if len(hit) == 1 else None

    def render(self, v, name=None):
        """the function's lines for variant v = (cold attribute, entry, loop count, options, case order,
        case counts); options: a bit per self.options"""
        lines = [MARK.sub('', x) for x in self.lines[self.start:self.end + 1]]
        attr, entry, loop, copy, order, counts = v
        head = lines[0].replace('[[gnu::cold]] ', '')
        if name:
            head = re.sub(r'\b%s\(' % self.name, name + '(', head)
        lines[0] = ('[[gnu::cold]] ' if attr else '') + head + '  // hot %d' % entry
        k = self.loop - self.start
        mt = pgo.INLINE.search(lines[k])
        lines[k] = '    for (s32 i = 0, n = %s; i < n; i++) {%s' % (self.read, '  // inline ' + mt.group(1) if mt else '')
        for i in range(k + 1, len(lines)):
            if re.match(r'        (case|default)\b', lines[i]):
                break
            if lines[i].strip() and loop != entry:
                lines[i] += '  // count %d' % loop
        for (_, idx), c in zip(self.groups, counts):
            for i in idx:
                t = lines[i - self.start]
                if t.rstrip().endswith('// fold'):  # the out of line fold of a measuring pass
                    lines[i - self.start] = t + '  // cold'
                elif t.strip() not in ('{', '}', '') and c != entry:
                    lines[i - self.start] = t + ('  // cold' if c == 0 else '  // count %d' % c)
        for k, opt in enumerate(self.options):
            if copy >> k & 1 and opt[0] == 'vec':
                lines = [x.replace(' = tmp;', '.CopyFrom(tmp);') if self._copies(i + self.start, opt[1]) else x
                         for i, x in enumerate(lines)]
            elif copy >> k & 1:
                lines = [self._scoped(x, opt[1]) for x in lines]
        seg = [lines[a - self.start:b - self.start] for a, b in zip(self.segments, self.segments[1:])]
        a, b = self.segments[0] - self.start, self.segments[-1] - self.start
        return lines[:a] + [x for i in order for x in seg[i]] + seg[-1] + lines[b:]

    def _copies(self, i, blob):
        """line i copies a temporary of this type into the object"""
        if not self.lines[i].strip().endswith(' = tmp;') and ' = tmp;' not in self.lines[i]:
            return False
        while ' tmp;' not in self.lines[i] or '=' in self.lines[i]:
            i -= 1
        return blob + ' tmp;' in self.lines[i]

    def _scoped(self, x, callee):
        mt = CALL.match(x)
        if not mt or mt.group(2) != callee:
            return x
        return '%s%sScoped(%s, in, %s);%s' % (mt.group(1), callee, mt.group(3), self.scope, x[mt.end():])

    def prefix(self, copy):
        """the lines before the function, with the options' declarations"""
        out = self.lines[:self.start - 1]
        for n, (kind, what) in enumerate(self.options):
            if not copy >> n & 1:
                continue
            if kind == 'scope':
                out[len(out):] = ['void %sScoped(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("%s");' % (
                    what, self.callees[what]), '']
                continue
            if what[0] == 'S':  # stream/PropertyReaders.h has its CopyFrom
                continue
            k = out.index('struct %s {' % what)
            e = next(i for i in range(k, len(out)) if out[i] == '};')
            m = ('mX', 'mY', 'mZ', 'mW')[:int(what[4:]) // 4]
            if len(m) == 4:  # all loads first: x and y stay one 8-byte copy
                copy_lines = ['f32 %s;' % ', '.join('%s = o.%s' % (x[1:].lower(), x) for x in m)] +                     ['%s = %s;' % (x, x[1:].lower()) for x in m]
            else:
                copy_lines = ['%s = o.%s;' % (x, x) for x in m]
            out[k:e + 1] = ['struct %s {' % what, '    f32 %s;' % ', '.join(m), '    void CopyFrom(const %s& o) {' % what] +                 ['        ' + x for x in copy_lines] + ['    }', '};']
        return out


def profile_entry(name, lines, inline):
    """the entry tools/pgo.py writes for this function; inline: {`// inline` marker: its nested entries}"""
    body, _ = pgo.body_counts(lines, 0)
    nested = []
    for o in sorted(body):
        for total, text in inline.get(str(pgo.inline_markers(lines[o])), ()):
            nested.append((total, [re.sub(r'^ \d+(\.\d+)?: (?=[_A-Za-z])', lambda m: ' %d%s: ' % (o, m.group(1) or ''), t)
                                   for t in text]))
    return pgo._entry(name, body, nested)[1] + '\n'


def inline_templates(ld, fn):
    """nested profile entries of the function's `// inline` lines, from the IR of the source as it is"""
    marked = {i + 1: pgo.inline_markers(ld.lines[i]) for i in range(ld.start, ld.end) if pgo.inline_markers(ld.lines[i])}
    if not marked:
        return {}
    ir = pgo._cached('index', ld.path, pgo.IRIndex)
    sp = ir.sp_of(pgo.body_name(fn.name)) if ir else None
    out = {}
    if sp:
        for line, mk in marked.items():
            if str(mk) not in out:
                out[str(mk)] = pgo.inline_entries(ir, pgo.body_name(fn.name), sp[2], {line: mk})
    return out


def words(code, relocs):
    out = []
    for o in range(0, len(code) - 3, 4):
        w = struct.unpack_from('<I', code, o)[0]
        if (w & 0x7C000000) == 0x14000000:
            w &= 0xFC000000
        elif (w & 0xFF000010) == 0x54000000 or (w & 0x7E000000) == 0x34000000:
            w &= 0xFF00001F
        out.append(w)
    return out


class Fit:
    def __init__(self, path, orig, fn, names, prof, flags):
        with open(path, encoding='utf-8', newline='') as f:
            self.ld = Loader(path, f.read())
        self.fn, self.names, self.prof, self.flags = fn, names, prof, flags
        self.m = orig
        self.want = words(orig, {})
        self.seen = {}
        self.base = os.path.join(OUT, os.path.basename(path)[:-4])
        self.inline = inline_templates(self.ld, fn)

    def evaluate(self, variants):
        todo = [v for v in dict.fromkeys(variants) if v not in self.seen]
        for copy in sorted({v[3] for v in todo}):
            part = [v for v in todo if v[3] == copy]
            for k in range(0, len(part), 48):
                self._compile(part[k:k + 48])
        return [self.seen[v] for v in variants]

    def _compile(self, vs):
        ld, text, prof = self.ld, self.ld.prefix(vs[0][3]), []
        method = re.search(r'(\w+)::%s\(' % ld.name, ld.lines[ld.start])
        if method:  # declare every variant in the class
            k = next(i for i, x in enumerate(text) if re.match(r'\s+[\w:&* ]+\b%s\(.*\).*;' % ld.name, x))
            decl = re.match(r'(.*?\)(?: const)?)(?: __asm__\(.*\))?;', text[k]).group(1)
            text[k + 1:k + 1] = ['%s __asm__("PropFitVariant%d");' % (
                re.sub(r'\b%s\(' % ld.name, 'PropFitVariant%d(' % n, decl), n) for n in range(len(vs))]
        for n, v in enumerate(vs):
            name = 'PropFitVariant%d' % n
            lines = ld.render(v, name)
            decl = MARK.sub('', lines[0]).replace('[[gnu::cold]] ', '').rsplit('{', 1)[0].rstrip()
            if not method:
                text.append('%s __asm__("%s");' % (decl, name))
            text += lines
            prof.append(profile_entry(name, lines, self.inline))
        src, obj = self.base + '.cpp', self.base + '.o'
        with open(src, 'w', encoding='utf-8', newline='\n') as f:
            f.write('\n'.join(text) + '\n')
        with open(self.base + '.prof', 'w', encoding='utf-8', newline='\n') as f:
            f.write(self.prof + ''.join(prof))
        cmd = self.flags + ['-fprofile-sample-use=' + self.base + '.prof']
        if any('NOCAPTURE' in x for x in text):  # nocapture callees: through IR like tools/build.py
            rc, err = builder.compile_via_ir(cmd + ['-MD', '-MF', obj + '.d', '-c', src, '-o', obj], obj)
        else:
            r = subprocess.run(cmd + ['-c', src, '-o', obj], capture_output=True, text=True, errors='replace')
            rc, err = r.returncode, r.stderr
        got = {}
        if rc == 0:
            for name, code, relocs, _s, _o in check.parse_object(obj):
                got[name] = (code, relocs)
        else:
            raise RuntimeError(err[:400])
        for n, v in enumerate(vs):
            code, relocs = got['PropFitVariant%d' % n]
            mine = words(code, relocs)
            # both sides may hold relocated immediates (adrp, add): they only blur the score a little
            sm = difflib.SequenceMatcher(a=self.want, b=mine, autojunk=False)
            same = sum(b.size for b in sm.get_matching_blocks())
            score = max(len(self.want), len(mine)) - same
            if score < 12:
                of = check.ObjFunc(self.fn.name, code, relocs, obj)
                issues = check.compare(self.fn, of, self.m_image, self.names)
                score = 0 if not issues else score + 1
            self.seen[v] = score

    def starts(self):
        """count vectors from the order of the case bodies in the original"""
        ld = self.ld
        n = len(ld.groups)
        out = []
        order = None
        try:
            import gen_props
            a = gen_props.analyse(gen_props.Fn(self.m_image, [self.fn], self.fn))
            pos = [min([a['cases'].get(k, 1 << 62) for k in ids]) for ids, _ in ld.groups[:-1]]
            order = sorted(range(n - 1), key=lambda i: pos[i])
        except Exception:
            pass
        orders = [tuple(range(n - 1))]
        if order is not None and tuple(order) not in orders:
            orders.append(tuple(order))
        by_id = tuple(sorted(range(n - 1), key=lambda i: ld.groups[i][0][0]))
        if by_id not in orders:
            orders.append(by_id)
        for copy in {0, (1 << len(ld.options)) - 1, sum(1 << k for k, x in enumerate(ld.options) if x[0] == 'scope')}:
            for attr in (False, True):
                for entry, loop in ((1000, 1000), (1000, 10000), (100, 1000), (100000, 100000), (2, 1000), (2, 2)):
                    for d in (0, 1, loop):
                        for o in orders:
                            out.append((attr, entry, loop, copy, o, (loop,) * (n - 1) + (d,)))
                if order is None:
                    continue
                for entry, loop in ((2, 1000), (1000, 10000), (1000, 1000), (1, 10000)):
                    for ratio in (1.5, 3, 10):
                        c = [0] * (n - 1)
                        for k, i in enumerate(order):
                            c[i] = max(1, int(loop / ratio ** (k + (ratio > 2))))
                        for d in (0, 1):
                            for o in orders[:2]:
                                out.append((attr, entry, loop, copy, o, tuple(c) + (d,)))
                                # like in a real profile: the loop runs once per case
                                out.append((attr, entry, sum(c) + d, copy, o, tuple(c) + (d,)))
        return out

    def moves(self, v):
        """every variant one change away from v"""
        attr, entry, loop, copy, order, counts = v
        out = []
        for k in range(len(counts)):
            # ties decide which case the loop's end follows: equal and nearly equal counts
            near = {c + d for c in counts for d in (-1, 0, 1) if c > 8} | {counts[k] * 9 // 10, counts[k] * 11 // 10}
            for c in COUNTS + tuple(sorted(near - set(COUNTS))):
                if c <= max(loop, 10) and c != counts[k]:
                    w = counts[:k] + (c,) + counts[k + 1:]
                    out.append((attr, entry, sum(w) if loop == sum(counts) else loop, copy, order, w))
        out += [(attr, e) + v[2:] for e in ENTRY]
        out += [v[:2] + (c,) + v[3:] for c in COUNTS[1:] + (max(1, sum(counts)),)]
        out.append((not attr,) + v[1:])
        out += [v[:3] + (copy ^ 1 << k,) + v[4:] for k in range(len(self.ld.options))]
        n = len(counts)
        if n < 14:
            for a in range(n):
                for b in range(a + 1, n):
                    if counts[a] != counts[b]:
                        w = list(counts)
                        w[a], w[b] = w[b], w[a]
                        out.append(v[:5] + (tuple(w),))
        for a in range(n - 1):
            for b in range(a + 1, n - 1):
                if b == a + 1 or n < 14:
                    w = list(order)
                    w[a], w[b] = w[b], w[a]
                    out.append(v[:4] + (tuple(w), counts))
                    w = list(order)
                    w.insert(b, w.pop(a))
                    out.append(v[:4] + (tuple(w), counts))
        return out

    def run(self, seconds):
        t0 = time.time()
        rng = random.Random(1)
        st = self.starts()
        sc = self.evaluate(st)
        ranked = sorted(zip(sc, range(len(st))))
        best = (ranked[0][0], st[ranked[0][1]])
        for s0, i in ranked[:5]:
            cur = (s0, st[i])
            while cur[0] and time.time() - t0 < seconds:
                moves = self.moves(cur[1])
                sc = self.evaluate(moves)
                s = min(sc)
                if s >= cur[0]:
                    break
                cur = (s, moves[sc.index(s)])
            if cur[0] < best[0]:
                best = cur
            if best[0] == 0 or time.time() - t0 > seconds:
                break
        # close: several changes at once, and equal scores are accepted
        cur = best
        idle = 0
        while 0 < best[0] <= 20 and time.time() - t0 < seconds and idle < 60:
            batch = []
            for j in range(96):
                v = cur[1]
                if j % 2:  # somewhere else: random counts that add up to the loop's, best options kept
                    n = len(v[5])
                    c = [rng.choice((1000, 1000, 900, 500, 300, 100, 30, 10, 1, 0)) for _ in range(n - 1)]
                    c.append(rng.choice((0, 0, 1, 10, 100)))
                    batch.append((rng.random() < .5, rng.choice((100, 1000, 1000)), max(1, sum(c)), v[3],
                                  tuple(rng.sample(range(n - 1), n - 1)) if rng.random() < .5 else v[4], tuple(c)))
                    continue
                for _ in range(rng.choice((1, 2, 2, 3, 4))):
                    v = rng.choice(self.moves(v))
                batch.append(v)
            sc = self.evaluate(batch)
            s = min(sc)
            if s <= cur[0]:
                cur = (s, batch[sc.index(s)])
            idle += 1
            if s < best[0]:
                best, idle = cur, 0
        return best


_W = {}


def _init():
    m = open_orig()
    if not pgo.ENTRIES_BY_FILE:  # inherited from main() where processes are forked
        pgo.write_profile()
    funcs = load_functions()
    names = {f.addr: f.name for f in funcs if f.name}
    names.update({BASE + p: n for p, n in m.plt_stubs().items()})
    with open(pgo.PROFILE, encoding='utf-8') as f:
        prof = re.split(r'\n(?=\S)', f.read().rstrip('\n'))
    flags = [builder.find_clang()] + builder.flags() + builder.profile_flags('')[:-1]  # without the profile
    NAMES[:] = sorted({f.name for f in funcs if f.name})
    _W.update(m=m, by={f.addr: f for f in funcs}, names=names, prof=prof, flags=flags)


def _work(path, seconds):
    with open(path, encoding='utf-8', newline='') as f:
        addr = Loader(path, f.read()).addr
    fn = _W['by'][addr]
    orig = bytes(_W['m'].image[addr - BASE:addr - BASE + fn.size])
    # the entries that reach this file and the summary of the whole project's profile, without this function's entry
    prof = pgo.reduced_profile([path] + (builder.deps(builder.obj_for(path)) or []), fn.name)
    ft = Fit(path, orig, fn, _W['names'], prof, _W['flags'] + builder.file_flags(path))
    ft.m_image = _W['m']
    score, v = ft.run(seconds)
    for ext in ('.cpp', '.o', '.prof', '.o.d'):
        try:
            os.remove(ft.base + ext)
        except OSError:
            pass
    ld = ft.ld
    text = ld.nl.join(ld.prefix(v[3]) + [ld.lines[ld.start - 1]] + ld.render(v) + ld.lines[ld.end + 1:])
    return addr, score, v, text, len(ft.seen)


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('functions', nargs='*')
    ap.add_argument('--write', action='store_true')
    ap.add_argument('--limit', type=int, default=0)
    ap.add_argument('--list', help='a file with the source names (without .cpp) to work on')
    ap.add_argument('--seed', type=int, default=1)
    ap.add_argument('--seconds', type=float, default=120, help='per function (default 120)')
    a = ap.parse_args()
    os.makedirs(OUT, exist_ok=True)
    funcs = load_functions()
    NAMES[:] = sorted({f.name for f in funcs if f.name})
    by = {f.addr: f for f in funcs}
    listed = set(open(a.list).read().split()) if a.list else ()
    todo = []
    for path in sorted(glob.glob(os.path.join(ROOT, 'src', 'props', '*.cpp'))):
        with open(path, encoding='utf-8', newline='') as f:
            try:
                ld = Loader(path, f.read())
            except (ValueError, StopIteration, AttributeError):
                continue
        fn = by.get(ld.addr)
        if fn is None or not fn.name or (fn.status == 'O' and not a.functions):
            continue
        if a.functions and fn.name not in a.functions and '0x%010X' % ld.addr not in [x.replace('X', 'x') if x[:2] == '0X' else '0x' + x[2:].upper() for x in a.functions]:
            continue
        if a.list and os.path.basename(path)[:-4] not in listed:
            continue
        todo.append((fn.size, path))
    todo.sort()
    if a.limit:
        random.seed(a.seed)
        todo = sorted(random.sample(todo, min(a.limit, len(todo))))
    print('%d loaders' % len(todo), flush=True)
    pgo.write_profile()
    pgo.reduced_profile([])  # fills the cache the workers inherit
    done = []
    with ProcessPoolExecutor(builder.jobs(), initializer=_init) as pool:
        futs = {pool.submit(_work, p, a.seconds): p for _, p in todo}
        for k, fu in enumerate(as_completed(futs)):
            p = futs[fu]
            try:
                addr, score, v, text, n = fu.result()
            except Exception as e:
                print('%s: %s %s' % (os.path.basename(p), type(e).__name__, str(e)[:200]), flush=True)
                continue
            if score == 0:
                done.append(addr)
                if a.write:
                    with open(p, 'w', encoding='utf-8', newline='') as f:
                        f.write(text)
            print('%4d/%d %s 0x%X: %s  %s  (%d variants)' % (
                k + 1, len(todo), os.path.basename(p), by[addr].size, 'MATCH' if score == 0 else score, v, n), flush=True)
    print('%d of %d match' % (len(done), len(todo)))


if __name__ == '__main__':
    main()
