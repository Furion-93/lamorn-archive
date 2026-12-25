# lamorn-archive

![Decompilation progress](/../progress/progress.svg)

[Deutsch](README.md)

Decompilation of **Metroid Prime 4: Beyond** (Switch 1): C++ source that compiles to the code of the original, ideally byte
for byte (matching). The same source also builds a **PC version for Windows and Linux** with its own launcher.

> **There is no game data here.** You need your own dump of the game, for decompiling and for playing. Questions about
> dumps, keys or downloads of the game are not answered. The project is unofficial and not connected to Nintendo or Retro
> Studios.

## State

| | |
|---|---|
| Decompilation | Every function has source or is an exact duplicate of one that has. Only a part matches so far, see the picture above. The others are meant to do the same, but are not equal byte for byte and may still contain errors |
| PC version | Test version. The first level, Chrono Tower and Volt Forge have been played to their end, Fury Green in part, including the bosses Aberax, Flight Drone MCU, Sylux and Xelios (in test runs, partly with energy refilled). Sol Valley has only had a short look. Not tested yet: Ice Belt, Flare Pool, Great Mine and the other bosses |
| Graphics | OpenGL is the default. Vulkan can be chosen and has run on a real graphics card (RTX 4080 SUPER), but is not fully checked there yet |
| Downloads | none yet. You build the PC version yourself, see [docs/spielen.md](docs/spielen.md) (German, the commands stand on their own) |

Open tasks: [docs/claude/port-tasks.md](docs/claude/port-tasks.md). Exact numbers: `tools/progress.py`.

## What you need

| | |
|---|---|
| Dump | title ID `010019A01E2F2000`, extracted as `exefs` and `romfs`, game and update merged. Only one version fits: `main` with the build ID `8275fbe1ec5191c279f3a943ad8524f4bab087a3`. `setup.py` and the launcher check it |
| Decompiling | Windows or Linux (x86-64) with Python 3; `tools/fetch_llvm.py` downloads the compiler |
| Playing | a processor with AVX2 and FMA (x86-64-v3), OpenGL 4.5, about 27 GB of space if the launcher has to copy the dump |

## Getting started

**Decompiling** (Windows; on Linux `.venv/bin/python` and `/` in paths):

```powershell
python -m venv .venv
.venv\Scripts\pip install -r requirements.txt
.venv\Scripts\python tools\setup.py --dump "<folder of your dump>"
.venv\Scripts\python tools\fetch_llvm.py
.venv\Scripts\python tools\check.py
```

The first `check.py` compiles all of the source and compares it with the original, which takes a while. With the name of a
function it checks only that one.

**Playing:** build the program and the package as in
[docs/spielen.md](docs/spielen.md) (German, the commands stand on their own),
extract it into a folder of its own, start the launcher and choose your dump. If something goes wrong, "Error report" in the
launcher saves the log and system data without files of the game.

## Where to go on

| | |
|---|---|
| contribute | [CONTRIBUTING.md](CONTRIBUTING.md) |
| what each tool does | [tools/README.md](tools/README.md) |
| notes on matching, checking and the PC version | [docs/claude/](docs/claude) |
| all documents (instructions are German) | [docs/README.md](docs/README.md) |
| code by others and its licenses | [THIRD_PARTY.md](THIRD_PARTY.md) |

`src/` and `include/` hold the decompiled code, `port/` the replacement for the console's system and the launcher. Much of
`src/ctor`, `src/props` and `src/lifted` was written by tools and is not very readable yet. A large part of the code was
written with Claude Code; `CLAUDE.md` holds its rules.

License: `port/` and `tools/` are under the MIT license. For the decompiled code in `src/` and `include/` none is granted, since it
is derived from the game. See [LICENSE.md](LICENSE.md).
