#!/usr/bin/env python3
r"""Compares the offset comments of struct members (`s32 mIndex;  // 0x1C`) with the layout clang gives the struct.

    .venv\Scripts\python tools\layoutcheck.py                everything (a few minutes)
    .venv\Scripts\python tools\layoutcheck.py src/world      only sources below a path

The comments come from the original's loads and stores. Where the layout differs, the code reads another field than the
original: TimeKeyNode derived from RBNode, a POD, so its first field was at 0x20 instead of 0x1C, and FindKeyIndex
returned a float as an index (crash in the first level's yard, 2026-12-22). check.py sees it only in functions that
match otherwise, equiv.py only with a filled container.
"""
import argparse
import os
import re
import subprocess
import sys
from collections import defaultdict
from concurrent.futures import ThreadPoolExecutor

from build import file_flags, find_clang, flags
from common import ROOT

STRUCT = re.compile(r'\b(?:struct|class|union)\s+(?:alignas\(\w+\)\s*)?(?:\[\[[^\]]*\]\]\s*)?(\w+)\s*(?:final\s*)?(?::[^;{()]*)?\{')
LIST = re.compile(r'^(\s*[\w:*&\s]+?[\s*&])(\w+(?:\[[^\]]*\])*)(?:\s*,\s*\**\w+(?:\[[^\]]*\])*)+\s*;')
MEMBER = re.compile(r'^\s*(?!return\b|using\b|typedef\b|static\b|virtual\b|friend\b)[\w:<>,*&\s]+?[\s*&]\(?\*?(\w+)\)?(?:\[[^\]]*\]|\([^()]*\))*'
                    r'(?:\s*=[^;]*|\s*\{[^;]*\})?;\s*//\s*(?:\+)?(0x[0-9A-Fa-f]+)\b(?!\s*(?:bytes|=))')
RECORD = re.compile(r'^\s+0 \| (?:struct|class|union) (.+?)(?: \(empty\))?$')
FIELD = re.compile(r'^\s*(\d+)(?::[\d-]+)? \|   (\S.*)$')


def commented(path):
    """[(struct, line, member, offset)] of one file; members of nested structs go to the nested one"""
    with open(path, encoding='utf-8', errors='replace') as h:
        text = h.read()
    if '// 0x' not in text and '//0x' not in text:
        return []
    out, stack, depth = [], [], 0
    for no, line in enumerate(text.split('\n'), 1):
        code = line.split('//')[0]
        line = LIST.sub(r'\1\2;', line, count=1)  # `f32 x, y, z;  // 0x3C`: the offset of x
        m = MEMBER.match(line)
        if m and stack and depth == stack[-1][1] + 1 and '(' not in code.split(m.group(1))[0].rstrip('(*'):
            out.append((stack[-1][0], no, m.group(1), int(m.group(2), 16)))
        s = STRUCT.search(code)
        pos = s.end() - 1 if s else -1
        for i, c in enumerate(code):
            if c == '{':
                if i == pos:
                    stack.append((s.group(1), depth))
                depth += 1
            elif c == '}':
                depth -= 1
                if stack and stack[-1][1] == depth:
                    stack.pop()
    return out


def layouts(src, clang, common):
    """{struct: {member: offset}} of the records a source defines or uses"""
    # with code generation: -fdump-record-layouts-complete lays a struct out before `packed` applies to it
    cmd = [clang, *common, *file_flags(src), '-w', '-S', '-emit-llvm', '-Xclang', '-disable-llvm-passes', '-o', os.devnull,
           '-Xclang', '-fdump-record-layouts', src]
    p = subprocess.run(cmd, cwd=ROOT, capture_output=True, text=True, errors='replace')
    recs, cur = {}, None
    for line in p.stdout.split('\n'):
        m = RECORD.match(line)
        if m:
            cur = recs.setdefault(m.group(1).split('::')[-1], {})
            continue
        m = FIELD.match(line)
        if m and cur is not None:
            name = m.group(2).split()[-1]
            cur.setdefault(name, int(m.group(1)))
        elif '| [sizeof' in line:
            cur = None
    return recs, p.returncode


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('path', nargs='*', default=['src'])
    ap.add_argument('-j', type=int, default=os.cpu_count())
    a = ap.parse_args()
    files = []
    for p in a.path:
        p = os.path.join(ROOT, p)
        files += [p] if os.path.isfile(p) else [os.path.join(d, f) for d, _, fs in os.walk(p) for f in fs]
    heads = [os.path.join(d, f) for d, _, fs in os.walk(os.path.join(ROOT, 'include')) for f in fs]
    want = {os.path.normpath(f): commented(f) for f in files + heads if f.endswith(('.cpp', '.h', '.inc'))}
    want = {f: w for f, w in want.items() if w}
    hstructs = defaultdict(list)
    for f, w in want.items():
        if not f.endswith('.cpp'):
            for s, no, n, off in w:
                hstructs[s].append((f, no, n, off))
    srcs = [f for f in want if f.endswith('.cpp')]
    # headers: any source that includes them will do; the ones with commented structs of their own cover most
    clang, common = find_clang(), flags()
    bad, seen, failed = {}, set(), []

    def one(src):
        return src, *layouts(src, clang, common)

    with ThreadPoolExecutor(a.j) as ex:
        for src, recs, rc in ex.map(one, srcs):
            if rc:
                failed.append(src)
            own = {s for s, *_ in want[src]}
            for s, no, n, off in want[src]:
                got = recs.get(s, {}).get(n)
                if got is not None:
                    seen.add((src, no))
                    if got != off:
                        bad[src, no] = (s, n, off, got)
            for s, r in recs.items():
                if s in own:
                    continue
                for f, no, n, off in hstructs.get(s, ()):
                    if n in r:
                        # a struct name may be used twice: one source where it fits clears the line
                        if r[n] == off:
                            seen.add((f, no))
                            bad.pop((f, no), None)
                        elif (f, no) not in seen:
                            bad[f, no] = (s, n, off, r[n])
    # a whole struct off by one amount: the comments count from the object it is part of
    groups = defaultdict(list)
    for (f, no), (st, n, off, got) in bad.items():
        groups[f, st].append((no, off - got, got))
    parts = 0
    for (f, st), v in groups.items():
        if len({d for _, d, _ in v}) == 1 and min(g for *_, g in v) == 0:
            parts += len(v)
            for no, *_ in v:
                del bad[f, no]
    total = sum(len(w) for w in want.values())
    for (f, no), (s, n, off, got) in sorted(bad.items()):
        print(f'{os.path.relpath(f, ROOT)}:{no}: {s}::{n} comment {off:#x}, layout {got:#x}')
    print(f'{len(srcs)} sources, {total} commented members, {len(seen)} fit or were looked at, {len(bad)} differ, '
          f'{parts} count from an outer object'
          + (f', {len(failed)} sources did not compile' if failed else ''))
    return 1 if bad else 0


if __name__ == '__main__':
    sys.exit(main())
