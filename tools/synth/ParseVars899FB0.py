# Entry states for ParseVars899FB0 (0x7100899FB0), hand-made: config texts with blank space, ';' and '#'
# comment lines, \r\n and \n endings and a last line without one; sscanf (an SDK import, stubbed) writes
# the names and values the format would read, the String constructor (stubbed) gives strings with and
# without a buffer, Get89A3E0 (stubbed) finds variables of the four types or none, Fn_710089A350 (stubbed)
# says whether a bool's text is "true", Fn_710093B260 (stubbed) gives string ids equal or not.
# The parse is simulated here to know which call reads what.
#   tools/synthsnap.py 0x7100899FB0 tools/synth/ParseVars899FB0.py
#   tools/equiv.py 0x7100899FB0 --real --no-step-in
import struct

from synthsnap import fbits

A = 0x7700000000
CTOR, FIND, CMP, IDOF, FREE = 0x71005B5FA0, 0x710089A3E0, 0x710089A350, 0x710093B260, 0x7100002A38
STATES = []
WS = (9, 10, 13, 32)

# a line: (name, kind of variable or None, value text, value: for 0 is-true, 1 (int, hex), 2 float,
# 3 (id equal to the old one))
TEXTS = [
    "  ; comment\nalpha = true\n# x\nbeta = 0x1F\r\ngamma = 42\ndelta = 1.5\neps = abc\nzeta = 7\n  ",
    "alpha = false\r\nbeta = 12\n\n\t;c\n delta = 2.0\neps = same",
    "nope = 1\n#only\n",
    "   \n\t \r\n",
    "eps = abc\nalpha = true\nbeta = 0x10\ndelta = 1.5",
    "eps = half\r\neps = abc\r\nalpha = yes\r\ngamma = 5\r\ndelta = 3.25\r\n",
]
KINDS = {'alpha': 0, 'beta': 1, 'gamma': 1, 'delta': 2, 'eps': 3}
OLD = {'alpha': 1, 'beta': 0x1F, 'gamma': 5, 'delta': 1.5, 'eps': (0x1111, 0x2222)}


def simulate(text):
    """the calls of the original, in order: ('name', name, value text) per variable line"""
    b = text.encode() + b' \0'
    end = len(text)
    p = 0
    lines = []
    while p < end:
        while b[p] in WS:
            if p == end:
                break
            p += 1
        if p == end:
            break
        if b[p] in (ord(';'), ord('#')):
            while b[p] not in (10, 13) and p != end:
                p += 1
            continue
        q = p
        while chr(b[q]).isalnum() or chr(b[q]) in '_.:':
            q += 1
        name = text[p:q]
        rest = text[q:].split('\n')[0].split('\r')[0]
        val = rest.split('=', 1)[1].strip() if '=' in rest else ''
        lines.append((name, val))
        p = q
        while b[p] not in (10, 13) and p != end:
            p += 1
    return lines


for case, text in enumerate(TEXTS):
    base = A + case * 0x1000000
    tbuf, vars_, vals, bufs = base, base + 0x10000, base + 0x20000, base + 0x30000
    chunks = [(tbuf, text.encode() + b' \0')]
    stack, rets = [], []
    n_scanf = n_ctor = n_find = n_cmp = n_id = 0
    vaddr = {}
    for i, (k, t) in enumerate(KINDS.items()):
        va, vv = vars_ + 0x40 * i, vals + 0x20 * i
        vaddr[k] = va
        v = bytearray(0x28)
        struct.pack_into('<QQi', v, 0, 0, vv, t)
        v[0x20] = 0x55
        chunks.append((va, bytes(v)))
        old = OLD[k]
        if t == 0:
            chunks.append((vv, struct.pack('<B', old)))
        elif t == 1:
            chunks.append((vv, struct.pack('<i', old)))
        elif t == 2:
            chunks.append((vv, struct.pack('<f', old)))
        else:
            chunks.append((vv, struct.pack('<QQ', *old)))
    for name, val in simulate(text):
        nb = name.encode() + b'\0'
        stack.append(('sscanf', n_scanf, 2, 0, len(nb), int.from_bytes(nb, 'little')))
        n_scanf += 1
        # the name's String: with a buffer every other time (refcount 1: freed, 2: kept)
        sb = bufs + 0x20 * n_ctor
        chunks.append((sb, struct.pack('<Qi', 0, 1 + (n_ctor & 1))))
        stack += [(CTOR, n_ctor, 0, 0, 8, base + 0x40000 + n_ctor), (CTOR, n_ctor, 0, 8, 8, sb if n_ctor % 3 else 0),
                  (CTOR, n_ctor, 0, 0x10, 8, len(name))]
        n_ctor += 1
        kind = KINDS.get(name)
        rets.append((FIND, n_find, 0, vaddr[name] if kind is not None else 0))
        n_find += 1
        if kind is None:
            continue
        if kind == 0:
            vb = val.encode()[:127] + b'\0'
            stack.append(('sscanf', n_scanf, 2, 0, len(vb), int.from_bytes(vb, 'little')))
            n_scanf += 1
            sb = bufs + 0x20 * n_ctor
            chunks.append((sb, struct.pack('<Qi', 0, 1 + (n_ctor & 1))))
            stack += [(CTOR, n_ctor, 0, 0, 8, base + 0x50000 + n_ctor), (CTOR, n_ctor, 0, 8, 8, sb),
                      (CTOR, n_ctor, 0, 0x10, 8, len(val))]
            n_ctor += 1
            rets.append((CMP, n_cmp, 0, 0 if val == 'true' else 0x7F))
            n_cmp += 1
        elif kind == 1:
            hexv = val.startswith('0x')
            iv = int(val, 16) if hexv else int(val)
            stack.append(('sscanf', n_scanf, 2, 0, 4, iv & 0xFFFFFFFF if hexv else 0x0BADBAD0))
            rets.append(('sscanf', n_scanf, 0, 1 if hexv else 0))
            n_scanf += 1
            if not hexv:
                stack.append(('sscanf', n_scanf, 2, 0, 4, iv))
                n_scanf += 1
        elif kind == 2:
            stack.append(('sscanf', n_scanf, 2, 0, 4, fbits(float(val))))
            n_scanf += 1
        else:
            vb = val.encode()[:127] + b'\0'
            stack.append(('sscanf', n_scanf, 2, 0, len(vb), int.from_bytes(vb, 'little')))
            n_scanf += 1
            ida = 0x1111 if val in ('abc', 'half') else 0x3333
            idb = 0x2222 if val == 'abc' else 0x4444
            for _ in range(2):
                rets += [(IDOF, n_id, 0, ida), (IDOF, n_id, 1, idb)]
                n_id += 1
    STATES.append(({0: tbuf, 1: len(text)}, chunks, {'ret': rets, 'stack': stack}))
