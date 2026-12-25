"""NSO0 parsing for the decomp tools: segments, MOD0, dynamic symbols, relocations, .eh_frame FDEs.

Everything here works on the decompressed module image (module offset 0 = start of .text).
"""
import struct
import hashlib

try:
    import lz4.block as _lz4
except ImportError:  # pragma: no cover
    _lz4 = None

# Virtual address the tools put main at. Same convention as other Switch decomp projects
# (BotW, SMO), so addresses look like 0x71xxxxxxxx everywhere: csv, Ghidra, disasm.
MAIN_BASE = 0x7100000000

R_AARCH64_ABS64 = 257
R_AARCH64_GLOB_DAT = 1025
R_AARCH64_JUMP_SLOT = 1026
R_AARCH64_RELATIVE = 1027

DT = dict(NULL=0, PLTRELSZ=2, HASH=4, STRTAB=5, SYMTAB=6, RELA=7, RELASZ=8, STRSZ=10, INIT=12, FINI=13,
          JMPREL=23, GNU_HASH=0x6FFFFEF5, RELACOUNT=0x6FFFFFF9)

U32, S32, U64, S64 = (struct.Struct('<' + c) for c in 'IiQq')
# DWARF pointer encodings (DW_EH_PE_*, Linux Standard Base): the low half is the format, the high half what it is relative to
POINTERS = {0x0: U64, 0x3: U32, 0x4: U64, 0xB: S32, 0xC: S64}
PC_RELATIVE = 0x10
EH_HDR = bytes((1, 0x1B, 0x03, 0x3B))  # version 1; .eh_frame pc-relative s32, count u32, table s32 relative to the header


def lz4_block(src, size):
    if _lz4:
        return _lz4.decompress(src, uncompressed_size=size)
    raise SystemExit('python module lz4 missing: run  .venv\\Scripts\\pip install -r requirements.txt')


class Segment:
    def __init__(self, name, off, size):
        self.name, self.off, self.size = name, off, size

    @property
    def end(self):
        return self.off + self.size


class Nso:
    def __init__(self, path):
        raw = open(path, 'rb').read()
        if raw[:4] != b'NSO0':
            raise SystemExit('%s is not an NSO0 file' % path)
        self.sha256 = hashlib.sha256(raw).hexdigest()
        flags = struct.unpack_from('<I', raw, 0xC)[0]
        segs = []
        for i, name in enumerate(('text', 'rodata', 'data')):
            foff, moff, size = struct.unpack_from('<III', raw, 0x10 + i * 0x10)
            csize = struct.unpack_from('<I', raw, 0x60 + i * 4)[0]
            blob = raw[foff:foff + csize]
            if flags & (1 << i):
                blob = lz4_block(blob, size)
            if len(blob) != size:
                raise SystemExit('segment %s: size %x, expected %x' % (name, len(blob), size))
            segs.append((name, moff, blob))
        self.bss_size = struct.unpack_from('<I', raw, 0x3C)[0]
        self.build_id = raw[0x40:0x60].rstrip(b'\0').hex()
        end = max(m + len(b) for _, m, b in segs)
        img = bytearray(end)
        for name, moff, blob in segs:
            img[moff:moff + len(blob)] = blob
        self.image = img
        self.text = Segment('text', segs[0][1], len(segs[0][2]))
        self.rodata = Segment('rodata', segs[1][1], len(segs[1][2]))
        self.data = Segment('data', segs[2][1], len(segs[2][2]))
        self._parse_mod0()
        self._parse_dynamic()
        self._parse_eh()

    # --- helpers -------------------------------------------------------------------------------
    def _value(self, kind, at):
        return kind.unpack_from(self.image, at)[0]

    def u8(self, at): return self.image[at]
    def u32(self, at): return self._value(U32, at)
    def s32(self, at): return self._value(S32, at)
    def u64(self, at): return self._value(U64, at)

    def cstr(self, o):
        e = self.image.index(b'\0', o)
        return self.image[o:e].decode('utf-8', 'replace')

    # --- MOD0 / dynamic -------------------------------------------------------------------------
    def _parse_mod0(self):
        m = self.u32(4)
        if self.image[m:m + 4] != b'MOD0':
            raise SystemExit('MOD0 header not found')
        self.mod0 = m
        self.dynamic = m + self.s32(m + 4)
        self.bss_start = m + self.s32(m + 8)
        self.bss_end = m + self.s32(m + 12)
        self.eh_hdr = m + self.s32(m + 16)
        self.eh_hdr_end = m + self.s32(m + 20)
        # module end incl. bss (page aligned like the loader does)
        self.size = (max(self.bss_end, len(self.image)) + 0xFFF) & ~0xFFF

    def _parse_dynamic(self):
        d = self.dyn = {}  # the first value of each tag, up to DT_NULL
        for tag, val in struct.iter_unpack('<qQ', self.image[self.dynamic:self.dynamic + (len(self.image) - self.dynamic & ~15)]):
            if tag == DT['NULL']:
                break
            if tag not in d:
                d[tag] = val
        strtab, symtab = d.get(DT['STRTAB'], 0), d.get(DT['SYMTAB'], 0)
        nsym = (strtab - symtab) // 24 if strtab > symtab else 0
        self.symbols = []  # (name, value, size, info, shndx)
        for i in range(nsym):
            st_name, info, _other, shndx, value, size = struct.unpack_from('<IBBHQQ', self.image, symtab + i * 24)
            self.symbols.append((self.cstr(strtab + st_name) if st_name else '', value, size, info, shndx))
        self.relocs = []  # (offset, type, symidx, addend)
        for start_tag, size_tag in ((DT['RELA'], DT['RELASZ']), (DT['JMPREL'], DT['PLTRELSZ'])):
            start, size = d.get(start_tag), d.get(size_tag, 0)
            if start is None:
                continue
            for i in range(size // 24):
                off, info, addend = struct.unpack_from('<QQq', self.image, start + i * 24)
                self.relocs.append((off, info & 0xFFFFFFFF, info >> 32, addend))
        # DT_RELR (packed relative relocs, addend = the word already in place)
        relr, relrsz = d.get(0x24), d.get(0x23, 0)
        self.relr = []
        if relr is not None:
            where = 0
            for i in range(relrsz // 8):
                e = self.u64(relr + i * 8)
                if not e & 1:
                    self.relr.append(e); where = e + 8
                else:
                    for b in range(63):
                        if e >> (b + 1) & 1:
                            self.relr.append(where + b * 8)
                    where += 63 * 8
        self.relative = sorted(set(self.relr) | {o for o, t, s, a in self.relocs if t == R_AARCH64_RELATIVE})

    def plt_stubs(self):
        """{stub module offset: import name} for 'adrp x16; ldr x17,[x16,#lo]; add x16,x16,#lo; br x17' stubs"""
        slots = {o: self.symbols[s][0] for o, t, s, a in self.relocs if t == R_AARCH64_JUMP_SLOT}
        out = {}
        t = self.text
        for p in range(t.off, t.end - 12, 4):
            w0 = self.u32(p)
            if (w0 & 0x9F00001F) != 0x90000010 or self.u32(p + 12) != 0xD61F0220:
                continue
            w1 = self.u32(p + 4)
            if (w1 & 0xFFC003FF) != 0xF9400211:
                continue
            immlo, immhi = (w0 >> 29) & 3, (w0 >> 5) & 0x7FFFF
            page = (p & ~0xFFF) + (((immhi << 2 | immlo) ^ 0x100000) - 0x100000 << 12)
            slot = page + ((w1 >> 10) & 0xFFF) * 8
            if slot in slots:
                out[p] = slots[slot]
        return out

    @property
    def exports(self):
        return [(n, v, s, i) for n, v, s, i, sh in self.symbols if n and sh != 0]

    @property
    def imports(self):
        return sorted({n for n, v, s, i, sh in self.symbols if n and sh == 0})

    # --- .eh_frame ------------------------------------------------------------------------------
    def _fde_pointer(self, cie):
        """struct of the addresses in the FDEs of the CIE at `cie`: what the letter R of its augmentation says"""
        text = cie + 9  # after length, id and version
        end = self.image.index(0, text)
        letters = self.image[text:end].decode('ascii')
        if not letters.startswith('z'):
            raise SystemExit('CIE %#x: augmentation %r is not supported' % (cie, letters))
        at = end + 1
        for _ in range(4):  # code and data alignment, return register, size of the augmentation data: LEB128, not needed
            while self.image[at] >= 0x80:
                at += 1
            at += 1
        for letter in letters[1:]:
            if letter == 'R':
                encoding = self.image[at]
                if encoding & 0xF0 != PC_RELATIVE or encoding & 0x0F not in POINTERS:
                    raise SystemExit('CIE %#x: pointer encoding %#x is not supported' % (cie, encoding))
                return POINTERS[encoding & 0x0F]
            if letter == 'L':
                at += 1
            elif letter == 'P':  # its encoding, then the address of the personality function
                at += 1 + POINTERS[self.image[at] & 0x0F].size
        raise SystemExit('CIE %#x: no pointer encoding in %r' % (cie, letters))

    def _parse_eh(self):
        """fdes: sorted (start, size) of the functions, from the search table that the linker puts into .eh_frame_hdr"""
        head = self.eh_hdr
        if bytes(self.image[head:head + 4]) != EH_HDR:
            raise SystemExit('.eh_frame_hdr starts with %s, expected %s' % (self.image[head:head + 4].hex(), EH_HDR.hex()))
        table = head + 12
        rows = struct.iter_unpack('<ii', self.image[table:table + 8 * self.u32(head + 8)])
        pointers = {}  # by CIE
        sizes = {}
        for start, fde in rows:  # both relative to the header
            back = head + fde + 4
            cie = back - self.u32(back)
            if cie not in pointers:
                pointers[cie] = self._fde_pointer(cie)
            pointer = pointers[cie]
            sizes[head + start] = self._value(pointer, back + 4 + pointer.size) & (1 << 8 * pointer.size) - 1
        self.fdes = sorted(sizes.items())


def find_functions(nso):
    """FDE functions plus code in the gaps between them (functions without unwind info).

    Gaps are split at padding: zero words and the udf/nop fill clang emits for alignment.
    Returns sorted list of (module_offset, size, from_fde).
    """
    out = [(s, n, True) for s, n in nso.fdes if nso.text.off <= s < nso.text.end]
    # module header (b <start>; MOD0 offset) and PLT stubs are not functions to decompile
    plt = nso.plt_stubs()
    out += [(p, 16, None) for p in plt]
    out.sort()
    gaps = []
    prev = nso.text.off + 8
    for s, n, _ in out + [(nso.text.end, 0, True)]:
        p = prev
        while p < s:
            # skip padding words
            while p < s and nso.u32(p) in (0, 0xD503201F):
                p += 4
            if p >= s:
                break
            q = p
            while q < s and nso.u32(q) not in (0,):
                q += 4
            gaps.append((p, q - p, False))
            p = q
        prev = max(prev, s + n)
    return sorted([f for f in out if f[2] is not None] + gaps)
