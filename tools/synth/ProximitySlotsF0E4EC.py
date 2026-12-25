# Entry states for ProximitySlotsF0E4EC (0x7100F0E4EC), hand-made: the frame counter picks the fifth of the
# 0x1000 slots (the others are empty); the player handle comes from the ride (+0x188), the mount (+0x190)
# or the player itself, its transform gives the position. Active slots: outside and staying out, inside and
# staying (the 0xDF31EC16 parameter missing, -1, dead, of another type, flagged or updated), entering or
# leaving (object missing, dead, of another type, not in state 3, not armed; flags 0x98 or not), each with
# 0 to 4 linked handles (-1, dead, 0x351763D9, live, a virtual handler). The shared null
# resource's count is 9, 0 or -1 (the message releases destroy it). GetTypeId targets are big stubs, one per type. A
# message handler is the member pointer at +0x3FF8 of the target's owner's handler slot: the copy function
# Fn_7100A207C8 (run natively) copies the message into the handler object, so it is compared as memory.
#   tools/synthsnap.py 0x7100F0E4EC tools/synth/ProximitySlotsF0E4EC.py
#   tools/equiv.py 0x7100F0E4EC --real --no-step-in --native 0x7100A207C8 --max-insns 100000
import struct

A = 0x7700000000
COPY = 0x7100A207C8
UPDATE = 0x7100082DF8
NULLRES = 0x7101825338
T_OBJ, T_TGT, T_SKIP, T_OTHER = 0x749749F1, 0xDF31EC16, 0x351763D9, 0x1234
VFN = {T_OBJ: 0x7100F6CF14, T_TGT: 0x7100005340, T_SKIP: 0x7100000980, T_OTHER: 0x7100075210}

# per state: (frame, player mode, [slot specs]); a slot spec is (kind, detail, links)
#   kind: out (stays out), in (stays in), enter, leave, far_in_noobj ...
SCEN = [
    (7, 'self', [('out', 'zfar', []), ('in', 'update', []), ('enter', 'ok', ['live', 'skip', 'none', 'live']),
                 ('leave', 'armed', ['live', 'dead'])]),
    (13, 'ride', [('in', 'flagged', []), ('enter', 'notarmed', ['live']), ('leave', 'unarmed', ['live']),
                  ('in', 'noparam', [])]),
    (20, 'mount', [('enter', 'state2', ['live']), ('leave', 'state2', ['live']), ('in', 'minus1', []),
                   ('in', 'deadtgt', []), ('in', 'typetgt', [])]),
    (4, 'self', [('enter', 'noobj', ['live']), ('leave', 'deadobj', ['live']), ('in', 'typeobj', []),
                 ('enter', 'ok', []), ('leave', 'armed', ['skip', 'live', 'live'])]),
    (31, 'ride', [('in', 'update', []), ('in', 'update', []), ('out', '', []), ('enter', 'ok', ['dead', 'live'])]),
    (0, 'self', [('in', 'otherkey', []), ('enter', 'ok', ['virt', 'live'])]),
    (9, 'mount', [('leave', 'armed', ['none', 'live']), ('enter', 'ok', ['live', 'live', 'live', 'live'])]),
    (2, 'self', [('in', 'update', []), ('enter', 'typeobj', ['live']), ('leave', 'noobj', ['live'])]),
    (5, 'self', [('out', 'zfar', []), ('leave', 'zfar', ['live'])]),
    (11, 'ride', [('leave', 'armed', ['virt', 'live']), ('in', 'otherkey', [])]),
]
STATES = []
for case, (frame, pmode, slots) in enumerate(SCEN):
    base = A + case * 0x10000000
    self_, world = base, base + 0x1000000
    objs = [base + 0x200000]
    hn = [0x10000 + 0x101 * case]
    chunks = []

    def new(size):
        o = objs[0]
        objs[0] += (size + 0xFFF) & ~0xFFF
        return o

    def handle():
        hn[0] += 0x20005
        return hn[0] & 0xFFFFFFFF

    def entity(typ, alive=True, flags=0x02, size=0x200, extra=()):
        h = handle()
        e = new(size)
        b = bytearray(size)
        struct.pack_into('<Q', b, 0, e + 0x100 if size > 0x118 else 0)
        struct.pack_into('<IB', b, 0x18, h, flags if alive else 0x06)
        for off, fmt, v in extra:
            struct.pack_into(fmt, b, off, v)
        chunks.append((e, bytes(b)))
        vt = e + size - 0x18
        chunks.append((vt, struct.pack('<3Q', 0, 0, VFN[typ])))
        chunks.append((e, struct.pack('<Q', vt)))
        chunks.append((world + 0x570160 + 16 * (h & 0x1FFFF), struct.pack('<QQ', e, 0)))
        return h, e

    # the player and its transform
    xf = new(0x40)
    chunks.append((xf, struct.pack('<12f', 1, 0, 0, 10.0 + case, 0, 1, 0, -5.0, 0, 0, 1, 2.5)))
    ph, pe = entity(T_OTHER, extra=[(0x38, '<Q', xf)])
    player = new(0x200)
    ride = new(0x40)
    pb = bytearray(0x198)
    struct.pack_into('<I', pb, 8, ph if pmode == 'self' else 0x12345)
    if pmode == 'ride':
        struct.pack_into('<Q', pb, 0x188, ride)
        struct.pack_into('<Q', pb, 0x190, ride + 0x20)
    if pmode == 'mount':
        struct.pack_into('<Q', pb, 0x190, ride)
    chunks.append((player, bytes(pb)))
    chunks.append((ride, struct.pack('<24xI', ph) + bytes(0x10)))
    game = new(0x10)
    chunks.append((game, struct.pack('<QQ', 0, player)))
    sess = world + 0x6F0298
    chunks.append((sess, struct.pack('<Q', game)))
    chunks.append((sess + 0x68C, struct.pack('<I', frame)))
    rc = {3: 0, 6: -1}.get(case, 9)   # 0 / -1: the releases reach zero and destroy
    chunks.append((NULLRES, struct.pack('<Qi4x', NULLRES + 0x10, rc) + struct.pack('<2Q', VFN[T_OTHER], VFN[T_OTHER])))
    # the slots
    sl = bytearray(b'\xff' * 0x18 * 0x1000)
    k0 = frame % 5
    for j, (kind, detail, links) in enumerate(slots):
        i = k0 + 5 * (3 * j + case % 3)
        near = kind in ('in', 'enter')
        inside = kind in ('in', 'leave')
        r2 = 16.0
        pos = (10.0 + case + (1.5 if near else 9.0), -5.0 + 0.5 * j, 2.5 - 1.0)
        if detail == 'zfar':      # only z puts it outside
            pos = (10.0 + case + 1.5, -5.0, 2.5 + 3.9)
        # the object
        oh = 0xFFFFFFFF
        if detail != 'noobj':
            typ = T_OTHER if detail == 'typeobj' else T_OBJ
            st = new(0x3DB8)
            chunks.append((st + 0x3DB4, struct.pack('<i', 2 if detail == 'state2' else 3)))
            lh = []
            for lk in links:
                if lk == 'none':
                    lh.append(0xFFFFFFFF)
                    continue
                hs = new(0x4008)
                tgtobj = new(0x60)
                chunks.append((tgtobj, bytes(range(0x30, 0x90))))
                if lk == 'virt':     # a virtual member: the object's vtable entry +0x10, this adjusted by 8
                    chunks.append((hs + 0x3FF0, struct.pack('<3Q', tgtobj - 8, 0x10, 0x11)))
                    chunks.append((tgtobj + 0x40, struct.pack('<3Q', 0, 0, COPY)))
                    chunks.append((tgtobj, struct.pack('<Q', tgtobj + 0x40)))
                else:
                    chunks.append((hs + 0x3FF0, struct.pack('<3Q', tgtobj, COPY, 0)))
                owner = new(0x98)
                chunks.append((owner + 0x90, struct.pack('<Q', hs)))
                th, te = entity(T_SKIP if lk == 'skip' else T_OTHER, alive=lk != 'dead',
                                extra=[(0x20, '<Q', owner)])
                lh.append(th)
            pairs = []
            if detail == 'otherkey':
                pairs.append((0xBBBB0001, 0x4444))
            elif kind == 'in' and detail not in ('noparam',):
                if detail == 'minus1':
                    pairs.append((T_TGT, 0xFFFFFFFF))
                else:
                    tgh, tge = entity(T_OTHER if detail == 'typetgt' else T_TGT, alive=detail != 'deadtgt',
                                      size=0x300, extra=[(0x1E0, '<B', 4 if detail == 'flagged' else 0x3B)])
                    pairs.append((T_TGT, tgh))
            vals = lh + [v for _, v in pairs]
            keys = [0xAAAA0000 + n for n in range(len(lh))] + [k for k, _ in pairs]
            if j % 2:
                pass
            va, ka = new(0x40), new(0x40)
            chunks.append((va, b''.join(struct.pack('<I', v) for v in vals) or b'\0'))
            chunks.append((ka, b''.join(struct.pack('<I', k) for k in keys) or b'\0'))
            flags = 0x9A if detail == 'armed' else 0x1A if detail == 'unarmed' else 0x02
            oh, oe = entity(typ, alive=detail != 'deadobj', flags=flags, size=0x200,
                            extra=[(0x90, '<Q', st), (0xA8, '<i', len(lh)), (0xB0, '<Q', va),
                                   (0xE8, '<i', len(keys)), (0xF0, '<Q', ka)])
        armed = 0 if detail == 'notarmed' else 1
        struct.pack_into('<I3ffBB2x', sl, 0x18 * i, oh, *pos, r2, armed, 1 if inside else 0)
    chunks.append((self_ + 0x98, bytes(sl)))
    ret = []
    for typ, f in VFN.items():
        ret += [(f, k, 0, typ) for k in range(40)]
    STATES.append(({0: self_, 1: world}, chunks, {'ret': ret}))
