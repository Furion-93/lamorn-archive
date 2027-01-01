#!/usr/bin/env python3
"""massfit.py: looks for a matching form of nearly matching functions by compiling hundreds of variants per clang call.

  massfit.py SECONDS FILE.cpp|NAME|ADDRESS...      functions of a file, or single ones (status M/m/W in functions.csv)
  massfit.py SECONDS --list FILE                   lines "address source file"
      -j N        parallel jobs (default: half of the CPUs)
      --seed N    another random order
      --opaque    also tries Opaque() (an empty asm that hides a value from the optimizer)
      --write     puts matching forms into the sources; without it they only lie in build/massfit/<address>.txt
      --keep      keeps better forms that do not match yet in build/massfit/ and starts from them next time

Each variant becomes a function of its own (zz0, zz1, ...) in one source file: the text before the function, then up to
1200 variants, each with its own entry in a small sample profile for its `// cold` markers. Methods become methods of
a derived struct, constructors and destructors those of a copy of the class. The variants come from random moves of
statements, new or removed local variables, swapped operands, markers and the rules of massrules.py; the best ones are
the start of the next call. That is about 100 times as many tries per second as one compiler call per variant.

Lifted code (src/lifted) gets the changes of liftrules.py and is not simplified; any other match is simplified
afterwards (fewer locals, markers and barriers, as long as it still matches). The comparison hides call targets and
page addresses: build and run check.py before a status changes."""
import argparse
import bisect
import difflib
import glob
import os
import random
import re
import subprocess
import sys
import time
from multiprocessing import Pool

from capstone import CS_ARCH_ARM64, Cs
from elftools.elf.elffile import ELFFile

import build
import liftrules
import massrules
import pgo
from common import ROOT, load_functions, open_orig

BASE = 0x7100000000
OUT = os.path.join(ROOT, 'build', 'massfit')
TMP = os.path.join(OUT, 'tmp')
MD = Cs(CS_ARCH_ARM64, 0)
PROFILE = '__filler0:1001000:1\n 1: 1000\n 2: 1000000\n 3: 1\n'  # clang refuses a profile without any entry
OPAQUE = ('template <typename T> [[gnu::always_inline]] inline T Opaque__(T v) { asm("" : "+r"(v)); return v; }\n')
MARK = re.compile(r'\s*// (?:hot|cold|warm|count)(?: \d+)?$')
METHOD = re.compile(r'^((?:\[\[.*?\]\]\s*)?)([^\n(]*?[\s*&])((?:\w+::)*\w+)::(operator\(\)|operator[^\s\w(]+|\w+)'
                    r'\(([^{;]*?)\)( const)?(?=\s*\{)', re.S)
STRUCTOR = re.compile(r'^((?:\[\[.*?\]\]\s*)?)(\w+)::(~?)\2\(')
SIMPLE = re.compile(r'^\s+(?!return\b|break\b|continue\b|case\b|default\b|goto\b|else\b|if\b|for\b|while\b|do\b|using\b'
                    r'|struct\b)[^{}]*;\s*(//.*)?$')
LOCAL = re.compile(r'^\s+(?:const )?[\w:<>]+[ *&]+(\w+) = (.+);\s*(//.*)?$')


# --- comparison ------------------------------------------------------------------------------------------------------

def norm(code):
    """instructions as text; branches relative, call targets and pages hidden"""
    out = []
    for i in MD.disasm(bytes(code), 0):
        t = i.mnemonic + ' ' + i.op_str
        if i.mnemonic in ('bl', 'b', 'adrp', 'adr'):
            t = i.mnemonic
            to = int(i.op_str[1:], 0) if t == 'b' else -1  # a call at the end has a relocation: it goes to itself
            if 0 <= to < len(code) and to != i.address:
                t += ' %+d' % (to - i.address)
        elif i.mnemonic[:2] in ('cb', 'tb', 'b.'):
            k = re.search(r'#(0x[0-9a-f]+|\d+)$', t)
            if k:
                t = t[:k.start()] + '%+d' % (int(k[1], 0) - i.address)
        out.append(t)
    return out


def without_registers(lines):
    return [re.sub(r'\b[wxsdq]\d+\b', 'R', t) for t in lines]


def distance(x, y):
    return sum(max(b - a, d - c) for op, a, b, c, d in difflib.SequenceMatcher(None, x, y, False).get_opcodes()
               if op != 'equal')


def fill_addresses(orig, code, relocs):
    """our code with the page offsets of the original where the instruction is the same apart from them, also after
    the linker's relaxations (GOT load -> add, adrp + add -> nop + adr)"""
    code = bytearray(code)
    for o, kind in relocs:
        if not 0 <= o <= len(orig) - 4:
            continue
        a = int.from_bytes(orig[o:o + 4], 'little')
        b = int.from_bytes(code[o:o + 4], 'little')
        same = (kind == 312 and a & 0xFFC00000 == 0x91000000 and a & 0x3FF == b & 0x3FF
                or kind == 275 and a == 0xD503201F
                or kind == 277 and a & 0x9F000000 == 0x10000000 and a & 31 == b & 31
                or kind not in (274, 275, 276, 282, 283) and a & ~(0xFFF << 10) == b & ~(0xFFF << 10))
        if same:
            code[o:o + 4] = orig[o:o + 4]
    return bytes(code)


# --- source text -----------------------------------------------------------------------------------------------------

def definition_start(s, i):
    """past comments, includes and declarations between the address comment and the definition"""
    while True:
        k = s.index('\n', i)
        line = s[i:k].strip()
        if not line or line.startswith(('//', '#')):
            i = k + 1
            continue
        m = re.match(r'[^{;]*;[^\n]*\n', s[i:])
        if not m:
            return i
        i += m.end()


def definition_end(s, i):
    depth = 0
    while i < len(s):
        c = s[i]
        if s.startswith('//', i):
            i = s.index('\n', i)
            continue
        if c in '"\'':
            j = i + 1
            while s[j] != c:
                j += 2 if s[j] == '\\' else 1
            i = j
        elif c == '{':
            depth += 1
        elif c == '}':
            depth -= 1
            # `mA{x}, mB{y} {`: braces of an initializer list
            if depth == 0 and not re.match(r'\s*[,{]', s[i + 1:]):
                return s.index('\n', i) + 1
        i += 1
    raise ValueError('no end of the function')


def split_source(s, addr):
    """(text before the definition, definition, its place)"""
    m = re.search(r'^// 0x%X\b.*\n' % addr, s, re.M)
    b = definition_start(s, m.end())
    e = definition_end(s, b)
    return s[:m.start()] + s[m.end():b], s[b:e], (b, e)


class Function:
    """one function: compiles variants of it and compares them with the original"""

    def __init__(self, path, addr, size, code):
        self.path, self.addr, self.code = path, addr, code
        self.lifted = os.sep + 'lifted' + os.sep in path
        self.lines = norm(code)
        self.bare = without_registers(self.lines)
        self.before, self.text, _ = split_source(open(path, encoding='utf-8').read(), addr)
        if self.lifted:  # thousands of other functions in front of it would be compiled every time
            self.before = re.sub(r'^// 0x71[0-9A-F]{8} equal\n(?:(?!// 0x71)(?!})[^\n]*\n)*}\n', '', self.before, flags=re.M)
            if 'util/Opaque.h' not in self.before:
                self.before = '#include "util/Opaque.h"\n' + self.before
        head = re.sub(r'\[\[.*?\]\]|__attribute__\(\(.*?\)\)|__asm__\(.*?\)', '', self.text)
        self.name = re.search(r'(\w+)\(', head)[1]
        self.static, self.suffix, self.symbols = False, 'v', []
        self.tmp = os.path.join(TMP, '%X_%d.cpp' % (addr, os.getpid()))
        self.flags = build.flags() + ['-I' + os.path.join(ROOT, 'include'), '-I' + os.path.join(ROOT, 'src'),
                                      '-I' + os.path.dirname(path)]
        plain = re.sub(r'"(?:[^"\\\n]|\\.)*"|//[^\n]*|/\*.*?\*/', '', self.before, flags=re.S)
        self.after = '\n' + '}' * max(0, plain.count('{') - plain.count('}')) + '\n'  # namespaces around it
        s = STRUCTOR.match(self.text)
        if s:
            self.klass = self._class(s[2])
            if not s[3] and self.compile([self.text]):
                m = [re.match(r'_ZN4zzs0C2E(.*)', n) for n in self.symbols]
                self.suffix = next((x[1] for x in m if x), 'v')
        elif METHOD.match(self.text):
            a = self.scores([self.text])
            self.static = True
            b = self.scores([self.text])
            self.static = bool(b) and (not a or b[0][0] < a[0][0])

    def _class(self, name):
        with open(self.tmp, 'w') as f:
            f.write(self.before)
        t = subprocess.run([build.find_clang(), *self.flags, '-w', '-E', '-P', self.tmp], capture_output=True, text=True).stdout
        m = re.search(r'^(?:struct|class)\s+(?:\[\[.*?\]\]\s*|alignas\(\w+\)\s*)*%s\b[^;{]*\{' % name, t, re.M)
        if not m:
            raise ValueError('class %s not found' % name)
        i, depth = t.index('{', m.start()), 0
        while True:
            depth += (t[i] == '{') - (t[i] == '}')
            i += 1
            if depth == 0:
                break
        c = t[m.start():t.index(';', i) + 1]
        c = re.sub(r'(~?\b%s\([^;{}]*\)[^;{}]*?)\s*__asm__\s*\(\s*"[^"]*"\s*\)' % name, r'\1', c)
        return re.sub(r'\s*\n\s*', ' ', c)

    def _variant(self, text, k):
        """(declaration line, definition, symbol) of variant k"""
        s = STRUCTOR.match(text)
        if s:
            z = 'zzs%d' % k
            rename = lambda t: re.sub(r'\b%s\b' % s[2], z, t)
            return rename(self.klass) + '\n', rename(text), '_ZN%d%s%s2E%s' % (len(z), z, 'D' if s[3] else 'C', self.suffix)
        m = METHOD.match(text)
        if m:
            args = re.sub(r'//[^\n]*', '', m[5]).replace('\n', ' ')
            decl = 'struct zzs%d : %s { %s%s zz%d(%s)%s __asm__("zz%d"); };\n' % (
                k, m[3], 'static ' if self.static else '', m[2], k, args, m[6] or '', k)
            return decl, '%s%szzs%d::zz%d(%s)%s%s' % (m[1], m[2], k, k, m[5], m[6] or '', text[m.end():]), 'zz%d' % k
        return '', 'extern "C" ' + re.sub(r'\b%s\(' % re.escape(self.name), 'zz%d(' % k, text, count=1), 'zz%d' % k

    def compile(self, texts):
        """{index: code with the original's page offsets}; variants with errors are left out"""
        alive = list(range(len(texts)))
        head = self.before + '\n' + OPAQUE
        obj, prof = self.tmp + '.o', self.tmp + '.prof'
        for _ in range(4):
            out, entries, at, line = [head], [PROFILE], [], head.count('\n') + 1
            for k in alive:
                decl, text, symbol = self._variant(texts[k], k)
                at.append((line, k))
                out += [decl, text]
                line += decl.count('\n') + text.count('\n')
                counts = pgo.body_counts(text.split('\n'), 0)
                if counts and counts[1]:
                    entries.append(pgo._entry(symbol, counts[0])[1] + '\n')
            with open(self.tmp, 'w') as f:
                f.write(''.join(out) + self.after)
            with open(prof, 'w') as f:
                f.write(''.join(entries))
            r = subprocess.run([build.find_clang(), *self.flags, *build.profile_flags(prof), '-fno-access-control', '-w',
                                '-ferror-limit=0', '-c', self.tmp, '-o', obj], capture_output=True, text=True)
            if r.returncode == 0:
                return self._read(obj)
            starts = [x[0] for x in at]
            bad = set()
            for m in re.finditer(r'%s:(\d+):\d+: error' % re.escape(os.path.basename(self.tmp)), r.stderr):
                i = bisect.bisect_right(starts, int(m[1])) - 1
                if i >= 0:
                    bad.add(at[i][1])
            if not bad:
                return {}
            alive = [k for k in alive if k not in bad]
        return {}

    def _read(self, obj):
        with open(obj, 'rb') as f:
            e = ELFFile(f)
            relocs, out = {}, {}
            self.symbols = [s.name for s in e.get_section_by_name('.symtab').iter_symbols()]
            for s in e.iter_sections():
                if s['sh_type'] == 'SHT_RELA' and e.get_section(s['sh_info'])['sh_flags'] & 4:
                    relocs[s['sh_info']] = [(q['r_offset'], q['r_info_type']) for q in s.iter_relocations()]
            by_section = {}
            for s in e.get_section_by_name('.symtab').iter_symbols():
                m = re.match(r'(?:zz|_ZN\d+zzs)(\d+)(?:$|[CD]2E)', s.name)
                if m and s['st_info']['type'] == 'STT_FUNC':
                    by_section.setdefault(s['st_shndx'], []).append((s['st_value'], s['st_size'], int(m[1])))
            for i, functions in by_section.items():
                data = e.get_section(i).data()
                r = sorted(relocs.get(i, ()))
                offsets = [o for o, _ in r]
                for v, n, k in functions:
                    own = r[bisect.bisect_left(offsets, v):bisect.bisect_left(offsets, v + n)]
                    out[k] = fill_addresses(self.code, data[v:v + n], [(o - v, t) for o, t in own])
            return out

    def scores(self, texts):
        """[((different instructions, the same without register numbers), index)], best first"""
        out = []
        for k, code in self.compile(texts).items():
            y = norm(code)
            out.append(((0, 0) if y == self.lines else
                        (max(1, distance(self.lines, y)), distance(self.bare, without_registers(y))), k))
        return sorted(out)


# --- variants --------------------------------------------------------------------------------------------------------

_FORMS = {}


def rule_form(t, rnd):
    if t not in _FORMS:
        if len(_FORMS) > 400:
            _FORMS.clear()
        try:
            _FORMS[t] = list(massrules.all_forms(t))
        except (IndexError, TypeError, ValueError, StopIteration):  # a form that the rules cannot read
            _FORMS[t] = []
    return rnd.choice(_FORMS[t]) if _FORMS[t] else t


def indent(line):
    return len(line) - len(line.lstrip())


def move_statement(L, head, plain, rnd):
    if not plain:
        return
    i = rnd.choice(plain)
    if rnd.random() < .15:  # anywhere at the same depth, also across an if or a loop
        j = rnd.choice([q for q in range(head + 1, len(L)) if indent(L[q]) == indent(L[i])])
        x = L.pop(i)
        L.insert(j if j <= i else j - 1, x)
        return
    lo = hi = i
    while lo - 1 in plain and indent(L[lo - 1]) == indent(L[i]):
        lo -= 1
    while hi + 1 in plain and indent(L[hi + 1]) == indent(L[i]):
        hi += 1
    if hi > lo:
        n = rnd.choice((1, 1, 1, 2)) if i < hi else 1
        x = L[i:i + n]
        del L[i:i + n]
        j = rnd.randrange(lo, hi + 2 - n)
        L[j:j] = x


PLACE = re.compile(r'(?<![\w.>&])[*&]?[a-zA-Z_]\w*(?:->\w+|\.\w+|\[[^\[\]]*\])+'
                   r'(?!\s*(?:=[^=]|[+\-*/|&]=|\+\+|--|\(|\w|<))')


def add_local(L, head, plain, rnd):
    """a loaded value or an address gets a local variable, at its use or some statements earlier"""
    c = [i for i in range(head + 1, len(L)) if not L[i].lstrip().startswith(('else', 'case', 'for', 'while', '}'))]
    places = [(i, m) for i in c for m in PLACE.finditer(L[i].split('//')[0])]
    if not places:
        return
    i, m = rnd.choice(places)
    n = 'tmp%d' % (max([int(z) for z in re.findall(r'\btmp(\d+)\b', '\n'.join(L))] or [0]) + 1)
    line = L[i]
    L[i] = line[:m.start()] + n + line[m.end():]
    j = i
    while rnd.random() < .5 and j - 1 in plain:
        j -= 1
    L.insert(j, '%sauto %s = %s;' % (line[:indent(line)], n, m[0]))


def remove_local(L, plain, rnd):
    c = [(i, m) for i in plain for m in [LOCAL.match(L[i])] if m and '{' not in m[2]]
    if not c:
        return
    i, m = rnd.choice(c)
    uses = [j for j in range(i + 1, len(L)) if re.search(r'\b%s\b' % m[1], L[j])]
    if 1 <= len(uses) <= 3:
        e = m[2] if re.match(r'^[\w>.\-]+$', m[2]) else '(' + m[2] + ')'
        for j in uses:
            L[j] = re.sub(r'\b%s\b' % m[1], lambda _: e, L[j])
        del L[i]


OPERAND = r'(?:\([^()]*\)|[\w.]+(?:->\w+|\[\w+\])*(?:\([^()]*\))?)'
BINARY = re.compile(r'(%s) (\*|\+|==|!=|<|>|<=|>=|&|\||&&|\|\|) (%s)' % (OPERAND, OPERAND))
MIRROR = {'<': '>', '>': '<', '<=': '>=', '>=': '<='}


def swap_operands(L, head, rnd):
    c = [(i, m) for i in range(head + 1, len(L)) for m in BINARY.finditer(L[i].split('//')[0])]
    if c:
        i, m = rnd.choice(c)
        L[i] = '%s%s %s %s%s' % (L[i][:m.start()], m[3], MIRROR.get(m[2], m[2]), m[1], L[i][m.end():])


def change_mark(L, head, rnd):
    i = rnd.randrange(head, len(L) - 1)
    q = MARK.sub('', L[i])
    if q.strip() and q.strip() not in ('}', '{') and '//' not in q:
        v = rnd.choice(('', '', '  // cold', '  // cold', '  // hot', '  // warm 100', '  // warm 5', '  // hot 100000',
                        '  // count 3000'))
        if not (i == head and 'cold' in v):
            L[i] = q + v


def change_opaque(L, plain, rnd):
    if not plain:
        return
    i = rnd.choice(plain)
    m = re.match(r'^(\s+[^=]*[^=!<>+\-*/|&]= )(.+);(\s*//.*)?$', L[i])
    if m and '{' not in m[2] and '"' not in m[2]:
        e = 'Opaque__(%s)' % m[2] if 'Opaque__' not in m[2] else re.sub(r'Opaque__\((.*)\)$', r'\1', m[2])
        L[i] = m[1] + e + ';' + (m[3] or '')


TYPES = r'\b(s32|u32|s64|u64|u8|bool|s16|u16|auto)\b'


def mutate(t, rnd, opaque):
    L = t.rstrip('\n').split('\n')
    head = next((i for i, q in enumerate(L) if q.split('//')[0].rstrip().endswith('{')), None)
    if head is None:  # `~A() {}`: only the optimization level can change
        L[0] = L[0].replace('[[gnu::cold]] ', '') if '[[gnu::cold]]' in L[0] else '[[gnu::cold]] ' + L[0]
        return '\n'.join(L) + '\n'
    plain = [i for i in range(head + 1, len(L) - 1) if SIMPLE.match(L[i])]
    k = rnd.random()
    if k < .34:
        move_statement(L, head, plain, rnd)
    elif k < .52:
        add_local(L, head, plain, rnd)
    elif k < .60:
        remove_local(L, plain, rnd)
    elif k < .72:
        swap_operands(L, head, rnd)
    elif k < .76:
        c = [(i, m) for i in range(head + 1, len(L)) for m in re.finditer(r' (&&|\|\|) ', L[i])]
        if c:
            i, m = rnd.choice(c)
            L[i] = L[i][:m.start()] + ' ' + m[1][0] + ' ' + L[i][m.end():]
    elif k < .81:
        c = [i for i in plain if re.match(r'^\s+(?:const )?%s \w+( =|;)' % TYPES, L[i])]
        if c:
            i = rnd.choice(c)
            new = rnd.choice(('s32', 'u32', 's64', 'u64', 'u8', 'bool', 'auto'))
            L[i] = re.sub(TYPES, new, L[i], count=1)
    elif k < .84:  # [[gnu::cold]] = -Os for this function
        L[0] = L[0].replace('[[gnu::cold]] ', '') if '[[gnu::cold]]' in L[0] else '[[gnu::cold]] ' + L[0]
    elif k < .94:
        change_mark(L, head, rnd)
    elif k < .97:
        L[head:] = [MARK.sub('', q) for q in L[head:]]
    elif opaque:
        change_opaque(L, plain, rnd)
    return '\n'.join(L) + '\n'


def search(f, seconds, rnd, opaque, start=None):
    """(score of the source, best score, best text, tries)"""
    end = time.time() + seconds
    texts = [f.text] + ([start] if start and start != f.text else [])
    seen, pool, first, tried, batch = set(texts), [], None, 0, 300
    while True:
        tried += len(texts)
        pool += [(s, len(texts[k]), texts[k]) for s, k in f.scores(texts)]
        if first is None:
            if not pool:
                return None, None, None, tried
            first = min([p[0] for p in pool if p[2] == f.text] or [(999, 999)])
        pool.sort(key=lambda p: p[:2])
        kept, per_score = [], {}
        for p in pool:  # no more than 12 with one score: otherwise the pool fills with copies of one idea
            if per_score.get(p[0], 0) < 12:
                kept.append(p)
                per_score[p[0]] = per_score.get(p[0], 0) + 1
        pool = kept[:60]
        if pool[0][0] == (0, 0) or time.time() > end:
            break
        texts = []
        for _ in range(batch * 5):
            t = pool[min(int(rnd.expovariate(.12)), len(pool) - 1)][2]
            own = f.lifted and rnd.random() < .8
            if own:
                for _ in range(rnd.choice((1, 1, 1, 2, 2, 3))):
                    t = liftrules.one(t, rnd)
            if not own or rnd.random() < .25:
                if len(t) < 6000 and rnd.random() < .45:
                    t = rule_form(t, rnd)
                for _ in range(rnd.choice((0, 1, 1, 1, 2, 2, 3, 4))):
                    t = mutate(t, rnd, opaque)
            if t not in seen:
                seen.add(t)
                texts.append(t)
                if len(texts) == batch:
                    break
        batch = min(1200, batch * 2)
        if not texts:
            break
    return first, pool[0][0], pool[0][2], tried


# --- simplifying a match ---------------------------------------------------------------------------------------------

CONSTANT_FIRST = re.compile(r'(?<![\w.>)\-])(-?[\d.]+f?|0x[0-9A-Fa-f]+|nullptr|true|false|k[A-Z]\w*) (==|!=|<=|>=|<|>|&|\*|\+) '
                            r'([a-zA-Z_][\w.>\-]*(?:\[[^\[\]]*\])*|\((?:[^()]|\([^()]*\))*\))(?![\w(.\[]|->)')
PARENS = re.compile(r'(?<![\w\])])\(((?:&?\w+(?:->|\.)?)+(?:\[[^\[\]]*\])*|(?!\w+ ?\*?\))\w+\([^()]*\))\)(?! *[\w(&*]|\w)')


def complexity(t):
    return (60 * t.count('Opaque__(') + 40 * t.count('asm(') + 12 * len(set(re.findall(r'\btmp\d+\b', t)))
            + 5 * len(re.findall(r'// (?:hot|cold|warm|count)', t)) + 6 * t.count('[[gnu::cold]]')
            + 3 * len(CONSTANT_FIRST.findall(t)) + 2 * len(PARENS.findall(t)) + len(re.sub(r'\s+', ' ', t)) / 30)


def simpler_forms(t):
    L = t.split('\n')
    out = set()

    def put(i, *lines):
        out.add('\n'.join([*L[:i], *lines, *L[i + 1:]]))

    if any(MARK.search(q) for q in L):
        out.add('\n'.join(MARK.sub('', q) for q in L))
    put(0, L[0].replace('[[gnu::cold]] ', ''))
    for i, q in enumerate(L):
        put(i, MARK.sub('', q))
        if re.match(r'^\s*asm\(""', q):
            put(i)
        for m in re.finditer(r'Opaque__\(((?:[^()]|\([^()]*\))*)\)', q):
            put(i, q[:m.start()] + m[1] + q[m.end():])
        for m in CONSTANT_FIRST.finditer(q):
            put(i, '%s%s %s %s%s' % (q[:m.start()], m[3], MIRROR.get(m[2], m[2]), m[1], q[m.end():]))
        for m in PARENS.finditer(q):
            put(i, q[:m.start()] + m[1] + q[m.end():])
        m = LOCAL.match(q)
        if m and '{' not in m[2] and (m[1].startswith('tmp') or len(re.findall(r'\b%s\b' % m[1], t)) == 2):
            for e in (m[2], '(' + m[2] + ')'):
                out.add('\n'.join(L[:i] + [re.sub(r'\b%s\b' % m[1], lambda _: e, z) for z in L[i + 1:]]))
    out.discard(t)
    return [x for x in out if complexity(x) < complexity(t)]


KEYWORDS = {'this', 'int', 'new', 'delete', 'default', 'class', 'float', 'register', 'union'}


def name_locals(t):
    """tmpN -> a name after the field or function that the value comes from"""
    used = set(re.findall(r'\w+', t))
    lower = lambda w: w[0].lower() + w[1:]
    field = lambda w: lower(w[1:] if re.match(r'm[A-Z]', w) else w)
    for n in dict.fromkeys(re.findall(r'\btmp\d+\b', t)):
        m = re.search(r'\b%s = (.+);' % n, t)
        e = m[1] if m else ''
        fields, call = re.findall(r'(?:->|\.)(\w+)', e), re.match(r'^\(?[*&]?(?:\w+::)*(\w+)\(', e)
        name = 'value'
        if fields:
            name = field(fields[-1]) + ''.join(re.findall(r'\[(\d+)\]', e[e.rfind(fields[-1]):]))
            if len(fields[-1]) == 1:
                owner = field(fields[-2]) if len(fields) > 1 else re.match(r'^\(?[*&]?(\w+)', e)[1]
                name = owner + name.upper()
            name = re.sub(r'^(?:unk|_)+', 'field', name)
        elif call:
            name = lower(re.sub(r'^Get(?=\w)', '', call[1]))
        base = name = name + 'Value' if name in KEYWORDS else name
        k = 2
        while name in used:
            name, k = base + str(k), k + 1
        used.add(name)
        t = re.sub(r'\b%s\b' % n, name, t)
    return t


def simplify(f, t, seconds=45):
    matches = lambda texts: [texts[k] for s, k in f.scores(texts) if s == (0, 0)]
    end = time.time() + seconds
    while time.time() < end:
        forms = simpler_forms(t)
        good = matches(forms) if forms else []
        if not good:
            break
        t = min(good, key=complexity)
    named = name_locals(t)
    return named if named != t and matches([named]) else t


# --- command line ----------------------------------------------------------------------------------------------------

def insert(path, addr, text):
    s = open(path, encoding='utf-8').read()
    b, e = split_source(s, addr)[2]
    s = s[:b] + text.replace('Opaque__(', 'Opaque(') + s[e:]
    if 'Opaque' in text and 'util/Opaque.h' not in s:
        i = s.index('\n', s.rindex('#include')) + 1 if '#include' in s else 0
        s = s[:i] + '#include "util/Opaque.h"\n' + s[i:]
    with open(path, 'w', encoding='utf-8', newline='\n') as f:
        f.write(s)


def work(job):
    path, addr, size, code, a = job
    saved, start = os.path.join(OUT, '%X.txt' % addr), None
    if a.keep and os.path.exists(saved):
        start = open(saved, encoding='utf-8').read()
    try:
        f = Function(path, addr, size, code)
        first, best, text, tried = search(f, a.seconds, random.Random(a.seed), a.opaque, start)
        if best == (0, 0) and not f.lifted:
            text = simplify(f, text)
        return path, addr, first, best, text, tried
    except (ValueError, StopIteration, TypeError) as e:
        return path, addr, None, None, None, repr(e)[:100]
    finally:
        for p in glob.glob(os.path.join(TMP, '%X_%d.cpp*' % (addr, os.getpid()))):
            os.remove(p)


def main():
    p = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    p.add_argument('seconds', type=float)
    p.add_argument('what', nargs='*')
    p.add_argument('--list')
    p.add_argument('-j', type=int, default=max(1, (os.cpu_count() or 2) // 2))
    p.add_argument('--seed', type=int, default=1)
    p.add_argument('--opaque', action='store_true')
    p.add_argument('--write', action='store_true')
    p.add_argument('--keep', action='store_true')
    a = p.parse_args()
    os.makedirs(TMP, exist_ok=True)
    functions = {f.addr: f for f in load_functions()}
    names = {f.name: f.addr for f in functions.values()}
    wanted, files = {}, [os.path.abspath(w) for w in a.what if w.endswith('.cpp')]
    if a.list:
        for line in open(a.list):
            x, path = line.split()[-2:]
            wanted[int(x, 16)] = os.path.abspath(path)
    single = {names[w] if w in names else int(w, 16) | (BASE if len(w) < 10 else 0)
              for w in a.what if not w.endswith('.cpp')}
    if single:
        files += [q for q in glob.glob(os.path.join(ROOT, 'src', '**', '*.cpp'), recursive=True)
                  if os.sep + 'auto' + os.sep not in q]
    for path in files:
        for x in re.findall(r'^// 0x(71[0-9A-F]{8})\b', open(path, encoding='utf-8').read(), re.M):
            x = int(x, 16)
            if x in single or path in [os.path.abspath(w) for w in a.what] and x in functions and functions[x].status in 'MmW':
                wanted[x] = path
    image = open_orig().image
    jobs = [(path, x, functions[x].size, bytes(image[x - BASE:x - BASE + functions[x].size]), a) for x, path in wanted.items()]
    matched = 0
    with Pool(a.j) as pool:
        for path, x, first, best, text, tried in pool.imap_unordered(work, jobs):
            print('%X %s: %s' % (x, os.path.relpath(path, ROOT), '%s -> %s (%d variants)' % (first, best, tried)
                                 if best else 'not possible: %s' % tried), flush=True)
            if best == (0, 0) or best and a.keep:
                with open(os.path.join(OUT, '%X.txt' % x), 'w', encoding='utf-8') as f:
                    f.write(text)
            if best == (0, 0):
                matched += 1
                if a.write:
                    insert(path, x, text)
    print('%d of %d match%s' % (matched, len(jobs), '' if a.write or not matched else ' (build/massfit/, --write puts them in)'))


if __name__ == '__main__':
    sys.exit(main())
