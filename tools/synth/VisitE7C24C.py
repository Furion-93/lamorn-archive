# Entry states for VisitE7C24C (0x7100E7C24C), hand-made: every vcall goes to one stubbed target whose
# results come from 'ret' entries in call order. Covers kind 8 with pending chains (stopping at a node
# without bit 0, at bit 1, with rejected nodes), kind 2 with and without payload and with Add failing,
# and the 0x17 handler query failing and succeeding.
# The same member exists for three layouts (fields as offsets from `this`); SYNTH_ADDR picks one:
#   SYNTH_ADDR=0x7100E7C24C tools/synthsnap.py 0x7100E7C24C tools/synth/VisitE7C24C.py
#   tools/equiv.py 0x7100E7C24C --real            (same for 0x7100E7C3D0 and 0x7100E7CD58)
import os
import struct

SINK, FILTER, PENDING = {0x7100E7C24C: (0x8, 0x100, 0x108), 0x7100E7C3D0: (-0x10, 0xE8, 0xF0),
                         0x7100E7CD58: (0x150, 0x248, 0x250)}[int(os.environ.get('SYNTH_ADDR', '0x7100E7C24C'), 16)]

A = 0x7700000000
RET = 0x71000D3B90      # a big function with (pointer, pointer, u32) as vcall target: stubbed
STATES = []


def state(case, kind8, kind2=0, payload=0, added=0, query=0, handled=0, chain=()):
    base = A + case * 0x1000000
    vt = base + 0x100000
    node = base + 0x200000
    sink, filt, handler = base + 0x400000, base + 0x500000, base + 0x600000
    chunks = [(vt, struct.pack('<13Q', *[RET] * 13))]
    rets = []
    n = 0

    def call(val=None):
        nonlocal n
        if val is not None:
            rets.append((RET, n, 0, val))
        n += 1
        return n - 1

    pending = 0
    nodes = []
    # chain: list of (bit0, last, accepted); each node lies 0x10000 * (k+1) below the previous one
    addr = base + 0x900000
    for k, (bit0, last, acc) in enumerate(chain):
        nodes.append([addr, bit0, last, acc])
        addr -= 0x10000 * (k + 1)
    for k, (a, bit0, last, acc) in enumerate(nodes):
        off = (a - nodes[k + 1][0]) if k + 1 < len(nodes) else 0x40
        flags = off | bit0 | (2 if last else 0)
        chunks.append((a, struct.pack('<QQQI', vt, 0, 0, flags)))
    pending = nodes[0][0] if nodes else 0
    chunks.append((node, struct.pack('<QQQI', vt, 0, 0, 0x7770 + case * 4)))
    obj = base + 0x20   # `this`; the object's fields may lie below it
    chunks += [(obj + SINK, struct.pack('<Q', sink)), (obj + FILTER, struct.pack('<QQ', filt, pending)),
               (sink, struct.pack('<Q', vt)), (filt, struct.pack('<Q', vt)), (handler, struct.pack('<Q', vt))]
    extra = {}
    call(kind8)
    if kind8:
        for a, bit0, last, acc in nodes:
            if not bit0:
                break
            call(0x30000000 + a % 0x1000000)  # Payload
            call(acc)                          # Accepts
            if acc:
                call()                         # Retain
                call(0x11)                     # Add
            if last:
                break
    else:
        call(kind2)
        if kind2:
            call(payload)
            if payload:
                call()
                call(added)
        else:
            q = call(query)
            if query:
                extra['stack'] = [(RET, q, 2, 0, 8, handler)]
                call(handled)
    extra['ret'] = rets
    STATES.append(({0: obj, 1: node}, chunks, extra))


state(0, 1)
state(1, 1, chain=[(1, 0, 1), (1, 0, 0), (1, 1, 1)])
state(2, 1, chain=[(1, 0, 0), (0, 0, 1), (1, 0, 1)])
state(3, 1, chain=[(1, 0, 1), (1, 0, 1), (1, 0, 0), (1, 0, 1), (0, 1, 1)])
state(4, 0, 1, payload=0x5123400000, added=1)
state(5, 0, 1, payload=0x5123400000, added=0)
state(6, 0, 1, payload=0)
state(7, 0, 0, query=0)
state(8, 0, 0, query=1, handled=1)
state(9, 0, 0, query=1, handled=0)
