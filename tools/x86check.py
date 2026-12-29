"""Checks how much of src/ compiles for x86-64 (the first step towards a native build).

Converts src/ and include/ with port/tools/x86_src.py into build/x86src (only changed files), then
compiles every .cpp there with the project clang for x86-64: config/x86_flags.txt, port/compat first
on the include path (it replaces <arm_neon.h>). Nothing in src/ changes, the matching build stays as
it is.

The Windows and Linux targets go through AArch64 LLVM IR: clang -emit-llvm for aarch64-none-elf, then
port/tools/x86_ir.py (x86-64 with the Switch's register-level calling convention), then clang -x ir. Both use the
same converted sources (build/x86src/windows).

  x86check.py                      Windows target (x86_64-w64-mingw32)
  x86check.py --target linux       the same program for Linux (x86_64-linux-gnu)
  x86check.py --target sysv        x86_64-linux-gnu, compiled directly (System V C++ ABI: only a check, for declcheck.py)
  x86check.py --compile            also generate code (-c -O1: finds what only the backend rejects)
  x86check.py --obj                compile -O2 and keep the objects in build/x86obj/<target> (for x86link.py)
  x86check.py --only src/math      only files whose path contains this text
  x86check.py --files <list>       only the files named in this text file, one per line (tools/ci_check.py)
  x86check.py --abi-test           only port/test/abi: builds and runs the calling convention test
  x86check.py --failed             only the files that failed in the last run (its errors.txt)

Writes build/x86check/<target>/report.txt (error kinds, most first; failing files per folder) and
errors.txt (the compiler messages per failing file).
"""
import argparse
import collections
import concurrent.futures
import os
import re
import subprocess
import sys
import time

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from common import BUILD, ROOT  # noqa: E402
import build  # noqa: E402

sys.path.insert(0, os.path.join(ROOT, 'port', 'tools'))
import x86_ir  # noqa: E402
import x86_src  # noqa: E402

TARGETS = {'windows': 'x86_64-w64-mingw32', 'linux': 'x86_64-pc-linux-gnu', 'sysv': 'x86_64-linux-gnu'}
GAME = ('windows', 'linux')     # through x86_ir.py


def mirror_dir(target):
    """the converted sources: one copy for both targets of the program"""
    return os.path.join(BUILD, 'x86src', 'windows' if target in GAME else target)


def x86_flags(target, mirror):
    out = []
    for line in open(os.path.join(ROOT, 'config', 'x86_flags.txt'), encoding='utf-8'):
        line = line.split('#', 1)[0].strip()
        if line:
            out += line.split()
    if target in GAME:          # the front end's side; the CPU (-march) belongs to the x86 code generator
        out = ['--target=aarch64-none-elf', '-mcpu=cortex-a57'] + [f for f in out if not f.startswith('-march')]
        out.append('-fno-strict-float-cast-overflow')   # float -> int saturates like fcvtzs
        out.append('-DMP4_X86_NEON')
    else:
        out = ['--target=' + TARGETS[target]] + out
    return out + ['-I', os.path.join(ROOT, 'port', 'compat'),
                  '-I', os.path.join(mirror, 'include'), '-I', os.path.join(mirror, 'src')]


def code_flags(target):
    """of the second step, IR -> object"""
    return ['-fno-pic'] if target == 'linux' else []


def to_wrappers(text):
    """IR in which a file that defines a function port/launcher wraps (x86link.PCMENU_WRAPS) and uses it itself uses the
    wrapper: the linker's --wrap only sees names another object defines."""
    import x86link
    for name in x86link.PCMENU_WRAPS:
        if '@' + name not in text:
            continue
        head = re.search(r'^define ([^\n]*?)@' + re.escape(name) + r'\(', text, re.M)
        if not head:
            continue
        use = re.compile('@' + re.escape(name) + r'(?![\w.$])')
        rest, n = use.subn('@__wrap_' + name, text[head.end():])
        before, m = use.subn('@__wrap_' + name, text[:head.start()])
        if n + m:
            # the calling convention counts, not the parameters: pointers have no type
            conv = ''.join(re.findall(r'\bx86_64_sysvcc |\bwin64cc ', head[1]))
            text = before + text[head.start():head.end()] + rest + f'\ndeclare {conv}void @__wrap_{name}()\n'
    return text


def compile_game(clang, flags, target, src, opt, obj, **ir):
    """src -> x86-64 object (COFF, ELF) through retargeted AArch64 IR: (return code, messages).
    obj None: only the front end and the rewriter. ir: options for x86_ir.rewrite."""
    deps = ['-MD', '-MF', obj + '.d', '-MT', 'obj'] if obj and obj != os.devnull else []
    with open(src, encoding='utf-8', errors='replace') as f:
        if re.search(r'\bx0\b|\bu8 (?:L_|loc[0-9A-F])', f.read()):     # x86_ir.py needs the names of x0 and the stack slots
            flags = flags + ['-fno-discard-value-names']
    r = subprocess.run([clang] + flags + [opt, '-w', '-ferror-limit=50', '-Xclang', '-disable-llvm-passes',
                                          '-emit-llvm', '-S', '-o', '-'] + deps + [src], capture_output=True)
    if r.returncode:
        return r.returncode, r.stderr.decode('utf-8', 'replace')
    try:
        text, rw = x86_ir.rewrite(r.stdout.decode('utf-8', 'surrogateescape').replace('\r\n', '\n'), target=target, **ir)
    except Exception as e:  # noqa: BLE001 - reported like a compiler error
        return 1, f'{src}: error: x86_ir.py: {type(e).__name__}: {e}\n'
    text = to_wrappers(text)
    if obj is None:
        return 0, ''
    r = subprocess.run([clang, '--target=' + TARGETS[target]] + code_flags(target) + ['-x', 'ir', opt, '-w', '-c', '-o', obj, '-'],
                       input=text.encode('utf-8', 'surrogateescape'), capture_output=True)
    if r.returncode == 0 and deps:
        if rw.notes:
            with open(obj + '.note', 'w', encoding='utf-8', newline='\n') as f:
                f.write('\n'.join(rw.notes) + '\n')
        elif os.path.exists(obj + '.note'):
            os.remove(obj + '.note')
    return r.returncode, r.stderr.decode('utf-8', 'replace')


def run(job):
    """one file in a worker process: (path, return code, messages)"""
    clang, flags, target, mode, src, rel, obj = job
    if mode == 'obj':
        if up_to_date(obj, src):
            return rel, 0, ''
        os.makedirs(os.path.dirname(obj), exist_ok=True)
        if os.path.exists(obj):
            os.remove(obj)
    if target in GAME:
        return (rel,) + compile_game(clang, flags, target, src, '-O1' if mode == 'compile' else '-O2',
                                        {'obj': obj, 'compile': os.devnull, 'syntax': None}[mode])
    mf = {'obj': ['-c', '-O2', '-o', obj, '-MD', '-MF', obj + '.d'], 'compile': ['-c', '-O1', '-o', os.devnull],
          'syntax': ['-fsyntax-only']}[mode]
    r = subprocess.run([clang] + flags + mf + ['-w', '-ferror-limit=50', src],
                       capture_output=True, text=True, errors='replace')
    return rel, r.returncode, r.stderr


TOOLS = [x86_ir.__file__, x86_ir.RESULTS_FILE, x86_ir.RETURNS_FILE, x86_ir.FLOATS_FILE,
         x86_ir.INTS_FILE, os.path.join(ROOT, 'config', 'x86_flags.txt')]     # every object depends on them


def up_to_date(obj, src):
    """obj is newer than src, every header its dependency file (-MD) lists, the IR rewriter and the flags"""
    if not os.path.exists(obj) or not os.path.exists(obj + '.d'):
        return False
    t = os.path.getmtime(obj)
    if any(os.path.getmtime(p) > t for p in TOOLS):
        return False
    deps = open(obj + '.d', encoding='utf-8', errors='replace').read().replace('\\\n', ' ')
    deps = deps.split(': ', 1)[-1]  # "<object>: <source> <headers...>"
    for dep in re.findall(r'(?:[A-Za-z]:)?(?:\\ |[^\s])+', deps):
        dep = dep.replace('\\ ', ' ')
        try:
            if os.path.getmtime(dep) > t:
                return False
        except OSError:
            return False
    return True


def age_wrapped(obj_root):
    """Objects that name a function port/launcher wraps now and did not before (or the other way round) count as old: to_wrappers
    decides over them. <obj_root>/wraps.txt has the names of the last run."""
    import x86link
    path, names = os.path.join(obj_root, 'wraps.txt'), set(x86link.PCMENU_WRAPS)
    before = set(open(path, encoding='utf-8').read().split()) if os.path.exists(path) else set()
    if names == before:
        return
    use = re.compile(rb'\0(?:' + b'|'.join(re.escape(n.encode()) for n in sorted(names ^ before)) + rb')\0')
    old = 0
    for dp, _, fn in os.walk(obj_root):
        for f in fn:
            obj = os.path.join(dp, f)
            if f.endswith('.o') and use.search(open(obj, 'rb').read()):
                os.utime(obj, (0, 0))
                old += 1
    print(f'wrapped functions changed: {old} objects are old')
    os.makedirs(obj_root, exist_ok=True)
    with open(path, 'w', encoding='utf-8') as f:
        f.write('\n'.join(sorted(names)) + '\n')


def kind(msg):
    """an error message without names and numbers, for counting kinds"""
    k = re.sub(r"'[^']*'", "'_'", msg)
    k = re.sub(r'\b0x[0-9A-Fa-f]+\b|\b\d+\b', 'N', k)
    return k.strip()


def abi_test(target='windows'):
    """port/test/abi: Game.cpp compiled like src/, linked with Host.cpp (the system's own convention) and the generated
    conversions, run; at -O0 and -O2"""
    import x86link
    if target == 'sysv' or target == 'linux' and os.name == 'nt':
        sys.exit(f'--abi-test: no host for target {target} here')
    x86link.set_target(target)
    out = os.path.join(BUILD, 'x86check', 'abi' if target == 'windows' else 'abi-' + target)
    os.makedirs(out, exist_ok=True)
    src = os.path.join(ROOT, 'port', 'test', 'abi')
    clang = build.find_clang()
    flags = x86_flags(target, mirror_dir(target))
    host = {'HostPair': ('[2 x i64]', 'i64, [3 x float], i32'), 'HostVec': ('{ float, float, float }', '[2 x float], i1'),
            'HostBig': ('void', 'sret, ptr'), 'HostCallback': ('i32', 'ptr, ptr')}    # as AArch64 clang lowers them
    gxx, env = x86link.system_tool('g++'), x86link.tool_env()
    bad = 0
    for opt in ('-O0', '-O2'):
        obj, exe = os.path.join(out, f'game{opt}.o'), os.path.join(out, f'abi{opt}.exe')
        game = os.path.join(out, 'Game.cpp')     # JUNK_X, JUNK_S as port/tools/x86_src.py converts them in src/
        with open(os.path.join(src, 'Game.cpp'), encoding='utf-8') as f, open(game, 'w', encoding='utf-8') as g:
            g.write(x86_src.left_floats(x86_src.JUNK_X.sub(x86_src.JUNK_X_NATIVE, f.read())))
        rc, err = compile_game(clang, flags, target, game, opt, obj,
                                  results={'AbiX0Result': 'x0', 'AbiX8Forward': 'x8', 'AbiReturnsArg': 'arg'},
                                  floats={'AbiFloatForward': (2, {'AbiFloatSink': 2}), 'AbiPointerForward': (2, {'*': 2})},
                                  ints={'AbiIntForward': (6, {'AbiIntSink': 0x23}), 'AbiIntForward0': (1, {'AbiIntSink0': 1}),
                                        'AbiPointerForward': (2, {'*': 2})})
        if rc:
            print(err)
            return 1
        lines = [l for n in sorted(host) for l in x86link.thunk(n, 'mp4h_' + n, *host[n])]
        text, _rw = x86_ir.rewrite('target datalayout = ""\ntarget triple = ""\n' + '\n'.join(lines) +
                                   '\nattributes #0 = { nounwind }\n', runtime=frozenset('mp4h_' + n for n in host), target=target)
        ll = os.path.join(out, 'thunks.ll')
        with open(ll, 'w', encoding='utf-8', newline='\n') as f:
            f.write(text)
        subprocess.run([clang, '--target=' + TARGETS[target]] + code_flags(target) + ['-x', 'ir', opt, '-w', '-c', '-o', ll + '.o', ll], check=True)
        subprocess.run([gxx, '-std=gnu++20', '-O2', '-static' if target == 'windows' else '-no-pie', '-DMP4PORT_GAME_ABI=1', '-I', os.path.join(ROOT, 'port', 'include'),
                        os.path.join(src, 'Host.cpp'), os.path.join(ROOT, 'port', 'launcher', 'Runtime.cpp'), obj, ll + '.o',
                        '-o', exe], check=True, env=env)
        print(opt, end=' ', flush=True)
        bad |= subprocess.run([exe]).returncode
    return 1 if bad else 0


def main():
    ap = argparse.ArgumentParser(description=__doc__.split('\n')[0])
    ap.add_argument('--target', choices=sorted(TARGETS), default='windows')
    ap.add_argument('--compile', action='store_true', help='-c -O1 instead of -fsyntax-only')
    ap.add_argument('--obj', action='store_true', help='-c -O2, objects kept in build/x86obj/<target>')
    ap.add_argument('--guard', action='store_true', help='with --obj: a check value on the stack after every buffer; '
                    'a function that writes past its own buffer stops there (objects in build/x86obj/<target>-guard)')
    ap.add_argument('--only', help='only sources whose path contains this text')
    ap.add_argument('--files', help='text file with the sources to check, one path per line')
    ap.add_argument('--abi-test', action='store_true', help='build and run port/test/abi, nothing else')
    ap.add_argument('--failed', action='store_true', help="only the last run's failing files")
    ap.add_argument('--jobs', type=int, default=os.cpu_count() or 4)
    a = ap.parse_args()

    if a.abi_test:
        return abi_test(a.target)
    triple = TARGETS[a.target]
    mirror = mirror_dir(a.target)
    out_dir = os.path.join(BUILD, 'x86check', a.target)
    os.makedirs(out_dir, exist_ok=True)
    t0 = time.time()
    st = x86_src.Stats()
    mode = os.path.join(mirror, 'MODE')
    force = os.path.exists(mode) and open(mode).read().strip() != 'lp64'
    files = None
    if a.files:
        with open(a.files, encoding='utf-8') as f:
            files = set(f.read().split())
    written, total = x86_src.mirror(ROOT, mirror, False, st, force, files)
    print(f'converted {written} of {total} files ({time.time() - t0:.0f} s)')

    clang = build.find_clang()
    flags = x86_flags(a.target, mirror) + (['-fstack-protector-strong'] if a.guard else [])
    mode = 'obj' if a.obj else 'compile' if a.compile else 'syntax'
    last = set()
    if a.failed:
        err_file = os.path.join(out_dir, 'errors.txt')
        if os.path.exists(err_file):
            last = {l[5:].strip() for l in open(err_file, encoding='utf-8') if l.startswith('==== ')}
    srcs = []
    for dp, dn, fn in os.walk(os.path.join(mirror, 'src')):
        for f in fn:
            if f.endswith('.cpp'):
                p = os.path.join(dp, f)
                rel = os.path.relpath(p, mirror).replace('\\', '/')
                if a.failed and rel not in last or files is not None and rel not in files:
                    continue
                if not a.only or a.only.replace('\\', '/') in rel:
                    srcs.append((p, rel))
    srcs.sort(key=lambda s: s[1])

    obj_root = os.path.join(BUILD, 'x86obj', a.target + ('-guard' if a.guard else ''))

    if a.obj:
        age_wrapped(obj_root)
    jobs = [(clang, flags, a.target, mode, p, rel, os.path.join(obj_root, rel[len('src/'):] + '.o')) for p, rel in srcs]

    if a.obj and not (a.only or a.failed or a.files):
        os.makedirs(obj_root, exist_ok=True)
        with open(os.path.join(obj_root, 'checked.txt.new'), 'w') as f:     # from when on a change is not in the objects (x86link.py)
            f.write('')
        os.utime(f.name, (t0, t0))

    failed = {}
    kinds = collections.Counter()
    kind_files = collections.defaultdict(set)
    example = {}
    t1 = time.time()
    with concurrent.futures.ProcessPoolExecutor(a.jobs) as ex:
        for n, (rel, rc, err) in enumerate(ex.map(run, jobs, chunksize=4), 1):
            if rc != 0:
                failed[rel] = err
                for line in err.splitlines():
                    m = re.search(r'(?:fatal )?error: (.*)$', line)
                    if m:
                        k = kind(m.group(1))
                        kinds[k] += 1
                        kind_files[k].add(rel)
                        example.setdefault(k, line.replace(mirror.replace('\\', '/'), '').replace(mirror, ''))
            if n % 1000 == 0:
                print(f'  {n}/{len(srcs)} files, {len(failed)} failing ({time.time() - t1:.0f} s)', flush=True)

    if a.obj and not (a.only or a.failed or a.files):
        os.replace(os.path.join(obj_root, 'checked.txt.new'), os.path.join(obj_root, 'checked.txt'))
    ok = len(srcs) - len(failed)
    lines = [f'x86check {a.target} ({triple}), {"objects -O2" if a.obj else "compile -O1" if a.compile else "syntax only"}',
             f'{ok} of {len(srcs)} files compile ({100.0 * ok / max(1, len(srcs)):.1f}%), {len(failed)} fail', '',
             'conversion (port/tools/x86_src.py, this run only):']
    import io
    buf = io.StringIO()
    x86_src.report(st, buf)
    lines += ['  ' + l for l in buf.getvalue().splitlines()] + ['', 'error kinds (errors, files, example):']
    for k, v in kinds.most_common():
        lines.append(f'{v:7} {len(kind_files[k]):6}  {k}')
        lines.append(f'               {example[k].strip()[:200]}')
    lines += ['', 'failing files per folder:']
    per = collections.Counter(rel.split('/')[1] if rel.count('/') > 1 else rel for rel in failed)
    for d, v in per.most_common():
        lines.append(f'{v:7}  src/{d}')
    with open(os.path.join(out_dir, 'report.txt'), 'w', encoding='utf-8', newline='\n') as f:
        f.write('\n'.join(lines) + '\n')
    with open(os.path.join(out_dir, 'errors.txt'), 'w', encoding='utf-8', newline='\n') as f:
        for rel in sorted(failed):
            f.write(f'==== {rel}\n{failed[rel]}\n')
    print('\n'.join(lines[:2] + lines[lines.index('error kinds (errors, files, example):'):][:41]))
    print(f'report: {os.path.relpath(os.path.join(out_dir, "report.txt"), ROOT)} ({time.time() - t0:.0f} s)')
    return 1 if failed else 0


if __name__ == '__main__':
    sys.exit(main())
