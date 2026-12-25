"""Compare compiled functions with the original main.

    .venv\\Scripts\\python tools\\check.py                 build, check every function defined in src/
    .venv\\Scripts\\python tools\\check.py <name|addr>     only this one, with a side-by-side diff
    .venv\\Scripts\\python tools\\check.py --write         also update the Status column (O / m)
    .venv\\Scripts\\python tools\\check.py <name> --brief  only the differing lines (3 lines around them)
    .venv\\Scripts\\python tools\\check.py <name> --watch  rebuild and compare again on every save
    .venv\\Scripts\\python tools\\check.py --classify      group the differences of all mismatching functions
                                                    (tools/classify.py: categories, most common patterns)

Parsed objects are cached in build/check_cache/; only changed objects are parsed again.

A function is found by its (mangled) symbol name: the Name column in data/functions.csv must be the
name the compiler emits. Words that carry a relocation in the object are compared without their
address bits; call targets are compared by name when the original target already has one. When everything
else matches, the data addresses are compared too (data_issues): a symbol with a known address (g_<address>,
functions.csv, an address comment in include/ or src/), string literals and constants. A wrong global, a
swapped vtable or another string is a mismatch.
"""
import argparse
import os
import pickle
import re
import struct
import time
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from common import BASE, BUILD, Const, find_function, load_functions, open_orig, save_functions  # noqa: E402
import build as builder  # noqa: E402
from disasm import disasm_bytes  # noqa: E402

from elftools.elf.elffile import ELFFile  # noqa: E402
from elftools.elf.relocation import RelocationSection  # noqa: E402
from elftools.elf.sections import SymbolTableSection  # noqa: E402

# relocation type -> bits of the instruction word that hold the address
RELOC_MASK = {
    282: 0x03FFFFFF, 283: 0x03FFFFFF,        # JUMP26, CALL26
    280: 0x00FFFFE0, 279: 0x0007FFE0,        # CONDBR19, TSTBR14
    274: 0x60FFFFE0, 275: 0x60FFFFE0,        # ADR_PREL_LO21, ADR_PREL_PG_HI21
    311: 0x60FFFFE0,                         # ADR_GOT_PAGE
    277: 0x003FFC00, 278: 0x003FFC00, 284: 0x003FFC00, 285: 0x003FFC00,
    286: 0x003FFC00, 299: 0x003FFC00, 312: 0x003FFC00,   # *_LO12 / LD64_GOT_LO12_NC
}


class ObjFunc:
    def __init__(self, name, code, relocs, path):
        self.name, self.code, self.relocs, self.path = name, code, relocs, path


CACHE_DIR = os.path.join(BUILD, 'check_cache')
CACHE_VERSION = 3  # change it when parse_object() returns something else


SHF_MERGE, SHF_STRINGS = 0x10, 0x20


def _constant(data, off, sec):
    """the string (with its NUL) or constant at `off` of a merged section"""
    if not 0 <= off < len(data):
        return None
    if sec['sh_flags'] & SHF_STRINGS:
        return data[off:data.index(b'\0', off) + 1] if sec['sh_entsize'] == 1 else None
    return data[off:off + sec['sh_entsize']]


def parse_object(path):
    """-> [(name, code, relocs, section index, start)] for every defined function in one object"""
    out = []
    merged = {}  # section index -> contents
    with open(path, 'rb') as fh:
        elf = ELFFile(fh)
        symtab = next(s for s in elf.iter_sections() if isinstance(s, SymbolTableSection))
        syms = list(symtab.iter_symbols())
        rel_for = {}
        for sec in elf.iter_sections():
            if isinstance(sec, RelocationSection):
                rel_for[sec['sh_info']] = sec
        for sym in syms:
            if sym['st_info']['type'] != 'STT_FUNC' or sym['st_shndx'] in ('SHN_UNDEF', 'SHN_ABS'):
                continue
            sec = elf.get_section(sym['st_shndx'])
            start, size = sym['st_value'], sym['st_size']
            code = sec.data()[start:start + size]
            relocs = {}
            rs = rel_for.get(sym['st_shndx'])
            if rs is not None:
                for r in rs.iter_relocations():
                    o = r['r_offset'] - start
                    if 0 <= o < size:
                        t = syms[r['r_info_sym']]
                        tname = t.name
                        if t['st_info']['type'] == 'STT_SECTION':
                            ts = elf.get_section(t['st_shndx'])
                            tname = ts.name
                            if ts['sh_flags'] & SHF_MERGE:
                                if t['st_shndx'] not in merged:
                                    merged[t['st_shndx']] = ts.data()
                                tname = Const(tname)
                                tname.data = _constant(merged[t['st_shndx']], r['r_addend'], ts)
                        relocs[o] = (r['r_info_type'], tname, r['r_addend'])
            out.append((sym.name, code, relocs, sym['st_shndx'], start))
    return out


def _cache_path(path):
    rel = os.path.relpath(path, builder.OBJ).replace(os.sep, '__').replace('/', '__')
    return os.path.join(CACHE_DIR, rel + '.pickle')


def _parse_cached(path):
    """parse_object() through a pickle next to build/, keyed by the object's mtime and size"""
    st = os.stat(path)
    key = (st.st_mtime_ns, st.st_size, CACHE_VERSION)
    cp = _cache_path(path)
    try:
        with open(cp, 'rb') as f:
            k, funcs = pickle.load(f)
        if k == key:
            return funcs
    except (OSError, EOFError, pickle.UnpicklingError, ValueError, ImportError, AttributeError):
        pass
    funcs = parse_object(path)
    os.makedirs(CACHE_DIR, exist_ok=True)
    tmp = cp + '.%d.tmp' % os.getpid()
    with open(tmp, 'wb') as f:
        pickle.dump((key, funcs), f, protocol=pickle.HIGHEST_PROTOCOL)
    os.replace(tmp, cp)
    return funcs


def load_objects(only=None):
    """{symbol name: ObjFunc} for every defined function in build/obj. Parsed objects are cached in
    build/check_cache/ (only changed objects are parsed again, in parallel). With `only` (a symbol name),
    the result may hold just the object that defines it, found through the symbol index of the cache.
    A hand-written function wins over the copy that src/lifted has until the next lift_equal run."""
    lifted = os.path.join(builder.OBJ, 'lifted') + os.sep
    paths = sorted(builder.objects(), key=lambda p: not p.startswith(lifted))  # the last definition counts
    if only is not None:
        index = _load_index()
        p = index.get(only)
        if p is not None and os.path.isfile(p):
            paths = [p]
    stale = []
    for p in paths:
        cp = _cache_path(p)
        try:
            if os.path.getmtime(cp) < os.path.getmtime(p):
                stale.append(p)
        except OSError:
            stale.append(p)
    if len(stale) > 4:
        from concurrent.futures import ProcessPoolExecutor
        with ProcessPoolExecutor() as pool:
            list(pool.map(_parse_cached, stale, chunksize=4))
    out = {}
    for path in paths:
        for name, code, relocs, shndx, start in _parse_cached(path):
            of = ObjFunc(name, code, relocs, path)
            of.loc = (path, shndx, start)
            out[name] = of
    if len(paths) > 1:
        _save_index({n: of.path for n, of in out.items()})
    elif only is not None and only not in out:
        return load_objects()  # the index is out of date (function moved to another file)
    return out


def _index_path():
    return os.path.join(CACHE_DIR, 'symbols.pickle')


def _load_index():
    try:
        with open(_index_path(), 'rb') as f:
            return pickle.load(f)
    except (OSError, EOFError, pickle.UnpicklingError, ValueError):
        return {}


def _save_index(index):
    os.makedirs(CACHE_DIR, exist_ok=True)
    tmp = _index_path() + '.%d.tmp' % os.getpid()
    with open(tmp, 'wb') as f:
        pickle.dump(index, f, protocol=pickle.HIGHEST_PROTOCOL)
    os.replace(tmp, _index_path())


def bl_target(word, addr):
    imm = word & 0x03FFFFFF
    if imm & 0x02000000:
        imm -= 0x04000000
    return addr + imm * 4


class Addresses:
    """what the original says about data addresses (link.py), built once when the first function matches"""
    _last = None

    def __init__(self, m):
        import dupes
        import link
        self.link, self.m = link, m
        self.orig = link.Orig(m, load_functions(), *link.source_addresses())
        self.twin = dupes.load_dupes()

    @classmethod
    def of(cls, m):
        if cls._last is None or cls._last.m is not m:
            cls._last = cls(m)
        return cls._last

    def function(self, a):
        """a thunk (a lone branch) and an exact duplicate stand for the same function"""
        for _ in range(4):
            a = self.twin.get(a, a)
            if not self.m.text.off <= a - BASE < self.m.text.end - 3:
                break
            w = struct.unpack_from('<I', self.orig.image, a - BASE)[0]
            if w & 0xFC000000 != 0x14000000:
                break
            a = bl_target(w, a)
        return a


def data_issues(fn, of, m):
    """-> [(offset, problem)] for data addresses (adrp + add / ldr, GOT loads) that differ from the
    original's. The code must match apart from the relocated fields. Symbols without a known address and
    unnamed tables are not checked."""
    ad = Addresses.of(m)
    off = fn.addr - BASE
    orig = ad.orig.image[off:off + fn.size]
    relocs, targets, first = [], [], {}
    skip = set()
    for o in sorted(of.relocs):
        typ, target, add = of.relocs[o]
        if typ in (282, 283) or o in skip:
            continue  # calls are compared by name
        first.setdefault((target, add), o)
        if typ in (275, 311) and struct.unpack_from('<I', orig, o)[0] == 0xD503201F:
            w = struct.unpack_from('<I', orig, o + 4)[0]  # relaxed to nop + adr
            imm = (w >> 5 & 0x7FFFF) << 2 | (w >> 29 & 3)
            targets.append((fn.addr + o + 4 + (imm ^ 0x100000) - 0x100000, target, add))
            skip.add(o + 4)
            continue
        relocs.append((o, typ, target, add))
    out = {}
    for x, target, add in targets + ad.link.reloc_targets(relocs, orig, fn.addr, ad.orig.slot_value):
        if isinstance(target, Const):
            if target.data is not None and ad.orig.image[x - BASE:x - BASE + len(target.data)] != target.data:
                out[first[target, add]] = 'constant %r, the original has another one at 0x%X' % (target.data[:40], x)
            continue
        a = ad.orig.lookup(target)
        if a is None or a + add == x or (add == 0 and ad.function(a) == ad.function(x)):
            continue
        out[first[target, add]] = 'address of %s%s = 0x%X, original 0x%X' % (
            target, ' + 0x%X' % add if add else '', a + add, x)
    return sorted(out.items())


def compare(fn, of, m, names):
    """-> list of (offset, problem) ; empty = match"""
    orig = bytes(m.image[fn.addr - BASE:fn.addr - BASE + fn.size])
    issues = []
    if len(of.code) != len(orig):
        issues.append((None, 'size 0x%X, original 0x%X' % (len(of.code), len(orig))))
    relaxed = set()
    for o in range(0, min(len(of.code), len(orig)) - 3, 4):
        if o in relaxed:
            continue
        a = struct.unpack_from('<I', of.code, o)[0]
        b = struct.unpack_from('<I', orig, o)[0]
        r = of.relocs.get(o)
        # adrp+add in the object, relaxed by the linker to nop+adr (target within 1 MB)
        if (r is not None and r[0] == 275 and b == 0xD503201F and o + 4 < min(len(of.code), len(orig))
                and (of.relocs.get(o + 4) or (0,))[0] == 277):
            a2 = struct.unpack_from('<I', of.code, o + 4)[0]
            b2 = struct.unpack_from('<I', orig, o + 4)[0]
            if (b2 & 0x9F000000) == 0x10000000 and (a2 & 0x1F) == (b2 & 0x1F) == (a & 0x1F):
                relaxed.add(o + 4)
                continue
        if r is None:
            if a != b:
                issues.append((o, 'instruction differs'))
            continue
        typ, target, _add = r
        mask = RELOC_MASK.get(typ, 0xFFFFFFFF)
        if typ == 312 and (b & 0xFFC00000) == 0x91000000 and (a & 0x3FF) == (b & 0x3FF):
            continue  # GOT load in the object, relaxed to adrp+add by the linker
        # adjacent GOT adrp+ldr pair that the linker relaxed to nop+adr (target within 1 MB)
        if typ == 311 and b == 0xD503201F:
            nxt = of.relocs.get(o + 4)
            if nxt is not None and nxt[0] == 312 and o + 8 <= len(orig):
                b2 = struct.unpack_from('<I', orig, o + 4)[0]
                a2 = struct.unpack_from('<I', of.code, o + 4)[0]
                if (b2 & 0x9F000000) == 0x10000000 and (b2 & 0x1F) == (a2 & 0x1F) == (a & 0x1F):
                    continue
        if typ == 312 and (b & 0x9F000000) == 0x10000000 and o >= 4:
            prev = of.relocs.get(o - 4)
            if prev is not None and prev[0] == 311 and struct.unpack_from('<I', orig, o - 4)[0] == 0xD503201F \
                    and (a & 0x1F) == (b & 0x1F):
                continue
        if (a & ~mask) != (b & ~mask):
            issues.append((o, 'instruction differs (relocated %s)' % target))
        elif typ in (282, 283):
            dest = bl_target(b, fn.addr + o)
            tn = names.get(dest)
            # a placeholder Fn_<address> (src/auto, src/shapes; fn_ in hand-written code) still means that address after the
            # function got its real name
            placeholder = re.match(r'^[Ff]n_([0-9A-Fa-f]{10})$', target)
            if placeholder and int(placeholder.group(1), 16) == dest:
                continue
            # base and complete constructor / destructor are one function (C2 = C1, D2 = D1 without virtual
            # bases): clang calls either, the original's address carries one of the two names
            if tn and tn != target and (_ctor_variant(target) is None or _ctor_variant(target) != _ctor_variant(tn)
                                        or target in _known_names(names)):
                issues.append((o, 'calls %s, original calls %s' % (target, tn)))
    return issues or data_issues(fn, of, m)


_KNOWN = {}


def _ctor_variant(name):
    """the symbol with C1/C2 (D1/D2) folded into one, None when it has neither"""
    folded, n = re.subn(r'([CD])[12]E', r'\g<1>1E', name, count=1)
    return folded if n else None


def _known_names(names):
    """-> the set of names with an address (cached per names dict)"""
    k = _KNOWN.get(id(names))
    if k is None:
        k = _KNOWN[id(names)] = set(names.values())
    return k


def show_diff(fn, of, m, issues, context=None):
    """side-by-side listing; with `context`, only the differing lines and that many lines around them"""
    orig = bytes(m.image[fn.addr - BASE:fn.addr - BASE + fn.size])
    left = disasm_bytes(of.code, 0)
    right = disasm_bytes(orig, 0)
    bad = {o for o, _ in issues if o is not None}
    n = max(len(left), len(right))
    if context is None:
        rows = range(n)
    else:
        if len(left) != len(right):  # a size difference counts as a difference from the shorter end on
            bad |= {i * 4 for i in range(min(len(left), len(right)), n)}
        keep = set()
        for o in bad:
            keep.update(range(max(0, o // 4 - context), min(n, o // 4 + context + 1)))
        rows = sorted(keep)
    print('%-50s | %s' % ('compiled (%s)' % os.path.basename(of.path), 'original 0x%010X' % fn.addr))
    prev = -1
    for i in rows:
        if context is not None and i != prev + 1:
            print('  ....')
        prev = i
        lt = left[i][2] if i < len(left) else ''
        rt = right[i][2] if i < len(right) else ''
        o = i * 4
        mark = '!' if o in bad else ' '
        if o in of.relocs:
            lt += '  <%s>' % of.relocs[o][1]
        print('%s %04X  %-44s | %s' % (mark, o, lt[:44], rt))


def call_list(fn, of, m, names):
    """-> (compiled, original) lists of called function names in code order"""
    mine = [of.relocs[o][1] for o in sorted(of.relocs) if of.relocs[o][0] in (282, 283)
            and (struct.unpack_from('<I', of.code, o)[0] & 0x7C000000) == 0x14000000]
    orig = []
    code = bytes(m.image[fn.addr - BASE:fn.addr - BASE + fn.size])
    for o in range(0, len(code), 4):
        w = struct.unpack_from('<I', code, o)[0]
        if (w & 0x7C000000) == 0x14000000:
            t = bl_target(w, fn.addr + o)
            if not (fn.addr <= t < fn.addr + fn.size):  # skip branches inside the function
                orig.append(names.get(t, 'fn_%010X' % t))
    return mine, orig


def show_calls(fn, of, m, names):
    import difflib
    mine, orig = call_list(fn, of, m, names)
    sm = difflib.SequenceMatcher(a=orig, b=mine, autojunk=False)
    print('%-58s | %s' % ('original', 'compiled'))
    for op, i1, i2, j1, j2 in sm.get_opcodes():
        for k in range(max(i2 - i1, j2 - j1)):
            l = orig[i1 + k] if i1 + k < i2 else ''
            r = mine[j1 + k] if j1 + k < j2 else ''
            print('%s %-56s | %s' % (' ' if op == 'equal' else '!', l[:56], r))
    same = sum(i2 - i1 for op, i1, i2, j1, j2 in sm.get_opcodes() if op == 'equal')
    print('\n%d of %d calls in the original appear in the same order (%d calls compiled)' % (
        same, len(orig), len(mine)))


def check_one(fn, objs, m, names, a):
    of = objs.get(fn.name)
    if of is None:
        raise SystemExit('%s is not defined in any object in build/obj' % fn.label)
    if a.calls:
        show_calls(fn, of, m, names)
        return False
    issues = compare(fn, of, m, names)
    show_diff(fn, of, m, issues, a.brief)
    print('\nMATCH' if not issues else '\n%d difference(s):' % len(issues))
    for o, p in issues[:20 if a.brief is not None else None]:
        print('  %s %s' % ('%04X' % o if o is not None else '    ', p))
    if a.brief is not None and len(issues) > 20:
        print('  ... %d more' % (len(issues) - 20))
    return not issues


def _tree_state():
    out = {}
    for top in ('src', 'include', 'config'):
        for dp, _dn, fn in os.walk(os.path.join(builder.ROOT, top)):
            for f in fn:
                p = os.path.join(dp, f)
                try:
                    out[p] = os.path.getmtime(p)
                except OSError:
                    pass
    return out


def watch(a):
    """rebuild and show the comparison of one function on every change below src/, include/, config/"""
    m = open_orig()
    state = None
    while True:
        cur = _tree_state()
        if cur != state:
            state = cur
            print('\033[2J\033[H', end='')  # clear the console
            print(time.strftime('%H:%M:%S'), 'building ...')
            if builder.build(verbose=False):
                funcs = load_functions()
                names = {f.addr: f.name for f in funcs if f.name}
                names.update({BASE + p: n for p, n in m.plt_stubs().items()})
                fn = find_function(funcs, a.function)
                try:
                    check_one(fn, load_objects(only=fn.name), m, names, a)
                except SystemExit as e:
                    print(e)
            print('\nwatching src/, include/, config/ (Ctrl+C ends)')
        try:
            time.sleep(0.5)
        except KeyboardInterrupt:
            return


def classify_all(objs, by_name, m, names, a):
    import classify
    results = []
    for name, of in sorted(objs.items()):
        fn = by_name.get(name)
        if fn is None:
            continue
        issues = compare(fn, of, m, names)
        if issues:
            results.append((name,) + classify.classify(fn, of, m, names, issues))
    shapes = {}  # generated shape members -> shape name (one fix in src/shapes/<Name>.h covers them all)
    for name, *_rest in results:
        base = os.path.basename(objs[name].path)
        if base.startswith('gen_') and os.path.basename(os.path.dirname(objs[name].path)) == 'shapes':
            shapes[name] = base[len('gen_'):].split('.')[0].rsplit('_', 1)[0]
    classify.report(results, {n: f.status for n, f in by_name.items()}, a.limit, a.grep, shapes=shapes)
    classify.save(results, by_name)


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('function', nargs='?')
    ap.add_argument('--write', action='store_true', help='set Status to O (match) / m (mismatch) in functions.csv')
    ap.add_argument('--no-build', action='store_true')
    ap.add_argument('--brief', nargs='?', type=int, const=3, default=None, metavar='N',
                    help='with a function: only the differing lines and N lines around them (default 3)')
    ap.add_argument('--watch', action='store_true',
                    help='with a function: rebuild and compare again whenever a file in src/ or include/ changes')
    ap.add_argument('--calls', action='store_true',
                    help='with a function: compare the order of calls instead of the instructions '
                         '(for big non-matching functions)')
    ap.add_argument('--classify', action='store_true',
                    help='group the differences of all mismatching functions by kind (see tools/classify.py)')
    ap.add_argument('--grep', metavar='TEXT',
                    help='with --classify: every function of the patterns that contain TEXT')
    ap.add_argument('--limit', type=int, default=40, help='with --classify: patterns to show (default 40)')
    a = ap.parse_args()

    if a.watch:
        if not a.function:
            raise SystemExit('--watch needs a function')
        return watch(a)
    if not a.no_build and not builder.build(verbose=False):
        raise SystemExit('build failed')
    m = open_orig()
    funcs = load_functions()
    names = {f.addr: f.name for f in funcs if f.name}
    names.update({BASE + p: n for p, n in m.plt_stubs().items()})  # calls into the SDK
    by_name = {f.name: f for f in funcs if f.name}

    if a.function:
        fn = find_function(funcs, a.function)
        return check_one(fn, load_objects(only=fn.name), m, names, a)

    objs = load_objects()
    if a.classify:
        return classify_all(objs, by_name, m, names, a)
    n_ok = n_bad = 0
    unknown = []
    changed = False
    # C1/C2 and D1/D2 are aliases of one body: only the name in functions.csv is checked
    known_locs = {of.loc for name, of in objs.items() if name in by_name}
    for name, of in sorted(objs.items()):
        fn = by_name.get(name)
        if fn is None:
            if '__decomp_keep_' in name:  # helpers that only force out-of-line copies
                continue
            if of.loc not in known_locs:
                unknown.append((name, of.path))
            continue
        issues = compare(fn, of, m, names)
        if issues:
            n_bad += 1
            print('MISMATCH %s (%d)' % (name, len(issues)))
            if a.write and fn.status == 'O':
                fn.status = 'm'; changed = True
        else:
            n_ok += 1
            if a.write and fn.status != 'O':
                fn.status = 'O'; changed = True
    # done in functions.csv, but nothing in src/ defines it (a definition that was lost or renamed)
    for fn in funcs:
        if fn.status in ('O', 'm', 'M') and fn.name and fn.name not in objs:
            print('NOT COMPILED %s (status %s)' % (fn.name, fn.status))
            if a.write:
                fn.status = 'U'; changed = True
    for name, path in unknown:
        print('not in functions.csv: %s (%s)' % (name, os.path.relpath(path)))
    print('%d matching, %d not matching, %d without an entry' % (n_ok, n_bad, len(unknown)))
    if a.write:
        import dupes  # exact twins of decompiled functions: status D (data/dupes.csv)
        changed = dupes.apply(funcs) or changed
    if changed:
        save_functions(funcs)
        print('functions.csv updated')


if __name__ == '__main__':
    main()
