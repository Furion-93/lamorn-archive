# Entry states for Follow3CBD78 (0x71003CBD78), hand-made: an entity of type 0x92A21416 (its GetTypeId is a
# vtable slot pointing at 0x7100F25400, whose stubbed result is that type) and kind 0xD8 behind self's
# handle; ResolveTargetDF31EC16 gives no model or one whose name table holds the config's name (with a node
# or -1) or not; NodeMatrixA7714 writes a translation, the entity's shared pointer is empty or set and
# Fn_71003CC470 makes the same or another one; the query says yes or no. Early outs: wrong kind, type.
#   tools/synthsnap.py 0x71003CBD78 tools/synth/Follow3CBD78.py
#   tools/equiv.py 0x71003CBD78 --real --no-step-in
import random
import struct

BASE = 0x7700000000
TYPE_FN = 0x7100F25400      # GetTypeId slot of the entity's vtable
RESOLVE = 0x71000D2F20      # ResolveTargetDF31EC16
NODE = 0x71000A7714         # NodeMatrixA7714 (sret x8)
COMBINE = 0x71003CC470      # Fn_71003CC470 (sret x8: {object, owner})
QUERY = 0x71003CC0C0


def fnv(data):
    h = 0x811C9DC5
    for b in data:
        h = ((h ^ b) * 0x01000193) & 0xFFFFFFFF
    return h


def fb(v):
    return struct.unpack('<I', struct.pack('<f', v))[0]


STATES = []
rnd = random.Random(7)
for case in range(12):
    base = BASE + case * 0x1000000
    (self_, world, ent, vt, obj, xf, cfg, name, own1, own2, own3, model, ma, mb, tab, hdr, ownvt, p1, p2,
     p3) = [base + k * 0x10000 for k in range(20)]
    handle = 0x30000 | (case * 7 + 3)
    s = bytearray(0x128)
    struct.pack_into('<Q', s, 0x20, obj)
    struct.pack_into('<Q', s, 0x30, cfg)
    struct.pack_into('<QQ', s, 0x100, p1, own1)
    struct.pack_into('<Q', s, 0x110, 0x1234 + case)
    struct.pack_into('<I', s, 0x120, handle)
    e = bytearray(0x1F8)
    struct.pack_into('<Q', e, 0, vt)
    struct.pack_into('<I', e, 0x18, handle)
    e[0x1C] = 0xD2 if case == 11 else 0xDA
    shared_set = case % 2 == 1
    struct.pack_into('<QQ', e, 0x1E8, p2 if shared_set else 0, own2)
    o = bytearray(0x40)
    struct.pack_into('<I', o, 0x18, 0x500 + case)
    struct.pack_into('<Q', o, 0x38, xf)
    x = bytearray(0x48)
    struct.pack_into('<3f', x, 0x3C, *(rnd.uniform(-9, 9) for _ in range(3)))
    nm = bytes(rnd.randrange(97, 123) for _ in range([0, 1, 3, 6][case % 4]))
    c = bytearray(0x118)
    struct.pack_into('<Q', c, 0x100, name)
    struct.pack_into('<i', c, 0x110, len(nm))
    mode = case % 6     # 0: no model, 1: found, 2: found with -1, 3: not found, 4/5: found
    cnt = 4
    hashes = [rnd.getrandbits(32) for _ in range(cnt)]
    values = [rnd.randrange(0, 40) for _ in range(cnt)]
    if mode != 3:
        k = rnd.randrange(cnt)
        hashes[k] = fnv(nm)
        if mode == 2:
            values[k] = 0xFFFFFFFF
    owner = lambda: struct.pack('<QI', ownvt, 100)
    chunks = [(self_, bytes(s)), (ent, bytes(e)), (vt, struct.pack('<QQQ', 0, 0, TYPE_FN)), (obj, bytes(o)),
              (xf, bytes(x)), (cfg, bytes(c)), (name, nm or b'\0'), (own1, owner()), (own2, owner()),
              (own3, owner()), (ownvt, bytes(16)), (model, struct.pack('<QQ', 0, ma)),
              (ma, bytes(0x18) + struct.pack('<Q', mb)), (mb, bytes(0x18) + struct.pack('<Q', tab)),
              (tab, struct.pack('<QQ', 0, hdr) + struct.pack('<%dI' % cnt, *values)),
              (hdr, struct.pack('<H6x', cnt) + struct.pack('<%dI' % cnt, *hashes)),
              (world + 0x570160 + (handle & 0x1FFFF) * 16, struct.pack('<QQ', ent, 0))]
    ret = [(TYPE_FN, n, 0, 0x5453C979 if case == 10 else 0x92A21416) for n in range(2)]
    ret += [(RESOLVE, 0, 0, 0 if mode == 0 else model), (QUERY, 0, 0, case // 2 % 2)]
    stack = [(NODE, 0, 8, off, 4, fb(rnd.uniform(-9, 9))) for off in range(0, 0x30, 4)]
    made = p1 if case % 4 == 3 else p3
    stack += [(COMBINE, 0, 8, 0, 8, made), (COMBINE, 0, 8, 8, 8, own3)]
    STATES.append(({0: self_, 1: world}, chunks, {'ret': ret, 'stack': stack}))
