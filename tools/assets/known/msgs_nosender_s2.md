# Nachrichten-Hashes ohne auffindbaren Sender (statisch geprüft, Stand Runde 7)

Diese Datei wird von ui_progress.py nicht gezählt (keine .tsv). Für jeden Hash gilt:
- er kommt in den drei UI-ROOMs **nur** als Zustand in Verbindungen vor (Anzahl im Raw-ROOM = Anzahl Verbindungen);
- er steht weder als 32-Bit-Konstante im Code (out/const_index.tsv), noch als gepackte 64-Bit-Konstante (Suche nach
  movk-Paaren lo<<32/hi<<48 in allen code_*.c), noch im Programm-Image (full.bin, LE/BE), noch in einem entpackten Asset
  unter out/ (FSMC, ENUM, …) außer Kopien der ROOMs;
- eine Konstanten-Propagation über alle code_*.c (movz/movk, add/sub/xor mit Immediate) erzeugt ihn nicht;
- in den vtable-Methoden des sendenden Typs (BFS bis Tiefe 3–4, `fires.py`) gibt es weder SendState (F_80C9DB0) noch eine
  Inline-Feuerschleife (Vergleich Verbindungszustand, Schritt 64), deren Zustand sich auflösen ließe.

Folgerung: Der Wert entsteht zur Laufzeit (vermutlich Hash eines Namens; die Zustandsmaschine hat in ihren FSMC-Assets
nur Namen + 16-Byte-GUIDs, keine Hashes). Belegen lässt er sich nur mit einem Laufzeit-Hook auf F_80C9DB0/F_80EFEE0
(Zustand in x1 bzw. Verbindungsvergleich) oder einem Spieltest.

| Hash | Verwendungen | Sendender Typ | Ziel laut Daten |
|---|---|---|---|
| f86ee5c1 | 177 | 046fad23 (Karussell) | Animationen/Relays |
| 721277cb | 112 | 8832ea4d (Zustandsmaschine) | Relays, ICTV |
| 6562fd51 | 78 | 24f47757 (Tweak-Beobachter) | Relays, ACTV/ICTV, SDEC-Werte 0..3 |

Teilweise geklärt, aber ohne gesicherte Bedeutung (Sendestelle bekannt):
- 76480655 / 3b7465fc (6e91f2af, F_8AE91B4): Auswahl über Bit 0 eines lokalen Werts, dessen Herkunft nicht gelesen ist.
- ea9f5b1a (cc8f9ff2, F_811DE2C), 98e433dd (07edf6b2, F_8265848), 8bfaf509 (78add45f, F_85DAB04),
  1df9dec1 (6e91f2af, F_8AE9628): Sendestelle bekannt, Logik der Typen nicht gelesen.
- ad80f1ad (an 8832ea4d, F_87856C8): Zweig prüft +376/+384, Bedeutung offen.

## Ausgänge der Zustandsmaschine 8832ea4d (Runde 7)
Die Zustandsmaschine übersetzt eingehende Hashes über eine Vergleichskette in Ereignisnummern (F_87856C8, 89 Einträge,
58 davon in den ROOMs belegt als fsm.eventN). Ihre Ausgangszustände stehen dagegen weder im Code noch im Image noch in
den entpackten FSMC-Assets (out/pause_dec: dort nur Zustandsnamen + 16-Byte-GUIDs). Sie entstehen also zur Laufzeit
aus den FSMC-Daten. Betroffen sind 93 Hashes mit zusammen 939 Verwendungen:

`721277cb` (112) `5cf16a5f` (40) `f3796fca` (35) `a7808c09` (31) `c635e473` (30) `02ac21d0` (26) `5e309f2c` (23) `cdf25c2c` (23) `f72f15f5` (22) `f1376dc4` (22) `ebfcb942` (21) `9ef24419` (21) `74f23120` (21) `a690b452` (20) `ca70f4e4` (20) `eb9776e7` (19) `11cf31f4` (18) `f1145607` (17) `3f798d3c` (16) `d43f5076` (16) `15b6eed9` (15) `655f8cbc` (15) `20127281` (14) `9861bf7f` (13) `25b24ba8` (12) `dd8ddfcb` (12) `35445d90` (12) `9e23071d` (11) `6c5683e8` (10) `c2c4dbfd` (10) `3df3fc1c` (10) `0fdd2b69` (10) `1d7c9f27` (9) `d988ff0c` (9) `a64cf617` (8) `c5a77b7d` (8) `e3666a0f` (8) `63206551` (8) `6827c3ac` (8) `565af227` (8) `5b88c1bb` (8) `16610e8b` (8) `567e313a` (7) `b3d2c349` (7) `1fb7a00f` (7) `807a59c8` (6) `2f9a3a50` (6) `4304bc95` (6) `449ad614` (5) `e592722f` (5) `d4092f56` (5) `e6a75c6e` (5) `2ed6f26d` (4) `76302827` (4) `16977900` (4) `045287e2` (4) `ff9ab2c9` (4) `b251caa5` (4) `88479f4d` (4) `2633246f` (4) `14470ab4` (4) `2e949930` (4) `c50d7bad` (4) `f483f8c7` (4) `a6618003` (3) `a4f8c783` (3) `48f8adeb` (3) `4d683271` (3) `942134c2` (3) `eb0437ce` (3) `3825cb52` (3) `2b7f9f44` (3) `774dd889` (3) `725237aa` (2) `86edd907` (2) `eb4e581e` (2) `be3d4f3d` (2) `2a5fb986` (2) `99050644` (2) `d238b03f` (1) `4904aa36` (1) `f54cf3c2` (1) `57c9732c` (1) `c4a72ff3` (1) `b6537693` (1) `f3f8cbbb` (1) `56dc942a` (1) `74a5e5a9` (1) `b9b1f0a8` (1) `348cb5df` (1) `b6e1e400` (1) `06d18234` (1) `c19ba11f` (1)

## Nachtrag Runde 8
- df4960bb und 92030cde sind gefunden: Sie stehen als **64-Bit-Konstanten** im Code (unterer Teil `(u64)(N)`
  statt `(u32)(N)`, darum fehlten sie in out/const_index.tsv). Der neue Index out/const_index64.tsv erfasst diese
  Form; er fand 23 weitere offene Hashes (401 Verwendungen).
- 721277cb, 6562fd51 und die übrigen Ausgänge der Zustandsmaschine fehlen auch im 64-Bit-Index. FNV-1/FNV-1a (die
  Engine nutzt FNV-1a, Startwert 0x811C9DC5) über alle ~79 000 Strings des Images, auch in Klein-/Großschreibung und
  mit Null-Byte, trifft keinen Verbindungs-Hash. Die Namen sind also nicht im Binary.

## Nachtrag Runde 9 – Korrektur: die Zustandsmaschinen-Ausgänge stehen doch im FSMC
Die Aussage oben („nicht in den FSMC-Assets“) war falsch; die frühere Suche hatte nur einen Teil der FSMCs und keine
saubere Knoten-Zerlegung. Richtig ist:
- Ein FSMC-Knoten ist `u32 Namenslänge, Name, GUID[16], u32 n, n × (u64 0, u32 Verweis)`, danach der Typteil
  `u32 Typ, u16 Anzahl Props, Props (Hash, u16 Größe, Daten)`. Der Wert gehört also zum Knoten **vor** ihm.
- Typ 0x5aa162c2 = Aktion; Name `DoEvent` mit Prop 0x234988cf = **der Ausgangs-Hash**, den 8832ea4d an seine
  Verbindungen schickt. Typ 0x06754815 (`OnAction`) = Übergangs-Auslöser, Prop 0x234988cf = Eingangs-Hash.
- Verweis (k, Art 1) = Eintritt in Zustand Nr. k (Zustände = Knoten vom Typ 0x9dad0200 in Dateireihenfolge, Wurzel = 0);
  (k, Art 3) = Übergang Nr. k. Belege: ModalDialog (63f24bf8) – die 17 DoEvents mit Art 1 sind genau eine Permutation
  der 17 Zustände, `20127281` gehört zu „Menu“ und geht im ROOM an die Zeile „Menu_Yes“; Items (da5c7f45) –
  `ExitedItems` beim Eintritt in „Inactive“.
- Alle 958 FSMC-Einträge des romfs (893 verschiedene) entpackt: 92 der 93 offenen Ausgänge stehen dort als DoEvent →
  eingetragen als `fsm.out1..92` (known/msgs_s2.tsv, mit FSMC-GUID und Offset). Die IDs sind ein **gemeinsamer Pool**:
  derselbe Hash steht in verschiedenen FSMs für verschiedene Zustände (z. B. `721277cb` = Eintritt „Inactive“ in
  sieben FSMs, aber „PlayIntroMovie“/„StartScreen“ in anderen). Klarnamen gibt es nirgends: ein Scan aller Assets
  ≤ 4 MB (außer Texturen/Modelle/Audio) findet die IDs nur in FSMC und ROOM. Die `DoEventDE`-Aktionen haben zwar
  Namen (1 047 Name→ID-Paare), deren IDs sind aber keine Namens-Hashes (41 Namen haben zwei IDs) und kommen in den
  UI-ROOMs nicht vor.
- Die 11 Eingänge `ad80f1ad 83ae25d3 c87fd53d 33692150 bf672228 2ca015b3 046beacf 13aca659 b19376e4 894e8f77 6de78039`
  sind in F_87856C8 maskierbare Eingänge (Sperre +376, Maske +384..+386) → `fsm.input_mask.bN`.

### Nachweislich ohne Sender (Runde 9)
| Hash | Verwendungen | Beleg |
|---|---|---|
| 57c9732c | 1 (8832ea4d mit FSMC ab4cbb5f „OptionsMenu“ → d432447e) | Steht im FSMC ab4cbb5f @0x7f52 als DoEvent, aber mit **leerer Verweisliste** (n = 0): weder Zustand noch Übergang führt es aus; kein anderes FSMC und kein Code enthält den Hash. Die Verbindung wird nie ausgelöst. |
| f86ee5c1 | 177 | von der Hauptsession übernommen (046fad23), hier nicht weiter bearbeitet |

## Nachtrag Laufzeit-Hook (2026-12-01)
- `F_80EFEE0` (FireConnection) und `F_80C9DB0` werden direkt aufgerufen und sind mit `SWR_DBGHOOK` nicht hookbar.
  Hookbar sind die HandleMessage-Funktionen der Empfänger: Dort steht die Nachricht bei x2+64 und der Absender-Zustand
  bei x2+68, in x2+0 / +4 / +8 stehen Absender, Ziel und Entität (Handles).
- **`f86ee5c1` geklärt** → `looptimer.marker` (known/msgs_s2.tsv).
  - Mitschnitt am Relais-Handler `F_8310800`: Ein LoopTimer feuert ihn je Eintrag seiner Zeitliste `a835fd69`, im
    Abstand der Eintragszeiten (z. B. 3 Ziele im 1-s-Takt) und jeweils an ein einzelnes Ziel.
  - Damit sind alle Einträge der Tabelle oben erledigt: `721277cb` (FSMC DoEvent), `6562fd51` (tweakwatcher.value),
    `f86ee5c1`.
- `57c9732c` ist nachweislich unbenutzt → known/msgs_unused_s2.tsv.
- Bündel-Lauf 2026-12-01 (Titelmenü, HUD mit Schüssen/Raketen 30 → 24, Pausenmenü): Hooks auf die Empfänger-Handler
  `F_8310800`, `F_844A1E0`, `F_852C0D8`, `F_8820468`, `F_8615DBC`, `F_8B5048C`, `F_83CD010`.
  - Es kamen nur `22b6c2b8` (9× nach dem Laden, eingetragen als hudslots.values_changed) und `9a06ae6f` (2× bei
    48,4 s, Absender `00020ce3` / `00020ce5`).
  - Die Kompass-Nachrichten `837b0826` / `4699052c` / `aa066026` / `0f3bdf84` kamen auch bei 24 Raketen nicht.
  - Das Pausenmenü wurde durch das erste B auf oberster Ebene geschlossen; ein neuer Lauf muss die Tabs ohne B auf
    oberster Ebene abgehen.
  - `F_83CD010` und `F_8820468` erreichten ihr Aufruflimit (500) schon beim Start; für `c906dc9b` braucht es ein
    höheres Limit.

## Nachtrag Lauf 5 (2026-12-01)
- Hooks: `F_852C0D8` (Kompass), `F_8B5048C`, `F_8615DBC`, `F_8310800`, `F_8820468`, Limits 2 000–20 000.
- Ablauf: HUD mit 16 Raketenschüssen, danach das Pausenmenü mit 7 Tab-Folgen (R, A, 2× unten, A, B).
- Ergebnis:
  - `c906dc9b` 10× an ImageWidgets → `image.select_index`.
  - `9a06ae6f` → `settingsrefresher.activated`.
- Nicht ausgelöst:
  - Kompass `837b0826` / `4699052c` / `aa066026` / `0f3bdf84`: `F_852C0D8` wurde wieder nie aufgerufen. Der
    Kompass-Empfänger existiert in dieser Szene offenbar nicht, oder er ist nicht aktiv.
  - `67978293`, `29e1818d`, `8d7a24f7`, `e9baeba5`, `987419de`, `4cc52523`, `d66fc8a8`, `0cd8551f`, `d0496c77`.
  - Diese brauchen eine Szene, in der ihr Empfänger aktiv ist; die Pausenmenü-Tabs genügten nicht.
- Spieltest-Hygiene: Benutzerdateien (ini, log, performance/threads, captures/input_*, save) vorher gesichert und danach
  zurückgespielt; kein mods-Ordner vorhanden; das Spiel wurde über `quit` beendet.

## Runde 18 – Kompass statisch, Sackgassen mit Beleg
- **Kompass (ParamTargetObject `f78649c8`, HandleMessage `F_852C0D8` = Decomp 0x71005260D8):**
  - Die Nachrichten bilden Paare ohne / mit Zustands-REF. Sie rufen auf dem Steuerobjekt
    `[this+1136]` → vtable +24 jeweils eine Methode auf:

    | ohne REF | Methode | mit REF | Methode |
    |---|---|---|---|
    | `823e1cb2` | +64 | `837b0826` | +112 |
    | `7e92dd74` | +72 | `0f3bdf84` | +120 |
    | `4a2a1d46` | +80 | `4699052c` | +128 |
    | `c416ce84` | +88 (Zahl) | `aa066026` | +136 (REF, Zahl) |

  - Ist die REF schon der aktuelle Zustand (Methode +56), wird die REF-lose Variante aufgerufen.
  - Eingetragen als `paramtarget.state_op112` / `120` / `128` / `136`.
  - Offen ist die Klasse des Steuerobjekts, damit auch die Klartext-Bedeutung der Methoden:
    - `[this+1136]` wird in diesem Programm nur auf 0 gesetzt (Konstruktor `F_8551DDC`: +1128 = 0, +1136 = 0;
      Abbau in `F_852C0D8`).
    - Kein statischer Schreiber eines Zeigers wurde gefunden, also wird er wohl über einen Platzierungs-Aufruf aus dem
      Blob `b609381f` gesetzt.
    - Ein Laufzeit-Hook brauchte eine Szene, in der `F_852C0D8` überhaupt aufgerufen wird; in den Läufen 2, 4 und 5 war
      das nie der Fall.
- **`8128e5bf` / `f8466677`** (Ausgangszustände von `f78649c8`):
  - Beide Hashes stehen als Paar in einem Ereignis-Datensatz (vtable 0x97CD6E8, SDEC `31688ccf`).
  - Erzeugt wird er von den Listener-Methoden `F_83F67FC` (sofort, über `F_83F6870`) und `F_8BF0810` (verzögert, über
    `F_808F910`); deren vtable liegt bei 0x97CD6A0.
  - Welcher der beiden Zustände wann gefeuert wird, entscheidet die Iteration `F_83F6870`. Sie ist nicht zu Ende
    gelesen → offen.
- **`67978293`** (26×, Zustand auf `cfc535bc`, sendet ACTV/ICTV): weder als 32/64-Bit-Konstante im Code noch im Image
  (LE). `F_8F15B18` feuert nur `123eeec3`. Herkunft offen; vermutlich ein Zustand der Basisklasse, gesetzt aus Daten.
- **`8d7a24f7`, `987419de`, `4cc52523`, `d66fc8a8`, `e9baeba5`, `d0496c77`, `0cd8551f`:**
  - Image-Suche (LE) negativ.
  - Sendestellen wie im README Runde 11/12, weiterhin nicht aufgelöst: `F_8EF1544` bzw. die statische Tabelle
    0x9AB872C ohne gefundene Leser, `F_8693994`, `F_8F5974C`.

## Runde 19 – weitere Sackgassen mit Beleg
- **`d0496c77` / `0cd8551f`** (an UserAccountSelector `2376de64`):
  - Die Handler `F_8753B30` bzw. `F_876F1A8` sind bis auf eine Stelle gleich (Diff nach Normalisierung der
    Adressen): Der Ereignis-Datensatz [sp+128] bekommt als erstes Feld 0 (`d0496c77`) bzw. 1 (`0cd8551f`).
  - Beide stellen ihn über `F_8247B50` / `F_8248348` in die Auftragsliste ein.
  - `F_8247B50` ist ein allgemeiner Verteiler: Er unterscheidet nur die Ereignisart +8 = 1 / 2 / 3, nicht dieses Feld.
  - Die Bedeutung von 0 / 1 entscheidet erst der Abnehmer des Auftrags; den haben wir nicht gefunden. Offen.
- **`d36a7ad6`** (HintSystem `91666769`):
  - Zustand aus Tabelle 0x9AAF3DC (+988), gefeuert in `F_9342E94` im Zweig der Nachricht `846cc8a1`
    (L_9343BE8 → L_9343D78 → L_9344310/L_934434C), mit Float-Nutzlast (Datensatz-vtable 0x97C42D8).
  - Ein Objekt vom Typ `38acaaf1` (Handle this+512) wird dabei über `F_8190E34` abgefragt.
  - Die Herkunft des Floats (v8) ist nicht verfolgt → offen.
- **`e9baeba5`** (an `38acaaf1`, Nutzlast `0960f7bf`, Text-Handler `F_8693994`): nicht weiter gelesen.
- **`67978293`, `8128e5bf`, `f8466677`, `8d7a24f7`, `987419de`, `4cc52523`, `d66fc8a8`:** Stand wie Runde 18. Keine
  Konstante im Code oder Image; die Feuerstellen sind Tabellen- bzw. Listener-Pfade ohne gefundene Leser.

## Runde 21 – Stand der Reste
- Geklärt: `e9baeba5` (Text-Einblendung), `8d7a24f7` (cd7e19fe, REF-Platz +40), `987419de` / `4cc52523` / `d66fc8a8`
  (HudEnum; Leser der Tabelle 0x9AB872C ist `F_935034C`, Zugriff über `Basis + 1836..1848` als Adresse, darum fand
  die reine RD32-Suche nichts).
- `8d7a24f7`: Ein Aufrufer von `F_8EF1544` ist nicht auffindbar (kein Zeiger im Image, keine Konstante 149886276
  außer der eigenen Sprungtabelle). Welche Ereignisse die vier REF-Plätze tragen, bleibt deshalb offen.
- Weiter offen:
  - `67978293` (Stand Runde 19).
  - `8128e5bf` / `f8466677` (Stand Runde 18).
  - `d0496c77` / `0cd8551f` (Stand Runde 19).
- Props UiAnimator `e4c9cd3e` / `cb494abc`, TimelinePlayer `95fe7ac5` / `9c0b64a8`, Text `20569545`:
  - Die Suche über Basis-Versatz brachte keinen neuen Leser.
  - `F_815D1A0` liest zwar `[Q+56+40]`, aber im Zusammenhang einer Rahmenberechnung; dass Q+56 eine Kopie des
    Layout-Blocks L ist, ist nicht belegt, darum ist nichts eingetragen.

## Runde 24 – Reveal-Parameter und Reste
- Text-Einblendung:
  - Bit 27 (RevealEnable) lässt `F_9025B60` den Fortschritt Text+824 nach node+332 kopieren.
  - `F_81914E0` übergibt Daten +504 / +476 / +496 / +500 / +508 an `F_8191C04` → `F_8EAFE6C` → `F_8EB02D8`.
    Diese speichert sie im Layout-Block L bei +40 / +64 / +236 / +240 / +244.
  - L+236 / +240 werden dort auf 1.0 gesetzt, wenn ihr Betrag unter einem Grenzwert liegt (0x93C4EAC). Das spricht
    eher für Skalierungsfaktoren als für Zeiten.
  - Ein Float-Leser dieser Felder im Proxy-Code (0x815xxxx / 0x836xxxx, auch bei Versatz +48) wurde nicht gefunden.
  - `63be4bd6` / `a594fe2e` / `6b22410b` bleiben offen.
- `c8f844ff` (Text-Zustand, sendet u. a. `e9baeba5`) steht im Hash-Pool bei 0x93C4BC0 (+3008); Leser nicht gefunden.
- `c0de7f66` (Zustand von `56232716`) steht in einer statischen Tabelle bei 0x98C2234, gefüllt im Init-Zweig von
  `F_888356C`; Leser nicht gesucht.
- `af863bc3` / `f0f3d0fc` / `0a78d4f6`: Pool 0x93C4F60 / 0x93C48DC / 0x93C4C68. Die Offsets 3936 / 2268 / 3176
  kommen im Code nur mit fremden Basen vor; ein Leser ist offen.

## Runde 30 – HUD-Slotanzeige 6e584d8a, weitere Zustände
- `8adacef3`, `d6378978`, `2a43622a`, `9d49ac80`, `4f561342`, `60398b6e`, `4fb40160`, `262f4399`, `c1cc6187`,
  `a76b9f1a` stehen in der statischen Tabelle 0x9AA6000 (+304 … +424, gefüllt in `F_9338B10`).
- Gelesen werden sie nicht direkt beim Feuern, sondern in weitere Tabellen kopiert:
  - `F_93348EC` legt bei L_9338610 / L_9338650 die Dreiergruppen (+412/+404/+408) und (+424/+416/+420) in
    lokale statische Puffer (Guard 0x9AA6258 / 0x9AA6270).
  - `F_87605B0` (code_063) kopiert die Werte ab +340 bis +380 in eine weitere Liste.
- Die Feuerstellen hinter diesen Kopien sind nicht verfolgt → offen.

## Spieltest p11 (Wiederholung von p10, ungestört)
- Gleicher Ablauf und gleiche 8 Hooks wie p10, lief vollständig bis 160,6 s; Restore geprüft.
- Von den 36 offenen Hashes kam nur `faf50b86` vor: Relay → Zustandsmaschine `8832ea4d` (ROOM_3662c #1239, FSMC
  `52049748…` mit den Zuständen Wait/InCombat/InScan/InPsyIdle/InPsyActive) bei 100,6 s (Taste Y im Spiel) und
  141,9 s (Pause, dritter Reiter). Im FSMC ist es kein Auslöser; der Handler `F_87856C8` behandelt es eigens
  (L_878594C: liest eine Liste aus dem FSM-Asset +48 → +40 und ruft `F_87869D0` auf der laufenden Instanz +128).
  Die Bedeutung ist noch nicht klar, deshalb nicht eingetragen.
- Die Einblende-Parameter `63be4bd6` / `a594fe2e` / `6b22410b` (Props) kommen im Hook-Log nicht vor; der Lauf
  zeichnet nur Nachrichten an den gehookten Empfängern auf.

## Runde 50 – untersucht, ohne Eintrag
- `62f0d9ac` / `acabe88c` (Zustände des ControlBeamHud `6f20804d` → `753f0964`): stehen im Pool 0x9A5D000
  bei +1048 / +1052 (gefüllt in `F_92A1CD0`). In die 11-Paare-Tabelle des Rückrufs `F_88897AC` (L_8889A0C, Paare
  aus +1004 … +1056 und 0x99F4294 …) gehen sie **nicht** ein; eine weitere Lesestelle über die Basis 0x9A5D000 gibt es
  im Code nicht. Vermutlich über einen anderen Basiszeiger gelesen → offen.
- `93567048` (Zustand von ?HudCompassData `feb0b69e`, nicht `d645278a` wie in `out/msg_table.txt`): gefeuert in
  `F_935DC2C` (L_935DD2C), wenn die vierte Prüfung `F_935E1A0` (Spielerwerte +6128 / +4688, Modus 2) Bit 0 liefert.
  Was `F_935E1A0` prüft (Kurvenliste, 890 Zeilen), ist offen.

## Runde 55 – Hashes ohne Code, breite Suche
- Geprüft: 67978293, 8128e5bf, f8466677, 0a78d4f6, 31f6d906, 382b36da, f356080a, acebe866, ea080dc1, a88c8975,
  7c73f136, af863bc3, f0f3d0fc.
- Im rekompilierten C-Code (`code_*.c`) kommt keiner als ganze Konstante vor. Wo die obere Hälfte auftaucht
  (0a78d4f6, 31f6d906, f356080a, acebe866, f0f3d0fc), passt die untere nicht – es sind andere Hashes.
- In den Asset-Dateien (FSMC, ROOM-Auszüge) stehen sie nur in den ROOM-Verbindungen selbst.
  Drei liegen zusätzlich im Hash-Pool des Binärs: 0a78d4f6 bei 0x93C4C68, acebe866 bei 0x93C4BA4, ea080dc1 bei
  0x93C4608. Aus dem Code liest sie aber niemand über die Pool-Basis.
- Folgerung: Diese Zustände werden in dieser Programmversion vermutlich nie gefeuert (tote Verbindungen), oder der
  Hash wird über einen anderen Weg erzeugt, z. B. über einen Pool-Zeiger mit fremder Basis. Statisch ist hier nichts
  mehr zu holen. Namensraten über Hashfunktionen ist ausgeschlossen (README: CRC32/FNV/… ohne Treffer).

## Runde 56 – Negativbeweise nach der Regel vom 2026-12-02
- Unbenutzt eingetragen (known/msgs_unused_s2.tsv): 67978293, 31f6d906, 382b36da, f356080a, a88c8975, 7c73f136.
- Offen gelassen:
  - 8128e5bf / f8466677: Beide sind die Hälften der 64-Bit-Konstante 0x8128E5BFF8466677 in `F_83F67FC` und
    `F_8BF0810` (an `F_83F6870` bzw. `F_808F910` übergeben). „Anders erzeugt“ ist damit nicht ausgeschlossen.
  - 0a78d4f6 (0x93C4C68), acebe866 (0x93C4BA4), ea080dc1 (0x93C4608): Ein direkter Zugriff (Basis 0x93C4000 +
    Offset) findet sich nicht. Es gibt aber rund 40 indizierte Zugriffe auf die Pool-Basis, deren Index die Einträge
    von der Ausrichtung her erreichen kann (z. B. `F_800B340`, `F_8112820`, `F_87E53AC`, `F_8EF3200`,
    `F_9340978`). Ohne Schranke je Index bleiben sie offen.
  - af863bc3 / f0f3d0fc: Kein Negativfall – beide kommen im Hook-Log `out/hooklog_modes.log` bei 25,9 s / 30,3 s
    an MenuItem 6054e76d vor (WorldEntry → 6054e76d), werden also gefeuert. Deutung steht noch aus.

## Runde 57 – Restfälle aus Runde 56
- af863bc3 / f0f3d0fc: eingetragen als worldentry.focus_item / worldentry.unfocus_item. Die Nutzlast 6668e057
  = 7cf6456a bzw. ec25db43 wird über die Enum-Tabelle 0x93D9A28 auf Menüzustand 4 (fokussiert) bzw. 1 (normal)
  abgebildet; Laufzeitbeleg ist out/hooklog_modes.log.
- 8128e5bf / f8466677: Die 64-Bit-Konstante 0x8128E5BFF8466677 steht in den vtable-Slots 43 (`F_8BF0810`) und 44
  (`F_83F67FC`) von ParamTargetObject f78649c8 (vtable 0x97CD570) – genau dem Typ, der diese Zustände im ROOM sendet.
  Sie wird mit dem Botschaftsobjekt (vtable 0x97CC6E8) an `F_83F6870` bzw. `F_808F910` gegeben. Damit sind die
  Hashes NICHT unbenutzt. Wann die Slots laufen und welcher Hash wann gilt, ist offen → bleibt offen.
- Pool-Einträge 0a78d4f6 / acebe866 / ea080dc1: Eine automatische Schrankenprüfung über alle indizierten Zugriffe
  auf Pool-Basis 0x93C4000 ergibt nur für einen Teil eine Grenze (z. B. Basis+864, Index 0–3 in `F_800B340`,
  `F_801ADDC`, `F_8024270`, `F_8081F50`, `F_80E7630`; `F_8187040` 0–8, `F_81871A8` 0–9). Über 50 Stellen haben
  keine erkannte Grenze; viele davon sind vermutlich Fehltreffer der groben Registerverfolgung (Basisregister schon
  überschrieben). Ohne Einzelprüfung bleiben die drei offen.

## Runde 58 – alle geklärt
- Die letzten zehn offenen Hashes stehen jetzt in `msgs_s2.tsv`. Die Vermutung „tote Verbindungen“ aus Runde 55 traf auf
  f8466677, 8128e5bf, 0a78d4f6, acebe866 und ea080dc1 nicht zu (relative Tabellen, siehe README P41 / Runde 58).
