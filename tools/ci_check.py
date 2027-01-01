"""The checks a pull request gets on GitHub (.github/workflows/check.yml). None needs the game.

    .venv/bin/python tools/ci_check.py repo                 tracked files: no game data, nothing private, tables and links in order
    .venv/bin/python tools/ci_check.py code                 all of src/ compiles, as Switch code and for the native build
    .venv/bin/python tools/ci_check.py code --base master   only what changed since the common ancestor with master, and what includes it
    .venv/bin/python tools/ci_check.py launcher             port/launcher compiles for Linux and Windows (--target)
    .venv/bin/python tools/ci_check.py plan --base master   which parts the changes need (code=true, port=false, equiv=false)

`code` needs the project compiler (tools/fetch_llvm.py). It checks that the sources compile, not that they match.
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
from common import BUILD, FUNCTIONS_CSV, ROOT  # noqa: E402

MAX_SIZE = 5 << 20
IGNORED = ('orig/', 'build/', 'toolchains/', '.venv/')
# self-drawn, no game graphics: the cover from data/functions.csv (.decompbuddy.json shows it), the logo of the READMEs, the web page's picture for shared links (from site/scene.svg)
PICTURES = ('docs/cover.png', 'docs/logo.png', 'site/preview.png')
PRIVATE = [    # what, a quick test, the test
    ('a path of a machine', re.compile(r'Users|/home/'), re.compile(r'[A-Za-z]:[\\/]+Users[\\/]+(?!<|Anna)\w[\w.~-]*[\\/]|/(?:home|Users)/(?!<|anna)[a-z][\w.-]*/')),
    ('an e-mail address', re.compile('@'), re.compile(r'(?<=[\w.+-])@(?!users\.noreply\.github\.com|anthropic\.com|example\.)[\w-]+(?:\.[\w-]+)*\.(?:com|de|net|org|at|ch|io|eu)\b')),
    ('a token', re.compile(r'gh[pousr]_|github_pat_|AKIA|sk-ant-|PRIVATE KEY'), re.compile(r'\b(?:gh[pousr]_\w{30,}|github_pat_\w{30,}|AKIA[A-Z0-9]{16}|sk-ant-[\w-]{20,})|-----BEGIN [A-Z ]*PRIVATE KEY')),
]
# a change of one of these can change the code of every source file: as Switch code, for the native build
ALL_SWITCH = re.compile(r'config/compile_flags\.txt|tools/(?:build|fetch_llvm)\.py')
ALL_X86 = re.compile(r'config/x86_.*|port/compat/.*|port/tools/(?:x86_\w+|frame_step)\.py|tools/(?:x86check|fetch_llvm)\.py')
# what decides whether port/ builds and passes its tests
PORT = re.compile(r'(?:port/(?!README|tools/x86_).*|tools/(?:fetch_vulkan|port_imports|saveinfo|refmatch|package|appimage|x86link|ci_check)\.py|\.github/(?:workflows/check\.yml|actions/port-setup/.*))')


def git(*args):
    return subprocess.run(['git', '-C', ROOT, *args], check=True, capture_output=True).stdout.decode('utf-8', 'surrogateescape')


def changed(base):
    """paths that differ from the common ancestor with base; a renamed file counts with both names"""
    return [p for p in git('diff', '--name-only', '--no-renames', '-z', base + '...HEAD').split('\0') if p]


# ---- repo

def check_repo():
    problems = []
    tracked = [p for p in git('ls-files', '-z').split('\0') if p]
    texts, sources, names = {}, {}, {p.lower(): p for p in tracked}
    for path in tracked:
        full = os.path.join(ROOT, path)
        if path.startswith(IGNORED):
            problems.append(f'{path}: belongs to a folder that git must ignore')
        if not os.path.isfile(full):
            continue
        if os.path.getsize(full) > MAX_SIZE:
            problems.append(f'{path}: larger than {MAX_SIZE >> 20} MiB')
        with open(full, 'rb') as f:
            data = f.read()
        if b'\0' in data:   # programs, pictures, sounds, saves, archives
            if path not in PICTURES:
                problems.append(f'{path}: not a text file; the repository holds no binary data')
            continue
        text = data.decode('utf-8', 'replace')
        if path.endswith(('.md', '.py')):
            texts[path] = text
        elif path.startswith('src/') and path.endswith('.cpp'):
            sources[path] = text
        if path.endswith(('.c', '.cpp', '.h', '.hpp', '.inc')):
            problems += other_case(path, text, names)
        if re.search(r'^(?:<<<<<<<|>>>>>>>) ', text, re.M):
            problems.append(f'{path}: merge conflict marker')
        for what, quick, rx in PRIVATE:
            for m in rx.finditer(text) if quick.search(text) else ():     # the finding itself stays out of the log
                problems.append(f'{path}:{text.count(chr(10), 0, m.start()) + 1}: {what}')
    for path, text in texts.items():
        if path.endswith('.py'):
            try:
                compile(text, path, 'exec', dont_inherit=True)
            except SyntaxError as e:
                problems.append(f'{path}:{e.lineno}: {e.msg}')
        else:
            problems += broken_links(path, text)
    with open(os.path.join(ROOT, 'tools', 'README.md'), encoding='utf-8') as f:
        listed = f.read()
    problems += [f'{p}: no line in tools/README.md' for p in tracked
                 if re.fullmatch(r'tools/\w+\.py', p) and f'`{p[6:]}`' not in listed and p[6:] not in listed]
    return problems + check_functions() + empty_without_argument(sources) + void_creators(sources) + imports_by_address(sources) + wraps()


def wraps():
    """The game's functions that port/launcher sees first go by their symbol names. A new parameter type in src/ changes the
    name, and only the link, which needs the game, would tell."""
    import x86link
    folder, defined = os.path.join(ROOT, 'port', 'launcher'), set()
    for name in os.listdir(folder):
        if name.endswith('.cpp'):
            with open(os.path.join(folder, name), encoding='utf-8') as f:
                defined.update(re.findall(r'\b__(?:wrap|real)_(\w+)', f.read()))
    asked = set(x86link.PCMENU_WRAPS)
    with open(FUNCTIONS_CSV, encoding='utf-8', newline='') as f:
        names = {row['Name'] for row in csv.DictReader(f)}
    # a leftover in src/lifted or src/auto may still go by the old name, but the game calls the new one
    return [f'tools/x86link.py: PCMENU_WRAPS names {n}, which data/functions.csv does not have (any more)' for n in sorted(asked - names)] + \
        [f'port/launcher: no __wrap_{n}, which tools/x86link.py (PCMENU_WRAPS) names' for n in sorted(asked - defined)] + \
        [f'port/launcher: __wrap_{n} is not in PCMENU_WRAPS of tools/x86link.py' for n in sorted(defined - asked - {'SDL_GL_SwapWindow'})]


def empty_without_argument(sources):
    """A function that only returns hands its first argument back. Called without one its result is right on ARM only
    (x0 still holds it); x86 returns a stray register. A tail call `return f();` is left out: nobody uses the result."""
    empty, out = set(), []
    for path, text in sources.items():
        if path.startswith('src/auto/'):
            empty.update(re.findall(r'^// 0x[0-9A-F]{10} empty\nvoid \w+\([^)\n]*\) __asm__\("([^"]+)"\)', text, re.M))
    for path, text in sources.items():
        if path.startswith('src/auto/') or ') __asm__("' not in text:
            continue
        for line in re.findall(r'^[^~\n]*\w\((?:void)?\) __asm__\("[^"\n]+".*$', text, re.M):
            name, symbol = re.search(r'(\w+)\((?:void)?\) __asm__\("([^"]+)"', line).groups()
            if symbol not in empty:
                continue
            for n, use in enumerate(text.split('\n'), 1):
                m = re.search(r'[^\s;{}][ (]*\b%s\(\)' % name, use)
                if m and '__asm__' not in use and not re.search(r'\breturn %s\(' % name, use):
                    out.append(f'{path}:{n}: {symbol} only returns: its result is its first argument, pass it')
    return out


def other_case(path, text, names):
    """An include finds a file beside it first, and Windows takes no notice of upper and lower case: "types.h" in
    include/math/ is Types.h there, but include/types.h on Linux. `names`: lower case -> path of every tracked file."""
    out, folder = [], os.path.dirname(path)
    for m in re.finditer(r'^[ \t]*#[ \t]*include[ \t]*"([^"\n]+)"', text, re.M):
        wanted = os.path.normpath(os.path.join(folder, m[1])).replace(os.sep, '/')
        found = names.get(wanted.lower(), wanted)
        if found != wanted:
            out.append(f'{path}:{text.count(chr(10), 0, m.start()) + 1}: "{m[1]}" is {found} on Windows; '
                       'write the path to the file that is meant')
    return out


def void_creators(sources):
    """The second function of a type in src/reflect/TypeTable.cpp makes a component, and the game goes on with what it returns.
    Declared void it works only as long as the compiler happens to leave the object in the result register."""
    table = 'src/reflect/TypeTable.cpp'
    creators = set(re.findall(r'^ +Set\(t\[\d+\], \w+, \w+, F_([0-9A-F]{10}),', sources.get(table, ''), re.M))
    if not creators:
        return [f'{table}: no creators found; does void_creators in tools/ci_check.py still fit its form?']
    places = {m[1]: (path, m.start()) for path, text in sources.items() for m in re.finditer(r'^// 0x([0-9A-F]{10})\b', text, re.M)}
    # the comment with the address, declarations and further comments, what stands before the name, the first line of the body
    function = re.compile(r'// 0x.*\n(?:(?!// 0x).*\n){0,8}?([^\n;{}/#]*?)\b\w+\([^;{}]*\)[^;{}()]*\{(.*)')
    out = []
    for addr in sorted(creators):
        seen, at = set(), addr
        while at in places and at not in seen:
            seen.add(at)
            path, start = places[at]
            m = function.match(sources[path], start)
            if not m or not re.search(r'\bvoid\s*$', m[1]):
                break
            jump = re.fullmatch(r'\s*\w+_([0-9A-F]{10})\([\w, ]*\);\s*\}\s*', m[2])    # only passes on to another function
            if not jump:
                line = sources[path].count('\n', 0, m.start(1)) + 1
                out.append(f'{path}:{line}: 0x{at} makes a component ({table}) but is void: return the component')
                break
            at = jump[1]
    return out


def broken_links(path, text):
    text = re.sub(r'^```.*?^```|`[^`\n]*`', lambda m: re.sub(r'[^\n]', ' ', m[0]), text, flags=re.M | re.S)
    out = []
    for m in re.finditer(r'\]\(([^)#\s]+)(?:#[^)\s]*)?\)', text):
        to = m[1]
        if re.match(r'\w+:|/|0x', to) or to == '...':
            continue
        if not os.path.exists(os.path.join(ROOT, os.path.dirname(path), to)):
            out.append(f'{path}:{text.count(chr(10), 0, m.start()) + 1}: link to {to}, which does not exist')
    return out


def imports_by_address(sources):
    """Fn_<address> behind the game's own code is an import (PLT). The game does not link with it: x86link.py stops, and nothing
    here links the whole game. x86_ir.py knows two of them"""
    with open(FUNCTIONS_CSV, encoding='utf-8', newline='') as f:
        end = max(int(row[0], 16) for row in csv.reader(f) if row and row[0].startswith('0x'))
    return [f'{path}:{text.count(chr(10), 0, m.start()) + 1}: Fn_{m[1]} is an import of the game: call it by its name'
            for path, text in sources.items() for m in re.finditer(r'__asm__\("Fn_(71[0-9A-F]{8})"\)', text)
            if int(m[1], 16) > end and m[1] not in ('710138EDC0', '710138EDD0')]


def check_functions():
    out, end, names = [], 0, set()
    with open(FUNCTIONS_CSV, encoding='utf-8', newline='') as f:
        rows = csv.reader(f)
        if next(rows) != ['Address', 'Size', 'Status', 'Name']:
            return ['data/functions.csv:1: wrong columns']
        for line, row in enumerate(rows, 2):
            try:
                addr, size, status, name = int(row[0], 16), int(row[1], 0), row[2], row[3]
            except (IndexError, ValueError):
                out.append(f'data/functions.csv:{line}: not address, size, status, name')
                continue
            if addr < end:
                out.append(f'data/functions.csv:{line}: starts before the end of the line above')
            if status not in ('', 'U', 'W', 'M', 'm', 'O', 'L', 'D'):
                out.append(f'data/functions.csv:{line}: unknown status {status}')
            if name and name in names:
                out.append(f'data/functions.csv:{line}: {name} is there twice')
            names.add(name)
            end = addr + size
    return out


# ---- code

def affected(paths):
    """the .cpp files of src/ whose code can differ after a change of `paths` in src/ and include/"""
    headers = {p for p in paths if p.startswith(('src/', 'include/')) and not p.endswith('.cpp')}
    out = {p for p in paths if p.startswith('src/') and p.endswith('.cpp')}
    if headers:
        by_name = collections.defaultdict(set)     # file name -> who includes a file of that name
        for p in git('ls-files', '-z', 'src', 'include').split('\0'):
            full = os.path.join(ROOT, p)
            if p and os.path.isfile(full):
                with open(full, encoding='utf-8', errors='replace') as f:
                    for name in re.findall(r'^\s*#\s*include\s*["<]([^">]+)', f.read(), re.M):
                        by_name[os.path.basename(name)].add(p)
        todo = list(headers)
        while todo:
            for p in by_name[os.path.basename(todo.pop())]:
                if p.endswith('.cpp'):
                    out.add(p)
                elif p not in headers:
                    headers.add(p)
                    todo.append(p)
    return {p for p in out if os.path.isfile(os.path.join(ROOT, p))}


def switch_syntax(job):
    clang, flags, path = job
    import build
    r = subprocess.run([clang, *flags, *build.file_flags(path), '-w', '-fsyntax-only', path], capture_output=True, text=True, errors='replace')
    return path, r.returncode, r.stderr


def check_code(base, jobs):
    import build
    paths = changed(base) if base else None
    every = {p for p in git('ls-files', '-z', 'src').split('\0') if p.endswith('.cpp')}
    some = affected(paths) if base else every
    files = every if paths is None or any(map(ALL_SWITCH.fullmatch, paths)) else some
    clang, flags, bad = build.find_clang(), build.flags(), 0
    with concurrent.futures.ProcessPoolExecutor(jobs) as ex:
        for path, rc, err in ex.map(switch_syntax, [(clang, flags, os.path.join(ROOT, p)) for p in sorted(files)], chunksize=16):
            if rc:
                bad += 1
                if bad <= 20:
                    print(f'==== {os.path.relpath(path, ROOT)}\n{err[:3000]}', flush=True)
    print(f'Switch: {len(files) - bad} of {len(files)} files compile', flush=True)
    # an empty list still tests that the corrections in port/tools/x86_src.py fit their sources
    os.makedirs(BUILD, exist_ok=True)
    files = every if paths is None or any(map(ALL_X86.fullmatch, paths)) else some
    listing = os.path.join(BUILD, 'ci_files.txt')
    with open(listing, 'w', encoding='utf-8') as f:
        f.write('\n'.join(sorted(files)))
    r = subprocess.run([sys.executable, os.path.join(ROOT, 'tools', 'x86check.py'), '--target', 'linux', '--jobs', str(jobs)] +
                       ([] if files is every else ['--files', listing]))
    if r.returncode:
        errors = os.path.join(BUILD, 'x86check', 'linux', 'errors.txt')
        if os.path.exists(errors):
            with open(errors, encoding='utf-8') as f:
                print(f.read(20000))
    return bad or r.returncode


# ---- launcher

def check_launcher(target, jobs):
    """port/launcher is compiled by tools/x86link.py, which needs the game; this only compiles it"""
    import x86link
    x86link.set_target(target)
    if target == 'linux':
        cflags = (x86link.pkg_config('--cflags', 'sdl2') or []) + ['-fno-pie', '-mno-red-zone']
    else:
        cflags = ['-I', os.path.join(x86link.SDL2, 'include', 'SDL2'), '-D_WIN32_WINNT=0x0A00']
    folder, bad = os.path.join(ROOT, 'port', 'launcher'), 0

    def compile_one(name):
        return name, subprocess.run([x86link.system_tool('g++'), *x86link.LAUNCHER_FLAGS, '-c', os.path.join(folder, name), '-I',
                                     os.path.join(ROOT, 'port', 'include'), *cflags, '-o', os.devnull],
                                    capture_output=True, text=True, errors='replace', env=x86link.tool_env())

    with concurrent.futures.ThreadPoolExecutor(jobs) as ex:
        for name, r in ex.map(compile_one, sorted(n for n in os.listdir(folder) if n.endswith('.cpp'))):
            if r.returncode:
                bad += 1
                print(f'==== {name}\n{r.stderr[:5000]}')
    print(f'port/launcher for {target}: {bad} files do not compile')
    return bad


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('part', choices=('repo', 'code', 'launcher', 'plan'))
    ap.add_argument('--base', help='commit or branch to compare with; without it everything is checked')
    ap.add_argument('--target', choices=('linux', 'windows'), default='linux')
    ap.add_argument('--jobs', type=int, default=os.cpu_count() or 2)
    a = ap.parse_args()
    if a.part == 'repo':
        problems = check_repo()
        print('\n'.join(problems[:200]) or 'repository: nothing found')
        return 1 if problems else 0
    if a.part == 'code':
        return 1 if check_code(a.base, a.jobs) else 0
    if a.part == 'launcher':
        return 1 if check_launcher(a.target, a.jobs) else 0
    paths = changed(a.base) if a.base else None
    code = paths is None or any(ALL_SWITCH.fullmatch(p) or ALL_X86.fullmatch(p) or p.startswith(('src/', 'include/')) for p in paths)
    port = paths is None or any(PORT.fullmatch(p) for p in paths)
    equiv = paths is None or any(re.fullmatch(r'tools/(?:equiv\.py|equivtest/.*)', p) for p in paths)
    print(f'code={str(code).lower()}\nport={str(port).lower()}\nequiv={str(equiv).lower()}')
    return 0


if __name__ == '__main__':
    sys.exit(main())
