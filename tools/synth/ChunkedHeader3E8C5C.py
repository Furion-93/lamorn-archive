# Entry states for ReadHeader3E8C5C (0x71003E8C5C), hand-made: in-memory streams of chunk headers (read by
# Fn_71000FE854, run --native) up to "DATA", in native and in swapped byte order; FMTA's short and bytes
# follow their header in the stream, everything else the stubs take (Skip, ReadShort/ReadByte, the
# element, record, format, label and loop readers do not advance the stream). CRMS with one element
# (inline slot) and with more (moved to the heap vector, whose reserve stub sets the data pointer), CRMS,
# FMT and RAS3 twice (the old block, format and record are freed through the heap table), LABL with 0, 1
# and 3 labels, an unknown chunk skipped.
#   tools/synthsnap.py 0x71003E8C5C tools/synth/ChunkedHeader3E8C5C.py
#   tools/equiv.py 0x71003E8C5C --real --no-step-in --native 0x71000FE854
import struct

A = 0x7700000000
HEAPS = 0x710182C348
FREE = 0x71001AE04C      # (this, ptr): the allocator's Free (+0x30)
RSHORT, RBYTE = 0x710012C0C0, 0x710060910C
INIT = 0x71003E915C
NEW = 0x710001B840
FMTR = 0x71003EAAD0
RESV = 0x71003EA910

# chunks: (id, size) or ('FMTA', short, byte, count) or ('FMT ', short, byte, count, format ptr index)
SCEN = [(1, [('DATA', 0)]),
        (1, [('FMTA', 0x1234, 7, 2), ('CRMS', 0x40), ('DATA', 0x99)]),
        (1, [('FMT ', 0x2345, 9, 1, 1), ('RAS3', 0x30), ('LOOP', 8), ('LABL', 0x35), ('XYZW', 0x1234),
             ('DATA', 0)]),
        (1, [('FMT ', 0x111, 2, 1, 1), ('FMT ', 0x222, 3, 1, 2), ('RAS3', 0x30), ('RAS3', 0x30), ('CRMS', 4),
             ('CRMS', 4), ('DATA', 0)]),
        (1, [('FMTA', 0x4321, 1, 3), ('CRMS', 9), ('LABL', 0x0F), ('LABL', 0x10), ('CRMS', 9), ('DATA', 0)]),
        (0, [('FMTA', 0x1357, 5, 1), ('FMT ', 0x333, 4, 2, 0), ('CRMS', 3), ('XXXX', 0x77), ('LABL', 0x20),
             ('DATA', 0)]),
        (0, [('FMTA', 0x0203, 0x40, 4), ('CRMS', 3), ('CRMS', 3), ('LOOP', 1), ('DATA', 0)])]
STATES = []
for case, (native, seq) in enumerate(SCEN):
    base = A + case * 0x10000000
    hdr, st, data, blocks, alloc, heapv = (base, base + 0x1000, base + 0x2000, base + 0x100000,
                                           base + 0x600000, base + 0x200000)
    h = bytearray(0x68)
    for o in range(0, 0x68, 8):
        struct.pack_into('<Q', h, o, 0x3141000000 + o * 0x1001)
    bs = bytearray()
    ret, stack, mem = [], [], []
    nshort = nbyte = ninit = nnew = nfmt = nresv = 0
    count = 0
    useheap = False
    for c in seq:
        cid = c[0].encode()
        size = c[1] if c[0] not in ('FMTA', 'FMT ') else 0x55
        if native:
            bs += cid + struct.pack('<QIQ', size, 0xAB, 0)
        else:
            bs += cid + struct.pack('>QIQ', size, 0xAB, 0)
        if c[0] == 'FMTA':
            bs += struct.pack('<H' if native else '>H', c[1]) + bytes([c[2], c[3]])
            count = c[3]
        elif c[0] == 'FMT ':
            ret.append((RSHORT, nshort, 0, c[1]))
            nshort += 1
            ret.append((RBYTE, nbyte, 0, c[2]))
            ret.append((RBYTE, nbyte + 1, 0, c[3]))
            nbyte += 2
            count = c[3]
            stack.append((FMTR, nfmt, 8, 0, 8, blocks + 0x10000 * c[4] if c[4] else 0))
            nfmt += 1
        elif c[0] == 'RAS3':
            ret.append((NEW, nnew, 0, blocks + 0x80000 + 0x10000 * nnew))
            nnew += 1
        elif c[0] == 'CRMS':
            if count >= 2 or useheap:
                k = 2 if (count >= 2 and not useheap) else 1
                useheap = True
                for _ in range(k):
                    mem.append((RESV, nresv, None, hdr + 0x58, 8, heapv))
                    nresv += 1
            for o, sz, v in ((0, 4, 0x1100 + ninit), (4, 4, 0x2200 + ninit), (8, 8, blocks + 0x40000 + 0x1000 * ninit),
                             (0x10, 4, 0x3300 + ninit)):
                stack.append((INIT, ninit, 0, o, sz, v))
            ninit += 1
    s = bytearray(0x40)
    struct.pack_into('<QQQQQ', s, 0, 0x7101774F80, 0, len(bs), len(bs), data)
    s[0x28] = 0
    s[0x29] = 1
    struct.pack_into('<Qi', s, 0x30, 0, native)
    chunks = [(hdr, bytes(h)), (st, bytes(s)), (data, bytes(bs) + bytes(16)), (heapv, bytes(0x18 * 8))]
    chunks.append((HEAPS, struct.pack('<QQQ', A, 0, alloc)))
    chunks.append((alloc + 8 * ((blocks - A) >> 20), struct.pack('<Q', alloc + 0x800)))
    chunks.append((alloc + 0x800, struct.pack('<Q', alloc + 0x900)))
    chunks.append((alloc + 0x900, struct.pack('<7Q', 0, 0, 0, 0, 0, 0, FREE)))
    STATES.append(({0: hdr, 1: st}, chunks, {'ret': ret, 'stack': stack, 'mem': mem}))
