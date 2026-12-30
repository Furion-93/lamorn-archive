"""Score variants of one function about five times as fast as rewrite.Rewriter (for permute.py; not a tool of its own).

clang spends most of a run on reading the text profile: 4 MB of entries that only shape its summary. Here the entries
the source needs go into a small binary profile (llvm's extensible binary format, version 103) that carries the summary
of the full one, and clang -cc1 is started without the driver. The objects are the same byte for byte."""
import os
import re
import shlex
import struct
import subprocess

import build as builder
import check
import refit

SUMMARY, NAMES, OFFSETS, SAMPLES = 1, 2, 4, 32  # sections of the format
_summaries = {}


def uleb(n):
    out = bytearray()
    while n > 127:
        out.append(n & 127 | 128)
        n >>= 7
    out.append(n)
    return bytes(out)


def _skip_uleb(data, p):
    while data[p] & 128:
        p += 1
    return p + 1


def summary(text):
    """-> (magic and version, summary section, its flags) of a text profile"""
    if text not in _summaries:
        base = os.path.join(refit.OUT, 'summary%d' % os.getpid())
        with open(base + '.txt', 'w', encoding='utf-8') as f:
            f.write(text)
        exe = os.path.join(os.path.dirname(refit._W['flags'][0]), 'llvm-profdata')
        subprocess.run([exe, 'merge', '-sample', '-extbinary', base + '.txt', '-o', base + '.bin'], check=True, capture_output=True)
        with open(base + '.bin', 'rb') as f:
            data = f.read()
        head = _skip_uleb(data, _skip_uleb(data, 0))
        count, = struct.unpack_from('<Q', data, head)
        for i in range(count):
            kind, flags, off, size = struct.unpack_from('<QQQQ', data, head + 8 + 32 * i)
            if kind == SUMMARY:
                _summaries[text] = data[:head], data[off:off + size], flags
        for ext in ('.txt', '.bin'):
            os.remove(base + ext)
    return _summaries[text]


def parse(text):
    """a text profile -> [[name, total, entry count, [((line, disc), count, [(callee, count)])], [((line, disc), inlinee)]]]"""
    top, stack = [], []
    for line in text.split('\n'):
        t = line.strip()
        if not t or t[0] == '#':
            continue
        depth = len(line) - len(line.lstrip(' '))
        if depth == 0:
            name, total, head = t.rsplit(':', 2)
            top.append([name, int(total), int(head), [], []])
            stack = [(0, top[-1])]
            continue
        while stack[-1][0] >= depth:
            stack.pop()
        off, rest = t.split(': ', 1)
        line_no, _, disc = off.partition('.')
        key = int(line_no), int(disc or 0)
        if re.match(r'\d+( |$)', rest):
            words = rest.split()
            calls = [(c.rsplit(':', 1)[0], int(c.rsplit(':', 1)[1])) for c in words[1:]]
            stack[-1][1][3].append((key, int(words[0]), calls))
        else:
            name, total = rest.rsplit(':', 1)
            f = [name, int(total), 0, [], []]
            stack[-1][1][4].append((key, f))
            stack.append((depth, f))
    return top


def encode(functions, names, at):
    """-> (samples, [(name index, offset)]); names: {name: index}, extended here"""
    def index(name):
        return names.setdefault(name, len(names))

    def body(f):
        out = [uleb(index(f[0])), uleb(f[1]), uleb(len(f[3]))]
        for (line, disc), count, calls in f[3]:
            out += [uleb(line), uleb(disc), uleb(count), uleb(len(calls))] + [uleb(index(n)) + uleb(c) for n, c in calls]
        out.append(uleb(len(f[4])))
        for (line, disc), g in f[4]:
            out += [uleb(line), uleb(disc), body(g)]
        return b''.join(out)
    parts, offsets = [], []
    for f in functions:
        part = uleb(f[2]) + body(f)
        offsets.append((index(f[0]), at))
        at += len(part)
        parts.append(part)
    return b''.join(parts), offsets


class Profile:
    """the entries that are the same for every variant, encoded once"""

    def __init__(self, filler, fixed):
        self.head, self.summary, self.flags = summary(filler)
        self.names = {}
        self.samples, self.offsets = encode(parse(fixed), self.names, 0)

    def write(self, path, entry):
        names = dict(self.names)
        samples, offsets = encode(parse(entry), names, len(self.samples))
        offsets = self.offsets + offsets
        sections = [(SUMMARY, self.flags, self.summary),
                    (NAMES, 0, uleb(len(names)) + b''.join(n.encode() + b'\0' for n in names)),
                    (OFFSETS, 0, uleb(len(offsets)) + b''.join(uleb(i) + uleb(o) for i, o in offsets)),
                    (SAMPLES, 0, self.samples + samples)]
        table, at = self.head + struct.pack('<Q', len(sections)), len(self.head) + 8 + 32 * len(sections)
        for kind, flags, data in sections:
            table += struct.pack('<QQQQ', kind, flags, at, len(data))
            at += len(data)
        with open(path, 'wb') as f:
            f.write(table + b''.join(x[2] for x in sections))


class Quick:
    """scores bodies for a blockfit.Blocks; `obj` is the function of the last one that compiled"""

    def __init__(self, blocks):
        self.b, self.obj, self.err, self.where = blocks, None, '', []
        self.src, self.out, self.prof = blocks.base + '.cpp', blocks.base + '.o', blocks.base + '.bprof'
        filler = refit.pgo._filler()
        assert blocks.prof.startswith(filler)
        self.fixed = Profile(filler, blocks.prof[len(filler):])
        self._write(tuple(blocks.lines[blocks.start:blocks.end + 1]))
        cmd = blocks.w['flags'] + builder.file_flags(self.src) + [
            '-fprofile-sample-use=' + self.prof, '-I', os.path.dirname(blocks.path), '-c', self.src, '-o', self.out, '-###']
        self.cc1 = self._cc1(cmd)
        # through IR as compile_via_ir does (NOCAPTURE, TAILCALL); it does not change with the counts, so it is kept
        self.ll, self.kept, self.now = self.out + '.ll', {}, None
        i = cmd.index('-c')
        open(self.ll, 'w').close()
        self.front = self._cc1(cmd[:i] + ['-S', '-emit-llvm', '-Xclang', '-disable-llvm-passes', self.src, '-o', self.ll, '-###'])
        self.back = self._cc1(cmd[:i] + ['-Wno-unused-command-line-argument', '-Wno-override-module', '-c', self.ll, '-o', self.out, '-###'])
        self.ir = builder.uses_nocapture([blocks.path] + (builder.deps(builder.obj_for(blocks.path)) or []))

    @staticmethod
    def _cc1(cmd):
        return shlex.split(subprocess.run(cmd, capture_output=True, text=True).stderr.strip().split('\n')[-1])

    def _lower(self, body):
        """the IR of the body in self.ll; the compiler's run if it fails"""
        key = tuple(re.sub(r'\s*//.*', '', x) for x in body)
        if key not in self.kept:
            run = subprocess.run(self.front, capture_output=True, text=True)
            if run.returncode:
                self.now = None
                return run
            with open(self.ll, encoding='utf-8') as f:
                text = f.read()
            if len(self.kept) > 60:
                self.kept.pop(next(iter(self.kept)))
            self.kept[key] = builder.patch_tailcall(builder.patch_nocapture(text))
            self.now = None
        if self.now != key:
            with open(self.ll, 'w', encoding='utf-8', newline='\n') as f:
                f.write(self.kept[key])
            self.now = key
        return None

    def _write(self, body):
        with open(self.src, 'w', encoding='utf-8', newline='\n') as f:
            f.write('\n'.join(self.b.text_of((body, ()))))
        self.fixed.write(self.prof, self.b.entry(list(body)))

    def score(self, body):
        """as blocks.score((body, ()))"""
        self._write(body)
        run = self.ir and self._lower(body) or subprocess.run(self.back if self.ir else self.cc1, capture_output=True, text=True)
        self.obj, self.err = None, run.stderr[:600]
        if run.returncode:
            return refit.WORST
        objs = {n: check.ObjFunc(n, c, r, self.out) for n, c, r, _s, _o in check.parse_object(self.out)}
        self.obj = objs.get(self.b.fn.name)
        return self.b._compare(objs)

    def lines(self, body):
        """[line of the body or None] for each instruction, from the debug information"""
        self._write(body)
        asm = self.out + '.s'
        if self.ir and self._lower(body):
            return []
        cmd = ['-S' if x == '-emit-obj' else asm if x == self.out else x for x in (self.back if self.ir else self.cc1)]
        if subprocess.run(cmd, capture_output=True).returncode:
            return []
        with open(asm, encoding='utf-8') as f:
            m = re.search(r'\n%s:.*?\n\.Lfunc_end' % re.escape(self.b.fn.name), f.read(), re.S)
        if not m:
            return []
        text = '\n'.join(self.b.text_of((body, ())))
        first = text[:text.index('\n'.join(body))].count('\n') + 1
        rows, now = [], None
        for x in m[0].split('\n')[2:]:
            if q := re.match(r'\t\.loc\t\d+ (\d+)', x):
                now = int(q[1]) - first if int(q[1]) else None
            elif re.match(r'\t[a-z]', x):
                rows.append(now)
        return rows

    def unset(self, body):
        """the compiler's warnings (without the position) about values that the body may read before they are set"""
        self._write(body)
        with open(self.src, encoding='utf-8') as f:
            text = f.read()
        with open(self.src, 'w', encoding='utf-8', newline='\n') as f:
            f.write(text.replace('#pragma clang diagnostic ignored "-Weverything"', ''))  # lifted code
        first = text[:text.index('\n'.join(body))].count('\n') + 1
        # without the others: an error by default (narrowing, a return without a value) would end the run before these
        cmd = ['-fsyntax-only' if x == '-emit-obj' else x for x in self.cc1] + [
            '-Wno-everything', '-Wuninitialized', '-Wsometimes-uninitialized', '-Wconditional-uninitialized']
        found = re.findall(r':(\d+):\d+: warning: (.*uninitialized.*)',
                           subprocess.run(cmd, capture_output=True, text=True).stderr)
        self.where = [(int(k) - first, t) for k, t in found if first <= int(k) < first + len(body)]
        return {t for _k, t in self.where}

    def clean(self):
        for ext in ('.cpp', '.o', '.o.s', '.o.d', '.o.ll', '.prof', '.bprof'):
            if os.path.exists(self.b.base + ext):
                os.remove(self.b.base + ext)
