# Entry states for LinkedNodeMatrix128170 (0x7100128170), hand-made: a link list whose filtered search (stubbed)
# finds an entry, the linked object in the table (world +0x38 + 0x570128), its node with a model of its own or one
# of an object named by parameter 0xDF31EC16, and a name object whose FNV-1a hash is in the model's node list.
#   tools/synthsnap.py 0x7100128170 tools/synth/LinkedNodeMatrix128170.py
#   tools/equiv.py 0x7100128170 --real --no-step-in
import struct

A = 0x7700000000
ADVANCE = 0x7100065950
TABLE = 0x38 + 0x570128
MODEL_KEY = 0xDF31EC16
CODE = A + 0xF0000000
NAME_TYPE, OBJ_TYPE, RESOURCE, RELEASE = CODE, CODE + 0x100, CODE + 0x200, CODE + 0x300


def fnv(s):
    h = 0x811C9DC5
    for c in s:
        h = (h ^ c) * 0x01000193 & 0xFFFFFFFF
    return h


# count: links, 0: none; hit: entry the search ends at (None: the end); name: text (b'' empty, None no object);
# own: 1 model in the node, 2 the pointer is null, 0 none; param: the node's 0xDF31EC16 (1 good, 2 dead, 3 missing);
# known: the name is in the model; ref: the link's reference count
def state(case, count=3, hit=1, live=1, node=1, name=b'gun_mount', ntype=0xE365961B, own=1, param=1,
          otype=MODEL_KEY, res=1, known=1, ref=5, idv=0x21):
    base = A + case * 0x4000000
    world, ctx, owner, links, nobj, block, vt, obj, nod, keys, vals, obj2, model, mslot, rsc, info, data, table, \
        names, text, mtx, filt = [base + 0x1000000 + k * 0x10000 for k in range(22)]
    world = base
    h1, h2 = 0x12340000 | 0x155 + case, 0x43210000 | 0x355 + case
    lb = b''
    for k in range(count):
        lb += struct.pack('<IQQIQQQ', 0x77, 1 + k, 2 + k, h1, nobj if name is not None else 0, block, 0)[:0x30]
    n = len(name or b'')
    nm = [fnv(b'root'), fnv(name or b'') if known else 5, fnv(b'tail')]
    tab = {h1: (obj, h1 if live else h1 + 1, 2 if live != 2 else 4, nod if node else 0, otype),
           h2: (obj2, h2 if param == 1 else 7, 2, 0, otype)}
    chunks = [(ctx + 0x10, struct.pack('<Q', owner)), (owner + 0x50, struct.pack('<iiQ', count, 8, links)),
              (links, lb + bytes(0x30)), (nobj, struct.pack('<QQQq', vt, text, 0x99, n)), (text, (name or b'') + bytes(8)),
              (block, struct.pack('<Qi', vt + 0x400, ref)), (vt, struct.pack('<QQQ', 1, 2, NAME_TYPE)),
              (vt + 0x400, struct.pack('<Q', RELEASE) * 4), (vt + 0x800, struct.pack('<QQQ', 1, 2, OBJ_TYPE)),
              (vt + 0xC00, struct.pack('<Q', RESOURCE) * 0x20), (0x7101825338 + 8, struct.pack('<i', 9)),
              (nod + 0x38, struct.pack('<Q', mtx)), (mtx, struct.pack('<12f', *[1.5 * k + case for k in range(12)])),
              (nod + 0xB0, struct.pack('<Q', vals)), (nod + 0xC8, struct.pack('<iIQ', 3 if param != 3 else 2, 0, keys)),
              (nod + 0xF8, struct.pack('<I', int(own != 0))), (nod + 0x120, struct.pack('<Q', mslot)),
              (keys, struct.pack('<III', 0x1111, 0x2222, MODEL_KEY)),
              (vals, struct.pack('<III', 3, 4, h2 if param != 4 else 0xFFFFFFFF)),
              (mslot, struct.pack('<Q', model if own == 1 else 0)), (model, struct.pack('<Q', vt + 0xC00)),
              (rsc + 8, struct.pack('<Q', info)), (info + 0x18, struct.pack('<Q', data)),
              (data + 0x18, struct.pack('<Q', table)), (table + 8, struct.pack('<QIII', names, 0x20, idv, 0x22)),
              (names, struct.pack('<HHI', 3, 0, 0) + struct.pack('<III', *nm))]
    for h, (o, hid, fl, nd, _t) in tab.items():
        chunks += [(world + TABLE + (h & 0x1FFFF) * 16, struct.pack('<QQ', o, 0)),
                   (o, struct.pack('<QQQIB3xQ', vt + 0x800, 0, 0, hid, fl, nd)), (o + 0x148, struct.pack('<Q', model))]
    end = links + 0x30 * count
    cur = end if hit is None else links + 0x30 * hit
    calls = {'stack': [(ADVANCE, 0, 1, 0, 8, cur), (ADVANCE, 0, 3, 0x48, 4, h1 if live != 3 else 0xFFFFFFFF)],
             'ret': [(NAME_TYPE, 0, 0, ntype), (OBJ_TYPE, 0, 0, otype), (RESOURCE, 0, 0, rsc if res else 0)]}
    return ({0: world, 1: ctx, 2: 0x77, 3: filt, 8: base + 0x3000000}, chunks, calls)


ARGS = [{}, dict(own=0), dict(own=2, name=b'x'), dict(known=0), dict(name=b''), dict(name=None), dict(count=0),
        dict(hit=None), dict(live=0), dict(live=2), dict(live=3), dict(node=0, ref=1), dict(ntype=5), dict(own=0, param=2),
        dict(own=0, param=3), dict(own=0, param=4), dict(own=0, otype=8), dict(res=0), dict(ref=1), dict(idv=0xFFFFFFFF)]
STATES = [state(k, **a) for k, a in enumerate(ARGS)]
