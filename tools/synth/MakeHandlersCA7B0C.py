# Entry states for MakeHandlersCA7B0C (0x7100CA7B0C), hand-made: the stubbed Fn_71002B6068 must size the result
# array (x0: count 15, capacity, the slot array), otherwise every slot store faults. The 15 slots hold old
# handlers (object, owner) whose owners have ref counts of 1 (released and destroyed) or more; new returns
# fresh blocks (stubbed, generated addresses). The deleting destructors are bare rets:
#   tools/synthsnap.py 0x7100CA7B0C tools/synth/MakeHandlersCA7B0C.py
#   tools/equiv.py 0x7100CA7B0C --real --no-step-in --max-insns 20000 --max-calls 200
import os
import random
import struct
import sys

sys.path.insert(0, os.path.join(os.path.dirname(os.path.abspath(__file__)), '..'))

BASE = 0x7700000000
RESIZE = 0x71002B6068
NEW = 0x710001B840
RET = 0x710006D674


def state(case, rnd):
    out, table, vt = BASE, BASE + 0x1000000, BASE + 0x2000000
    chunks = [(vt, struct.pack('<QQ', RET, RET))]
    t = bytearray(0x10 * 15)
    for k in range(15):
        owner = BASE + 0x3000000 + k * 0x100
        obj = 0 if rnd.random() < 0.2 else BASE + 0x4000000 + k * 0x100
        struct.pack_into('<QQ', t, 0x10 * k, obj, owner)
        chunks.append((owner, struct.pack('<Qi', vt, rnd.choice([1, 2, 5]))))
    chunks.append((table, bytes(t)))
    rets = [(NEW, k, 0, BASE + 0x5000000 + k * 0x1000) for k in range(15)]
    mem = [(RESIZE, 0, 0, 0, 4, 15), (RESIZE, 0, 0, 4, 4, 16), (RESIZE, 0, 0, 8, 8, table)]
    return {8: out}, chunks, {'ret': rets, 'mem': mem}


rnd = random.Random(1)
STATES = [state(case, rnd) for case in range(8)]
