"""Retargets AArch64 LLVM IR of the game's sources to x86-64 Windows or Linux and keeps the Switch's calling
convention at the level of registers (tools/x86check.py --target windows | linux).

clang compiles src/ for AArch64 (--target=aarch64-none-elf, -disable-llvm-passes), so struct layout,
mangling, `long`, bit-fields, member pointers and above all the split of arguments and results into
registers are the Switch's. This rewrites that IR text (one instruction per line) for x86-64:

- every game function and call gets x86_64_sysvcc. An argument that was one x / v register on the
  Switch is one integer / xmm register or stack slot here, the same for every declaration that meant
  the same registers there ([2 x i64] = two u64, [3 x float] = three floats).
- sret pointers (x8 on the Switch) become `nest` (r10): they take no argument register, so a caller
  whose declaration lacks the struct result still passes its other arguments right. Two kinds
  of functions in config/x86_results.txt differ: `x0` take that pointer as first argument in the original
  although src/ declares a struct result, so it stays an ordinary first argument; `x8` have no struct
  result in src/ but hand their caller's x8 on, so they take r10 and pass it to the functions they call.
- results of 3 or 4 floats/doubles (v0..v3) are returned as vectors (xmm0..xmm3; plain floats have
  only xmm0 and xmm1); i1/i8/i16 results are zero-extended to 32 bits.
- x0 is the first argument and the result on the Switch: a `void` function there returns its first
  argument, or whatever the last function it called returned, and callers do use that. So void functions
  return an i64 with that value (slot %mp4x.x0, gone after optimization). One without an integer
  argument in src/ (`void F() {}` for a lone `ret`) gets one, so that the caller's x0 passes through. Inline helpers that call nothing do not count
  as calls (find_leaves). Lifted functions carry the
  original's registers as variables, also when the lifter made them `void`: what they store in a u64 named
  x0 goes to that slot too (names are only there with -fno-discard-value-names, see tools/x86check.py).
  `arg` in config/x86_results.txt and the list config/x86_returns_arg.txt: the first argument, whatever
  was called in between.
- functions that return 1 to 4 floats give x0 back in rax as well, in the same way: the generator also took float
  registers left over at the end for a result, and the callers use the object in x0 (InitC68FE8).
- JUNK_X(0) (what the last call left in x0, where src/ declares it without an integer result) reads that value: port/tools/
  x86_src.py makes it a call of mp4x_left_x0, here it becomes a load of the slot %mp4x.l0 (Init77C4D8 hands the entity
  it looked up on that way).
- mp4x_left_s(n) (x86_src.py: a JUNK_S(n), n < 4, right after a call that src/ declares without a float result) is what that
  call left in s<n>: it is called as a function that also returns xmm0..xmm3. The shape casts take the support points of
  a shape that way (Fn_7100070F90); with zeros the contact points were wrong and the shot missed the door's trigger.
- integer division by zero gives 0 (udiv / sdiv), INT_MIN / -1 gives INT_MIN; x86 would trap.
- loads, stores and pointer results / arguments assume at most 8-byte alignment: the Switch never checked what a
  declaration claims.
- weak symbols defined elsewhere are not dso_local: one that stays undefined has address 0, out of reach for
  lea, so its address comes from a pointer in memory (.refptr).
- va_start builds an AArch64 va_list from the x86-64 one (the va_arg code is already expanded).
- functions of the C/C++ runtime (the names in `runtime`) keep the default (Win64) convention, which counts
  integer and floating-point arguments together. So their calls get the real argument list (SIGNATURES): the
  first x registers and the first s/d registers of whatever the source declares.
- float arguments a function hands on without declaring them (config/x86_float_args.txt, tools/fparg.py): on the
  Switch they simply stay in s0.., here the function gets parameters for them (after its own ones: xmm registers
  are counted on their own) and passes them in the calls the list names.
- integer arguments a function hands on without declaring them: the same for x0.. (config/x86_int_args.txt,
  tools/intarg.py).
- a 64-bit value cut to 32 bits for an argument (`f((u32)x0)`) is passed whole: that cut is no instruction on the
  Switch, and lifted code calls functions that take a pointer with such declarations.
- the stack slots of a lifted function (`u8 L_<hex>[n]`, named by the distance from sp at its entry) become one block
  with the original's layout (one_frame): some code gets from one slot to the next through a register, where the
  compiler would put something else (Fn_7100B0929C wrote over its caller's rbx).

The game's side is the same on both systems. Linux differs in the object format only (TARGETS) and in what the C runtime
uses: System V too, so x86_64_sysvcc is its default convention and the real argument lists are right there as well.

Only -fno-exceptions code is handled (no invoke).
"""
import os
import re
import sys

_LAYOUT = 'e-m:%s-p270:32:32-p271:32:32-p272:64:64-i64:64-f80:128-n8:16:32:64-S128'
TARGETS = {'windows': ('x86_64-w64-windows-gnu', _LAYOUT % 'w'), 'linux': ('x86_64-pc-linux-gnu', _LAYOUT % 'e')}
CC = 'x86_64_sysvcc'
LEFT_X0 = 'mp4x_left_x0'     # port/compat/x86_prefix.h
LEFT_S = 'mp4x_left_s'

_PRE = re.compile(      # what may stand before the type of a definition, call or argument
    r'(?:(?:private|internal|available_externally|linkonce|weak|linkonce_odr|weak_odr|external|extern_weak|'
    r'dso_local|dso_preemptable|default|hidden|protected|nnan|ninf|nsz|arcp|contract|afn|reassoc|fast)\s+)*')
_ATTR = re.compile(
    r'(?:(?:noundef|nonnull|noalias|signext|zeroext|inreg|immarg|nocapture|readonly|readnone|writeonly|returned|nofree|nest|'
    r'align \d+|dereferenceable\(\d+\)|dereferenceable_or_null\(\d+\))\s+)*')
_STRUCT = re.compile(r'^(%(?:"[^"]*"|[\w.$-]+)) = type (.*)$')
_DEF = re.compile(r'^(define|declare)\s')
_CALL = re.compile(r'^(\s+)(?:(%(?:"[^"]*"|[\w.$-]+)) = )?((?:tail |musttail |notail )?call )')
_POINTER_CALL = re.compile(r'^\s+(?:%[^=]* = )?(?:tail |musttail |notail )?call [^@"]*? %[\w.]+\(')
_FLOAT = re.compile(r'\b(?:float|double)\b|<\d+ x ')
_ATTRS = re.compile(r'(?= #\d+(?: |$)|(?<=\)) (?:comdat|align|personality|\{))')     # behind a definition's parameters
_LOCAL = re.compile(r'\b(?:internal|private)\b')
# a lifted function's variable (or parameter) x0; the forms with one variable per value call
# the later ones x100, x200, ... (value * 100 + register)
_REG_X0 = re.compile(r'ptr %x(?:0|[1-9]\d*00)(?:\.addr)?(?=,|$)')
_NAME = re.compile(r'@("(?:[^"]*)"|[\w.$-]+)')
# C/C++ runtime functions src/ calls with their own names: MinGW's, so Win64 convention. Scalars and
# pointers only; what depends on `long` or varargs goes through port/launcher/Runtime.cpp instead.
RUNTIME = frozenset("""acos acosf asin asinf atan atan2 atan2f atanf cos cosf exp exp2 exp2f expf fmod fmodf free
ldexp ldexpf log log10 log10f log2 log2f logf malloc memchr memcmp memcpy memmove memset modf nextafterf pow powf
sin sinf sqrt sqrtf strchr strcmp strcpy strcspn strlen strncmp strncpy strrchr strspn strstr strtod strtof tan tanf
__cxa_guard_acquire __cxa_guard_release __cxa_guard_abort __cxa_pure_virtual""".split())
# Their real signatures: result, then arguments (f float, d double, p pointer, i int, l 64 bit, v none)
SIGNATURES = {n: t for t, names in {
    'ff': 'acosf asinf atanf cosf expf exp2f log10f log2f logf sinf sqrtf tanf',
    'dd': 'acos asin atan cos exp exp2 log log10 log2 sin sqrt tan',
    'fff': 'atan2f fmodf nextafterf powf', 'ddd': 'atan2 fmod pow', 'ffi': 'ldexpf', 'ddi': 'ldexp', 'ddp': 'modf',
    'vp': 'free', 'pl': 'malloc', 'ppil': 'memchr memset', 'ippl': 'memcmp strncmp', 'pppl': 'memcpy memmove strncpy',
    'ppi': 'strchr strrchr', 'ipp': 'strcmp', 'lpp': 'strcspn strspn', 'lp': 'strlen', 'ppp': 'strcpy strstr',
    'dpp': 'strtod', 'fpp': 'strtof',
}.items() for n in names.split()}
_KIND = {'f': 'float', 'd': 'double', 'p': 'ptr', 'i': 'i32', 'l': 'i64', 'v': 'void'}
RESULTS_FILE = os.path.join(os.path.dirname(os.path.abspath(__file__)), '..', '..', 'config', 'x86_results.txt')
RETURNS_FILE = os.path.join(os.path.dirname(RESULTS_FILE), 'x86_returns_arg.txt')     # tools/x86_returns.py


def _results():
    """{symbol: 'x0', 'x8' or 'arg'} of config/x86_results.txt and x86_returns_arg.txt (all `arg`)"""
    with open(RETURNS_FILE, encoding='utf-8') as f:
        res = {l.strip(): 'arg' for l in f if not l.startswith('#')}
    with open(RESULTS_FILE, encoding='utf-8') as f:
        words = [l.split('#', 1)[0].split() for l in f]
    return res | {w[1]: w[0] for w in words if w}


RESULTS = _results()
FLOATS_FILE = os.path.join(os.path.dirname(RESULTS_FILE), 'x86_float_args.txt')     # tools/fparg.py
INTS_FILE = os.path.join(os.path.dirname(RESULTS_FILE), 'x86_int_args.txt')     # tools/intarg.py


def _float_args():
    """{symbol: (float registers needed, {callee: registers handed on})} of config/x86_float_args.txt"""
    with open(FLOATS_FILE, encoding='utf-8') as f:
        words = [l.split() for l in f if not l.startswith('#')]
    return {w[0]: (int(w[1]), {c: int(n) for c, n in (x.rsplit('=', 1) for x in w[2:])}) for w in words if w}


def _int_args():
    """{symbol: (integer registers needed, {callee: mask of the registers handed on})} of config/x86_int_args.txt"""
    with open(INTS_FILE, encoding='utf-8') as f:
        words = [l.split() for l in f if not l.startswith('#')]
    return {w[0]: (int(w[1]), {c: int(n) for c, n in (x.rsplit('=', 1) for x in w[2:])}) for w in words if w}


FLOATS = _float_args()
INTS = _int_args()
PLT = {'Fn_710138EDC0': 'memcpy', 'Fn_710138EDD0': 'memmove'}     # src/ also calls them by the address of their PLT stub
_PLT = re.compile(r'@(' + '|'.join(PLT) + r')(?=\()')
SHIMS = {n: 'mp4x_' + n for n in ('printf', 'snprintf', 'vsnprintf', 'sscanf', 'strtol', 'strtoul', '__cxa_atexit')}
_SHIM = re.compile(r'@(' + '|'.join(SHIMS) + r')(?=\()')

_DIV = re.compile(r'^(\s+)(%[\w.]+) = ([us])(div|rem) (?:exact )?(i\d+) ([^,]+), ([^,\s]+)(.*)$')
_CUT = re.compile(r'^\s+(%[\w.]+) = trunc (?:nuw |nsw )*i64 (%[\w.]+) to i32')
_CUT_ARG = re.compile(r'^i32 (?:noundef )?(%[\w.]+)$')
_WIDE_ALIGN = re.compile(r'\balign (?:16|32|64|128)\b')

_VEC = {'float': '<4 x float>', 'double': '<2 x double>'}

VA_FIX = '''
define internal void @mp4x_va_start_fix(ptr %ap) alwaysinline nounwind {
  %gp = load i32, ptr %ap, align 8
  %fpp = getelementptr i8, ptr %ap, i64 4
  %fp = load i32, ptr %fpp, align 4
  %stp = getelementptr i8, ptr %ap, i64 8
  %st = load ptr, ptr %stp, align 8
  %rgp = getelementptr i8, ptr %ap, i64 16
  %rg = load ptr, ptr %rgp, align 8
  %grt = getelementptr i8, ptr %rg, i64 48
  %vrt = getelementptr i8, ptr %rg, i64 176
  %gro = sub i32 %gp, 48
  %vro = sub i32 %fp, 176
  %grop = getelementptr i8, ptr %ap, i64 24
  %vrop = getelementptr i8, ptr %ap, i64 28
  store ptr %st, ptr %ap, align 8
  store ptr %grt, ptr %stp, align 8
  store ptr %vrt, ptr %rgp, align 8
  store i32 %gro, ptr %grop, align 8
  store i32 %vro, ptr %vrop, align 4
  ret void
}
declare void @llvm.memcpy.p0.p0.i64(ptr noalias nocapture writeonly, ptr noalias nocapture readonly, i64, i1 immarg)
'''


def _close(s, i):
    """s[i] opens a bracket; index after the matching one (quoted names are skipped)"""
    depth = 0
    while i < len(s):
        ch = s[i]
        if ch == '"':
            i = s.index('"', i + 1)
        elif ch in '([{<':
            depth += 1
        elif ch in ')]}>':
            depth -= 1
            if depth == 0:
                return i + 1
        i += 1
    raise ValueError('unbalanced: ' + s[:200])


def _type_end(s, i):
    """index after the type that starts at s[i]"""
    if s[i] in '[{<':
        return _close(s, i)
    if s.startswith('%"', i):
        return s.index('"', i + 2) + 1
    m = re.compile(r'%?[\w.$-]+').match(s, i)
    return m.end()


def _split(s):
    parts, start, i = [], 0, 0
    while i < len(s):
        ch = s[i]
        if ch == '"':
            i = s.index('"', i + 1)
        elif ch in '([{<':
            i = _close(s, i)
            continue
        elif ch == ',':
            parts.append(s[start:i].strip())
            start = i + 1
        i += 1
    if s[start:].strip():
        parts.append(s[start:].strip())
    return parts


class Rewriter:
    def __init__(self, text, runtime=RUNTIME, results=RESULTS, floats=FLOATS, ints=INTS, cpu='x86-64-v3', features='', target='windows'):
        self.target = target
        self.triple, self.layout = TARGETS[target]
        if '@Fn_710138ED' in text:
            text = _PLT.sub(lambda m: '@' + PLT[m.group(1)], text)
            for n in PLT.values():      # one declaration is enough
                for d in re.findall(r'^declare [^@\n]*@' + n + r'\(.*\n', text, re.M)[1:]:
                    i = text.rindex(d)
                    text = text[:i] + text[i + len(d):]
        self.text, self.runtime = _SHIM.sub(lambda m: '@' + SHIMS[m.group(1)], text), runtime
        self.attr = f'noredzone uwtable(sync) "target-cpu"="{cpu}"' + (f' "target-features"="{features}"' if features else '')
        self.results = results
        self.floats = floats
        self.ints = ints
        self.iregs = []     # inside a function of config/x86_int_args.txt: what x0, x1 ... held at its start
        self.icalls = {}
        self.fregs = []     # inside a function of config/x86_float_args.txt: what s0, s1 ... held at its start
        self.fcalls = {}
        self.cuts = {}      # this function's i32 values that are the low half of an i64
        self.fopen = {}     # (function, callee): calls of that list not met yet
        self.structs = {}
        self.leaves = {}
        self.notes = []     # things to look at: runtime functions whose address is taken
        self.fix = False
        self.r10 = False    # inside an `x8` function of config/x86_results.txt
        self.x0 = False     # inside a void function: calls store their result in %mp4x.x0
        self.both = False   # inside a function that returns floats and x0
        self.keep = False   # ... but not in an `arg` function
        self.slots = []     # where calls store what they leave in x0: %mp4x.x0, %mp4x.l0 (for JUNK_X(0))
        self.local = set()  # functions this file can inline: called with their own type
        self.left_s = set()     # lines of the calls whose s0..s3 are read
        self.svalue = None      # the last of them in this block: (its x86 type, value, index of s0)

    # ---- results ---------------------------------------------------------------------------------------

    def flat(self, t):
        """[(index path, scalar type)] of a type, None when it is not made of floats or doubles only"""
        if t in self.leaves:
            return self.leaves[t]
        r = None
        if t in ('float', 'double'):
            r = [((), t)]
        elif t in self.structs or t.startswith('{'):
            body = self.structs.get(t, t)
            if body.startswith('{'):
                r = []
                for k, e in enumerate(_split(body[1:-1])):
                    sub = self.flat(e)
                    if sub is None:
                        r = None
                        break
                    r += [((k,) + p, x) for p, x in sub]
        elif t.startswith('['):
            m = re.match(r'\[(\d+) x (.*)\]$', t)
            sub = self.flat(m.group(2)) if int(m.group(1)) <= 4 else None
            if sub is not None:
                r = [((k,) + p, x) for k in range(int(m.group(1))) for p, x in sub]
        self.leaves[t] = r
        return r

    def native_result(self, t):
        """the type the x86 function returns for Switch result type t (t itself: unchanged)"""
        if t in ('i1', 'i8', 'i16'):
            return 'i32'
        if t == 'void':
            return 'i64'
        f = self.flat(t) if t[0] in '%{[' else None
        if f and 3 <= len(f) <= 4 and len({x for _p, x in f}) == 1:
            return '{ ' + ', '.join(_VEC[x] for _p, x in f) + ' }'
        return t

    def ret_line(self, line, k):
        m = re.match(r'^(\s+)ret ', line)
        i = m.end()
        e = _type_end(line, i)
        t = line[i:e]
        n = self.native_result(t)
        if n == t and not self.both:
            return [line]
        rest = _split(line[e:].strip())
        val, tail = rest[0], ''.join(', ' + x for x in rest[1:])
        ind, v = m.group(1), f'%mp4x.r{k}'
        if n == t:
            n = f'{{ {t}, i64 }}'
            return [f'{ind}{v}.a = insertvalue {n} undef, {t} {val}, 0',
                    f'{ind}{v}.x = load i64, ptr %mp4x.x0, align 8',
                    f'{ind}{v}.b = insertvalue {n} {v}.a, i64 {v}.x, 1',
                    f'{ind}ret {n} {v}.b{tail}']
        if n == 'i32':
            return [f'{ind}{v} = zext {t} {val} to i32', f'{ind}ret i32 {v}{tail}']
        out, agg = [], 'undef'
        for j, (p, x) in enumerate(self.flat(t)):
            path = ''.join(f', {q}' for q in p)
            out += [f'{ind}{v}.{j} = extractvalue {t} {val}{path}',
                    f'{ind}{v}.v{j} = insertelement {_VEC[x]} undef, {x} {v}.{j}, i32 0',
                    f'{ind}{v}.a{j} = insertvalue {n} {agg}, {_VEC[x]} {v}.v{j}, {j}']
            agg = f'{v}.a{j}'
        if self.both:
            n = n[:-2] + ', i64 }'
            out = [x.replace(f' = insertvalue {n[:-7]} }}', f' = insertvalue {n}') for x in out]
            out += [f'{ind}{v}.x = load i64, ptr %mp4x.x0, align 8',
                    f'{ind}{v}.b = insertvalue {n} {agg}, i64 {v}.x, {len(self.flat(t))}']
            agg = f'{v}.b'
        return out + [f'{ind}ret {n} {agg}{tail}']

    def unpack(self, ind, res, t, n, raw):
        """lines that turn the x86 result `raw` (type n) into %res of type t"""
        if n == 'i32':
            return [f'{ind}{res} = trunc i32 {raw} to {t}']
        out, agg, f = [], 'undef', self.flat(t)
        for j, (p, x) in enumerate(f):
            path = ''.join(f', {q}' for q in p)
            dst = res if j == len(f) - 1 else f'{raw}.a{j}'
            out += [f'{ind}{raw}.v{j} = extractvalue {n} {raw}, {j}',
                    f'{ind}{raw}.s{j} = extractelement {_VEC[x]} {raw}.v{j}, i32 0',
                    f'{ind}{dst} = insertvalue {t} {agg}, {x} {raw}.s{j}{path}']
            agg = dst
        return out

    # ---- signatures ------------------------------------------------------------------------------------

    def args(self, s, is_call, name=''):
        """the text between the parentheses of a parameter or argument list"""
        if 'sret(' in s:
            out, i = [], 0
            while True:
                j = s.find('sret(', i)
                if j < 0:
                    break
                out += [s[i:j], '' if self.results.get(_plain(name)) == 'x0' else 'nest']
                i = _close(s, j + 4)
            s = ''.join(out) + s[i:]
        s = _WIDE_ALIGN.sub('align 8', s)
        if is_call and re.search(r'\bi(?:1|8|16)\b', s):
            parts = _split(s)
            for k, p in enumerate(parts):
                parts[k] = re.sub(r'^(i1|i8|i16) (?!zeroext|signext)', r'\1 zeroext ', p)
            s = ', '.join(parts)
        return s

    def signature(self, line, i, is_call):
        """line[i:] starts at the result attributes -> (attributes, result type, function type or '',
        name/pointer, argument text, rest)"""
        a = _ATTR.match(line, i)
        e = _type_end(line, a.end())
        t = line[a.end():e]
        j = e + 1
        fnty = ''
        if line[j] == '(':      # `double (i32, ...) @f(`
            j2 = _close(line, j)
            fnty = line[j:j2]
            j = j2 + 1
        if line.startswith('asm ', j):
            return None
        if line[j] in '@%':
            k = _close_name(line, j)
        else:                   # a constant expression
            k = line.index('(', j)
            k = _close(line, k) if not line[j:k].strip().endswith(')') else k
        name = line[j:k]
        if line[k] != '(':
            return None
        z = _close(line, k)
        return a.group(0), t, fnty, name, line[k + 1:z - 1], line[z:]

    def is_runtime(self, name):
        return _plain(name) in self.runtime

    def run(self):
        if self.target == 'linux':      # an undefined hidden symbol (include/prefix.h) never binds to a shared library
            self.text = re.sub(r'(?m)^(declare (?:extern_weak )?(?:dso_local )?|@.*? = (?:external|extern_weak) (?:dso_local )?)hidden ',
                               r'\1', self.text)
        lines = self.text.split('\n')
        for l in lines:
            m = _STRUCT.match(l)
            if m:
                self.structs[m.group(1)] = m.group(2)
        self.find_leaves(lines)
        left, at = set(), 0     # the definitions that read what a call left in x0
        if LEFT_X0 in self.text:
            for j, l in enumerate(lines):
                if l.startswith('define '):
                    at = j
                elif l[:1] == ' ' and LEFT_X0 in l:
                    left.add(at)
        self.left_s = self.find_left_s(lines) if LEFT_S in self.text else set()
        out, k, n = [], 0, len(lines)
        while k < n:
            line = lines[k]
            k += 1
            # also results and arguments of calls and definitions: clang marks a `T&` of a 16-byte vector type
            # `align 16`, and LLVM then loads through it with vmovaps (Fn_71005113B0, At<float4> on an 8-aligned object)
            if 'align ' in line and line[:1] != '@' and ' alloca ' not in line and ' atomic ' not in line:
                line = _WIDE_ALIGN.sub('align 8', line)
            c = line[:1]
            if c == ' ':
                s = line.lstrip()
                if self.x0 and s.startswith('ret void'):
                    out += [f'  %mp4x.q{k} = load i64, ptr %mp4x.x0, align 8', f'  ret i64 %mp4x.q{k}{s[8:]}']
                    continue
                if ' = trunc ' in s:
                    m = _CUT.match(line)
                    if m:
                        self.cuts[m.group(1)] = m.group(2)
                if s.startswith('%') and (' = udiv ' in s or ' = sdiv ' in s or ' = urem ' in s or ' = srem ' in s):
                    out += self.division(line)
                    continue
                if self.x0 and not self.keep and s.startswith('store i64 ') and _REG_X0.search(line):
                    out += [line, _REG_X0.sub('ptr %mp4x.x0', line)]
                    continue
                if s.startswith('ret ') and not s.startswith('ret void'):
                    out += self.ret_line(line, k)
                    continue
                if 'call ' in line:
                    m = _CALL.match(line)
                    if m:
                        k = self.call(lines, k, line, m, out)
                        continue
                out.append(line)
            elif c == 'd' and _DEF.match(line):
                # may stay undefined = address 0, which lea cannot reach from the image
                line = line.replace('declare extern_weak dso_local ', 'declare extern_weak ', 1)
                d = self.definition(line, k - 1 in left)
                if self.keeps_floats(lines, k):
                    d[0] = _ATTRS.sub(' noimplicitfloat', d[0], count=1)
                if len(d) > 1 and lines[k].startswith('entry:'):    # with -fno-discard-value-names
                    d.insert(1, lines[k])
                    k += 1
                out += d
            elif c == 'a' and line.startswith('attributes #'):
                line = re.sub(r' "(?:target-cpu|target-features|tune-cpu|frame-pointer|stack-protector-buffer-size|'
                              r'branch-target-enforcement|sign-return-address|sign-return-address-key)"="[^"]*"', '', line)
                line = re.sub(r' uwtable(?:\(\w+\))?', '', line)
                out.append(line.replace('{', '{ ' + self.attr, 1))
            elif line.startswith('target datalayout'):
                out.append(f'target datalayout = "{self.layout}"')
            elif line.startswith('target triple'):
                out.append(f'target triple = "{self.triple}"')
            else:
                self.svalue = None      # a label
                out.append(line)
        for f, c in self.fopen:
            self.notes.append(f'{f}: no call of {c} to hand float arguments to')
        text = '\n'.join(out)
        if self.fix:
            fix = VA_FIX
            if '\ndeclare void @llvm.memcpy.p0.p0.i64(' in text:
                fix = fix[:fix.index('declare')]
            text += fix
        # COFF has no comdat group without a symbol of its name (constructor groups C5 / D5): every
        # member gets its own
        members = re.findall(r'^define [^@]*@([\w.]+)\(.* comdat\(\$[\w.]*[CD]5E[\w.]*\)', text, re.M) if '5E' in text and self.target == 'windows' else []
        if members:
            text = re.sub(r'^\$[\w.]*[CD]5E[\w.]* = comdat any\n', '', text, flags=re.M)
            text = re.sub(r'comdat\(\$[\w.]*[CD]5E[\w.]*\)', 'comdat', text)
            text += '\n' + ''.join(f'${m} = comdat any\n' for m in members if f'\n${m} = comdat' not in text)
        return text

    def find_left_s(self, lines):
        """the lines (numbered as `k` in run: from 1) of the calls whose s0..s3 the code right after them reads"""
        found, last = set(), 0
        for j, l in enumerate(lines, 1):
            if l[:1] != ' ':
                if l:
                    last = 0
                continue
            m = _CALL.match(l) if 'call ' in l else None
            sig = m and self.signature(l, _PRE.match(l, m.end()).end(), True)
            if not sig or sig[3].startswith('@llvm.') or sig[3] in self.inline or sig[3] == '@' + LEFT_X0:
                continue
            if sig[3] != '@' + LEFT_S:
                last = j
            elif last:
                found.add(last)
        return found

    def find_leaves(self, lines):
        """self.inline: the inline helpers that call nothing. They disappear in their caller, so their result
        never was in x0 (`At<u64>(p, 8) = v` at the end of a function that returns what it allocated)."""
        noinline = {m.group(1) for m in (re.match(r'attributes (#\d+) = \{.*\bnoinline\b', l) for l in lines) if m}
        calls, name = {}, None
        self.local = set()
        for l in lines:
            if l.startswith('define '):
                m = _DEF.match(l)
                name = None
                if re.match(r'define (?:linkonce_odr|internal|private)\b', l):
                    self.local.add(self.signature(l, _PRE.match(l, m.end()).end(), False)[3])
                if re.match(r'define (?:linkonce_odr|internal)\b', l) and not noinline.intersection(re.findall(r'#\d+', l)):
                    name = self.signature(l, _PRE.match(l, m.end()).end(), False)[3]
                    calls[name] = set()
            elif l.startswith('}'):
                name = None
            elif name and 'call ' in l:
                m = _CALL.match(l)
                sig = m and self.signature(l, _PRE.match(l, m.end()).end(), True)
                if sig and not sig[3].startswith('@llvm.') and not self.is_runtime(sig[3]):
                    calls[name].add(sig[3])
        self.inline = set()
        while True:
            new = {f for f, c in calls.items() if c <= self.inline} - self.inline
            if not new:
                return
            self.inline |= new

    def keeps_floats(self, lines, k):
        """a definition (body from lines[k]) that calls through a pointer and has no float of its own: floats it was called
        with may be meant for that callee, unseen by src/ (tools/fparg.py knows only some), so a copy of 16 bytes must
        not go through xmm0"""
        pointer = False
        if lines[k - 1].startswith('define '):
            for l in lines[k - 1:]:
                if l[:1] == '}':
                    return pointer
                if _FLOAT.search(l):
                    return False
                pointer = pointer or 'call ' in l and _POINTER_CALL.match(l) is not None
        return False

    def float_regs(self, args):
        """[(type, name)] of the arguments in float registers, None when an aggregate takes some"""
        res = []
        for a in _split(args):
            e = _type_end(a, 0)
            t = a[:e]
            if t in ('float', 'double') or t.startswith('<'):
                res.append((t, a[e:].split()[-1] if a[e:].strip() else ''))
            elif t[0] in '%{[' and re.search(r'float|double|<', self.structs.get(t, t)):
                return None
        return res

    def int_regs(self, args):
        """[(type, name, index)] of the arguments in integer registers (index: element of an array, else None),
        None when their number is not plain to see"""
        res = []
        for a in _split(args):
            e = _type_end(a, 0)
            t = a[:e]
            name = a[e:].split()[-1] if a[e:].strip() else ''
            m = re.match(r'\[(\d+) x (i64|ptr)\]$', t)
            if 'nest' in a[e:].split() or t in ('float', 'double') or t.startswith('<'):
                continue
            elif m:
                res += [(m.group(2), name, (t, j)) for j in range(int(m.group(1)))]
            elif t == 'ptr' or re.match(r'i\d+$', t) and int(t[1:]) <= 64:
                res.append((t, name, None))
            elif not self.flat(t):
                return None
        return res

    def definition(self, line, left=False):
        m = _DEF.match(line)
        p = _PRE.match(line, m.end())
        attrs, t, _f, name, args, rest = self.signature(line, p.end(), False)
        self.x0 = self.r10 = self.both = False
        self.svalue = None
        self.slots = []
        self.cuts = {}
        if name.startswith('@llvm.') or self.is_runtime(name):
            sig = SIGNATURES.get(_plain(name))
            if sig and m.group(1) == 'declare' and '...' not in args:
                # runtime_call passes the real arguments: against another declaration, (i32, i32, float, float) for atan2f,
                # LLVM turns them back into that one's (instcombine: the floats as integers, 0 in the float registers)
                return [f'{line[:p.end()]}{attrs}{t} {name}({", ".join(_KIND[c] for c in sig[1:])}){rest}']
            return [line]
        rest = re.sub(r' section "\.mp4\.[^"]*"', '', rest)   # include/prefix.h: marks for tools/build.py
        nt = self.native_result(t)
        if nt != t:
            attrs = ''
        params = self.args(args, False, name)
        self.fregs, self.fcalls = [], {}
        if m.group(1) == 'define' and _plain(name) in self.floats and '...' not in args:
            need, calls = self.floats[_plain(name)]
            have = self.float_regs(args)
            if have is None:
                self.notes.append(f'{_plain(name)}: float arguments not handed on (aggregate)')
            else:
                new = [('<4 x float>', f'%mp4x.f{j}') for j in range(len(have), need)]
                params = ', '.join(([params] if params.strip() else []) + [f'{t} {v}' for t, v in new])
                self.fregs, self.fcalls = have + new, calls
                self.fopen |= {(_plain(name), c): n for c, n in calls.items()}
                self.fname = _plain(name)
        self.iregs, self.icalls = [], {}
        arg0 = ''
        if m.group(1) == 'define' and _plain(name) in self.ints and '...' not in args:
            need, calls = self.ints[_plain(name)]
            have = self.int_regs(params)
            if have is None:
                self.notes.append(f'{_plain(name)}: integer arguments not handed on (aggregate)')
            else:
                new = [('i64', f'%mp4x.i{j}', None) for j in range(len(have), need)]
                params = ', '.join(([params] if params.strip() else []) + [f'{x} {v}' for x, v, _i in new])
                self.iregs, self.icalls = have + new, calls
                if need and not have:
                    arg0 = 'i64 %mp4x.i0'
        if m.group(1) == 'define' and self.results.get(_plain(name)) == 'x8':
            self.r10 = True
            params = 'ptr nest %mp4x.r10' + (', ' + params if params else '')
        bare = None     # no argument in x0 that src/ knows of: what the caller left there still comes back
        if t == 'void' and m.group(1) == 'define' and 'sret(' not in args and '...' not in args \
                and not self.first_argument(args, ['%mp4x.x0']) and not _LOCAL.search(line[:p.end()]):
            bare = arg0 or 'i64 %mp4x.arg0'
            if not arg0:
                params = bare + (', ' + params if params.strip() else '')
        floats = t in ('float', 'double') or t[0] in '%{[' and len(self.flat(t) or '     ') <= 4
        self.both = floats and m.group(1) == 'define' and '...' not in args \
            and not re.search(r'\b(?:internal|private|linkonce_odr)\b', line[:p.end()])
        if self.both:
            nt = nt[:-2] + ', i64 }' if nt != t else f'{{ {t}, i64 }}'
        head = f'{line[:p.end()]}{CC} {attrs}{nt} {name}({params}){rest}'
        if m.group(1) == 'declare':
            return [head]
        self.x0 = t == 'void' or self.both
        self.keep = self.x0 and self.results.get(_plain(name)) == 'arg'
        out = [head]
        if self.x0:
            self.slots.append('%mp4x.x0')
            out.append('  %mp4x.x0 = alloca i64, align 8')
        if left:
            self.slots.append('%mp4x.l0')
            out += ['  %mp4x.l0 = alloca i64, align 8', '  store i64 0, ptr %mp4x.l0, align 8']
        if self.slots:
            out += self.first_argument(bare or args)
        if self.keep:
            self.slots.remove('%mp4x.x0')
        return out

    def first_argument(self, args, slots=None):
        """stores what x0 holds at the start of a function (in self.slots or `slots`)"""
        for a in _split(args):
            e = _type_end(a, 0)
            t, name = a[:e], a[e:].split()[-1] if a[e:].strip() else ''
            if 'sret(' in a or not name.startswith('%'):
                continue
            if re.match(r'(?:i\d+|ptr|\[\d+ x i\d+\])$', t):
                return self.set_x0('  ', name, t, 'arg', slots)
        return []

    def set_x0(self, ind, value, t, tag, slots=None):
        """stores an integer result or argument of type t as x0"""
        v, out, slots = value, [], self.slots if slots is None else slots
        m = re.match(r'\[\d+ x (i\d+|ptr)\]$', t)
        if m:
            out.append(f'{ind}%mp4x.x{tag} = extractvalue {t} {v}, 0')
            v, t = f'%mp4x.x{tag}', m.group(1)
        if t == 'ptr':
            return out + [f'{ind}store ptr {v}, ptr {s}, align 8' for s in slots]
        if not re.match(r'i\d+$', t):
            return []
        if t != 'i64':
            out.append(f'{ind}%mp4x.z{tag} = {"zext" if int(t[1:]) < 64 else "trunc"} {t} {v} to i64')
            v = f'%mp4x.z{tag}'
        return out + [f'{ind}store i64 {v}, ptr {s}, align 8' for s in slots]

    def division(self, line):
        m = _DIV.match(line)
        if not m or re.match(r'-?\d+$', m.group(7)) and m.group(7) not in ('0', '-1'):
            return [line]           # vectors: left alone
        ind, res, sign, op, t, a, b, rest = m.groups()
        n = '%mp4x.d' + res[1:]
        out = [f'{ind}{n}.z = icmp eq {t} {b}, 0', f'{ind}{n}.b = select i1 {n}.z, {t} 1, {t} {b}']
        zero = '0' if op == 'div' else a       # rem is a - a / b * b there
        d = f'{n}.b'
        if sign == 's':                        # x / -1 = -x, x % -1 = 0, also for INT_MIN
            out += [f'{ind}{n}.m = icmp eq {t} {b}, -1', f'{ind}{n}.c = select i1 {n}.m, {t} 1, {t} {d}',
                    f'{ind}{n}.n = sub {t} 0, {a}']
            d = f'{n}.c'
        q = f'{n}.q'
        out.append(f'{ind}{q} = {sign}{op} {t} {a}, {d}{rest}')
        if sign == 's':
            out.append(f'{ind}{n}.s = select i1 {n}.m, {t} {n + ".n" if op == "div" else "0"}, {t} {q}')
            q = f'{n}.s'
        return out + [f'{ind}{res} = select i1 {n}.z, {t} {zero}, {t} {q}']

    def runtime_call(self, ind, res, head, attrs, t, name, args, rest, k):
        """a call of a C runtime function with its real argument list, whatever the source declares"""
        sig = SIGNATURES.get(_plain(name))
        regs, out = {True: [], False: []}, []
        for n, a in enumerate(_split(args)):
            e = _type_end(a, 0)
            at, val = a[:e], a[e:].split()[-1]
            r = re.match(r'\[(\d+) x (\w+)\]$', at)
            if r:       # one register each
                for j in range(int(r.group(1))):
                    v = f'%mp4x.a{k}.{n}.{j}'
                    regs[r.group(2) in ('float', 'double')].append((r.group(2), v, f'{ind}{v} = extractvalue {at} {val}, {j}'))
            else:
                regs[at in ('float', 'double')].append((at, a[e:].strip(), None))
        if not sig:
            return [f'{ind}{res + " = " if res else ""}{head}{attrs}{t} {name}({args}){rest}']
        new, fine = [], len(_split(args)) == len(sig) - 1
        for n, c in enumerate(sig[1:]):
            have = regs[c in 'fd']
            if not have:
                self.notes.append(f'runtime function {_plain(name)} called without its argument {n}')
                if c in 'fd':   # a wrapper that jumps on: the value is where its caller put it (s<i> = xmm<i>)
                    v, i = f'%mp4x.a{k}.{n}', sum(x in 'fd' for x in sig[1:n + 1])
                    out.append(f'{ind}{v} = call {_KIND[c]} asm sideeffect "", "={{xmm{i}}}"()')
                    new.append(f'{_KIND[c]} {v}')
                else:
                    new.append(f'{_KIND[c]} {"null" if c == "p" else "0"}')
                fine = False
                continue
            at, val, line = have.pop(0)
            if line:
                out.append(line)
                fine = False
            new.append(f'{at} {val}')
        agg = t[0] in '%{['
        if fine and not agg and [a[:_type_end(a, 0)] in ('float', 'double') for a in _split(args)] == [c in 'fd' for c in sig[1:]]:
            return [f'{ind}{res + " = " if res else ""}{head}{attrs}{t} {name}({args}){rest}']
        self.notes.append(f'runtime function {_plain(name)} called as {t} ({", ".join(a[:_type_end(a, 0)] for a in _split(args))})')
        if 'musttail' in head:
            head = head.replace('musttail', 'tail')
        rt = _KIND[sig[0]] if agg else t
        raw = f'%mp4x.c{k}' if agg and res else res
        out.append(f'{ind}{raw + " = " if raw and rt != "void" else ""}{head}{rt} {name}({", ".join(new)}){rest}')
        if agg and res:     # the first register of that kind holds the result, what the others held is gone
            f = self.flat(t)
            kind = f[0][1] if f else None
            path = f[0][0] if f else None
            if f and kind == rt:
                out.append(f'{ind}{res} = insertvalue {t} zeroinitializer, {rt} {raw}' + ''.join(f', {q}' for q in path))
            elif f or rt not in ('ptr', 'i64'):
                out.append(f'{ind}{res} = freeze {t} zeroinitializer')
            else:
                x = self.first_int(t)
                if x is None or x[1] not in ('ptr', 'i64'):
                    out.append(f'{ind}{res} = freeze {t} zeroinitializer')
                else:
                    if x[1] != rt:
                        out.append(f'{ind}{raw}.x = {"ptrtoint" if rt == "ptr" else "inttoptr"} {rt} {raw} to {x[1]}')
                        raw += '.x'
                    out.append(f'{ind}{res} = insertvalue {t} zeroinitializer, {x[1]} {raw}' + ''.join(f', {q}' for q in x[0]))
        return out

    def first_int(self, t):
        """(index path, type) of the first scalar of a struct or array result"""
        path = ()
        while t[0] in '%{[':
            body = self.structs.get(t, t)
            if body.startswith('{'):
                t = _split(body[1:-1])[0]
            elif body.startswith('['):
                t = body[body.index(' x ') + 3:-1]
            else:
                return None
            path += (0,)
        return path, t

    def call(self, lines, k, line, m, out):
        p = _PRE.match(line, m.end())
        sig = self.signature(line, p.end(), True)
        if sig is None:     # inline asm
            out.append(line)
            return k
        attrs, t, fnty, name, args, rest = sig
        ind = m.group(1)
        if name == '@' + LEFT_X0:
            if m.group(2):
                out.append(f'{ind}{m.group(2)} = load i64, ptr %mp4x.l0, align 8')
            return k
        if name == '@' + LEFT_S:
            if m.group(2):
                if self.svalue:
                    both, raw, base = self.svalue
                    n = int(args.split()[-1])
                    out += [f'{ind}%mp4x.sv{k} = extractvalue {both} {raw}, {base + n}',
                            f'{ind}{m.group(2)} = extractelement <4 x float> %mp4x.sv{k}, i32 0']
                else:
                    out.append(f'{ind}{m.group(2)} = fadd float 0.0, 0.0')
            return k
        if k in self.left_s:
            self.svalue = None
        if name.startswith('@llvm.'):
            if name == '@llvm.va_copy':
                dst, src = _split(args)
                out.append(f'{ind}call void @llvm.memcpy.p0.p0.i64({dst}, {src}, i64 32, i1 false)')
                self.fix = True
                return k
            out.append(line)
            if name.startswith('@llvm.va_start'):
                out.append(f'{ind}call void @mp4x_va_start_fix({args})')
                self.fix = True
            return k
        for x in _NAME.findall(args):
            if self.is_runtime('@' + x):
                self.notes.append(f'address of runtime function {x} passed on')
        if self.is_runtime(name):
            # lifted code may call one as if it returned a struct: x8 means nothing to it, as the first
            # argument (Win64) it would shift all the others
            args = ', '.join(a for a in _split(args) if 'sret(' not in a)
            out += self.runtime_call(ind, m.group(2), m.group(3) + p.group(0), attrs, t, name, args, rest, k)
            return k
        if self.cuts and 'i32 ' in args and '...' not in fnty:
            parts = _split(args)
            for n, a in enumerate(parts):
                m2 = _CUT_ARG.match(a)
                if m2 and m2.group(1) in self.cuts:
                    parts[n] = 'i64 ' + self.cuts[m2.group(1)]
            args = ', '.join(parts)
        args = self.args(args, True, name)
        if self.r10 and not re.search(r'\bnest\b', args):
            args = 'ptr nest %mp4x.r10' + (', ' + args if args else '')
        callee = '*' if name.startswith('%') else _plain(name)     # *: calls through a pointer
        if self.fcalls.get(callee) and '...' not in fnty:
            self.fopen.pop((self.fname, callee), None)
            given = self.float_regs(args)
            if given is None:
                self.notes.append(f'call of {_plain(name)}: float arguments not handed on (aggregate)')
            else:
                more = self.fregs[len(given):self.fcalls[callee]]
                args = ', '.join(([args] if args.strip() else []) + [f'{x} {v}' for x, v in more])
        regs = self.icalls.get(callee)
        if regs and '...' not in fnty:
            given = self.int_regs(args)
            if given is None:
                self.notes.append(f'call of {_plain(name)}: integer arguments not handed on (aggregate)')
            else:
                for j in range(len(given), regs.bit_length()):
                    x, v, i = self.iregs[j] if regs >> j & 1 else ('i64', 'undef', None)
                    if i:
                        out.append(f'{ind}%mp4x.h{k}.{j} = extractvalue {i[0]} {v}, {i[1]}')
                        v = f'%mp4x.h{k}.{j}'
                    args += (', ' if args.strip() else '') + f'{x} {v}'
        nt = self.native_result(t)
        res = m.group(2)
        head = m.group(3) + p.group(0)
        track = self.slots and name not in self.inline and 'musttail' not in head
        if track and name not in self.local and '...' not in fnty and \
                (t in ('float', 'double') or t[0] in '%{[' and len(self.flat(t) or '     ') <= 4):
            raw = f'%mp4x.c{k}'     # floats: what is left in x0 comes back in rax
            both = nt[:-2] + ', i64 }' if nt != t else f'{{ {t}, i64 }}'
            out.append(f'{ind}{raw} = {head}{CC} {both} {name}({args}){rest}')
            out.append(f'{ind}{raw}.x = extractvalue {both} {raw}, {both.count(",") if nt != t else 1}')
            out += self.set_x0(ind, raw + '.x', 'i64', k)
            if res and nt == t:
                out.append(f'{ind}{res} = extractvalue {both} {raw}, 0')
            elif res:
                out += self.unpack(ind, res, t, both, raw)
            return k
        raw = f'%mp4x.c{k}'
        if k in self.left_s and '...' not in fnty and name not in self.local and 'musttail' not in head \
                and (nt == 'ptr' or re.match(r'i\d+$', nt)):
            both = f'{{ {nt}, ' + ', '.join(['<4 x float>'] * 4) + ' }'
            out += [f'{ind}{raw}.s = {head}{CC} {both} {name}({args}){rest}',
                    f'{ind}{raw} = extractvalue {both} {raw}.s, 0']
            self.svalue = both, raw + '.s', 1
            if track:
                out += self.set_x0(ind, raw, nt, k)
            if res and nt == t:
                out.append(f'{ind}{res} = extractvalue {both} {raw}.s, 0')
            elif t != 'void':
                out += self.unpack(ind, res, t, nt, raw)
            return k
        if nt == t:
            out.append(f'{ind}{res} = {head}{CC} {attrs}{nt} {fnty + " " if fnty else ""}{name}({args}){rest}')
            if track and res:
                out += self.set_x0(ind, res, t, k)
            return k
        out.append(f'{ind}{raw} = {head}{CC} {nt} {fnty + " " if fnty else ""}{name}({args}){rest}')
        if 'musttail' in head:      # the ret has to follow at once
            r = re.match(r'^(\s+)ret ', lines[k])
            if r and lines[k].split(',')[0].endswith(res or 'void'):
                out.append(f'{ind}ret {nt} {raw}')
                return k + 1
            raise ValueError('musttail call without its ret: ' + line)
        if track and nt in ('i32', 'i64'):
            out += self.set_x0(ind, raw, nt, k)
        if t != 'void':
            out += self.unpack(ind, res, t, nt, raw)
        return k


def _plain(name):
    """@f, @"f" or @"\\01f" -> f"""
    n = name.strip('"')
    n = n[1:].strip('"') if n.startswith('@') else n
    return n.replace('\\01', '')


def _close_name(s, i):
    """index after the @name, %name or @"name" at s[i]"""
    if s[i + 1] == '"':
        return s.index('"', i + 2) + 1
    m = re.compile(r'[\w.$-]+').match(s, i + 1)
    return m.end()


_SLOT = re.compile(r'  %L_([0-9A-F]+) = alloca \[(\d+) x i8\], align \d+$')
_LIFETIME = re.compile(r'  call void @llvm\.lifetime\.(?:start|end)\.p0\(i64 \d+, ptr (?:nonnull )?%((?:L_|loc)[0-9A-F]+|frame)\)')


_LOCAL_SLOT = re.compile(r'  %loc([0-9A-F]+) = alloca \[(\d+) x i8\], align \d+$')
_FRAME = re.compile(r'  %frame = alloca \[(\d+) x i8\], align \d+$')
SPARE = 0x100       # behind the last local: its size in src/ is only what the function itself touches


def one_frame(text):
    """the stack slots of each lifted function in one block, laid out as in the original; the same for the locals of
    drafts named by their distance from sp (`u8 loc68[0x10]`), which a callee may fill beyond the declared size, and what
    is left of the `frame` they were taken out of (an object can be cut in two: `loc40` and `frame + 0x48`)"""
    lines, slots, start = text.split('\n'), [], 0
    locs, frame = [], []
    out = []

    def flush_locals():
        """locs: (distance above sp, size, index in out) of the function that ends here"""
        size = max(d + n for d, n, _ in locs + frame) + SPARE + 15 & ~15
        for k, (d, _, i) in enumerate(sorted(locs + frame, key=lambda x: x[2])):
            gep = '  %%%s = getelementptr i8, ptr %%mp4x.locals, i64 %d' % ('frame' if (d, _, i) in frame else 'loc%X' % d, d)
            out[i] = ('  %%mp4x.locals = alloca [%d x i8], align 16\n' % size if k == 0 else '') + gep
        names = {'loc%X' % d for d, _, _ in locs} | {'frame'}
        for i in range(start, len(out)):
            m = _LIFETIME.match(out[i])
            if m and m.group(1) in names:
                out[i] = ''

    def flush():
        """slots: (distance below sp at entry, size, index in out) of the function that ends here"""
        order = sorted((-d, n) for d, n, _ in slots)
        if len(slots) < 2 or any(lo + n > 0 for lo, n in order) or \
                any(a + n > b for (a, n), (b, _) in zip(order, order[1:])):
            return
        size = -order[0][0] + 15 & ~15
        names = {'L_%X' % d for d, _, _ in slots}
        for k, (d, _, i) in enumerate(slots):
            gep = '  %%L_%X = getelementptr i8, ptr %%mp4x.frame, i64 %d' % (d, size - d)
            out[i] = ('  %%mp4x.frame = alloca [%d x i8], align 16\n' % size if k == 0 else '') + gep
        for i in range(start, len(out)):
            m = _LIFETIME.match(out[i])
            if m and m.group(1) in names:
                out[i] = ''

    for line in lines:
        if line.startswith('define '):
            slots, locs, frame, start = [], [], [], len(out)
        elif line == '}':
            flush()
            if locs:
                flush_locals()
            slots, locs, frame = [], [], []
        elif line.startswith('  %loc'):
            m = _LOCAL_SLOT.match(line)
            if m:
                locs.append((int(m.group(1), 16), int(m.group(2)), len(out)))
        elif line.startswith('  %frame = '):
            m = _FRAME.match(line)
            if m:
                frame.append((0, int(m.group(1)), len(out)))
        elif line.startswith('  %L_'):
            m = _SLOT.match(line)
            if m:
                slots.append((int(m.group(1), 16), int(m.group(2)), len(out)))
        out.append(line)
    return '\n'.join(out)


def rewrite(text, **kw):
    """-> (x86 IR text, the Rewriter: notes)"""
    r = Rewriter(one_frame(text), **kw)
    return r.run(), r


if __name__ == '__main__':
    t, rw = rewrite(open(sys.argv[1], encoding='utf-8', errors='surrogateescape').read())
    open(sys.argv[2], 'w', encoding='utf-8', errors='surrogateescape', newline='\n').write(t)
    for n in rw.notes:
        print('note:', n)
