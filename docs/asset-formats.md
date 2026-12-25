# Asset-Formate und UI-System (aus dem PC-Port übernommen)

> Übernommen aus der `README.md` von `tools\mp4ui` im PC-Port-Projekt, Stand 2026-12-02.
> Die Werkzeuge liegen hier in `tools/assets/` (Aufruf: `.venv\Scripts\python tools\assets\<tool>.py …`).
> `cmp.py` liest die Huffman-Tabellen aus `orig/main.nso`, damit keine Spieldaten im Repo landen.
> **Adressen:** `F_xxxxxxx` und Gast-Adressen in diesem Text sind Port-Adressen. Decomp-Adresse =
> Port-Adresse − 0x8006000 + 0x7100000000 (z. B. `F_80D9B90` → 0x71000D3B90). Abschnitte über `runtime\…`,
> `SWR_*`-Variablen und den Mod-Ordner beziehen sich auf den Port, nicht auf dieses Repo.
> `out/…`-Pfade sind Ausgaben (z. B. ausgepackte ROOMs) und liegen in `tools/assets/out/`, das per .gitignore nicht
> eingecheckt wird (Spieldaten).
# mp4ui – Metroid Prime 4 UI-Daten (statische Analyse)

Ziel: das datengetriebene UI (Pausen-/Titelmenü) so weit verstehen, dass eigene Einträge im
Settings-Menü (Video) möglich werden. Alles hier ist **statisch**, ohne Spielstart.
Python 3 (Skripte am besten mit `-I`).

## Werkzeuge

| Skript | Zweck |
|---|---|
| `pak.py` | RFRM-PACK-Archive: `list`, `chunks`, `extract` (komprimiert als `.cmp`), `get` (entpackt), `replace` (Asset tauschen) |
| `rfrm.py` | Chunk-Baum eines beliebigen RFRM-Assets |
| `cmp.py` | `.cmp` entpacken (Typ 1 = LZSS, gelöst), `cmp.py scan <romfs>` = Statistik der Kompressionstypen |
| `fsmc.py` | FSMC-Knoten auflisten (Name, Typ, Ereignis-Hash, Verweise), siehe „Nachrichten, Runde 9“ |
| `cmap.py` | CMAP-Karten: `info` (Räume, Kartenteile), `obj` (Geometrie als OBJ); Runde 142 |
| `room.py` | ROOM-Szene: `summary`, `find <text>`, `tree <E>`, `entity <E>…`, `video` (Bericht unten) |
| `nso.py` | `exefs\main` → vollständiges Image (text/ro/data, RELR angewandt) für vtables und Datenzeiger |
| `roomw.py` | **ROOM/RFRM schreiben**: Chunk-Baum laden, ändern, Größen neu berechnen. `roundtrip <asset>` (alle 160 ausgepackten Assets byte-genau), `setprop <room> <out> <comp> <prop> <hex>` (Eigenschaft einer Komponente setzen, auch mit anderer Größe), `clone` (Teilbaum kopieren, optional in die Menüliste) |
| `msbt.py` | Texte: `msbt.py <datei-oder-ordner> [USEN] [labelfilter]` → `datei  label  text` |

Erzeugte Dateien in `out/`:
- `out/pause/` – ROOM, FSMC, ENUM aus `UI\MPR4\UI_PauseMenu.pak`; `room_tree.txt` (Chunk-Baum),
  `video_report.txt` (`room.py video`), `video_tree.txt` (`room.py tree … 19075`),
  `graphicsmode_entities.txt` (`room.py entity … 14556 11639`)
- `out/pause_dec/` – entpackte FSMC (Typ 1)
- `out/msbt_preload/`, `out/msbt_patch/`, `out/msbt_misc/` – MSBT aus den drei Paks, die welche enthalten

Beispiele:
```
python -I room.py find  out\pause\ROOM_87d3f1d9d735214790b8606cd8794bf8.bin OptionsVideo_
python -I room.py entity out\pause\ROOM_87d3f1d9d735214790b8606cd8794bf8.bin 14556
python -I msbt.py out\msbt_preload USEN Menu_OptionsVideo
```

## Formate

### RFRM (alle Assets)
- Form: `'RFRM'`, u64 Größe der Kinder (ab Ende des 32-Byte-Kopfs), u64 0, Form-FourCC, u32 ver, u32 ver2.
- Blatt: FourCC, u64 Größe, u32 ver, u64 0 (24 Byte), dann Daten.

### Kompression (PACK/ADIR, `cmp.py`)
Gespeichertes Asset = u32 Typ + Nutzdaten; die entpackte Größe steht nur im ADIR-Eintrag.
- **Typ 1 = LZSS (gelöst):** Flagbyte MSB zuerst; Bit 1 = Rückverweis, 0 = Literal.
  Rückverweis 2 Byte `b0 b1`: Länge `(b0>>4)+3`, Distanz `((b0&0xF)<<8)|b1` (ohne +1). Geprüft: alle Typ-1-FSMC
  ergeben exakte RFRM-Dateien, Eingabe wird exakt verbraucht.
- **Typ 12 / 13 / 14 = Bit-LZ mit statischen Huffman-Codes (gelöst).** Decoder im Spiel: `F_80D9B90` (Typ 14,
  Hotspot im Lade-Profil). Nach dem u32-Typ folgt ein Bitstrom, gelesen MSB zuerst. **Einheit** = 1 / 2 / 4 Byte für
  Typ 12 / 13 / 14.
  - Bit `0` → Literal: eine Einheit, deren Bytes als 8-Bit-Felder direkt im Strom (nicht byte-ausgerichtet).
  - Bit `1` → Match: drei Symbole, kanonisch Huffman-codiert mit festen Tabellen aus .rodata: LEN 0x93C61FC,
    DLO 0x93C69FC, DHI 0x93C71FC. Je 256 Einträge {u16 Codelänge, u8 Rest der Gruppe, u8 Symbol, u32 Code};
    die Tabellen stehen als Konstanten in `cmp.py`. Länge = LEN + MINLEN Einheiten (MINLEN 3 / 2 / 1 für 12 / 13 / 14),
    Distanz = `(DHI << 8 | DLO)` Einheiten, Kopie byteweise (Überlappung erlaubt).
  - Ende, sobald die ADIR-Größe erreicht ist; die Restbits sind null.
  - Geprüft mit `cmp.py verify <pak>` (exakte ADIR-Größe, gültiger RFRM-Header, Eingabe bis auf Null-Restbits
    verbraucht) über **alle 378 Paks mit komprimierten Assets** im romfs (inkl. `Patch\Z_198_NXPatch.pak.patch`):
    **3352 von 3352 bestanden** – Typ 1: 31, Typ 12: 990, Typ 13: 523, Typ 14: 1808, keine Fehler.
  Häufigkeit im romfs: 14 → 1808 (v. a. MCON), 12 → 990, 13 → 523, 1 → 31.

### ROOM (Szene, `room.py`)
```
RFRM ROOM v290/292
  RFRM HEAD: RMHD, PGRP, LGEN, DOCK, BLIT, LUNS, RFRM LUNT(LUHD, LRES, LLYR)
  STRP      u32 0x10, u32 1, u32 n, n Byte nullterminierte Strings (Text-Schlüssel der MSBT)
  RFRM SDTA
    SDHR    GUID-Index: u32 nSDEN, u32 nComp, u32 nComp, dann
            nComp × GUID16, sortiert nach den vier u32-Wörtern der GUID (Little Endian, lexikografisch),
            nComp × u32 SDEN-Index der jeweiligen Komponente, nComp × u32 Komponentenindex (IDTA/COMP-Reihenfolge)
            (geprüft in beiden ROOMs: Pause und Patch; es gibt keinen eigenen Sortierschlüssel)
    SDEN×n  Komponenten-DATEN (dedupliziert, nach Typ-Hash sortiert)
    SDEC, SDAP  Parameter der Verbindungen, siehe Abschnitt SDEC/SDAP
    IDTA×N  eine pro Komponente (Instanz): GUID + Verbindungen + Links
  RFRM LYRS / LAYR×k: LHED, GSRP(GGOB×m), SRIP/COMP     (eine LAYR je Ebene; FrontEnd hat 2, Pause/HUD 1)
    COMP    n × (u32 Typ-Hash, u32 SDEN-Index, u32 Komponentenindex)  ← verbindet IDTA[i] mit SDEN-Daten;
            der dritte Wert ist der GLOBALE Index (FrontEnd: Ebene 2 beginnt bei 21069)
    GGOB    „Spielobjekt-Gruppe“: GUID16 der Entität, u16 n, n × (u32 Typ, u32 SDEN-Index, u32 Komponentenindex)
            – dieselben Tripel wie COMP, für ein Objekt (HUD: Entität 3 mit eea718b9/244019eb/fdd83489, Index 0–3)
  COMP aller Ebenen + GGOB zusammen decken IDTA 0..N−1 genau ab (geprüft: Pause 21566, HUD 6995 = 6991 + 4,
  FrontEnd 21083 = 21069 + 14). room.py ordnet die Einträge nach dem dritten Wert. roomw.py (RoomEdit) kann bisher nur
  ROOMs mit einer COMP und ohne GGOB schreiben (Pausenmenü).
```
Pausenmenü: N = 19476 Komponenten, 9826 SDEN, 78 Typen, 7946 Entitäten.

**SDEN** – u32 Typ-Hash, dann entweder
- *Eigenschaftsliste* (alle Typen außer zwei): u16 Anzahl, je u32 Eigenschafts-Hash, u16 Größe, Wert.
  Werte: u8/bool, u32/f32, GUID16, String-Ref = (u32 STRP-Offset, u32 Länge), Objekt-Ref 40 Byte =
  (u32 Id, GUID16, u32 0, Asset-GUID16), verschachtelte Listen = wieder u16 Anzahl + Einträge.
- *feste Struktur*: `0x749749f1` = **Entität** (s. u.), `0xd645278a` = leere Gruppe (nur Typ-Hash, 4 Byte).

**Entität (0x749749f1)**, Länge 67 + 16·k:
`+0 Typ | +4 u8 aktiv beim Laden (0/1, s. u.) | +5 u8 1 | +6 u8 0 | +7 GUID Template-Wurzel
| +23 3×f32 Position | +35 3×f32 Rotation | +47 3×f32 Skalierung | +59 u32 3 | +63 u32 k | +67 k×GUID Komponenten`.
Flag +4 = **beim Laden aktiv**: 1 bei Gruppen (`0xd645278a` 586/586), Relays, Bedingungen und Schaltern; 0 bei
sichtbaren Elementen (Texte 670/670, Bilder `0xdf31ec16`, Menüeinträge `0x3cfffc01`). 2349 der 2953 Flag-0-Entitäten
bekommen `ACTV`/`ICTV`-Nachrichten (werden also von der Logik ein-/ausgeschaltet), aber nur 254 der 4993 mit Flag 1.

**IDTA** (je Komponente/Entität): GUID16, u16 nA, nA × **Verbindung** (43 Byte), u16 nB, nB × **Link** (variabel).
- Verbindung: u32 Auslöser (Zustand/Ereignis-Hash), u32 Nachricht, GUID16 Ziel-Komponente, u32 Index, 15 Byte
  (`00…00 01 01 00` + u32 Hash). Entspricht den klassischen Retro-„Connections“.
  Bekannt: `'ACTV'` (0x41435456) und `'ICTV'` (0x49435456) = aktivieren/deaktivieren (Entität → Kinder).
  Das letzte u32 jeder Verbindung ist eine **eindeutige ID** (25401 verschiedene bei 25401 Verbindungen im Patch-ROOM).
- Link: 4 Byte Art (FourCC oder Hash), GUID16 Ziel, Parameter {u32 Hash, u16 Größe, Daten}* bis u32 0, dann u8 1,
  u8 1, u32 ID (geprüft: alle IDTA beider ROOMs exakt). PMET/PMOC haben keine Parameter (30 Byte, Ende
  `00000000 0101 aab44413`).
  `'PMET'` (an der Entität) = **Eltern-Entität**. `'PMOC'` sitzt an der **Gruppen-Komponente** `0xd645278a` der
  Eltern-Entität und zeigt auf jede **Kind-Entität** (nicht auf Komponenten; die Komponentenliste steht nur in den
  SDEN-Daten der Entität). Navigationsliste `0x2c4f2d31` verweist per `0x68517f6e` auf Menüeinträge, der
  Listen-Controller `0x07edf6b2` per `0x96ad759e` (mit Zeilenplatz, siehe „Neue Komponenten/Entitäten“).

**Wichtige Komponententypen (UI)**
| Hash | Bedeutung (abgeleitet) |
|---|---|
| `0x749749f1` | Entität / Transform / Komponentenliste |
| `0xd645278a` | Gruppe (Zeilen-Container) |
| `0x38acaaf1` | Text-Widget; Eigenschaft `0xd643e3f9` = STRP-Textschlüssel |
| `0x3cfffc01` | Menüeintrag-Logik (Fokus/Auswahl), viele ausgehende Verbindungen |
| `0x05dd288e` | Wert-Steuerung (Schalter/Slider) |
| `0x2c4f2d31` | Listen-/Layout-Komponente (Navigation über die Zeilen) |
| `0x07edf6b2` | Listen-Controller (Scroll/Neuaufbau) |
| `0x8fe0bfc9` | Relay (zwei Schalter: nur einmal, vor der Aktivierung merken; `src/ui/RelayComponent.cpp`; empfängt `0xd432447e`, sendet weiter mit `0xb4a0c8c1`) |
| `0xabbcfc6a` | Bedingung; Eigenschaft `0xc2e39c54` = {`0x07dbad20` Art, `0xd3802722` Größe/Variable, `0x47c63b1d` Wert}; Ausgänge `0x8f34387f` / `0x5c895041` |
| `0x8832ea4d` | Zustandsmaschine; `0x787f3276` = GUID des FSMC-Assets |

### Komponententypen: Registry, vtables, Namen (statisch; Tabelle `out/types.txt`)
- **Typ-Registry** bei **0x9895708**: 645 Einträge à 40 Byte, nach Hash sortiert.
  - Sie liegt im BSS, wird also erst zur Laufzeit gefüllt: einmalig von `F_8ED1AC0` (8782 Zeilen geradliniger Code),
    danach sortiert `F_85B68B0`; das Schutzbyte liegt bei 0x989BBD0.
  - Ausgelesen habe ich sie durch symbolisches Auswerten der Stores dieser Funktion (Skript `regev.py`).
  - Eintragsaufbau:

    | Offset | Inhalt |
    |---|---|
    | +0 | u32 Typ-Hash |
    | +8 | `SizeAlign` der Komponente (z. B. 384/64 bei `a190eaa2`) |
    | +16 | Konstruktor |
    | +24 | Größe des Datenobjekts |
    | +32 | Konstruktor des Datenobjekts |

    Es gibt **keinen Namenszeiger** und keinen Elterntyp.
  - Bei einem Fehlschlag sucht `F_814A420` in einer zweiten, dynamischen Tabelle (Zähler bei 0x98956D0).
    9 der 82 ROOM-Typen stehen nur dort: `6e91f2af`, `07e3137f`, `767b194c`, `f61eb229`, `95be0480`, `24f47757`,
    `4a284a1d`, `91666769` und `ef2184e8`.
- **vtables:**
  - Jede Komponentenklasse hat bei vtable+0x10 eine Mini-Funktion `GetType`, die den Hash zurückgibt; bei +0x30
    liegt **`HandleMessage`**.
  - Gefunden habe ich sie über 3466 solcher Konstant-Funktionen und Datenzeiger darauf. Das ergibt vtables für 78
    der 82 Typen, darunter `a190eaa2` → 0x97C9DF8/`F_88CD8BC`, `05dd288e` → 0x97D87F0/`F_83CD010` und
    `3c79664b` → 0x97C5FC0/`F_888DCB0`.
  - Pro Typ listet `types.txt` die Hashes, mit denen `HandleMessage` `x2+64` vergleicht. Darunter sind auch Grenzwerte
    der Binärsuche (Hash−1).
- **Namen: keine.**
  - Die Programmdatei hat keine Symbole und kein RTTI; es gibt nur 9129 druckbare Strings, und Klassennamen fehlen.
    Die ENUM-Assets enthalten nur Hashes.
  - Gegen 645 Typ-, 437 Eigenschafts- und 575 Nachrichten-Hashes ohne Treffer getestet: CRC32 (auch ohne
    End-XOR), FNV-1/FNV-1a 32 und 64, djb2, sdbm, Jenkins-OAT, Murmur3, jeweils auch byte-vertauscht.
    Kandidaten waren 22 494 Strings und Wörter aus dem Image in Original-, Klein- und Großschreibung sowie mit
    `C`-Präfix.
  - FNV-1a 32 kommt im Code vor (über 40 Stellen, z. B. `F_8BD99A0`), aber für Laufzeit-Strings, nicht für diese IDs.
    Die IDs sind vermutlich beim Bauen der Daten aus Namen erzeugt worden, die nicht mitgeliefert sind.
  - `hashnames.py` gibt es deshalb nicht.
- **Ausnahme FourCC:** Die Basis-Nachrichten sind lesbare Vierzeichenkonstanten: `ACTV`/`ICTV` (`0x41435456`/
  `0x49435456`, aktivieren/deaktivieren), `ACMP`/`ICMP`, `ACMO`/`ICMO` und `XDEL`. Die Link-Arten sind `PMET`/`PMOC`.
  `ACTU`/`ICTU`/`XDEK` sind nur Binärsuch-Grenzen.
- **Rollen:** In `out/types.txt` haben 33 der 82 Typen eine Rolle, abgeleitet aus Eigenschaften, Verbindungen,
  HandleMessage und den Analysen oben. Unsichere sind mit `[vermutet]` markiert. Die wichtigsten:

  | Typ | Rolle |
  |---|---|
  | `749749f1` | Entität |
  | `8fe0bfc9` | Relay |
  | `b85d6790` | Animations-Player |
  | `05dd288e` | Bool-Schalter |
  | `df31ec16` | Bild-Widget |
  | `38acaaf1` | Text |
  | `d645278a` | Gruppe |
  | `abbcfc6a` | Bedingung |
  | `2c4f2d31` | Layout-Liste |
  | `3cfffc01` | Menüeintrag |
  | `07edf6b2` | Listen-Controller |
  | `a190eaa2` | Einstellungen |
  | `5f0fa37c` | Regler |
  | `fdd83489` | Sound (CAUD; vermutet) |
  | `8832ea4d` | Zustandsmaschine |
  | `3c79664b` | Grafik-Einstellungen |
  | `ea6d58e8` | Systemzustands-Beobachter |

- Skripte in `typetab/`: `regev.py` (Registry), `types.py`, `types2.py`, `types3.py` (Tabelle), `hashtry.py`. Sie
  laufen im Ordner mit `full.bin` (Vollbild aus `nso.py`), `fnidx.pkl` (von `fn.py`) und `code_*.c`; Reihenfolge `regev.py <code_127.c> 8ED1AC0 reg.pkl`, dann `mkents.py`, dann `types.py`, `types2.py > raw.txt`, `types3.py`.

#### Alle drei UI-Szenen (Tabelle `out/types_merged.txt`)
- Grundlage: `out/types_all_scenes.txt` der Hauptsession (Instanzen je Szene, Asset-Typen der GUIDs in den SDEN,
  häufigste Props), zusammengeführt mit Registry, vtable und HandleMessage (`typetab/merge.py`).
- 152 Typen: Pause 82, HUD 91, FrontEnd 101. 147 haben eine vtable; 135 stehen in der statischen Registry, die übrigen
  in der zweiten, dynamischen Tabelle. 35 haben eine Rolle.
- Die 35 Typen mit Rolle (alle übrigen nur in `out/types_merged.txt`, damit `known/from_readme.py` keine
  unbekannten Typen als bekannt zählt):

| Typ | Pause | HUD | FrontEnd | Größe | HandleMessage | Rolle | Referenzen |
|---|---:|---:|---:|---|---|---|---|
| `749749f1` | 8890 | 2811 | 8953 | - | `F_8615DBC` | Entität: Transform + Komponentenliste; ACTV/ICTV (0x41435456/0x49435456) aktivieren/deaktivi… |  |
| `8fe0bfc9` | 2222 | 763 | 1789 | 128/64 | `F_8310800` | Relay: empfängt 0xd432447e, feuert Ausgang 0xb4a0c8c1 |  |
| `05dd288e` | 1194 | 418 | 1984 | 128/64 | `F_83CD010` | Bool-Schalter: Zustand this+56; 0x9c2a6bbe wahr, 0x48f65003 falsch, 0xcb67ebc0 umschalten, 0… |  |
| `df31ec16` | 1157 | 462 | 794 | 512/64 | `F_8820468` | Bild-/Modell-Widget (Referenzen TXTR/CMDL/MATI); b26abd44/9c1bee73 = virtueller Setter mit 0/1 | ROOM:469, TXTR:243, CMDL:152, MATI:8 |
| `b85d6790` | 1308 | 329 | 605 | 256/64 | `F_844A1E0` | Animations-/Tween-Player (Flags +212): 9cf5f95b abspielen, 1f651f7c/d03fb6e2 Richtung, b612d… |  |
| `9340932c` | 277 | 164 | 1012 | 128/64 | `F_8C3CB70` | Logikgatter über verlinkte Schalter; meldet 0x54d8e12e (wahr) / 0x80ed9147 (falsch) |  |
| `d645278a` | 599 | 174 | 332 | 64/64 | `F_8BC0414` | Gruppe: PMOC-Links auf Kind-Entitäten |  |
| `abbcfc6a` | 473 | 138 | 476 | 448/64 | `F_8390F64` | Bedingung: 0x03b88408 auswerten -> 0x5c895041 wahr / 0x8f34387f falsch | ENUM:100, ROOM:100 |
| `244019eb` | 537 | 134 | 389 | 64/64 | `F_8C35E0C` | Marker ohne Daten, immer mit 0xeea718b9/0xfdd83489 bzw. 0xf0240d23/0xd898656d (3D-Modell-Tei… |  |
| `38acaaf1` | 696 | 97 | 238 | - | `F_8692B70` | Text-Widget; 0xd643e3f9 = STRP-Schlüssel; 0xc8c524b0 Farbe (SDAP 0xc33ccaae), 0x9e91cd67 Tex… | ENUM:5112, ROOM:5112, FONT:639 |
| `d8726471` | 485 | 154 | 216 | 192/64 | `F_8127108` | Sprite/Bild (970 TXTR-Referenzen); 0x7396f550 mit SDAP 0xc2add041 {Wert} wählt die Variante … | TXTR:970 |
| `2c4f2d31` | 439 | 266 | 98 | - | `F_84480B8` | Layout-Liste: verschiebt verlinkte Zeilen (Kurve), 0x40c30602 setzt den Faktor |  |
| `fdd83489` | 376 | 39 | 368 | 832/64 | `F_83DBBD0` | Sound (CAUD-Referenzen); 0x73263fa4 abspielen / 0xa6396ef1 stoppen [vermutet]; immer mit eea… | CAUD:165 |
| `eea718b9` | 376 | 39 | 368 | 128/64 | `F_83B641C` | Modell-Asset-Referenz (0xe2014402) [vermutet] | ENUM:3, ROOM:3 |
| `3cfffc01` | 341 | 5 | 203 | 832/64 | `F_8B7E634` | Menüeintrag: Fokus/Auswahl/Navigation; Ausgänge 0x4f3ff594 (Fokus), 0x4f0cff8b, 0xee94561d, … | ROOM:164, ENUM:162 |
| `10ea9ec8` | 289 | 18 | 194 | 1216/64 | `F_88272B0` | erstes Kind jeder Zeilengruppe, groß (1216 B) [Rolle offen] |  |
| `013daaac` | 284 | 4 | 195 | 192/64 | `F_8C5368C` | MenuItemArea: Fläche, auf der der Zeiger einen Menüeintrag trifft (Umrisse der über 0xcd322625 verlinkten Texte und Bilder, Rechteck oder Kreis); den Link 0x252632cd in den Raumdaten liest ihr Code nicht |  |
| `a190eaa2` | 44 | 8 | 402 | 384/64 | `F_88CD8BC` | Einstellungs-Komponente: Bool 0xf54de4bc, Float 0xe1062648, Rücklesen (0xd344495a/0x070e0edb… | ROOM:366, ENUM:5 |
| `224f782c` | 90 | 14 | 306 | 704/64 | `F_843ACCC` | empfängt 0xb8665fff beim Aktivieren eines Eintrags; 0x8de8268c = REF (ROOM/ENUM) [Rolle offen] | ROOM:37, ENUM:8 |
| `9e8a4940` | 200 | 84 | 54 | 256/64 | `F_83F5D50` | Timer (`src/ui/TimerComponent.cpp`; `0x877ed630` startet, `0xf064a088` hält an; Ausgang `0x8b072938` nach Ablauf) |  |
| `ecdce2e3` | 0 | 0 | 325 | 128/64 | `F_8746424` | nur FrontEnd: empfängt 0x373fc271 mit Payload 74aff3fe {u32, REF} (F_874672C) [Einstellungs-… | ROOM:588, ENUM:375 |
| `a7db53c1` | 50 | 52 | 160 | 128/64 | `F_840BC44` | Dialog-/Popup-Steuerung (0xb8fe9fd9 / 0xe3cd40ca, setzt Texte) [vermutet] |  |
| `65823457` | 0 | 0 | 219 | 64/64 | `F_8BFBA00` | nur FrontEnd: feuert bei 0xee6de1ed (von a190eaa2) alle 0x5fd3eb3d-Verbindungen |  |
| `d855b36e` | 70 | 5 | 140 | 128/64 | `F_8491D30` | Sound/Feedback zu Reglern (0x909dfdc5) [vermutet] |  |
| `d616ee8b` | 118 | 1 | 16 | 192/64 | `F_878CF4C` | Ereignis-Beobachter mit drei Ausgängen (0x2a45662a/0x182aa1fb/0xfe2011ad) -> Schalter [vermu… | ROOM:38, ENUM:26 |
| `cc8f9ff2` | 25 | 62 | 2 | 448/64 | `F_8774D10` | Tasten-Legende-Eingabe [vermutet] |  |
| `ad2098fa` | 46 | 21 | 7 | 256/64 | `F_8C2D91C` | Regler-Leiste (Brightness-Bar E15887) [vermutet] | ENUM:5, ROOM:5 |
| `88692800` | 25 | 48 | 0 | 128/64 | `F_8525674` | Tasten-Legende / Button-Prompt [vermutet] | ROOM:13 |
| `07edf6b2` | 56 | 0 | 17 | 320/64 | `F_85F2098` | Listen-Controller: Fokus-Reihenfolge (Links 0x96ad759e mit Slot), Scrollen |  |
| `5f0fa37c` | 43 | 0 | 7 | 128/64 | `F_88B7868` | Regler (Slider): Min/Max/REF der Einstellung; 0xe1062648 an die Einstellungs-Komponente | ROOM:135, ENUM:92 |
| `5445f685` | 14 | 1 | 1 | 128/64 | `F_89264A0` | Auswahl-/Optionsliste mit Rückfrage (0x76deca5c an die Einstellungs-Komponente) [vermutet] | ROOM:8 |
| `8832ea4d` | 10 | 3 | 2 | 512/64 | `F_87856C8` | Zustandsmaschine (0x787f3276 = FSMC-Asset) | FSMC:15 |
| `3c79664b` | 6 | 0 | 5 | 64/64 | `F_888DCB0` | Grafik-Einstellungen (F_888DCB0; Anwenden-Nachrichten b047ab8f, 75905e1c ...) |  |
| `ea6d58e8` | 3 | 0 | 3 | 192/64 | `F_8FE0B8C` | Systemzustands-Beobachter (Enum-Auswahl, GraphicsMode-Sichtbarkeit) | ROOM:12 |
| `7f6d1cba` | 1 | 1 | 1 | 128/64 | `F_8C4691C` | löst 0x73debdf2 (Einstellung aktualisieren) aus |  |

### Nachrichten und Ausgänge (statisch; Liste `known/msgs_s2.tsv`, Werkzeug `msgstat.py`)
- `msgstat.py [N] [hash …]` zeigt pro Hash über die drei UI-Szenen, an welchen Typ die Nachricht geht und von wem, bei
  welchem Auslöser und mit welchem Payload; bzw. als Auslöser, an welchem Typ und was dort gesendet wird.
- **Animations-Player `b85d6790`** (`F_844A1E0`, Flag-Byte +212):

  | Nachricht | Wirkung |
  |---|---|
  | `9cf5f95b` | abspielen (+212 \|= 64) |
  | `1f651f7c` | Richtung/Modus 1 (vorwärts) |
  | `d03fb6e2` | Richtung/Modus 0 (rückwärts) |
  | `b612d3c1` | Zeit 0 und starten |
  | `fd95cba7` | Zeit 0 |
  | `342d28aa` | Zeit = letzter Schlüssel |
  | `f61daf1e` / `735302e3` | Farbe 1/2 auf Standard |
  | `291d1b70` / `b89f256b` | Farbe aus Payload `3cd78da5` {`8930fdd5`: RGBA} |

  Menüeinträge senden bei `4f0cff8b` „vorwärts + abspielen“ und bei `ee94561d` „rückwärts + abspielen“.
  `84507813`/`6832bfc0` sind die Ausgänge des Players; ihre genaue Bedeutung ist offen.
- **Menüeintrag `3cfffc01`** (`CMenuItem`, include/ui/MenuItem.h; `F_8B7E634`, `F_85A5614`):
  - Zustand +128, gesetzt per `6054e76d` (Payload `781cf6a7` {`6668e057`: Zustands-Hash}). Je Zustand gibt es eine Liste
    verknüpfter Komponenten, die nur in ihm aktiv sind (Links `3f770018`, `a6e94f43`, `09ef40fa`, `c6b013f5`,
    `2f7c27ab`, `46702ad3` für 0 bis 5): Beim Wechsel bekommen die alten `ICTV` und die neuen `ACTV`. Dann feuert die
    Komponente den Ausgang aus der Tabelle 0x9969AB0 (beim ersten Aufruf gefüllt):

    | Index | Ausgang | Zustand |
    |---|---|---|
    | 0 | `da07de94` | deaktiviert (grau) |
    | 1 | `a9fad299` | normal |
    | 2 | `1bd14ac2` | aktiviert: A/links/rechts, der Toggle schaltet hier |
    | 3 | `4bb47057` | Aktivierung vorbei; den nächsten Zustand setzen andere Komponenten |
    | 4 | `4f3ff594` | fokussiert (blau, Tooltip) |
    | 5 | `afd4ea35` | helles Cyan |

  - Eingabe der Liste gesperrt, +136 per `4fa24219` (u8, vom ListController) → Ausgang `f3dc29cd` (gesperrt) /
    `97d8f957` (frei). Der Eintrag meldet es nur weiter.
  - Sichtbar, +140:
    - `dc296185` blendet ein → Ausgang `ee94561d`, `3208b800` sofort → `72b6b4dd`;
    - `c145aca5` blendet aus → Ausgang `4f0cff8b`, `a3d06362` sofort → `abc1d9f4`.
  - Eingabe: neun Aktionen (Bestätigen, vier Diagonalen, vier Richtungen), jede mit einer Reaktion: Fokus bewegen,
    aktivieren (kurz oder solange gehalten), nur `1bd14ac2` feuern oder den Wert des verknüpften Reglers bzw. der
    Auswahl (Link `eaf85f29`) ändern. Meist liest der ListController sie, mit `5be64756` der Eintrag selbst.
- **Bool-Speicher `9340932c`** (`F_8332330`, `CBoolStoreComponent::Update`): ein Logikgatter. Es verknüpft die Werte der
  über `867529af` verbundenen Schalter `05dd288e` (Operator in `aaa512e4`), schreibt das Ergebnis in den über `a6d34223`
  verbundenen Schalter (dort Wert +56, Sperre +57) und meldet eine Änderung: `54d8e12e` = wahr, `80ed9147` = falsch.
- **Schalter `05dd288e`:** `ba7ce752` meldet den aktuellen Zustand erneut (`F_83CD47C`).
- **Bild `df31ec16`** (`F_8820468`): `b26abd44` und `9c1bee73` rufen denselben virtuellen Setter (vtable+64) mit 0
  bzw. 1 auf.
- **Text `38acaaf1`:** `c8c524b0` setzt die Farbe; Payload `c33ccaae` {`b4fa4ac1`: u8, `7a77a3da`: RGBA}.
- **Nur FrontEnd:**
  - `a190eaa2` schickt bei `c6cbc9ac` die Nachricht `ee6de1ed` an `65823457`. Der feuert alle seine
    `5fd3eb3d`-Verbindungen (`F_8BFBA00`).
  - Diese schicken `373fc271` an `ecdce2e3`, mit Payload `74aff3fe` {`d532eabc`: u32, `247fa918`: REF}; verarbeitet in
    `F_874672C`. `58f7847f` geht an `F_8746990`.
- **Vermutet** (in der Liste mit `?`, zählen nicht):
  - `73263fa4`/`a6396ef1` = Sound `fdd83489` abspielen/stoppen;
  - `7396f550` = Sprite-Variante;
  - `3c8ee46a`, `b8fe9fd9` und `e3cd40ca` an bzw. von `a7db53c1`.
- Stand `ui_progress.py`: Nachrichten 83,4 % der Verwendungen.

### Props aus dem Code (Liste `known/props_s2.tsv`, Offsets `out/propoffsets.txt`)
- **Methode:**
  - Jeder Typ hat einen Prop-Deserializer, der über den Hash binär sucht und den Wert an `Daten+Offset` schreibt. Das
    Datenobjekt ist Komponente+48.
  - `typetab/propoff.py <code_NNN.c> <F> 21` zieht daraus die Zuordnung Hash → Offset.
  - `typetab/offuse.py <vtable> <Slots> <Tiefe> <Offsets>` sucht in den vtable-Methoden und ihren Aufrufen
    (Tiefe 2–3), welche Funktion welchen Offset liest. Bei kleinen Offsets gibt es viel Rauschen.
- **Deserializer:**

  | Typ | Deserializer |
  |---|---|
  | Text `38acaaf1` | `F_867BF18` |
  | Animations-Player `b85d6790` | `F_86CA344` |
  | Bild `df31ec16` | `F_8456254` (Unterleser `F_83C78B4`) |
  | Navigationsliste `2c4f2d31` | `F_8A3148C` |
  | Sound `fdd83489` | `F_8473B6C` |
  | Sprite `d8726471` | `F_871EE64` (Muster nicht erkannt) |

- **Text, belegt in `F_81914E0`** (baut das Layout-Objekt und ruft `F_8191C04` → `F_8EAFE6C`):
  - `7a206003` (u8 +526) schaltet die **feste Textbox** ein: Breite `5464863b` (+456), Höhe `5afb3161` (+460), beide
    > 0, Render-Flag Bit 24 in Komponente+760. Darum wirkt `5afb3161` allein nicht.
  - `1b208d74` (+530) schaltet den **Zeichenabstand** `4c7fd918` (+468) ein.
  - `b708e46d` (+531) gibt +472 (`638e036e`) ans Layout, vermutlich als Zeilenabstand.
  - `55129e94` (+527) gibt +464 (`20569545`) dazu, nur bei fester Box.
  - `fb3b00ef` (+492) wird zum Flag-Byte `1 << Wert`.
  - Die Floats +476/+496/+500/+504/+508 gehen als s2/s3/s4/s0/s5 ins Layout; ihre Bedeutung ist offen.
  - `b3e70d14` (+512) == 1 wählt eine andere Schriftquelle.
  - **Sprachfilter** (`F_9025D80` = SizeAlign der Text-Komponente; die Komponente wird nur bei Größe ≠ 0 angelegt):
    - Ist `875db4f2` (u8 +547) ≠ 0, entsteht der Text nur, wenn das Flag der aktuellen Spielsprache gesetzt ist.
    - Der Sprachindex liegt in [0x982B008]. `F_8984B90` setzt ihn aus dem nn::oe-Sprachcode, z. B. en-US → 1,
      es-419 → 5, pt-BR → 7.
    - Flags je Sprachindex:

      | Index | Flag (Offset) |
      |---|---|
      | 0 | `fb11d2b8` (+548) |
      | 1 | `d8316b77` (+549) |
      | 2 | `4e48a328` (+550) |
      | 3 | `18627c61` (+551) |
      | 4 | `46b13b79` (+552) |
      | 5 | `234b527e` (+553) |
      | 6 | `4b7945ca` (+554) |
      | 7 | `2085bbb7` (+555) |
      | 8 | `60ae067b` (+556) |
      | 9 | `06298822` (+558) |
      | 10 | `6dbcccd0` (+559) |
      | 11 | `4e318e9b` (+560) |

      Sprungtabelle 0x93D7FBE; für Index 1 prüft der Code +549 direkt. `b5ae8377` (+557) und `213ed93c` (+546) kommen
      hier nicht vor.
    - Das erklärt die Spieltests:
      - `d8316b77` = 0 lässt die Beschriftung verschwinden, weil der Filter an ist und en-US der Index 1 ist. Das ist
        also kein allgemeines „sichtbar“.
      - Die zweite Textkomponente einer Zeile hat den Filter an und das en-US-Flag aus, ist also eine Variante für
        andere Sprachen. Mit `875db4f2` = 0 wird sie immer angelegt.
  - Die u32[6]-Arrays (+336/+368/+400/…) liest keine Text-Methode bis Tiefe 3. Sie sind vermutlich für den
    Text-Renderer bestimmt; offen.
- **Animations-Player:**
  - `8133a24b` (+8) und `d968bd8e` (+24) sind die Standardfarben 1/2. Die Nachrichten `735302e3`/`f61daf1e` stellen
    sie wieder her, mit den Alphas `627d5359` (+312) bzw. `c1fd4866` (+316).
  - `34d88fef` (+256) ist die Schlüsselliste (Einträge à 28 B); `342d28aa` springt auf den letzten Schlüssel.
- **Einstellungs-Komponente:** `7c675c79` (Daten+8) ist ihre eigene Einstellungs-REF.
- **Bedingung `abbcfc6a`** (Deserializer `F_8C47130`): `c2e39c54`, `052eb2fa`, `2292940a` und `67249679` sind die
  Terme 1–4. Jeder ist eine verschachtelte Liste, die `F_8570234` in einen 80-Byte-Eintrag ab Daten+8/+88/+168/+248
  liest.
  - `F_8390F64` (Nachricht `03b88408`) wertet die belegten Einträge der Reihe nach aus. Der erste setzt das
    Ergebnis; jeder weitere wird über sein Feld +0 angehängt: 1 = UND, 2 = ODER. Bei 0 („0000“, leer) wird der
    Eintrag übersprungen.
  - Wahr → Ausgang `5c895041`, falsch → `8f34387f`.
- **Sound `fdd83489`:** `c4d943b4` (u8 +249) ≠ 0 überspringt in `F_83DC6FC` die Entfernungsrechnung mit +168 und
  wählt einen anderen Modus; vermutlich 2D statt 3D.
- **Text-Flags:**
  - Sprachflags sind genau 12 (+548…+560 ohne +557).
  - `b5ae8377` (+557) setzen nur die Varianten-Texte (zusammen mit den Sprachen 0/9/10/11), aber der Filter fragt es
    nicht ab.
  - `a8ec2206` (+534), `5a6dfc28` (+536), `89f3caeb` (+538), `32f1e5a1` (+543) und `213ed93c` (+546) liest keine
    Methode der Text-Klasse; offen.
- **Navigations-/Layout-Liste `2c4f2d31`:** `024c807f`, `5ffef3fc` und `adb0bfa9` sind Kurvenobjekte (u32 Art,
  u16 Größe, Props; 0 = keins).
  - `024c807f` setzt den Faktor aus `40c30602` in die Zeilenverschiebung um. C2856 hat Art `99350c3b` mit der
    vertikalen Kurve `c85850cb` (0 → 0, 1,0 → 1,24); im Spiel bestätigt durch clone5a.
  - Die Rollen von `5ffef3fc` und `adb0bfa9` sowie der u8-Flags `c8b147c8`, `24e071bc` und `5500056c` sind offen.
- **Bild `df31ec16`:** `948d7f67` ist ein polymorphes Quell-Objekt; die GUIDs sind über die Pak-Verzeichnisse
  aufgelöst.

  | Art | Inhalt |
  |---|---|
  | `6fc13b67` | Bild-Quad: Textur `f32f06a2` (1026× TXTR), Material `9c1c5f66` (MATI) |
  | `13f5701a` | Modell `e8bdc12b` (CMDL) |
  | `6c507c77` | Modell `4ed7ca3d` (CMDL) |

  `2b1317a0` ist eine Liste aus REF `1a89119f`, ENUM-Wert `7822056c` und teils RGBA `1ac9c6f6` (vermutlich
  Material-Parameter).
- **Spieltests von Lauf 1/2** (`known/probes_s1.md`):
  - Bestätigt: `7a206003` (feste Box), Box-Breite und -Höhe, `1b208d74` (Zeichenabstand an), `b708e46d` +
    `638e036e` (Zeilenabstand: 10 → 40 ergibt 42 px statt 30; Schalter aus ergibt 25 px), `875db4f2` (Sprachfilter).
  - Ohne sichtbare Wirkung: `fb3b00ef` (0/1/2/5) und `63be4bd6`. `20569545` ist noch ungetestet.
- **Text-Einfügungen (Slots)** (`76a9b018`, `348dcd58`, `9f324b44`, `18715d9c`, `ea16c23b`):
  - Vier parallele kleine Vektoren (Anzahl bei +336/+368/+400/+432, Datenzeiger bei +344/+376/+408/+440), bis zu
    6 Slots. Sie beschreiben Werte, die aus verlinkten Komponenten in den Text eingesetzt werden.
  - Leser ist `F_8245930(Komponente, Kontext, Slot)`, aufgerufen von `F_8245814` für die Slots 0..5. Danach baut
    `F_8190E34` den Text neu. Ausgelöst wird das von der Nachricht `a1f829a3` (Handler `F_8692B70`) und, wenn
    `ea16c23b` (+545) gesetzt ist, in jedem Text-Update (`F_8244D38`) und vor jedem Layout (`F_81913F4`).
  - `76a9b018` = Art je Slot. Der Deserializer setzt sie über die Tabelle 0x93D98C0 um (`8d3d114d` = 0 = keine).
    `F_8245930` holt über das Handle in Komponente+796+4·Slot die verlinkte Komponente und prüft deren Typ.
    Sprungtabelle 0x93D7FA0:

    | Art | erwarteter Typ | Wirkung |
    |---|---|---|
    | 1, 2 | `f34edd1f` | Wert aus deren Daten+8 |
    | 3 | `a7db53c1` (IntCounter) | Zählerwert (Komponente+80); Parameter A ist der Schlüssel in einer 20-Byte-Tabelle |
    | 4–6 | `5445f685` (Optionsliste) | über `F_87831C0` |
    | 7 | `4c173ebb` | über `F_81088E0`, Parameter A |
    | 8–14 | `862d63f4` | Float (vtable +104) × 100, sieben Zeit-/Zahlformate (Tabelle 0x93D7FB0) |
    | 15 | `d855b36e` (FloatValue) | Wert (Komponente+56) + Parameter A/B/C in den Einfüge-Datensatz (+20/+24/+28/+32) |

  - Daneben steht bei 0x93D98A0 die Tabelle der vertikalen Ausrichtung: `1170d353` = 0, `0c203375` = 1 (oben),
    `784cb6b1` = 2 (Mitte), `bbc9c3d8` = 3.
- **Text-Einblendung (Schreibmaschine)**, `F_8244D38` (Text-Update):
  - Je Update: Zeit (Komponente+824) += dt, sichtbare Zeichen = int(Zeit × `cb7a5590`) + 1 (Komponente+828).
  - Ist Zeit ≥ Zeichenzahl / `cb7a5590` + `5a2130b9`, feuert der Text den Ausgang `48c7a2da` und setzt +832 = 1.
  - `beddc24a` setzt Zeit und Fertig-Flag auf 0 und startet damit neu.
  - `cb7a5590` (+500) = Zeichen pro Sekunde (Werte 9 … 90). `5a2130b9` (+496) = Nachlauf in Sekunden (0,05 … 0,2).
  - Im Layoutkern (`F_8EB02D8`, als s4/s3 → Layout+240/+236) wird ein Wert 0 durch 1,0 ersetzt.
  - Sichtbar ist der Effekt nur, wenn Komponente+763 Bit 3 gesetzt ist; welches Prop das Bit setzt, ist offen. Das
    erklärt, warum die Floats im Spieltest an den Video-Beschriftungen nichts änderten.
- **Zeichenkontext `b3e70d14` (Text +512) / `bfa1049e` (Visual +84):** dieselbe Enum-Tabelle 0x93D9444
  (`f6eeb57b` = 0, `90130085` = 1, `986d766d` = 2).
  - Bei 1 kommt das Zeichenziel aus dem übergebenen Kontext ([Kontext+0x6F0280]+80), außer die Kontextart
    [Kontext+8] ist 1. Bei 0/2 kommt es aus der Szene (Komponente+32 → +144 → +144).
  - Text: `F_81914E0` L_81917C8. Visual: `F_8B479E8`, `F_900D3E0` (vtable-Slots 10/11). Alle Daten nutzen 1.
- **Animations-Player, Init-Optionen** (`b7bf28fd`; Unterleser `F_86CA9E8` schreibt in die Struktur Daten+288):
  - Die Init-Methode (vtable Slot 5, `F_8FCCFD4`) gibt nur dann einen Startwert an die Ausgänge (`F_80D4CC4`), wenn
    `53ce7cbd` (+298) gesetzt ist.
  - Der Startwert:

    | Prop | Offset | Startwert |
    |---|---|---|
    | `cb60e6ae` | +299 | Kurve bei t = 0 |
    | `f9159caf` | +300 | Kurve bei t = 1 |
    | `47a9b8f4` | +301 | Farbe 1 (Komponente+128) |
    | `e000181c` | +302 | Farbe 2 (Komponente+144) |
    | `ff17f0bb` | +303 | zufälliger Zeitpunkt (LCG) im Bereich +288/+292 |

  - Der Datenkonstruktor `F_8BC36D0` setzt +298 nicht vor. 129 Animations-Player haben nur `47a9b8f4`.
- **Menüeintrag:**
  - `F_85F4138(Szene, Handle, Kontext, Modus)` schickt je nach Modus `dc296185` (0), `3208b800` (1), `c145aca5` (2)
    oder `a3d06362` (3).
  - `3208b800` setzt Flag +140 = 1 und feuert `72b6b4dd`; in den Daten hängt daran `anim.seek_start`, also sofort.
  - `F_85A5614` (Zustand setzen) feuert nach dem Zustands-Ausgang zusätzlich `a416136a`, wenn die Markierung +136
    (`4fa24219`) aktiv ist.
- **NavigationList, Offsets** (strukturell, noch ohne Bedeutung): `024c807f` +8, `adb0bfa9` +24, `5ffef3fc` +40
  (alle drei Kurvenobjekte), `c8b147c8` u8 +101, `a7df6480` +106, `c23141a6` +108, `24e071bc` +110, `5500056c` +111.
- **LayoutList-Verhaltensobjekte, Laufzeit-Test (2026-12-01, `SWR_DBGHOOK`, Pausenmenü, Settings/Audio gescrollt)**:
  - Port-Adresse = Decomp − 0x7100000000 + 0x8006000. Die Objekte haben zwei vtables: obj+0 0x9800320 / 0x9800400 /
    0x97FB2C0 und obj+32 0x98002A0 / 0x9800380 / 0x97FB230 (für `198cb0a2` / `ef25d664` / `2c408d6b`).
  - **Slot 3 (+24) = aus dem Asset lesen.** Aufrufer ist nur der Stream-Deserializer `F_82F3CB0` (lr 0x82F3DD8), direkt
    nach der Fabrik.
  - **Slot 5 (+40) = Laufzeit-Instanz anlegen.** Aufrufer ist nur der LayoutList-Konstruktor `F_847AEAC`: Daten +8 / +24
    / +40 (`024c807f` / `adb0bfa9` / `5ffef3fc`) → `this+280/+288`, `+296/+304`, `+312/+320` (u8 vorhanden + Zeiger).
    - Die Instanz ist 24 Byte groß: vtable, Verweis auf das Datenobjekt.
    - Instanz-vtables: 0x98002E0 (`198cb0a2`), 0x98003C0 (`ef25d664`), 0x97FB270 (`2c408d6b`); Slot 2 = Art-Hash.
  - **Instanz-Slot 3 (+24) = Auswerten.** Eingabe ist die Listen-Verschiebung `owner+368`, Ausgabe ein vec3.
    - `198cb0a2` (`F_80C0D88`): drei Kurven (Daten +8 / +56 / +104) über `owner+368` → vec3.
    - `ef25d664` (`F_8C8C568`): Bei Daten +24 = 0 wird das vec3 komponentenweise nach unten auf eine Konstante
      (0x93C4A10) begrenzt; sonst wird eine Kurve (`F_801EB48`) über `owner+368` ausgewertet.
    - `2c408d6b` (`F_9133C5C`): leer, keine Wirkung.
  - **`5ffef3fc` (+320)** benutzt `F_80C28FC` (lr 0x80C2C78), die gemeinsame Layout-Funktion. Aufrufer sind u. a.
    layout.update `F_84496BC`, `F_806DA8C`, `F_84480B8` und die Regler-Leiste `F_818D4A0`.
    - Pro verlinkter Zeile (80-Byte-Einträge) wird das vec3 mit den Grundwerten der Zeile (+52/+56/+60) multipliziert,
      nach unten begrenzt und in den Zeilenknoten (`[row+56]+48..+56`) geschrieben.
    - Deutung: Transform-Faktor pro Zeile abhängig von der Verschiebung (vermutlich Skalierung). Welches Knotenfeld
      +48 genau ist, ist offen.
  - **`adb0bfa9` (+304)** benutzt `F_80C317C` (lr 0x80C322C), aufgerufen aus `F_80C28FC`. In den Daten ist die Art immer
    `2c408d6b` (leer), sie wirkt also in diesen Menüs nicht.
  - Zweiter Lauf: Hooks auf `F_852C0D8` (Kompass `f78649c8`, `SWR_DBGHOOK_DEREF=1136`) und `F_8F5974C` (`2376de64`).
    - Im Spiel (Laden und 20 s Gehen) kam keine Kompass-Nachricht. `837b0826`/`4699052c`/`aa066026` hängen an
      HUD_LowShot/LowMissile und kommen vermutlich erst bei knapper Munition. Das Objekt in +1136 ist deshalb noch
      offen.
    - `F_8F5974C` bekam `4d2a897d` beim Start (3 s, Absender-Zustand `54d8e12e`), nach dem Laden (39 s, 47 s) und
      beim Beenden; dazu `5844454c`, `a7469334`, `0cd8551f` und `bb7b16d4`. Die Nachricht steht bei x2+64, der
      Absender-Zustand bei x2+68.
  - Alle Treffer (1 265) lagen in der Ladephase (16–60 s), keiner beim Scrollen (95–140 s). Die Verschiebung wird nur bei
    layout.update / Offset-Nachrichten neu angewandt, nicht pro Frame.
- **Render-Werte des MapModelViewer, Runde P45** (statisch). 23 Props von `4a284a1d` tragen jetzt Namen nach ihrer Wirkung. Der Shaderblock
  SB liegt im Render-Proxy bei +576. Zeichenkette: `F_8133D10` → `F_8138244` → `F_828C2E0` (Listen) → `F_9385AA0` (Zeichensätze) →
  `F_80546E0` (Zeichnen, Uniforms) → `F_8137D64` / `F_8ABBB3C` (Kartenbild auf den Bildschirm).
  - | Daten | SB | Name | Wirkung |
    |---|---|---|---|
    | +912 / +940 | +304 | `LineWidthA/B` | `nvnCommandBufferSetLineWidth` |
    | +916 | +276 | `IconScaleA` | Größe der 25 `IconTextures` (Daten +56) |
    | +852 / +868 | +324 | `FillAlphaVisitedA/B` | Alpha der Flächen, Farbindex 1 (Faktor bei 3) |
    | +860 / +876 | +328 | `LineAlphaVisitedA/B` | Alpha der Linien, Farbindex 1 (Faktor bei 3) |
    | +856 / +872 | +332 | `FillAlphaUnvisitedA/B` | Alpha der Flächen, Farbindex 0 und 2 |
    | +864 / +880 | +336 | `LineAlphaUnvisitedA/B` | Alpha der Linien, Farbindex 0 und 2 |
    | +560 / +592 | +428 / +544 | `WallFillColors`, `WallLineColors` | Flächen und Linien der Wände (Teil 1) |
    | +624 / +656 | +660 / +776 | `FloorFillColors`, `FloorLineColors` | Flächen (mit Muster) und Linien der Böden (Teil 2) |
    | +492 | +380 | `MarkedElementColor` | ersetzt die Farbe markierter Einzelelemente |
    | +508 | +396 | `HighlightColor` | Hervorhebung von aktuellem Teil und Zielteil |
    | +524 | +412 | `SpecialPieceFloorColor` | Bodenflächen des Teils SB+1128 |
    | +1061 / +1062 | +20 | `AdditiveBlendMode0/1` | Blend-Modus 6 (additiv) statt 2 (Alpha) |
    | +184 | – | `OverworldMapTexture` | Bild 4096×4096, nur Ansichtsmodus 2/3 |
    | +744 | – | `FloorPatternTexture` | Muster 128×128 auf den Böden |
  - A = Kamerasatz des Ansichtszustands 0, B = Zustand 3. Farbe und Alpha gehen als Eigenschaft 47 (vec4) an das Material.
  - Blend-Tabellen: `0x93C8B50` (Farbe) und `0x93C8C40` (Alpha), je 15 Einträge (Nummer, Gleichung, Quell-, Zielfaktor);
    Faktoren über `0x93C8A3C` nach NVN. Ansichtsmodus 2 nimmt immer Eintrag 5 (vormultipliziert).
  - Shader-Paket: kein GLSL-Beleg. Der Fragment-Shader der Flächen von Teil 1 (Material-Variante 1: Farbe, Kamerarichtung, Licht, keine
    Textur) ist nicht im Paket; alle zehn texturlosen Fragment-Shader scheiden aus. Der von Variante 2 (mit Muster) wurde nicht gefunden.
    `9aafd15adb03a369_st4.glsl` (gibt nur eine Farbe aus) passt zu den Linien, ist aber zu allgemein für eine sichere Zuordnung.
  - Offen: die genaue Wirkung von `RenderNodeParam468` (Eigenschaft 52.x des Musters), wer den Index SB+1128 setzt (kein Schreiber gefunden). Die
    Mengen SB+936 / +960 / +984 / +1032 (Farbindex) sind seit Runde 141 geklärt (unten), „Teil 1“ (Wände) / „Teil 2“ (Böden) seit Runde 142.
- **Props nur nach Datenart bekannt, Runde P44** (statisch). Die Zeile `generic` von `ui_progress.py` steht auf 0. Alle 73 Props
  der Besitzer `4a284a1d`, `91666769` und der kleinen Besitzer haben jetzt Namen, Daten-Offset und Codestelle in `props_s2.tsv`.
  - MapModelViewer `4a284a1d`: 13 Eingabeaktionen (Daten +232 … +472, alle in `F_8927984`), drei Modelle (Spielersymbol, Kompass,
    Kompass-Hülle), Raum der Übersichtskarte, zwei Texturen und drei Farben des Karten-Shaders.
  - HintSystem `91666769`: Texte und Klang der Einblendungen, Stufen- und Fortschrittsvariable, Zähler der Anzeige.
  - Tabellen des Kontexts: ENUM `4bff5691` = Spielvariablen (Kontext+0x7F5F0, Werte +96: Wert +0, Höchstwert +12), ENUM `94e8432c` =
    Gegenstands-Zähler (Kontext+0x81C08, +40/+48, Werte +64), ENUM `f53f8057` = Einstellungsplätze (dort +120/+128).
  - Im Code der Komponente **nicht gelesen**, nur Angabe in den Daten: `cbc3a88b`, `ea8babfc` (Klanggruppen-Bank), `4c518a6e`
    (Einstellungsplatz der SelectionPair), `94bcbc4e` und `47378c02` (Plattform-Kennungen 0 und 2 des SystemStateWatchers).
    Geprüft mit `out/tools_s2/datause.py`: vtable-Slots 0–14, Tick, Konstruktor und die Aufrufe bis Tiefe 4. Aufrufe über
    Funktionszeiger folgt das Werkzeug nicht.
  - **Namen berichtigt** (`msgs_s2.tsv`): Die Zoom-Zustände der Karte waren vertauscht. `fc53058b` = `mapview.zoom_in_on`,
    `dad2f1ba` = `mapview.zoom_out_on`; `384f469b` = `zoom_limit_far`, `273bd365` = `zoom_limit_near`. Außerdem ist `123eeec3` nicht
    „gefunden“, sondern `enumreg.locked`: gesperrter Eintrag, und der Freischalt-Gegenstand ist nicht gesetzt.
  - SceneCamera `1e96eb16`: Objekte, die die Kamera berührt, werden ausgeblendet (`F_815B1D0`).
  - Weiter offen (MapModelViewer-Renderwerte: siehe P45): die Bedeutung der zwei Kategorien `9f40c136` / `2c939b71`
    sowie ObjectSpawner `83692111` Felder +5 und +9: in vtable, Tick und Nachbarfunktionen der Hilfskomponente `1383f6d6` kein Leser gefunden.
  - Neue Helfer in `out/tools_s2/`: `gen.py`, `desoff.py`, `genoff.py`, `near.py`, `tnear.py`, `pakfind.py`, `st.py`, `datause.py`.
- **Props 8–f, Runde P43** (statisch; damit ist 8–f vollständig). Die Session s3 hat dieselben sechs Props gleichzeitig in
  Runde 137 eingetragen. Maßgeblich sind Namen und Belege in `known/props_s3.tsv` und `known/props_unused_s3.tsv`; in
  `props_s2.tsv` steht dazu nichts. Beide Wege kommen unabhängig zum selben Ergebnis. Ergänzungen aus P43:
  - `a594fe2e` `Text.MonospaceAdvance`, `80ec379b` `ImageWidget.ModelVisible`, `a4c93ce3` `MoviePlayer.Unused50`: bestätigt.
    Bei `80ec379b` rufen auch die Messages `9c1bee73` / `b26abd44` denselben Setter (`F_9155B18`, Aufrufer `F_8820468`).
  - `9ab5fd2b` `ImageWidget.RenderMaskBit1`: bestätigt. Zwei Ansichten filtern (`F_83383E4` mit Einschluss 0xFF /
    Ausschluss 4, `F_8DBC090` mit Einschluss 0x10); in beiden ändert Bit 1 nichts. Der Weg des ImageWidgets läuft über den
    DrawStyle-Block (Daten +24) und `F_832EB50` / `F_838C6C8`. `F_900E980` (P39, auch im Beleg von s3 genannt) gehört zur
    Klasse 41956904 (vtable 0x97E0340, Erzeuger `F_8EDBA60`), nicht zur Klasse mit `F_900D3E0` / `F_8B479E8`
    (vtable 0x97E01B0). Am Ergebnis ändert das nichts.
  - `83692111` `ObjectSpawner.SpawnedInstanceSettings`: Ablauf bestätigt. Zusätzlicher Leser: `F_8FDF2B0` prüft Daten +98
    (`23983f16`) und nennt die Message `a7e8a08c`. Die Leser der Felder +5 und +9 sind nicht gesucht.
  - `f5ef62c1` `Text.Unused520`: bestätigt. Kein 4-Byte-Leser in den 984 Funktionen der Text-Reichweite und keine breiten
    Ladezugriffe über +520 in den fünf Lesern von +448 bis +560. Fünf weitere 4-Byte-Leser im Spiel, die in der Liste von
    s3 fehlen (`F_8140170`, `F_8475DC8`, `F_879B034`, `F_89A1820`, `F_92FBE50`), liegen außerhalb der Text-Reichweite.
  - Helfer in `out/tools_s2/`: `body.py FUNKTION[:von-bis] ..` (vereinfachter Rumpf und Aufrufer), `vt.py VTABLE ..`
    (Einträge einer vtable) und `vt.py -f FUNKTION ..` (wo ein Funktionszeiger steht).
- **Props 0–7, Runde P42** (statisch; damit ist 0–7 vollständig, Belege in `known/props_s2.tsv`):
  - Neun Struct-Container: SceneCamera `0691b5a8` (Überblendung beim Verlassen, Daten +440), `6a1bcf61` (Daten +824),
    `1e96eb16` / `3001f643` (Daten +832), CameraBlend `559fd504` (+16) und `44dd36c9` (+256), NativeStateGate `5d825263`,
    InputConfig `40206ea9`, ScreenRegionEntry `3bf26570`.
  - `1e96eb16`: Die Kamera prüft je Tick mit einer Kugel um ihre Position, welche Objekte sie berührt (`F_8E95AC4`), und
    setzt an deren Komponente `bca078f7` Bit 2 von +1164. Die Wirkung dieses Bits ist offen.
  - Korrektur zu P40: Der Block Daten +440 der SceneCamera ist in allen drei Verwendungen gesetzt.
  - Die übrigen vier (`4d9acf9d`, `3936f378`, `6a9770bd`, `2e52ef9b`) hat s3 als unbenutzt eingetragen
    (`known/props_unused_s3.tsv`).
- **Props 8–f, Runde P41, und Nachrichten, Runde 58** (statisch; Belege in `known/props_s2.tsv` und `known/msgs_s2.tsv`):
  - Nachrichten: Die letzten zehn offenen sind benannt, damit sind alle 805 bekannt.
    - `acebe866` / `ea080dc1` (SoundMarkerListener) und `0a78d4f6` (WorldEntry) haben keinen Leser „Seite + Offset“.
      Der Compiler legt solche Auswahlen als **relative Tabelle** ab: Hash = RD32(Tabelle + RDS32(Tabelle + 4·i)).
      Suche: `python out/tools_s2/reltab.py HASH..`.
    - `62f0d9ac` / `acabe88c` haben direkte Leser (`F_88E5384`, `F_88E52C8`). Runde 50 hatte sie übersehen.
    - `f8466677` / `8128e5bf`: `F_808F910` vergleicht alten und neuen Fortschritt mit 0 und der Dauer.
  - Kollisionsfilter: 48-Byte-Block mit Profilschlüssel +0, eigenem Filter +24 und Schalter +40 (`F_8563100`).
  - RumbleConfig `1f0afab0`: `f6c32ff0`, `f5d4c469` und `c9e63353` sind unbenutzt. `F_8898150` speichert nur den
    Schlüssel (Daten +8, 20 Byte) und das Panning-Objekt, keinen Zeiger auf die Daten.
  - Szenenzähler: `f2ccf18b` setzt und `996cc25b` (Condition) vergleicht denselben Zähler (GUID) in derselben Tabelle.
  - `ee6d8172` (Typ `d77770f1`) ist eine Liste von elf HUD-Texturen (GUIDs aus `UI_HUD.pak`).
  - Anmerkungen zu Einträgen anderer Sitzungen (dort nicht geändert):
    - `69aaea6a ValueBinder.Mode` (s3) ist die Verknüpfung bei Bindungsart 0: 0 Summe, 1 Produkt, 2 Minimum, 3 Maximum
      (`F_8544840`).
    - `22895e0d ScreenRegionEntry.ProfileKey` (s3) liegt bei Daten +256 im Block `dd038684` und ist eine Bitmaske; bei
      Daten +24 steht `c903f472`.
    - „ScreenRegionEntry“ `b4361e7b` ist ein Eintrag der Kollisionswelt (Manager Kontext +0x6F02B8). „?HudMeter“
      `de522669` ist ein Erzeuger, der seine Position per Strahl auf den Boden setzt.
  - Nach P41 offen (6 Props, 60 Verwendungen; alle gelöst in P43):
    - Leser bekannt, Wirkung nicht: ImageWidget `9ab5fd2b` und `80ec379b`, Text `a594fe2e` und `f5ef62c1`,
      MoviePlayer `a4c93ce3`. `a594fe2e` trägt nur den Platzhalter `?Text.LayoutParam476`.
    - `83692111` (`de522669`): in den Daten leer, Leser nicht gefunden.
- **Props 8–f, Runde P40** (23 Einträge, Belege in `known/props_s2.tsv`): Kamera (`ce268e09` Überblendung, `8efd95fb` /
  `f6ee4303` Drehung des Eingabe-Bezugssystems u. a.), Untertitel `94120df6`, `c800c801`, `e95b3ab3`, `800793ff`. Die
  älteren Notizen „kein Leser“ zu diesen Props stammen aus unvollständigen Suchwerkzeugen und gelten nicht.
- **Props 8–f, Runde P39 (Leser über die Registry-Konstruktoren):**
  - TimelinePlayer `cc8f9ff2`: `95fe7ac5` (Daten +56) = Zeitquelle und `9c0b64a8` (Daten +104) = Geschwindigkeitsquelle,
    beide als austauschbares Objekt. Der Konstruktor `F_849ED5C` erzeugt sie, der Tick `F_811C270` wertet sie aus.
    Die Einträge „no reader“ in `deadends_s3.tsv` sind damit überholt, ebenso die P19-Deutung als zweite Kurve.
  - ImageWidget `9b56a30e` (Daten +97) = eigene Schrittweite. EntityFollower `bd7546eb` (Daten +56) = Kurvenart des Wegs.
  - Leser gefunden, Wirkung damals offen (gelöst in P43): ImageWidget `9ab5fd2b` (Daten +81; die Zuordnung zu `F_900E980` war falsch),
    `80ec379b` (Daten +96 → Bit 1 von Render-Objekt +48), Text `a594fe2e` (Daten +476, `F_81914E0` → Layout-Motor).
  - Helfer in `out/tools_s2/`: `ctor.py TYP..` (Leser in Größen- und Erzeugungs-Callback), `reads.py TYP OFF,.. BREITE`
    (wie `scan2.py`, aber nur Leser mit passendem Offset und passender Breite, ungekürzt). Aufruf mit `python`, nicht `-I`.
- **Props 8–f, Runde P38 (Korrektur der „Unused“-Einträge, geprüft mit `out/tools_s3/scan2.py`):**
  - `e4c9cd3e` und `cb494abc` waren falsch als unbenutzt eingetragen. Der Konstruktor `F_840D46C` des AnimationPlayer
    (gerufen vom Registry-Callback `F_840D3F0`) liest beide: Daten+296 → Bit 6 von Komponente+212 = läuft (`AutoPlay`),
    Daten+304 → Bit 7 = Schleife (`Loop`). `F_80D48A0` wertet die Bits aus.
  - `f5ef62c1` (Text, Daten +520) wurde hier zurückgezogen (bewiesen unbenutzt seit Runde 137 / P43): `scan2.py` findet keinen 4-Byte-Leser des Typs,
    die DYN- und HEAP-Stellen sind aber nicht alle erklärt.
  - Die Notizen „kein Leser“ / „einziger Leser“ aus P2 und P15–P22 sind keine Beweise. Sie beruhen auf `genreach.py`,
    `treach.py` oder dem linearen Scan; Konstruktoren über die Typ-Registry fehlen dort.
- **Props 8–f, Runden P32–P37** (Einträge mit Belegen in `known/props_s2.tsv`):
  - P37: BoundsAligner `92f70e49` (Daten +12, Richtung umkehren). AudioCuePlayer `91f8998e` (Liste ab Daten +336,
    Audio-Zustände) und `8abce9f3` (Cue-Block, Daten +8, 320 Byte). Der Vermerk „`8abce9f3` = +344“ unter P21–P22
    ist damit überholt.
  - P36: 37 Props kleiner Komponenten (Kurven, Tabellen, Schalter, Listen).
  - P35: MapModelViewer `4a284a1d`. Die Werte RenderParam, ShaderColors und RenderFlagMode gehen über `F_8119E60`
    und `F_8D1B3A0` an das Render-Objekt (+560). Ihre Wirkung steht in Runde P45.
  - P34: AudioMixSnapshot, EnumSelector, RandomTrigger, AudioFilterPreset. P32–P33: LayoutList `2c4f2d31`.
  - Viele Typen haben je Hash zwei Leser: einen Überspring-Durchlauf ohne Speichern und die eigentliche Ladefunktion.
    Den Offset immer aus der Ladefunktion nehmen (`out/const_index.tsv` nennt beide).
  - RumbleConfig `1f0afab0`, Offsets aus `F_898AE2C`: `3936f378` +296, `8d116b4a` +280 (hier stand früher +284, das ist `c805b515`), `f6c32ff0` +288,
    `f5d4c469` +292, `c9e63353` Liste ab +224. Der Leser beim Abspielen ist weiter nicht gefunden.
  - Offen mit den meisten Verwendungen (Stand P37): TimelinePlayer `9c0b64a8` / `95fe7ac5` (gelöst in P39), Text `a594fe2e`, Image `9ab5fd2b` /
    `80ec379b` / `9b56a30e`, SubtitleSequencer `94120df6` (gelöst in P40). Alle sind mehrfach statisch geprüft, ohne Ergebnis.
- **Props 8–f, Runden P29–P31:**
  - FloatValue `d855b36e`: `f96c80c6` (Daten +12) = Startwert nach dem Aktivieren einmal weitergeben (Komponente+61,
    Rückruf `F_8BEC850` / `F_8BEC930`). `d5403a32` (Daten +13) = Wert gilt anfangs als ungesetzt (Komponente+62 =
    nicht Daten+13), sodass auch ein erstes `float.set` mit gleichem Wert eine Änderung meldet (`F_818B23C`).
  - Angesehen, offen: InputGraphParamCurve `828744f9` / `bb54a5db` (`F_891DDAC` kopiert Daten+56/+60 in ein
    Objekt +88/+92); AudioStateSelector `c800c801` (gelöst in P40) (+108 in `F_8669CCC`, Audio-Stimmen); TabSwitchActions `e95b3ab3` (gelöst in P40)
    (+80 in `F_867922C` / `F_89EF348`, wählt zwischen zwei Seitenwechsel-Wegen).
- **Props 8–f, Runden P26–P28:**
  - GlobalVariableReader `f34edd1f`: `eb6bbb0e` (Daten +28) = Wert schon beim Init lesen und weitergeben
    (`F_8C3B8B0`, Slot 5).
  - ListController `07edf6b2`: `e781643c` (Daten +12) = Spaltenzahl im Rastermodus (`F_8866D98`: Zeile = Index /
    Spalten).
  - ValueBinder `2cdaf986`: `91208672` (Daten +8) = Bindungsmodus (Tabelle 0x93D93AC; 0 = ein Parameter f2833aa4,
    1 = zwei Parameter 3fbbe443 / 32ad4c09; `F_87BC47C`).
  - HudViewTransform bleibt offen (drei Hashes auf demselben Offset, siehe P23–P25).
- **Props 8–f, Runden P23–P25 (ohne neuen Eintrag):**
  - HudViewTransform `b35b0375`: `F_891CBD0` liest Daten+8 … +28 als drei Float-Paare. `F_891CC48` baut daraus einen
    36-Byte-Satz (Anzahl 2, 1,0, dann die sechs Werte in der Reihenfolge +8, +12, +20, +16, +24, +28) und kopiert ihn
    nach Komponente+140. `cd820da1` (0,64442), `842bb07e` (31,6444) und `0134186a` haben alle denselben
    Unterleser-Offset +16 (Alternativ-Hashes). Welcher Hash welches Feld ist und was der Satz bedeutet, ist offen.
  - GlobalVariableReader `eb6bbb0e` (+28, immer 0): Leser `F_8191DA8`, `F_8C3B8B0`. ListController `e781643c` (+12,
    Werte 2/3/4): Leser `F_8866D98` und Paar-Loads in `F_85F2270` / `F_88B7B78`. ValueBinder `91208672` (+8): Leser
    `F_8544840`, `F_87BC47C`, `F_899CA74` – alle noch nicht gedeutet.
  - Einschätzung: Die übrigen Props 8–f hängen fast alle an tiefen Engine-Teilen (Film, Vibration, Audio, Kamera,
    Kartenansicht) oder an Unterstrukturen mit mehrdeutigen Offsets. Statisch kommt pro Runde kaum noch etwas dazu;
    weitere Fortschritte bräuchten gezielte Laufzeit-Proben je Typ.
- **Props 8–f, Runden P21–P22 (Reichweiten-Check, ohne neuen Eintrag; unvollständiges Werkzeug, siehe P38):**
  - `genreach.py <Typ> <Offset>` für alle 65 offenen Props 8–f mit bekanntem Offset. 12 haben keinen Leser über den
    Datenzeiger. Alle fallen bei der Einzelprüfung heraus:
    - `a4c413c6` (+152) wird als Adresse an die Kurvenauswertung gegeben.
    - RumbleConfig `f6c32ff0` / `f5d4c469` / `c9e63353`: Der ganze Block geht an das Vibrationssystem (falsch, siehe P41).
    - Kamera `ce268e09` / `c49c17b1` / `83d0605c`: Die Offsets gehören zu Unterstrukturen.
    - MapModelViewer `cf106513` / `d6b4c38c` sind Listen (Anzahl +656 bzw. +560, Zeiger dahinter), gelesen von
      `F_890D0A4` / `F_932EE8C`.
    - `8abce9f3` (6022e66c +344): Paar-Loads in `F_8738D9C` / `F_87394A4`.
    - `800793ff` (+52, gelöst in P40) und `9900bc6f` (+16) haben viele mögliche Leser über andere Register.
  - Ergebnis: kein weiterer Negativbeweis in diesem Bereich. Ergebnisliste im Scratchpad (`reachres.txt`).
- **Props 8–f, Runde P20:** `f5ef62c1` (Text, Daten +520) als unbenutzt eingetragen (zurückgezogen, siehe P38): In der vollen Text-Reichweite
  wird +520 nie gelesen (`genreach.py … x`). Die 12 anderen Leser von Datenzeiger+520 im ganzen Code sind von den
  Text-Typ-Hash-Nutzern aus nicht erreichbar (`treach.py`, Tiefe 4) und wurden anschließend einzeln zugeordnet: 7 lesen +520 als Listen-Zeiger (Text: Float), die übrigen 5 gehören zu MapModelViewer, 244019eb, 224f782c/12d9053f bzw. zu nicht-Text-vtables (0x97DDB20, 0x97D1930).
- **Props 8–f, Runden P18–P19 (ohne neuen Eintrag; „nur gelesen in …“ ist kein Beweis, siehe P38):**
  - P18 `a4c93ce3`: Der Merker Film+176 wird in der MoviePlayer-Reichweite (`genreach.py bff963d2 176 x`) nur in
    `F_8E95724` (setzen) und `F_88DBD20` (löschen) gelesen. Code, der +176 zusammen mit +111/+177 anfasst, gibt es
    an 16 Stellen im ganzen Code (u. a. `F_80F551C`, `F_8484560`, `F_8FA0F14`); keine ist dem Film-Objekt zugeordnet.
  - P19 TimelinePlayer `cc8f9ff2`: Leser über den Datenzeiger sind für +56 `F_806BCA0`/`F_80C317C` und für +104
    `F_806BCA0`/`F_806D730`/`F_80C9ED4`/`F_811C270`. `F_806D730` arbeitet mit drei Feldern: Daten+104 == 0 → Kurve
    Daten+8 auswerten, == 1 → Kurve Daten+56 (Modusbyte +50 bzw. +98). Danach wäre +56 (`95fe7ac5`) eine zweite Kurve
    und +104 ein Wähler. Der Deserializer legt an +104 aber eine Unterstruktur (`9c0b64a8`: 8898f01b u32 +
    b81e8dac) ab. Ob `F_806D730` hier TimelinePlayer-Daten bekommt, ist nicht belegt → beide offen.
- **Props 8–f, Runde P17:** MoviePlayer `a4c93ce3` weiter verfolgt: Parameterblock +63 → Film-Objekt +111
  (`F_8758AA0`). Leser sind `F_8E95724` (Filmstart: +111 ≠ 0 → Merker Film+176 = 1; unabhängig davon einmalig
  Zähler Spielzustand +356 hochzählen, +177 = 1) und `F_88DBD20` (Filmende: +176 zurücksetzen und den Zähler über
  `F_8874378` wieder abbauen). Die Prop schaltet also einen Merker, der nur während der Wiedergabe gesetzt ist. Was
  Film+176 bewirkt, ist offen, weil die Byte-Leser von +176 in der Reichweite zu zahlreich sind → noch kein Eintrag.
- **Props 8–f, Runde P16 („einziger Leser“ ist kein Beweis, siehe P38):**
  - Doppelte SliderBar-Einträge bereinigt: `a05be221` / `9c3db511` / `c356f3d8` stehen jetzt nur noch bei der
    Typen-Session (StepSpeedFactor / MinStepSpeed / StepInterval). `9b2ae5b1` bleibt in props_s2.
  - MoviePlayer `a4c93ce3` (Daten +50): `genreach.py bff963d2 50` (tools_s3) findet als einzigen Leser `F_8758628`.
    Dieser kopiert den Wert in den Parameterblock +63; `F_8758AA0` kopiert den Block ins Film-Objekt (+48 … +112).
    Den Leser dort (Film+111) habe ich nicht gefunden → offen.
- **Props 8–f, Runde P15 (Negativbeweise, ohne neuen Eintrag):**
  - Globaler Scan über alle `code_*.c`: Lesezugriffe über den Datenzeiger (Register = RD64(x+48)) einschließlich
    Paar-Loads (`a_=x+N`), RDQ und Adressbildung x+N, je Offset gezählt. Für jedes offene Prop 8–f mit bekanntem
    Daten-Offset gibt es mindestens 4 solche Lesestellen im Code (Minimum: +117, +170, +656). Ein Negativbeweis
    „Offset wird nirgends gelesen“ ist damit für keinen dieser Props möglich.
  - Stichproben der seltenen Offsets: +117 (`ae12be75`) liest `F_8449B38` (LayoutList-Item-Aufbau); +170 liest der
    ?HudMeter `de522669` selbst (`F_82E3480`, `F_82E4144`: ≠ 0 → Zusatzschritt `F_82E9E50`). Beide sind also benutzt.
  - Hinweis zu Runde 31 der Typen-Session („SliderBar +80/+84/+88 ohne Leser“): `F_818D4A0` liest diese Felder über
    den Datenzeiger und feuert die slider.*-Zustände, die im ROOM am SliderBar hängen (siehe P1).
- **Props 8–f, Runde P14:** `c23141a6` verfolgt: Byte +24 des Kurven-Abtasters wird in `F_81FE8A0` gelesen. Ist es
  gesetzt, wird je nach Laufrichtung der letzte Schlüssel ausgelassen und über das Ende weitergelaufen (Schleife);
  Slot 13 (+25) dreht die Richtung um. Eingetragen als `LayoutList.CurveWrapsAround`. Dass p12 keine sichtbare
  Änderung zeigte, passt dazu: Im ruhenden Menü läuft keine Kurve über das Ende.
- **Props 8–f, Testlauf p12 (2026-12-02, unter GAME_LOCK, mit Freigabe des Nutzers):**
  - Zwei Läufe: A ohne Mod (`SWR_NO_MODS=1`), B mit geändertem Pausen-ROOM (`c23141a6` 4× 1 → 0, `80ec379b` 3× 0 → 1,
    per Dump geprüft). Hook auf den LayoutList-Getter `F_901C458`. Restore geprüft (save.bin md5 4f26dc2c…,
    ini/log gleich Backup, kein mods-Ordner, Sperre gelöscht).
  - Der Getter wird nur beim Laden gerufen (140× zwischen 3,6 und 48,8 s, in A und B gleich), immer von `F_8492B0C`
    (lr 0x8492BC4). Dieser fragt am LayoutList-Interface Slot 12 (`c23141a6`) und Slot 13 ab und gibt beide als Bits
    an `F_8492CC4`. Dort landen sie als Bytes +24/+25 in einem Datensatz, der aus einer Kurve gebaut wird
    (Dauer = letzter − erster Schlüssel).
  - Bildvergleich A/B aller Pause-Reiter: Die Menüs sehen gleich aus (Unterschiede nur im animierten Hintergrund).
    Weder `c23141a6` = 0 noch `80ec379b` = 1 ändern dort sichtbar etwas. Beide bleiben offen; der Leser von +24 ist
    der nächste Schritt.
- **Props 8–f, Runde P13:**
  - RowLogic `10ea9ec8`: `d57ce28f` (Daten +124) = Modus eines zweiten Nachführungsschritts (in den Daten 0 = aus).
    `879eba87` (Daten +104, Tabelle 0x93D8BD4: 36eac70d → 0, 95e59460 → 1, c31342a7 → 2, 72d5ab0b → 3) steuert
    Matrixrechnungen in `F_80AF448`; die Bedeutung der Modi ist offen.
  - ScreenRegionEntry `b4361e7b`: fünf verschachtelte Unterblöcke (je 1 SDEN, 46 Instanzen) – damals nicht verfolgt (gelöst bis P41).
  - Testlauf p12 ist vorbereitet (geänderter Pausen-ROOM mit `c23141a6` 1 → 0 und `80ec379b` 0 → 1, per Dump
    geprüft; Skript `rt/run12.sh` im Scratchpad), aber nicht gestartet: Er braucht die Freigabe des Nutzers.
- **Props 8–f, Runde P12:**
  - SceneCamera `4fe57689`: `cb91ed48` (Daten +990) = Ziel aus der globalen Ansichtstabelle 0x987D180 statt aus der
    Szene (`F_8045AA4`, drei Stellen).
  - LayoutListAnalogScroller `dec78ecb`: `f82b8c91` (Daten +104) = Bremskurve (statt Daten +56, wenn gegen die
    laufende Bewegung gelenkt wird), `c8ecebf0` (Daten +316) = verknüpfte LayoutLists mitschieben (`F_806DA8C`).
    `a4c413c6` (Daten +152) wird in `F_8B2E7D8` L_8B2EB84 als Kurve ausgewertet (`F_86975E0`/`F_801EB48`); wann
    dieser Zweig läuft, ist offen.
  - Zurückgestellt:
    - RumbleConfig `1f0afab0`: Der ganze Datenblock geht an das Vibrationssystem (`F_8898150` legt einen Zeiger in
      eine Tabelle). Die Felder werden erst beim Abspielen gelesen, und dieser Leser ist noch nicht gefunden. (Überholt: Es ist nur ein Schlüssel, siehe P41.)
    - AudioEqEffect `655c5175`: Die Bänder (128-Byte-Einträge ab Daten +24/+32) werden in `F_86B75D8` zu
      108-Byte-Mischbefehlen. `e8ddbdee` (Band +108) entscheidet dort nur, ob ein Band mit −96 dB übersprungen
      wird; die eigentliche Bedeutung ist noch offen.
- **Props 8–f, Runde P11:**
  - GlobalLevelFader `99dc9c6e`: `dc4d1f16` = Unterblock ab Daten+8 mit Byteliste `c3517901`; die Init-Methode
    `F_8722368` macht aus den Nummern eine Bitmaske der Quellen (this+136…).
  - SystemParamToCurve `25e4d42f`: `fab4b0c9` = Kennung des Werts, der in der Tabelle des Systemobjekts
    nachgeschlagen wird (`F_80D44FC`, Daten+8).
- **Props 8–f, Runde P10:**
  - ParamBroadcaster `88692800`: `a00b2952` (Daten +137) = Weitergabe auch im inaktiven Zustand (`F_88B9D08`,
    Flagwort Daten +136 | 2).
  - GlobalLevelFader `99dc9c6e` angesehen: `dc4d1f16` ist eine Liste von Einträgen (REF `ea8babfc` +0, u32
    `ac014391` +48, Byteliste `c3517901` +52; Leser `F_853135C`). Das Init `F_872213C` → `F_8722368` baut aus einer
    Byteliste (Daten +40/+48) eine Bitmaske this+136; ob das diese Liste ist, ist noch nicht belegt.
- **Props 8–f, Runde P9:**
  - ParamTargetObject `f78649c8`: `b609381f` = serialisiertes Steuerobjekt. `F_86EB3D8` baut es über die
    Objekt-Fabrik `F_82F3CB0` und legt es nach Daten+16/+24; daran laufen die paramtarget.state_op*-Methoden.
  - SoundEmitter `fdd83489`: `f209c8d4` ist ein Enum mit drei Werten (Tabelle 0x93D8314: 8860f92c → 0,
    6575bfa1 → 1, 958b5ac6 → 2; in den Daten immer 2) und landet in Daten +225. Gelesen wird es in `F_841D558`
    (als Parameter an den Klangstart `F_841DCFC` → Klanginstanz +260) und in `F_8FB67CC` / `F_8FB9E00` (→ Emitter
    +1250). Was der Modus im Klangsystem bewirkt, ist offen.
- **Props 8–f, Runde P8 (ohne neuen Eintrag):**
  - TimelinePlayer `cc8f9ff2`: `95fe7ac5` (Daten +56) und `9c0b64a8` (Daten +104) sind ObjectRef-Strukturen
    (`8898f01b` + `b81e8dac` = ObjectRef.Params), in den Daten fast immer leer. Die Wertausgabe (`F_80C9ED4`) arbeitet auf
    Komponente+184, nicht auf diesen Feldern. `F_806BCA0` / `F_806D730` lesen „Daten+104 == 1 → +56, sonst +8“; ob das
    TimelinePlayer-Daten sind, ist offen.
  - Probe-Plan für Laufzeitfälle (Getter-Hooks und Byte-Patches): Notizordner `mp4ui-props8f-probe-plan.md`.
- **Props 8–f, Runde P7:**
  - ImageWidget `df31ec16`: `b65b2ef5` = Helligkeitsfaktor der Farbe (Daten +76, mal Daten +24/+28/+32, Parameter 3 an
    das Render-Objekt; `F_82BC310`, `F_8B479E8`). `80ec379b` (Daten +96, immer 0) geht als Bool an Methode +64 des
    Render-Objekts (`F_900D3E0`, `F_8B479E8`); deren Bedeutung ist offen. `9ab5fd2b` (DrawStyle-Block +57 = Daten
    +81) ist über den Datenzeiger nicht gelesen worden (863 Funktionen ab vtable 0x97E01E0); der Block könnte aber
    über einen eigenen Zeiger (Daten+24) gelesen werden, deshalb noch kein Negativbeweis.
- **Props 8–f, Runde P6 (ohne neuen Eintrag, Spuren):**
  - LayoutList `2c4f2d31`: `c23141a6` (Daten +108, 181× = 1) wird nur über den Getter `F_901C458` gelesen
    (Interface-vtable 0x97E14F8, Slot 12 = +0x60); wer ihn aufruft, ist offen. Wie bei `5500056c` ließe sich das mit
    einem Hook auf den Getter klären. `ae12be75` (+117) setzt im Item-Aufbau `F_8449B38` den Merker x25 = 1 (sonst
    aus +116/+118); was x25 bewirkt, ist offen.
  - Untertitel `78add45f`: `94120df6` (gelöst in P40) (Daten +8, je Instanz ein anderer 32-Bit-Hash) wird in `F_85DAB04`,
    `F_85DA66C` und `F_8B43ADC` nicht über den Datenzeiger gelesen; die Zeile kommt aus einem globalen Objekt
    (`F_8B43C3C` → 0x9856DA0). Offen.
- **Props 8–f, Runde P5 (MapModelViewer-Block):**
  - Lesestellen des Blocks Daten +844 … +1004 liegen vor allem in `F_875A2C4` (Überblendungen der Ansichtszustände)
    und `F_932EE8C` (Kamera-Nachführung): +924/+932/+960/+968 sind Zielwerte, +976/+992 Geschwindigkeiten
    (Dauer = Abstand / Geschwindigkeit), +980/+988 sind weitere Teiler, +996/+1004 gehen an `F_875B17C`, +892 / +896
    / +900 / +908 in die Nachführung. Eingetragen: `c2ce9177` (+992).
  - Für die übrigen Felder des Blocks in meinem Bereich (`ab88b5ce` +856, `b54c2178` +860, `8dcffb8b` +868,
    `fea599d8` +876, `8a4d4c24` +884, `cf649af5` +900, `a4d1da1e` +912, `a68eab80` +916, `ba9f6b9f` +940,
    `b577236b` +948, `9aa32d88` +964, `f5996d13` +1000) ist kein direkter Leser über den Datenzeiger gefunden. Die
    Nachführung liest mit eigenen Basisregistern; ein Negativbeweis ist deshalb noch nicht möglich.
- **Props 8–f, Runde P4:**
  - SceneCamera `4fe57689`: `90198be3` = Nahebene (Sichtdatensatz +900 zwischen Blickwinkel +896 und Fernebene +904).
  - MapModelViewer `4a284a1d`: 28 offene Props, davon die meisten in einem Float-Block Daten +844 … +1004
    (Deserializer `F_8B34C3C`; auch alle Nachbarn dort sind noch offen). Gelesen werden aus diesem Block in
    `F_875A2C4` / `F_932EE8C` / `F_9333DA0` / `F_888356C` über den Datenzeiger nur +892, +896, +900, +908, +932, +968,
    +996, +1004; weitere Lesestellen laufen über andere Basisregister. Ein Abschluss braucht eine eigene Runde.
  - Helfer: `w/dreads2.py <Funktionen> <von> <bis>` meldet Lesezugriffe über den Datenzeiger (Komponente+48).
- **Props 8–f, Runde P3:**
  - IntCounter `a7db53c1`: `9335598b` = Überlauf-Modus (Enum-Tabelle 0x93D8414 → 0 begrenzen, 1 auf Startwert
    zurücksetzen, 2 modulo umbrechen; Leser `F_840C778`, `F_81231C8`).
  - MoviePlayer `bff963d2`: Lautstärke in dB `89390df2` (powf in `F_8758B14`) und ein Abschnitt Start/Ende
    `d96857cd` / `968dfc80`, eingeschaltet über `b1e9c362` (`F_8758628` → `F_8758950`). Offen bleibt `a4c93ce3`
    (+50 → Parameterblock +63).
- **Props 8–f, Runde P2:**
  - AnimationPlayer `b85d6790`: `e4c9cd3e` (Startoptionen +296) und `cb494abc` (+304) werden nie gelesen
    (FALSCH, siehe P38). Die
    Klasse (vtable 0x97D9E58, Init `F_8FCCFD4`, `F_80D4A94`, `F_80D4CC4`, `F_8C33D10`, BFS bis Tiefe 5) liest nur
    +292, +297…+303, +306 → `known/props_unused_s2.tsv`. Grenze des Beweises: Aufrufe über Funktionszeiger
    (CALLDYN) sind nicht verfolgt.
  - TextureSwitcher `d8726471` (Init `F_8C2DCDC`): `f8a07df6` (+52) = automatischer Start beim Init, `b746d033`
    (+44) = Grundwert der Wechseldauer +136. Korrektur: Der Startzustand heißt `1a96e91e` (nicht `1a95e91e`).
  - Helfer im Scratchpad: `w/clsread.py <Handler> <Offsets>` sucht ab der vtable eines Typs nach Lesern bestimmter
    Daten-Offsets; `w/propvals.py <Typ> <Hashes>` zeigt die Werte in den ROOMs.
- **Props 8–f, Runde P1** (Aufteilung mit der Typen-Session: s2 übernimmt Props mit Hash-Anfang 8–f, 161 offene,
  641 Verwendungen):
  - Alle 161 stehen als Konstante im Code (in Deserializern); einen Negativbeweis über „Hash nirgends im Code“ gibt es
    hier also nicht. Offsets je Prop: Scratchpad-Liste aus `typetab/propoff.py` über die Fundstellen in
    `out/const_index.tsv`.
  - SliderBar `ad2098fa` (Update `F_818D4A0`): `a05be221` (+88, Faktor) und `9c3db511` (+84, Untergrenze) bilden
    die Geschwindigkeit max(+88 × Eingabe, +84). `c356f3d8` (+80) wird beim Neuansatz nach +188 geschrieben.
    `9b2ae5b1` (+95) schaltet das im Reglerzustand 3 ein.
  - TimelinePlayer `cc8f9ff2`: `95fe7ac5` → Daten +56 und `9c0b64a8` → Daten +104, zwei Unterlisten (Leser
    `F_84CDAD8`, Einträge mit `8898f01b` / `b81e8dac`). Wer sie auswertet, ist noch offen.
- **Nachrichten, Runde 55** (statisch, ohne neuen Eintrag): Die 13 Hashes ohne Code sind breit gesucht – weder als
  ganze Konstante noch in Hälften im C-Code, sondern nur in den ROOM-Verbindungen (drei auch im Pool 0x93C4xxx ohne
  Leser). Vermutlich tote Verbindungen; Details in `known/msgs_nosender_s2.md`.
- **Nachrichten, Runde 54** (statisch, 1 Hash): `c632f96e` – ?HudMeter `de522669` zieht mit dem Standard-LCG
  (1103515245 / 12345) eine Zufallszahl im Bereich Daten +120 … +124 und erzeugt damit eine neue Ausprägung
  (`F_82E3480` → `F_82E6CA4`). Was erzeugt wird, ist offen. WorldEntry `af863bc3` / `f0f3d0fc`: An den in
  `out/msg_table.txt` genannten Stellen werden die Hashes nicht gebildet; sie bleiben offen.
- **Nachrichten, Runde 53** (statisch, 2 Hashes): `93898bc1` (TransformRelay überträgt die Transformation der
  eigenen Entität) und `f375af0f` (GuidHolder fordert beim Laden der Szene einen Tabelleneintrag an; Laufzeitbeleg aus
  dem Hook-Lauf r63 der Typen-Session, `out/deadends_s3.tsv`).
- **Nachrichten, Runde 52** (statisch, 4 Hashes):
  - `9453a619`: HudEntryList, Eintrag Nr. 8 anwenden. `F_85D9F74` ordnet 20 Hashes feste Nummern 0–19 zu; nur dieser
    eine kommt im ROOM vor.
  - `d1cd9262`: CurveTimeDriver-Neustart. Die Modus-Bits von `F_8943DFC` sind Bit 0 = Stopp, Bit 1 = Abspielen,
    Bit 2 = auf den ersten Kurvenschlüssel zurücksetzen.
  - `617fb0f0` / `9b73096f`: SubtitleStopLink, nächste Zeile bzw. Stopp mit Rücksetzen des Zeilenzählers +64.
- **Nachrichten, Runde 51** (statisch, 2 Hashes): `f8d6f42c` = TimelinePlayer-Sprung mit Zeitmarken, aber ohne
  Kurvenwert-Ausgabe (Unterschied zu `timeline.seek_to` nur im fehlenden `F_801EC20`); `c629ec1b` = SoundPlayer-Start
  mit einem Float-Parameter aus der Nutzlast. Angesehen, offen: `8ce88b13` (HintSystem → `F_8195608`, Verzeichnis
  Kontext +0x81C20; Bedeutung unklar).
- **Nachrichten, Runde 49** (statisch, 3 Hashes): `31e744f8` / `051618c4` sind Änderungsmeldungen zweier Merker des
  MapModelViewers (+868 Auswahl vorhanden, +867 Eintrag mit Markierungen; `F_932EE8C`). `c8f844ff` meldet, dass
  der Countdown +856 eines Texts abgelaufen ist (`F_8244D38`; Pool-Hash 0x93C4BC0).
- **Nachrichten, Runde 48** (statisch, 6 Hashes, MapModelViewer `4a284a1d`). Spieltest p11 (ungestörte
  Wiederholung von p10) brachte nur `faf50b86`, dessen Bedeutung offen ist (siehe `known/msgs_nosender_s2.md`).
  - `F_875A2C4` arbeitet einen Ansichtszustand +784 (1–17) über die Sprungtabelle 0x93DCC7C ab. Die geraden
    Zustände 2/4/8/10 sichern die Kameraeinstellung und starten eine Überblendung zum ungeraden Folgezustand. Dabei
    feuern sie `64bea40c` / `fda40bc4` / `fe30cc67` / `e025dd29` (`mapview.anim_start_3/5/9/11`).
  - `b38156e1` beim Eintritt in Zustand 1, `17f16390` in Zustand 16 (Auswahl leeren, zurück auf 0).
- **Nachrichten, Runde 47** (statisch, 6 Hashes, HintSystem `91666769`):
  - `846cc8a1` (beim Eintritt in ModalDialog) holt den nächsten Eintrag aus der Meldungs-Warteschlange +520/+548,
    setzt den Text und feuert `d36a7ad6` an die zum Eintrag passende Verbindung, danach `0deee6b7`. Ist die
    Warteschlange leer, kommt `bc570679`.
  - `6e739696` sucht über den Gebietsschlüssel des Spielers (+8408) den Verzeichniseintrag und wählt ihn aus
    (`a0c4e9f0`).
  - Weg zur Zuordnung: Hash-Tabelle 0x9AAF000 (`w/sinit.py`), dann die Lesestellen im Handler suchen und deren
    Blöcke rückwärts bis zum Nachrichtenvergleich verfolgen.
- **Nachrichten, Runde 46** (statisch, 2 Hashes): `ffa10bd4` (MapFloor: Flag aus Karten-Byte +200 statt
  Tabellensuche, weil die REF leer ist) und `bc4839e0` (HudEnum: verknüpften Text eine Seite/Stufe weiterschalten).
  Angesehen, aber offen: `c632f96e` (?HudMeter `de522669` → `F_82E3480`, Bedeutung der Auswertung unklar).
- **Nachrichten, Runde 45** (statisch, 7 Hashes, amiibo-Scan-Treiber `131baebe`):
  - `4158b3c2` (vom Timer) fragt das Scan-Ergebnis beim amiibo-Manager (Kontext +0x6F0900) ab. Passt es nicht, wird
    je nach Ergebniscode +224 (1–5) einer von fünf Zuständen aus der Tabelle 0x93D5A4C gefeuert:
    `amiibo.result1..5` = `17b27ae7`, `b49eb176`, `9c1e272c`, `c1cf1378`, `d0ca341e`. Wer +224 schreibt (NFC-Ablauf
    `F_8D39E10`), ist nicht verfolgt; die Bedeutung der Codes ist deshalb offen.
  - `1fb4a8f3` wird beim Eintritt in WaitForExit des amiibo-FSMC `8375141d` gesendet und schlägt die gelesenen
    Modelldaten in den Listen des Treibers nach.
  - Helfer im Scratchpad: `w/fsmtrig.py` (FSMC-Knoten mit einem Hash und der Ausgangszustand ihres Übergangs). Die
    FSMC-GUID eines FSM-Bauteils steht in Prop 0x787f3276 (`room.Room(...).props(i)`).
- **Nachrichten, Runde 44** (statisch, 8 Hashes, HUD-Slotanzeige `6e584d8a`):
  - Zwei Vorräte A/B mit je drei Stufen (über 20 % / höchstens 20 % / leer, Schwelle 0,2 bei 0x93C4964). Die Hashes
    werden beim ersten Gebrauch in lokale Puffer kopiert (0x9AA624C, 0x9AA6260); das ist die Umleitung aus Runde 30.
  - Richtungsstufe aus `F_8D1CE00`: Winkel des Ereignisvektors (Spielerliste +7592) jenseits von ±60° (π/3) und
    Feld +20 kleiner/größer 10 ergibt Index 0–3 (Puffer 0x9AA6288). Eingetragen sind Index 0 und 2; Index 1 und 3 (+432 = `dea93255`,
    +440 = `cd12bd47`) kommen in keiner ROOM-Verbindung vor und zählen daher nicht.
  - Welche Vorräte und Ereignisse das im Spiel sind, ist nicht bestimmt; die Namen beschreiben die Mechanik.
- **Nachrichten, Runde 43** (statisch, 8 Hashes, HUD-Slotanzeige `6e584d8a`):
  - Zweistelliger Zähler +348 mit zwei Reglern `ad2098fa` als Ziffernrolle (+332/+336): Beim Wechsel des
    Hunderterblocks setzt `F_93348EC` die Phase +356 und feuert `38a3385f`. Die Regler melden `slider.reached_end` bzw.
    `slider.reached_zero` zurück (`7469ccfb` / `4beb3345`), danach folgt `acf0909b` (Rolle fertig).
  - `bae634b8` / `3f8885c3`: Bit 1 von Spielzustand +352 gesetzt bzw. gelöscht; `09fdb96d`: Byte +346 geändert;
    `d83e04b7` setzt +364 (Float vom FloatValue).
  - Offen in der Tabelle: +404 … +424 (Dreiergruppen über die Puffer +600/+624) und +428 … +440 (Puffer +648).
- **Nachrichten, Runde 42** (statisch, 23 Hashes; Spieltest p10 ohne Ergebnis, weil eine fremde Instanz über die
  gemeinsame `control/cmd.txt` „quit“ geschickt und das Log überschrieben hat):
  - **FrontEnd-Treiber `8f472283` (`F_8931708`)**: Die Absender-Zustände sind DoEvent-Ausgänge des Titelmenü-FSMC
    `78dfc45d`. Daraus folgt: `28c1da53` beim Eintritt in CopySlotConfirm, `484abad7` in EraseSlotConfirm,
    `07e14f19` in WaitForLoad, `df07116c` in WaitForReply, `43ffc8d4` am Übergang aus SlotPairGameMenu und `177caf7d`
    am Übergang aus WaitForSetup. `be699f3f` / `15935172` kommen vom Verzögerungs-Timer und schließen bzw. geben den
    Auftrag +192 frei. Kniff: DoEvent-Verweise der Art 1 zeigen auf Zustand Nr. (Liste aus `fsmc.py`), die der Art 3
    auf Übergang Nr. (der Zustand mit Verweis `(Nr., 2)` besitzt ihn). Helfer `w/fsmfind.py` im Scratchpad sucht
    DoEvent-Hashes über alle FSMC-Dateien.
  - **HUD-Slotanzeige `6e584d8a`**: `F_87605B0` kopiert die Tabelle 0x9AA6144 … 0x9AA617C (15 Hashes) nach 0x9AA62E8
    und feuert den Eintrag mit Index = höchstes gesetztes Bit 0–8 der Spieler-Flags +152, 9 = ausgeblendet, 10–14 =
    Spielzustand-Modus +56 (Tabelle 0x93DCE28). Das ergibt `hudslots.flag_level1..8`, `hudslots.hidden` und
    `hudslots.mode5..8`. Dazu kommen `35305cfd` / `17ff1ee9` aus `F_93348EC` (Spielerwert +8492 über bzw. nicht
    mehr über +8496).
  - Offen in derselben Tabelle: +292/+296/+308 (`7469ccfb`, `4beb3345`, `d83e04b7`), +404 … +424 (Dreiergruppen über
    die Puffer +600/+624), +428/+436, +444/+448 und +472 … +480.
- **Nachrichten, Runden 40–41** (statisch, 12 Hashes):
  - FrontEnd-Treiber: `9c849d18` / `a9855b82` fragen den Eintrag zur ID in +248 / +236 ab, Ergebnis-Bool über
    `5dbc0e36`.
  - AreaValueFlags 918c6cc7: `cb899224` / `0a72150e` = verknüpfter Text am Ende (Tabelle 0x9AB873C / 0x9AB8740,
    Tick `F_935034C`).
  - `23756b50` ParamTarget-Rückruf nach Parameter-Setzen, `fa007f94` FsmSettingTable-Rückruf mit REF,
    `f52697ac` SettingsApplier-Weitergabe, `3e3ac350` SliderBar-Bewegung fertig, `123eeec3` EnumRegistry gefunden.
  - UserAccountSelector: `7c4405a2` = `nn::ec::ShowShopApplicationInformationForUpgrade` (eShop-Upgrade-Seite),
    `af2cd732` = Ereignis-Datensatz Typ 4 mit REF.
- **Nachrichten, Runde 39** (statisch, 4 Hashes + 1 Korrektur):
  - Korrektur: der Gegenzustand zu `sysstate.not_switch2` ist `0f6daff2` (nicht `0f6cafa2`, Rechenfehler in
    Runde 32) = `sysstate.is_switch2`.
  - SystemStateWatcher-Tick `F_87C5C28`: `0929d3f9` = Grafikmodus-Wert hat sich geändert (→ check_graphics).
  - ModelViewer: `140515a1` = Ansichts-Kennung löschen (F_8886960 mit −1), `8dcbd234` = Ansichtszustand 5
    (`F_8883748`); `15f9c1b0` präzisiert als Ansichtszustand 4.
  - FsmTable 131baebe `1fb4a8f3` / `4158b3c2`: Ergebniscode → Tabellen Daten+88 / +56 → Ereignis; noch offen.
- **Nachrichten, Runde 38** (statisch + Spieltest p9 als Beleg, 5 Hashes):
  - MapModelViewer: Ansichtsmodus +28580 → `2d71d7bc` (0) / `cdd0557a` (1) in `F_888588C`; Eingabe-Aktion
    Daten+232 (B, Spieltest) → `f4e66353`; Aktion Daten+412 je nach +828 → `6680e596` / `981058e3`.
  - Offen: die sechs Übergangs-Zustände in `F_875A2C4` (`b38156e1`, `64bea40c`, `fda40bc4`, `fe30cc67`,
    `e025dd29`, `17f16390`; Zeitgeber +29348 mit Dauer Parameter +996, Felder +288/+300) und `051618c4` /
    `31e744f8` (`F_932EE8C`, Merker +867/+869 des Kartenraums).
- **Nachrichten, Runde 37** (statisch, 12 Hashes):
  - Neu als Hilfsquelle: `out/plt_names.tsv` (PLT-Stubs → nn-Symbolnamen). Damit: Start-Byte 0x98300D4 =
    `nn::pl::IsRunningOnOunce` (Switch 2) → `b4a493f1` / `7a6cc0a7` umbenannt in `sysstate.check_switch2` /
    `sysstate.not_switch2`; FsmTable 131baebe `8ecb290a` = `nn::err::ShowUnacceptableApplicationVersionError`,
    danach `ac283fdb`.
  - 2376de64: `d0496c77` / `0cd8551f` bauen denselben Ereignis-Datensatz (Vorlage 0x93C6168) mit Typ 0 bzw. 1
    und reichen ihn an Delegates und die Ereignis-Warteschlange Spielzustand+728 (frühere Sackgasse „Feld 0/1“).
  - Einzeln: ImageApplier `ec54eb78` / `719926d9`, EnumSelector `2c1d8ce7` / `1a7a5ebe`, `652267cd` (ignoriert),
    MenuItem `4baef0b1`, AudioMix `6f737e7f`, FsmTable `0bbb292c`.
- **Nachrichten, Runde 36** (statisch, 20 Hashes):
  - FrontEnd-Treiber 8f472283: Auftrags-Tick `F_8A5ACA4` (Zustand des Auftrags 1/3/4/5/8 → `c5e802ca`,
    `765d18a4`, `a0ec0bc5`, `499ec0f9`, `3981d25a`, sonst `824477d8`); Muster wie beim HintSystem (`F_8B3A188`).
  - FsmSettingTable: `e6f55016` → `bb4a87a6` / `c97886c7` (Hash-Pool 0x93C4498 / 0x93C4700).
  - Einzeln: `39533de5` ValueBinder neu, `c3c0ce3a` Untertitel nächste Zeile, `5f1eebab` Layout (x3 = 1),
    HUD 24d9d323 `9e40ebb9`/`73eeac64` Platz belegen/freigeben (Tabelle 0x9855DF0), e9777bb7 `bd98e892`/`cb8d3c11`
    an/aus, 47a60dc3 `04349e18`/`3f2d8097` Kurve 1/2 an den Szenen-Manager, `8dc29b44` Kommando 10, `f9b1c1b5`.
  - Hinweis: Weitere offene Hashes liegen im Pool 0x93C4000 (`9c1e272c` 0x93C48C4, `b49eb176` 0x93C4FAC,
    `acebe866` 0x93C4BA4, `ea080dc1` 0x93C4608, `0a78d4f6` 0x93C4C68), ein direkter Leser „Basis + Offset“ fehlt. (Gelöst in Runde 58: relative Tabellen.)
- **Nachrichten, Runde 35** (statisch, 8 Hashes):
  - GameStateCommandSender 70292d3d: `30e0162c`/`4690e1bc`/`9c492474`/`7bd76b23`/`d45c46e8` = Kommando 16/9/15/25/18.
  - Timer 9e8a4940: `28d66a04` = nur neu aufziehen (Modus 4; Modus-Bits in `F_83F63F4`: 0 anhalten, 1 starten,
    2 aufziehen), `126ce257` = Restzeit setzen. IntCounter: `93c513fb` = −1.
  - Angelesen, noch offen: `c629ec1b` (fdd83489 → `F_83DE468`), `f8d6f42c` (TimelinePlayer, Zeitvergleich),
    `d1cd9262` (→ `F_8943DFC` Modus 6).
- **Nachrichten, Runde 34** (Spieltest p9 + statisch, 39 Hashes):
  - Methode: `SWR_DBGHOOK` auf die HandleMessage-Funktionen der Empfänger (Relay `F_8310800`, BoolSwitch `F_83CD010`,
    Zustandsmaschine `F_87856C8`, Condition `F_8390F64`, `F_83DBBD0`, HUD-Slots `F_87603AC`, MapModelViewer
    `F_888356C`) mit `SWR_DBGHOOK_X2=80`: in der Zeile `[x2+56]` stehen Nachricht (3. Wort = x2+64) und
    Absender-Zustand (4. Wort = x2+68). Auswertung: Scratchpad `w/p9parse.py`. Ohne Mod, Benutzerdateien gesichert
    und zurückgespielt (save.bin-md5 geprüft). Der erste Versuch hing im Ladebildschirm (bekannter Zufallshänger).
  - Karte: Zoomen/Schwenken/Drehen sind Flankenmerker +893..+898 in `F_8927984` (je ein Zustand pro Wechsel),
    der Kartencursor meldet Element/kein Element (`F_932EE8C`), dazu Öffnen/Fortsetzen.
  - EventIndexStateFirer 10be69f9: Tabelle 0x994C8F0 vollständig dekodiert (26 Einträge, paarweise
    64-Bit-Konstanten in `F_8866488`); Signal 9 = Pause geöffnet, 13 = Pause geschlossen (Spieltest), die
    übrigen als `eventsignal.index_N`.
  - HUD-Slots 6e584d8a: Merker-Nachrichten (+300/+324/+360/+361), Neu-Kopieren (`0891f863`) und zwei im Test
    beobachtete Zustände (Pause auf / Spiel fortgesetzt). FrontEnd-Treiber 8f472283: Prüfpfad `dd5f8958`.
- **Nachrichten, Runde 33** (statisch, 41 Hashes – HintSystem 91666769):
  - Die Zustands-Hashes des HintSystems stehen in der Tabelle 0x9AAF2F4..0x9AAF3E4 (gefüllt von `F_9346940`);
    gefeuert werden sie per `RD32(0x9AAF000 + Offset)` aus `F_9342E94`, `F_93451B0` (Tick), `F_8B3A188`
    (Auftrags-Tick), `F_8B25ACC`, `F_8D24254`, `F_9344B9C`, `F_9344E20`, `F_9344FDC`.
  - Das Objekt hat einen „Auftrag“ (+552 Objekt, +560 Zustand 0..3) mit 4-KB-Prüfpuffer, einen Ticker +72 mit
    Sperr-Merkern (+476, +508, Timer +160, +564 erzwingt) und Abfragen gegen das Verzeichnis (Kontext +0x81C20).
  - Offen im HintSystem: Nachrichten `6e739696`, `846cc8a1`, `c9f5df2a`, `cbd764cf`, `37b7b97a`, `ba1151c1`,
    `8ce88b13`; Zustände `0deee6b7`, `a0c4e9f0`, `bc570679`, `d36a7ad6`.
  - Nächster Block: MapModelViewer 4a284a1d (26 Zustände in 0x9AA43DC..0x9AA446C, gefüllt von `F_9333DA0`, Leser
    `F_875A2C4` = große Zustandsmaschine) und die HUD-Slotanzeige (38 Hashes, `F_9338B10`). Für beide ist statisch
    nur der Ort klar; die Bedeutung braucht vermutlich einen Spieltest mit `SWR_DBGHOOK` auf `F_80C9DB0`.
- **Nachrichten, Runde 32** (statisch, 10 Hashes, davon 9 im ROOM):
  - Spielvariablen-Abfrage f34edd1f: `7ded1761` = Ganzzahl addieren (begrenzt 0..Maximum); Ausgänge `69f8933f` /
    `c9629039` (Wert gestiegen / gefallen), `4c3b4729` (Maximum erreicht), `b636739d` / `69f73d90` (Wert 0 / ≠ 0).
    Die vier Pool-Hashes stehen bei 0x93C47C0 / 0x93C4570 / 0x93C4D58 / 0x93C4E8C.
  - SystemStateWatcher: `b4a493f1` prüft das Start-Byte 0x98300D4, `7a6cc0a7` = Byte ist 0.
  - HudViewTransform: `62e799f9` = Mitführen an/aus. TimelinePlayer: `76b9a40b` = Zeitmarke überschritten.
  - Offen: `6d13a268` (TimelinePlayer, Sprungtabelle 0x93D84DF statisch nicht aufgelöst), `93898bc1` (HudPart2
    e1c825c9, sehr langer Pfad `F_86EE970`), `617fb0f0` / `9b73096f`.
- **Nachrichten, Runde 31** (statisch, 21 Hashes):
  - HudCounter d81587e0 (`F_88238AC`): `fd506519` ausblenden, `b25f1616` Wert zeigen, `c53cb3ec` Wert zeigen und
    Timer neu starten.
  - TextWidget 38acaaf1: `2507b9f2` = Maximum der Layout-Tabelle melden, `0e1417b2` = Eintragsanzahl melden;
    Ausgänge `3cafd22c` (Anzahl) und `f3f539ae` (Abfrageergebnis an alle Verbindungen).
  - Abspann CreditsRoll 56232716: `6488e384` Start, `e793e59c` Stopp, `c0de7f66` Ende (SendState in `F_81906B4`).
  - HudGauge d77770f1 = Leerlauf-Timer: `36fed1a1` an/aus, `88698c5d` Schwelle erreicht, `fad9c6bc` zurückgesetzt.
  - Einzeln: `be7aabbc` FsmSettingTable neu aufbauen, `b08f1d06` / `9f9c508f` TextureSwitcher Index nachladen / stoppen,
    `131fb642` ModelViewer-Index aus Float, `aefa9328` ParamTarget-Parameter setzen, `106f4c2a` / `6cc14693`
    AudioEqEffect anwenden / lösen, `def8932e` verknüpften SubtitleController stoppen.
  - Achtung: Die Spalte „MSG to“ in `out/msg_table.txt` nennt teils falsche Empfängertypen (z. B. d855b36e statt
    d81587e0, d813a35a statt d77770f1). Die Empfänger habe ich deshalb direkt aus dem ROOM gelesen (`room.Room.conns`).
  - Offen: `617fb0f0` / `9b73096f` (an 57ab06b5, Untertitel-Wiedergabe über `F_8753948`).
- **Nachrichten, Runde 30** (statisch, 3 Hashes):
  - ParamTargetObject `823e1cb2` = REF-lose Operation +64.
  - IntCounter `787f7b2b` = +1, danach die Ausgänge von `F_840C1D4`, aber nur, wenn sich der Wert geändert hat (am
    Maximum mit Begrenzung nicht); `93c513fb` = ebenso mit −1.
  - Spielvariablen-Abfrage `44f659bf` = Ganzzahl setzen über `F_8376D38` (Register-Suche, Begrenzung).
  - Offen: Tabellen-Zustände der HUD-Slotanzeige, siehe `known/msgs_nosender_s2.md`, Abschnitt „Runde 30“.
- **Nachrichten, Runde 29** (statisch, 7 Hashes):
  - GameStateCommandSender 70292d3d: `0493b53b` = Kommando 13, `151ee9dc` = Kommando 12.
  - GraphicsSettings `26737adc`: globalen Einstellungswert setzen (derselbe Pfad wie `b93b4500`).
  - ModelViewer `142aa3d5`: vier Float-Parameter, danach Code 6.
  - SubtitleSequencer `625a8a2c`: Untertiteltext ausblenden (ICTV).
  - FrontEndEnum 5cb0de9c: `a0bbdb1b` / `dc5e199f` bauen die Listen neu auf, danach Szenen-Manager-Aufruf bzw.
    `F_8669CCC`.
- **Nachrichten, Runde 28** (statisch, 12 Hashes):
  - ImageToggle `de2e737e`: angewandt, wenn Manager-Byte +341 gesetzt ist (`F_86A0754`).
  - EventSource 3e9f6170 `8976c2b5`: REF-gefiltertes Ereignis (`F_8C31A18`).
  - Spielvariable setzen `9f1de021` (`F_8376818` → `F_82851E8`).
  - HudEnum `753c3853` = Wert aus.
  - FloatValue `99a2a3c4` = aktueller Wert.
  - HintSystem `15b4b29f` = alle Eintrags-Flags melden.
  - `F_8931C44`: `93302c95` / `fae5410c` (A an/aus) und `30f7bd70` / `7af884ff` (B an/aus).
  - RoomRef `c31cb7c5` = Aktivieren (Arbeit über Kontext +0x6F0260; Laden eines ROOM vermutet, nicht bewiesen).
- **Nachrichten, Runde 27** (statisch, 10 Hashes):
  - ListController `b93294e5`: Fokus wiederherstellen (sonst erstes normales MenuItem fokussieren).
  - OptionSetting `e98943ee`: Einstellung auf den Vorgabewert setzen (`F_88CF448`).
  - LayoutList `0fa0fcf6`: gemerkten Ausgang `a5e1e779` einmal feuern (+390).
  - HintSystem → Eingabe-/Ereignis-Manager: `73f0b177` setzt +360 = 0; `4d3ee1d6` / `7f466964` / `b7387b2b`
    setzen +1272 = 3 / 4 / 5.
  - DistanceThresholdTrigger `f2959b3e`: Schwelle überschritten.
  - SoundPlayer `4c8bee99`: gestartet.
  - RefStateBroadcaster `753f0964`: Zustand `a106ec64` an alle Verbindungen mit gleicher REF.
- **Nachrichten, Runde 26** (statisch, 12 Hashes):
  - IntCounter a7db53c1:
    - `c38afbc1` = Wert auf Maximum (+84).
    - `949880c3` = neuer Wert als Ganzzahl-Nutzlast an passende Verbindungen (`F_840C1D4`).
  - ModelViewer 4a284a1d:
    - `c6704910` = Bool nach +29466.
    - Beim Abschalten feuern je gesetztem Teil-Merker +29473..+29476 die Ausgänge `a914da19` / `ffef18a6` /
      `6fcf19fa` / `87c7091b` (`F_8884068`, Tabelle 0x9AA2444..).
  - AnimationPlayer `28585b3b`: Float-Wert nach +192 (in den Grenzen +196/+200), danach Ausgabe (`F_80D4A94`).
  - HintSystem `03924ef1`: REF im Verzeichnis suchen, Eintrag in this+41512 auf Zustand 3.
  - UserAccountSelector `bb7b16d4`: Ereignis Art 7.
  - Spielvariablen-Abfrage `362868ee`: wie gamevar.query, aber mit der REF aus der Nutzlast.
- **Runde 25 – Spieltest der Text-Parameter `63be4bd6` / `a594fe2e` (2026-12-02):**
  - Datenlage:
    - Im Pausen-ROOM trägt kein Text mit RevealEnable (`32f1e5a1`) eine dieser Props. `63be4bd6` (60) und
      `a594fe2e` (33/40/44) sitzen nur auf mehrzeiligen Beschreibungs- und Popup-Texten ohne Einblendung.
    - `6b22410b` steht auf keinem Reveal-Text.
    - Im HUD-ROOM gibt es Reveal-Texte mit `63be4bd6` (2 / 15 / 30) bzw. `a594fe2e` (22) nur an situativen Stellen
      (Sprecherzeile, Sammel-Zähler, Testtrack).
    - Die Reveal-Deutung wird von den Daten also nicht gestützt.
  - Probe im Einstellungsmenü (`rt/run8.sh`): zweimal R → Settings, X → Popup „Restore Defaults“ (C3317/C3319),
    B; danach Gameplay → QUIT GAME → Popup QuitConfirm (C3571/C3573), B. Bilder 300 ms / 1 s / 3 s nach dem Öffnen.
  - Varianten:
    - C = `63be4bd6` × 0,1 (6), `a594fe2e` × 10.
    - D = `63be4bd6` × 10 (600), `a594fe2e` = 0.
    - Byte-Patch, gleiche Größe, mods-Overlay.
  - Ergebnis: Beide Popups sind in C und D pixelgleich zur Basis, auch im Öffnungsbild (300 ms). Die Texte blenden
    nicht ein. Wenn die Parameter überhaupt wirken, dann nur unter Bedingungen, die diese Popups nicht erfüllen
    (z. B. Reveal aktiv oder ein Text, der seinen Kasten überfüllt).
  - Navigation: Im Kartentab heißt R „Rotate“, trotzdem wechselt R den Tab (Karte → Settings nach zwei R).
    Einzelne Läufe hingen zufällig (Basis und einmal C; Spielthread steht, „last RequestUpdate > 90 s“) und
    wurden wiederholt.
- **Nachrichten, Runde 23** (statisch):
  - d745dc42 `da98ac69` / `cfcc5c30`: Ablaufschritte über this+136 (1/4 → Ereignis 8/10 → 2; 5/3 → 9/11 → 6).
  - FsmDriver `230dfd9e`: Listeneintrag Nr. N (this+216, Anzahl +212) → `F_8931ABC`.
  - HUD-Slotanzeige 6e584d8a (`F_93348EC`):
    - `c76a36bc` / `98698b4b` = Bit i von Spielerzustand +8444 gesetzt / gelöscht.
    - `80a6162e` / `09f6285e` = Anzahl +368 eines 25d40ac3-Objekts über / nicht über dem aktuellen Wert.
    - Tabelle 0x9AA6188.., adressiert als Basis + Versatz.
  - LoopTimer `db32b8c6`: Laufzeitende erreicht (`F_82525F0`).
  - Text-Props `2f16578c` / `63be4bd6`:
    - Der Layout-Block L bekommt das Flagwort +760 in `F_8EB02D8` nach L+248 (und +764 nach L+252);
      `F_86A7884` kopiert L.
    - Wo Bit 10 danach im Proxy liegt, bleibt offen. Ein Test von Bit 10 auf ein Wort aus +312/+256/+760 ist im
      ganzen Code nicht zu finden.
    - Beide Props sitzen nur auf schwer erreichbaren Texten: `2f16578c` auf Scan-„Nächste Seite“, „Speichern…“
      und Freischalt-Meldungen, `63be4bd6` (60) nur auf mehrzeiligen Beschreibungen in Popups.
  - WorldEntry-Zustände `af863bc3` / `f0f3d0fc` / `0a78d4f6`: Sie liegen im Hash-Pool (0x93C4F60 / 0x93C48DC /
    0x93C4C68); ein Leser über diese Offsets wurde noch nicht gefunden. (Gelöst in Runde 58.)
- **Runde 22 – Prop-Probe AnimationPlayer (Spieltest 2026-12-02, Pausenmenü):**
  - Varianten, gebaut über Byte-Patch des ROOM `87d3f1d9…` und `pak.py replace` im mods-Overlay:
    A = `e4c9cd3e` überall 0 (19 SDEN-Stellen, 244 Komponenten), B = `cb494abc` überall 0 (17 Stellen, 298
    Komponenten), dazu ein Basislauf.
  - Ablauf: Bilder 150 / 500 / 3000 ms nach MINUS, nach R (Tabwechsel), nach A, nach DOWN und beim Schließen.
  - Pixelvergleich gegen die Basis: keine sichtbare Änderung. Die Unterschiede in den Übergangsbildern (o2, r1) sind
    bei A und B gleich groß und kommen vom Aufnahmezeitpunkt mitten in der Animation; alle Endzustände sind gleich.
    Die beiden Optionen wirken also im Pausenmenü nicht sichtbar → weiter offen.
  - Hinweis für Bootfolgen: Mit dem aktuellen Spielstand erscheint nach dem Titel „Select Save Type“ (Station /
    Autosave); es braucht ein zusätzliches A (`rt/run6.sh`).
  - Statisch zu `2f16578c` (Bit 10): `F_815C388` liest Bit 10 von Q+84 und gibt es als 5. Argument an `F_815CA70`.
    Dort erzeugt es den Stil-Datensatz 81 mit 0.0, wie die Datensätze 78–80, deren Abnehmer nicht bekannt ist. Ob
    Q+84 das Text-Flagwort +760 enthält, ist nicht belegt.
- **Nachrichten, Runde 21** (statisch):
  - Text `e9baeba5`: animierte Einblendung eines neuen Texts (bis zu 64 Abschnitte, optional zufällige Reihenfolge,
    `F_8693994`).
  - HudEnum `918c6cc7` (`F_935034C`): `987419de` Wert vorhanden, `4cc52523` / `d66fc8a8` Wert = 1.0 an/aus. Die
    Tabelle 0x9AB872C wird als `Basis + Versatz` adressiert, nicht direkt gelesen.
  - cd7e19fe `8d7a24f7`: Ausgang für REF-Platz +40 von vier Plätzen (`F_8EF1544`, Aufrufer unbekannt).
- **Text-Props, Runde 20** (statisch, Leser gefunden):
  - `F_815D1A0` wird aus dem Text-Proxy-Builder `F_815C388` mit x1 = Q+56 aufgerufen. Darum liest sie das Flagwort
    Q+312 als `[x1+256]` und das Maskenbyte Q+316 als `[x1+260]`. Die Suche der Typen-Session (direkt nach Q+312) hat
    sie deshalb nicht gefunden.
  - `c83ca1a8` (Bit 19) wählt den Blendmodus 6 statt 2 bzw. 9 (Bit 20). Die Tabellen 0x93C8B50 / 0x93C8C40 sind
    Blend-Deskriptoren (Nr, Op, Quelle, Ziel): 2 = SrcAlpha/1−SrcAlpha, 6 = SrcAlpha/One (additiv),
    9 = DstColor/Zero (multiplikativ) → `Text.AdditiveBlend`.
  - `89f3caeb` (Bits 16–17) wählt den Stencil-Zustand aus der Tabelle 0x93C8B14 (20 Byte):
    - Bit 16 → Eintrag 2 = Maske testen.
    - Bit 15 (andere Quelle) → Eintrag 1 = Maske schreiben, hat Vorrang.
    - Bit 17 setzt das Mesh-Flag +656 / +1304.
    - Eingetragen als `Text.StencilMaskMode`.
  - `fb3b00ef`: Das Byte 1 << Wert (Q+316) wird als Stencil-Referenz, Lese- und Schreibmaske in beide Meshes kopiert
    → `Text.StencilMaskBit`.
  - Dass im Pausenmenü keine sichtbare Änderung kam (Proben 1/2), passt dazu: Ohne einen Masken-Schreiber mit
    demselben Bit ändert der Test nichts.
- **Nachrichten, Runde 19** (statisch):
  - SaveSlotInfo `29b7e32a`: `4d46179c` / `f98cbff0` tragen die Schlüssel der Liste `e239573d` in die sortierte
    Schlüsselmenge der Szene ein bzw. wieder aus.
  - HudList `1fb9af22`: `b7de77d7` wendet Eintrag Nr. N an (`F_85D91D8`).
  - HintSystem `91666769`: `ebb799b8` meldet je Eintrag des globalen Verzeichnisses ein Bool (`F_92044FC`).
  - Sackgassen (`d0496c77` / `0cd8551f`, `d36a7ad6` u. a.): `known/msgs_nosender_s2.md`, Abschnitt „Runde 19“.
- **Nachrichten, Runde 18** (statisch, Kompass):
  - ParamTargetObject `f78649c8` (HandleMessage `F_852C0D8`): Die Zustands-REF-Nachrichten `837b0826` / `0f3bdf84` /
    `4699052c` / `aa066026` rufen auf dem Steuerobjekt `[this+1136]`→+24 die Methoden +112 / +120 / +128 / +136 auf.
    Ist die REF schon der aktuelle Zustand (+56), läuft stattdessen die REF-lose Variante +64 / +72 / +80 / +88
    (Nachrichten `823e1cb2` / `7e92dd74` / `4a2a1d46` / `c416ce84`).
  - EnumRegistryTrigger `cfc535bc`: `29e1818d` = Auslöser (Binärsuche in der globalen Tabelle, Ausgang `123eeec3`).
  - Sackgassen mit Beleg: `known/msgs_nosender_s2.md`, Abschnitt „Runde 18“.
- **Nachrichten, Runde 17** (Laufzeit-Lauf 5 und statisch, 24 Hashes):
  - Lauf 5 (Hooks auf `F_852C0D8`, `F_8B5048C`, `F_8615DBC`, `F_8310800`, `F_8820468`; HUD mit 16 Raketenschüssen,
    Pausenmenü mit 7 Tab-Folgen):
    - `c906dc9b` kam 10× an ImageWidgets an, Absender-Zustände `a12a38a8` (BoolSwitch wahr) und `b4a0c8c1` (Relay).
      Statisch: `F_8820D64` → `F_8820DD0` wechselt im Unterobjekt `26be03fa` (+328) auf Bild Nr. N der Liste
      (+232, 56-Byte-Einträge, Anzahl +224, aktuell +240) → `image.select_index`.
    - `9a06ae6f` (Absender-Zustand, 2× bei 47,9 s) = einmaliger Ausgang des SettingsRefresher `7f6d1cba` beim
      Aktivwerden (vtable 0x97DFAC8 Slot 7 `F_8C46EEC`).
    - Die Kompass-Nachrichten `837b0826` / `4699052c` / `aa066026` / `0f3bdf84` und `67978293`, `29e1818d`,
      `8d7a24f7` kamen wieder nicht; `F_852C0D8` und `F_8B5048C` wurden nie aufgerufen.
  - Statisch:
    - WorldEntry `12d5f41f` (Index nach +88).
    - FsmDriver `b93b4500`: setzt den globalen Einstellungswert Kontext +0x7F608 (der Wert, den
      settings.report_current vergleicht).
    - HintSystem `91666769`: `1f84d966` (Eintrag wählen, `F_9345AB0`), `51fc6c90` (Bereich +500/+504 für eine
      Fortschrittsanzeige), `bc74c1bd` (Feld +360 des Managers Kontext +0x7F5D0 = 1/2).
    - ModelViewer `c172ead0`: Code (Nutzlast + 19) und drei Floats je Modell-REF in das Verzeichnis Kontext +0x81C20.
    - SettingPair `3de68af9` (zwei Plätze +92/+96):
      - Ausgänge: `0d87844e` leer, `f6499216` einer belegt, `5a24f5e0` beide belegt, `6a1be9ab` zurückgesetzt.
      - Eingänge: `413bb8f7` leeren, `543ff7bc` zurücksetzen, `e9c20053` Index setzen.
      - Die drei Belegungs-Zustände stehen im Hash-Pool 0x93C4000 (+1744 / +2256 / +2976).
    - SystemStateWatcher `ea6d58e8`: `b06cf56e` / `b3e74c5a` = Einstellungs-Byte `*(0x987AD58)+8` ist 1 / 0
      (`F_88E1094`, Hash-Pool +3916 / +3320).
    - MapFloor `767b194c`:
      - `41ab9d6d` = REF-Abfrage → `a160a837`.
      - `73e01516` = Abfrage über die zweite Kartentabelle (+40) → `dc31cf35` (Tabelle 0x9ABA424, `F_8B07100`).
    - EdgeIndicator `54ea9e34`: Byte +172 → `c2ac36e7` / `702e4a23`, Byte +173 → `6680662d` / `84f8143d` (an / aus),
      Tabelle 0x9AA7FD0..FDC.
- **Nachrichten, Runde 16:**
  - Spielvariablen-Abfrage `f34edd1f`:
    - `691e9503` = Abfrage; die Antwort ist `34deeb44` (Ganzzahl-Nutzlast).
    - `bbca57d0` = eigene Variable geändert (virtuell aufgerufen, `F_84BEBCC`).
  - MapFloor `767b194c`: `a160a837` feuert für die Verbindungen mit passender REF und passendem Zustandsbyte (Anfrage
    `da33f730`).
  - Korrektur: Die Randanzeiger-Tabelle liegt bei 0x9AA7FE4 (Quelle 0x9AA7FAC), nicht bei 0x9AA5FE4.
- **Nachrichten, Runde 15:**
  - TextureSwitcher: `7ac922ba` startet (nur beim ersten Mal), `29b1aa7f` meldet einen Indexwechsel.
  - CurveValueEmitter: `f7bbac81` ist der Kurvenwert. FsmDriver: `0f6755e7` ist ein Befehl (Nutzlast 1/2/3, sonst
    +200).
  - Spielvariablen-Abfrage `f34edd1f`:
    - `47da33e5` feuert an Verbindungen, deren SDEC gleich dem Wert ist.
    - `2ad69fbc`: das Maximum der eigenen Variablen hat sich geändert.
- **Nachrichten, Runde 14:**
  - OptionSetting `a190eaa2`: `e2c3b1ae` fragt eine Ganzzahl-Einstellung ab (Manager +0x81C08), `0c7c46be` liefert sie.
  - EnumSelector: `936fec05` meldet den Index erneut, und zwar über `def807b8`.
  - Systemzustands-Beobachter `ea6d58e8` (`F_87C5D68`): Auf `5d6af221` folgt `1eed566a`.
    - Der Code vergleicht *G mit sich selbst, deshalb ist das immer `1eed566a`; der Gegenausgang `4928240a` ist
      statisch nicht erreichbar.
    - Danach werden Modus-Ausgänge nach +132 gefeuert.
  - `2ba2f9db` (`ffc315e1`): Einträge anwenden; dieselbe Funktion `F_89D0D1C` wie beim LabelSelector.
- **Nachrichten, Runde 13:**
  - LayoutList `2c4f2d31` (`F_84480B8`):
    - Markierung +389: `40c2a001` setzt sie, `562fa036` löscht sie; die Ausgänge `16b0ebf3` / `b67a74a2` melden den
      Wechsel.
    - `2f831c10`: Layout mit Zielverschiebung 0.
    - `770837be`: Verschiebung setzen (Basis-Modus, Betrag, Begrenzung).
  - Animations-Player: `46767619` = anim.stop. AudioMix `62913993`: `b0e30fd5` anwenden, `664b24b8` freigeben.
  - WorldEntry: `5373cfac` folgt auf jeden Zustands-Ausgang.
- **Nachrichten, Runde 12:**
  - AreaCompletionCounter `95be0480`: Drei Anfragen werden je mit einem Ausgang beantwortet, der den Wert als Nutzlast
    trägt.
    - `37d9fdc6` → `29101efc`: Zählung über die Raumliste.
    - `d6abb216` → `41b89c36`: Manager +0x81C20.
    - `554325e6` → `c617d475`: Double aus Kontext +0x7F600 an einen Timer.
  - LabelSelector `cfc535bc`: `e9829721` setzt Sperr-Flag +60 nach dem Variablentest, danach `4477a1bd` mit der
    Beschriftung.
  - Zurückgestellt:
    - `6e584d8a` (`f71b2712`/`f9755de1`/`6605065f`/`22b6c2b8`): Statische Tabelle bei 0x9AA6190…, gelesen nur in der
      4500-Zeilen-Funktion `F_93348EC` (Manager +0x7F5D0, Felder +8448/+8452).
    - HintSystem `91666769`.
- **Nachrichten, Runde 11:**
  - SubtitleController: `cde345e5` (Start aus dem Leerlauf), `f863acf0` (Stopp während einer Zeile), `88111a67`
    (geschlossen); Stopp-Pfad `F_85DA66C`.
  - MenuItemVariant `455285e2` = Verzögerungs-Warteschlange: `668fe46c` reiht ein, `9e57f42e` feuert bei Fälligkeit
    (`F_8C473F8`).
  - SettingsApplier `3c79664b`: Auf `62b7704c` feuert er `403acf2b` an die Verbindungen, deren REF gleich dem globalen
    Wert (Kontext +0x7F608) ist. In den Daten sind das Schwierigkeitsgrade.
  - Spielvariablen-Abfrage `f34edd1f`: Das globale Register liegt bei Kontext +0x7F5F0 (Schlüssel = REFs aus ENUM
    `4bff5691`, Float-Werte).
    - `ef485910` feuert an Verbindungen mit passendem SDEC `dc0cc904` {Variable, Wert}.
    - `8c090937` / `8e73aa6b`: das Maximum der Variablen (`F_84E113C`) ist > 0 bzw. nicht.
  - `d9d0fc07` (Weltnamen-Text `1c99566a`): fertiger Text an das TextWidget. `9b69196d` (Timer): Zeit setzen.
  - Zurückgestellt:
    - `8d7a24f7` (`cd7e19fe`): Zustandsvergleich über `F_81D5E90`, viele Zweige.
    - `c906dc9b` (ImageWidget, Unterobjekt-Typ `26be03fa`) und `e9baeba5` (Text, `F_8693994`).
    - Kompass `f78649c8`: Die Nutzlast-REF wird gegen verschachtelte Einträge in Prop `b609381f` abgeglichen
      (unbekannte Struct-Typen). Die Handler `F_852D2A8`/`F_852D690` arbeiten über virtuelle Aufrufe des Objekts +1136.
    - UserAccountSelector `2376de64`: Aufträge über `F_8247B50`/`F_8248348`.
    - ModelViewer `4a284a1d` (`05b2eec2`): Zustandstabelle ab 0x9AA440C, Leser noch nicht gesucht.
- **Nachrichten, Runde 10** (40 Hashes, alle mit Code-Fundstelle):
  - TabSwitchActions `6e91f2af` (HandleMessage `F_8AE8F24`):
    - `4226c7e6` (Fokus) wendet die verknüpfte Seite an.
    - `71f1ce27` (Aktivierung) prüft den Tabellenwert des aktuellen Eintrags (`F_8AE9628`) und feuert danach `1df9dec1` (= 1.0) bzw. `1692b6b7`.
    - `297a7e47` (Update `F_89EF348`) meldet „Eintrag bereit“.
  - EnumSelector `5445f685`: `abfa7bb8` (Wechsel), `498dc190` (Index über SDEC), `439023c1` (Wert einfügen).
  - ListController: `bb7650a7` (Options-Flag +260 wird wahr), `a9ea91de` (alle Einträge auffrischen).
  - `d745dc42`: `414baf13`/`ac94ebcc`/`127b95f4` = Manager-Wert (+0x7F5D0 → +536) ist 0/1/3. Bedeutung des Werts offen.
  - HUD-Randanzeiger `54ea9e34`: 9 Zustände aus Tabelle 0x9AA7FE4 (`edgeindicator.state0..8`). Der Index stammt aus
    `F_933937C` (Bildschirmlage gegen ±1 → 3×3-Raster, Modus aus Daten +8).
  - MoviePlayer `bff963d2` (`F_901ED38`): 8 Eingänge (Laden/Start, Stopp, Beenden, Abfragen, zwei Parameter, Dienst).
    Die Ausgänge `movie.event_bitN` stammen aus `F_8482298` (Bits des Ereignis-Bytes von `F_84828A0`); die Bedeutung
    der einzelnen Bits ist offen.
  - IntCounter `a7db53c1` (`F_840BC44`): `c88d3067` +1, `fe64c574` −1 (mit Grenz-Ausgängen), `cdf104cd` −1 (ohne),
    `a23e0e53` = 0.
  - Noch offen, angefangen:
    - Kompass `f78649c8`: `837b0826`/`4699052c`/`aa066026` tragen jeweils eine Ziel-REF; die Funktionen
      `F_852D2A8`/`F_852D690`/`F_852D48C` sind noch nicht gelesen.
    - UserAccountSelector `2376de64`: `4d2a897d`/`d0496c77` stellen Aufträge über `F_8247B50`/`F_8248348` ein.
- **Nachrichten, Runde 9** (Details und Korrektur zu Runde 7: `known/msgs_nosender_s2.md`):
  - **FSMC-Format (Knoten):** `u32 Namenslänge, Name, GUID[16], u32 n, n × (u64 0, u32 Verweis = Index | Art << 24)`,
    danach `u32 Typ, u16 Anzahl, Props`. Typen: 0x9dad0200 Zustand, 0x06754815/0x4449046f/0x50fdde8d
    Übergangs-Auslöser (`OnAction`, `CompareFloat`, …), 0x5aa162c2 Aktion (`DoEvent`, `AssignFloat`, `Start`, …).
    Prop 0x234988cf = Ereignis-Hash. Verweis Art 1 = Eintritt in Zustand Nr. Index (Wurzel = 0), Art 3 = Übergang Nr.
    Index.
  - **Ausgänge der Zustandsmaschine `8832ea4d`** = `DoEvent`-Hashes ihres FSMC. 92 von 93 eingetragen als
    `fsm.out1..92` (Bedeutung je FSM verschieden, gemeinsamer ID-Pool, siehe Eintrag). `57c9732c` ist ein DoEvent ohne
    Verweis und wird nie ausgelöst.
  - **Maskierbare FSM-Eingänge** (`F_87856C8`): Ist die Sperre +376 gesetzt, nimmt die FSM den Eingang nur an, wenn sein
    Bit in der Maske +384..+386 gesetzt ist, löscht dann die Sperre und benachrichtigt +72 → `fsm.input_mask.bN`
    (11 Hashes, Bit 0–6, 9, 15, 20, 21).
  - `6562fd51` Tweak-Beobachter (`24f47757`): aktueller Optionsindex des Tweaks, gefiltert über SDEC 0ceae520.
  - `ea9f5b1a` TimelinePlayer: rückwärts unter 0 gelaufen und umgebrochen (Modus 5, Sprungtabelle 0x93D74DF).
  - ListController `07edf6b2` (`F_8265848`): Die Bits kommen aus `F_9030D8C`. Für die Navigationsarten 5–8 liefert sie
    `0x4222120A >> ((Art−5)·8)`, also Bit 1 + Bit 3/4/5/6 → `48cf96ed` / `800ca065` / `ab189d4a` / `b29ef952`. Vermutlich
    oben / unten / links / rechts: Diese Nachbarn trägt `F_85F2270` in die Records 5–8 ein. Bit 7
    (0x80) bedeutet „kein Ziel in dieser Richtung“ (`F_89AF004` = −1) → `98e433dd`.
  - `8bfaf509` SubtitleController (`F_85DAB04`): Zeile startet; Verbindungen werden über die SDEC-REF auf die Zeile
    gefiltert.
  - TabSwitchActions `6e91f2af` (`F_8AE91B4`): je Eintrag k gibt es drei Fälle.
    - `76480655`: Bit 0 von Arg. 4 = 0; in den Daten an anim.seek_end.
    - `3b7465fc`: Bit 0 = 1; an anim.seek_start.
    - `fc44894e`: Eintrag ohne Wert.
- **Nachrichten, Runde 8:** `out/const_index64.tsv` ist ein Konstantenindex, der auch 64-Bit-Registerkonstanten
  erfasst (unterer Teil `(u64)(N)`, gepackte Lanes).
  - Regler-Leiste `ad2098fa`: Die Zustände stehen in der Tabelle 0x9944410 (`F_818D4A0`, Guard-Init). Der Index
    (+192) wechselt je nach Geschwindigkeitsänderung Δ:

    | Index | Hash | Bedingung |
    |---|---|---|
    | 0 | `92030cde` | 0 ≤ Δ < 0,2 |
    | 1 | `1f1d632d` | Δ ≥ 0,2 |
    | 2 | `df4960bb` | Δ < 0 |
    | 3 | `d1f40a9b` | keine Eingabe |

  - Weltname-Eintrag `8b306e38`: Die Tabelle 0x9961540 liefert `bc03c1ce` / `21b56d45` / `5c3c32c0` / `9b8d3e51`
    für den Index 0–3 aus `F_8C49F7C`.
- **Nachrichten, Runde 7** (Liste ohne Sender: `known/msgs_nosender_s2.md`):
  - Zustandsmaschine `8832ea4d`: `F_87856C8` übersetzt 89 Eingangs-Hashes über eine Vergleichskette in
    Ereignisnummern und gibt sie an `F_8786884` weiter. 59 davon kommen in den ROOMs vor; alle Verbindungen zielen auf
    `8832ea4d`. Eingetragen als `fsm.eventN`.
  - Float-Regler `5f0fa37c`: `9ce9a81f` lässt ihn die Stellung (+64) mit `00670640` und den Wert der Einstellung mit `0f86f9ef`
    senden (`include/ui/SliderComponent.h`).
  - Text: `a09541ca` feuert bei jedem neu sichtbaren Zeichen der Schreibmaschinen-Einblendung.
  - TimelinePlayer: `5f0c999c` setzt die Zeit auf den Nutzlast-Float. `1412e5cd` und `3931dad2` (identischer
    Codepfad) setzen die Zeit auf den Startwert (Daten+152).
  - Animations-Player: `94e6c262` ist der Wert-Ausgang von `F_80D4CC4`; `efea363b` setzt die Zeit auf 0 und gibt
    den Wert aus.
  - Statische Initialisierer (z. B. `F_8F302C0`) legen Zustands-Hashes in Globals (0x98CB410 …) und rechnen dabei
    teils (`K − 1798`).
    - Eine Konstanten-Propagation über alle `code_*.c` (`cprop.py`: movz/movk, add/sub/xor) erzeugt die offenen
      Hashes nicht.
    - Ebenso wenig gepackte 64-Bit-Konstanten.
    - CRC32, FNV-1/1a, djb2 und sdbm über alle Strings der FSMC-Assets passen auf keinen Verbindungs-Hash.
  - Offen, mit Beleg in `known/msgs_nosender_s2.md`:
    - `f86ee5c1`, `df4960bb`, `92030cde`, `721277cb`, `6562fd51`
    - die 93 Ausgänge der Zustandsmaschine (939 Verwendungen)
  - Sendestellen bekannt, Bedeutung nicht gelesen: Fokusliste `07edf6b2` (`F_8265848`).
    - Die Ausgänge `48cf96ed`/`800ca065`/`ab189d4a`/`b29ef952`/`98e433dd` hängen an den Bits 3–7, die `F_8265AC0`
      je Zeile liefert.
- **Props, Runde 6:**
  - InputBinding: `0f299d96` ist die Liste der Bindungen (Anzahl Daten+48, Einträge ab +56 zu je 20 Byte,
    Elementfeld `f0fc4be4`).
    - `373fc271` prüft den Index in der Nutzlast gegen die Anzahl und gibt die Einträge an `F_874672C` weiter.
    - `b26a3961` (+109) sorgt dafür, dass `F_8BFAD84` den Namen `8b0d5160` (STRP-String) kopiert und „wahr“ meldet.
  - Text, Suche ohne Ergebnis:
    - `157ee10b`, `569604ad`, `23f4331d`, `b94fe2b2`, `a8ec2206`, `5a6dfc28`, `89f3caeb`, `32f1e5a1`, `b5ae8377` und
      `c83ca1a8`/`ee10ee67` liest keine Funktion über den Datenzeiger (Komponente+48). Gesucht wurde global in allen
      `code_*.c` mit Registerverfolgung (`gdreads.py`) und von der Text-vtable sowie Update/Neuaufbau bis Tiefe 3.
    - Die einzigen weiteren Zugriffe sind eine Feld-für-Feld-Kopie des ganzen Text-Datenobjekts (`F_89A1820`,
      Typbeschreibung 0x977C190, 716-Byte-Varianten) und fremde Typen mit gleichen Offsets.
    - Vermutlich sind die Props in dieser Version ungenutzt oder werden nur über eine solche Kopie gelesen.
  - Bedingung `4f8c21de` (Term+60): Der Deserializer setzt den Wert über die Tabelle 0x93DB4A0 um (8 Werte,
    `df08310f` = 0 … `355178ae` = 7). Es ist der Vergleichsoperator; beim Aktivieren kommt er in die Klausel an +24. An
    Klausel+60 steht dagegen die zweite Zähler-Kennung `e1b83550` (siehe `include/ui/ConditionComponent.h`).
- **Nachrichten-Ausgänge (Runde 5):**
  - ID-Router `7c9b685c`: `c6e50f54` legt die Nutzlast `2cef3d77` {REF-ID} in eine Warteschlange (`F_86558A8`).
    `F_8B3DBFC` feuert danach `cb3d0ab1` nur an die Verbindungen, deren SDEC `a62a133d` dieselbe ID trägt.
  - IntCounter `a7db53c1`: Nach jeder Änderung meldet `F_840C1D4`, in dieser Reihenfolge:
    - `c163beb5` (Wert = 0) oder `40e54906` (≠ 0)
    - `9ad068db` (Wert = Maximum +84) oder `1ecd690a` (darunter)
    - `3c8ee46a` an Verbindungen mit passendem SDEC-Wert, `379675da` an die übrigen
  - IntCounter, eingehend: `2bb7337f` erhöht um 1, `cea163d6` setzt das Maximum.
  - Layout-Liste: Die Verschiebung (+368) wird in `F_806DA8C` begrenzt. Dabei setzt die Liste einmalig ein Flag, und
    `F_8C4BB10` feuert im Update `36fe6a25` (unten auf 0) bzw. `043464c8` (anderes Ende, nur mit Flag +390).
    `3396c0db` baut das Layout neu wie `47321e8b`. `58d427e6` meldet ein ausstehendes `b67a74a2` (Flag +389)
    sofort und baut danach neu.
  - Animations-Player: `e8d4c0b3` setzt die Zeit auf den Nutzlast-Float.
  - Regler `ad2098fa` (`F_818D4A0`, Tabelle 0x93D7560): Die neue Position (+176) wird mit dem oberen Ende
    (Position +368 der verlinkten Liste) und mit 0 verglichen:

    | Hash | Ereignis |
    |---|---|
    | `9598fe15` | oberes Ende erreicht |
    | `a056db08` | oberes Ende verlassen |
    | `00853084` | 0 erreicht |
    | `d0467bc2` | 0 verlassen |

  - Ohne Konstante: `f86ee5c1` (`046fad23`), `df4960bb`/`92030cde` (Regler), `721277cb` (Zustandsmaschine) und
    `6562fd51` (`24f47757`) kommen weder im Code (auch nicht als Halbwort-Konstante) noch im Image oder in den SDEN
    vor. Vermutlich werden sie zur Laufzeit aus Namen gehasht (bei der Zustandsmaschine aus dem FSMC-Asset). Belegen
    lassen sie sich nur mit einem Laufzeit-Hook oder einem Spieltest.
  - `ea9f5b1a` (`cc8f9ff2`), `98e433dd` (`07edf6b2`), `8bfaf509` (`78add45f`) und `76480655` (`6e91f2af`): Die
    Fundstelle im Code ist bekannt, die Logik der unbekannten Typen ist nicht gelesen.
- **Offen geblieben und warum:**

  | Was | Warum offen |
  |---|---|
  | Text `63be4bd6` (+504), `a594fe2e` (+476), `6b22410b` (+508) | gehen als s0/s2/s5 an Layout+40/+64/+244; +244 wird in `F_8EA9288` mit einer Zeit verglichen (Lauftext?), nicht zu Ende verfolgt |
  | `fb3b00ef` | wird zum Flag-Byte `1 << Wert`; 0/1/2/5 ohne Wirkung |
  | `b94fe2b2` (+484), `23f4331d` (+480), `569604ad` (+448), `157ee10b` (+136, 3 Floats) | kein Leser in der Text-Klasse gefunden |
  | Text-u8 `89f3caeb` (+538), `5a6dfc28` (+536), `a8ec2206` (+534), `32f1e5a1` (+543), `213ed93c` (+546), `b5ae8377` (+557) | keine Sprachflags; kein Leser gefunden |
  | Visual `2b1317a0` | Struktur bekannt (REF + ENUM-Wert + Farbe), Verwendung nicht verfolgt |
  | NavigationList-Kurven `adb0bfa9`/`5ffef3fc` und u8-Flags | Offsets bekannt (oben), Leser nicht gefunden (Zugriff über weitere Zeiger) |
  | Sound `92823146` (+196), `c4d943b4` (+249) | gelesen in `F_83DC6FC` (Abspielparameter), Bedeutung nicht sicher |
  | InputBinding `0f299d96` | nur FrontEnd; u32 + REF, Handler `F_8746424` nicht verfolgt |
  | Nachrichten `cb3d0ab1` (`7c9b685c`), `f86ee5c1` (`046fad23`), `df4960bb`/`92030cde` (`ad2098fa`), `36fe6a25` (Liste), `9ad068db` (`a7db53c1`) | Ausgänge fremder Typen, Auslöser im Code noch nicht gelesen (Fundstellen in `out/const_index.tsv`) |
- **Spieltests:** `out/probe_requests.tsv`, zwei Läufe à 6 Zeilen; alle Props existieren in der genannten Komponente.
  - Die Video-Beschriftungen haben die feste Box bereits an (`7a206003` = 1, 1100 × 120) und den Zeichenabstand an
    (3,0).
  - Für den Zeilenabstand eignet sich die Beschreibungszeile C3135 (`b708e46d` = 1, `638e036e` = 10,0).
  - Der Varianten-Text C3400 ist aktiviert für die Sprachen 0/9/10/11 und +557; die Beschriftungen für 1–8.
- **Testvorschläge für die Hauptsession** (Pausenmenü-ROOM, Text-Komponente C3401 = GRAPHICS-MODE-Beschriftung oder
  eine andere sichtbare Zeile):

  | # | Änderung | Erwartung |
  |---|---|---|
  | 1 | `7a206003` = 1, `5464863b` = 2,0, `5afb3161` = 0,3 | Text in kleiner Box: abgeschnitten oder verkleinert |
  | 2 | `1b208d74` = 0 bei `4c7fd918` × 4 | kein gesperrter Text mehr; bestätigt den Schalter |
  | 3 | `b708e46d` = 1, `638e036e` = 20 an einem umbrochenen Text (mit Wrap-Test kombiniert) | größerer Zeilenabstand |
  | 4 | `fb3b00ef` = 0, 1, 2, 3 | Ausrichtung oder Stil ändert sich |
  | 5 | An einem Animations-Player einer Zeile (z. B. C8195, Hervorhebung von Subtitle Background) `d968bd8e` auf Rot | Hervorhebung beim Zurücksetzen rot |

  Alle Werte haben dieselbe Größe wie bisher (Regel 1).
- Stand `ui_progress.py` (Runde 4): Props 79,6 %, Nachrichten 94,3 %, gesamt 92,3 % (vorher 63,5 % / 93,1 % / 88,0 %). Offene Props bleiben mit `?` markiert.

### Neue Komponenten und Entitäten (`roomw.py`: `RoomEdit`, `clone`)
**Regeln aus den Daten** (beide ROOMs; ein `commit()` ohne Änderung reproduziert den Patch-ROOM bytegleich, das
Modell ist also vollständig):
- SDEN, COMP und IDTA sind **nach Typ gruppiert**, Gruppen in allen drei in derselben Reihenfolge: Typ-Hashes
  aufsteigend, danach Gruppen `0xd645278a` und Entitäten `0x749749f1`. COMP[i] = (Typ, SDEN-Index, i), IDTA[i] gehört
  zu COMP[i]. Neue Einträge kommen **ans Ende ihrer Typgruppe**; dahinter liegende Indizes verschieben sich, deshalb
  werden COMP, SDHR und die IDTA-Reihenfolge komplett neu geschrieben. Referenzen laufen über GUIDs, nicht über Indizes.
- **SDHR-Sortierschlüssel** = die GUID selbst, verglichen als vier Little-Endian-u32 (lexikografisch); es gibt keinen
  Hash. Danach folgen die SDEN-Indizes und die Komponentenindizes in Sortierreihenfolge. Den Leser im Code habe ich
  nicht gefunden (Chunk-IDs und der GUID-Vergleich sind nicht als Konstanten greifbar); dass er binär sucht, ist
  wegen der strikten Sortierung wahrscheinlich, aber unbelegt. Neue GUIDs werden deshalb immer einsortiert.
- **LHED +16 = Anzahl Entitäten** (Pause 7946, Patch 8890) – muss mit.
- SDEN-Daten sind nicht streng dedupliziert (598 doppelte Inhalte); gleiche Inhalte werden wiederverwendet.
- Verbindungs-IDs (letztes u32) sind eindeutig → Kopien bekommen neue, zufällige IDs.

**API:** `ed = RoomEdit(form)`; `ed.add_component(entity, sden_bytes, idta_bytes)` (neue GUID, SDEN wiederverwenden
oder neu, IDTA, COMP, GUID an die Komponentenliste der Entität); `ed.clone_entity(entity, new_parent)` (ganzer
Teilbaum über die PMOC-Kinder, alle GUIDs neu und in SDEN/IDTA ersetzt, Verbindungen nach außen bleiben, neue
Verbindungs-IDs, PMET der Kopie → neuer Elternteil, PMOC an dessen Gruppen-Komponente);
`ed.add_list_entry(list_comp, item_entity, slot, after)`; `ed.commit()` schreibt alles zurück.
Kommandozeile: `roomw.py clone <room> <out> <entity> <neuer Elternteil> [<Listen-Controller> <Platz>]`
(Indizes des **Eingangs**-ROOM; nach dem Schreiben verschieben sie sich).

**Beweis:** GraphicsMode-Zeile im Patch-ROOM geklont: Zeile E21169 (Gruppe) unter der Videoliste E21152,
13 Entitäten + 19 Komponenten (Label-Eintrag `0x3cfffc01`, 2 Texte, 4 Relays, Bilder, Zeilenlogik `0x10ea9ec8`).
- `out/mod/room_clone.bin` (`roomw.py clone … 21169 21152`): Klon = E21585 unter der Liste (jetzt E21171);
  Entitäten 8890 → 8903, SDEN +13 (nur die Entitäten, alle anderen wiederverwendet). `room.py` parst die Datei und
  zeigt den Klon; Struktur und alle internen Verbindungen sind gleich wie beim Original. Nach außen gehen dieselben
  4 Verbindungen (zum gemeinsamen GraphicsMode-Popup). Die eine eingehende Verbindung des Originals (Ausblenden durch
  die Plattform-Bedingung über ein Relay) hat der Klon nicht → er wird nicht ausgeblendet.
- `out/mod/room_clone_listed.bin` (`… 21169 21152 1518 8`): zusätzlich im Listen-Controller registriert.
- Geprüft in beiden: SDHR sortiert und konsistent, Gruppen intakt, LHED = Entitätenzahl, keine hängenden
  PMET/PMOC, alle GUIDs eindeutig, Roundtrip bytegleich. Im Spiel noch nicht getestet.

**Was die Menüliste braucht:** Der Listen-Controller des Video-Menüs (`0x07edf6b2`, im Original-Patch-ROOM C1518
@E15811) führt jeden Eintrag als Link `0x96ad759e` → Entität mit dem Menüeintrag (`0x3cfffc01`), Parameter
`0xfcd32049` = {`0x0dd3ca35`: i32 Zeilenplatz}. Plätze: Brightness 0 (ohne Parameter), GraphicsMode 1, HUDVisible 2,
ShowHelmet 3, VisorLag 4, ThirdPersonLag 5, Subtitles 6, SubtitleBackground 7; die Wert-Untereinträge haben −1.
Für den Klon fehlt dort genau ein Link (in `room_clone_listed.bin` mit Platz 8 eingefügt). Die Navigationsliste
`0x2c4f2d31` (Links `0x68517f6e`) enthält GraphicsMode auch im Original nicht, ist für den Klon also nicht nötig.
Der Klon zeigt denselben Text wie das Original; für einen eigenen Text ein neues Textobjekt oder einen eigenen
Schlüssel setzen (neue STRP-Strings gehen inzwischen, siehe clone7).

**Spieltest `room_clone_listed.bin`** (Hauptsession): Klon sichtbar und auswählbar, liegt aber auf Zeile 2 über
„Show Helmet“; DOWN von Brightness → Klon, danach Sackgasse. Ursache laut Daten:
- **Zeilenposition** = Transform der Zeilen-Gruppe (y-Raster 0,62: Brightness 2,51, GraphicsMode 1,89, HUDVisible
  1,27, ShowHelmet 0,65, VisorLag 0,03, ThirdPersonLag −0,59, Subtitles −1,21, SubtitleBackground −1,83). Die
  **Layout-Liste** `0x2c4f2d31` (im Original C2856 @E16042, Links `0x6e7f5168` auf die Menüeintrags-Entitäten) ordnet
  ShowHelmet, HUDVisible, VisorLag, ThirdPersonLag, Subtitles, SubtitleBackground neu an und lässt ausgeblendete aus.
  Brightness und GraphicsMode gehören **nicht** dazu und bleiben auf ihrem Transform. Die Bedingungs-Relays schicken
  ihr `0x40c30602` mit Nutzlast `0xf1e379b6` = 1,0 (GraphicsMode aus) bzw. 0,5 (an): Damit rückt die Liste in den
  Platz von GraphicsMode nach. Der Klon (Transform kopiert, nicht in der Layout-Liste) blieb deshalb auf y 1,89, wo jetzt
  ShowHelmet steht.
- **Navigation:** In den Daten gibt es keine Nachbar-Links und keine Verbindungen zwischen den Einträgen verschiedener
  Zeilen. Die Reihenfolge kommt aus dem Listen-Controller `0x07edf6b2` (C1518, Links `0x96ad759e` mit Zeilenplatz).
  Plätze sind offen nach oben: andere Controller nutzen bis 12; `0x321284a5` = 7 ist **nicht** der höchste Platz.
  Warum der Klon eine Sackgasse war, ist im Code nicht belegt. Wahrscheinlich bricht Platz/Layout-Inkonsistenz die
  Navigation: Klon auf Platz 8, räumlich aber auf Platz 2, und nicht in der Layout-Liste.

**`out/mod/room_clone2.bin`** (`mod_clone2.py`): Klon als eigene Zeile am Listenende:
1. Teilbaum E21169 unter E21152 kopiert (wie oben; jetzt auch neue IDs für Verbindungen der Entitäten selbst,
   `ACTV`/`ICTV`; vorher doppelt, korrigiert und `room_clone*.bin` neu erzeugt);
2. Zeilen-Gruppe der Kopie auf y = −2,45 (eine Zeile unter SubtitleBackground);
3. Listen-Controller C1518: Link `0x96ad759e` → Menüeintrag der Kopie, Platz 8, direkt hinter SubtitleBackground;
4. Layout-Liste C2856: Link `0x6e7f5168` → Menüeintrag der Kopie, als letzter Eintrag (neue eindeutige Link-ID;
   nur PMET/PMOC haben das konstante Ende `aab44413`);
5. beide Texte der Kopie zeigen den **vorhandenen** Schlüssel `Menu_OptionsVideo_GraphicsMode_Title`
   („GRAPHICS MODE“, gleiche 8-Byte-Referenz, STRP unverändert). Ein neuer eigener Schlüssel geht über STRP plus MSBT
   (siehe clone7; der STRP-Hänger war der sporadische Lade-Hänger des Ports).
Geprüft: Roundtrip bytegleich, SDHR sortiert/konsistent, Typgruppen, LHED, keine hängenden Links, alle 25438
Verbindungs-IDs eindeutig. Spieltest steht aus. Erwartung: Ohne Runtime-Patch steht der Klon direkt unter
SubtitleBackground (die Layout-Liste rückt ihn wie die anderen nach oben) und ist per UP/DOWN erreichbar. Klappt die
Navigation nicht, ist als Nächstes der Navigationscode von `0x07edf6b2` zu lesen (vtable über `nso.py`).

**Spieltest `room_clone2.bin`:** Navigation und Funktion stimmen (… → SubtitleBackground → Klon, A öffnet das echte
Popup), aber die Zeile wird **nicht gezeichnet** (weder Balken noch Text noch Hervorhebung).
- Es gibt keine externen `ACTV`/`ICTV` auf Zeilen: Die Flag-0-Teile einer Zeile (Texte, Balken) bekommen `ACTV` nur von
  ihrem Menüeintrag (Entität mit `0x3cfffc01`), der Klon hat dieselbe Kette.
- Die Layout-Liste C2856 kompaktiert nicht, sondern **verschiebt** alle ihre Zeilen um einen festen Betrag
  (`0x024c807f` = Kurve 0 → 0, 1,0 → 1,24; die Relays schicken 1,0 bzw. 0,5). Der Klon lag damit rechnerisch direkt
  unter SubtitleBackground.
- Verdacht: Controller-Wert `0x321284a5` = 7 ist das **Fenster der sichtbaren Plätze** (0–7). Platz 8 lässt sich
  fokussieren, wird aber nicht aktiviert/gezeichnet. Alle großen Listen-Controller haben 7, auch solche mit Plätzen
  bis 12 (dort wird vermutlich gescrollt). Im Code nicht belegt.

**`out/mod/room_clone3.bin`** (`mod_clone3.py`, sonst wie clone2): alle Plätze innerhalb 0–7. HUDVisible (immer
ausgeblendet) → 8, ShowHelmet … SubtitleBackground → 2 … 6, Klon → 7; Brightness 0 und GraphicsMode 1 bleiben.
Neu in `roomw.py`: `RoomEdit.set_list_slot`. Statisch geprüft (Roundtrip, SDHR, eindeutige IDs). Bleibt der Klon
unsichtbar, ist das Fenster-Hypothese widerlegt; dann als Nächstes Clipping/Scissor des Panels (Position) prüfen oder den
Aktivierungscode von `0x07edf6b2` lesen.

**Spieltest `room_clone3.bin`:** wie clone2 (fokussierbar, nicht gezeichnet) → Fenster-Hypothese widerlegt.
Der Klon in `room_clone_listed.bin` war dagegen sichtbar. Unterschiede clone_listed → clone2: (1) Zeilenposition
y −2,45 statt 1,89, (2) Layout-Listen-Link, (3) Textschlüssel, (4) Fokus-Link hinter SubtitleBackground statt hinter
GraphicsMode (Platz 8 schon in clone_listed), (5) neue IDs für die Verbindungen der Entitäten (die getestete
clone_listed hatte dort noch doppelte IDs). Je eine Variante mit genau einer Änderung (`mod_clone4.py`, Schalter):

| Datei | Änderung gegenüber clone_listed |
|---|---|
| `room_clone4_base.bin` | keine außer (5) – prüft die ID-Korrektur |
| `room_clone4a.bin` | (5) + Position y −2,45 |
| `room_clone4b.bin` | (5) + Layout-Listen-Link |
| `room_clone4c.bin` | (5) + Text `GraphicsMode_Title` |
| `room_clone4d.bin` | (5) + Fokus-Link hinter SubtitleBackground |

Alle statisch geprüft (Roundtrip, SDHR, eindeutige IDs). Vermutung: 4a (Position) ist die Ursache, z. B. weil
die Zeile außerhalb eines Clip-/Panelbereichs liegt; die Layout-Liste verschiebt den Klon dann offenbar nicht mit.

**Spieltest clone4** (Kontaktbogen `out/mod/ingame_clone4_sheet.png`): base sichtbar auf Platz 2, Navigation
funktioniert (die ID-Korrektur behebt die Sackgasse); 4a (nur Gruppe auf −2,45) ohne Wirkung; **4b (Layout-Link)
unsichtbar**; 4c eigener Text „GRAPHICS MODE“ funktioniert; 4d wie base.
Erklärung aus den Daten:
- **Entitäts-Positionen sind absolut.** Jedes Kind einer Zeile trägt selbst die y-Position der Zeile (GraphicsMode:
  alle Kinder 1,89, Text 1,59, Balken 1,89 …); die Gruppe zu verschieben bewegt nichts. Eine Kopie verschiebt man,
  indem man **alle** ihre Entitäten um dasselbe Δy versetzt.
- **Die Layout-Liste schiebt nach oben.** Sie verschiebt alle verlinkten Zeilen um ihren Kurvenwert (+1,24, wenn
  GraphicsMode und HUDVisible ausgeblendet sind). GraphicsMode gehört im Original nicht dazu, weil es über dem
  verschobenen Block liegt. Ein Klon auf 1,89 mit Layout-Link landet auf 3,13, also über Brightness außerhalb des Panels.
  Das ist auch die Ursache für clone2/clone3 (dort blieben die Kinder auf 1,89).

**`room_clone5a/b/c.bin`** (`mod_clone5.py <out> a|b|c`; alle mit Text `GraphicsMode_Title`, Fokus-Link Platz 8 hinter
SubtitleBackground und neuen IDs):
- **a:** alle 13 Entitäten um −4,34 (Zeilenraster: eine Zeile unter SubtitleBackground, −2,45) **plus Layout-Link**
  → erwartet direkt unter SubtitleBackground (−2,45 + 1,24 = −1,21), wie eine echte Zeile. Das ist der Kandidat.
- **b:** gleiche Verschiebung, ohne Layout-Link → bleibt auf −2,45, also zwei Zeilen Lücke; prüft die Verschiebung allein.
- **c:** um −3,10 auf −1,21, ohne Layout-Link → direkt unter SubtitleBackground, solange GraphicsMode ausgeblendet ist
  (auf einer Konsole mit sichtbarem GraphicsMode würde sie SubtitleBackground überlappen).
Statisch geprüft (Roundtrip, SDHR, eindeutige IDs, Positionen). Komponenten mit eigenen Positionsdaten (Kurven in
`0xb85d6790`/`0x2c4f2d31`) sind nicht angepasst; falls Hervorhebung oder Animation versetzt erscheinen, liegt es dort.

**Spieltest clone5 (Hauptsession, `out/mod/ingame_clone5_sheet.png`): 5a ✅, 5c ✅, 5b ✗, keine Abstürze.**
- 5a und 5c sehen gleich aus: „GRAPHICS MODE“ ist eine eigene 7. Zeile unter Subtitle Background, mit gleichem Stil und
  Abstand. Navigation stimmt: 2× unten → HUD1, 6× unten → GRAPHICS MODE, hervorgehoben, mit Beschreibung und „A Select“.
  Die nicht angepassten Kurven-Komponenten stören also nicht.
- 5b: Klon unsichtbar (6 Zeilen); 6× unten zeigt nur die Beschreibung, Fokus und Liste funktionieren also. Ursache:
  Ohne Layout-Link bleibt die Kopie auf −2,45. Die übrigen Zeilen sind durch die Layout-Liste um 1,24 hochgerückt,
  das ist zwei Zeilen unter Subtitle Background. 5c steht ohne Link auf −1,21 und ist sichtbar, also liegt −2,45
  außerhalb des sichtbaren Panelbereichs. Vermutlich ist es Clipping oder die Maske des Panels; die Grenze ist nicht
  aus den Daten bestimmt. Merksatz: Die **angezeigte** Position (gespeichertes y + Layout-Verschiebung) muss im Panel liegen.
- **Rezept = 5a.** Minimal ist 5c: eine Verbindung weniger, nur Δy. 5c stimmt aber nur, solange die Layout-Liste um
  1,24 schiebt, also GraphicsMode und HUDVisible ausgeblendet sind; bei 0,62 oder 0 überlappt die Zeile. 5a hängt an
  der Layout-Liste und rückt mit den anderen Zeilen mit: gespeichert steht die Zeile auf dem Rasterplatz unter dem
  letzten Listen-Eintrag, so als wäre nichts ausgeblendet.

#### Anleitung: eigene Zeile ins Video-Menü einfügen
1. ROOM holen (einmalig): `python -I pak.py get <romfs>\Patch\Z_198_NXPatch.pak.patch 87d3f1d9d735214790b8606cd8794bf8
   out\patch\ROOM_87d3f1d9d735214790b8606cd8794bf8.bin`.
2. In `mod_clone5.py` anpassen (oder eine Kopie davon):
   - `ROW` / `ITEM` / `TEXTS` = die Vorlagenzeile, ihr Menüeintrag und ihre Text-Komponenten (`room.py tree`/`entity`).
   - `LAST_ITEM` = der Menüeintrag, hinter dem der Fokus-Link eingefügt wird, Slot (`8`) = Position in der Fokus-Liste.
   - `key` = ein **vorhandener** STRP-Schlüssel oder ein neuer über `RoomEdit.add_strp` plus MSBT-Text (`msbt.py add`, siehe clone7).
   - `dy` = (y des letzten Listen-Eintrags − 0,62) − y der Vorlage, Zeilenabstand 0,62. Verschoben werden **alle**
     Entitäten der Kopie, nicht nur die Gruppe.
   - Den Layout-Link (`LAYOUT`, `0x6e7f5168`) behalten.
   `roomw.RoomEdit` erledigt den Rest: `clone_entity` (neue GUIDs/IDs, PMET/PMOC), `add_list_entry`, `set_prop`
   (nur gleiche Größe), `set_entity_pos`, `add_link`, `commit` (SDHR, LHED, COMP, Sortierung).
3. Bauen: `python -I mod_clone5.py out\mod\room_neu.bin a`, Kontrolle mit `python -I roomw.py roundtrip` bzw.
   `room.py` auf der Ausgabe.
4. In den Pak schreiben: `python -I pak.py replace <romfs>\Patch\Z_198_NXPatch.pak.patch
   87d3f1d9d735214790b8606cd8794bf8 out\mod\room_neu.bin out\mod\Z_198_NXPatch.pak.patch`. Der ROOM wächst, wird
   also angehängt; das ist für den ROOM erprobt.
5. Die Ausgabe nach `MetroidPrime4_data\mods\romfs\Patch\Z_198_NXPatch.pak.patch` kopieren (gleicher Pfad wie im
   romfs, siehe „Mod-Ordner“). Das romfs selbst bleibt unangetastet; `SWR_NO_MODS=1` schaltet zurück aufs Original.
Was die neue Zeile **tut**, regeln ihre Verbindungen (Schalter, Bedingungen; siehe SDEC/SDAP). Der Klon übernimmt
die der Vorlage, hier also dieselbe GraphicsMode-Aktion.

### Optionszeilen und Einstellungen (statisch; Patch-ROOM, Indizes des unveränderten ROOM)
**Toggle-Zeile Subtitle Background** (E21170, y −1,831):

| Teil | Bestand |
|---|---|
| Zeilengruppe E21172 | Menüeintrag E16005 (C3947 `3cfffc01`, Fokus-Slot 7), Texte E16010/E16015 (C3403/C3404) |
| Wertgruppe E21171 | Unterpunkt E15993 (C3946 `3cfffc01`, Listen-Link mit Slot **−1**); Schalter **E15992 = C747 (`05dd288e`)**, er hält den Zustand; Raute/Animation E15998–E16003 |

- **A / links / rechts** landet beim Unterpunkt. C3946 schickt bei `0x1bd14ac2` die Nachricht **`0xcb67ebc0` (umschalten)**
  an C747. Im Code (`F_83CD010`) heißt das: Zustand-Byte `this+56 ^= 1`, dann feuern die Ausgänge.
  `0x48f65003` / `0x9c2a6bbe` setzen auf falsch / wahr, `0xa76343e5` setzt aus dem Byte `payload+8`.
- **Wert speichern:** C747 feuert bei `0x2a88db57` (jetzt falsch) oder `0xa12a38a8` (jetzt wahr). Jeweils geht
  **`0xf54de4bc`** an **C7111 (Typ `0xa190eaa2`, E15806)**.
  - Payload SDAP[68]/[69] = `0x96a29021 {0xdf9791af: REF Einstellungs-ID 0xc8c2b0d9, 0x8e3c3b32: u8 Wert}`; fehlt der
    Wert, gilt 0.
  - Weitere Ausgänge gehen an die Raute (`7396f550` mit `c2add041`) und an C750.
  - Es ist **nicht** `0x3c79664b`. Für Untertitel gibt es keine eigene Komponente.
- **Rücklesen beim Öffnen:** C7111 feuert bei `0xd344495a` je eine Verbindung `0xa76343e5` an jeden Schalter.
  - Gefiltert wird über SDEC `0xa62a133d {0xa6a2321c: REF-ID}` (Treffer: `F_87B5650`).
  - Der Schalter übernimmt das Byte `payload+8`, setzt `this+57` und feuert seine Ausgänge. So stehen Raute und
    Zustand nach dem Öffnen richtig.
  - Diese Verbindungen liegen in C7111, nicht in der Zeile. Ein Klon wird deshalb **nicht** zurückgelesen und startet
    mit dem SDEN-Standard des Schalters (C747: `feb45495 = 1`, `ac3280d4 = 1`; welches Feld der Startwert ist, ist offen).
- **Ausgrauen:** Der Untertitel-Schalter C743 (E15954) schickt `d432447e` an die Relais E15990/E15991. Die senden
  `6054e76d` mit SDAP[38]/[37] an den Menüeintrag. Ein Klon hat diese Eingänge nicht.

**Einstellungs-IDs** (REF-IDs in C7111-Rücklese-Filtern):

| ID | Einstellung | Schalter / Regler |
|---|---|---|
| `0xf35d3fc7` | VisorLag | E15817 |
| `0x7c827bcb` | ShowHelmet | E15843 |
| `0xfc7949b3` | ThirdPersonLag | E15928 |
| `0x71dc7a5e` | Subtitles | E15954 |
| `0xc8c2b0d9` | SubtitleBackground | E15992 |
| `0x4f7906d2` | HUDVisible | E16018 |
| `0xeec97997` | Brightness | Regler |

Die Bool-REFs zeigen auf GUID `f53f8057…`, die Regler-REF auf `ec318757…`. Eine allgemeine „Options-ID“ ist genau
diese REF-ID, also die Eigenschaft `0xdf9791af` im Payload bzw. `0xa7c6d8df` am Regler. Im ROOM gibt es 44
Komponenten `a190eaa2`, 43 `5f0fa37c` und 6 `3c79664b`.

**Regler Brightness** (E21161; Regler E15882 = C4255, Typ `0x5f0fa37c`; Unterpunkt Slot −1):
- `0x0fd866b6` = 0,5 (Minimum), `0x88b2069a` = 1,5 (Maximum), `0xa7c6d8df` = REF `0xeec97997`, `0xbb85c786` = u8 1.
  Eine Eingabe ändert die Stellung um 1; das sind (Maximum − Minimum) / `0x7e36f95b` (höchste Stellung) der
  Einstellung. Die verlinkte Leiste E15887 (`ad2098fa`) zeigt die Stellung nur an.
- **Wert speichern:** Bei `0x0f86f9ef` geht `0xe1062648` an C7111. Der Payload SDAP[352] `0x266916ca` ist leer; den
  float setzt das Spiel zur Laufzeit ein. Die Einstellung wählt hier die Regler-Eigenschaft, nicht die Nachricht.
- **Rücklesen:** C7111 schickt bei `0x070e0edb` die Nachricht `0x34a6ab03` an den Regler, Filter SDEC REF `0xeec97997`.

**Code:**
- `0xa190eaa2` = allgemeine Options-/Einstellungs-Komponente.
  - vtable 0x97C9DF8: GetType `F_8F331E4`, **HandleMessage `F_88CD8BC`** im Slot bei 0x97C9E28.
  - Der Aufruf läuft über die vtable und ist daher per Dispatch-Hook abfangbar.
  - Dispatch über `*(u32*)(x2+64)`:

    | Nachricht | Handler |
    |---|---|
    | `f54de4bc` (Bool setzen) | `F_88CE390(mgr, payload+8, *(u8*)(payload+28))` |
    | `e1062648` (Regler) | `F_88CF48C` |
    | `36402928` | `F_88CE34C` |
    | `023feb45` | `F_88CF2A8` |
    | `f4d6c5f9` | `F_88CF3C4` |
    | `c64687f7` | `F_88CF404` |
    | `76deca5c` | `F_88CE4A4` |
    | `2f53f211` | `F_88CF77C` |
    | `d07fb935` | `F_88CEB94` |
    | `03bb588d` | `F_88CE8A4` |

  - Payload-Zeiger `*(u64*)(x2+72)`: +8 = REF, dort zuerst die u32-ID; ist sie `0x1344b4aa`, nimmt der Handler die
    REF der Komponente selbst. +28 = u8 Wert.
  - Unbekannte Hashes gehen ohne Wirkung an den Basis-Handler `F_8435D18`.
- `0x3c79664b` = Grafik (vtable-Slot 0x97C5FF0, `F_888DCB0`, z. B. `75905e1c` → `F_888DF00`). Unbekannte Hashes
  landen auch dort in `F_8435D18`.
- **Die 9 Hashes, die der Grafik-Handler beim Start und beim Öffnen von Menü und Video-Seite bekommt** (Spiel-Log der
  Hauptsession), sind **„Einstellung anwenden“-Nachrichten**, keine IDs.
  - Sender sind Einstellungs-Komponenten `a190eaa2`, die selbst eine Grafik-Komponente tragen:
    - C7087 am Wurzel-Entity E12778 → C3827;
    - C7112 im GraphicsMode-Popup E16055 → C3829.
  - Sie werden beim Rücklesen gefeuert: `0x070e0edb` für Float-Werte, `0xb70db311` für Bool/Enum. Jede Verbindung
    hat einen SDEC-Filter auf eine Einstellungs-REF:

    | Nachricht | Einstellungs-REF |
    |---|---|
    | `b047ab8f` | `42fad835` |
    | `564d31c9` | `aa399d45` |
    | `4cdc3038` | `9a9b8f7d` |
    | `fcee62e9` | `936c4727` |
    | `42b3c103` | `eec97997` (Brightness) |
    | `3d8281a3` | `15d320b4` |
    | `ce04d877` | `61e99e1f` |
    | `e5a7917a` | `7246ee82` |
    | `75905e1c` | `71c3cbe6` (GraphicsMode) |

  - Jeder dieser Hashes steht im ganzen Code nur in `F_888DCB0`. Dazu kommt `62b7704c` von Relais und Bedingungen.
  - Nachrichtenformat bestätigt: Hash `*(u32*)(x2+64)`, Payload-Zeiger `*(u64*)(x2+72)`, Wert bei `payload+8`.
    `fcee62e9`/`4cdc3038` lesen dort einen float (s0), `75905e1c` ein u32 (−1 = keiner). Die Bytes bei x2+56 und die
    Code-Adressen gehören zum Rest des (Stack-)Nachrichtenobjekts.
- **Toggles laufen nicht über die Grafik-Komponente.** Subtitle Background: C3946 → C747 (`cb67ebc0`) → C7111
  (`f54de4bc`) → **`F_88CD8BC`**. Das passt zum Spiel-Log, in dem `F_888DCB0` beim Umschalten nicht aufgerufen wird.
  An die Grafik-Komponente gehen nur Einstellungen, deren Rücklesen eine dieser „Anwenden“-Verbindungen auslöst.

**`room_clone6.bin` / `room_clone6_solo.bin`** (`mod_clone6.py <out> [solo]`):
- Kopie der Subtitle-Background-Zeile. Der kopierte Schalter schickt statt `0xf54de4bc` die Nachricht **`0x50525431`
  („PRT1“)** an C7111, mit unveränderten SDAP[68]/[69]. Der Hook liest den Wert also bei `payload+28`: 0 oder 1.
- Ihr Unterpunkt bekommt einen eigenen Listen-Link mit Slot −1, sonst erreichen A/links/rechts den Schalter nicht.
- Text: der vorhandene Schlüssel `Menu_OptionsControl_MouseEnabled`. „PORT TEST“ bräuchte einen neuen STRP-String
  plus MSBT-Text; das ist in clone7 umgesetzt.
- Varianten:
  - `room_clone6.bin` setzt auf clone5a auf: GRAPHICS MODE bekommt Slot 8, die Toggle-Zeile eine Zeile tiefer
    (gespeichert −3,071, angezeigt −1,83) mit Slot 9 und Layout-Link. Ob das Panel eine 8. Zeile zeigt, ist ungetestet.
  - `solo` legt nur die Toggle-Zeile auf den erprobten clone5a-Platz (gespeichert −2,451, Slot 8).
- Geprüft: Roundtrip gleich, keine doppelten Verbindungs-IDs, Listen-Links mit Slots 8/9 und Unterpunkt −1,
  Positionen um −1,24 bzw. −0,62 verschoben, genau 2 Verbindungen senden PRT1.
- Erwartung: Umschalten ändert die Raute und schickt PRT1. Ohne Hook passiert sonst nichts, die echte
  Untertitel-Hintergrund-Einstellung bleibt unberührt.
- Der Startzustand kommt aus dem Schalter-Standard. Rücklesen ginge über eine zusätzliche C7111-Verbindung
  `d344495a → a76343e5` an den Klon-Schalter, bei der die Runtime `payload+8` ersetzt. Das ist nicht gebaut.

**Spieltest `room_clone6_solo.bin` mit Runtime-Hook (2026-12-01, Hauptsession): ✅ eigene Zeile mit eigener Funktion.**
- Runtime (`runtime\kernel.c`, `portopt_install`/`hle_portopt`): Hook auf `F_88CD8BC` (Dispatch-Tabelle). Hash bei
  `x2+64` = `'PRT?'` → Wert `*(u8*)(*(u64*)(x2+72)+28)`; danach weiter an den echten Handler (der ignoriert ihn).
  `'PRT1'` schaltet zum Test die FPS-Begrenzung des Ports (nur im Speicher). `SWR_NO_PORTOPT=1` schaltet den Hook ab.
- Ergebnis: 7. Zeile „Enable Mouse Controls: (0)“ (Platzhaltertext) mit Raute, erreichbar, A schaltet um.
  Log `port option: PRT1 = 0` → 60 FPS, `PRT1 = 1` → ohne Begrenzung (509 FPS gemessen). Die echte
  Subtitle-Background-Einstellung bleibt unverändert. Kein Absturz. Bild: `out/mod/ingame_clone6_solo_sheet.png`.
- Offen: Startzustand (der Klon startet mit dem Schalter-Standard = an, statt mit dem Port-Wert), eigener
  Text/Beschreibung (MSBT), mehrere Port-Optionen (`PRT2` …).

#### Rücklesen im Code (statisch)
- **Auslöser beim Öffnen der Seite:** Relais E15812 (C5175) wird von der Menü-Zustandsmaschine C4352 bei `bf96760a`
  bzw. `78545d68` ausgelöst. Es schickt pro Einstellung an C7111:
  - `c64687f7` (Bool) bzw. `f4d6c5f9` (Float);
  - Payload SDAP `0x2cef3d77 {0x8db8dd43: REF Einstellungs-ID}`, z. B. SDAP[511] für `c8c2b0d9`.
- **Bool-Zweig in C7111:** `F_88CD8BC` → `F_88CF404(mgr, payload+8)`.
  - `F_88CE3F8(mgr+40, REF)` sucht die Einstellung. Bei einer unbekannten ID ist das Ergebnis null, und es passiert
    nichts. Eine eigene ID wie `PRT1` wird vom Spiel also **nie** zurückgelesen.
  - Sonst folgt `F_88CE390(mgr, REF, Wert)`, und die Komponenten bekommen `0x73debdf2` mit derselben REF.
- **`0x73debdf2` in C7111** (Zweig ab `L_88CDA70`):
  - Der Wert kommt aus der Einstellungstabelle (20-Byte-Einträge, sortiert nach ID); ohne Treffer ist er 0.
  - Das Spiel baut einen Payload vom Typ **`0x3346656e`** (vtable 0x97E4650, GetType `F_903B8F4`) mit dem
    Wert-Byte bei **`payload+8`**.
  - Danach durchläuft es alle Verbindungen mit Auslöser `0xd344495a`. Jede, deren SDEC-REF-ID gleich der REF-ID des
    Payloads ist, wird über `F_80EFEE0` gefeuert. Bei SDEC-ID `0x1344b4aa` vergleicht es stattdessen mit der
    eigenen REF der Komponente.
  - Ein zweiter Durchlauf feuert die Verbindungen mit Auslöser `0x467e5417`, deren SDEC-u8 gleich dem Wert ist.
- **Welcher Payload ankommt, regelt `F_80EFEE0`:**
  - Hat die Verbindung ein SDAP **vom selben Typ** wie der übergebene Payload, wird der übergebene gesendet. So ist es
    bei den echten Rücklese-Verbindungen, die SDAP[374] `3346656e` (leer) tragen.
  - Bei **anderem Typ** wird das SDAP der Verbindung gesendet. Das ist der Ansatzpunkt für die Markierung.
- **Nachricht beim Empfänger:**
  - +0 Sender-ID (Komponente+24), +4 Ziel-ID, +64 Hash, +68 Auslöser, +72 Payload-Zeiger.
  - Zugestellt wird über eine der beiden Funktionen 0x8ECFED0/0x8ECFF00, je nach Flag-Byte 3 der Verbindung (Bit 1).
    Das ist vermutlich sofort bzw. verzögert und nicht geprüft.
- **Verbindungsformat bestätigt:** `Nr` = laufende Nummer unter den Verbindungen mit demselben Auslöser. Die Rücklese-
  Verbindungen von C7111 haben SDEC[198…203] und SDAP[374]; room.py zeigt das SDAP nur bei `entity` mit `with`.

**`room_clone7.bin` / `room_clone7_one.bin`** (`mod_clone7.py <out> [one]`; neue roomw-Funktionen `add_sdx`,
`add_strp`, `conns`, `add_conn`, `set_conn_sdap`):
- Zeilen (je eine Kopie der Subtitle-Background-Zeile):

  | Option | Slot | gespeichertes y | Bemerkung |
  |---|---|---|---|
  | PRT1 | 8 | −2,451 | erprobter Platz |
  | PRT2 | 9 | −3,071 | 8. Zeile, nur in `room_clone7.bin`, ungetestet |

  `one` baut nur PRT1. Jede Zeile hat Listen-Links für Eintrag und Unterpunkt (−1) und einen Layout-Link.
- Umschalten: Der Schalter schickt `0x50525431` bzw. `0x50525432` an C7111, Wert bei `payload+28` wie bei clone6.
- Text: neue STRP-Schlüssel `Port_Option_FpsLimit` / `Port_Option_Test2` an beiden Text-Komponenten.
- Beschreibung: neue SDAP `0x4f0cd05e {0xa50f25c3: STRP Port_Option_…_Tooltip}` an der `9e91cd67`-Verbindung des
  Menüeintrags, statt SDAP[218].
- **Rücklesen (Variante b, aktueller Stand):** neue Verbindung an C7111.
  - Bei `0xd344495a` schickt sie die **Options-ID selbst als Nachricht** (`0x50525431` / `0x50525432`) an den
    Klon-Schalter.
  - Filter SDEC[203] (`c8c2b0d9` = Subtitle Background). Die Verbindung feuert also genau dann, wenn der echte
    Subtitle-Background-Schalter zurückgelesen wird: beim Öffnen der Seite und nach einer Änderung von Subtitle
    Background.
  - Payload SDAP[374] (`0x3346656e`, leer) wie bei den echten Rücklese-Verbindungen. Damit reicht das Spiel seinen
    eigenen Wert-Payload durch (vtable 0x97E4650, Wert bei +8). Es ist **dasselbe Objekt**, das im selben Durchlauf
    zuvor der echte SB-Schalter bekommt (Nr 7 vor Nr 8/9).
  - Ohne Runtime-Hook gibt der Schalter den unbekannten Hash an `F_8435D18` weiter, und es passiert nichts.
  - Ein früherer Versuch markierte den Payload mit einer eigenen SDAP-REF (`0x2cef3d77`); er ist verworfen. Der
    Standard-Payload hat neben dem Wert keinen freien Platz für eine ID (Messung der Hauptsession).
- **Für die Runtime** (Hook auf `F_83CD010`):
  - Bei Hash `*(u32*)(x2+64)` = `'PRT?'`: `x2+64` auf `0xa76343e5` setzen und das Byte `*(u64*)(x2+72)+8` auf den
    Port-Wert, dann den echten Handler aufrufen.
  - Danach das Byte am besten zurückschreiben, denn der Payload wird geteilt. Bei sofortiger Zustellung schadet es
    nicht; bei verzögerter Zustellung schützt es den SB-Schalter, falls die Reihenfolge nicht stimmt.
- **Im Log prüfen** (Video-Seite öffnen):
  1. `F_88CD8BC` bekommt von Relais E15812 `0xc64687f7` mit `RD32(payload+8)` = Einstellungs-ID. Für SB ist
     das `0xc8c2b0d9`, daneben kommen `7c827bcb`, `f35d3fc7`, `fc7949b3`, `71dc7a5e` und `4f7906d2`; dazu
     `0xf4d6c5f9` für die Float-Einstellungen.
  2. Daraus folgt in `F_88CD8BC` `0x73debdf2` mit derselben ID. Diese Nachricht feuert die
     `0xd344495a`-Verbindungen; `0xd344495a` ist der Auslöser, keine Nachricht.
  3. `F_83CD010` bekommt `0xa76343e5` für den echten SB-Schalter, danach `'PRT1'` / `'PRT2'` für die Klone.
- **Texte:** Das Menü-MSBT ist `792a370ee6442d44ac4e11578ad48e2c`. Es liegt in `Patch\Z_198_NXPatch.pak.patch`
  (neuere, größere Fassung) und in `Preload\MPR4\PreloadMP4.pak`. Vier neue Einträge in **allen** 14 Sprachblöcken,
  englischer Text, ATR1-Attribut wie `Menu_OptionsVideo_SubtitleBackground`:

  | Label | Text |
  |---|---|
  | `Port_Option_FpsLimit` | „Unlimited Frame Rate“ |
  | `Port_Option_Test2` | „Port Option 2“ |
  | `Port_Option_FpsLimit_Tooltip` | „Removes the 60 FPS cap (PC port option).“ |
  | `Port_Option_Test2_Tooltip` | „Second port option (test).“ |

  - `out/mod/MSBT_792a370ee6442d44ac4e11578ad48e2c.bin` = Patch-Fassung, `…_preload.bin` = Preload-Fassung.
  - Annahme: Das Spiel nimmt die Patch-Fassung, wie beim ROOM. Fehlen die Texte im Spiel, muss die Preload-Fassung
    per `pak.py replace` in `PreloadMP4.pak`.
- **Fertige Paks** (ROOM und MSBT ersetzt, beide angehängt, per `get` zurückgelesen und bytegleich):
  - `out/mod/clone7/Z_198_NXPatch.pak.patch`
  - `out/mod/clone7_one/Z_198_NXPatch.pak.patch`

  Als `mods\romfs\Patch\Z_198_NXPatch.pak.patch` einsetzen.
- Geprüft: Roundtrip gleich, keine doppelten Verbindungs-IDs, SDAP/SDEC-Chunks vollständig lesbar, STRP-Größe stimmt.
  Die C7111-Verbindungen haben Nr 8/9 hinter der echten SB-Verbindung (Nr 7). Fokus-Liste: Slots 8/9, Unterpunkte −1.

**Spieltest clone7 (2026-12-01, Hauptsession): ✅ Port-Optionen vollständig.**
- `out/mod/clone7/Z_198_NXPatch.pak.patch` im Mod-Ordner; Runtime mit Optionstabelle (`runtime\kernel.c`,
  `g_portopts`: `PRT1` = Unlimited Frame Rate → `fps_limit` in der ini, `PRT2` = Test).
- Bild `out/mod/ingame_clone7_sheet.png`: 7. Zeile **„Unlimited Frame Rate“**, Beschreibung „Removes the 60 FPS cap
  (PC port option).“; 8. Zeile **„Port Option 2“** mit „Second port option (test).“; die Liste scrollt zur 8. Zeile.
  Die Texte aus der Patch-Fassung des MSBT werden also benutzt.
- Rücklesen: Log `unlimited frame rate shown as 1` bei ini `fps_limit=0`, nach Ausschalten und erneutem Öffnen
  `shown as 0`; Raute stimmt jeweils. Der echte Subtitle-Background-Schalter bleibt richtig (die Runtime schreibt das
  geteilte Payload-Byte nach dem Handler zurück). Der Schalter schickt nach dem Rücklesen seinen Wert noch einmal
  (`PRT1 = …`); die Runtime übernimmt nur Änderungen.
- Kein Absturz.

#### MSBT schreiben (`msbt.py add`)
- `msbt.py add <in> <out> [-l LANG,…] [-like LABEL] LABEL=TEXT …` legt Einträge an; ein vorhandenes Label bekommt
  den neuen Text. Ohne `-l` gilt das für alle Sprachblöcke.
- `Msg` zerlegt ein MsgStdBn in Kopf, LBL1, ATR1 und TXT2 und schreibt es wieder zusammen. Sektionen werden mit
  `0xAB` auf 16 Byte aufgefüllt; die Dateigröße steht bei Kopf+0x12.
  - LBL1: 101 Gruppen, Hash `h = h*0x492 + Byte`, dann `% 101`; an 62916 Labels geprüft.
  - ATR1: Attributgröße 4 = Offset auf einen UTF-16-String in ATR1, meist „Administrator“, je Eintrag eine eigene Kopie.
  - TXT2: UTF-16LE mit 0 am Ende.
- Neue Einträge kommen ans Ende (Index n) und in ihre Hash-Gruppe. `rfrm_replace` tauscht ein Sprachblatt und
  rechnet die Formgröße neu.
- Roundtrip ohne Änderung: alle 1932 Sprachblöcke der Patch-, Preload- und Misc-MSBT bytegleich.

### SDEC/SDAP (`room.py sdx`, Argumente in `room.py entity`)
Beide Chunks: `u32 n`, dann n × (`u8 0`, `u32 Art-Hash`, `u16 Größe`, Eigenschaftsliste [u16 Anzahl + Eigenschaften], `u32 0`).
Pausenmenü: SDEC 287 Einträge (8 Arten), SDAP 670 Einträge (19 Arten); beide Chunks werden bis zum letzten Byte verbraucht.
Referenziert werden sie aus den **Verbindungen** (IDTA-Liste A). Die 19 Byte nach der Ziel-GUID einer Verbindung:
`u16 Nr | u8 hat SDEC | u16 SDEC-Index | u16 0 | u8 hat SDAP | u16 SDAP-Index | u16 0 | u8 1 | u8 | u8 | u32 Hash`.
827 von 22239 Verbindungen haben einen SDEC-Eintrag, 4100 einen SDAP-Eintrag; jeder Eintrag wird mindestens einmal benutzt.
- **SDEC = Filter/Bedingung der Verbindung.** Häufigste Art `0xa62a133d` (217×) mit `0xa6a2321c` = Objekt-Referenz,
  z. B. ein ENUM-Wert. `F_87B5650` feuert eine Verbindung nur, wenn deren SDEC-Wert gleich dem aktuellen Wert des
  Senders ist. Weitere Arten: `0x9c79c858` (27), `0xf0e34255` (17), `0x0ceae520` (8, Ganzzahl `0xa4ce0997`), …
- **SDAP = Nutzlast der Nachricht** (z. B. Art `0x4f0cd05e` 278× mit Text-Schlüssel `0xa50f25c3`, `0x2cef3d77` 138×,
  `0x96a29021` 91×, `0xc33ccaae` mit Farbe/Flags).

### PACK schreiben (`pak.py replace`)
Aufbau (an UI_PauseMenu und Z_198_NXPatch geprüft): Header `RFRM`, u64 Größe, …, `PACK`; dann Form `TOCC` mit ADIR
(60-Byte-Einträge: Typ, GUID, u32 Version ×2, u64 Offset, u64 Größe, u64 gespeicherte Größe, u64 Codec-Wert), META
(GUID + Offset in Zusatzdaten; beim ROOM nur Raum-Metadaten: `MPR4`, GUIDs, Matrix) und STRG (Namen). Die Assets liegen
**lückenlos und ohne Alignment** direkt hinter TOCC, in ADIR-Reihenfolge. Die Header-Größe endet am letzten Asset,
die Datei ist danach mit Nullen auf 32 Byte aufgefüllt.
- **Unkomprimierte Ablage gibt es:** Größe = gespeicherte Größe, die Daten beginnen direkt mit `RFRM` (kein
  Typ-Wort), der letzte ADIR-Wert ist 0. So liegen 2649 der 2927 Assets im Patch, auch der ROOM `87d3f1d9…`. Ein
  Encoder ist für Mods daher nicht nötig. Der letzte ADIR-Wert ist bei Typ 12/13/14 ≠ 0 (Bedeutung offen).
- `pak.py replace <pak> <guid> <datei> <out>`: gleicher Inhalt → bytegleiche Kopie; unkomprimiertes Asset mit
  gleicher Größe → an Ort und Stelle überschrieben; sonst → hinter das letzte Asset angehängt, ADIR-Eintrag (Offset,
  Größe, gespeicherte Größe, Codec 0) und Header-Größe angepasst, auf 32 Byte aufgefüllt. Alle anderen Offsets,
  TOC-Größen, META und STRG bleiben unverändert; die alten Bytes bleiben ungenutzt liegen.
  `pak.py get <pak> <guid> <out>` holt ein Asset (entpackt) heraus.
- Test auf `Patch\Z_198_NXPatch.pak.patch` mit dem ROOM (Ausgaben in `out/mod/`, nie ins romfs):
  - unverändert (ROOM aus `out/patch/`) → per `cmp` bytegleich zum Original (Datei danach überschrieben);
  - gleiche Größe (`roomw.py setprop … 7a206003 00` an Komponente 3401, GraphicsMode-Text) → `same.pak.patch`,
    in place, nur Bytes im ROOM-Bereich anders;
  - größer (`… 7a206003 0100`, +1 Byte) → `grow.pak.patch`, angehängt bei 0x37200C03.
  Jeweils: `get` liefert genau die neue Datei, nur der eine ADIR-Eintrag ändert sich, die übrigen 2926 Assets sind
  bytegleich, Header-Größe = Ende des letzten Assets, Datei auf 32 Byte ausgerichtet.
  Spieltest der Hauptsession (mods/romfs-Overlay): gleiche Größe in place funktioniert (GraphicsMode sichtbar).

#### Wachsende Assets: was muss mitgeändert werden? (statische Analyse nach den Spieltests)
Spielbefunde: +1/+3 Byte durch Vergrößern der Eigenschaft `0x7a206003` (u8→u16/u32) → Absturz nach 3,7 s
(`0x814a420` aus dem Allocator); +8 Byte durch einen zusätzlichen STRP-String → Hänger im Ladebildschirm;
gleiche Größe, aber ans Pak-Ende verschoben → 20 s ohne Absturz (Menü noch nicht geprüft).
- **Keine externe Buchführung gefunden.** Suche im ganzen romfs (446 Dateien, 27 GB) nach der ROOM-GUID, der alten
  Größe 5140100 (auch −32) und dem alten Offset 0x34151AC: Größe/Offset stehen nur im ADIR-Eintrag der Patch-Pak.
  Die GUID steht außerdem in `AreaPakManagerCacheNX.bin` (0x20E: pro Pak ROOM-GUID, Name, Pfad, Zeitstempel
  `0x68AF2BD2` und dieselben Raum-Metadaten wie META, **keine Größen**) und in `FrontEnd.pak` (als Referenz in einem
  SDEN). Die Patch-Pak selbst wird nirgends mit Größe vermerkt. Übrige Treffer sind Zufallstreffer in Daten.
- **Keine Prüfsumme und keine Offsets im ROOM.** RMHD enthält nur GUID-Referenzen; HEAD/LUNT/LHED/SDHR enthalten
  Anzahlen, aber keine Datei-Offsets oder Größen. META der Pak = Raum-Metadaten (Matrix), keine Offsets ins Asset.
- **Ursache des Absturzes: Eigenschaftsgrößen sind fest.** `0x814a420` = generischer Objekt-Deserialisierer
  (u32 Typ-Hash lesen → Binärsuche in der Typ-Registry, 645 Einträge à 40 Byte → Fabrik → `vtable+16` = Deserialisierer
  → danach `gelesen == angekündigte Größe` prüfen, sonst vorspulen). Der Text-Deserialisierer `F_867BF18` liest pro
  Eigenschaft u32 Hash + u16 Größe, liest bei **bekannten** Hashes aber genau die Schema-Größe (für `0x7a206003`
  1 Byte, `RD8`) und geht ohne Blick aufs Größenfeld zur nächsten Eigenschaft (`L_867C810`). Das Größenfeld wird nur
  zum Überspringen **unbekannter** Hashes benutzt. Ein auf 2 oder 4 Byte vergrößerter Bool desynchronisiert den Strom:
  Die folgenden Bytes werden als Hash/Größe gelesen, die Objektgrenze wird überlesen, die Vorspul-Logik in
  `0x814a420` rechnet mit einer negativen Restgröße → Absturz im Allocator. Das ist ein **ungültiger Edit**, kein
  Problem des Wachsens oder Verschiebens.

**Regel:**
1. Bekannte Eigenschaften nie in der Größe ändern; Wert im selben Format schreiben (u8 bleibt u8, f32 bleibt f32,
   String-Referenz bleibt 8 Byte, Referenz 40 Byte). Neue Daten nur als zusätzliche Eigenschaft (Anzahl +1), als neue
   Listeneinträge im vorgesehenen Format oder als neue SDEN/IDTA/COMP-Einträge.
2. Wächst ein Chunk, nur das Mitgeführte anpassen: Chunk-Größe, Größen aller umschließenden RFRM-Formen (roomw.py),
   bei STRP das Feld n (+12 = Chunkgröße), bei neuen Komponenten SDHR (Anzahlen, sortierte GUIDs, beide Indexarrays),
   COMP, IDTA. In der Pak: nur der ADIR-Eintrag (Offset, Größe, gespeicherte Größe, Codec 0) und die Header-Größe.
   META, `AreaPakManagerCacheNX.bin` und andere Paks bleiben unverändert.
3. **Erledigt (Spieltest):** der STRP-Hänger (+8) war der sporadische Lade-Hänger des Ports, nicht das Format. Der STRP-Edit ist formal korrekt (n und alle Formgrößen stimmen). Weil die
   Datei dabei auch ans Pak-Ende wandert, ist zuerst zu klären, ob schon „gleiche Größe, ans Ende verschoben“ hängt
   (Test bis ins Menü). Hängt das nicht, liegt es am STRP-Leser; den habe ich statisch nicht gefunden (Chunk-IDs sind
   keine Konstanten im Code). Gegenprobe für Wachsen ohne Schema-Bruch: eine zusätzliche Eigenschaft mit unbekanntem
   Hash an ein SDEN hängen (Anzahl +1, z. B. `deadbeef`, Größe 4); die wird laut Code übersprungen.

**Spieltests mit Mod-Ordner (2026-12-01, Hauptsession, alle ohne Runtime-Patch `SWR_MP4_GFXMENU=0`):**
| ROOM-Änderung (Patch-Pak, `pak.py replace` → `mods\romfs\Patch\…`) | Ergebnis |
|---|---|
| COMP-SDEN-Index von C7198 738 → 746, gleiche Größe, an Ort und Stelle | ✅ GraphicsMode sichtbar |
| dasselbe, gleiche Größe, aber ans Pak-Ende verschoben | ✅ GraphicsMode sichtbar, verschobene Kopie wird gelesen |
| zusätzlich unbekannte Eigenschaft `deadbeef` (4 Byte) an SDEN 337, +10 Byte, ans Ende | ✅ läuft bis ins Menü |
| bekannte Eigenschaft `7a206003` u8 → u16 / u32 | ❌ Absturz nach 3,7 s (Schema-Bruch, s. o.) |
| STRP um einen String verlängert (+8 Byte) | ✅ 3 von 3 Läufen in Ordnung (ins Spiel bzw. bis ins Menü). Ein einzelner früherer Lauf hing im Ladebildschirm: das ist der sporadische Lade-Hänger des Ports, der auch ohne Mods schon einmal auftrat, kein Formatproblem |

Damit gilt: Wachsen und Verschieben sind in Ordnung, solange Regel 1 eingehalten wird; neue STRP-Strings ebenso.

### MSBT (`msbt.py`)
RFRM-Form `MSBT` v16/16, ein Blatt pro Sprache (USEN, EUEN, USFR, EUFR, EUGE, EUIT, …), jedes ein normales
Nintendo-`MsgStdBn` (LE, UTF-16; LBL1/TXT2/ATR1). Fundorte (alle unkomprimiert): `Preload\MPR4\PreloadMP4.pak` (97,
enthält die Menütexte), `Patch\Z_198_NXPatch.pak.patch` (40), `MiscData.pak` (1). 5733 englische Einträge im Preload.
Steuer-Tags erscheinen als `{gruppe:typ:hexparam}` (z. B. `{0:3:ffc529ff}` = Farbe).

## Video-Untermenü (Pausenmenü-ROOM)

Wurzel **E19075** (Gruppe). Jede Zeile = Gruppe mit Label-Untergruppe (`0x10ea9ec8`, `0x3cfffc01`, 4 Relays, 2 Text-
Entitäten, Hervorhebungen) und – außer bei GraphicsMode – einer Wert-Untergruppe (`0x05dd288e`-Steuerung usw.).

| Zeile (Gruppe) | Label-Entitäten | Menüeintrag-Logik `0x3cfffc01` | Englischer Text |
|---|---|---|---|
| E19076 | E14437/E14442 VisorLag | E14432 (C3438) | HUD Movement (First Person) |
| E19079 | E14459/E14464 ShowHelmet | E14454 (C3440) | Show Helmet in HUD |
| E19082 | E14473/E14478 Brightness | E14468 (C3441) | Brightness |
| E19086 | E14527/E14532 ThirdPersonLag | E14522 (C3444) | HUD Movement (Third Person) |
| E19089 | E14549/E14554 Subtitles | E14544 (C3446) | Subtitles |
| **E19092** | E14561/E14566 **GraphicsMode** | **E14556 (C3447)** | Graphics Mode Preference |
| E19093 | E14583/E14588 SubtitleBackground | E14578 (C3449) | Subtitle Background |
| E19096 | E14605/E14610 HUDVisible | E14600 (C3451), Wert E14592 (C3450) | *(kein englischer Text)* |

Listen-Komponente C2412 @E14611 verlinkt die Einträge E14454, E14600, E14432, E14522, E14544, E14578;
Listen-Controller C1105 @E14417 (Brightness-Eintrag E14468 hängt dort direkt). Die GraphicsMode-Zeile hat **keine
Wert-Steuerung**, sondern öffnet ein eigenes Popup (Ausgänge von C3447 an E11653/E11655/E11629, Popup-Texte unter
E19099–E19102: Title, Description, Quality/Performance, Confirm).

## Befund: Was GraphicsMode ausblendet

Eine **Bedingungskomponente C6441 (`0xabbcfc6a`) @E11639** mit `{Art 0x7805c47e, Variable 0x916e557e, Wert 1}`.
Ausgelöst wird sie von der Pausenmenü-Zustandsmaschine C3840 @E11805 (FSMC `be57df1e…`) mit Ereignis `0x857d0289`.
Ihre zwei Ausgänge gehen an Relay-Paare in **mehreren** Options-Menüs:

| Menü | Ausgang `0x8f34387f` → Nachricht `0xc47c5029` an | Ausgang `0x5c895041` → `0xc47c5029` an |
|---|---|---|
| Video (Relays E14612 / E14613) | **GraphicsMode (C3447)**, HUDVisible (C3450, C3451) | nur HUDVisible |
| Steuerung (5 Seiten) | MouseSensitivityX/Y, MouseCurve, MouseEnabled | – (nur Listen-Neuaufbau) |
| Audio | DynamicRange | DynamicRange |
| Steuerungs-Diagramm | `0x48f65003` an Dual-Stick-Elemente, StickSwap-Tooltip | `0x9c2a6bbe` an dieselben |

Beide Relays schicken danach `0x40c30602` an die Liste und `0xc979bbe5` an den Listen-Controller (Neuaufbau).
Deutung: `0xc47c5029` = „Eintrag entfernen/ausblenden“ (bei `0x5c895041` wird in den Steuerungsmenüs nichts
ausgeblendet und nur neu aufgebaut; HUDVisible ohne Text wird in beiden Fällen entfernt). Die Bedingung ist eine
**Plattform-/Hardware-Abfrage**: Ausgang `0x8f34387f` blendet alles aus, was nur auf Switch 2 sinnvoll ist (Maus der
Joy-Con 2, 120-Hz-Grafikmodus). Im Port läuft offenbar dieser Zweig.

### Codepfad der Bedingung (statisch, Adressen = Gast-Adressen, Funktionen `F_<adr>` in `code_*.c`)

`0x916e557e` ist **keine Variable**, sondern der Wert 8 einer Enum „Operandenquelle“:
- Enum-Tabellen (Hash, u32 Wert) in .rodata: 0x93DB428 Art {`0x853d1f05`=0, `0x7805c47e`=1, `0x00152851`=2},
  0x93DB440 Quelle (12 Werte, `0x916e557e`=**8**, `0x73a2cb45`=7, `0x7b37f14b`=1 …).
- `F_8570234` liest die Bedingungseigenschaften und schlägt die Hashes in diesen Tabellen nach (Quelle → Feld +56).
- `F_8390F64` = Handler der Bedingung für `0x03b88408` („auswerten“): läuft über die 88-Byte-Bedingungseinträge,
  je `F_839122C` (Vergleich, Operator +24: ==, >, <, >=, <=, !=). **Ergebnis wahr → Ausgang `0x5c895041`**
  (.rodata 0x93C4868), **falsch → `0x8f34387f`** (0x93C4818).
- `F_839133C(Quelle, Parameter)` holt einen Operanden über eine Sprungtabelle (0x93D7C4C). **Quelle 8–11 →
  `L_83913A0`: Wert einer verknüpften Komponente** (Handle auflösen, Typ per vtable prüfen; bei `0x05dd288e` Byte +56 → 1.0/0.0).
- Die verknüpfte Komponente steht im IDTA-Link `0x769678fb` von C6441: **E11637, Bool-Schalter `0x05dd288e`**
  (Standard 1). Laut Handler `F_83CD010`: `0x48f65003` = auf falsch, `0x9c2a6bbe` = auf wahr.
- E11637 wird nur von **C10133 (`0xea6d58e8`) @E11636** gesetzt, auf Ereignis `0x48b77599`. Die Filterwerte der drei
  Verbindungen stehen in SDEC[284..286] (Werte des ENUM-Assets `f2227dce…` in `Preload\DuplicateData.pak`):
  **`0x8735a486` → wahr** (`0x9c2a6bbe`), `0xc5cdb9d2` und `0x8983adb3` → falsch (`0x48f65003`).
  `F_87B5650` feuert nur die Verbindung, deren SDEC-Wert gleich `(this+48)+28` ist. C10133 selbst listet die drei
  Werte in der Reihenfolge `c5cdb9d2`, `8983adb3`, `8735a486` (Index 0, 1, 2).
  Hypothese: Index = normalisiertes `*G` (`1 → 0`), also nur `*G == 2` macht den Schalter wahr. Nicht bewiesen.
- `0xea6d58e8` ist ein **Systemzustands-Beobachter** (vtable 0x97DBFB8; `F_88E0FD8` Aktivieren,
  `F_8FE0B8C` Nachrichten). Er überwacht u. a.
  - `*G`, G = `*(u64*)0x987AD50` (Grafik-Einstellungsobjekt, angelegt in `F_8AE8778` mit +0 = 0),
    normalisiert `1 → 0`, in +132. `*G` schreiben: `F_8EACA04` (`gDefaultGraphicsMode` @0x982CC48, falls ≠ −1) und
    die Einstellungskomponente `0x3c79664b` (`F_888DCB0`, Nachricht `0x75905e1c`, gesendet vom GraphicsMode-Popup C6367).
  - **`nn::pl::IsRunningOnOunce`** → Byte **0x98300D4** (`F_898281C`, PLT-Stub `F_9393320`), in +136.
  - Byte 0x9856CB6 (+129) und `*(0x987AD58)+8` (+128).

Kette: Systemzustand → C10133 → Schalter E11637 → Bedingung C6441 (Quelle 8 = „Wert von E11637“, == 1) →
wahr `0x5c895041` (GraphicsMode und Maus sichtbar) / falsch `0x8f34387f` (ausgeblendet).

**Gelöst (2026-12-01, im Spiel bestätigt).** Wichtig: das Spiel lädt die Pausenmenü-Szene aus
`Patch\Z_198_NXPatch.pak.patch` (`out/patch/`), nicht die aus `UI_PauseMenu.pak`. Dort haben die Komponenten andere
Indizes (21566 statt 19476 Komponenten). Die Kette in der geladenen Szene:

- Beobachter **C11249 (`0xea6d58e8`) @E12784** → Schalter **C301 (`0x05dd288e`) @E12785** (Standard 1) →
  Bedingung **C7198 (`0xabbcfc6a`) @E12787** (Link `fb789676` auf E12785, Klausel: Quelle 8, Vergleichswert
  `47c63b1d` = 1) → wahr `0x5c895041` / falsch `0x8f34387f` an die Zeilen-Relais (GraphicsMode, VisorLag,
  DualStick, Stick-/Ziel-Empfindlichkeiten, Audio-Lautstärke …).
- Die Verbindungen des Beobachters (Auslöser `0x48b77599`) tragen ihren Enum-Wert im **SDEC** (Typ `0xa62a133d`,
  Eigenschaft `a6a2321c`): SDEC[303] `0x8735a486` → `0x9c2a6bbe` (Schalter wahr), SDEC[304] `0xc5cdb9d2` und
  SDEC[305] `0x8983adb3` → `0x48f65003` (falsch). In der Original-Szene ist die Zuordnung anders, daher der frühere
  Fehlschluss.
- Datenblock des Beobachters (`*(this+48)`): +8 / +28 / +48 = die drei Enum-Werte (je u32 Hash + GUID16 des
  ENUM-Assets `f2227dce…`), +68 u8 „beim Aktivieren feuern“. `FireSelection` (0x88E10EC) feuert in dieser
  Programmdatei **fest den Wert bei +28 = `0x8983adb3` → Schalter falsch → ausgeblendet**. Kein Systemzustand
  entscheidet; die Auswahl ist im Code verdrahtet (vermutlich anders in der Switch-2-Programmdatei).
- **Beweis:** `SWR_DBGHOOK=88E0FD8:0 SWR_MP4_SW2SEL=1` kopiert vor dem Aktivieren den Wert von +48 nach +28 →
  der Schalter wird wahr und „Graphics Mode Preference“ erscheint **ohne** romfs-Patch.
- Die früheren Einzeltests (Ounce=1, `*G`=1, die Bytes +128/+129 erzwungen) ändern nichts. Das passt dazu.
- Was der romfs-Patch tut: Er stellt im COMP-Eintrag von C7198 den SDEN-Index von 738 auf 746 um. SDEN 746 ist
  dieselbe Bedingung ohne den Vergleichswert `47c63b1d` = 1. Der Vergleich lautet dann „Schalter == 0“ und ist wahr.

Praktisch erledigt ist das schon: der romfs-Patch (4 Byte, `runtime\svc_fs.c`) blendet den Eintrag ein.

### Mod-Ordner (Runtime, `runtime\svc_fs.c`)
Liegt eine Datei unter `MetroidPrime4_data\mods\romfs\<gleicher Pfad wie im romfs>`, liest das Spiel sie statt
des Originals (Log: `RomFS mod: …`). So lassen sich umgepackte Paks testen, ohne das romfs anzufassen.
`SWR_NO_MODS=1` schaltet den Ordner ab. Getestet mit einer Kopie von `UI\MPR4\UI_PauseMenu.pak`.

### Debug-Werkzeuge in der Runtime (`runtime\kernel.c`)
- `SWR_DBGHOOK=addr[:max],…` (hex): loggt bei Funktionen, die über die Dispatch-Tabelle laufen (vtable/Zeiger-Aufrufe),
  x0–x3, lr und je 24 Byte hinter x1/x2. `SWR_DBGHOOK_DEREF=<off>` zeigt zusätzlich 96 Byte bei `*(x0+off)`.
  Direkt aufgerufene Funktionen lassen sich so nicht abfangen (der Log meldet dann „no dispatch entry“).
- `SWR_MP4_CONDPROBE=1` loggt die Bytes +128/+129-Quellen, `SWR_MP4_FORCEA/B=<n>` erzwingt sie.

### Namen vereinheitlicht (2026-12-02)
Je Typ gilt nur noch ein Name. Ältere Abschnitte nennen noch die alten:
- NavigationList → LayoutList, OptionComponent → OptionSetting, GraphicsSettings → SettingsApplier, Slider → SliderSetting,
  AnimationPlayer → UiAnimator, Visual → ImageWidget, Sprite → TextureSwitcher, SoundEmitter → SoundPlayer, EmptyGroup → Group,
  TextWidget → Text, EntityFollower → TransformFollower, SceneEntityEventRelay → ControlBeamHud.
- Messages: inputmgr.set_field360 / clear_field360 → pausemenu.set_open / set_closed (bc74c1bd / 73f0b177);
  hint.force_run_reset → save.mark_game_finished (ba1151c1: trägt das Spiel für den Schwierigkeitsgrad als beendet ein);
  scenerelay.object_linked / object_unlinked → controlbeamhud.beam_linked / beam_released (62f0d9ac / acabe88c).

### Runde 141 (2026-12-02, statisch): Karte, Pausemenü, Gruppen-Bit
- **Karteneintrag im Spielstand** (je Gebiet 248 Byte, Verzeichnis Kontext +0x81C20): +0 besuchte Räume, +40 aufgedeckte Räume,
  +80 Räume, die ihr zweites Kartenteil zeigen (Runde 142), +120 Markierungen des Spielers {Symbol, vec3}, +160 Merker der Einzelelemente, +208 weitere Symbole.
- **Raumsatz** (104 Byte): +40 Index des Kartenteils, +48 Anzeigeregel (0 immer, 1 besucht oder aufgedeckt, 2 besucht, 3 nie, 4 beides,
  5 aufgedeckt, aber nicht besucht), +52 Bitmaske der Ebenen (Deutung als Ebene aus der Verwendung). Die gewählte Ebene steht in this+29448 (−1 oder 32 = alle).
- **Mengen im Shaderblock:** SB+912 sichtbar, +936 besucht, +960 vom Spieler markiert, +984 andere Ebene, +1032 Anzeigeregel des Elements erfüllt;
  SB+1120 Raum des Spielers, SB+1124 Raum unter dem Cursor. `F_81B4F20` / `F_81B83D8` füllen sie, `F_828C2E0` macht daraus den Farbindex:
  0 nicht besucht, 1 besucht, 2 markiert, 3 andere Ebene, 4/5/6 wie 0/1/2 unter dem Cursor.
- **Markierungen:** `c172ead0` setzt, `140515a1` löscht die Markierung des Raums unter dem Cursor (`F_8886960` → `F_89CB83C`).
- **Pausemenü** (`bc74c1bd` / `73f0b177`, Manager +360): Das Fenster „Pause Menu“ wird bei > 0 gezeichnet; bei 2 ist es das unterste
  gezeichnete Fenster, die Spielansicht darunter entfällt (`F_8E7B950`).
- **Zustandsbit 7** (Entität/Komponente +28): die Gruppe `d645278a` der Eltern-Entität (Link `PMET`) ist aktiv.
- Umbenannt: modelviewer.store_view_code / clear_view_code → mapview.set_room_marker / clear_room_marker;
  Fill-/LineAlphaState1 → …Visited, Fill-/LineAlphaState02 → …Unvisited.

### Runde 142 (2026-12-02, statisch): Karten-Asset CMAP, Strahl-HUD, Zielpunkt, Lichtgruppen
- **`CMAP` = Karte eines Gebiets.** Acht liegen in `PreloadMP4.pak`, zwei im Patch-Pak. `cmap.py` liest Kartenteile, Ecken und Indexlisten der acht
  vollständig (0 Byte Rest), nennt die Räume und schreibt die Geometrie als OBJ.
  - Kopf: Gebietsname, u32 Anzahl + GUIDs der Räume. Je Raum: GUID, Name (`CT_3040`), i32 Kartenteil, i32 zweites Kartenteil (−1 = keines),
    u32 Anzeigeregel, u32 Bitmaske der Ebenen, dazu meist ein Netz aus `VERT`, `MTRL`, `TRIS`, `TREE` (Zweck nicht geprüft).
  - Kartenteil (im Speicher 116 Byte, `F_853DB24`): u32 Index, Box, u32 erste Ecke, viermal zwei Dreiecksbereiche {u16 Start, u16 Anzahl},
    zwei Linienbereiche, vier f32 Tiefe. Ecke (40 Byte): Position, Normale, Farbe.
  - Listen: Linien {Wände, Böden}; Dreiecke viermal {Wände, Böden}. Die vier Fassungen enthalten dieselben Dreiecke je Teil und ordnen nur die Teile
    anders. Reihenfolge und Tiefe folgen meist der Lage in x/z mit vier Vorzeichen, also vermutlich vier Blickrichtungen.
- **„Teil 1“ = Wände, „Teil 2“ = Boden.** In 263 von 265 Räumen mit beiden Teilen ist Teil 2 waagerecht; Teil 1 besteht fast nur aus senkrechten Flächen.
  Umbenannt: FillColorsPart1 → `WallFillColors`, LineColorsPart1 → `WallLineColors`, FillColorsPart2 → `FloorFillColors`,
  LineColorsPart2 → `FloorLineColors`, FillPatternTexturePart2 → `FloorPatternTexture`, SpecialPieceFillColorPart2 → `SpecialPieceFloorColor`.
- **Zweites Kartenteil:** Steht der Raum im Karteneintrag des Spielstands in der Tabelle +80 mit einem Wert ≠ 0, nimmt `F_81B83D8` (L_81B8B38) das zweite
  Kartenteil (Raumsatz +44, Geometrie +88) statt des ersten (+40, +72). Fünf Räume haben eines: CT_2010, FP_1007, FP_3065, GM_1010, GM_2080.
- **`ControlBeamHud` (`6f20804d`):** Drei Anteile 0…1 treiben die Kurven: Spielvariable `3d6a7daa`, ein Anteil des Spielers (+8500, `F_921ECBC`: Wert / Höchstwert der Spielvariable aus Daten+184 von `7bc4824b`) und
  Reststrecke des gelenkten Strahls (erlaubte − geflogene Strecke, 96 Einheiten = 1; `F_82491CC`, `F_9007D3C`).
- **`NativeStateGate.TargetPoint` (`8d8a3c37`):** zwei passende Klassen gefunden: `6d6d68fc` (Gelenk des Modells + Versatz der Komponente `ef2550d0`) und `f5039642` (Mitte der
  Kollisionsform + Versatz). In den Assets wird keine benutzt.
- **Lichtgruppen:** Die Referenzen +208 / +216 sind nur bei Gruppe 0 gefüllt (Slot 91 und eine, die nur in einem Ansichtsmodus entsteht).

## Offene Fragen
- Namen der Hashes (Typen, Eigenschaften, Nachrichten): CRC32/FNV-1(a) über naheliegende Namen trifft nicht; die
  Hashes stehen als MOVZ/MOVK-Immediates im Code (z. B. `0xc47c5029` bei 0x8b7e668, `0xabbcfc6a` bei 0x8ed20fc,
  0x900b578), Reflection-Namen fehlen dort.
- Namen der SDEC/SDAP-Arten; letzter ADIR-Wert bei Typ 12/13/14.
- Eigene Einträge: nötig sind neue IDTA/COMP/SDHR-Einträge (GUID-Index sortiert!) + SDEN-Daten + Link an der Liste
  C2412 und an C1105 + STRP-Schlüssel + MSBT-Text; ein ROOM-Schreiber existiert noch nicht.
