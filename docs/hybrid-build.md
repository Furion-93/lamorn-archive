# Hybrid-Build (lauffähiges `main`)

`tools/link.py` setzt die dekompilierten Funktionen in das Original-`main` ein und schreibt ein Modul,
das sich auf der Konsole bzw. im Emulator starten lässt. Alles, was noch nicht dekompiliert ist, bleibt
Originalcode an seiner Originaladresse. So kannst du dekompilierten Code (vor allem `M`/`m`) im Spiel
testen, lange bevor alles fertig ist.

```powershell
.venv\Scripts\python tools\link.py                       # baut, ersetzt alle O/m/M-Funktionen
.venv\Scripts\python tools\link.py --status O            # nur matching
.venv\Scripts\python tools\link.py --only <name|adresse>  # nur einzelne Funktionen (zum Eingrenzen)
.venv\Scripts\python tools\link.py --exclude <name|adresse> --verify
```

Ergebnis in `build/hybrid/` (enthält Spielcode, nie committen):

| Datei | |
|---|---|
| `main.nso` | Hybrid-Modul mit derselben Build-ID; ersetzt `exefs/main` (Atmosphère: `/atmosphere/contents/010019A01E2F2000/exefs/main`) |
| `<Build-ID>.ips` | dasselbe als IPS32-Patch (Atmosphère: `/atmosphere/exefs_patches/<name>/`) |
| `main.elf` | wie `build/main.elf`, zum Ansehen des Hybrids in Ghidra |
| `report.txt` | pro Funktion: an Ort und Stelle, verschoben oder weggelassen (mit Grund) |

So funktioniert es:

- Passt der kompilierte Code in den Bereich des Originals, kommt er dorthin. Ist er größer, kommt er in
  freien Platz, und der erste Befehl des Originals wird ein Sprung dorthin. Ist er größer als jede freie
  Lücke, wird er an Befehlsgrenzen auf mehrere Lücken verteilt (mit `b` verkettet; bedingte Sprünge in
  ein anderes Teilstück gehen über ein `b` am Ende ihres Teilstücks).
- Freier Platz ist, was ersetzte Funktionen übrig lassen, zusammen mit dem Füllcode (Nullen/`nop`)
  zwischen Funktionen. Reicht das nicht, wird ein exaktes Duplikat (`data/dupes.csv`) zu einem Sprung
  auf seinen identischen Zwilling, und sein Körper wird frei (`--no-dupes` schaltet das ab). Die
  NSO-Segmente können nicht wachsen.
- Aufrufe und Zugriffe gehen über die Originaladressen: Namen aus `functions.csv`, `Fn_`/`fn_`/`g_<adresse>`,
  SDK-Importe über ihre PLT-Stubs, und Globals über den Adresskommentar ihrer Deklaration:
  `extern HeapRegions gHeapRegions;  // 0x710182C348`, statische Klassen-Member
  (`static FrameClock* sInstance;  // 0x7101874CF0`), Variablen in Namespaces und
  `// GOT entry 0x…` (die Adresse, die in diesem GOT-Eintrag des Originals steht).
- Was keinen Adresskommentar hat, liest `link.py` aus dem Originalcode ab: Eine Funktion, deren Code
  matcht, greift an derselben Stelle wie das Original auf jedes Symbol zu. So bekommen Vtables,
  statische Locals mit ihren Guards, Globals und SDK-Funktionen die Adresse, die das Original dort
  verwendet.
- String-Literale und Konstanten werden zuerst im Original-`.rodata` gesucht; nur was dort fehlt,
  landet im freien Platz.
- Weggelassen (bleibt Original) wird eine Funktion, die etwas braucht, das ohne neue dynamische
  Relocation nicht geht: in `src/` definierte schreibbare Daten (Vtables, Guard-Variablen, statische
  Locals), deren Adresse auch keine matchende Funktion verrät, Symbole ohne Originaladresse, oder
  Code mit einer 8/16-Bit-Sprungtabelle, der in keine freie Lücke passt (solcher Code lässt sich nicht
  aufteilen). Die häufigsten fehlenden Symbole zeigt `link.py` am Ende an.
- `.eh_frame` bleibt unverändert (nur für Absturz-Backtraces relevant; das Spiel ist mit `-fno-exceptions` gebaut).
