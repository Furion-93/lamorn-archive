r"""Build build/pgo.prof (a clang sample profile) from `// cold` markers in src/ and in headers.

The original was built with a runtime profile: paths that never ran in the training run are laid out
as cold blocks at the end of the function. A sample profile reproduces that without changing the code:

    // 0x710097CD20
    void AddStartupRef(const String& workDir, const String& config) {
        if (__atomic_fetch_add(&gStartupRefCount, 1, __ATOMIC_SEQ_CST) != 0)
            return;  // cold
        InitStartup(7, 0x80, workDir, config);
    }

Only functions with at least one marker get a profile entry: every line of their body counts as
executed (1000 samples), lines with `// cold` as never executed and lines with `// warm` as rarely
executed (100 samples: after the hot path, but ahead of the cold blocks; `// warm 50` gives another
count, to order rare blocks among themselves). `// hot` only puts a function into
the profile (all lines executed), e.g. when the original treats the path through it as the usual one.
Functions without markers are not in the profile and compile exactly as before.

`// hot <n>` (any line of a function) makes its executed lines and its entry count n instead of 1000.
Branch weights are counts + 1, so with 1000 a `// cold` path still has 1/1000 of the entry frequency.
That is above what the register allocator treats as negligible (AArch64: 5/16384 of the entry, the
cost of the first use of a callee-saved register): a value live across a cold call then goes into
x19.. for the whole function. Where the original spills such values only inside the cold blocks and
uses no callee-saved register (`stp x9, x1, [sp]` around the call), `// hot 100000` reproduces it;
`// warm 1`, `// warm 2` then order rare blocks that must still not get a callee-saved register.
`// count <n>` (a comment of its own, before other markers on the line) gives one line exactly n: a loop
body that runs many times per call (`// count 10000`) keeps constants and addresses in callee-saved
registers and puts the epilogue behind the rare blocks; with such lines `// hot <n>` also sets the entry
count below 1000 (`// hot 2`: blocks of count 1 are rarer than the entry). `// inline` entries on a
`// count` line take its count.
tools/build.py runs this automatically. A helper in a source file that has no address (an inline
function, the destructor of a local class) is named by `// profile: <mangled name>` on the line before its definition;
so is a destructor or constructor whose declaration has an `__asm__` label with D1/C1.

Inline functions in headers (`.h` in include/ or src/) take the same markers and need no address
comment:

    inline void PushCommand(RenderCommand* cmd) {
        while (QueueFull())
            ThreadYield();  // cold
        ...

Such a function gets its own profile entry under its mangled name. clang applies it to the function
before inlining, and the branch weights stay on the branches when the body is inlined, so every caller
in every source file lays the cold path out at its end. The mangled names come from the clang frontend
(IR with line tables) of the source files that include a marked header; build/pgo_ir/ caches that IR.

Inline instances: the original also decides hot/cold per inlined copy (in ~GameSystem three of seven
handle releases are cold blocks at the end, the other four are not). `// inline <callee>...` on a line
of a marked function gives the calls on that line to these callees their own nested profile entry:

    IFrameHandler* h = THandle<IFrameHandler>(node->Handle()).mData;  // inline ~THandle
    }  // inline ~THandle<FrameNumberData> ~THandle<StepDoneData>      (implicit member dtors)

In such an entry the callee's lines count as executed, its `// cold` and `// inline-cold` lines as
never executed, and its own `// inline` markers nest further. `// inline-cold` (in headers) only acts
through these entries: a release that is cold at some callsites and hot at others gets
`// inline-cold`, not `// cold`, which would act in every caller. `// inline hot <callee>` ignores the
callee's cold lines, `// inline warm <n> <callee>` gives its `// inline-cold` lines the count n (rare,
but laid out like a `// warm <n>` block instead of a cold one). Calls through compiler-generated functions are followed: `// inline ~TRef` also
covers the ~TRef inside an implicit ~Event. Names are separated by spaces and may be the short name
(`~THandle`), the qualified name (`THandle<A>::~THandle`) or `~THandle<A>`. The compiler needs
`-fdebug-info-for-profiling` (the profile is matched against the mangled names in the debug info),
which tools/build.py adds.

    .venv\Scripts\python tools\pgo.py      write build/pgo.prof and list the functions in it
"""
import os
import re
import subprocess
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from common import BUILD, ROOT, load_functions  # noqa: E402

PROFILE = os.path.join(BUILD, 'pgo.prof')
# MP4_PGO_ALL=1: every function with an address comment gets a profile entry, unmarked ones all hot (the
# original was built with a profile for every function; see docs/compiler.md)
PROFILE_ALL = os.environ.get('MP4_PGO_ALL') == '1'
IR_DIR = os.path.join(BUILD, 'pgo_ir')
ADDR = re.compile(r'^\s*//\s*(?:0x(71[0-9A-Fa-f]{8})\b|profile:\s*(\S+))')
COLD = re.compile(r'//.*(?<!inline-)\bcold\b')     # `// inline-cold` is not a `// cold`
INLINE_COLD = re.compile(r'//.*\binline-cold\b')     # cold only in nested inline entries
INLINE = re.compile(r'//\s*inline\s+(.*?)\s*(?://.*)?$')  # a comment of its own, starting with 'inline'
HOTMARK = re.compile(r'//.*\bhot\b')
HOT = 1000
HOT_COUNT = re.compile(r'//.*\bhot\s+(\d+)')  # `// hot <n>`: the function's executed lines count n
WARM = re.compile(r'//.*\bwarm\b(?:\s+(\d+))?')   # ran, but rarely: after the hot path, before cold blocks
WARM_COUNT = 100
COUNT = re.compile(r'//\s*count\s+(\d+)\b')  # a comment of its own: the line's exact count (loop bodies)


class Counted(int):
    """a count from `// count <n>`: not the function's entry count"""


class HotCount(int):
    """a count from `// hot <n>`: the function's entry count"""


def line_count(text):
    """`// warm <n>` gives another count (1..999) to order rare blocks among themselves; `// count <n>`
    sets the line's count (e.g. 10000 on a loop body that runs several times per call)"""
    if COLD.search(text):
        return 0
    m = COUNT.search(text)
    if m:
        return Counted(m.group(1))
    m = WARM.search(text)
    if m:
        return int(m.group(1)) if m.group(1) else WARM_COUNT
    return HOT
HEADER_EXT = ('.h', '.hpp', '.inc')


def body_counts(lines, start):
    """the function body from the first '{' at or after lines[start]
    -> ({line offset from start: count}, marked) or None when lines[start] begins a declaration"""
    k = start
    while k < len(lines) and '{' not in lines[k] and ';' not in lines[k]:
        k += 1
    if k >= len(lines) or ';' in lines[k].split('{')[0]:
        return None
    depth, body, end = 0, {}, k
    # a constructor's initializer list comes before the '{': its lines count too when one of them has a
    # marker (`// inline ~String` on a member initializer that builds a temporary)
    if any(COLD.search(lines[n]) or INLINE.search(lines[n]) or WARM.search(lines[n]) or COUNT.search(lines[n])
           for n in range(start, k)):
        for n in range(start, k):
            body[n - start] = line_count(lines[n])
    for n in range(k, len(lines)):
        depth += lines[n].count('{') - lines[n].count('}')
        body[n - start] = line_count(lines[n])
        if depth <= 0 and '}' in lines[n]:
            end = n
            break
    marked = any(v != HOT for v in body.values()) or any(HOTMARK.search(lines[n]) for n in range(k, end + 1))
    # `// hot <n>` anywhere in the function: its executed lines (and entry) count n instead of HOT, so
    # that `// cold` / `// warm` lines are rarer relative to the rest (see the module docstring)
    for n in range(start, end + 1):
        m = HOT_COUNT.search(lines[n])
        if m:
            body = {o: HotCount(m.group(1)) if c == HOT and not isinstance(c, Counted) else c for o, c in body.items()}
            break
    return body, marked


def body_end(body, start):
    return start + max(body)


def _marker_sources():
    """the src/ .cpp files scanned for markers (src/auto/ excepted), in the scan order"""
    src = os.path.join(ROOT, 'src')
    for dp, _dn, fn in os.walk(src):
        if os.path.relpath(dp, src).startswith('auto'):
            continue
        for f in sorted(fn):
            if f.endswith('.cpp'):
                yield os.path.join(dp, f)


_ATTRS = re.compile(r'^(?:\[\[[^\]]*\]\]\s*)+')
_ASM_DECL = re.compile(r'^\S.*\)\s*__asm__\("([^"]+)"\)\s*;\s*$')


def _after_decl(lines, j):
    k = j + 1
    while k < len(lines) and not lines[k].strip():
        k += 1
    return k


def asm_label(lines, j):
    """the label when lines[j] is a top-level declaration `... f(...) __asm__("label");` directly followed
    by the definition of the same function (src/lifted/), else None"""
    m = _ASM_DECL.match(lines[j]) if j < len(lines) else None
    if not m:
        return None
    k = _after_decl(lines, j)
    head = lines[j][:lines[j].index('__asm__')].rstrip()
    if k >= len(lines):
        return None
    definition = _ATTRS.sub('', lines[k])  # `[[gnu::cold]] void F_...(...) {`
    return m.group(1) if definition.startswith(head) else None


def skip_asm_decl(lines, j):
    """the line index of the definition after the asm-label declaration on lines[j]"""
    return _after_decl(lines, j)


def scan_source(path):
    """the marked functions of one source file (see functions_with_markers)"""
    out = []
    lines = open(path, encoding='utf-8', errors='replace').read().split('\n')
    i = 0
    while i < len(lines):
        m = ADDR.match(lines[i])
        if not m:
            i += 1
            continue
        addr = int(m.group(1), 16) if m.group(1) else m.group(2)
        j = i + 1
        while j < len(lines) and not lines[j].strip():
            j += 1
        # src/lifted/: a declaration with the asm label comes before the definition; the profile names
        # the function by that label (the symbol clang emits), whatever functions.csv calls it now
        label = asm_label(lines, j)
        if label:
            j = skip_asm_decl(lines, j)
            addr = label
        # definition: the first line with '{' after the address comment
        found = body_counts(lines, j)
        if found is None:
            i = j
            continue
        body, marked = found
        inl = {j + off + 1: inline_markers(lines[j + off]) for off in body if inline_markers(lines[j + off])}
        if marked or inl or PROFILE_ALL:
            out.append((addr, j, body, path, inl))
        i = body_end(body, j) + 1
    return out


def functions_with_markers():
    """-> [(address or mangled name, definition line, {line offset: count}, path, {line: inline markers})]
    for every marked function in src/ (marker lines are 1-based). A helper without an address (an inline
    function or a local class's destructor in a .cpp file) is named by `// profile: <mangled name>` on the
    line before its definition."""
    out = []
    for path in _marker_sources():
        out += scan_source(path)
    return out


# --- inline functions in headers --------------------------------------------------------------------

_NORMED = {}


def _norm(path):
    n = _NORMED.get(path)
    if n is None:
        n = _NORMED[path] = os.path.normcase(os.path.normpath(os.path.abspath(path)))
    return n


def marked_headers():
    """-> {normalized path: lines} for every header in include/ and src/ with a marker"""
    out = {}
    for top in ('include', 'src'):
        for dp, _dn, fn in os.walk(os.path.join(ROOT, top)):
            for f in fn:
                if not f.endswith(HEADER_EXT):
                    continue
                path = os.path.join(dp, f)
                text = open(path, encoding='utf-8', errors='replace').read()
                if COLD.search(text) or HOTMARK.search(text) or WARM.search(text):
                    out[_norm(path)] = text.split('\n')
    return out


_INCLUDE = re.compile(r'^\s*#\s*include\s*"([^"]+)"', re.M)


def _includes_directly(src, headers):
    """whether src names one of the headers in an #include line: its dependency files are written by the
    compile that follows the profile, so a header just added to a source is not in them yet"""
    try:
        text = open(src, encoding='utf-8', errors='replace').read()
    except OSError:
        return False
    for inc in _INCLUDE.findall(text):
        for base in (os.path.dirname(src), os.path.join(ROOT, 'src'), os.path.join(ROOT, 'include')):
            if _norm(os.path.join(base, inc)) in headers:
                return True
    return False


def _sources_including(headers):
    """src/ sources whose last dependency file lists one of the headers (or that have none yet)"""
    import build as builder
    out = []
    for src in builder.sources():
        if os.path.relpath(src, builder.SRC).startswith('auto'):
            continue
        # both dependency lists: the IR's can be older than the object's (a header added since)
        ir_deps = builder.deps(_ir_path(src)[:-3] + '.o')
        obj_deps = builder.deps(builder.obj_for(src))
        if ir_deps is None and obj_deps is None:
            out.append(src)
            continue
        if any(_norm(d) in headers for d in (ir_deps or []) + (obj_deps or [])) or _includes_directly(src, headers):
            out.append(src)
    return out


def _ir_path(src):
    import build as builder
    return os.path.join(IR_DIR, os.path.relpath(src, builder.SRC)) + '.ll'


def _ir_for(src):
    """frontend IR of a source file (line tables, no LLVM passes), rebuilt when a dependency changed"""
    import build as builder
    ll = _ir_path(src)
    dep_file = ll[:-3] + '.o'  # build.deps() reads <name>.d
    deps = builder.deps(dep_file)
    fresh = os.path.isfile(ll) and deps is not None and all(
        os.path.isfile(d) and os.path.getmtime(d) <= os.path.getmtime(ll) for d in deps)
    if not fresh:
        os.makedirs(os.path.dirname(ll), exist_ok=True)
        cmd = [builder.find_clang()] + builder.flags() + [
            '-gline-tables-only', '-fdebug-info-for-profiling', '-S', '-emit-llvm', '-Xclang', '-disable-llvm-passes',
            '-MD', '-MF', dep_file + '.d'] + ([] if src.endswith(('.cpp', '.c')) else ['-x', 'c++']) + [
            '-c', src, '-o', ll]
        if subprocess.call(cmd) != 0:
            return None
    return open(ll, encoding='utf-8', errors='replace').read().split('\n')


# parsed IR per source, kept while the IR file is unchanged: tools that build many times in one process
# (coldsearch.py) then only parse the IR of the file they edit
_PARSED = {}


def _cached(kind, src, parse):
    ll = _ir_path(src)
    lines = _ir_for(src)  # regenerates stale IR first; the timestamp is read after it
    if lines is None:
        return None
    st = os.stat(ll)
    stamp = (st.st_mtime_ns, st.st_size)
    key = (kind, src)
    hit = _PARSED.get(key)
    if hit is not None and hit[0] == stamp:
        return hit[1]
    value = parse(lines)
    _PARSED[key] = (stamp, value)
    return value


_DEFINE = re.compile(r'^define\b.*? @("?)([^\s("]+)\1\(.*!dbg !(\d+)')
_SUBPROGRAM = re.compile(r'^!(\d+) = distinct !DISubprogram\(.*?\bfile: !(\d+), line: (\d+)')
_FILE = re.compile(r'^!(\d+) = !DIFile\(filename: "((?:[^"\\]|\\.)*)", directory: "((?:[^"\\]|\\.)*)"')


def _ir_string(s):
    """undo the escapes of an IR string: a doubled backslash and backslash + two hex digits"""
    return re.sub(r'\\(\\|[0-9A-Fa-f]{2})',
                  lambda m: '\\' if m.group(1) == '\\' else chr(int(m.group(1), 16)), s)


def _parse_defs(ir):
    files, subs, defines = {}, {}, []
    for line in ir:
        m = _DEFINE.match(line)
        if m:
            defines.append((m.group(2), m.group(3)))
            continue
        m = _SUBPROGRAM.match(line)
        if m:
            subs[m.group(1)] = (m.group(2), int(m.group(3)))
            continue
        m = _FILE.match(line)
        if m:
            name, directory = _ir_string(m.group(2)), _ir_string(m.group(3))
            files[m.group(1)] = _norm(os.path.join(directory, name))
    return files, subs, defines


def header_defines(src, headers):
    """[(mangled name, normalized header path, line)] of the functions defined in src's IR whose
    definition lies in one of the marked headers; None when the IR could not be built"""
    parsed = _cached('defs', src, _parse_defs)
    if parsed is None:
        print('pgo: could not get the IR of %s' % os.path.relpath(src, ROOT))
        return None
    files, subs, defines = parsed
    out = []
    for name, sub in defines:
        if sub not in subs:
            continue
        file_id, line = subs[sub]
        header = files.get(file_id)
        if header in headers:
            out.append((name, header, line))
    return out


def header_entries(per_source, headers):
    """[(mangled name, {line offset: count}, header)] from header_defines() of every including source"""
    found = {}
    for defs in per_source:
        for name, header, line in defs or ():
            if name in found:
                continue
            body = body_counts(headers[header], line - 1)
            if body is not None and body[1]:
                found[name] = (body[0], header)
    return [(name, body, header) for name, (body, header) in sorted(found.items())]


def header_functions_with_markers():
    """-> [(mangled name, {line offset: count}, normalized header path)] for the marked inline functions
    in headers. Offsets count from the line clang records for the function (the line with its name)."""
    headers = marked_headers()
    if not headers:
        return []
    return header_entries([header_defines(src, headers) for src in _sources_including(headers)], headers)


# --- nested entries for inlined copies (`// inline <callee>`) --------------------------------------

def inline_markers(line):
    """`// inline [hot] A B [hot] C` -> [(hot, name), ...]; `warm [<n>]` instead of hot gives the
    callee's `// inline-cold` lines the count n (default 100) -> hot is then that number"""
    m = INLINE.search(line)
    if not m:
        return []
    out, hot, toks = [], False, m.group(1).split()
    i = 0
    while i < len(toks):
        tok = toks[i]
        if tok == 'hot':
            hot = True
        elif tok == 'warm':
            hot = 100
            if i + 1 < len(toks) and toks[i + 1].isdigit():
                hot = int(toks[i + 1])
                i += 1
        else:
            out.append((hot, tok))
        i += 1
    return out


def split_top(name):
    """'A<B::C>::f' -> ['A<B::C>', 'f'] (split at '::' outside template arguments)"""
    parts, depth, cur, i = [], 0, '', 0
    while i < len(name):
        c = name[i]
        if c == '<':
            depth += 1
        elif c == '>':
            depth -= 1
        if depth == 0 and name.startswith('::', i):
            parts.append(cur)
            cur, i = '', i + 2
            continue
        cur += c
        i += 1
    return parts + [cur]


def name_forms(short, demangled):
    """every spelling an `// inline` marker may use for this function"""
    forms = {short}
    # a template whose mangled name the demangler cannot read (an array's address as template argument:
    # `Xadsoh...`) is still found by its debug name without the arguments
    if '<' in short and not short.startswith('operator'):
        forms.add(short.split('<')[0])
    head = demangled.split('(')[0] if demangled else ''
    if head:
        parts = split_top(head)
        forms.add(head)
        forms.add(parts[-1])
        # a function template by its name alone: `// inline CastEntityType` for CastEntityType<123u>
        last = parts[-1].split(' ')[-1]
        if '<' in last and not last.startswith('operator'):
            forms.add(last.split('<')[0])
        if len(parts) >= 2:
            forms.add('::'.join(parts[-2:]))
            cls, fn = parts[-2], parts[-1]
            base = cls.split('<')[0]
            if fn.lstrip('~') == base and '<' in cls:  # constructor/destructor: '~THandle<A>'
                forms.add(fn + cls[len(base):])
    return forms


class IRIndex:
    """calls and debug locations of one source file, from its frontend IR (_ir_for)"""

    CALL = re.compile(r'\b(?:call|invoke) [^@]*@("[^"]+"|[^\s(]+)\(.*!dbg !(\d+)')
    SP = re.compile(r'^!(\d+) = distinct !DISubprogram\(name: "([^"]*)".*?\bfile: !(\d+), line: (\d+)')
    LOC = re.compile(r'^!(\d+) = !DILocation\(line: (\d+)')

    def __init__(self, lines):
        self.defs = {}        # function -> (subprogram id, [(callee, location id)])
        self.sps = {}         # subprogram id -> (name, file id, line)
        self.locs = {}        # location id -> line
        self.files = {}       # file id -> normalized path
        self.artificial = set()  # compiler-generated subprograms (implicit destructors, ...)
        cur = None
        for line in lines:
            if line.startswith('define '):
                m = _DEFINE.match(line)
                cur = m.group(2) if m else None
                if cur:
                    self.defs[cur] = (m.group(3), [])
                continue
            if line.startswith('}'):
                cur = None
                continue
            if cur:
                m = self.CALL.search(line)
                if m:
                    self.defs[cur][1].append((m.group(1).strip('"'), m.group(2)))
                continue
            m = self.SP.match(line)
            if m:
                self.sps[m.group(1)] = (m.group(2), m.group(3), int(m.group(4)))
                if 'DIFlagArtificial' in line:
                    self.artificial.add(m.group(1))
                continue
            m = self.LOC.match(line)
            if m:
                self.locs[m.group(1)] = int(m.group(2))
                continue
            m = _FILE.match(line)
            if m:
                self.files[m.group(1)] = _norm(os.path.join(_ir_string(m.group(3)), _ir_string(m.group(2))))
        self._demangled = None

    def demangled(self, name):
        if self._demangled is None:
            from sync_names import tool
            names = sorted(self.defs)
            out = subprocess.run([tool('llvm-cxxfilt')], input='\n'.join(names), capture_output=True,
                                 text=True).stdout.splitlines()
            self._demangled = dict(zip(names, out))
        return self._demangled.get(name, '')

    def sp_of(self, fn):
        d = self.defs.get(fn)
        return self.sps.get(d[0]) if d else None

    def is_artificial(self, fn):
        d = self.defs.get(fn)
        return bool(d) and d[0] in self.artificial

    def calls_at(self, fn, line):
        d = self.defs.get(fn)
        return [c for c, loc in (d[1] if d else []) if self.locs.get(loc) == line]


_sources = {}


def _source_lines(path):
    if path not in _sources:
        _sources[path] = open(path, encoding='utf-8', errors='replace').read().split('\n')
    return _sources[path]


def _function_body(path, line):
    """{line: text} (1-based) of the function whose declaration starts at line"""
    lines = _source_lines(path)
    k = line - 1
    while k < len(lines) and '{' not in lines[k]:
        k += 1
    out = {n + 1: lines[n] for n in range(line - 1, k)}  # declaration, e.g. a constructor's init list
    depth = 0
    for n in range(k, len(lines)):
        depth += lines[n].count('{') - lines[n].count('}')
        out[n + 1] = lines[n]
        if depth <= 0 and '}' in lines[n]:
            break
    return out


# clang adds discriminators (line.N) to the debug locations before it reads the profile; they are not
# in the frontend IR. The callsite of a nested entry is therefore written for each of the first few
# (the lines inside it work without them). -mllvm -no-discriminators would avoid this, but changes the
# layout of functions tuned with discriminators (UpdateAudio, NewCreateCommand, ...).
# A marked line of the function itself with more calls (the closing brace of a destructor with many members)
# gets one for each call, up to MAX_DISCRIMINATORS.
DISCRIMINATORS = 8
MAX_DISCRIMINATORS = 32


def _locations(offset, count):
    return ['%d' % offset] + ['%d.%d' % (offset, d) for d in range(1, count)]


def _nested(callee, offset, depth, counts, nested, count=DISCRIMINATORS):
    body = []
    for o, c in sorted(counts.items()):
        body += [' ' * (depth + 1) + '%d: %d' % (o, c)]
    for e in nested:
        body += e[1]
    total = sum(counts.values()) + sum(e[0] for e in nested)
    text = []
    for loc in _locations(offset, count):
        text += [' ' * depth + '%s: %s:%d' % (loc, callee, total)] + body
    return total, text


def _callee_entry(ir, callee, hot, offset, depth, count=DISCRIMINATORS):
    """nested entry for one inlined copy of callee, called at offset in its caller"""
    _name, file_id, sp_line = ir.sp_of(callee)
    body = _function_body(ir.files.get(file_id), sp_line)
    if hot is True:
        counts = {n - sp_line: HOT for n in body}
    else:
        counts = {n - sp_line: (hot or 0) if INLINE_COLD.search(t) else line_count(t)
                  for n, t in body.items()}
    inner = {n: inline_markers(t) for n, t in body.items() if inline_markers(t)}
    entries = inline_entries(ir, callee, sp_line, inner, depth + 1)
    return _nested(callee, offset, depth, counts, [(e[0], _scaled(e[1], counts, HOT)) for e in entries],
                   count)


def _find_entries(ir, callee, hot, want, offset, depth, count=DISCRIMINATORS):
    """entries for a call to callee that is want, or that reaches want through compiler-generated
    functions (an implicit ~Event calls ~TRef: `// inline ~TRef` covers it)"""
    sp = ir.sp_of(callee)
    if not sp:
        return []
    if want in name_forms(sp[0], ir.demangled(callee)):
        return [_callee_entry(ir, callee, hot, offset, depth, count)]
    if not ir.is_artificial(callee):
        return []
    nested = []
    for inner in dict.fromkeys(c for c, _loc in ir.defs[callee][1]):
        for line in sorted({ir.locs.get(loc) for c, loc in ir.defs[callee][1] if c == inner} - {None}):
            nested += _find_entries(ir, inner, hot, want, line - sp[2], depth + 1)
    return [_nested(callee, offset, depth, {0: HOT}, nested, count)] if nested else []


def inline_entries(ir, caller, caller_line, marked, depth=1):
    """nested entries for the `// inline` lines of caller -> [(total, profile text lines)]"""
    out = []
    for line, markers in sorted(marked.items()):
        calls = ir.calls_at(caller, line)
        count = min(max(len(calls), DISCRIMINATORS), MAX_DISCRIMINATORS) if depth == 1 else DISCRIMINATORS
        calls = list(dict.fromkeys(calls))
        for hot, want in markers:
            found = []
            for callee in calls:
                found += _find_entries(ir, callee, hot, want, line - caller_line, depth, count)
            if not found:
                print('pgo: no call to %s on line %d of %s' % (want, line, caller))
            out += found
    return out


_NESTED_HOT = re.compile(r'^(\s+\d+(?:\.\d+)?: )%d$' % HOT)


def _scaled(lines, counts, hot):
    """the text of a nested entry with its executed lines (HOT) at the count of the line that calls it:
    a `// count <n>` there, else hot"""
    line = counts.get(int(float(lines[0].split(':')[0])))
    n = line if isinstance(line, Counted) and line else hot
    return [_NESTED_HOT.sub(lambda m: m.group(1) + str(n), t) for t in lines] if n != HOT else lines


def _entry(name, body, nested=()):
    total = sum(body.values()) + sum(e[0] for e in nested)
    plain = [c for c in body.values() if not isinstance(c, Counted)]
    # `// hot <n>` sets the entry count; below 1000 only with `// count` lines (a loop that runs many
    # times per call) or `// inline` entries
    hot = max([HOT] + plain)
    if any(isinstance(c, HotCount) for c in plain) and (len(plain) < len(body) or nested):
        hot = max(c for c in plain if isinstance(c, HotCount))
    text = ['%s:%d:%d' % (name, total, hot)]
    text += [' %d: %d' % (off, cnt) for off, cnt in sorted(body.items())]
    for e in nested:
        # `// hot <n>` also covers the inlined copies (`// inline` entries), and so does a `// count <n>` on
        # the line of the call
        text += _scaled(e[1], body, hot)
    return name, '\n'.join(text)


_STRUCTOR = re.compile(r'([CD])1(E)')


def body_name(name):
    """the symbol clang emits the body under: complete-object constructors and destructors (C1/D1) are
    aliases of the base-object ones (C2/D2), and the profile has to name the function itself"""
    m = None
    for m in _STRUCTOR.finditer(name):
        pass
    if m is None or not name.startswith('_ZN'):
        return name
    return name[:m.start()] + m.group(1) + '2' + m.group(2) + name[m.end():]


# LLVM's ProfileSummaryBuilder::DefaultCutoffs up to 99 %: the detailed summary that the size and layout
# passes read. The last four (99.9 % and up) only gave the cold threshold, which build.profile_flags() fixes:
# 1200 files compiled with other values there were the same.
SUMMARY_CUTOFFS = (10000, 100000, 200000, 300000, 400000, 500000, 600000, 700000, 800000, 900000,
                   950000, 990000)
_BODY_COUNT = re.compile(r'^\s+\d+(?:\.\d+)?: (\d+)(?:\s|$)')


def summary_signature(content):
    """the parts of the profile summary that can change code in functions without an entry of their own:
    the minimum count per cutoff (hot/cold thresholds, as SampleProfileSummaryBuilder computes them) and
    the maximum count. NumCounts only feeds the working set size checks, which build.py pins off."""
    freq = {}
    total = 0
    for line in content.split('\n'):
        m = _BODY_COUNT.match(line)
        if m:
            c = int(m.group(1))
            freq[c] = freq.get(c, 0) + 1
            total += c
    counts = sorted(freq.items(), reverse=True)
    sig = []
    for cutoff in SUMMARY_CUTOFFS:
        desired = total * cutoff // 1000000
        # LLVM's loop: take counts from the highest down until their sum reaches the desired share
        cur, count, k = 0, 0, 0
        while cur < desired and k < len(counts):
            count, n = counts[k]
            cur += count * n
            k += 1
        sig.append(count)
    return '%s|max %d' % (','.join(map(str, sig)), counts[0][0] if counts else 0)


# filled by write_profile(): {normalized path of a source or header: [its entries' text]}, summary
ENTRIES_BY_FILE = {}
SUMMARY = ''


def object_key(dep_paths):
    """what decides how the profile acts on one object: the entries from its source and from the headers
    it includes (from its dependency file) plus the summary. Entries of other files cannot reach it
    (no LTO), so a changed marker only rebuilds the files that see it."""
    import hashlib
    h = hashlib.sha1(SUMMARY.encode())
    for p in sorted({_norm(d) for d in dep_paths}):
        for e in ENTRIES_BY_FILE.get(p, ()):
            h.update(b'\0' + p.encode() + b'\0' + e.encode())
    return h.hexdigest()


def reduced_profile(dep_paths, without=''):
    """a small profile that acts on one source like build/pgo.prof (23 MB, 0.5 s to read per clang run): the
    entries that can reach it (as in object_key; not the function `without`) and dummy entries whose counts
    give the same summary. For the fitting tools, which compile a file hundreds of times. write_profile() first."""
    own = [e for p in sorted({_norm(d) for d in dep_paths}) for e in ENTRIES_BY_FILE.get(p, ())
           if not without or not e.startswith(without + ':')]
    return _filler() + ''.join(e + '\n' for e in own)


_FILLER = {}


def _filler():
    if SUMMARY not in _FILLER:
        with open(PROFILE) as f:
            counts = [int(m.group(1)) for m in map(_BODY_COUNT.match, f) if m]
        freq = {}
        for c in counts:
            freq[c] = freq.get(c, 0) + 1
        for share in (200, 100, 50, 20, 10, 5, 2, 1):
            body = [c for c, n in sorted(freq.items()) for _ in range(max(1, round(n / share)))]
            parts = [body[i:i + 60000] for i in range(0, len(body), 60000)]  # clang: 65535 lines per function
            text = ''.join('__filler%d:%d:1\n' % (k, sum(b)) + ''.join(' %d: %d\n' % (i + 1, c) for i, c in enumerate(b))
                           for k, b in enumerate(parts))
            if summary_signature(text) == SUMMARY:
                break
        _FILLER[SUMMARY] = text
    return _FILLER[SUMMARY]


_NAMES = [None, None]


def _names():
    """{address: name} from functions.csv, read again only when the file changed"""
    from common import FUNCTIONS_CSV
    st = os.stat(FUNCTIONS_CSV)
    stamp = (st.st_mtime_ns, st.st_size)
    if _NAMES[0] != stamp:
        _NAMES[:] = [stamp, {f.addr: f.name for f in load_functions()}]
    return _NAMES[1]


CACHE = os.path.join(BUILD, 'pgo_cache.pickle')
CACHE_VERSION = 3


def _stamps():
    """-> (global key, {source: stamp}): name, mtime and size of every .cpp in src/ (src/auto/ excepted) and
    every header in src/ and include/, plus the tools, the IR flags and the object directory (its dependency
    files pick the sources whose IR is read). Directory listings only. functions.csv is not part of the key:
    a source only needs the csv names of its own marked addresses, write_profile() compares those."""
    import hashlib
    import build as builder
    h = hashlib.sha1(b'%d\n' % CACHE_VERSION)
    here = os.path.dirname(os.path.abspath(__file__))
    for p in (os.path.join(here, 'pgo.py'), os.path.join(here, 'build.py'), os.path.join(here, 'common.py')):
        st = os.stat(p)
        h.update(('%s|%d|%d\n' % (p, st.st_mtime_ns, st.st_size)).encode())
    h.update(('%s|%s|%s|%d\n' % (builder.find_clang(), ' '.join(builder.flags()), builder.OBJ, PROFILE_ALL)).encode())
    auto = os.path.join(ROOT, 'src', 'auto')
    sources, headers = {}, []
    stack = [os.path.join(ROOT, 'src'), os.path.join(ROOT, 'include')]
    while stack:
        d = stack.pop()
        try:
            it = list(os.scandir(d))
        except OSError:
            continue
        for e in it:
            if e.is_dir():
                stack.append(e.path)
            elif e.name.endswith(HEADER_EXT):
                st = e.stat()  # free on Windows: the listing carries it
                headers.append('%s|%d|%d' % (e.path, st.st_mtime_ns, st.st_size))
            elif e.name.endswith('.cpp') and d != auto and not d.startswith(auto + os.sep):
                st = e.stat()
                sources[_norm(e.path)] = (st.st_mtime_ns, st.st_size)
    h.update('\n'.join(sorted(headers)).encode())
    return h.hexdigest(), sources


def _logged(f, *args):
    """-> (f(*args), what it printed); the caller prints it, in scan order"""
    import io
    out, buf = sys.stdout, io.StringIO()
    sys.stdout = buf
    try:
        value = f(*args)
    finally:
        sys.stdout = out
    return value, buf.getvalue()


def _load_cache():
    import pickle
    try:
        with open(CACHE, 'rb') as f:
            c = pickle.load(f)
        return c if isinstance(c, dict) and c.get('version') == CACHE_VERSION else None
    except Exception:
        return None


def _save_cache(c):
    import pickle
    tmp = '%s.%d.tmp' % (CACHE, os.getpid())     # several checks may run at once
    with open(tmp, 'wb') as f:
        pickle.dump(c, f, protocol=pickle.HIGHEST_PROTOCOL)
    os.replace(tmp, CACHE)


def _csv_stamp():
    from common import FUNCTIONS_CSV
    st = os.stat(FUNCTIONS_CSV)
    return st.st_mtime_ns, st.st_size


def _source_entries(path, names, irs, used=None):
    """the profile entries of one source's marked functions -> [(name, text)]; used gets {address: csv name}
    of the addresses it looked up (None for a missing name)"""
    out = []
    for addr, _line, body, _p, inl in scan_source(path):
        name = addr if isinstance(addr, str) else names.get(addr)
        if used is not None and not isinstance(addr, str):
            used[addr] = name
        if not name:
            print('pgo: 0x%X has no name in functions.csv, skipped' % addr)
            continue
        if not isinstance(addr, str):  # `// profile:` names the symbol itself, e.g. the label of a destructor
            name = body_name(name)
        nested = []
        if inl:
            if path not in irs:
                irs[path] = _cached('index', path, IRIndex)
            ir = irs[path]
            sp = ir.sp_of(name) if ir else None
            if sp:
                nested = inline_entries(ir, name, sp[2], inl)
            else:
                print('pgo: no IR for %s in %s, its `// inline` markers are ignored' % (name, os.path.relpath(path, ROOT)))
        out.append(_entry(name, body, nested))
    return out


def write_profile():
    """build/pgo.prof from the markers. Kept per file in build/pgo_cache.pickle: while no header or tool
    changed, only the sources whose stamp changed are read again (tools/coldsearch.py edits one file per
    trial); otherwise everything is computed anew. A changed functions.csv only reads again the sources whose
    marked addresses got another name (ctorbatch and setstatus change statuses, rarely those names)."""
    global SUMMARY
    try:
        key, stamps = _stamps()
    except OSError:
        key, stamps = None, None
    c = _load_cache() if key is not None else None
    if c is None or c['key'] != key:
        c = {'version': CACHE_VERSION, 'key': key, 'stamps': {}, 'src': {}, 'hdr': {}, 'headers': None,
             'used': {}, 'csv': None}
    if stamps is None:
        stamps = {_norm(p): None for p in _marker_sources()}
    changed = {p for p, s in stamps.items() if s is None or c['stamps'].get(p) != s}
    csv = _csv_stamp()
    csv_moved = c['csv'] != csv
    if csv_moved:
        names = _names()
        for p, used in c['used'].items():
            if any(names.get(a) != n for a, n in used.items()):
                changed.add(p)
        c['csv'] = csv
    done = c.get('result')
    if done and not changed and set(stamps) == set(c['stamps']):
        if csv_moved and key is not None:
            _save_cache(c)  # the new csv stamp, so the names are not compared again
        # nothing changed: the last result as it was
        content, by_file, SUMMARY, names, log = done
        sys.stdout.write(log)
        ENTRIES_BY_FILE.clear()
        ENTRIES_BY_FILE.update(by_file)
        old = open(PROFILE).read() if os.path.isfile(PROFILE) else None
        if content != old:
            os.makedirs(BUILD, exist_ok=True)
            with open(PROFILE, 'w', newline='\n') as f:
                f.write(content)
        return names
    c['result'] = None
    for p in set(c['src']) - set(stamps):
        c['src'].pop(p, None)
        c['hdr'].pop(p, None)
        c['used'].pop(p, None)
    if c['headers'] is None:
        c['headers'] = marked_headers()
    headers = c['headers']
    names = _names()
    irs = {}
    real = {_norm(p): p for p in _marker_sources()}  # keys are normalized, tools get the real spelling
    order = list(real)
    for p in order:
        if p in changed or p not in c['src']:
            used = {}
            c['src'][p] = _logged(_source_entries, real[p], names, irs, used)
            c['used'][p] = used
    # header functions: per including source; a changed source is looked at again (its includes may differ)
    if headers:
        if c.get('hdr_all') is None:
            todo = list(_sources_including(headers))
            c['hdr'] = {}
            c['hdr_all'] = True
        else:
            todo = _sources_including_some(headers, [real[p] for p in order if p in changed])
            for p in changed:
                c['hdr'].pop(p, None)
        for s in todo:
            c['hdr'][_norm(s)] = _logged(header_defines, s, headers)
    else:
        c['hdr'] = {}
    log = ''.join(c['src'][p][1] for p in order)
    entries, origin = [], []
    for p in order:
        for e in c['src'][p][0]:
            entries.append(e)
            origin.append(p)
    # clang takes one of them for every file, whichever: the object that loses is only wrong once it is rebuilt
    first = {}
    for (n, e), p in zip(entries, origin):
        if first.setdefault(n, (e, p))[0] != e:
            log += 'pgo: two different profiles of %s: %s and %s\n' % (n, first[n][1], p)
    seen = {n for n, _e in entries}
    hdr_sources = sorted(c['hdr'], key=lambda p: _ORDER_KEY(p, order))
    log += ''.join(c['hdr'][p][1] for p in hdr_sources)
    sys.stdout.write(log)
    for name, body, header in header_entries([c['hdr'][p][0] for p in hdr_sources], headers):
        if name not in seen:
            entries.append(_entry(name, body))
            origin.append(header)
    os.makedirs(BUILD, exist_ok=True)
    content = ''.join(e + '\n' for _n, e in entries)
    ENTRIES_BY_FILE.clear()
    for k, (_n, e) in enumerate(entries):
        ENTRIES_BY_FILE.setdefault(origin[k], []).append(e)
    SUMMARY = summary_signature(content)
    old = open(PROFILE).read() if os.path.isfile(PROFILE) else None
    if content != old:  # keep the timestamp when nothing changed
        with open(PROFILE, 'w', newline='\n') as f:
            f.write(content)
    result = [n for n, _e in entries]
    if key is not None:
        c['stamps'] = stamps
        c['result'] = (content, dict(ENTRIES_BY_FILE), SUMMARY, result, log)
        _save_cache(c)
    return result


def profile_around(path):
    """-> (text before, text after) the entries of source `path` in build/pgo.prof as write_profile()
    wrote it last: a trial's entries in between give the profile of the tree with only that file changed
    (tools/coldsearch.py). None when the cache does not hold it."""
    c = _load_cache()
    p = _norm(path)
    if not c or not c.get('result') or p not in c['src']:
        return None
    order = [q for q in c['stamps'] if q in c['src']]
    real = [_norm(q) for q in _marker_sources()]
    if real != order:  # the cache's order is the scan order; anything else: let the caller rebuild
        order = [q for q in real if q in c['src']]
        if p not in order or len(order) != len(real):
            return None
    k = order.index(p)
    before = [e for q in order[:k] for _n, e in c['src'][q][0]]
    after = [e for q in order[k + 1:] for _n, e in c['src'][q][0]]
    seen = {n for q in order for n, _e in c['src'][q][0]}
    hdr_sources = sorted(c['hdr'], key=lambda q: _ORDER_KEY(q, order))
    for name, body, header in header_entries([c['hdr'][q][0] for q in hdr_sources], c['headers']):
        if name not in seen:
            after.append(_entry(name, body)[1])
    return ''.join(e + '\n' for e in before), ''.join(e + '\n' for e in after)


import threading  # noqa: E402
_TRIAL_LOCK = threading.Lock()


def trial_entries(path):
    """the profile text of the marked functions in `path` (a trial copy of a source, kept in the same
    directory so its includes resolve). Thread-safe: the IR is built outside the lock, the entries (which
    redirect stdout to drop the warnings) inside it."""
    if INLINE.search(open(path, encoding='utf-8', errors='replace').read()):
        _ir_for(path)
    with _TRIAL_LOCK:
        entries, _log = _logged(_source_entries, path, _names(), {})
    return ''.join(e + '\n' for _n, e in entries)


def drop_trial(path):
    """remove the IR files of a trial copy"""
    ll = _ir_path(path)
    for p in (ll, ll[:-3] + '.o.d'):
        try:
            os.remove(p)
        except OSError:
            pass
    for key in [k for k in _PARSED if k[1] == path]:
        _PARSED.pop(key, None)


def _ORDER_KEY(p, order, _idx={}):
    if _idx.get('order') is not order:
        _idx.clear()
        _idx['order'] = order
        _idx['pos'] = {q: k for k, q in enumerate(order)}
    return _idx['pos'].get(p, len(order))


def _sources_including_some(headers, srcs):
    """_sources_including() limited to these sources"""
    import build as builder
    out = []
    for src in srcs:
        ir_deps = builder.deps(_ir_path(src)[:-3] + '.o')
        obj_deps = builder.deps(builder.obj_for(src))
        if ir_deps is None and obj_deps is None:
            out.append(src)
            continue
        if any(_norm(d) in headers for d in (ir_deps or []) + (obj_deps or [])) or _includes_directly(src, headers):
            out.append(src)
    return out


if __name__ == '__main__':
    for n in write_profile():
        print(n)
    print('summary:', SUMMARY)
