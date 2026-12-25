# Entry states for VertexValues::SetAsset (0x71009FA02C), hand-made: the effect (x0) takes over a counted asset (x2),
# gives the meshes without an input the array with a 0, adds the parameters to the meshes of x3, builds the block of the
# parameters of its shader and has itself called before a model is drawn, when the host (x1) has a list for that.
# Resize and Add are stubs, so the lists of the effect already have what they would make.
#   tools/synthsnap.py 0x71009FA02C tools/synth/VertexValuesSetAsset.py
#   tools/equiv.py 0x71009FA02C --real --no-step-in
import struct

A = 0x7700000000
GLOBAL_COUNT = 0x7101825338 + 8  # the count of the empty handle
GET_LIST = 0x7100928D04          # any function for the virtual calls, all are stubs
DELETE = 0x7100E2EAE8
MAKE_BLOCK = 0x71001392A0
ADD_CALLBACK = 0x71009FA674
ONE_WORD = 0x7100E2EB00
MAKE_PARAM = 0x71009FA620
ADD_PARAM = 0x710031F8EC
NO_WRITES = [(0x7100185F04, 0, 0), (0x71009FA884, 0, 0), (0x71009FA884, 0, 1)] + [
    (callee, n, reg) for n in range(3) for callee, reg in ((MAKE_PARAM, 0), (MAKE_PARAM, 1), (ADD_PARAM, 0))]

# (inputs of the meshes, meshes of the parameters, uses, same asset, counts of the new, the old and the empty block,
#  old block and old entry, the host has a list, the new block is the old one)
CASES = [
    ((1, 0, 0), (0, 1), ((0, 0), (1, 1), (0, 1)), False, (4, 4, 40), (1, 1), 1, 0),
    ((0, 0, 1, 0), (3,), ((1, 0),), False, (4, 1, 40), (0, 0), 1, 0),
    ((1, 1), (1, 0, 1), (), True, (4, 4, 40), (1, 0), 0, 0),
    ((), (), (), False, (1, 1, 40), (0, 1), 1, 0),
    ((0,), (0,), ((2, 0),), False, (4, 4, 1), (1, 1), 1, 1),
]
STATES = []
for case, (inputs, params, uses, same, refs, old, has_list, keep) in enumerate(CASES):
    base = A + case * 0x10000000
    (self_, asset, block, pair, host, hostvt, out, lists, meshes, plist, ulist, values, words, oldasset, oldblock, vt,
     owned, entry, word, wordblock, newblock, param) = [base + k * 0x100000 for k in range(22)]
    s = bytearray(0x58)
    struct.pack_into('<QQ', s, 0x10, asset if same else oldasset, block if same else oldblock)
    struct.pack_into('<iiQ', s, 0x20, len(inputs), 8, values)
    struct.pack_into('<iiQ', s, 0x30, len(params), 8, words)
    struct.pack_into('<Q', s, 0x40, owned if old[0] else 0)
    struct.pack_into('<Q', s, 0x50, entry if old[1] else 0)
    a = bytearray(0x40)
    struct.pack_into('<iiQ', a, 0x10, len(inputs), 0, meshes)
    struct.pack_into('<iiQ', a, 0x20, len(params), 0, plist)
    struct.pack_into('<iiQ', a, 0x30, len(uses), 0, ulist)
    m = b''.join(struct.pack('<QQQQ', i, 0x1000 * k, 0, 3) for i, k in enumerate(inputs)) + bytes(0x20)
    v = bytearray(0xC8 * 5)
    for i in range(5):
        struct.pack_into('<QQ', v, 0xC8 * i + 0x50, 0x2000 + i, oldblock)
    table = struct.pack('<16Q', *[DELETE] * 16)
    chunks = [
        (self_, bytes(s)), (asset, bytes(a)), (pair, struct.pack('<QQ', asset, block)),
        (block, struct.pack('<Qii', vt, refs[0], 1)), (oldblock, struct.pack('<Qii', vt, refs[1], 1)),
        (wordblock, struct.pack('<Qii', vt, 4, 1)), (vt, table), (GLOBAL_COUNT, struct.pack('<i', refs[2])),
        (host, struct.pack('<Q', hostvt)), (hostvt, struct.pack('<8Q', *[GET_LIST] * 8)),
        (out, struct.pack('<QQ', lists, 3)), (lists, bytes(0x38 * 3)), (meshes, m), (values, bytes(v)),
        (plist, b''.join(struct.pack('<II', k, 0x50 + k) for k in params) + bytes(8)),
        (ulist, b''.join(struct.pack('<HH', *u) for u in uses) + bytes(8)), (words, bytes(0x20 * 8)),
        (owned, struct.pack('<QQ', vt, 0)), (entry, struct.pack('<QQ', vt, 0)), (newblock, struct.pack('<QQ', vt, 0)),
        (word, bytes(0x20)), (param, struct.pack('<QQ', vt, 0)),
    ]
    new = owned if keep else newblock
    STATES.append(({0: self_, 1: host, 2: pair, 3: out}, chunks, {
        'stack': [(MAKE_BLOCK, 0, 8, 0, 8, new), (ADD_CALLBACK, 0, 8, 0, 8, newblock + 0x20),
                  (ONE_WORD, 0, 0, 0, 8, word), (ONE_WORD, 0, 0, 8, 8, wordblock)]
        # the pool takes the first two parameters, the third is deleted afterwards
        + [(MAKE_PARAM, n, 8, 0, 8, param) for n in range(3)] + [(ADD_PARAM, n, 1, 0, 8, 0) for n in range(2)]
        + [(callee, n, reg, 0, 0, 0) for callee, n, reg in NO_WRITES],
        'ret': [(GET_LIST, 0, 0, has_list)],
    }))
