"""Project setup: copy + verify the original main NSO, write build/main.elf, create/merge data/functions.csv.

    .venv\\Scripts\\python tools\\setup.py --dump "<folder of your dump>"

build/main.elf is the decompressed module at 0x7100000000 with relocations applied, imports in an
.extern section and a symbol for every function (names from functions.csv, else fn_<addr>).
Load it into Ghidra / IDA / Binary Ninja, or use it with llvm-objdump.
"""
import argparse
import os
import shutil
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from common import (BASE, BUILD, FUNCTIONS_CSV, ORIG_ELF, ORIG_NSO, Function, load_functions,  # noqa: E402
                    load_version, save_functions)
import nso  # noqa: E402

SHT_PROGBITS, SHT_SYMTAB, SHT_STRTAB, SHT_NOBITS = 1, 2, 3, 8
SHF_WRITE, SHF_ALLOC, SHF_EXEC = 1, 2, 4
STT_OBJECT, STT_FUNC = 1, 2
STB_GLOBAL = 1


def locate_nso(path):
    for cand in (path, os.path.join(path, 'main'), os.path.join(path, 'exefs', 'main')):
        if os.path.isfile(cand):
            return cand
    raise SystemExit('no exefs/main found under %s' % path)


def build_functions(m):
    exp = {v: n for n, v, s, i in m.exports if i & 0xF == STT_FUNC}
    out = []
    for off, size, _fde in nso.find_functions(m):
        name = exp.get(off, '')
        out.append(Function(BASE + off, size, 'L' if name and name != 'nnMain' else 'U', name))
    return out


def merge_functions(new, old):
    """keep status + names the project already has, take sizes/new entries from the scan"""
    by = {f.addr: f for f in old}
    for f in new:
        o = by.pop(f.addr, None)
        if o:
            f.status, f.name = o.status, o.name or f.name
    if by:
        print('warning: %d functions in functions.csv not found by the scan, kept as they are' % len(by))
        new += by.values()
    return new


class StrTab:
    def __init__(self):
        self.data = bytearray(b'\0')
        self.idx = {}

    def add(self, s):
        if s not in self.idx:
            self.idx[s] = len(self.data)
            self.data += s.encode() + b'\0'
        return self.idx[s]


def write_elf(m, funcs, path):
    img = bytearray(m.image)
    imports = m.imports
    ext_base = BASE + m.size
    ext_addr = {n: ext_base + i * 8 for i, n in enumerate(imports)}
    # relocations
    for off in m.relative:
        struct.pack_into('<Q', img, off, struct.unpack_from('<Q', img, off)[0] + BASE)
    for off, typ, sym, add in m.relocs:
        if typ == nso.R_AARCH64_RELATIVE:
            struct.pack_into('<Q', img, off, BASE + add)
        elif typ in (nso.R_AARCH64_ABS64, nso.R_AARCH64_GLOB_DAT, nso.R_AARCH64_JUMP_SLOT):
            name, value, _s, _i, shndx = m.symbols[sym]
            tgt = ext_addr[name] if shndx == 0 else BASE + value
            struct.pack_into('<Q', img, off, tgt + add)

    segs = [('.text', m.text, SHF_ALLOC | SHF_EXEC, 5), ('.rodata', m.rodata, SHF_ALLOC, 4),
            ('.data', m.data, SHF_ALLOC | SHF_WRITE, 6)]
    bss_off = m.data.end
    bss_size = m.bss_end - bss_off
    ext_size = len(imports) * 8

    shstr = StrTab()
    strtab = StrTab()
    # symbols: (name, value, size, type, shndx)
    syms = []
    sec_of = lambda a: next((i + 1 for i, (_, s, _f, _p) in enumerate(segs) if s.off <= a - BASE < s.end), 4)
    for f in funcs:
        syms.append((f.label, f.addr, f.size, STT_FUNC, 1))
    for p, n in sorted(m.plt_stubs().items()):
        syms.append(('j_' + n, BASE + p, 16, STT_FUNC, 1))
    for n, v, s, i in m.exports:
        if i & 0xF != STT_FUNC:
            syms.append((n, BASE + v, s, STT_OBJECT, sec_of(BASE + v)))
    for n in imports:
        syms.append((n, ext_addr[n], 8, STT_OBJECT, 5))

    symdata = bytearray(24)  # null symbol
    for n, v, s, t, shn in syms:
        symdata += struct.pack('<IBBHQQ', strtab.add(n), (STB_GLOBAL << 4) | t, 0, shn, v, s)

    # file layout
    phnum = 4
    off = 64 + phnum * 56
    data_off = {}
    for name, s, _f, _p in segs:
        off = (off + 0xFFF) & ~0xFFF
        data_off[name] = off
        off += s.size
    sym_off = (off + 7) & ~7
    str_off = sym_off + len(symdata)
    names = ['', '.text', '.rodata', '.data', '.bss', '.extern', '.symtab', '.strtab', '.shstrtab']
    for n in names:
        shstr.add(n)
    shstr_off = str_off + len(strtab.data)
    sh_off = (shstr_off + len(shstr.data) + 7) & ~7

    out = bytearray(sh_off + len(names) * 64)
    struct.pack_into('<4sBBBBB7xHHIQQQIHHHHHH', out, 0, b'\x7fELF', 2, 1, 1, 0, 0,
                     2, 183, 1, BASE + 8 if False else BASE, 64, sh_off, 0, 64, 56, phnum, 64, len(names), 8)
    ph = 64
    for name, s, _f, pflags in segs:
        memsz = s.size + (bss_size if name == '.data' else 0)
        struct.pack_into('<IIQQQQQQ', out, ph, 1, pflags, data_off[name], BASE + s.off, BASE + s.off,
                         s.size, memsz, 0x1000)
        ph += 56
    struct.pack_into('<IIQQQQQQ', out, ph, 1, 6, 0, ext_base, ext_base, 0, ext_size, 0x1000)
    for name, s, _f, _p in segs:
        out[data_off[name]:data_off[name] + s.size] = img[s.off:s.end]
    out[sym_off:sym_off + len(symdata)] = symdata
    out[str_off:str_off + len(strtab.data)] = strtab.data
    out[shstr_off:shstr_off + len(shstr.data)] = shstr.data

    def sh(i, name, typ, flags, addr, offset, size, link=0, info=0, align=1, entsize=0):
        struct.pack_into('<IIQQQQIIQQ', out, sh_off + i * 64, shstr.idx[name], typ, flags, addr, offset, size,
                         link, info, align, entsize)

    for i, (name, s, flags, _p) in enumerate(segs):
        sh(i + 1, name, SHT_PROGBITS, flags, BASE + s.off, data_off[name], s.size, align=16)
    sh(4, '.bss', SHT_NOBITS, SHF_ALLOC | SHF_WRITE, BASE + bss_off, sh_off, bss_size, align=16)
    sh(5, '.extern', SHT_NOBITS, SHF_ALLOC | SHF_WRITE, ext_base, sh_off, ext_size, align=8)
    sh(6, '.symtab', SHT_SYMTAB, 0, 0, sym_off, len(symdata), link=7, info=1, align=8, entsize=24)
    sh(7, '.strtab', SHT_STRTAB, 0, 0, str_off, len(strtab.data))
    sh(8, '.shstrtab', SHT_STRTAB, 0, 0, shstr_off, len(shstr.data))
    with open(path, 'wb') as f:
        f.write(out)


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('--dump', help='game dump folder (with exefs/) or the exefs/main file; copied to orig/main.nso')
    ap.add_argument('--rescan', action='store_true', help='rescan function bounds and merge into functions.csv')
    a = ap.parse_args()

    ver = load_version()
    if a.dump:
        src = locate_nso(a.dump)
        os.makedirs(os.path.dirname(ORIG_NSO), exist_ok=True)
        shutil.copyfile(src, ORIG_NSO)
        print('copied', src, '->', ORIG_NSO)
    if not os.path.isfile(ORIG_NSO):
        raise SystemExit('orig/main.nso missing: run with --dump "<path to your dump>"')
    m = nso.Nso(ORIG_NSO)
    if m.build_id != ver['build_id'] or m.sha256 != ver['nso_sha256']:
        raise SystemExit('wrong main: build id %s sha256 %s\nexpected %s / %s (%s)' % (
            m.build_id, m.sha256, ver['build_id'], ver['nso_sha256'], ver['game']))
    print('main OK: build id', m.build_id)

    if not os.path.isfile(FUNCTIONS_CSV):
        funcs = build_functions(m)
        save_functions(funcs)
        print('wrote', FUNCTIONS_CSV, '(%d functions)' % len(funcs))
    elif a.rescan:
        funcs = merge_functions(build_functions(m), load_functions())
        save_functions(funcs)
        print('merged scan into', FUNCTIONS_CSV, '(%d functions)' % len(funcs))
    else:
        funcs = load_functions()

    os.makedirs(BUILD, exist_ok=True)
    write_elf(m, funcs, ORIG_ELF)
    print('wrote', ORIG_ELF)


if __name__ == '__main__':
    main()
