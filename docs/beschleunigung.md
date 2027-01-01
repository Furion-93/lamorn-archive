# Beschleunigung ohne mehr Claude-Nutzung

Stand 04.12.2026. Erst der Stand und wo der größte Hebel liegt, dann der Ablauf am Rechner, darunter
die Ideen (lokale Rechenzeit statt Claude-Tokens) mit ihrem Stand.

## Stand

Zahlen aus `tools/progress.py` (98 676 Funktionen ohne `L`, 20,4 MB Code):

| Status | Funktionen | Bytes | Anteil Code |
|---|---|---|---|
| `O` matching | 53 625 | 3 377 184 | 16,55 % |
| `D` Duplikat | 10 260 | 1 285 536 | 6,30 % |
| `M` gleichwertig, nicht matching | 2 962 | 1 112 120 | 5,45 % |
| `m` kleine Abweichung | 999 | 193 820 | 0,95 % |
| `U` offen | 30 830 | 14 431 476 | 70,74 % |

Nach Anzahl sind 67 846 Funktionen erledigt (mit `D`), nach Bytes 29 %. Am 01.12.2026
waren noch 85 144 Funktionen `U`. Die offenen Funktionen nach Größe:

| Größe (Byte) | Funktionen `U` | Bytes |
|---|---|---|
| ≤ 16 | 127 | 1 512 |
| 17–32 | 192 | 5 532 |
| 33–128 | 5 333 | 494 312 |
| 129–256 | 9 816 | 1 875 532 |
| 257–512 | 8 629 | 3 147 564 |
| 513–1 024 | 4 236 | 2 970 660 |
| 1 025–4 096 | 2 219 | 3 893 164 |
| > 4 096 | 278 | 2 043 200 |

Die kleinen Muster aus `gen_trivial.py` sind ausgeschöpft: Bis 32 Byte sind nur noch 319 Funktionen
offen. Die Masse liegt zwischen 33 und 512 Byte (rund 24 000 Funktionen, 5,5 MB), also im Bereich
von `lift.py` (`MAX_SIZE` 512).

## Wo der größte Hebel liegt

Reihenfolge nach Gewinn pro Aufwand:

1. **`lift.py` erweitern** (rund 24 000 offene Funktionen in seinem Bereich). Stand der Auswertung:
   „Auswertung `lift.py --why` bis 512 Byte“ unten; der Ansatz über Spills brachte nur 6 Funktionen,
   als Nächstes eher Schleifen (`subs -> adds`, 973) und Blockanordnung. `lift.py --why`
   gruppiert die offenen Funktionen nach der Ursache ihres besten Versuchs (`build/lift_why.tsv`).
   Die häufigste Ursache beheben, `gen_trivial.py` neu laufen lassen: Das brachte am 04.12.2026
   +5 132 Funktionen auf einen Schlag. Eine neue Schreibweise in `STYLES` probiert nur die offenen
   Funktionen und braucht dank `build/lift_cache.json` keinen vollen Lauf.
2. **Globale Ursachen bei `M`** (2 962 Funktionen, 1,1 MB). `check.py --classify` gruppiert die
   Abweichungen. Ein Muster in sehr vielen Funktionen deutet auf ein Flag, eine LLVM-Option oder eine
   gemeinsame Deklaration hin; eine Korrektur macht dann viele auf einmal fertig. Der erste Lauf
   (02.12.2026, siehe 7b) fand keines. Seither sind viele `M` aus generiertem Code dazugekommen, ein
   neuer Lauf lohnt sich.
3. **`m` per Suche** (999 Funktionen): `coldsearch.py --all-m --write` und für Registerwahl
   `--hot`. Etwa 30 s pro Funktion, also ein Lauf über Nacht (rund 8 Stunden); kostet keine
   Claude-Zeit, die Trefferquote ist aber niedrig (siehe „Erfahrungen aus der ersten Cloud-Runde“).
4. **Template-Gruppen**: `dupes.py --todo` und `similar.py` → `gen_shapes.py`. Ein Muster deckt eine
   ganze Gruppe ab; große Gruppen zuerst.
5. **Von Hand mit Claude**: `next.py --sort unlocks`, Funktionen über 512 Byte. Diese 6 733
   Funktionen sind 8,9 MB, gut 61 % der offenen Bytes, kosten aber pro Stück am meisten.

## Ablauf am Rechner

### 1. Holen und prüfen

```powershell
git pull
.venv\Scripts\python tools\check.py
```

Die Zahl der matchenden Funktionen muss gleich bleiben. Fallen Funktionen in `src/auto/` heraus,
bekommt `src/auto/` die Profil-Flags wieder (`use_pgo` in `tools/build.py`).

### 2. Automatisch, ohne Claude (gut über Nacht)

```powershell
.venv\Scripts\python tools\gen_trivial.py
.venv\Scripts\python tools\lift.py --why
.venv\Scripts\python tools\check.py --classify
.venv\Scripts\python tools\coldsearch.py --all-m --write
.venv\Scripts\python tools\ghidra_export.py --export --refresh
```

- `gen_trivial` behält nur, was Byte für Byte passt. Der erste Lauf nach einer Änderung an `lift.py`
  dauert etwa 55 Minuten, danach etwa eine Minute.
- `lift.py --why` und `check.py --classify` liefern die Listen für Punkt 1 und 2 oben.
- `coldsearch --write` übernimmt Marker nur, wenn die Funktion dann matcht, und setzt sie auf `O`.
- `ghidra_export --refresh` exportiert das Pseudo-C neu, wo Aufrufziele inzwischen Namen haben.

### 3. Kurz selbst ansehen

```powershell
.venv\Scripts\python tools\libmark.py
.venv\Scripts\python tools\gen_trivial.py --stats
```

- `libmark.py`: Stimmen die Beispiele pro Regel, `--write` (gegebenenfalls mit `--callees`). Falsche
  Regeln in `config/library.txt` löschen oder enger fassen.
- `--stats`: Ein Muster, das viele Funktionen abdeckt, einmal in `gen_trivial.py` ergänzen lassen und
  Schritt 2 wiederholen.

### 4. Claude gezielt einsetzen

```powershell
.venv\Scripts\python tools\similar.py
.venv\Scripts\python tools\next.py --sort unlocks
```

1. Zuerst die Gruppen aus `similar.py`: Eine Funktion ist fertig, die anderen sind meist dieselbe
   Template-Instanz mit anderen Typen.
2. Dann die Liste aus `next.py`: Alle Aufrufziele sind fertig, und jede erledigte Funktion macht
   weitere bereit.
3. Pro Funktion `ctx.py <name>` am Anfang, `check.py <name> --brief` zum Prüfen (steht in `CLAUDE.md`).
4. Mehrere Sessions parallel auf getrennte Teile der Listen ansetzen, jede auf einem eigenen
   `claude/decomp-*`-Branch.

### 5. Kleine Abweichungen selbst nachziehen

`check.py <name> --watch` neben dem Editor: Typ (`u8` statt `bool`), Feldreihenfolge oder `const&`
zeigt der Diff bei jedem Speichern sofort.

### Danach regelmäßig

- Nach jeder Runde mit Claude: `sync_names.py --write`, `check.py --write`, dann Schritt 2 wiederholen.
  Neue Namen und fertige Funktionen machen weitere Funktionen bereit und verbessern das Pseudo-C.
- `progress.py` vorher und nachher, damit sichtbar ist, was jede Runde gebracht hat.

### Erfahrungen aus der ersten Cloud-Runde (02.12.2026)

- `gen_trivial.py` mit den Mustern aus `--stats` (breite Konstanten, virtuelle Aufrufe mit n Argumenten,
  vtable-Stores, Paare, Zähler): +8 285 Funktionen, alle ohne Ausfall. `MAX_SIZE` ist jetzt 24.
- `similar.py` → `gen_shapes.py`: Gruppen mit einem fertigen Mitglied gehen meist auf Anhieb
  (ArrayGrow 149, UniquePtrDtor/-Cold 115, PushHeap, MaybeOwnedDtor, SharedArrayMove). Ein `// hot` am
  Funktionskopf der Vorlage muss im Shape-Header an die Template-Zeile, `profile: hot` allein reicht nicht.
- `coldsearch.py --all-m`: etwa 30 s pro Funktion, in den ersten 12 kein Treffer. Die meisten `m`
  liegen an der Registerwahl, nicht an der Blockanordnung; ein voller Lauf lohnt sich nur über Nacht.
- `libmark.py`: Das Binary enthält kaum Bibliotheks-Strings (nur SDK-Importnamen, zstd); die Regeln
  in `config/library.txt` finden nichts.

### Allgemeiner Übersetzer statt Einzelmuster (03.12.2026)

- `tools/lift.py` übersetzt kleine Funktionen Instruktion für Instruktion in C++ und behält nur, was Byte
  für Byte passt. `gen_trivial.py` ruft es für alles auf, was kein Muster abdeckt: rund 8 150 Funktionen
  bis 128 Byte (`MAX_SIZE`).
- Es probiert mehrere Schreibweisen (`STYLES`): Argumenttypen aus den Registerbreiten, Zeiger- statt
  Ganzzahlrechnung, nur benutzte Argumente weiterreichen, kalte Blöcke aus der Anordnung im Original.
  Das brachte am 03.12.2026 rund 3 100 Treffer, gut ein Drittel davon durch die kalten Blöcke.
- Damals offen (Stack, atomare Zugriffe, Kopien, Abwärtszähler): siehe die nächsten Abschnitte.
- Der Code ist registernah und bei größeren Funktionen kaum lesbar. Wer eine davon lesbar schreiben will:
  unter echtem Namen in `src/` anlegen, dann lässt der Generator sie weg. Liste: `src/auto/lift_*.cpp`.
- Aufrufer und Ziel dürfen nicht in derselben generierten Datei stehen (clang inlined sonst); das
  Trennen hat weitere rund 50 Funktionen gebracht.

### Sprünge, atomare Zugriffe, Stack-Variablen (03.12.2026)

- `lift.py` führt den Registerzustand jetzt an jeder Sprungmarke aus allen Wegen hinein zusammen (auch
  Rücksprünge, wiederholt bis er sich nicht mehr ändert) statt linear im Code.
- `ldxr`/Op/`stxr`/`cbnz`-Schleifen werden `__atomic_fetch_<op>` / `__atomic_exchange_n`, `ldar`/`stlr`
  `__atomic_load_n` / `__atomic_store_n`.
- Lokale Variablen auf dem Stack werden ein Array `stk` am unteren Ende des Frames (Zugriffe über `sp`
  und `x29`, Adressen wie `mov x3, sp`). Spill-Slots im Bereich der gesicherten Register bleiben offen.
- `gen_trivial.py`: `MAX_SIZE` 256. Ergebnis: +1 510 Funktionen `O` (12,11 % statt 11,10 % matchend).
- Damals offen (Spill-Slots, Rückgabe in `x0`/`x1`): siehe „Quelltext statt Register nachbilden“.

### Auswertung der Fehlschläge (03.12.2026)

- `lift.py --why` (zuerst `--classify`) übersetzt die offenen Funktionen und gruppiert die Abweichungen
  wie `check.py --classify`. Bis 256 Byte: rund 17 000 übersetzt, aber nur ein kleiner Teil
  matcht; häufigste Ursache ist die Blockanordnung (Original mit mehr unbedingten Sprüngen, ~5 500).
- Gefunden und behoben: Aufrufziele waren mit 8 Parametern deklariert, clang setzte jedes nicht
  übergebene Argument auf 0 (`mov xN, xzr`). Jetzt `void C_<addr>(...)` ohne Prototyp: +131 `O`.
- Ausprobiert, nicht übernommen: nach `subs`/`adds` das Ergebnis statt des alten Werts vergleichen. Das
  Muster `subs -> adds` (~880 Funktionen) kommt aus clangs Schleifenoptimierung, nicht aus dem C.
- Nur Register (~600) oder nur Reihenfolge (~1 300): clang ordnet einfache Zuweisungen selbst um.

### Profil aus der Blockanordnung (03.12.2026)

- Neue `STYLES` in `lift.py`: `layout<p>` leitet Zählwerte pro Block aus der Anordnung im Original ab
  (bedingter Sprung nach vorn: der folgende Block ist mit p % der häufige Weg; Rücksprung: der Sprung),
  die Zeilen bekommen `// count N`. Allein `layout` (90 %) brachte im Test +232, 80/95/97 % weitere +72.
  Ergebnis in `src/auto`: +275 `O` (12,36 % matchend).
- Jede `layout`-Variante bekommt eigene Dateien (`pgolayout*_NN.cpp`): gemischt mit den 1000/0-Profilen
  verschiebt sich die Profilzusammenfassung (heiß/kalt-Schwellen), und 51 Funktionen fielen heraus.
- Kaum Wirkung: `tail<n>` (kalt hinter dem n-ten Ausgang von hinten, +50), `head` (heiß nur bis zum
  ersten Ausgang, +19).
- `gen_trivial.py` dauert mit allen Schreibweisen etwa 28 Minuten (nur der erste Lauf nach einer
  Änderung an `lift.py`, danach greift build/lift_cache.json).

### Quelltext statt Register nachbilden (04.12.2026)

`lift.py` kennt mehr von dem, was clang aus dem ursprünglichen C++ gemacht hat. Ergebnis von `gen_trivial.py`:
46 745 → 51 877 Funktionen `O` (+5 132), 12,36 % → 15,59 % matchend.

- **`[[gnu::cold]]`** an Funktionen, die beim Profillauf des Originals nie liefen: der größte Einzelgewinn.
- **Reihenfolge der Blöcke im Quelltext** (`source_order`): Ein Block, zu dem nur ein Sprung nach vorn
  führt, steht als `if (…) { … }` an der Sprungstelle. Das behebt auch `cmp #1; b.lt` statt `cmp #0; b.le`.
- **Kalte Blöcke mit Zählwert 300** statt 0 (`cold 1000 300`), zusammen mit den beiden oberen Punkten.
- **Einzelne Stack-Variablen** statt eines Arrays (`scan_frame`): Damit sind auch die Spill-Slots erledigt.
  Argumente ab dem neunten gehen über den Stack, in beide Richtungen.
- **Zeigertypen** an Ladebefehlen, Speicherbefehlen und Ergebnissen; Werte werden dort berechnet, wo sie
  zuerst gebraucht werden, Bedingungen dort, wo verglichen wird (`ptr` = 2).
- **`Opaque()`** um Adressen und Konstanten, die das Original in einem Register behält.
- **Ergebnisse in mehreren Registern** (`x0`/`x1`, `s0`–`s3`), `bool`, große Strukturen über `x8`.
- **Schleifen mit Abwärtszähler** werden zu einem Zeiger, der bis zu einem Endzeiger läuft; Strukturkopien
  (auch 32 Byte) zu `__builtin_memcpy`; `operator new` wird über die echte Deklaration aufgerufen.
- **Argumentzahl aus dem Aufrufziel** (`Arity`): welche Argumentregister es liest, bevor es sie setzt.
- `fmadd` als `a * b + c` (`__builtin_fmaf` wurde ein Aufruf von `fmaf`); dazu `fabd`, `smulh`, Runden, `fccmp`,
  `bics`, `udf` und Nullen, deren Typ erst die nächste Verwendung zeigt.

Ablauf:

- `MAX_SIZE` 512. Zwischen 256 und 512 Byte passen noch knapp 4 %, das sind aber rund 110 KB.
- 36 `STYLES`, ausgewählt aus rund 100 Kombinationen; alle übrigen zusammen brächten nur noch etwa 30 Funktionen.
- Ein voller Lauf dauert etwa 55 Minuten, der nächste eine Minute. Eine neue Schreibweise in `STYLES`
  probiert nur noch die offenen Funktionen (`build/lift_cache.json`).
- `lift.py --why` gruppiert zu jeder offenen Funktion den besten Versuch nach der Ursache (`build/lift_why.tsv`).

Nicht lösbar oder nicht lohnend:

- ~~`and x, x, #0xffffffff` (rund 150 Funktionen)~~: gelöst, seit das Projekt mit LLVM 17 baut (`docs/compiler.md`).
- `make_shared`-Funktionen mit `mov x20, x0; … str x9, [x20]` (rund 120): clang schreibt `str x8, [x0], #24`; auch
  von Hand geschriebene bleiben `m`.
- Rund 800 Funktionen weichen nur in der Registerwahl ab, rund 1 700 nur in der Reihenfolge (bis 128 Byte).
- Eine Handvoll Funktionen passt allein, aber nicht in ihrer Datei; `gen_trivial.py` nennt sie am Ende.

### Auswertung `lift.py --why` bis 512 Byte (04.12.2026, Cloud)

Lauf in einer Cloud-Session (4 Kerne, Linux, LLVM 19.1.7). Alle 36 `STYLES` brauchen dort über
2 Stunden (abgebrochen nach 29). Die Auswertung lief deshalb mit 8 Schreibweisen
(`--styles 0,1,8,9,10,13,15,17`, 47 Minuten): 25 462 offene Funktionen, 23 801 übersetzt, 22 508 davon weichen ab.

- **76 Funktionen (3,5 KB) matchen im Probelauf**, stehen aber auf `U`, vor allem aus den zwei
  einfachen Schreibweisen (+21, +39), 44 davon bis 16 Byte. Am Rechner `gen_trivial.py` laufen lassen;
  nennt es sie am Ende als „passt allein, nicht in der Datei“, liegt es am Zusammenspiel in der Datei.
- Abweichungen nach Kategorie:

| Kategorie | Funktionen | Bytes |
|---|---|---|
| `size` (andere Befehlszahl) | 11 663 | 2,88 MB |
| `order` (gleiche Befehle, andere Reihenfolge) | 4 743 | 0,84 MB |
| `codegen` | 4 531 | 1,03 MB |
| `regs` (nur Registerwahl) | 1 390 | 0,19 MB |
| `branches` / `frame` / `calls` | 181 | 0,03 MB |

- **Fast fertig** sind rund 8 900 Funktionen: `order` und `regs` (6 133) plus 2 751 mit genau einem
  abweichenden Muster. Die häufigsten Einzelmuster: `b >` fehlt (344, Original springt aus einem
  kalten Block zurück), `mov x,x` zu viel/zu wenig (242/137), `and x,x,#0xffffffff` → `mov w,w` (180,
  LLVM 18 gegen 19, nicht lösbar), `b >` zu viel (142), `b > -> ret` (74, Original teilt das Ende).
  Für `order` und `regs` hilft keine neue Übersetzungsregel, sondern Variation (Punkt 8, Permuter);
  für die Sprung-Muster die Profil-Schreibweisen bzw. `coldsearch`.
- Merkmale der ganzen Funktion: 3 081 „Original hat mehr unbedingte Sprünge“, 1 827 „Original sichert
  weniger Register“ (Spills), 1 373 „Original hat weniger Sprünge“, 805 „Original sichert mehr“.
- **Spills des Originals werden zu lokalen Variablen**: `sub sp,sp,#` fehlt (884), `ldr x,[sp,#]`
  fehlt (677), `add x,sp,# -> mov x,sp` (656). `lift.py` übersetzt die Spill-Slots des Originals
  (z. B. um einen Aufruf in einer Schleife) als `alignas(8) u8 L_38[8]`; clang hält die Werte dann
  in Registern oder legt sie anders. Ein Spill ist kein Quelltext: besser wäre, die Slots wieder als
  Variablen über den Aufruf hinweg zu führen und clang selbst spillen zu lassen.
- **Versuch dazu (04.12.2026): Profil `spill<n>`** in `lift.py`. Wo das Original einen Wert in einem
  ausgelagerten Block (`cold`) spillt, zählen alle Blöcke in der Reihe n-mal öfter (Schreibweise
  `layout` sonst). Hintergrund: AArch64 nimmt ein neues callee-saved-Register erst dann nicht, wenn der
  Block seltener als etwa 5/16384 des Eintritts läuft (`getCSRFirstUseCost`). Ergebnis auf den 3 813
  Funktionen mit solchen Spills: **nur 6 neue Treffer** (`spill` +3, `spill100000` +2, mit
  `[[gnu::cold]]` +1; `spill1000` +0). Die drei mit Treffern stehen jetzt in `STYLES`; sie greifen nur
  bei diesen Funktionen und kosten etwa 5 Minuten pro vollem Lauf.
  Am Beispiel `0x7100146C8C` liegt es nicht am Profil: clang nimmt auch bei einem Verhältnis von 1:100 000
  `x23`/`x24` statt zu spillen. Dort zerlegt LSR die Schleife anders (Zähler `adds` von negativ statt
  `subs` bis 0), damit ändern sich die Lebensdauern; das hängt mit `subs -> adds` (unten) zusammen.
  Die Spill-Muster sind also meist eine Folge anderer Unterschiede, kein eigener Hebel.
- `subs -> adds` (973) und `mov w,# -> mov x,#` (695) kommen meist zusammen mit anderen Mustern vor
  (nie als einziges); `subs -> adds` ist bekannt (Schleifenoptimierung, siehe „Auswertung der
  Fehlschläge“).

## Umgesetzte und offene Ideen

### 1. Build: parallel und weniger Voll-Rebuilds (umgesetzt)

Umgesetzt am 01.12.2026: paralleler Build, Profil-Schlüssel pro Objekt (`pgo.object_key`, statt
eines Profils pro Datei: gleiche Wirkung, ein Profil bleibt), `src/auto/` ohne Profil.

Leerlauf-Build (11.12.2026): Ein Build ohne Änderung brauchte 19 s, davon ~15 s für `pgo.write_profile`
(alle Quellen lesen, 615 Aufrufe von `llvm-cxxfilt`). Das Ergebnis liegt jetzt in `build/pgo_cache.pickle`
und gilt, solange Name, Zeitstempel und Größe aller Quellen und Header in `src/` und `include/` (ohne
`src/auto/*.cpp`), `pgo.py`/`build.py`/`common.py`, Compiler, Flags und Objektordner gleich
sind. Dazu liest `build.py` jede Abhängigkeitsdatei nur einmal und fragt jeden Header nur einmal nach seinem
Zeitstempel. Leerlauf jetzt gut 2 s, `check.py` mit Build 11 s statt ~29 s.

`coldsearch.py` (11.12.2026): Jeder Versuch ändert eine Quelle, und das Profil wurde dann ganz neu berechnet
(~18 s pro Versuch). Der Cache hält jetzt pro Quelle ihre Einträge und die Header-Funktionen aus ihrem IR.
Solange kein Header und kein Werkzeug sich ändert, liest `write_profile` nur die geänderten
Quellen neu (~1 s); sonst rechnet es wie bisher alles neu. Ein Versuch dauert damit etwa 2 s statt 18 s
(`FinishSlot`, 32 Versuche: 68 s).

`functions.csv` aus dem Cache-Schlüssel (15.12.2026): Jede Änderung an der csv (ctorbatch `gen`/`eq`/`post`,
`setstatus`, `sync_names`, `coldsearch --write`) verwarf das ganze Profil, und der nächste Build rechnete es
neu: ~20 s auf freiem Rechner, unter Volllast mehrere Minuten. Gebraucht werden aus der csv nur die Namen der
markierten Adressen. Der Cache (Version 3) merkt sich pro Quelle, welche Adressen sie nachgeschlagen hat und
welchen Namen sie bekam (`used`); ändert sich die csv, liest `write_profile` nur die Quellen neu, deren Namen
sich geändert haben. Gemessen im Worktree: csv-Zeitstempel neu 19-21 s -> 2,5 s, Status U -> M 3,0 s, Name einer
markierten Adresse geändert 4,0 s (eine Quelle neu, ein Objekt neu). Das Profil ist byte-gleich mit dem alten Weg.

`coldsearch.py` parallel (11.12.2026): Die Versuche einer Runde laufen gleichzeitig (`--jobs`, Standard
`MP4_JOBS` oder die Kernzahl; `--jobs 1` ist der alte serielle Weg). Jeder Versuch schreibt eine Kopie der
Quelle neben das Original (`.<Name>.cs<k>.tmp`, damit die Includes passen), setzt das Profil aus dem Cache um
genau diese Kopie herum zusammen (`pgo.profile_around`, byte-gleich mit dem seriellen Profil) und baut ein
eigenes Objekt in `build/coldsearch/`. Quelle und Objekt im Baum bleiben bis zum Ende unberührt. Gleiche
Ausgabe wie seriell bei 4 Funktionen; `FinishSlot --rounds 2` 71 s -> 12 s auf 8 Kernen.


Profil in Binärform (22.12.2026): Jeder clang-Aufruf las `build/pgo.prof` ganz als Text (23 MB, etwa 0,5 s). `build.py`
wandelt es jetzt einmal mit `llvm-profdata` um (`build/pgo.prof.bin`, davon liest clang nur die nötigen Funktionen):
48 Dateien 26,3 s -> 1,9 s, voller Bau 8,4 min auf 4 Kernen. 1.394 Objekte verglichen, alle gleich. Das Werkzeug holt
`tools/fetch_llvm.py` nach (einmal aufrufen); fehlt es, bleibt der alte Weg.

- **`build.py` kompiliert seriell** (`subprocess.call` pro Datei). Ein `ThreadPoolExecutor` mit
  `os.cpu_count()` Workern bringt bei Voll-Rebuilds etwa Faktor Kernzahl.
- **Jede Änderung eines `// cold`-Markers baut alles neu**, weil `build/pgo.prof` Abhängigkeit jeder
  Datei ist. Besser: pro Quelldatei ein eigenes Profil (`build/pgo/<datei>.prof` mit den Einträgen der
  Funktionen dieser Datei plus allen Header-Einträgen), nur schreiben, wenn sich der Inhalt ändert.
  Dann baut nur die Datei neu, deren Marker sich geändert haben.
- **`src/auto/` ohne Profil-Flags kompilieren.** Funktionen ≤ 16 Byte haben keine Blöcke zum
  Umordnen; die 13 großen Dateien fallen dann aus jedem PGO-Rebuild heraus.

### 2. `check.py`: schneller und knapper (umgesetzt)

Umgesetzt: Cache in `build/check_cache/` (paralleles Parsen, Symbol-Index für einzelne Funktionen),
`--brief [N]`, `--watch`.


- **Objekt-Cache**: `load_objects()` parst bei jedem Lauf alle Objekte mit pyelftools. Ergebnis pro
  `.o` nach mtime in `build/check_cache/` picklen; bei `check.py <name>` nur das Objekt laden, das
  das Symbol enthält (Index Symbol → Objekt mitcachen).
- **`--brief`**: statt des vollen Side-by-Side nur die abweichenden Stellen ±3 Zeilen ausgeben. Das
  spart direkt Claude-Tokens, weil Claude bei großen Funktionen sonst hunderte gleiche Zeilen liest.
- **`--watch <name>`**: bei jedem Speichern neu bauen und den Diff zeigen. Damit lassen sich kleine
  Abweichungen (Typ `u8` statt `bool`, Reihenfolge von Feldern) von Hand ohne Claude nachziehen.

### 3. Mehr triviale Funktionen automatisch (`gen_trivial.py`) (umgesetzt)

Umgesetzt: `--stats [N]`, `--max-size`, neue Muster `vcall`, `member-jump`, `getter2`, `bit`,
`compare`, `store-const`, `arg` (mit clang 18 gegen assemblierte Beispiele geprüft, matchen alle).
Am Rechner: `gen_trivial.py`, dann `gen_trivial.py --max-size 32`, danach `--stats` für die nächsten Muster.


11 597 Funktionen ≤ 16 Byte sind noch `U`, obwohl `gen_trivial` genau diese Größe abdeckt: Die
Muster reichen nicht. Erst `--dry-run` und eine Statistik der nicht erkannten Instruktionsfolgen
(Mnemonics ohne Operanden gruppiert) bauen, dann die häufigsten Folgen ergänzen. Typische Kandidaten:

- `this`-Anpassung + Sprung (`add x0, x0, #n; b f`), Thunks für Mehrfachvererbung
- virtuelle Aufrufe (`ldr x8, [x0]; ldr x8, [x8, #n]; br x8`)
- Getter über zwei Ebenen (`ldr x8, [x0, #a]; ldr x0, [x8, #b]`)
- Vergleichs-Getter (`ldrb w8, [x0, #n]; cmp w8, #1; cset w0, eq`)
- Setter mit Konstante, `ret` mit fester Rückgabe nach Store

Danach `MAX_SIZE` auf 32 anheben (weitere 4 236 Funktionen) und dieselbe Statistik wiederholen.
Alles läuft ohne Claude, weil nur behalten wird, was Byte für Byte passt.

### 4. Gleiche Funktionen gruppieren (`tools/similar.py`) (umgesetzt, ohne Mnemonic-Hash)

Pro Funktion einen Hash über die Instruktionen bilden, mit maskierten Adressbits (`bl`, `adrp`,
`add/ldr :lo12:`). Gleiche Hashes sind meist dieselbe Template-Instanz für verschiedene Typen
(Container, Smart Pointer, Delegates). Ausgabe: Gruppen nach Gesamtgröße. Eine Gruppe wird einmal
dekompiliert (als Template), der Rest ist Typ-Einsetzen. Mit Hash über die *Mnemonic-Folge* statt der
Bytes findet man zusätzlich ähnliche Funktionen mit anderen Offsets.

### 5. Bibliothekscode als `L` markieren (umgesetzt: `tools/libmark.py`, Regeln in `config/library.txt`)

Ohne `--write` nur Probelauf; `--callees` nimmt Helfer dazu, die nur von Bibliothekscode aufgerufen
werden. Der Abgleich mit selbst kompiliertem libc++ fehlt noch.


Ein Teil der `U`-Funktionen ist libc++, nn-Wrapper oder Middleware. Erkennung ohne Claude:
Strings (Assert-Texte, Dateinamen aus `__FILE__`), Aufrufe nur in SDK-Importe, Vergleich mit selbst
kompiliertem libc++ (LLVM 19.1.7, gleiche Flags) über die Hashes aus Punkt 4. Was `L` ist, fällt aus
der Arbeitsliste.

### 6. Arbeitsliste bottom-up (`tools/next.py`) (umgesetzt)

Funktionen vorschlagen, deren Aufrufziele alle schon benannt sind (Aufrufgraph aus dem
`xref`-Cache), sortiert nach Größe und Anzahl Aufrufer. Bei solchen Funktionen braucht Claude kaum
Kontext, und jeder Treffer macht weitere Funktionen „reif“.

### 7. Ein Kontextpaket pro Funktion (`tools/ctx.py`) (umgesetzt)

Ein Aufruf statt fünf: Disassembly, Pseudo-C, Aufrufer/Aufgerufene mit Namen und Deklarationen
(per grep in `include/`), referenzierte Strings und Globals. Das spart Claude Tool-Aufrufe pro
Funktion; die Ausgabe sollte knapp sein (z. B. Pseudo-C nur, wenn kürzer als N Zeilen).

### 7b. Abweichungen sortieren (`check.py --classify`) (umgesetzt 02.12.2026)

`check.py --classify` ordnet jede nicht matchende Funktion ein (Kategorie, Merkmale der ganzen
Funktion, Befehlsmuster) und speichert die Liste in `build/classify.tsv`. Ein Muster, das in sehr
vielen Funktionen auftaucht, deutet auf eine globale Ursache hin (Flag, LLVM-Option); eine Korrektur
macht dann viele Funktionen auf einmal fertig. `--grep <text>` listet alle Funktionen eines Musters,
`--limit` begrenzt die Ausgabe. Laufzeit etwa 20 s ohne Build.

Erster Lauf (3 569 Abweichungen, LLVM 19.1.7, Linux):

| Merkmal | Funktionen | einziges Merkmal |
|---|---|---|
| Original hat mehr unbedingte Sprünge (fehlender `// cold`-Block) | 1 371 | 732 |
| Original sichert mehr callee-saved-Register | 644 | 255 |
| Original hat weniger Sprünge | 464 | 230 |
| Original sichert weniger (spillt; `// hot <n>`) | 434 | 230 |
| nur Größe | 271 | 271 |
| Inlining (weniger / mehr Aufrufe) | 193 / 79 | |

- Kein globales Muster gefunden: Die häufigsten Befehlsmuster sind Folgen von Blockanordnung und
  Registerwahl (`b` zurück aus einem kalten Block, Stack-Spills statt `x19`), also pro Funktion.
- „Mehr Sprünge“ heißt: Das Original legt einen seltenen Block ans Ende und springt zurück, statt das
  Ende zu duplizieren. Ein `// cold` auf dem Block behebt das (z. B. `BlockTrackerUnk08::Free`).
- 1 146 Abweichungen sind Mitglieder generierter Shapes; alle großen Gruppen tragen schon
  `keep: mismatch` (die Ausgabe markiert sie).
- `coldsearch.py --trait "original has more unconditional" --write` arbeitet genau diese Funktionen ab,
  kleinste zuerst, und überspringt generierte Dateien. Probelauf ohne `--write`, 20 Minuten: 222
  Funktionen, 15 matchen, 29 werden besser; 113 davon sind `CastEntity*` (dieselbe Form wie
  `TypedCast`, kein Marker hilft). Für die übrigen etwa 14 % Treffer: lohnt sich über Nacht.
- Für „sichert weniger“: `coldsearch.py --trait "saves fewer" --hot --write`.
- coldsearch schreibt Quelldateien jetzt über eine temporäre Datei: Ein abgebrochener Lauf hinterlässt
  keine leere Datei mehr (vorher passiert, wenn SIGTERM während des Zurückschreibens kam).

Zweiter Lauf (09.12.2026, LLVM 17): 24 413 Abweichungen, 85 % aus Generatoren (`lifted` 11 117, `ctor`
7 950, `props` 1 701). Häufigstes Merkmal weiterhin „mehr unbedingte Sprünge“ (10 655). Gefunden:
`gen_ctor` schrieb `ldaxr / sub / stlxr` als Laden + `__atomic_compare_exchange_n`-Schleife (clang macht
daraus `ldar` + `clrex`-Schleife); jetzt `__atomic_sub_fetch` usw. (`fuse_atomics`). Außerdem ist die
Kalt-Erkennung (`GEN_CTOR_COLD`) jetzt standardmäßig an: Kalte Blöcke werden ganz markiert, ein früher Return
am Funktionsanfang macht den Rumpf nicht mehr kalt, `GEN_CTOR_COLDMARK=warm` ordnet sie wie im Original.
Achtung: `// cold` nur auf der Aufrufzeile wirkt nicht, die übrigen Zeilen des Blocks halten ihn heiß.

`tools/regen_ctor.py --grep <text> --write --keep-better` erzeugt die passenden `src/ctor`-Dateien neu und
behält nur Matches (und mit `--keep-better` Fassungen mit weniger Abweichungen). Lauf über die 2 018 Dateien
mit Compare-Exchange-Schleife: 9 neue `O`, 1 113 näher am Original (bleiben `M`). Die meisten haben daneben
eigene Abweichungen (Schleifenanordnung, Globals über eine gemeinsame Basis), der Atomic-Fix allein reicht
selten.

Globals (09.12.2026): Das Original liest Felder eines globalen Objekts als `adrp + add` (Basis) und dann
`[xN, #off]`; `gen_ctor` machte daraus ein eigenes `G_<Adresse>` pro Feld. Jetzt `At<T>(G_basis, off)`, wenn
die Basis nicht seitenbündig ist (`GEN_CTOR_GBASE=off` schaltet es ab). Zweite Ursache: `extern u8 G[]` hat
Alignment 1, dann faltet clang `:lo12:` nicht in ein skaliertes `ldr` und erzeugt `adrp + add + ldr [x]`.
`GEN_CTOR_GALIGN=fold` (Standard) gibt das natürliche Alignment, wo das Original `[adrp-Seite, #lo12]` liest
oder Felder über die Basis; `all` für alle, `atomic` wie bisher. Lauf über alle 8 869 nicht matchenden
ctor-Dateien: 16 neue `O`, 2 414 näher am Original. In Stichproben ergab das Alignment die meisten
Verbesserungen, die Basis allein wenig. Viele „schlechter“ sind Messartefakte: Die Zahl abweichender Zeilen
steigt, wenn ein Teil richtig wird und der Rest sich verschiebt.

Für `lift.py`/`gen_props` gilt dieselbe Alignment-Frage (9 961 Deklarationen `extern u8 G[]` ohne Alignment in
`src/lifted`, `src/auto`, `src/props`); dort nicht geändert.

### 7c. Verhalten vergleichen (`tools/equiv.py`) (umgesetzt 05.12.2026)

`check.py` sagt nur, ob die Befehle gleich sind. `equiv.py` sagt, ob eine nicht passende Funktion dasselbe
tut: Es führt Original und kompilierten Code mit denselben Registern und demselben Speicher im Emulator
Unicorn aus und vergleicht Aufrufe mit Argumenten, Schreibzugriffe außerhalb des Stacks und Rückgabewerte.
Aufgerufene Funktionen laufen dabei nicht mit, sie liefern auf beiden Seiten dieselben Werte. Einrichten:
`pip install -r requirements.txt`.

- `tools/equiv.py <Name|Adresse>`: einzelne Funktionen mit den ersten Unterschieden
- `tools/equiv.py`: alle `M`/`m` nach `build/equiv/report.tsv` (2 Prozesse: gut 20 Minuten)
- `tools/equiv.py --status O --sample 1500` und `--mutate 1000`: Selbsttest nach Änderungen am Werkzeug

Ergebnisse: `equal` nur, wenn auf beiden Seiten mindestens 90 % der Befehle gelaufen sind, `rounding`
(nur letzte Stellen von Floats), `different` mit dem ersten Unterschied, sonst `inconclusive` mit Grund.

| Lauf (Stand 4668ba16) | Funktionen | gleich | verschieden | unklar |
|---|---|---|---|---|
| `O` (müssen gleich sein) | 1 500 | 1 482 (98,8 %) | 2 | 16 |
| absichtlich geändert (müssen verschieden sein) | 999 | 56 (5,6 %) | 866 (86,7 %) | 77 |
| alle `M`/`m` | 4 392 | 2 500 (56,9 %) | 93 (2,1 %) | 1 799 (41,0 %) |

„Gleich“ enthält `rounding` (1 bei den geänderten, 3 bei `M`/`m`).

- Die 2 verschiedenen `O` sind echte Fehler: `check.py` maskierte Datenadressen, dort war die Vtable falsch.
  Eine einmalige statische Prüfung aller `O` fand 18 solche Funktionen (`gen_ResizeKeyRefs_00.cpp` 10,
  `gen_MakeSharedZeroInit_00.cpp` 7, `Init_00F3F4E0.cpp` 1). Sie sind behoben, und `check.py` vergleicht die
  Datenadressen jetzt selbst (Symbole mit bekannter Adresse, Strings, Konstanten), sobald der Rest passt.
- Von den 93 sind 20 im Maschinencode als falsches Verhalten bestätigt (vertauschte Fälle, falsche
  Feldadresse oder Schrittweite, `Ref` statt `WeakRef`, fehlender Tabelleneintrag); sie sind seit dem
  05.12.2026 behoben und `equal`, 5 davon passen jetzt genau. 30 weitere waren falsche
  Signaturen, Konstanten oder Vtables, ebenfalls am 05.12.2026 behoben. Beim Beheben der `make_shared`-Vorlagen
  (Objekt erst nach dem Kontrollblock initialisieren, gNullResource als `ENGINE_API`) wurden alle 50 Funktionen
  aus `MakeSharedObjs.cpp` und `MakeSharedValues.cpp` zu Treffern. Die letzten
  27 sind ebenfalls geprüft (05.12.2026): 14 echte Fehler behoben, 4 harmlose Abweichungen an das Original
  angeglichen, 4 Fehlalarme eines Fehlers in `equiv.py`, 5 ohne Bedeutung. Damit ist keine Meldung mehr offen;
  16 sind ohne Bedeutung (nur bei unmöglichen Eingaben oder durch die Emulation).
- `equal` ist kein Beweis. Unentdeckt bleiben Fehler in nicht ausgeführten Befehlen und solche, die nur mit
  seltenen Werten auffallen. Nicht verglichen werden Stack-Argumente, Threads und Werte, die nur eine Seite
  über einen Aufruf hinweg zwischenspeichert. `Coverage` im Bericht zeigt, wie viel gelaufen ist (1 932 der
  gleichen Funktionen: 100 % auf beiden Seiten).
- `inconclusive` heißt meist zu wenig Abdeckung (1 653), vor allem bei großen Funktionen mit vielen Zweigen.
- Aufgerufene Funktionen ausführen (AUTO, seit 10.12.2026, `--no-auto` schaltet es ab): Findet die normale
  Suche keinen Unterschied, deckt aber weniger als 90 % ab, sucht `equiv.py` ein zweites Mal und führt dabei
  kleine aufgerufene Funktionen (bis 1 500 Bytes, ohne SDK-Aufrufe, Allokatoren und Systembefehle, ihre eigenen
  direkten Aufrufe ebenso) auf beiden Seiten als Originalcode aus, statt sie zu stubben. Damit enden Schleifen,
  die darauf warten, dass ein Aufruf einen Eintrag entfernt oder eine Position weiterschiebt. Überschreitet ein
  solcher Aufruf sein Budget, stürzt ab oder kehrt nicht zurück, wird genau dieser Aufruf auf beiden Seiten
  wieder gestubbt und der Lauf neu gestartet. Die Abdeckung beider Suchen zählt zusammen; Unterschiede, die nur
  so auftreten, tragen `[callees run]` im Text, nur schwache werden verworfen.
- Argumente von Importen: Bei einem SDK- oder libc-Aufruf vergleicht `equiv.py` nur die Register, die der Aufruf
  wirklich als Argumente nimmt (aus dem gemangelten Namen, für C-Funktionen aus einer kleinen Tabelle;
  unbekannte Namen, Varargs und Strukturen als Wert wie bisher). Hält das Original in einem Argumentregister noch
  den Wert, den ein früherer gestubbter Aufruf dort hinterlassen hat (`0x0BAD…0r00`), übergibt es dort nichts:
  das Register wird bei keinem Aufruf verglichen.

### 8. `m`-Funktionen per Suche lösen (CPU über Nacht) (Cold-Marker-Suche umgesetzt: `tools/coldsearch.py`)

Umgesetzt: `tools/permute.py` und, viel schneller, `tools/massfit.py` (`docs/compiler.md`).


- **Cold-Marker-Suche**: Bei Abweichungen in der Blockanordnung pro Zeile `// cold` probeweise
  setzen, bauen, Anzahl Abweichungen messen, greedy die beste Kombination behalten. Das ist genau
  das, was bisher von Hand passiert. Mit Punkt 1 (Profil pro Datei) kostet jeder Versuch nur eine
  Datei.
- **Permuter**: zufällige, semantisch gleiche Umformungen des Quelltexts (Reihenfolge von
  Anweisungen, temporäre Variablen, Typen `u8`/`bool`, `!=0`-Vergleiche), bewertet mit
  `check.py`. Entweder decomp-permuter (vorher prüfen, ob AArch64 unterstützt wird) oder ein kleines
  eigenes Skript mit diesen wenigen Mutationen.

### 9. Ghidra mit den eigenen Ergebnissen füttern (Namen umgesetzt: `ghidra_export.py --export --refresh`)

Struct-Layouts fehlen noch: Ghidras C-Parser versteht die C++-Header (Templates) nicht direkt.


Namen aus `functions.csv` und Struct-Layouts aus `include/` nach Ghidra importieren, dann
`ghidra_export.py` neu laufen lassen. Besseres Pseudo-C heißt weniger Iterationen für Claude. Lässt
sich als nächtlicher Lauf automatisieren.

### 10. Kleinkram

- Git-Hook (pre-commit): `sync_names.py --write` und `check.py --write --no-build`, damit Status und
  Namen nie von Hand nachgezogen werden.
- Precompiled Header für `prefix.h`/`types.h`, falls die Header weiter wachsen.

### 11. Eingebettete Kopien in großen Funktionen (`tools/inlines.py`, umgesetzt 15.12.2026)

Die offenen Funktionen sind fast nur noch große (737 `U`, 2,4 MB, im Schnitt 3,3 KB). `inlines.py` sucht
in ihnen Abschnitte, die eine fertige Funktion als eingebettete Kopie enthalten, damit nur der eigene Code
von Hand geschrieben werden muss.

```powershell
.venv\Scripts\python tools\inlines.py                       # alle offenen ab 1 KB, meiste Kopien zuerst
.venv\Scripts\python tools\inlines.py <name|addr>           # Kopien in einer Funktion, mit Offsets
.venv\Scripts\python tools\inlines.py --shared              # Blöcke ab 24 Befehlen, die auch anderswo stehen
.venv\Scripts\python tools\inlines.py --shared --by-source  # welche Funktionen am meisten Code teilen
```

- Verglichen wird die Form der Befehle: Register nur nach Klasse, ohne Rahmen-Code (Sicherungen, Frame
  Pointer, `ret`) und ohne Registerkopien; Aufrufziele bleiben (Duplikate zusammengefasst), ein Tail-Call `b`
  zählt als `bl`. Indiziert werden Folgen von 8 Befehlen, verkettet mit kleinen Lücken.
  Ein voller Lauf dauert etwa 10 s (Tokens in `build/inlines.pickle`).
- Erster Lauf (572 offene Funktionen ab 1 KB, 2,32 MB): Kopien fertiger Funktionen (mindestens 60 % ihres
  Körpers, 10 Befehle) in 210 Funktionen, aber nur 43 KB (1,8 %). Mit `--loose --min-cover 0.5 --min-insns 8`
  4,0 %. Echte Treffer, z. B. `Fn_71006DFB64` (Objekt anlegen, Zähler atomar erhöhen) mehrfach in
  `fn_71003986D8`, mit einem zur Konstante gefalteten Argument. Die großen Funktionen bestehen also nicht
  überwiegend aus bekannten Hilfsfunktionen.
- Mehr bringt `--shared`: 243 KB (10,5 %) der offenen Bytes stehen in Blöcken ab 24 Befehlen auch in einer
  anderen Funktion, oft in einer anderen offenen. Beispiel: 79 % von `fn_710001E270` stehen auch in
  `fn_71000E1630`. Solche Paare zusammen bearbeiten: eine Quelle oder eine gemeinsame Inline-Funktion, die
  einmal geschrieben wird.
- `--pairs` listet die Paare offener Funktionen nach gemeinsamem Code und fasst sie zu Gruppen zusammen
  (verbunden, wenn mindestens 25 % der kleineren Funktion geteilt sind, `--group-share`). Erster Lauf über alle
  743 offenen Funktionen: 387 Paare, 28 Gruppen mit 79 Funktionen und 349 KB. Die größten: 0x7100005340 mit
  0x7100000980, 0x710001F770, 0x7100020BC0, 0x71000FCA90, 0x710038EF10 (73 KB); 0x7100453BFC mit
  0x7100640320, 0x7100EA3288 und zwei weiteren (43 KB); 0x7100394300/394954/3986D8/39EA5C (42 KB). Gleich
  große Paare mit 78 % (0x7100671654/0x7100691E84) sind wohl dieselbe Vorlage mit anderen Typen. Eine
  Gruppe gehört in eine Session.
- Fertige große Funktionen aus `gen_ctor.py` sind registernah geschrieben und rufen keine Inline-Helfer.
  Die Treffer dort (`--status M --min-size 3000`) zeigen, wo eine lesbare Fassung ansetzen könnte.
- Die Ausgabe ist eine Lesehilfe, kein Beweis: Vor dem Einsetzen die Quelle der gefundenen Funktion ansehen
  und mit `check.py --calls` prüfen.
