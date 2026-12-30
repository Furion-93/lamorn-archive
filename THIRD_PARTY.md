# Code by others

What this repository contains or follows, as far as the sources name it. Libraries that are only downloaded or linked when
building (LLVM, SDL2, SDL3, sdl2-compat, libusb, FFmpeg, GTK, Vulkan headers, glslang, zstd's decompressor for the launcher) are not part of it.
The same goes for the font of the web page, [Saira](https://github.com/Omnibus-Type/Saira) (SIL Open Font License 1.1): `tools/make_site.py` downloads it and puts its license beside it.

| Where | Source | License |
|---|---|---|
| `src/zstd/`, `include/zstd/`, `tools/gen_zstd.py` | [zstd](https://github.com/facebook/zstd) v1.5.6, Copyright (c) Meta Platforms, Inc. and affiliates; the tool writes the other two and holds parts of zstd's headers itself | BSD: [text](licenses/zstd-BSD.txt) (zstd offers BSD or GPLv2) |
| `port/src/audio/AudioDsp.*`, `Audio.cpp`, `AudioOut.h` | effects, resampler and tables after [Ryujinx](https://git.ryujinx.app) | MIT: [text](licenses/Ryujinx-MIT.txt) |
| `port/src/shader/`, `port/include/port/MaxwellShader.h`, `port/test/MaxwellAsm.h` | instruction encodings, fields and behaviour after [Mesa](https://gitlab.freedesktop.org/mesa/mesa) (`nv50_ir_emit_gm107.cpp`, NAK's `sm50.rs` and `sph.rs`) | MIT: [text](licenses/Mesa-MIT.txt) |
| `port/src/shader/` | instruction table, fields and behaviour after [Ryujinx](https://git.ryujinx.app) (`InstTable.cs`, `InstDecoders.cs`, `Instructions/`) | MIT: [text](licenses/Ryujinx-MIT.txt) |
| `port/src/shader/Sph.h` | field positions of the shader program header from [NVIDIA's open-gpu-doc](https://github.com/NVIDIA/open-gpu-doc) (`cla097sph.h`) | MIT: [text](licenses/NVIDIA-headers-MIT.txt) |
| `port/src/shader/` | yuzu and envytools as references: how the hardware behaves in single cases and where fields lie, named at each place; own code, none of theirs copied | nothing included |
| `port/src/nvn/TextureLayout.cpp`, `port/test/TextureTest.cpp` | block linear layout (block height and depth, layer alignment, GOB swizzle) and expected values from [tegra_swizzle](https://github.com/ScanMountGoat/tegra_swizzle), which ported these rules from Ryujinx | MIT: [tegra_swizzle](licenses/tegra_swizzle-MIT.txt), [Ryujinx](licenses/Ryujinx-MIT.txt) |
| `port/test/TextureTest.cpp` | port of [Ryujinx](https://git.ryujinx.app)'s `SizeCalculator.cs` and `BlockLinearLayout.cs`, for comparison only | MIT: [text](licenses/Ryujinx-MIT.txt) |
| `port/src/nvn/CleanPass.inc`, `PicturePass.inc` | EASU and RCAS after `ffx_fsr1.h` of [AMD FidelityFX Super Resolution 1](https://github.com/GPUOpen-Effects/FidelityFX-FSR) | MIT: [text](licenses/AMD-FSR-MIT.txt) |
| `port/src/nvn/Fsr3Shaders.inc` (written by `tools/fsr3_shaders.py`), constants and order of the passes in `Fsr3Pass.inc` | FSR 3.1 of the [AMD FidelityFX SDK](https://github.com/GPUOpen-LibrariesAndSDKs/FidelityFX-SDK) 1.1.4 | MIT: [text](licenses/AMD-FidelityFX-MIT.txt) |
| `port/src/nvn/CleanPass.inc` | edge smoothing after the paper "SMAA: Enhanced Subpixel Morphological Antialiasing" (Jimenez et al. 2012); own code, no part of theirs | nothing included |
| `port/src/nvn/` | otherwise: values and layouts compared with deko3d, Ryujinx, yuzu and Mesa | see those projects |

`port/setup/Nup.cpp` was written after the description of the [.nup format](https://github.com/a55uka/nup) (MIT) and holds none of its code.

The files name the source at each place. `tools/package.py`, `appimage.py` and `flatpak.py` put every text of `licenses/` into the
packages: a new one there needs nothing else.

## Own code that is also in another project

`tools/assets/`, `port/launcher/rando_core.inc` and parts of the game menus (`port/launcher/PcMenu.cpp`, `port/src/pcmenu/Pages.cpp`)
are also in mp4-recomp, a project of the same author that builds on SwitchRecomp by MZ Labs (AGPL v3). These parts were written for
Metroid Prime 4 and are not from SwitchRecomp; here they are under the MIT license of `tools/` and `port/`.
