"""Compile src/**/*.cpp to build/obj/**/*.o with the flags in config/compile_flags.txt.

    .venv\\Scripts\\python tools\\build.py            (only files newer than their object)
    .venv\\Scripts\\python tools\\build.py --force

Files are compiled in parallel (MP4_JOBS processes, default: the number of CPUs).

clang is taken from the MP4_CLANG environment variable, config/toolchain.txt (one line: path to
clang), toolchains/llvm-17-init-17284 (tools/fetch_llvm.py) or PATH, in that order.

A source file can add flags of its own with a comment in its first 10 lines, e.g. for code that the
original built with loop alignment (the engine library):

    // build-flags: -falign-loops=16
"""
import argparse
import os
import re
import shutil
import subprocess
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from common import BUILD, ROOT  # noqa: E402

SRC = os.path.join(ROOT, 'src')
OBJ = os.environ.get('MP4_OBJ_DIR') or os.path.join(BUILD, 'obj')


def find_clang():
    c = os.environ.get('MP4_CLANG')
    tc = os.path.join(ROOT, 'config', 'toolchain.txt')
    if not c and os.path.isfile(tc):
        c = open(tc).read().strip() or None
    # project compiler: LLVM 17 as of July 2023 (see docs/compiler.md), fetched by tools/fetch_llvm.py
    import fetch_llvm
    project = fetch_llvm.clang_path()
    if not c and os.path.isfile(project):
        c = project
    c = c or shutil.which('clang++') or shutil.which('clang')
    if not c:
        raise SystemExit('clang not found: run  .venv/Scripts/python tools/fetch_llvm.py  (LLVM 17, the '
                         'project compiler) or put the path to clang into config/toolchain.txt')
    return c


def flags():
    out = []
    for line in open(os.path.join(ROOT, 'config', 'compile_flags.txt')):
        line = line.split('#', 1)[0].strip()
        if line:
            out += line.split()
    out += os.environ.get('MP4_EXTRA_FLAGS', '').split()  # for tools/compare_compilers.py
    return out + ['-I', os.path.join(ROOT, 'include'), '-I', os.path.join(ROOT, 'src')]


def file_flags(src):
    """extra flags for one source file: `// build-flags: <flags>` in its first 10 lines (e.g. the loop
    alignment, which differs between the original's translation units)"""
    out = []
    try:
        with open(src, encoding='utf-8') as f:
            for _ in range(10):
                line = f.readline()
                if line.startswith('// build-flags:'):
                    out += line.split(':', 1)[1].split()
    except OSError:
        pass
    return out


def sources():
    for dp, _dn, fn in os.walk(SRC):
        for f in sorted(fn):
            if f.endswith(('.cpp', '.c')):
                yield os.path.join(dp, f)


def file_flags(src):
    """extra flags from a `// build-flags: ...` comment in the first lines of the source file"""
    out = []
    try:
        with open(src, encoding='utf-8', errors='replace') as f:
            for _ in range(10):
                line = f.readline()
                if not line:
                    break
                line = line.strip()
                if line.startswith('//') and line[2:].strip().startswith('build-flags:'):
                    out += line[2:].strip()[len('build-flags:'):].split()
    except OSError:
        pass
    return out


def obj_for(src):
    return os.path.join(OBJ, os.path.relpath(src, SRC)) + '.o'


def jobs():
    """parallel compiler processes: MP4_JOBS or the number of CPUs"""
    try:
        return max(1, int(os.environ.get('MP4_JOBS', '')))
    except ValueError:
        return os.cpu_count() or 1


def is_auto(src):
    return os.path.relpath(src, SRC).split(os.sep)[0] == 'auto'


def profile_flags(profile):
    """the flags that apply a sample profile (build/pgo.prof, or a trial's copy in tools/coldsearch.py)"""
    # The hot and cold thresholds come from all counts of the profile together: enough new markers moved the
    # cold one from 2 to 1 and changed functions in files nobody had touched. So both are fixed.
    # The original was built with -g: a named float variable then ends a chain of the cortex-a57 register
    # balancing (docs/compiler.md, "Debug-Informationen"), and no line-tables-only build can show that.
    return ['-g', '-fdebug-info-for-profiling',
            '-mllvm', '-profile-summary-large-working-set-size-threshold=4000000000',
            '-mllvm', '-profile-summary-huge-working-set-size-threshold=4000000000',
            '-mllvm', '-profile-summary-hot-count=1000', '-mllvm', '-profile-summary-cold-count=2',
            '-fprofile-sample-use=' + profile]


def binary_profile(profile):
    """the profile in LLVM's binary form, or `profile` itself without the project's llvm-profdata
    (tools/fetch_llvm.py adds it). Every clang call reads the whole text (23 MB, about 0.5 s), of the binary
    form only the functions it needs; the objects are the same."""
    import fetch_llvm
    tool = fetch_llvm.profdata_path()
    if not os.path.isfile(tool):
        return profile
    out = profile + '.bin'
    if not os.path.isfile(out) or os.path.getmtime(out) <= os.path.getmtime(profile):
        tmp = '%s.%d' % (out, os.getpid())
        r = subprocess.run([tool, 'merge', '--sample', '--extbinary', profile, '-o', tmp], capture_output=True)
        try:
            if r.returncode != 0:
                return profile
            os.replace(tmp, out)  # on Windows this fails while another build reads the old one
        except OSError:
            return profile
        finally:
            if os.path.isfile(tmp):
                os.remove(tmp)
    return out


def build(force=False, verbose=True, only=None):
    """compile what is out of date; `only` (source paths) limits it to these files (tools/coldsearch.py)"""
    clang = find_clang()
    fl = flags()
    flags_file = os.path.join(ROOT, 'config', 'compile_flags.txt')
    extra_deps = [flags_file]
    # sample profile from `// cold` markers (tools/pgo.py); line tables are needed to apply it
    import pgo
    pgo_flags = []
    if pgo.write_profile():
        # The profile summary switches to "large working set" mode (more size optimisation) once
        # more than 12500 counts are hot; with flat 0/1000 profiles that only depends on how many
        # functions are profiled, so pin it off: adding functions must not change other layouts.
        pgo_flags = profile_flags(pgo.PROFILE)
    # rebuild everything when the compiler or the flags change
    stamp = os.path.join(OBJ, '.compiler')
    key = '%s|%s|%s' % (clang, os.environ.get('MP4_EXTRA_FLAGS', ''), ' '.join(fl + pgo_flags))
    if not os.path.isfile(stamp) or open(stamp).read() != key:
        force = True

    if pgo_flags:  # after the key: both forms give the same objects
        pgo_flags = profile_flags(binary_profile(pgo.PROFILE))

    todo = []
    mtimes = {}  # path -> mtime (None: missing), shared by all objects: headers are stat'ed once
    wanted = None if only is None else {os.path.normcase(os.path.abspath(p)) for p in only}
    for s in sources():
        if wanted is not None and os.path.normcase(os.path.abspath(s)) not in wanted:
            continue
        o = obj_for(s)
        # src/auto/ (small generated functions, no markers) is built without the profile, so marker
        # changes never rebuild it. Other objects carry a key of the profile entries that can reach them
        # (pgo.object_key): a changed marker only rebuilds the files whose source or headers have it.
        use_pgo = bool(pgo_flags) and not is_auto(s)
        if not force:
            d = deps(o)
            if up_to_date(o, [s] + extra_deps, d, mtimes) and (not use_pgo or _pgo_key_ok(o, pgo, d)):
                continue
        own = []
        if is_auto(s) and os.path.basename(s).startswith('pgo'):
            # generated functions with `// cold` markers: a profile of their own (tools/lift.py)
            import lift
            os.makedirs(os.path.dirname(o), exist_ok=True)
            lift.write_profile(s, o + '.prof')
            own = lift.profile_flags(o + '.prof')
        cmd = [clang] + fl + (pgo_flags if use_pgo else own) + file_flags(s) + ['-MD', '-MF', o + '.d', '-c', s, '-o', o]
        todo.append((s, o, cmd, use_pgo))

    def run(item):
        s, o, cmd, _use_pgo = item
        os.makedirs(os.path.dirname(o), exist_ok=True)
        if os.path.isfile(o + '.pgo'):
            os.remove(o + '.pgo')
        via_ir = os.environ.get('MP4_IR_ALL') == '1' or uses_nocapture([s] + (deps(o) or []))
        rc, out = (compile_via_ir if via_ir else compile_direct)(cmd, o)
        # a new file or a new include: the dependency file only now shows that a header uses the marker
        if rc == 0 and not via_ir and uses_nocapture(deps(o) or []):
            rc, out = compile_via_ir(cmd, o)
        return rc, out

    ok = True
    if todo:
        from concurrent.futures import ThreadPoolExecutor
        with ThreadPoolExecutor(max_workers=min(jobs(), len(todo))) as pool:
            # results in source order, so the output reads the same as a serial build
            for (s, o, _cmd, use_pgo), (rc, out) in zip(todo, pool.map(run, todo)):
                if verbose:
                    print('cc', os.path.relpath(s, ROOT))
                if out:
                    sys.stdout.write(out)
                if rc != 0:
                    ok = False
                elif use_pgo:
                    with open(o + '.pgo', 'w') as f:
                        f.write(pgo.object_key(deps(o) or [s]))
    if ok and only is None:  # a partial build must not mark the other objects as built with these flags
        os.makedirs(OBJ, exist_ok=True)
        with open(stamp, 'w') as f:
            f.write(key)
    return ok


NOCAPTURE_SECTION = '.mp4.nocapture'
TAILCALL_SECTION = '.mp4.tailcall'
_marker_cache = {}


def uses_nocapture(paths):
    """a source or header (not prefix.h, which defines them) uses the NOCAPTURE or TAILCALL marker"""
    for p in paths:
        if os.path.basename(p) == 'prefix.h':
            continue
        try:
            m = os.path.getmtime(p)
        except OSError:
            continue
        hit = _marker_cache.get(p)
        if hit is None or hit[0] != m:
            with open(p, encoding='utf-8', errors='replace') as f:
                t = f.read()
                hit = (m, 'NOCAPTURE' in t or 'TAILCALL' in t or 'TAIL_NEXT' in t or 'READONLY_PARAMS' in t)
            _marker_cache[p] = hit
        if hit[1]:
            return True
    return False


def compile_direct(cmd, o):
    r = subprocess.run(cmd, stdout=subprocess.PIPE, stderr=subprocess.STDOUT)
    return r.returncode, r.stdout.decode('utf-8', 'replace')


def compile_via_ir(cmd, o):
    """clang -> unoptimised IR, add `nocapture` to the NOCAPTURE declarations (include/prefix.h), then
    the same flags on the IR. Without a marked declaration the object is the same as a direct build."""
    ll = o + '.ll'
    i = cmd.index('-c')
    front = cmd[:i] + ['-S', '-emit-llvm', '-Xclang', '-disable-llvm-passes', cmd[i + 1], '-o', ll]
    rc, out = compile_direct(front, ll)
    if rc != 0:
        return rc, out
    with open(ll, encoding='utf-8') as f:
        text = f.read()
    with open(ll, 'w', encoding='utf-8', newline='\n') as f:
        f.write(patch_tailcall(patch_nocapture(text)))
    j = cmd.index('-MD')
    back = cmd[:j] + ['-Wno-unused-command-line-argument', '-Wno-override-module', '-c', ll, '-o', o]
    rc, out2 = compile_direct(back, o)
    if rc == 0:
        os.remove(ll)
    return rc, out + out2


def _split_params(s):
    """top-level comma split of an IR parameter list (types like sret(%struct.X) nest parentheses)"""
    out, depth, cur = [], 0, ''
    for ch in s:
        if ch in '([{<':
            depth += 1
        elif ch in ')]}>':
            depth -= 1
        if ch == ',' and depth == 0:
            out.append(cur)
            cur = ''
        else:
            cur += ch
    out.append(cur)
    return out


READONLY_SECTION = re.compile(r' section "\.mp4\.readonly\.([0-9_]+)"')


def patch_nocapture(text):
    """NOCAPTURE declarations: `nocapture` on every pointer parameter; READONLY_PARAMS(...) ones
    (include/prefix.h) also `readonly` on the listed parameters (1-based)"""
    lines = text.split('\n')
    tag = ' section "%s"' % NOCAPTURE_SECTION
    for k, line in enumerate(lines):
        ro = READONLY_SECTION.search(line)
        if tag not in line and not ro:
            continue
        line = line.replace(tag, '')
        readonly = set()
        if ro:
            readonly = {int(n) for n in ro.group(1).split('_') if n}
            line = line[:ro.start()] + line[ro.end():]
        if line.startswith('declare '):
            a = line.index('(', line.index('@'))
            depth, b = 0, a
            for b in range(a, len(line)):
                depth += {'(': 1, ')': -1}.get(line[b], 0)
                if depth == 0:
                    break
            params = []
            for n, p in enumerate(_split_params(line[a + 1:b]), 1):
                q = p.strip()
                if q.startswith('ptr') and ' nocapture' not in q:
                    p = p.replace('ptr', 'ptr nocapture', 1)
                if q.startswith('ptr') and n in readonly and ' readonly' not in q:
                    p = p.replace('ptr nocapture', 'ptr nocapture readonly', 1)
                params.append(p)
            line = line[:a + 1] + ','.join(params) + line[b:]
        lines[k] = line
    return '\n'.join(lines)


def patch_tailcall(text):
    """TAILCALL declarations (include/prefix.h): drop the marker section and mark every plain call of
    them `tail`, as LTO left them after inlining a callee that keeps a local's address in memory; a call
    of the TAIL_NEXT marker is removed and marks the next call instead"""
    lines = text.split('\n')
    tag = ' section "%s"' % TAILCALL_SECTION
    names = []
    for k, line in enumerate(lines):
        if tag in line and line.startswith('declare '):
            lines[k] = line.replace(tag, '')
            m = re.search(r'(@(?:"[^"]*"|[\w.$]+))\(', line)
            if m:
                names.append(m.group(1) + '(')
    if not names:
        return text
    marker = '@__mp4_tail_next('
    pending = False
    for k, line in enumerate(lines):
        if line.startswith('declare ') or ' call ' not in ' ' + line.lstrip():
            continue
        if marker in line:
            lines[k] = ''
            pending = True
            continue
        if (pending or any(n in line for n in names)) and not re.search(r'\b(tail|musttail|notail) call\b', line):
            pending = False
            lines[k] = re.sub(r'(^|= )call ', r'\1tail call ', line.lstrip(), count=1)
            lines[k] = line[:len(line) - len(line.lstrip())] + lines[k]
    return '\n'.join(lines)


def _pgo_key_ok(o, pgo, d=False):
    """the object was built with the profile entries and summary that would reach it now (d: its
    dependency list when the caller has read it already)"""
    try:
        old = open(o + '.pgo').read()
    except OSError:
        return False
    if d is False:
        d = deps(o)
    return d is not None and old == pgo.object_key(d)


def deps(o):
    """files listed in the object's clang -MD dependency file (the source and every header)"""
    try:
        text = open(o + '.d').read()
    except OSError:
        return None
    text = text.replace('\\\n', ' ')
    # 'target: deps' - split at ': ', drive letters ('D:\') have no space after the colon
    text = text.split(': ', 1)[1] if ': ' in text else ''
    # paths are space separated, spaces inside paths escaped as '\ '
    out = []
    for tok in text.replace('\\ ', '\0').split():
        out.append(tok.replace('\0', ' '))
    return out


def up_to_date(o, extra, d=False, mtimes=None):
    """the object exists and is newer than its source, headers and extra (d: its dependency list when
    the caller has read it already; mtimes: a dict that memoizes the dependencies' times)"""
    t = _mtime(o)
    if t is None:
        return False
    if d is False:
        d = deps(o)
    if d is None:
        return False
    if mtimes is None:
        mtimes = {}
    for f in d + extra:
        m = mtimes.get(f, False)
        if m is False:
            m = mtimes[f] = _mtime(f)
        if m is None or m > t:
            return False
    return True


def _mtime(path):
    try:
        st = os.stat(path)
    except OSError:
        return None
    import stat
    return st.st_mtime if stat.S_ISREG(st.st_mode) else None


def objects():
    for dp, _dn, fn in os.walk(OBJ):
        for f in fn:
            if f.endswith('.o'):
                yield os.path.join(dp, f)


if __name__ == '__main__':
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('--force', action='store_true')
    sys.exit(0 if build(ap.parse_args().force) else 1)
