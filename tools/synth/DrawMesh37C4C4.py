# Entry states for DrawMesh37C4C4 (0x710037C4C4): the table not ready / without a mesh, no parts, parts drawn in
# pass 0 or 1 (some not); the draw list in mode -2 or another, with 0..3 layers; the material's texture none,
# in the main or the alternative table (refcount kept or dropping to zero: the release is a bare-ret vtable);
# drawn directly or in the owner's scope (all, some or none of its conditions), the scope's context with or
# without an override view. Callees are stubs; Fn_710001D650 writes the scope's context and saved state.
#   tools/synthsnap.py 0x710037C4C4 tools/synth/DrawMesh37C4C4.py
#   tools/equiv.py 0x710037C4C4 --real --no-step-in
# The part array only leaves through a pointer in the span that the draw callees get, so equiv does not see it there.
# With the callees native that walk it, down to the API call with one part's fields per argument register
# (Fn_71000551F0: the function pointer behind 0x7101823778), it is compared strongly; the states below hold what
# these callees read too (ApplyStates: only the dirty fields of a state block count):
#     --native 0x7100052684,0x71000E76A0,0x710037CAC0,0x7100DBA3F4,0x710037D360,0x71000551F0
import random
import struct

A = 0x7700000000
UPD, APPLY, INITD, DIRECT = 0x7100013A74, 0x7100052684, 0x71000E76A0, 0x710037CAC0
OPEN, PREP, SCOPED = 0x710001D650, 0x71000E7F60, 0x710037D360
RET = 0x710006D674  # a bare ret: the refcount block's release
# what the native callees call
FINDPROG, PROGKEY, CANDRAW, REST, SHADERS, BIND, SETMODE, SETPASS, PICK = (
    0x710037CF10, 0x710037CEC4, 0x7100055720, 0x710011E180, 0x710007BF50, 0x7100055450, 0x710006C328, 0x71000E0E00,
    0x710037D514)
STUBS = (UPD, APPLY, INITD, DIRECT, OPEN, PREP, SCOPED, RET, FINDPROG, PROGKEY, CANDRAW, REST, SHADERS, BIND, SETMODE,
         SETPASS, PICK)
STATES = []
rng = random.Random(0x37C4C4)
q = lambda *v: struct.pack('<%dQ' % len(v), *v)


def put(buf, off, fmt, *v):
    struct.pack_into('<' + fmt, buf, off, *v)


for case in range(64):
    base = A + case * 0x1000000
    self_, misc = base, base + 0x100000
    chunks, ret, stack = [], [], []
    owner, odef, flags, scope = misc, misc + 0x200, misc + 0x300, misc + 0x400
    tptr, table, mesh, recs, ids, idsp = misc + 0x500, misc + 0x600, misc + 0x700, misc + 0x800, misc + 0x900, misc + 0x980
    parts, mat, ctx, view, lst, a5 = misc + 0xA00, misc + 0xC00, misc + 0x2000, misc + 0x4000, misc + 0x5000, misc + 0x5400
    s = bytearray(0x4E0)
    put(s, 0, 'Q', owner)
    put(s, 0x120, 'Q', tptr)
    n = rng.choice([0, 1, 2, 4, 6])
    put(s, 0x128, 'i', n)
    put(s, 0x130, 'Q', parts)
    put(s, 0x138 + 8, '2Q', rng.getrandbits(64), rng.getrandbits(64))
    put(s, 0x138 + 0x18, '2I', rng.getrandbits(32), rng.getrandbits(32))
    put(s, 0x4D8, 'Q', mat)
    chunks.append((self_, bytes(s)))
    chunks.append((tptr, q(table)))
    tb = bytearray(0xE8)
    tb[0x40] = int(rng.random() < 0.9)
    put(tb, 0x58, 'Q', mesh if rng.random() < 0.9 else 0)
    chunks.append((table, bytes(tb)))
    tb[0x70:0x78] = q(misc + 0xB000 if rng.random() < 0.5 else 0)
    put(tb, 0xD8, 'IIQ', 0, 0, 0)
    mesh2 = bytearray(0x78)
    put(mesh2, 0, '4Q', 0, recs, 0, idsp)
    for off, at in ((0x38, 0xB100), (0x48, 0xB110), (0x60, 0xB120), (0x70, 0xB200)):
        put(mesh2, off, 'Q', misc + at)
    chunks.append((mesh, bytes(mesh2)))
    chunks.append((misc + 0xB000, q(0, rng.getrandbits(64), rng.getrandbits(64), rng.getrandbits(64)) + bytes(0x30)))
    chunks.append((misc + 0xB100, bytes([rng.randrange(4)]) + bytes(0xF) + bytes([rng.randrange(2)]) + bytes(0xF)))
    vbuf = misc + 0xB300
    chunks.append((misc + 0xB200, (q(0, vbuf, 0) + struct.pack('<4I', 0x40 * case, 0, case % 3, 0)) * 2))
    chunks.append((vbuf, bytes(0x90) + q(misc + 0xC000) + bytes(8) + struct.pack('<2I', case, 0)))
    chunks.append((idsp, q(ids)))
    nrec = 8
    chunks.append((ids, struct.pack('<8H', *[rng.randrange(nrec) for _ in range(8)])))
    chunks.append((recs, b''.join(struct.pack('<4I', 0x01000000 * (k % 2), rng.getrandbits(32), rng.getrandbits(32), 0) for k in range(nrec))))
    pb = bytearray(16 * max(n, 1))
    for i in range(n):
        for p in range(2):
            put(pb, 16 * i + 8 * p, '2I', rng.getrandbits(32), rng.choice([0, 0, 1, 5, 0x10203]))
    chunks.append((parts, bytes(pb)))
    # owner and its scope
    ob = bytearray(0x170)
    put(ob, 0x38, 'Q', odef)
    ob[0x148] = int(rng.random() < 0.8)
    put(ob, 0x160, 'Q', scope if rng.random() < 0.85 else 0)
    ob[0x168] = int(rng.random() < 0.8)
    chunks.append((owner, bytes(ob)))
    chunks.append((odef, bytes(0xF0) + q(flags)))
    scoped = rng.random() < 0.6
    chunks.append((flags, struct.pack('<H', rng.getrandbits(16)) + bytes(0x16) + q(misc + 0x7000 if scoped else 0)))
    sb = bytearray(0x28)
    put(sb, 0x18, 'Q', misc + 0x7100 if rng.random() < 0.85 else 0)
    sb[0x20] = int(rng.random() < 0.85)
    chunks.append((scope, bytes(sb)))
    # material and textures
    tex_tab = misc + 0x10000
    chunks.append((0x7101823880, q(tex_tab)))
    nul = misc + 0x6000
    chunks.append((0x7101822E08, q(nul)))
    rvt = misc + 0x6100
    chunks.append((rvt, q(RET, RET, RET, RET)))
    kind = rng.choice(['none', 'main', 'main', 'alt'])
    tid = 0xFFFFFFFF
    ctl = misc + 0x6200
    refs = rng.choice([0, 3])  # 0: the temporary reference drops it to zero
    chunks.append((ctl, q(rvt) + struct.pack('<I', refs)))
    chunks.append((nul, q(rvt) + struct.pack('<I', 3)))  # the empty owner never drops to zero
    res = misc + 0x6300
    if kind == 'main':
        k = rng.randrange(0x800)
        tid = k | rng.choice([0, 0x1000, 0x1800])
        chunks.append((tex_tab + 0x68 * k + 8, q(res, ctl)))
    elif kind == 'alt':
        k = rng.randrange(4)
        tid = 0x800 | k << 13 | rng.randrange(0x800)
        chunks.append((tex_tab + 0xD08 + 0x68 * k + 8, q(res, ctl)))
    mb = bytearray(0xD8)
    put(mb, 0xB8, '2I', tid, rng.getrandbits(32))
    put(mb, 0xD0, '2I', rng.getrandbits(32), rng.getrandbits(32))
    chunks.append((mat, bytes(mb)))
    chunks.append((0x71018238A0, q(misc + 0x6400)))
    chunks.append((misc + 0x6400, q(rng.getrandbits(64), rng.getrandbits(64))))
    # context, view, list
    cb = bytearray(0xC00)
    prog = misc + 0xB500
    put(cb, 0x6F0, 'Q', prog)
    put(cb, 0x828, 'Q', misc + 0x9000 if rng.random() < 0.5 else 0)
    put(cb, 0x978, '3Q', misc + 0xB600, 0, misc + 0x9100)
    put(cb, 0x9A8, 'Q', misc + 0xB700)
    chunks.append((prog, bytes(0xB0) + q(misc + 0xB5F0)))      # no vertex streams, no textures
    chunks.append((misc + 0xB5F0, bytes(0x10)))
    cb[0xC] = rng.choice([0, 1])
    cb[0x9B4] = rng.choice([0, 1, 2, 3])
    chunks.append((ctx, bytes(cb)))
    vb = bytearray(0x438)
    put(vb, 0x28, 'Q', misc + 0xB800)
    put(vb, 0x3B4, '2I', rng.getrandbits(32), rng.getrandbits(32))
    put(vb, 0x42C, 'I', rng.getrandbits(32))
    chunks.append((misc + 0xB800, bytes(0x124) + struct.pack('<3I', 0, 0, 3)))      # every part record is drawn
    put(vb, 0x20, 'Q', misc + 0x7200)
    chunks.append((misc + 0x7200, bytes(0x200)))
    put(vb, 0x430, 'I', rng.getrandbits(32))
    chunks.append((view, bytes(vb)))
    lb = bytearray(0x200)
    c = rng.choice([0, 1, 3])
    put(lb, 0, 'I', rng.choice([0xFFFFFFFE, 0xFFFFFFFE, 7]))
    put(lb, 8, '2Q', rng.getrandbits(64), rng.getrandbits(64))
    put(lb, 0x18, 'I', rng.getrandbits(32))
    put(lb, 0x1C, 'H', c)
    chunks.append((lst, bytes(lb)))
    chunks.append((a5, bytes(0x40)))
    # the scope's context (written by Fn_710001D650 into its buffer)
    sc = misc + 0x8000
    scb = bytearray(0xBF0)
    over = misc + 0x9000 if rng.random() < 0.5 else 0
    put(scb, 0x828, 'Q', over)
    put(scb, 0x988, 'Q', misc + 0x9100)
    chunks.append((sc, bytes(scb)))
    chunks.append((misc + 0x9000, bytes(0xC) + q(rng.getrandbits(64), rng.getrandbits(64))))
    chunks.append((misc + 0x9100, bytes(0xC) + q(rng.getrandbits(64), rng.getrandbits(64))))
    # generated addresses (no module function): the program's draw and the API's draw call
    pobj = misc + 0xB900
    chunks.append((pobj, q(misc + 0xBA00)))
    chunks.append((misc + 0xBA00, bytes(0x58) + q(misc + 0xE000)))
    chunks.append((0x7101823778, q(misc + 0xBB00)))
    chunks.append((misc + 0xBB00, q(misc + 0xE100)))
    ret += [(FINDPROG, 0, 0, pobj if rng.random() < 0.9 else 0), (CANDRAW, 0, 0, int(rng.random() < 0.95))]
    stack += [(PICK, 0, 0, 0, 8, misc + 0xBC00), (PICK, 0, 0, 8, 8, pobj if rng.random() < 0.9 else 0)]
    stack += [(OPEN, 0, 0, 0, 8, sc), (OPEN, 0, 0, 0x12, 1, rng.choice([0, 1, 2]))]
    stack += [(t, i, r, 0, 0, 0) for t in STUBS for i in range(8) for r in range(9)]
    STATES.append(({0: self_, 1: rng.choice([0, 1]), 2: ctx, 3: view, 4: lst, 5: a5}, chunks,
                   {'ret': ret, 'stack': stack}))
