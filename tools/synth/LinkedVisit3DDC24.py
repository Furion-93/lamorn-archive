# Entry states for GiveToLinked (0x71003DDC24), hand-made: the first iterator (0x71003DD130, through x8) stands at a
# link or at the end, the stubbed step (0x7100230F70) moves it to the end after 1 to 3 rounds; the component of the link
# lives, is dead or is none, its entity is there or not, the receiver (0x71003DDAA8, 0x71003DDE78) is found or not; the
# asked name is any, that of the link or another one; the count is positive at the end or not.
#   tools/synthsnap.py 0x71003DDC24 tools/synth/LinkedVisit3DDC24.py
#   tools/equiv.py 0x71003DDC24 --real --no-step-in
import struct

FIRST, STEP, FIND, CAST = 0x71003DD130, 0x7100230F70, 0x71003DDAA8, 0x71003DDE78
ANY = 0x1344B4AA
STATES = []
for case in range(36):
    base = 0x7700000000 + case * 0x1000000
    slots = base + 0x570160
    owner, definition, links, payload, control, vt, comp, entity, receiver, thing, name, count = \
        [base + 0x10000 * (k + 1) for k in range(12)]
    rounds = case % 4
    link_name = 0x1000 + case
    handle = 0xFFFFFFFF if case % 9 == 8 else 0x20005
    dead = case % 11 == 7
    asked = (ANY, link_name, 0x77)[case % 3]
    o = bytearray(0x28)
    struct.pack_into('<Q', o, 0x10, definition)
    d = bytearray(0x60)
    struct.pack_into('<iiQ', d, 0x50, 3, 3, links)
    c = bytearray(0x28)
    struct.pack_into('<IB', c, 0x18, 0x20005, 4 if dead else 2)
    struct.pack_into('<Q', c, 0x20, 0 if case % 10 == 6 else entity)
    chunks = [(owner, bytes(o)), (definition, bytes(d)), (links, bytes(0x90)),
              (payload, struct.pack('<QII', 0, link_name, 0)),
              (control, struct.pack('<QiI', vt, 1 if case % 5 == 0 else 4, 0)),
              (vt, struct.pack('<2Q', 0, 0x7100002A40)),
              (comp, bytes(c)), (entity, bytes(0x40)), (receiver, bytes(0x40)),
              (slots + 16 * 5, struct.pack('<QQ', comp, 0)), (thing, struct.pack('<QQ', 0x1234, control + 0x100)),
              (control + 0x100, struct.pack('<QiI', vt, 5, 0)),
              (name, struct.pack('<I', asked)), (count, struct.pack('<i', case % 7 - 2))]
    first = links if rounds else links + 0x90
    stack = [(FIRST, 0, 8, 0, 8, first), (FIRST, 0, 8, 8, 8, links + 0x90), (FIRST, 0, 8, 0xE8, 8, payload),
             (FIRST, 0, 8, 0xF0, 8, control), (FIRST, 0, 8, 0x100, 1, 1 if rounds else 0),
             (FIRST, 0, 8, 0x108, 4, handle), (FIRST, 0, 8, 0x10C, 1, 1)]
    for n in range(rounds):
        stack.append((STEP, n, 0, 0, 8, links + 0x90 if n == rounds - 1 else links + 0x30 * (n + 1)))
        stack.append((STEP, n, 0, 0x108, 4, 0x20005))
    calls = {'stack': stack, 'ret': []}
    for n in range(4):
        calls['ret'] += [(FIND, n, 0, receiver), (CAST, n, 0, 0 if (case + n) % 8 == 3 else receiver)]
    STATES.append(({0: owner, 1: base, 2: thing, 3: name, 4: count}, chunks, calls))
