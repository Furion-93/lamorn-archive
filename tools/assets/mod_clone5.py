"""Graphics Mode row copy as its own row below Subtitle Background (variants clone5a/b/c).
usage: mod_clone5.py <out> <variant>      variant: a | b | c
Findings behind it (README "Neue Komponenten und Entitäten"):
- entity positions are ABSOLUTE: every child of a row carries the row's y itself, moving only the row group does
  nothing (in-game test clone4a). A copy is moved by shifting EVERY entity of the copy by the same dy.
- the layout list C2856 (0x2c4f2d31) shifts all rows it links UP by its curve value (1.24 when GraphicsMode and
  HUDVisible are hidden, 0.62 when only HUDVisible is). The original GraphicsMode row is not in it (it sits above the
  shifted block). A copy linked there but still at y 1.89 ends up at 3.13, above Brightness -> outside the panel.
All variants: copy of row E21169 under E21152, text Menu_OptionsVideo_GraphicsMode_Title, focus link (C1518, slot 8)
after Subtitle Background, new ids for all connections.
  a: whole copy shifted to the row grid slot below Subtitle Background (y 1.89 -> -2.45, dy -4.34) + layout link:
     in-game it should then sit directly under Subtitle Background (-2.45 + 1.24 = -1.21) like a real row
  b: same shift, NO layout link: stays at -2.45 (gap of two rows below Subtitle Background) - checks the shift alone
  c: shifted to y -1.21 (dy -3.10), NO layout link: drawn directly under Subtitle Background as long as
     GraphicsMode stays hidden (on a console that shows GraphicsMode it would overlap Subtitle Background)"""
import sys, struct, os
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import roomw

SRC = 'out/patch/ROOM_87d3f1d9d735214790b8606cd8794bf8.bin'
ROW, LIST, LISTCTL, LAYOUT = 21169, 21152, 1518, 2856
ITEM, TEXTS, LAST_ITEM = 15979, (3401, 3402), 16005
P_TEXTKEY = 0xd643e3f9
out, var = sys.argv[1], sys.argv[2]
dy = {'a': -4.34, 'b': -4.34, 'c': -3.10}[var]

f, tail = roomw.load(SRC); ed = roomw.RoomEdit(f)
new = ed.clone_entity(ROW, LIST); item = new[ITEM]
ed.add_list_entry(LISTCTL, item, 8, after=LAST_ITEM)
strp = next(f.find(b'STRP')).data; n = struct.unpack_from('<I', strp, 8)[0]; pool = strp[12:12+n]
key = b'Menu_OptionsVideo_GraphicsMode_Title'; off = pool.index(key + b'\0')
for t in TEXTS: ed.set_prop(new[t], P_TEXTKEY, struct.pack('<II', off, len(key)))
moved = 0
for old, ni in new.items():
    if ed.comps[ni][0] == roomw.T_ENTITY:
        x, y, z = ed.entity_pos(ni); ed.set_entity_pos(ni, (x, y + dy, z)); moved += 1
if var == 'a':
    ed.add_link(LAYOUT, bytes.fromhex('6e7f5168'), ed.guid(item))
ed.commit()
open(out, 'wb').write(f.bytes() + tail)
print('written %s: variant %s, %d entities moved by %.2f, layout link %s' % (out, var, moved, dy, var == 'a'))
