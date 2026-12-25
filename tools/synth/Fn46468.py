# Entry states for Fn_7100046468 (one script graph step), hand-made: x0 a graph (+0x30 its definition with one
# node array per kind and the condition count +0x70; +0xB0 the condition delegates: bound plain or virtual,
# unbound, stored functors; +0xF8 the current node; +0x100 / +0x108 its owner and parent graphs; +0x250 overrides
# on, +0x2B8 / +0x2E8 the override maps with a sorted head and a tail), x1 a context, x2 a link to a node of a
# valid kind, s0 the time step. Nodes have every state (0-7), names (shared or not), ids (0x375EAA8D sometimes),
# parameters and both link lists. The default delegate 0x71018995B8 is set as the static initializer does.
# Stubs: Fn_7100046B18 and the delegates answer per call.
#   tools/synthsnap.py 0x7100046468 tools/synth/Fn46468.py
#   tools/equiv.py 0x7100046468 --real --no-step-in --no-build
import random
import struct

STEP_LINKS = 0x7100046B18
TARGET_FN = 0x7100F6B2A0      # a stub for the delegates
DEFAULT = 0x71018995B8
STRIDE = {1: 0x68, 2: 0x70, 3: 0x58, 4: 0x80, 5: 0x58, 6: 0x58, 8: 0x58}
ARRAY = {1: 0x58, 2: 0x78, 3: 0x98, 4: 0xB8, 5: 0xD8, 6: 0xF8, 8: 0x118}


def fbits(v):
    return struct.unpack('<I', struct.pack('<f', v))[0]


AS_LIST = globals().get('AS_LIST', False)   # Fn46B18.py: x2 a list of links
STATES = []
rnd = random.Random(0x46B18 if AS_LIST else 0x46468)
for k in range(96):
    base = 0x7700000000 + k * 0x10000000
    heap = [base + 0x1000000]

    def alloc(n):
        a = heap[0]
        heap[0] += (n + 0xFF) & ~0xFF
        return a

    chunks = [(DEFAULT, struct.pack('<QQQQ', DEFAULT, 0x7100EE99BC, 0, 0x7100EE97C0))]
    names = [alloc(0x20) for _ in range(3)]
    for j, a in enumerate(names):
        chunks.append((a, b'ab' + bytes([0x61 + j]) + b'\0'))
    vt = alloc(0x100)
    chunks.append((vt, struct.pack('<32Q', *([TARGET_FN] * 32))))
    obj = alloc(0x100)
    chunks.append((obj, struct.pack('<Q', vt)))

    def string(name_len_sel):
        sel = name_len_sel
        if sel == 0:
            return 0, 0
        return names[sel - 1] if rnd.random() < 0.8 else names[rnd.randrange(3)], rnd.choice((1, 3))

    def links(n):
        """a list of n links to nodes of valid kinds (index 0-2)"""
        a = alloc(0x38 * max(n, 1))
        out = b''
        for _ in range(n):
            kind = rnd.choice((1, 2, 2, 3, 4, 5, 6, 8))
            d, ln = string(rnd.choice((0, 0, 1, 2)))
            out += struct.pack('<16xQQQQI4x', 0, d, 0, ln, kind << 24 | rnd.randrange(3))
        chunks.append((a, out or b'\0'))
        return a

    ncond = rnd.choice((0, 2, 3, 4, 4))
    tkind = rnd.choice((1, 2, 2, 2, 3, 4, 5, 6, 8))
    tidx = rnd.randrange(3)
    tstate = rnd.choice((2, 2, 3, 3, 3, 1, 4, 6, 0) if AS_LIST else (2, 2, 2, 2, 1, 3, 4, 6, 6, 0, 5))

    def node(state, cond=None):
        d, ln = string(rnd.choice((0, 1, 2, 3)))
        nid = rnd.choice((0x375EAA8D, 0xFFFFFFFF, 5, 6, 7))
        param = 0
        if rnd.random() < 0.7:
            param = alloc(0x20)
            chunks.append((param + 8, struct.pack('<I', rnd.choice((0xFFFFFFFF, 9, 10, 11)))))
        if cond is None:
            cond = rnd.choice((-1, 0, 1, 2, 3, 5))
        nt, nf = rnd.randrange(3), rnd.randrange(3)
        if state == 1:
            outs = alloc(0x20)
            no = rnd.randrange(4)
            chunks.append((outs + 0x10, struct.pack('<i4xQ', no, links(no))))
            false_list = struct.pack('<QQ', outs, 0)
        else:
            false_list = struct.pack('<i4xQ', nf, links(nf))
        return struct.pack('<QQQQI16xIi4x', 0, d, 0, ln, nid, state, cond) + struct.pack(
            '<i4xQQB7x', nt, links(nt), param, rnd.choice((0, 1))) + false_list

    def graph(depth):
        g = alloc(0x400)
        dfn = alloc(0x200)
        arr = b''
        cl = []
        for kind, off in ARRAY.items():
            a = alloc(STRIDE[kind] * 3)
            for i in range(3):
                st = rnd.choice((0, 1, 2, 2, 2, 3, 4, 5, 6, 7))
                chunks.append((a + STRIDE[kind] * i, node(st)))
            if depth == 0 and kind == tkind:
                chunks.append((a + STRIDE[kind] * tidx,
                               node(tstate, rnd.randrange(ncond) if ncond and rnd.random() < 0.85 else None)))
            cl.append((dfn + off, struct.pack('<Q', a)))
        chunks.extend(cl)
        chunks.append((dfn + 0x70, struct.pack('<i', ncond)))
        conds = alloc(0x20 * 4)
        cb = b''
        for i in range(4):
            r = rnd.random()
            if r < 0.6:
                cb += struct.pack('<QQQQ', 0, 0, 0, 0)          # unbound
            elif r < 0.6:
                cb += struct.pack('<QQQQ', obj, TARGET_FN, 0, 0)
            elif r < 0.8:
                cb += struct.pack('<QQQQ', obj, 0x18, 1, 0)      # virtual
            else:
                cb += struct.pack('<QQQQ', 0, TARGET_FN, 2, 0)   # obj 0, not virtual: bound
        chunks.append((conds, cb))
        # the actions of nodes in state 3 (Init47520): delegates at +0x90, their count at definition +0x90
        acts = alloc(0x20 * 4)
        ab = b''
        for i in range(4):
            r = rnd.random()
            if r < 0.6:
                ab += struct.pack('<QQQQ', 0, 0, 0, 0)
            elif r < 0.8:
                ab += struct.pack('<QQQQ', obj, TARGET_FN, 0, 0)
            else:
                ab += struct.pack('<QQQQ', obj, 0x18, 1, 0)
        chunks.append((acts, ab))
        chunks.append((dfn + 0x90, struct.pack('<i', ncond)))
        chunks.append((g + 0x90, struct.pack('<Q', acts)))
        chunks.append((g + 0x118, struct.pack('<Q', 0)))
        cur = 0
        if rnd.random() < 0.7:
            cur = alloc(0x80)
            chunks.append((cur, node(rnd.choice((1, 4, 4, 2)))))
        up = graph(depth + 1) if depth < 2 and rnd.random() < 0.6 else 0
        own, par = (up, 0) if rnd.random() < 0.5 else (0, up)
        chunks.append((g + 0x30, struct.pack('<Q', dfn)))
        chunks.append((g + 0xB0, struct.pack('<Q', conds)))
        chunks.append((g + 0xF8, struct.pack('<QQQ', cur, own, par)))
        chunks.append((g + 0x14E, b'\0'))
        chunks.append((g + 0x250, bytes((rnd.choice((0, 1, 1, 1, 2)),))))
        for moff in (0x2B8, 0x2E8, 0x318, 0x348):
            n = rnd.randrange(0, 5)
            keys = sorted(rnd.sample(range(5, 12), n))
            sorted_n = rnd.randrange(0, n + 1)
            tail = keys[sorted_n:]
            rnd.shuffle(tail)
            keys = keys[:sorted_n] + tail
            ka = alloc(0x40)
            va = alloc(0x20 * 8)
            chunks.append((ka, struct.pack('<%dI' % max(n, 1), *(keys or [0]))))
            vb = b''
            for i in range(n):
                if rnd.random() < 0.5:
                    vb += struct.pack('<QQQQ', obj, TARGET_FN, 0, 0)
                else:
                    vb += struct.pack('<QQQQ', 0, TARGET_FN, 0, 0x7100EE97C0)   # a stored functor
            chunks.append((va, vb or b'\0'))
            vc = n if rnd.random() < 0.8 else max(n - 1, 0)
            chunks.append((g + moff, struct.pack('<i4xQi4xQQq', n, ka, vc, va, 0, sorted_n)))
        return g

    g = graph(0)
    link = alloc(0x40)
    chunks.append((link, struct.pack('<16xQQQQI4x', 0, 0, 0, 0, tkind << 24 | tidx)))
    if AS_LIST:
        nl = rnd.choice((0, 1, 2, 3))
        la = alloc(0x38 * 4)
        lb = b''
        for j in range(nl):
            named = j == 0 and nl > 1 and rnd.random() < 0.4
            kind, idx = (tkind, tidx) if j == nl - 1 or rnd.random() < 0.5 else (rnd.choice((2, 3, 6)), rnd.randrange(3))
            lb += struct.pack('<16xQQQQI4x', 0, names[0] if named else 0, 0, 2 if named else 0, kind << 24 | idx)
        chunks.append((la, lb or b'\0'))
        link = alloc(0x10)
        chunks.append((link, struct.pack('<i4xQ', nl, la)))
    ctx = alloc(0x100)
    ret = []
    for n in range(40):
        ret.append((STEP_LINKS, n, 0, rnd.choice((0, 1))))
        ret.append((TARGET_FN, n, 0, rnd.choice((0, 1))))
    STATES.append(({0: g, 1: ctx, 2: link}, chunks, {'ret': ret}, {0: fbits(0.25)}))
