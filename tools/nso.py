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
    def u8(self, o): return self.image[o]
    def u32(self, o): return struct.unpack_from('<I', self.image, o)[0]
    def s32(self, o): return struct.unpack_from('<i', self.image, o)[0]
    def u64(self, o): return struct.unpack_from('<Q', self.image, o)[0]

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
        d = {}
        o = self.dynamic
        while True:
            tag, val = struct.unpack_from('<qQ', self.image, o)
            o += 16
            if tag == 0:
                break
            d.setdefault(tag, val)
        self.dyn = d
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
    def uleb(self, o):
        r = sh = 0
        while True:
            b = self.image[o]; o += 1
            r |= (b & 0x7F) << sh; sh += 7
            if not b & 0x80:
                return r, o

    def sleb(self, o):
        r = sh = 0
        while True:
            b = self.image[o]; o += 1
            r |= (b & 0x7F) << sh; sh += 7
            if not b & 0x80:
                if b & 0x40:
                    r -= 1 << sh
                return r, o

    def read_enc(self, o, enc, datarel=0):
        if enc == 0xFF:
            return None, o
        fmt = enc & 0x0F
        if fmt == 0x00 or fmt == 0x04: v, n = self.u64(o), 8
        elif fmt == 0x0C: v, n = struct.unpack_from('<q', self.image, o)[0], 8
        elif fmt == 0x03: v, n = self.u32(o), 4
        elif fmt == 0x0B: v, n = self.s32(o), 4
        elif fmt == 0x02: v, n = struct.unpack_from('<H', self.image, o)[0], 2
        elif fmt == 0x0A: v, n = struct.unpack_from('<h', self.image, o)[0], 2
        elif fmt == 0x01:
            v, o2 = self.uleb(o); n = o2 - o
        elif fmt == 0x09:
            v, o2 = self.sleb(o); n = o2 - o
        else:
            raise ValueError('pointer encoding %#x' % enc)
        app = enc & 0x70
        if app == 0x10: v += o
        elif app == 0x30: v += datarel
        return v, o + n

    def _cie(self, o, cache={}):
        if o in cache:
            return cache[o]
        length = self.u32(o)
        p = o + 4 + 4  # skip length + CIE id
        p += 1  # version
        e = self.image.index(b'\0', p)
        aug = self.image[p:e].decode(); p = e + 1
        _, p = self.uleb(p)
        _, p = self.sleb(p)
        _, p = self.uleb(p)
        fde_enc = 0
        if aug.startswith('z'):
            _, p = self.uleb(p)
            for c in aug[1:]:
                if c == 'R':
                    fde_enc = self.u8(p); p += 1
                elif c == 'L':
                    p += 1
                elif c == 'P':
                    penc = self.u8(p); p += 1
                    _, p = self.read_enc(p, penc)
                elif c in 'SB':
                    pass
        cache[o] = fde_enc
        return fde_enc

    def _parse_eh(self):
        """function (start, size) pairs from .eh_frame_hdr's binary search table"""
        h = self.eh_hdr
        ver, ptr_enc, cnt_enc, tab_enc = self.image[h:h + 4]
        if ver != 1:
            raise SystemExit('.eh_frame_hdr version %d' % ver)
        _, o = self.read_enc(h + 4, ptr_enc, h)
        count, o = self.read_enc(o, cnt_enc, h)
        funcs = {}
        for _ in range(count):
            loc, o = self.read_enc(o, tab_enc, h)
            fde, o = self.read_enc(o, tab_enc, h)
            cie = fde + 4 - self.u32(fde + 4)
            enc = self._cie(cie)
            start, p = self.read_enc(fde + 8, enc)
            rng, _ = self.read_enc(p, enc & 0x0F)
            funcs[loc] = rng
        self.fdes = sorted(funcs.items())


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
