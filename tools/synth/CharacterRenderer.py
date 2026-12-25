# Entry states for the methods of CharacterRenderer (src/ui/CharacterRenderer.cpp), hand-made: a character without
# nodes, with one and with two lists of them (ModelNodes and SkinnedNodes, some slots empty), shown or not, parts that
# it has or not, followers and lists of events. x1 is a parameter, a flag or an argument for the visitor, x2 a
# colour, the visitor or the component that owns the renderer.
#   tools/synthsnap.py <addr> tools/synth/CharacterRenderer.py
#   tools/equiv.py <addr> --real --no-step-in      (0x7100C83F44 with --native 0x7100D5ABB8)
# for 0x7100C83F44 0x710114DE3C 0x710114E2F4 0x710114DFCC 0x710114DDC8 0x7100632C6C 0x710114D3B8 0x7100557C78
import struct

A = 0x7700000000
GET_CHARACTER, LOOKUP, FN, ERASE = 0x710114DDC0, 0x7100632F00, 0x710034F2A0, 0x710055809C
MOVER = 0x0FBBDACD

# character, lists (flags, slots with a node), renderer flags, owner flags, changed parameters, parts, links, followers
CASES = [
    (0, [], 0x03, 0xDA, 0x00, [], [], None),
    (1, [], 0x03, 0xD8, 0x1F, [5], [MOVER], []),
    (1, [(4, [1])], 0x03, 0xDF, 0x01, [5, -1], [1, MOVER], [1]),
    (1, [(0, [1, 0, 1])], 0x23, 0xDA, 0x02, [-1], [1, 2], [0, 1]),
    (1, [(7, [0, 1]), (3, [1])], 0x03, 0xDA, 0x04, [1, 2, 3], [MOVER, 3], [1, 0, 1]),
    (1, [(3, []), (4, [1, 1, 0])], 0x01, 0xDA, 0x08, [], [], [1]),
    (3, [(6, [1, 1])], 0x03, 0xDA, 0x10, [-1, 7], [2], [1, 1]),
    (3, [(5, [1]), (0, [1])], 0x02, 0xDA, 0x1F, [9], [3, 4, MOVER], [0]),
    (3, [(7, [1, 0]), (7, [0, 0, 1])], 0x03, 0xD0, 0x06, [4], [MOVER], None),
    (3, [(3, [1]), (4, [1])], 0x03, 0xDC, 0x19, [], [5, 6, 7], [1, 1, 1]),
    (3, [(7, [1, 1, 1])], 0x03, 0xDA, 0x0E, [1, -1, 2], [], []),
    (3, [(0, [0]), (3, [1])], 0x03, 0x02, 0x15, [6, 6], [MOVER, MOVER], [1, 0]),
]
# slot 2 of the only vtable is the visitor's Visit: LOOKUP stands for it, as it reads three arguments
STATES = []
for case, (shown, lists, flags, owner_flags, changed, parts, links, followers) in enumerate(CASES):
    base = A + case * 0x10000000
    (me, vtable, character, nodes, colour, source, entity, component, input_, events, heap, regions, counts,
     calls) = (
        base + k * 0x100000 for k in range(14))
    gone = case & 1             # the last references, lists that are not empty

    def words(size, fields):
        data = bytearray(size)
        for offset, fmt, *values in fields:
            struct.pack_into('<' + fmt, data, offset, *values)
        return bytes(data)

    owner = lambda n: counts + 0x20 * n
    chunks = [(me, words(0x1A8, [
        (0, 'QQQ', vtable, source, owner(0)), (0x18, 'Q', component), (0x20, 'QQ', 0, owner(1)),
        (0x30, 'BB', flags, changed)] + [(0x34 + 4 * i, 'f', 0.125 * i - 1.0) for i in range(20)] + [
        (0xD0, 'QQ', 0, owner(2)), (0xE0, 'QQQ', events + 0x100 if gone else 0, 0, 0),
        (0xF8, 'Q', character if shown else 0), (0x108, 'Q', events + 0x40 if case % 3 else 0),
        (0x110, 'Q', events if case % 4 else 0), (0x118, 'Q', events + 0x80 if case % 5 else 0),
        (0x188, 'QQ', nodes + 0x8000 if case % 3 == 1 else 0, owner(3)),
        (0x198, 'QQ', 0 if followers is None else input_, owner(4))]))]
    blocks = [(0x20, 'Q', 0)]
    at = 0x40
    node = nodes
    for i, (block_flags, slots) in enumerate(lists):
        blocks += [(at, 'BbBBH', block_flags, len(slots) - 1, 0, len(slots), 0x40),
                   (at + 0x38, 'Q', character + 0x200 if i + 1 < len(lists) else 0)]
        for k, there in enumerate(slots):
            blocks.append((at + 0x40 + 16 * k, 'QQ', node if there else 0, owner(7)))
            chunks.append((node, words(0x188, [(0x96, 'B', 0xFF if k & 1 else 0), (0x9C, 'I', 0x105),
                                               (0xCC, 'I', 0x30F)])))
            node += 0x400
        at = 0x200
    chunks += [
        (character, words(0x300, blocks + [(0, 'Q', vtable), (0x10, 'i', 1 if gone else 3),
                                           (0x1A, 'H', 0x40 if lists else 0), (0x1E, 'B', shown >> 1)])),
        (nodes + 0x8000, bytes(0x188)),
        (vtable, struct.pack('<40Q', *[{2: LOOKUP, 18: GET_CHARACTER}.get(i, FN) for i in range(40)])),
        (colour, words(0x40, [(0, 'Q', vtable), (0x18, 'I', 3), (0x20, 'Q', entity)])),
        (component, words(0x40, [(0x1C, 'B', owner_flags), (0x20, 'Q', entity)])),
        (entity, words(0x100, [(0xB0, 'Q', entity + 0x200), (0xC8, 'i', len(links)), (0xD0, 'Q', entity + 0x100)])),
        (entity + 0x100, struct.pack('<4I', *(links + [0] * 4)[:4])),
        (entity + 0x200, struct.pack('<4I', 11, 22, 33, 44)),
        (source, words(0x98, [(0x68, 'i', len(parts)), (0x70, 'Q', source + 0x200)])),
        (source + 0x200, b''.join(words(0x20, [(0x18, 'B', k & 1)]) for k in range(4))),
        (events, bytes(0xC0)), (events + 0x40, struct.pack('<3Q', events + 0x200 if gone else 0, 0, 0)),
        (events + 0x100, words(0x40, [(0x10, 'Q', events + 0x140), (0x38, 'Q', me + 0xE0)])),
        (events + 0x140, words(0x40, [(0x38, 'Q', me + 0xE0)])),
        (events + 0x200, words(0x40, [(0x10, 'Q', events + 0x240), (0x38, 'Q', events + 0x40)])),
        (events + 0x240, words(0x40, [(0x38, 'Q', events + 0x40)])),
        (heap, struct.pack('<2Q', vtable, 0)), (regions, bytes(0x100)),
        (0x710182C348, struct.pack('<3Q', base, 0, regions)), (0x710182C368, struct.pack('<Q', heap)),
        (counts, b''.join(struct.pack('<QiIQQ', vtable, 1 if gone or n % 3 == 0 else 5, 0, 0, 0) for n in range(8))),
        (calls, bytes(0x60)),
    ]
    if followers is not None:
        chunks += [(input_, words(0x28, [(0, 'I', 77), (8, 'i', len(followers) + (case & 1)),
                                         (0x10, 'Q', input_ + 0x100),
                                         (0x18, 'i', len(followers)), (0x20, 'Q', input_ + 0x200)])),
                   (input_ + 0x100, struct.pack('<4I', 5, 6, 7, 8)),
                   (input_ + 0x200, b''.join(struct.pack('<QQ', input_ + 0x300 if f else 0, 0)
                                             for f in (followers + [0] * 4)[:4])), (input_ + 0x300, bytes(0x60))]
    ret = [(GET_CHARACTER, 0, 0, character if shown else 0)]
    ret += [(LOOKUP, k, 0, part & 0xFFFFFFFF) for k, part in enumerate(parts)]
    ret += [(ERASE, 0, 0, events + 0x240), (ERASE, 0, 1, events + 0x40), (ERASE, 1, 0, 0), (ERASE, 1, 1, 0)]
    # the lists are empty when their last event is removed
    mem = [(0x710055811C, 1, None, me + 0xE0, 8, 0), (ERASE, 1, None, events + 0x40, 8, 0)]
    STATES.append(({0: me, 1: case % 5, 2: colour, 3: colour, 4: calls}, chunks, {'ret': ret, 'mem': mem}))
