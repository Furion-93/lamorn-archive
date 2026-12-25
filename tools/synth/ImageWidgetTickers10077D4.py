# Entry states for CImageWidget::RegisterTickers (0x71010077D4), hand-made: a renderer of every kind and none, active
# and inactive, tickers that are free, in the right signal already or in another one, a signal that is busy, old
# subscriptions, which of the renderer's calls are set.
#   tools/synthsnap.py 0x71010077D4 tools/synth/ImageWidgetTickers10077D4.py
#   MP4_EQUIV_POINTEE_AT=0x71008A1E7C=0x20,0x710087CAE4=0x20 tools/equiv.py 0x71010077D4 --real --no-step-in
# Not covered: what would follow if a ticker or subscription that the function has just cleared were set again.
import struct

A = 0x7700000000
# functions of the game that stand for the virtual ones; the comparison needs one address for each, they stay stubs
AS_SPRITE, AS_CHARACTER, AS_OTHER = 0x71008A1754, 0x7100F6CF14, 0x7100EC35DC
REMOVE, SET_ACTIVE, DELETE = 0x7100507A34, 0x710050B0E0, 0x710042FD18
SUBSCRIBE_SPRITE, SUBSCRIBE_CHARACTER = 0x71008A1E7C, 0x710087CAE4
ADD_TICKER = 0x71001C2404
ANIMATION, PLACEMENT = 0xFC0, 0x12C0  # signals in the table of the entity's calls
FREE, SAME, OTHER = range(3)
# renderer, flags, only near the player, signal of the placement ticker, of the animation ticker, busy signals,
# old subscriptions, (needs input, input, tick) are set
CASES = [
    (None, 0xDA, 0, FREE, FREE, 0, 0, (0, 0, 0)),
    ('sprite', 0xDA, 1, OTHER, OTHER, 0, 0, (0, 1, 1)),
    ('sprite', 0x02, 0, SAME, FREE, 1, 1, (0, 1, 0)),
    ('sprite none', 0xDA, 0, FREE, FREE, 0, 1, (1, 0, 1)),
    ('character', 0xDA, 0, FREE, FREE, 0, 0, (0, 0, 1)),
    ('character', 0xDA, 1, OTHER, OTHER, 1, 1, (0, 1, 1)),
    ('character', 0x02, 0, FREE, SAME, 0, 1, (0, 2, 3)),
    ('character no events', 0xDA, 0, FREE, OTHER, 1, 0, (0, 0, 0)),
    ('character other events', 0xDA, 0, FREE, FREE, 0, 0, (0, 0, 0)),
    ('character no model', 0xDA, 0, FREE, FREE, 0, 0, (0, 0, 0)),
    ('other', 0xDA, 0, FREE, FREE, 0, 0, (0, 0, 0)),
    ('other', 0xDA, 0, FREE, OTHER, 1, 1, (0, 1, 1)),
]
STATES = []
for case, (kind, flags, near, placement, animation, busy, old, calls) in enumerate(CASES):
    base = A + case * 0x10000000
    (me, props, entity, table, renderer, vtable, signal, signals, character, model, events, objects, target,
     nodes) = (base + k * 0x1000000 for k in range(14))
    body = bytearray(0x200)
    body[0x1C] = flags
    struct.pack_into('<Q', body, 0x20, entity)
    struct.pack_into('<Q', body, 0x30, props)
    for ticker, where, there in ((0x40, OTHER, 0), (0x80, OTHER, 0), (0xC0, animation, table + ANIMATION),
                                 (0x100, placement, table + PLACEMENT)):
        struct.pack_into('<Q', body, ticker + 8, {FREE: 0, SAME: there, OTHER: signal}[where])
    struct.pack_into('<QQ', body, 0x140, 1, renderer if kind else 0)
    for i, how in enumerate(calls):  # 1: with a target, 2: only a virtual function, 3: only the last member
        call = {0: (0, 0, 0, 0), 1: (target, 0x7100507A34, 0, 0), 2: (0, 0, 1, 0), 3: (0, 0, 0, target)}[how]
        struct.pack_into('<4Q', body, 0x150 + 0x20 * i, *call)
    struct.pack_into('<QQ', body, 0x1C0, objects if old else 0, objects + 0x100 if old else 0)
    t = bytearray(0x1400)
    for at in (ANIMATION, PLACEMENT, 0x1C0, 0x2C0):
        struct.pack_into('<Q', t, at, signals)
        struct.pack_into('<4Q', t, at + 0x40, nodes, 0, nodes + 0x100, nodes + 0x200)
        struct.pack_into('<Q', t, at + 0x60, nodes + 0x300)
        t[at + 0x80] = busy if at >= ANIMATION else 0
    v = bytearray(0x1A0)
    struct.pack_into('<Q', v, 0x120, AS_SPRITE)
    struct.pack_into('<Q', v, 0x110, AS_CHARACTER)
    struct.pack_into('<Q', v, 0x140, AS_OTHER)
    c = bytearray(0x200)
    struct.pack_into('<Q', c, 0xF8, 0 if kind == 'character no model' else model)
    m = bytearray(0x100)
    struct.pack_into('<Q', m, 8, model + 0x1000)
    e = bytearray(0x100)
    struct.pack_into('<Q', e, 0xA0, 0 if kind == 'character no events' else events)
    chunks = [
        (me, bytes(body)), (props, bytes(0x64) + bytes([near, 0, 0, 0])),
        (entity, bytes(0x90) + struct.pack('<Q', table)), (table, bytes(t)), (nodes, bytes(0x400)),
        (renderer, struct.pack('<Q', vtable)), (vtable, bytes(v)), (signal, struct.pack('<Q', signals)),
        (signals, struct.pack('<4Q', DELETE, REMOVE, SET_ACTIVE, DELETE)), (character, bytes(c)), (model, bytes(m)),
        (model + 0x1000, bytes(e)), (events, struct.pack('<QIHH', 0, 0, 7 if 'other events' in str(kind) else 8, 0)),
        (objects, struct.pack('<Q', objects + 0x800)), (objects + 0x100, struct.pack('<Q', objects + 0x800)),
        (objects + 0x200, struct.pack('<Q', objects + 0x800)),
        (objects + 0x800, struct.pack('<4Q', *[DELETE] * 4)),
    ]
    k = str(kind).split()[0]
    returns = [(AS_SPRITE, 0, 0, character if k == 'sprite' and kind == 'sprite' else 0),
               (AS_CHARACTER, 0, 0, character if k == 'character' else 0),
               (AS_OTHER, 0, 0, character if k == 'other' else 0)]
    new = objects + 0x200
    writes = [(SUBSCRIBE_SPRITE, 0, 8, 0, 8, new), (SUBSCRIBE_CHARACTER, 0, 8, 0, 8, new)]
    adds = [(ADD_TICKER, n, 1, 8, 8, signal) for n in range(2)]
    STATES.append(({0: me}, chunks, {'ret': returns, 'stack': writes, 'mem': adds}))
