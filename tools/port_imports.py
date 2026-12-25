"""Compares the SDK imports of main with what the host replacement in port/ provides.

    tools/port_imports.py                    summary per SDK namespace
    tools/port_imports.py os audio           missing functions of nn::os and nn::audio
    tools/port_imports.py --all              every missing function
    tools/port_imports.py --report out.md    full report as Markdown (keep it under build/)
    tools/port_imports.py --imports list.txt imports from a text file (one mangled name per line)
                                             instead of orig/main.nso
    tools/port_imports.py --from-decomp      the SDK functions the decompiled code calls (compiles
                                             src/ to LLVM IR; no game data needed, works in CI)

The comparison uses mangled names, so a function the port has under a different signature shows up
as "signature differs" (the mangled name encodes the parameter types).

What the port defines comes from port/symbols.txt. Regenerate it after changing port/ (needs nm or
llvm-nm; a MinGW build on Windows works too, its names are converted). Use a build without
optimization (no CMAKE_BUILD_TYPE), which keeps the inline functions. Weak symbols (inline functions,
nm type W/V) are marked ` weak`: --check-symbols accepts an optimized build that inlined them away,
so the test passes in every configuration, but a strong symbol must match in both directions:

    tools/port_imports.py --update-symbols build/port/libmp4port.a
"""
import argparse
import os
import re
import shutil
import subprocess
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
SYMBOLS = os.path.join(ROOT, 'port', 'symbols.txt')

# libc / libc++ / compiler runtime: the host toolchain provides these
HOST_PREFIXES = ('_ZNSt', '_ZNKSt', '_ZSt', '_ZdlPv', '_ZdaPv', '_Znwm', '_Znam', '_ZTV', '_ZTI', '_ZTS', '__cxa_',
                 '__gxx_', '_Unwind_', '__aeabi', '__stack_chk', '__dso_handle')


# ---- mangled names ---------------------------------------------------------------------------------

def _source_name(s, i):
    m = re.match(r'\d+', s[i:])
    if not m:
        return None, i
    n = int(m.group(0))
    i += len(m.group(0))
    return s[i:i + n], i + n


def _skip_template_args(s, i):
    """i points at 'I'; returns the index after the matching 'E' (counts nested I/E pairs only roughly)."""
    depth = 0
    while i < len(s):
        c = s[i]
        if c.isdigit():
            _, i = _source_name(s, i)
            continue
        if c in 'IN':
            depth += 1
        elif c == 'E':
            depth -= 1
            if depth == 0:
                return i + 1
        i += 1
    return i


def qualified_name(mangled):
    """'_ZN2nn2os9LockMutexEPNS0_9MutexTypeE' -> 'nn::os::LockMutex' (None for non-C++ names)."""
    if not mangled.startswith('_Z'):
        return None
    s, i = mangled, 2
    if s.startswith('_ZN', 0):
        i = 3
        while i < len(s) and s[i] in 'KVrRO':  # cv / ref qualifiers of member functions
            i += 1
        parts = []
        while i < len(s) and s[i] != 'E':
            c = s[i]
            if c.isdigit():
                name, i = _source_name(s, i)
                parts.append(name)
            elif c == 'I':
                i = _skip_template_args(s, i)
                if parts:
                    parts[-1] += '<>'
            elif c in 'CD' and i + 1 < len(s) and s[i + 1] in '0123456':
                cls = parts[-1].rstrip('<>') if parts else '?'
                parts.append(('~' if c == 'D' else '') + cls)
                i += 2
            elif c == 'S':  # substitution (St = std::, S_/S0_ = earlier component)
                j = s.find('_', i)
                i = (i + 2) if s[i + 1] == 't' else (j + 1 if j >= 0 else len(s))
                parts.append('std' if s[i - 1] == 't' else '?')
            else:
                i += 1
        return '::'.join(parts)
    name, _ = _source_name(s, 2)
    return name


def demangler():
    """Returns a function mangled -> readable, using llvm-cxxfilt / c++filt when available."""
    tool = None
    for cand in ('llvm-cxxfilt', 'c++filt'):
        tool = shutil.which(cand)
        if tool:
            break
    if not tool:
        for root, _dirs, files in os.walk(os.path.join(ROOT, 'toolchains')):
            for f in files:
                if f.lower() in ('llvm-cxxfilt', 'llvm-cxxfilt.exe'):
                    tool = os.path.join(root, f)
                    break
            if tool:
                break
    cache = {}

    def run(names):
        if not tool or not names:
            return
        try:
            out = subprocess.run([tool], input='\n'.join(names), capture_output=True, text=True, timeout=60).stdout
        except (OSError, subprocess.SubprocessError):
            return
        for n, d in zip(names, out.splitlines()):
            cache[n] = d

    def demangle(name):
        return cache.get(name, name)

    demangle.prefetch = run
    return demangle


# ---- inputs ----------------------------------------------------------------------------------------

def load_imports(path):
    if path:
        with open(path, encoding='utf-8') as f:
            return sorted({line.strip() for line in f if line.strip() and not line.startswith('#')})
    from common import open_orig  # noqa: E402 (needs orig/main.nso and lz4)
    return open_orig().imports


def decomp_imports():
    """SDK symbols the decompiled sources declare and use: compiles every file that mentions nn:: or
    nvn to LLVM IR and collects the `declare`d nn::/nvn functions."""
    import concurrent.futures
    from build import file_flags, find_clang, flags  # noqa: E402

    clang = find_clang()
    base = flags()
    srcs = []
    for root, _dirs, files in os.walk(os.path.join(ROOT, 'src')):
        for f in files:
            if f.endswith('.cpp'):
                path = os.path.join(root, f)
                with open(path, encoding='utf-8', errors='ignore') as fh:
                    text = fh.read()
                if 'nn::' in text or 'nvn' in text or 'nv::' in text or 'movie::' in text:
                    srcs.append(path)
    # functions: `declare ... @name(`, variables: `@name = external global`
    pattern = re.compile(r'^(?:declare\b[^@]*@"?((?:_ZN2nn|_ZNK2nn|_ZN2nv|_ZN5movie|_ZNK5movie|nvn)[\w$.]*)|'
                         r'@"?((?:_ZN2nn|_ZNK2nn|_ZN2nv|_ZN5movie|_ZNK5movie|nvn)[\w$.]*)"? = external\b)', re.M)

    def one(src):
        cmd = [clang] + base + file_flags(src) + ['-S', '-emit-llvm', '-o', '-', src]
        r = subprocess.run(cmd, capture_output=True, text=True)
        if r.returncode != 0:
            return src, None
        return src, {a or b for a, b in pattern.findall(r.stdout)}

    names, failed = set(), []
    with concurrent.futures.ThreadPoolExecutor(max_workers=os.cpu_count() or 4) as ex:
        for src, found in ex.map(one, srcs):
            if found is None:
                failed.append(os.path.relpath(src, ROOT))
            else:
                names |= found
    print(f'{len(srcs)} source files with SDK calls' + (f', {len(failed)} did not compile: {", ".join(failed)}' if failed else ''))
    return sorted(names)


def load_port_symbols():
    if not os.path.isfile(SYMBOLS):
        raise SystemExit('port/symbols.txt missing: run  tools/port_imports.py --update-symbols <libmp4port.a>')
    return set(load_port_symbol_kinds())


def load_port_symbol_kinds():
    """{name: weak} from port/symbols.txt (a line is `name` or `name weak`)."""
    if not os.path.isfile(SYMBOLS):
        raise SystemExit('port/symbols.txt missing: run  tools/port_imports.py --update-symbols <libmp4port.a>')
    kinds = {}
    with open(SYMBOLS, encoding='utf-8') as f:
        for line in f:
            parts = line.split()
            if parts and not line.startswith('#'):
                kinds[parts[0]] = len(parts) > 1 and parts[1] == 'weak'
    return kinds


def lp64_name(name):
    """The mangled name of a MinGW build as the console and Linux have it: there the 64 bit integers are
    unsigned long / long (m, l), on Windows, where long has 32 bits, unsigned long long / long long (y, x)."""
    if not name.startswith('_Z'):
        return name
    swap = {'y': 'm', 'x': 'l'}
    out, i = '_Z', 2
    while i < len(name):
        c = name[i]
        if c.isdigit():  # <length><identifier>
            _, end = _source_name(name, i)
            out += name[i:end]
        elif c == 'L' and name[i + 1].islower():  # literal L<type><value>E
            end = name.index('E', i) + 1
            out += 'L' + swap.get(name[i + 1], name[i + 1]) + name[i + 2:end]
        elif c in 'ST' and (m := re.match(r'[ST][0-9A-Z]*_', name[i:])):  # substitution
            end = i + m.end()
            out += m.group()
        elif c in 'CDS' and name[i + 1:i + 2] and (c != 'S' or name[i + 1] in 'tabsiod'):  # C1, D1, St
            end = i + 2
            out += name[i:end]
        else:
            end = i + 1
            out += swap.get(c, c)
        i = end
    # the only function with a va_list, which is char* on Windows
    return '_ZN2nn4util9VSNPrintfEPcmPKcP13__va_list_tag' if out == '_ZN2nn4util9VSNPrintfEPcmPKcS1_' else out


# movie:: implementation classes in port/src/movie (their inline members are weak symbols that change
# with the backend FFmpeg or none)
PORT_INTERNAL = re.compile(r'^_Z(?:N|NK|TVN|TIN|TSN)5movie(?:4host|11DecoderImpl|13ExtractorImpl|11NnMediaData)')


def library_symbols(library):
    return set(library_symbol_kinds(library))


def library_symbol_kinds(library):
    """{name: weak} of the SDK surface the library defines; weak = only weak definitions (inline functions)."""
    nm = shutil.which('llvm-nm') or shutil.which('nm') or shutil.which('x86_64-w64-mingw32-nm')
    if not nm:
        raise SystemExit('nm / llvm-nm not found')
    out = subprocess.run([nm, '--defined-only', '--extern-only', library], capture_output=True, text=True,
                         check=True).stdout
    names = {}
    for raw in out.splitlines():
        raw = raw.strip()
        if not raw or raw.endswith(':'):
            continue
        fields = raw.split()
        if len(fields) < 2:
            continue
        line, kind = fields[-1], fields[-2]  # [address] type name
        weak = kind in 'WwVv'

        # SDK surface only: nn::, nv:: (graphics driver setup) and movie:: symbols and the NVN C entry points
        if line.startswith(('_ZN2nn', '_ZNK2nn', '_ZTVN2nn', '_ZN2nv', '_ZN5movie', '_ZNK5movie', '_ZTVN5movie')) \
                or line.startswith('nvn'):
            if PORT_INTERNAL.search(line):  # the port's own helpers (pimpl classes, media backend)
                continue
            name = lp64_name(line) if os.name == 'nt' else line
            names[name] = names.get(name, True) and weak  # one strong definition makes it strong
    return names


def update_symbols(library):
    names = library_symbol_kinds(library)
    with open(SYMBOLS, 'w', encoding='utf-8', newline='\n') as f:
        f.write('# SDK symbols defined by the port (generated by tools/port_imports.py --update-symbols from a build\n')
        f.write('# without CMAKE_BUILD_TYPE). `weak`: inline functions, which an optimized build may not emit.\n')
        for n in sorted(names):
            f.write(n + (' weak' if names[n] else '') + '\n')
    print(f'{len(names)} symbols ({sum(names.values())} weak) -> {os.path.relpath(SYMBOLS, ROOT)}')


def check_symbols(library):
    """Problems between port/symbols.txt and the library (empty: current). Weak symbols of the file may be
    missing from the library (inlined away by optimization); everything else must match."""
    have, want = load_port_symbol_kinds(), library_symbol_kinds(library)
    problems = []
    for n in sorted(set(want) - set(have)):
        problems.append('not in port/symbols.txt: ' + n)
    for n in sorted(set(have) - set(want)):
        if not have[n]:
            problems.append('no longer defined: ' + n)
    for n in sorted(set(have) & set(want)):
        if want[n] != have[n] and not want[n]:  # weak in the file, strong now (a weak one stays allowed:
            problems.append('now a strong definition: ' + n)  # an optimized build can drop the strong copy)
    return problems


# ---- classification --------------------------------------------------------------------------------

def category(name):
    """('nn', 'os') for nn::os::..., ('nvn', '') for NVN, ('host', '') for libc/libc++, ('other', '')."""
    q = qualified_name(name)
    if q and q.startswith('nn::'):
        parts = q.split('::')
        return 'nn', parts[1] if len(parts) > 2 else ''
    if name.startswith('nvn'):
        return 'nvn', ''
    if name.startswith(HOST_PREFIXES) or (q and q.startswith('std::')):
        return 'host', ''
    if not name.startswith('_Z'):
        return 'host', ''  # C functions: memcpy, malloc, ...
    return 'other', ''


def compare(imports, port):
    port_bases = {}
    for p in port:
        q = qualified_name(p)
        if q:
            port_bases.setdefault(q, set()).add(p)
    rows = []  # (group, name, status)
    for name in imports:
        cat, ns = category(name)
        group = f'nn::{ns}' if cat == 'nn' else cat
        if name in port:
            status = 'ok'
        elif cat == 'host':
            status = 'host'
        elif qualified_name(name) in port_bases:
            status = 'signature'
        else:
            status = 'missing'
        rows.append((group, name, status))
    return rows, port_bases


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('namespaces', nargs='*', help='list missing functions of these namespaces (os, audio, nvn, ...)')
    ap.add_argument('--imports', help='text file with one import per line instead of orig/main.nso')
    ap.add_argument('--from-decomp', action='store_true', help='use the SDK calls of the decompiled sources')
    ap.add_argument('--all', action='store_true', help='list every missing function')
    ap.add_argument('--report', help='write a full Markdown report')
    ap.add_argument('--update-symbols', metavar='LIB', help='regenerate port/symbols.txt from the built library')
    ap.add_argument('--check-symbols', metavar='LIB', help='fail when port/symbols.txt does not match the library')
    args = ap.parse_args()

    if args.update_symbols:
        update_symbols(args.update_symbols)
        return
    if args.check_symbols:
        problems = check_symbols(args.check_symbols)
        if problems:
            for p in problems[:40]:
                print(p)
            raise SystemExit('port/symbols.txt is out of date: run  tools/port_imports.py --update-symbols <libmp4port.a of a'
                             ' build without CMAKE_BUILD_TYPE>')
        print(f'port/symbols.txt is current ({len(load_port_symbol_kinds())} symbols)')
        return

    imports = decomp_imports() if args.from_decomp else load_imports(args.imports)
    port = load_port_symbols()
    rows, port_bases = compare(imports, port)
    demangle = demangler()
    demangle.prefetch([n for _, n, s in rows if s in ('missing', 'signature')] +
                      [p for _, n, s in rows if s == 'signature' for p in port_bases.get(qualified_name(n), ())])

    groups = {}
    for group, name, status in rows:
        groups.setdefault(group, {'ok': [], 'signature': [], 'missing': [], 'host': []})[status].append(name)

    order = sorted(groups, key=lambda g: (g in ('host', 'other'), g))
    total = {k: sum(len(g[k]) for g in groups.values()) for k in ('ok', 'signature', 'missing', 'host')}
    sdk = total['ok'] + total['signature'] + total['missing']
    print(f'{len(imports)} imports: {sdk} SDK, {total["host"]} host runtime (libc/libc++)')
    print(f'port covers {total["ok"]}/{sdk} SDK imports, {total["signature"]} with a different signature, '
          f'{total["missing"]} missing\n')
    print(f'{"group":<22}{"ok":>5}{"sig":>5}{"miss":>6}')
    for g in order:
        if g == 'host':
            continue
        c = groups[g]
        print(f'{g:<22}{len(c["ok"]):>5}{len(c["signature"]):>5}{len(c["missing"]):>6}')

    wanted = set(args.namespaces)
    for g in order:
        if g == 'host':
            continue
        short = g.split('::')[-1]
        if not (args.all or short in wanted or g in wanted):
            continue
        c = groups[g]
        if not c['missing'] and not c['signature']:
            continue
        print(f'\n{g}:')
        for n in c['signature']:
            have = ', '.join(demangle(p) for p in sorted(port_bases.get(qualified_name(n), ())))
            print(f'  signature  {demangle(n)}\n             port has: {have}')
        for n in c['missing']:
            print(f'  missing    {demangle(n)}')

    if args.report:
        with open(args.report, 'w', encoding='utf-8') as f:
            f.write('# SDK imports vs. port\n\n')
            f.write(f'{len(imports)} imports, {sdk} SDK: {total["ok"]} ok, {total["signature"]} signature differs, '
                    f'{total["missing"]} missing; {total["host"]} host runtime.\n\n')
            f.write('| group | ok | signature | missing |\n|---|---|---|---|\n')
            for g in order:
                if g != 'host':
                    c = groups[g]
                    f.write(f'| {g} | {len(c["ok"])} | {len(c["signature"])} | {len(c["missing"])} |\n')
            for g in order:
                c = groups[g]
                f.write(f'\n## {g}\n\n')
                for status in ('missing', 'signature', 'ok', 'host'):
                    for n in c[status]:
                        f.write(f'- {status}: `{demangle(n)}`\n')
        print(f'\nreport: {args.report}')


if __name__ == '__main__':
    main()
