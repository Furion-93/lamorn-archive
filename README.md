<p align="center"><img alt="lamorn-archive" src="docs/logo.png" width="400"></p>

<h1 align="center">Metroid Prime 4: Beyond – PC Port and Decompilation</h1>

![Decompilation progress](/../progress/progress.svg)

English | [Deutsch](README.de.md)

<a href="https://recomplauncher.com/game/lamorn-archive"><picture><source media="(prefers-color-scheme: dark)" srcset="https://recomplauncher.com/assets/press/launcher/badge-light.svg"><img alt="Get it on RecompLauncher" src="https://recomplauncher.com/assets/press/launcher/badge-dark.svg" height="48"></picture></a>

Unofficial native **PC port of Metroid Prime 4: Beyond** for Windows and Linux, with its own launcher. It is built from a
**decompilation** of the Switch 1 version: C++ source that compiles to the code of the original, ideally byte for byte (matching).

> **There is no game data here.** You need your own dump of the game, for decompiling and for playing. Questions about
> dumps, keys or downloads of the game are not answered. The project is unofficial and not connected to Nintendo or Retro
> Studios.

## Quick start: play on PC

1. Download the package for Windows or Linux from the [releases](https://github.com/Furion-93/lamorn-archive/releases) and put it
   into a folder of its own.
2. Start `Launcher.exe` (Linux: make the AppImage executable, then start it) and choose the folder of your own extracted game, or drop a
   `.nup` package of it on `Launcher.exe`.
3. **Install**, then **Play**.

What your PC needs: [System requirements](#system-requirements).

The packages also carry what [RecompLauncher](https://recomplauncher.com) needs to set the game up. The project is [listed there](https://recomplauncher.com/game/lamorn-archive).

This is a test version. Look at the [known problems](#known-problems) first; common questions are in the [FAQ](#faq). To work on the code
instead, see [Getting started](#getting-started).

## System requirements

| | Minimum | Recommended |
|---|---|---|
| System | Windows 10 (64-bit), or Linux with glibc 2.38 (such as Ubuntu 24.04) and GTK 3 | Windows 11 |
| Processor | 4 cores with AVX2 and FMA, such as Intel Core i5-4590 or AMD Ryzen 3 1200 | 6 cores or more, such as Intel Core i5-10400 or AMD Ryzen 5 3600 |
| Memory | 16 GB | 32 GB |
| Graphics card | Vulkan 1.3 (or OpenGL 4.5) with a current driver and 4 GB of video memory, such as GeForce GTX 1650 or Radeon RX 570 | Vulkan 1.3 and 8 GB of video memory, such as GeForce RTX 2060 SUPER or Radeon RX 6600 |
| Storage | about 27 GB if the launcher has to copy the game | the same on an SSD |

AVX2, FMA, glibc 2.38 and Vulkan 1.3 or OpenGL 4.5 are fixed: the game does not run without them. Vulkan is the default,
and where it does not start the game takes OpenGL. **The rest is an estimate**, and the processors and
graphics cards named have not been tried. The game has mainly been tested on one PC with Windows 11, a Ryzen 7 9800X3D, 64 GB and a GeForce
RTX 4080 SUPER. In Fury Green it used about 6 GB of memory and 4.5 GB of video memory there and ran at about 140 FPS in 4K. On a slower
card a lower resolution, FSR or a lower quality level helps. Does it run on yours? [Tell us](https://github.com/Furion-93/lamorn-archive/issues/new?template=hardware_report.yml).

## State

| | |
|---|---|
| Decompilation | Every function has source or is an exact duplicate of one that has. Only a part matches so far, see the picture above. The others are meant to do the same, but are not equal byte for byte and may still contain errors |
| PC version | Test version. The first level, Chrono Tower, Fury Green and Volt Forge have been played to their end, including the bosses Aberax, Flight Drone MCU, Sylux and Xelios (in test runs, partly with energy refilled). Sol Valley and Flare Pool have been played in part. 40 rooms across all areas have had a short look, about two minutes each. In the boss rush all ten bosses have appeared, but not every fight was won. Not played yet: Ice Belt and Great Mines |
| Graphics | Vulkan is the default for new players, OpenGL can be chosen and takes over if Vulkan does not start. So far we know of two real graphics cards Vulkan has run on (RTX 4080 SUPER and GTX 1650), and it is not fully checked yet |
| Downloads | [Releases](https://github.com/Furion-93/lamorn-archive/releases): test versions for Windows and Linux, not signed, without game data. You can also build it yourself, see [docs/spielen.md](docs/spielen.md) (German, the commands stand on their own) |

What is new: [CHANGELOG.md](CHANGELOG.md). Open tasks: [docs/claude/port-tasks.md](docs/claude/port-tasks.md). Exact numbers: `tools/progress.py`.

## Coming next

<!-- Only what is in the code already, without a date or version. At a release: move the points to the list below and empty this section. -->
Already in the code, not in the download yet:
- **Sound** no longer too quiet on headphones and stereo speakers (Windows). Until then, set PC Settings > Audio > Speakers to Stereo and restart the game
- **Black ground** in Sol Valley fixed, tested on Intel Iris Xe. More fixes for Intel graphics and for a sharp full screen with Windows scaling
- **Upscaling 100 %** with FSR 3.1 (Vulkan) works in every window size
- **Second harder challenge** (WIP): the boss of Fury Green, faster and with more vines. Chosen at the second drone in Base Camp
- **Space Pirates** in Sol Valley, in groups of up to three (off by default)
- **Stronger Charge Beam** (off by default)
- **Clearer menus:** what is still missing in each area, marks for new database entries, easier to read, Game Mode page in groups

All changes: [Not released yet](CHANGELOG.md#not-released-yet).

New in v0.5.0: [CHANGELOG.md](CHANGELOG.md#v050-2027-01-01).

## What the PC version adds

The game gets a "PC Settings" section in its own menus, in all languages of the game. Out of the box it runs much like on the
console; what changes is up to you.

**Picture**
- Internal resolution up to 3840 × 2160, plus supersampling up to 200 %
- Frame rate 30, 40, 60, 90, 120, 144 or unlimited, the game speed stays the same
- Aspect ratio 16:9, 21:9 or that of the window (up to 32:9): more picture at the sides, not stretched
- Field of view from 70 to 120 degrees
- Sharper shadows and textures, more detail in the distance, sharpening, edge smoothing with FXAA or SMAA
- Upscaling with AMD FSR 1 or FSR 3.1 (Vulkan) for slower graphics cards, and a resolution that follows the speed of the card (Vulkan)
- HDR (Vulkan), off by default
- Reflections, ambient occlusion, soft shadow edges, smooth gradients and adjustable glow, each on its own
- Sol Valley with changing weather: clouds, and storms of sand or thunder that cross the desert; wet ground, and light shafts of the sun
- Time of day in Sol Valley: day, evening, night, morning or a changing day, with stars, a moon and shadows that move along
- Five quality levels, down to "Handheld PC", a texture memory setting for small graphics cards, and a search for the best one on your PC; F4 compares with the original picture

**Controls**
- Mouse and keyboard with the usual PC keys, in the menus too; keys and controller buttons can be reassigned
- Switch, Xbox and PlayStation controllers with matching symbols in texts and menus
- Aiming by motion sensor if the controller has one; trigger resistance on the DualSense
- Adjustable: mouse speed, vibration, sensitivity and dead zone of the sticks
- The game's own options for camera and aiming on one page

**Quality of life**
- Every cutscene can be skipped, even the first time, and so can the film before the title; the gallery in the title menu shows the film cutscenes you have seen again
- Work in progress, off by default: a title screen and some story scenes that the game draws itself instead of playing a film
- Ten save slots instead of three, plus automatic backups that the launcher can restore; the last six autosaves of a slot to choose from
- Quick menu over the running game and up to four settings profiles, for example for TV and laptop
- Photo mode with a free camera, and screenshots as PNG
- Loading without a frame rate limit; the game pauses when you switch windows or the controller drops out
- Radio messages: listen, only read or turn off, with a log to read them again
- 40 achievements for the original story, with a page that shows progress and date; an existing save gets what it has already reached
- Difficulty Hard from the start, also in a running game
- Chips at once (off by default): the Fire, Ice and Thunder Shot are built in where the chip is found
- The pause menu opens where you left it, with an overview of goals, achievements and radio log; changed settings are marked

**Vi-O-La** (a page of its own in the pause menu)
- All eight designs from the start, without amiibo; paint and lights in colors of your choice, and a trail of light
- Handling agile, steady or drifting; camera close, far, very far or through Samus' eyes; the speed limit can be switched off
- Radio with all tracks from the start, 31 more pieces of the game or your own music, also in random order
- Logbook with distance, riding time and top speed
- Challenges in Sol Valley: five courses with a ghost, best times and medals, and rewards for jumps, drifts and rows of enemies

**Accessibility**
- Filters for three kinds of color blindness, gamma, contrast and saturation
- Size of subtitles, messages and HUD, and the opacity of the HUD

**New ways to play** (optional; Free Roam, Randomizer and boss rush one at a time)
- **Free Roam:** after the Volt Forge you choose the order of the areas. It adds freer fast travel on the global map, a list of
  open goals, a shot of your choice and bounties in Sol Valley
- **Randomizer:** swaps suits, beams, abilities and expansions by a seed. With logic on, nothing you need comes later than in the original.
  Hints when you save, a page with your finds, and the game's own window for what you get
  - **After the Story:** start in Sol Valley with all areas open, beat the bosses for their keys, and open the Chrono Tower with 1 to 5
    of them
  - **Small crystals** can hold items too, the world map marks those with a single item; **crystal colors** show what is inside.
  - **Progressive shots:** each of the three elemental shots is there three times and gets stronger with each find
- **Boss rush**, called "Trial of the Lamorn" from the next version on: up to ten bosses of your choice one after another, with full equipment, against the clock and your best time. Before
  each fight there is a room to rest, with a hint for the boss. You can restart or give up a run; the mode has saves of its own
  - **In Base Camp:** a drone there starts a run out of your own game, against the bosses you have already beaten, and brings you back
    afterwards. Off by default
- **Desert hordes:** up to 50 enemies at once in Sol Valley, together with any way to play
- **Space Pirates:** they come in Sol Valley too, in turn with the desert's own enemies (not in v0.5.0 yet)
- **Green crystals:** each one in Sol Valley can count up to ten times, together with any way to play
- **Mods for the enemies of the desert:** how often they come, how strong they are, or enemies from other rooms
  ([docs/gegner-mods.md](docs/gegner-mods.md), German)

**Launcher**
- Checks your dump, sets the game up and starts it
- Makes the Randomizer's list of places from your dump
- Sets picture quality and renderer, restores earlier saves and writes error reports without game files
- Updates itself if you want, and adds the game to Steam on Linux
- Speaks all languages of the game

The PC version is still a test version, and not every feature has been tried in every area. Details (German):
[docs/spielen.md](docs/spielen.md) and [port/README.md](port/README.md#pc-einstellungen-im-spielmenü-portpcmenuh-portsettingsh).

## What you need

| | |
|---|---|
| Dump | title ID `010019A01E2F2000`, extracted as `exefs` and `romfs`, game and update merged. Only one version fits: `main` with the build ID `8275fbe1ec5191c279f3a943ad8524f4bab087a3`. `setup.py` and the launcher check it |
| Decompiling | Windows or Linux (x86-64) with Python 3; `tools/fetch_llvm.py` downloads the compiler |
| Playing | see [System requirements](#system-requirements) |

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

**Playing:** see the [quick start](#quick-start-play-on-pc). To build the package yourself, see [docs/spielen.md](docs/spielen.md)
(German, the commands stand on their own).

## Known problems

State of v0.5.0:

- **First start:** shaders are prepared from the title on. For the smoothest game wait until the percentage is gone. If
  you play at once, the loading screen of a new area can take up to 60 seconds longer. A few shaders are not known ahead and can still cause a
  short stutter
- **Not played through:** Ice Belt, Great Mines and several bosses are untested, so you may get stuck there. Keep copies of your saves
- **Linux in WSL** (inside Windows): the game crashes on the way into the first level, in Mesa's graphics driver for WSL. Use the Windows
  version there
- **New in v0.5.0 and not measured on real graphics cards yet:** FSR 3.1, HDR, the dynamic resolution, "Handheld PC", and everything marked WIP, such as the
  title screen in real time. All of it is off by default (the dynamic resolution is part of "Low" and "Handheld PC")
- **Vulkan** is not fully checked. If something looks wrong, switch to OpenGL in the launcher
- **Controllers:** those of the Switch 2 may work on Windows with a USB cable, which is untested, but not over Bluetooth. Switch controllers and the DualSense still need tests with real ones
- **Tested on little hardware:** mostly one PC with an NVIDIA card. Reports from AMD, Intel and real Linux PCs help a lot

Something else? Open an [issue](https://github.com/Furion-93/lamorn-archive/issues/new/choose) and attach the launcher's "Error report". It holds no
game files, but look through it first.

## FAQ

<details><summary><b>Which version of the game do I need?</b></summary>

The Switch 1 version with the matching update, merged when extracting. The launcher checks it and tells you if it does not fit. The
Switch 2 version does not work.

Do you have the Switch 2 Edition? Update 1.1.0 holds the programs for both consoles. Extract the one for Switch 1 as well: with its folder next
to the one for Switch 2, the launcher takes the right one by itself.
</details>

<details><summary><b>Why not the Switch 2 version?</b></summary>

It would be a lot of work for little gain. We compared the two programs:

- **Different code:** it was compiled differently, and only about 58 % of its functions have the same code as on Switch 1. Much of the
  decompilation would have to be matched again.
- **Different graphics programs:** its shaders are built for another graphics chip and interface (NVN2 instead of NVN). The port's shader
  translator does not know them.
- **It builds on the Switch 1 data:** the Switch 2 version adds three small packages, everything else comes from the Switch 1 version.
- **Little new:** we found no sign of new game content and no sharper textures or better models. Higher frame rates, 4K and mouse control
  are in this port already, and so is HDR.
</details>

<details><summary><b>Can I use an NSP or XCI file?</b></summary>

Not directly. The launcher needs the extracted folders `exefs` (with `main`) and `romfs` side by side, or an unencrypted `.nup` package. Please understand that there is no
help here with dumps or keys.
</details>

<details><summary><b>Why does Windows warn me about the launcher?</b></summary>

The programs are not signed, and Windows does not know them yet. Compare your download with `SHA256SUMS.txt` in the release, then decide
for yourself. You can also build everything from the source.
</details>

<details><summary><b>What does my PC need?</b></summary>

See [System requirements](#system-requirements). If your dump lies on another drive, the launcher copies it, about 27 GB.
</details>

<details><summary><b>Where are my saves?</b></summary>

In the folder `save` of the game; `save_backup` holds older states. The launcher can restore them under "Saves". With the AppImage, the game's
folder is `MP4` next to it.
</details>

<details><summary><b>Can I use my save from the Switch?</b></summary>

Yes. Close the game and copy the `save.bin` from your Switch into the folder `save` of the game. It replaces the saves in slots 1 to 3, so keep
a copy of a `save.bin` that is already there.
</details>

<details><summary><b>How do I update?</b></summary>

Windows: extract the new package over the old one. Linux: put the new AppImage into the same folder and remove the old one. Game files, saves
and settings stay.

From v0.4.0 on the launcher does this for you: when opened, it looks on GitHub for a newer version and asks before it downloads anything. Under
"Updates" you can make it automatic, switch it off, or go back to the version before.
</details>

<details><summary><b>How is this different from a recompilation?</b></summary>

A static recompilation translates the machine code of the game automatically. Here the game exists as C++ source that people can read, compare with
the original and change; the PC version is built from it. Parts of it were written by tools and are still hard to read.
</details>

<details><summary><b>Was AI used?</b></summary>

Yes. A large part of the code was written with Claude Code. Every function is compared with the original; about a third of the code matches byte
for byte so far, the rest can still contain errors.
</details>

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

## Credits

- **Retro Studios and Nintendo** for the game. This project is unofficial and not connected to them
- **[Ryujinx](https://git.ryujinx.app), [Mesa](https://gitlab.freedesktop.org/mesa/mesa), [tegra_swizzle](https://github.com/ScanMountGoat/tegra_swizzle) and [NVIDIA's open-gpu-doc](https://github.com/NVIDIA/open-gpu-doc):**
  the sound, shaders and textures of the PC version follow them
- **yuzu, envytools and deko3d:** references for how the hardware behaves, none of their code is included
- **[AMD FSR 1](https://github.com/GPUOpen-Effects/FidelityFX-FSR)** for upscaling and the **SMAA** method (Jimenez et al.) for edge smoothing
- **[zstd](https://github.com/facebook/zstd), SDL, FFmpeg and LLVM:** libraries and compiler
- **Ghidra, Capstone and Unicorn:** tools to study and compare the code

Exact sources and licenses: [THIRD_PARTY.md](THIRD_PARTY.md).

## License

`port/` and `tools/` are under the MIT license. For the decompiled code in `src/` and `include/` none is granted, since it
is derived from the game. See [LICENSE.md](LICENSE.md).
