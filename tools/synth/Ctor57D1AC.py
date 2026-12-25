# Entry states for InitObj57D1AC (0x710057D1AC): the stubbed Init57D2A8 leaves the two arrays with 0..3 items
# and capacities below, at or above 8 (data pointers to hand-made items); operator new[] returns a buffer.
#   tools/synthsnap.py 0x710057D1AC tools/synth/Ctor57D1AC.py
#   tools/equiv.py 0x710057D1AC --real --no-step-in
import struct

A = 0x7700000000
INIT = 0x710057D2A8
NEW = 0x71000227C0
STATES = []
for case in range(12):
    base = A + case * 0x1000000
    self_, da, db, buf = [base + k * 0x100000 for k in range(4)]
    ca, na = [(4, 1), (9, 2), (16, 0), (8, 3)][case % 4]
    cb, nb = [(12, 2), (3, 1), (9, 3), (33, 0), (8, 0), (10, 1)][case % 6]
    chunks = [(self_, bytes(0x48)), (da, bytes(range(1, 0x81))), (db, bytes(range(0x80, 0x100)))]
    mem = [(INIT, 0, None, self_ + 0x28, 4, na), (INIT, 0, None, self_ + 0x2C, 4, ca),
           (INIT, 0, None, self_ + 0x30, 8, da), (INIT, 0, None, self_ + 0x38, 4, nb),
           (INIT, 0, None, self_ + 0x3C, 4, cb), (INIT, 0, None, self_ + 0x40, 8, db)]
    calls = {'mem': mem, 'ret': [(NEW, 0, 0, buf)]}
    STATES.append(({0: self_}, chunks, calls))
