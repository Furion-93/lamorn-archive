# Entry states for FindLink (0x710006221C), hand-made: the worlds of CollectLinked083558.py, a cursor that stands at the
# first link or amid the components of one, with or without a filter (its test is a stand-in address that refuses some)
# and with components whose entity is found (0x7100062890, stubbed) or not.
#   tools/synthsnap.py 0x710006221C tools/synth/NextLinkedCandidate06221C.py
#   tools/equiv.py 0x710006221C --real --no-step-in
import os
import runpy
import struct

shared = runpy.run_path(os.path.join(os.path.dirname(os.path.abspath(__file__)), 'CollectLinked083558.py'))
ACCEPTS, BEHIND = 0x7100002A40, 0x7100062890
STATES = []
for case in range(48):
    base = 0x7700000000 + case * 0x1000000
    chunks, comp, links, n = shared['world'](case, base)
    query, cursor, flt, vt, entity = [base + 0x830000 + 0x1000 * k for k in range(5)]
    q = struct.pack('<QQQQIIQ', base, base + 0x810040, comp, base + 0x38, shared['KIND'], 0, flt if case % 3 else 0)
    c = bytearray(0x68)
    struct.pack_into('<QQQ', c, 0, links, links + 0x30 * n, query)
    if case % 8 == 7 and n > 1:
        struct.pack_into('<Q', c, 0, links + 0x30)
        struct.pack_into('<IIQQB', c, 0x18, 0x20005, 0, 0, 0, 1)
    chunks += [(query, q), (cursor, bytes(c)), (flt, struct.pack('<Q', vt)),
               (vt, struct.pack('<3Q', 0, 0, ACCEPTS)), (entity, bytes(0x18) + struct.pack('<I', 0x20777))]
    calls = {'ret': []}
    for i in range(6):
        calls['ret'] += [(ACCEPTS, i, 0, (case >> (i % 3)) & 1), (BEHIND, i, 0, entity if (case + i) % 5 else 0)]
    STATES.append(({0: query, 1: cursor, 2: links + 0x30 * n, 3: cursor + 0x18}, chunks, calls))
