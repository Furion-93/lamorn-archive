"""RFRM chunk tree of a Metroid Prime 4 asset (ROOM, FSMC, ENUM, ...).
usage: rfrm.py <file> [maxdepth]
form  = 'RFRM', u64 size (of the children, after the 32 byte header), u64 0, form id, u32 ver, u32 ver2
leaf  = id, u64 size (data after the 24 byte header), u32 ver, u64 0, data"""
import sys, struct

def walk(d, p, end, depth, maxd, out):
    while p + 24 <= end:
        cid = d[p:p+4]
        if cid == b'RFRM':
            size = struct.unpack_from('<Q', d, p+4)[0]; form = d[p+20:p+24].decode('latin1')
            v1, v2 = struct.unpack_from('<II', d, p+24)
            out.append('%s%s form %s v%d/%d at %#x size %#x' % ('  '*depth, 'RFRM', form, v1, v2, p, size))
            body = p + 32; fend = p + 32 + size
            if depth < maxd: walk(d, body, min(fend, end), depth+1, maxd, out)
            p = fend
        else:
            size = struct.unpack_from('<Q', d, p+4)[0]; ver = struct.unpack_from('<I', d, p+12)[0]
            try: name = cid.decode('ascii')
            except: out.append('%s?? %r at %#x' % ('  '*depth, cid, p)); return
            prev = d[p+24:p+24+min(size, 48)]
            out.append('%s%s v%d at %#x size %#x  %s' % ('  '*depth, name, ver, p, size, prev.hex()[:64]))
            p += 24 + size

d = open(sys.argv[1], 'rb').read(); out = []
walk(d, 0, len(d), 0, int(sys.argv[2]) if len(sys.argv) > 2 else 6, out)
print('\n'.join(out))
