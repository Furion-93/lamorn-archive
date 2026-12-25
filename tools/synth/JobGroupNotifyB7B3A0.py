# Entry states for JobGroupB7B3A0::Notify (0x7100B7B3A0), hand-made: a job group in state 0..3; running
# (1) with children left to queue in mode 1 (the next child pushed onto its lane: free node at once, a tail
# that lags behind, or a full lane that RunOneJob frees through a 'mem' entry) or mode 0; the last child
# done with an empty / non-virtual / virtual completion callback, dependencies left (deferred) or not, and
# 0 to 3 waiters (alive, dead: the stubbed SharedControl::Ref returns a fake control through 'ret', last
# strong / weak reference); state 2 with the last or another dependency done.
#   tools/synthsnap.py 0x7100B7B3A0 tools/synth/JobGroupNotifyB7B3A0.py
#   tools/equiv.py 0x7100B7B3A0 --real --no-step-in
import struct

A = 0x7700000000
RUN = 0x71000C155C
REF = 0x71001092E0
T1, T2, T3, T4 = 0x7100002A38, 0x7100002A40, 0x7100002A48, 0x7100002A50   # fake call targets (stubbed)
TN = 0x710008F5D4   # JobQueue::Run(JobBase*), stubbed: two arguments compared for Notify(queue)
NULL = 0x401
STATES = []

# (state, next, children, mode, lane kind, queue, callback, deps, done, waiters)
# lane kind: 'ok', 'lag' (tail's next not null), 'full' (no free node until RunOneJob); callback: None,
# 'obj' (object + non-virtual), 'fn' (no object, non-virtual), 'virt' (virtual through adj)
CASES = [
    (1, 0x1233, 0x5000, 1, 'ok', 0, None, 0, 0, ''),
    (1, 0x0040, 0x0099, 1, 'lag', 2, None, 0, 0, ''),
    (1, 0x0007, 0x0300, 1, 'full', 1, None, 0, 0, ''),
    (1, 0x2222, 0x6000, 0, 'ok', 3, None, 0, 0, ''),
    (1, 0x0010, 0x0011, 1, 'ok', 0, None, 0, 0, ''),
    (1, 0x0021, 0x0022, 1, 'ok', 0, 'obj', 0x33, 0, 'a'),
    (1, 0x0102, 0x0103, 0, 'ok', 0, 'virt', 0, 0, 'adl'),
    (1, 0x0005, 0x0006, 1, 'ok', 0, 'fn', 0, 0, 'wd'),
    (2, 0x0300, 0x0700, 1, 'ok', 0, 'obj', 0x45, 0x44, 'a'),
    (2, 0x0300, 0x0700, 1, 'ok', 0, 'obj', 0x45, 0x10, 'a'),
    (0, 0x0400, 0x0401, 1, 'ok', 0, 'obj', 0, 0, 'a'),
    (3, 0x0400, 0x0401, 1, 'ok', 0, 'obj', 0, 0, 'a'),
    (1, 0x0055, 0x0056, 1, 'ok', 0, 'obj', 0, 0, 'ldaw'),
    (1, 0x0077, 0x0078, 1, 'ok', 0, None, 0, 0, 'AD'),
    (1, 0x0088, 0x0089, 1, 'ok', 0, 'obj', 0, 0, 'S'),
]
YIELD, SLEEP = '_ZN2nn2os11YieldThreadEv', '_ZN2nn2os11SleepThreadENS_8TimeSpanE'
for case, (state, nxt, nch, mode, lane_kind, qi, cb, deps, done, waiters) in enumerate(CASES):
    base = A + case * 0x1000000
    self_, queue, kids, jobs, wl, ctls, objs, vts, cbo = [base + k * 0x40000 for k in range(9)]
    lane = base + 0x400000
    chunks = []
    calls = {'ret': [], 'mem': []}
    s = bytearray(0xA0)
    struct.pack_into('<Q', s, 0, base + 0xF00000)
    struct.pack_into('<I', s, 0x08, 9)
    struct.pack_into('<I', s, 0x14, done)
    struct.pack_into('<iiQ', s, 0x18, len(waiters), len(waiters) + 2, wl)
    struct.pack_into('<ii', s, 0x28, deps, deps + 3)
    struct.pack_into('<ii', s, 0x3C, mode, state)
    struct.pack_into('<iiQ', s, 0x48, nch, nch + 5, kids)
    struct.pack_into('<I', s, 0x58, nxt)
    if cb == 'obj':
        struct.pack_into('<QQQQ', s, 0x80, cbo, T1, 0x20, 0x99)
    elif cb == 'fn':
        struct.pack_into('<QQQQ', s, 0x80, 0, T2, 0, 0)
    elif cb == 'virt':
        struct.pack_into('<QQQQ', s, 0x80, cbo, 0x18, (0x40 << 1) | 1, 0)
        chunks.append((cbo + 0x40, struct.pack('<Q', vts + 0x800)))
        chunks.append((vts + 0x800, struct.pack('<4Q', 0, 0, 0, T3)))
    chunks.append((self_, bytes(s)))

    # the child to queue and the lanes
    job = jobs + 0x100
    chunks.append((kids + (nxt + 1) * 16, struct.pack('<QQ', base + 0xE00000, job)))
    chunks.append((job, struct.pack('<QI', base + 0xF10000, qi)))
    q = bytearray(0x50)
    for k in range(5):
        struct.pack_into('<Q', q, 8 * k, lane + k * 0x20000)
    chunks.append((queue, bytes(q)))
    l = lane + qi * 0x20000
    nodes = l + 0x80
    tail = 3 + case
    free = 0x20 + case
    nodes_mem = bytearray(0x40 * 0x40)
    if lane_kind == 'lag':     # tail node 3+case has a next (tail+1), whose next is null
        struct.pack_into('<HH', nodes_mem, tail * 0x40, tail + 1, 5)
        struct.pack_into('<HH', nodes_mem, (tail + 1) * 0x40, NULL, 6)
    else:
        struct.pack_into('<HH', nodes_mem, tail * 0x40, NULL, 5)
    struct.pack_into('<HH', nodes_mem, free * 0x40, free + 7, 0x11)
    chunks.append((nodes, bytes(nodes_mem)))
    chunks.append((l + 0x40, struct.pack('<HH', tail, 0x30 + case)))
    chunks.append((l + 0x10100, struct.pack('<HH', NULL if lane_kind == 'full' else free, 0x50 + case)))
    if lane_kind == 'full':
        calls['mem'].append((RUN, 0, None, l + 0x10100, 4, free | (0x60 << 16)))

    # waiters: 'a' alive, 'd' dead (Ref -> fake control), 'l' last strong and weak reference, 'w' last strong;
    # contended locks, freed by YieldThread / SleepThread ('mem'): 'A' alive (spin 4: the lock is held at
    # entry and again after Notify), 'S' the same with spin 1 (SleepThread), 'D' dead whose fake control is
    # held at entry and again after DestroyObject
    nref = 0
    ny = {YIELD: 0, SLEEP: 0, TN: 0, T4: 0}

    def hold(c, by, free):     # the lock at c+0xC is taken by call `by` (None: at entry), freed by `free`
        if by is not None:
            calls['mem'].append((by, ny[by], None, c + 0xC, 4, 1))
        calls['mem'].append((free, ny[free], None, c + 0xC, 4, 0))
        ny[free] += 1
        if free == SLEEP:
            ny[YIELD] += 1
    wb = bytearray(0x10 * max(1, len(waiters)))
    for k, ch in enumerate(waiters):
        c = ctls + k * 0x100
        o = objs + k * 0x100
        struct.pack_into('<QQ', wb, 0x10 * k, c, o)
        strong, weak = {'a': (3, 7), 'd': (0, 4), 'l': (1, 1), 'w': (1, 6), 'A': (2, 5), 'S': (2, 5),
                        'D': (0, 3)}[ch]
        spin = {'A': 4, 'S': 1}.get(ch, 0x40 * k)
        chunks.append((c, struct.pack('<QiiiI', vts + k * 0x40, spin, 1 if ch in 'AS' else 0, weak, strong)))
        chunks.append((vts + k * 0x40, struct.pack('<3Q', 0, T2, T4)))
        chunks.append((o, struct.pack('<Q', vts + 0x400 + k * 0x40)))
        chunks.append((vts + 0x400 + k * 0x40, struct.pack('<7Q', 0, 0, 0, 0, 0, 0, TN)))
        if ch in 'AS':
            free = YIELD if ch == 'A' else SLEEP
            hold(c, None, free)
            hold(c, TN, free)
            ny[TN] += 1
        elif ch not in 'dD':
            ny[TN] += 1
        if ch in 'dD':
            nc = ctls + 0x8000 + k * 0x100
            if ch == 'D':
                chunks.append((nc, struct.pack('<QiiiI', vts + 0x200, 4, 1, 2, 1)))
                hold(nc, None, YIELD)
                hold(nc, T4, YIELD)
                ny[T4] += 1
            else:
                chunks.append((nc, struct.pack('<QiiiI', vts + 0x200, 0, 0, 0x22 if case % 2 else 1,
                                               0x21 if case % 2 else 1)))
            calls['ret'].append((REF, nref, 0, nc))
            nref += 1
    chunks.append((vts + 0x200, struct.pack('<3Q', 0, T3, T4)))
    chunks.append((wl, bytes(wb)))
    STATES.append(({0: self_, 1: queue}, chunks, calls))
