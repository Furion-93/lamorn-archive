# Entry states for BlendLinked6C6C7C (0x71006C6C7C), hand-made: link lists with or without a link of kind
# 0x15739134; curve values (EvaluateCurveRaw, a stub) inside, below and above the parameters' range in the
# modes 0 (none), 1 (clamp) and 2 (wrap, also with an empty range); the matrix of fn_7100128170 (a stub
# writing its result) valid or not; NextLinkedCandidate06221C (a stub) walks 0 to 4 candidates (handles that
# are unset, of a dead or reused slot, or alive); a name with or without a buffer, whose count reaches zero
# in one state (Free, a stub).
#   tools/synthsnap.py 0x71006C6C7C tools/synth/BlendLinked6C6C7C.py
#   tools/equiv.py 0x71006C6C7C --real --no-step-in
import struct

A = 0x7700000000
CURVE = 0x7100018C20
MATRIX = 0x7100128170
NEXT = 0x710006221C
KIND = 0x15739134


def fb(v):
    return struct.unpack('<I', struct.pack('<f', v))[0]


# (has link, mode, min, max, curve value, matrix valid, candidates, name buffer count (0: none))
CASES = [
    (False, 0, 0.0, 1.0, 0.5, True, [], 0),
    (True, 0, 0.0, 1.0, 0.5, True, ['a', 'a'], 0),
    (True, 1, 0.25, 0.75, 0.9, False, ['a', 'u', 'a'], 5),
    (True, 1, 0.25, 0.75, 0.1, True, ['d', 'a'], -1),   # -1: a buffer with count 0, freed after the call
    (True, 2, 0.2, 0.6, 1.5, True, ['a', 'r', 'a'], 3),
    (True, 2, 0.2, 0.6, -1.3, False, ['a'], 0),
    (True, 2, 0.2, 0.6, 0.4, True, ['a', 'a', 'a', 'a'], 2),
    (True, 2, 0.6, 0.6, 3.0, True, ['a'], 0),
    (True, 0, 0.0, 1.0, 0.0, True, ['a', 'd', 'a'], 4),
    (True, 1, -0.5, 0.0, 0.3, False, ['a', 'a'], 0),
    (True, 0, 0.0, 1.0, 2.5, True, ['a'], 0),
    (True, 2, 0.1, 0.35, 0.05, True, ['u', 'a'], 6),
    (True, 0, 0.0, 1.0, -4.0, False, ['a'], 0),
    (True, 2, 0.0, 0.5, 7.25, True, ['a', 'a'], 0),
    (True, 2, 0.0, 0.5, 0.50000006, True, ['a'], 0),   # just above the range, within the margin
]
STATES = []
for case, (has, mode, lo, hi, cv, valid, cands, cnt) in enumerate(CASES):
    base = A + case * 0x1000000
    self_, owner, links, params, name, buf, world = [base + k * 0x100000 for k in range(7)]
    world = A + 0x40000000 + case * 0x1000000
    slots = world + 0x570160
    s = bytearray(0x88)
    struct.pack_into('<Q', s, 0x10, owner)
    struct.pack_into('<Q', s, 0x30, params)
    struct.pack_into('<f', s, 0x80, 1.25 + case)
    n = 3
    o = bytearray(0x60)
    struct.pack_into('<iiQ', o, 0x50, n, 0, links)
    ls = bytearray(0x30 * n)
    kinds = [0x1111, KIND if has else 0x2222, 0x3333]
    for k in range(n):
        struct.pack_into('<I', ls, 0x30 * k, kinds[k])
    pm = bytearray(0x60)
    struct.pack_into('<ff', pm, 0x28, lo, hi)
    struct.pack_into('<b', pm, 0x32, mode)
    struct.pack_into('<QQQ', pm, 0x38, name, buf if cnt else 0, 0 if case % 5 == 2 else 6 + case)
    struct.pack_into('<Iff', pm, 0x50, 0x5050 + case, 2.5 + case, 3.5 + case)
    struct.pack_into('<f', pm, 0x5C, 4.5 + case)
    chunks = [(self_, bytes(s)), (owner, bytes(o)), (links, bytes(ls)), (params, bytes(pm)),
              (name, b'name%04d' % case), (buf, struct.pack('<Qi', 0x4242, max(cnt, 0)))]
    stack = []
    # the matrix result at x8: translations in m[i][3], valid at +0x30
    for i in range(3):
        stack.append((MATRIX, 0, 8, 0x10 * i + 0xC, 4, fb(10.0 * (i + 1) + case)))
    stack.append((MATRIX, 0, 8, 0x30, 1, 1 if valid else 0))
    # candidates: call k moves the iterator to entry k + 1 (the end after the last) with its handle
    handles = []
    for k, c in enumerate(cands):
        idx = 0x40 + k * 3 + case
        h = 0x00500000 + idx
        if c == 'n':
            h = 0xFFFFFFFF
        handles.append(h)
        ob = A + 0x30000000 + case * 0x100000 + k * 0x1000
        if c != 'u':
            chunks.append((slots + idx * 16, struct.pack('<QQ', ob, 0)))
        oid = h if c != 'r' else h + 0x20000
        chunks.append((ob, struct.pack('<QQQIB', 0, 0, 0, oid, 0x0C if c == 'd' else 0xD2)))
    total = len(cands)
    for k in range(total + 1):
        it = links + 0x30 * min(k, n - 1) if k < total else links + 0x30 * n
        stack.append((NEXT, k, 1, 0, 8, it))
        if k < total:
            stack.append((NEXT, k, 3, 0x48, 4, handles[k]))
    STATES.append(({0: self_, 1: world}, chunks, {'stack': stack, 'ret': [(CURVE, 0, 32, fb(cv))]}))
