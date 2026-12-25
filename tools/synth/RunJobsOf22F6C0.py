# Entry states for RunJobsOf22F6C0 (0x710022F6C0), hand-made: two rings of 0x400 jobs (0x38 bytes) that end after a
# few entries (generated read / write positions never meet), targets with their queue choice (+0x179) and busy flag
# (+0x178; the Run stub of the last job clears the waiting target's), delegates bound to an object or inline.
#   tools/synthsnap.py 0x710022F6C0 tools/synth/RunJobsOf22F6C0.py
#   tools/equiv.py 0x710022F6C0 --real --no-step-in --max-insns 200000
import struct

A = 0x7700000000
SYSTEM, LOCK, SPIN = 0x7101852310, 0x710185230C, 0x7101852308
QUEUES = (0x80, 0xE088)
RUN = A + 0x80000000


# jobs: (target 0 = the one asked for, 1 / 2 others; delegate: 0 none, 1 object, 2 inline, 3 virtual); second: x0's
# queue; read: where both rings start; busy: x0's flag
def state(case, first, second_q, second, read, busy, lock=0, spin=0):
    base = A + case * 0x10000000
    sysp, tg, objs, vt = base, base + 0x100000, base + 0x200000, base + 0x300000
    b = bytearray(0x1C100)
    for k in range(0, 0x80, 4):
        struct.pack_into('<i', b, k, 40 + k)
    for q, jobs in zip(QUEUES, (first, second_q)):
        for k, (t, d) in enumerate(jobs):
            o = q + 0x38 * ((read + k) & 0x3FF)
            struct.pack_into('<dQB', b, o, 1.5 + k + case, tg + 0x200 * t, k & 1)
            if d:
                fn = (0x20, 1) if d == 3 else (RUN + 0x100, 0)
                struct.pack_into('<QQQQ', b, o + 0x18, objs + 0x40 * k, *fn, 0x7000 + k if d == 2 else 0)
        struct.pack_into('<II', b, q + 0xE000, (read + len(jobs)) & 0x3FF, read)
    ts = b''
    for t in range(3):
        o = bytearray(0x200)
        struct.pack_into('<Q', o, 0, vt)
        o[0x178], o[0x179] = busy if t == 0 else 1, second if t == 0 else t & 1
        ts += bytes(o)
    chunks = [(sysp, bytes(b)), (tg, ts), (objs, struct.pack('<Q', vt + 0x100) * 0x80),
              (vt, struct.pack('<Q', RUN) * 0x20 + struct.pack('<Q', RUN + 0x100) * 0x20),
              (SYSTEM, struct.pack('<Q', sysp)), (LOCK, struct.pack('<i', lock)), (SPIN, struct.pack('<i', spin))]
    calls = {}
    if busy:        # the last job another thread waited for: its Run ends x0's job as well
        n = max(len(first) + len(second_q) - 1, 0)
        calls['mem'] = [(RUN, n, None, tg + 0x178, 1, 0)]
    return ({0: tg}, chunks, calls)


STATES = [
    state(0, [(1, 0), (0, 1), (2, 1)], [(1, 0)], 0, 0, 0),
    state(1, [(1, 0)], [(2, 0), (0, 2), (0, 1)], 1, 5, 0),
    state(2, [(1, 0), (2, 2)], [], 0, 0x3FF, 0),
    state(3, [], [], 0, 7, 0),
    state(4, [(1, 0), (2, 1), (1, 3)], [], 0, 3, 1),
    state(5, [(1, 0)], [(2, 2), (1, 0)], 1, 0x3FE, 1),
    state(6, [(0, 2)], [], 0, 0, 1),
    state(7, [], [(2, 1)], 0, 9, 1),
    state(8, [(2, 0)], [(2, 1)], 1, 0x3FF, 1),
]
