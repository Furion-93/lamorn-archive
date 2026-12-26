"""Copy function names from the source into data/functions.csv.

    .venv\\Scripts\\python tools\\sync_names.py            show what would change
    .venv\\Scripts\\python tools\\sync_names.py --write

A declaration or definition followed by an address comment, e.g.

    void SetFocus(int id);                                   // 0x7100961FE0
    MainLoop::~MainLoop();                                   // 0x710097CEB4

names that address. The mangled name is taken from the compiled objects (build/obj): every symbol
whose demangled name contains '<Name>(' (with its class qualifier, if the declaration is inside a
class) is a candidate; the address only gets a name if exactly one candidate fits. Names already in
the csv are only replaced with --force.
"""
import argparse
import os
import re
import subprocess
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from common import BASE, ROOT, load_functions, save_functions  # noqa: E402
import build as builder  # noqa: E402

DECL = re.compile(r'([~\w:]+)\s*\([^;{]*\)[^;{]*[;{].*//\s*(?:dtor\s+|ctor\s+)?0x(71[0-9A-Fa-f]{8})')
CLASS = re.compile(r'^\s*(?:class|struct)\s+(\w+)\b[^;]*$')


def tool(name):
    """an LLVM tool: next to the compiler, in any toolchains/llvm-*, on PATH or in the LLVM install"""
    import glob
    import shutil
    dirs = [os.path.dirname(builder.find_clang())]
    dirs += sorted(glob.glob(os.path.join(ROOT, 'toolchains', 'llvm-*', 'bin')), reverse=True)
    for d in dirs:
        cand = os.path.join(d, name + ('.exe' if os.name == 'nt' else ''))
        if os.path.isfile(cand):
            return cand
    found = shutil.which(name)
    if found:
        return found
    cand = os.path.join(os.environ.get('ProgramFiles', r'C:\Program Files'), 'LLVM', 'bin', name + '.exe')
    if os.path.isfile(cand):
        return cand
    raise SystemExit('%s not found: run tools/fetch_llvm.py (it unpacks the LLVM tools too)' % name)


def object_symbols():
    """mangled names of all symbols (defined + undefined) in build/obj"""
    nm = tool('llvm-nm')
    out = set()
    objs = list(builder.objects())
    for k in range(0, len(objs), 200):  # one process for many objects ("file:" lines are filtered below)
        out.update(subprocess.run([nm, '-j', *objs[k:k + 200]], capture_output=True, text=True).stdout.split())
    return sorted(n for n in out if n.startswith('_Z') or n.isidentifier())


def demangle(names):
    filt = tool('llvm-cxxfilt')
    res = subprocess.run([filt], input='\n'.join(names), capture_output=True, text=True).stdout.splitlines()
    return dict(zip(names, res))


def source_decls():
    """-> [(qualified name, address, file:line)]"""
    out = []
    for top in ('src', 'include'):
        for dp, _dn, fn in os.walk(os.path.join(ROOT, top)):
            for f in fn:
                if not f.endswith(('.cpp', '.h', '.c')):
                    continue
                path = os.path.join(dp, f)
                cls = []  # (class name, brace depth when it opened)
                depth = 0
                for i, line in enumerate(open(path, encoding='utf-8', errors='replace'), 1):
                    mc = CLASS.match(line)
                    if mc and '{' in line:
                        cls.append((mc.group(1), depth))
                    m = DECL.search(line) if '0x71' in line else None
                    if m:
                        name = m.group(1)
                        if '::' not in name and cls and depth > cls[-1][1]:
                            name = cls[-1][0] + '::' + name
                        out.append((name, int(m.group(2), 16), '%s:%d' % (os.path.relpath(path, ROOT), i)))
                    depth += line.count('{') - line.count('}')
                    while cls and depth <= cls[-1][1] and '}' in line:
                        cls.pop()
    return out


def by_base(dem):
    """{last name component: [(mangled, demangled name without the parameters)]}, for candidates()"""
    out = {}
    for mangled, d in dem.items():
        head = d.split('(')[0]
        out.setdefault(head.split('::')[-1], []).append((mangled, head))
    return out


def candidates(qname, index):
    base = qname.split('::')[-1]
    ctor_dtor = base.startswith('~') or (len(qname.split('::')) > 1 and qname.split('::')[-2] == base)
    out = []
    for mangled, head in index.get(base, ()):
        if head == qname or head.endswith('::' + qname) or (head == qname.split('::')[-1] and '::' not in qname):
            # constructors/destructors: prefer the complete-object variant (C1/D1)
            if ctor_dtor and not re.search(r'(C1|D1)E', mangled):
                continue
            out.append(mangled)
    return out


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('--write', action='store_true')
    ap.add_argument('--force', action='store_true', help='also replace names that are already set')
    a = ap.parse_args()
    if not builder.build(verbose=False):
        raise SystemExit('build failed')
    index = by_base(demangle(object_symbols()))
    funcs = load_functions()
    by_addr = {f.addr: f for f in funcs}
    changed = 0
    for qname, addr, where in source_decls():
        f = by_addr.get(addr)
        if f is None:
            print('%s: 0x%X is not a function start in functions.csv (%s)' % (where, addr, qname))
            continue
        c = sorted(set(candidates(qname, index)))
        if len(c) != 1:
            if f.name and not re.match(r'^Fn_71[0-9A-F]{8}$', f.name):
                continue
            print('%s: %s -> %d candidates %s' % (where, qname, len(c), c[:4]))
            continue
        placeholder = bool(re.match(r'^Fn_71[0-9A-F]{8}$', f.name or ''))  # from gen_trivial.py
        if f.name == c[0] or (f.name and not placeholder and not a.force):
            if f.name != c[0]:
                print('%s: 0x%X is %s in the csv, source says %s (use --force)' % (where, addr, f.name, c[0]))
            continue
        print('0x%X  %s -> %s' % (addr, f.name or '-', c[0]))
        f.name = c[0]
        changed += 1
    if a.write and changed:
        save_functions(funcs)
        print('%d names written' % changed)
    elif changed:
        print('%d names would change (--write)' % changed)


if __name__ == '__main__':
    main()
