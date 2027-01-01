# Tools

Run them from the root of the repository with the Python of the virtual environment, e.g. `.venv\Scripts\python tools\check.py` or
`.venv/bin/python tools/check.py`. The head of each file says more about its use.

## Setup and overview

| | |
|---|---|
| `setup.py` | Project setup: copy + verify the original main NSO, write build/main.elf, create/merge data/functions.csv |
| `fetch_llvm.py` | Download the project compiler or an official LLVM release and unpack only clang into toolchains/llvm-`<version>` |
| `progress.py` | Decomp progress from data/functions.csv |
| `next.py` | Suggest what to decompile next: open functions whose callees are all done already (bottom-up) |
| `similar.py` | Find functions with the same code (template instances for other types, copies of inline functions) |
| `dupes.py` | Find functions whose code is the same as another function's |
| `ctx.py` | Everything needed to start on one function, in one compact listing |

## Looking at the original

| | |
|---|---|
| `disasm.py` | Disassemble a function of the original main |
| `xref.py` | Find which functions use a string or an address (adrp + add/ldr pairs in .text) |
| `pseudo.py` | Print Ghidra's pseudo-C for a function (exported by tools/ghidra_export.py) |
| `ghidra_export.py` | Run Ghidra headless on build/main.elf and export pseudo-C for every function |
| `inlines.py` | Find inline copies of done functions inside large open functions |
| `nso.py` | NSO0 parsing for the decomp tools: segments, MOD0, dynamic symbols, relocations, .eh_frame FDEs |
| `stackslots.py` | Which stack arguments an original function reads (the 9th integer argument and on) |
| `fpread.py` | Does a function read float argument registers (s0-s7 / d / q / v) before it writes them? |
| `readsfloat.py` | Rough check whether a function reads float argument registers before it writes them |
| `hittrace.py` | Logs what every hit does in the native Linux build: who is hit, the damage, the result and the events it sends |

## Building and comparing

| | |
|---|---|
| `build.py` | Compile src/\*\*/\*.cpp to build/obj/\*\*/\*.o with the flags in config/compile_flags.txt |
| `check.py` | Compare compiled functions with the original main |
| `classify.py` | Group the differences of all non-matching functions by kind (used by check.py --classify) |
| `matchsrc.py` | Find M/m functions whose original code equals a matching (O) function's up to addresses or immediates |
| `compare_compilers.py` | Build src/ with every clang in toolchains/ (plus the configured one) and compare the results |
| `flagsweep.py` | Look for global compiler differences |
| `sync_names.py` | Copy function names from the source into data/functions.csv |
| `libmark.py` | Mark library code (libc++, NintendoSDK wrappers, middleware) as status L, by rules in config/library.txt |
| `common.py` | Shared paths and the functions.csv format |
| `pgo.py` | Build build/pgo.prof (a clang sample profile) from `// cold` markers in src/ and in headers |

## Fitting code that nearly matches

| | |
|---|---|
| `coldsearch.py` | Search the `// cold` / `// warm` markers that make a function's block layout match (greedy, CPU only); `--counts` searches exact counts and moves variables to the top of the function; `--loops` tries how often each loop runs, `--list <file>` works through many functions |
| `refit.py` | Try small source changes on every hand-written function that does not match yet (CPU only) |
| `rewrite.py` | Try small rewritings (operand order, rare `if`, integer types, `Opaque`, loop forms) on functions a few instructions away (CPU only); `--named` only values with names and rare sides, `--entry` only how often the function is called, `--profile` first its whole profile from scratch |
| `blockfit.py` | Search the block counts of functions that have the original's blocks in another order, and write a loop's two tests as one (CPU only; fast in src/lifted, `--find` lists candidates) |
| `switchfit.py` | Turn trees of `if (id > C)` / `if (id == C)` in hand-written files into the readable `switch` they were (FourCC comments, cases in the original's order), and try which cases are rare (CPU only; `--write` keeps matches, `--closer` also improvements) |
| `formfit.py` | Small generic functions (`Reserve`, `InsertElements`): searches source form, block counts, entry count and `[[gnu::cold]]` together from a template with choices (`tools/forms/*.t`) |
| `permute.py` | Random walk for functions a few instructions away: barriers, statement order, operands, casts, counts and the types of calls near the differing lines; about 30 variants a second, then takes back every change the match does not need |
| `massfit.py` | Compiles hundreds of forms of one function per clang call and keeps the best ones (thousands of tries in half a minute): `massfit.py 20 <name\|addr\|file.cpp>`, `--write` puts matches into the source, simplified. Also for methods, constructors and destructors |
| `massrules.py`, `liftrules.py` | The rewriting rules of `massfit.py` for written and for lifted code; not tools of their own |
| `rephrase.py` | The same search for hand-written code: names a value or drops the name, swaps the two tests of a condition, turns `?:` into branches and back, loops up to an end pointer, declaration order, no old asm tricks; `--list FILE --keep OUT`, then `permute.py --apply OUT --write` |
| `initfit.py` | Statement order of M static initializers (`src/script/Init_*.cpp`): moves the stores, tries every store order of an asset id and plain constants instead of `Opaque`, then simplifies a match; result for `permute.py --apply` |
| `quickscore.py` | The quick compile behind `permute.py` (binary sample profile, `clang -cc1`); not a tool of its own |
| `rarefit.py` | Lifted functions with a `ret` before their last block (`Reserve` and the like): marks everything behind it as rare and writes loops with real pointers; `--closer`, then `rewrite.py` |
| `liftfix.py` | Lifted functions: surplus call arguments, `operator new`, binary searches, loops over element pointers, bitfield loads, rare `?:`, blocks behind the function, blocks that only set constants, searches in a ParamSet, counts for the blocks behind the `ret`, rare blocks in loops, the inlined HeapFree, the order of stores, functions without a value and stack buffers aligned to 4 rewritten the way the source had them; `--closer`, then `rarefit.py` / `rewrite.py` |
| `liftcfg.py` | Module of `liftfix.py`: control flow of lifted code (`lookup`, `missed`, `behind`) |
| `liftmem.py` | Module of `liftfix.py`: `aside`, `heap`, `stores`, `joined`, `late`, `eager`, `pairs`, `twins`, `nothing` |
| `liftloop.py` | Module of `liftfix.py`: `whole` (a loop with one test instead of two), `once` (the same, counts kept), `field` (a loop's pointer at the element) |
| `liftbits.py` | Module of `liftfix.py`: `widths`, `zeros`, `stays`, `sides`, `truths`, `apart`, `down` (signs, widths and comparisons of single values) |
| `liftmore.py` | Module of `liftfix.py`: `inside`, `outside`, `formed`, `known`, `pin`, `null`, `gives`, `more`, `around`, `lanes`, `swapped` (one kind of remaining difference each) |
| `liftaim.py` | Module of `liftfix.py`: `aim` varies only the source lines behind the differing instructions (line table of clang); `--where unk,util` also for hand-written code |
| `liftplace.py` | Module of `liftfix.py`: `placed`, `level`, `climb` (where a block stands in the source, together with its counts) |
| `liftdirect.py` | Module of `liftfix.py`: `direct` (values written where they are used, not into a variable first) |
| `liftweb.py` | Module of `liftfix.py`: `natural` (a variable per value instead of one per register, no copies, no barriers) |
| `liftbias.py` | Module of `liftfix.py`: `bias` (choices and truth values as branches with one side nearly never taken), `entry` (how often the function itself is called) |
| `liftcount.py` | Module of `liftfix.py` and `propcount.py`: `profile` (the counts of a function guessed from scratch) |
| `liftconst.py` | Module of `liftfix.py`: `literal`, `vectors`, `thin`, `bare` (constants as numbers, float parameters by value, 32 bit arguments, barriers no longer needed) |
| `liftforms.py` | Module of `liftfix.py`: `seldom`, `held`, `given`, `flags`, `asflag`, `short`, `equals`, `anchored`, `counted`, `asked`, `slots`, `pointed`, `units`, `outer`, `narrow` (choices as rare branches, loops with one test, flags as `bool`, sums as pointers, alignment of locals) |
| `lifttype.py` | Module of `liftfix.py`: `typed`, `turned` (registers that hold pointers as pointers, addresses formed once) |
| `propfit.py` | Find the loop spelling and the case counts that make a property block loader match (CPU only) |
| `propcount.py` | Match property loaders with counts from random starts, the order of the cases and the spelling of the loop (CPU only, after `propfit.py`) |
| `treefit.py` | Match property loaders with counts whose tree of compares is the original's, starting from the profiles of matching loaders with the same loop (CPU only, better than `propcount.py`); `--keep FILE`, then `permute.py --apply FILE --write` |
| `readfit.py` | Last step for property loaders that nearly match: tries which byte swap of the inline reads (include/stream/ReadRare.h) is the rarest, then the readers of count and size; takes and writes `--keep` files like `treefit.py` |
| `switchtree.py` | Read the tree of compares of a `switch` from the original and find counts of the cases that make LLVM build the same one; module of `treefit.py` |
| `sigfit.py` | Fit the argument widths of src/ctor functions (CPU only) |
| `framefit.py` | Give a generated function's `frame[]` array (tools/gen_ctor.py) the original's place on the stack |
| `tailsplit.py` | Copy the short join blocks of a src/lifted function into the places that jump to them |
| `trimargs.py` | Drop made-up trailing arguments from calls in a `gen_ctor.py` draft |

## Testing behaviour

| | |
|---|---|
| `equiv.py` | Does a decompiled function that does not match byte for byte behave like the original? |
| `bufcheck.py` | Drafts that hand a callee a stack buffer smaller than what it uses (split frame buffers; equiv.py cannot see it) |
| `framecut.py` | Cuts the frame buffer of a draft into its objects where that is proven safe (`--write`); without arguments it proves every cut again |
| `fpnames.py` | Finds which float values had a name in the original source (built with `-g`, so names change `fmul` registers): marks the others `[[gnu::nodebug]]`, takes products into a variable (`--list <file>`, `--write`) |
| `objspan.py` | How far a function reaches through its pointer arguments, proven on the original code (used by `framecut.py`) |
| `equivwrites.py` | Where do the original and the compiled code first write different memory? |
| `realin.py` | Real inputs for equiv.py |
| `synthauto.py` | Hand-made equiv states without the hand work, for CInputStream readers with a draft |
| `synthsnap.py` | Hand-made entry states for equiv.py --real, for functions generated inputs cannot reach (a pointer that must point near another one, nested structures with counts and index maps) |
| `blockprof.py` | Block profile from the Switch2Recomp port: how often each instruction of the original ran while the game was played |
| `calllog.py` | Import a call log from the Switch2Recomp port (dynamic calls seen while the game ran) |

## Generators

| | |
|---|---|
| `gen_trivial.py` | Generate C++ for trivial functions (empty, tail jumps, getters, setters, constants, global addresses), compile it and keep only what matches the original byte for byte |
| `gen_shapes.py` | Generate C++ for whole groups of same-shaped functions from one hand-written pattern per group |
| `gen_ctor.py` | Write the C++ source of a straight-line function: constructors, destructors, reset functions |
| `regen_ctor.py` | Generate src/ctor files again with the current tools/gen_ctor.py and keep only what then matches |
| `gen_props.py` | Write the C++ source of a property block loader (u16 count, then u32 id, u16 size, value; unknown ids are skipped) from the original's machine code |
| `fsr3_shaders.py` | Write `port/src/nvn/Fsr3Shaders.inc` (the FSR 3.1 passes as plain GLSL) from an unpacked FidelityFX SDK 1.1.4 |
| `gen_params.py` | Write the C++ source of a ParamSet loader (src/unk/ParamSet.h) |
| `gen_init.py` | Write the C++ source of a static initializer that only stores constants and ParseGuid results |
| `initstyle.py` | The readable spelling of those initializers (src/script/InitTags.h): named header constants, registered types, component types. gen_init.py runs it |
| `gen_bind.py` | Write the functions that register script bindings; the bound functions get the names the scripts use |
| `gen_arena.py` | Write make_shared-in-an-arena functions whose objects get constant fields (src/shapes/ArenaMakeSharedFields.h); the order the fields are set in comes from data/arena_order.csv |
| `gen_zstd.py` | Write the zstd decoder sources of src/zstd/ from upstream zstd v1.5.6 (BSD, https://github.com/facebook/zstd) |
| `lift.py` | Generic fallback of gen_trivial.py: translate a small function instruction by instruction into C++ (registers become variables, branches become gotos), compile it with several return types and keep the first version that matches the original byte for byte |
| `lift_equal.py` | Keep lifts that do not match byte for byte but behave like the original (status M) |
| `liftstale.py` | Finds lifted functions that lose part of a call's result |
| `draftforms.py` | rewrites three artefacts of `gen_ctor.py` drafts (128 bit vector halves, compare-exchange loops, byte-counting loops) where that brings `src/ctor` closer to the original |
| `liftorder.py` | Finds the statement order (and the place of float parameters) with which a src/lifted function matches; `--counts`: the PGO counts for its block order; `--switch`: compare chains as a `switch`; `--forms`: other ways to write single statements; `--dir ctor --near 12`: another folder of src/, every function that close; `--write` keeps matches only |
| `lifttrunc.py` | Finds calls in lifted functions that cut a pointer to 32 bits (`--write` corrects them) |
| `liftframe.py` | Finds accesses in lifted functions that leave their stack object and mean its neighbour (`--write` corrects them) |

## Finding mistakes in finished code

| | |
|---|---|
| `declcheck.py` | Finds functions that src/ declares or calls with a different signature than their definition |
| `layoutcheck.py` | Compares the offset comments of struct members (`s32 mIndex; // 0x1C`) with the layout clang gives the struct |
| `fieldoffs.py` | Find M functions that use fields of an argument at offsets the original never uses (and miss ones it does use) |
| `floatret.py` | Find decompiled M/m functions whose original returns a float but whose definition in src/ returns an integer or void |
| `retuse.py` | Finds calls whose result the original uses and the compiled code does not (floats; `--int` x0 / x1), and functions that return fewer float registers than the original (`--ret`): wrong return types in the files gen_ctor.py and lift.py wrote |
| `voidret.py` | Find decompiled functions declared void whose original returns a value that a caller uses |
| `fparg.py` | Find decompiled functions that need a float argument in the original, which their definition in src/ does not declare |
| `intarg.py` | Find decompiled functions that hand an integer argument on which their definition in src/ does not declare |
| `lostargs.py` | Finds calls whose source passes 0, or (`--few`) too few arguments, where the original passes something else |
| `boolret.py` | Finds calls whose result src/ takes for a bool where the original compares the whole register with 0 (a count or a mask: x86 looks at bit 0 only) |
| `stackargs.py` | Find calls whose stack arguments the decompilation drops |
| `icallx8.py` | Find indirect calls (blr) whose result buffer the decompilation drops |
| `sretsize.py` | Finds calls whose result buffer is smaller than what the callee writes through x8 |
| `argroom.py` | The same for pointers to locals passed as arguments (`--size ADDR REG`: what one function writes) |
| `propstyle.py` | The readable spelling of the property block loaders that `gen_props.py` writes; without arguments over all of src/props |
| `props00.py` | Find property block loaders whose first block is read to +0x00 of the object although the original reads it to +0x08 (behind the vtable) |
| `strides.py` | Find M functions that step through an array with another element size than the original (task 20); `--fused`: that round a product and sum once instead of twice (task 32) |
| `sumorder.py` | Find M functions whose sums of products round another product than the original (order of the summands, task 32); static, 2 minutes for all |

## Hybrid build

| | |
|---|---|
| `link.py` | Hybrid link: put the decompiled functions into the original main and write a runnable module |
| `hybrid_bisect.py` | Find the decompiled function that breaks the hybrid main, by bisection over address ranges |
| `hybrid_recomp.py` | Recompile a hybrid main (tools/link.py) with Switch2Recomp and start it once, to see whether it runs |

## PC version

| | |
|---|---|
| `ci_check.py` | The checks of a pull request on GitHub, also by hand: nothing private or binary, src/ compiles, port/launcher compiles, its wrapped functions have the names of x86link.py, no include means another file on Windows, what makes a component returns it |
| `x86check.py` | Checks how much of src/ compiles for x86-64 (the first step towards a native build) |
| `x86link.py` | Links the x86-64 objects of src/ (tools/x86check.py --obj) with port/ into a Windows or Linux executable |
| `shaderlist.py` | Which programs a level needs and where their shaders lie in the RomFS (from runs with `MP4_SHADER_LIST`), for compiling them ahead: writes `port/launcher/ShadersAhead.inc` |
| `x86_returns.py` | Writes config/x86_returns_arg.txt: the functions of the original that call something and still have their first argument in x0 at every return (they save and restore it) |
| `junkuse.py` | Finds registers that the x86 build turns into 0 although src/ uses their value |
| `uninit.py` | Finds locals of src/ that are read before anything was written into them, and calls that lose the address for a result |
| `port_imports.py` | Compares the SDK imports of main with what the host replacement in port/ provides |
| `fetch_vulkan.py` | Get what the Vulkan renderer (port/src/vk) is built with into toolchains/vulkan/: the Vulkan headers and glslang |
| `fetch_sdl3.py` | Build SDL2.dll (sdl2-compat), SDL3.dll and libusb for Windows into toolchains/sdl3/: the default of the Windows version, `package.py` and `native_update.py` call it; `package.py --sdl2` packs SDL2 |
| `native_update.py` | Keeps the native Windows and Linux programs current with master: build, test run, test folders |
| `stackprof.py` | Where the native build's threads spend their time: reads the file of MP4X_PROFILE=`<file>` (port/launcher/Main.cpp) |
| `audiocheck.py` | Checks a recording of the native build's sound (MP4_AUDIO_DUMP=`<file.wav>`, docs/claude/port.md) without listening to it |
| `saveinfo.py` | Prints what a save.bin holds outside its slots: the header and the option block that all slots share |
| `romfs_pack.py` | Pack the parts of a RomFS that a run read, to move them where the whole RomFS does not fit |
| `renderdoc_export.py` | Export reference images of one frame from a RenderDoc capture (e.g. of Ryujinx) for tools/refmatch.py |
| `refmatch.py` | Turn a RenderDoc export (tools/renderdoc_export.py, e.g. of Ryujinx) into reference images for the port |

## Packages for players

| | |
|---|---|
| `package.py` | Puts the Windows or Linux build together for players: the launcher (port/setup), the program and on Windows its DLLs |
| `encounter.py` | Encounters of Sol Valley's desert: lists them and their enemies, builds mods with other settings or enemies of other rooms from `config/encounters/*.toml` (`docs/gegner-mods.md`) |
| `fetch_zstd.py` | Gets zstd's decompressor into toolchains/zstd/: the launcher unpacks .nup packages with it; `package.py` calls it |
| `appimage.py` | Makes the AppImage of the Linux build for players: launcher (port/setup), mp4, SDL2 and FFmpeg in one file |
| `flatpak.py` | Makes the Flatpak of the Linux build for players: launcher (port/setup), mp4, SDL2 and FFmpeg in one bundle |
| `make_site.py` | Puts the web page (`site/`, English and German) together in build/site; `.github/workflows/pages.yml` publishes it. Its texts repeat parts of the READMEs (steps, state, FAQ): keep them in step |

## Folders

| | |
|---|---|
| `assets/` | read, unpack and write the game's files (`docs/asset-formats.md`) |
| `ctorbatch/` | run `gen_ctor.py` and `equiv.py` over many functions ([README](ctorbatch/README.md)) |
| `equivtest/` | tests of `equiv.py` |
| `synth/` | hand-made start states for `equiv.py`, one file per function (`docs/claude/equiv.md`) |
