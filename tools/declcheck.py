"""Finds functions that src/ declares or calls with a different signature than their definition.

On the Switch such differences are often harmless (AArch64 counts integer and float arguments
separately, and a 16-byte struct comes back in x0/x1). Compiled directly for x86-64 they can shift
arguments or lose results. The native build no longer compiles that way (x86check.py goes through AArch64
IR and port/tools/x86_ir.py), so this is a survey of src/'s declarations on the direct SysV compile.

Compiles every converted source of build/x86src/<target> (tools/x86check.py writes it) to LLVM IR
(-O0) and collects, per original address (functions.csv names, Fn_/fn_<addr> labels), the lowered
signature of each `define`, `declare` and direct `call`. Each use is compared with the definition
(or, without one, with the most common form).

  declcheck.py                     SysV x86-64 (x86check.py --target sysv first)
  declcheck.py --only src/ctor     only files whose path contains this text (the rest from the cache)

Writes build/declcheck/<target>/report.txt: per kind (most severe first) the addresses, the
definition's signature and every differing form with the files that use it. Results per file are
cached in build/declcheck/<target>/cache/ (redone when the converted source is newer).
"""
import argparse
import collections
import concurrent.futures
import csv
import json
import os
import re
import subprocess
import sys
import time

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from common import BUILD, ROOT  # noqa: E402
import build  # noqa: E402
import x86check  # noqa: E402

PARAM_ATTRS = re.compile(r'\b(sret|byval|inreg)\b')
ADDR_NAME = re.compile(r'^(?:Fn|fn|F|C|FUN)_(71[0-9A-Fa-f]{8})$')


def split_top(s, sep=','):
    out, depth, cur = [], 0, []
    for ch in s:
        if ch in '([{<':
            depth += 1
        elif ch in ')]}>':
            depth -= 1
        if ch == sep and depth == 0:
            out.append(''.join(cur))
            cur = []
        else:
            cur.append(ch)
    if ''.join(cur).strip():
        out.append(''.join(cur))
    return out


def take_type(s):
    """the leading IR type of s and the rest"""
    s = s.strip()
    if not s:
        return '', ''
    if s[0] in '{<[':
        close = {'{': '}', '<': '>', '[': ']'}[s[0]]
        depth = 0
        for i, ch in enumerate(s):
            if ch == s[0]:
                depth += 1
            elif ch == close:
                depth -= 1
                if depth == 0:
                    return s[:i + 1], s[i + 1:]
    m = re.match(r'(%[\w.$"\\-]+|\w+)(.*)$', s, re.S)
    return (m.group(1), m.group(2)) if m else (s, '')


def param(p):
    """'ptr sret(%struct.Pair2) align 8 %0' -> 'sret ptr'"""
    p = p.strip()
    if p == '...':
        return '...'
    ty, rest = take_type(p)
    marks = PARAM_ATTRS.findall(rest)
    return ' '.join(marks + [ty])


def find_close(s, start):
    depth = 0
    for i in range(start, len(s)):
        if s[i] == '(':
            depth += 1
        elif s[i] == ')':
            depth -= 1
            if depth == 0:
                return i
    return -1


SKIP_WORDS = {'hidden', 'dso_local', 'internal', 'private', 'linkonce_odr', 'weak_odr', 'external',
              'available_externally', 'noundef', 'signext', 'zeroext', 'nonnull', 'noalias',
              'local_unnamed_addr', 'unnamed_addr', 'protected', 'default', 'dllimport', 'dllexport',
              'tail', 'musttail', 'notail', 'call', 'define', 'declare', 'inreg', 'fastcc', 'ccc',
              'x86_64_sysvcc', 'win64cc', 'fast', 'nnan', 'ninf', 'nsz', 'arcp', 'contract', 'afn',
              'reassoc', 'comdat'}


def ret_type(head):
    """the return type in the text between define/declare/call and @name"""
    words = head.strip()
    while words:
        ty, rest = take_type(words)
        if ty in SKIP_WORDS or re.fullmatch(r'(?:align|dereferenceable(?:_or_null)?)', ty or ''):
            words = rest.strip()
            if ty.startswith('align') or ty.startswith('dereferenceable'):
                words = re.sub(r'^\(?\d+\)?', '', words).strip()
            continue
        if ty.startswith('noundef') or ty.startswith('nonnull'):
            words = rest.strip()
            continue
        return ty
    return ''


def scan_ir(ir):
    """[(kind, symbol, signature)] for define/declare/direct call lines"""
    out = set()
    for line in ir.splitlines():
        s = line.lstrip()
        if s.startswith('define ') or s.startswith('declare '):
            kind = 'define' if s.startswith('define') else 'declare'
        else:
            k = s.find('call ')
            if k < 0 or ' @' not in s[k:]:
                continue
            s = s[k:]
            kind = 'call'
        m = re.search(r'@("(?:[^"\\]|\\.)*"|[\w.$]+)\(', s)
        if not m:
            continue
        name = m.group(1).strip('"')
        if name.startswith('\\01'):
            name = name[3:]
        if name.startswith('llvm.'):
            continue
        head = s[s.index(' ') + 1:m.start()]
        fnty = re.search(r'\)\s*$', head)  # call with an explicit function type: "i64 (ptr, ...) @f("
        if kind == 'call' and fnty:
            p = head.rfind('(')
            head = head[:p]
        close = find_close(s, m.end() - 1)
        if close < 0:
            continue
        params = [param(p) for p in split_top(s[m.end():close])]
        if kind == 'call':
            params = [p for p in params]
        out.add((kind, name, ret_type(head) + ' (' + ', '.join(params) + ')'))
    return sorted(out)


def load_names():
    names = {}
    for r in csv.DictReader(open(os.path.join(ROOT, 'data', 'functions.csv'), encoding='utf-8')):
        if r['Name']:
            names[r['Name']] = int(r['Address'], 16)
    return names


def addr_of(name, names):
    if name in names:
        return names[name]
    m = ADDR_NAME.match(name)
    return int(m.group(1), 16) if m else None


INT = re.compile(r'^(?:i\d+|ptr)$')
FLT = re.compile(r'^(?:float|double|half)$')


def parse_sig(sig):
    ret, rest = sig.split(' (', 1)
    params = [p for p in rest[:-1].split(', ') if p]
    return ret, params


def cls(ty):
    t = ty.split()[-1]
    if INT.match(t):
        return 'i'
    if FLT.match(t):
        return 'f'
    if t.startswith('<'):
        return 'v'
    return 's'  # struct / array by value (SysV two-register structs, x86 rarely)


def compare(defn, use, target):
    """the kind of difference between a use and the definition, most severe first, or None"""
    if defn == use:
        return None
    dr, dp = parse_sig(defn)
    ur, up = parse_sig(use)
    dvar, uvar = '...' in dp, '...' in up
    dp = [p for p in dp if p != '...']
    up = [p for p in up if p != '...']
    dsret = bool(dp) and dp[0].startswith('sret')
    usret = bool(up) and up[0].startswith('sret')
    if dsret != usret:
        return 'sret differs (arguments shift by one)'
    if dsret:
        dp, up = dp[1:], up[1:]
    if (dr == 'void') != (ur == 'void') and not dsret:
        if dr == 'void':
            return 'use expects a result, the definition returns void'
        kind_ret = None  # the definition returns something the caller ignores: harmless
    else:
        kind_ret = None
    if dr != 'void' and ur != 'void' and cls(dr) != cls(ur):
        return 'return register differs (int / float / struct)'
    if uvar and not up:
        return None  # unprototyped `void f(...)` declaration: says nothing
    n = min(len(dp), len(up))
    dc = [cls(p) for p in dp]
    uc = [cls(p) for p in up]
    for k in 'ifvs':
        a = [p for p, c in zip(dp, dc) if c == k]
        b = [p for p, c in zip(up, uc) if c == k]
        m = min(len(a), len(b))
        if [cls(x) for x in a[:m]] != [cls(x) for x in b[:m]]:
            return 'argument kinds differ'
    if dc[:n] != uc[:n] and len(dp) > 6:
        return 'argument kinds differ by position (stack arguments)'
    if any(('byval' in x) != ('byval' in y) for x, y in zip(dp, up)):
        return 'struct passed by value vs by pointer'
    if len(up) < len(dp) and not dvar:
        return 'use passes fewer arguments'
    if kind_ret:
        return kind_ret
    if [p.split()[-1] for p in dp[:n]] != [p.split()[-1] for p in up[:n]] or dr != ur:
        return 'integer / float widths differ'
    if len(up) > len(dp) and not dvar:
        return 'use passes more arguments (ignored)'
    return 'attributes differ'


SEVERITY = ['sret differs (arguments shift by one)',
            'use expects a result, the definition returns void',
            'return register differs (int / float / struct)',
            'argument kinds differ',
            'argument kinds differ by position (stack arguments)',
            'struct passed by value vs by pointer',
            'use passes fewer arguments',
            'integer / float widths differ',
            'use passes more arguments (ignored)',
            'attributes differ']


def main():
    ap = argparse.ArgumentParser(description=__doc__.split('\n')[0])
    ap.add_argument('--target', choices=['sysv'], default='sysv')
    ap.add_argument('--only', help='only recompile sources whose path contains this text')
    ap.add_argument('--jobs', type=int, default=os.cpu_count() or 4)
    ap.add_argument('--show', type=int, default=40, help='addresses listed per kind in the summary')
    a = ap.parse_args()

    mirror = x86check.mirror_dir(a.target)
    if not os.path.isdir(os.path.join(mirror, 'src')):
        sys.exit(f'{mirror} missing: run tools/x86check.py --target {a.target} first')
    out_dir = os.path.join(BUILD, 'declcheck', a.target)
    cache = os.path.join(out_dir, 'cache')
    os.makedirs(cache, exist_ok=True)
    clang = build.find_clang()
    flags = x86check.x86_flags(a.target, mirror)
    if '--target=aarch64-none-elf' in flags:
        sys.exit('x86check.py compiles this target through AArch64 IR (port/tools/x86_ir.py); declcheck.py only fits the '
                 'direct x86-64 compile (--target sysv)')
    srcs = []
    for dp, dn, fn in os.walk(os.path.join(mirror, 'src')):
        for f in fn:
            if f.endswith('.cpp'):
                p = os.path.join(dp, f)
                srcs.append((p, os.path.relpath(p, mirror).replace('\\', '/')))
    srcs.sort(key=lambda s: s[1])

    def run(item):
        p, rel = item
        c = os.path.join(cache, rel.replace('/', '__') + '.json')
        redo = not os.path.exists(c) or os.path.getmtime(c) < os.path.getmtime(p)
        if a.only and a.only.replace('\\', '/') in rel:
            redo = True
        if not redo:
            return rel, json.load(open(c, encoding='utf-8')), None
        r = subprocess.run([clang] + flags + ['-w', '-S', '-emit-llvm', '-O0', '-o', '-', p],
                           capture_output=True, text=True, errors='replace')
        if r.returncode != 0:
            return rel, [], r.stderr[:400]
        rows = scan_ir(r.stdout)
        with open(c, 'w', encoding='utf-8') as f:
            json.dump(rows, f)
        return rel, rows, None

    names = load_names()
    by_name = {v: k for k, v in names.items()}
    uses = collections.defaultdict(lambda: collections.defaultdict(lambda: collections.defaultdict(set)))
    failed = []
    t0 = time.time()
    with concurrent.futures.ThreadPoolExecutor(a.jobs) as ex:
        for n, (rel, rows, err) in enumerate(ex.map(run, srcs), 1):
            if err:
                failed.append((rel, err))
            for kind, name, sig in rows:
                ad = addr_of(name, names)
                key = ad if ad is not None else name
                uses[key][sig][kind].add(rel)
            if n % 2000 == 0:
                print(f'  {n}/{len(srcs)} files ({time.time() - t0:.0f} s)', flush=True)

    found = collections.defaultdict(list)  # kind -> [(key, defn, [(use, kinds, files)])]
    for key, sigs in uses.items():
        defs = [s for s, k in sigs.items() if 'define' in k]
        if len(defs) == 1:
            defn, has_def = defs[0], True
        elif defs:
            defn, has_def = max(defs, key=lambda s: len(sigs[s].get('call', ()))), True
        else:
            if len(sigs) < 2:
                continue
            defn = max(sigs, key=lambda s: sum(len(v) for v in sigs[s].values()))
            has_def = False
        worst, diffs = None, []
        for s, k in sigs.items():
            if s == defn:
                continue
            kind = compare(defn, s, a.target)
            if kind is None:
                continue
            files = sorted(set().union(*k.values()))
            diffs.append((s, sorted(k), files, kind))
            if worst is None or SEVERITY.index(kind) < SEVERITY.index(worst):
                worst = kind
        if worst:
            found[worst].append((key, defn, has_def, diffs))

    def label(key):
        if isinstance(key, int):
            nm = by_name.get(key, '')
            return f'0x{key:X}' + (f' {nm}' if nm and not ADDR_NAME.match(nm) else '')
        return key

    lines = [f'declcheck {a.target}: {len(srcs)} files, {len(uses)} functions, '
             f'{sum(len(v) for v in found.values())} with differing uses', '']
    for k in SEVERITY:
        if k in found:
            nfiles = len({f for _, _, _, d in found[k] for _, _, fs, kk in d if kk == k for f in fs})
            lines.append(f'{len(found[k]):7} functions, {nfiles:6} files  {k}')
    if failed:
        lines.append(f'{len(failed):7} files did not compile (x86check.py lists them)')
    summary = list(lines)
    # the breaking kinds, most used first: a definition that many files call wrongly is the best fix
    breaking = SEVERITY[:4]
    ranked = []
    for k in breaking:
        for key, defn, has_def, diffs in found.get(k, ()):
            files = {f for _, _, fs, kk in diffs if kk in breaking for f in fs}
            ranked.append((len(files), label(key), k))
    ranked.sort(key=lambda r: (-r[0], r[1]))
    lines += ['', f'most used functions with a breaking difference ({", ".join(breaking[:2])}, ...):']
    for n, lab, k in ranked[:a.show]:
        lines.append(f'{n:7} files  {lab}  [{k}]')
    for k in SEVERITY:
        if k not in found:
            continue
        lines += ['', f'==== {k}']
        for key, defn, has_def, diffs in sorted(found[k], key=lambda x: str(label(x[0]))):
            lines.append(f'{label(key)}')
            lines.append(f'    {"definition" if has_def else "most common"}: {defn}')
            for s, kinds, files, kk in sorted(diffs, key=lambda d: SEVERITY.index(d[3])):
                more = f' (+{len(files) - 6} more)' if len(files) > 6 else ''
                lines.append(f'    {"/".join(kinds)}: {s}   [{kk}]')
                lines.append(f'        {", ".join(files[:6])}{more}')
    with open(os.path.join(out_dir, 'report.txt'), 'w', encoding='utf-8', newline='\n') as f:
        f.write('\n'.join(lines) + '\n')
    print('\n'.join(summary))
    print(f'report: {os.path.relpath(os.path.join(out_dir, "report.txt"), ROOT)} ({time.time() - t0:.0f} s)')


if __name__ == '__main__':
    main()
