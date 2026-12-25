"""Metroid Prime 4 RFRM PACK archives (romfs *.pak): list chunks and assets, extract assets.
usage: pak.py list <pak> [type]            asset types / entries
       pak.py chunks <pak>                   the TOCC chunk tree
       pak.py extract <pak> <outdir> [type]  raw assets as <type>_<guid>.bin (compressed ones as .cmp)
       pak.py get <pak> <guid> <out>          one asset, decompressed (guid prefix is enough)
       pak.py replace <pak> <guid> <file> <out>  copy of the pak with that asset's content replaced by <file>
Replace keeps every other byte: same content -> identical copy; same stored size of an uncompressed asset -> written
in place; otherwise the new data is appended after the last asset (the old bytes stay unused), the ADIR entry gets
offset/size/stored size/last field 0 (= stored uncompressed, like 2649 of 2927 assets of the patch pak) and the
PACK header size is updated; the file is padded to 32 bytes like the originals. TOC sizes and all other offsets stay.
Format (from StartupUI.pak): RFRM header = magic, u64 size, u64 0, form fourcc, u32 ver, u32 ver2 (32 bytes);
leaf chunk = id, u64 size, u32 ver, u64 0 (24 bytes) then data. TOCC holds ADIR (u32 count, 60 byte entries:
type, guid[16], u32 a, u32 b, u64 offset, u64 size, u64 stored size, u64 0), META (u32 count, guid + u32 offset), ..."""
import sys, struct, os, collections

def guid_str(g): return g.hex()

def read_toc(d):
    assert d[:4] == b'RFRM' and d[20:24] == b'PACK', 'not a PACK'
    o = 32; chunks = []; assets = []
    # the TOCC form
    assert d[o:o+4] == b'RFRM', d[o:o+4]
    tsize = struct.unpack_from('<Q', d, o+4)[0]; tend = o + 32 + tsize - 0  # size counts from after the form id? checked below
    p = o + 32
    while p < len(d) and p < o + 32 + tsize:
        cid = d[p:p+4]; csz = struct.unpack_from('<Q', d, p+4)[0]; ver = struct.unpack_from('<I', d, p+12)[0]
        chunks.append((cid.decode('latin1'), p, csz, ver))
        if cid == b'ADIR':
            n = struct.unpack_from('<I', d, p+24)[0]; q = p + 28
            for i in range(n):
                t = d[q:q+4].decode('latin1'); g = d[q+4:q+20]; a, b = struct.unpack_from('<II', d, q+20)
                off, sz, ssz = struct.unpack_from('<QQQ', d, q+28); assets.append((t, g, a, b, off, sz, ssz)); q += 60
        p += 24 + csz
    return chunks, assets

def read_head(path):
    """only the PACK header + TOCC (big paks are not read completely)"""
    with open(path, 'rb') as f:
        h = f.read(0x40); tsize = struct.unpack_from('<Q', h, 0x24)[0]
        f.seek(0); return f.read(0x20 + 32 + tsize)

def find(assets, guid):
    hits = [i for i, a in enumerate(assets) if a[1].hex().startswith(guid.lower())]
    if len(hits) != 1: sys.exit('guid %s: %d matches' % (guid, len(hits)))
    return hits[0]

def adir_entry_pos(head, i):
    for cid, p, csz, ver in read_toc(head)[0]:
        if cid == 'ADIR': return p + 28 + 60 * i
    raise ValueError('no ADIR')

def content(path, a):
    t, g, va, vb, off, sz, ssz = a
    with open(path, 'rb') as f: f.seek(off); raw = f.read(ssz)
    if sz == ssz: return raw
    sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
    import cmp as cmpmod
    return cmpmod.decompress(raw, sz)

def copy_range(src, dst, n, bs=1 << 26):
    while n > 0:
        b = src.read(min(bs, n))
        if not b: raise IOError('short read')
        dst.write(b); n -= len(b)

def replace(path, guid, newfile, out):
    head = read_head(path); chunks, assets = read_toc(head); i = find(assets, guid)
    t, g, va, vb, off, sz, ssz = assets[i]
    new = open(newfile, 'rb').read(); old = content(path, assets[i])
    hsize = struct.unpack_from('<Q', head, 4)[0]; data_end = 0x20 + hsize; ep = adir_entry_pos(head, i)
    flen = os.path.getsize(path)
    if os.path.abspath(out) == os.path.abspath(path): sys.exit('refusing to overwrite the input')
    with open(path, 'rb') as f, open(out, 'wb') as o:
        if new == old:
            copy_range(f, o, flen); mode = 'unchanged content: identical copy'
        elif sz == ssz and len(new) == ssz:
            copy_range(f, o, flen); o.seek(off); o.write(new); mode = 'same size: written in place at %#x' % off
        else:
            copy_range(f, o, data_end)
            noff = data_end; o.write(new); end = noff + len(new)
            o.write(bytes((-end) % 32))
            o.seek(ep + 28); o.write(struct.pack('<QQQQ', noff, len(new), len(new), 0))
            o.seek(4); o.write(struct.pack('<Q', end - 0x20))
            mode = 'appended at %#x (old data at %#x, %d bytes, left unused)' % (noff, off, ssz)
    print('%s %s: %s' % (t, g.hex(), mode))

if __name__ == '__main__':
    if sys.argv[1] == 'replace': replace(*sys.argv[2:6]); sys.exit()
    elif sys.argv[1] == 'get':
        head = read_head(sys.argv[2]); assets = read_toc(head)[1]; a = assets[find(assets, sys.argv[3])]
        open(sys.argv[4], 'wb').write(content(sys.argv[2], a)); print(a[0], a[1].hex(), a[5], 'bytes'); sys.exit()
    cmd, path = sys.argv[1], sys.argv[2]
    d = open(path, 'rb').read()
    chunks, assets = read_toc(d)
    if cmd == 'chunks':
        for c in chunks: print('%s at %#x size %#x ver %d' % c)
    elif cmd == 'list':
        want = sys.argv[3] if len(sys.argv) > 3 else None
        if not want:
            c = collections.Counter(a[0] for a in assets)
            for t, n in sorted(c.items(), key=lambda x: -x[1]): print('%s %5d  %8.1f KB' % (t, n, sum(a[5] for a in assets if a[0] == t) / 1024))
            print(len(assets), 'assets')
        else:
            for t, g, a, b, off, sz, ssz in assets:
                if t == want: print(t, guid_str(g), a, b, '%#x' % off, sz, ssz, d[off:off+4])
    elif cmd == 'extract':
        out = sys.argv[3]; want = sys.argv[4] if len(sys.argv) > 4 else None; os.makedirs(out, exist_ok=True)
        for t, g, a, b, off, sz, ssz in assets:
            if want and t != want: continue
            open(os.path.join(out, '%s_%s.%s' % (t, guid_str(g), 'bin' if sz == ssz else 'cmp')), 'wb').write(d[off:off+ssz])
