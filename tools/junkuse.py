#!/usr/bin/env python3
"""Finds registers that the x86 build turns into 0 although src/ uses their value.

port/tools/x86_src.py makes JUNK_X(n), JUNK_S(n) and JUNK_D(n) (what the original happens to have in a register) zero,
except x0 and s0..s3 right after a call. Most of them are arguments that the called function ignores. This compiles
the converted files (AArch64 IR, nothing linked, no original needed) with a marker in place of each 0 and follows it
after optimization:

    use     stored, compared, computed with, an address or a branch: the 0 changes something
    arg     passed to a function of src/ that uses that parameter (its own file is compiled for that)
    ptr     passed through a pointer: what is behind it is not known
    unknown passed to a function without a body in src/
    ret     returned: matters when a caller reads that result

    junkuse.py                    all files with JUNK_, 4 processes
    junkuse.py --only Ctor70F90   files whose path contains this text
    junkuse.py --all              also list ptr, unknown and ret

`phi` behind a kind: the marker reaches the use only on some paths (often a value of an earlier round of a loop).
"""
import argparse
import collections
import concurrent.futures
import csv
import os
import re
import subprocess
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from common import BUILD, ROOT, load_functions  # noqa: E402
import build  # noqa: E402
import x86check  # noqa: E402
import x86_src  # noqa: E402

MARK = ('extern "C" unsigned long mp4x_zero_x(int, int) noexcept __attribute__((const));'
        'extern "C" float mp4x_zero_s(int, int) noexcept __attribute__((const));'
        'extern "C" double mp4x_zero_d(int, int) noexcept __attribute__((const));')
MACRO = {'X': '((n) == 0 ? mp4x_left_x0() : mp4x_zero_x((n), __LINE__))', 'S': 'mp4x_zero_s((n), __LINE__)',
         'D': 'mp4x_zero_d((n), __LINE__)'}
DEFINE = re.compile(r'(?m)^#define JUNK_([XSD])\(n\) [^\r\n]*')

NAME = r'(?:"[^"]*"|[-\w.$]+)'
VALUE = re.compile(r'%' + NAME)
ASSIGN = re.compile(r'\s+(%' + NAME + r') = (.*)')
CALL = re.compile(r'(?:tail |musttail |notail )?call\b')
MARKER = re.compile(r'call\b.*@mp4x_zero_([xsd])\(i32 noundef (\d+), i32 noundef (\d+)\)')
THROUGH = ('trunc', 'zext', 'sext', 'bitcast', 'inttoptr', 'ptrtoint', 'freeze', 'select', 'phi', 'insertelement',
           'extractelement', 'shufflevector', 'insertvalue', 'extractvalue', 'fpext', 'fptrunc')
DROP = ('call void @llvm.lifetime', 'call void @llvm.dbg', 'call void @llvm.assume')


def split_args(s):
    """'(a, b(c, d)) tail' from its '(' -> [a, b(c, d)]"""
    out, depth, cur, quoted = [], 0, '', False
    for ch in s:
        if ch == '"':
            quoted = not quoted
        if not quoted:
            if ch in '([{<':
                depth += 1
                if depth == 1:
                    continue
            elif ch in ')]}>':
                depth -= 1
                if depth == 0:
                    break
            elif ch == ',' and depth == 1:
                out.append(cur.strip())
                cur = ''
                continue
        cur += ch
    if cur.strip():
        out.append(cur.strip())
    return out


def registers(args):
    """the register of each argument or parameter: 'x0', 's1', None on the stack, 'x8' for sret (AAPCS64)"""
    out, x, v = [], 0, 0
    for a in args:
        if a == '...':
            out.append(None)
            continue
        if re.search(r'\bsret\(', a):
            out.append('x8')
            continue
        m = re.match(r'\[(\d+) x (\w+)\]', a)
        t, n = (m[2], int(m[1])) if m else (a.split()[0], 1)
        if t in ('float', 'double', 'half') or a.startswith('<'):
            out.append('s%d' % v if v + n <= 8 else None)
            v += n
        else:
            if t == 'i128':
                n = 2
            out.append('x%d' % x if x + n <= 8 else None)
            x += n
    return out


def callee_and_args(ins):
    """(name or None for a pointer, argument list) of a call instruction"""
    m = re.search(r'(@' + NAME + r'|%' + NAME + r')\(', ins)
    while m and ins[:m.start()].count('(') != ins[:m.start()].count(')'):    # inside a type: skip
        m = re.compile(r'(@' + NAME + r'|%' + NAME + r')\(').search(ins, m.end())
    if not m:
        return None, []
    n = m[1]
    return (n[1:].strip('"') if n[0] == '@' else None), split_args(ins[m.end() - 1:])


class Function:
    def __init__(self, name, params):
        self.name, self.params, self.lines = name, params, []

    def users(self):
        """{value: [(assigned value or None, instruction)]}"""
        out = collections.defaultdict(list)
        for ln in self.lines:
            m = ASSIGN.match(ln)
            res, ins = (m[1], m[2]) if m else (None, ln.strip())
            for v in set(VALUE.findall(ins)):
                out[v].append((res, ins))
        return out

    def follow(self, start, users):
        """[(kind, detail, through a phi)] of what happens to a value"""
        out, seen, work = [], {start}, [(start, False)]
        while work:
            v, phi = work.pop()
            for res, ins in users.get(v, ()):
                op = ins.split()[0]
                if ins.startswith(DROP) or op in ('br',) and re.search(r'label ' + re.escape(v) + r'\b', ins):
                    continue
                if CALL.match(ins):
                    name, args = callee_and_args(ins)
                    if name and name.startswith('llvm.'):
                        if res:
                            out.append(('use', name, phi))
                        elif 'memset' in name or 'memcpy' in name:
                            out.append(('use', name, phi))
                        continue
                    regs = registers(args)
                    hit = False
                    for r, a in zip(regs, args):
                        if VALUE.search(a) and v in VALUE.findall(a):
                            out.append(('call', (name, r), phi))
                            hit = True
                    if not hit:
                        out.append(('use', 'called', phi))
                elif op in THROUGH:
                    if op == 'select' and re.match(r'select i1 ' + re.escape(v) + ',', ins):
                        out.append(('use', 'select condition', phi))
                    if res not in seen:
                        seen.add(res)
                        work.append((res, phi or op in ('phi', 'select')))
                elif op == 'store' and re.search(r', ptr ' + re.escape(v) + r'\b', ins) is None:
                    out.append(('use', 'store', phi))
                elif op == 'ret':
                    out.append(('ret', '', phi))
                else:
                    out.append(('use', op, phi))
        return out


def functions(ir):
    out, cur = [], None
    for ln in ir.split('\n'):
        if ln.startswith('define '):
            m = re.search(r'@(' + NAME + r')\(', ln)
            cur = Function(m[1].strip('"'), split_args(ln[m.end() - 1:]))
        elif ln == '}':
            out.append(cur)
            cur = None
        elif cur is not None:
            cur.lines.append(ln)
    return out


def compile_ir(clang, flags, rel, mirror):
    text = open(os.path.join(ROOT, rel), encoding='utf-8', errors='surrogateescape', newline='').read()
    text = x86_src.convert(DEFINE.sub(lambda m: f'#define JUNK__{m[1]}(n) {MACRO[m[1]]}', x86_src.left_floats(text))
                           if 'JUNK_' in text else text, rel)
    text = re.sub(r'#define JUNK__', '#define JUNK_', text)
    text = re.sub(r'^', MARK, text, count=1) if 'JUNK_' in text else text
    r = subprocess.run([clang] + flags + ['-O2', '-fno-vectorize', '-fno-slp-vectorize', '-fno-unroll-loops', '-w', '-emit-llvm', '-S',
                        '-I', os.path.dirname(os.path.join(mirror, rel)), '-x', 'c++', '-o', '-', '-'],
                       input=text.encode('utf-8', 'surrogateescape'), capture_output=True)
    if r.returncode:
        raise ValueError(r.stderr.decode('utf-8', 'replace')[:400])
    return r.stdout.decode('utf-8', 'replace').replace('\r\n', '\n')


def markers(job):
    """one file: [(function, register, line, kind, detail, phi)]"""
    clang, flags, rel, mirror = job
    try:
        fns = functions(compile_ir(clang, flags, rel, mirror))
    except ValueError as e:
        return rel, None, str(e)
    out = []
    for f in fns:
        users = None
        for ln in f.lines:
            m = MARKER.search(ln)
            if not m:
                continue
            users = users or f.users()
            for kind, detail, phi in f.follow(ASSIGN.match(ln)[1], users):
                out.append((f.name, m[1] + m[2], int(m[3]), kind, detail, phi))
    return rel, out, ''


def parameters(job):
    """one file: {function: {register: [(kind, detail)]}}"""
    clang, flags, rel, mirror = job
    try:
        fns = functions(compile_ir(clang, flags, rel, mirror))
    except ValueError as e:
        return rel, {}, str(e)
    out = {}
    for f in fns:
        users, d = f.users(), {}
        for r, p in zip(registers(f.params), f.params):
            v = VALUE.findall(p)
            if r and v:
                d[r] = [(k, x) for k, x, _ in f.follow(v[-1], users)]
        out[f.name] = d
    return rel, out, ''


def definitions():
    """{function: files of src/} by the address comments (`// 0x71...`) and functions.csv"""
    at = collections.defaultdict(set)
    comment = re.compile(r'(?m)^// (0x71[0-9A-Fa-f]{8})')
    for dp, _, fn in os.walk(os.path.join(ROOT, 'src')):
        for f in fn:
            if f.endswith('.cpp'):
                p = os.path.join(dp, f)
                for m in comment.finditer(open(p, encoding='utf-8', errors='replace').read()):
                    at[int(m[1], 16)].add(os.path.relpath(p, ROOT).replace('\\', '/'))
    out = {}
    for f in load_functions():
        if f.addr in at:
            out[f.name] = out['Fn_%X' % f.addr] = at[f.addr]
    return out


def main():
    ap = argparse.ArgumentParser(description=__doc__.split('\n')[0])
    ap.add_argument('--only')
    ap.add_argument('--all', action='store_true')
    ap.add_argument('--jobs', type=int, default=os.cpu_count() or 4)
    ap.add_argument('--out', default=os.path.join(BUILD, 'junkuse.csv'))
    a = ap.parse_args()
    mirror = x86check.mirror_dir('windows')
    x86_src.mirror(ROOT, mirror, False)
    clang, flags = build.find_clang(), x86check.x86_flags('windows', mirror)
    files = [rel for p, rel in x86_src.iter_sources(ROOT) if rel.endswith('.cpp') and (not a.only or a.only in rel)
             and 'JUNK_' in open(p, encoding='utf-8', errors='replace').read()]
    rows, failed = [], []
    with concurrent.futures.ProcessPoolExecutor(a.jobs) as pool:
        for rel, found, err in pool.map(markers, [(clang, flags, r, mirror) for r in files], chunksize=4):
            if found is None:
                failed.append((rel, err))
            else:
                rows += [(rel,) + x for x in found]
        # what the called functions do with the parameter, step by step through functions that hand it on
        todo = {x for r in rows if r[4] == 'call' for x in [r[5]] if x[0] and x[1]}
        params, seen, file_of = {}, set(), definitions()
        while todo:
            seen |= todo
            names = {n for n, _ in todo if n not in params}
            jobs = [(clang, flags, r, mirror) for r in sorted({r for n in names for r in file_of.get(n, ())})]
            for rel, d, err in pool.map(parameters, jobs, chunksize=4):
                if err:
                    failed.append((rel, err))
                for n, v in d.items():
                    params.setdefault(n, v)
            for n in names:
                params.setdefault(n, None)
            todo = {x for t in todo for k, x in ((params[t[0]] or {}).get(t[1]) or ()) if k == 'call' and x[0] and x[1]} - seen

    def used(name, reg, stack=()):
        """'arg' the parameter is used, 'ptr' / 'unknown' it may be, None: it is not"""
        if name is None:
            return 'ptr'
        if (name, reg) in stack:
            return None
        d = params.get(name)
        if d is None:
            return 'unknown'
        kinds = {used(x[0], x[1], stack + ((name, reg),)) if k == 'call' else 'arg' for k, x in d.get(reg, ()) if k != 'ret'}
        return next((k for k in ('arg', 'unknown', 'ptr') if k in kinds), None)

    result = set()
    for rel, fn, reg, line, kind, detail, phi in rows:
        if kind == 'call':
            kind, detail = used(*detail), '%s %s' % (detail[0] or '(pointer)', detail[1] or 'stack')
        if kind:
            result.add((kind + (' phi' if phi else ''), rel, line, fn, reg, detail))
    result = sorted(result)
    with open(a.out, 'w', newline='', encoding='utf-8') as f:
        csv.writer(f).writerows(result)
    for r in result:
        if a.all or r[0].split()[0] in ('use', 'arg'):
            print('%-8s %s:%d %s %s %s' % r)
    count = collections.Counter(r[0] for r in result)
    print(f'{len(files)} files, ' + ', '.join(f'{k}: {v}' for k, v in sorted(count.items())) + f' -> {os.path.relpath(a.out, ROOT)}')
    for rel, err in failed:
        print(f'not compiled: {rel}: {err}')


if __name__ == '__main__':
    main()
