r"""Hybrid link: put the decompiled functions into the original main and write a runnable module.

    .venv\Scripts\python tools\link.py                  build, link O/m/M functions, write build/hybrid/
    .venv\Scripts\python tools\link.py --status O       only matching functions
    .venv\Scripts\python tools\link.py --only <name|addr> ...   only these functions (to test one in game)
    .venv\Scripts\python tools\link.py --exclude <name|addr> ...
    .venv\Scripts\python tools\link.py --verify         also check every patched instruction with capstone

Everything that is not decompiled stays the original machine code at its original address; the
compiled functions replace their originals:

- A function whose compiled code fits into the original's range goes there (in place). A bigger one
  goes into free space and the original's first instruction becomes a branch to it (moved).
- Free space is what replaced functions leave unused: the tail behind in-place code and the body of
  moved functions behind their branch, joined with the padding (zeros / nops) between functions. When that is not enough, an exact duplicate (data/dupes.csv:
  same instructions, same targets) becomes a branch to its twin and its body is used. The NSO
  segments cannot grow, so a function bigger than every free gap stays original (report.txt).
- Calls and references to anything with an original address (functions.csv names, Fn_/fn_/g_<addr>,
  SDK imports through their PLT stubs, exports) go to that address; a replaced callee is then reached
  through its new code or its branch. Functions the objects define without an original address
  (internal helpers, inline copies) are placed into free space with the function that needs them.
- String literals and constants are looked up in the original .rodata first (same bytes, alignment)
  and used there; only what the original does not contain goes into free space (read-only, inside .text).
- Globals with a name get their address from the declaration's comment, like functions get theirs
  from functions.csv: `extern HeapRegions gHeapRegions;  // 0x710182C348`, static class members
  (`static FrameClock* sInstance;  // 0x7101874CF0` -> _ZN10FrameClock9sInstanceE), variables in
  namespaces, and `// GOT entry 0x...` (the address in that original GOT slot).
- What has no address comment is read from the original code: a function whose compiled code
  matches the original references every symbol at the same instruction, so vtables, static locals
  and their guards, globals and SDK functions get the address the original uses there.
- GOT loads of module symbols (ENGINE_API) become adrp+add like lld relaxes them; SDK data imports
  use their original GOT slot.
- A function is left out (and stays original) when it needs something a module without a new
  dynamic relocation can't give: writable data defined in src/, absolute pointers (ABS64), TLS, an
  undefined symbol without an original address. build/hybrid/report.txt lists every function with the
  reason.

Output in build/hybrid/ (never commit, it holds game code):
    main.nso              the hybrid module (same build id: replace exefs/main, e.g. Atmosphere
                          /atmosphere/contents/010019A01E2F2000/exefs/main)
    <build id>.ips        the same as an IPS32 patch (Atmosphere exefs_patches/<name>/)
    main.elf              like build/main.elf, for Ghidra / disasm of the hybrid
    report.txt            placed / moved / left out, per function

Unwind info (.eh_frame) is not changed: the original FDEs still describe the original code. That only
matters for crash backtraces (the game is built with -fno-exceptions).
"""
import argparse
import bisect
import copy
import os
import re
import struct
import sys
from collections import defaultdict

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from common import BASE, BUILD, ORIG_NSO, ROOT, find_function, load_functions, open_orig  # noqa: E402
import nso  # noqa: E402

OUT = os.path.join(BUILD, 'hybrid')
DONE_STATUS = 'OmM'

# ---------------------------------------------------------------------------------------------------
# ELF relocatable objects

SHT_RELA, SHT_NOBITS, SHT_SYMTAB = 4, 8, 2
SHF_WRITE, SHF_ALLOC, SHF_EXEC, SHF_MERGE, SHF_STRINGS, SHF_TLS = 1, 2, 4, 0x10, 0x20, 0x400
SHN_UNDEF, SHN_ABS, SHN_COMMON = 0, 0xFFF1, 0xFFF2
STB_LOCAL = 0
STT_SECTION, STT_FUNC = 3, 2

# relocation types (AArch64 ELF ABI)
R = dict(NONE=0, ABS64=257, ABS32=258, ABS16=259, PREL64=260, PREL32=261, PREL16=262,
         LD_PREL_LO19=273, ADR_PREL_LO21=274, ADR_PREL_PG_HI21=275, ADR_PREL_PG_HI21_NC=276,
         ADD_ABS_LO12_NC=277, LDST8_ABS_LO12_NC=278, TSTBR14=279, CONDBR19=280, JUMP26=282, CALL26=283,
         LDST16_ABS_LO12_NC=284, LDST32_ABS_LO12_NC=285, LDST64_ABS_LO12_NC=286, LDST128_ABS_LO12_NC=299,
         ADR_GOT_PAGE=311, LD64_GOT_LO12_NC=312)
RNAME = {v: k for k, v in R.items()}
LO12_SHIFT = {R['ADD_ABS_LO12_NC']: 0, R['LDST8_ABS_LO12_NC']: 0, R['LDST16_ABS_LO12_NC']: 1,
              R['LDST32_ABS_LO12_NC']: 2, R['LDST64_ABS_LO12_NC']: 3, R['LDST128_ABS_LO12_NC']: 4}
GOT_RELOCS = (R['ADR_GOT_PAGE'], R['LD64_GOT_LO12_NC'])
SUPPORTED = set(LO12_SHIFT) | set(GOT_RELOCS) | {
    R['NONE'], R['PREL64'], R['PREL32'], R['LD_PREL_LO19'], R['ADR_PREL_LO21'], R['ADR_PREL_PG_HI21'],
    R['ADR_PREL_PG_HI21_NC'], R['TSTBR14'], R['CONDBR19'], R['JUMP26'], R['CALL26']}


class Section:
    __slots__ = ('name', 'type', 'flags', 'size', 'align', 'entsize', 'data', 'relocs')

    @property
    def is_text(self):
        return bool(self.flags & SHF_EXEC)


class Sym:
    __slots__ = ('name', 'bind', 'type', 'shndx', 'value', 'size')


class Obj:
    """the parts of an ELF64 relocatable object the linker needs"""

    def __init__(self, path, index):
        self.path, self.index = path, index
        raw = open(path, 'rb').read()
        if raw[:4] != b'\x7fELF' or raw[4] != 2:
            raise SystemExit('%s: not an ELF64 object' % path)
        shoff, = struct.unpack_from('<Q', raw, 0x28)
        shnum, shstrndx = struct.unpack_from('<HH', raw, 0x3C)
        hdrs = [struct.unpack_from('<IIQQQQIIQQ', raw, shoff + i * 64) for i in range(shnum)]
        shstr = hdrs[shstrndx]

        def cstr(base, o):
            return raw[base + o:raw.index(b'\0', base + o)].decode()

        self.sections = []
        for name, typ, flags, _addr, off, size, link, info, align, entsize in hdrs:
            s = Section()
            s.name, s.type, s.flags, s.size, s.align, s.entsize = cstr(shstr[4], name), typ, flags, size, align, entsize
            s.data = b'' if typ == SHT_NOBITS else raw[off:off + size]
            s.relocs = []
            self.sections.append(s)
        self.syms = []
        for name, typ, flags, _addr, off, size, link, info, align, entsize in hdrs:
            if typ == SHT_SYMTAB:
                strbase = hdrs[link][4]
                for i in range(size // 24):
                    st_name, st_info, _o, shndx, value, ssize = struct.unpack_from('<IBBHQQ', raw, off + i * 24)
                    y = Sym()
                    y.name, y.bind, y.type = cstr(strbase, st_name), st_info >> 4, st_info & 0xF
                    y.shndx, y.value, y.size = shndx, value, ssize
                    self.syms.append(y)
        for name, typ, flags, _addr, off, size, link, info, align, entsize in hdrs:
            if typ == SHT_RELA:
                rel = self.sections[info].relocs
                for i in range(size // 24):
                    r_off, r_info, addend = struct.unpack_from('<QQq', raw, off + i * 24)
                    rel.append((r_off, r_info & 0xFFFFFFFF, r_info >> 32, addend))


def load_objects(paths):
    """the first definition of a name counts: src/lifted last, it keeps its copy of a function that has been
    written by hand until the next lift_equal run"""
    import build as builder
    lifted = os.path.join(builder.OBJ, 'lifted') + os.sep
    return [Obj(p, i) for i, p in enumerate(sorted(paths, key=lambda p: (p.startswith(lifted), p)))]


# ---------------------------------------------------------------------------------------------------
# the original module: what has an address there

ADDR_NAME = re.compile(r'^(?:Fn|fn|g|G|vt)_([0-9A-Fa-f]{10})$')
MANGLED_ADDR_NAME = re.compile(r'^_Z13(?:Fn|fn)_([0-9A-Fa-f]{10})[A-Za-z]')  # void fn_7100...(...) as C++
_ASM = re.compile(r'__asm__\("([\w.$]+)"\)')
_ATTR = re.compile(r'__attribute__\s*\(\(.*?\)\)|\[\[[^\]]*\]\]|\balignas\s*\([^)]*\)')
_NAME = re.compile(r'(\w+)\s*(?:\[[^\]]*\]\s*)*(?:=.*)?$')
_ADDR = re.compile(r'0x71[0-9A-Fa-f]{8}\b')
_OPEN = re.compile(r'^\s*(?:(namespace)\s*(\w*)|(?:class|struct|union)\s+(?:\[\[[^\]]*\]\]\s*)?(\w+)\b[^;(]*)\s*\{')
_TEMPLATE = re.compile(r'^\s*template\s*<')


def _decl_name(decl):
    """name (or asm label) of a variable declaration `<type> <name>[N]` without `extern`/`static`"""
    a = _ASM.search(decl)
    if a:
        return a.group(1), True
    d = _ATTR.sub('', _ASM.sub('', decl)).strip()
    if '(' in d.replace('(*', '').replace('(&', '') and not re.search(r'\(\s*[*&]\s*\w+\s*\)', d):
        return None, False  # a function
    m = re.search(r'\(\s*[*&]\s*(\w+)\s*\)', d)  # pointer to function / array: (*name)(...)
    if m:
        return m.group(1), False
    m = _NAME.search(d)
    return (m.group(1) if m else None), False


def source_addresses():
    """-> ({symbol: address}, {symbol: GOT slot}) from declarations with an address comment in include/ and
    src/ (functions get theirs from functions.csv):

        extern HeapRegions gHeapRegions;  // 0x710182C348          a global
        namespace b5 { extern const s32 kMinChanges[50];  // 0x71013D0408 }   -> _ZN2b511kMinChangesE
        static FrameClock* sInstance;  // 0x7101874CF0  (in class FrameClock)  -> _ZN10FrameClock9sInstanceE
        extern ENGINE_API RefCounted gEmptyKeyedObject;  // GOT entry 0x7101822E08   (address in that slot)
    """
    out, got = {}, {}
    for top in ('include', 'src'):
        for d, _dirs, files in os.walk(os.path.join(ROOT, top)):
            if os.path.basename(d) == 'auto':
                continue
            for fn in files:
                if fn.endswith(('.h', '.hpp', '.inc', '.cpp')):
                    with open(os.path.join(d, fn), encoding='utf-8', errors='replace') as fh:
                        _scan_source(fh, out, got)
    return out, got


def _scan_source(lines, out, got):
    scopes = []  # (kind, name): 'ns' / 'cls' with a name, None for other braces (functions, enums, ...)
    template = False
    for line in lines:
        code, _sep, comment = line.partition('//')
        m = _OPEN.match(code)
        opener = None
        if m and not template:
            opener = ('ns', m.group(2) or None) if m.group(1) else ('cls', m.group(3))
        template = bool(_TEMPLATE.match(code)) and '{' not in code
        decl = code.strip()
        if decl.endswith(';') and _ADDR.search(comment) and '{' not in code and '}' not in code:
            names = [n for k, n in scopes]
            plain = all(k in ('ns', 'cls') and n for k, n in scopes)
            in_cls = bool(scopes) and scopes[-1][0] == 'cls'
            body = decl[:-1].strip()
            word = body.split(None, 1)[0] if body else ''
            if plain and ((in_cls and word == 'static') or (not in_cls and word == 'extern')) \
                    and not body.startswith('extern "'):
                name, is_asm = _decl_name(body.split(None, 1)[1] if ' ' in body else '')
                if name:
                    if not is_asm and names:
                        name = '_ZN' + ''.join('%d%s' % (len(n), n) for n in names + [name]) + 'E'
                    addr = int(_ADDR.search(comment).group(0), 16)
                    if 'GOT' in comment:
                        got.setdefault(name, addr)
                    elif comment.strip().startswith('0x'):
                        out.setdefault(name, addr)
        for ch in code:
            if ch == '{':
                scopes.append(opener or (None, None))
                opener = None
            elif ch == '}' and scopes:
                scopes.pop()


class Orig:
    """names with an original address, GOT slots and the module image (module offsets, unrelocated)"""

    def __init__(self, m, funcs, extra=None, got_names=None):
        self.m = m
        self.got_names = got_names or {}  # name -> original GOT slot that holds its address
        self.image = bytes(m.image)
        self.addr = {}
        for f in funcs:
            if f.name:
                self.addr.setdefault(f.name, f.addr)
        for n, a in (extra or {}).items():
            self.addr.setdefault(n, a)
        for n, v, _s, _i in m.exports:
            self.addr.setdefault(n, BASE + v)
        self.plt = {}
        for off, n in m.plt_stubs().items():
            self.plt.setdefault(n, BASE + off)
            self.addr.setdefault(n, BASE + off)
        # GOT slots of imports (data the SDK defines: its address is only known at load time)
        self.got = {}
        for off, typ, symi, add in m.relocs:
            if typ == nso.R_AARCH64_GLOB_DAT and add == 0:
                name, _v, _s, _i, shndx = m.symbols[symi]
                if name and shndx == 0:
                    self.got.setdefault(name, BASE + off)
        self.rodata = bytes(self.image[m.rodata.off:m.rodata.end])
        self._strings = None
        self._slots = None

    def slot_value(self, addr):
        """the address a pointer in the original data holds once loaded (RELATIVE relocations), or None"""
        if self._slots is None:
            self._slots = {o: BASE + a for o, t, _s, a in self.m.relocs if t == nso.R_AARCH64_RELATIVE}
            for o in getattr(self.m, 'relr', ()):
                self._slots[o] = BASE + struct.unpack_from('<Q', self.image, o)[0]
        return self._slots.get(addr - BASE)

    def lookup(self, name):
        a = self.addr.get(name)
        if a is None:
            mm = ADDR_NAME.match(name) or MANGLED_ADDR_NAME.match(name)
            if mm:
                a = int(mm.group(1), 16)
            elif name in self.got_names:
                a = self.slot_value(self.got_names[name])
        return a

    def find_rodata(self, data, align):
        """address of `data` in the original .rodata (aligned), or None"""
        align = max(align, 1)
        if align == 1 and data.endswith(b'\0') and b'\0' not in data[:-1]:
            if self._strings is None:  # whole strings, NUL-terminated after a NUL
                self._strings = {}
                ro, pos = self.rodata, 0
                while True:
                    e = ro.find(b'\0', pos)
                    if e < 0:
                        break
                    self._strings.setdefault(ro[pos:e + 1], pos)
                    pos = e + 1
            o = self._strings.get(data)
            if o is not None:
                return BASE + self.m.rodata.off + o
        o = self.rodata.find(data)
        while o >= 0:
            a = self.m.rodata.off + o
            if a % align == 0:
                return BASE + a
            o = self.rodata.find(data, o + 1)
        return None


# ---------------------------------------------------------------------------------------------------
# pieces: what gets an address in the hybrid (a text section, a rodata section, one string / constant)

class Piece:
    __slots__ = ('key', 'obj', 'shndx', 'start', 'end', 'align', 'is_text', 'edges', 'errors', 'addr',
                 'orig_data', 'root', 'chunks')

    def __init__(self, key, obj, shndx, start, end, align, is_text):
        self.key, self.obj, self.shndx, self.start, self.end = key, obj, shndx, start, end
        self.align, self.is_text = max(align, 4 if is_text else 1), is_text
        self.edges, self.errors = [], []
        self.addr = None
        self.orig_data = False   # found in the original .rodata, nothing to write
        self.root = None         # the functions.csv entry when this is a replaced function
        self.chunks = None       # split code: [(start offset, end offset, address)], each but the last
        #                          followed by a branch to the next

    def at(self, off):
        """address of the byte at piece offset `off`"""
        if self.chunks:
            for cs, ce, a in self.chunks:
                if cs <= off < ce:
                    return a + off - cs
            cs, ce, a = self.chunks[-1]
            return a + off - cs
        return self.addr + off

    @property
    def size(self):
        return self.end - self.start

    @property
    def data(self):
        s = self.obj.sections[self.shndx]
        return s.data[self.start:self.end] if s.type != SHT_NOBITS else bytes(self.size)

    def relocs(self):
        for r_off, typ, symi, addend in self.obj.sections[self.shndx].relocs:
            if self.start <= r_off < self.end:
                yield r_off, typ, symi, addend


def _mask(typ, word):
    """bits of an instruction that relocation `typ` fills in"""
    if typ in (R['CALL26'], R['JUMP26']):
        return 0x03FFFFFF
    if typ in (R['CONDBR19'], R['LD_PREL_LO19']):
        return 0x00FFFFE0
    if typ == R['TSTBR14']:
        return 0x0007FFE0
    if typ in (R['ADR_PREL_LO21'], R['ADR_PREL_PG_HI21'], R['ADR_PREL_PG_HI21_NC'], R['ADR_GOT_PAGE']):
        return 0x60FFFFE0
    if typ in LO12_SHIFT or typ == R['LD64_GOT_LO12_NC']:
        return 0x003FFC00
    return 0


def code_matches(code, orig, relocs):
    """compiled code == original code apart from the relocated fields (a GOT load may be relaxed to add)"""
    if len(code) != len(orig):
        return False
    masks = {}
    for r_off, typ, _symi, _addend in relocs:
        if r_off % 4 or typ in (R['PREL32'], R['PREL64'], R['ABS64'], R['ABS32']):
            return False
        masks[r_off] = typ
    n = len(code) // 4
    cw, ow = struct.unpack('<%dI' % n, code), struct.unpack('<%dI' % n, orig)
    for i in range(n):
        c, w = cw[i], ow[i]
        if c == w:
            continue
        typ = masks.get(i * 4)
        if typ is None:
            return False
        if typ == R['LD64_GOT_LO12_NC'] and w & 0xFFC00000 == 0x91000000 and c & 0xFFC00000 == 0xF9400000:
            if (c ^ w) & 0x3FF:
                return False
            continue
        if (c ^ w) & ~_mask(typ, c) & 0xFFFFFFFF:
            return False
    return True


def reloc_targets(relocs, orig, addr, slot_value):
    """-> [(target address, symbol index, addend)] that the original instructions encode for `relocs`
    (adrp pages paired with the low 12 bits of the same symbol + addend)"""
    out = []
    pages = defaultdict(list)  # (symi, addend, got) -> [(offset, page)]
    lows = []
    for r_off, typ, symi, addend in relocs:
        P = addr + r_off
        w = struct.unpack_from('<I', orig, r_off)[0]
        if typ in (R['CALL26'], R['JUMP26']):
            out.append((P + _sx(w, 26) * 4, symi, addend))
        elif typ in (R['CONDBR19'], R['LD_PREL_LO19']):
            out.append((P + _sx(w >> 5, 19) * 4, symi, addend))
        elif typ == R['TSTBR14']:
            out.append((P + _sx(w >> 5, 14) * 4, symi, addend))
        elif typ == R['ADR_PREL_LO21']:
            out.append((P + _sx((w >> 5 & 0x7FFFF) << 2 | (w >> 29 & 3), 21), symi, addend))
        elif typ in (R['ADR_PREL_PG_HI21'], R['ADR_PREL_PG_HI21_NC'], R['ADR_GOT_PAGE']):
            imm = _sx((w >> 5 & 0x7FFFF) << 2 | (w >> 29 & 3), 21)
            pages[(symi, addend, typ == R['ADR_GOT_PAGE'])].append((r_off, (P & ~0xFFF) + (imm << 12)))
        elif typ in LO12_SHIFT:
            lows.append((r_off, symi, addend, False, (w >> 10 & 0xFFF) << LO12_SHIFT[typ]))
        elif typ == R['LD64_GOT_LO12_NC']:
            if w & 0xFFC00000 == 0x91000000:  # relaxed: add of the address itself
                lows.append((r_off, symi, addend, True, (w >> 10 & 0xFFF) | 0x80000000))
            else:
                lows.append((r_off, symi, addend, True, (w >> 10 & 0xFFF) << 3))
    for r_off, symi, addend, got, lo in lows:
        cand = pages.get((symi, addend, got))
        if not cand:
            continue
        before = [pg for o, pg in cand if o < r_off]
        page = before[-1] if before else cand[0][1]
        if len({pg for _o, pg in cand}) > 1 and not before:
            continue
        if got and not lo & 0x80000000:
            X = slot_value(page | lo)
            if X is None:
                continue
        else:
            X = page | (lo & 0xFFF)
        out.append((X, symi, addend))
    return out


class Linker:
    def __init__(self, orig, objs):
        self.orig, self.objs = orig, objs
        self.pieces = {}
        self.defs = {}            # global name -> (obj, Sym), GLOBAL before WEAK, first object first
        for o in objs:
            for y in o.syms:
                if y.bind != STB_LOCAL and y.name and y.shndx not in (SHN_UNDEF, SHN_COMMON):
                    old = self.defs.get(y.name)
                    if old is None or (old[1].bind != 1 and y.bind == 1):
                        self.defs[y.name] = (o, y)
        self.alias = self._aliases()
        self.learned, self.learned_local, self.learned_sect = {}, {}, {}
        self.learned_from = 0
        self._learn()

    def _learn(self):
        """Addresses the original code shows. A function whose compiled code equals the original apart
        from its relocated fields (what check.py calls matching) references every symbol at the same
        instruction as the original, so the original's instruction gives the symbol's address: vtables,
        static locals and their guards, globals without an address comment, ENGINE_API objects through
        their GOT slot, SDK functions through their PLT stub. A symbol seen at two different addresses
        is not used."""
        img = self.orig.image
        named, local, sect = {}, {}, {}

        def put(d, k, v):
            if v is not None:
                d[k] = v if d.get(k, v) == v else False

        for o in self.objs:
            for y in o.syms:
                if (y.type != STT_FUNC or not y.name or y.value != 0
                        or y.shndx in (SHN_UNDEF, SHN_ABS, SHN_COMMON)):
                    continue
                s = o.sections[y.shndx]
                a = self.orig_addr(y.name)
                if a is None or not s.is_text or y.size != s.size or s.size % 4:
                    continue
                off = a - BASE
                if off < 0 or off + s.size > len(img):
                    continue
                orig = img[off:off + s.size]
                if not code_matches(s.data, orig, s.relocs):
                    continue
                self.learned_from += 1
                for X, symi, addend in reloc_targets(s.relocs, orig, a, self.orig.slot_value):
                    t = o.syms[symi]
                    if t.type == STT_SECTION:
                        put(sect, (o.index, t.shndx, addend), X)
                    elif t.name and t.bind == STB_LOCAL:
                        put(local, (o.index, t.name), X - addend)
                    elif t.name:
                        put(named, t.name, X - addend)
        self.learned = {k: v for k, v in named.items() if v is not False and self.orig_addr(k) is None}
        self.learned_local = {k: v for k, v in local.items() if v is not False}
        self.learned_sect = {k: v for k, v in sect.items() if v is not False}

    def _aliases(self):
        """names defined at the same place as a name with an original address (C1/C2, D1/D2)"""
        out = {}
        for o in self.objs:
            at = defaultdict(list)
            for y in o.syms:
                if y.name and y.type == STT_FUNC and y.shndx not in (SHN_UNDEF, SHN_ABS, SHN_COMMON):
                    at[(y.shndx, y.value)].append(y.name)
            for names in at.values():
                if len(names) > 1:
                    a = next((self.orig.lookup(n) for n in names if self.orig.lookup(n) is not None), None)
                    if a is not None:
                        for n in names:
                            out.setdefault(n, a)
        return out

    def funcs_at(self, obj):
        m = getattr(obj, '_funcs_at', None)
        if m is None:
            m = obj._funcs_at = defaultdict(list)
            for y in obj.syms:
                if y.name and y.type == STT_FUNC and y.shndx not in (SHN_UNDEF, SHN_ABS, SHN_COMMON):
                    m[(y.shndx, y.value)].append(y.name)
        return m

    def orig_addr(self, name):
        a = self.orig.lookup(name)
        return a if a is not None else self.alias.get(name)

    # --- pieces ------------------------------------------------------------------------------
    def piece_for(self, obj, shndx, off):
        """-> (Piece, offset inside it) for a target in a defined section, or (None, error)"""
        s = obj.sections[shndx]
        if not s.flags & SHF_ALLOC:
            return None, 'reference to non-alloc section %s' % s.name
        if s.flags & SHF_TLS:
            return None, 'thread-local data %s' % s.name
        if s.flags & SHF_WRITE:
            return None, 'writable data defined in src (%s)' % s.name
        if s.flags & SHF_MERGE and s.flags & SHF_STRINGS:
            if not 0 <= off < s.size:
                return None, 'offset %d outside %s' % (off, s.name)
            w = max(s.entsize, 1)  # character size: UTF-16 texts end with a whole zero character
            nul, st = bytes(w), off - off % w
            en = st
            while st > 0 and s.data[st - w:st] != nul:
                st -= w
            while s.data[en:en + w] != nul:
                if en >= s.size:
                    return None, 'text without end in %s' % s.name
                en += w
            en += w
        elif s.flags & SHF_MERGE and s.entsize:
            if not 0 <= off < s.size:
                return None, 'offset %d outside %s' % (off, s.name)
            st = off - off % s.entsize
            en = st + s.entsize
        else:
            st, en = 0, s.size
        key = (obj.index, shndx, st)
        p = self.pieces.get(key)
        if p is None:
            align = s.align  # every piece of a mergeable section keeps the section's alignment (like lld)
            p = Piece(key, obj, shndx, st, en, align, s.is_text)
            self.pieces[key] = p
            self._scan(p)
        return p, off - st

    def target(self, obj, symi, addend):
        """-> ('abs', address) | ('piece', Piece, offset) | ('err', text) for symbol + addend"""
        y = obj.syms[symi]
        if y.type != STT_SECTION and y.name:
            a = self.orig_addr(y.name)
            if a is None:
                a = (self.learned_local.get((obj.index, y.name)) if y.bind == STB_LOCAL
                     else self.learned.get(y.name))
            if a is not None:
                return ('abs', a + addend)
        elif y.type == STT_SECTION and obj.sections[y.shndx].is_text:
            # the assembler turns references to local functions into section + offset
            for n in self.funcs_at(obj).get((y.shndx, addend), ()):
                a = self.orig_addr(n)
                if a is not None:
                    return ('abs', a)
        elif y.type == STT_SECTION:
            a = self.learned_sect.get((obj.index, y.shndx, addend))
            if a is not None:
                return ('abs', a)
        if y.shndx == SHN_UNDEF:
            d = self.defs.get(y.name)
            if d is None:
                return ('err', 'undefined %s' % y.name)
            obj, y = d
        if y.shndx == SHN_ABS:
            return ('err', 'absolute symbol %s' % y.name)
        if y.shndx == SHN_COMMON:
            return ('err', 'common symbol %s' % y.name)
        p, off = self.piece_for(obj, y.shndx, y.value + addend)
        if p is None:
            return ('err', off)
        return ('piece', p, off)

    def _scan(self, p):
        for r_off, typ, symi, addend in p.relocs():
            if typ not in SUPPORTED:
                p.errors.append('relocation %s' % RNAME.get(typ, typ))
                continue
            if typ == R['NONE']:
                continue
            y = p.obj.syms[symi]
            if typ in GOT_RELOCS and self.got_slot(y.name) is not None:
                continue  # an SDK import: its original GOT slot
            t = self.target(p.obj, symi, addend)  # GOT loads of module symbols become adrp+add
            if t[0] == 'err':
                p.errors.append(t[1])
            elif t[0] == 'piece':
                p.edges.append(t[1])

    def got_slot(self, name):
        if not name:
            return None
        return self.orig.got.get(name)

    def closure(self, p):
        seen, todo, errs = {p.key: p}, [p], []
        while todo:
            q = todo.pop()
            errs += q.errors
            for e in q.edges:
                if e.key not in seen:
                    seen[e.key] = e
                    todo.append(e)
        return list(seen.values()), errs


# ---------------------------------------------------------------------------------------------------
# free space

class Pool:
    def __init__(self, regions):
        merged = []
        for s, e in sorted(r for r in regions if r[1] > r[0]):  # adjacent regions form one gap
            if merged and s <= merged[-1][1]:
                merged[-1][1] = max(merged[-1][1], e)
            else:
                merged.append([s, e])
        self.free = sorted((e - s, s) for s, e in merged if e - s >= 4)

    def alloc(self, size, align):
        i = bisect.bisect_left(self.free, (size, 0))
        while i < len(self.free):
            fsz, fst = self.free[i]
            a = (fst + align - 1) & ~(align - 1)
            if a + size <= fst + fsz:
                del self.free[i]
                for s, e in ((fst, a), (a + size, fst + fsz)):
                    if e - s >= 4:
                        bisect.insort(self.free, (e - s, s))
                return a
            i += 1
        return None

    def take_largest(self):
        """-> (start, size) of the largest free region, removed from the pool, or None"""
        if not self.free:
            return None
        size, start = self.free.pop()
        return start, size

    @property
    def total(self):
        return sum(s for s, _ in self.free)


# PC-relative instructions without a relocation (branches inside the function) that splitting must
# re-encode: (mask, value, relocation type with the same field)
_PCREL = ((0x7C000000, 0x14000000, 'JUMP26'),        # b, bl
          (0xFF000010, 0x54000000, 'CONDBR19'),      # b.cond
          (0x7E000000, 0x34000000, 'CONDBR19'),      # cbz, cbnz
          (0x7E000000, 0x36000000, 'TSTBR14'),       # tbz, tbnz
          (0x3B000000, 0x18000000, 'LD_PREL_LO19'),   # ldr (literal)
          (0xFF000000, 0xD8000000, 'LD_PREL_LO19'))   # prfm (literal)


def intra_fixups(q):
    """-> [(offset, relocation type, target offset)] for the PC-relative instructions of text piece q that
    have no relocation, or None when q cannot be split: an adr without relocation (the base label of a
    jump table with 8/16-bit entries, which hold distances inside the code), an adrp without relocation,
    a target outside the piece. Jump tables with 32-bit entries carry relocations and split fine."""
    code = q.data
    if len(code) % 4:
        return None
    rel = {r_off - q.start for r_off, _t, _s, _a in q.relocs()}
    out = []
    for o in range(0, len(code), 4):
        w = struct.unpack_from('<I', code, o)[0]
        if o in rel:
            continue
        if w & 0x1F000000 == 0x10000000:  # adr / adrp
            return None
        for mask, val, name in _PCREL:
            if w & mask == val:
                typ = R[name]
                if typ == R['JUMP26']:
                    d = _sx(w, 26) * 4
                elif typ == R['TSTBR14']:
                    d = _sx(w >> 5, 14) * 4
                elif typ == R['ADR_PREL_LO21']:
                    d = _sx((w >> 5 & 0x7FFFF) << 2 | (w >> 29 & 3), 21)
                else:
                    d = _sx(w >> 5, 19) * 4
                if not 0 <= o + d < len(code):
                    return None
                out.append((o, typ, o + d))
                break
    return out


CONDITIONAL = (R['CONDBR19'], R['TSTBR14'])


def crossing(fixups, cs, ce):
    """conditional branches in [cs, ce) to a target outside it: they go through a veneer (`b target`)
    behind the chunk, since their range (1 MB, 32 KB for tbz) may not reach another chunk"""
    return [(o, t) for o, typ, t in fixups if typ in CONDITIONAL and cs <= o < ce and not cs <= t < ce]


def alloc_split(pools, size, fixups, max_chunks=16):
    """spread `size` bytes of code over the largest free regions; each chunk is followed by a branch to the
    next and its veneers: -> [(start offset, end offset, address)] or None"""
    chunks, off = [], 0
    while off < size:
        last = size - off + 4 * len(crossing(fixups, off, size))
        for pool in pools:
            a = pool.alloc(last, 4)
            if a is not None:
                chunks.append((off, size, a))
                return chunks
        best = max(((pool.free[-1][0], i) for i, pool in enumerate(pools) if pool.free), default=None)
        if best is None or len(chunks) == max_chunks:
            return None
        start, n = pools[best[1]].take_largest()
        end = min(size, off + (n - 4) // 4 * 4)
        while end > off:  # shrink until the code, the branch and its veneers fit
            room = (n - 4 - 4 * len(crossing(fixups, off, end))) // 4 * 4
            if off + room >= end:
                break
            end = off + max(room, 0)
        if end - off < 8:
            return None
        chunks.append((off, end, start))
        off = end
    return chunks


# ---------------------------------------------------------------------------------------------------
# relocation

def _sx(v, bits):
    v &= (1 << bits) - 1
    return v - (1 << bits) if v >> (bits - 1) else v


def encode(typ, ins, P, X):
    """apply relocation `typ` at P with target X to instruction / data word `ins` -> new value"""
    def need(cond, what):
        if not cond:
            raise ValueError('%s out of range at 0x%X -> 0x%X' % (what, P, X))
    if typ in (R['CALL26'], R['JUMP26']):
        d = X - P
        need(d % 4 == 0 and -(1 << 27) <= d < (1 << 27), 'branch')
        return (ins & ~0x03FFFFFF) | ((d >> 2) & 0x03FFFFFF)
    if typ in (R['CONDBR19'], R['LD_PREL_LO19']):
        d = X - P
        need(d % 4 == 0 and -(1 << 20) <= d < (1 << 20), RNAME[typ])
        return (ins & ~0x00FFFFE0) | (((d >> 2) & 0x7FFFF) << 5)
    if typ == R['TSTBR14']:
        d = X - P
        need(d % 4 == 0 and -(1 << 15) <= d < (1 << 15), 'tbz')
        return (ins & ~0x0007FFE0) | (((d >> 2) & 0x3FFF) << 5)
    if typ in (R['ADR_PREL_LO21'], R['ADR_PREL_PG_HI21'], R['ADR_PREL_PG_HI21_NC'], R['ADR_GOT_PAGE']):
        if typ == R['ADR_PREL_LO21']:
            d = X - P
        else:
            d = ((X & ~0xFFF) - (P & ~0xFFF)) >> 12
        need(-(1 << 20) <= d < (1 << 20) or typ == R['ADR_PREL_PG_HI21_NC'], RNAME[typ])
        return (ins & ~0x60FFFFE0) | ((d & 3) << 29) | (((d >> 2) & 0x7FFFF) << 5)
    if typ in LO12_SHIFT or typ == R['LD64_GOT_LO12_NC']:
        sh = 3 if typ == R['LD64_GOT_LO12_NC'] else LO12_SHIFT[typ]
        lo = X & 0xFFF
        need(lo % (1 << sh) == 0, 'misaligned %s' % RNAME[typ])
        return (ins & ~0x003FFC00) | ((lo >> sh) << 10)
    if typ == R['PREL32']:
        d = X - P
        need(-(1 << 31) <= d < (1 << 32), 'prel32')
        return d & 0xFFFFFFFF
    if typ == R['PREL64']:
        return (X - P) & 0xFFFFFFFFFFFFFFFF
    raise ValueError('relocation %s' % RNAME.get(typ, typ))


_cs = None


def verify(typ, word, P, X):
    """decode the patched instruction with capstone and check that it reaches X; -> error or None"""
    global _cs
    if typ in (R['PREL32'], R['PREL64'], R['NONE']):
        return None
    import capstone
    if _cs is None:
        _cs = capstone.Cs(capstone.CS_ARCH_ARM64, capstone.CS_MODE_ARM)
        _cs.detail = True
    ins = next(_cs.disasm(struct.pack('<I', word), P), None)
    if ins is None:
        return 'undecodable'
    ops = ins.operands
    imms = [o.imm for o in ops if o.type == capstone.arm64.ARM64_OP_IMM]
    mems = [o.mem.disp for o in ops if o.type == capstone.arm64.ARM64_OP_MEM]
    if typ in (R['CALL26'], R['JUMP26'], R['CONDBR19'], R['TSTBR14'], R['ADR_PREL_LO21'], R['LD_PREL_LO19']):
        got = imms[-1] if imms else None
        want = X
    elif typ in (R['ADR_PREL_PG_HI21'], R['ADR_PREL_PG_HI21_NC'], R['ADR_GOT_PAGE']):
        got, want = (imms[-1] if imms else None), X & ~0xFFF
    else:
        if ins.mnemonic == 'add':
            got = imms[-1] if imms else None
            if ops and ops[-1].shift.value:  # add with lsl #12 is never a lo12 target
                return 'shifted add'
        else:
            got = mems[-1] if mems else None
        want = X & 0xFFF
    if got is None or got != want:
        return '%s %s: 0x%X, want 0x%X' % (ins.mnemonic, ins.op_str, got if got is not None else -1, want)
    return None


# ---------------------------------------------------------------------------------------------------

class Result:
    def __init__(self):
        self.placed = {}      # fn addr -> ('in place' | 'moved', new address)
        self.left_out = {}    # fn addr -> reason
        self.patches = []     # (module address, bytes)
        self.extra = []       # helper pieces in free space: (address, size, description)
        self.dupes_used = []  # (address, size, twin): duplicates turned into a branch to their twin
        self.split = 0        # functions spread over several free regions
        self.free_left = 0


PADDING_WORDS = (0x00000000, 0xD503201F)  # zero fill, nop


def padding_gaps(image, funcs, text_end):
    """[(start, end)] between consecutive functions that hold only padding (zeros / nops)"""
    out = []
    fs = sorted(funcs, key=lambda f: f.addr)
    for f, g in zip(fs, fs[1:] + [None]):
        s = (f.addr + f.size + 3) & ~3
        e = g.addr if g is not None else BASE + text_end
        if e - s < 4:
            continue
        words = struct.unpack_from('<%dI' % ((e - s) // 4), image, s - BASE)
        if all(w in PADDING_WORDS for w in words):
            out.append((s, s + (e - s) // 4 * 4))
    return out


def link(orig, objs, select, allow_move=True, check=False, log=print, dupes=(), gaps=(), allow_split=True):
    """-> Result. `select`: functions.csv entries to replace. `dupes`: (address, size, twin address) of
    exact duplicates (data/dupes.csv) whose body may become free space behind a branch to the twin.
    `gaps`: padding between functions (padding_gaps), free space next to the replaced functions."""
    lk = Linker(orig, objs)
    roots = {}
    res = Result()
    for f in select:
        d = lk.defs.get(f.name)
        if d is None:  # local (static) definition
            d = next(((o, y) for o in objs for y in o.syms if y.name == f.name and y.type == STT_FUNC
                      and y.shndx not in (SHN_UNDEF, SHN_ABS, SHN_COMMON)), None)
        if d is None:
            res.left_out[f.addr] = 'not defined in build/obj'
            continue
        o, y = d
        if y.value != 0 or y.size != o.sections[y.shndx].size:
            res.left_out[f.addr] = 'not alone in its section (build with -ffunction-sections)'
            continue
        p, _ = lk.piece_for(o, y.shndx, 0)
        if p is None or not p.is_text:
            res.left_out[f.addr] = 'not in a text section'
            continue
        if p.root is not None:
            res.left_out[f.addr] = 'same code as %s' % p.root.name
            continue
        p.root = f
        roots[f.addr] = (f, p)

    # functions whose closure has an error stay original
    closures = {}
    for a, (f, p) in list(roots.items()):
        pcs, errs = lk.closure(p)
        if errs:
            res.left_out[a] = errs[0] + (' (+%d more)' % (len(errs) - 1) if len(errs) > 1 else '')
            del roots[a]
        else:
            closures[a] = pcs
    if not allow_move:
        for a, (f, p) in list(roots.items()):
            if p.size > f.size:
                res.left_out[a] = 'bigger than the original (%d > %d bytes), --no-move' % (p.size, f.size)
                del roots[a]

    # data pieces from the original .rodata (no relocations inside, same bytes)
    for p in lk.pieces.values():
        if not p.is_text and not any(True for _ in p.relocs()):
            a = orig.find_rodata(p.data, p.align)
            if a is not None:
                p.addr, p.orig_data = a, True

    def relocate(q):
        """-> (bytes, errors that leave the function out, verify errors = linker bugs)"""
        buf, errs, vbad = bytearray(q.data), [], []
        for r_off, typ, symi, addend in q.relocs():
            if typ == R['NONE']:
                continue
            o = r_off - q.start
            P = q.at(o)
            fmt = '<Q' if typ == R['PREL64'] else '<I'
            word = struct.unpack_from(fmt, buf, o)[0]
            X = lk.got_slot(q.obj.syms[symi].name) if typ in GOT_RELOCS else None
            if X is None:
                t = lk.target(q.obj, symi, addend)
                X = t[1] if t[0] == 'abs' else t[1].at(t[2])
                if typ == R['ADR_GOT_PAGE']:      # relax like lld: adrp of the symbol itself
                    typ = R['ADR_PREL_PG_HI21']
                elif typ == R['LD64_GOT_LO12_NC']:  # ldr xT, [xN, :got_lo12:] -> add xT, xN, :lo12:
                    if word & 0xFFC00000 != 0xF9400000:
                        errs.append('GOT load is not ldr x (0x%08X)' % word)
                        continue
                    word = 0x91000000 | (word & 0x3FF)
                    typ = R['ADD_ABS_LO12_NC']
            try:
                word = encode(typ, word, P, X)
            except ValueError as e:
                y = q.obj.syms[symi]
                errs.append('%s (%s)' % (e, y.name or q.obj.sections[y.shndx].name))
                continue
            struct.pack_into(fmt, buf, o, word)
            if check:
                err = verify(typ, word, P, X)
                if err:
                    vbad.append('verify %s at 0x%X: %s' % (RNAME[typ], P, err))
        if not q.chunks:
            return [(q.addr, bytes(buf))], errs, vbad
        fixups = intra_fixups(q)
        veneers = {}  # chunk index -> [(veneer address, target address)]
        out = []
        for i, (cs, ce, a) in enumerate(q.chunks):
            tail = a + ce - cs + (4 if i + 1 < len(q.chunks) else 0)
            veneers[i] = [(tail + 4 * k, q.at(t), o) for k, (o, t) in enumerate(crossing(fixups, cs, ce))]
        via = {o: v for vs in veneers.values() for v, _x, o in vs}
        for o, typ, t in fixups:  # branches inside split code
            P, X = q.at(o), via.get(o, q.at(t))
            try:
                word = encode(typ, struct.unpack_from('<I', buf, o)[0], P, X)
            except ValueError as e:
                errs.append('split: %s' % e)
                continue
            struct.pack_into('<I', buf, o, word)
            if check:
                err = verify(typ, word, P, X)
                if err:
                    vbad.append('verify split %s at 0x%X: %s' % (RNAME[typ], P, err))
        for i, (cs, ce, a) in enumerate(q.chunks):
            data = bytes(buf[cs:ce])
            if i + 1 < len(q.chunks):
                data += branch(a + ce - cs, q.chunks[i + 1][2])
            for v, X, _o in veneers[i]:
                data += branch(v, X)
            out.append((a, data))
        return out, errs, vbad

    # place; free space depends on what is replaced, so repeat until everything fits and relocates
    for _round in range(len(roots) + 1):  # every round that does not settle drops a function
        for p in lk.pieces.values():
            if not p.orig_data:
                p.addr = None
            p.chunks = None
        regions = list(gaps)
        root_piece = {}
        for a, (f, p) in roots.items():
            root_piece[p.key] = f
            if p.size <= f.size:
                p.addr = f.addr
                regions.append((f.addr + p.size, f.addr + f.size))
            else:
                regions.append((f.addr + 4, f.addr + f.size))
        pool = Pool(regions)
        spare = [(a, n, t) for a, n, t in dupes if a not in roots and a not in res.placed]
        spare_starts = [a for a, n, t in spare]
        dpool = Pool([(a + 4, a + n) for a, n, t in spare])
        dused = set()
        need = {}
        for a in roots:
            for q in closures[a]:
                if q.addr is None:
                    need.setdefault(q.key, q)
        failed = {}
        same = {}  # read-only data without relocations: one copy per content
        nospace = []
        for q in sorted(need.values(), key=lambda q: (-q.size, q.key)):
            dedup = not q.is_text and not any(True for _ in q.relocs())
            if dedup and q.data in same and same[q.data] % q.align == 0:
                q.addr = same[q.data]
                continue
            q.addr = pool.alloc(q.size, q.align)
            if q.addr is None:
                q.addr = dpool.alloc(q.size, q.align)
                if q.addr is not None:
                    dused.add(spare[bisect.bisect_right(spare_starts, q.addr) - 1])
            if q.addr is None:
                nospace.append(q)
            elif dedup:
                same.setdefault(q.data, q.addr)
        # code bigger than every free region: split it over several, chained by branches
        for q in nospace:
            chunks = None
            if allow_split and q.is_text and intra_fixups(q) is not None:
                chunks = alloc_split([pool, dpool], q.size, intra_fixups(q))
            if chunks is None:
                failed[q.key] = 'no free space left for its code / data'
                if os.environ.get('MP4_LINK_DEBUG') == '2':
                    log('  no space: %d bytes, %s' % (q.size, q.obj.sections[q.shndx].name))
                continue
            q.chunks, q.addr = chunks, chunks[0][2]
            for _cs, _ce, a in chunks:
                i = bisect.bisect_right(spare_starts, a) - 1
                if i >= 0 and spare[i][0] <= a < spare[i][0] + spare[i][1]:
                    dused.add(spare[i])
        out = {}
        if not failed:
            used = {}
            for a in roots:
                for q in closures[a]:
                    used[q.key] = q
            for q in used.values():
                if q.orig_data:
                    continue
                data, errs, vbad = relocate(q)
                if vbad:
                    for e in vbad[:20]:
                        log('ERROR %s: %s' % (q.obj.sections[q.shndx].name, e))
                    raise SystemExit('relocations do not decode to their targets (a bug in tools/link.py)')
                if errs:
                    failed[q.key] = errs[0]
                out[q.key] = (q, data)
        if os.environ.get('MP4_LINK_DEBUG'):
            log('round %d: %d functions, %d pieces in free space, %d failed'
                % (_round, len(roots), len(need), len(failed)))
        if not failed:
            break
        for a in list(roots):
            why = next((failed[q.key] for q in closures[a] if q.key in failed), None)
            if why:
                res.left_out[a] = why
                del roots[a]
    else:
        raise SystemExit('placement did not settle')
    res.free_left = pool.total
    res.dupes_used = sorted(dused)

    for q, data in sorted(out.values(), key=lambda x: x[0].addr):
        res.patches += data
        f = root_piece.get(q.key)
        if f is not None:
            kind = 'in place' if q.addr == f.addr else 'moved'
            if q.chunks:
                kind = 'moved, split in %d' % len(q.chunks)
                res.split += 1
            res.placed[f.addr] = (kind, q.addr)
        else:
            res.extra.append((q.addr, q.size, '%s:%s' % (os.path.basename(q.obj.path), q.obj.sections[q.shndx].name)))
    for a, (f, p) in roots.items():
        if p.addr != f.addr:  # branch from the original entry
            res.patches.append((f.addr, branch(f.addr, p.addr)))
    for a, n, t in res.dupes_used:  # the duplicate runs its twin's identical code
        res.patches.append((a, branch(a, t)))
    return res


def branch(frm, to):
    return struct.pack('<I', encode(R['JUMP26'], 0x14000000, frm, to))


def load_dupes(by_addr):
    """-> [(address, size, twin address)] from data/dupes.csv (exact duplicates)"""
    import csv
    out = []
    path = os.path.join(ROOT, 'data', 'dupes.csv')
    if os.path.isfile(path):
        with open(path, newline='') as fh:
            for row in csv.DictReader(fh):
                a, t = int(row['Address'], 16), int(row['Canonical'], 16)
                f = by_addr.get(a)
                if row['Kind'] == 'exact' and f and a != t and t in by_addr and f.size >= 8:
                    out.append((a, f.size, t))
    return sorted(out)


def apply(image, patches):
    img = bytearray(image)
    for a, data in patches:
        o = a - BASE
        img[o:o + len(data)] = data
    return img


# ---------------------------------------------------------------------------------------------------
# output

def write_nso(template, image, path):
    """NSO0 with the segments of `image` (module offsets as in `template`), compressed and hashed like it"""
    import hashlib
    import lz4.block
    flags, = struct.unpack_from('<I', template, 0xC)
    segs = [struct.unpack_from('<III', template, 0x10 + i * 0x10) for i in range(3)]
    first = min(s[0] for s in segs)
    out = bytearray(template[:first])
    for i, (_foff, moff, size) in enumerate(segs):
        blob = bytes(image[moff:moff + size])
        struct.pack_into('32s', out, 0xA0 + i * 0x20, hashlib.sha256(blob).digest())
        if flags & (1 << i):
            blob = lz4.block.compress(blob, store_size=False, mode='high_compression')
        struct.pack_into('<I', out, 0x10 + i * 0x10, len(out))
        struct.pack_into('<I', out, 0x60 + i * 4, len(blob))
        out += blob
    with open(path, 'wb') as fh:
        fh.write(out)


def write_ips(orig_image, image, path):
    """IPS32 patch (Atmosphere: offsets in the uncompressed NSO, header 0x100 included)"""
    out = bytearray(b'IPS32')
    n = len(image)
    i = 0
    while i < n:
        if image[i] == orig_image[i]:
            i += 1
            continue
        j = i
        while j < n and j - i < 0xFFFF and (image[j] != orig_image[j] or
                                            (j + 1 < n and image[j + 1] != orig_image[j + 1])):
            j += 1
        out += struct.pack('>IH', i + 0x100, j - i) + image[i:j]
        i = j
    out += b'EEOF'
    with open(path, 'wb') as fh:
        fh.write(out)


def write_report(path, res, funcs_by_addr):
    with open(path, 'w') as fh:
        rows = [(a, 'placed', '%s at 0x%010X' % r) for a, r in res.placed.items()]
        rows += [(a, 'left out', why) for a, why in res.left_out.items()]
        for a, kind, what in sorted(rows):
            fh.write('0x%010X\t%s\t%s\t%s\n' % (a, funcs_by_addr[a].label, kind, what))
        for a, size, desc in sorted(res.extra):
            fh.write('0x%010X\t-\textra %d bytes\t%s\n' % (a, size, desc))
        for a, size, twin in res.dupes_used:
            fh.write('0x%010X\t%s\tbranch to twin\t0x%010X (body used as free space)\n'
                     % (a, funcs_by_addr[a].label, twin))


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('--status', default=DONE_STATUS, help='status codes to replace (default %s)' % DONE_STATUS)
    ap.add_argument('--only', nargs='+', metavar='FN', help='only these functions (names or addresses)')
    ap.add_argument('--exclude', nargs='+', default=[], metavar='FN', help='keep these original')
    ap.add_argument('--no-move', action='store_true', help='only functions that fit into the original range')
    ap.add_argument('--no-dupes', action='store_true',
                    help='never turn exact duplicates (data/dupes.csv) into branches to their twin for space')
    ap.add_argument('--verify', action='store_true', help='check every relocated instruction with capstone')
    ap.add_argument('--no-build', action='store_true')
    ap.add_argument('--out', default=OUT)
    a = ap.parse_args()

    import build as builder
    if not a.no_build and not builder.build(verbose=False):
        raise SystemExit('build failed')
    m = open_orig()
    funcs = load_functions()
    by_addr = {f.addr: f for f in funcs}
    if a.only:
        select = [find_function(funcs, k) for k in a.only]
    else:
        select = [f for f in funcs if f.status in a.status and f.name]
    skip = {find_function(funcs, k).addr for k in a.exclude}
    select = [f for f in select if f.addr not in skip and f.name]

    objs = load_objects(builder.objects())
    orig = Orig(m, funcs, *source_addresses())
    res = link(orig, objs, select, allow_move=not a.no_move, check=a.verify,
               dupes=[] if a.no_dupes else load_dupes(by_addr),
               gaps=padding_gaps(m.image, funcs, m.text.end))
    image = apply(m.image, res.patches)

    os.makedirs(a.out, exist_ok=True)
    template = open(ORIG_NSO, 'rb').read()
    write_nso(template, image, os.path.join(a.out, 'main.nso'))
    write_ips(m.image, image, os.path.join(a.out, m.build_id.upper() + '.ips'))
    import setup
    mh = copy.copy(m)
    mh.image = bytearray(image)
    setup.write_elf(mh, funcs, os.path.join(a.out, 'main.elf'))
    write_report(os.path.join(a.out, 'report.txt'), res, by_addr)

    n_in = sum(1 for k, _ in res.placed.values() if k == 'in place')
    reasons = defaultdict(int)
    for why in res.left_out.values():
        reasons[_reason_kind(why)] += 1
    print('replaced %d functions (%d in place, %d moved), %d helper pieces, %d duplicates used for space, '
          '%d bytes free space left' % (len(res.placed), n_in, len(res.placed) - n_in, len(res.extra),
                                        len(res.dupes_used), res.free_left))
    if res.left_out:
        print('left out %d:' % len(res.left_out))
        for why, n in sorted(reasons.items(), key=lambda x: -x[1]):
            print('  %6d  %s' % (n, why))
        undef = defaultdict(int)
        for why in res.left_out.values():
            if why.startswith('undefined '):
                undef[why.split(' ')[1]] += 1
        if undef:
            print('most common undefined symbols (give them an address: functions.csv, or a `// 0x71...` '
                  'comment on the extern declaration):')
            for n, c in sorted(undef.items(), key=lambda x: -x[1])[:10]:
                print('  %6d  %s' % (c, n))
    print('wrote', os.path.relpath(a.out), '(main.nso, %s.ips, main.elf, report.txt)' % m.build_id.upper())


def _reason_kind(why):
    """group reasons for the summary: drop symbol names and numbers"""
    why = re.sub(r' \(\+\d+ more\)$', '', why)
    why = re.sub(r'at 0x[0-9A-F]+ -> 0x[0-9A-F]+ \(.*\)$', '', why).strip()
    for pre in ('undefined', 'no original GOT slot for', 'writable data defined in src', 'relocation',
                'same code as', 'bigger than the original', 'thread-local data', 'absolute symbol'):
        if why.startswith(pre):
            return pre
    return why


if __name__ == '__main__':
    main()
