# Einrichtung

Du brauchst Python 3 und deinen eigenen, entpackten Dump (`exefs` und `romfs`). Unter Linux steht statt `.venv\Scripts\python` überall
`.venv/bin/python`, und Pfade haben `/` statt `\`.

```powershell
cd lamorn-archive
```

```powershell
python -m venv .venv
```

```powershell
.venv\Scripts\pip install -r requirements.txt
```

```powershell
.venv\Scripts\python tools\setup.py --dump "<Ordner deines Dumps>"
```

`setup.py` kopiert `exefs/main` nach `orig/main.nso` und prüft Build-ID und SHA-256. Danach schreibt es:

- `build/main.elf`: das entpackte Modul als ELF bei `0x7100000000`. Relocations sind angewendet,
  Importe stehen in `.extern`, PLT-Stubs heißen `j_<import>`, und jede Funktion hat ein Symbol. Die
  Datei lässt sich in Ghidra, IDA oder Binary Ninja laden.
- `data/functions.csv`, nur wenn die Datei noch fehlt. `--rescan` gleicht die Liste mit einem neuen
  Scan ab, Status und Namen bleiben dabei erhalten.

Für das Kompilieren und Vergleichen brauchst du den Projekt-Compiler **LLVM 17** (Stand Juli 2023). Das ist
die Version, die das Original am genauesten reproduziert (siehe `docs/compiler.md`). Das Skript lädt den
Zwischenstand `17-init-17284` aus dem Archiv des Chromium-Projekts (etwa 41 MB) und legt ihn in `toolchains/` ab
(etwa 200 MB):

```powershell
.venv\Scripts\python tools\fetch_llvm.py
```

Unter Linux (x86_64, z. B. in einer Cloud-Session) lädt dasselbe Skript das Linux-Paket desselben Stands
(etwa 51 MB):

```bash
python3 tools/fetch_llvm.py
```

Einen anderen Compiler kannst du in `config/toolchain.txt` eintragen oder über die Variable
`MP4_CLANG` setzen. `tools\compare_compilers.py` vergleicht alle Compiler in `toolchains/`
miteinander; offizielle Releases holst du mit `fetch_llvm.py <version>`.
