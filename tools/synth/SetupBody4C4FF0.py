# Entry states for SetupBody4C4FF0 (0x71004C4FF0), hand-made: a body (x0) with its info block, a component
# (x1) whose description has layouts A and B (0..4 fields, types 5 and kinds 1 among them), optionally layout C
# with a part list, the id words of B (with and without a 0x28000000 word, ids found or not), and init programs
# of one or two opcodes whose stubbed handlers end them. AllocTagged returns four fixed buffers. Parts have
# vtables into big functions (so calls stay stubs): Make returns a new part or null, ref counts start at -1
# (the last release destroys) or 1.
#   tools/synthsnap.py 0x71004C4FF0 tools/synth/SetupBody4C4FF0.py
#   tools/equiv.py 0x71004C4FF0 --real --no-step-in
import struct

A = 0x7700000000
ALLOC = 0x71000223E4
MAKE = 0x71004F3814      # big functions as vcall targets: too big for AUTO, so the calls stay stubs
OTHER = 0x710024D3A4
OPS_A = [0x7100e56d90, 0x7100e56db0, 0x7100e56dd0, 0x7100e571d0, 0x7100e57200, 0x7100e57360, 0x7100e57490,
         0x7100e57680]
OPS_B = [0x7100e56dd0, 0x7100e56d90, 0x7100e56f90, 0x7100e57070, 0x7100e57140, 0x7100e56cb0, 0x7100e58240,
         0x7100e58280]
STATES = []
for case in range(12):
    base = A + case * 0x1000000
    comp = base
    self_ = base + 0x8000
    desc, la, lb, lc, lst, code, parts, vt, bufs = [base + k * 0x100000 for k in range(1, 10)]
    chunks = []
    ret = []
    # vtable: slot 5 Make, the rest OTHER
    chunks.append((vt, struct.pack('<10Q', *([OTHER] * 5 + [MAKE] + [OTHER] * 4))))

    def fields(n, salt):
        d = b''
        for i in range(n):
            typ = [5, 3, 0x1F, 5, 2][(i + salt) % 5]
            rest = (0x123 * (i + 1 + salt)) & 0x7FF
            size = [4, 8, 12, 2, 16][(i + 2 * salt) % 5]
            kind = [1, 0, 2, 1, 7][(i + salt) % 5]
            d += struct.pack('<HHH', typ | (rest << 5), size, kind)
        return d

    na = [0, 1, 2, 3, 4, 2][case % 6]
    nb = [1, 0, 3, 2][case % 4]
    nc = [2, 1, 0][case % 3]
    has_c = case % 4 in (1, 2)
    # layout A
    da = struct.pack('<B5xHH14x', na, 0x40 + 2 * case, 0x80) + fields(na, case)
    da = da.ljust(0x80, b'\0') + b''.join(struct.pack('<Q', base + 0xE00000 + 0x111 * (i + 1)) for i in range(na))
    chunks.append((la, da))
    # layout B: id words
    words = la + 0x8000
    nw = [2, 1, 3, 2][case % 4] if case != 8 else 0
    wlist = [0x10000000 + case, 0x28000000 | (0x30 + case), 0x08000000, 0xFFFFFFFF]
    if case % 6 == 5:
        wlist[1] = 0xFFFFFFFF
    wbytes = bytes(0x10) + b''.join(struct.pack('<I', wlist[(i + case) % 4]) for i in range(nw))
    chunks.append((words, wbytes))
    code_b = code if case % 5 != 4 else 0
    db = struct.pack('<HH10xbxQQ24xQ', nb, nw, [-1, 3, -128, 0][case % 4], lb + 0x100, words, code_b)
    chunks.append((lb, db))
    chunks.append((lb + 0x100, fields(nb, case + 1)))
    # programs: b->mCode two ops, info code0 one op of table B, code1 one op of table A (or none)
    chunks.append((code, bytes([3, 0, 0, 0, 4, 0, 0, 0, 6, 0, 0, 0, 7])))
    ret += [(OPS_A[3], 0, 0, code + 4), (OPS_A[4], 0, 0, 0), (OPS_B[6], 0, 0, 0), (OPS_A[7], 0, 0, 0)]
    # body and its info
    info = self_ + 0x400
    head = parts + 0x8000 if case % 3 == 1 else 0
    slot = case % 4
    chunks.append((self_, struct.pack('<IIIIQQH5xBh', 0, 0x00001080 + 2 * case, 0x104 | (case << 9) | ((case % 3 == 0) << 7) | (case % 4 in (0, 1)), 0x77, 0x5555,
                                      0x6666, 0x99, (slot << 1) | (case & 1), 0x400)))
    chunks.append((info, struct.pack('<QQ16xQ', code + 8, code + 12, head)))
    if head:
        chunks.append((head, struct.pack('<Q32xi12xQ', vt, 5, parts + 0x8100)))
        chunks.append((parts + 0x8100, struct.pack('<Q32xi12xQ', vt, 5, 0)))
    # component: its body is the same body (even cases) or another one
    body2 = self_ if case % 2 == 0 else comp + 0x800
    chunks.append((comp, struct.pack('<QQ6xH', 0, desc, body2 - comp)))
    if body2 != self_:
        info2 = body2 + 0x200
        chunks.append((body2, bytes(0x28) + struct.pack('<h', 0x200)))
        head2 = parts + 0x9000 if case % 4 == 3 else 0
        chunks.append((info2, struct.pack('<QQ16xQ', 0, 0, head2)))
        if head2:
            chunks.append((head2, struct.pack('<Q32xi12xQ', vt, 9, 0)))
    # description
    ids = desc + 0x1000
    nid = [0, 2, 3][case % 3]
    chunks.append((desc, struct.pack('<QQQQQQ11xB20xQ', 0, desc + 0x800, la, lb, 0, lc if has_c else 0, nid, ids)))
    chunks.append((desc + 0x800, struct.pack('<h', [-5, 7, 0][case % 3])))
    chunks.append((ids, b''.join(struct.pack('<HHI', [0x31, 0x30 + case, 0x40][i], 0, 0xABC0 + i) for i in range(nid))))
    # layout C with parts
    if has_c:
        nitems = [0, 1, 3, 2][case % 4] if case % 8 != 6 else 0
        listp = lst if case % 8 != 5 else 0
        chunks.append((lc, struct.pack('<H14xQ', nc, listp) + fields(nc, case + 2)))
        if listp:
            items = lst + 0x100
            chunks.append((lst, struct.pack('<i4xQ', nitems, items)))
            chunks.append((items, b''.join(struct.pack('<Q', parts + 0x100 * i) for i in range(nitems))))
            k = 0
            for i in range(nitems):
                chunks.append((parts + 0x100 * i, struct.pack('<Q', vt)))
                made = parts + 0x4000 + 0x100 * i
                if (i + case) % 3 == 2:
                    made = 0
                ret.append((MAKE, i, 0, made))
                if made:
                    chunks.append((made, struct.pack('<Q32xi12xQ', vt, -1 if (i + case) % 2 else 1, 0)))
    for n in range(4):
        ret.append((ALLOC, n, 0, bufs + n * 0x10000))
    calls = {'ret': ret}
    STATES.append(({0: self_, 1: comp}, chunks, calls))
