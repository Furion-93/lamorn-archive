# Entry states for LinkedActivate488000 (HandleActivateLinked 0x7100488000 and NoteInLinked 0x710048823C, both take
# them), hand-made. The link iterator Fn_7100085A70 is a stub: its n-th call writes the n-th found handle into the
# cursor (x3 + 0x48) and moves the iterator (x1) on, to the end after the last one. Linked components are missing,
# stale, dead or without entity; the entities have 0..4 components, which are missing, stale, dead, of the class that
# carries links itself or of another one. The sender is active or not, the message is 'LACT', 'TACT' or 'ACTV'.
#   tools/synthsnap.py 0x7100488000 tools/synth/LinkedActivate488000.py
#   tools/equiv.py 0x7100488000 --real --no-step-in
#   tools/synthsnap.py 0x710048823C tools/synth/LinkedActivate488000.py
#   tools/equiv.py 0x710048823C --real --no-step-in
import struct

A = 0x7700000000
ADV = 0x7100085A70
TYPEFN = 0x7100005340   # Init5340(Obj5340*): a one-argument stand-in
VFN = 0x7100002A38
CARRIER = 0xD645278A

# what the links lead to: a kind of failure, or the components of the entity
CASES = [
    [['other']],
    [['carrier', 'other'], 'none', ['none', 'carrier']],
    ['stale', 'dead', ['stale', 'dead', 'other', 'carrier']],
    ['nocomp', []],
    [],
    ['empty', ['empty', 'carrier']],
    [['carrier'], ['carrier', 'carrier'], ['other', 'other', 'other']],
]
MESSAGES = [0x41435456, 0x54414354, 0x4C414354]

STATES = []
for case in range(14):
    W = A + case * 0x10000000
    base = W + 0x1000000
    self, owner, data, vt, msg = (base + k * 0x1000 for k in range(5))
    links = CASES[case % len(CASES)]
    active = case % 2 == 0
    types = []
    count = [0]
    chunks = [(vt, struct.pack('<QQQ', VFN, VFN, TYPEFN) + struct.pack('<Q', VFN) * 8)]

    def slot(kind, addr, entity):
        """a component with a table entry; returns its handle"""
        count[0] += 1
        n = count[0]
        if kind == 'none':
            return 0xFFFFFFFF
        h = 0x20000 * n + 0x40 + n * 3 + case * 0x40
        if kind != 'empty':
            b = bytearray(0x28)
            struct.pack_into('<Q', b, 0, vt)
            struct.pack_into('<I', b, 0x18, h + (0x40000 if kind == 'stale' else 0))
            b[0x1C] = (0xDC if kind == 'dead' else 0x5A) | (0x80 if n % 2 else 0)
            struct.pack_into('<Q', b, 0x20, entity)
            chunks.append((addr, bytes(b)))
        chunks.append((W + 0x570160 + (h & 0x1FFFF) * 16, struct.pack('<QQ', 0 if kind == 'empty' else addr, 0)))
        return h

    handles = []
    for k, link in enumerate(links):
        at = base + 0x10000 * (k + 1)
        ent, lst = at + 0x1000, at + 0x2000
        kind = link if isinstance(link, str) else 'ok'
        handles.append(slot(kind, at, 0 if kind == 'nocomp' else ent))
        parts = link if kind == 'ok' else ['carrier']
        hs = [slot(p, at + 0x3000 + j * 0x100, 0) for j, p in enumerate(parts)]
        if kind == 'ok':
            types += [CARRIER if p == 'carrier' else 0x12345678 for p in parts if p not in ('none', 'empty', 'stale')]
        e = bytearray(0xB8)
        struct.pack_into('<Q', e, 0, vt)
        e[0x1C] = 0x5B if k % 2 else 0xDB
        struct.pack_into('<i', e, 0xA8, len(parts))
        struct.pack_into('<Q', e, 0xB0, lst)
        chunks += [(ent, bytes(e)), (lst, struct.pack('<%dI' % len(hs), *hs) + bytes(4))]
    n = len(handles)
    mem = []
    for c in range(n + 1):
        if c < n:
            mem.append((ADV, c, 3, 0x48, 4, handles[c]))
        mem.append((ADV, c, 1, 0, 8, data + min(c, n) * 0x30))
    ow = bytearray(0x60)
    struct.pack_into('<i', ow, 0x50, n)
    struct.pack_into('<Q', ow, 0x58, data)
    sb = bytearray(0x28)
    struct.pack_into('<QQQI', sb, 0, vt, 0, owner, 0x20000 + case)
    sb[0x1C] = 0xDA if active else 0x5A
    mb = bytearray(0x58)
    struct.pack_into('<I', mb, 0x40, MESSAGES[case % 3])
    chunks += [(owner, bytes(ow)), (self, bytes(sb)), (msg, bytes(mb)), (data, bytes(0x30 * max(n, 1)))]
    ret = [(TYPEFN, i, 0, t) for i, t in enumerate(types)]
    STATES.append(({0: self, 1: W, 2: msg}, chunks, {'mem': mem, 'ret': ret}))
