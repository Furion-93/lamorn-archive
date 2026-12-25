# Entry states for Update56FD64 (0x710056FD64), hand-made: with a state already (update only) or without one
# (disabled, asset not loaded, resource refused by Fn_7100570384, or the full set-up: the new block, the
# context's mode 0 or 1 (Fn_7100570404 stub), the state's command flag (written by the InitState49F65C stub),
# the link kind 0 / 1 / 2 (vtable +0x58: a big one-argument function, chosen returns) with a live runner of type
# 0x8F6C4769 (natively) and 0..2 listeners (pointer-to-member, targets are big (P, P) functions), or a
# creature (CastEntity619D84 stub returns it or null)); then the three timers, the child (+0x30: a (P, f)
# function) and 0..3 shared objects (+0x70: a (P, P, f) function; owners counted, released to 0 or not).
# The AssetRef copy / Get / destructor are stubs (frame: x0 / x8 known).
#   tools/synthsnap.py 0x710056FD64 tools/synth/Update56FD64.py
#   tools/equiv.py 0x710056FD64 --real --no-step-in --native 0x7100F2C010,0x710122CFE4
import random
import struct

A = 0x7700000000
NEW, CANRUN, CTX, INIT, REG, WAIT, SETST, CAST, SETCR = (0x710001B840, 0x7100570384, 0x7100570404, 0x710049F65C,
                                                          0x710036A354, 0x7100424B40, 0x7100597098, 0x7100619D84,
                                                          0x7100570594)
COPY, GET, DTOR = 0x7100047F30, 0x7100058990, 0x7100019F00
KIND, CHILD, SHARED, LISTEN = 0x71000375E8, 0x7100038200, 0x71000684E0, 0x7100014B10
T_RUNNER, T_OTHER, RET = 0x7100F2C010, 0x710122CFE4, 0x710006D674
STATES = []
rng = random.Random(56)
q = lambda *v: struct.pack('<%dQ' % len(v), *v)
fb = lambda x: struct.unpack('<I', struct.pack('<f', x))[0]

for case in range(40):
    base = A + case * 0x1000000
    self_, world, asset, misc, ents, ctx, blk = [base + k * 0x100000 for k in range(7)]
    chunks, stack, ret, mem = [], [], [], []
    mode = ['update', 'disabled', 'unloaded', 'refused', 'setup', 'setup', 'setup', 'setup'][case % 8] if case > 2 else 'setup'
    svt = self_ + 0x80000
    chunks.append((svt, q(*([RET] * 11 + [KIND] + [RET] * 4))))
    s = bytearray(0x100)
    struct.pack_into('<Q', s, 0, svt)
    rh, ch = 0x30000 + case, 0x31000 + case
    struct.pack_into('<II', s, 0x1C, rh, 0)
    struct.pack_into('<I', s, 0x24, ch)
    # child, timers, shared list
    child = misc if rng.random() < 0.7 else 0
    if child:
        chunks.append((child, q(child + 0x100)))
        chunks.append((child + 0x100, q(*([RET] * 6 + [CHILD]))))
    struct.pack_into('<Q', s, 0x28, child)
    ns = rng.choice([0, 1, 3])
    sh = misc + 0x1000
    ents_sh = b''
    for k in range(ns):
        o = misc + 0x2000 + 0x100 * k
        ow = misc + 0x3000 + 0x100 * k
        chunks.append((o, q(o + 0x80)))
        chunks.append((o + 0x80, q(*([RET] * 14 + [SHARED]))))
        chunks.append((ow, q(ow + 0x80) + struct.pack('<i', rng.choice([1, 2, 5]))))
        chunks.append((ow + 0x80, q(RET, RET, RET)))
        ents_sh += q(o if rng.random() < 0.8 else 0, ow)
    if ents_sh:
        chunks.append((sh, ents_sh))
    struct.pack_into('<i4xQ', s, 0x38, ns, sh)
    for k, off in enumerate((0xB0, 0xB8, 0xC0)):
        struct.pack_into('<fB', s, off, rng.uniform(0, 5), rng.choice([0, 1]))
    # the asset and the state
    struct.pack_into('<Q', s, 0xD0, asset)
    s[0xE0] = 0 if mode == 'disabled' else 1
    if mode == 'update':
        struct.pack_into('<QQ', s, 0xE8, misc + 0x9000, misc + 0x9100)
    else:
        struct.pack_into('<QQ', s, 0xE8, 0, 0x7101825338)   # empty: the shared null owner
    chunks.append((asset, bytes(0x38) + q(asset + 0x100)))
    chunks.append((asset + 0x100, q(0 if mode == 'unloaded' else asset + 0x200)))
    chunks.append((self_, bytes(s)))
    stack += [(COPY, 0, 0, 0, 0, 0), (GET, 0, 0, 0, 0, 0), (DTOR, 0, 0, 0, 0, 0), (COPY, 0, 8, 0, 0, 0),
              (GET, 0, 8, 0, 0, 0), (DTOR, 0, 8, 0, 0, 0)]
    data = asset + 0x400
    chunks.append((data, q(0, misc + 0xA000)))
    ret.append((GET, 0, 0, data))
    ret.append((CANRUN, 0, 0, 0 if mode == 'refused' else 1))
    ret.append((NEW, 0, 0, blk))
    cmode = rng.choice([0, 1]) if case > 2 else 0
    chunks.append((ctx, bytes(0x268) + bytes([cmode])))
    ret += [(CTX, 0, 0, ctx), (CTX, 1, 0, ctx)]
    mem.append((INIT, 0, None, blk + 0x10 + 0x14C, 1, rng.choice([0, 1, 1]) if case > 2 else 1))
    kind = rng.choice([0, 0, 1, 2]) if case > 2 else case % 2
    ret.append((KIND, 0, 0, kind))
    for k in range(4):
        stack += [(REG, k, 1, 0, 0, 0), (WAIT, k, 1, 0, 0, 0), (REG, k, 8, 0, 0, 0), (WAIT, k, 8, 0, 0, 0)]
    # runner
    rvt = ents + 0x800
    rt = T_RUNNER if rng.random() < 0.8 else T_OTHER
    chunks.append((rvt, q(RET, RET, rt)))
    nl = rng.choice([0, 1, 2])
    lst = ents + 0x1000
    le = b''
    for k in range(nl):
        t = ents + 0x2000 + 0x100 * k
        virt = rng.random() < 0.5
        adj = rng.choice([0, 8])
        chunks.append((t + adj, q(t + adj + 0x80)))
        chunks.append((t + adj + 0x80, q(LISTEN, LISTEN)))
        le += q(0, t, 8 if virt else LISTEN, adj * 2 + int(virt), 0)
    if le:
        chunks.append((lst, le))
    rc = ents + 0x3000
    chunks.append((rc, bytes(0x268) + bytes([rng.choice([0, 1])])))
    r = bytearray(0xE0)
    struct.pack_into('<QQQIB', r, 0, rvt, 0, 0, rh, 2)
    struct.pack_into('<Q', r, 0xB8, rc)
    struct.pack_into('<i4xQ', r, 0xC8, nl, lst)
    chunks.append((ents, bytes(r)))
    chunks.append((world + 0x570160 + 16 * (rh & 0x1FFFF), q(ents if rng.random() < 0.85 else 0, 0)))
    # creature
    cr = ents + 0x8000
    cc = ents + 0x9000
    chunks.append((cc, bytes(0x268) + bytes([rng.choice([0, 1])])))
    chunks.append((cr, bytes(0x18) + struct.pack('<IB', ch, 2) + bytes(0x33) + q(cc)))
    chunks.append((world + 0x570160 + 16 * (ch & 0x1FFFF), q(cr, 0)))
    ret.append((CAST, 0, 0, cr if rng.random() < 0.8 else 0))
    STATES.append(({0: self_, 1: world}, chunks, {'stack': stack, 'ret': ret, 'mem': mem},
                   {0: fb(rng.choice([1 / 60, 0.5, 2.0]))}))
