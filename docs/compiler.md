# Compiler

Das Original verhält sich wie **LLVM 17 (Stand Juli 2023)**, siehe „Versions- und Options-Sweep“ am Ende. Die
Einträge davor entstanden mit LLVM 23 und ab dem 30.11.2026 mit 19.1.7.

## Was bisher matcht

| Funktion | Adresse | LLVM | Flags |
|---|---|---|---|
| `InitGraphicsMemory` | 0x710097C740 | 23.1.6 (winget) | config/compile_flags.txt, Stand 30.11.2026 |
| `InitGraphics` | 0x710097C7B0 | 23.1.6 (winget) | dito |

## Erkenntnisse

- Ohne `#pragma GCC visibility push(hidden)` (include/prefix.h, per `-include` in jede Datei) holt clang
  die Adressen nur deklarierter Funktionen und Globals über die GOT (`adrp`+`ldr`). Das Original
  adressiert alles direkt (`adrp`+`add`), und die GOT-Loads ändern zusätzlich die Reihenfolge der
  Instruktionen. `-fvisibility=hidden` allein wirkt nur auf Definitionen.
- `-O2` oder `-O3` ist noch nicht geklärt; beide Funktionen sind dafür zu klein.

## Stand 30.11.2026, nach der nnMain-Runde

- 21 Funktionen rund um `nnMain` matchen (`src/main/`), darunter `nnMain`, `App::App` und `App::~App`.
- `-falign-loops=1`: clang 23 füllt mit `-mcpu=cortex-a57` Schleifen mit `nop`s bis auf 16 Byte auf,
  das Original nicht. `-mcpu=generic` hätte denselben Effekt, ändert aber auch das Scheduling.
- `UpdatePerformanceState` (0x710097CAB8) bleibt `m`: Der Code ist gleich, aber clang 23 dupliziert den
  Epilog am Ende (Tail Duplication) und legt den Fall „Konsole“ anders an. Mit `__builtin_expect`
  passt der erste Teil, das stand aber kaum so im Original. Das ist ein Hinweis auf eine ältere
  LLVM-Version, die sich zum Vergleich lohnt.
- Bei Flags, die das Original mit `cmp wN, #1` prüft, war der Typ `u8` und der Vergleich `== 1`;
  `bool` erzeugt `cmp wN, #0`.
- Der deleting destructor `App::~App` (D0, 0x7100D33CB8) enthält einen inline expandierten
  `operator delete` (Heap-Suche per Adresse >> 17, Fallback auf den globalen Allokator
  0x710182C368). Er ist erst nachbaubar, wenn dieser Allokator dekompiliert ist.

## RunMain (0x710097CB78), Status `m`

- Der Stack-Rahmen passt (0xF0) erst, wenn `AddStartupRef` seine Strings als `const String&` bekommt.
  Bei Übergabe per Wert legt clang 23 die Temporaries ohne Stack-Coloring ab (0x110).
- Das Original legt den Freigabe-Pfad von `~String` (Refcount-Dekrement + `Free`) ans Funktionsende.
  Mit `if (mBuffer) [[unlikely]]` oder `__builtin_expect(mBuffer != nullptr, 0)` passt das; übrig
  bleiben dann 3 Zeilen, in denen clang 23 andere Felder per `stp` paart. Die Annotation steht nicht
  im Code (Begründung wie bei `UpdatePerformanceState`).
- Muster in beiden `m`-Funktionen: Das Original behandelt seltene Pfade „pessimistischer“ als clang 23.
  Eine ältere LLVM-Version (z. B. 17 oder 18) sollte als Nächstes zum Vergleich getestet werden.

## Versionstest LLVM 18.1.8 vs. 23.1.6 (30.11.2026)

Alle 23 Funktionen mit beiden Compilern und `-O3/-O2/-Os/-Oz/-O1` kompiliert
(LLVM 18 liegt lokal in `toolchains/llvm-18.1.8`, Auswahl über `MP4_CLANG`):

| | LLVM 23 | LLVM 18 |
|---|---|---|
| -O3 | 21 matchen | 20 (`EnsureEarlyInit` weicht ab) |
| -O2 / -Os / -O1 | 21 | 20 |
| -Oz | 21, `RunMain` 8 / `UpdatePerformanceState` 24 Abweichungen | 20 |

- LLVM 18 ist nicht näher am Original als 23. Die Blockanordnung in den beiden `m`-Funktionen ist
  bei beiden Versionen gleich falsch.
- `-Oz` sieht erst besser aus, inlined aber `~String` nicht mehr, was das Original tut. Also nicht `-Oz`.
- Ohne Wirkung waren: `-tail-dup-placement=false`, `-disable-tail-duplicate`,
  `-disable-early-taildup`, `-tail-dup-size=0`, `-enable-ext-tsp-block-placement`.
- Arbeitshypothese: Die Abweichung kommt von der Form des Quellcodes (z. B. wie `~String` und der
  Cache-Wert geschrieben sind) oder von Nintendos eigenem clang-Fork, nicht von der LLVM-Hauptversion.
  LLVM 15–17 gibt es für Windows nur als Installer (bräuchte 7-Zip zum Entpacken) und ist noch
  ungetestet.

## MainLoop-Konstruktor/-Destruktor und die PGO-Hypothese (30.11.2026)

`MainLoop::MainLoop` (0x710097D0B4) und `~MainLoop` (0x710097CEB4) sind inhaltlich fertig (`m`):
Layout, Aufrufe und Werte stimmen. Strukturelle Erkenntnisse auf dem Weg:

- Refcount-Freigabe: Der Zeiger wird nach dem atomaren Dekrement **neu geladen**, und es gibt keinen
  Null-Check vor dem virtuellen Aufruf. Die Logik steht also im Smart-Pointer (`TRef::~TRef`), und
  Slot 1 der vtable ist eine normale virtuelle Methode (`Destroy`), kein `delete`.
- `FrameClock` bekommt den Zeitstempel als Konstruktor-Argument; das Original ruft `GetTimestamp()`
  vor dem Nullen der Felder auf.

Übrig sind in allen vier `m`-Funktionen dieselben zwei Arten von Abweichungen:

1. **Blockanordnung:** Seltene Pfade (letzte Freigabe eines Refcounts, vorhandener String-Puffer,
   Handheld-Modus, Ersetzen des GameSystem-Zeigers) liegen im Original als kalte Blöcke am Ende.
   Mit `__builtin_expect` lässt sich das größtenteils nachbilden; weder LLVM 18 noch irgendein Flag
   tut das.
2. **Store-Paarung:** welche benachbarten Felder per `stp`/`str q` zusammengefasst werden.

Hypothese: **Das Spiel wurde mit Profile-Guided Optimization (PGO) gebaut.** Das erklärt genau dieses
Bild: Pfade, die im Trainingslauf (gedockt, ohne Speicherdruck) nie liefen, gelten als kalt. Ohne
die Profildaten lässt sich die Anordnung nur über `__builtin_expect`/`[[unlikely]]` nachbilden. Bisher
steht keine solche Annotation im Code; das ist eine Grundsatzentscheidung für das Projekt.

## MainLoop::Run (0x710097FE58), Status `M`

Funktional dekompiliert (`src/main/MainLoopRun.cpp`). `check.py --calls` zeigt: Alle 72 Aufrufe des
Originals kommen gleich oft vor. Der einzige Zusatz ist `Free`, das das Original beim Löschen von
`InputSystem` inline expandiert. Die Abweichungen in der Reihenfolge kommen von der Blockanordnung
(siehe PGO-Hypothese).

- `Run` greift auf `gNullResource` über einen GOT-Eintrag zu (0x7101822E08 → 0x7101825338), der
  Konstruktor direkt mit `adrp`+`add`. lld wandelt GOT-Zugriffe nur dann in direkte Adressen um,
  wenn `adrp` und `ldr` direkt aufeinanderfolgen. Das Spiel ist also wahrscheinlich doch mit normaler
  Sichtbarkeit gebaut. Dass `include/prefix.h` (alles `hidden`) bisher passt, kann daran liegen, dass
  der Original-Compiler `adrp`/`ldr`-Paare zusammenhält (Fusion) und lld sie dann umwandelt. Mit
  clang 23 ohne `hidden` werden die Paare auseinandergezogen. Offen.

## InitMemoryDebug (0x710097EDD0) und die String-Helfer

Die frühere Annahme „InitSystems“ war falsch: Die Funktion liest die Speicher-Debug-Schalter
(`-disableAllMemoryDebugOptions`, `-excludeMemoryDebugOptions <maske>`, …) und installiert danach den
Allokator (`InstallAllocator`, 0x710097F1B0, matcht).

- **Inlining:** Das Original ruft `String::Compare` (0x710097F0EC) und `~String` (0x710097F080) als
  eigene Funktionen auf; in `RunMain` ist `~String` dagegen inline. clang 23 inlined beide überall.
  `-mllvm -inline-threshold=50` trifft `InitMemoryDebug`, lagert dann aber `PollAppletMessages` in
  `Run` aus, was das Original inline hat. Deshalb kein globales Flag; eher wieder ein PGO-Effekt
  (einmalige Startup-Pfade gelten als kalt). `src/util/String.cpp` erzwingt die ausgelagerten Kopien,
  damit sie geprüft werden können (`__decomp_keep_*`, von `check.py` ignoriert).
- **`Free` ist in manchen Dateien inline:** Der ausgelagerte `~String` enthält die Heap-Suche
  (`include/util/Heap.h`), der in `RunMain` inline expandierte ruft `Free` (0x7100002A38) auf.
- **`strlen`:** clang ersetzt die Zählschleife in `Compare` durch `strlen`, das Original nicht.
  `-fno-builtin` hilft dort (50 → 42 Abweichungen), verschlechtert aber `RunMain`. Offen.
- **Hinweis auf die Compiler-Version:** Den Heap-Index `((p - base) >> 20) * 8` erzeugt das Original
  als `lsr #17` + `and #0x7ffffffffff8`, genau wie LLVM 18. clang 23 macht daraus `lsr #20` mit
  skaliertem Load. Mit LLVM 18 weicht aber `EnsureEarlyInit` ab. Der Original-Compiler liegt also
  vermutlich zwischen LLVM 18 und 23. LLVM 19 (für Windows als `.tar.xz` verfügbar) wäre der
  nächste Test.

## Versionstest LLVM 19.1.7 (30.11.2026)

Abweichende Instruktionen pro Funktion (alle anderen matchen mit jeder Version):

| Funktion | LLVM 18.1.8 | LLVM 19.1.7 | LLVM 23.1.6 |
|---|---|---|---|
| `EnsureEarlyInit` | 9 | **0** | **0** |
| `String::Compare` | 34 | **34** | 50 |
| `~String` (out of line) | 26 | 26 | 26 |
| `InitMemoryDebug` | 166 | 166 | 159 |
| `MainLoop::Run` | 892 | 890 | 887 |
| übrige `m`-Funktionen | gleich | gleich | gleich |
| **matchend** | 21 | **22** | **22** |

- In `~String` erzeugt LLVM 19 genau die Instruktionen des Originals (Heap-Index als `lsr`+`and`).
  Der einzige Unterschied ist, wo der Null-Check liegt; clang 23 weicht zusätzlich beim Index ab.
- In `String::Compare` lässt LLVM 19 die Zählschleife stehen wie das Original; clang 23 macht daraus
  einen `strlen`-Aufruf.
- Damit ist LLVM 19 bisher der beste Kandidat: so gut wie 23 bei allen matchenden Funktionen und näher
  dran bei den Compiler-Details. Das Fenster ist jetzt **LLVM 19 bis 22**. Archive für 20.1.8,
  21.1.8 und 22.1.0 gibt es (je etwa 0,9 GB).
- Lokal liegt LLVM 19 in `toolchains/llvm-19.1.7`. Als Projekt-Compiler einstellen: den Pfad zu
  `clang.exe` in `config/toolchain.txt` eintragen.

## Ergebnis: LLVM 19 ist der Projekt-Compiler (30.11.2026, überholt seit 04.12.2026)

Drei Compiler-Merkmale des Originals, getestet mit `tools/compare_compilers.py`:

| Merkmal im Original | 18.1.8 | **19.1.7** | 20.1.8 | 21.1.8 | 22.1.0 | 23.1.6 |
|---|---|---|---|---|---|---|
| `EnsureEarlyInit` matcht | ✗ | ✓ | ✓ | ✓ | ✓ | ✓ |
| Heap-Index in `~String` als `lsr #17` + `and` | ✓ | ✓ | ✗ | ✗ | ✗ | ✗ |
| Zählschleife in `String::Compare` bleibt (kein `strlen`) | ✓ | ✓ | ✓ | ✗ | ✗ | ✗ |

Nur LLVM 19 erfüllt alle drei. Das passt zu NintendoSDK 19, dessen clang offenbar auf LLVM 19 beruht.
Die Patch-Version (19.1.0 bis 19.1.7) und Nintendos eigene Änderungen sind unbekannt.

- `tools/build.py` nimmt jetzt automatisch `toolchains/llvm-19.1.7` (geholt mit `tools/fetch_llvm.py`).
- Die übrigen Abweichungen (kalte Blöcke, Inline-Entscheidungen, Store-Paarung) sind bei allen
  Versionen gleich. Sie kommen also nicht von der LLVM-Version, sondern stützen die PGO-Hypothese.

## InitWorkDir (0x710097D820, früher „InitPlatform“), Status `M`

Liest `-nxWorkDir <pfad>` und übergibt das Verzeichnis an `AddStartupRef`. Erkenntnisse:

- `String::Compare` wird im Original **nie** inline expandiert, weder hier noch in `InitMemoryDebug`.
  `~String` dagegen ist hier und in `RunMain` inline, nur in `InitMemoryDebug` nicht. `Compare` ist
  deshalb `[[gnu::noinline]]`. Bei `~String` hängt die Entscheidung am Aufrufer (PGO?).
- `MakeString` (0x71002A9A60) liefert einen `String` per Wert, der auf den C-String zeigt (269
  Aufrufer). `String::operator=` liegt bei 0x7100588AD0.
- Das Original lädt `argv[i]` vor dem Aufruf von `MakeString`. Der Quellcode liest das Argument also
  zuerst in eine lokale Variable.
- Diese beiden Bibliotheksfunktionen haben `nop`s vor ihren Schleifen: Sie wurden **mit**
  Schleifen-Ausrichtung gebaut, der Startup-Code ohne. Die Engine-Bibliothek hatte demnach andere
  Flags (z. B. `-falign-loops` nicht gesetzt oder ein anderes `-mcpu`).
- Rest: Schleifenrotation, kalte Freigabe-Pfade und das Hochziehen der Konstanten `-1`.

## AddStartupRef / InitStartup: Gegenprobe zur PGO-Hypothese

`AddStartupRef` (0x710097CD20) und `InitStartup` (0x710097CE10) sind inhaltlich fertig (`m`). Beim
ersten Start laufen in beiden genau die Pfade, die das Original als „heiß“ anordnet: Zähler war 0,
Kontextobjekt fehlt noch. Mit einem `__builtin_expect` an diesen beiden Stellen (Experiment, nicht im
Code):

- `AddStartupRef` matcht exakt.
- In `InitStartup` bleibt nur die Reihenfolge, in der vier Argument-Register gesetzt werden.

Ohne Hinweis legt clang 19 genau diese Pfade als selten an. Das ist der bisher deutlichste Beleg dafür,
dass die Blockanordnung aus einem Laufzeitprofil stammt. `flags` ist übrigens 64 Bit breit (das
Original kopiert `x1`, nicht `w1`).

Nächster Schritt, wenn das Projekt die Anordnung nachbilden will: clang kann ein selbst geschriebenes
Profil einlesen (`-fprofile-sample-use` mit Textformat). Damit ließen sich „heiße“ Pfade pro Funktion
außerhalb des Quellcodes angeben, statt `__builtin_expect` in den Code zu schreiben.

## Run-Callees, Runde 1: kleine Funktionen (30.11.2026)

22 der 52 Funktionen, die `MainLoop::Run` aufruft, sind dekompiliert (`src/main/RunHelpers.cpp`,
`include/util/UniquePtr.h`): 6 matchen, der Rest unterscheidet sich nur in der Blockanordnung (`m`).

- **`TUniquePtr<T>`**: Die drei bisherigen „Owner“-Klassen sind dieselbe Vorlage (Destruktor,
  `Reset(T*)`, `Clear()`, `= nullptr`, Move-Zuweisung). Im Original wird keine dieser Methoden inline
  expandiert, deshalb `[[gnu::noinline]]`. `delete` geht über `HeapObject::operator delete` mit der
  inline Heap-Suche (`HeapFree`).
- **Inline `Free` nur, wo das Original es hat:** `include/util/InlineFree.h` macht `Free` inline
  (nur `InitMemoryDebug` und `src/util/String.cpp`). Wird es über `MainLoop.h` überall sichtbar,
  weicht `RunMain` ab, weil dort `~String` die ausgelagerte `Free` aufruft.
- **Fehler in `Run` korrigiert:** 0x7100E440F0 ist `GameSystem::RequestQuit()` (Beenden-Flag,
  Quit-Ereignis, Handler laufen lassen), nicht „StartWorkers“ ohne Argument. `App::mUnk10` ist
  `mExitRequested`.
- `SetResource` war `ResHandle::operator=`, und 0x7100063BB0 ist eine Methode
  (`UnkB0Target::SetData`): Das Original lädt das Objekt vor dem temporären Argument.
- **Sichtbarkeit pro Symbol:** `gNullResource` wird über die GOT adressiert (Adresse einmal laden, dann
  `+8`), andere Globals direkt. `ENGINE_API` (`include/prefix.h`) setzt für einzelne Symbole wieder
  Default-Sichtbarkeit. Damit sinkt `DrawDebugStats` von 27 auf 2 Abweichungen und der
  `MainLoop`-Konstruktor von 60 auf 42. Ohne `hidden` für alles matchen nur 18 statt 28 Funktionen,
  also stammt dieses Symbol aus einem anderen Teil (vermutlich die Engine-Bibliothek mit eigenem
  Export-Makro).

## PGO nachgebildet: `// cold` und `tools/pgo.py` (30.11.2026)

Ein clang-Sample-Profil (`-fprofile-sample-use`, Zeilen relativ zum Funktionsanfang) erzeugt die
Blockanordnung des Originals, ohne den Quellcode zu verändern. `tools/pgo.py` baut es aus Kommentaren:
Jede Zeile einer markierten Funktion gilt als 1000-mal ausgeführt, `// cold`-Zeilen als nie.
Funktionen ohne Marker stehen nicht im Profil und werden kompiliert wie vorher. `-gline-tables-only`
(nötig für das Profil) ändert den Code nachweislich nicht: alle bisherigen Treffer bleiben.

- `AddStartupRef`: matcht jetzt (`return;  // cold`).
- `InitStartup`: nur noch die Reihenfolge von vier Argument-Registern weicht ab (`// hot`).
- `UpdatePerformanceState`: 34 → 12 Abweichungen. Der Rest liegt in der inline expandierten Vorlage
  `UpdateCached`; dafür bräuchte das Profil verschachtelte Inline-Einträge (siehe „Inline-Einträge im PGO-Profil“).

## `-mno-implicit-float` (01.12.2026)

LLVM 19 fasst benachbarte Integer-Stores in SIMD/FP-Register zusammen: Nullen werden zu
`movi v0.2d, #0` + `stp q0, q0`, Konstanten zu einem `ldr d0` aus dem Literal-Pool + `str d0`. Das
Original tut das nie, es nimmt `stp xzr, xzr` bzw. `mov x8, #imm` + `stp`. `-mno-implicit-float`
(jetzt in `config/compile_flags.txt`) verbietet clang diese impliziten FP/SIMD-Register.

- Ganzes Projekt mit und ohne Flag verglichen: keine Funktion, die vorher gematcht hat, weicht ab.
- `PumpLoader` (0x710027AF4C) matcht damit; `ShutdownStepA`, `InitWorkDir`, `RunMain` und
  `MainLoop::MainLoop` haben weniger Abweichungen. `MainLoop::Run` hat ein paar mehr (913 → 926),
  dort verschiebt sich nur die Blockanordnung.
- `-fno-slp-vectorize` behebt nur den Konstanten-Fall (`PumpLoader`), nicht die Null-Stores.

## `ResHandle::Reset`: zuerst die Referenz freigeben (01.12.2026)

`ReleaseAppResources` (0x7100E44BB4) setzt einen `ResHandle` in dieser Reihenfolge zurück: atomares
Dekrement der alten Referenz (letzte Freigabe ruft `Destroy`), danach `{nullptr, &gNullResource}` mit
einem einzigen `stp xzr, x8` und das AddRef auf `gNullResource`. Die frühere Fassung in
`include/main/MainLoop.h` setzte `mData = nullptr` vor der Freigabe; weil der Store dann vor dem
möglichen `Destroy`-Aufruf liegt, darf clang ihn nicht mit dem neuen `mObj` paaren.

- `ResHandle::Reset` gibt jetzt zuerst frei, dann folgen `mData` und `mObj`.
- `ReleaseAppResources` nutzt `Reset()`: 51 → 42 Abweichungen, weiter `m`. Übrig sind die
  Blockanordnung (der `Destroy`-Pfad liegt nicht kalt am Ende, weil `// cold` im Header nicht greift)
  und die Schleifenform.
- Einziger anderer Nutzer ist `MainLoop::Run` (`mUnk50.Reset()`): 926 → 927, weiter `M`. Keine
  vorher passende Funktion ändert sich.

## `// cold` in Headern (01.12.2026)

`tools/pgo.py` nimmt jetzt auch Marker in Inline-Funktionen aus Headern. Die Funktion bekommt einen
eigenen Eintrag unter ihrem mangled Namen; den Namen und die Startzeile liefert das Frontend-IR
(`-gline-tables-only -emit-llvm -disable-llvm-passes`) der Quelldateien, die den Header einbinden
(Cache in `build/pgo_ir/`). clang wendet das Profil auf die Funktion an, bevor sie inlined wird, und
die Sprunggewichte bleiben beim Inlinen erhalten.

- Wirkt: In `CommandRing::Alloc` (include/input/RenderCommand.h) liegt der Umbruch-Pfad danach wie im
  Original am Funktionsende, in allen Aufrufern.
- Den Aufrufer nicht zusätzlich mit `// hot` markieren: Sein eigenes Profil hat keine Einträge für die
  inlined Zeilen und überschreibt die Gewichte (getestet mit `NewCreateCommand`, wurde schlechter).
- Noch anders als im Original: Die kalte Warteschleife wird bei uns rotiert (Bedingung dupliziert),
  im Original nicht; und das Original sichert x0/x1 um die kalten Aufrufe auf den Stack, statt
  callee-saved Register zu nehmen. Vermutlich galt Retros Profil pro inlined Instanz
  (Instrumentierung), unsere Gewichte greifen dagegen schon vor der Vereinfachung des Callees. Der
  nächste Schritt wären Inline-Einträge im Profil des Aufrufers (braucht `-fdebug-info-for-profiling`
  für Linkage-Namen und Diskriminatoren).
- Test mit `// cold` an den `Destroy()`-Aufrufen in `include/util/RefCounted.h` (nicht eingecheckt,
  geteilter Header): `GameSystem::RequestQuit` matcht dann, `~MainLoop` fällt von 47 auf 16
  Abweichungen; `InputSystem::InputSystem` steigt von 45 auf 68, `MainLoop::Run` von 913 auf 926.
- Mit `-mno-implicit-float` (master) fallen in meinem Branch drei Behelfe weg: `RenderCommand` hat
  wieder zwei 32-Bit-Felder statt eines `u64`, `DebugStats` setzt die -1-Werte direkt statt aus einer
  `alignas(8)`-Konstante, und `Notify` kopiert die Farbe wie das Original mit `ldp x8, x9`. Übrig
  sind in allen Command-Funktionen nur noch Blockanordnung und Registerwahl (kalte `Destroy`-Pfade).

## Automatische Inline-Einträge pro Aufrufer (01.12.2026, verworfen)

Auf dem Branch `decomp-input` gab jeder Aufrufer einer markierten Header-Funktion automatisch
Inline-Einträge, und `Destroy()` in `RefCounted.h` war überall `// cold` (12.776 → 12.780 auf
188d99e). Beim Zusammenführen hat das Projekt stattdessen die expliziten `// inline`-Marker
(nächster Abschnitt) behalten: Kalt ist eine Freigabe nur an den Aufrufstellen, an denen sie es im
Original ist (`~GameSystem`). Die vier dort gewonnenen Funktionen sind mit `// inline ~TRef`
nachgezogen (`DrawDebugStats`, `DebugStats::DebugStats`, `GameSystem::RequestQuit`,
`~InputSystem`; 12.779 → 12.783).

Dabei aufgefallen: Profileinträge für Konstruktoren und Destruktoren griffen nie. In der CSV stehen
die C1/D1-Namen, clang erzeugt den Rumpf aber als C2/D2 (C1/D1 sind nur Aliase). `pgo.py` schreibt
die Einträge jetzt unter C2/D2 (`body_name`).

## Inline-Einträge im PGO-Profil (01.12.2026)

Das Original entscheidet heiß/kalt **pro inline expandierter Kopie**: In `~GameSystem` liegen die
Freigaben von drei der sieben Handles als kalte Blöcke am Ende, die anderen vier nicht. Ein Eintrag
pro Funktion reicht dafür nicht. `tools/pgo.py` schreibt jetzt verschachtelte Inline-Einträge:

    IFrameHandler* h = THandle<IFrameHandler>(node->Handle()).mData;  // inline ~THandle
    }  // inline ~THandle<FrameNumberData> ~THandle<StepDoneData>

- Für die Aufrufe in dieser Zeile entsteht ein eigener Eintrag. Die Zeilen der aufgerufenen Funktion
  gelten als ausgeführt, ihre `// cold`-Zeilen (auch in Headern) als nie ausgeführt. Eigene
  `// inline`-Marker der aufgerufenen Funktion werden verschachtelt (z. B. `ShutdownGameSystem` →
  `~GameSystem` → `~THandle<…>`). `// inline hot X` ignoriert die `// cold`-Zeilen von X.
- Ohne Eintrag gilt für die inlined Kopie, was der Callee selbst hat: sein Header-Eintrag (`// cold`,
  siehe vorheriger Abschnitt) oder clangs statische Heuristik.
- Die Aufrufe findet `pgo.py` im Frontend-IR der Datei (derselbe Cache `build/pgo_ir/` wie für die
  Header-Einträge).
- `tools/build.py` setzt `-fdebug-info-for-profiling`: Sonst stehen in den Debug-Infos nur Kurznamen wie
  `~THandle`, das Profil braucht den mangled Namen. Das Flag ändert an keinem Ergebnis etwas.
- Diskriminatoren: clang hängt sie vor dem Lesen des Profils an (ein Aufruf liegt z. B. bei `7.4` statt
  `7`), im Frontend-IR fehlen sie. `pgo.py` schreibt den Aufrufkopf eines Inline-Eintrags deshalb für
  `7`, `7.1` … `7.7`. Der erste Ansatz `-mllvm -no-discriminators` funktionierte auch, verschlechterte
  nach dem Merge mit master aber Funktionen, deren Marker mit Diskriminatoren abgestimmt sind
  (`UpdateAudio` matchte nicht mehr, `NewCreateCommand`, `InputSystem::Post`, `UnkB0Target::SetData`).
- Ergebnis: `DispatchFrame` 126 → 103, `InitGameSystem` 114 → 108; `ShutdownGameSystem` hat jetzt die
  Blockstruktur des Originals (98 → 101, weil die kalten Blöcke am Ende in anderer Reihenfolge liegen).
- **`// inline-cold`**: kalt nur in Inline-Einträgen. Damit ist `include/util/RefCounted.h` markiert
  (alle `Destroy()`-Aufrufe in `Release`, `~TRef`, `ReleaseRef`, `Reset`), ebenso `~THandle` und
  `EventQueue::PopFront` in `include/main/GameSystem.h`. Ein globales `// cold` dort hätte jeden
  Aufrufer verändert (gemessen auf dem input-Branch: `InputSystem::InputSystem` 45 → 68,
  `MainLoop::Run` 913 → 926). `// cold` in einem Header gilt weiterhin global und zusätzlich in
  Inline-Einträgen.
- Implizite Funktionen (`~Event`, `~ResHandle`) haben keinen Quelltext: `// inline ~TRef` folgt ihnen
  automatisch bis zum `~TRef` darin.
- `Update` 360 → 325. `Process` 302 → 308: die Blockstruktur stimmt jetzt (auch das Entfernen am
  Kopf der Queue), die Zahl dominieren aber die Event-Kopie per `memcpy` (q-Register statt zwei
  x-Registern; das Original kopiert Feld für Feld, `Event.h`) und der größere Stack-Rahmen.

### Markerregeln aus `FireConnection` (0x71000E9EE0, 04.12.2026)

964 Bytes mit fünf inline expandierten Hilfsfunktionen, matcht. Was dafür nötig war:

- **Jede Zeile einer Inline-Kopie zählt**, auch `do {`, schließende Klammern und die letzte `}` (dort liegt der
  Rückgabewert). Eine vergessene Zeile hat 1000 und zieht den ganzen Zweig in den heißen Pfad (160 → 213 von 241
  Befehlen, als die letzten drei markiert waren).
- **Zweiter Vergleich ausgelagert** (`b.eq später`, danach der andere Zweig): `if (a0 == b0) {  // warm 20`,
  darin `if (a1 == b1) {  // cold`, dahinter die Fortsetzung `// warm 20`. `a0 == b0 && a1 == b1` auf einer Zeile
  bleibt am Stück.
- **`// inline warm <n> X`** gibt den `// inline-cold`-Zeilen von X die Zahl n: selten, aber vor den kalten
  Blöcken (hier die Freigabe am Ende, n = 30).
- **`mov w23, #-1` vor der Schleife, `mov w8, w23` darin**: Die Konstante kommt aus `Opaque(kNone)` am
  Schleifenanfang. Für Vergleiche muss daneben die echte Konstante bleiben, sonst fallen die Sprünge nicht weg.
- **`mov x22, x10` nach einer Schleife `while (p != e)`**: GVN ersetzt gleiche Zeiger nicht immer. `p = e;` nach
  der Schleife ausschreiben.
- **`orr x10, x8, x9`** (statt `x9, x8`) beim Test auf einen leeren 128-Bit-Schlüssel: `memcmp(key, kZero, 16) == 0`.

## Render-Befehle (src/render/, 01.12.2026)

Die Frame-Funktionen aus `MainLoop::Run` schicken Befehle an den Render-Thread
(`include/render/RenderQueue.h`): Ringpuffer `gRenderRing` + FIFO `gRenderThread->mFifo`. 4 Hilfsfunktionen
matchen, die 11 Sender sind `m`. Der input-Zweig hat dieselbe Queue unabhängig nachgebaut
(`include/input/RenderCommand.h`: `gCommandRing`, `gCommandQueue`); die beiden Header sollten zusammengeführt
werden.

- **Inline-Hilfsfunktionen im Profil:** Markierte Inline-Funktionen in Headern findet `tools/pgo.py` selbst
  (`RenderRing::Reserve`, `CommandFifo::Push`). Für Hilfsfunktionen ohne Adresse in einer `.cpp`-Datei
  (lokale Klassen, `static inline`) nennt `// profile: <mangled name>` vor der Definition den Profileintrag.
- **Übrige Abweichung = Registerwahl:** Das Original sichert keine x19–x22, sondern spillt nur in den kalten
  Blöcken. AArch64 nimmt ein Callee-saved-Register, solange kalte Blöcke häufiger als
  `CSRFirstUseCost` (5) / 2^14 ≈ 3·10⁻⁴ sind; mit `HOT = 1000` sind sie 1/1001. `HOT = 100000` kommt näher,
  aber nicht ganz hin; `HOT` bleibt vorerst 1000.
- **Typ-ID als Bitfeld:** Zwei 32-Bit-Konstanten nebeneinander speichert clang ohne `-mno-implicit-float` als
  v2i32 (`ldr d0`), das Original mit `mov x8, #imm`. `u64 mType : 32; s64 mUnk0C : 32;` umgeht das; mit dem
  Flag (siehe oben) wäre es nicht mehr nötig.
- **vtable über die GOT:** `add x8, #lo; add x8, #0x10` (Offset nicht gefaltet) heißt, dass die vtable
  Default-Sichtbarkeit hat (`class ENGINE_API RenderCommand`).
- **`[[clang::noescape]]`:** Das Original behandelt Zeiger-Parameter mancher Aufrufe als `nocapture`
  (vermutlich LTO): danach noch Tail-Calls, lokale Objekte bleiben in Registern. Das Attribut an der
  Deklaration bildet das nach (`SendTargetFlags`, `BeginFrame`).
- **Tail-Call nach einem Iterator mit Zeiger auf die Abfrage:** Speichert der Code die Adresse eines lokalen
  Objekts in den Speicher (`it.mQuery = &q`), markiert TailCallElim spätere Aufrufe nie als `tail`. Das
  Original springt trotzdem (Inlining nach dem Markieren, vermutlich LTO). `TAILCALL` an der Deklaration
  des Ziels (include/prefix.h, build.py über IR) bildet das nach (FirstLinked130DF60). Für einen
  einzelnen (auch virtuellen) Aufruf steht `TAIL_NEXT();` direkt davor (ActivateLinkedC4F304).

## Audio (src/audio/, 01.12.2026)

Die Audio-Funktionen aus `ShutdownStepB` und `UpdateUnk50DF8` sind dekompiliert: `Unk50DF8` heißt jetzt
`AudioEngine` (nn::audio-Renderer mit Voice-Pool, Sub-Mixes und Sounds), `Unk33078` heißt
`AudioPlayerList`, das Objekt bei 0x7101833070 ist die `VoiceList`. 3 Funktionen matchen
(`OnFadedOut`, `Fade::ClearGroups`, `AudioEngine::StopVoiceSlot`), 11 sind `m`, 6 große `M`.

- **`-fdenormal-fp-math=preserve-sign`** (neu in `config/compile_flags.txt`): Das Original rechnet
  `Min(1.0f, x)` als `fsub` + `fcmp #0` + `fcsel`. LLVM 19 faltet `1 - x >= 0` bei IEEE-Denormals in
  InstCombine zu `x <= 1` und erzeugt `fminnm`; LLVM 18 tut das nicht. Mit Flush-to-Zero
  (`preserve-sign`, `positive-zero` oder `dynamic`) ist die Faltung nicht erlaubt, und der Code sieht aus
  wie im Original. Ganzes Projekt mit und ohne Flag verglichen: keine andere Funktion ändert sich.
  Das passt dazu, dass Spiele-SDKs mit Flush-to-Zero bauen.
- **Inlining pro Aufrufstelle:** Die Voice-Slot-Zustandsmaschine steckt in `UpdateVoiceSlots`
  (0x7100DC9BFC) und inline in `UpdateVoices` (0x71007932A8). Im ersten sind `StopVoiceSlot` und
  `Sound::Stop` inline, im zweiten Aufrufe (bis auf eine Stelle). `include/audio/VoiceSlots.h` bildet
  das mit `template <bool kInline>` und `[[clang::noinline]]` / `[[clang::always_inline]]` an den
  Aufrufen nach; damit stimmen die Aufrufzahlen (22 und 20). Out-of-line-Kopien von Inline-Funktionen
  erzwingen `__decomp_keep_*`-Helfer.
- **`[[clang::noinline]]` gilt für alle Aufrufe der Anweisung**, auch für `operator->`: Dann entsteht
  eine eigene Kopie von `TSharedPtr::operator->`. Bei solchen Aufrufen `.mPtr` statt `->` nehmen.
- **`~TSharedPtr`**: Die Freigabe (`Destroy`) ist jetzt `// cold` (`include/util/SharedPtr.h`, wohin
  `TSharedPtr` aus `res/Fence.h` umgezogen ist). Keine andere Funktion ändert sich, `PumpLoader` matcht
  weiter; in `TSharedArray::erase` liegen die Freigaben danach wie im Original am Ende.
- **Schleifen-Ausrichtung:** Mehrere Audio-Funktionen haben `nop`s vor Schleifen (Engine-Bibliothek,
  siehe `InitWorkDir`). Mit `-falign-loops=16` für die Datei sinkt `AudioUnkDDA5B0` von 34 auf 28
  Abweichungen, der Rest ist Registerwahl; per-Datei-Flags gibt es in `tools/build.py` noch nicht.
- Konstanten wie `1e-5` lädt das Original aus `.rodata` (0x71013BEEAC) statt `mov`+`movk`: als
  `extern const f32` deklariert, wie `kTimerBudgetScale`.
- `tools/pgo.py`: Nach `git mv` einer Quelldatei war der IR-Cache in `build/pgo_ir/` veraltet (die
  `.d`-Datei listet die alten Header); `build/pgo_ir/<ordner>` löschen hilft.

### Audio, Runde 2 (01.12.2026)

Weitere 60 Funktionen (Callees der ersten Runde): Memory-Pool-Queues (`AttachPools`/`DetachPools`),
`CloseRenderer` mit `AudioGroupSet`, `BiquadFilter`, `AudioDevice`, die Delete-Funktionen der
Audio-Globals aus `ShutdownStepB`, `~AudioEngine`, `~VoiceList`, `AudioSlot::Stop/StopNow` u. a.

- **`~AudioEngine` aus Member-Destruktoren:** Der Destruktor des Originals ist nichts als die
  Member-Destruktoren in umgekehrter Reihenfolge. Mit Wrappern (`EngineMutex`, `EngineRwLock`,
  `EngineSystemEvent`, `TFreePtr`, `TArray`, `HeapBuffer`) sind es nur noch 6 Abweichungen. Puffer, die
  im Trainingslauf nie belegt waren, geben ihre Freigabe in kalten Blöcken frei (`OptionalHeapBuffer`).
- **Rematerialisierung:** Das Original hält billige Werte (`this+0x298`, `fmov s8, #1.0`) über Aufrufe
  in Callee-saved-Registern, clang 19 (auch 18 und 20) berechnet sie neu. Kein Flag ändert das
  (`-regalloc-csr-first-time-cost`, `-mcpu`, `custom-cheap-as-move` getestet, projektweit ohne Wirkung).
  Viele `m` in src/audio kommen nur daher.
- **`Sound::Update` (0x7100DCD014)** teilt mit `frecpe`/`frecps` (vektorisierte Reziprokschätzung mit
  zwei Newton-Schritten). clang erzeugt das nur mit Fast-Math-artigen Flags; die Funktion bleibt offen.
- **Destruktoren mit `[[gnu::noinline]]`** werden als D2 aufgerufen; die CSV braucht dann den D2-Namen
  (`sync_names.py --force` schreibt D1 zurück, danach korrigieren).
- **Benannte Ziele von src/auto-Thunks:** Bekommt eine Funktion einen echten Namen, die ein Thunk in
  src/auto aufruft (`~TSharedArray<AudioGroup>`, 0x7100699778), verwirft `gen_trivial.py` den Thunk.
  Solche Adressen bleiben unbenannt.

### Haupt-Audio-Update (0x7100236D78, `UpdateAudioSystem`), Status `M`

4 416 Byte, `src/audio/AudioUpdate.cpp`: Callback-Liste (Zeiger auf Member-Funktionen), doppelt
gepufferte Kommandos, vier Fader, der Listener-Durchlauf über die Audio-Slots (Emitter-Map mit
sortierten Schlüsseln, Verdeckung, Abschwächung, Panning als 4-Float-Struktur in s0–s3), Fade auf den
Ausgabemodus, dann Voices, Player, Sounds, Slots und Voice-Slots der Engine. Alle 27 Aufrufe sind da,
25 in der Reihenfolge des Originals.

- clang 19 schält ohne Hinweis die erste Iteration zweier Schleifen ab (Kommandos, Slots); das
  Original nicht. `#pragma nounroll` verhindert das (Unroll-Metadaten schalten auch das Peeling ab).
- Der Abstand Slot–Emitter wird im Original wie in `Sound::Update` mit Schätzbefehlen berechnet
  (`frsqrte`/`frsqrts`, Fast-Math); hier `sqrtf`. Der Rest der Abweichung (0x1360 statt 0x1140 Byte)
  ist Blockanordnung und Duplizierung.
## GameFlow, EventDispatcher, Timer (src/game/, 01.12.2026)

`GameFlow` (Konstruktor, Destruktor, `Update`, Nachrichten-Array), die Handler-Listen des `EventDispatcher`
(`Add`, `Remove`, `Find`, `Clear`), der Speicher der `EventQueue` (`Grow`, Destruktor), `UpdateTimers`,
`PumpJobs` und `FocusQuery::Run`. 8 Funktionen matchen, 3 sind `m`, 15 `M`.

- **Kalte Funktionen:** Das Profil kennt nur kalte *Zeilen*. Funktionen, die im Trainingslauf nie liefen,
  behandelt LLVM als Ganzes kalt (Größenoptimierung: keine Schleifen-Ausrichtung, andere
  Registerwahl). Ein Profileintrag mit 0 Kopf-Samples macht eine Funktion nicht kalt (getestet).
  `[[gnu::cold]]` an der Definition bildet es nach: `~GameFlowMessages` und `~GameFlow` matchen erst damit.
  Nur dort gesetzt, wo es nachweislich hilft (bei `MoveEvents`/`DestroyEvents` schadet es).
- **Schleifen-Ausrichtung pro Datei:** `tools/build.py` liest `// build-flags: <flags>` in den ersten 10
  Zeilen einer Quelldatei. `GameFlow.cpp` und `Timers.cpp` laufen mit `-falign-loops=16` (das Original hat
  dort `nop`s vor heißen Schleifen); `UpdateTimers` 70 → 3. In `EventDispatcher.cpp` schadet es.
- **C2/D2 in der CSV:** Wird ein Konstruktor/Destruktor nur über den C2/D2-Rumpf aufgerufen (Basis- oder
  Member-Objekt), steht in der CSV der C2/D2-Name (`~EventQueue`, `~GameFlowMessages`, `Delegate`), sonst
  vergleicht `check.py` den Aufruf als falsches Ziel.
- **`GameFlow::Update` (M):** Das Original enthält den Rumpf „Nachricht neu füllen" zweimal (Status 5 bzw.
  kein Eingang gegen den Rest); clang führt die zwei gleichen Zweige zusammen (0x828 statt 0xF20 Bytes).
  `EventQueue::PushBack` ist hier inline, im Pfad ohne Zustand nicht; `InputState` wird beim Füllen per
  Schleife (nicht `memcpy`) zugewiesen. Vermutlich LTO-/PGO-Entscheidungen.

## Profil-Zusammenfassung: „large working set" (01.12.2026)

`FinishAppResources` matchte nach dem Merge zweier Zweige nicht mehr, obwohl sein Profileintrag gleich
blieb. Ursache: LLVM schaltet die Profil-Zusammenfassung in den Modus „large working set", sobald mehr
als 12 500 Zählwerte heiß sind (`ProfileSummaryInfo::hasLargeWorkingSetSize`). Damit greifen
profilgesteuerte Größenoptimierungen, und die Blockanordnung ändert sich auch in Funktionen, deren
Einträge gleich bleiben. Bei unseren flachen 0/1000-Profilen hängt diese Zahl nur davon ab, wie viele
Funktionen markiert sind (master ≈ 6 900, mit dem gameflow-Zweig ≈ 13 100, zusätzlich mit AppRes ≈ 21 900).
`tools/build.py` setzt deshalb `-profile-summary-large-working-set-size-threshold` und
`-profile-summary-huge-working-set-size-threshold` auf 4 000 000 000: Neue Profileinträge ändern so nichts
mehr an anderen Funktionen.

Dasselbe gilt für die Schwellen für heiß und kalt (23.12.2026): LLVM leitet sie aus allen Zählwerten des
Profils zusammen ab. Rund 500 neue Marker verschoben die Kalt-Schwelle von 2 auf 1, und sieben passende
Funktionen passten nicht mehr, fünf davon in unveränderten Dateien. `build.profile_flags()` gibt sie deshalb
fest vor (`-profile-summary-hot-count=1000`, `-profile-summary-cold-count=2`). Nach vielen Marker-Änderungen
trotzdem alle O-Funktionen vergleichen, nicht nur die der geänderten Dateien.

## Ressourcen- und Shutdown-Funktionen (src/res/, src/shutdown/, 01.12.2026)

31 Funktionen aus `ReleaseAppResources`/`FinishAppResources`, `BindAppResources` und `ShutdownStepC`:
13 matchen, 16 `m`, 2 `M` (`TaskGroup::Wait`, `ResourceRegistry::AddFactory`). Neue Typen:
`SharedHandle`/`SharedControl`/`SpinLock` (`include/util/SharedHandle.h`, früher `LockToken` und
`AppResUnk08`), `HeapSet` und `HeapFreeQueues` (früher `AppResUnk70`/`AppResUnk68`), `TaskGroup`
(früher `AppResUnk78`), `ResourceRegistry` (`include/res/ResourceRegistry.h`), die Zustandstabelle
`AppStateTable` (`LeaveStateA/B`, früher `ShutdownUnkE7F8D0/E7FA00`).

- **Flags pro Datei:** `tools/build.py` liest `// build-flags: ...` aus den ersten 10 Zeilen einer
  Quelldatei. `~SharedHandle` (0x710001A5B0) hat im Original 16-Byte-ausgerichtete Schleifen
  (`-falign-loops=16`), der Konstruktor nicht.
- **`nop; adr`:** lld entspannt ein *benachbartes* GOT-Paar `adrp`+`ldr` zu `nop`+`adr`
  (`RegisterModels`: `CreateTerr`/`CreateTecm`). `tools/check.py` akzeptiert das jetzt wie den
  bekannten Fall `adrp`+`add`.
- **GlobalMerge:** Funktionslokale `static`-Objekte mit Guard (`GetShntType` usw.) legt clang zu
  `.L_MergedGlobals` zusammen; das Original adressiert Objekt und Guard einzeln. `[[gnu::used]]` am
  Objekt verhindert das Zusammenlegen.
- **IPSCCP:** Kleine Helfer im selben TU wie ihre Aufrufer (konstante Rückgabe, unbenutzte Argumente)
  werden von clang spezialisiert (`.specialized`-Klone, Rückgabewert in den Aufrufer propagiert). Die
  Helfer stehen deshalb in einer eigenen Datei (`src/res/ResourceTypeHelpers.cpp`).
- **Offene Muster:** In allen `AddFactory`-Aufrufern materialisiert das Original die FourCC vor dem
  Aufbau der `FactoryFunc` und hält gleiche Konstanten in Callee-saved-Registern (`'TECM'` und
  `'TERR' = 'TECM' + 0xF05`), wie es ConstantHoisting für Instruktions-Operanden tut, nicht für
  Aufrufargumente. Der Spinlock-Backoff hat im Original abgestufte Häufigkeiten (Spin heiß,
  `yield`/`YieldThread` mittel, Schlafen kalt), die das 0/1000-Profil nicht ausdrücken kann.

### Zweite Runde Ressourcen/Shutdown (01.12.2026)

55 weitere Callees (Node-Listen von `ShutdownStepB`, Tabellen von `ShutdownUnk9D8230`,
`NamedEntryArray`, `FreeChannel`/`HeapFreeQueues`, `SharedHandle::Release`, `Fence`, `TaskGroup`-Helfer,
`LoadAppResources`, `BlockTracker`). Gelernt:

- **`// hot` verhindert Shrink-Wrapping.** Mit einem Profil, in dem alle Zeilen gleich oft laufen, legt
  clang den Prolog an den Funktionsanfang wie das Original (`NamedEntryArray::operator=` matcht erst damit).
- **Kalter Code wird auf Größe optimiert:** In kalten Blöcken ruft clang `memcpy` auf, statt es zu
  expandieren (`TaskGroup::RemoveTask`). Kalte Aufrufstellen werden aber auch kaum noch inlined
  (`HeapFree`, implizite Zuweisungsoperatoren); das Original inlined dort trotzdem. Notbehelf:
  `[[gnu::always_inline]]` an den betroffenen Inline-Funktionen.
- **D1 oder D2:** Steht der Destruktor eines Members/einer Basis im selben TU, ruft clang den
  Basis-Destruktor `D2` auf, sonst `D1`. Das Original ruft `D1` (für Basisklassen `D2`). Destruktoren, die
  der Aufrufer als `D1` braucht, stehen deshalb in eigenen Dateien.
- **Spezialisierte Kopien:** Das Original enthält viele Kopien kleiner Funktionen, in die die Adresse eines
  Globals eingesetzt ist (`gNodesA = move(x)` → `StealIntoNodesA`, `SetTableAArray1`, `ClearNodesC`). Sie
  sind als freie Funktionen auf dem Global nachgebaut.
- **Auto-Thunks:** Eine Adresse, die ein `src/auto`-Thunk per `Fn_`-Namen anspringt, darf keinen Namen
  bekommen (0x710014D814, 0x7100019F00, 0x710027B020), sonst matcht der Thunk nicht mehr.

### AudioSlot-Update (01.12.2026)

`UpdateSlotChannels`, `UpdateSlotSounds`, `GetSoundLevel`, `UpdateSlotSoundsFixed`, `UpdateSlotPan`,
`AudioSlot::Reset`/`ResetState`, `UpdateAudioSlots` und kleinere Callees (`src/audio/AudioSlot*.cpp`).
Alle Aufrufe der großen Funktionen sind da; übrig sind Blockanordnung, Spills und Registerwahl.

- **`frsqrte`/`frsqrts` sind NEON-Intrinsics, kein Fast-Math:** Das Original setzt `x` in Lane 0 eines
  `{x, 1.0}`-Vektors, nimmt `vmax_f32` mit der Konstante `{1e-35, 0}` (0x71013BF2E0), dann
  `vrsqrte_f32` und zwei `vrsqrts_f32`-Schritte. `include/util/FastMath.h` (`FastRsqrt`, `FastSqrt`)
  erzeugt genau diese Befehle (`Vec3Length`, 0x7100482E10, bis auf die Registerwahl). Das gilt
  vermutlich auch für `Sound::Update` und den Emitter-Abstand in `UpdateAudioSystem`.
- **10-Byte-Kopie einer 12-Byte-Struktur:** `ldr x` + `ldrh` beim Kopieren von `{f32, f32, u8, u8}`
  entsteht, wenn die Struktur kein POD ist (hier ein leerer Konstruktor): clang kopiert dann bei der
  Zuweisung nur die Datengröße ohne Tail-Padding.
- **PGO-Marker und `&&`:** Der bedingte Sprung von `if (a && b)` gehört zur Zeile von `a`. Soll nur
  der Teil ab `b` kalt sein, muss er in ein eigenes (verschachteltes) `if` auf einer eigenen Zeile.
- **Inline in einem Aufrufer, ausgelagert im anderen:** `GetSoundLevel` ist die ausgelagerte Kopie der
  Form-Logik (Box, Kugel, Kapsel mit Fades), `UpdateSlotSounds` hat sie inline; die Länge bei der
  Kugel ruft im ersten `Vec3Length` auf, im zweiten ist sie inline (`template <bool kInline>` in
  `include/audio/SoundShape.h`).
- Ein `switch` über den Formtyp wird im Original mit Sprungtabelle plus vorgezogenem häufigstem Fall
  (Box) übersetzt (Switch-Peeling durch PGO); clang 19 ohne echtes Profil erzeugt Vergleichsketten.

### Audio, Runde 3: Engine-Funktionen (01.12.2026)

`Sound::Play`/`Update`, `AudioCommand::Execute`, die Sound-States (`AudioUnk50DF0::Update`, Destruktor),
`CompactAudioEmitters`, `UpdateAudioStreams`, `UpdateAudioChannels`, `GetOutputMode`, `AudioList`,
`AudioThread::Join`, die Arrays der Fade-/Bank-/Gruppen-Tabellen und Callees (27 Funktionen, 6 matchen).

- **PGO-Marker in Template-Definitionen:** `tools/pgo.py` zählt die Zeilen ab der Zeile nach dem
  Adresskommentar. Steht `template <...>` auf einer eigenen Zeile, sind alle Marker um eine Zeile
  verschoben (nur `// hot` wirkt dann richtig). `template <typename T> void X<T>::f() {` auf eine Zeile
  schreiben; damit matcht `TSharedArray<Voice>::Reserve` sofort.
- **`frecpe`/`frecps` in `Sound::Update`:** Das ist keine Fast-Math-Division, sondern eine
  NEON-Reziprokschätzung wie `FastRsqrt` (audioslots-Zweig): `vset_lane_f32(x, vdup_n_f32(1.0f), 0)`,
  `vrecpe_f32` und zwei Newton-Schritte mit `vrecps_f32`. Damit ist die Sequenz instruktionsgleich.
- **`AudioCommand`-Switch:** Das Original adressiert `gAudioSlotCount` und `gAudioSlots` als ein Objekt
  (`ldr w11, [x19, #8]!` ab 0x7101833118); eine lokale `AudioSlotTable {count; slots[128]}` mit
  `__asm__("gAudioSlotCount")` bildet das nach.
- **Leere Komparatoren:** Wird ein leerer Funktor per Wert übergeben, lädt das Original trotzdem ein
  Byte vom Stack und reicht es weiter (`MergeEmitters`); ein `u8`-Feld im Komparator bildet das nach.
- **Zwei gleiche Konstanten:** `SetVoiceMix` kopiert die „nicht gesetzt“-Lautstärken aus zwei
  verschiedenen, inhaltsgleichen `.rodata`-Objekten (0x71013CE020/38). clang 19 führt sie zusammen und
  legt die beiden Pfade per Tail-Merging zusammen; offen.

### Sound-Shapes und Slot-Events (01.12.2026)

`src/audio/SoundShapes.cpp`, `SoundShapeLocal.cpp`, `SlotEvents.cpp`: Punkt-Tests und Abstände der
Formen (`ShapeContains`, `ShapeContainsAny`, `ShapeDistance`, `GetListenerLevel`, `OtherShapeContains`),
der Ringpuffer der Slot-Events (`InsertEvent`) und die Pending-Events.

- **Sprungtabellen ab 4 Fällen:** LLVM 19 baut auf AArch64 erst ab 13 Fällen eine Sprungtabelle
  (`-aarch64-min-jump-table-entries`, Vorgabe 13). Das Original hat sie schon für die 5 Formtypen. Mit
  `-mllvm -aarch64-min-jump-table-entries=4` (jetzt in `config/compile_flags.txt`) entstehen sie wie im
  Original. Ganzes Projekt verglichen: keine passende Funktion ändert sich, `EventDispatcher::Process`
  280 → 248, `UpdateSlotSounds`, `GetSoundLevel`, `EvaluateCurve` werden besser; `UpdateVoices` und
  `UpdateVoiceSlots` haben jetzt wie das Original eine Sprungtabelle (+5 bzw. +1 Abweichung).
- **`ShapeContainsAny(shape, p, margin)`:** Das erste Argument ist ein Abstand in `s0`, kein `int`
  (Aufrufer übergeben `0.0f`). **`ShapeDistance`** liefert drei Werte in `s0`–`s2` (Fade pro Achse), die
  der Aufrufer direkt als `CurveInput` an `EvaluateCurve` gibt.
- **Vektor-Operatoren als eigene Ausdrücke:** In `CapsuleContains` werden `start + dir * t` nicht zu
  `fmadd` verschmolzen: Multiplikation und Addition stehen in getrennten Funktionen (`Scale`, `Add`),
  `-ffp-contract=on` fasst nur innerhalb eines Ausdrucks zusammen. Ein vorab negierter Vektor
  (`ba = -ab`) erzeugt die einzelnen `fneg` in `OtherShapeContains`.
- **Opake Callees:** `ShapeDistance` lädt die Fade-Breite nach dem Aufruf von `ToLocal` neu. Steht
  `ToLocal` in derselben Datei, weiß clang, dass sie keinen Speicher schreibt, und hält den Wert in
  einem Register; deshalb liegt sie in `SoundShapeLocal.cpp`.
- Offen: Das Original verzweigt bei `return a <= b` am Ende von `BoxContains`/`CapsuleContains` mit
  getrennten `mov w0, #1` / `mov w0, wzr`-Blöcken statt `cset` (auch mit `// cold` an den
  `return false` nicht nachgebildet), und es spart bei `ShapeContainsAny` das Shrink-Wrapping aus.
- **`memcpy`-Aufrufe:** Das Original ruft `memcpy` auch für kleine feste Größen auf (60 Byte in
  `RefreshSoundState`, 48 in `StartAudioStream`, 96 in `UpdateTimedFades`); clang 19 expandiert sie
  inline. `// build-flags: -fno-builtin-memcpy` in diesen Dateien erzeugt den Aufruf. Ob das Original
  generell so gebaut ist, ist offen (die String-Helfer deuten in dieselbe Richtung).
- **Wenig gelaufene Funktionen:** Viele kleine Container-Funktionen (`Reserve`, Kopierschleifen) haben
  im Original die Schleife außerhalb des Hauptpfads und kalte Null-Prüfungen am Ende; mit `// warm` /
  `// cold` gelingt das nur teilweise (`ReservePendingHeap`, `ReserveEventQueue` passen, `SlotParams::Reserve`
  und `ReserveListenerRefs` nicht).
### Slot-Voices (01.12.2026)

Callees von `UpdateSlotChannels` in `src/audio/SlotVoice*.cpp`: Voice- und Timer-Speicher, Kurven,
`SlotVoiceData`-Konstruktor und `Stop`, `StartSoundOf`, `StartEngineSound`, `Sound(source, handle)`,
`PlaySlotLayer`, `UpdateMixerChannel`, `MixerStates::GetFilters`, `BlendFilter` (25 Funktionen, 3 matchen).
`SlotVoiceData::Update` (0x71000B1E54, 17 KB) ist analysiert, aber noch nicht geschrieben.

- **`SlotVoice::Owner` ist 0x278 Byte groß**, nicht 0xA0: Die Items eines Layers liegen in diesem
  Abstand (`UpdateSlotChannels` lief vorher mit falscher Schrittweite). Die Kurven (6 × `KeyedCurve`,
  0x30 Byte) und Kurvenpunkte des Sounds sind jetzt benannt (`include/math/KeyedCurve.h`,
  `include/audio/Curve.h`).
- **Tail Padding:** `SlotVoiceData::mSampleRate` liegt bei 0x24 im Tail Padding der Basis `SlotVoice`
  (nicht-POD wegen des Destruktors); der Basis-Konstruktor setzt 0x00–0x1C, dann folgen die Member in
  Deklarationsreihenfolge, genau wie im Original.
- **`ucvtf` mit Festkomma:** `(f32)(r & 0xFFFFFFF) * 2^-28` faltet jede LLVM-Version von 18 bis 22 zu
  `ucvtf s, w, #28`; das Original behält `ucvtf` + `fmul`. Unvermeidbare Abweichung im Konstruktor.
- **Mixer-Datei mit `-falign-loops=16`:** `UpdateMixerChannel` hat `nop`s vor Schleifen.
- `CombineRules` (Mix-Regeln nach Priorität, Modi max/min/Produkt/Mittelwert) und der Filter-Merge
  (Tiefpass: niedrigste Frequenz gewinnt, Hochpass: höchste, Shelves: stärkerer Gain) kommen in
  `UpdateMixerChannel`, `GetFilters` und `Update` mehrfach inline vor.

**Nachtrag Slot-Voices:** `SlotVoiceData::Update` ist jetzt geschrieben (`src/audio/SlotVoiceUpdate.cpp`,
Status `M`, 0x41F4 statt 0x43B0 Byte). Die Aufrufe stimmen bis auf Inlining-Unterschiede überein
(Filter-Merges, `powf`-Duplikate). `SpreadRotation` (0x710025C0D0) gibt eine 3×3-Matrix per sret
zurück. Offene große Callees: `RouteVoice` (0x71002D76C0), `SetSoundSends` (0x7100DCC380),
`GetPlayerSource`, `PanTransform`, `SetSoundVolumePitch`, `EvaluateCurveRaw`, `PanSpeaker`,
`PanListener` (mit `0x710025A830`), `PanSurround`.

### Voice-Panning, Routing und Sound-Ausgaben (01.12.2026)

Die offenen Callees von `SlotVoiceData::Update` und `SetSoundOutputs`: Panner (`src/audio/VoicePan*.cpp`,
`include/audio/VoicePan.h`), `RouteVoice` (`VoiceRoute.cpp`), `SetSoundSends`/`SetSoundVolumePitch`/
`SetVoiceSpeakerGains` (`SoundOutputs.cpp`), `EvaluateCurveRaw` mit Pre/Post-Infinity und
`ComputeTangents` (`CurveEvaluate.cpp`, `CurveTangents.cpp`), `ComputeBiquad` (`BiquadDesign.cpp`).
18 Funktionen, `DcBlocker` matcht, der Rest ist `M`/`m` mit allen Aufrufen.

- **f32-Konstanten aus `.rodata` = kalte Funktion:** LLVM 19 erzeugt Konstanten, die zwei Befehle
  brauchen, mit `mov`+`movk`; nur bei Optimierung auf Größe (`isFPImmLegal`, Limit 1) lädt es sie aus
  dem Konstantenpool. Im PGO-Build gilt das für Blöcke/Funktionen, die im Training nie liefen (PGSO).
  Die Panner und der Biquad-Entwurf laden alle Konstanten (π, √2, Fourier-Koeffizienten) aus `.rodata`:
  `[[gnu::cold]]` (setzt `optsize`) bildet das mit Literalen nach und war besser als je ein
  `extern const f32` (die clang in Schleifen vor die Schleife zieht). Ein Profil mit nur kalten Zeilen
  ist keine Alternative: dann inlinet clang nichts mehr.
- **Sprecher-Modus ist `u8`, nicht `bool`:** `PanSpeaker`/`PanTransform`/`PanListener` vergleichen mit 1
  und 0 und tun sonst nichts (`and w8, w0, #0xff; cmp w8, #1`). Die CSV-Namen haben jetzt `h` statt `b`.
- **Inline pro Aufrufstelle:** `PanSurround` ist in `PanSpeaker` einmal inline (mit `Normalize2`) und
  einmal Aufruf; `PanSpeaker` ist in `PanSource` (0x710025A830, die ausgelagerte Kopie von `Update`s
  `PanPositioned`) für Ausgabetyp 8 inline; `EvaluateCurveOutside` ist in `EvaluateCurveRaw` für Post-
  Infinity inline, für Pre-Infinity ein Aufruf. `template <bool kInline>` bzw. Statement-Attribute
  `[[clang::always_inline]]`/`[[clang::noinline]]` an der Aufrufstelle.
- `SetSoundSends` hat `SetVoiceMix` und `SetVoiceSpeakerGains` inline (Kopien in `SoundOutputs.cpp`);
  `RouteVoice` die Formtests ohne Rand (wie `ShapeContainsAny(…, 0)`).

## Generierte Gruppen (gen_shapes.py)

- **sret einer externen Funktion:** Gibt ein Aufruf ein Objekt per sret (x8) in eine lokale Variable
  zurück, gilt die Variable für clang als entkommen (`nocapture` fehlt an der Deklaration); danach
  wird kein Destroy mehr als Tail-Call (`br`) gerufen und Felder werden nach weiteren Aufrufen neu
  geladen. Im Original stand der Callee in derselben Übersetzungseinheit (FunctionAttrs leitet
  `nocapture` ab). Betroffen: Gruppen 0x710050D1D0 (665 Funktionen) und 0x7101035110/0x7100728C74
  (252). `__attribute__((noescape))` geht für den versteckten sret-Zeiger nicht. **Lösung:** `NOCAPTURE`
  an der Deklaration (include/prefix.h, ein `section`-Attribut als Markierung); build.py übersetzt
  solche Dateien über IR (`-emit-llvm -disable-llvm-passes`), setzt `nocapture` an alle Zeiger-
  parameter der markierten Deklarationen und übersetzt das IR mit denselben Flags. Ohne Markierung
  ist das Objekt gleich (voller Build über IR: dieselben 23317 passenden Funktionen). Alle drei
  Gruppen passen damit (`MakeRefByKey.h`, `CheckedKeyedRef.h`, `CheckedKeyedRefWarm.h`, 917
  Funktionen). Weitere Punkte dort: Der Move eines `TRef` lädt `gNullResource` vor dem Kopieren und
  zählt über `other.mPtr` hoch; eine Kopie nimmt ihre Referenz, bevor sie gespeichert wird.
- **0x71010333D4 (837 identische Kopien):** clang lud Wert und Zeiger des Slots bei +0x10 mit einem
  `ldp`, das Original lädt den Zeiger erst nach dem Speichern der lokalen Kopie. Ein volatile-Load
  des Zeigers bildet das nach (`MovedSlotDelete.h`, die übrigen 836 sind D).
- `HeapFree` mit bekannt nicht-nullem Zeiger: als Referenzparameter (`HeapObject& self`) fällt der
  Null-Test weg. Soll der Fall "kein Allokator" der kälteste sein, braucht es eine eigene Kopie mit
  `// cold` und `owner = owner ? owner : gDefaultAllocator` (sonst wird aus dem `csel` ein Sprung).
- **Familien:** Viele Gruppen unterscheiden sich nur in Konstanten (Objektgröße, Offset, Typ-ID);
  `gen_shapes.py --family` findet sie. Bei Konstanten aus `mov`/`movk` (Typ-IDs, FourCCs) liefert
  `--family` beide Hälften, der Wert muss zusammengesetzt werden.
- **Kommutative Operanden:** Die Reihenfolge in `add xA, xB, xC` hängt an der Schreibweise. `(u8*)a + b`
  (GEP) legt `a` nach vorn; für `LayoutAppend` mit Header 8 und mit anderen Headern brauchte es je eine
  andere Schreibweise.
- **Shrink-Wrapping:** Ein `// cold`-Heap-Pfad lässt clang den Prolog in diesen Pfad schieben; das
  Original baut den Rahmen am Anfang (Familie 0x710061FCA4, ArenaBuffer mit kaltem Heap-Pfad). Mit
  `-mllvm -enable-shrink-wrap=false` fast gleich, aber nicht ganz. **Gelöst** mit `[[gnu::cold]]`
  (siehe "Nie gelaufene Funktionen").
- **Nie gelaufene Funktionen (`// attrs: cold`):** Funktionen, die im Trainingslauf nie liefen, hatten
  im Original Eintrittszähler 0: kalte Funktion, für Größe optimiert. Erkennbar daran, dass das
  Original den Rahmen am Anfang baut und ein Argument die ganze Funktion über in einem Callee-saved-
  Register hält (keine Aufteilung der Lebensdauer um den kalten Aufruf), und kalte Blöcke zum
  gemeinsamen Epilog zurückspringen statt ihn zu duplizieren. `// attrs: cold` im Muster-Header gibt
  jedem generierten Mitglied `[[gnu::cold]]` (clang setzt dazu `optsize`); `// cold`-Marker in den
  Inline-Hilfsfunktionen wirken weiter für das Layout. Damit passen ArenaBufferCold (460 Funktionen),
  ArenaBufferSized (145), ComponentDtor (51, ein heißes Profil teilt `self` um den Delete-Aufruf).
  Gegenprobe: In heißen Funktionen mit Spills um kalte Aufrufe (Property-Leser 0x71003C1B74) hilft
  es nicht.
- **`// warm <n>`:** tools/pgo.py nimmt eine Zahl nach `warm` als Zeilenzähler (Standard 100, heiß
  1000). Damit lassen sich seltene Blöcke untereinander ordnen (DeletingComponent: `+0x28`-Objekt
  `warm 50` nach dem `+0x08`-Objekt `warm`), und ein Pfad, der im Original nicht als kalt galt, bleibt
  ohne Aufteilung der Lebensdauern (`warm 650` und mehr; darunter teilt der Registerallokator).
- **Offen:** `csel` statt Null-Block bei Typ-ID-Casts (`return ok ? obj : nullptr`, Familie
  0x7100257228, 178 Gruppen; das Profil greift, ändert aber nichts), Schleifenzähler auf dem Stack
  (0x71007476A0), nicht herausgezogene `self + 8` in Property-Schleifen (0x71005F2FFC),
  Property-Layouts. 0x7100EC9AE0 ist gelöst (DeletingComponent, `warm 50`).
- **Registerwahl einer Konstante:** 0x7100C574E0 (92) setzt `ok = 1` mit `mov w10, #1` nach dem
  Vtable-Store, clang nahm `w8` (im Original war der Objektzeiger x8 dort vor dem Scheduling noch
  belegt). `u8 one = Opaque<u8>(1)` direkt nach dem Store und `r.ok = one` danach ergibt `w10` an
  derselben Stelle (`NewWithSharedInline.h`). Allgemein: Weicht nur das Register einer Konstante ab,
  `Opaque` an die Stelle setzen, wo das Original sie erzeugt.
- **`// hot <n>` (Spills statt Callee-saved-Register, pgo.py):** Branch-Gewichte aus dem Sample-Profil
  sind Zähler + 1; bei 1000 für ausgeführte Zeilen hat ein `// cold`-Pfad noch 1/1000 der
  Eintrittsfrequenz. Der Greedy-Registerallokator nimmt ein Callee-saved-Register beim ersten Mal nur,
  wenn Spill/Split teurer wäre als 5/16384 des Eintritts (AArch64 `getCSRFirstUseCost`); 1/1000 ist
  teurer, also landen über kalte Aufrufe lebende Werte für die ganze Funktion in x19... Das Original
  (echtes Profil mit großen Zählern) spillt sie nur in den kalten Blöcken (`stp x9, x1, [sp]` um den
  Aufruf) und hat keinen Callee-saved-Rahmen. `// hot 100000` an einer Zeile einer Funktion (auch einer
  Header-Hilfsfunktion) setzt ihre ausgeführten Zeilen und den Eintritt auf diesen Zähler; `warm 1`,
  `warm 2` ordnen dann seltene Blöcke, ohne dass sie ein Callee-saved-Register bekommen (`warm 100`
  wäre wieder zu häufig). Ab etwa 10^5 (getestet 100/300/1000-fach). Die Profil-Zusammenfassung ändert
  sich dadurch (obere Cutoffs 100000, kälteste Schwelle 2 statt 50); der volle Check danach zeigte
  keine Änderung bei bestehenden Funktionen. `DeletingTwoLists.h` (0x7100E888D8, 41 Funktionen).
  Frequenz allein erklärt 0x71003C1B74 nicht: dort bleibt es auch mit 10^6:1 bei x19-x23 (IR-Versuch
  mit gesetzten Gewichten, LLVM 18-22 gleich; `cold`/`minsize`, `-regalloc-csr-first-time-cost`,
  `-split-spill-mode` ändern nichts).
- **Byte-Swap als `csel …, ne`:** Alle 230 Stellen im Original (`rev16`/`rev`, `cmp wN, #0`,
  `csel value, swapped, ne`) haben die `ne`-Form; ein `native ? value : swap(value)` wird bei clang
  immer `csel swapped, value, eq` (InstCombine kanonisiert auf `icmp eq`). Im Original war das ein
  vorhersagbarer Sprung (Daten in nativer Reihenfolge): SimplifyCFG faltet ihn mit Profil nicht zum
  `select`, erst die Early-If-Conversion im Backend macht daraus das `csel` mit `ne`. Quelle:
  `if (mNativeOrder == 0) value = bswap(value);  // cold`. In `CInputStream::ReadShortInline` /
  `ReadLongInline` steht das jetzt mit `// inline-cold` (wirkt über `// inline`-Marker);
  `SkipPropertiesRareInline.h` (0x71003A5260, 30) passt damit.
- **`// hot <n>` systematisch finden (02.12.2026):** `-regalloc-csr-first-time-cost` taugt als
  Detektor: Funktionen, die mit dem Flag (18–100) matchen, ohne es aber nicht, weichen nur in der
  Registerwahl ab. Global ist das Flag unbrauchbar (18: +18/−6, 50: −800; `HOT` global ×10: −800, weil
  selten gelaufene Funktionen des Originals sehr wohl x19 nehmen). Pro Funktion löst `// hot 10000` es:
  `coldsearch.py <name> --hot` probiert 10^4/10^5/10^6 am Funktionskopf (danach optional die
  `// cold`-Suche), `--all-m --status mM --hot --no-markers --write` für alle. Von 23 Kandidaten aus
  dem Flag-Sweep matchen damit 8 (`PushOwnedBlock`, `ReserveEventQueue`, `SetHandle`,
  `~RenderFences`, `DeleteOwnedFive/Nested`, `DestroySharedPairArray`, `GetFrameTime`); 11 sind die
  Shape-Gruppe `ComponentCreate40B` (der kalte Pfad steckt in einer Header-Hilfsfunktion, `// hot`
  an der Vorlage reicht nicht). Ein Lauf über die ersten 24 `m`-Funktionen ohne Detektor brachte
  nichts: Dort ist mehr als die Registerwahl anders. Exakte Null-Gewichte im IR (statt Zähler + 1 wie
  beim Sample-Profil) ändern bei 0x71003C1B74 nichts.
  Mit LLVM 17 neu gemessen (12.12.2026, voller Build mit `MP4_OBJ_DIR=build/obj_csr<N>
  MP4_EXTRA_FLAGS="-mllvm -regalloc-csr-first-time-cost=<N>"`): 18 bringt 0 und verliert 100, 50 bringt
  15 und verliert 1880. Von den 15 sind 11 wieder `ComponentCreate40B`; `// profile: hot`, `hot 100000`,
  `hot 1000000` und `hot 100000 // inline ComponentCreate40B` im Header ändern nichts. Die übrigen 4
  (0x7100BBE120, 0x7100BBFC90, 0x7100BC8B60, 0x7100D4E698) passen auch mit `coldsearch --hot` nicht.
  Die 1581 Funktionen, deren einziges Merkmal „callee-saved: original saves fewer“ ist
  (`--trait "only:callee-saved"`), weichen also meist im Quelltext ab (z. B. 0x7100A1C1B8: das
  Original hält `&this->f` in x19, nicht `this`), nicht nur in der Registerwahl.
- **Kniffe aus den Shape-Runden (02.12.2026):**
  - *Ende in kalte Blöcke kopiert:* Springt das Original aus einem kalten Block zum gemeinsamen Ende
    zurück, clang kopiert das Ende (Tail-Duplication) aber in den kalten Block, hilft `// profile: hot`
    im Shape-Header (SharedCtorArenaMove, InlineVecMoveClear, ArenaBufferHeap, OwnerListDtor,
    DeletingListedNode). `warm`/keine Marker helfen nicht.
  - *Load vor den kalten Block gezogen:* Lädt clang einen Wert, den ein kalter Block und der Weg danach
    beide brauchen, schon vorher (GVN-Load-PRE, oft als `ldp`), das Original aber zweimal, dann im
    kalten Block `__atomic_load_n(&p->f, __ATOMIC_RELAXED)` (normales `ldr`, wird nicht verschoben).
  - *Store-Reihenfolge:* Ein relaxed-atomarer Store bleibt hinter den vorherigen Stores
    (ListedNodeDtor: `stp prev/next`, dann `str list`).
  - *Gefaltete Lade-Offsets:* `gen_shapes.py` deklariert Daten als `u8[]` (Ausrichtung 1); ein 8-Byte-
    `ldr x0, [x8, :lo12:g]` braucht ein ausgerichtetes Symbol: `// param G: data8`.
  - *`attrs: cold` mitnehmen:* Beim Verallgemeinern eines Shapes (Größe als Argument) die `attrs`- und
    `profile`-Zeilen der Vorlage übernehmen, sonst Shrink-Wrapping statt Rahmen am Anfang.
  - *Offen:* LayoutAfter58 (330 Funktionen, M): das Original wählt beim abschließenden `csel` die
    Größe vor der Ausrichtung. Wird das Ergebnis des inneren Aufrufs selbst geändert
    (`r = Inner(); r.size = …; r.align = …`), stimmt die `csel`-Reihenfolge, aber dann rechnet clang das
    Maximum nach der Addition (Register vertauscht). Dasselbe bei den 118 Funktionen `Inner();
    return {8, 0x48}`: das Original setzt `w1` vor `w0`, clang 19 und 20 immer `w0` zuerst (keine
    Quelltextform gefunden). gen_trivial.py lässt diese Funktionen deshalb fallen (`call-pair`).
- **Spills um kalte Aufrufe (offen):** Die inline gelesenen Property-Leser (0x71003C1B74, 78 Kopien;
  0x71003A4410, 36; 0x710057EA48, 25) halten im Original Stream, Zähler und Länge in Caller-saved-
  Registern und sichern sie nur in den kalten `Read`-Blöcken auf den Stack; clang 19 nimmt x19–x23.
  Weder `HOT` bis 10^7, `-fprofile-sample-accurate` noch `-regalloc-csr-first-time-cost` ändern das;
  clang 22 kommt mit 10^4-fachem Profil nahe heran (nur noch x19). Entwurf:
  docs/notes/shape-drafts/SkipPropertiesInline.h.
- **Gleich häufige Zweige:** 0x7100F05844 (`DeletingSmallBuffer.h`, 49): Der gleich-Block fällt durch,
  springt aber mit `b` über den Null-Test des anderen Zweigs zum gemeinsamen Ende. Das ergibt sich bei
  exakt gleichen Gewichten (`warm 500` an beiden Zweigen): Die Blockplatzierung behält dann die
  Quellreihenfolge, und das gemeinsame Ende kommt nicht nach dem gleich-Block, weil die andere Kante
  hinein genauso heiß ist (MBP: Konflikt ab einem Viertel der Kandidatenkante). 520/480 reicht schon
  nicht mehr.
- **Weitere Entwürfe (docs/notes/shape-drafts/):** `LoadSharedCount` (0x71006B39B0: Registerwahl und
  Lage des Null-Pfads), `NewSharedTemp` (0x710107BF20, 26 + 0x7101033814: mit `attrs: cold` passt
  alles bis auf ein `adrp`, das vor statt nach dem Speichern des Ergebnisses steht), `TypeIdCast`
  (Familie 0x7100257228: mit `attrs: cold` und ohne Marker entsteht der Null-Block statt `csel`, liegt
  aber vor statt nach dem Epilog; mit `// cold`/`// warm` an `return nullptr` wieder `csel` und
  Shrink-Wrapping).
- **Switch-Peeling:** Testet das Original einen Fall vor dem eigentlichen Switch (`'LEXD'` in
  `PlatformDispatch`), ist das der heiße Fall: mit Profil zieht die Switch-Lowering-Stufe einen
  dominanten Fall heraus. `// cold` an den anderen Fällen (und `profile: hot`) bildet das nach; ein
  getrenntes `if` davor fasst clang dagegen wieder zum Switch zusammen.
- **Switch-Peeling, Reihenfolge der übrigen Fälle:** Liegt der Default-Fall im Original zuletzt
  (`PlatformDispatchB.h`, `DispatchByTag` in src/unk/ComponentDispatch.cpp, zusammen über 120
  Funktionen), liefen die anderen Plattform-Fälle selten (`// warm 1`) und der Default nie (`// cold`).
  Ein `if` vor dem `switch` ist unnötig: der `case` mit vollem Zähler wird herausgezogen. Ohne Profil
  (Funktion nie gelaufen) ergibt der einfache `switch` die Vergleichskette ohne Peeling
  (`DispatchByTagPlain.h`, `PlatformDispatchPlain.h`).
- **Reihenfolge der Stack-Slots:** Liegt eine Kopie eines Arguments im Original unter dem sret-Ziel
  (`str x0, [sp, #8]`, Ergebnis bei `x29 + 0x18`), war sie ein Temporary im Aufruf
  (`Get(SelfRef{self})`), keine benannte lokale Variable (`GetThenApply.h`).
- **Neu geladene Felder nach einem Store:** `TList::Remove` (0x710055811C) lädt `mNext` nach dem
  Umhängen des Vorgängers neu; clang nimmt den Wert, den es eben gespeichert hat. Ein volatile-Load
  an der Prüfung bildet das nach (`ListRemove.h`).
- **Weit entfernte Adressen:** Gruppen, die sich nur durch die Linker-Relaxierung unterscheiden
  (`adrp`+`add` statt `nop`+`adr`, Ziel weiter als 1 MB), sind für dupes.py eigene Formen; ein weiteres
  `// shape:` im bestehenden Muster reicht (StaticDescInit + 0x71004CE510).
- **Mitglieder, die einander aufrufen:** Steht ein aufgerufenes Mitglied in derselben generierten
  Datei, inlined clang es (dieselbe Asm-Label-Funktion). Generierte Definitionen sind deshalb
  `[[gnu::noinline]]`.
- **`// hot` an einer Template-Zeile** verhindert Shrink-Wrapping, wo `profile: hot` allein nicht reicht
  (`DetachThenBase.h`); beim kalten Heap-Pfad von ArenaBuffer (0x710061FCA4) hilft es nicht.

### Statische Initialisierer mit GUIDs (`src/script/Init_*.cpp`, 01.12.2026)

`tools/gen_init.py` schreibt Initialisierer, die nur Konstanten und `ParseGuid`-Ergebnisse speichern,
direkt aus dem Original (`--write src/script/Init_*.cpp`). 89 von 159 sind jetzt `O` (vorher alle `M`).
- **Objektgrenzen aus der Adressierung:** `adrp` + `str [x, #:lo12:]` = eigene Variable;
  `adrp` + `add` + Stores über dieses Register = ein Objekt ab dieser Adresse. Eine GUID ist ein
  16-Byte-`Guid` (ein `stp x0, x1`), nicht zwei `u64`; aufeinanderfolgende GUIDs über dasselbe
  Basisregister sind ein `Guid[N]`. Ein 8-Byte-Store über `add` liegt in einem Objekt mit Ausrichtung 4
  (`typedef u64 u64a4 [[gnu::aligned(4)]]`), sonst faltet clang den Offset.
- **Konstante in x19 über alle Aufrufe:** Das Original hält die Länge `0x24` in `x19`
  (`mov w19, #0x24` … `mov x1, x19`), clang rematerialisiert sie. `Opaque<size_t>(0x24)`
  (`include/util/Opaque.h`, leeres `asm` mit `"+r"`) bildet das ohne Zusatzbefehl nach. Das ist ein
  Notbehelf für die bekannte Rematerialisierungs-Abweichung (siehe oben) und könnte auch anderswo
  helfen, wo das Original einen billigen Wert in einem Callee-saved-Register hält.
- **f32 statt u32:** Ganzzahlige Konstanten leitet clang voneinander ab (`add w10, w9, #0x800, lsl #12`
  für 0x3E32B8C2 aus 0x3DB2B8C2); als `f32` nicht. Werte, die wie Floats aussehen (keine FourCC),
  schreibt der Generator deshalb als `f32`.
- **`{id, 0, 0}`-Objekte (20 Byte):** Als ganzes Aggregat zugewiesen (`g = Obj{id, 0, 0}`) kommt die
  Store-Reihenfolge des Originals (`stur xzr, [x, #0xc]` vor `#4`) meist heraus, Einzelzuweisungen nie.
  Die übrigen 70 (`M`) haben genau dort noch die andere Reihenfolge; Felder als `u32[4]` oder `memset`
  ändern nichts.
- Die `stp x0, x1` einer GUID steht oft erst nach dem nächsten Store; der Generator setzt die
  Zuweisung an die Stelle des Aufrufs.
- **Weitere Initialisierer (gen_init):** Der Generator kann jetzt auch gespeicherte Adressen (Strings
  als Literal, Funktionen, Daten), `RegisterExitHandler` (0x7100015B50, auch als Tail-Call und mit
  Destruktor aus dem GOT), Konstanten und Adressen in Callee-saved-Registern (`Opaque` an der ersten
  Verwendung) und Kopien aus einem konstanten Objekt oder einem Getter (`Fn_71001CFE90`): Die Kopie
  als `__builtin_memcpy` behält die Ladereihenfolge des Originals (`ldr w9, [x0, #0x10]` vor dem
  `ldp`), Feldzuweisungen nicht. Damit 99 weitere Funktionen, 70 davon `O`. Die übrigen `M` haben
  nur andere Reihenfolgen (Adressen von Destruktor/DSO werden bei uns früh, im Original direkt vor
  dem Aufruf berechnet). Nicht unterstützt: atomare Zähler (0x7101282540, 16 KB) und andere Aufrufe.
- **`adrp` vor dem Ergebnis-Store (Post-RA-Scheduler):** `NewSharedTemp` (0x710107BF20) und
  `SharedCopyThen` (0x7101035D3C, 24; Entwurf docs/notes/shape-drafts/SharedCopyThen.h; ebenso 0x7100C6EE38,
  20, und vermutlich 0x7101033814) haben nur noch die
  Reihenfolge `stp` (Ergebnis) / `adrp x0` (Null-Owner) vertauscht. Der Post-RA-Scheduler (top-down)
  zieht das `adrp` wegen der Latenzkette `adrp`/`add`/`add` vor; mit `-enable-post-misched=false`
  stimmt die Stelle, dafür Prolog und Epilog nicht mehr. `-misched-postra-direction`,
  `-misched-cluster=false`, Opaque am Zeiger helfen nicht.
- LoadSharedCount (0x71006B39B0) mit `// hot 100000` und eigener Kopie: über 100 Unterschiede, weiter
  offen.
- **Nicht gelöst:** `NewSharedTemp` (0x710107BF20, 26):
  das Original hält Block und Block+8 in zwei Callee-saved-Registern.

## Marker-Rezepte aus den Duplikat-Gruppen (02.12.2026)

- **x19 vom Start an gesichert, seltener Block hinter dem `ret`:** `// hot` an der Funktion und `// warm 500`
  auf dem seltenen Block (z. B. Detach-Aufrufe in `DetachTwoC167CC`). Mit `// cold` wird der Prolog
  geshrink-wrapt, ohne Marker bleibt der Block inline.
- **Werte nur im kalten Block um einen Aufruf gespillt:** Die Bedingung muss mit in den kalten Block,
  nicht nur der Aufruf. Bei `if (a && b) f(); // cold` zählt die Prüfung von `b` noch als heiß. Besser:
  `if (a) { if (b) /* cold */ f(); /* cold */ }`, dazu `// hot 100000` (`MoveAssignOwned34513C`).
- **Reihenfolge zweier kalter Blöcke in einem Template:** Die Destruktoren aus Headern tragen alle
  `// cold`. Wo das Original sie anders ordnet, gibt man ein Objekt von Hand frei (Union-Slot ohne
  Destruktor) und gibt diesem Release `// warm 1` (`SharedCreateInit.h`).
- **Marker im Template-Rumpf** wirken bei `gen_shapes.py` erst zusammen mit `// profile: hot`.
- **`// inline Name` für Funktions-Templates:** tools/pgo.py findet jetzt auch `Name<...>` über den Namen
  allein.
- **Nicht erreichbar mit LLVM 19:**
  - `node->next` wird über den Store `prev->next` weitergeleitet (bei `prev == node` derselbe Wert) und
    die zwei Link-Loads gepaart; das Original lädt neu (Listen-erase/unlink, Status m).
  - Tote Stores eines nie benutzten Stack-Objekts bleiben im Original stehen (`ReadCountReset`).
  - `ret` nach einem `mov x0, xzr`-Block wird von clang zusammengelegt (`FindAliveEntity31DF70`).
- **`gen_shapes.py --family`:** Die beiden Hälften eines 32-Bit-Immediates stehen nicht in Code-Reihenfolge.
  Für `args:` den Wert aus `mov`/`movk` im Disassembly lesen.
- **Globals mit gefaltetem 4-Byte-Offset** (`str w9, [x8, #0x110]`): `// param X: data4`.

### Reserve/Destroy-Rezepte (02.12.2026, work3)

- **PodElem-Reserve mit `new[]` und Null-Prüfung:** `data = bytes ? new[](...) : nullptr;  // hot` in einer Zeile
  verhindert, dass clang Kapazitäts- und Größenprüfung per `ccmp` zusammenlegt (`ReservePodElemsAD82E8`,
  `F1EF90`). Die Kopierschleife als `for (; src != end; ++src) *dst++ = *src;` statt Byte-Zähler, wo das
  Original `subs` auf einen positiven Zähler zeigt (`ReservePodElems1030DD4`); vorhandene M-Instanzen des
  Templates könnten damit O werden.
- **Kopie per echtem memcpy im Reserve:** `CopyBytes` + `Opaque<u64>(size)` und die Inkremente als eigene
  Anweisungen nach dem Aufruf (`ReservePodElemsF105BC`).
- **Atomare Inkremente mit `nop` davor:** `-falign-loops=16` (`// build-flags:`) richtet die ldaxr-Schleifen
  aus (`ObjD66260` Move-Konstruktor).
- **Implizite Member-Destruktoren mit Markern:** `}  // inline ~String ~String` an der schließenden Klammer
  (`b5::Dtor11CB8A8`); Member-Destruktor über das D1-Symbol: Member als POD-Struktur, Aufruf über
  `__asm__("_ZN...D1Ev")` im Rumpf (`QueueBOwner`).
- **sret-Rückgabe eines 8-Byte-Werts:** eigener Kopierkonstruktor macht den Typ nicht trivial kopierbar
  (`GetValueF16A58`, dort auch `// warm 400`).
- `sync_names.py` erkennt `operator=` nicht und keine über zwei Zeilen umbrochene Deklaration: Name von Hand
  eintragen bzw. Deklaration einzeilig halten.

### Runde 2 der Agenten (02.12.2026, work2)

- **Float-Konstanten aus dem Literal-Pool** (`adrp`+`ldr s`, statt `mov`/`movk`+`fmov`): die Funktion lief
  im Trainingslauf nie. `[[gnu::cold]]` an der Definition erzeugt die Pool-Loads (`WithinAngle`,
  `CopyAngle6F6DF0`).
- **`select(c, d*d, -(d*d))`** faltet InstCombine zu `d * select(c, d, -d)`, wenn die Negation als
  `-d * d` geschrieben ist. `f32 dd = d * d; d >= 0 ? dd : -dd` behält `fmul`/`fnmul`/`fcsel`.
- **Polynom-Reihenfolge der `fmadd`:** die Potenzen schrittweise in einer Variablen weiterführen
  (`p = x * x2; s = p * c3 + s; p = x2 * p; ...`), dann stimmt die Planung (`FastSin6FEC20`).
- **`Reserve` mit Größenprüfung (`size ? new[] : nullptr`):** Sobald der Null-Zweig kalt markiert ist,
  legt clang Früh-Return und Null-Zweig per `ccmp` zusammen; ohne Marker bleibt der Prolog vor dem
  Vergleich. Das Original (früher `ret`, Null-Zweig am Ende) ist mit LLVM 19 nicht erreicht (Status M).
- **Echter `memset`-Aufruf:** `FillBytes(...) __asm__("memset")` (main/Module.h), analog zu `CopyBytes`.
- **`// inline ~String`** an expliziten `s.~String()`-Aufrufen übernimmt die `inline-cold`-Marker des
  Headers (StringPairDtor.cpp).

### Runde 3 der Agenten (02.12.2026, work3)

- **`[[gnu::cold]]` gegen Shrink-Wrapping und Tail-Duplication:** Wo das Original x19 schon vor der
  Null-Prüfung sichert und das Null-Ergebnis in x19 hält (`CastKind1_1100AC8`, `CastEntity1C89CC`, vorher M),
  oder einen kleinen `mov w0, #1; ret`-Block nicht in jeden Vorgänger kopiert (`AnyBelowDBB7BC`), passt
  `[[gnu::cold]]` an der Definition (optsize). Auch die Reihenfolge der Blöcke folgt dann eher dem Quelltext
  (`InsertD9B688`).
- **zstd liegt um 0x7101380000** (`HUF_DecompressFastArgs_init` 0x71013873A0, `ZSTD_safecopy`
  0x710138CD50, src/zstd/). Es ist v1.5.6, nicht 1.5.5: die decompressSequences-Funktionen haben kein
  `frame`-Argument mehr, und `ZSTD_DCtx` hat `isFrameDecompression` (0x75E0); das ganze Upstream-Struct passt
  (static_asserts in src/zstd/DecompressBlock.cpp). Gebaut mit -O2; tools/gen_zstd.py schreibt die Decoder
  (HUF, FSE, Sequenzen) wörtlich aus einem 1.5.6-Checkout. `ZSTD_copy8`/`ZSTD_copy16` sind NEON (`vld1_u8`/`vld1q_u8`), die Datei braucht
  `// build-flags: -fno-vectorize`; `8 - ZSTD_highbit32(b)` kompiliert dort zu `(clz ^ ~31) + 9`.
  `ZSTD_decompressContinue` (0x7101381230) und `ZSTD_decompress_usingDDict` (0x7101380960, mit MultiFrame,
  decompressFrame und decompressBegin* inline; src/zstd/Decompress.cpp, auch von gen_zstd.py) zeigen, dass das
  Spiel als eine Einheit (LTO) gebaut ist: `ZSTD_getcBlockSize` und die DDict-Getter sind inline, `XXH64_digest`
  gilt als nur lesend (Felder bleiben über den Aufruf in Registern, im Quelltext `__attribute__((pure))`), und
  `ZSTD_DCtx_trace_end` gibt es als Klon für streaming == 1 (0x7101381950), den nur das Frame-Ende aufruft.
- **Blöcke mit 4-Byte-Versatz in gepackten Knoten** (`stp` relativ zu `node+0x2c`): den Unterzeiger über
  `Opaque()` holen, sonst leitet clang die 4-Byte-Ausrichtung ab und schreibt `stur` einzeln.

### Runde 4 der Agenten (02.12.2026, work1)

- **`std::sort`-Dreiernetz (`__sort3`)**: Das Original schreibt es als Einfügen, nicht als libc++-`__sort3`:
  `if (b<a) swap(a,b); if (c<b) { t=*c; *c=*b; if (t<*a) { *b=*a; *a=t; } else *b=t; }`, dazu
  `[[gnu::cold]]` an der Definition (gemeinsamer Store über `mov x0, x1`, kein Tail-Dup). Fünf Varianten
  (Zeiger/Floats/Records) in src/util/Sort3Desc241790.cpp, alle O. Bei Floats die Vergleichsrichtung
  (`a > t` statt `t < a`) an den fcmp-Operanden ablesen.
- **`[[gnu::cold]]` zusammen mit Markern**: Profil (`// hot`, `// warm N`) und optsize lassen sich
  kombinieren. Optionale Kopierzuweisung mit x19 ab Start und seltenen Blöcken hinter dem `ret`
  (`OptAssetValue`): erst mit `[[gnu::cold]]` + `// hot` + Warm-Stufen O.
- **`std::optional`-artiges Reset mit Ereignis** (`Slot27CE1C::Close`): `if (engaged) { ...; if (engaged)
  dtor; } engaged = false;` statt Früh-Returns, `// warm 300` auf dem Listener-Aufruf.
- **Float-Registernummern** folgen der Reihenfolge der Loads im Quelltext: Locals in anderer Reihenfolge
  laden (`ChargeUpdate20DCF8`, `Normalize2D2C0158`), bis s0..sN passen.
- **Rückgabe `{node, list}` in x0/x1**: ein totes `mov x1, x8` am Ende eines erase heißt, dass ein
  Iterator-Paar zurückgegeben wird (`List40A624::Erase`).
- **`(char*)p - (char*)base) / sizeof(T)`** statt `p - base`, wo das Original `smulh` (nicht exakte
  Division) zeigt; die Konstante kommt mit LLVM 19 als `eor` statt zweitem `movk` (m).

### Shape-Varianten per Präfix und Marker-Kombinationen (02.12.2026, Shape-Session)
- **Varianten finden:** offene Funktionen, deren erste 30–60 % der Instruktionen (Adressen maskiert) einer
  Shape-Vorlage gleichen, sind oft dieselbe Vorlage mit anderer Elementgröße, anderem Elementtyp oder
  anderem Block-Layout (PushBack*, InlineVec*, HolderMakeShared*). Die Template-Argumente lassen sich pro
  Kandidat durchprobieren. Vorher per `gen_shapes.py --refs` die Kandidaten mit falscher Referenzanzahl
  aussortieren, denn die Fehlermeldung nennt den Gruppenkopf, nicht die Shape-Zeile.
- **Layout-Varianten:** Alle Kombinationen von `// cold` an den bedingten Blöcken als eigene Header zu
  bauen, findet die Gruppen, die sich nur im Layout unterscheiden (ListedNodeDtor*Cold).
- **Schleifen im heißen Pfad:** Ohne `#pragma clang loop unroll(disable)` schält PGO die erste Iteration
  ab (Trip-Count 1 im Profil, InlineVecMoveSizedD/InlineVecDtorSizedD).
- **Seltene Blöcke in Quelltext-Reihenfolge:** Bei gleichen Gewichten setzt LLVM die Blöcke in
  umgekehrter Reihenfolge. `warm 2` / `warm 1` ergibt die Reihenfolge des Originals
  (DeletingDeferRelease).
- **Gelöst (04.12.2026, siehe „Shrink-Wrapping und Schleifenzähler“): kein Aufteilen bei kaltem Wachstumspfad.** Das Original sichert self (bzw. die Argumente)
  schon vor der Größenprüfung in x19, auch wenn der heiße Pfad keinen Aufruf hat. clang wendet dort
  Shrink-Wrapping an (`// cold`) oder legt den Block in die Fallthrough-Position (`warm` ≥ 400). Kein
  Wert dazwischen trifft beides, `// hot 10000` erzeugt Spills. Diese Fälle sind M
  (ArenaEmplaceBack; ebenso push_back mit Wachstum hinter dem `ret`).
- **Rückgabe in x0/x1:** Das Original setzt x1 vor x0, clang immer umgekehrt (InitThenLayout, M).

### Runde 7 der Agenten (02.12.2026, work1)

- **Kopierzuweisung über 6 Bytes** (`ldr w` + `ldrh`, Schlüssel nach dem Vergleich neu geladen):
  `operator=` mit `__builtin_memcpy(this, &o, 6)` (Größe ohne Tail-Padding), Kopierkonstruktor default
  (`Sort3Rec139E50`).
- **Byte-Zähler der Kopierschleife:** `a->mCount * (s32)Size` gibt `lsl`/`subs` wie das Original,
  `a->mCount * Size` (u64) dagegen `neg`/`adds` (`ReserveTaggedPodElems` in PodElemReserve.cpp).
- **`MoveAssignKeyRef` (vorher M) und `KeyRefRecord28AC3C::operator=`:** `[[gnu::cold]]` + `// hot` +
  `// warm 300` auf dem Destroy-Aufruf. Ohne `[[gnu::cold]]` und mit `// hot` allein kommt der Code von
  0x710044BAE4 heraus (Destroy inline).
- **Delegatenliste mit Prolog vor dem Test und rotierter Schleife:** `// hot` an der Funktion,
  `#pragma nounroll`, alle Schleifenzeilen `// warm 400` (`DelegateTable4CFD98::Invoke`).
- **Zwei identische `Opaque()`-asm in if/else** werden zu einem asm über einem select zusammengelegt;
  die Blockreihenfolge folgt dann nicht mehr dem Profil (`HandleOwner357538::GetValue`, M).
- **`fcsel ge` mit `o, m`** für `d >= 0 ? o : m` war mit keiner Schreibweise zu erreichen (clang gibt
  `fcsel m, o, lt`; `Modifier12D940::Combine`, m).
- Mangled Namen von Hand: Länge des Bezeichners genau zählen (`TaggedPolicy` = 12), sonst meldet check.py
  "not defined in any object".

### Runde 9 der Agenten (02.12.2026, work3)

- **Range-Destroy mit frühem `ret` vor dem Prolog und `b.eq`/`b`-Schleifenende** (`DestroyRefItemsB37130`,
  `E29E40`, `E66C50`): `if (first == last) return;` + `do { ... } while (++first != last);`, dazu
  `[[gnu::cold]]` + `// hot` + `// warm 300` auf Release und Free.
- **`[[gnu::cold]]` gegen Shrink-Wrapping:** Pool-Free mit seltenem Destroy-Block (`NodePool12509C0::Free`):
  `[[gnu::cold]]` + `// hot` + `// cold` auf dem seltenen Block, ohne optsize wird der Prolog in den Block
  geschoben oder der Block bleibt inline.
- **Ungepaarte, geordnete Stores** (kein `stp`, Loads zwischen den Stores): `volatile`-Felder
  (`Mat44D5BC50::Set`, `TargetDD7C60`).
- **8-Byte-Konstante an 4-Byte-Versatz als `stur`:** `typedef u64 U64Align4 __attribute__((aligned(4)));`
  (MakeShared1130E60, 10A7460).
- **Store-Reihenfolge in make_shared-Konstruktoren:** Permutationen der Zuweisungen durchprobieren
  (Skript, ~120 Builds bei 5 Zeilen) fand `MakeShared1157DC0`.
- **Kalte Warteschleife `while (!TryPush) RunOneJob(...)`:** `u64 one = Opaque<u64>(1);` + `#pragma nounroll`
  + alle Schleifenzeilen `// warm 1` (nicht `// cold`) dreht den Rücksprung wie im Original (`JobQueue::Push`,
  `PumpJobs` dadurch O).
- **Rückgabe des gespeicherten Werts, zweites Feld über das Ergebnis von `operator=` geschrieben**
  (`TOptional<AssetTargetEC36E0>::Set`): beide Zweige liefern einen Zeiger, das gemeinsame Feld wird nach
  dem if gespeichert.
- **Offen:** separates `sxtw` vor `ldr [x, x, lsl #2]` bei Tabellenindex aus dem unteren Wort eines 64-Bit-
  Loads (`DD7C60`, `DD97EC`, M); Reihenfolge Refcount vor vtable (`ScrambleSourceHolder1055300`, m).

### Runde 10 der Agenten (02.12.2026, work3)

- **Float-Registernummern = Load-Reihenfolge der Locals:** Alle Komponenten zuerst in Locals laden, in der
  Reihenfolge, in der das Original die Register `s0..sN` vergibt (z. B. `vx, vy, vz, qy, qz, qx, qw`).
  Damit wurden `QuatRotate` (vorher m) und `QuatRotateInvDDADF4` sowie `QuatMulPositiveA94BB0` O.
  Bei `a + b` mit FMA-Kontraktion wird der *zweite* Summand zum `fmul`, der erste zum `fmadd`.
- **Literal-Pool-Konstante nur im seltenen Block:** `// hot` an der Funktion + `// cold` auf dem Block
  (statt `// warm`) lädt die Konstante per `adrp+ldr` (`WrapDegreesDF25A0`).
- **`[[gnu::cold]]` (optsize) für Switch-Lowering:** Jump-Table-Dichte 40 % statt 10 %; ein Switch auf
  1,2,4,8,0x10,0x20 bekommt dann Tabelle für 1..8 und Vergleiche für den Rest (`FlagLevelF01F00`).
  Auch gegen Loop-Unswitching (`RingFindDB8F00`) und Tail-Duplication kleiner Rücksprünge (`DEA5D8`).
- **`scvtf` statt `ucvtf` bei nicht-negativem Schleifenzähler:** `for (s64 i = 0; i != N; i++)` +
  `asm("" : "+r"(i));` im Rumpf + `(f32)(s32)i` (`InitTable11A9910`).
- **Zwei parallele Zeiger in Kopierschleifen:** Deklarationsreihenfolge `src` vor `dst` bestimmt die
  Register (`MoveArraysEF8CD0`).
- **make_shared-Fabriken (`operator new(size, "NA(0)")`, Block-vtable, Refcount 1, Objekt an +0x10):**
  Skript scratchpad `perm2.py` (eine Zeile verschieben, dann Zufallspermutationen) trifft meist im ersten
  Versuch (Refcount vor Block-vtable).

### Runde 8 der Agenten (02.12.2026, work2)

- **Nullprüfung der Größe als echter Zweig:** `if (bytes) data = new[](...); else { data = nullptr;
  __asm__ volatile(""); }` mit `// warm 3` auf dem else-Zweig. Das leere asm verhindert select und
  ccmp-Verschmelzung mit dem Kapazitätstest; dazu `[[gnu::cold]]` + `// hot`, Kopierschleife `// warm 2`,
  HeapFree-Block `// warm 300` (ReserveHeapPodElems654C1C / 70C604 / 71F37C, vorher M).
- **Dasselbe für `ok = false` in Folgetests:** `{ ok = false; __asm__ volatile(""); }  // cold` hält die
  Zweige, die clang sonst zu ccmn/cset faltet (ReadValues7A73C4, m).
- **Kopierschleife mit Endzeiger statt Byte-Zähler:** Element als `struct { struct {u32 v[4];} head; u32
  tail; }` feldweise kopieren und `do { } while (src != end)` (ReserveHeapPodElems70C604, O).
- **Freigabeschleife mit Stack-Spills** (`str x9, [x29, #0x18]` je Durchlauf): `// hot 100000` an der
  Funktion, alle Zeilen der seltenen Schleifen gleich `// warm 10`, auch der Delete-Aufruf
  (ReserveMaybeOwned88F0D4).
- **Zwei HeapFree-Blöcke hinter dem ret in Quellreihenfolge:** erster `// warm 300`, zweiter `// warm 250`
  (Closable8FCF2C::Close).
- **Arena-Reserve (ArenaPodReserve.cpp):** `[[gnu::cold]]` + `// hot`, new[] `// warm 3`, null `// warm 1`,
  Kopie `// warm 2`, Free `// warm 300`; übrig bleibt nur ein Register (ReserveArenaPod32 M -> m).
- **Unverändert M:** ParamSet-Suche + Objekt-Lookup (FindParamLinked*), Property-Loader aus gen_props.py.
- **M nur mit Prüfung:** `keep: mismatch` übernimmt jedes kompilierte Mitglied, auch mit falschem
  Template-Argument. Vor dem Commit prüfen, dass Offsets und Konstanten mit dem Original übereinstimmen
  und sich die Instruktionen (Register normalisiert) höchstens in ein paar `mov` und Stack-Sicherungen
  unterscheiden. Ein falscher zweiter Offset in TwoRefsBaseDtor fiel erst so auf.
- **Zweiter Arbeitsbaum taugt nicht:** In einem `git worktree` mit eigenem Build kommen andere
  PGO-Ergebnisse heraus als im Haupt-Baum (InlineVecMoveSizedD matcht dort nicht). Die Shape-Suche
  läuft deshalb nur im Haupt-Checkout.

### Runde 11 der Agenten (02.12.2026, work2)

- **Destruktoren mit x19 ab dem Prolog und allen Freigaben hinter dem `ret`:** `[[gnu::cold]]` an der
  Definition + `// hot`, Member-Typen mit eigenen Destruktoren und `}  // inline ~A ~B ...` am Rumpfende
  (Dtor7217B4, b5::Dtor56ED34/7094C0, O). HeapFree-Blöcke, die hinter den LocalArray-Freigaben liegen:
  `// warm 100` (warm 200 ist zu warm).
- **Seltene Schleifen mit Release darin:** Schleifenzeilen `// warm 2`, nur die Destroy-Zeile `// cold`
  (ReserveTaggedShared9F9380, O). `// warm 1` auf Destroy reicht nicht.
- **Früher `ret` vor dem Rumpf (`b.lo body; ret`):** `return;  // warm 5000`; übrig bleibt nur das
  bekannte `b ret` am Ende (m).
- **Switch mit vorgezogenem Fall (`cmp w2,#3; b.ne` vor der Sprungtabelle):** den Fall hot lassen und die
  übrigen Zweige `// warm 10`; clang schält ihn dann vor die Tabelle (LookupSlot638BA0).
- **Basis-Konstruktor im selben .cpp:** `// inline Basis` auf der Initialisiererzeile gibt seinen Markern
  Wirkung (HashTableOwner693C70).
- **Argument-Reihenfolge `add x8, x1, #0x38` vor `ldr w1, [...]`:** Tabellenadresse per `Opaque()` zuerst.
- **Feld-Adressen per csel (`add x9/x10` vor dem Test):** Zähler zuerst in ein Local laden, dann
  `Opaque(&field)` für beide Adressen (CountDown5A43F8, O).
- **Optional-Reset `if (has) ~T(); has = 0;`:** Store außerhalb des if (beide Pfade schreiben).

### Shape-Familien und „tote“ Stores (04.12.2026)

- **Stores, die LLVM 19 scheinbar zu Unrecht entfernt**: Speichert das Original in ein Stack-Objekt, das
  niemand liest (z. B. `stp x8, x9, [sp]` mit `x9 = sp`), ist das meist ein Objekt, dessen Adresse in
  sich selbst steht (`{allocator, this}`). Damit gilt es als „captured“, und LLVM lässt die Stores stehen.
  Im Quelltext nachbauen (`ResetAllocRef` in `src/shapes/ReadCountReset.h`); die Reihenfolge der
  Deklarationen bestimmt die Stack-Anordnung, die Reihenfolge der Zuweisungen die der Stores.
- **`mov w1, w19` vor `mov x0, x20`** vor einem Aufruf: Der Parameter ist breiter als das Argument
  (`u64` für einen `u32`); der Zero-Extend wird vor den Kopien eingeplant.
- **`// profile: hot`** ist in Shape-Headern nötig, damit Marker in Template-Rümpfen wirken; ohne
  Profil-Eintrag wird die Funktion als kalt behandelt und anders geplant (MakeThenInitPlain,
  ReadCountResetInline).
- **`gen_shapes.py --family <addr>`** nach jedem Treffer: Gruppen, die sich nur in einer Konstante
  unterscheiden (Objektgröße, Feld-Offset), kommen als `// shape: <addr> args: <wert>` dazu
  (NewOwnedPush 68, DeletingTwoListsRemove 33, ReadCountResetInlineHot 6 Formen).
- Offen: Spill eines Listenzeigers *in* der Schleife mit Reload nach dem Aufruf (EraseAllList10,
  TwoListsRemoveDtor).
- **`adrp` + `add` ist oft eine GOT-Ladung** (24.12.2026): lld macht aus einem benachbarten Paar `adrp x8, :got:s` /
  `ldr x8, [x8, :got_lo12:s]` ein `adrp` + `add`. Im Binary sieht das Symbol dann lokal aus, der Compiler hat
  aber eine *Ladung* eingeplant: Sie bleibt hinter Stores stehen, trennt Stores, die sonst zu `stp` würden, und
  ein Offset wird nicht hineingefaltet (`add x8, x8, #0x10` hinter der Adresse). Jedes Symbol mit einem Platz in
  der GOT (0x7101822DA8 bis 0x7101823F58, 563 Ziele) braucht deshalb `ENGINE_API`, in Shapes
  `// param X: got`; `lift.got_targets()` liefert die Liste. Das wichtigste ist das Null-Objekt 0x7101825338. Das löste
  MakeTypedEmpty (235) und 24 einzelne Funktionen.
- **Vtables mit GOT-Platz:** Steht hinter der Adresse ein `add #0x10`, ist das Symbol der Anfang der Vtable:
  `G_7101784EC8 + 0x10` mit `ENGINE_API`, nicht `G_7101784ED8`.
- **Der Konstruktor setzt den Vtable-Zeiger zuerst**, auch wenn sein `str` im Original hinter den Feldern steht (die
  Adresse wird später fertig). Erst `self->mVtbl = ...`, dann die Felder. `liftorder.py --dir ctor --near <n>`
  sucht solche Reihenfolgen.
- **In der eigenen Quelldatei direkt:** Etwa 20 Funktionen sprechen ein Symbol mit GOT-Platz trotzdem ohne
  Ladung an, vermutlich weil es in ihrer Quelldatei definiert ist. `lift.py` versucht beide Formen (Stil-Bit 16).
- **Kleine Schreibweisen in gehobenem Code** (`liftorder.py --forms`, 862 Treffer): ein `mov` zu viel vor einem Aufruf
  ist ein Argument, das der Aufgerufene nicht nimmt; vertauschte Operanden von `add` kommen von Zeiger- statt
  Ganzzahl-Addition; die Reihenfolge der deklarierten Variablen bestimmt die der Schleifenvariablen.
- **Ausrichtung lokaler Puffer** (25.12.2026): `lift.py` leitet sie aus dem Platz im Stack ab. Zwei Variablen, die beide
  `alignas(4)` brauchen, lagen mit `alignas(8)` vertauscht; Zeichen dafür sind Speicherbefehle auf den Stack in falscher
  Reihenfolge. Allein diese Änderung löste 36 Funktionen.
- **`lsr x9, x1` statt `lsr w9, w1`** (25.12.2026): Der Wert hat 32 Bit, die Variable oder der Parameter ist aber als `u64`
  oder `u8*` deklariert.
- **Rücksprung einer seltenen Schleife am Funktionsende** (23.12.2026): Das Original schreibt
  `b.eq raus; b schleife`, mit `// cold` auf allen Zeilen entsteht `b.ne schleife; b raus`. Die Schleife
  läuft dort etwa so oft, wie sie betreten wird: `// warm` auf alle Schleifenzeilen und die Zeilen davor,
  dazu `#pragma nounroll` (sonst schält LLVM den ersten Durchlauf ab) und `do { } while` statt
  `for (;;)` mit `continue` (das verliert das Pragma). Das löste ReadCountResetInline (94),
  ReadCountResetShared (4) und fünf einzelne Funktionen. `coldsearch.py <name> --loops` probiert es durch.
  Kein Allheilmittel: ReserveSharedAlloc hat denselben Unterschied, dort hilft es nicht.
- **Vertauschte Blöcke am Ende** (23.12.2026): Zwei seltene Ausgänge liegen in der Reihenfolge ihrer
  Zähler. Genaue `// count`-Werte statt `// cold` lösten ParamCastEntity (28) und ArenaVecAssign (10);
  die Werte standen teils schon bei handgeschriebenen Funktionen mit gleichem Code.

- **`fmov s8, s0` und `mov x19, x2` am Anfang vertauscht** (23.12.2026): Die Argumente werden in der
  Reihenfolge der Signatur gesichert. Steht der Float-Parameter an der falschen Stelle zwischen den
  anderen, bleiben die Register gleich, nur die Reihenfolge stimmt nicht: Parameter verschieben.
  Auch die PC-Fassung zählt x- und v-Register getrennt, das Verhalten ändert sich nicht.
- **Frühe Rückkehr mit eigener Konstante** (24.12.2026): `if (h == -1) return 0;` steht im Original vor den
  anderen `return 0`. Der Ausgang wird zusammengelegt, bevor das Profil gelesen wird, sein eigener Zähler
  geht also verloren. Es zählt der Teil **danach**: `// hot` an der Funktion und `// count 600` auf den
  Zeilen hinter der Abfrage (600 von 1000 gehen weiter). `liftorder.py --counts` sucht das für
  `src/lifted` und löste 84 Funktionen.
- **Suchbaum statt `switch`** (24.12.2026): `cmp; b.gt; cmp; b.eq; cmp; b.ne` über Konstanten (oft
  Typ-Kennungen) ist ein `switch`. Als einzelne `if` geschrieben liegen die Hälften des Baums anders.
  `liftorder.py --switch` wandelt um und sucht die Zähler der Fälle dazu (128 Funktionen).
  Muster des Originals: Ein Fall ist so häufig (`// hot`, über 2/3), dass LLVM ihn vor dem Baum abfragt; die
  übrigen sind gleich häufig (`// count 5` oder `// count 50`), `default` etwas häufiger (dann liegt sein
  Block vor den angesprungenen Fällen) oder seltener (dann am Ende).
- **`return` aus einem Block mit eigenen Variablen (24.12.2026):** clang führt so einen `return` über eine
  Hilfsvariable (`cleanup.dest`, weil dort die Lebenszeit der Variablen endet). Das Profil legt seine Gewichte
  dann auf die Abfrage dieser Hilfsvariable, die eigenen Verzweigungen bekommen keine, und kein Marker hilft.
  Abhilfe: die Variable oben in der Funktion deklarieren (`u32* rec;`, später `rec = ...`; auch bei
  `for (T* n = ...)` und `if (T* p = ...)`). Beispiel: `FindRecordEC9A58`. Ohne Lifetime-Marker übersetzt
  (`-disable-lifetime-markers`) verliert der Vergleich 7 von 366 Funktionen und gewinnt eine: Das Original
  hatte sie also, es liegt an der Quellform. `a && b` in einer Zeile teilt sich einen Zähler: auf Zeilen
  aufteilen. `coldsearch.py <name> --counts` macht beides und sucht die Zähler dazu (29 M->O).
- **MakeThenInit** (23.12.2026): Zwei Freigaben desselben Typs mit vertauschten kalten Blöcken brauchen
  verschiedene Zähler; ein eigener Typ mit `// warm 1` im Destruktor (`LikelyReleasePtr`) löste 10.

### Reserve/Resize-Muster (04.12.2026, Nachtrag)

- **x19/x20 vertauscht in Reserve-Funktionen** (`n` und Vektor): Im Original steht der Store des neuen
  Datenzeigers *vor* dem der Kapazität (`v->mData = buf; v->mCapacity = n;`). Damit lebt `n` länger,
  bekommt x19 und der Vektor x20 (InlineVecReserve24 17, ReserveCopy8Dtor 6, ReserveCopyDtorCold 5).
- **Inline-Puffer:** `if (link == data) link = self; else Free(data);` – der Link wird nur auf dem
  Inline-Pfad gesetzt. Steht der Store unbedingt da, lädt LLVM den neuen Puffer vor statt nach ihm.
- **Kopierschleifen nicht entrollt:** `#pragma nounroll` statt `[[gnu::cold]]` (das ändert auch die
  Registerwahl). Eine Schleife ohne `// count` wird mit Profil einmal geschält: Rumpf `// count 10000`.
- **Rücksprung-Polarität einer warmen Schleife** (`b.ne` zurück + `b` hinaus statt `b.eq` hinaus +
  `b` zurück): Der Schleifenrumpf braucht `// count 10000` (ResizeKeyRefs, 15 O).
- **Shift-Faltung (`add x21, x9, x10, lsl #3` zweimal statt ein geteiltes `lsl`):** Das passiert in
  Blöcken, die als kalt (optsize) gelten. Offen bei ResizeCtorDtor: Mit `// cold` stimmt die Faltung,
  aber nicht mehr die Blockanordnung.
- **Owner mit vtable/Zähler/Objekt:** Die Store-Reihenfolge im Quelltext Zähler, Objekt, vtable ergibt
  die des Originals (SharedResetRaw). In make_shared-Blöcken ohne Register-Store dazwischen
  (MakeSharedTwoRefs, MakeSharedMemberCtor) hilft keine Reihenfolge.
- Offen: `ReadMappedEnum`-Gruppen 0x710045D800 (12), 0x71007287B0, 0x71006D08B0, 0x7101032C00,
  0x710054A860: Das Original setzt `mov w3, #count` vor `sub x0, x29, #4`; die vorhandene Vorlage
  (auch mit `profile: hot` und anderer Reihenfolge der Ausdrücke) ergibt die umgekehrte Reihenfolge.
- **Destroy als Tail-Call nach einem Aufruf mit Kopie als Argument:** Bekommt ein externer Konstruktor
  die Adresse einer By-Value-Kopie, markiert clang den späteren `Destroy`-Aufruf nicht als `tail`.
  `// param Ctor: NOCAPTURE ...` lässt ihn wie im Original springen (NewWithSharedCtorTail, 10 O).
- **x19/x20 vertauscht bei frühen Returns:** `return;  // cold` an den Abbrüchen einer Lookup-Kette
  (ForwardLinkedObject, 12 O) gibt die Registerwahl des Originals.
- **Toter Store in eine Kopie, die an einen Aufruf ging:** Die Kopie in einen eigenen Block `{ ... }`
  legen; mit dem Lebensende entfernt DSE den letzten Store wie im Original (HolderMakeSharedMemset).
- **Adresse vor einem `memset`-Aufruf berechnet (in x22 über den Aufruf):** Die Adresse im Quelltext
  vor dem `memset` nehmen (`u8* p = obj + 0x14; memset(...); *link = p;`). Ein `memset` über 128 Bytes
  bleibt ein Aufruf nur in kalten Funktionen (`attrs: cold`) oder über `__asm__("memset")`.
- **Zähler vor der vtable speichern (make_shared):** Ein `__atomic_store_n(..., __ATOMIC_RELAXED)` für
  den Zähler hält die Store-Reihenfolge, aber das `adrp` der vtable steht trotzdem zu früh
  (MakeSharedString, MakeSharedMemberCtor bleiben M).
- Offen: **Zeiger- und Byte-Zähler einer Schleife vertauscht** (`lsl x21, n, #4` / `add x22, data, #8`
  im Original, hier umgekehrt; ForEachHandler1083D18, ReserveOwnedPtrs547DB0). Keine Schreibweise der
  Schleife und kein `// count` ändert die Reihenfolge; über einen Byte-Zähler zählt LSR von `-bytes`
  hoch (`neg`/`adds`).

### Kalte Blöcke ordnen (04.12.2026, Nachtrag 2)

- Reihenfolge mehrerer kalter Release-Blöcke: `// warm 2` / `// warm 1` an den Destroy-Aufrufen legt
  fest, welcher zuerst kommt (src/shapes/DeletingThreeShared.h). Das gemeinsame `ret` landet nur dann
  ganz hinten, wenn der Weg dorthin selbst als kalt markiert ist: HeapFree ausgeschrieben mit
  `heap = heap ? heap : gDefaultAllocator; if (!heap) return; // cold` (der ternäre Ausdruck behält das
  `csel`).
- Arena-Reserve mit kaltem Heap-Pfad (src/shapes/ReserveArenaMoveVDtor.h): die Original-Register
  (self in x20 ab dem Anfang) kommen erst, wenn die Schleifen nicht kalt sind (`// warm 300`); den
  Heap-Pfad dann `// warm 450` (vor die Schleifen), HeapFree `// warm 500` (davor).
- Arena-Bump `used = (p + (used - cur)) + size`: offen bleibt nur `add x9, x0, x9` statt
  `add x9, x9, x0`; Opaque verschiebt stattdessen den add.
- Marker in Inline-Funktionen (auch Destruktoren lokaler Structs) wirken nur, wenn die Funktion in
  einem Header steht; in der .cpp definiert werden sie ignoriert (ComponentBufDtorSecondW musste nach
  src/game/components/ComponentBufDtor.h).
- Component-Deleting-Destruktoren: der kalte Delete des zweiten Owned-Objekts vor dem "kein
  Heap"-Return braucht `// warm 1` statt `// cold` (ComponentBufDtorLayoutW); damit matchen die
  7 Funktionen in src/game/components/ComponentBufDtors.cpp.
- Kalte Schleifen hinter einem Flag: die von LLVM duplizierte Schleifen-Guard (`i < count` vor dem
  ersten Durchlauf) bekommt einen Diskriminator und damit keine Zählung aus dem Marker-Profil; die
  Schleife bleibt dann Fallthrough, egal welche Marker. Abhilfe: Schleife von Hand rotieren
  (`if (count >= 1) { do { ... } while (++i < count); }`, src/unk/DtorEntries28DE62C8.cpp).

### Shrink-Wrapping und Schleifenzähler (04.12.2026)

- `// attrs: cold` zusammen mit `// profile: hot` schaltet das Shrink-Wrapping ab: self bzw. die
  Argumente liegen wie im Original ab dem Anfang in x19/x20, obwohl der heiße Pfad keinen Aufruf hat.
  Die Blockreihenfolge kommt weiter aus dem Profil. Damit passen ArenaEmplaceBack (47),
  PushBackKindRare (31), PushBackCopyRare, ResizeCtorDtor, TwoBlocks-/TwoRefs-/VtblRefBaseDtor,
  FindThenOnKind und ReserveTaggedOwned. Weitere 50 `keep: mismatch`-Shapes ändern sich damit nicht.
- Kapazitätsverdopplung `next = n > cap*2 ? n : cap*2`: das Original vergleicht mit
  `cmp x1, x9, lsl #1` und verdoppelt getrennt. Nachgebaut mit
  `u64 doubled = cap * 2; asm("" : "+r"(cap)); u64 next = n > cap * 2 ? n : doubled;`
  (ArrayGrowBy, ReserveAddN; dort braucht die asm-Zeile `// cold`, sonst ändert sich das Layout).
- `asm volatile("" : : "r"(dst));` nach dem Aufruf in einer Kopierschleife verhindert, dass LLVM
  dst+off als Induktionsvariable nimmt oder einen Post-Index-Schritt faltet (ReserveMoveTailDtor,
  ReserveArenaMoveHeadDtor). `asm("" : "+r"(left))` hält einen Bytezähler für `subs`/`b.ne`
  (ReserveArenaMemcpyDtor).
- memcpy als Aufruf statt Builtin: über die PLT-Adresse deklarieren
  (`__asm__("Fn_710138EDC0")`); ein Alias auf "memcpy" wird weiter als Builtin behandelt.

### Ergebnis-Reihenfolge, Null-Block und Argumentregister (04.12.2026, Nachtrag)

- Phi/csel-Reihenfolge der Rückgabewerte folgt der Deklarationsreihenfolge der Locals: `u64 size;
  u64 align;` vor dem if/else statt in der Reihenfolge des Rückgabe-Structs (LayoutAfter58, 330).
- x1 vor x0 setzen: Konstante durch `u64 size = Size; asm("" : "+r"(size));` schleusen
  (InitThenLayout, 118).
- Null-Ergebnis als eigener Block hinter dem `ret` (Rücksprung): `x = nullptr; // cold` plus
  `asm("" : "+r"(x)); // cold`; ein zweites `asm("" : "+r"(e));` vor dem return hält das Ergebnis
  in x19 (TypedCast, CastEntityType, CastEntityTypeFramed mit `warm 500`, alle 127 Casts in
  src/world/EntityCasts.cpp). b.ne statt b.eq, wenn kein Nachfolger Fallthrough ist: verschachteltes
  if mit `goto done` (CastEntityTypeNullFirst).
- Reihenfolge kalter Blöcke beim Deleting-Destruktor: HeapFree ausschreiben, der Return ohne Heap
  als `else asm(""); // cold`, die anderen Blöcke mit `warm 1`/`warm 2`/`warm 5` gewichten
  (DeletingListedNode A/B, DeletingArenaVec28).
- Ein ganzer Aufruf als `return f(...); // cold` kann den Null-Block hinter den Epilog schieben
  (HandleOwner172AB0::Resolve); bei den Nachbarn in HandleResolves.cpp hilft es nicht.
- memset-Argumente: das Original setzt w2 vor w1; `int z = 0; asm("" : "+r"(z));
  FillBytes(dst, z, n);` (Cleared016368, IdSettings8567A0).
- Aufruf einer Funktion aus derselben TU wird inlined: soll der Aufruf bleiben, kommt der Aufrufer in
  eine eigene Datei (Sort3SelfRef5698B0).
- M-Funktionen gegen die Disassembly auf Logik prüfen: VirtualDecide hatte die Zweige vertauscht und
  passte nach dem Umschreiben in allen 17 Membern.

### Lesepfad, Profilzähler, Shared-Move (04.12.2026, Nachtrag 2)

- `[[gnu::cold]]` + `// hot 10000`: ein Argument, das nur im seltenen Pfad über einen Aufruf lebt,
  bleibt im heißen Pfad in seinem Argumentregister und wird erst im kalten Block (z. B. dem langsamen
  CInputStream::Read) nach w22 gerettet (ReadCountResetShared, 4 Funktionen).
- `// hot <n>` auf einer Zeile setzt den Zähler der ganzen Funktion, nicht der Zeile; für eine Zeile
  `// count <n>` (siehe build/pgo.prof). Marker in Inline-/Template-Helfern einer .cpp werden
  ignoriert: Helfer mit Markern gehören in einen Header (CountedBuffer.h DeletingCountedBufferHeap).
- Shape-Template, das selbst inline ist: `// profile: hot 10000 // inline <Template>`, sonst gelten
  die `// inline ReadLongInline`-Marker im Template nicht.
- CInputStream::ReadLongSplit: Lesevariable in eigenem Block nur im langsamen Pfad; der Wert im
  Speicherpfad bleibt im Register, und die Variable teilt den Stack-Slot mit späteren Locals
  (ReadSharedById, bis auf ein csel gleich).
- TSharedPtr: konvertierender Move-Konstruktor (abgeleiteter Typ, die Quelle bleibt auf
  gNullResource) und `MoveFrom` (Move-Zuweisung ohne operator=); TakeSharedFromSource10502AC.
- Offen: zwei Fälle derselben if/else-Kette hintereinander, beide inline mit Sprung über den
  Null-Test (DeletingThreeArenaVecs112C22C); `len / 2` als `cmp; cinc lt; asr` (MergeNoBufEE9D10).

### Shape-Profile, Tail-Padding, Freigabe-Makros (04.12.2026, Nachtrag 3)

- **Profil für nicht passende Shape-Mitglieder:** `gen_shapes.py --why` verwirft nicht passende Mitglieder, und ohne Namen in functions.csv schreibt pgo.py keinen Profileintrag. Solange `// profile:`-Varianten ausprobiert werden, `// keep: mismatch` in den Header setzen und danach wieder entfernen.
- **Template-Argument als Array-Adresse:** Der Demangler versteht `_Z...IXadsohL_Z12G_...EE` nicht. pgo.py findet `// inline <Template>` jetzt auch über den Debug-Namen ohne Argumente (`ArenaMoveNode<G_...>` → `ArenaMoveNode`). Ohne diesen Fix blieb das Profil des Templates leer.
- **Tail-Padding (Itanium):** Liegt ein Bitfeld-Byte direkt hinter einer Basis mit `dsize` 0x1C, gehört es zur abgeleiteten Klasse. Das ist der Fall, wenn das Original es erst nach dem Move der Basis-Member und vor den übrigen Membern schreibt. Ein Lese-Ändern-Schreiben für das erste Bitfeld (`ldrb; and #0xf8; strb`), gefolgt von einem vollen Byte-Store, kommt aus Bitfeld-Initialisierern in der Mem-Init-Liste (src/shapes/ArenaMoveNode.h). Wird die Leaf-Vtable erst am Ende geschrieben, braucht es drei Ebenen; die Vtable der mittleren Ebene ist dann ein normales Feld.
- **Ein `orr` ohne Maske beim Bitfeld:** Das Quellfeld ist `bool` (0/1 bekannt). Mit `u8` erzeugt LLVM `bfi`.
- **Marker auf Makro-Zeilen:** Ein Makro steht ganz auf einer Zeile. Den Null-Test in eine eigene Zeile schreiben (`if (void* b = p)`), dann das Freigabe-Makro mit `// warm 400` darunter (src/b5/Dtor2FD6F4.cpp). Sonst wird auch der Test warm.
- **Konstante Adresse in einem Callee-saved-Register:** Hält das Original `this + 0xE58` über mehrere Aufrufe in x20, obwohl die Adresse rematerialisierbar wäre, hilft ein `asm("" : "+r"(p))`. Die genaue Position des `add` bleibt Scheduling (m).
- **Kopierschleifen:** Eine Kopierschleife, die field-by-field kopiert (zwei u32-Stores), wird nicht zu memcpy. Mit 64-Bit-Index und `!=` ergibt sich `ldrsw` + `cbz` als Guard. Gegen das Runtime-Unrolling hilft `#pragma nounroll`.

### Shape-Profile in der Praxis, Auswertungsreihenfolge, Schleifenformen (04.12.2026, Nachtrag 4)

- **Profil eines Shape-Templates:** `// profile: hot` allein ergibt nur den Eintrag `0: 1000`. Erst `// profile: hot // inline <Template>` (bei Schleifen `hot 2` und `// count` im Template) trägt die Zeilen des Templates ins Profil ein. Beim Ausprobieren zusätzlich `// keep: mismatch` setzen. Ein „0 differing lines“ von check.py nach einem Bauabbruch ist kein Treffer, deshalb die `matching`-Zeile von gen_shapes.py prüfen.
- **Rechte Seite vor dem Ziel:** Berechnet das Original die Zieladresse (`ldr x8, [x19, #0x20]`) erst nach dem Aufruf auf der rechten Seite, ist die Zuweisung ein `operator=`. In C++17 wird bei `a = b` die rechte Seite zuerst ausgewertet, bei `a.MoveFrom(b)` dagegen das Objekt (src/shapes/CopyKeyedRefs.h).
- **`{ok, object}`-Ergebnis:** Steht `ok` vor dem Objektzeiger im Speicher, ist dessen Register beim `mov w10, #1` noch belegt. Dann bekommt die 1 w10 statt w8 (NewResultOkFirst in src/shapes/NewWithSharedView.h). Opaque wird hier zu früh eingeplant.
- **Reserve-Kopierschleife:** Mit typisierten Elementen (`struct { u8 bytes[Size]; }`) lädt der Code den neuen Puffer vor der Größenkonstante, mit `u8*` danach (src/shapes/InlineVecReserveN.h).
- **Registerwahl in einfachen Zeigerschleifen:** `for (it = data, end = it + n; it != end; ++it)` vertauscht Zeiger- und Zählregister. Ein Byte-Offset-Zähler vertauscht dagegen `add`/`subs`. Erst `if (n) do { ... } while (++data != end);` trifft beides (src/shapes/DeletingOptObjects.h).
- **Leere Referenz mit eigenem Nullobjekt:** gEmptyKeyedObject (GOT 0x7101822E08) statt gNullResource. Dafür gibt es eine eigene kleine Klasse KeyedRef<T> mit konvertierendem Move (src/shapes/CopyKeyedRefs.h).
- **Offen (M):** Beim Quicksort (src/util/QuickSortRec1261A80.cpp) rotiert LLVM die äußere Schleife so, dass der Rekursionsblock oben liegt; ein Profil verschlechtert das. In CopyKeyedRefs fällt der Zweig mit der leeren Referenz durch, statt hinter der Schleife zu liegen.
- **Schlüsselsuche in ParamSet (gelöst für Shapes):** Prüft das Original die Anzahl (`cbz w9`) statt `begin != end`, springt die erschöpfte Suche direkt zum Default, während eine leere Menge noch vergleicht. Das ergibt `ParamSet::GetCounted` (src/unk/ParamSet.h) mit `// count 10000` in der Schleife und einem kalten `else asm("")`. In Shapes braucht es `// inline GetCounted` auf der Aufrufzeile (ParamTypedEntity: 74 Funktionen, davon 39 bisher M aus EntityFinders.cpp). In normalen .cpp-Funktionen mit `// hot` wurde die Suche im Test trotz gleichem Profil nicht so gebaut; die Ursache ist offen. ParamCastEntity (28 M): Mit `// cold` auf `return Cast(nullptr)` bleiben nur 6 Zeilen Unterschied. Die zwei Null-Blöcke am Ende sind vertauscht (Original: `ret`-Null vor dem `Cast(nullptr)`-Block). Weitere Marker (cold, warm, count) und drei Umstellungen des Quelltexts ändern das nicht. Typ zweimal gefragt (252 Bytes): ParamTypedEntityTwice, alle 65 O. Die 228-Byte-Variante (15 Funktionen, z. B. 0x7100360C68), bei der der Null-Block direkt hinter dem `-1`-Test liegt: Mit getrennten Zeilen-Counts (`-1`-Test und Null `// count 1000`, Suche `// count 100`) stimmt die Blockreihenfolge, aber der Rückgabewert läuft über x0 statt über x19 (`mov x19, xzr; mov x0, x19` im Original). Counts und zwei Umformulierungen haben das nicht geändert; offen.

- **InlineBuffer-Freigabe mit inline `HeapFree` (offen):** Original `cmp; b.ne A; <mPtr = this>; b B; A: cbnz x1, <free>; B:` – die Null-Prüfung des Heap-Puffers liegt direkt hinter dem Inline-Fall. Bei uns landet `cbz x1` immer im kalten Block mit dem Free, egal ob `warm`/`count` auf der Prüfung, ein eigener Helper mit kalten Zeilen, `// inline HeapFree` oder ein Shape mit `keep: mismatch` (0x7100FA7A8C und 5 Verwandte, 0x7100F08BE4). Mit dem nicht inline `Free` (0x710059B070, `warm 600`) passt dasselbe Muster.

## Versions- und Options-Sweep: das Original ist LLVM 17 (04.12.2026)

Frage: Erklärt ein globaler Compiler-Unterschied viele der restlichen Abweichungen? **Ja, die LLVM-Version.**
Das Original verhält sich wie der LLVM-Stand vom Juli 2023 (Abzweig von LLVM 17), nicht wie 19.1.7. Eine
einzelne Option mit ähnlicher Wirkung gibt es nicht.

**Umgestellt am 04.12.2026:** Der Projekt-Compiler ist jetzt der Zwischenstand `17-init-17284`.

### Wirkung auf das ganze Projekt

Stand 393b480, `src/auto` mit LLVM 17 neu generiert, danach `check.py --write`:

| | LLVM 19.1.7 | LLVM 17 (17-init-17284) | Unterschied |
|---|---|---|---|
| passend (`O`) | 53 598 | 56 738 | **+3 140** |
| passender Code | 16,52 % | 18,95 % | **+2,42 Punkte** |

- Gewonnen: 3 559 Funktionen (562 532 Bytes), davon 3 146 aus `U`, 235 aus `M` und 178 aus `m`.
- Verloren: 419 Funktionen (68 636 Bytes). 341 werden `U` (generierte, die mit 17 nicht mehr herauskommen), 77 werden
  `m`, eine wird `D`.
- Nachgemessen auf dem Stand #133: 53 770 → 56 898 (+3 128, 3 548 gewonnen und 420 verloren).
- Ohne Neugenerieren verliert der Wechsel zunächst, weil `src/auto` auf 19.1.7 zugeschnitten war.

**Geändert:** `tools/fetch_llvm.py` und `tools/build.py` (Version), `config/compile_flags.txt` ohne
`-aarch64-min-jump-table-entries=4` und ohne `-fdenormal-fp-math=preserve-sign`, `include/prefix.h` mit Ersatz für
`__builtin_clzg`/`__builtin_ctzg` (kennt LLVM 17 noch nicht), `src/auto` und `data/functions.csv` neu erzeugt.

**Muster, die mit LLVM 17 eine andere Schreibweise brauchen** (jeweils die einfachere):

- `{id, 0, 0}`-Objekte in `src/script/Init_*.cpp`: Felder einzeln in ihrer Reihenfolge zuweisen statt das ganze Aggregat
  (160 Funktionen `O`), in 36 Dateien die letzte Null zuerst. Zusammen 196 statt 159. `gen_init.py` behält die
  Reihenfolge, die eine Datei hat (heute `Set` und `SetIdFirst`, siehe `tools/initstyle.py`).
- `NewSlotHolder` (48): einen Wert, der gespeichert und danach geprüft wird, in ein Local laden statt ihn zweimal aus dem
  Parameter zu lesen.
- `PlatformDispatch` (42), `DispatchByTagB`: Der `default`-Fall liegt vor den anderen kalten Fällen, also eine Stufe wärmer
  markieren.
- Noch offen: `ArenaVecAssign` (Reihenfolge der kalten Blöcke), rund 35 einzelne Funktionen und eine 176 Byte große
  Vorlage (Stream-Leser), mit 128 Funktionen der größte Posten unter den 341 generierten Verlusten.

Einträge weiter oben, die etwas als „mit LLVM 19 nicht erreichbar“ bezeichnen oder mit `asm("" : "+r"(x))` erzwingen,
stammen aus der Zeit vor der Umstellung und sind einen neuen Versuch mit einfachem Code wert.

### Versionen im Vergleich

**Fairer Test** (`flagsweep.py fair`): 4 000 zufällige Funktionen bis 256 Byte aus den offenen und den von `lift.py`
erzeugten, mit jedem Compiler neu in allen Schreibweisen übersetzt. Er bevorzugt keine Version.

| Rang | Compiler | passend von 4 000 | gegen 19.1.7 gewonnen / verloren |
|---|---|---|---|
| 1 | **17-init-17284** (Juli 2023) | **2 265** | 377 / 47 |
| 2 | 18.1.8 | 1 976 | |
| 3 | 19-init-11542 | 1 971 | |
| 4 | 19-init-16034 | 1 959 | |
| 5 | 19.1.7 (bisher im Projekt) | 1 935 | |

**Feste Stichprobe** (`flagsweep.py run`): 4 546 offene Funktionen sowie 13 759 generierte und 1 886 von Hand
geschriebene, die mit 19.1.7 passen. Die Verluste sind hier zu hoch, denn der Quelltext der Kontrollgruppe
wurde auf 19.1.7 abgestimmt. Aussagekräftig ist der Vergleich der Versionen untereinander.

| Compiler | offen gewonnen | `m`/`M` gewonnen | generiert verloren | von Hand verloren |
|---|---|---|---|---|
| **17-init-17284** | **639** | **13** | 782 | 26 |
| 18-init-676 | 638 | 13 | 782 | 26 |
| 18-init-2893, 18-init-4631 | 636 | 13 | 782 | 26 |
| 17-init-15180 | 628 | 13 | 885 | 27 |
| 17-init-12166 | 607 | 13 | 1 035 | 37 |
| 17-init-7897 | 567 | 12 | 1 144 | 41 |
| 18-init-11183 | 414 | 4 | 204 | 25 |
| 18-init-9290 | 137 | 1 | 621 | 22 |
| 18-init-14420, 18.1.8 | 131 | 1 | 65 | 2 |
| 19-init-817 | 131 | 0 | 65 | 1 |
| 19-init-2941 bis 19-init-11542 | 120 bis 124 | 0 | 63 bis 66 | 0 bis 1 |
| 19-init-13262 | 58 | 0 | 14 | 0 |
| 19-init-16034 | 55 | 0 | 14 | 0 |
| 20.1.8, 21.1.8, 22.1.0 | verlieren nur | | | |

### Woran man LLVM 17 erkennt

| Merkmal im Original | LLVM 17 | 19.1.7 |
|---|---|---|
| Adressrechnung bleibt vor den Zugriffen stehen | ja | nein, „sink fold“ (`aarch64-enable-sink-fold`, dauerhaft an seit 27.11.2023) |
| Sprungtabellen ab 4 Fällen | Standard | erst ab 13; war per `-aarch64-min-jump-table-entries=4` nachgestellt |
| `subs` in herunterzählenden Schleifen | ja | `neg`/`adds` (seit Mai/Juni 2024) |
| `and x, x, #0xffffffff` | ja | `mov w, w` (seit 14.07.2024) |
| `1 - x >= 0` bleibt stehen | ja | wird zu `x <= 1` (seit Juni 2024); war per `-fdenormal-fp-math` verhindert |

Zwei Projekt-Flags waren also nur Nachbildungen von LLVM 17 und sind entfernt. Das Jump-Table-Flag kennt LLVM 17 nicht.
Mit und ohne `-fdenormal-fp-math=preserve-sign` ist das Ergebnis am ganzen Projekt gleich.

Der frühere Test (siehe „LLVM 19 ist der Projekt-Compiler“) schloss 17 und 18 wegen `EnsureEarlyInit` aus: Das
Original hat `tbnz w8, #0`, ältere Versionen machen aus dem `bool` ein `cbz`. Das ist eine einzelne kleine Funktion,
und der Typ im Original kann anders gewesen sein (z. B. der Wächter einer `static`-Variablen, `u8 & 1`).

### Optionen auf 19.1.7

Nach etwa 364 von 1 696 Einstellungen abgebrochen, weil die Version die Ursache war.

| Einstellung | offen gewonnen | `m`/`M` gewonnen | generiert verloren | von Hand verloren |
|---|---|---|---|---|
| `aarch64-enable-sink-fold=0` | 261 | 3 | 140 | 3 |
| `aarch64-load-store-scan-limit=1` | 52 | 0 | 23 | 4 |
| `-O1` | 44 | 0 | 24 | 36 |
| `-fno-builtin` | 28 | 0 | 16 | 9 |
| `aarch64-load-store-scan-limit=5` | 13 | 0 | 2 | 0 |
| `machine-sink-bfi=0` | 7 | 0 | 2 | 1 |
| `-O2` | 3 | 0 | 20 | 2 |
| `-fprofile-sample-accurate` | 0 | 2 | 0 | 21 |
| andere `-mcpu`/`-mtune`, Tail-Duplication-Werte | verlieren nur oder stark | | | |

### Optionen auf LLVM 17

1 675 Einstellungen (samt Kombinationen): 1 192 ohne Wirkung, 151 verlieren nur, 15 nicht angenommen oder
Compiler hängt. „Offen verloren“ sind offene Funktionen, die erst mit LLVM 17 passen und mit der Option
wieder wegfallen.

| Einstellung | offen + / − | generiert verloren | von Hand verloren | fairer Test (ohne: 2 265) |
|---|---|---|---|---|
| alle fünf folgenden zusammen | 186 / 6 | 40 | 18 | 2 327 (77 gewonnen, 15 verloren) |
| `simplifycfg-hoist-common=0` | 55 / 2 | 5 | 12 | 2 293 (29 / 1) |
| `aarch64-load-store-scan-limit=1` | 61 / 2 | 25 | 4 | 2 278 (22 / 9) |
| `simplifycfg-sink-common=0` | 17 / 0 | 0 | 1 | 2 272 (7 / 0) |
| `profile-likely-prob=50` | 21 / 0 | 2 | 1 | 2 266 (1 / 0) |
| `instcombine-code-sinking=0` | 29 / 2 | 9 | 2 | nicht einzeln getestet |

Keine davon ist als globales Flag zu empfehlen: Der Gewinn ist klein, und jede verliert von Hand geschriebene
Funktionen. Vermutlich gleichen sie eher Eigenheiten der übersetzten Quelltexte aus (z. B. gemeinsamer Code,
der im Original in beiden Zweigen steht), als dass Retro sie gesetzt hätte. Bewiesen ist das nicht.

### Werkzeug

`tools/flagsweep.py` schreibt nur nach `build/flagsweep/`, läuft mit niedriger Priorität und setzt nach einem Abbruch
fort:

```
.venv\Scripts\python tools\flagsweep.py prepare               Stichprobe aus HEAD ziehen
.venv\Scripts\python tools\flagsweep.py run                   alle Einstellungen, danach Kombinationen der Gewinner
.venv\Scripts\python tools\flagsweep.py fair --llvm 18.1.8    fairer Test einer Version (--flags=... für Optionen)
.venv\Scripts\python tools\flagsweep.py report --limit 30     Rangliste
```

`MP4_SWEEP_LLVM=<Version>` macht einen anderen Compiler zur Basis von `run` und `report`. Versionen mit `-init-` sind
Zwischenstände aus dem Chromium-Archiv (`commondatastorage.googleapis.com/chromium-browser-clang/Win/`), z. B.
`clang-llvmorg-17-init-17284-gb2557213-1.tar.xz`. `llvm-nm`, `llvm-cxxfilt` und `llvm-objdump`
liegen im Paket `llvmobjdump-…`; `fetch_llvm.py` holt beide, aber nur für den Projekt-Stand.

## Alte LLVM-19-Umwege neu versucht (05.12.2026)

Nach der Umstellung auf LLVM 17 haben zwei Werkzeuge die handgeschriebenen Funktionen mit Status `m`/`M` neu durchprobiert.
Sie brauchen nur Rechenzeit. Ergebnis: rund 740 weitere passende Funktionen, keine verloren.

### Property-Loader (`tools/propfit.py`)

Die Loader (u16 Anzahl, dann je Eintrag u32 ID, u16 Größe, Wert) passten bis dahin alle nicht. Vier Dinge fehlten:

- **Schleife:** `for (s32 i = 0, n = in.ReadShort(); i < n; i++)`. LLVM 17 macht daraus den Abwärtszähler des Originals mit
  `ands wN, w0, #0xffff`. Die alte Schreibweise `for (u32 count = ...; count != 0; count--)` ergibt `tst` und `and`.
- **Häufigkeit je Fall:** Reihenfolge der Vergleiche und der Blöcke kommt aus dem Laufzeitprofil des Originals. Jeder Fall
  bekommt deshalb `// count <n>`. Auch Gleichstände und knappe Unterschiede zählen. propfit sucht die Werte selbst.
- **Argument `scope`:** Auch `ReadBool`, `ReadVector3` usw. bekommen im Original `scope` in x2 übergeben.
- **Vektoren:** 12 und 16 Bytes werden als einzelne floats kopiert (bei 16 Bytes zuerst alle Ladebefehle).

Noch offen sind rund 350 Loader, vor allem große und solche mit eingebauten Lesezugriffen (Reihenfolge der Stack-Plätze
und der kalten Blöcke).

### Für Größe optimierte Funktionen

Etwa 98 % der Funktionen sind mit `-O2` und `-Os` gleich. Einige passen nur mit `-Os`:

- Für eine einzelne Funktion genügt `[[gnu::cold]]`.
- Sind auch die eingebauten Hilfsfunktionen für Größe optimiert, braucht die Datei `// build-flags: -Os` (bei Formvorlagen
  `// flags: -Os` im Header). Beispiele: `MakeSharedMemberCtor.h`, `UniquePtrMoveAssignHot.h`.
- Die binäre Suche mit `eor xN, xM, xK, lsr #1` (`len + ~half`, mit -1 in einem Register) ist mit `-Os` und der einfachen
  Schleife erreichbar (`src/util/SortedU32Find.cpp`). Kommentare wie „unreachable with LLVM 19“ sind damit überholt. Rund 690
  unbearbeitete Funktionen enthalten diese Form. In den anderen angefangenen weicht noch mehr ab als die Schleife.

### Übrige Funktionen (`tools/refit.py`)

refit nimmt leere asm-Barrieren und `volatile` heraus, probiert `// hot`, `[[gnu::cold]]` und die Marker für kalte Blöcke und
vertauscht benachbarte Anweisungen. Eine Variante zählt nur, wenn sie keine andere Funktion der Datei verschlechtert.
Gewonnen: 158 Funktionen.

## Property-Loader mit Zählschleife aus `U` (05.12.2026)

Kandidaten: 1.206 unbearbeitete Funktionen (`U`) mit `ands wN, w0, #0xffff` nach dem Lesen der Anzahl und einem
Abwärtszähler. `gen_props.py --any-callee` erzeugt davon 1.081, `propfit.py --write` sucht die Häufigkeiten.

| Form | erzeugt | passend | Status `M` |
|---|---|---|---|
| Loader in ein Objekt (`void f(Props*, CInputStream&)`) | 344 | 226 | 118 |
| Messdurchgang (`AllocSize f(CInputStream&)`) | 737 | 29 | 708 |

Stichprobe vorab: von 60 zufälligen Kandidaten erzeugte gen_props 11 (8 passend); die übrigen 49 waren Messdurchgänge.
Gesamt: 57.697 → 57.952 passende Funktionen (19,99 % → 20,34 % des Codes), keine verloren.

### Messdurchgänge (neu in gen_props)

Rund 830 der Kandidaten sind keine Loader in ein Objekt, sondern Messdurchgänge: Sie bekommen nur den Stream und
geben `{Ausrichtung, Größe}` des Blockinhalts in x0/x1 zurück (`game/PropertySize.h`). Der Akkumulator beginnt bei
`{1, 0}`. Pro Fall gibt es zwei Formen:

- `r = Measure(in); if (r.mSize != 0) { acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize; acc.mAlign = max; }`.
  Reihenfolge der Summanden und Vergleich der Ausrichtung liest gen_props aus dem Original ab.
- `acc = Helper(&acc, in[, size]);`: Der Helfer steht im Original in derselben Übersetzungseinheit, `acc` entkommt also
  nicht. gen_props deklariert ihn `NOCAPTURE`, sonst lädt clang `acc` nach jeder Schleife neu aus dem Speicher.
  propfit kompiliert solche Dateien wie build.py über IR.

Ein Faltblock außerhalb der Reihe (`cbnz x1` oder `cbz x1` + `b`) ist im Profil selten: gen_props hängt `// fold` an
seine Zeilen, propfit macht sie `// cold`. Gleiche Zählung wie der Aufruf ergibt die falsche Blockreihenfolge.

Nicht erzeugt: 58 Funktionen mit zweitem Parameter (bauen erst ein Objekt und lesen dann hinein), 37 mit Aufrufen, deren
Ergebnis nicht gefaltet wird, sowie 16 + 13 Objekt-Loader mit seltenen Mustern (`stp x8, x9`, mehrfach verschobenes
Objektregister).

Die Anpassung der Messdurchgänge war beim Merge erst bei 18 von 726 angekommen; die übrigen stehen als `M` und kommen
mit einem eigenen Pull Request nach.

### Nebenbei

`kCrc32Table` war in `src/util/GuidHash.cpp` mit einer anderen Adresse (0x71013C3D14) deklariert als in den
CRC-Funktionen (0x71013C416C). Seit check.py Datenadressen vergleicht, kostete das zwei passende Funktionen. Die
Tabelle in GuidHash.cpp hat seitdem das eigene Symbol `kCrc32Table3C3D14`.

## Profil für alle Funktionen (`MP4_PGO_ALL=1`, Dezember 2026)

LLVM 17 kopiert einen gemeinsamen `ret`-Block nur dann in seine Vorgänger, wenn die Funktion **keinen**
Profileintrag hat; mit irgendeinem Eintrag (flach `// hot`, kalter Null-Pfad) springt es wie das Original mit
`b` dorthin. Daraus entstand die Vermutung, das Original sei vollständig mit Profil gebaut und der Trait
„jumps: original has more unconditional jumps“ (10 419 Funktionen) komme vom fehlenden Eintrag.

Test: `MP4_PGO_ALL=1` (tools/pgo.py) gibt jeder Funktion mit Adresskommentar einen flachen Eintrag
(49 035 Einträge). Ergebnis: 18 Funktionen passen neu, 132 passen nicht mehr (vor allem src/unk, util, audio).
Als Standard taugt der Schalter also nicht; der Trait hat überwiegend andere Ursachen (bei src/lifted meist die
Schreibweise). Die 18 Gewinner haben stattdessen einzeln `// hot` bekommen.

## Debug-Informationen: das Original wurde mit `-g` gebaut (25.12.2026)

LLVM hat für den Cortex-A57 einen Durchlauf, der Multiplikationen auf gerade und ungerade Register verteilt
(`aarch64-a57-fp-load-balancing`). Er benennt dafür das Zielregister ganzer `fmul`/`fmadd`-Ketten um. Bei vielen
Funktionen hatten wir solche Umbenennungen, das Original aber nicht (`fmul s3, s0, s1` gegen `fmul s0, s0, s1`); mit
`-balance-fp-ops` passten 32 Funktionen neu, 99 passende brachen. Beides kam sogar in derselben Funktion vor.

Der Grund steht nicht im Schalter, sondern im Quelltext: Mit `-g` hinterlässt eine **benannte Variable** im Register
eine Marke (`DBG_VALUE`). Der Durchlauf hält sie für eine Benutzung ohne Ende der Lebensdauer, bricht die Kette dort ab
und lässt ihr Register stehen:

| Quelltext | Code mit `-g` |
|---|---|
| `return a * b * c;` | `fmul s3, s0, s1` … `fmul s0, s3, s2` |
| `f32 ab = a * b; return ab * c;` | `fmul s0, s0, s1` … `fmul s0, s0, s2` |

Die Register des Originals zeigen also, **welche Zwischenergebnisse im Quelltext einen Namen hatten**.

- build.py übersetzt seitdem mit `-g` statt `-gline-tables-only`. Außer diesem Durchlauf ändert das an unserem Code
  nichts: Von rund 2 100 Funktionen mit anderem Code hatte nur eine keine solche Multiplikation.
- 56 passende Funktionen brachen dabei, weil unser Quelltext dort einen Namen hatte, den das Original nicht hatte.
  Alle 56 passen wieder, sobald genau diese Variablen `[[gnu::nodebug]]` tragen (keine Debug-Information, sonst
  derselbe Code). In handgeschriebenem Code ist es schöner, den Ausdruck ohne die Variable zu schreiben, wenn die
  Reihenfolge der Befehle das erlaubt.
- `tools/fpnames.py` sucht die Namen: Es markiert überzählige Variablen und zieht Produkte aus längeren Ausdrücken in
  eine eigene Variable (`prod1`), wo das Original eine hatte.
  Nur Kommazahlen: Eine Adresse oder Anzahl in einem `f32` verliert ihre unteren Stellen, kann dem Original im Vergleich
  aber trotzdem näher kommen (42 solche Stellen, Absturz beim Start, #1669). Das Werkzeug lässt deshalb vor jeder
  Übernahme den Compiler den Typ des Produkts prüfen (`float_product`).
  Ein Produkt, das addiert oder abgezogen wird, bleibt im Ausdruck, solange die Funktion nicht bytegleich wird
  (`added`): clang verschmilzt nur innerhalb eines Ausdrucks zu `fmadd`. `b - a * c` rundet einmal,
  `prod1 = a * c; b - prod1` zweimal. Rund 25 Funktionen im Stand M rechneten dadurch anders als das Original.

## Gespiegeltes `csel`: der seltene Zweig (25.12.2026)

In über 1 300 Funktionen des Originals steht beim Lesen und Schreiben von Zahlen `csel w8, w8, w10, ne`, bei uns stand
`csel w8, w10, w8, eq`. Beides rechnet dasselbe, kommt aber aus verschiedenem Quelltext: Unseres war ein `?:`, das
Original ein **seltenes `if`**, das erst im Backend (early-ifcvt) zu einem `csel` wird.

```cpp
u32 v = value;
if (mNativeOrder == 0)
    v = v >> 24 | (v >> 8 & 0xFF00) | (v << 8 & 0xFF0000) | v << 24;  // cold
```

- Der Tausch muss **im** Block stehen. Vorher berechnet bleibt es ein `?:`.
- Der Tausch muss **ausgeschrieben** sein, sobald es auf den Zähler ankommt: Ein Block, der nur aus
  `__builtin_bswap32` besteht, bekommt vom Profil keinen, und clang macht schon früh ein `select` daraus.
- Bekommt eine Funktion so ihre erste Marke, hat sie ein Profil. Schleifen brauchen dann `// count 100000` in jeder
  Zeile ihres Rumpfs, sonst ordnet clang sie als selten an.
- Suche in `std::map` (`find`, `lower_bound`): Die Adresse des rechten Kindes steht vor dem Vergleich als Ganzzahl
  (`u64 right = (u64)n + 8;`), danach zwei `?:`, erst das Ergebnis, dann der nächste Knoten
  (src/util/RBTreeFindInt.cpp).

## M nach O mit Vorlagen (25.12.2026)

`matchsrc.py` nennt zu jeder M-Funktion eine O-Funktion mit gleichem Code bis auf Adressen und Immediates. Deren
Quellform zu übernehmen brachte fast 200 Funktionen. Was dabei auffiel:

- **Kein `ccmp`, beide Felder früh geladen:** Nur ein Zeiger, der sicher gültig ist, darf vorab gelesen werden. Als
  Methode (`this`) oder mit Referenz lädt clang beide Felder und verodert sie (`0x710128F614`), mit einem freien
  Zeigerparameter springt es.
- **Ungenutztes Argument bleibt stehen:** Ist der gerufene Code in derselben Datei `noinline`, lässt clang das `mov` für
  ein Argument weg, das dort niemand liest. `asm("" : : "r"(&arg))` im gerufenen Code hält es (`0x71009623D8`).
- **16 Bytes in eine Schleife kopieren:** Ein Struct aus `u8[16]` wird zu `memcpy` und zieht `add x, this, #8` vor die
  Schleife; zwei `u64`-Felder einzeln kopiert ergeben `stp x8, x9, [this, #8]` (`0x7100816594`).
- **Größe in 64 Bit:** `AllocGameMemory(u32 size, …)` schneidet ab. Steht im Original `lsl x0`, hilft eine zweite
  Deklaration desselben Symbols mit `u64` (`0x710096EEBC`).
- **Zeilen im Profil:** Marker zählen ab der Zeile nach dem Adresskommentar. Ist der Kommentar mehrzeilig, sind alle
  Marker um diese Zeilen verschoben; beim Übernehmen einer solchen Vorlage mitverschieben (`0x71008C60A0`).
- **Reihenfolge zweier unabhängiger Befehle:** `asm("" : "+r"(b) : "r"(a))` erzwingt, dass `a` vor allem aus `b`
  berechnet wird, ohne `a` für clang undurchsichtig zu machen (`0x7100E8CDBC`).

## Ein Durchlauf von `-O3`, den das Original nicht hat (25.12.2026)

Viele Funktionen wichen nur in einem Befehl ab: `ldr x8, [x20, #8]` im Original, `ldr x8, [x0, #8]` bei uns, kurz nach
`mov x20, x0`. Mit `-O3` lässt LLVM 17 ganz am Ende noch einmal `machine-cp` laufen. Der Durchlauf sieht, dass x20 eine
Kopie von x0 ist, und setzt x0 ein. Im Original ist er nicht gelaufen, deshalb steht jetzt
`-mllvm -aarch64-enable-copy-propagation=0` in `config/compile_flags.txt`.

Am ganzen Projekt gemessen passen damit 27 Funktionen neu, zwei kleine erzeugte passten nur mit dem Durchlauf. Mehr
passende Funktionen verändert er nicht.

Zwei Nachbarn wurden mitgemessen und bleiben, wie sie sind:

- `-O2`: senkt auch die Grenze für das Verdoppeln kleiner Blöcke (`-tail-dup-placement-aggressive-threshold=2`), damit
  brechen passende Funktionen (`src/util/ListEraseB4EA34.cpp`).
- `-aarch64-select-opt=0`: Dieser Durchlauf erzeugt das gespiegelte `csel` („Gespiegeltes `csel`“ oben). Ohne ihn brechen
  `CInputStream::ReadShort` und `ReadLong`. Er lief im Original also. Nur drei Dateien passen mit der Option besser.

Der frühere Optionslauf hatte die erste Option schon dabei, aber in seiner Stichprobe lag keine solche Funktion. Wer
Optionen misst, nimmt besser gezielt die Dateien mit fast passenden Funktionen.

## Kleine Umformungen automatisch suchen (`tools/rewrite.py`, 25.12.2026)

Das Werkzeug ändert je Schritt eine Stelle einer Funktion und behält, was näher an das Original führt. Geschrieben wird
nur, was danach bytegleich ist. Was am häufigsten half:

- **`Opaque(x)` an genau einer Verwendung:** Der Wert wird dort berechnet, wo er im Quelltext steht. Das ordnet
  `add x0, …`/`add x1, …` vor einem Aufruf, Zeiger und Zähler einer Schleife und `neg`/`lsl`.
- **`// count 100000` in allen Zeilen einer Schleife**, sobald eine andere Zeile `// cold` ist: Ohne die Zähler hält clang
  die Schleife für selten.
- **Arena-Rechnung:** `used = (data + bytes) + (used - cur)` ergibt `add x9, x9, x0` wie im Original,
  `(data + (used - cur)) + bytes` vertauscht die Operanden (`src/util/ArenaPodReserve.cpp`).
- **Tabelle mit Adressen von Konstanten:** Sind die Konstanten in der Datei definiert statt `extern`, legt clang eine
  Tabelle mit Abständen an (`ldrsw x8, [x9, x8, lsl #2]`, `src/ui/SystemStateWatcherStates.cpp`).
- **Konstanten im Speicher bleiben Ladebefehle:** `At<f32>(G_71013B…, 0)` durch die Zahl zu ersetzen, macht es fast immer
  schlechter. clang baut die Zahl dann mit `mov`/`movk`/`fmov`.

## Schleifen, deren Test doppelt dasteht (`tools/blockfit.py`, 25.12.2026)

Tausende Funktionen enden im Original so:

```
    cbnz x19, body      ; Test vor der Schleife
out: ... ret
body: ...
    cbz  x19, out       ; derselbe Test am Ende
    b    body
```

Wer beide Tests einzeln hinschreibt (`if (x19) do { … } while (x19)`, so übersetzt `lift.py`), bekommt am Ende immer
`cbnz x19, body; b out`, egal mit welchen Zählern. Im Original stand dort eine gewöhnliche `while`-Schleife: clang
verdoppelt deren Test beim Drehen, und beide Kopien erben dasselbe Gewicht. Läuft die Schleife im Training selten, ist
„verlassen“ auch am Ende der wahrscheinlichere Weg, und genau dann entsteht `cbz out; b body`.

- **Zeigerschleife:** `while (x19) { …; x19 = x19->next; }`, der Rumpf bekommt `// cold` oder `// count 100`.
- **Zählschleife:** `cmp w21, #1; b.ge` davor und `subs w21, w21, #1; b.eq` am Ende ist
  `for (s32 i = 0; i < n; i++)`. Rückwärts zählt erst clang.
- **`return x0 & 1` als `u32`** setzt das `and` vor den Epilog, mit `bool` als Rückgabetyp steht es wie im Original dahinter.

`blockfit.py` baut diese Formen selbst und sucht dazu die Zähler der Blöcke. Es übersetzt nur die eine Funktion statt der
ganzen Datei und kann dadurch auch in `src/lifted` hunderte Varianten je Funktion prüfen.

## `switch`, Handle-Index, frühes `return`, Zähler (25.12.2026)

- **Weit auseinanderliegende Konstanten** (Nachrichten-Ids, FourCCs), die als Baum aus `cmp`/`b.hi`/`b.eq` verglichen
  werden, waren ein `switch`. Als geschachtelte `if (id > C)` faltet clang `> C` mit `== C + 1`, der Baum sieht dann
  anders aus. Kommt ein Fall fast immer, prüft clang ihn zuerst: die übrigen Fälle bekommen `// cold` oder `// count 100`.
  `tools/switchfit.py` baut aus solchen Bäumen den `switch`, `lift.py` mit `vary` 32.
- **Handle-Index:** `and x8, x8, #0x1ffff; lsl x8, x8, #4` ist ein Feldzugriff auf 16 Byte große Einträge mit einem
  `u32`-Index: `table[(u32)h & 0x1FFFF]`. Ausgeschrieben als `(h & 0x1FFFF) << 4` macht clang daraus ein `ubfiz`.
- **Frühes `return` vor dem Stackframe** (`cmp; b.hs ret`, das `ret` steht hinter dem Rumpf): der Eintritt bekommt
  `// hot 100000`, der Rumpf danach `// count 50000`, seltene Teile `// cold`. Ohne diese Zähler zieht clang den ersten Test
  mit dem folgenden zusammen (`ccmp`) oder setzt `ret` gleich dahinter. Beispiele: `include/util/PodElemReserve.h`,
  `src/shapes/AttachListener.h`.
- **`subs w22, w22, #1` statt `subs x22, x22, #1`:** der Zähler war `u32`. `u64` mit `(u32)` bei jeder Benutzung
  bleibt ein 64-Bit-Register.
- **`add x0, x8, #4` statt `orr x0, x8, #4`** für ein Feld eines Stack-Objekts: das Objekt ist nur auf 4 ausgerichtet
  (`u32` und `f32`). Mit `alignas(8)` weiß clang, dass das Bit frei ist. `lift.py`: `vary` 64.
- **Adresse des Feldes vor den Werten** (`add x0, x0, #0x88; str x1, [sp, #0x10]; mov w8, #2`): sie
  steht im Original in einer eigenen Variable davor: `void* queue = owner->mQueue; Op op = {listener, 2}; Push(queue, &op);`.
- **Offen: `cmp w9, #0; b.le`**, wo wir `cmp w9, #1; b.lt` bekommen (rund 100 Funktionen). Es entsteht aus Schleifen mit
  `s32`-Zähler, deren Startwert geladen wird: `for (s32 i = a->mCount; i < 1; i++)`.

## Seltene Blöcke hinter dem `ret` (`tools/rarefit.py`, 26.12.2026)

`Reserve(v, n)` kehrt sofort zurück, wenn der Platz reicht, und hat die Schleifen, die alte Elemente umziehen, hinter dem
`ret`. Sie waren im Training selten. Rund 5000 offene Funktionen in `src/lifted` haben so ein `ret` in der Mitte.

- **Zähler:** Eintritt `// hot 100000`, Hauptweg `// count 50000`, alles hinter dem `ret` `// cold` oder `// count 5`.
  Steht das `ret` gleich hinter dem ersten Test (`b.lo; ret`), sind es `// hot 1000` und `// count 300`.
- **Schleifenende als Zeiger:** `mov w9, #0x18; smaddl x8, w8, w9, x0` mit `cmp x0, x8` am Ende entsteht nur aus echten
  Zeigern (`T *end = p + n; p != end`). Mit Adressen als `u64` zählt clang die Bytes rückwärts (`subs x8, x8, #0x18`).
  `rarefit.py` schreibt beides und setzt die Zähler. Was dann noch 1 bis 8 Abweichungen hat, schließt oft `rewrite.py`.
- **`#pragma nounroll`** an Schleifen, deren Zähler so hoch ist wie der Block davor: sonst schält clang einen Durchlauf ab.
- **Ein Block nur aus `data = nullptr;` hat keinen Befehl**, sein Zähler wirkt nicht. Stattdessen bekommen die Zeilen der
  Anforderung etwas weniger (49200 statt 50000), der Rest fällt auf den leeren Block.
- **Eingebettete Freigabe:** `if (old != nullptr) Release(old);  // count 100` schiebt das `HeapFree` zu den seltenen Blöcken.
- **`cmp w8, #1; csinc w8, w8, wzr, hi`** ist `__builtin_elementwise_max((u32)n, 1u)`.
- **Vorlagen mit `// inline <Name>`:** auch schließende `}` und unmarkierte Zeilen zählen. Sie brauchen den Zähler ihres
  Blocks, sonst gelten sie als häufig. Marker in Funktionen, die in einer `.cpp` in der Klasse stehen, wirken nicht.

## Aufrufe, Suchschleifen und Elementzeiger in übersetztem Code (`tools/liftfix.py`, 26.12.2026)

- **Überzählige Argumente:** `lift.py` reicht weiter, was in `x1` bis `x7` steht. Ein `mov x1, x19` vor einem Aufruf, das
  nur bei uns vorkommt, stammt daher. Weglassen ist nur erlaubt, wenn die gerufene Funktion das Register nie liest
  (`intarg.py`) oder (virtuelle Aufrufe) ein früherer Aufruf es zerstört hat. Ist es noch der eigene Parameter, zählt nur
  Byte-Gleichheit als Beleg. Nach jedem Lauf darf `lostargs.py --few` keine neuen Aufrufe nennen: byte-gleicher Code kann im
  x86-Build trotzdem Müll übergeben.
- **`operator new` über die Adresse** mit acht Argumenten: als echtes `operator new(size, name, nullptr)` geschrieben und
  danach überall die Kopie (`x21 = x0;`) benutzt, stimmt die `make_shared`-Familie.
- **Binäre Suche** (`eor x, x, x, lsr #1`): `if (kleiner) { it = mid; len = len + ~half; } else { len = half; }` mit eigenen
  Schleifenvariablen, nicht zwei `?:`.
- **Elementzeiger:** `for (it = p, end = p + n; it != end; ++it)` mit `T (*it)` bzw. `u8 (*it)[Size]` gibt `lsl`/`subs`
  und zählt die Bytes herunter. Zähler aus Ganzzahlen, auch mit Vorzeichen, geben hier `neg`/`adds`.

## Blöcke hinter dem `ret` nach Häufigkeit, die Suche im ParamSet (26.12.2026)

- **Blöcke hinter dem `ret` stehen nach fallender Häufigkeit.** Der erste dort lief am öftesten, der letzte am
  seltensten. Die Sprungmarken im angehobenen Code (`L_108`, `L_11C`) sind die Abstände im Original, die Reihenfolge
  lässt sich also ablesen: bei drei Blöcken `// count 3`, `// count 2`, `// count 1`. Alles davor bleibt ohne
  Markierung, auch die Funktion selbst (`liftfix.py --only behind`). Ein gleich aussehender Block, den das Original
  an Ort und Stelle lässt (`b.gt` darüber hinweg), bekommt keine Markierung.
- **Die Suche nach einem Namen im ParamSet** (`ldrsw n; cbz; lsl; ...; subs; b.ne`) steckt in über tausend offenen
  Funktionen. Sie trifft als Schleife über `const u32*`, mit gezählter Schleife, einem leeren Block für die leere
  Menge und dem Standardwert als seltenem Block:

  ```cpp
  if (n != 0) {
      for (; it != end; ++it)  // count 10000
          if (*it == key)  // count 10000
              break;
  } else {
      asm("");  // cold
  }
  const u32* r;
  if (it == end)
      r = &kParamDefault;  // count 1 (Rang hinter dem ret)
  else
      r = &values[it - keys];
  ```

  `GetCounted` in `src/unk/ParamSet.h` ist dasselbe mit `?:` statt `if`; dort steht der Standardwert vor dem `ret`.
  In angehobenem Code setzt `liftfix.py --only lookup` diese Form ein (Modul `tools/liftcfg.py`). Zählerformen wie
  `e = n * 4; e -= 4; if (e != 0)` kommen in keiner passenden Funktion vor.
- **`ret` statt `b` auf das gemeinsame `ret`**: Unser `ret` wird in den Block hinter dem Ende kopiert. `return Opaque(x0);`
  verhindert das, wo der Wert in diesem Block neu entsteht (`mov x0, xzr; b zurück`).
- **Puffer auf dem Stapel mit Ausrichtung 4** (`add x3, sp, #4` statt `mov x3, sp`; auch `add x0, x8, #4` statt `orr`):
  Ein einziger 8-Byte-Zugriff hebt die Ausrichtung des Puffers auf 8 an, auch über einen Typ mit `aligned(4)`. Die
  Quelle schrieb zwei `u32`, die der Compiler wieder zu einem `stur x8` zusammenfasst (`liftfix.py --only stack`). Ein Puffer von 8 Byte wird nur zu 4, wenn
  der Code nichts dahinter anfasst und seine Adresse nicht weitergibt; sonst zeigt `equiv.py` Abweichungen.
- **Eine Anweisung ein paar Zeilen höher oder tiefer** entscheidet oft über die letzten zwei bis zwölf Befehle, ebenso
  `Opaque()` um eine Kopie, die ihr Register behalten soll (`liftfix.py --only order`; zählt nur als Treffer).

## Reihenfolge der Speicherbefehle, HeapFree und seltene Blöcke in Schleifen (26.12.2026)

- **`str w19, [x20, #20]; str x8, [x20, #24]` heißt oft: die Quelle schrieb den zweiten Wert zuerst.** Der Scheduler
  dreht benachbarte Speicherbefehle. Welcher Wert länger lebt, entscheidet aber schon vorher über `x19`/`x20`. In den
  Reserve-Funktionen stand `mData = data; mCapacity = count;`; in der Reihenfolge des Maschinencodes geschrieben sind
  beide Register in der ganzen Funktion vertauscht (`liftfix.py --only stores`).
- **HeapFree eingebaut** (`include/util/Heap.h`): Die Suche nach dem Besitzer eines Blocks muss ein einziger Ausdruck
  sein, `regions->table[(p - regions->base) >> 20]`. Als Folge `x8 = p - x8; x8 >>= 17; x8 &= ...` geschrieben, wählt
  clang andere Register. Steckte in 471 offenen Funktionen (`liftfix.py --only heap`).
- **Seltener Block in einer Schleife** (`b.eq hinaus; Schritt; b.ne oben; ...; hinaus: Aufruf; b Schritt`): der eigene
  Weg der Schleife `// count 10000`, der Block daneben ohne Markierung oder `// count 1`, dazu `// hot` am Kopf und meist
  `[[gnu::cold]]` (`liftfix.py --only aside`).
- **Kopf `// hot 100000`, die Blöcke hinter dem `ret` mit `// count 1, 2, ...` und davor nichts:** Die Blöcke vor dem
  `ret` bekommen ihre Häufigkeit dann aus den Schätzungen von clang, nicht aus einem festen Zähler. Das ergibt eine
  andere Reihenfolge als `// count 50000` auf jeder Zeile und als `// cold` (jetzt auch in `--only behind`).
- **`(a | b) ? 1 : 0`** in einem Ausdruck statt über eine Zwischenvariable (`--only joined`).
- **`mov w21, w0; ...; sxtw x2, w21`**: Die Quelle hielt ein `s32` und erweiterte es erst am Aufruf. Bei uns zieht clang
  das `sxtw` nach vorn; `(s64)(s32)Opaque((u32)x21)` an der Verwendung verhindert es (`--only late`).
- **Ein geladener Wert geht sofort in den Puffer** auf dem Stapel, auch wenn der Maschinencode den Speicherbefehl später
  zeigt; der Puffer hat oft die Ausrichtung 4 (`--only eager`).
- **Schleifen, die `{u32, u32}` kopieren**: Zieladresse erst nach dem Laden, die Schleife ohne Zähler, der leere Fall
  `// cold` mit `Opaque((u32)0)` (`--only pairs`).
- **Überzählige Argumente vor einem `f32`** und bei Aufrufen, die `u8*` liefern, findet `--only args` jetzt auch.
- **Funktionen ohne Rückgabewert**: `return x0;` hält einen Rest in `x0` am Leben und verschiebt Register und Blöcke.
  `--only nothing` stellt auf `void` um, aber nur, wenn die Funktion damit trifft: sonst fehlt der Beleg.
- **`b.ge hinaus; b oben` am Ende einer Zählschleife** hinter dem `ret`: eine Schleife mit einem einzigen Test, auch wenn
  der Test im Maschinencode zweimal steht (siehe „Schleifen, deren Test doppelt dasteht“). `liftfix.py --only whole` baut
  sie auch für `s64`-Zähler mit nachgeladener Grenze, mitlaufende Zeiger (`i * 16`) und Bytezähler
  (`lsl x23, x8, #2; ...; subs x23, x23, #4` ist `it != end`).
- **`subs` vor dem `add` des Zeigers:** Der Zeiger der Schleife zeigt auf den Anfang des Elements, der Abstand des Felds
  (`+ 56`) steht erst an der Verwendung (`--only field`).
- **`orr x8, x8, x9` statt `orr x8, x9, x8`:** `Opaque(x9) | Opaque(x8)`, beide Operanden und vertauscht. Ein
  `mov w0, #1`, das vor den Vergleichen steht, braucht `Opaque((u32)1)` (`--only twins`).

## Vorlagen in `src/shapes`: eine Änderung, viele Funktionen (26.12.2026)

Sieben Vorlagen mit `keep: mismatch` treffen jetzt (91 Funktionen). Was gefehlt hat:

- **Zwei seltene Schleifen, von denen eine nie lief:** `TwoListsRemoveDtor.h` und `ListClearOwners.h`. `// cold` und
  `// warm 1` sind nicht austauschbar: Eine Schleife mit Zähler 0 beeinflusst die Register der anderen nicht mehr.
- **Reihenfolge der Schleifenkante** (`b.eq hinaus; b oben`): `for (; p != e; p++)` und ein Zähler, der kleiner ist als der
  des Blocks davor (`// count 5` von `// count 10`), also weniger als ein Durchlauf je Aufruf (`ReserveSharedAlloc.h`).
- **Reihenfolge der Zuweisungen:** `MakeSharedTwoRefs.h` brauchte nur Zähler, Kontroll-vtable, Objekt-vtable.
- **Kopierter Test hinter `rev`** (`rev w1, w1; cbnz w1`): Was LLVM hier selbst verdoppelt hatte, steht in
  `ReadSharedPtrList.h` ausdrücklich zweimal, der gedrehte Wert in `Opaque`. Der Puffer für `Read` hat einen eigenen
  Gültigkeitsbereich, damit er sich den Platz auf dem Stapel mit dem Ergebnis teilt.

Zum Ausprobieren den Rumpf der Vorlage in die erste Funktion schreiben und die Zähler der Blöcke dort durchprobieren.

## GOT-Einträge, Nullblöcke und der Block im `if` (26.12.2026)

- **Ein GOT-Eintrag ist eine Konstante:** `*(u64*)G_7101822E08` ist die Adresse eines Objekts, dessen Sichtbarkeit nicht
  `hidden` ist. Als `(u64)Got_7101822E08` geschrieben (`extern ENGINE_API u8 Got_7101822E08[];`) rechnet clang ihr `+ 8` in
  jeder Runde der `ldaxr`-Schleife neu aus (`add x9, x8, #8`), genau wie das Original. `lift.py` schreibt die Form selbst.
- **Reihenfolge der Operanden** in `orr/and/add w8, w8, w9`: ein Wert ist aus einem breiteren Bitfeld gelesen.
  `(u32)(*(u16*)p & 0xFF)` wird wieder ein `ldrb`, dreht aber die Reihenfolge (`liftfix.py --only bits`).
- **Gespiegeltes `csel`** in übersetztem Code: zwei `return`, das seltene mit `// cold`. Dafür muss die Funktion `u32`
  zurückgeben, nicht `u64` (`--only rare`).
- **`cmp w9, #0; b.le`, wo wir `cmp w9, #1; b.lt` haben:** Der Zielblock steht hinter der Funktion und wird mit `goto`
  erreicht. Steht er im `if` selbst (`if (n < 1) { … }`), stimmt der Vergleich, oft auch der Rest (`--only inline`).
- **`mov x0, xzr; b zurück` als eigener Block:** Ein Block, der nur Konstanten setzt, besteht im IR bloß aus einem `phi`.
  Er bekommt kein Gewicht aus dem Profil und wird in den Vorgänger gezogen. `Opaque((u64)0)` hält ihn getrennt; danach
  legen `// cold` und `// count` die Reihenfolge fest (`--only zero`). Das ist ein Hilfsmittel für übersetzten Code: in
  von Hand geschriebenem Code genügt meist `x = nullptr;  // cold`.
- **Leerer Block, zu dem `cbz x0` springt** (`b zurück` und sonst nichts): Dort stand `x0 = 0`; das `mov` fällt weg, weil
  `x0` schon null ist. Auch hier hilft `Opaque((u64)0)`.
- **Reihenfolge der Operanden ohne Bitfeld:** LLVM stellt Umwandlungen (`zext` von `cset`) nach hinten. `Opaque()` um den
  ersten Operanden gibt ihm denselben Rang wie jedem anderen Wert (`--only first`).
- **`(n - i) * Größe` gegen `n * Größe - i * Größe`** in Schleifen über den Rest eines Felds: `it = p + i, end = p + n`
  gibt die zweite Form. Dass der doppelt benutzte Shift in `sub`/`add` gefaltet wird, passiert nur mit `-Os`, also mit
  `[[gnu::cold]]` (`--only loops`).
- **Sprung statt Aufruf am Ende**, obwohl die Adresse einer lokalen Variablen weitergegeben wurde: `TAIL_NEXT()`
  (`include/prefix.h`) vor dem letzten Aufruf (`--only tail`).
- **`fmov s2, #1.0` vor dem `fcmp`:** Die Auswahl `c ? a : 1.0f` steht im Quelltext direkt hinter dem Vergleich, die
  Speicherzugriffe danach (`--only select`).
- **Argumente zu viel:** Bei fertigen Funktionen (O) und Importen sagt der Name, wie viele Argumente sie nehmen.
  `liftfix.py` nutzt das jetzt neben `intarg.py`.

## Zeiger als Zeiger (27.12.2026)

`lift.py` rechnet in `u64`. Für clang ist `x8 + 16` dann eine Zahl und der Speicherbefehl daneben eine andere Adresse. Mit
`(u64)((u8*)x8 + 16)`, geladen und gespeichert als `u8*`, ist beides dieselbe. `liftfix.py --only turned,typed`
(`tools/lifttype.py`) stellt um; von 113 Funktionen, in denen ein Speicherbefehl mit Vor-Inkrement fehlte, passten danach 61.

- **`mov x10, x8; ...; str x11, [x10, #0x10]!`** ist eine Adresse, die einmal gebildet wird: `x10 = x8 + 16; ...; *x10 = v`.
  Als Kopie mit späterer Erhöhung geschrieben (`x10 = x8; *(x10 + 16) = v; x10 = x10 + 16`), wandert die Addition in den
  seltenen Block, der sie braucht, und die Register davor sind vertauscht.
- **Ladebefehle gehören vor ihre erste Verwendung.** Die Hälften eines `ldp` stehen im Maschinencode, wo der Scheduler sie
  hingestellt hat, nicht wo die Quelle las.
- **Eine Konstante, die nur gespeichert wird, gehört in den Speicherbefehl.** Eine eigene Variable dafür bekommt durch `-g`
  einen Platz in der Reihenfolge.
- **`str w10, [x8, #8]; str x9, [x8]`** (Zähler vor der Vtable) ist so gemeint: die Basisklasse setzt den Zähler auf 1, erst
  danach kommt die Vtable.

**Schleifen mit `b.eq raus; b oben`** haben einen einzigen Test am Anfang, auch wenn davor `if (n)` zu stehen scheint
(`liftfix.py --only once`). Diese Sprungrichtung verlangt, dass Verlassen wahrscheinlicher ist als Weitermachen: Der Test hat
die Häufigkeit 20, der Rumpf 10, ein seltener Block darin 1, Hinweg und Ausgang je 5.

Zählt so eine Schleife herunter und testet den Stand vor dem Zählen (`t = n; n = n - 1; if (t == 1)`), heißt der Test am Anfang
`(n + 1) == 1`, nicht `n == 1`. Zwölf Funktionen liefen sonst endlos; gemerkt hat es erst `equiv.py`, denn der Code sah näher
am Original aus. Auch sonst ist die Form mit einem Test nur dann dasselbe, wenn der Test vor der Schleife dieselbe Zahl prüft:
`liftfix.py --closer` nur mit anschließendem `equiv.py`.

**Erst vergleichen, dann verknüpfen (27.12.2026).** `orr w8, w8, w9; cmp w8, #0` mit den Operanden in Lesereihenfolge ist
`(a != 0) | (b != 0)`, `a || b` oder zwei Abfragen nacheinander. Aus `(a | b) != 0` macht clang `orr w8, w9, w8`. Eine ganze
Kette davon ist eine Schleife `r &= a[i] == 0` (0x7100198BC0). `liftfix.py --only truths,apart`.

**Restbytes, die auf 0 laufen:** `n = n - 8` wird zu `neg; ...; adds`. Mit `n = Opaque(n) - 8` bleibt es bei `lsl; ...; subs`,
und der Befehl steht, wo er geschrieben ist (`liftfix.py --only down`).

## Einzelne Befehle (27.12.2026)

Was in fast passenden Funktionen übrig bleibt, hat meist eine von wenigen Ursachen. `liftfix.py --only
inside,outside,formed,known,null,gives,more,around,lanes,swapped` (`tools/liftmore.py`) probiert sie durch.

- **Der Platz eines Blocks entscheidet über die Form des Vergleichs.** `cmp w8, #0; b.le` und `cmp w8, #1; b.lt` prüfen
  dasselbe. Die zweite Form entsteht, wenn clang die Bedingung umdreht, und das hängt davon ab, ob der Block im `if` steht oder
  über `goto` hinter der Funktion erreicht wird. Die Bedingung selbst umzuschreiben (`if (n > 0) {} else goto L;`) ändert nichts.
- **`add x0, x19, #8; ldr x8, [x0]`** statt `mov x0, x19; ldr x8, [x0, #8]!`: Die Adresse ist ein fertiger Wert
  (`x0 = Opaque(x19 + 8)`), nicht eine Kopie, die später erhöht wird.
- **`ldrsw x22, [x1]` statt `ldr w22, [x1]`**: Steht danach `if (n >= 1)`, weiß clang, dass die Zahl positiv ist, und macht aus
  der Vorzeichen- eine Nullerweiterung. Wird der Wert vor dem Vergleich einmal gelesen, bleibt `ldrsw`:
  `asm("" : : "r"(n));`. Mit `"+r"(n)` geht das Wissen verloren, und die Reihenfolge am Schleifenende ändert sich.
- **`mov x0, x19` am Ende einer `void`-Funktion**: Sie gibt ihr Objekt zurück (`operator=`), auch wenn kein Aufrufer es liest.
- **`mov w0, wzr` statt `mov x0, xzr`**: Der Rückgabetyp ist `u32` oder `bool`, kein Zeiger.
- **Ein `mov w2, wzr` vor einem Aufruf**, das bei uns fehlt, ist ein weiteres Argument 0.
- **`csel w9, w9, w10, ne`** beim Lesen aus einem Datenstrom (`native ? raw : __builtin_bswap32(raw)`): In den fertigen
  und gleichwertigen Funktionen haben 322 von 330 solchen Stellen `ne`. Bei uns kommt `eq` heraus, wenn das Tauschen in einem eigenen
  `if` steht; der getauschte Wert gehört hinter `Opaque()` in ein `?:`.
- **Operanden von `fmul`, `fadd`, `add`, `cmp x, x`** folgen der Reihenfolge, in der die Werte entstehen. Hilft Vertauschen
  nicht, hilft eine Barriere auf einen der beiden.
- **Adressen, die vor einem Aufruf gebildet werden** (`mov x20, x0; ...; add x0, x0, #24; ...; add x22, x20, #0x24; bl memset`):
  Jede Adresse ist eine eigene Variable, dahinter steht eine Barriere, die sie nur liest: `asm volatile("" : : "r"(p));`. Ohne
  sie rechnet clang mit `x0` weiter oder bildet die zweite Adresse erst nach dem Aufruf (`src/shapes/NewSharedZeroed.h`).
- **`cmp w8, w1; b.le` statt `b.ls`** nach `i < 0 || i >= n` mit `u16 n`: `n` ist eine `s32`-Variable, deren Wert clang nicht
  mehr als positiv kennt (`s32 n = table->count; asm("" : "+r"(n));`).
- **Drei `ldr s` vor den `fcsel`** bei `item ? world : local`: die drei Felder zuerst in Variablen lesen und mit
  `asm("" : : "w"(x), "w"(y), "w"(z));` halten.

## Gezielt suchen (27.12.2026)

Die Regeln oben laufen über die ganze Funktion. `liftfix.py --only aim` (`tools/liftaim.py`) fragt clang, welche Quellzeilen
hinter den abweichenden Befehlen stehen (`-S`, Angaben `.loc`), und ändert nur dort etwas: die Zeilen selbst, ihre Nachbarn und
die Stellen, an denen ihre Operanden gesetzt werden. Bringt nichts einen Treffer, geht die Suche von Fassungen mit gleich
vielen, aber anderen Unterschieden aus weiter: Manche Funktionen brauchen zwei Änderungen, von denen jede allein nichts bringt.

Der Lauf vom 27.12.2026 über 2.127 Funktionen in `src/lifted`, höchstens 24 Sekunden je Funktion, 282 Treffer:

| Unterschiede vorher | Funktionen | Treffer |
|---|---|---|
| 1–3 | 568 | 98 (17 %) |
| 4–5 | 564 | 89 (16 %) |
| 6–8 | 676 | 76 (11 %) |
| 9–14 | 305 | 16 (5 %), nur ein Teil der Liste gelaufen |
| über 14 | 14 | 3 |

In handgeschriebenem Code (`src/unk`, `util`, `math`, `res`, `render`) waren es 5 von 276.

- **Am häufigsten hilft eine Barriere, die einen Wert nur liest**, direkt hinter der Zeile, die ihn setzt:
  `asm volatile("" : : "r"(x));`. Sie hält Reihenfolge und Register fest. Ohne `volatile` wirkt sie seltener.
- **`asm volatile("" : "+r"(x));`** nimmt clang zusätzlich das Wissen über den Wert. Nötig ist das, wo er zwei Schritte zu einem
  Befehl zusammenzieht (`add x8, x8, w1, sxtw #1` statt `sxtw x8, w1; add x8, x8, x8, lsl #1`).
- Eine Barriere belegt, dass der Code gleich ist, nicht wie die Quelle aussah. Wer eine solche Funktion lesbar macht, sollte zuerst
  die natürliche Form ohne Barriere versuchen.
- Für das Probieren reichen der erste Eintrag des Profils und die Deklarationen, die die Funktion benutzt: gleicher Code in 60
  von 60 Stichproben, aber ein Drittel schneller. Ohne Profil war er in 29 von 60 anders, mit vorübersetztem `prefix.h` in 25.

## Wo ein Block in der Quelle steht (27.12.2026)

Die Anordnung am Ende folgt den Zählern. Vorher entscheidet clang aber schon einiges nach der Reihenfolge der Blöcke in der
Quelle (`tools/liftplace.py`: `placed`, `level`, `climb`):

- **`cmp w8, #2; b.hs` oder `cmp w8, #1; b.hi`**, ebenso `cmp w8, #0; b.le` oder `cmp w8, #1; b.lt`: Folgt das Ziel einer
  Bedingung direkt, dreht clang sie um und vereinfacht dabei die Zahl. Das passiert vor der Anordnung. Steht der Block in
  der Quelle an anderer Stelle, bleibt die Bedingung, wie sie ist.
- **`b` zu einem `ret` statt eines eigenen `ret`**: clang verdoppelt ein `ret` nicht in den Block, der direkt davor steht.
  Der seltene Block gehört in der Quelle also unmittelbar vor das `return`, auch wenn er am Ende hinter der Funktion landet.
- Oft reicht der Platz allein nicht, und die Zähler allein auch nicht. `climb` ändert beides in kleinen Schritten und behält,
  was nicht schlechter ist. Treffer: 15 % bei zwei Unterschieden, etwa 4 % bei 3 bis 10, darüber fast keine.

## Konstanten und Vektoren als Parameter (27.12.2026)

`lift.py` zeigt Werte so, wie die Maschine sie sieht. Näher an der Quelle (`tools/liftconst.py`):

- **`literal`**: `*(f32*)(G_71013BEF24)` ist eine Zahl, die clang in den Konstantenbereich gelegt hat. Als Zahl geschrieben steht sie
  in einem Produkt rechts (`fmul s3, s0, s1`), als geladener Wert nicht unbedingt.
- **`vectors`**: Drei `f32` nebeneinander sind oft ein Vektor als Wert (`F3`). Seine Teile ordnet clang in `fmul` und `fadd`
  anders ein als einzelne Parameter.
- **`thin`**: 32 Bit breite Parameter und Argumente: `mov w4, w5` statt `and x4, x5, #0xffffffff`.
- **`bare`**: Barrieren und `Opaque()` aus früheren Schritten wieder weg. Was damals näher brachte, steht nach anderen Änderungen
  im Weg. Diese Regel gehört an den Anfang jeder Runde, sie kostet rund eine Sekunde je Funktion.

Der PC-Bau ersetzt in einigen Funktionen die geladene Konstante 1/60 (`port/tools/frame_step.py`). Seit `literal` erkennt er sie
auch als Zahl. Wer weitere Konstanten umschreibt, lässt danach `ci_check.py code` laufen.

Ergebnis des Laufs: 247 Funktionen in `src/lifted` von M auf O. 28 weitere, die nur näher kamen, verhielten sich nicht
nachweislich gleich und stehen wieder in ihrer alten Form, ebenso 10, denen dabei ein Argument verloren ging.

## Auswahl oder seltener Zweig (28.12.2026)

Regeln aus `tools/liftforms.py` (`liftfix.py --only <Name>`), nach dem, was im Original auffällt:

- **`csel …, ne`, wo eine einfache Auswahl `eq` gibt** (`seldom`): In der Quelle stand ein Sprung in einen seltenen Block, der
  den Wert setzt. clang macht daraus erst spät ein `csel`, die Richtung des Vergleichs bleibt die des Sprungs. Der Wert der
  seltenen Seite (etwa die umgedrehten Bytes) wird im Block berechnet.
- **`b.eq` hinaus und danach `b` zurück am Schleifenende** (`counted`, `asked`): Eine Schleife mit nur einer Prüfung, vor jedem
  Durchlauf, und einer Häufigkeit von etwa 1: `for (s32 i = 0; i < n; ++i) {  // count 1`. Die Prüfung vor der Schleife ist
  ihre eigene erste. Steht sie zusätzlich davor, entsteht `b.ne` zurück und `b` hinaus (0x71009AE47C, 0x710065FA0C).
  clang dreht die Zählung um, deshalb zählt das Original auf 0 herunter.
- **`and w0, w0, #1` dort, wo die Wege zusammenlaufen** (`flags`): Die Funktion gibt `bool` zurück, ebenso der letzte Aufruf.
  Die Maske von Hand (`x & 1`) rutscht vor den Epilog (0x7100DE8EA4).
- **`cmp w8, w20` mit vertauschten Seiten** (`equals`): clang sortiert die Seiten danach, was sie sind (Umwandlung vor
  Rechnung). Geladene Bytes als Bytes vergleichen, `(u8)a == (u8)b` (0x710079A3F8), oder `Opaque()` auf die andere Seite
  (0x7100891068).
- **`mov w1, w1` statt `and x1, x1, #0xffffffff`** (`short`): Der Parameter ist `u32`, ebenso der Rückgabewert eines Aufrufs.
- **`add x8, x2, #8` vor dem `adrp` der nächsten Zeile** (`anchored`): Eine Barriere, die auch den Speicher dort nennt,
  `asm("" : "+r"(x8), "+m"(*(u32*)x8));`, hält die Adresse an ihrem Platz (0x7100527880).
- **`fadd`, danach `fcsel`** (`held`): clang macht aus `c ? a + b : a` ein `a + (c ? b : -0)`. Eine Barriere auf der Summe hält
  sie fest.
- **`add x8, x0, x8`** (`pointed`): Zeiger plus Abstand behält den Zeiger links, eine Summe zweier Zahlen sortiert clang.
- **`sxtw x9, w10` in einem Schritt** (`outer`): `Opaque()` um den ganzen Wert statt um einen Teil.
- **`mov w22, wzr` statt `mov x22, xzr`** (`narrow`): Die Variable hält nur 32 Bit und ist so deklariert.
- **Lokale Puffer an vertauschten Stellen im Stackrahmen** (`slots`): Ein Zugriff mit 8 Byte hebt die Ausrichtung auf 8, und nach
  der Ausrichtung sortiert clang. Zwei Zugriffe mit je 4 Byte lassen sie bei 4 (0x7100E26460).
- **`mov x1, …` vor einem Aufruf, das niemand liest** (`given`): Das Argument fehlt in unserem Aufruf.
- **`nop` vor einem Schleifenkopf:** Der Teil des Originals wurde mit `-falign-loops=16` gebaut. Der Schalter gilt je Datei
  (`// build-flags: -falign-loops=16`), übersetzte Funktionen dieser Art stehen in src/lifted/lift_m_14.cpp.
- *Offen:* die Reihenfolge gleichwertiger Operanden bei `orr`, `fmul` und `fadd`, die Reihenfolge von `mov` zwischen gleich
  dringenden Kopien, und die Wahl zwischen `[x19]` und `[x0]`, wenn beide denselben Zeiger halten.

## Werte ohne eigene Variable (28.12.2026)

Übersetzter Code (`src/lifted`) hält jedes Register des Originals als Variable. Mit `-g` hinterlässt jede Variable eine
Notiz im Zwischencode, und clang ordnet danach die Befehle am Anfang einer Funktion anders, als wenn der Wert dort steht,
wo er gebraucht wird. Zwei Umformungen in `tools/liftfix.py`:

- *`direct`* (`tools/liftdirect.py`): `s0 = *(f32*)(x21 + 144); ...; f(x0, s0)` wird zu `f(x0, *(f32*)(x21 + 144))`, für
  einen Wert, für alle eines Befehls oder für alle der Funktion.
- *`natural`* (`tools/liftweb.py`): Jeder Wert bekommt eine Variable für sich statt einer je Register, Kopien und Sperren
  (`Opaque`, `asm("")`) fallen weg, Adressen und Konstanten stehen an jeder Stelle, an der sie gebraucht werden.

Was beim Nachbauen von Hand geholfen hat:

- *`and w0, w8, w0` mit einem Block, der nur aus `b` besteht:* ein Ergebnis mit Merker. `bool r; if (p) r = ...; else
  asm("");  // cold`, danach `return p != nullptr && r;`, die Funktion mit `// hot`.
- *`fmul` + `fadd` statt `fmadd`, Register in ungewohnter Reihenfolge:* eine Vektorklasse mit Operatoren und
  Zwischenwerten, nicht ausgeschriebene Formeln.
- *`ldp` + `ccmp`:* beide Werte vor dem Vergleich laden, `(a == k) & (b == m)`.
- *Suchschleife, die nicht ausgerollt ist:* `[[gnu::cold]]` an der Funktion.
- *Einfügen in einen Rot-Schwarz-Baum:* `make(parent, color)` als Lambda, `continue` in beiden Richtungen, ein `return` am
  Ende; so stimmten mehrere Funktionen sofort, die übersetzt 18 bis 45 Unterschiede hatten.

## Profil von Null an raten (28.12.2026)

`refit.py`, `coldsearch.py` und `propfit.py` ändern Marker am vorhandenen Text. `tools/liftcount.py` (Umformung `profile`
in liftfix) wirft alle Marker weg, gibt jedem geraden Stück einen zufälligen Zählwert und behält Schritte, die nicht
schlechter sind. Zusammen mit natürlich geschriebenem Code traf das oft in wenigen Sekunden, denn die Stelle, an der alles
passt, ist mit kleinen Schritten von einem falschen Profil aus nicht zu erreichen.

### Eigenschaftsleser (`tools/propcount.py`)

An den Treffern ließ sich ablesen, wie diese Funktionen im Original aussehen. Die meisten sind *für Größe optimiert und
gleichmäßig gewichtet*, brauchen also fast keine Marker:

- `[[gnu::cold]]` an der Funktion. Alle `case` sind gleich häufig; dann vergleicht clang die Werte der Größe nach, in
  einem Baum, sobald es mehr als drei sind.
- Die Schleife zählt hinunter, und die Anzahl ist ein maskiertes ganzes Register:

  ```cpp
  u32 n = ReadShortWide(in);
  if (n != 0) {
  #pragma nounroll
      do {
          ...
      } while (--n != 0);
  }
  ```

  `ands w22, w0, #0xffff` / `b.eq` am Anfang verrät sie. Mit `u16 ReadShort()` rechnet clang dort `tst` und `and` getrennt.
- Die Reihenfolge der `case` im Quelltext ist die der Adressen, die vor der Schleife berechnet werden (`add x24, x21, #0x38`
  ...), meist die Reihenfolge der Felder.
- Vektoren und GUIDs werden je nach Funktion Zahl für Zahl (`CopyFrom`), Wort für Wort (`CopyByWord`) oder als Ganzes
  kopiert.
- `NOCAPTURE` an einer Funktion, die den Akkumulator bekommt: Das Ergebnis bleibt zusätzlich im Register.

Wo der Datenstrom direkt im Code gelesen wird, kommt eine zweite Regel dazu. Der langsame Weg (`CInputStream::Read`) ist
*viel* seltener als der Rest: Ein Wert, der darüber hinweg lebt, liegt dort auf dem Stapel (`str w8, [sp, #8]` vor dem Aufruf)
statt in einem geretteten Register. AArch64 tut das erst unter 5/16384 der Häufigkeit des Eintritts, mit dem üblichen
Zählwert 1000 also nie. `include/stream/ReadRare.h` hat die Lesefunktionen mit `// hot 1000000000` und Zählwerten von wenigen Tausend
(ein paar Millionstel) auf dem langsamen Weg. Die seltenen Blöcke stehen in der Reihenfolge ihrer Häufigkeit; deshalb hat jede Lesefunktion ihren eigenen
Wert. Ob die Bytes mit `csel` oder in einem eigenen Block (`rev` / `b` am Ende) gedreht werden, unterscheiden `...Select`
und die andere Form. Ein Block, in dem nur `__builtin_bswap32` steht, bekommt im Profil keinen Zählwert und wird immer zum
`csel`; ausgeschrieben (`(v >> 24) | ...`) bleibt er ein Zweig.

Schleifen, die Größen zusammenzählen, gibt es zusätzlich in einer Form, die hinaufzählt (`add w24, w24, #1` / `cmp w24, w22`):

```cpp
u16 n = ReadCountRare(in);
#pragma nounroll
for (u32 i = 0; i < n; i++) {
    ...
    acc.AddPart(MeasureX(in));
```

- `AddPart` (`include/game/PropertySize.h`) muss eine eigene Funktion sein, kein ausgeschriebener Code. LLVM setzt sie spät
  ein. Bis dahin ist die Adresse von `acc` vergeben, seine Felder werden später zu Registern als der Zähler, und der Zähler
  bekommt das vordere. Ausgeschrieben steht vor der Schleife ein überzähliges `mov xN, xzr`.
- Kommt am Ende die Größe des Blocks selbst dazu, sind das zwei Variablen: `u64 size = Z; u64 align = A;` und danach
  `if (acc.mSize != 0) { align = …; size = …; }`.
- Der `default` (`in.Skip(size)`) ist je nach Funktion selten und steht dann hinter dem `ret`.
- `LookupEnum` ist `std::lower_bound` und danach ein Vergleich; mit `ReadLongRare` und `[[gnu::cold]]` ergibt das die kleinen
  Funktionen in `src/stream/EnumReads.cpp`.

**Zählwerte eingesetzter Funktionen.** Drei Regeln, die viele Versuche gekostet haben:

- Jede eingesetzte Kopie zieht ihren Zählwert vom Eintrittswert der Funktion ab. Ist nichts mehr übrig, gilt der nächste
  Aufruf als kalt (Schwelle 45) und bleibt ein `bl`. Liest ein Block mehrere Zahlen, braucht jede ihre eigene Kopie
  (`ReadLongRare2` …).
- LLVM zählt zu jedem Gewicht 1 dazu. Werden alle Zählwerte mit 1000 multipliziert, wird aus n also (n + 1) · 1000 - 1 und
  aus `// cold` der Wert 999; sonst verschieben sich gerade die seltenen Blöcke.
- Das Gewicht eines Blocks ist das größte seiner Zeilen. Ein Zählwert am Aufruf wirkt nicht, wenn eine zweite Zeile im selben
  Block mehr hat.

**Offen:** Sind zwei `case` gleich häufig, vergleicht clang nach dem Wert, die Blöcke dahinter folgen aber der gerundeten
Häufigkeit. Bei etwa 15 Funktionen (0x7100477240, 0x7100737734, 0x7101183BA4 …) stehen sie im Original andersherum. Mit
anderen Zählwerten auf dem langsamen Weg der Lesefunktionen (20 statt 20999) dreht sich das bei dreien um; es ist also nur
die letzte Stelle beim Runden. Aus dem Code allein lässt sich der richtige Wert nicht ablesen.

## Fast immer, fast nie (28.12.2026)

Das Original wurde mit einem Profil gebaut. Ist eine Seite einer Auswahl darin so gut wie nie vorgekommen, bleibt sie bis in den
Maschinencode eine Verzweigung und wird erst dort (early-ifcvt) zu `csel`. Das betrifft auch einfache Wahrheitswerte, die in der
Quelle nicht nach Verzweigung aussehen. Woran man es erkennt:

- **`cmp; cset w9; cmp; csel w0, wzr, w9, lt`**, wo `a && b` ein `ccmp` oder einen einzigen Bereichsvergleich gibt
  (0x7101202964, 0x7100F9FA68).
- **`cset w21, ne` vor einem Aufruf**, dessen Ergebnis danach in `csel w0, w21, wzr, ne` steht (0x7100639060): `x != -1` ist dort
  schon ein Wert, nicht erst nach dem Aufruf.
- **`csel …, ne`**, wo eine einfache Auswahl `eq` gibt (siehe „Gespiegeltes `csel`“).

```cpp
bool either;                // count 100000
if ((u32)s < 4)             // count 100000
    either = true;          // count 100000
else                        // count 100000
    either = false;         // cold
if (s < 1)                  // count 100000
    return false;           // count 100000
return either;              // cold
```

- Beide Teile brauchen die Verzweigung, nicht nur der letzte. Welche Seite selten ist, steht nicht im Code: alle probieren.
- Hat die Funktion sonst kein Profil, braucht jede Zeile einen Zähler, sonst zählt der Rest als selten.
- Barrieren, die denselben Wert festhalten, verhindern es. Sie müssen vorher weg.
- Übersetzte Funktionen: `liftfix.py --only bias` (`tools/liftbias.py`), von Hand geschriebene: `rewrite.py --named`.

**Benannte Seiten:** Umgekehrt entscheidet oft nur, ob ein Zwischenwert eine eigene Variable hat (das Original hat
Debug-Informationen). `return has ? &mFrame : &kIdentity;` gibt andere Register als `auto first = &mFrame;` davor (0x71009FE210).
Bei 0x7100AB700C mussten Bedingung und beide Seiten in dieser Reihenfolge benannt sein. `rewrite.py --named` probiert die
Reihenfolgen durch.

## Wie oft die Funktion selbst läuft (28.12.2026)

`// hot <n>` an der ersten Zeile setzt, wie oft die Funktion aufgerufen wurde. Bisher kamen vor allem „kalt“ (kein Zähler) und
100000 vor. Dazwischen liegt ein eigener Bereich: Zwischen den Schwellen für kalten und heißen Code des ganzen Programms
kopiert clang Blöcke seltener doppelt.

- **`b` zum letzten `ret` statt eines zweiten `ret`** (0x7100931530, 0x7100A6BFF0): `// hot 3000`.
- Der Zähler kann auch bei Funktionen fehlen, die weit weg scheinen: 0x71008D0610 und 0x7100DCAB40 hatten über 50 abweichende
  Zeilen und passten allein damit.
- Suche: `liftfix.py --only entry` (übersetzter Code), `rewrite.py --entry` (von Hand geschriebener).

## Fabriken mit Arena: der Heap ist der Ausnahmefall (28.12.2026)

Erzeugende Funktionen nehmen Speicher aus einer Arena und nur ohne Arena vom Heap. Das Original hat die Arena immer gefunden.

- **Sichern um den seltenen Aufruf herum** (`stp x8, x0, [sp]; bl operator new; ldp x8, x0, [sp]`, kein `x19`): Jede Zeile
  des üblichen Wegs braucht einen hohen Zähler, der Heap-Aufruf `// cold`. In src/shapes genügt `// hot 100000` mit
  `// inline`, bei Komponenten `// count 100000 // inline ComponentAlloc`.
- **Selten aufgerufen, Heap noch seltener:** Bleiben daneben `memset`/`memcpy` ab 0x30 Bytes als Aufruf stehen, ist die Funktion
  auf Größe übersetzt. `[[gnu::cold]]` allein zeigt aber kein Sichern nur um den Heap-Aufruf, und niedrige Zähler auch nicht (aus
  1 und 0 werden die Gewichte 2 und 1). Richtig ist `// hot 1` an der Funktion und `// count 100000` an ihren Zeilen: Der Eintritt
  ist selten, das Verhältnis der Zweige bleibt groß. Der Konstruktor braucht dann `[[gnu::always_inline]]`, sonst wird er im
  seltenen Code nicht eingebettet (0x7100BBC670, 0x710034ADB0, 0x7100BBB8E0: von 91 abweichenden Zeilen auf 0).
- **Vtable vor den Feldern:** Der eigene Vtable einer Komponente steht direkt nach dem Konstruktor der Basis und vor den Feldern,
  wie bei jeder abgeleiteten Klasse. Im Rumpf des Konstruktors gesetzt kommt er zu spät: `Component(desc, kVtable)`.
- **Eigenschaften aus dem Objekt:** Die Werte der Felder werden über `second` des neuen Objekts gelesen (`Props<T>()`), nicht über
  die Beschreibung. Man sieht es am `ldr x9, [x0, #0x30]` nach dem Schreiben der Basis.
- **Reihenfolge der Felder** in `tools/gen_arena.py`: Welche Speicherbefehle clang zu `stp` verbindet, hängt von der Reihenfolge
  in der Quelle ab. Gefundene Reihenfolgen stehen in data/arena_order.csv.
- **Zeiger mit Versatz** (`str wzr, [x8], #0xc`): Zahl, Kennzeichen und Feldliste gehören zu einer eigenen Struktur
  (`ComponentTrackedArray`); der Zeiger auf den Inhalt wird dann von ihrem Anfang aus gerechnet (0x7100BBF460, 0x7100CE76F0, 0x7100CE7990).
- **Zwei Schalter verknüpfen:** `desc->flag &= props->mIsEnabled` gibt `and w9, w9, w10`, erst gelesene Variablen vertauschen die
  Operanden. `cmp`/`ccmp` statt eines Sprungs: beide Werte zuerst lesen, dann `&&`.
- **Felder im Rumpf statt am Feld:** Stehen Nullen erst nach den Werten aus den Eigenschaften oder in anderer Reihenfolge als
  die Felder, setzt sie der Rumpf des Konstruktors, oft nur eines davon (0x7100BC0C50, 0x7100BBEB40, 0x7100BC4E00, 0x7100BBDAD0).
  Einzelne `bool` statt eines Felds `bool[3]` und ein Feld mehr in der Unterstruktur ändern die Reihenfolge ebenso (0x7100BC3DC0, 0x7100BC4720).
- **Ausrichtung hält `memset` ganz:** Setzt der Code gleich danach die ersten Felder, kürzt LLVM das `memset` vorn, aber nur in
  Schritten der bekannten Ausrichtung. Bleibt es im Original ganz und liegen die Felder an Vielfachen von 64, ist die
  Unterstruktur `alignas(64)` (`ComponentCallQueue`; 0x7100BC27C0, 0x7100BBD080).
- **Basis einer Unterstruktur:** `str x9, [x10, #0x38]!` und später `[x10, #0xfc]` zeigen, dass 0x38 bis mindestens 0x13C eine eigene
  Struktur ist (0x7100BC3A60). Fünf gleiche Kopien ohne gemerkte Endadresse sind einzelne Felder, kein Feld mit Schleife.
- *Offen:* 0x7100BC30D0, 0x7100BCA3D0, 0x7100BC7630, 0x7100BBB580 (dort wie in 0x710069F96C die früh berechnete Adresse der Kurve).
- **Felder aus einer Konstanten** (`ldp x10, x11, [x12]` aus dem Lesebereich): leere GUID (0x71013CE3B0) oder keine Drehung
  (0x71013CE3CC) als eigener Typ (`ComponentGuid`, `ComponentRotation`), nicht als einzelne Zahlen (0x7100BC0E20, 0x7100BC3430).

## Seltene Treffer, leere Delegaten und gemeinsame Zeiger (28.12.2026)

Runde 15 (M nach O): Vorlagen, die in vielen Dateien stehen.

- *Suche, die meist nichts findet:* Der Teil „gefunden“ liegt hinter der Schleife oder am Ende der Funktion. Schreibweise:
  Ergebnis vorbelegen, nach der ganzen Schleife `goto done`, der Fund als seltener Weg
  (`FindRareSiblingOfClass`, `FindMissingSiblingOfClass` in `ui/ComponentLinks.h`; 0x710068F850, 0x710051C7F4).
  `liftfix.py` versucht das mit der Art `missed` bei den übertragenen Funktionen.
- *Test auf einen leeren Delegaten:* Das Original vergleicht mit einem leeren Delegaten, auch die Funktion
  (`fn == none.fn`), nicht mit `nullptr`. In kleinen Aufrufern verschmelzen die Tests mit `ccmp` (`&`), in größeren stehen
  sie einzeln (`&&`): `CallHeldDelegate` und `CallWhenSet` in `util/DelegateCall.h`. Der Aufruf ist selten, in
  0x7100265800 aber häufiger als der Fund der Suche davor; erst die Reihenfolge der Häufigkeiten ordnet die Blöcke am
  Ende.
- *Delegat, der auf sich selbst zeigt:* Das Tauschen und Sortieren solcher Einträge braucht einen eigenen
  `operator=` mit dem Test auf dasselbe Objekt (0x7100627C70, 0x7100605D20).
- *Kennung als eigene Struktur:* `struct Id { u32 }` als Argument gibt `and x2, x2, #0xffffffff` und bei einer Auswahl
  `csel x1` statt `csel w1` (0x71006F3D4C).
- *`add x9, x8, #8` nach `adrp`/`add x8`:* Der Übersetzer kannte die Größe des Objekts nicht. Als
  `extern u8 gNullBytes[]` deklariert bleibt die Adresse stehen; als `extern RefCounted` rechnet er sie ein zweites Mal
  mit `adrp` (0x7100F0890C).
- *Index als `const s32&`, rohe Speicher über `Data()`, Zeiger auf das Ausgabefeld vor der Schleife holen
  (`EntityBase** entities = out->Data()`), ebenso die Tabelle der Einträge (`EntityEntry* table = world->mEntries`):*
  bestimmt, welche Adressen in Registern bleiben (0x71007E76F0).
- *Schleifen mit mehreren `continue`* gehören oft zu Funktionen mit `[[gnu::cold]]`.

## Entwürfe in src/ctor von M auf O (26.12.2026)

Erste Runde: 175 Entwürfe matchen. Was mehreren davon fehlte:

- **`[[gnu::cold]]` an der Definition** (optsize) bringt mindestens 2.800 der 7.334 offenen Entwürfe außerhalb von PR 1691
  näher ans Original. Zum Match reicht es allein selten, meist fehlt danach noch die Blockreihenfolge.
- **`std::lower_bound`-Schleifen** (`eor x, x, x, lsr #1` und zwei `csel`): Ohne optsize macht select-opt aus einem der
  `csel` einen Sprung. Mit `[[gnu::cold]]` bleiben beide; den Rest erledigen Zähler an den Blöcken. 251 von 311
  solchen Entwürfen kamen damit näher.
- **Kopie einer ganzen Struktur** (`ldp x10, x9` / `stp x10, x9` / `str w8`): eine Zuweisung, keine einzelnen Felder.
  Steht das Ziel vor dem Aufruf, der die Quelle liefert, entsteht auch das frühe `add x20, x19, #off`:

  ```cpp
  Words<0x14>& d = At<Words<0x14>>(self, 0x1C8);
  u8* r = GetNoRef();
  d = At<Words<0x14>>(r, 0);
  ```

- **Zwischenwerte mit einer Verwendung** gehören oft direkt in den Ausdruck; ein eigener Name ändert die Reihenfolge der
  Ladebefehle.
- **Offen:** Schleifen in der Form von `std::remove_if` (0x71009FEB20, 0x71007138D0, 0x7100FC4C50): Es fehlt ein zweites
  `ret`. Eine von Hand geschriebene Fassung war weiter weg als der Entwurf.

### Zweite Runde

183 weitere Entwürfe matchen. Die Ursachen, nach Häufigkeit in den verbliebenen Entwürfen:

- **Referenzzähler als CAS-Schleife** (über 200 Entwürfe): Load, Compare-Exchange und Sprung zurück ergeben
  `b #8 / clrex / ldar / ldaxr / cmp`. Im Original steht `ldaxr / sub / stlxr / cbnz`, also `DROP_REF_COUNT(x)` oder
  `ADD_REF_COUNT(x)`. Aus `alt != 1` wird `DROP_REF_COUNT(x) != 0`. Das spart je Stelle rund 6 Befehle Abstand.
- **Eingebettete Suche in `ParamSet`** (rund 150): ausgeschriebene Schleife mit `kNoParam`. Ersetzen durch
  `((const ParamSet*)v)->GetCounted(0xHASHu);  // inline GetCounted`.
- **Reste aus x0/x1** in Entwürfen: `p1.y` aus einem `Pair2`-Aufruf, ein zweites Argument an einen Destruktor
  (`(v, v2)`), ein Rückgabewert aus dem, was zuletzt in x0 stand. Der Aufruf gibt `void` zurück, das Argument fehlt im
  Original.
- **Falsche Breiten**: Parameter und Rückgabewerte als `u64`, die 32 Bit (`mov w20, w2`) oder `bool` sind. Ketten wie
  `(((u32)r >> 0) & 1) == 0` verschwinden, sobald die aufgerufene Funktion `bool` liefert.
- **Schleifen `for (;;)` mit Abbruch am Ende**: als `for (; it != end; it += n)` schreiben. Zählt der Entwurf Bytes
  herunter (`l3 -= 0x40`), hat das Original einen Endzeiger: `lsl` + `subs` statt `neg` + `adds`.
- **Gleiche Gewichte in der ganzen Schleife** (`// count 3000` oder `// warm 10` auf jeder Zeile) mit
  `[[gnu::cold]]` an der Funktion, zum Beispiel bei den Summen über Teile (0x710117F858 und drei Nachbarn).
- **Register oder Spill**: Liegt ein Block unter etwa 5/16384 der Häufigkeit des Eintritts, spillt LLVM, statt ein
  gesichertes Register zu nehmen. Dann braucht die Funktion `// hot 1000000` und die seltene Schleife `// warm 1`.
- **Vorlagen aus `src/shapes/` in anderen Größen** (`ReserveArenaMoveVDtor<Move, 0x70>`) und Objekte aus der Arena
  (`ArenaMakeSharedFields`): Dort entscheidet die Reihenfolge der konstanten Felder.
- **Vergleiche**: Die Reihenfolge in `cmp` hängt an Seite und Zeigertyp. `(u8*)it == (u8*)end` und
  `(u64)end == (u64)it` ergeben verschiedenen Code.
- **GOT oder direkt**: `ENGINE_API` fehlt oder steht zu viel, auch bei benannten Symbolen wie `kEmptyText`.

**Offen:** `stp x8, xzr, [x0]` gefolgt von `add x0, x0, #0x18` (0x7101008504, 0x7100FFF678, 0x71005B1238): Clang bildet hier
den Speicherbefehl mit Nachinkrement. `std::remove_if` als natürliche Schleife liegt weiter weg als der Entwurf; eine von
elf Stellen (0x71008297F0) matcht über die Reihenfolge im Vergleich.

### Dritte Runde

Die häufigsten Ursachen, jede an vielen Entwürfen bestätigt:

- **Umgedrehte Schleifen** (rund 950 Entwürfe): `if (c) { for (;;) { …; if (!c) break; } }` und
  `do { …; again = c; } while (again)` sind das Ergebnis der Schleifendrehung, nicht der Quelltext. Zurück zu
  `while (c) { …; }`. Erkennbar am Ende einer seltenen Schleife hinter dem `ret`: Original `b.eq raus; b schleife`,
  Entwurf `b.ne schleife; b raus`. LLVM dreht die Schleife erst nach dem Einlesen des Profils und gibt Eintritt und
  Rücksprung dabei dieselben Gewichte. In der ausgeschriebenen Form bilden Eintritt, Rücksprung und die zwei Ausgänge
  vier unbekannte Kanten in einem Ring; der Profil-Lader löst sie nicht auf und die Sprünge haben gar keine Gewichte.
- **Umrechnung f32 → s32** (rund 260 Entwürfe): `v != v ? 0 : v <= -0x1p31 ? … : v >= 0x1p31 ? … : (s32)v` ist ein
  einzelnes `fcvtzs`, also `(s32)v`. Das spart 5 bis 30 Punkte je Funktion.
- **Rang seltener Blöcke**: Die Blöcke hinter dem `ret` stehen nach fallender Häufigkeit. Mit `// cold` haben alle 0 und
  die Reihenfolge ist Zufall; jeder seltene Zweig bekommt sein eigenes `// count n`, der erste das höchste. Ein Zweig, der
  nur einen Wert benennt (`m = v;`), trägt kein Gewicht: dort `asm("");` oder das Gewicht über den Gegenzweig.
- **Ein `frame` für alles**: Je Adresse, die weitergereicht wird, stand im Original ein eigenes lokales Objekt
  (`alignas(8) u8 loc10[0x10]`), das erste deklarierte liegt am höchsten. `{0, gNullOwner}` ist ein Objekt von 0x10 Byte.
- **Adresse aus der GOT**: `At<u64>(gNullOwner, 0)` ist `(u64)Got_7101822E08` mit
  `extern ENGINE_API u8 Got_7101822E08[];`.
- **`switch` statt `if`-Kette**: `ldrsb` vor `cmp #1`/`cmp #2` kommt von `switch ((s32)v)`, `orr w8, w8, #2; cmp w8, #2`
  von `switch (v) { case 0: case 2: … }`.
- **Register plus Register**: `[x9, x23]` statt `[x23, x9]` verlangt Zeigerarithmetik, `*(u8*)((u8*)p + i)` statt
  `At<u8>((u64)p + i, 0)`.
- **Eigener Rückgabetyp**: Ein überzähliges `mov w0, w0` am Ende heißt, dass die Funktion `u32` oder `void` liefert, nicht
  `u64`. Ebenso `mov w4, w0` statt `mov x4, x0`: der Parameter ist `u32`.
- **`aligned` an `extern`-Deklarationen**: Ohne `__attribute__((aligned(4)))` faltet clang das `add` nicht in den
  Ladebefehl.
- **Benachbarte Kopien**: `__builtin_memcpy(…, 0xD)` neben einem `u64`-Feld davor ist eine Kopie von 0x15 Byte.
- **Eigener Zeiger auf ein Teilobjekt**: `add x20, x19, #0x14C` vor `str xzr, [x20]` (oder ein gesichertes Register nur
  dafür) heißt, dass die Adresse zuerst berechnet wird: `u8* p = Opaque((u8*)self + 0x14C); At<u64>(p, 0) = 0;`. Das trifft
  8-Byte-Felder auf nicht durch 8 teilbaren, weiten Abständen und eingebettete Konstruktoren.
- **Einzelne Bytes**: Überlappende `str w8, [x0, #5]` sind zusammengefasste `u8`-Felder. Jedes Byte einzeln schreiben.
- **Leere Struktur als Argument**: Bleibt ein Argumentregister im Original ungesetzt, wo der Entwurf `mov x3, xzr` hat,
  steht dort ein leerer Typ (`struct EmptyTag {};`). Umgekehrt zeigt `str x8, [x0], #8` vor einem Aufruf ohne Argumente,
  dass `self + 8` übergeben wird; 0x7100F9832C löschte ohne das Argument die eigene Vtable.

### Vierte Runde

- **Zeiger statt Zahl**: Ein Parameter oder eine geladene Basis, die eine Adresse ist, muss `void*` oder `u8*` heißen, auch
  in der `extern`-Deklaration des Aufgerufenen. Mit `u64` sortiert LLVM die Summanden um (`add x0, x24, x8` statt
  `x8, x24`) und Schleifenzeiger werden zu Zahlen.
- **Einfügen in ein Array**: `Array::Insert` ist `for (s64 j = n - index - 1; j >= 0; --j) { Move(p + 1, p); Destroy(p); }`
  hinter `if ((u32)(n + 1) > capacity) Grow(…);`, mit `s32 n = self->mUnk00` ohne Umweg über `u64`. Das gibt `mvn`/`cmn`
  und `adds; b.hs`.
- **Abwärts zählende Schleifen** (`n -= sizeof(T)`) sind meist `for (; p != end; ++p)`: `lsl; subs` statt `neg; adds`.
- **Vtable vor der ersten Null**: Steht `adrp`/`add` der Vtable vor dem ersten `str xzr`, helfen
  `asm volatile("" : : "r"(Vtable_X));` davor und `asm volatile("" ::: "memory");` zwischen der Null und der Vtable.
  `asm volatile("" : : "r"(self));` vor dem nächsten Aufruf verhindert `str x8, [x0], #0x18`.
- **Ergebnis über x8** (`make_shared`): `asm volatile("" ::: "memory");` nach dem letzten Schreiben in `ret`, vor dem
  Hochzählen am Besitzer. Adressen, die der Konstruktor bekommt, stehen im Original oft schon vor der Allokation fest.
- **Nicht gesetzter Wert**: `u32 value; if (p != 0) value = …; return (p != 0) & value;` lässt den Wert auf dem anderen Weg
  absichtlich offen. Ein überzähliges `mov w8, wzr` im Entwurf zeigt das.
- **Byte-Tausch beim Lesen**: `csel …, ne` und eine ungewöhnliche Reihenfolge der `rev`-Blöcke kommen von einer Variablen im
  Speicher: `alignas(4) u8 word[4]; if (native) At<u32>(word, 0) = v; else At<u32>(word, 0) = __builtin_bswap32(v);`.
- **Bereichsprüfung andersherum**: `if (x - lo <= n) { häufig } else { selten }` und die umgedrehte Form ergeben
  verschiedene Vergleiche. Bei `cmp`/`ccmp` mit falscher Bedingung zuerst den bejahten Fall schreiben.
- **Symbolart**: `adrp; add` ist ein eigenes, verstecktes Symbol, `adrp; ldr` über die GOT verlangt `ENGINE_API`. Ein
  falsches `ENGINE_API` verschiebt die ganze Befehlsfolge.

### Fünfte Runde

- **`switch` prüft den Bereich zweimal**: `if (v > 3) return; switch (v) { … }` ohne `default` gibt neben `b.hi` ein
  überzähliges `ccmp w8, #3, #2, ls`. Entweder `default: __builtin_unreachable();` oder die Prüfung streichen und den Zweig
  als `default` schreiben. Dabei muss `default` wirklich dasselbe tun wie der gestrichene Zweig.
- **Kein `asm` in Funktionen mit Sprungtabelle**: Schon eine leere Barriere lässt LLVM die Tabelle nicht mehr packen
  (`ldrsw`/`lsl #2` statt `ldrb`). `mov w8, w3` vor der Tabelle heißt, dass der Parameter `u32` ist (sonst `and x8, x3`).
- **Einfügen in einen Baum an zwei Seiten** (0x71010296B8, 0x71011DFF00, 0x7100F11778): Beide Fälle laufen über `goto link;`
  in ein gemeinsames Ende (`Count + 1`, `RBTreeInsertFixup(root, node)`), `root` wird vor dem Vergleich gesetzt.
- **Aufruf über einen gebundenen Delegaten** (`ccmp x12, #0, #4, ne; cset w12, eq; cbnz`):
  `u32 null = ((adj == 0) | (((adj & 1) | fn) == 0)) ? 1 : 0; asm("" : "+r"(null)); if (fn == 0) { … }`, die Funktion `// hot`
  und ein gemeinsamer Aufrufblock `// cold`.
- **Zweige ohne Gewicht**: `goto`, `return 0` und Zweige, die nur Konstanten zuweisen, tragen kein Gewicht. `asm("");` mit
  dem Kommentar in der Zeile davor gibt dem Zweig seine Häufigkeit. Oft ist die Funktion eigentlich `void`.
- **Puffer vergrößern** (`Reserve`): `void`, früher Ausstieg leer und ohne Gewicht, der Null-Zweig der Allokation
  `asm("");  // warm 10`, der ganze Umzug mit einem einzigen Gewicht.
- **Restbytes abwärts zählen** (`subs xN, xN, #K`): `#pragma nounroll do { …; it += K; asm("" : "+r"(it), "+r"(left));
  left -= K; } while (left != 0);`. Eine Barriere auf den Zähler am Schleifenanfang verhindert `neg` + `adds`.
- **`b.eq raus; b schleife` am Schleifenende**: Vorlauf, Rumpf und Ausgang brauchen denselben Zähler, oder der Ausgang muss
  häufiger sein als der Rücksprung (`asm("");  // count 1` gegen `asm("");  // cold`).
- **Reihenfolge der Argumente**: `u8* from = a + 0x10; asm volatile("" : : "r"(from)); u8* to = b + 0x10; RawMemcpy(to, from, n);`.
- **Nachinkrement vor dem Laden** (`ldr x9, [x8, #8]!`): die Adresse des Feldes als eigene Variable, Barriere zwischen den
  beiden Zugriffen.
- **Reihenfolge seltener Blöcke**: der erste `// warm 1` oder `// warm 10`, der zweite `// cold`.
- **`mov w0, w0` zwischen zwei Aufrufen**: Der erste liefert `u32`, der zweite nimmt `u64`.
- **Kein Kommentar zwischen `// 0x…` und der Funktion**: Sonst findet `tools/pgo.py` die Markierungen nicht, und zwar ohne
  Warnung (0x7100F0818C).
- **Zwei Ladebefehle vertauscht, alle Vergleiche gedreht**: Es genügt, die beiden Variablen in der anderen Reihenfolge
  einzulesen (0x7100B05BD4, 0x7101160F48).

### Sechste Runde

- **Ein Bit als eigener Typ** (`cset w9, eq; tst w9, w8; csel x0, x10, xzr, ne`): zwei Bedingungen als `unsigned _BitInt(1)`
  verknüpfen, `(unsigned _BitInt(1))(id == 0x3F) & (unsigned _BitInt(1))word ? comp : 0`, mit einer Barriere auf `word`. Mit
  `u32` oder `bool` dreht clang den Vergleich oder macht `ccmp` daraus (0x7100DA2078, 0x7100DA20B4, 0x7100F0502C).
- **`mov x0, xzr` vor dem ersten Vergleich**: Das Ergebnis ist eine Variable mit undurchsichtigem Startwert, `u64 r = 0;
  asm("" : "+r"(r));`, und alle Zweige enden in einem gemeinsamen `return r;` (0x7100E56B70).
- **`cmp x20, x21; b.ne` statt `subs`**: typisierter Zeiger und Endzeiger, `do { …; ++p; } while (p != e);` oder
  `for (; p != e; ++p)`. Rückwärts zählende Entwürfe sind oft nur falsch gelesen (0x71003474D8, 0x7101295C60).
- **Reihenfolge im Schleifenschritt**: erst alle Zeiger weiterrücken, dann `asm("" : "+r"(left), "+r"(from), "+r"(to));`, dann
  den Rest verringern. Muss ein Feld danach neu geladen werden, gehört `"memory"` in die Barriere (0x7100FF08C0, 0x7100726E28).
- **Seltener Block hinter der Schleife**: `[[gnu::cold]]` an der Funktion und ein Zähler in jeder Zeile, 1000 für den
  Rahmen, 10000 für die Schleife, 3000 für den seltenen Block (0x710004E234, 0x7100022B6C, 0x710032FD34, 0x71000CA3EC).
- **Leerer Block vor dem seltenen Block**: Der Null-Zweig aus `FindLiveEntityRare` ist `// cold`. Steht er im Original vor einem
  anderen seltenen Block, bekommt dieser `// warm 1` (0x71013562E8).
- **Nachschlagen einer Spielfigur**: `EntityBase* e = FindLiveEntityRare(world, id);` und `e` direkt übergeben. Die
  Zwischenvariablen aus dem Entwurf verschieben den Null-Block (0x7100B32CF0).
- **Schleifen ohne Wirkung** (Ringpuffer abgehen) streicht clang. `asm("" : "+r"(it));` nach dem Weiterrücken hält sie, Anfang
  und Ende stehen in Variablen mit Barriere (0x71012F4508, 0x7100D209D0).
- **Adresse aus der GOT**: `ldr x, [x, #off]` auf einer Seite ab 0x71018xxxxx ist die Adresse eines Symbols, kein Feld:
  `extern ENGINE_API u8 Got_<ADDR>[];` (0x71001EBC98, 0x71003DE408).
- **Argument, das niemand setzt**: Fehlt das `mov w2, wzr` des Entwurfs im Original, kommt der Wert aus dem Register oder ist das
  Ergebnis des Aufrufs davor (0x7100368A3C, 0x7101295C60).
- **`mov w20, w2` im Prolog**: Der Parameter ist `u32`, und zwar in der Definition, in der Deklaration (`__asm__` hält den Namen)
  und in jedem Funktionszeiger, an den er weitergeht (0x7100DF2F4C, 0x7100DFA3E8, 0x7100DF083C).
- **Puffer auf dem Stack** beginnen beim ersten benutzten Byte, 0xC große mit `alignas(4)`. Zwei Objekte sind zwei Felder, nicht
  eines mit Offset (0x71001BFF58, 0x71003ACCA0, 0x710098A3E8).
- **`NOCAPTURE` an der Deklaration** eines Aufrufs mit `sret` gibt den Sprung statt des Aufrufs am Ende zurück (0x71012BCCE0,
  0x71011742D0, 0x71010A8A40, 0x710109EA84).
- **Alte Barrieren prüfen**: Eine Speicherbarriere aus einem früheren Durchgang kann selbst der Fehler sein (0x71012439A0).
- *Offen:* `csel w2, wzr, w8, ne` (0x710047C1EC, 0x7100DB1310), `b` auf ein `ret` statt `ret` (0x71007E2B68) und die vertauschten
  Register in der `lower_bound`-Schleife von 0x71004765D8.

### Siebte Runde

- **Schleife mit neu geladenem Endwert** (`Array::erase(first, last)`): Die Schritte der Schleifenvariablen, die im Original vor
  dem Laden stehen, kommen in eine Barriere, `asm volatile("" : "+r"(from), "+r"(idx) : : "memory");`, der letzte Zeigerschritt
  dahinter. Verglichen wird mit der schon weitergerückten Variablen (0x710089146C, 0x71009DA754, 0x7100F00DC4).
- **Undurchsichtige Basis vor dem festen Offset**: `u64 q = (u64)self + n * K; asm("" : "+r"(q)); to = q + 8;`. Sonst zieht clang
  den Offset in die Rechnung. Dasselbe trennt zwei gleiche Adressrechnungen (0x71008E99B8, 0x7100406C14).
- **Reihenfolge der Operanden** bei `fadd`, `fmul` und `add`: Links steht der früher geladene Wert. Ein Argument kommt mit
  `asm("" : "+w"(f0));` in der ersten Zeile nach links (0x710109D3F0), eine Konstante wird in der Schleife noch einmal geladen
  statt vor ihr (0x71007C93DC), ein Schleifenwert bekommt die Barriere nach dem geladenen Wert (0x7100754080).
- **Adresse eines Arguments vor einem früheren Aufruf** (`add x21, x20, #0x40` vor dem `bl`): Zeiger in eine Variable mit Barriere
  vor diesem Aufruf (0x7100BF1E98, 0x7100E32AA4). Mehrere solche Zeiger stehen in der Reihenfolge des Originals (0x71006ADE0C).
- **Zeiger, die nach dem Aufruf berechnet werden sollen**, stehen als eigene Variable direkt vor ihrer Benutzung, nicht im
  Argument (0x710006D8A0).
- **Schreiben über einen fernen Zeiger** (`add x8, x19, #0x147; str wzr, [x8]`): `u8* far0 = (u8*)self + 0x147;` mit Barriere, dann
  `At<u32>(far0, 0) = 0;`. Bei zwei Zeigern zählt, welcher zuerst entsteht (0x71009929B8, 0x71010A7964, 0x71008FF518).
- **Prüfsummenschleife** (`ldrb w, [x8], #1; subs w9, w9, #1`): `do { h = (h ^ *p++) * K; } while (--n != 0);` mit
  `#pragma nounroll` davor (0x7100CFE2D0, 0x71009926A0).
- **`sxtw` statt `uxtw` am Tabellenindex**: Barriere auf den `u32`-Index nach der Bereichsprüfung, sonst weiß clang, dass er
  nicht negativ ist (0x710016CB20).
- **Vergleich vor dem Laden der Konstante**: das Ergebnis in eine `u32`-Variable mit Barriere (0x71013469DC).
- **Kein Startwert statt 0**: Ein überzähliges `mov w, wzr` verschwindet, wenn die Variable im ungenutzten Zweig ohne Wert bleibt
  (0x7100DC2694).
- **Zwei Bedingungen aus einem Wort**: beide Masken in benannte Variablen vor dem `if` (0x71003EFC60, 0x7100DE5E1C).
- **Zwei `return` je Zweig** statt eines gemeinsamen Endes (0x710126EDEC). Fehlt ein erwartetes `mov w1, #1`, ist der Aufruf oft eine
  andere Funktion als angenommen (0x7100A95FE0).
- **Falsche Breiten aus früheren Durchgängen**: `u32`-Zähler, `lsl #2` statt `lsl #3` oder eine Kopie als `u32` zuerst prüfen. Danach
  passt schlichtes C++ mit typisierten Zeigern oft sofort.

### Achte Runde

- **Reihenfolge der Deklarationen**: Stehen mehrere Werte ohne Startwert untereinander (`f32 m17; f32 m16; ...`) und werden erst in den
  Zweigen gesetzt, legt ihre Reihenfolge die Reihenfolge der phi-Werte fest und damit die Register. Bei bis zu vier Werten alle
  Reihenfolgen probieren (0x71005C3640, 0x71001DD63C).
- **Zwischenwert als `f32` statt `v4f`**: Liest jeder Leser nur `vgetq_lane_f32(m, 0)`, gehört der Wert als `f32` deklariert. Als Vektor lädt
  clang die 1.0 oder 0.0 aus dem Konstantenbereich statt mit `fmov`/`movi` (0x71002D73F0, 0x71007D6394, 0x7100658C58, 0x7100CCD870).
- **Vertauschte Operanden am `cmp`**: `if (end - it != 0)` oder die Seiten im Quelltext tauschen (0x7100F00CF4, 0x7100FBBE88,
  0x7101277580). Vertauschte Wenn/Sonst-Zweige mit umgekehrter Bedingung ändern Register und Reihenfolge (0x710119027C).
- **Rückwärts zählende Schleifen über Bytes**: `u64 left = n << 2;` mit Barriere, dann `#pragma nounroll do { ...; left -= 4; } while (left != 0);`
  (0x71011249B0, 0x7100C283E8). Suchschleife mit `sub`, `cbz` statt `subs`: nach dem Zeigerschritt
  `asm volatile("" : "+r"(p), "+r"(left));`, die Schritte `// count 10`, der Rumpf höher (0x7100EE98EC).
- **Barriere auf der Variablen selbst**, nicht auf einer Kopie (`u64 l6 = l5; asm(l6)`), sonst entsteht ein weiteres Register (0x71007412F8).
- **Kalte Funktion**: `[[gnu::cold]]` an der Definition verhindert, dass clang den Schluss mit `ret` verdoppelt (0x71009ACC44). Ist
  dagegen `// hot` gesetzt und die Blockfolge falsch, hilft das Weglassen (0x71004A1ED8).
- **`cmp #5; b.hs` statt `cmp #4; b.hi`**: als `switch` mit Bereich schreiben, `case 0x54 ... 0x71:` (0x71012B533C, 0x7100189A60).
- **`mov w8, w0` statt `and x8, x0, #0xffffffff`**: Die aufgerufene Funktion gibt `u32` zurück, nicht `u64`. Der Tabellenzugriff als
  typisiertes Feld hält `lsl #5` im `add` (0x7100ADCA88).
- **alloca**: clang rundet selbst; `__builtin_alloca(size)` statt `(size + 15) & ~15` (0x710098E1A8, 0x710098E3D0, 0x7101276524).
- **Flags pro Datei** passen öfter als gedacht. In dieser Runde: `-mllvm -sink-common-insts=false` (0x7100EF27A8, 0x7100EF2628),
  `-falign-loops=16` (0x7100D4ED00, 0x7100193D20), `-mllvm -disable-constant-hoisting` bei großen Offsets wie 0x23624
  (0x7101348BD4, 0x7100C283E8), `-O2` (0x7100E0DE30), `-fno-builtin-memset` (0x7100A1AF64). Danach alte Barrieren wieder entfernen.

### Neunte Runde

- **Rückgabetyp zuerst prüfen**: Viele Entwürfe geben Werte zurück, die nur zufällig noch im Register stehen (`Floats3f {f0, f1, f2}`,
  `u64 m`). Als `void` verschwinden überzählige `mov` und `fmov`, und oft passt die Funktion sofort (0x7100FDE778, 0x7100AA7B00,
  0x71006CE2D0, 0x71005786DC, 0x7100B67D44).
- **Barriere direkt hinter der Definition eines Werts**, auch nur lesend: `asm volatile("" : : "r"(v));`. Sie hält das Laden oder
  Rechnen an seinem Platz und behebt falsche Reihenfolge und falsche Register. Als Parameter kommt sie in die erste Zeile
  (0x71006F8360, 0x7100B16D00, 0x71004C4254, 0x7100F85634, 0x7100F9A13C, 0x71008854B4, 0x7100C4621C, 0x7100686CD0).
- **Barriere auf dem ersten Operanden** vor `|`, `&`, `^` oder einem Vergleich behebt vertauschte Operanden an `orr`, `and`, `cmp`
  (0x71007C5104, 0x710060DF30, 0x71008AACB4, 0x71012611A0).
- **Vorhandene Barriere um eine Zeile verschieben**: Hinter statt vor der Adressrechnung passt 0x71009C6B74, ähnlich 0x71009F7444
  und 0x71008C4114.
- **`std::remove`**: `find_if` und Rest schlicht mit `goto found` und `goto done` schreiben. Der Fall „nicht gefunden“ steht hinter der
  Schleife: `it = end;` mit Barriere, dann `goto done;` (0x7100EC3190).
- **Tabellenindex mit `sxtw`**: `s32 i = (s32)t;` mit Barriere nach der Bereichsprüfung, dann `table[i]` (0x71000AD010).
- **Zwei Adressen, von denen eine gewählt wird**: beide in eine Barriere, `asm volatile("" : "+r"(a), "+r"(b));` (0x7100F8312C).
- **Kopie mit krummer Länge** (`ldp` und `ldur` überlappend): `__builtin_memcpy(to, from, 0x17);` (0x7100FB9148).
- **`str` und sofort wieder `ldr` um einen Aufruf**: `volatile u64 tmp = a1;` vor dem Aufruf, `a1 = tmp;` danach. Das andere Argument
  wird vorher in eine eigene Variable geladen (0x710058A29C).
- **`mov x2, x8` überzählig**: Das nächste Argument (`(u8*)a2 + 4`) vor dem Aufruf in eine Variable legen (0x71004D185C).
- **Fehler in alten Entwürfen**: `(s32)a < (u32)1` vergleicht ohne Vorzeichen (0x7100DD54EC), `u32` hält einen Zeiger
  (0x7100C4621C). Solche Stellen zuerst mit dem Original vergleichen, dann erst an der Form arbeiten.
- *Offen:* `b.eq` und `b.ne` am Schleifenende (0x71009F90AC, 0x7100769350, 0x7100A03614), `csel` mit `wzr` und umgekehrter Bedingung
  (0x7100F76440, 0x7100DB1310), `sxtw` nach `mov` (0x7100F9B130).

### Zehnte Runde

- **Ausgeschriebene Heap-Suche ist `HeapOwner`**: Über 400 M-Entwürfe rechnen den Besitzer eines Blocks noch von Hand aus
  (`>> 17`, `& 0x7FFFFFFFFFF8`, zwei Ladebefehle, `== 0 ?`). `HeapOwner(ptr)` aus `include/util/HeapOwner.h` lädt in der
  Reihenfolge des Originals und behebt vertauschte Register und `ldr x, [x, x]` (0x7100E3A7D8, 0x7100E3D784, 0x7100E8DAFC,
  0x7100D665AC, 0x7100D66870, 0x7100F9D65C, 0x71010055DC).
- **Destruktoren ohne Werte aus x1**: `Pair2 p0 = ...; m5 = p0.y;` und die Ketten danach sind Reste im Register. Sie fallen
  weg, übrig bleiben `HeapFree(ptr)` und `ReleaseRefAt(&self->mUnk30)`. Die passende Endung (`Cold`, `Warm1`, `Warm100`) je
  Aufruf probieren (0x71006D23FC, 0x7100DDB748).
- **Neues Objekt mit Zähler**: Die lesende Barriere auf der Vtable steht hinter dem Schreiben der Vtable, nicht davor
  (0x7100004EB4, 0x710012DAA4, 0x7100906B08, 0x7100E345C4).
- **`std::lower_bound` über Paare**: Zeiger auf eine Struktur aus zwei `u16` statt `u64` mit `<< 2`. „Nicht gefunden“ wird
  ein kalter Block, `it = end;` mit Barriere, sonst entsteht ein `csel` (0x7100D65640, 0x7100D656E0, 0x7100D65784,
  0x7100D65A00).
- **Zeiger in `u32`**: Der alte Entwurf passte dadurch scheinbar besser, war aber falsch. Erst die Breite richtigstellen,
  auch wenn der Abstand zum Original dabei wächst.
- *Offen:* ein `b` auf ein frühes `ret` (0x71008E6490, 0x7100498BA0, 0x7100D57130, 0x7100D65824).

### Elfte Runde

- **Typisierte Parametersuche als lesbare Quelle**: Rund 1000 offene Funktionen suchen einen Schlüssel in der
  Parametertabelle und dazu die Entität. Statt den Entwurf zu reparieren, die Suche neu schreiben:
  `FindTypedEntityTwiceOnce(world, params->GetCounted(T), T);  // inline GetCounted` (zwei Typprüfungen) oder
  `FindTypedEntityOnce` (eine). Passt oft beim ersten Versuch (0x710120D64C, 0x71006D86B0, 0x71007C521C, 0x7100B05424).
  - *Zwei Suchen hintereinander:* `EntityEntry* table = world->mEntries;` vorziehen, beide Suchen auf `table`
    (0x710075F3A0, 0x7100278780, 0x71012A70C4).
  - *Rückgabe `gefunden & Merker`:* zwei `u32`, nach dem `if` ein `asm("" : "+r"(has));` (0x7101240518, 0x71007B2250). Liegt
    noch ein `ldr x21` im Epilog, gehört die Barriere in den `else`-Zweig (0x710128FDF4).
  - *Fehlschlag steht direkt hinter der ersten Prüfung:* Bedingung ausschreiben, der Fehlschlag bekommt `asm("");` und
    `return false;`, beide mit `// count 2001` (0x7100C5F890).
  - *`nop` vor der Suchschleife:* `// build-flags: -falign-loops=16` (0x7100092E60, 0x7100193EB0).
- **Früher Rücksprung am Anfang**: `asm("");  // count 1001` und `return;  // count 1001` halten das `ret` vorn (0x7100244DF8,
  0x7101216A18). Folgt noch viel Code, hilft `[[gnu::cold]]` an der Funktion und alles hinter der Prüfung `// cold`
  (0x71008767C0, 0x7100D57130). `[[gnu::cold]]` verhindert auch, dass der Epilog verdoppelt wird (0x7100EFA4F4, 0x7101347684).
- **Quelle eines passenden Zwillings übernehmen**: Die gelöste Funktion mit dem ähnlichsten Befehlsstrom suchen, Symbole,
  Offsets und Konstanten austauschen. Die Elementgröße weicht dabei oft ab (0x7100E416DC, 0x710042B0E8, 0x7100639B58).
- **Nachrichten-Behandler (`switch` über 'ACTV', 'XDEL', …)**: Die Funktion ist `void`, viele Entwürfe geben Werte zurück, die
  es nicht gibt. Der frühe Ausstieg der Komponentenprüfung ist `return;  // cold` (0x7100F50EE0, 0x7101008EB8, 0x7100C118CC).
- **Nullblock einer Anforderung**: `asm("");  // cold` und `data = nullptr;  // cold` schieben ihn ganz ans Ende
  (0x7100B60598, 0x71009DE628).
- **Seltener Aufruf in einer Schleife mit Werten in x0–x18**: Funktion `// hot 20000`, Schleife `// warm 10`, Aufruf `// cold`
  (0x71003219EC, 0x71005A5828, 0x7100C3B43C).
- **Entfernen über zwei Zeiger**: beide Zeiger vor dem Vergleich zurücksetzen, einen davon durch `Opaque`
  (0x71007ACAE0, 0x71008EB750).
- **Reihenfolge der Blöcke am Ende**: Steht ein eigener Block hinter dem `adrp` von `kNoParam` statt davor, `// warm 1` statt
  `// cold` (0x7100CB4F70, 0x71001FB03C).
- **Vertauschte Bedingung im Entwurf**: Ein `tbz` statt `tbnz` ist meistens ein echter Fehler im Entwurf und keine Frage der
  Blockreihenfolge (0x7100CC87C4).
- *Offen:* `b.ne` auf einen Fehlschlag mitten in der Funktion (0x7100C5F310, 0x7100CAE320), ein `ldr x21` vor dem `and` (0x7101351A3C, 0x71002159C0).

### Zwölfte Runde

46 Funktionen, viele davon mit zwei Suchen über die Entity-Tabelle.

- *Zwei Suchen in einer Funktion:* Steht im Original die Adresse der Tabelle nur einmal
  (`add x8, x1, #0x570, lsl #12` … `add x8, x8, #0x160`), dann `EntityEntry* table = world->mEntries;` und beide
  Suchen darauf. Dafür gibt es `FindLiveEntityIn`, `FindLiveEntityRareIn`, `FindTypedEntityEvenIn`,
  `FindTypedEntityOnceIn` und `FindTypedEntityTwiceOnceIn`. Zwei Suchen auf `world` holen die Konstante jedes Mal
  neu (`mov w10, #0x160` / `movk`).
- *`and w9, w0, #0x1ffff` + `ubfiz x9, x9, #4, #0x20`:* Der Griff ist ein `u32`, der aus einem Aufruf kommt. Mit
  `u64` wird daraus ein einziges `ubfiz … #0x11`.
- *`lsl x, #n` + `subs x, x, #size` als Zähler:* eine Schleife von Zeiger zu Endzeiger
  (`for (u32* end = it + n; it != end; ++it)`). Ein Zähler, der von Hand herunterläuft, wird zu `neg` + `adds`.
- *`mov w0, wzr` statt `mov x0, xzr`:* Der Rückgabetyp ist `u32`.
- *Wert nach einem Aufruf neu laden:* `u8* params = (u8*)self->mParams;` hinter den ersten Aufruf setzen. Das legt
  auch fest, wo `movi d8, #0` steht (0x71006DED8C).
- *Noch offen:* Funktionen, die Register um einen kalten Aufruf herum im Rahmen sichern (0x7100FA66C0), und
  `ldr x21` vor dem letzten `and` (0x71002159C0, 0x7101351A3C).

### Dreizehnte Runde

50 Funktionen. Der größte Fund sind Blöcke, die nur eine Konstante setzen.

- *Block hinter der Funktion, der nur `mov x21, xzr` (oder eine andere Konstante) setzt und zurückspringt:* Aus so einem
  Block wird sonst ein bloßer Phi-Wert, und er verschwindet. `Opaque` hält ihn, die Marke bestimmt seinen Platz. Das
  Ergebnis der Suche wird danach nicht noch einmal geprüft:

  ```cpp
  u32 handle = self->mUnk18;
  EntityBase* e;
  if (handle == 0xFFFFFFFF || !(e = world->mEntries[handle & 0x1FFFF].mEntity) || e->mHandle != handle ||
      (e->mFlags & 6) != 2 || e->GetTypeId() != 0xD5DCB013)
      e = Opaque((EntityBase*)nullptr);  // cold
  ```

  So passen 0x7100466268, 0x7100C6B91C, 0x7100D01164, 0x7100F78400 und andere. Dasselbe gilt für Zahlen:
  `value = Opaque(0xFFFFFFFF);  // cold` (0x710045AC20).
- *Mehrere solche Blöcke hintereinander:* Sie stehen nach fallendem Zähler. Der erste bekommt `// count 20`, der
  mittlere `// count 5`, der letzte `// cold`. Die Reihenfolge im Quelltext ändert daran nichts.
- *`gefunden & Wert` als Ergebnis* (`and w0, w8, w9` am Ende, zwei Blöcke mit `mov w8, wzr`): zwei getrennte
  Fehlschläge, der zweite Wert bleibt dort ungesetzt. Das `asm` verhindert, dass LLVM das `and` in die Zweige zieht
  (0x7100F850F0, 0x71012472EC, 0x7101245804):

  ```cpp
  if (handle == 0xFFFFFFFF) {
      has = Opaque(0u);  // count 20
  } else if ((e = ...) && e->mHandle == handle && (e->mFlags & 6) == 2 && e->GetTypeId() == 0x...) {
      flag = ...;
      has = 1;
  } else {
      has = Opaque(0u);  // cold
  }
  asm("" : "+r"(has));
  return has & flag;
  ```
- *Suche nach einer Entity in einer Schleife, der Fehlschlag steht hinter der Schleife* (`b.ne` nach hinten, dort
  `mov x0, xzr` / `b` zurück): Der Block, der nur null setzt, verschwindet sonst, weil daraus ein bloßer Phi-Wert
  wird. `Opaque` hält ihn, und die Zähler schieben ihn hinaus. LLVM nimmt einen Block aus der Schleife, wenn er
  seltener als ein Fünftel des Eintritts läuft:

  ```cpp
  EntityEntry* table = world->mEntries;  // vor der Schleife
  ...
  if (handle == 0xFFFFFFFF || !(e = table[handle & 0x1FFFF].mEntity) || e->mHandle != handle || (e->mFlags & 6) != 2)
      e = (EntityBase*)Opaque((u64)0);  // count 100
  ```

  Die übrigen Zeilen der Schleife bekommen `// count 20000`, soweit nötig, der Fehlschlag `// count 100` oder
  `// cold`. Die Schleife läuft von Zeiger zu Endzeiger (0x7100A89A1C, 0x7100F28510, 0x7100994980).
- *`mov w9, #1` / `lsl` / `and` mit einer Maske / `ccmp`:* eine Prüfung auf mehrere kleine Werte, als `switch` oder
  als `kind != 2 && kind != 3 && kind != 5`. Wer `1 << kind & 0x2C` von Hand schreibt, bekommt etwas anderes
  (0x710092A254, 0x7100C7621C).
- *`mov w10, #0x64` / `msub`:* schlicht `wert % 100` mit `s32` (0x710075A8C4, 0x710075A9C8).
- *`ldp` am Anfang, `stur x` weiter unten:* ein Struct aus vier `u32`, erst in eine lokale Variable kopiert und
  später geschrieben. Zwei einzelne `u64` lassen das `sub sp, sp, #0x10` weg (0x71001D24C4).
- *Zweite Adresse per `add x8, x8, #0xb0` aus der ersten:* Beide Symbole liegen in derselben Tabelle; das zweite ist
  `Vtable + 0xB0`, und die Tabelle ist ohne `ENGINE_API` deklariert (0x71008B889C).
- *Reihenfolge der `case`:* Bei Sprungketten aus kalten Blöcken entscheidet die Reihenfolge im Quelltext, wo jeder
  Block steht (0x7100BD3CA4).
- *`orr x9, x21, #8` statt `add`:* Der Puffer ist zu streng ausgerichtet. Mit einem Struct aus `f32` (Ausrichtung 4)
  wird es ein `add`.
- *Zwei Ladebefehle zu einem zusammengezogen (`csel` der Adressen):* `asm("" : "+w"(value));` vor dem `return` hält den
  zweiten `f32` getrennt (0x7100466268).
- *`mov w3, wzr` statt `mov x3, xzr`:* Der Parameter (oder der Rückgabewert) ist `u32`, nicht `u64` (0x7100D01164).
- *`ubfiz` oder `cmp w8, w22, uxth` im Vergleich:* Der Parameter ist `u16` und wird einmal in einen `u64` kopiert
  (0x710045AC20).
- *`ldr w2, [x9, w8, sxtw #2]` statt `uxtw`:* Die Schranke ist ohne Vorzeichen geprüft, der Index aber ein `s32`. LLVM
  weiß dann, dass er nicht negativ ist; `(s64)Opaque(kind)` nimmt ihm dieses Wissen (0x7100B05868).
- *Eine Konstante liegt in einem geretteten Register, wird aber nur einmal gebraucht:* `Opaque(0x71A1C997)` als
  Argument der Suche hält sie dort (0x71002CF338).
- *Zwei gleiche Kopien, erst danach die Frage nach dem Merker:* Zuweisung an ein optionales Feld. Beide Zweige kopieren
  mit `__builtin_memcpy(&slot, a2, 12)`, nur einer setzt `set = true` (0x71004EFF20).
- *Noch offen:* `b.ne` hinaus und `b` zurück am Ende einer Schleife, wo wir `b.eq` zurück bekommen (0x71010DA194,
  0x71010DDE84).

### Vierzehnte Runde

50 Funktionen. Der größte Fund ist die Schleife mit Byte-Zähler.

- *`lsl x24, x8, #2` vor der Schleife, `add x23, x23, #4` / `subs x24, x24, #4` / `b.ne` am Ende:* Das ist kein
  Zähler im Quelltext, sondern ein gewöhnlicher Zeigerbereich. LLVM macht aus dem Endzeiger selbst den Byte-Zähler.
  Wer den Zähler von Hand schreibt (`left = count << 2`), bekommt `mov w9, #4` / `sub` oder `neg` / `adds`:

  ```cpp
  u32* it = (u32*)self->mUnk98;
  EntityEntry* table = ((EntityWorld*)a1)->mEntries;
  for (u32* end = it + (s32)self->mUnk90; it != end; ++it) {
      EntityBase* e = FindLiveEntityIn(table, *it);
      if (!e || At<u64>(e, 0x20) == 0)
          continue;
      ...
  }
  ```

  Fehlschläge gehen mit `continue` weiter, nicht mit einer Kopie des Schleifenendes je Zweig. Steht `it` vor `table`,
  bekommt der Zeiger das kleinere Register. Meist gehört `[[gnu::cold]]` an die Funktion, und der Rückgabetyp ist
  `void` (0x7100F927F0, 0x7100F9B130, 0x7100F4E198, 0x710085F7D0, 0x7100A6AF30, 0x7100EC9530, 0x7100596640).
- *Der Zeiger wird erst nach dem Aufruf erhöht, direkt vor `subs`:* `it++` steht im Argument des ersten Aufrufs, die
  Schleife ist ein `do … while (it != end)` (0x7100B5AFB0).
- *Suche mit eigenem Byte-Zähler und `mov it, end` beim Fehlschlag:* Hier steht der Zähler doch im Quelltext:

  ```cpp
  Entry* end = it + count;
  if (count) {
      s64 left = count * (s32)sizeof(Entry);  // count 100
      while (it->mKey != key) {
          ++it;
          left -= sizeof(Entry);
          if (!left) {
              it = end;
              break;
          }
      }
  }
  flag = it != end;
  ```

  Zwei Fehlschläge davor ordnen sich nach fallendem Zähler, `// count 500` und `// count 200` (0x7100703F5C,
  0x7100F2C520, 0x7100F2C598, 0x7100F2C610, 0x7100F2C698, 0x7100F2CE20).
- *`[[gnu::cold]]` zusammen mit Marken:* Die Funktion wird auf Größe übersetzt, die Marken ordnen trotzdem die Blöcke.
  Kurze Enden (`and` / `ret`) werden dann nicht in jeden Zweig kopiert, der Sprung zum gemeinsamen Ende bleibt.
- *Leerer Block, nur `b` zum gemeinsamen Ende:* Ein Wert bleibt auf diesem Weg ungesetzt. Als Quelltext
  `else { asm("" : "=r"(flag));  // cold }` (0x7100DC2488, 0x7100DC25C0, 0x7100F64794).
- *`and w3, w19, #1` in der Schleife, obwohl davor schon `and w24, w2, #1` steht:* Der Parameter ist ein `bool` und
  geht auch als `bool` in den Aufruf. Mit `u32` und `& 1` wird nur einmal maskiert (0x710085F7D0). Ein
  `bool`-Parameter gibt auch `tst` / `fcsel ne` statt `cmp` (0x710080E650).
- *Zwei `str` derselben Zahl in Nachbarfelder statt `stp`:* `asm("" : "+w"(sum));` dazwischen (0x7100A171F4).
- *`mov x0, x19` am Ende einer Zuweisung:* Die Funktion gibt `self` zurück (0x7100961728, 0x7100A2A608).
- *Rückgabe von 16 Byte mit Sprung in die gerufene Funktion:* Rückgabetyp `unsigned __int128`. Mit einem Struct aus
  zwei `u64` bleibt der Aufruf ein `bl` (0x7100762C9C).
- *Rückgabe `Wert | 1 << 32` und im leeren Fall ein unbestimmtes unteres Wort:* ein Struct `{u32 mValue; bool mHas;}`,
  im leeren Fall wird nur `mHas` gesetzt (0x71008D3A60).
- *Schleife, die ein Paar aus dem Aufruf wieder hineingibt:* `Pair2 at = {first, (u64)self};` und
  `at = F(self, at.x, at.y);`, bis `at.x` null ist (0x710099DFBC).
- *`x0` oder `w0` als Operand vorn (`add w22, w0, w22`):* Die gerufene Funktion ist mit `s32` statt `u64`
  deklariert. Die Umwandlung nach dem Aufruf vertauscht sonst die Reihenfolge (0x71008D3A60).
- *Sprungketten:* Die `case` stehen in der Reihenfolge der Aufrufe im Original (0x7100FE30D8, 0x7100FCCBB8,
  0x7100FE43D8, 0x7100974B3C).

### Fünfzehnte Runde

23 Funktionen. Die meisten waren Standardalgorithmen, deren Parameter im Entwurf den falschen Typ hatten.

- *Die Parameter selbst sind Zeiger:* `Fn(u32* first, u32* last)` statt `Fn(Obj* self, u64 a1)`. Der Typ entscheidet
  über die Reihenfolge in `cmp x0, x1` und über die Form der Schleife; gezählt wird mit dem Parameter selbst, nicht
  mit einer Kopie (0x7100AB50B0, 0x7100F9B210, 0x71008DE690, 0x7101277EF0). 0x7101277EF0 ist `std::remove_if`: ein
  `FindIf`, danach eine Schleife, die die übrigen Elemente nach vorne kopiert.
- *Suche, bei der die leere Liste einen eigenen Weg mit `mov it, begin` hat, und danach `cmp it, end`:* Das Ende steht
  vor der Abfrage, und der leere Fall bleibt als eigener kalter Block stehen (0x71008162F0):

  ```cpp
  const u32* it = begin;
  const u32* end = begin + count;
  if ((u32)count != 0) {
      for (; it != end; ++it)  // count 20000
          if (*it == key)  // count 20000
              break;  // count 20000
  } else {
      asm("");  // cold
  }
  if (end != it)
      return;
  ```

- *Derselbe Aufruf am Ende zweier Wege:* Beide werden im Quelltext ausgeschrieben, der frühe mit `return;`. Eine
  gemeinsame Stelle am Ende gibt eine andere Blockfolge (0x7100930394). Die Funktion ist dann `void`.
- *Tail Call nur unter einer Bedingung:* `if (x <= 0.0f)` mit dem Aufruf als letzter Anweisung und `// warm 1`
  (0x7101236A94).
- *Zusätzliches `sxtw`, `mov w0, w0` oder `uxtw` nach einem Aufruf:* Der Rückgabetyp des Gerufenen ist falsch. `s32`,
  `u32` und `bool` statt `u64` lösen das meist; das gilt auch für virtuelle Aufrufe (0x7100AB50B0, 0x710128B288,
  0x71007A5240).
- *Zwei Adressen (`add x21, x20, #0x108`) am Anfang des Schleifenkörpers, die erst in seltenen Blöcken gebraucht werden:*
  als Zeiger anlegen und mit `asm("" : "+r"(one), "+r"(two));` festhalten, sonst wandern sie an die Aufrufe
  (0x71008DE690).
- *`str s0` / `str s1` statt `stp s0, s1`:* drei einzelne Schreibzugriffe über einen `volatile`-Zeiger (0x710128AEAC).
- *`b.pl` oder `b.ge` nach `fcmp`:* `if (a < b)` gibt `b.pl`, `if (!(a >= b))` gibt `b.ge` (0x710128AEAC).
- *Summen aus drei Vektoren:* erst `x`, `y`, `z` aus den ersten beiden bilden, dann den dritten mit `+=` aufschlagen.
  Eine Zeile je Achse gibt eine andere Reihenfolge der Ladebefehle (0x71007A5240).
- *Schleife mit `cbnz` in einen Block hinter der Schleife, der zurückspringt:* freigegebene Elemente. Die Schleife
  bekommt `// count 20000`, der Freigabeblock `// count 300`; `// cold` wäre zu weit hinten (0x7100CDE2EC).

### Sechzehnte Runde

31 Funktionen. Zwei Fehler kamen in sehr vielen Entwürfen vor und ließen sich maschinell finden.

- *`ENGINE_API` nur, wo das Original die Adresse aus der GOT lädt:* Steht im Original `adrp` + `add`, muss das Symbol
  ohne `ENGINE_API` deklariert sein. In 435 Entwürfen war das falsch. Der Unterschied kostet kaum Punkte, verdeckt aber
  die Reihenfolge der Befehle dahinter (0x710113452C, 0x71009C46F0, 0x71003BC680, 0x7100DC54C0). Eine automatische Suche
  darf das Attribut deshalb nicht selbst wieder setzen. Lädt das Original mit `adrp` + `ldr [x8, #lo12]`, braucht ein
  `u8[]`-Symbol `__attribute__((aligned(8)))`.
- *Rückgabetyp virtueller Aufrufe:* Wird das Ergebnis nur als `(u32)r` benutzt, gibt der Aufruf `u32` zurück. `u64`
  mit Umwandlung macht aus `cmp w0, #2` ein `tst x0, #0xfffffffe` (0x7100E9057C, 0x7100AAF4B8).
- *Zwillinge:* Funktionen gleicher Länge vergleichen, bei denen nur Adressen, Offsets und Aufrufziele abweichen. Zu drei
  offenen gab es schon einen passenden Zwilling (0x710030CC1C, 0x7100568C94, 0x71006114DC). 0x71008F1344 ist
  der Standardkonstruktor von `HitDamage`, dessen Kopie aus `DamageInfo` schon passte.
- *`stp x1, x0, [sp]` um einen seltenen Aufruf, statt `x19`/`x20` zu sichern:* `// hot 100000` an der Funktion
  (0x710030CC1C).
- *`stp xzr, xzr` auf ein Element, das gleich danach kopiert wird:* Das Element wird erst genullt, dann einzeln
  zugewiesen. Weil Quelle und Ziel gleich sein könnten, bleiben die Nullen stehen (0x7100568C94).
- *`mov x8, x19` + `ldrsw x9, [x8, #8]!`:* Die Adresse der Liste als `u64` rechnen (`(u64)self + 8`), sonst fasst GVN
  sie mit dem späteren Zugriff über das Feld zusammen (0x7100568C94).
- *24 Byte kopieren (`ldp` + `ldr`):* Die drei Werte erst laden, dann speichern; welcher zuerst hinausgeht, steht im
  Original (0x710021AE10, 0x71003BC680).
- *Drei Elemente sortieren:* Kopieren legt an (0x30 Byte), Zuweisen lässt das Auffüllen am Ende weg (0x2C Byte):
  `struct alignas(16) Item : ItemData {};`, und das Zwischenergebnis wird zugewiesen, nicht angelegt (0x7100DAC5A0,
  0x7100DAC2F0).
- *Virtueller Aufruf als Tail Call mit Ergebnis über `x8`:* die Struktur direkt aus dem Aufruf zurückgeben. Ein
  zusätzliches letztes Argument (der Funktionszeiger) stammt aus der Übersetzung (0x710111F26C, 0x710112022C,
  0x710111DE80). `NOCAPTURE` am Gerufenen verhindert den Tail Call (0x7100C0B164).
- *Zwei Ergebnisse als Sprünge statt `cset`:* ein leeres `asm("");` vor dem konstanten `return` oder der Zuweisung
  (0x7100A82048, 0x710121A108, 0x7101208920).
- *Doppelter Vergleich vor einem `switch`:* den Bereich nicht selbst prüfen, sondern `default` mit `// cold`
  (0x7100947150).
- *Drei Zeiger auf `x`, `y`, `z`, die in jedem Zweig neu gesetzt werden:* eine kleine Struktur aus drei Zeigern, die im
  Normalfall und in `else` als Ganzes zugewiesen wird (0x7100A72194).
- *`nop` vor Schleifen auf Referenzzähler:* `// build-flags: -falign-loops=16` am Dateianfang (0x7100DC54C0).

### Siebzehnte Runde

20 Funktionen. Die meisten Entwürfe scheiterten an Fehlern der Übersetzung, die sich in allen Entwürfen maschinell
suchen lassen.

- *Zu viele Argumente:* Die Übersetzung gibt alles weiter, was zufällig noch in Registern steht. Letzte Argumente
  probeweise streichen, bei virtuellen und bei deklarierten Aufrufen; 682 Entwürfe wurden dadurch besser (0x710070E0D4).
  Die wahre Zahl steht im gemangelten Namen (`Ejj`, `Eff`).
- *Zu wenige Argumente:* Steht im Original `mov w4, wzr` vor dem Aufruf, fehlt im Entwurf ein konstantes Argument
  (0x71000A0868, 0x7100F5EFEC).
- *Funktionen, die nur zurückgeben, was in `x0` übrig ist, sind `void`* (0x7100F27E00). Umgekehrt: `mov w0, wzr` auf
  einem Weg heißt, dass die Funktion etwas zurückgibt.
- *Ein Puffer ist oft mehrere lokale Variablen:* `add x3, sp, #0x10` statt `mov x10, sp` + `add x3, x10, #0x10`
  (0x7100ACE6C0, 0x710084809C).
- *Verteiler für Nachrichten (`ACTV`, `ICTV`, `ACMP`, `ICMP`, `XDEL`):* Die Reihenfolge der Blöcke folgt aus einem Marker je
  `case`. Man findet sie, indem man reihum für einen Fall alle Marker probiert (0x7100A0300C, 0x7100F9B420).
- *Rückruf als lokale Struktur:* `Callback callback = {self, Funktion};` im eigenen Block je Verwendung, dann teilen sich
  beide denselben Platz auf dem Stapel (0x7100636668).
- *`PruneEntries406FE8` am Anfang einer Funktion ist eingebaut.* Ein `Finish…`, das es im Original nicht gibt, ist nur
  der Rest der Funktion (0x71005C77D8, 0x7100C2FFDC, 0x7100C4FD40, 0x710055E790).
- *Zweite Suche in derselben Entity-Tabelle:* den Zeiger auf die Tabelle einmal holen und den Index als `u64` in einer
  eigenen Variablen rechnen; ohne sie tauschen `w8` und `w9` (0x71000A0868, 0x7100F5EFEC).
- *`mov w0, #1` vor dem ersten Vergleich:* Die Eins steht im Quelltext nach dem ersten `fabsf` und vor dem Laden der Grenze
  (0x7100FF79AC).
- *Verschachtelte `if` mit einem `bool` je Ebene* sind frühe `return false`; geteilte Enden entstehen von selbst
  (0x71001CEE30, 0x7100FE96E4).

### Achtzehnte Runde

36 Funktionen, die meisten über Zwillinge: offene Funktionen, deren Maschinencode dem einer schon gelösten gleicht.

- *Zwillinge suchen, bevor man rät:* den Code beider Funktionen ohne Adressen vergleichen und den Quelltext der gelösten
  übernehmen. Der Vergleich mit allen gelösten Funktionen des Projekts bringt mehr als der mit `src/ctor` allein. Es
  bleiben meist nur andere Versätze, Schlüssel und Aufrufe (0x710119C5C4, 0x7100942698, 0x710095A88C, 0x7100A747E0).
- *Leser für einen gemeinsamen Zeiger* (0x71007E55A0 und sechs weitere): Das leere Objekt kommt je nach Funktion über die
  GOT (`ENGINE_API`) oder direkt. Zu heiße Zweige ziehen seine Adresse in ein gerettetes Register.
- *Zwei seltene Freigaben in einer Schleife* (`include/stream/SharedRefListPush.h`): Mit `// count 1` am `Destroy()` liegen
  beide Blöcke hinter der Schleife, aber vor dem langsamen Lesen; `// count 2` zieht einen vor den anderen.
- *Marker am Aufruf:* `// inline X` gehört in die Zeile des Aufrufs, nicht in die Kopfzeile der Funktion. Nur wenn beides in
  einer Zeile steht, wie in den erzeugten Dateien, geht es zusammen.
- *Suche mit `return true`:* eine kleine `static inline bool`-Funktion mit gewöhnlichem `for` trifft, die Schleife direkt im
  Rumpf nicht (0x7100DEEB98, 0x7100DEEBEC, 0x7100DEEC40).
- *`#pragma nounroll`* braucht eine Schleife, sobald Marker sie heiß oder kalt machen.
- *Auf 32 Bit gekürzte Adressen:* Entwürfe legen Adressen in `u32` ab oder vergleichen mit `(u32)`, wo das Original 64 Bit
  nimmt.
- *Fehlende Gleitkomma-Argumente:* `fmov s0, wzr` vor einem Aufruf ist ein Argument, das im Entwurf fehlt (0x7101236BDC).
- *Element aus einem Feld löschen:* den Index vor der Endadresse rechnen, das Ende als `Anfang + Anzahl * 8`
  (0x7100DCA7E0). Bei Schlüsseln mit Werten daneben hält `asm` hinter `place += 1` die Reihenfolge der Additionen
  (0x7100A50B54, 0x7100914D6C).
- *`orr w8, w8, w9; and w0, w8, #1`:* das Ergebnis des Oder in eine Variable mit `asm("" : "+r"(…))`, dann erst `& 1`
  (0x71013518F8).
- *Vorzeichen des Schlüssels beim Einfügen in einen Baum:* `b.ge`/`b.le` heißt `s32` (0x7101357714).

### Neunzehnte Runde

23 Funktionen. Viele Entwürfe waren schon fast gleich; geholfen hat oft, die Schleife ganz neu zu schreiben.

- *Schleife neu schreiben statt verbessern:* `for (T* end = it + n; it != end; ++it)` mit `continue` und Feldern einer
  lokalen Struktur trifft, wo die übersetzte Form mit Kopien der Zeiger nie passt (0x7100FB3CF8, 0x71004660E4). Gibt
  die Funktion nur `self` zurück, ist sie `void`.
- *`add x21, x21, #4` vor `subs x22, x22, #4`:* den Zeiger schon im Argument weiterzählen, `F(it++)`, mit leerem dritten
  Teil im `for` (0x71000A3D84, 0x7100FC0580).
- *Zweite Variable ohne Wert:* Setzt ein Weg nur `none`, bleibt `flag` dort unbelegt. Ein `asm` auf `none` hält das
  `orr` und das `and` getrennt (0x7100F648D4).
- *Verteiler für Nachrichten:* Die Reihenfolge der Blöcke im Original ist meist die der `case` im Quelltext. Man liest sie
  aus dem Vergleichsbaum ab, gibt allen denselben Marker und nur `XDEL` einen anderen (0x7100AD7FF4, 0x7100BF70BC).
- *`case 3: case 7: F(); [[fallthrough]]; default: G();`* spart den zweiten Aufruf von `G`; `(a != b) | (c == 0)` wird
  `ccmp`, `||` nicht immer (0x7100FE4F3C). Umgekehrt trennt ein leeres `asm("");` zwei zusammengefasste Prüfungen
  (0x7100BFCB1C).
- *Ringpuffer:* Die Kapazität ist `s64` (`ldp` + `madd` statt `ldrsw` + `smaddl`), und der Zeiger auf die Tabelle steht vor dem
  auf das Element (0x71009AFEC0).
- *`mov w20, w3` statt `mov x20, x3`:* Der Parameter ist `u32`. Ändert das den gemangelten Namen, hält ein `__asm__` an der
  Deklaration den alten fest (0x7100F73CFC).
- *Kein Tail Call trotz passendem Ende:* Bekommt vorher ein Aufruf die Adresse einer lokalen Variablen, gilt sie als
  weitergegeben. `__attribute__((noescape))` am Parameter hebt das auf (0x710047C1EC).
- *`ldur x12, [x0, #0x1d]`:* 13 Byte in einem Zug kopieren, `__builtin_memcpy(to, from, 0xD)`; zwei einzelne Felder laden
  stattdessen `w12` ab 0x20 (0x7100244C08).
- *`str xzr, [x0, #0x10]!`:* Die Adresse erst nach den Nullen als eigene Variable bilden und vor und hinter ihrem ersten
  Gebrauch die Reihenfolge der Speicherbefehle festhalten (0x710083F890).
- *`add x20, x0, #0x10` vor dem Rechnen der Argumente:* Die Adresse steht als eigene Variable am Anfang des Zweigs
  (0x71007E14C8).
- *`cset w21, eq` vor einem `b.ne`:* Das Ergebnis des Vergleichs wird zurückgegeben. `asm` auf die Variable und im `if`
  noch einmal der Vergleich selbst (0x710058AAE4).
- *Falsche Argumente im Entwurf:* 0x7100941FB8 übergab 0, wo das Original `Ende - Anfang` übergibt. `sub x2, x8, x1` direkt vor
  einem Aufruf ist immer ein Argument.

### Zwanzigste Runde

19 Funktionen. Die meisten Entwürfe waren nicht falsch angeordnet, sondern riefen etwas mit falschen Argumenten auf.

- *`mov w3, wzr` zu viel vor einem Aufruf:* Der Entwurf übergibt ein Argument, das es nicht gibt (0x710004A1E0,
  0x71006AB1A0, 0x7100704750). Umgekehrt fehlt eines, wenn das Original vor dem Aufruf `mov x3, x21` hat (0x7100D20AD0)
  oder `mov x1, sp` (0x710076C0DC), und `cbz x8; bl` ohne `mov x0` ist ein Aufruf ohne Argument (0x710076C0DC).
- *Kein `scvtf` im Original:* Die Felder sind schon `f32`. 0x7100DF31A4 war als Kurve ganzer Zahlen gelesen, ist aber eine von
  Kommazahlen. `mov w0, #1` vor dem `ret` heißt, dass die Funktion etwas zurückgibt.
- *Zeiger `x1 + 0x38` in einem gesicherten Register:* Die Adresse ist eine eigene Variable vor dem ersten Aufruf
  (0x7100ADFDE8, 0x7100704750). Ebenso `add x23, x19, #0x2dc` mitten in den Ladebefehlen (0x710004A1E0).
- *Zwei Puffer auf dem Stapel:* Der zuerst deklarierte liegt oben (`x29 - …`), der zweite unten (`sp`) (0x7100A0C894).
- *`add x8, x8, w0, sxth #3`:* Der Rückgabewert ist `s16` und indiziert einen Zeiger auf 8 Byte; mit `u64` und Schieben
  entsteht `lsl` und `asr` (0x7100DDE964).
- *`msub` mit 30 statt `madd` mit -30:* `% 30` schreiben, nicht die Multiplikation mit dem Kehrwert (0x7100790D28).
- *`sub x8, x8, #0xb8` vor dem `and`:* clang zieht die Subtraktion sonst hinter die Maske. Ein `asm` auf die Differenz hält
  sie davor (0x7100E6E68C).
- *Blöcke am Ende:* Steht der seltene Zweig noch hinter einem anderen seltenen, bekommt er `// cold` und der andere
  `// warm 10` (0x7100DF31A4). In 0x7100E65628 entscheidet die Reihenfolge der Abfragen: erst `kind == 0`, dann `== 1`.
- *Drei Wege, die erst danach gemeinsam laden:* Ein `asm` auf den Zeiger in jedem Weg verhindert, dass clang die Offsets
  zusammenlegt (`mov w9, #0x94`), und `// warm 2` neben `// warm 1` ordnet die Wege (0x710097A850).

### Einundzwanzigste Runde

25 Funktionen. Neu waren zwei Suchen: eine probiert die Marker (`// cold`, `// warm n`, `// count n`) Block für Block durch,
die andere verschiebt in Funktionen ohne Verzweigungen Anweisungen und Barrieren.

- *`asm volatile` statt `asm`:* Ein leeres `asm("" : "+r"(x))` mit Ausgabe ist nicht flüchtig; clang darf es verschieben.
  Mit `volatile` bleiben mehrere davon in ihrer Reihenfolge, und damit auch `adrp x8` vor `adrp x9` (0x7100D9373C,
  0x7100A5DC38, 0x7100785914, 0x71009F5338).
- *Speicherbefehle in fester Reihenfolge:* `asm volatile("" : : : "memory")` zwischen zwei Zuweisungen hält sie auseinander.
  Dazwischen entsteht aber kein `stp`; ein Paar muss also ganz auf einer Seite stehen (0x710102BAD0). Steht
  `str xzr, [x0, #0x2d8]` vor `#0x2d0`, sind es zwei Zuweisungen mit Barriere, kein `memset` (0x7100FF31B0).
- *`mov x8, x9; stur x8`:* Eine Kopie bleibt nur, wenn der alte Wert danach noch gebraucht wird: `asm("" : : "r"(alt))` am
  Ende (0x7100CCBFA4).
- *Endwert einer Schleife zuerst geladen:* `ldr x11, [x0, #0x88]` vor den beiden `add` heißt, dass Grenze, Anfang und Ende
  eigene Variablen vor der Schleife sind (0x7100AE59A0, 0x7100BE6D8C).
- *`movi d0, #0` statt `fmov s0, s8` vor einem Aufruf:* Das erste Argument ist 0.0f, nicht der eigene Parameter
  (0x7100CC6CCC, 0x7100CC6DDC).
- *Gleicher Aufruf an zwei Stellen:* Kehrt eine Schleife mitten im Lauf mit demselben Endaufruf zurück, schreibt man ihn
  zweimal aus. clang legt ihn zusammen, und die Register stimmen (0x7100E7913C).
- *Abfrage am Anfang mit `ret` davor:* Der ganze Rest steht im `if` und seine Zeilen tragen `// count 100`
  (0x71006AAF68, 0x7100B8D3CC).
- *`cmp x21, x22` mit vertauschten Seiten:* Das Schleifenende steht rechts: `while (item != end)` nach dem Erhöhen
  (0x71006E75C0). `csel` mit vertauschten Seiten: den zweiten Wert vorher als eigene Variable rechnen (0x7100024E58).

### Zweiundzwanzigste Runde

35 Funktionen, fast alle ohne Verzweigungen. Neu war ein Umweg um den Entwurf herum: Die Anweisungen werden in der
Reihenfolge des Originals hingeschrieben, eine je Befehl, und danach fallen alle Barrieren weg, die nichts bewirken.

- *Adressen erst dort bilden, wo das Original es tut:* Viele Entwürfe hielten `self + 0x…` über Aufrufe hinweg in einer
  Variablen. Das kostet ein gesichertes Register (`stp x20, x19` zu viel) und verschiebt alles danach.
- *Barriere nach jeder Adresse und Konstante:* `asm volatile("" : "+r"(p))` legt fest, wann `adrp`/`add`/`mov` kommt
  (0x710068BA04, 0x7100ADEAE8). Zwischen zwei Zuweisungen hält `asm volatile("" : : : "memory")` die Reihenfolge und
  verhindert ein falsches `stp` (0x7100787594, 0x71005DEBF4).
- *`ldp x10, x9` mit vertauschten Registern:* Der zweite Wert wird vor dem ersten gelesen (0x71009B9338).
- *Register länger belegt als nötig:* Ein `asm("" : : "r"(v))` weiter hinten hält den Wert am Leben, damit clang das
  Register nicht früher wieder vergibt (0x71009DB5E8, 0x71009291F4, 0x7100905124).
- *Zwei Schleifen über Listen, `cbnz` und `mov x20, xzr` in beiden Zweigen:* Die Summe wird in jedem Zweig einzeln
  gesetzt, und das letzte Ergebnis lebt neben ihr weiter. Mit einer einzigen Summe vor dem `if` dreht clang die Abfrage
  (0x7100E77F68).
- *Noch offen:* Steht im Original `ldr x21, [sp, #0x10]` mitten zwischen den letzten Zuweisungen, hält eine flüchtige
  Barriere danach das Laden am Ende fest (0x710066D784, 0x71005B61C8, 0x71011E0024).

### Dreiundzwanzigste Runde

37 Funktionen, diesmal mit Verzweigungen und Schleifen. Solche ohne Verzweigung stehen in `src/ctor/` kaum noch auf
M. Der Text entsteht aus dem Kontrollfluss des Originals: verschachtelte `if`/`else` und `for (;;)` in der Reihenfolge
der Befehle. Ein Register mit mehreren Quellen wird eine Variable. Danach werden Barrieren und Blockzähler *zusammen*
gesucht. Nacheinander blieb die Suche oft bei zwei oder drei Abweichungen stehen (0x7101201158, 0x71003FE650).

- *Fehlende Argumente:* Setzt das Original vor einem Aufruf mehr Register als die Deklaration Parameter hat, dann hat die
  aufgerufene Funktion mehr Parameter. Ohne sie fehlt ein `mov x2, x21`, oder der Wert landet in `x8` (0x71007E574C).
  Umgekehrt bringt ein erfundener Parameter `movi d0` bis `d3` hinein (0x7100D8D550).
- *`mov w0, wzr` statt `mov x0, xzr`:* Das Ergebnis ist 32 Bit breit. Mit `u32 found = 0;` vor den Zweigen setzt clang
  die Null nur dort, wo nicht ohnehin schon ein Nullzeiger im Register steht (0x7100F3313C, 0x7100F5EB04).
- *`and x9, x8, #0x1ffff` und `lsl` statt `ubfiz`:* Zwischen Maske und Schieben gehört eine Barriere. In einer Bedingung
  mit `&&` braucht es dafür eine kleine Inline-Funktion (`Masked` in 0x7100C6A830).
- *`asr` trotz vorherigem Vergleich:* Weiß clang aus der Abfrage, dass der Wert nicht negativ ist, macht es `lsr` daraus.
  Eine Kopie mit Barriere vor dem Schieben verhindert das (0x7100862780).
- *`tst w1, #1` am Parameter:* Der Parameter ist `bool`, nicht `u64` (0x71003FE650).
- *`tbz w9, #0` neben `cmp w9, #0`:* Derselbe Wahrheitswert, einmal als Zahl und einmal als Bit gelesen. Vor der zweiten
  Abfrage steht eine Kopie mit Barriere (0x7100D61B20).
- *`subs x23, x23, #0x40` als Schleifenzähler:* Die Zahl der Bytes vor der Schleife ausrechnen und mit einer Barriere
  versehen. Sonst zählt clang von einem negativen Wert aufwärts (0x7100A970D4).
- *Gemeinsame Befehle am Ende zweier Zweige:* Stehen sie im Original doppelt, hilft das Datei-Flag
  `-mllvm -sink-common-insts=false` (0x71008E8278).
- *Gewicht für eine leere Kante:* `else { last = (u32)(u64)self;  // cold }` gibt einem Zweig ohne eigenen Befehl einen
  Zähler (0x710123D41C, 0x7100F762A8). clang löscht die Zuweisung, der Zähler bleibt.
- *Bedingung nicht umbrechen:* Die Zähler hängen an der Zeile. Steht die zweite Hälfte eines `||` in einer eigenen Zeile,
  fehlt ihr der Zähler, und die Blöcke liegen anders (0x71008E8278).
- *Noch offen:* Bäume aus Vergleichen, die im Original ein `switch` sind (0x71007863B4, 0x71007BCB28), das Kopieren von
  zwölf Bytes nach `sp + 4` mit `ldr x9`/`stur x9` (0x7100189D30) und zusammengelegte Aufrufe am Ende zweier Zweige
  (0x710006A228).

### Vierundzwanzigste Runde

54 Funktionen. Zwei Änderungen am Verfahren haben sie gebracht, nicht neue Formen im Quelltext:

- *Die Suche rechnete an Ballast:* Das Profil für die Einzelprobe enthielt Füllzeilen (3,8 MB), die am Objekt nichts
  ändern. Ohne sie dauert ein Versuch 0,03 s statt 0,29 s. Mit zehnmal so vielen Versuchen fallen Funktionen, die lange
  bei zwei Abweichungen standen, auch solche, die nach einer falschen Form aussahen (`b.eq` statt `b.ne` am
  Schleifenende in 0x7100E81F8C, die Stelle einer Konstante in 0x710033F8D0, der Vergleichsbaum in 0x71007BCB28).
  Eine Minute je Funktion lohnt sich deshalb, bevor man von Hand am Text sucht.
- *Ausgelagerte Zweige gleich mitgeben:* Steht der Inhalt eines `if` im Original hinter der Stelle, an der es danach
  weitergeht, oder hinter dem `ret`, dann ist er kalt. Mit `// cold` an allen diesen Zweigen beginnt die Suche mit rund
  einem Drittel weniger Abweichungen (0x71006AA6C4, 0x71000D787C).

Einzelne Befunde:

- *Lokale Puffer einzeln anlegen:* Ein gemeinsames Feld für den ganzen Stapel ergibt `mov x10, sp; add x0, x10, #0x10`.
  Mit einem Feld für jede Adresse, die das Original bildet, steht dort `add x0, sp, #0x10` (0x7100752280, 0x71008F7EDC).
- *Aufruf mit zu wenig Argumenten:* Wird eine Funktion über einen Zeigertyp mit weniger Parametern gerufen, als ihre
  Deklaration hat, füllt clang mit Nullen auf (`mov w3, wzr`). Die Deklaration muss die kleinere Zahl haben
  (0x71008F7EDC). Fehlt umgekehrt `fmov s0, #1.0`, dann fehlt der Deklaration ein `f32` (0x7100843414).
- *`mov w12, w2` statt `mov x12, x2`:* Der Wert ist 32 Bit breit. Soll der Parameter wegen des Namens `u64` bleiben,
  genügt am Anfang eine Kopie mit Barriere: `u32 index = (u32)a2;` (0x7100E664C8). Bei einem Ergebnis muss schon der
  Zeigertyp des Aufrufs `u32` liefern (0x710114C4A0).
- *`ldaxr`/`subs`/`stlxr`/`b.ne`:* Das ist `__atomic_sub_fetch(p, 1, __ATOMIC_ACQ_REL)`, verglichen mit 0.
- *Rücksprung mit eigenem Gewicht:* `if (item == end) { break; }` und danach ein eigener Befehl oder eine leere Barriere
  mit `// cold` trennt die Kante zurück von der Kante hinaus. Damit kommt 0x710090A05C ohne `goto` aus.
- *Noch offen:* Vektorbefehle auf halben Registern (`mov v0.s[1], v1.s[0]`, `zip1`, `movi v0.2s`), echte `switch`-Tabellen
  und Schleifen, die aus zwei Ebenen zugleich verlassen werden. Für sie entsteht noch kein Text.

### Fünfundzwanzigste Runde

Weitere 53 Funktionen aus `src/ctor/`. Diesmal lag es öfter an falsch geratenen Typen als an Marken und Barrieren:

- **`mov w20, w2` statt `mov x20, x2`** am Anfang: Der Parameter ist `u32`, nicht `u64`. Rufen andere Dateien die Funktion
  unter ihrem alten Namen auf, behält die Deklaration ihn mit `__asm__("…")` (`0x71002E3A2C`, `0x71003FDEC0`).
- **Ein `mov x2, xzr` zu viel** vor einem Aufruf: Die Deklaration des Gerufenen hat ein Argument mehr als das Original
  (`AssetRef` kopieren braucht zwei, `0x71001D470C`; Konstruktor in `0x71005B5074`).
- **`orr x8, x23, #8` statt `add x8, x23, #8`:** clang kennt die unteren Bits der Adresse. Der Puffer ist zu streng
  ausgerichtet, `alignas(8)` statt `alignas(16)` hilft (`0x7100EBED40`).
- **`add x8, x8, #0x38` / `ldar x8, [x8]`** ist ein atomarer Ladezugriff:
  `__atomic_load_n(&At<u64>(slot, 0), __ATOMIC_ACQUIRE)` (`0x7100830ED0`, `0x7100558BD8`). Ein gewöhnliches Laden
  unterscheidet sich nur in diesem einen Befehl und fällt beim Lesen kaum auf.
- **Derselbe Schluss in beiden Zweigen:** Steht er im Original nur einmal, war der erste Zweig eine Vorbereitung mit
  frühem `return`, und der Rest folgt für beide (`0x7100558BD8`).
- **Reihenfolge der Faktoren** (`fmul v0, v0, v6` oder `fmul v0, v6, v0`): Sie hängt davon ab, welcher Wert zuerst
  entsteht, nicht davon, wie die Multiplikation geschrieben ist. Es hilft, die Zeile mit dem Laden zu verschieben
  (`0x7100B8F89C`) oder einen Faktor vorher durch eine eigene Variable mit Barriere zu führen (`0x7100E027DC`).
- **NEON:** Die Folge `ext` / `fadd` / `faddp` ist `RowSum` aus `math/RowSum.h`. Gibt eine Funktion drei Zahlen zurück und
  setzt s3 nie, ist der Rückgabetyp ein Struct aus drei `f32`, nicht aus vier.
- Eine lange Bedingung darf auf mehrere Zeilen, wenn jede Zeile ihre eigene Marke trägt. In einer Funktion mit Marken
  braucht auch eine bisher unmarkierte Bedingung dann `// count 100000` in jeder Zeile (`0x71002E3A2C`).

Offen bleiben Funktionen mit `csel …, ne`, bei denen der seltene Block nur eine Kopie enthielte (`0x7100F050D0`), und
Schleifenenden mit umgedrehter Bedingung (`cbz` hinaus, `b` zurück, `0x71004D9CCC`).

### Sechsundzwanzigste Runde

Weitere 72 Funktionen aus `src/ctor/`:

- **`csel …, ne` (bisher offen) hat zwei Lösungen.** clang dreht `ne` sonst zu `eq` um. Mit einem Bit als Bedingung:
  `(unsigned _BitInt(1))((unsigned _BitInt(1))a & (unsigned _BitInt(1))b) ? x : y` (`0x7100F050D0`, `0x7100F76440`).
  Beim Vergleich zweier Werte bekommt die Bedingung eine zweite Verwendung: `bool notEq = a != b;`, die Auswahl damit,
  dann `__builtin_assume(notEq | (ptr != 0));` (`0x7100E4E348`, `0x71012C7E10`, auch bei `if`: `0x7100BAD2DC`). `ptr` muss
  ein Zeiger sein, den die Funktion ohnehin liest, sonst wäre die Annahme falsch.
- **Eine leere Speicherbarriere hält einen kleinen Block eigenständig**, etwa vor `break`, `return` oder einer Zuweisung im
  `else`. So entsteht `tbnz` statt `and` (`0x71002D5218`), und zwei Schleifenenden `b.eq` hinaus / `b` zurück passen
  (`0x71007FF790`, `0x7100FEA80C`).
- **Suche einer Entität über ihre Nummer:** Index, `0x570160` und Adresse stehen im Original je in einem eigenen Register.
  `EntityAt` in `Ctor1BB030.cpp` schreibt das mit `Held()` (Wert durch eine Register-Barriere) lesbar auf. `0x71000E2EB0`,
  `0x7100F734CC` und `0x7100CF4178` haben dieselbe Form.
- **`b.hi` mit `sxtw` danach:** vorzeichenloser Vergleich, danach eine Register-Barriere auf den Wert. Ohne sie weiß clang,
  dass der Wert klein ist, und nimmt eine andere Erweiterung (`0x71000824A8`).
- **Sprung statt Aufruf am Ende:** `NOCAPTURE` an allen Gerufenen, die einen Puffer des Rahmens bekommen (`0x7100E6D680`).
- **GOT-Einträge sind keine Variablen:** `At<u64>(g_7101822E08, 0)` ist die Adresse von `g_7101825338`. Als
  `extern ENGINE_API u8 …[]` deklariert, beginnt auch die Wiederholung des Zählers an der richtigen Stelle
  (`0x7100A077E0`, `0x71003EC330`, `0x7100643C6C`).
- **Ein Paar aus `ldp`/`stp` über 20 Bytes** ist eine Struktur-Kopie. Der Typ braucht `alignas(4)` (`0x71012BDC30`).
- **Geschwister:** `0x7100B00FF0`, `0x71006AD5A4`, `0x7100F50004` und `0x7100B4B7C0` haben denselben Text. War eine gelöst,
  fehlten den anderen nur noch die Marken der ersten Zeilen.
- **Suchzeit:** Bei Entwürfen mit 2 bis 6 Punkten Abstand fand die Suche nach Barrieren und Marken in 90 s je Funktion
  deutlich mehr als in 25 s. Eine Bewertung, die Adressen globaler Variablen mitzählt, verdeckt fast fertige Entwürfe.

Offen bleiben acht Schleifenenden mit umgedrehter Bedingung (etwa `0x71002982B0`, `0x71004D9CCC`, `0x710085F568`) und
fünf Funktionen, deren Sprungziele am Ende in anderer Reihenfolge liegen (etwa `0x7100ABB254`, `0x71005902C0`).

### Siebenundzwanzigste Runde

Weitere 86 Funktionen aus `src/ctor/`, die meisten davon Nachrichten-Handler:

- **Der Vergleichsbaum eines `switch` verrät die Zähler.** clang legt den Baum nach den Gewichten der Fälle an. Rechnet man
  das nach, lassen sich Zähler finden, die den Baum des Originals ergeben, ohne einmal zu übersetzen. Erst danach lohnt es,
  Blockreihenfolge und innere Zähler zu suchen. Das löste in Sekunden, was in Stunden blinder Suche offen blieb
  (`0x7100ABB254`, `0x71005902C0`, `0x7100C23D74`). Die Regeln von LLVM 17:
  - Ein Fall mit mehr als 66 % aller Zähler steht vor dem Baum (bei Handlern meist `XDEL`).
  - Bis zu drei Fälle werden der Reihe nach verglichen, der häufigste zuerst, bei Gleichstand der kleinere Wert (mit
    Vorzeichen).
  - Mehr Fälle werden so geteilt, dass beide Hälften gleich viel wiegen. `default` zählt auf jeder Seite zur Hälfte. Hat eine
    Hälfte weniger als drei Fälle und die andere mehr als drei, wandern Fälle hinüber, solange ihr Rang das zulässt.
  - Der Teilungswert K erscheint als `cmp K-1` mit `b.gt` oder `b.le`.
- **In einem Handler braucht jede Zeile einen Zähler.** Eine Zeile ohne Marke zählt so oft wie die ganze Funktion.
- **Ein Fall, der nur zurückkehrt, verliert seinen Zähler.** Der Block verschwindet, bevor clang das Profil liest, und der Fall
  wiegt 0. `__builtin_assume(message != 0);` mit der Zählermarke hält ihn bis dahin und erzeugt keinen Befehl
  (`0x7100D2B63C`, `0x7100F36B54`). Jeder Fall braucht seine eigene Zeile.
- **Handler sind meist `void`.** Mit Rückgabewert liegen die Blöcke am Ende anders.
- **Eingesetztes Aktivieren (`ACMP`):** vorher merken, ob das Objekt aktiv ist, dann `mFlags |= 8;`, bei Bedarf `|= 0x10;`. Der
  Vergleich danach heißt `wasActive ^ (jetzt aktiv)`, nicht `!=`. Das ergibt `cset eq`, `cmp`, `b.ne` statt `eor`, `tbz`
  (`0x7100F0CE4C`, `0x7101361514`).
- **Schleife mit `lsl #3` und `subs #8`:** ein Zeiger bis zum Endzeiger (`it != end`). Ein von Hand gezählter Rest in Byte wird zu
  `neg` und `adds` (`0x7100C383B0`, `0x71009968A4`, `0x7100BE63D0`).
- **`mov w2, wzr` statt `mov x2, xzr`:** Der Parameter ist 32 Bit breit. Umgekehrt zeigt ein `csel` mit `x`-Registern einen
  64-Bit-Parameter (`0x7100B42174`, `0x7100A06040`).
- **Listen aus Werten kopieren** (`WithSlotValues…`): eine Schleife über einen Byte-Versatz mit ganzzahligen Adressen, dazu die
  Anzahl in einer eigenen Variablen (`0x71007FAA20`, `0x7100F14758`).
- **Wertknoten anlegen und lesen** (`MakeValueNode…`): Der Leser füllt eine lokale Variable, der Konstruktor setzt den Typ vor der
  Tabelle (`0x7100BB8410`, `0x71004CE590`).
- **Reihenfolge der Vergleiche und der Blöcke trennen:** Eine Kette aus `if` macht clang wieder zum `switch`. `Held(id) == X` in
  einem Glied verhindert das (`0x7100487AD4`, `0x7100477240`).

Offen bleiben Handler, bei denen am Ende nur `default` und ein seltener Fall vertauscht liegen (etwa `0x7100BD2E1C`,
`0x71009163A4`), und solche mit fünfzehn und mehr Fällen.

### Achtundzwanzigste Runde

Weitere 48 Funktionen aus `src/ctor/`, diesmal überwiegend kleine und mittlere Funktionen mit wenigen Abweichungen:

- **Lesbarer Code trifft oft früher als ein Entwurf mit Sperren.** Bei kleinen Funktionen lohnt es, den Entwurf wegzuwerfen und
  zu schreiben, was der Code tut (`0x7100E00CD4`, `0x7100D33D40`, `0x7100B97B44`, `0x7100D654B0`). Hat ein Text einmal
  getroffen, trägt er auch die Verwandten: `0x7100F2E68C`, `0x71012CEB70`, `0x71012F5688` und `0x71012FD9D8` unterscheiden sich
  von `0x7100E95188` nur im Versatz eines Feldes.
- **Selten laufende Funktionen brauchen `[[gnu::cold]]`.** Zeichen dafür im Original: doppelt berechnetes `lsl #2`, `memcpy` für
  kleine Strukturen, Schleifen ohne Drehung und ohne Ausrollen.
- **Geladene Gleitkommazahl in einer kalten Funktion ist ein Literal.** `adrp; ldr s` auf `g_71013Bxxxx` steht dort für eine
  Zahl im Quelltext, in heißen Funktionen entsteht dafür `mov`, `movk`, `fmov`. Mit dem Literal stimmt auch die Reihenfolge der
  Operanden von `fmul` und `fcmp` (`0x7100DD6FD4`, `0x7100DBAAE0`, `0x7100359F50`, `0x7100659D58`, `0x7100216AEC`).
- **GOT-Einträge:** Ein `ldr x` aus `0x7101822DA8` bis `0x7101823F58` ist die Adresse eines sichtbaren Symbols (`ENGINE_API`),
  auch bei Funktionszeigern. Als Symbol geschrieben nimmt der Ladebefehl gleich das Zielregister (`0x71009B182C`,
  `0x7100BC3940`, `0x7100D33D40`).
- **Breite des Rückgabewerts:** `mov w0, wzr` statt `mov x0, xzr` heißt 32 Bit (`0x7100216AEC`). Manche scheinbare Rückgabe ist
  keine, die Funktion ist `void` (`0x710065C4C4`, `0x710127B158`). Auch die Aufgerufene kann einen anderen Typ haben: `fcvt`
  hinter dem Aufruf zeigt `f64` (`0x710011399C`).
- **`b.eq` zum Ende, dann `b` zurück:** LLVM setzt den wahrscheinlicheren Sprung nach vorn. Eine echte Schleife statt `for (;;)`
  mit `break` ergibt die andere Reihenfolge (`0x71002982B0`, `0x71004D9CCC`, `0x71010DA194`, `0x71010DDE84`).
- **Register folgen der Reihenfolge der Ladebefehle im Quelltext** (`0x7100503698`).
- **Undefinierter Wert in einem Zweig:** Wird der Wert eines leeren `optional` mitgelesen, muss er 64 Bit breit sein, sonst setzt
  clang ihn auf null (`0x7100F5EA58`, `0x7100F849CC`, `0x7100F8BAC0`).
- **`&` statt `&&`** zwischen zwei Vergleichen ergibt `ccmp` ohne eigenen Block (`0x7100669BC8`).
- **Messläufe als `if`-Kette:** Statt `switch` die Vergleiche in der Reihenfolge des Originals schreiben und die Kennung mit
  `Held(id)` festhalten (`0x71007174E4`, `0x71005A8820`).
- **Schneller suchen:** Das Projektprofil hat 19 MB. Auf die Einträge gekürzt, die eine Datei kennt, liefert es dieselben Bytes
  in 0,03 statt 0,4 Sekunden je Versuch.

Offen bleiben vor allem Funktionen, in denen nur zwei benachbarte Befehle vertauscht sind (`0x7100BA2B70`, `0x71011A01A0`,
`0x7101012024`), und solche, bei denen das Original `str x8, [x0], #n` nicht faltet (`0x710001637C`, `0x7100A5DBD4`).

### Neunundzwanzigste Runde

Weitere 49 Funktionen aus `src/ctor/`, viele davon kleine Funktionen mit Vektorrechnung:

- **Erst nach fertigen Verwandten suchen.** Vergleicht man offene Funktionen als Folge ihrer Befehlsnamen mit den fertigen, liegt
  der passende Quelltext oft schon im Projekt. `InitRecipParams` (`include/shapes/InitRecipParams.h`) trägt auch die Funktionen,
  die danach noch weitere Felder setzen (`0x7100E11830`, `0x7100F00710`, `0x7100E202D0`, `0x7100E07C10`, `0x7100DE4740`,
  `0x7100E1BEE0`, `0x7100E23640`).
- **Hüllquader mit einer 3x4-Matrix drehen** steht jetzt in `include/math/BoxRows.h` (`0x710101B69C`, `0x7100DB9364`,
  `0x7100F03890`, `0x7100E01970`, `0x7101153CA0`). x und y werden mit `vzip1_f32` gepaart und als 64 Bit gespeichert; schreibt man
  drei einzelne `f32`, paart LLVM y und z.
- **Reihenfolge der Operanden von `fmul`:** LLVM stellt den Wert nach vorn, dessen letzte Ladung früher im Quelltext steht. Also
  zuerst die Reihenfolge der Ladebefehle ändern. Reicht das nicht, hält `asm("" : "+w"(row))` direkt vor der Multiplikation
  die geschriebene Folge.
- **Reihenfolge der Anweisungen durchsuchen:** Bei Funktionen ohne Sprünge (Vektorrechnung, Konstruktoren) findet das Verschieben
  einzelner Anweisungen Treffer, die eine Suche über die Zähler nicht findet. Ergebnisse schreibt das Original oft als `z`, `y`,
  `x` (`0x7100057950`, `0x71002D7510`, `0x71002D7468`, `0x71002D74BC`, `0x7100A5C148`, `0x71008A8F74`).
- **Endaufruf trotz lokaler Variablen, deren Adresse weitergegeben wird:** Die Parameter der Aufgerufenen brauchen
  `[[clang::noescape]]`, und die Variablen müssen in einer eingesetzten Hilfsfunktion liegen (`0x71012F9610`, `0x71012F9740`,
  `0x71012F99C4`).
- **`br x3`:** Die Funktion reicht einen dritten Parameter durch, den sie selbst nicht benutzt (`0x7100E5E2B0`).
- **`switch` mit einem häufigen Fall:** Diesen als `if` davor schreiben (`0x71006CF688`).
- **`b.lo #8; ret`** am Anfang: Nicht die Funktion ist kalt, sondern der Rumpf hinter der frühen Rückkehr selten.
- **Schleife ohne Auffüllung trotz `-falign-loops=16`:** LLVM richtet Schleifen nicht aus, die seltener als etwa ein Fünftel der
  Funktion laufen, und keine in kalten Funktionen.
- **Umgebrochene Bedingungen zählt das Profil je Zeile,** der Umbruch ändert also die Bytes. Passt eine Bedingung nicht in eine
  Zeile, hilft eine kleine Hilfsfunktion (`0x7100E16658`).

Offen bleiben unter anderem `0x710101E90C` (Reihenfolge der sechs Summen), `0x7100E25DE0` (die Adresse des letzten Feldes wird im
Original früher berechnet) und weiter `0x710001637C`, wo das Original `str x8, [x0]; add x0, x0, #0x10` nicht zusammenzieht.

### Dreißigste Runde

Weitere 32 Funktionen aus `src/ctor/`, die meisten schicken einen Zustand mit `SenderInfo` oder füllen eine Werteliste:

- **`SendState` als eingesetzte Hilfsfunktion:** Zeilenangaben in einer `static inline`-Funktion wirken nur mit der Zeile
  `// profile: <verzerrter Name>` davor. Damit lässt sich die Schleife über die Verbindungen einmal schreiben (`FireFrom` in
  `0x7100751CD0`, `0x71001F8CB4`, `0x7100AE3628`). Die Zeilen der Schleife brauchen einen höheren Zähler als die davor, sonst
  entsteht `b.eq Ende; b Schleife` statt `b.ne Schleife`. Steht der Aufruf im Original in der Schleife, bekommt auch seine Zeile
  den hohen Zähler; steht er dahinter, einen niedrigeren.
- **Frühe Rückkehr direkt hinter dem Test:** Der hohe Zähler gehört an die Bedingung (`// count 3000`), der Rest bleibt ohne Angabe
  (`0x7100863F38`).
- **Mehrere seltene Blöcke am Ende** ordnen sich nach ihrem Gewicht. `// warm n` mit verschiedenen Stufen legt die Folge fest,
  `// cold` für alle nicht. So passt auch `RangedCurve::Evaluate`, wenn es ausgeschrieben wird (`0x7100C1FDD4`, `0x7100C20080`).
- **Wertelisten:** `TaggedList` und `KeyedTaggedList` (`world/TaggedValue.h`). Die Suche nach der Entität steht ausgeschrieben in
  der Bedingung; der Ersatzwert rückt ans Ende, sobald die Funktion überhaupt ein Profil hat. Dafür genügt eine einzige Zeile mit
  `// count 100` (`0x7100BD51E0`, `0x7100BD59A4`, `0x710065ED74`).
- **Tabelle der Entitäten in einem Register:** Bei mehreren Suchen zuerst das Handle lesen, dann `world->mEntries`
  (`0x7101252830`). In einer Schleife hält `asm("" : "+r"(id), "+r"(entries), "+r"(count))` vor der Endadresse die Folge der
  Register (`0x71001F8CB4`).
- **`if (x) y = 1 - y;` als Sprung statt `fcsel`:** `asm("" : "+w"(y));` als erste Anweisung im seltenen Block (`0x710023D950`).
- **Referenz am Ende freigeben:** `// inline ~TRef` steht an der schließenden Klammer des Blocks, in dem das Objekt lebt. Bei zwei
  verschachtelten Destruktoren müssen beide genannt werden (`// inline ~EventArgs ~TRef`, `0x71005E78A8`).
- **Unbenutztes `movi d0, #0` vor einem Aufruf** ist ein weiterer Parameter mit dem Wert 0.0 (`0x7100C20080`).
- **Drehmatrizen:** Der verschachtelte Aufruf `MulRotation(matrix, RotationZ(&half))` bestimmt die Plätze der Zwischenwerte auf dem
  Stack (`0x7100AB4644`).

Offen bleiben unter anderem `0x7100F16398` (Register zweier Multiplikationen), `0x710136C554` (Lage der Rückkehr hinter dem
Endaufruf), `0x7100C27CDC` (Ende der Schleife) und die Funktionen mit eingesetztem `FilteredIterator::Next` (`0x710086E180`,
`0x71008D0808`), wo das Original das Listenende im seltenen Zweig auf den Stack auslagert.

### Einunddreißigste Runde

Weitere 74 Funktionen aus `src/ctor/`, fast alle lesen einen Eigenschaftsblock aus einem Stream (`u16` Anzahl, dann je `u32` Id,
`u16` Größe, Wert) oder messen, wie viel Speicher er braucht. Sie ließen sich aus der Liste der Fälle im Original erzeugen und
unterscheiden sich fast nur in den Zählern:

- **Alle Zähler gemeinsam suchen:** Zuerst bekommt jede Zeile der Funktion einen eigenen `// count`, auch jede `} else if`- und
  `} else {`-Zeile. Dann werden alle zusammen verändert, erst einzeln der Reihe nach, danach zufällig. Schritte ohne Verschlechterung
  gelten mit. Zum Schluss fallen die Angaben weg, ohne die der Code gleich bleibt, meist mehr als die Hälfte.
- **Beim gelösten Verwandten anfangen:** Die Zähler einer schon passenden Funktion derselben Bauart treffen oft sofort
  (Leser wie `0x7100C9F63C`, Messdurchgänge wie `0x71004A6554`).
- **Folge der Fälle:** Sie bestimmt die Lage der Blöcke und welche `add xN, self, #n` vor die Schleife kommen. Ob `switch` oder
  `if`-Kette, vorwärts oder rückwärts, der letzte Fall zuerst: Alle Formen probieren, bevor man an den Zählern feilt
  (`0x710054A59C`, `0x7100C8B40C`, `0x71007860A4`).
- **Lesefunktionen aus `stream/ReadRare.h`:** Jeder Wert braucht seine eigene (`ReadLongRare2`, `3`, `4`). Für die Anzahl passt meist
  `ReadCountRare`, für die Größe `ReadShortRare` oder `ReadCountRareLast`; beide immer als Paar tauschen.
- **Ende direkt hinter dem Test der Anzahl:** `if (count == 0) { asm(""); return; }` und dahinter `asm("");` mit einem Zähler, dann
  `do … while` (`0x7100428BB0`). Liegt das Ende in der Mitte, genügt die einfache `for`-Schleife.
- **Ersatzwert einer Enum-Tabelle:** `asm("");  // count 20000` im `else`-Zweig gibt dem Block ein eigenes Gewicht. Damit lässt er sich
  zwischen die übrigen seltenen Blöcke legen (`0x7100C9EE20`; `FindEnum` in `game/EnumMap.h`).
- **Geladene Referenz:** Das Freigeben am Ende hat ein eigenes Gewicht: `// inline warm n ~LoadedPtr` an der Zeile, die den Block
  beendet (`stream/LoadedPtr.h`, `0x71004C7AD8`).
- **Messen mit der Summe im Speicher:** Bekommt ein Aufruf `&acc`, liegt `acc` auf dem Stack. Dann müssen `align` und `total`
  Zwischenwerte sein, die in beiden Zweigen gesetzt und danach gespeichert werden (`0x7100633D14`, `0x71006A32C4`).

Offen bleiben Messdurchgänge mit vielen Fällen, in denen `acc.mAlign` auf den Stack ausgelagert wird (`0x7100C63CA0`, `0x71007E6A40`),
und Leser, bei denen nur ein Block falsch liegt (`0x7100752F28`). In `0x71006B29E4` stehen
nur vier gleich lange Aufrufblöcke in anderer Folge.

### Zweiunddreißigste Runde

63 Funktionen aus `src/ctor/`. Fast alle füllen, leeren oder vergrößern einen Vektor, oder sie legen ein geteiltes
Objekt in einer Arena an. Gemeinsam sind jetzt `include/util/ArenaVec.h`, `AllocTag.h` und `MadeShared.h`.

- **`ldrb w8; cmp w8, #0; ccmp x1, #N, #0, eq; b.hs; ret`** am Anfang (Array mit eingebauten ersten Elementen zieht auf
  den Heap um): `if (__builtin_unpredictable(array->mOnHeap || count <= 4)) return;`. Ohne `__builtin_unpredictable` prüft
  clang zuerst `count`, und der Prolog steht vor dem frühen `ret`; `|` ergibt `cset; orr`. Zähler ändern daran nichts.
  So passen 0x710019A0D0, 0x710019A22C, 0x7100275F28, 0x71006FD350, 0x7100756564 und 0x7100B60420.
- **`cmp w8, #0; ldr x0; ccmp x0, #0, #4, ne`** (gehört der Zeiger uns, und gibt es ihn): beide Felder erst in Variablen
  lesen, dann `if (owned & (object != nullptr))` (0x710019A22C).
- **Früher `ret`, den der Epilog mitbenutzt (`ldp …; b <früher ret>`):** clang verdoppelt `ret` nur in Blöcke, deren
  absoluter Zähler über einer Schwelle liegt. Der ganze Rumpf braucht also kleine Zähler (1 bis 250), meist mit
  `[[gnu::cold]]`. Die Verhältnisse allein genügen nicht.
- **Eigenen Puffer freigeben, `cmp; b.eq; cbnz`:** `if (vec->mBuffer == data) vec->mBuffer = vec; else if (data)
  HeapFree(data);`. Steht `cbz data` zuerst, umschließt `if (data)` beide Fälle.
- **Platz aus der Arena:** `next = arena->mBase + arena->mUsed`, aufrunden, dann
  `arena->mUsed = (u64)((u8*)items + size) + (arena->mUsed - (u64)next)`. Eine andere Klammerung ändert die Reihenfolge
  der Additionen.
- **Geteiltes Objekt in Arena oder Heap** (0x7100C8A3B0 und 16 weitere): Bei `if (arena && Platz >= sizeof(Block))`
  entscheidet der Zähler des Heap-Zweigs, welcher der beiden Wege hinter der Funktion steht. Die zweite Form hält
  `{arena, block}` zuerst auf dem Stack und zieht es danach in den Block um; der alte Zeiger wird vorher gelesen.
- **Überflüssiges Nullen nach einem großen `memset`:** Einzelne Null-Stores streicht LLVM, ein kleines
  `__builtin_memset(x, 0, 16)` danach nicht (0x7100C53A80).
- **`cmp count, twice; csel hi`:** `std::max` über Zeiger (`const u64* larger = count > twice ? &count : &twice;`); der
  einfache Ausdruck wird zu `umax` mit vertauschten Operanden.
- **`cmp x8, w20, uxtw` oder `add x10, x1, w8, sxtw`**, obwohl der Wert noch gebraucht wird: Die Funktion ist auf Größe
  optimiert, also `[[gnu::cold]]`.
- **Eigenes `sxtw` vor einer Schleife zum Leeren:** `s64 left = vec->mCount; __builtin_assume(left <= current);
  if (left != 0) …`.
- **Gleich benannte `static inline`-Leser in mehreren Dateien** teilen sich ein Profil: Einzeln gebaut passt die Funktion,
  zusammen nicht. Besser die Leser aus `stream/ReadRare.h` nehmen, sonst den Namen je Datei eindeutig machen.
- **Suche:** Simuliertes Abkühlen über alle Zähler (Werte aus einer Liste, mal 0,3 bis 3, zwei tauschen, einen an einen
  anderen angleichen, Fälle eines `switch` umordnen) findet weit mehr als zufälliges Ziehen mit anschließendem Klettern.

**Offen (M):**

- 0x7100401510: nur `stp …; add x27` statt `stp …, [x27], #0x78`. 0x71003B6610: zwei getrennte frühe Prüfungen.
- 0x71004461C8: nur `ret` statt `b <früher ret>`. 0x71005D8F80: Ende einer Schleife (`b.ne` statt `b.eq; b`).
- 0x71001C3130 und 0x7100195750: Quicksort über `u32`, die Schleifen der Aufteilung liegen anders.
- 0x710014008C, 0x7100769350, 0x7100427A30: andere Reihenfolge der Operanden oder Register.

### Dreiunddreißigste Runde

Neun Funktionen aus `src/ctor/`. Gemeinsam sind jetzt `include/stream/BlockMeasure.h` und `include/util/QueuedOwner.h`.

- **Speicherbedarf einer Liste im Strom messen** (0x7100937F00, 0x7100992F50, 0x71009F28B0): Die Anzahl kommt aus
  `ReadLongRare*` in `stream/ReadRare.h`. Jede eigene Schreibweise des Lesers vertauscht das `csel` (`eq` statt `ne`).
- **Destruktor mit Schlange, Liste und Ziel** (0x7100B3E770, 0x7100BAEB08, 0x7100BAEBE4): Die Liste zuerst in einen Zeiger
  (`list = &self->mNodes`), dann `while (Node* node = list->mHead)`. Die Zähler einer gelösten Schwester passen oft sofort.
- **`sub w8, #1; cmp w8, #4; b.hi` vor einer Sprungtabelle, in der ein Fall nichts tut:** den Fall im `switch` weglassen,
  nicht als leeres `case` schreiben, und die übrigen mit `[[fallthrough]]` verbinden (0x7100D34660). Ein eigenes `if` vor
  dem `switch` ergibt die Prüfung doppelt.
- **Mehrere Heaps nacheinander nach dem Besitzer fragen** (0x710004AD50): Schleife und `return Free(…)` je Heap
  ausschreiben. Ein gemeinsames `static inline bool Owns(…)` legt den Aufruf hinter die Schleife.
- **`ldrb w9, [x0]` vor `ldr x8, [x1, #8]`:** Das Feld steht erst im Ausdruck, in dem es gebraucht wird, nicht in einer
  eigenen Variablen am Anfang (0x7100BAA6D0).

**Offen (M):**

- 0x7101041068, 0x7101041498, 0x710104169C, 0x71010E78D8, 0x71010E7F14 und 0x71010E8118: Am Ende der Schleife steht
  `b.ne; b` statt `b.eq; b`. Ein Raster über alle Zähler der Schleife ändert daran nichts.
- 0x7100B56980 (`cmp` mit vertauschten Operanden) und 0x7100F5B9C8 (`fadd` mit vertauschten Operanden): Clang ordnet sie
  selbst, die Schreibweise ist ohne Wirkung.

### Vierunddreißigste Runde

73 Funktionen aus `src/ctor/`. Die meisten kamen aus einer Kette, die jede offene Funktion durchläuft: bekannte Formen
einsetzen, dann Zähler suchen, dann einzelne Änderungen. Jeder Schritt allein fand wenig.

- **Bekannte Formen zuerst** (alle 4.347 offenen Entwürfe in zwei Minuten, 1.344 rückten näher). Nach Wirkung geordnet:
  - **`void` statt `u64`** (1.021): Der Entwurf gibt zurück, was zuletzt in x0 stand. Mit `void` fallen die Ketten aus
    `m…`-Variablen weg, und die Register stimmen.
  - **Referenzzähler als CAS-Schleife** (233): `DROP_REF_COUNT` oder `__atomic_sub_fetch`, wie in der zweiten Runde.
  - **`u32` als Ergebnis eines Aufrufs** (84), wenn jede Verwendung `(u32)r` lautet: `mov w3, w0` statt
    `and x3, x0, #0xffffffff` (0x71001295FC, 0x7100825110).
  - **`ParamSet::GetCounted`** statt der ausgeschriebenen Suche mit `kNoParam` (51).
  - **`if (!(v > 6)) { switch (v) … }`** prüft den Bereich doppelt. Es ist ein `switch` mit `default` (0x71012E6F18).
- **Danach einzelne Änderungen durchprobieren**, mit den Zählern der besten Fassung: Operanden tauschen (bei Adressen auch
  über `(u8*)a + b`), `u32`/`s64` statt `u64` an Variablen, Parametern und Ergebnissen, `asm("" : "+r"(x))`, Zeilen um
  bis zu sechs Plätze verschieben, lokale Puffer verkleinern. Was nur in Registern abweicht, löst sich so oft sofort.
- **Ende einer Schleife `b.eq raus; b schleife`:** Die Schleife läuft meist nur einmal. Alle Zeilen haben denselben Zähler
  (zum Beispiel 30), das Weiterzählen den doppelten. Das löst 0x7101041068 und die fünf gleichen Destruktoren, die in der
  vorigen Runde offen blieben.
- **Einfügen in einen Vektor** (0x710125E55C, 0x71007FEBD4, 0x71002DF49C, 0x71002DF2CC, 0x71003EF9E0, 0x7100461C50): die Körper
  aus `util/SharedPtrVectorInsert.cpp` mit anderem Typ und Allocator, danach die Zähler. Für ein einzelnes Element passen
  die Zähler einer Schwester unverändert (0x7100AB65A8, 0x7100E8D118 und 0x7101030FD4).
- **Mehrere Fälle eines `switch` mit gleichem Code:** Die Reihenfolge der Blöcke folgt den Zählern. Der Vergleich der
  Befehle sieht nicht, *welche* Funktion ein Fall aufruft; das zeigt erst der Bau (0x71012E6F18).
- **`add x3, sp, #7` vor dem Konstruktor von `String`:** ein viertes Argument, der leere Allocator
  (`alignas(1) u8 a[1]`, 0x71011D8F90).

**Offen (M):**

- 0x7100A5B124, 0x7100B265C8, 0x71003DC3D4, 0x71007F243C und 0x71006E45FC: Ein einzelnes `add` steht um eine bis drei Zeilen
  verschoben. Die Reihenfolge im Quelltext ändert daran nichts.
- 0x7100957AA0 (`adrp x4` statt `adrp x8`) und 0x7101248EF4: ein Befehl, keine Schreibweise wirkt.
- 0x7100AC94C8, 0x7100987E04, 0x7100FB427C und 0x71005AE67C: Einfügen von 16-Byte-Elementen, nur die Register weichen ab.
- 0x7100B7AFE4: Schleifenende `b.eq; b`, aber mit mehreren Umläufen; gleiche Zähler helfen hier nicht.

## Form und Zähler gemeinsam suchen (`tools/formfit.py`, 28.12.2026)

Kleine allgemeine Funktionen (`Reserve`, `InsertElements`, `MeasureList`) blieben lange bei 2 bis 40 Abweichungen, weil
Schreibweise und Blockzähler nur zusammen treffen. `formfit.py` nimmt eine Vorlage mit Auswahlen
(`tools/forms/reserve.t`, `insert.t`) und sucht beides zugleich, dazu den Eintrittszähler und `[[gnu::cold]]`.

- *Zähler weit streuen:* Anteile von 0,000001 bis 30 am Eintrittszähler. Wer nur `cold` und einige runde Werte probiert,
  verpasst die meisten Treffer. Der Körper eines gemeinsamen Helfers muss dafür in der Funktion ausgeschrieben sein.
- *Spills um einen Aufruf statt geretteter Register* (`str x3, [x29, #0x18]` vor `bl`): Der Block mit dem Aufruf ist
  äußerst selten, also `// hot 1000000` oder mehr und kleine Zähler darin (`MeasureRareList` in `game/PropertySize.h`).
- *Reserve:* Es zählt, ob `if (bytes) data = …; else data = nullptr;` oder das Gegenteil dasteht, ob die Schleife bis zu
  einem Endzeiger oder über `s64 left` in Byte läuft, `do` oder `for`, und wer von `src` und `dst` zuerst deklariert ist.
- *InsertElements:* `u64 e = out + n; T* to = data + out;`, die Schleife über `to`, danach `out = e`. So steht das `add` für
  den Endindex vor der Schleife (0x7100248F00). Mit `data[out++]` rechnet clang ihn erst dahinter.
- *Ring:* zuerst `u64* from = ring->mData;`, dann `idx = head + i; if (cap <= idx) idx = i + (head - cap);`.
- *`csel … ne` nach einem Lesen:* den Wert im inneren Block zurückschreiben (`count = value`).
- *Falsche Treffer:* `// inline X` auf der Zeile eines Aufrufs in einem Helfer kann das Profil erst im echten Bau ändern.
  `formfit.py` prüft einen Treffer deshalb noch einmal aus einer Datei, die ihn enthält; das letzte Wort hat der Bau.
- *`[[gnu::cold]]` am Aufgerufenen ändert die Aufrufer:* clang hält den Zweig mit dem Aufruf dann für selten. Kleine
  `Push…`-Funktionen brauchen danach `// hot`, und ein klein gewordenes `Reserve` braucht `[[gnu::noinline]]`.

## Zufällig statt der Reihe nach suchen (`tools/permute.py`, 29.12.2026)

Über tausend Funktionen, die meisten in `src/lifted`, wichen nur noch um 1 bis 5 Befehle ab. Alle Werkzeuge mit festen Listen von
Änderungen waren daran vorbeigelaufen. `permute.py` ändert die Zeilen hinter den abweichenden Befehlen zufällig. In 25 Sekunden je
Funktion passten 245 von 1.300 genau (bei 2 Befehlen Abstand jede vierte, bei 5 jede siebte), rund 300 weitere kamen näher.
Bei 6 bis 10 Befehlen Abstand waren es 78 von 947, ein zweiter Lauf mit anderem Startwert (`--seed`) brachte von 856 noch 77.
`--near` sucht von der besten Fassung eines früheren Laufs aus weiter. Von 814 Funktionen, die näher gekommen waren, trafen so nur
noch 26: Wer nach zwei Läufen nicht passt, braucht meist eine andere Form der Quelle.
Bei 11 bis 16 Befehlen Abstand waren es 57 von 771 (3 davon passten schon vorher, siehe unten), und von den 350, die danach
höchstens 7 Befehle entfernt waren, noch 13.

- *Mehrere Änderungen zugleich:* Oft hilft erst die zweite, und die erste allein bringt nichts oder schadet. Deshalb geht die Suche
  auch über gleich gute und selten über etwas schlechtere Fassungen.
- *Der Abstand zählt:* Steht ein Befehl nur an der falschen Stelle, ist er näher am Ziel, je weniger Plätze fehlen. Ohne dieses Maß
  sehen alle Fassungen mit gleich vielen Abweichungen gleich aus.
- *`asm volatile` neben `asm`:* Flüchtige Barrieren behalten ihre Reihenfolge untereinander, gewöhnliche nicht. Beide werden gebraucht.
- *Aufräumen danach:* Von einem Dutzend Änderungen eines Treffers sind meist eine bis drei nötig; der Rest wird zurückgenommen.
- *Tempo:* Von 120 ms je Übersetzung gingen 95 für das Lesen des Textprofils drauf (4 MB Füller, die nur die Zusammenfassung
  formen). Als Binärprofil mit derselben Zusammenfassung dauert sie 25 ms, das Objekt ist Byte für Byte gleich
  (`tools/quickscore.py`).
- *Meldung `0 -> 0`:* Die unveränderte Quelle passt für sich allein, im vollen Bau aber nicht. Zwei Ursachen: Steht zwischen dem
  Adresskommentar und der Definition noch ein `struct`, hält `pgo.py` dieses für die Funktion, und ihr Profil geht verloren (der
  Kommentar gehört direkt über die Definition). Oder die übrigen Funktionen derselben Datei ändern die Registerwahl; dann hilft
  eine eigene Datei (`src/util/RefEntryVecReserve3E2AF4.cpp`).
- *Neue Änderungen:* vertauschte Operanden mit Klammern, umgekehrte Bedingungen (`c ? a : b`, `if … goto`), andere Ganzzahltypen und
  eine eigene Variable je Wert. Ein Lauf mit 12 Sekunden je Funktion über alle 2.491 mit höchstens 16 Befehlen Abstand traf noch 56,
  bei 1.186 weiteren wurde der Abstand kleiner.
- *Lage der Blöcke (`--order`):* Ob clang `cmp x, #2; b.le` oder `cmp x, #3; b.lt` schreibt, entscheidet der Block, der in der
  Quelle auf den Vergleich folgt: Die Befehlsauswahl dreht die Bedingung um, wenn der Zielblock der nächste ist, und die spätere
  Blockanordnung dreht sie zurück, aber mit dem anderen Vergleichswert. Der Zielblock gehört dann ans Ende der Funktion
  (`if (n > 2) goto L_14; goto L_28;`, `L_14` zuletzt). Ein Lauf mit 8 Sekunden je Funktion über 4.041 mit höchstens 40 Befehlen
  Abstand traf 49.
- *Gleich, aber falsch:* Eine Fassung kann Byte für Byte passen und trotzdem einen Wert lesen, der noch nicht gesetzt ist: Clang darf
  dann nehmen, was gerade im Register steht, und das ist zufällig das Richtige. Auf x86 ist es das nicht. Die gehobenen Dateien
  schalten alle Warnungen ab, deshalb fiel es erst spät auf (6 von 49 Treffern, dazu 34 Funktionen aus den Läufen davor).
  `permute.py` übersetzt jeden Treffer nun noch einmal mit `-Wuninitialized` und verwirft ihn, wenn eine neue Warnung kommt.
- *Typen der Aufrufe:* Gehobener Code übergibt fast überall 64 Bit, auch wo die gerufene Funktion nur 32 nimmt. Dann steht
  `mov x1, xzr` statt `mov w1, wzr`, und die Reihenfolge der Kopien verschiebt sich. Dasselbe gilt für Rückgabewerte (`u32`, `bool`)
  und für überzählige Argumente, die beim Heben als Rest im Register standen. `permute.py` ändert diese Typen nun mit und lässt
  Argumente weg, die die gerufene Funktion nie liest (`intarg.py`). Auf 32 Bit verkürzt es nur, wenn sie nicht das ganze Register
  liest; sonst ginge auf x86 ein halber Zeiger verloren. Von den 494 nächsten Funktionen trafen so 20, von 3.378 weiteren 21.

## Selten ist nicht nie: Destruktoren der Komponenten (`include/game/Component.h`, 29.12.2026)

Die Freigabe der Mitglieder war als nie ausgeführt (`// cold`) markiert. Im Original ist sie selten (`// warm 10`), nur der Block von
`second` lief nie. Der Unterschied zeigt sich in der Lage der Blöcke: Nie ausgeführte Blöcke stehen ganz am Ende, seltene bleiben in
der Funktion. Ohne eigenes Profil des Destruktors verdoppelt clang außerdem die Prüfung des nächsten Mitglieds in beide Zweige.
Deshalb tragen die Destruktoren Marker für ihre eingebauten Aufrufe, zum Beispiel
`~X() {}  // inline ~Callback ~Component hot ~ComponentOwnedRef warm 10 ~ComponentUnique`. Damit passen 36 Destruktoren.

## Der Vergleichsbaum eines `switch` verrät das Profil (`tools/switchtree.py`, `tools/treefit.py`, 29.12.2026)

Über 700 Eigenschaftsleser waren offen, weil niemand weiß, wie oft im Original welcher Fall vorkam. Ihr Code verrät es aber zum Teil:
LLVM baut aus einem `switch` über verstreute Kennungen einen Baum aus Vergleichen und teilt ihn dort, wo beide Seiten gleich
wahrscheinlich sind. In einem Blatt mit bis zu drei Fällen fragt es den häufigsten zuerst. `switchtree.py` liest diesen Baum aus dem
Original, bildet die Regeln nach (`splitWorkItem`, `lowerWorkItem`, das Vorziehen eines Falls ab 66 %) und sucht Häufigkeiten, die
denselben Baum ergeben. `treefit.py` ändert dann nur noch, was diesen Baum erhält.

- *Verschachtelung zählt:* Dieselben Knoten in anderer Reihenfolge sind ein anderer Baum. Solange der Vergleich das übersah, passte bei
  14 Fällen nur jedes dritte berechnete Profil, danach neun von zehn.
- *Startwerte abschauen:* Am besten beginnt die Suche mit den Zählern passender Leser, deren Schleife gleich verlassen und geschlossen
  wird. Eine Schleife, die kaum wiederholt (`// hot 1`, innen `// count 2`), hat den frühen Ausstieg direkt hinter dem Lesen der Anzahl.
- *Selten ist nur die Rechnung:* Beim Messen (`if (r.mSize != 0)`) ist allein der Zweig mit der Summe selten, der Rest des Falls hat
  dessen Zähler.
- *Fehlender Parameter:* 29 Leser reichen im Original `scope` an `ReadBool` weiter, die Quelle kannte ihn nicht. Zu erkennen am
  `mov x19, x2` am Anfang.
- *Dateien mit `NOCAPTURE`:* `quickscore.py` übersetzte sie ohne den Umweg über den IR-Text und damit anders als der Bau. 4.631 der
  14.841 offenen Funktionen waren betroffen. Der IR-Text bleibt nun im Speicher, solange sich nur Zähler ändern; der Umweg
  kostet dann nicht mehr als der direkte Weg.
- *Gekürzte Zeiger:* Bei indirekten Aufrufen verkürzt `permute.py` keine 64-Bit-Werte mehr. Auf der Switch ist der Code gleich, auf
  x86 ginge der halbe Zeiger verloren.

## Seltene Blöcke ganz hinten: welcher ist der seltenste? (`tools/readfit.py`, 30.12.2026)

Die langsamen Lesewege und das Umdrehen der Bytes (`rev`, `rev16`) stehen in Funktionen mit `// hot 1000000000` hinter dem `ret`, der
häufigste zuerst. Bei vielen fast passenden Eigenschaftslesern war genau ein solcher Block verrutscht: drei Unterschiede, `rev w8, w8`
und `b` ein Stück zu früh. Im Original ist das Umdrehen der Kennung seltener als das langsame Lesen der Anzahl und steht deshalb
dahinter. `include/stream/ReadRare.h` hat dafür `ReadLongRareLast`, `ReadLongRare2Last`, `ReadShortRareLast` und `ReadCountRareLast`;
`readfit.py` probiert alle Verbindungen davon, dann die Leser der Anzahl und der Größe.

- Ein Unterschied von genau 1 heißt oft: Alle Befehle stimmen, nur Sprungziele nicht. `permute.py` und `treefit.py` sehen diese Ziele
  nicht und haben dort keine Richtung. Zwei gleich gebaute Fälle in vertauschter Reihenfolge löste nicht ihre eigene Häufigkeit und
  auch keine andere Reihenfolge im Quelltext, sondern in zwei von zwölf Funktionen ein anderer Leser davor.
- `readfit.py` nach jedem Lauf von `treefit.py` über dessen `--keep`-Datei laufen lassen: Es dauert Sekunden je Funktion.

## Zustände senden, kalte Funktionen, Vergleiche in `erase` (30.12.2026)

- **Den Absender füllen (`FillSender`, `include/ui/Component.h`):** Das Original liest zuerst Kennung und Entität und schreibt dann.
  Das Ziel der Kopie steht in einer eigenen Variablen (`u8* to = sender.ref;`), zu erkennen an `add x8, sp, #8; add x0, x8, #4`.
- **`SendState` (`0x71000C3DB0`):** Der Puffer der Argumente liegt über dem Absender, das leere Objekt kommt über die GOT
  (`&gNullResource`; der Linker macht daraus `adrp` und `add`), die Schleife über die Verbindungen ist ein `do … while` mit den Zählern
  3000 und 500. Unter dem Fünffachen richtet clang die innere Schleife nicht aus.
- **Kein `ccmp`, obwohl zwei Felder nacheinander geprüft werden:** Die Funktion ist kein Mitglied. Bei `this` darf clang das zweite Feld
  vorab lesen, bei einem gewöhnlichen Zeiger nicht. Schreibweise: `static void OnStateChange(CFloatValueComponent* self, …)`.
- **Benachrichtigungen (`ValueListenerListBase::Notify`):** Der Rumpf der Schleife ist im Original kalt und liegt hinter dem `ret`.
- **Viele kleine Funktionen sind `[[gnu::cold]]`**, also mit `-Os` übersetzt. Zeichen: `csel` statt Sprung in einer binären Suche,
  `smaddl` statt Schieben und Addieren, keine Kopie des Schleifenkopfs. Zuerst ohne weitere Marken versuchen, dann erst mit.
- **`[[clang::minsize]]` statt `[[gnu::cold]]`,** wenn auch die Aufrufer stimmen müssen: Ein Aufruf einer kalten Funktion macht den
  Zweig des Aufrufers selten und verschiebt dort Blöcke. `minsize` ändert nur die Funktion selbst (`0x7100EC28F4` und `0x7100EC28A0`).
- **`cmp ende, zeiger` statt `cmp zeiger, ende`** mit einem scheinbar überflüssigen `asr` davor: Der Vergleich steht in der Quelle
  andersherum (`mData + mCount != src`). So stimmen beide Funktionen, die Speicherbereiche aus einer Liste nehmen (`0x71008B5070`).
- **`ldr; str -1; str` in einem Verschiebekonstruktor:** Der alte Wert wird erst gemerkt, dann die Quelle geleert, dann geschrieben.
- **Tabellen von Funktionen:** Nummer und Argument als eigene Variablen legen die Register des Aufrufs fest.

## Binäre Suchen, vertauschte Helfer, seltene Zweige (30.12.2026)

- **Binäre Suche mit anschließender Prüfung:** Die ganze Funktion ist `[[gnu::cold]]`, die Suche ist `LowerBoundProfiled`
  (`include/util/SortedSearch.h`, aufgerufen mit `// inline LowerBoundProfiled`). Danach stehen zwei einzelne `if` statt eines `||`:
  `if (last == first) return nullptr; if (key < first->mKey) return nullptr;`. Der gefundene Fall ist `// cold`. Neun Funktionen
  stimmen so, zum Beispiel `0x71007C2080`, `0x710096B57C` und `0x7100082D3C`. Ob im Original `last == first` oder `first == last` steht,
  zeigt die Reihenfolge der Register im `cmp`.
- **Ein `u32` mit einem „vorhanden“ dahinter:** Beide Ergebnisse gehen in eine gemeinsame Variable
  (`if (gefunden) r = {wert, true};  // cold` und `else r = {0, false};`). Das gibt `mov x8, xzr; mov x9, xzr; orr` (`0x71002788CC`).
- **`cond ? Alloc(n) : nullptr`** als `if`/`else` schreiben, wenn das `mov x0, xzr` ganz hinten steht: `data = nullptr;  // cold`.
- **`if (!n) return; do … while (n);`** ist meist `while (n)` mit kaltem Rumpf (`CallAllRare`, `include/util/DelegateList.h`).
- **Kopierschleifen:** Zwei Zeiger im Schleifenkopf (`++it, ++to`) statt `to++` im Rumpf. Rückwärts: `for (i = n; i != 0;) { --i; … }`.
- **`csel x1, x9, x8` mit 64 Bit für eine Kennung:** Der Zustand ist ein Struct mit einem Wort (`StateId`, `include/ui/SendStateFrom.h`).
- **`mul; add` mit Zwischensummen:** Alle Werte zuerst in Variablen, am Ende schreiben (`0x710059AEE4`).
- **`tbz w8, #0` nach einem Aufruf, der ein `bool` füllt:** Die Variable ist ein `u8`, geprüft wird `& 1` (`0x71003AEAEC`).
- **Verwandte Helfer tauschen:** Für jeden aufgerufenen Helfer die mit gleichem Wortstamm einsetzen (`FindTypedEntityOnce` gegen
  `FindTypedEntityEven`, `HeapFreeSel` gegen `HeapFree`). Das kostet je Funktion Sekunden und zeigt oft den richtigen.
- **`[[clang::minsize]]` allein** brachte bei 2885 offenen Funktionen keinen direkten Treffer.

## Summe immer speichern, weggelassene Argumente, gerundete Häufigkeiten (30.12.2026)

- **Messen mit `&acc`:** Geht die Adresse der Summe an einen anderen Aufruf (`acc = MeasureArray…(&acc, in)`), steht im Original
  `stp x20, x21, [sp]` vor dem Schleifenende und nicht hinter der Rechnung. Die Summe wird also auch bei leerem Teil geschrieben:
  `sum.mAlign = acc.mAlign; if (r.mSize != 0) {…  // cold} else { sum.mSize = acc.mSize; } acc = sum;`. Mit `AddPart` ist das nicht
  zu erreichen, gleich welche Zähler. Von 31 fast passenden Messfunktionen stimmten danach sechs sofort (`0x7100A66384`).
- **Gerundete Häufigkeiten:** Zwei gleich häufige Fälle können in vertauschter Reihenfolge stehen, weil clang die Wahrscheinlichkeiten
  im Vergleichsbaum rundet. Welcher vorne steht, hängt dann vom Verhältnis der Fälle zu `default` ab, nicht von der Reihenfolge in der
  Quelle. In `0x7100A7FBD4` half ein `default`, das weit häufiger ist als die Fälle.
- **Konstante Argumente fehlen vor einem Aufruf** (`mov w3, wzr; mov w4, #6`): Die gerufene Funktion steht in derselben Datei und
  benutzt sie nicht, deshalb lässt clang sie weg. Als `[[gnu::used]] inline` bleiben sie stehen (`0x7100912F88`).
- **`and w8, w0, #0xff` hinter einem Aufruf:** Die Funktion gibt `u32` zurück, gespeichert wird in ein `u8` (`0x710083C6C0`).
- **Zwei Konstanten vor einem gemeinsamen `fadd`:** `f32 turn = A; if (d > pi || (turn = B, d < -pi)) d = d + turn;` (`0x7100736138`).
- **Liste in zwei Durchgängen leeren:** den Anfang einmal in eine Variable lesen, früh zurückkehren und zwei `do … while` schreiben, der
  Rumpf dahinter `// cold` (`0x7100DC8D38`).
- **Lesefunktionen mit seltenem Dateizugriff** (`ReadLongRare`) in `[[gnu::cold]]` treffen auch ganz einfache Leser, die nur Zahlen
  hintereinander lesen (`0x710032F15C`).

## Kleine Funktionen neu schreiben, leere Listen, Reihenfolge der Argumente (30.12.2026)

- **Übersetzte Funktionen (`src/lifted`) von Hand neu schreiben:** Natürliches C++ mit Structs, Zeigerschleifen und verschachtelten
  Aufrufen stimmt bei kleinen Funktionen in etwa der Hälfte der Fälle sofort, auch wo Regeln auf dem übersetzten Code nichts brachten
  (`src/unk/SmallArrays1.cpp`, `SmallQueries1.cpp`, `SmallSteps1.cpp`, `SmallLookups1.cpp`, `SmallTests1.cpp`).
- **`for (T *it = items, *end = it + count; it != end; ++it)`** gibt `subs` vor dem `add` des Zeigers.
- **Schleife über eine Liste, der Leerfall steht ganz hinten** (`mov w0, #1; b` hinter dem `ret`): den Leerfall ausschreiben,
  `if (!self->mCount) return true;  // cold`, und die Funktion `[[gnu::cold]]` machen (`0x7100F1AF10`, `0x710110538C`, `0x71008CDDA0`).
- **Viele kleine Funktionen liefen im Original nie:** `[[gnu::cold]]` oder `// cold` an der Funktion verhindert das Abschälen und
  Ausrollen von Schleifen und holt Fließkommawerte aus dem Speicher statt mit `mov`.
- **`cmp; fccmp; fccmp; fcsel`:** Alle Vergleiche mit `&` statt `&&` in ein `bool`, dann ein `?:` (`0x7101363384`).
- **Speicher holen mit Nullprüfung hinter der Schleife:** ausgeschrieben als `if (n * sizeof(T) == 0) p = nullptr; else p =
  (T*)HeapAllocArray(…)` statt des Helfers, mit Häufigkeiten (`0x710073DF34`, `0x7100647B74`).
- **Alte Umwege für LLVM 19 schaden:** `gNullResourceDirect`, `asm("" : "+r"(…))` und `Opaque(…)` weglassen, `gNullResource.AddRef()`
  reicht (`0x7100AEF70C`, `0x7100DA1B10`).
- **Reihenfolge der Operanden bei `orr` und `add`** folgt den Ladebefehlen: erst den Schlüssel lesen, dann die leere Maske anlegen,
  dann `|=`. Ganze Felder als `for` mit `#pragma clang loop unroll(full)` (`0x7100197D78`).
- **Verschachtelte Ausdrücke in Variablen aufteilen** ordnet Argumente und Ladebefehle, zum Beispiel `const void* items =
  other.mItems;` vor `memcpy` oder `char* text = buf + 10;` vor `va_start` (`0x71001EB330`).
- **Ergebnis-Struct auf null setzen:** Die Reihenfolge der `stp` folgt einzeln gesetzten Feldern; ein `__builtin_memset` über ein Feld
  trennt es von seinem Nachbarn (`0x7100D44D44`).

## Erst laden, dann speichern; Klassen als Argument; Adresse wählen (31.12.2026)

- **Alle Ladebefehle vor dem ersten `str`:** Das Original kopierte die Eingaben zuerst in lokale Werte (Matrix, Größe, Skala) und
  schrieb dann. Mit direkten Zuweisungen muss der Compiler wegen möglicher Überlappung neu laden. Also `Vec3 center = {…}; Vec3 axis =
  {…};` vor `self->mCenter = center;` (`0x71010FF9B0`, `0x71010160D0`, `0x7100DEA864`).
- **`mov x2, x1` oder `and x, x, #0xffffffff` für einen 32-Bit-Wert:** Der Parameter ist eine kleine Klasse (`struct IdArg { u32
  mValue; }`) und kein `u32` (`0x7100329870`).
- **`csel` zwischen zwei Adressen, danach ein `ldr`:** im Quelltext die Adresse der Globalen wählen (`T** p = &gDefault; if (…) p =
  &gFirst; return *p;`), nicht den Wert (`0x7100D3A4EC`, `0x7100D3A558`).
- **`add` für beide Zweige eines `?:` auf Felder:** Verweise auf ganze Unterstrukturen wählen, `const Place& next = b.mHas ? b : a;`
  (`0x71004DAAE8`).
- **Standardwerte einer Klasse:** `MakeValue<T>` (`util/ValueBlock.h`) mit Startwerten an den Feldern stimmt sofort. Zwei Werte, die
  das Original als ein `stur x` schreibt, obwohl davor Nullen stehen, kommen aus einer Konstanten (`T mTimes = kTimes;`, `0x71012AA3E0`).
- **Statisches Objekt in einer Funktion:** `static T x __asm__("g_71…");` in einer `inline`-Funktion, der Konstruktor der Elemente
  ausgeschrieben, sonst fällt der Schutz (`__cxa_guard_acquire`) weg (`0x71008661D0`).
- **Größenvergleich mit gerundeter Differenz:** `cset` aus `fnmul`/`fmsub` heißt: Eine Seite des Skalarprodukts ist negiert, nicht der
  Vergleich gedreht (`0x71012CCD24`).

## Hunderte Formen in einem Compilerlauf; gezählte Datensätze (`tools/massfit.py`, 31.12.2026)

- **`tools/massfit.py`** übersetzt bis zu 1200 Fassungen einer Funktion in einer Datei, jede mit eigenem Eintrag im Profil. Das sind
  einige tausend Versuche in einer halben Minute statt etwa 40. Das Profil enthält nur diese Einträge: Die Schwellen für heiß und
  kalt stehen in den Schaltern (`build.profile_flags`), das 41 MB große Gesamtprofil ändert den Code nicht. Treffer werden danach
  vereinfacht, solange sie weiter passen.
- **Listen aus Schlüssel, Ziel und Pflicht** (`KeyBinding`, `ResolveBindings`): Alle Felder der Reihe nach, aber ein Ziel oder ein
  Pflichtfeld früher oder später gesetzt als die Nachbarn. Die Reihenfolge der `str` ist nur mit einer Suche zu finden, die Form
  selbst ist überall dieselbe (`src/unk/SmallBindings1.cpp`).
- **Gezählte Datensätze** (Basistabelle `g_7101788160`): zuerst die Werte in lokale Variablen lesen, dann Tabelle der Basisklasse,
  Typnummer und Zähler, danach die Werte, zuletzt die Tabelle der Klasse (`src/unk/SmallRecords2.cpp`).
- **`[[gnu::cold]]`** erklärt Konstanten, die aus dem Speicher geladen statt mit `mov`/`movk` gebaut werden, und ein gemeinsames `ret`
  für mehrere Rückgaben.
- **Aufruf am Ende trotz Zeiger auf eine lokale Variable:** Der Parameter der gerufenen Funktion braucht `NOCAPTURE`.
- **`adrp; add; ldr` auf eine Globale, wo wir `adrp; ldr` haben:** Das Original griff über die GOT zu, die Variable braucht
  `ENGINE_API` (sichtbar nach außen); der Linker macht aus dem Laden der Adresse ein `add` (`0x7100D5A6FC`).
- **Tabelle mit `sxtw` als Index:** ein `switch`, kein Feld.
- **Listen von Mitgliedszeigern** passen direkt mit `(object->*method)(a)`.
- **Nicht initialisierter Wert, zurückgegeben als `has & result`:** zwei `u32`, von denen nur einer in beiden Zweigen gesetzt wird.

## Übersetzter Code mit `massfit.py`; Suchen in ungeordneten Feldern (`tools/liftrules.py`, 01.01.2027)

`src/lifted` besteht aus Registern als Variablen, Sprungmarken und Umwandlungen um jeden Ausdruck. Die Regeln für
geschriebenen Code greifen dort kaum. `massfit.py` nimmt für diese Dateien eigene Regeln: Zähler für die Abschnitte
zwischen Sprungmarken, Operanden vertauscht oder beide hinter `Opaque()`, `Opaque()` an anderer Stelle, eine eigene
Variable für einen Wert, `c ? a : b` als Sprung. Von 260 Funktionen, die nur noch 1 oder 2 Befehle entfernt waren, löste das
28 in je 12 Sekunden. Große Funktionen (über etwa 1500 Byte) brachten in dieser Zeit nichts.

Ein allein stehendes `sxtw x10, w8; lsl x11, x10, #2; mov x10, x9` vor einer Suchschleife ist eine Hilfsfunktion, die einen
Wert in einem Feld sucht und sonst das Ende liefert:

```cpp
T* FindValue(T* it, T* end, V value) { for (; it != end; ++it) if (*it == value) return it; return end; }
u32* it = FindValue(ids, ids + count, id);
if (it != ids + count) { if (it + 1 != ids + count) *it = ids[count - 1]; --self->mCount; }
```

Steht die Schleife direkt in der Funktion, fasst der Compiler beides zu `sbfiz` zusammen (`src/unk/SmallErase1.cpp`).

## Kleine Funktionen in Gruppen: Aufrufe je Zweig, Anlegen mit Zähler, Sortierhilfen (01.01.2027)

Runde 37 (M nach O) hat rund 80 kleine Funktionen neu geschrieben, die vorher nur als übersetzter Code dastanden. Was
dabei fehlte, war fast immer eine dieser Formen:

- **Ein Aufruf steht in jedem Zweig und wird erst spät zusammengelegt** (`include/fs/FileRequests.h`, `FindInfo`): den
  Aufruf je Zweig schreiben und das gemeinsame Ende als eigenen Block behalten, `return Opaque(&gNone);`. Wählt das
  Original dort mit `csel`, hilft im Zweig für „nicht gefunden“ ein `__builtin_assume(id != 0)`: so bleibt er ein
  eigener Block, bis der späte Durchgang ihn zusammenlegt.
- **Objekt und Zähler in einem Block anlegen** (`src/util/MakeOwnedObjects.cpp`, neun Funktionen, alle auf Anhieb): erst
  der Zähler, dann die vtable des Blocks, dann das Objekt mit seiner vtable als erstem Eintrag der Initialisiererliste.
  Zurückgegeben wird ein Typ mit eigenem Kopierkonstruktor, damit er über `x8` läuft.
- **Umzug auf den Heap** (`src/util/SmallArrayMove.cpp`): der Code steht fest, offen sind nur die Häufigkeiten; eine
  Suche über wenige Werte je Block findet sie in Sekunden.
- **Drei Elemente sortieren** (`src/util/SortThree.cpp`): `[[gnu::cold]]` und gewöhnliches Vertauschen. Liest das
  Original 16 Bytes, schreibt aber 8 + 4, hat der Typ einen eigenen Konstruktor: dann gehören die Füllbytes am Ende
  nicht zur Kopie.
- **Summen über Elemente eines Feldes** (`src/physics/HullPoints1AD394.cpp`): die Elemente zuerst als benannte Referenz
  nehmen, dann stehen alle Adressrechnungen vorn.
- **„Setzen, wenn der andere gesetzt ist“** (`src/physics/ShapeBoundsInit.cpp`): in beiden Zweigen nur den Wert der
  Markierung bestimmen und ihn am Ende einmal speichern; die alte Markierung vor dem Kopieren lesen.
- **Zeiger auf eine lokale Variable als Argument:** mit `__attribute__((noescape))` am Parameter darf danach wieder ein
  Endaufruf stehen.
- **Viele `const`-Referenzen auf Zwischenwerte** (`Update6A5C64`, `Start8B5970`): die Werte im Aufruf selbst bilden statt
  in Variablen davor; die Plätze auf dem Stack und die Reihenfolge der Speicherungen folgen dann dem Original.
- **`[[clang::noinline]] Aufruf();`** als Anweisung hält einen einzelnen Aufruf außen, ohne die Funktion zu ändern.
- **Markierungen bei `template <>`:** pgo.py findet die Funktion nur, wenn `template <>` in derselben Zeile steht wie der
  Name (`SmallArray<EnumRef, 32>::Add` in `src/game/DamageFilter.cpp`).

Die Suche nach Varianten liefert bei einem Rest größer null auch Fassungen mit anderer Bedeutung (vertauschte
Konstanten, fehlende Zweige). Nur eine Fassung ohne jeden Unterschied darf ungelesen bleiben.

## Kleine Funktionen in Gruppen: Drehungen, Löschen in kleinen Feldern, sortierte Karten (01.01.2027)

Runde 38 (M nach O) hat rund 70 weitere kleine Funktionen von Hand geschrieben. Die Formen, die dabei gefehlt haben:

- **Drehen mit einem Quaternion** (`include/math/QuatMath.h`, `Rotate` und `RotateBack`): die Werte in der Reihenfolge
  y, z, x, w lesen und die Teilsummen benennen; dann stimmt der eingesetzte Code auch in den Aufrufern
  (`src/math/FrameTransforms31CB70.cpp`).
- **Vektorrechnung ohne `fmadd`:** Operatoren als kleine Funktionen mit `[[gnu::always_inline, gnu::nodebug]]`, und jeden
  Zwischenschritt als benannten Vektor.
- **Löschen in einem Feld mit Platz im Inneren** (`src/util/SmallArrayErase.cpp`, sieben Funktionen): den Unterschied der
  beiden Stellen mit `Opaque((s32)first - (s32)last)` zusammenhalten, sonst wird er auf den Zähler verteilt.
- **Einfügen in eine sortierte Karte** (`src/util/SortedMapInsert.cpp`): den Index der Stelle zuerst in eine eigene Variable
  legen und danach erst zum Anfang der Werte zählen.
- **Ein Aufruf behält die Adresse seiner Argumente nicht**, wenn die gerufene Funktion im Original in derselben Datei stand:
  `__attribute__((noescape))` an den Parametern und `noexcept` (`ListensTo`, 0x71009C86A0). `[[gnu::pure]]` allein
  genügt nicht.
- **Ziel vor dem Aufruf berechnen** (`ConstructA49C48`): `*to = *NoGuid();` mit `to` als Variable davor; in
  `self->mSecond = *NoGuid();` kommt die Adresse erst nach dem Aufruf.
- **`ldrsw` für einen Zähler, der danach größer null ist:** `Opaque((s64)count)`, und den Vergleich mit 32 Bits
  (`TakeRow`, 0x71009005AC).
- **`nop; adr` im Original** ist `adrp; add`, vom Linker verkürzt: kein Unterschied im Quelltext.

## Kleine Funktionen in Gruppen: Objekte hinter einem Handle, Suchen bis zum Endzeiger (01.01.2027)

Runde 39 (M nach O) hat 50 weitere kleine Funktionen von Hand geschrieben. Die Formen, die dabei gefehlt haben:

- **Frage an das Objekt hinter einem Handle** („es ist da und sagt ja“, `src/world/ObjectLookups2B97FC.cpp`):
  `[[gnu::cold]]` und zwei Variablen `isThere` und `result`. Die Zweige ohne Objekt setzen nur
  `isThere = Opaque(0u)` mit eigenen Zählern (`// count 500` für das leere Handle, `// count 200` für nicht gefunden),
  am Ende steht `return isThere & result;`. Gegenstück „fehlt oder ja“: `isMissing = Opaque(1u)` und
  `return (isMissing | result) & 1;` (`src/world/ObjectPosts8A81F4.cpp`).
- **`mov x0, xzr; b <zurück zum Aufruf>`:** der Aufruf bekommt auch das leere Objekt. Treffer springen mit `goto found`,
  davor steht `t = Opaque((Thing*)nullptr); // count 200` (`src/world/ObjectActions65BBB4.cpp`).
- **Zeiger wählen statt Werte** (`csel` zweier Adressen, dann ein `ldr`): beide Zeiger vorher als Variablen anlegen und
  `*(bedingung ? own : common)` schreiben; `Opaque(&feld)` hält das `add`.
- **Suche in einer Liste mit `subs` statt `adds`:** mit Endzeiger und `do … while (it != end)`. Mit einem eigenen
  Restzähler zählt clang von minus n aufwärts (`CCurveDriverComponent::InitState`).
- **Reihenfolge der Parameter:** die Sicherungen am Anfang (`mov x19, x4; …; fmov s9, s0; mov w23, w1`) stehen in
  umgekehrter Reihenfolge der Signatur, Kommazahlen eingeschlossen.
- **`mov w0, w0` oder `and x2, x20, #0xffffffff` vor einem Aufruf:** das Argument ist eine Struktur aus einem `u32`
  (`struct Word`, `src/unk/SmallMethodsEC40E8.cpp`).
- **Zwischenwerte im Aufruf selbst** (`SendEF20C`): eine Nachricht, die nur für einen Aufruf gebaut wird, direkt als
  Argument bilden; dann liegt der leere Zeiger darin vor ihr auf dem Stack.
- **Nicht gesetztes Ergebnis auf einem seltenen Weg:** `else __asm__("" : "=r"(r)); // cold` ergibt den Block, der nur
  zurückspringt (`Test89C2C`).
- **Produkt ohne `fmadd`:** das Produkt in einer eigenen Anweisung benennen (`f32 flat = up * 0.0f;`).
- **Bits nachladen** (`Next50450`): beide Wege bestimmen nur Rest und Verschiebung, die gemeinsame Rechnung steht danach.

Die schnelle Suche vergleicht keine Ziele von Aufrufen und Endaufrufen: bei Verteilern mit vielen Zielen vertauscht sie
die Fälle. Solche Fassungen erst mit `check.py` glauben.

## Schleifen mit meist nur einem Durchlauf, Speicheraufrufe, seltene Zweige ohne gesicherte Register (01.01.2027)

Runde 40 (M nach O). Die Formen, die dabei gefehlt haben:

- **Schleifenende `b.ge hinaus; b Anfang`** (statt `b.lt Anfang`): das Profil des Originals sagt, dass die Schleife meist nur
  einmal läuft. Die Funktion bekommt `[[gnu::cold]]`, der Block davor `// count 900` (in übersetztem Code ein
  `asm volatile("")` als eigene Zeile) und alle Zeilen der Schleife `// count 1000`. `tools/massfit.py` probiert das jetzt
  selbst aus (`once` in `tools/liftrules.py`). Schleifen mit eigenen Blöcken im Inneren löst es noch nicht.
- **Zähler sind Zähler je Zeile:** ein Block bekommt den höchsten Wert seiner Zeilen, die Wege dazwischen rechnet clang aus.
- **Reihenfolge der Operanden bei `+`, `*`, `|`:** vorne steht, was später entstanden ist. Eine leere Anweisung
  `asm("" : "+r"(x))` (Kommazahlen `"+w"`) an den Variablen selbst legt das fest, in der gewünschten Reihenfolge.
- **Argumente auf dem Stack gesichert statt in `x19`, `x20`** (`str x0, [sp, #8]` vor einem seltenen Aufruf): der Anfang der
  Funktion ist viel häufiger als der Aufruf. `// hot 100000` an der Kopfzeile, der seltene Weg `// cold`.
- **`bl memset` mit kleiner fester Größe:** die Funktion ist `[[gnu::cold]]`; sonst setzt clang die Speicherbefehle selbst ein.
- **Endaufruf trotz Adresse einer lokalen Variable:** der Parameter, der sie bekommt, braucht `__attribute__((noescape))`.
- **`switch` statt `if`-Kette:** mit gleich häufigen Fällen vergleicht clang von selbst zuerst mit dem größeren Wert
  (`Event1249ECC`, `src/world/ObjectEvents225F60.cpp`).
- **`and w9, w0, #0xffff; cbz`** statt `tst; b.eq`: `Opaque(kind & 0xFFFF) == 0`.
- **Einfügen in ein Feld mit Platz im Inneren** (`src/util/VectorInserts2E2FF0.cpp`): den Index vor allem anderen aus dem
  alten Anfang bilden, dann zählen, dann wachsen; die beiden Wege rufen verschiedene Funktionen.
- **Markierungen in Hilfsklassen einer `.cpp`-Datei zählen nicht:** die schnelle Suche liest sie mit, der echte Bau
  (`tools/pgo.py`) nur in Headern. Solche Klassen gehören in einen Header; für kopierte Rückrufe gibt es dort schon
  `InlineCallback` (`include/util/CallbackReserve.h`).

## Vergrößern von Feldern, lange Konstruktoren, Suchen mit Zeigern (01.01.2027)

Runde 41 (M nach O). Die Formen, die dabei gefehlt haben:

- **Vergrößern eines Feldes** (`src/util/VectorReserves3E2518.cpp`): immer `[[gnu::cold]]`, Kopfzeile `// hot 100` oder
  `// hot 100000`; die Zähler der übrigen Blöcke stammen aus wenigen Mustern (`5`, `100`, `50000`, `1`). Welches passt,
  findet nur das Durchprobieren. Der Endzeiger gehört in die Schleife (`for (T* e = in + count; in != e; …)`), und nach der
  Schleife werden Anfang und Anzahl neu gelesen. Liest das Original sie in dieser Reihenfolge, hält ein `asm("")`
  dazwischen sie fest.
- **Umziehen eines Zeigers:** `void* p = in->p; in->p = nullptr; out->p = p;` (lesen, löschen, schreiben).
- **Kopieren mit `ldp`/`stp` über Feldgrenzen:** die Teile als gepackte Unterstruktur
  (`struct [[gnu::packed, gnu::aligned(4)]]`) zuweisen, nicht das ganze Element; die Reihenfolge der Zuweisungen bestimmt,
  ob das letzte Wort vor oder nach dem Paar gespeichert wird.
- **Kommazahl aus dem Speicher statt `mov; movk; fmov`:** die Funktion ist `[[gnu::cold]]`. Dasselbe gilt für
  `lsl; subs` als Zähler einer Schleife; `neg; adds` entsteht ohne das Attribut.
- **Zeiger behalten:** rechnet das Original mit Anfang und Länge (`base + used`), müssen es Zeiger sein. Mit `u64` tauscht
  clang die Operanden von `add`.
- **Drei Nullen für einen Vektor einzeln setzen** (`m.x = 0; m.y = 0; m.z = 0`): eine Liste `= {0, 0, 0}` richtet den
  Vektor auf dem Stack auf 8 Byte aus. Umgekehrt braucht ein Puffer, der bei `sp+8` liegen soll, `alignas(8)`.
- **Ein Handle als Struktur übergeben** (`struct { u32 m; }` als Wert): ergibt `mov x1, x21` statt `mov w1, w21`.
- **Bytes drehen mit `csel …, ne`:** `t = v; if (!f) t = __builtin_bswap32(t);`.
- **Schleife über Ebenen mit Zugriff auf den Kopf:** den Zeiger auf die Struktur vor der Schleife in eine Variable laden und
  Zähler, Maske und Zeiger in der Reihenfolge des Originals weiterschalten (`VisibleAC20`).
- **Inline-Helfer, der nicht passt:** `FindSibling`, `RefreshFixed` und `Visit` stehen in manchen Funktionen ausgeschrieben,
  weil das Original dort andere Häufigkeiten hat (`CHealthComponent::Restart`).
- **`adrp; add` statt `nop; adr`:** das macht erst der Linker. Die schnelle Suche zeigt dafür (2, 2); `check.py` sieht
  keinen Unterschied.

## Fast gleiche Vorlagen: seltene Funktionen, Zähler gegen Auslagern, geteilte Nullblöcke (01.01.2027)

Runde 42 (M nach O). Viele offene Funktionen unterscheiden sich nur in wenigen Befehlen von einer fertigen. Den Code der
Vorlage übernehmen und nur diese Stellen ändern ist der kürzeste Weg. Die Formen, die dabei gefehlt haben:

- **`[[gnu::cold]]` an der Definition** ist meist der Schlüssel, sobald das Original Blöcke nicht verdoppelt (ein
  gemeinsamer Nullblock, ein `ret` am Ende, zu dem zurückgesprungen wird).
- **Geteilter Nullblock am Ende:** `none: e = Opaque((T*)nullptr); goto done;` mit `done: return Opaque(e);`. Steht im
  Original `mov w0, wzr` statt `mov x0, xzr`, gibt die Funktion 32 Bit zurück.
- **Kein `cmp; cset` beim Ergebnis:** der Rückgabetyp ist `u32`, nicht `bool`.
- **Schlüssel in einem gesicherten Register über zwei virtuelle Aufrufe:** `asm("" : "+r"(type));` vor der Suche
  (`src/world/ObjectLookup.cpp`).
- **Tabelle zuerst gebildet** (`add x8, x1, #0x570, lsl #12; add x8, x8, #0x160`): den Zeiger auf die Einträge einmal in
  eine Variable legen und beide Suchen darüber laufen lassen (`src/world/LinkedEntity61E20C.cpp`).
- **Werte auf dem Stack statt in `x19` …:** sie leben nur über einen viel selteneren Aufruf. Die Funktion ist kalt, die
  Kopfzeile sehr häufig (`// hot 1000000000`), der Aufruf hat Zähler von 1 bis 500.
- **Schleife, die selten ganz übersprungen wird:** liegt der Hauptteil hinter dem frühen `ret`, sind seine Zähler unter
  der Hälfte der Kopfzeile; liegt der `ret` ganz am Ende, sind sie darüber (`src/util/U32VectorGrow.cpp` hat beide).
- **`rev16; cmp; csel …, ne`:** `if (native == 0) v = (u16)(v >> 8 | v << 8);  // count 7`.
- **Zeiger, der im Original schon vor dem Sprung weitergezählt ist:** `asm("" : "+r"(next));` am Kopf der Schleife
  (`src/util/SortByScore9862B0.cpp`).
- **Übergebene Größe:** steht die Größe einer Eigenschaft in `w2` statt in `w9`, bekommt der Aufruf sie als drittes
  Argument, auch wenn die gerufene Funktion sie nicht liest (`src/props/Props6E6664.cpp`).
- **Zähler in Hilfsfunktionen** wirken nur, wenn die Aufrufzeile `// inline Name` trägt und der Helfer in einem Header oder
  mit `// profile:` markiert in der Datei steht.
- **Destruktor mit Warteschlange** (`src/shapes/DeletingQueueOwner.h`): kalt, Kopfzeile `// hot 204000`, Zähler 2 für das
  Leeren, 30 für die Knoten, 1000000 für das Ziel.
