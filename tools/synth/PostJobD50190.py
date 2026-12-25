# Entry states for PostJobD50190 (0x7100D50190), hand-made: the job system (0x710182C830) with its
# handle counter (wrapping to 0 in one case) and the pool job the handle selects (free, or busy with
# handle 0x400 or another), an ops object whose vtable calls stay stubs, and the queue with four empty
# lanes (head = tail = the dummy node), or one job in the lane in two cases. Flag bit 0 clear goes to JobQueue::Push (stubbed); set, TryPush (stubbed) succeeds at once or
# after one or two rounds of looking for a job in lane 0, 1, 2 or 3.
#   tools/synthsnap.py 0x7100D50190 tools/synth/PostJobD50190.py
#   tools/equiv.py 0x7100D50190 --real --no-step-in
import struct

G = 0x710182C830
TRY = 0x710011B150
VA, VB = 0x7100005340, 0x7100005440
A = 0x7700000000

# (counter, busy, flags, queue index, TryPush results)
CASES = [
    (0x10, 0, 1, 0, [1]),
    (0x22F, 0, 0, 2, []),
    (0xFFFFFFFF, 0, 1, 1, [1]),
    (0x7FF, 0x400, 1, 0, []),
    (0x1233, 0x1634, 0, 3, []),
    (0x55, 0, 1, 0, [0, 1]),
    (0x66, 0, 1, 1, [0, 0, 1]),
    (0x77, 0, 1, 2, [0, 1]),
    (0x88, 0, 1, 3, [0, 1]),
    (0x3FF, 0, 3, 2, [1]),
    (0x400, 0, 2, 1, []),
    (0x99, 0x401, 1, 1, []),
]
STATES = []
for case, (counter, busy, flags, qi, tries) in enumerate(CASES):
    base = A + case * 0x1000000
    sys_, queue, ops, vt, arg = [base + k * 0x100000 for k in range(5)]
    lanes = [base + 0x600000 + k * 0x1000 for k in range(5)]
    head = bytearray(0x300)
    struct.pack_into('<Q', head, 0, queue)
    struct.pack_into('<I', head, 0x2C0, counter)
    handle = (counter + 1) & 0xFFFFFFFF or 1
    job = bytearray(0x80)
    struct.pack_into('<Q', job, 0, 0x7101775100)
    struct.pack_into('<I', job, 0xC, busy)
    struct.pack_into('<I', job, 0x18, 3 + case)
    struct.pack_into('<I', job, 0x10, 0xDEAD0000 + case)
    struct.pack_into('<I', job, 0x14, 0xBEEF0000 + case)
    job[0x38], job[0x39] = 1, 1
    q = bytearray(0x50)
    for k in range(5):
        struct.pack_into('<Q', q, 8 * k, lanes[k])
    chunks = [(G, struct.pack('<Q', sys_)), (sys_, bytes(head)),
              (sys_ + 0x300 + (handle & 0x3FF) * 0x80, bytes(job)), (queue, bytes(q)),
              (ops, struct.pack('<Q', vt)), (vt, struct.pack('<4Q', VA, VB, VA, VB))]
    empty = bytearray(0x200)       # head = tail = node 0 (the dummy), whose next is null (0x401)
    struct.pack_into('<H', empty, 0x80, 0x401)
    full = bytearray(0x200)        # one queued job: node 0 -> node 1 (tail), the job in node 1
    struct.pack_into('<HH', full, 0x40, 1, 0)
    struct.pack_into('<HH', full, 0x80, 1, 3)
    struct.pack_into('<HHIQ', full, 0xC0, 0x401, 0, 0, base + 0x700000)
    for k, l in enumerate(lanes):
        chunks.append((l, bytes(full if case in (7, 8) and k == qi else empty)))
        chunks.append((l + 0x10100, struct.pack('<HH', 0x401, 7)))
    ret = [(TRY, k, 0, v) for k, v in enumerate(tries)]
    regs = {0: qi, 1: ops, 2: arg, 3: flags | 0x30}
    STATES.append((regs, chunks, {'ret': ret}, {}))
