# lamorn-archive

![Decompilation progress](/../progress/progress.svg)

English | [Deutsch](README.de.md)

Decompilation of **Metroid Prime 4: Beyond** (Switch 1): C++ source that compiles to the code of the original, ideally byte
for byte (matching). The same source also builds a **PC version for Windows and Linux** with its own launcher.

> **There is no game data here.** You need your own dump of the game, for decompiling and for playing. Questions about
> dumps, keys or downloads of the game are not answered. The project is unofficial and not connected to Nintendo or Retro
> Studios.

## State

| | |
|---|---|
| Decompilation | Every function has source or is an exact duplicate of one that has. Only a part matches so far, see the picture above. The others are meant to do the same, but are not equal byte for byte and may still contain errors |
| PC version | Test version. The first level, Chrono Tower and Volt Forge have been played to their end, Fury Green in part, including the bosses Aberax, Flight Drone MCU, Sylux and Xelios (in test runs, partly with energy refilled). Sol Valley and Flare Pool have been played in part. 40 rooms across all areas have had a short look, about two minutes each. Not played yet: Ice Belt, Great Mines and the other bosses |
| Graphics | OpenGL is the default. Vulkan can be chosen and has run on a real graphics card (RTX 4080 SUPER), but is not fully checked there yet |
| Downloads | [Releases](https://github.com/Furion-93/lamorn-archive/releases): test versions for Windows and Linux, not signed, without game data. You can also build it yourself, see [docs/spielen.md](docs/spielen.md) (German, the commands stand on their own) |

What is new: [CHANGELOG.md](CHANGELOG.md). Open tasks: [docs/claude/port-tasks.md](docs/claude/port-tasks.md). Exact numbers: `tools/progress.py`.

## What the PC version adds

The game gets a "PC Settings" section in its own menus, in all languages of the game. Out of the box it runs much like on the
console; what changes is up to you.

**Picture**
- Internal resolution up to 3840 × 2160, plus supersampling up to 200 %
- Frame rate 60, 90, 120, 144 or unlimited, the game speed stays the same
- Aspect ratio 16:9, 21:9 or that of the window (up to 32:9): more picture at the sides, not stretched
- Field of view from 70 to 120 degrees
- Sharper shadows and textures, more detail in the distance, sharpening, edge smoothing with FXAA or SMAA
- Upscaling with AMD FSR 1 for slower graphics cards
- Reflections, ambient occlusion, soft shadow edges, smooth gradients and adjustable glow, each on its own
- Sol Valley with changing weather (clouds, dust, sandstorms, thunderstorms) and light shafts of the sun
- Four quality levels and a search for the best one on your PC; F4 compares with the original picture

**Controls**
- Mouse and keyboard, in the menus too; keys and controller buttons can be reassigned
- Switch, Xbox and PlayStation controllers with matching symbols in texts and menus
- Aiming by motion sensor if the controller has one; trigger resistance on the DualSense
- Adjustable: mouse speed, vibration, dead zone of the sticks

**Quality of life**
- Every cutscene can be skipped, even the first time
- Ten save slots instead of three, plus automatic backups that the launcher can restore
- Quick menu over the running game and up to four settings profiles, for example for TV and laptop
- Photo mode with a free camera, and screenshots as PNG
- Loading without a frame rate limit; the game pauses when you switch windows or the controller drops out
- Radio messages: listen, only read or turn off, with a log to read them again
- Vi-O-La radio with all tracks from the start, without amiibo

**Accessibility**
- Filters for three kinds of color blindness, gamma, contrast and saturation
- Size of subtitles, messages and HUD, and the opacity of the HUD

**New ways to play** (optional, one of the two at a time)
- **Free Roam:** after the Volt Forge you choose the order of the areas. It adds fast travel on the global map, a list of
  open goals, a shot of your choice and bounties in Sol Valley
- **Randomizer:** swaps suits, beams and abilities by a seed. With logic on, nothing you need comes later than in the original.
  Hints when you save, a page with your finds, and the game's own window for what you get
  - **After the Story:** start in Sol Valley with all areas open, beat the bosses for their keys, and open the Chrono Tower with 1 to 5
    of them
  - **Small crystals** can hold items too, the world map marks those with a single item; **crystal colors** show what is inside.
    These two, and shuffling the expansions, need a list of places that is [not included yet](CHANGELOG.md#new-randomizer)

**Launcher**
- Checks your dump, sets the game up and starts it
- Sets picture quality and renderer, restores earlier saves and writes error reports without game files

The PC version is still a test version, and not every feature has been tried in every area. Details (German):
[docs/spielen.md](docs/spielen.md) and [port/README.md](port/README.md#pc-einstellungen-im-spielmenü-portpcmenuh-portsettingsh).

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

**Playing:** download the package from the [releases](https://github.com/Furion-93/lamorn-archive/releases), or build it as in
[docs/spielen.md](docs/spielen.md) (German, the commands stand on their own). Put it into a folder of its own, start the
launcher and choose your dump. If something goes wrong, "Error report" in the
launcher saves the log and system data without files of the game.

## Where to go on

| | |
|---|---|
| what changed | [CHANGELOG.md](CHANGELOG.md) |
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
