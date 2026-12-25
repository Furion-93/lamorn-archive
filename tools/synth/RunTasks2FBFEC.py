# Entry states for RunTasks2FBFEC (0x71002FBFEC), hand-made: a task deque of 1..4 linked blocks (128 tasks each)
# holding 0..150 tasks from a front block / slot (some crossing a block end), every task a member function
# pointer (plain or virtual, some with a handler so the copy points at itself) to a stub that returns done or not.
# GetSystemTick counts up by one per call with the tick factor set to 1, so the budget (s0) decides how many
# tasks run. Over 64 kept tasks move the local array to the heap: the reserve stub hands it a buffer. The block
# list helpers run natively; the block allocators are stubs that write the new block into the list; the heap
# regions (g_710182C348) map the blocks to an allocator whose Free (+0x30) stays a stub.
#   tools/synthsnap.py 0x71002FBFEC tools/synth/RunTasks2FBFEC.py
#   tools/equiv.py 0x71002FBFEC --real --no-step-in --max-insns 200000 --native 0x71002FC868,0x71002FC8C8
import random
import struct

A = 0x7700000000
TICK, TASK, RESERVE = 0x710138D2B0, 0x7100002A38, 0x7100E885AC
NEWFRONT, NEWBACK = 0x71002FC57C, 0x7100E88468
REGIONS, DEFAULT, TICKF = 0x710182C348, 0x710182C368, 0x710182A050
FREE = 0x7100D4C614  # a big function as the allocator's Free
BLOCK = 0x10 + 128 * 0x20
STATES = []
rng = random.Random(0x2FBFEC)
q = lambda *v: struct.pack('<%dQ' % len(v), *v)

for case in range(40):
    base = A + case * 0x10000000
    self_, blocks, alloc, objs, heap = base, base + 0x100000, base + 0x800000, base + 0xA00000, base + 0xB00000
    nb = rng.choice([1, 1, 2, 3, 4])
    addr = [blocks + 0x10000 * k for k in range(nb)]
    count = rng.choice([0, 1, 3, 10, 70, 100, 150]) if case > 1 else [5, 0][case]
    count = min(count, nb * 128 - 1)
    fb = rng.randrange(nb)
    fi = rng.randrange(128) if count else 0
    # the tasks from the front on
    slots = {}
    for k in range(count):
        b, i = divmod(fb * 128 + fi + k, 128)
        if b >= nb:
            count = k
            break
        slots[(b, i)] = k
    chunks = []
    for k, a in enumerate(addr):
        blk = bytearray(BLOCK)
        struct.pack_into('<QQ', blk, 0, addr[k - 1] if k else 0, addr[k + 1] if k + 1 < nb else 0)
        for i in range(128):
            obj = objs + 0x100 * (rng.randrange(8))
            virt = rng.random() < 0.2
            hnd = (objs + 0x5000) if rng.random() < 0.1 else 0
            fn = 0x30 if virt else TASK
            struct.pack_into('<QQQQ', blk, 0x10 + 0x20 * i, obj, fn, 1 if virt else 0, hnd)
        chunks.append((a, bytes(blk)))
    for o in range(8):
        chunks.append((objs + 0x100 * o, q(objs + 0x4000)))
    chunks.append((objs + 0x4000, q(*[TASK] * 8)))
    if count:
        bb, bi = divmod(fb * 128 + fi + count - 1, 128)
        front, back = addr[fb], addr[bb]
    else:
        front = back = 0
        fi = bi = 0
        if rng.random() < 0.5:
            fb = 0
    head = addr[0] if (count or rng.random() < 0.7) else 0
    pool = (head, addr[-1] if head else 0, nb if head else 0)
    d = q(front, fi, back, bi, *pool) + struct.pack('<i4x', count)
    chunks.append((self_ + 0x3EE8, d))
    chunks.append((TICKF, struct.pack('<f', 1.0)))
    chunks.append((alloc, q(alloc + 0x100)))
    chunks.append((alloc + 0x100, q(*[FREE] * 8)))
    owners = base + 0x900000
    chunks.append((REGIONS, q(blocks, 0, owners)))
    chunks.append((owners, q(alloc)))
    chunks.append((DEFAULT, q(alloc + 0x40)))
    chunks.append((alloc + 0x40, q(alloc + 0x100)))
    chunks.append((heap, bytes(0x2000)))
    newblk = base + 0x700000
    chunks.append((newblk, bytes(BLOCK)))
    ret, stack, mem = [], [], []
    for n in range(400):
        ret.append((TICK, n, 0, n))
    for n in range(200):
        ret.append((TASK, n, 0, 1 if rng.random() < rng.choice([0.3, 0.7, 0.95]) else 0))
    stack.append((RESERVE, 0, 0, 0, 8, 0x0000010000000000 | 0))
    stack.append((RESERVE, 0, 0, 8, 8, heap))
    mem.append((NEWFRONT, 0, None, self_ + 0x3EE8 + 0x20, 8, addr[0]))
    mem.append((NEWFRONT, 0, None, self_ + 0x3EE8 + 0x28, 8, addr[0]))
    for k in range(4):
        mem.append((NEWBACK, k, None, self_ + 0x3EE8 + 0x28, 8, newblk))
    budget = rng.choice([0.5, 3.5, 20.5, 150.5, 400.0])
    STATES.append(({0: self_, 1: base + 0xC00000}, chunks, {'ret': ret, 'stack': stack, 'mem': mem},
                   {0: struct.unpack('<I', struct.pack('<f', budget))[0]}))
