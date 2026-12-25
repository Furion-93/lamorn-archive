# Arbeitsablauf

So wird eine Funktion dekompiliert und geprüft. Vorher: [Einrichtung](einrichtung.md). Alle Werkzeuge mit einem Satz: [`tools/README.md`](../tools/README.md).

1. **Funktion finden.** Lade `build/main.elf` in Ghidra und führe `ghidra_scripts/MP4ImportFunctions.java`
   aus (Script Manager, Ordner `ghidra_scripts` hinzufügen). Über Strings findest du Einstiegspunkte:

   ```powershell
   .venv\Scripts\python tools\xref.py str "ContextInteraction"
   ```

   `xref.py addr <adresse>` zeigt Zugriffe auf eine Adresse, `xref.py calls <funktion>` die Aufrufer.
2. **Ansehen:**

   ```powershell
   .venv\Scripts\python tools\disasm.py 710097C5D0
   ```

3. **Benennen.** Trag den Namen in `data/functions.csv` ein, entweder direkt oder in Ghidra mit
   `MP4ExportNames.java`. Soll die Funktion verglichen werden, muss das der **mangled** Name sein,
   z. B. `_ZN7CPlayer6UpdateEf`.
4. **Schreiben.** Der Code kommt nach `src/` (eine `.cpp` pro Klasse/Datei), Header nach `include/`.
5. **Prüfen:**

   ```powershell
   .venv\Scripts\python tools\check.py _ZN7CPlayer6UpdateEf
   ```

   `check.py` ohne Argument prüft alles, was in `src/` definiert ist. Mit `--write` trägt es
   `O`/`m` in die CSV ein. Für große Funktionen, die nicht matchen, vergleicht
   `check.py --calls <name>` nur die Reihenfolge der Aufrufe.
6. **Namen übernehmen.** Steht hinter einer Deklaration ein Adresskommentar
   (`void SetFocus(int id);  // 0x7100961FE0`), trägt
   `.venv\Scripts\python tools\sync_names.py --write` den mangled Namen in die CSV ein.
7. **Triviale Funktionen automatisch:** `tools\gen_trivial.py` erzeugt leere Funktionen, reine
   Sprünge, Getter, Setter, Konstanten und globale Adressen als C++ (`src/auto/`, nicht von Hand
   ändern) und behält nur, was Byte für Byte passt (über 12.700 Funktionen).
8. **Pseudo-C von Ghidra:** `tools\ghidra_export.py` analysiert `build/main.elf` headless (Ghidra in
   `toolchains/`, JDK 25) und legt für jede Funktion Pseudo-C ab; `tools\pseudo.py <name|adresse>`
   zeigt es an.
9. **Blockanordnung wie im Original (PGO):** Zeilen, die im Original kalt sind, bekommen den
   Kommentar `// cold` (`// hot` nimmt eine Funktion ohne kalte Zeile ins Profil). `tools\pgo.py`
   macht daraus ein clang-Sample-Profil; `build.py` nutzt es automatisch. Ändert sich ein Marker,
   baut `build.py` nur die Dateien neu, deren Quelle oder eingebundene Header ihn enthalten
   (`src/auto/` wird ohne Profil gebaut). Kompiliert wird parallel (`MP4_JOBS`, Standard: Anzahl CPUs). Die Marker gehen auch in
   Inline-Funktionen in Headern (ohne Adresskommentar): Die Funktion bekommt einen eigenen
   Profileintrag, und die Gewichte bleiben beim Inlinen erhalten, gelten also in jedem Aufrufer.
   Ist eine inlined Funktion nur an einzelnen Stellen kalt, gibt `// inline <Funktion>` an der
   Aufrufstelle einen eigenen Profileintrag; im Callee markiert dann `// inline-cold` statt `// cold`
   (siehe `docs/compiler.md`).
10. **Gleiche Funktionen:** `tools\dupes.py` hasht den Maschinencode jeder Funktion (Sprungziele und
    Adressen herausgerechnet) und findet Funktionen, die Anweisung für Anweisung gleich sind und
    dieselben Ziele haben, also derselbe Quelltext, mehrfach übersetzt. Ist eine davon dekompiliert,
    bekommen die anderen den Status `D`; `check.py --write` hält das aktuell. Die Liste steht in
    `data/dupes.csv`. `--todo` zeigt Gruppen gleicher Form (andere Ziele, z. B. Template-Instanzen),
    bei denen sich eine Dekompilation besonders lohnt; `--show <adresse>` zeigt die Gruppe einer Funktion.
    **Ganze Gruppen auf einmal:** `tools\gen_shapes.py` erzeugt für jede Gruppe mit einem Muster in
    `src/shapes/<Name>.h` alle Mitglieder (`src/shapes/gen_<Name>_NN.cpp`, nicht von Hand ändern) und
    behält nur, was Byte für Byte passt. Ein neues Muster:
    1. Gruppe aussuchen (`dupes.py --todo`) und ansehen (`ctx.py`, `disasm.py`, `pseudo.py`).
    2. `gen_shapes.py --refs <adresse>` listet die Referenzen der Gruppe (Aufrufe, Daten) in
       Code-Reihenfolge und welche davon sich zwischen den Mitgliedern unterscheiden.
    3. Header schreiben: Kopfzeilen `// shape: <adresse>` (mehrere Gruppen: mehrere Zeilen, feste
       Template-Argumente mit `args: 0x20`), `// member: void (void** self)` (Signatur jedes
       Mitglieds), `// refs: Vtbl Dtor _ _` (ein Wort pro Referenz: Template-Parameter oder `_` für
       eine, die das Muster selbst ausschreibt) und `// param Dtor: void (void*)` (Typ eines
       aufgerufenen Ziels; ohne Angabe Daten-Adresse `u8*`). Darunter ein `always_inline`-Template
       mit dem Namen des Headers. Vorlagen: `DeletingDtor.h`, `DeletingDtorMember.h`, `AllocShared.h`.
    4. `gen_shapes.py <Name> --why` erzeugt, prüft und zeigt die Abweichung des ersten verworfenen
       Mitglieds. Aufrufziele heißen wie in der CSV oder `Fn_<adresse>`, Daten `g_<adresse>`; der
       generierte Code ruft also genau auf, was das Original aufruft. Von Gruppen, deren Mitglieder
       alle dieselben Ziele haben, wird nur eines erzeugt, der Rest wird `D`.
    `gen_shapes.py --family <adresse>` findet weitere Gruppen (auch Einzelfunktionen), deren Code sich
    nur in Konstanten unterscheidet (Objektgrößen, Member-Offsets), mit den abweichenden Werten: jede
    wird eine `// shape: <adresse> args: <wert>`-Zeile im selben Muster (`ArenaNew8.h` deckt so 107
    Größen ab). `// cold`/`// warm`-Marker gehen in Nicht-Template-Hilfsfunktionen im Muster-Header
    (`DeletingRefHolderDtor.h`, `ArenaNew.h`); `// profile: hot` setzt jedes generierte Mitglied ins
    Profil (verhindert Shrink-Wrapping und Epilog-Kopien in kalten Blöcken, `NewWithShared.h`).
    Header ohne `// shape:` sind Hilfsheader (`HeapFreeCold.h`). `// param X: got` steht für einen
    GOT-Eintrag: der Generator benennt das Objekt, auf das er zeigt, und deklariert es `ENGINE_API`
    (`StaticDescRef.h`). Generierte Funktionen sind `noinline`, und jeder Aufruf wird über den Namen
    geprüft, den der Generator dem Ziel gegeben hat. Bisher rund 9.900 Funktionen plus über 5.800
    Duplikate.
11. **Was als Nächstes?** `tools\next.py` listet offene Funktionen, deren Aufrufziele alle schon fertig
   sind (`--sort callers` oder `--sort unlocks` für die mit der größten Wirkung). `tools\similar.py`
   findet Funktionen mit gleichem Code bis auf Adressen (meist Template-Instanzen): Gruppen mit einer
   fertigen Funktion lassen sich durch Kopieren mit anderen Typen erledigen.
   `gen_trivial.py --stats` zeigt die häufigsten kleinen Funktionen, für die noch kein Muster existiert.
   Beim Arbeiten an einer Funktion: `tools\ctx.py <name>` zeigt alles auf einmal (Aufrufziele mit
   Status und Deklaration, Aufrufer, Strings, gleicher fertiger Code, Disassembly, Pseudo-C).
   `check.py <name> --brief` zeigt nur die Abweichungen, `check.py <name> --watch` baut und vergleicht
   bei jedem Speichern neu.
   Bei `m`-Funktionen mit falscher Blockanordnung sucht `tools\coldsearch.py <name>` (oder `--all-m`)
   selbst nach passenden `// cold`-Markern; `--write` übernimmt sie, wenn die Funktion dann matcht.
   `tools\libmark.py` markiert Bibliothekscode nach den Regeln in `config/library.txt` als `L`
   (ohne `--write` nur Probelauf). `ghidra_export.py --export --refresh` exportiert Pseudo-C neu, wo
   aufgerufene Funktionen seitdem Namen bekommen haben.
12. **Fortschritt:**

   ```powershell
   .venv\Scripts\python tools\progress.py
   ```

   Das Bild im README zeichnet GitHub viermal am Tag neu (`.github/workflows/progress.yml`, Ergebnis auf dem
   Branch `progress`); sofort geht es auf GitHub unter Actions > Progress > Run workflow. Lokal: `progress.py --svg <datei>`.

## `data/functions.csv`

`Address,Size,Status,Name`, eine Zeile pro Funktion.

| Status | Bedeutung |
|---|---|
| `U` | noch nicht dekompiliert |
| `W` | in Arbeit |
| `M` | dekompiliert, funktional gleich, aber nicht matching |
| `m` | fast matching (Registerwahl/Reihenfolge) |
| `O` | matching |
| `L` | Bibliothekscode (SDK, libc++) – wird hier nicht dekompiliert |
| `D` | exaktes Duplikat einer dekompilierten Funktion (`tools/dupes.py`) |

Funktionen ohne `.eh_frame`-Eintrag wurden aus den Lücken dazwischen geraten. Sie können mehrere echte
Funktionen umfassen.

## Offene Grundlagen

- **Compiler.** LLVM 17 (Stand Juli 2023) ist bestimmt (`docs/compiler.md`). Offen sind die
  Abweichungen, die von keiner Version kommen: kalte Blöcke am Funktionsende und Inline-Entscheidungen.
  Vermutlich hat Retro mit PGO gebaut (siehe `docs/compiler.md`).
- **Bibliothekscode.** libc++, nn-Wrapper und Middleware, die statisch in `main` gelinkt sind, sind noch
  nicht als `L` markiert.
