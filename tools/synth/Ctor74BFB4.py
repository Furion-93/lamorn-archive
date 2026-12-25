# Entry states for Fn_710074BFB4 (a constructor): self and the source a1 hold random bytes; the stores clear
# the element array (+0x190 count, +0x198 data) before it is read, so the copy and free paths stay unreached;
# new[] gives a fixed block.
#   tools/synthsnap.py 0x710074BFB4 tools/synth/Ctor74BFB4.py
#   tools/equiv.py 0x710074BFB4 --real --no-step-in
import random

A = 0x7700000000
NEWA = 0x71000227C0
STATES = []
for case in range(16):
    rnd = random.Random(case)
    self_, src = A, A + 0x100000
    chunks = [(self_, bytes(rnd.randrange(256) for _ in range(0x1B0))),
              (src, bytes(rnd.randrange(256) for _ in range(0x60)))]
    STATES.append(({0: self_, 1: src}, chunks, {'ret': [(NEWA, 0, 0, A + 0x1000000 + case * 0x1000)]}))
