"""Port option rows with their own text, tooltip and initial state (read-back), on the base of clone6_solo.
usage: mod_clone7.py <out> [one]
  default: two toggle rows PRT1 (slot 8, y -2.451) and PRT2 (slot 9, y -3.071; 8th row, panel untested)
  one:     only the PRT1 row (tested position of clone5a/clone6_solo)
Per row (copy of Subtitle Background E21170, see README "Optionszeilen"):
- toggle: the copied switch sends the message ID (0x50525431 'PRT1' / 0x50525432 'PRT2') instead of 0xf54de4bc to
  the settings component C7111 (payload SDAP[68]/[69] unchanged, value u8 at payload+28)
- text: new STRP keys Port_Option_FpsLimit / Port_Option_Test2, tooltip: new SDAP 0x4f0cd05e {0xa50f25c3: STRP key
  ..._Tooltip} on the connection 0x9e91cd67 of the copied menu item (instead of SDAP[218] SubtitleBackground_Tooltip)
- read-back: new connection of C7111: on 0xd344495a send the option ID itself (0x50525431 / 0x50525432) to the
  copied switch, filter SDEC[203] (setting REF 0xc8c2b0d9 = Subtitle Background: fires exactly when the real
  Subtitle Background switch is read back, i.e. when the page is opened and after it is changed), payload SDAP[374]
  (type 0x3346656e like the real read-backs -> the game passes its own value payload, value byte at payload+8).
  The switch ignores the unknown hash; the runtime rewrites x2+64 to 0xa76343e5 and payload+8 to the port value."""
import sys, struct, os
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import roomw

SRC = 'out/patch/ROOM_87d3f1d9d735214790b8606cd8794bf8.bin'
LIST, LISTCTL, LAYOUT, SETTINGS = 21152, 1518, 2856, 7111
SB_ROW, SB_ITEM, SB_ITEMC, SB_SUB, SB_SWITCH, SB_TEXTS, LAST_SUB = 21170, 16005, 3947, 15993, 747, (3403, 3404), 16019
P_TEXTKEY = 0xd643e3f9
M_SET, T_READ = 0xf54de4bc, 0xd344495a
SDEC_SB, SDAP_SB_TOOLTIP, SDAP_READ = 203, 218, 374      # SDAP[374] = 0x3346656e (empty) like the real read-backs
LAYOUT_LINK = bytes.fromhex('6e7f5168')
ROWS = [(0x50525431, 'Port_Option_FpsLimit'), (0x50525432, 'Port_Option_Test2')]

out = sys.argv[1]; rows = ROWS[:1] if 'one' in sys.argv[2:] else ROWS
f, tail = roomw.load(SRC); ed = roomw.RoomEdit(f)
def sdx(cid, i):
    lf = ed._sdx_leaf(cid); d = lf.data; q = 4
    for _ in range(i): q += 7 + struct.unpack_from('<H', d, q+5)[0] + 4
    return d[q+1:q+5], d[q+7:q+7+struct.unpack_from('<H', d, q+5)[0]]
# props of the existing tooltip payload / refresh-request payload, used as templates
kind_tt, body_tt = sdx(b'SDAP', SDAP_SB_TOOLTIP); kind_rd, body_rd = sdx(b'SDAP', SDAP_READ)
assert kind_tt == struct.pack('<I', 0x4f0cd05e) and kind_rd == struct.pack('<I', 0x3346656e) and body_rd == bytes(2)
tt_hash = struct.unpack_from('<I', body_tt, 2)[0]

prev_item = 16005
for n, (oid, key) in enumerate(rows):
    new = ed.clone_entity(SB_ROW, LIST)
    item, sub, sw, itemc = new[SB_ITEM], new[SB_SUB], new[SB_SWITCH], new[SB_ITEMC]
    ed.add_list_entry(LISTCTL, item, 8 + n, after=prev_item); prev_item = item
    ed.add_list_entry(LISTCTL, sub, -1, after=LAST_SUB if n == 0 else prev_sub); prev_sub = sub
    text = ed.add_strp(key)
    for t in SB_TEXTS: ed.set_prop(new[t], P_TEXTKEY, text)
    tt = ed.add_sdx(b'SDAP', 0x4f0cd05e, [(tt_hash, ed.add_strp(key + '_Tooltip'))])
    assert ed.set_conn_sdap(itemc, SDAP_SB_TOOLTIP, tt) == 1
    assert ed.set_conn_msg(sw, M_SET, oid) == 2
    ed.add_conn(SETTINGS, T_READ, oid, ed.guid(sw), sdec=SDEC_SB, sdap=SDAP_READ)
    dy = -0.62 * (n + 1)
    for old, ni in new.items():
        if ed.comps[ni][0] == roomw.T_ENTITY:
            x, y, z = ed.entity_pos(ni); ed.set_entity_pos(ni, (x, y + dy, z))
    ed.add_link(LAYOUT, LAYOUT_LINK, ed.guid(item))
    print('row %s %08x: slot %d, dy %.2f, switch C%d, tooltip SDAP[%d], read-back message %08x' % (key, oid, 8 + n, dy, sw, tt, oid))
ed.commit()
open(out, 'wb').write(f.bytes() + tail)
print('written', out)
