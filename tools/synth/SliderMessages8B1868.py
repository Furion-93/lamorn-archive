# Entry states for CSliderComponent::HandleMessage (0x71008B1868), hand-made: every message of the slider, active and
# inactive; values of the setting inside, below and above the range, a range without a width, a value that the slider
# has already; with a SliderBar, a component of another type and none.
#   tools/synthsnap.py 0x71008B1868 tools/synth/SliderMessages8B1868.py
#   tools/equiv.py 0x71008B1868 --real --no-step-in --native 0x7100FB645C,0x710102B19C
import struct

A = 0x7700000000
NONE = 0xFFFFFFFF
BAR, OTHER_TYPE = 0x7100FB645C, 0x710102B19C  # type queries
SET_VALUE, SET_POSITION, INCREASE, DECREASE, REPORT = 0x34A6AB03, 0xEE287170, 0x47D9320A, 0xAF63FB8B, 0x9CE9A81F


def letters(text):
    return int.from_bytes(text.encode(), 'big')


# message, value, flags of the slider, highest value of the setting, type query of the linked component
CASES = [
    (SET_VALUE, 1.13, 0xDA, 1.5, BAR),
    (SET_VALUE, 0.1, 0xDA, 1.5, BAR),
    (SET_VALUE, 7.0, 0xDA, 1.5, OTHER_TYPE),
    (SET_VALUE, 1.13, 0xDA, 0.5, BAR),
    (SET_VALUE, 0.8, 0xDA, 1.5, BAR),  # the position it has
    (SET_VALUE, 0.95, 0x02, 1.5, None),
    (SET_POSITION, 6.0, 0xDA, 1.5, BAR),
    (SET_POSITION, 6.0, 0x02, 1.5, BAR),
    (INCREASE, 0.0, 0xDA, 1.5, BAR),
    (INCREASE, 0.0, 0x02, 1.5, BAR),
    (DECREASE, 0.0, 0xDA, 1.5, BAR),
    (DECREASE, 0.0, 0x02, 1.5, BAR),
    (REPORT, 0.0, 0xDA, 1.5, BAR),
    (REPORT, 0.0, 0x02, 1.5, BAR),
    (letters('ACTV'), 0.0, 0xDA, 1.5, BAR),
    (letters('ICTV'), 0.0, 0xDA, 1.5, BAR),
    (letters('ACMP'), 0.0, 0xDA, 1.5, BAR),
    (letters('ICMP'), 0.0, 0xDA, 1.5, BAR),
    (letters('XDEL'), 0.0, 0xDA, 1.5, BAR),
    (0x12345678, 0.0, 0xDA, 1.5, BAR),
]
STATES = []
for case, (message, value, flags, highest, query) in enumerate(CASES):
    base = A + case * 0x10000000
    ctx, me, props, msg, payload, bar, table = (base + k * 0x1000000 for k in range(7))
    handle = 0x60300 + case
    body = bytearray(0x80)
    struct.pack_into('<IB', body, 0x18, 0x4321, flags)
    struct.pack_into('<Q', body, 0x30, props)
    struct.pack_into('<Iff', body, 0x38, NONE if query is None else handle, 3.0, 3.0)
    p = bytearray(0x60)
    struct.pack_into('<5fB', p, 0x44, 10.0, 0.5, highest, 8.0, 0.5, 1)
    m = bytearray(0x58)
    struct.pack_into('<IIQQ', m, 0x40, message, 0, payload, 0)
    o = bytearray(0x100)
    struct.pack_into('<Q16xIB', o, 0, table, handle, 0xDA)
    chunks = [
        (me, bytes(body)), (props, bytes(p)), (msg, bytes(m)), (payload, struct.pack('<Qff', 0, value, 0)),
        (bar, bytes(o)), (table, struct.pack('<4Q', *[query or BAR] * 4)),
        (ctx + 0x570160 + 16 * (handle & 0x1FFFF), struct.pack('<QQ', bar, 0)),
    ]
    STATES.append(({0: me, 1: ctx, 2: msg}, chunks))
