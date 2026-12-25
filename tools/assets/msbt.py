"""Metroid Prime 4 text tables: RFRM 'MSBT' assets that hold one Nintendo MsgStdBn per language.
usage: msbt.py <file-or-dir> [lang] [filter]     lang = USEN (default), EUEN, EUFR, USFR, EUGE, ... ; filter = substring of the label
       msbt.py langs <file>                        list the language chunks of one file
       msbt.py add <in> <out> [-l LANG,..] [-like LABEL] LABEL=TEXT ...
                                                   add entries (same text in every language block unless -l);
                                                   the ATR1 attribute is copied from -like (default: last entry);
                                                   an existing label gets the new text
Output: label<TAB>text (control tags shown as {g:t:hexparams}, newlines as \\n).
Format: RFRM form 'MSBT' v16/16; leaf chunks named by language (USEN, EUEN, ...), each = a complete MsgStdBn
(little endian, UTF-16): LBL1 (hash groups -> u8 len, name, u32 index), TXT2 (u32 n, u32 offsets), ATR1 etc.
Where: Preload/MPR4/PreloadMP4.pak (97 MSBT, menus included), Patch/Z_198_NXPatch.pak.patch (40), MiscData.pak (1);
extract with: pak.py extract <pak> <outdir> MSBT"""
import sys, struct, os

def rfrm_chunks(d):
    assert d[:4] == b'RFRM' and d[20:24] == b'MSBT', 'not an RFRM MSBT'
    p, end, out = 32, 32 + struct.unpack_from('<Q', d, 4)[0], {}
    while p + 24 <= end:
        cid = d[p:p+4].decode('latin1'); sz = struct.unpack_from('<Q', d, p+4)[0]
        out[cid] = d[p+24:p+24+sz]; p += 24 + sz
    return out

def parse_msbt(m):
    assert m[:8] == b'MsgStdBn' and m[8:10] == b'\xff\xfe', 'not a little endian MsgStdBn'
    nsec = struct.unpack_from('<H', m, 0x0e)[0]; p = 0x20; secs = {}
    for _ in range(nsec):
        mag = m[p:p+4].decode('latin1'); sz = struct.unpack_from('<I', m, p+4)[0]
        secs[mag] = m[p+16:p+16+sz]; p = (p + 16 + sz + 15) & ~15
    labels = {}
    lb = secs.get('LBL1')
    if lb:
        ng = struct.unpack_from('<I', lb, 0)[0]
        for g in range(ng):
            cnt, off = struct.unpack_from('<II', lb, 4 + 8*g)
            for _ in range(cnt):
                n = lb[off]; name = lb[off+1:off+1+n].decode('utf-8', 'replace')
                labels[struct.unpack_from('<I', lb, off+1+n)[0]] = name; off += 1 + n + 4
    tx = secs['TXT2']; n = struct.unpack_from('<I', tx, 0)[0]
    offs = list(struct.unpack_from('<%dI' % n, tx, 4)) + [len(tx)]
    texts = [decode_text(tx[offs[i]:offs[i+1]]) for i in range(n)]
    return [(labels.get(i, '#%d' % i), texts[i]) for i in range(n)]

def decode_text(b):
    out, i = [], 0
    while i + 1 < len(b):
        c = struct.unpack_from('<H', b, i)[0]; i += 2
        if c == 0: break
        if c == 0x0e:   # tag: group, type, param size, params
            g, t, ps = struct.unpack_from('<HHH', b, i); i += 6
            out.append('{%d:%d:%s}' % (g, t, b[i:i+ps].hex())); i += ps
        elif c == 0x0f:  # closing tag
            g, t = struct.unpack_from('<HH', b, i); i += 4; out.append('{/%d:%d}' % (g, t))
        elif c == 0x0a: out.append('\\n')
        else: out.append(chr(c))
    return ''.join(out)

# --- writer ---------------------------------------------------------------------------------------------------
def label_hash(name, groups):
    h = 0
    for ch in name.encode('utf-8'): h = (h * 0x492 + ch) & 0xffffffff
    return h % groups

class Msg:
    """one MsgStdBn, split so that it can be written back byte for byte: header, LBL1 (groups as lists of
    (name, index) in file order), ATR1 (attribute bytes + string table as raw bytes per entry), TXT2 (raw UTF-16
    per entry incl. the terminating 0). Only the LBL1/ATR1/TXT2 layout of these files is supported."""
    def __init__(self, m):
        assert m[:8] == b'MsgStdBn' and m[8:10] == b'\xff\xfe'
        self.head = bytearray(m[:0x20]); nsec = struct.unpack_from('<H', m, 0x0e)[0]; p = 0x20; self.secs = []
        for _ in range(nsec):
            mag = m[p:p+4]; sz = struct.unpack_from('<I', m, p+4)[0]
            self.secs.append([mag, m[p+8:p+16], m[p+16:p+16+sz]]); p = (p + 16 + sz + 15) & ~15
        assert p == len(m), 'trailing data in MsgStdBn'
        names = [s[0] for s in self.secs]; assert names == [b'LBL1', b'ATR1', b'TXT2'], names
        lb = self.secs[0][2]; ng = struct.unpack_from('<I', lb, 0)[0]; self.groups = []
        for g in range(ng):
            cnt, off = struct.unpack_from('<II', lb, 4 + 8*g); grp = []
            for _ in range(cnt):
                n = lb[off]; grp.append((lb[off+1:off+1+n].decode('utf-8'), struct.unpack_from('<I', lb, off+1+n)[0]))
                off += 1 + n + 4
            self.groups.append(grp)
        at = self.secs[1][2]; n, asz = struct.unpack_from('<II', at, 0); assert asz == 4, 'ATR1 attribute size'
        aoffs = list(struct.unpack_from('<%dI' % n, at, 8)) + [len(at)]
        assert aoffs[0] == 8 + 4*n and aoffs == sorted(aoffs), 'ATR1 layout'
        self.attrs = [at[aoffs[i]:aoffs[i+1]] for i in range(n)]
        tx = self.secs[2][2]; n2 = struct.unpack_from('<I', tx, 0)[0]; assert n2 == n
        toffs = list(struct.unpack_from('<%dI' % n, tx, 4)) + [len(tx)]
        self.texts = [tx[toffs[i]:toffs[i+1]] for i in range(n)]
    def index_of(self, name):
        for grp in self.groups:
            for nm, i in grp:
                if nm == name: return i
        return None
    def add(self, name, text, attr_like=None):
        """new entry at the end; text = str (\\n -> newline); its attribute string is copied from attr_like (label)
        or from the last entry. Returns the new index."""
        assert self.index_of(name) is None, 'label exists: ' + name
        i = len(self.texts)
        self.texts.append(text.replace('\\n', '\n').encode('utf-16le') + b'\0\0')
        self.attrs.append(self.attrs[self.index_of(attr_like) if attr_like else -1])
        self.groups[label_hash(name, len(self.groups))].append((name, i)); return i
    def set_text(self, name, text):
        self.texts[self.index_of(name)] = text.replace('\\n', '\n').encode('utf-16le') + b'\0\0'
    def bytes(self):
        ng = len(self.groups); tab = b''; ents = b''; base = 4 + 8*ng
        for grp in self.groups:
            tab += struct.pack('<II', len(grp), base + len(ents))
            for nm, i in grp: b = nm.encode('utf-8'); ents += bytes([len(b)]) + b + struct.pack('<I', i)
        lbl = struct.pack('<I', ng) + tab + ents
        n = len(self.attrs); o = 8 + 4*n; ao = []
        for a in self.attrs: ao.append(o); o += len(a)
        atr = struct.pack('<II', n, 4) + struct.pack('<%dI' % n, *ao) + b''.join(self.attrs)
        o = 4 + 4*n; to = []
        for t in self.texts: to.append(o); o += len(t)
        txt = struct.pack('<I', n) + struct.pack('<%dI' % n, *to) + b''.join(self.texts)
        out = b''
        for (mag, pad8, _), data in zip(self.secs, (lbl, atr, txt)):
            sec = mag + struct.pack('<I', len(data)) + pad8 + data
            out += sec + b'\xab' * ((-len(sec)) % 16)
        head = bytearray(self.head); struct.pack_into('<I', head, 0x12, 0x20 + len(out))
        return bytes(head) + out

def rfrm_replace(d, lang, new):
    """RFRM MSBT bytes with the language leaf `lang` replaced (form size recomputed)"""
    p, end, out = 32, 32 + struct.unpack_from('<Q', d, 4)[0], b''
    while p + 24 <= end:
        sz = struct.unpack_from('<Q', d, p+4)[0]; body = d[p+24:p+24+sz]
        if d[p:p+4].decode('latin1') == lang: body = new
        out += d[p:p+4] + struct.pack('<Q', len(body)) + d[p+12:p+24] + body; p += 24 + sz
    out += d[p:end]
    return d[:4] + struct.pack('<Q', len(out)) + d[12:32] + out + d[end:]

def entries(path, lang):
    ch = rfrm_chunks(open(path, 'rb').read())
    if lang not in ch: return []
    return parse_msbt(ch[lang])

if __name__ == '__main__':
    if sys.argv[1] == 'add':
        a = sys.argv[2:]; src, dst = a[0], a[1]; a = a[2:]; langs = None; like = None
        while a and a[0].startswith('-'):
            if a[0] == '-l': langs = a[1].split(',')
            elif a[0] == '-like': like = a[1]
            a = a[2:]
        pairs = [x.split('=', 1) for x in a]
        d = open(src, 'rb').read()
        for lang, m in rfrm_chunks(d).items():
            if m[:8] != b'MsgStdBn' or (langs and lang not in langs): continue
            M = Msg(m)
            for lab, txt in pairs:
                if M.index_of(lab) is None: M.add(lab, txt, like)
                else: M.set_text(lab, txt)
            d = rfrm_replace(d, lang, M.bytes())
        open(dst, 'wb').write(d); print('written %s (%d entries)' % (dst, len(pairs))); sys.exit()
    if sys.argv[1] == 'langs':
        print(' '.join(rfrm_chunks(open(sys.argv[2], 'rb').read()))); sys.exit()
    src = sys.argv[1]; lang = sys.argv[2] if len(sys.argv) > 2 else 'USEN'; flt = sys.argv[3] if len(sys.argv) > 3 else ''
    files = [os.path.join(src, f) for f in sorted(os.listdir(src))] if os.path.isdir(src) else [src]
    for f in files:
        try: ents = entries(f, lang)
        except AssertionError: continue
        for lab, txt in ents:
            if flt.lower() in lab.lower():
                sys.stdout.buffer.write(('%s\t%s\t%s\n' % (os.path.basename(f), lab, txt)).encode('utf-8'))
