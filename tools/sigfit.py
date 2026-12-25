r"""Fit the argument widths of src/ctor functions (CPU only): u64 parameters the original keeps in w registers.

    .venv\Scripts\python tools\sigfit.py                        every M / m function of src/ctor, report only
    .venv\Scripts\python tools\sigfit.py --write                keep the variants that match (status O, new Name)
    .venv\Scripts\python tools\sigfit.py <name|addr>... --write  only these

gen_ctor declares every callee parameter and every parameter of the function itself as u64. Where the original
passes a 32-bit value (`mov w1, w2`, `mov w2, wzr`) the compiled code then has `and x1, x2, #0xffffffff` /
`mov x2, xzr` and often another register order. tools/refit.py only changes the function body, so it never
finds this. The moves of one greedy step:
- one parameter of a callee declaration (`u64 Fn_X(void*, u64) __asm__("...")`) as u32 / s32 / u64; a call
  argument `(u64)(u32)e` of that parameter becomes `(u32)e`
- one parameter `u64 aN` of the function itself as u32 / s32 in its prototype and definition; `(u64)(u32)aN`
  in the body becomes `aN`. Other files that name the old mangled symbol (in `__asm__` strings) get the new one
  with --write.
Only a variant that matches byte for byte is written; the function's mangled name changes with its own
parameters, so --write also sets the Name column (and status O). Run it in the background.
"""
import argparse
import copy
import difflib
import os
import re
import subprocess
import sys
import time
from concurrent.futures import ProcessPoolExecutor, as_completed

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from common import BASE, BUILD, ROOT, load_functions, save_functions  # noqa: E402
import build as builder  # noqa: E402
import check  # noqa: E402
import propfit  # noqa: E402

OUT = os.path.join(BUILD, 'sigfit')
CTOR = os.path.join(ROOT, 'src', 'ctor')
DECL = re.compile(r'^(?P<head>[^/()=]*?\b(?P<name>\w+)\()(?P<params>[^()]*(?:\([^()]*\)[^()]*)*)(?P<tail>\)\s*__asm__\("[^"]+"\);.*)$')
OWN = re.compile(r'^(?P<head>[^/()=]*?\b(?P<name>\w+)\()(?P<params>[^()]*)(?P<tail>\)\s*(?:__asm__\("[^"]+"\)\s*)?[;{].*)$')
ZEXT = re.compile(r'^\(u64\)\((u32|s32)\)(.+)$')
WORST = 1 << 20
TYPES = ('u32', 's32', 'u64')
_W = {}


def split_top(s):
    """comma separated items at paren depth 0"""
    out, depth, cur = [], 0, ''
    for ch in s:
        if ch in '([<':
            depth += 1
        elif ch in ')]>':
            depth -= 1
        if ch == ',' and depth == 0:
            out.append(cur)
            cur = ''
        else:
            cur += ch
    if cur.strip():
        out.append(cur)
    return out


def calls(text, name):
    """-> [(start of the argument list, end (index of the closing paren))] of every call of name"""
    out = []
    for mo in re.finditer(r'\b%s\(' % re.escape(name), text):
        i, depth = mo.end(), 1
        while i < len(text) and depth:
            depth += {'(': 1, ')': -1}.get(text[i], 0)
            i += 1
        if not depth:
            out.append((mo.end(), i - 1))
    return out


class File:
    def __init__(self, path, fn):
        self.path, self.fn = path, fn
        self.text = open(path, encoding='utf-8').read()
        lines = self.text.split('\n')
        at = next(i for i, x in enumerate(lines) if re.match(r'\s*//\s*0x%010X\b' % fn.addr, x, re.I))
        mo = OWN.match(lines[at + 1])
        if not mo:
            raise ValueError('no definition after the address comment')
        self.ident = mo.group('name')

    def decls(self, text):
        """-> {callee name: line index} of the asm-declared callees"""
        out = {}
        for i, x in enumerate(text.split('\n')):
            mo = DECL.match(x)
            if mo and mo.group('name') != self.ident:
                out[mo.group('name')] = i
        return out

    def moves(self, text, own_ok):
        lines = text.split('\n')
        out = []
        for name, i in self.decls(text).items():
            mo = DECL.match(lines[i])
            ps = split_top(mo.group('params'))
            for k, p in enumerate(ps):
                cur = p.strip()
                if cur not in TYPES:
                    continue
                for t in TYPES:
                    if t == cur:
                        continue
                    nps = ps[:k] + [(' ' if k else '') + t] + ps[k + 1:]
                    nl = lines[:]
                    nl[i] = mo.group('head') + ','.join(nps) + mo.group('tail')
                    out.append(self.fix_args('\n'.join(nl), name, k, t))
        if own_ok:
            for t in ('u32', 's32'):
                for pn in self.own_params(lines):
                    v = self.own_width(lines, pn, t)
                    if v is not None:
                        out.append(v)
        return out

    def fix_args(self, text, name, k, t):
        body_from = text.find('\n// 0x')
        if body_from < 0:
            return text
        head, body = text[:body_from], text[body_from:]
        for s, e in reversed(calls(body, name)):
            args = split_top(body[s:e])
            if k >= len(args):
                continue
            a = args[k].strip()
            mo = ZEXT.match(a)
            if mo and t in ('u32', 's32'):
                new = '(%s)%s' % (t, mo.group(2))
            else:
                continue
            args[k] = (' ' if k else '') + new
            body = body[:s] + ','.join(args) + body[e:]
        return head + body

    def own_params(self, lines):
        out = []
        for x in lines:
            mo = OWN.match(x)
            if mo and mo.group('name') == self.ident:
                for p in split_top(mo.group('params')):
                    pm = re.match(r'\s*u64 (a\d+)\s*$', p)
                    if pm:
                        out.append(pm.group(1))
                break
        return out

    def own_width(self, lines, pn, t):
        nl, hit = [], 0
        for x in lines:
            mo = OWN.match(x)
            if mo and mo.group('name') == self.ident:
                ps = [re.sub(r'^(\s*)u64 %s\s*$' % pn, r'\g<1>%s %s' % (t, pn), p) for p in split_top(mo.group('params'))]
                x = mo.group('head') + ','.join(ps) + mo.group('tail')
                hit += 1
            else:
                x = x.replace('(u64)(u32)%s' % pn, pn) if t == 'u32' else x.replace('(u64)(s32)%s' % pn, pn)
            nl.append(x)
        return '\n'.join(nl) if hit else None


def _init():
    propfit._init()
    _W.update(propfit._W)
    _W['by_name'] = {f.name: f for f in _W['by'].values() if f.name}


def score(fl, text, base, cache):
    if text in cache:
        return cache[text]
    w = _W
    src, obj = base + '.cpp', base + '.o'
    with open(src, 'w', encoding='utf-8', newline='\n') as f:
        f.write(text)
    prof = '\n'.join(x for x in w['prof'] if not x.startswith(fl.fn.name + ':')) + '\n'
    with open(base + '.prof', 'w', encoding='utf-8', newline='\n') as f:
        f.write(prof)
    cmd = w['flags'] + builder.file_flags(fl.path) + [
        '-fprofile-sample-use=' + base + '.prof', '-I', os.path.dirname(fl.path), '-c', src, '-o', obj]
    via = builder.uses_nocapture([fl.path])
    rc, _ = (builder.compile_via_ir if via else builder.compile_direct)(cmd, obj)
    res = (WORST, None)
    if rc == 0:
        objs = {n: check.ObjFunc(n, c, r, obj) for n, c, r, _s, _o in check.parse_object(obj)}
        name = fl.fn.name if fl.fn.name in objs else None
        if name is None:
            cand = [n for n in objs if fl.ident in n and n not in w['by_name']]
            name = cand[0] if len(cand) == 1 else None
        if name is not None:
            mine = objs[name]
            fn = copy.copy(fl.fn)
            fn.name = name
            want = propfit.words(bytes(w['m'].image[fn.addr - BASE:fn.addr - BASE + fn.size]), {})
            words = propfit.words(mine.code, {})
            sm = difflib.SequenceMatcher(a=want, b=words, autojunk=False)
            s = max(len(want), len(words)) - sum(b.size for b in sm.get_matching_blocks())
            if s < 12:
                s = s + 1 if check.compare(fn, mine, w['m'], w['names']) else 0
            res = (s, name)
    cache[text] = res
    return res


def _work(path, addr, seconds, own_ok, max_first):
    fn = _W['by'][addr]
    fl = File(path, fn)
    base = os.path.join(OUT, '%010X' % addr)
    cache = {}
    t0 = time.time()
    cur = fl.text
    first = best = score(fl, cur, base, cache)
    try:
        while best[0] <= max_first and best[0] and best[0] < WORST and time.time() - t0 < seconds:
            top = best, cur
            for v in fl.moves(cur, own_ok):
                s = score(fl, v, base, cache)
                if s[0] < top[0][0]:
                    top = s, v
                if s[0] == 0 or time.time() - t0 > seconds:
                    break
            if top[0][0] < best[0]:
                best, cur = top
            else:
                break
    finally:
        for ext in ('.cpp', '.o', '.prof', '.o.ll'):
            try:
                os.remove(base + ext)
            except OSError:
                pass
    return addr, first[0], best[0], best[1], cur, fl.text


def rename_refs(old, new, own):
    """other files name the function's symbol in __asm__ strings: give them the new mangled name"""
    r = subprocess.run(['git', 'grep', '-l', '-F', old, '--', 'src', 'include'], cwd=ROOT,
                       stdout=subprocess.PIPE, text=True)
    pat = re.compile(r'(?<![\w])%s(?![\w])' % re.escape(old))
    for f in r.stdout.split():
        path = os.path.join(ROOT, f)
        if os.path.abspath(path) == os.path.abspath(own):
            continue
        text = open(path, encoding='utf-8').read()
        new_text = pat.sub(new, text)
        if new_text != text:
            with open(path, 'w', encoding='utf-8', newline='\n') as fh:
                fh.write(new_text)
            print('  renamed in %s' % f)


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('functions', nargs='*')
    ap.add_argument('--write', action='store_true')
    ap.add_argument('--seconds', type=float, default=60)
    ap.add_argument('--max-size', type=lambda v: int(v, 0), default=0x400)
    ap.add_argument('--limit', type=int, default=0)
    ap.add_argument('--max-first', type=int, default=10,
                    help='leave functions alone that start with more differences (default 10)')
    ap.add_argument('--grep', help='only files containing TEXT')
    ap.add_argument('--pattern', action='append', default=[],
                    help='only functions whose build/classify.tsv patterns contain TEXT (repeatable: any)')
    a = ap.parse_args()
    os.makedirs(OUT, exist_ok=True)
    funcs = load_functions()
    by_addr = {f.addr: f for f in funcs}
    asked = {x.lower() for x in a.functions}
    pick = None
    if a.pattern:
        pick = set()
        with open(os.path.join(BUILD, 'classify.tsv'), encoding='utf-8') as fh:
            for row in fh:
                c = row.rstrip('\n').split('\t')
                if len(c) > 6 and any(t in c[6] for t in a.pattern):
                    pick.add(int(c[1], 16))
    todo = []
    for fn_ in sorted(os.listdir(CTOR)):
        mt = re.match(r'Ctor([0-9A-F]+)\.cpp$', fn_)
        if not mt:
            continue
        f = by_addr.get(BASE + int(mt.group(1), 16))
        if f is None or not f.name or f.status not in ('M', 'm') or f.size > a.max_size:
            continue
        if pick is not None and f.addr not in pick:
            continue
        if asked and f.name.lower() not in asked and '0x%010x' % f.addr not in asked:
            continue
        p = os.path.join(CTOR, fn_)
        text = open(p, encoding='utf-8').read()
        if a.grep and a.grep not in text:
            continue
        if not re.search(r'\bu64\b', text):
            continue
        todo.append((p, f))
    todo.sort(key=lambda t: t[1].size)
    if a.limit:
        todo = todo[:a.limit]
    print('%d functions' % len(todo), flush=True)
    done = 0
    with ProcessPoolExecutor(builder.jobs(), initializer=_init) as pool:
        futs = {pool.submit(_work, p, f.addr, a.seconds, True, a.max_first): (p, f) for p, f in todo}
        for k, fu in enumerate(as_completed(futs)):
            p, f = futs[fu]
            try:
                _a, first, best, name, text, old = fu.result()
            except Exception as e:  # noqa: BLE001
                print('%s: %s %s' % (os.path.basename(p), type(e).__name__, str(e)[:150]), flush=True)
                continue
            tag = 'MATCH' if best == 0 else str(best)
            print('%4d/%d %s 0x%X %s: %d -> %s%s' % (k + 1, len(todo), f.status, f.addr, f.name, first, tag,
                                                     ' (%s)' % name if best == 0 and name != f.name else ''),
                  flush=True)
            if best == 0 and first:
                done += 1
                if a.write:
                    if open(p, encoding='utf-8').read() != old:
                        print('  %s changed meanwhile' % p)
                        continue
                    with open(p, 'w', encoding='utf-8', newline='\n') as fh:
                        fh.write(text)
                    if name != f.name:
                        rename_refs(f.name, name, p)
                    f.name, f.status = name, 'O'
                    save_functions(funcs)
    print('%d of %d match now' % (done, len(todo)))


if __name__ == '__main__':
    main()
