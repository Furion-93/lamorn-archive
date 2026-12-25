# Entry states for GatherDDCCD0 (0x7100DDCCD0), hand-made: element kinds 0..7 (sizes 4, 4, 12, 16, 16, 0),
# 0 to 5 selected indices, source slots 0..7 of the context table at +0x18 (slot 2 is the pointer the loop
# writes at +0x28 itself) and offsets inside the slot's buffer.
#   tools/synthsnap.py 0x7100DDCCD0 tools/synth/GatherDDCCD0.py
#   tools/equiv.py 0x7100DDCCD0 --real --no-step-in
import struct

A = 0x7700000000
STATES = []
for k in range(24):
    base = A + k * 0x1000000
    obj, ctx, desc, out, idx, rows = [base + j * 0x100000 for j in range(6)]
    kind = k % 8
    slot = (k * 3) % 8
    offset = (k * 0x37) & 0x1F8
    count = [3, 1, 5, 0, 2, 4][k % 6]
    stride = 4 + (k % 3) * 4
    indices = [(j * 5 + k) % 9 for j in range(count)]
    chunks = []
    b = bytearray(0x300)
    struct.pack_into('<i', b, 0x228, count)
    struct.pack_into('<Q', b, 0x2C8, idx)
    struct.pack_into('<Q', b, 0x2E8, rows)
    struct.pack_into('<I', b, 0x2F8, stride)
    chunks.append((obj, bytes(b)))
    chunks.append((idx, b''.join(struct.pack('<I', i) for i in indices) or b'\0' * 4))
    chunks.append((rows, bytes((j * 7 + k) & 0xFF for j in range(0x400))))
    slots = [base + 0x800000 + s * 0x10000 for s in range(8)]
    chunks.append((ctx, bytes(0x18) + b''.join(struct.pack('<Q', s) for s in slots)))
    for s in slots:
        chunks.append((s, bytes((j * 13 + s // 0x10000 + k) & 0xFF for j in range(0x400))))
    bits = offset | (kind << 21) | (slot << 26) | ((k & 1) << 31)
    chunks.append((desc, struct.pack('<I', bits)))
    chunks.append((out, bytes(0x100)))
    STATES.append(({0: obj, 1: ctx, 2: desc, 3: out}, chunks))
