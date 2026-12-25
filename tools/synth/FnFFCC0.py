# Entry states for Fn_71000FFCC0 (incremental loader of a FRMR / TAME / RLMT stream with a time budget),
# hand-made: x0 an in-memory CInputStream (native order or not) holding a FRMR header (type TAME: skipped,
# then the RLMT header; or RLMT directly, version 0x16), sub-chunks whose id does or does not match *x1, and
# a body of small words (counts 0..2) the record readers consume; x2 the loader state (phase 0, 1 or 2,
# allowed-phase mask, the 0x50-byte A table and 0x70-byte B table with their 0x88-byte entries and
# indices for the phase 2 fixups, cursor, step, time budget and its flag); x3 a listener whose +0x10 entry
# (a stub) accepts or refuses. The readers, CInputStream::Read / Skip and CopyMemory run natively;
# operator new[], AllocGameMemory and Init102328 are stubs with hand-made buffers.
#   tools/synthsnap.py 0x71000FFCC0 tools/synth/FnFFCC0.py
#   tools/equiv.py 0x71000FFCC0 --real --no-step-in --no-build --native <NATIVE> --max-insns 400000 --max-calls 800
# Result: no difference in 240 states, 72 % / 73 % covered; --mutate 24: 16 caught, 1 not executed. The stream is
# padded with zeros: reads past its end into generated memory made the old +0xF2 difference.
import random
import struct

LISTEN = 0x71000DD5D0
NEW = 0x71000227C0
ALLOC = 0x71000FB750
RESERVE = 0x7100102328
NATIVE = '0x71000D4AC0,0x7100022260,0x7100241444,0x710036D114,0x710010223C,0x71000FE854,0x7100144F8C,' \
         '0x7100101AC0,0x71001019CC,0x7100101E64,0x7100101D14,0x7100101C30'
FRMR, TAME, RLMT = 0x4D524652, 0x4154454D, 0x4C52544D

STATES = []
rnd = random.Random(0xFFCC0)
for case in range(240):
    base = 0x7700000000 + case * 0x1000000
    heap = [base + 0x100000]

    def alloc(n):
        a = heap[0]
        heap[0] += (n + 0xFF) & ~0xFF
        return a

    def r(p):
        return rnd.random() < p

    chunks, stack, rets, mems = [], [], [], []
    native = case % 6 != 5
    e = '<' if native else '>'
    version = rnd.randrange(1, 5)

    def w(v):
        return struct.pack(e + 'I', v & 0xFFFFFFFF)

    def q(v):
        return struct.pack(e + 'Q', v)

    def small(n):
        return b''.join(w(rnd.choice((0, 0, 1, 1, 2)) if r(0.85) else rnd.getrandbits(8)) for _ in range(n))

    def header(magic, typ, size, ver=0x16):
        return w(magic) + q(size) + q(rnd.getrandbits(16)) + w(typ) + w(ver) + w(rnd.getrandbits(8))

    body = small(200)
    sub = b''
    if r(0.3):     # a sub-chunk for another version first
        junk = small(4)
        sub += w(version + 1) + q(len(junk)) + w(0) + q(0) + junk
    sub += w(version) + q(len(body)) + w(0) + q(0) + body
    rl = header(rnd.getrandbits(32), RLMT, len(sub), 0x16 if r(0.9) else 0x15) + sub
    kind = rnd.choice(('RLMT', 'RLMT', 'TAME', 'BAD'))
    if kind == 'TAME':
        skip = small(3)
        data = header(FRMR, TAME, len(skip)) + skip + rl
    elif kind == 'BAD':
        data = w(rnd.choice((FRMR, 0x12345678))) + rl[4:]
    else:
        data = w(FRMR) + rl[4:]
    data += small(64)
    ins, buf = base + 0x800000, base + 0x900000
    s = bytearray(0x40)
    struct.pack_into('<QQQQQ', s, 0, alloc(0x40), 0, len(data), len(data), buf)
    s[0x29] = 1
    struct.pack_into('<Qi', s, 0x30, 0, 1 if native else 0)
    chunks += [(ins, bytes(s)), (buf, data + bytes(0x1000))]     # zeros past the end: reads beyond it stay defined
    ver = alloc(8)
    chunks.append((ver, struct.pack('<I', version)))

    # the loader state with its tables
    na, nb = rnd.randrange(4), rnd.randrange(3)
    adata = alloc(0x50 * 8)
    chunks.append((adata, bytes(rnd.getrandbits(8) for _ in range(0x50 * na))))
    bdata = alloc(0x70 * 8)
    bb = bytearray(0x70 * 8)
    for i in range(nb):
        ne = rnd.randrange(4)
        ents = alloc(0x88 * 4)
        eb = bytearray(0x88 * 4)
        for k in range(ne):
            for off in (0x20, 0x28, 0x30, 0x38):
                struct.pack_into('<q', eb, 0x88 * k + off, -1 if r(0.4) or not na else rnd.randrange(na))
        chunks.append((ents, bytes(eb)))
        struct.pack_into('<iiQ', bb, 0x70 * i + 0x38, ne, 4, ents)
    chunks.append((bdata, bytes(bb)))
    st = alloc(0x40)
    phase = rnd.choice((0, 0, 0, 1, 2, 2))
    sb = bytearray(0x40)
    struct.pack_into('<iB', sb, 0, phase, rnd.choice((7, 7, 7, 3, 5, 1)))
    struct.pack_into('<iiQiiQ', sb, 8, na, 8, adata, nb, 8, bdata)
    struct.pack_into('<iiif', sb, 0x28, 0, 0, rnd.choice((-1, -1, 1, 2)), rnd.choice((0.0, 1.0, 1e9)))
    sb[0x38] = int(r(0.3))
    chunks.append((st, bytes(sb)))
    lis = alloc(0x10)
    lvt = alloc(0x40)
    chunks.append((lvt, struct.pack('<8Q', *([LISTEN] * 8))))
    chunks.append((lis, struct.pack('<QQ', lvt, 0)))
    # globals: the shared empty owner, heap tables, tick scale
    vt = alloc(0x40)
    chunks.append((vt, struct.pack('<8Q', *([0x7100025B08] * 8))))
    chunks.append((0x7101825338, struct.pack('<Qi', vt, 1000)))
    aobj = alloc(0x10)
    avt = alloc(0x40)
    chunks.append((avt, struct.pack('<8Q', *([0x71000243F0] * 8))))
    chunks.append((aobj, struct.pack('<QQ', avt, 0)))
    owners = alloc(0x80)
    chunks.append((owners, struct.pack('<16Q', *[aobj] * 16)))
    chunks.append((0x710182C348, struct.pack('<QQQ', base, 0, owners)))
    chunks.append((0x710182C368, struct.pack('<Q', aobj)))
    chunks.append((0x710182A050, struct.pack('<f', rnd.choice((1e-6, 1.0)))))

    for n in range(64):
        rets.append((NEW, n, 0, alloc(0x800)))
        rets.append((ALLOC, n, 0, alloc(0x800)))
        rets.append((LISTEN, n, 0, int(r(0.85))))
        rets.append(('_ZN2nn2os13GetSystemTickEv', n, 0, n * 1000))
        mems.append((RESERVE, n, 0, 8, 8, alloc(0x88 * 4)))
        mems.append((RESERVE, n, 0, 4, 4, 4))
    regs = {0: ins, 1: ver, 2: st, 3: lis}
    STATES.append((regs, chunks, {'ret': rets, 'mem': mems, 'stack': stack}))
