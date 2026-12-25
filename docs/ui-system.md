# UI-System, Asset-Kompression, Szenen-Komponenten

Übernommen aus der Formatanalyse im PC-Port-Projekt (`tools\mp4ui`, dort `README.md`
mit allen Details und Python-Werkzeugen). Adressumrechnung: Port-Adresse `F_xxxxxxx` − 0x8006000 + 0x7100000000.

Die Namen in `data/functions.csv` sind **vorläufig**: Klassen- und Parametertypen sind aus dem Verhalten
abgeleitet, nicht aus Symbolen. Beim Dekompilieren gern anpassen.

## Funktionen

| Adresse | Name (vorläufig) | Was sie tut |
|---|---|---|
| 0x71000D3B90 | `DecompressHuffmanLZ` | Entpacker der PACK-Kompressionstypen 12/13/14 (Hotspot beim Laden) |
| 0x710056A234 | `CConditionComponent::LoadProperties` | liest die Bedingungs-Eigenschaften, übersetzt Hashes über Enum-Tabellen |
| 0x710038AF64 | `CConditionComponent::HandleMessage` | Bedingung (`0xabbcfc6a`): `0x03b88408` wertet alle Klauseln aus, dann Ausgang wahr/falsch; `Activate` 0x71009D789C, `Evaluate` 0x71009D7F14 |
| 0x710038B22C | `ConditionClause::Evaluate` | eine Klausel (88 Byte): Operator bei +24 (==, >, <, >=, <=, !=) |
| 0x710038B33C | `ConditionClause::GetOperand` | Operand je Quelle über Sprungtabelle; Quelle 8–11 = Wert einer verknüpften Komponente |
| 0x71007AF650 | `CEntityComponent::FireConnections` | löst alle Verbindungen mit Auslöser `trigger` aus, deren Parameter-Hash `*param` gleicht |
| 0x71008DAFD8 | `CSystemStateWatcher::Activate` | Systemzustands-Beobachter (Typ `0xea6d58e8`): Zustände prüfen, dann `FireSelection` |
| 0x71008DB0EC | `CSystemStateWatcher::FireSelection` | feuert Auslöser `0x48b77599` mit dem Enum-Wert bei Daten+28 |
| 0x71003C7010 | `CBoolSwitchComponent::HandleMessage` | Ja/Nein-Schalter (`0x05dd288e`): `0x48f65003` = falsch, `0x9c2a6bbe` = wahr |
| 0x710048BD30 | `CFloatValueComponent::HandleMessage` | Zahlenwert (`0xd855b36e`): `0x909dfdc5` setzt ihn, `0x11ce720b` meldet ihn erneut |
| 0x710032C330 | `CBoolStoreComponent::Update` | Logikgatter (`0x9340932c`) über verlinkte Schalter, `src/ui/BoolStoreComponent.cpp` |
| 0x7100405C44 | `CIntCounterComponent::HandleMessage` | Zähler (`0xa7db53c1`) von 0 bis Maximum: setzen, hoch, runter; `SetValue` 0x710011D1C8, `FireValue` 0x71004061D4 |
| 0x710030A800 | `CRelayComponent::HandleMessage` | Relais (`0x8fe0bfc9`): gibt einen Auslöser an viele Empfänger weiter, `Trigger` 0x710030B03C |
| 0x71003EFD50 | `CTimerComponent::HandleMessage` | Timer (`0x9e8a4940`): feuert nach Ablauf der Dauer, `Restart` 0x71003F03F4, `Tick` 0x7100C49594 |
| 0x710087BA44 | `CLoopTimerComponent::HandleMessage` | Schleifen-Timer (`0x046fad23`): läuft bis zur Länge und feuert dabei Zeitmarken, `Tick` 0x710024C5F0 |
| 0x710024C8FC | `CLoopTimerComponent::FireEvents` | sammelt die Zeitmarken zwischen zwei Zeitpunkten, sortiert sie nach Zeit und Rang und feuert ihre Verbindungen |
| 0x71009204A0 | `CEnumSelectorComponent::HandleMessage` | Auswahl aus einer Werteliste (`0x5445f685`), z. B. im Optionsmenü: Index setzen, weiter, zurück; `SetIndex` 0x7100920748 meldet alten und neuen Index |
| 0x7100370530 | `CVariableReaderComponent::HandleMessage` | Spielvariablen-Abfrage (`0xf34edd1f`): meldet Wert und Maximum einer Spielvariablen und ihre Änderungen, setzt oder erhöht Variablen; die Tabelle der Variablen steht in `include/game/GameVariables.h` |
| 0x710133CE94 | `CHintSystem::HandleMessage` | HintSystem (`0x91666769`): Karteneinträge des Pausenmenüs mit Reitern und Zählern, Einblendungen und Tipptexte, Wartezeiten, dazu Laden, Anlegen und Schreiben des Speicherstands (`SaveFileTask`, `include/save/SaveFileTask.h`) |
| 0x7100C21CE8 | `CCurveDriverComponent::ApplyBlend` | CurveDriver (`0xa623afa1`): Fortschritt eines Zählers oder Timers → Kurve → Tempo des Schleifen-Timers derselben Entität |

Weitere Adressen aus der Analyse (noch ohne Namen): Enum-Tabellen der Bedingung 0x71013D5428 (Art) und
0x71013D5440 (Quelle, 12 Werte); Huffman-Tabellen LEN/DLO/DHI 0x71013C01FC / 0x71013C09FC / 0x71013C11FC;
vtable des Beobachters 0x71017D5FB8 (Datenblock-vtable 0x71017D5F90); `IsRunningOnOunce`-Ergebnis-Byte
0x710182A0D4 (gesetzt in 0x710097C81C); Grafik-Einstellungsobjekt-Zeiger 0x7101874D50.

## Asset-Container
- **RFRM**: Form = `'RFRM'`, u64 Größe der Kinder, u64 0, Form-FourCC, u32 ver, u32 ver2 (32 Byte Kopf).
  Blatt = FourCC, u64 Größe, u32 ver, u64 0 (24 Byte), dann Daten. Manche Formen (z. B. ENUM) enthalten rohe Daten.
- **PACK/ADIR**: gespeichertes Asset = u32 Kompressionstyp + Nutzdaten; entpackte Größe nur im ADIR-Eintrag.

## Kompression
- **Typ 1 = LZSS**: Flagbyte MSB zuerst, Bit 1 = Rückverweis `b0 b1`: Länge `(b0>>4)+3`,
  Distanz `((b0&0xF)<<8)|b1`.
- **Typ 12/13/14 = Bit-LZ mit festen kanonischen Huffman-Codes** (`DecompressHuffmanLZ`). Bitstrom MSB zuerst,
  Einheit 1/2/4 Byte. Bit 0 → Literal (eine Einheit, Bytes als 8-Bit-Felder). Bit 1 → Match aus drei Symbolen
  LEN, DLO, DHI (Tabellen je 256 × {u16 Codelänge, u8 Rest der Gruppe, u8 Symbol, u32 Code}).
  Länge = LEN + MINLEN (3/2/1) Einheiten, Distanz = `(DHI<<8 | DLO)` Einheiten, byteweise Kopie.
  Referenzimplementierung: `tools\mp4ui\cmp.py` im Port-Projekt, geprüft an allen 3352 komprimierten Assets.
  Damit lässt sich eine Dekompilation von `DecompressHuffmanLZ` auch auf das Ergebnis testen.

## ROOM (Szene) und Komponenten
- Chunks: HEAD, STRP (Text-Schlüssel), SDTA (SDHR GUID-Index, SDEN Komponentendaten, SDEC/SDAP, IDTA je Instanz),
  LYRS/LAYR mit COMP = N × (Typ-Hash, SDEN-Index, Komponentenindex).
- **SDEN**: u32 Typ-Hash + Eigenschaftsliste (u16 Anzahl, je u32 Hash, u16 Größe, Wert). Ausnahmen:
  Entität `0x749749f1` (feste Struktur mit Transformation und Komponenten-GUIDs), leere Gruppe `0xd645278a`.
- **IDTA**: GUID, Verbindungen (je 43 Byte: Auslöser, Nachricht, Ziel-GUID, Index, …) und Links (30 Byte;
  `'PMET'` = Eltern-Entität, `'PMOC'` = Komponente).
- Zur Laufzeit zeigt `this+48` einer Komponente auf ihren Datenblock (aus SDEN). Beim Beobachter `0xea6d58e8`:
  +0 vtable, +8/+28/+48 drei Enum-Werte zu 20 Byte (u32 Wert-Hash + GUID16 des ENUM-Assets), +68 u8 „beim
  Aktivieren feuern“. `FireSelection` nimmt in dieser Programmdatei fest den Wert bei +28.
- Verbindungs-Parameter liegen bei `*(conn+32)+8`; Verbindungen sind 64 Byte groß (Liste bei Komponente+16 → +56,
  Anzahl +48).

## Hashes
Typ-, Eigenschafts- und Nachrichten-Hashes stehen als MOVZ/MOVK-Konstanten im Code. CRC32 und FNV-1(a) über
naheliegende Namen treffen nicht; Klartextnamen fehlen bisher.

## Weitere Befunde aus dem Port (Stand 2026-12-01)

Ausführlich zu Formaten, Komponenten, Mods und Spieltests: `docs/asset-formats.md`. Werkzeuge: `tools/assets/`.

### Weitere benannte Funktionen (vorläufig)

| Adresse | Name | Befund |
|---|---|---|
| 0x710082ADA0 | `CWorld::RequestSave(flags, SaveLocation*)` | Speicherauftrag → Welt+0x6F02D0; flags 0 + leerer Ort = Autosave wie ein Checkpoint |
| 0x7100024E58 | `CWorld::UpdateSaveRequests` | arbeitet den Speicherauftrag pro Frame ab |
| 0x710020FC44 / 0x7100023E98 | `WorldUpdateTaskA/B` | per Funktionszeiger aufgerufene Update-Funktionen (x2 = `CWorld**`); B liefert die Welt mit dem Spielerobjekt |
| 0x710133F1B0 | `CHintSystem::Tick` | Speicherstand, Wartezeit nach einer Einblendung, Hochzählen eines Gegenstands (Zähler für Tausender, Rest und Fehlbetrag, dazu ein Balken) |
| 0x710133FAB0 | `CHintSystem::SelectTab` | zeigt einen Kartenreiter als Raster; es gibt nur für einige Zeilen Entities, sie bekommen beim Scrollen andere Orte; unbekannte Orte zeigen den Platzhalter `6b54e2c1` |
| 0x7100918910 | `CHintSystem::OnHudMessage` | Kanäle 11–15 an die verlinkten Untertitel, 16–20 in die Warteschlange des Dialogs |
| 0x710092439C | `CHintSystem::SaveCheckpoint` | speichert wie ein Checkpoint, ruft `RequestSave(0, leer)`; das Ergebnis meldet der Ticker |
| 0x7100418A50 | `CSaveFileSystem` ctor | Dateisystem-Speicherobjekt („save:save.bin“), Singleton 0x7101888BF0, angelegt in 0x7100026B48 / 0x7100EC873C |
| 0x7100887CB0 | `CGraphicsSettingsComponent::HandleMessage` | Nachricht `0x758f5e1c` (vom GraphicsMode-Popup) → `Fn_7100887F00` |
| 0x71008DB094 / 0x71007BFD40 / 0x71007BFD68 | `CSystemStateWatcher::Send…State` | Zustandswechsel bei Beobachter+128 / +129 / +132 → Nachricht |
| 0x7100FDAB8C | `CSystemStateWatcher::HandleMessage` | Nachrichten-Handler des Beobachters (vtable 0x71017D5FB8) |
| 0x7100144420 | `DeserializeObject` | generisch: u32 Typ-Hash → Binärsuche in der Typ-Registry (645 × 40 Byte) → Fabrik → `vtable+16` deserialisiert → gelesene Größe == angekündigte Größe, sonst vorspulen |
| 0x7100675F18 | `CTextComponent::Deserialize` | je Eigenschaft u32 Hash + u16 Größe; **bekannte** Hashes werden mit fester Schema-Größe gelesen (Größenfeld nur zum Überspringen unbekannter) |

Schon vorher benannt und hier eingeordnet: `App::App` (0x710097C81C) ruft einmal `nn::pl::IsRunningOnOunce`
und legt das Ergebnis in Byte 0x710182A0D4 ab; `UpdatePerformanceState` (0x710097CAB8) cacht bei Nachrichten 30/31
Betriebsmodus 0x710182A060, Performance-Modus 0x710182A068, Performance-Konfiguration 0x710182A070.
`AppResources::AppResources` (0x7100AE2778) legt das Grafik-Einstellungsobjekt an (Zeiger 0x7101874D50, +0 = Modus).

Ohne neuen Namen (automatisch erzeugte Platzhalter in `src/auto`, Umbenennen hieße `gen_trivial.py` neu laufen lassen):
- `Fn_71008B40D8` = Getter „läuft auf Switch 2“ (liefert das Ounce-Byte).
- `Fn_7100887F00(GraphicsSettings*, u32)` = schreibt den Grafikmodus nach `*(0x7101874D50)+0`.

### Daten

| Adresse | Inhalt |
|---|---|
| 0x7101826C48 | `gDefaultGraphicsMode` (Tweak, Standard −1); wird beim Start (Code bei 0x7100EA7200 in 0x7100EA6A04) ins Grafikobjekt kopiert, falls ≠ −1 |
| 0x7101874D50 | Zeiger auf das Grafik-Einstellungsobjekt: +0 Modus (0 = Quality, 1 = Performance; startet immer mit 0), +8/+16 Anzeigegröße |
| 0x7101874D58 | Zeiger; Byte +8 = Systemzustand, den der Beobachter bei +128 spiegelt |
| 0x7101850CB6 | Byte, das der Beobachter bei +129 spiegelt |
| 0x710182A0D4 | Ergebnis von `IsRunningOnOunce` (Switch 2) |
| 0x710097F7C0 / 0x710097D9E8 / 0x7100D38734 / 0x7100D38FD0 | Strings „FileSystem Save Thread“, „SaveNX\“, „save:“, „flush save data '%s'“ |
| Dev-Tweaks | verkettete Liste in .data, Einträge {Name, Wert*, ?, next} |

### Spielwelt
- Spielerposition: Welt (aus `WorldUpdateTaskB`) +0x6F02B8 → Objekt, +0x10 → Jolt-Physikkörper; +0x28 drei
  **double** (Position, Y oben; Schreiben versetzt Samus), +0x40 Quaternion (float).
- Speichern läuft auf einem Job-Thread (Einstieg 0x71005D5288, Dispatcher 0x71001BA1C4): Öffnen 0x7100483814,
  Commit 0x7100831798.

### Grafikmodus-Menü (im Spiel bestätigt)
Die Switch-1-Programmdatei blendet „Graphics Mode“ fest aus: `CSystemStateWatcher::FireSelection` (0x71008DB0EC)
feuert immer den zweiten Enum-Wert (Daten+28), der den Schalter auf falsch setzt. Kein Systemzustand entscheidet.
Details und Komponenten-Kette: `docs/asset-formats.md`, Abschnitt „Befund: Was GraphicsMode ausblendet“.

### Optionszeilen (Schalter, Regler) und eigene Port-Optionen (im Spiel bestätigt)

| Adresse | Name (vorläufig) | Befund |
|---|---|---|
| 0x71008C78BC | `COptionComponent::HandleMessage` | Komponente `0xa190eaa2` (vtable 0x71017C3DF8, Slot 0x71017C3E28); Dispatch über `*(u32*)(msg+64)`, Payload `*(u64*)(msg+72)` |
| 0x7100F2D1E4 | `COptionComponent::GetType` | |
| 0x71008C8390 | `SetBoolOption(mgr, ref, value)` | Nachricht `0xf54de4bc`: REF bei payload+8 (u32 Einstellungs-ID zuerst), Wert u8 bei payload+28 |
| 0x71008C948C | `SetFloatOption` | Nachricht `0xe1062648` (Regler) |

- Schalter-Weg (Subtitle Background): Unterpunkt schickt `0xcb67ebc0` an den Schalter (`CBoolSwitchComponent`,
  Byte this+56 ^= 1) → Ausgänge `0x2a88db57`/`0xa12a38a8` → `0xf54de4bc` an die Optionskomponente.
- Unbekannte Hashes landen ohne Wirkung im Basis-Handler `Fn_710042FD18`. Der PC-Port nutzt das: Eine geklonte
  Schalterzeile sendet einen eigenen Hash (`'PRT1'`), die Runtime fängt `HandleMessage` über die Dispatch-Tabelle ab
  und schaltet damit eine Port-Funktion (getestet: FPS-Begrenzung 60 ↔ unbegrenzt).
- Einstellungs-IDs, Rücklesen beim Öffnen, Regler und die neun „Einstellung anwenden“-Nachrichten an
  `CGraphicsSettingsComponent::HandleMessage`: `docs/asset-formats.md`, Abschnitt „Neue Komponenten und Entitäten“.

### Eigene Port-Optionen mit Startzustand und Texten (im Spiel bestätigt)
- Rücklesen beim Öffnen: Die Optionskomponente feuert bei `0xd344495a` je Schalter `0xa76343e5`; der Wert steht als
  Byte bei payload+8 (Payload-vtable 0x71017DE650, geteilt mit dem echten Schalter).
- Port-Zeilen bekommen eine eigene Rücklese-Verbindung, die ihre Options-ID (`'PRT1'`, `'PRT2'`) als Nachricht
  schickt. Der Port fängt `CBoolSwitchComponent::HandleMessage` (0x71003C7010) ab, setzt seinen Wert ein, gibt die
  Nachricht als `0xa76343e5` weiter und stellt das geteilte Byte danach wieder her.
- Eigene Texte: neue STRP-Schlüssel plus MSBT-Einträge (`tools/assets/msbt.py add`) im Menü-MSBT
  `792a370e…` der Patch-Pak. Ergebnis im Spiel: Zeilen „Unlimited Frame Rate“ und „Port Option 2“ mit Beschreibung,
  richtigem Startzustand und Scrollen zur 8. Zeile. Bauskript: `tools/assets/mod_clone7.py`.

### Stand der UI-Entschlüsselung (gemessen, 2026-12-01, Endstand dieser Runde)
`tools/assets/ui_progress.py [-v]` zählt über die drei UI-Szenen, die das Spiel lädt (Pausenmenü 87d3f1d9, HUD 3662cd4e,
FrontEnd f18946f8, jeweils die Fassung aus `Patch/Z_198_NXPatch.pak.patch`; vorher mit `pak.py get` nach
`tools/assets/out/…` auspacken). Bekannt ist, was in `tools/assets/known/*.tsv` steht. Es zählen nur belegte
Bedeutungen (Spieltest, Code-Zweig mit Offset, Verbindungen, typisierte Verweise); Vermutungen (`?`), reine Datentypen
und README-Erwähnungen von Typen/Eigenschaften zählen nicht.

| Bereich | Stand |
|---|---|
| Chunk-Arten | 100 % (25 von 25) |
| Komponententypen (nach Instanzen) | 95,4 % (63 von 151 Typen) |
| Eigenschaften (nach Verwendungen) | 63,5 % (184 von 599) |
| Nachrichten/Zustände (nach Verbindungen) | 93,1 % (134 von 805) |
| **Gesamt (Mittel)** | **88,0 %** |

Im Spiel bestätigt (Text): Umbruchbreite, Box-Höhe, feste Box an/aus, Zeichenabstand und Schalter, Zeilenabstand und
Schalter, vertikale Ausrichtung, Sprachfilter und Sprachflag en-US. Protokoll: `tools/assets/known/probes_s1.md`.

**Was zu 100 % fehlt und warum:**
- Typen (4,6 %): `244019eb` (1061×) hat weder Daten noch Nachrichten, sein Code läuft nur beim Laden der Welt;
  `d898656d`/`f0240d23` sind allgemeine Spielkomponenten; HUD-only-Typen (Kompass, Untertitel …) und die Operatoren
  des Eingabe-Graphen im Titelmenü sind nicht ausgewertet; ~60 seltene Typen (< 0,5 %).
- Eigenschaften (36,5 %): die vier u32[6]-Text-Arrays (Aufbau bekannt, kein Leser gefunden), mehrere Text-Flags und
  Layout-Parameter ohne Leser bzw. ohne sichtbare Wirkung im Spieltest (u. a. Farbe, `cb7a5590`, `fb3b00ef`), Visual
  `2b1317a0`, AnimationPlayer-Spuren, NavigationList-Kurven. Weiter ginge es nur über den Text-Renderer
  (`F_8EAFE6C` und tiefer) oder einen Laufzeit-Hook auf Lesezugriffe am Text-Objekt.
- Nachrichten (6,9 %): Zustände, die die Engine-Navigation oder Zustandsmaschinen (FSMC, nicht entschlüsselt) feuern,
  und viele einmal benutzte Hashes. Direkt aufgerufene Helfer (`F_80C9DB0`, `F_844A888`, `F_85F3AA4`) lassen sich mit
  dem Dispatch-Hook nicht beobachten.

### Dekompilierte UI-Funktionen (src/ui/, Stand 2026-12-01)

- `CEntityComponent::SendState` (0x71000C3DB0, 671 Aufrufer): feuert alle Verbindungen einer Komponente,
  die auf einen Zustand reagieren. Funktional gleich (M); offen sind Stack-Reihenfolge und Schleifen-Ausrichtung.
- `CSystemStateWatcher` (0xea6d58e8): Activate, SendPlatformState, SendSystemByteState,
  SendGraphicsModeState, FireSelection (M) und `GetDisplayMode` (0x71007BFE18, O). Die Grafikmodus-Zeile
  vergleicht `GetDisplayMode(gDisplayConfig)` mit dem Modus des Watchers (`mGraphicsMode`, +0x84).
- Options-Setter `SetBoolOption` (O) und `SetFloatOption` (M): speichern nur bei Änderung und benachrichtigen
  dann die Listener.
- `CGraphicsSettingsComponent::HandleMessage` (0x3c79664b, M): ist eigentlich ein Settings-Applier. Er
  verarbeitet je Einstellung eine Nachricht: Master-Lautstärke (`AudioEngine::SetMasterVolume`, b047ab8f),
  Audioausgabe (`AudioEngine::SetOutputOption`, e5a7917a), Anzeigemodus (75905e1c, -1 = unverändert),
  ein Byte 0..2 (3d8281a3, gSettingByteCB4) und vier Float-Globals (4cdc3038, fcee62e9, 564d31c9, 42b3c103).
  'ACTV'/'ACMP'/'ICTV'/'ICMP' gehen an die gemeinsamen Helfer, alles andere an den Basis-Handler. Der
  Vergleichsbaum des Switch ist PGO-gewichtet und matcht deshalb noch nicht. Die neun Setter matchen (O).
- `GetType` (vtable-Slot 2) und `GetClassType` (Slot 3) von 62 UI-Komponentenklassen (104 Funktionen, O).
  Slot 3 liefert meist denselben Hash wie Slot 2. Bei Text (47f1169b) und InputGraphParamCurve (9042a665)
  ist er verschieden, Timer und SliderBarLink erben ihn von einer anderen Klasse.
- Korrektur: Die `HandleMessage`-Methoden bekommen `(StateContext*, Message*)`. Die Nachricht liegt in x2,
  mit dem Hash bei +0x40 (s32: Hash oder vier Buchstaben) und dem Wert bei +0x48.

### Stand der UI-Entschlüsselung (gemessen, 2026-12-01, Runde 2)

`tools/assets/ui_progress.py` über die drei UI-ROOMs: **97,2 %** gesamt.

| Bereich | Stand |
|---|---|
| Chunks | 100 % |
| Typen | 99,2 % |
| Props | 90,7 % |
| Messages | 98,8 % |

Neu belegt in dieser Runde (alle Belege mit Code-Adresse in `tools/assets/known/`):
- **Typen** (`types_s1.tsv`):
  - TransformNode 244019eb: setzt Entity-Flag 0x400; der Hierarchie-Durchlauf 0x71000A8210 berechnet die Transformation.
  - TransformFollower f0240d23: setzt Flag 0x40 und liefert die Transformation selbst.
  - LayoutListScroller c6c04116, FollowerValueForwarder d898656d, ParamBroadcaster 88692800.
  - Connector d813a35a, CurveDriver a623afa1, FloatValueBinder bc121d69, ValueBinder 2cdaf986.
  - LoopTimer 046fad23 (gleiche Basisklasse wie Timer), CurveValueEmitter 3713fd4f.
- **Messages:**
  - Die Steuer-Messages des LoopTimers (`msgs_s1.tsv`).
  - Die Ausgänge der Zustandsmaschine aus den FSMC-Daten (`msgs_s2.tsv`, Werkzeug `tools/assets/fsmc.py`).
  - Weitere Handler-Hashes.
- **Props:**
  - ImageWidget.DrawStyle 2b1317a0.
  - Die gemeinsame Objekt-Referenz 9888f01b/b81e8dac (Fabrik 0x71002EDCB0).
  - Text-Props wie RevealEnable und PixelSnap, LayoutList-Props, InputBinding.RegisterInSet.
  - Eine Liste von Props, die kein Code liest.

Offen:
- f86ee5c1 (LoopTimer-Zustand, 177×): steht weder im Basis-NSO noch im Update-Code als Konstante, wird also zur
  Laufzeit gehasht.
- LayoutList adb0bfa9/5ffef3fc: polymorphe Verhaltensobjekte (Arten 198cb0a2/ef25d664/2c408d6b); ihr Benutzer ist
  statisch nicht gefunden.
- Drei Text-Props (89f3caeb, fb3b00ef, c83ca1a8) und etwa 75 kleine Typen mit je 1–50 Einsätzen.

### Stand der UI-Entschlüsselung (gemessen, 2026-12-01, Runde 3)

`tools/assets/ui_progress.py`: **98,7 %** gesamt.

| Bereich | Stand |
|---|---|
| Chunks | 100 % |
| Typen | 99,7 % (97 von 151) |
| Props | 95,6 % |
| Messages | 99,4 % |

Neue Zählregel (Entscheidung 2026-12-01):
- Eine Prop zählt als entschlüsselt mit der Rolle „unbenutzt“, wenn vollständig bewiesen ist, dass kein Code ihren
  Wert liest (`known/props_unused_*.tsv`, `known/msgs_unused_*.tsv`).
- Ein Typ, dessen Hash weder im Code noch im Speicherabbild vorkommt, zählt als `Unused.Type`; das Spiel erzeugt ihn
  nie.
- Wenn nur kein Leser gefunden wurde, bleibt der Hash offen.

Neu in dieser Runde, alle Belege in `tools/assets/known/`:
- **Messages:**
  - f86ee5c1 per Laufzeit-Hook: Der LoopTimer feuert ihn je erreichtem Eintrag seiner Zeitliste.
  - Die Kompass-Messages, die HUD-Slot-Hashes, die HudEnum-Ausgänge, die Speicherstand-Infos und weitere.
- **Props:**
  - Die drei großen Text-Props 89f3caeb/fb3b00ef/c83ca1a8; Leser 0x71001571A0 im Decomp (Port F_815D1A0),
    aufgerufen beim Aufbau der Text-Darstellung.
  - Die LayoutList-Verhaltensobjekte 5ffef3fc (skaliert Zeilen über die Scroll-Verschiebung) und adb0bfa9.
  - MenuItem.PointerMode (a28f4e13), ae244403 und 82a44be0 (Zeiger-/Eingabepfad), ParamBroadcaster.ParamName und weitere.
- **Typen:** SubtitleSequencer, RegistryTableProvider, IndexedEntitySwitch, WorldEntry und weitere kleine Typen.

Offen: ceafd99c (50 Einsätze), etwa 50 Typen mit je 1–8 Einsätzen, AnimationPlayer- und TimelinePlayer-Props sowie
einige Messages. Für die offenen Hashes stehen die Sackgassen mit Beleg in `known/msgs_nosender_s2.md` und in der
Port-Ausgabe `out/deadends_s3.tsv`.

### Stand der UI-Entschlüsselung (gemessen, 2026-12-02, Runde 4)

`tools/assets/ui_progress.py`: **99,3 %** gesamt.

| Bereich | Stand |
|---|---|
| Chunks | 100 % |
| Typen | 100,0 % gerundet (143 von 151; die 8 offenen haben zusammen 9 Einsätze) |
| Props | 97,3 % (352 von 599) |
| Messages | 100,0 % gerundet (795 von 805) |

Neue Zählregel (Entscheidung 2026-12-02): Ein Message-/Zustands-Hash, der nur in ROOM-Verbindungen vorkommt (keine
32-/64-Bit-Konstante, keine passenden Hälften, kein vom Code gelesener Hash-Pool-Eintrag, in keinem
HandleMessage-Hook-Lauf gesehen), zählt mit der Rolle „unbenutzt“ (`known/msgs_unused_*.tsv`).

Neu in dieser Runde, alle Belege in `tools/assets/known/`:
- **Messages:** 6 tote Verbindungen als unbenutzt (67978293, 31f6d906, 382b36da, f356080a, a88c8975, 7c73f136);
  worldentry.focus_item/unfocus_item (af863bc3/f0f3d0fc, Laufzeitbeleg); MapFloor- und HudEnum-Zustände.
- **Props:**
  - LayoutList.CurveWrapsAround (c23141a6; Leser 0x71001F88A0, Port F_81FE8A0: Kurve läuft über das Ende weiter).
  - SliderBar StepInterval/MinStepSpeed/StepSpeedFactor/RepeatInOtherState (Leser: SliderBar-Update 0x71001874A0,
    Port F_818D4A0).
  - ListController.LayoutMode, FloatValue.InitialValue, EnumSelector.ReportOnDeactivate, LoopTimer.Wrap,
    BoolSwitch.AutoReset, GlobalVariableReader.SendOnActivate, InputGraphTweakBool.DefaultValue,
    AudioMixController.MixEntries, InputActionListener.FireOnPress/RepeatWhileHeld, InputGraphCurve.Curve,
    EdgeIndicator.TargetMode, IndexedEntitySwitch.Entries, GlobalLevelFader, SystemParamToCurve, AnalogScroller,
    Kamera-Zielweiche und weitere.
  - **Korrektur (Runde 5):** Hier standen AnimationPlayer +296/+304, TimelinePlayer +165 und MapModelViewer
    +864/+872/+880 als „unbenutzt“. Das war falsch: Alle sechs werden gelesen (siehe Runde 5). Die Zahlen dieser Runde
    enthalten die falschen Einträge noch.

Offen nach Runde 4: 247 Props (meist 1–20 Einsätze; viele brauchen eine Laufzeitprobe), 10 Messages (darunter
8128e5bf/f8466677 als Hälften der 64-Bit-Konstante 0x8128E5BFF8466677 in ParamTargetObject, und drei Hash-Pool-Einträge,
deren indizierte Leser nicht eingrenzbar sind), 8 Typen.

### Stand der UI-Entschlüsselung (gemessen, 2026-12-02, Runde 5)

`tools/assets/ui_progress.py`: **100 %** nach der Zählregel, d. h. jeder Hash hat einen Eintrag mit Beleg. Das heißt
nicht, dass jede Rolle geklärt ist:

| Bereich | Eingetragen | Davon ohne Rolle aus dem Code |
|---|---|---|
| Chunks | 25 von 25 | – |
| Typen | 151 von 151 | – |
| Props | 599 von 599 | 113 (8 248 von 29 860 Einsätzen) |
| Messages | 805 von 805 | – |

- **113 Props** sind nur über die Datenstruktur bestimmt (Namen wie `88692800.EnumSlot`, Beleg „structure: …“): Art des
  Werts und Besitzer sind bekannt, die Aufgabe im Code nicht. `ui_progress.py` zählt sie in der Zeile „generic“,
  `-v` listet sie auf. Die größten Gruppen: Text (13 Props, 10 davon mit über 600 Einsätzen), Visual, MapModelViewer 4a284a1d, 91666769.
- **Leser bekannt, Wirkung offen:** die Render-Parameter des MapModelViewer (`RenderParam…`, `RenderFlagMode…`),
  Text.FontStyleBit0/1 (welche Variante fett oder kursiv ist) und einzelne Felder von ObjectSpawner 83692111.
- Alles ist statisch aus dem Code belegt, nicht im Spiel getestet.

Korrektur der „unbenutzt“-Einträge: Die früheren Suchwerkzeuge verloren Register nach Sprüngen und kannten die
Konstruktoren aus der Typ-Registry nicht. Sechs Props waren deshalb falsch eingetragen und sind jetzt benannt:
- `e4c9cd3e` AutoPlay und `cb494abc` Loop: Der AnimationPlayer-Konstruktor 0x710040746C (Port F_840D46C) liest beide.
- `05e18761` TimelinePlayer.SeekSetsDirection (0x710013F230, Port F_8145230).
- `31544199`, `0d060794`, `4ed05e7c`: MapModelViewer-Render-Parameter, überblendet in 0x7100755198 (Port F_875B198).

15 Props bleiben unbenutzt. Jeder Eintrag ist gegen den Code geprüft: der Hash kommt nirgends vor, keine Methode des Typs liest das Feld, andere
Lesestellen gehören zu fremden Objekten, oder der Wert bleibt nach dem Kopieren ohne Wirkung (MoviePlayer `a4c93ce3`).

Neu in dieser Runde: alle restlichen Text-Schalter (Monospaced, CurveRadius, InlineAnimationFps, ContentBounds),
SoundMarkerListener mit section_begin/section_end (acebe866/ea080dc1), WorldEntry.disable_item (0a78d4f6),
ParamTargetObject state_reached_end/state_back_at_start (8128e5bf/f8466677), HudRadar, RumbleConfig und InputConfig.
Einige Message-Hashes liegen in **relativen Tabellen**: Hash = u32 an (Tabelle + s32 an (Tabelle + 4·Index)).
Wer nur nach „Seite + Offset“ sucht, findet dafür keinen Leser.

### Stand der UI-Entschlüsselung (gemessen, 2026-12-02, Runde 6)

`tools/assets/ui_progress.py`: **100 %** in allen vier Bereichen, Zeile „generic“: **0** (nach Runde 5 noch 113). Jede der
599 Props hat jetzt eine eigene Rolle, 20 davon „unbenutzt“. Belegt ist das statisch, nicht im Spiel getestet.

- **Text:** Acht Eingabe-REFs (Steuerkreuz, X/Y beider Sticks) zeichnen Tastensymbole im Text gedrückt bzw. geneigt;
  Leser 0x710023ED38 (Port F_8244D38).
- **HudRadar:** fünf Punktfarben (normal/markiert, nah/fern, aktuelles Ziel).
- **SceneCamera 1e96eb16:** Objekte, die die Kamera berührt, werden ausgeblendet.
- **Berichtigte Message-Namen:** mapview.zoom_in_on (fc53058b) und zoom_out_on (dad2f1ba) waren vertauscht;
  zoom_limit_far (384f469b), zoom_limit_near (273bd365), enumreg.locked (123eeec3, vorher „found“).

Verbleibende Lücken:
- Bei `cbc3a88b`, `ea8babfc`, `4c518a6e`, `94bcbc4e` und `47378c02` liest der Code der Komponente den Wert nicht. Die Rolle
  folgt aus den Daten. Aufrufe über Funktionszeiger sind nicht verfolgt, deshalb stehen sie nicht als „unbenutzt“.
- Leser bekannt, Wirkung offen: Shader-Werte des MapModelViewer (RenderParam…, RenderFlagMode…, RenderNodeParam468, zwei
  Texturen, drei Farben), Kategorien `9f40c136`/`2c939b71`, Parameterblöcke hinter `1a89119f`.
- ObjectSpawner `83692111`, Felder +5 und +9: kein Leser gefunden. `7712813b`: „abgeschlossen“ ist vermutet.

### Stand der UI-Entschlüsselung (gemessen, 2026-12-02, Runde 7)

`tools/assets/ui_progress.py`: weiter **100 %** in allen vier Bereichen, „generic“ 0. Diese Runde schließt Lücken aus
Runde 6. Alles ist statisch belegt, nicht im Spiel getestet.

- **MapModelViewer 4a284a1d:** 23 der 24 Render-Werte haben jetzt einen Namen nach ihrer Wirkung: LineWidth,
  IconScale, Fill-/LineAlpha je Farbzustand, Fill-/LineColors für Teil 1 und 2, AdditiveBlendMode0/1, HighlightColor,
  MarkedElementColor, die Textur der Oberweltkarte, die Mustertextur und 25 Symboltexturen. Beleg sind CPU-Code und
  NVN-Aufrufe.
  Weg der Farben: 0x71002862E0 (Port F_828C2E0) legt einen Parameterblock an, 0x710137FAA0 (F_9385AA0) wählt Farbe und
  Deckkraft nach Farbindex und Teil, 0x710004E6E0 (F_80546E0) übergibt sie als Materialeigenschaft 47.
- **Fünf Props sind als ungelesen belegt:** `cbc3a88b`, `ea8babfc`, `4c518a6e`, `94bcbc4e`, `47378c02`. Der Hash kommt
  nur im Loader vor, und keine Methode des Typs liest das Feld.
- **Weitere Rollen:** Text.Bold (4c613ed8), ImageWidget.LightGroup (1a89119f), BoolSwitch.FireOnStart (2e1dc6d4),
  ControlBeamHud (6f20804d), NativeStateGate.TargetPoint (8d8a3c37), pausemenu.set_open (bc74c1bd). Bei `7712813b` ist
  „auf diesem Schwierigkeitsgrad abgeschlossen“ jetzt belegt.

Namen vereinheitlicht (2026-12-02): Je Typ gilt nur noch ein Name. Ältere Abschnitte nennen noch die alten:
- NavigationList → LayoutList, OptionComponent → OptionSetting, GraphicsSettings → SettingsApplier, Slider → SliderSetting,
  AnimationPlayer → UiAnimator, Visual → ImageWidget, Sprite → TextureSwitcher, SoundEmitter → SoundPlayer, EmptyGroup → Group,
  TextWidget → Text, EntityFollower → TransformFollower, SceneEntityEventRelay → ControlBeamHud.
- Messages: inputmgr.set_field360 / clear_field360 → pausemenu.set_open / set_closed (bc74c1bd / 73f0b177);
  hint.force_run_reset → save.mark_game_finished (ba1151c1: trägt das Spiel für den Schwierigkeitsgrad als beendet ein);
  scenerelay.object_linked / object_unlinked → controlbeamhud.beam_linked / beam_released (62f0d9ac / acabe88c).

Verbleibende Lücken:
- Der Fragment-Shader der Karte wurde im Shader-Paket nicht gefunden. Offen sind deshalb `f7f5d9c1` (RenderNodeParam468)
  und die Spielbedeutung der Farbindizes, der markierten Elemente und von „Teil 1/2“.
- Werte der Kollisionskategorien `9f40c136`/`2c939b71`, Entity-Bit 7 bei `83692111`, Schriftstil-Bit 1 (Text, Daten+525),
  zwei Referenzen (+208/+216) im Lichtblock, Wert 2 des Pausemenü-Felds, konkrete Klassen hinter TargetPoint.

### Stand der UI-Entschlüsselung (2026-12-02, Runde 8)

Weiter 100 % nach der Zählregel. Geklärt sind Lücken aus Runde 7, alles statisch belegt, nicht im Spiel getestet
(Einzelheiten: `docs/asset-formats.md`, „Runde 141“).

- **Farbindex der Karte:** 0 nicht besucht, 1 besucht, 2 vom Spieler markiert, 3 andere Ebene, 4/5/6 wie 0/1/2 für den Raum unter dem
  Cursor. Die Mengen füllen 0x71001AEF20 (Port F_81B4F20) und 0x71001B23D8 (F_81B83D8) aus dem Karteneintrag des Spielstands.
- **Markierungen des Spielers:** `c172ead0` setzt, `140515a1` löscht das Symbol auf dem Raum unter dem Cursor (0x7100880960, Port F_8886960).
- **Pausemenü-Feld:** > 0 zeichnet das Fenster „Pause Menu“; bei 2 entfällt die Spielansicht darunter (0x7100E75950, Port F_8E7B950).
- **Zustandsbit 7 einer Entität:** Die Gruppe ihrer Eltern-Entität (Link `PMET`) ist aktiv (0x71002043F8, Port F_820A3F8).
- **Umbenannt:** modelviewer.store_view_code / clear_view_code → mapview.set_room_marker / clear_room_marker;
  Fill-/LineAlphaState1 → …Visited, Fill-/LineAlphaState02 → …Unvisited.

Verbleibende Lücken:
- `f7f5d9c1` (RenderNodeParam468, der Karten-Shader fehlt im Paket), „Teil 1/2“ der Kartengeometrie, Index des gesondert gezeichneten
  Kartenteils (kein Schreiber gefunden; `e8e47f23` wirkt vermutlich nicht).
- Namen der Werte von `9f40c136`/`2c939b71` (bei leerem Wert gilt die Kollisionsform), Schriftstil-Bit 1 (Text, Daten+525),
  zwei Referenzen im Lichtblock, konkrete Klassen hinter TargetPoint, Kurvenwerte von ControlBeamHud.

### Stand der UI-Entschlüsselung (2026-12-02, Runde 9)

Weiter 100 % nach der Zählregel. Geklärt sind Lücken aus Runde 8, alles statisch belegt, nicht im Spiel getestet
(Einzelheiten: `docs/asset-formats.md`, „Runde 142“).

- **Karten-Asset `CMAP`:** Räume, Kartenteile und Geometrie sind lesbar, `tools/assets/cmap.py` zeigt sie an und schreibt OBJ. Lader der Kartenteile: 0x7100537B24
  (Port F_853DB24).
- **„Teil 1“ = Wände, „Teil 2“ = Boden.** Umbenannt: Fill-/LineColorsPart1 → WallFillColors / WallLineColors, Fill-/LineColorsPart2 → FloorFillColors /
  FloorLineColors, FillPatternTexturePart2 → FloorPatternTexture, SpecialPieceFillColorPart2 → SpecialPieceFloorColor.
- **Zweites Kartenteil:** Fünf Räume haben eines; der Spielstand (Karteneintrag +80) bestimmt, ob es statt des ersten gezeigt wird (0x71001B23D8, Port F_81B83D8).
- **ControlBeamHud:** Die Kurven folgen einer Spielvariable, einem Anteil des Spielers und der Reststrecke des gelenkten Strahls (0x7100242A60, Port F_8248A60).
- **TargetPoint:** zwei passende Klassen, `6d6d68fc` (Gelenk des Modells) und `f5039642` (Mitte der Kollisionsform). Kein Asset benutzt sie.
- **Lichtblock:** Die zwei Referenzen sind nur bei Gruppe 0 gefüllt (0x710015DF0C, Port F_8163F0C).

Verbleibende Lücken:
- `f7f5d9c1` (RenderNodeParam468, der Karten-Shader fehlt im Paket) und der Index des gesondert gezeichneten Kartenteils (kein Schreiber gefunden).
- Schriftstil-Bit 1 (Text, Daten+525): Keine Schrift hat eigene Zeichen dafür, das Aussehen ist aus den Daten nicht bestimmbar.
- Namen der Werte von `9f40c136`/`2c939b71`; Inhalt der zwei Referenzen im Lichtblock; Spielbedeutung des Spieler-Anteils (+8500) in ControlBeamHud.
- `CMAP`: Zweck des Netzes je Raum (`VERT`, `MTRL`, `TRIS`, `TREE`).
