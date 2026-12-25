# Entry states for GraphUvs::SetAsset (0x7100400F78), hand-made: a graph motion (x0) takes over a counted asset (x2) and
# gives each mesh of x3 that has a group (asset +0x48, 0xFF none) the parameters of the group. Random states never have
# a list of meshes.
#   tools/synthsnap.py 0x7100400F78 tools/synth/GraphUvsSetAsset.py
#   tools/equiv.py 0x7100400F78 --real --no-step-in
import struct

A = 0x7700000000
GLOBAL_COUNT = 0x7101825338 + 8     # the count block of the empty handle

# (groups, flags, groups of the meshes, same asset, counts of the new, the old and the empty block)
CASES = [
    (2, 0, (0, 0xFF, 1), False, (4, 4, 4)),
    (1, 1, (0,), False, (4, 1, 4)),
    (3, 0xFE, (2, 1, 0, 0xFF), True, (4, 4, 4)),
    (4, 0xFF, (3, 3, 0xFF, 0xFF, 1), False, (4, 4, 1)),
    (0, 0, (), False, (1, 1, 1)),
    (1, 1, (0xFF, 0xFF), True, (1, 1, 4)),
]
STATES = []
for case, (n, flags, meshes, same, refs) in enumerate(CASES):
    base = A + case * 0x10000000
    self_, asset, block, pair, out, arr, groups, oldasset, oldblock, data, vt = [
        base + k * 0x100000 for k in range(11)]
    s = bytearray(0x278)
    for k in range(0x20, 0x278, 4):
        struct.pack_into('<I', s, k, 0x01000000 + k)
    struct.pack_into('<QQ', s, 0x10, asset if same else oldasset, block if same else oldblock)
    struct.pack_into('<Q', s, 0x260, data)
    a = bytearray(0x80)
    struct.pack_into('<i', a, 0x30, n)
    struct.pack_into('<Q', a, 0x48, groups)
    a[0x50] = flags
    lists = bytearray(0x38 * max(len(meshes), 1))
    for i in range(len(meshes)):
        struct.pack_into('<i', lists, 0x38 * i, i % 3)
    chunks = [
        (self_, bytes(s)), (asset, bytes(a)), (pair, struct.pack('<QQ', asset, block)),
        (block, struct.pack('<Qii', vt + 0x40, refs[0], 1)), (oldblock, struct.pack('<Qii', vt + 0x40, refs[1], 1)),
        (GLOBAL_COUNT, struct.pack('<i', refs[2])), (out, struct.pack('<QQ', arr, len(meshes))), (arr, bytes(lists)),
        (groups, bytes(meshes) + b'\xff' * 8), (data, bytes(0x78 * 8)),
    ]
    STATES.append(({0: self_, 1: 0x5500 + case, 2: pair, 3: out}, chunks, {}))
