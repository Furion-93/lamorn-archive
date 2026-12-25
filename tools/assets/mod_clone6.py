"""Own toggle row: copy of the Subtitle Background row whose switch sends the port's own message 0x50525431 ('PRT1')
to the settings component C7111 (type 0xa190eaa2, HandleMessage F_88CD8BC) instead of the setting message 0xf54de4bc.
usage: mod_clone6.py <out> [solo]
  default: on top of clone5a (GRAPHICS MODE copy, slot 8); the toggle row goes one row further down (slot 9)
  solo:    only the toggle row, at the place of the clone5a row (y -2.45 + layout link, slot 8) - tested position
Findings (README "Optionszeilen"):
- row E21170 = item group E21172 (menu item E16005, texts E16010/E16015) + value group E21171 (sub item E15993,
  switch E15992 = C747 type 0x05dd288e, holds the state at +56). A/left/right on the sub item: C3946 on 0x1bd14ac2
  sends 0xcb67ebc0 (toggle) to C747. C747 on 0x2a88db57 (now false) / 0xa12a38a8 (now true) sends 0xf54de4bc to C7111
  with SDAP[68]/[69] = 0x96a29021 {0xdf9791af: REF setting id 0xc8c2b0d9, 0x8e3c3b32: u8 value (missing = 0)}.
- the copy keeps both payloads; only the message hash changes to PRT1. F_88CD8BC does not know 0x50525431 and passes it
  to the base handler F_8435D18 (nothing happens) unless the runtime hooks it.
- the value sub item (slot -1) needs its own list link too, otherwise left/right/A do not reach the switch.
- text: an existing STRP key (new STRP strings hang the loading screen, open)."""
import sys, struct, os
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import roomw

SRC = 'out/patch/ROOM_87d3f1d9d735214790b8606cd8794bf8.bin'
LIST, LISTCTL, LAYOUT = 21152, 1518, 2856
GM_ROW, GM_ITEM, GM_TEXTS, SB_ITEM = 21169, 15979, (3401, 3402), 16005
SB_ROW, SB_SUB, SB_SWITCH, SB_TEXTS, LAST_SUB = 21170, 15993, 747, (3403, 3404), 16019
P_TEXTKEY = 0xd643e3f9
M_SET, M_PRT1 = 0xf54de4bc, 0x50525431
LABEL = b'Menu_OptionsControl_MouseEnabled'
LAYOUT_LINK = bytes.fromhex('6e7f5168')

out = sys.argv[1]; solo = 'solo' in sys.argv[2:]
f, tail = roomw.load(SRC); ed = roomw.RoomEdit(f)
strp = next(f.find(b'STRP')).data; n = struct.unpack_from('<I', strp, 8)[0]; pool = strp[12:12+n]
def textref(key): return struct.pack('<II', pool.index(key + b'\0'), len(key))
def shift(new, dy):
    for old, ni in new.items():
        if ed.comps[ni][0] == roomw.T_ENTITY:
            x, y, z = ed.entity_pos(ni); ed.set_entity_pos(ni, (x, y + dy, z))

after, slot, dy = SB_ITEM, 8, -0.62                 # Subtitle Background row y -1.831 -> -2.451
if not solo:                                        # clone5a: GRAPHICS MODE copy at -2.451, slot 8
    g = ed.clone_entity(GM_ROW, LIST)
    ed.add_list_entry(LISTCTL, g[GM_ITEM], 8, after=SB_ITEM)
    for t in GM_TEXTS: ed.set_prop(g[t], P_TEXTKEY, textref(b'Menu_OptionsVideo_GraphicsMode_Title'))
    shift(g, -4.34); ed.add_link(LAYOUT, LAYOUT_LINK, ed.guid(g[GM_ITEM]))
    after, slot, dy = g[GM_ITEM], 9, -1.24
new = ed.clone_entity(SB_ROW, LIST)
item, sub, sw = new[SB_ITEM], new[SB_SUB], new[SB_SWITCH]
ed.add_list_entry(LISTCTL, item, slot, after=after)
ed.add_list_entry(LISTCTL, sub, -1, after=LAST_SUB)
for t in SB_TEXTS: ed.set_prop(new[t], P_TEXTKEY, textref(LABEL))
nmsg = ed.set_conn_msg(sw, M_SET, M_PRT1); assert nmsg == 2, nmsg
shift(new, dy); ed.add_link(LAYOUT, LAYOUT_LINK, ed.guid(item))
ed.commit()
open(out, 'wb').write(f.bytes() + tail)
print('written %s: %s, toggle row slot %d dy %.2f, switch C%d -> %d connections now send %08x'
      % (out, 'solo' if solo else 'with clone5a', slot, dy, sw, nmsg, M_PRT1))
