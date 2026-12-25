# Entry states for Steer5213F0 (0x71005213F0), hand-made: the static default contact's guard set (or not:
# acquire returns 1, the default is built); m90 / dt / m98 gates; a live leader (type 0x21C57D2B) and target
# (0xBCA078F7) (GetTypeId natively), the leader's record in the world's table (present, missing, another
# handle); the record's planner (vtable +0x20: a big (P, P, P, j, f) stub, sret 'stack' entries on x8) gives the
# wanted position (equal to the record's position in some states); fn_7100521A18 (stub) writes 0..4 contacts
# ('mem'); 0..2 extra sources (pointer-to-member, (P, P) stub targets returning a pointer); the facing entity
# (CastEntity61E1A4 stub) with or without a direction inside the angle; speeds below / above the limit; the
# push entity (CastEntity351F24 stub). The vector helpers and Mover::AddOffset run natively.
#   tools/synthsnap.py 0x71005213F0 tools/synth/Steer5213F0.py
#   tools/equiv.py 0x71005213F0 --real --no-step-in --native 0x7100FCFE10,0x7100EED92C,0x710122CFE4,0x71002570A0,0x71000F2E30,0x71006CE0D4,0x7100490DAC,0x7100890310,0x71003B45D0
import math
import os
import random
import struct

A = 0x7700000000
PLAN, SRC, COLLECT, CAST61, CAST35, PUSH, ACQ = (0x71002F382C, 0x7100014B10, 0x7100521A18, 0x710061E1A4,
                                                 0x7100351F24, 0x7100F20B18, '__cxa_guard_acquire')
T_LEAD, T_TGT, T_OTHER, RET = 0x7100FCFE10, 0x7100EED92C, 0x710122CFE4, 0x710006D674
STATES = []
ONLY = [int(x) for x in os.environ.get('ONLY', '').split(',') if x]
rng = random.Random(5213)
q = lambda *v: struct.pack('<%dQ' % len(v), *v)
fb = lambda x: struct.unpack('<I', struct.pack('<f', x))[0]

for case in range(48):
    base = A + case * 0x1000000
    self_, world, params, ents, table, rec, src, misc = [base + k * 0x100000 for k in range(8)]
    chunks, stack, ret, mem = [], [], [], []
    gate = ['ok'] * 9 + ['busy', 'dt', 'nom98'] if case > 3 else ['ok']
    gate = gate[case % len(gate)]
    guard = case % 13 != 7
    chunks.append((0x71018B87D8, bytes([1 if guard else 0]) + bytes(7)))
    ret.append((ACQ, 0, 0, 1))
    pr = bytearray(0x50)
    mn, mx = rng.uniform(0.5, 2), rng.uniform(3, 8)
    struct.pack_into('<5f?', pr, 0x38, mn, mx, rng.uniform(0.5, 4), rng.uniform(20, 90), rng.uniform(1, 5),
                     rng.random() < 0.6)
    chunks.append((params, bytes(pr)))
    lh, th, ph, fh = (0x30000 + 0x10 * case + k for k in range(4))

    def entity(addr, h, tfn, extra=b''):
        chunks.append((addr + 0x800, q(RET, RET, tfn)))
        chunks.append((addr, q(addr + 0x800, 0, 0) + struct.pack('<IB', h, 2) + extra))
        chunks.append((world + 0x570160 + 16 * (h & 0x1FFFF), q(addr, 0)))
    rh = 0x4400 + case
    lstate = rng.choice(['ok', 'ok', 'ok', 'other']) if case > 3 else 'ok'
    entity(ents, lh, T_LEAD if lstate == 'ok' else T_OTHER, bytes(0x140 - 0x1D) + struct.pack('<I', rh))
    entity(ents + 0x1000, th, T_TGT if rng.random() < 0.8 else T_OTHER)
    tstate = rng.choice(['ok', 'ok', 'ok', 'missing', 'other']) if case > 3 else 'ok'
    chunks.append((world + 0x6F02B8, q(table)))
    if tstate != 'missing':
        chunks.append((table + 0x10 + 8 * (rh & 0x7FF), q(rec)))
    r = bytearray(0x180)
    struct.pack_into('<I', r, 0, rh + (tstate == 'other'))
    struct.pack_into('<f', r, 0x24, rng.choice([0.5, 1.0, 2.0]))
    pos = [rng.uniform(-50, 50) for _ in range(3)]
    org = [rng.uniform(-5, 5) for _ in range(3)]
    struct.pack_into('<3d', r, 0x28, *pos)
    struct.pack_into('<3d', r, 0x120, *org)
    plan = rec + 0x400
    struct.pack_into('<Q', r, 0x178, plan)
    chunks.append((rec, bytes(r)))
    chunks.append((plan, q(plan + 0x80)))
    chunks.append((plan + 0x80, q(RET, RET, RET, RET, PLAN)))
    same = rng.random() < 0.2
    want = [pos[k] - org[k] + (0 if same else rng.uniform(-3, 3)) for k in range(3)]
    for k in range(3):
        stack.append((PLAN, 0, 8, 4 * k, 4, fb(want[k])))
    # sources
    ns = rng.choice([0, 1, 2])
    se = b''
    for k in range(ns):
        t = src + 0x100 * k
        chunks.append((t, q(t + 0x80)))
        chunks.append((t + 0x80, q(SRC, SRC)))
        virt = rng.random() < 0.5
        se += q(t, 8 if virt else SRC, int(virt), 0)
        ret.append((SRC, k, 0, misc + 0x8000 + 0x100 * k))
    if se:
        chunks.append((src + 0x1000, se))
    # contacts written by the collector (its last call decides)
    ncalls = 1 + ns
    nc = rng.choice([0, 1, 2, 4]) if case > 3 else 2
    psum = [0.0, 0.0, 0.0]
    for k in range(nc):
        pv = [rng.uniform(-3, 3) for _ in range(3)]
        psum = [psum[i] + pv[i] for i in range(3)]
        c = struct.pack('<3f', *pv) + bytes(rng.randrange(256) for _ in range(0x28))
        mem.append((COLLECT, ncalls - 1, None, self_ + 0xBC + 0x34 * k, 0x34, int.from_bytes(c, 'little')))
    mem.append((COLLECT, ncalls - 1, None, self_ + 0xB8, 4, nc))
    s = bytearray(0x310)
    struct.pack_into('<Q', s, 0x30, params)
    struct.pack_into('<4Ii', s, 0x80, th, lh, ph, fh, 1 if gate == 'busy' else rng.choice([0, -2]))
    struct.pack_into('<Q', s, 0x98, 0 if gate == 'nom98' else misc)
    struct.pack_into('<i4xQ', s, 0x2C8, ns, src + 0x1000)
    struct.pack_into('<f', s, 0x30C, rng.uniform(0, 9))
    chunks.append((self_, bytes(s)))
    # facing entity: direction inside or outside the push angle
    fa = misc + 0x10000
    if rng.random() < 0.5 and (psum[0] or psum[2]):
        fd = [-psum[0], 0.0, -psum[2]]   # facing along the reversed push: inside the angle
    else:
        fd = [rng.uniform(-1, 1), 0.0, rng.uniform(-1, 1)] if rng.random() < 0.8 else [0.0, 0.0, 0.0]
    chunks.append((fa + 0x10C, struct.pack('<3f?', *fd, rng.random() < 0.8)))
    ret.append((CAST61, 0, 0, fa if rng.random() < 0.8 else 0))
    ret.append((CAST35, 0, 0, misc + 0x20000 if rng.random() < 0.8 else 0))
    for k in range(4):
        stack += [(COLLECT, k, 4, 0, 0, 0), (COLLECT, k, 8, 0, 0, 0), (PUSH, k, 2, 0, 0, 0)]
    if ONLY and case not in ONLY:
        continue
    STATES.append(({0: self_, 1: world}, chunks, {'stack': stack, 'ret': ret, 'mem': mem},
                   {0: fb(0.0 if gate == 'dt' else rng.choice([1 / 60, 0.1, 0.5]))}))
