"""Decompress Metroid Prime 4 compressed PACK assets (the .cmp files written by pak.py extract).
usage: cmp.py <file.cmp>... [-o outdir] [-s size]  writes <name>.bin (types 12/13/14 want the ADIR size via -s)
       cmp.py verify <pak> [max]           decompress every compressed asset of a pak and check it
       cmp.py scan <romfs>                  count compression types over all *.pak / *.pak.patch ADIR tables
Stored asset = u32 compression type + payload; the decompressed size is only in the ADIR entry (pak.py list).
type 1  : LZSS, solved. Flag byte read MSB first, bit 1 = back reference, bit 0 = literal byte.
          reference = 2 bytes b0 b1: length = (b0 >> 4) + 3, distance = ((b0 & 0xf) << 8) | b1 (1..4095, no +1),
          copy byte by byte (overlap allowed). Runs until the input ends. Verified: output is an exact RFRM of the
          ADIR size and the input is consumed exactly (all 9 FSMC.cmp of UI_PauseMenu.pak, Kernel.pak FSMC).
type 12, 13, 14: bit LZ with static canonical Huffman codes (decoder in the game: F_80D9B90 = type 14, profile hot spot
          while loading). Bit stream after the u32 type, read MSB first. Unit = 1 / 2 / 4 bytes for type 12 / 13 / 14.
          bit 0 -> literal: one unit, its bytes as plain 8 bit fields (not byte aligned).
          bit 1 -> match: three Huffman symbols, tables LEN, DLO, DHI (read at run time from the original main, port addresses 0x93C61FC / 0x93C69FC /
          0x93C71FC = 0x71013C01FC / 0x71013C09FC / 0x71013C11FC, 256 entries of {u16 code length, u8 group rest, u8 symbol, u32 code}; the codes are canonical).
          length = LEN + MINLEN units (MINLEN 3 / 2 / 1), distance = (DHI << 8 | DLO) units; copy byte-wise, overlap ok.
          Runs until the ADIR size is reached; leftover bits in the last byte are zero.
"""
import sys, os, struct, glob, collections

def lzss1(src, p=4, outsize=None):
    o = bytearray(); n = len(src)
    while p < n and (outsize is None or len(o) < outsize):
        f = src[p]; p += 1
        for bit in range(8):
            if p >= n or (outsize is not None and len(o) >= outsize): break
            if f & (0x80 >> bit):
                b0, b1 = src[p], src[p+1]; p += 2
                ln = (b0 >> 4) + 3; dist = ((b0 & 0xf) << 8) | b1
                if dist == 0 or dist > len(o): raise ValueError('bad distance %d at out %#x in %#x' % (dist, len(o), p))
                for _ in range(ln): o.append(o[-dist])
            else:
                o.append(src[p]); p += 1
    return bytes(o)


# --- types 12/13/14 ----------------------------------------------------------------------------------------------
# The three Huffman tables are read from the original main (orig/main.nso, via tools/common.py) instead of being
# copied into this file: game data stays out of the repository.
# 0x71013C01FC / 0x71013C09FC / 0x71013C11FC = module offsets 0x13C01FC / 0x13C09FC / 0x13C11FC.
_TAB_OFF = {'LEN': 0x13C01FC, 'DLO': 0x13C09FC, 'DHI': 0x13C11FC}
def _orig_table(name):
    """(code lengths, symbols) of one table: 256 entries {u16 length, u8 group rest, u8 symbol, u32 code}"""
    sys.path.insert(0, os.path.join(os.path.dirname(os.path.abspath(__file__)), '..'))
    import common
    img = common.open_orig().image; off = _TAB_OFF[name]
    ents = [struct.unpack_from('<HBBI', img, off + 8 * i) for i in range(256)]
    return bytes(e[0] for e in ents), bytes(e[2] for e in ents)
UNIT = {12: 1, 13: 2, 14: 4}
MINLEN = {12: 3, 13: 2, 14: 1}          # match length = LEN symbol + MINLEN units

def _canon(lens, syms):
    """canonical code table -> {(length, code): symbol}"""
    t = {}; code = 0; prev = lens[0]
    for i, (l, sy) in enumerate(zip(lens, syms)):
        if i: code = (code + 1) << (l - prev)
        prev = l; t[(l, code)] = sy
    return t

def _lookup(lens, syms):
    """canonical code -> flat table indexed by the next M bits: entry = symbol | length << 8"""
    M = max(lens); t = [0] * (1 << M)
    for (l, code), sy in _canon(lens, syms).items():
        lo = code << (M - l)
        for k in range(lo, lo + (1 << (M - l))): t[k] = sy | (l << 8)
    return M, t

_TABLES = None
def _tables():
    global _TABLES
    if _TABLES is None: _TABLES = tuple(_lookup(*_orig_table(n)) for n in ('LEN', 'DLO', 'DHI'))
    return _TABLES

def bitlz(src, kind, outsize):
    """returns (data, bits used, bits available)"""
    unit, minlen = UNIT[kind], MINLEN[kind]
    (mlen, tlen), (mlo, tlo), (mhi, thi) = _tables()
    data = src[4:]; n = len(data); nbits = n * 8
    acc = 0; cnt = 0; rp = 0          # bit accumulator (MSB = next bit), valid bits, bytes read
    o = bytearray(); ulen = 8 * unit
    def need(k):
        nonlocal acc, cnt, rp
        while cnt < k:
            acc = (acc << 8) | (data[rp] if rp < n else 0); rp += 1; cnt += 8
    def take(k):
        nonlocal acc, cnt
        need(k); cnt -= k; v = acc >> cnt; acc &= (1 << cnt) - 1; return v
    def sym(M, t):
        nonlocal acc, cnt
        need(M); e = t[acc >> (cnt - M)]; l = e >> 8
        if not l: raise ValueError('bad huffman code at bit %d' % (rp * 8 - cnt))
        cnt -= l; acc &= (1 << cnt) - 1; return e & 0xff
    while len(o) < outsize:
        if take(1) == 0:
            o += take(ulen).to_bytes(unit, 'big')
        else:
            ln = (sym(mlen, tlen) + minlen) * unit
            lo = sym(mlo, tlo); hi = sym(mhi, thi); dist = ((hi << 8) | lo) * unit
            if dist == 0 or dist > len(o): raise ValueError('bad distance %d at out %#x' % (dist, len(o)))
            if dist >= ln: o += o[-dist:len(o) - dist + ln]
            else:
                for _ in range(ln): o.append(o[-dist])
        if rp * 8 - cnt > nbits: raise ValueError('input ends at out %#x' % len(o))
    return bytes(o[:outsize]), rp * 8 - cnt, nbits

def decompress(src, outsize=None):
    t = struct.unpack_from('<I', src, 0)[0]
    if t == 1: return lzss1(src, 4, outsize)
    if t in UNIT:
        if outsize is None:
            outsize = 1 << 62   # unknown: run until the input ends
            try: return bitlz(src, t, outsize)[0]
            except ValueError: raise ValueError('type %d needs the ADIR size (use -s or pak.py extract --decompress)' % t)
        return bitlz(src, t, outsize)[0]
    raise NotImplementedError('compression type %d not supported' % t)

def read_adir(f):
    f.seek(0x40); ch = f.read(24); a = f.read(struct.unpack_from('<Q', ch, 4)[0]); n = struct.unpack_from('<I', a, 0)[0]
    for i in range(n):
        q = 4 + 60*i; off, sz, ssz = struct.unpack_from('<QQQ', a, q+28)
        yield a[q:q+4].decode('latin1'), a[q+4:q+20], off, sz, ssz

def verify(pak, limit=None):
    stat = collections.Counter(); bad = []
    with open(pak, 'rb') as f:
        for t, g, off, sz, ssz in read_adir(f):
            if sz == ssz: continue
            if limit and sum(stat.values()) >= limit: break
            f.seek(off); src = f.read(ssz); k = struct.unpack_from('<I', src)[0]
            try:
                if k == 1: d = lzss1(src, 4, sz); used = None
                else: d, pos, nbits = bitlz(src, k, sz); used = (nbits - pos)
                ok = len(d) == sz and (d[:4] != b'RFRM' or struct.unpack_from('<Q', d, 4)[0] + 32 == sz)
                if used is not None: ok = ok and used < 8 + 32 and not (int.from_bytes(src, 'big') & ((1 << used) - 1))
            except Exception as e: ok = False; d = str(e)
            stat[(k, ok)] += 1
            if not ok: bad.append((t, g.hex(), k, sz, ssz, d if isinstance(d, str) else len(d)))
    for k, v in sorted(stat.items()): print('type %2d %-5s %d' % (k[0], 'ok' if k[1] else 'FAIL', v))
    for b in bad[:10]: print('  FAIL', b)

def scan(root):
    c = collections.Counter(); per = collections.defaultdict(collections.Counter)
    for path in glob.glob(os.path.join(root, '**', '*'), recursive=True):
        if not os.path.isfile(path): continue
        with open(path, 'rb') as f:
            h = f.read(0x40)
            if h[:4] != b'RFRM' or h[20:24] != b'PACK': continue
            f.seek(0x40); ch = f.read(24)
            if ch[:4] != b'ADIR': continue
            a = f.read(struct.unpack_from('<Q', ch, 4)[0]); n = struct.unpack_from('<I', a, 0)[0]
            for i in range(n):
                q = 4 + 60*i; t = a[q:q+4].decode('latin1'); off, sz, ssz = struct.unpack_from('<QQQ', a, q+28)
                if sz != ssz:
                    f.seek(off); k = struct.unpack('<I', f.read(4))[0]; c[k] += 1; per[k][t] += 1
    for k, v in c.most_common(): print('type %2d: %5d assets  %s' % (k, v, dict(per[k].most_common(8))))

if __name__ == '__main__':
    a = sys.argv[1:]
    if a and a[0] == 'scan': scan(a[1]); sys.exit()
    if a and a[0] == 'verify': verify(a[1], int(a[2]) if len(a) > 2 else None); sys.exit()
    out = None; size = None
    if '-s' in a: i = a.index('-s'); size = int(a[i+1], 0); del a[i:i+2]
    if '-o' in a: i = a.index('-o'); out = a[i+1]; del a[i:i+2]; os.makedirs(out, exist_ok=True)
    for fn in a:
        src = open(fn, 'rb').read()
        try: d = decompress(src, size)
        except Exception as e: print('%s: %s' % (fn, e)); continue
        ok = d[:4] == b'RFRM' and struct.unpack_from('<Q', d, 4)[0] + 32 == len(d)
        dst = os.path.join(out or os.path.dirname(fn), os.path.splitext(os.path.basename(fn))[0] + '.bin')
        open(dst, 'wb').write(d); print('%s -> %s  %d bytes  %s' % (fn, dst, len(d), 'RFRM ok' if ok else 'CHECK SIZE'))
