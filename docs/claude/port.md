# port/: SDL2 host replacement

Read this before changing anything under port/.

- port/: SDL2 host replacement for NVN (CPU and GL backend, proc table from src/nvn/NvnLoadCProcs.cpp via
  port/tools/gen_nvn_procs.py), nn::audio (software renderer), nn::hid, nn::fs and nn::os (state as
  atomic words in the game's objects + address-keyed wait queue; match the decomp's return types). movie:: (subsdk0's
  player: layouts/vtables from subsdk0) decodes through FFmpeg when pkg-config finds it (src/movie). CMake, separate from
  the matching build; keep its struct sizes in line with the decomp's declarations. Test:
  `cmake -S port -B build/port && cmake --build build/port && ctest --test-dir build/port`.
- tools/port_imports.py compares the game's SDK imports (orig/main.nso, or `--from-decomp`: the nn::/nvn
  calls of src/ via LLVM IR) with port/symbols.txt; after changing port/ run
  `tools/port_imports.py --update-symbols build/port/libmp4port.a` (ctest mp4port_symbols_current checks it;
  use a build without CMAKE_BUILD_TYPE; names of a MinGW build are converted, but add the C2/D2 twins of inline C1/D1).
  Weak (inline) symbols are marked ` weak` and may be missing from an optimized build, so the check passes in
  Debug and Release; strong ones must match both ways. On COFF (MinGW) nm may not report COMDAT as weak (untested).
- The GL tests run on EGL (Linux) or a hidden SDL window (Windows, test/GlContext.h).
- port/src/nvn/NvnGl.cpp: OpenGL 4.5 backend (texture mirrors with CPU/GPU dirty tracking, ring buffer
  for vertex/index/uniform data, NVN enum values in NvnEnums/FormatOf); test
  mp4port_gl_test drives NVN through the proc table, test/MaxwellAsm.h assembles shaders.
  Uniform blocks declare only up to the highest word read at a fixed offset (Translation::constantBufferSizes,
  65536 for LDC at a register); BindResources copies min(bound, declared) and binds the declared size. Linked
  stages therefore need distinct block names (namePrefix). GlTest's uniform benchmark prints us/draw and
  KiB streamed per draw (gl::StreamedBytes).
  GlTest's "level frame" (one program, texture set and mesh) and "varied frame" (64 textures through 32 views, 16
  samplers, 256 meshes of 16 KiB) print the profile and the submit's CPU time per draw without the profile's timers;
  MP4_TEST_FRAMES=<n> runs more frames: compare builds with alternating runs. Per draw nothing may allocate: views and
  samplers are found by BytesHash keys, copies of the submit in UploadTable (neighbouring addresses in neighbouring
  slots), textures are looked up once (gResolved). What was asked last is remembered where the next draw asks: the sampler
  by its place in the pool (SamplerFor), the view in its GlTexture (lastView), the pipeline in its Program (lastLine). With
  Vulkan only the descriptors that changed are pushed (BindDescriptors; the others stay while the layout is the same) and
  binding what is bound already leaves the shared_ptr alone (Names::Set). Vertex buffers are copied once per submit, changed or not
  (StreamVertices): the game binds "offset to the end of the memory", so the ring has room for the whole range, but only
  the 4 KiB blocks with vertices of a draw (its smallest to largest index) are copied; a range that ends where an earlier
  one ends is the tail of its copy.
  Ring: BeginCopies wraps it between draws only, a draw that does not fit gets a larger ring (log line); a reused copy
  keeps its segment busy until the draws that read it are done (gSegmentReadIn). MP4_GLRING_KB sets the size.
  It has to hold the images the GPU is behind, or every image waits for it: when three images in a row need more than a
  quarter of it, it grows (MeasureRing, 64 to at most 512 MiB; Fury Green needs 34 MiB per image).
  The profile lists the buffer copies by kind (uniforms, vertices, indices: MiB, copies, ms, per frame);
  MP4_GLPROFILE_UNCHANGED=1 also hashes them and prints how much was the same as at the range's last copy, i.e. what a
  cache of static buffers could save (slows the frame; the hashing is not in the profile's times).
  What the GPU spends a frame on: MP4_GPUTIME=<ms> (MarkGpu, NextGpuFrame) logs each frame the GPU needs longer for, with
  its largest draws by pixel shader. A trivial draw with many ms: the GPU stood still there, it did not work.
  Slow frames: MP4_HITCHLOG=<ms> (Hitch.cpp) logs each frame over the limit split by cause, plus a summary every 10 s.
  Without it the game (gl::PlayHitchLog in Main.cpp) writes a short form, so a player's log.txt has it: `fps:` every 30 s and
  at most 5 `hitch:` lines (over 25 ms) between two; no extra GPU waits (gHitchDetails). MP4_HITCHLOG=0: nothing.
  With Vulkan it also says how long the card worked per image and how much of it for FSR (vk/Busy.cpp: timestamps at both ends of each batch, so
  without the time it waits for the CPU or the screen; MarkUpscale around the passes). The performance display shows the same.
  MP4_VKTIMES=0: no time stamps (a driver with broken ones; dynamic resolution then stays at full size).
  HitchTimer (scoped, any thread, nested timers are exclusive) marks a cause; the presenting thread's times add up to
  the frame and the untimed rest is "game code / other" (also waits for other threads). Other threads' work is listed
  apart, in the frame it ends in. New slow paths get a HitchTimer; none may be open at HitchEndFrame.
  What the threads did in a long image: launcher/Stalls.cpp looks after the image every 10 ms (gl::HitchRunning) and, once it takes longer than
  60 ms (MP4_STALLS=<ms>, 0 off), reads the stacks of the presenting thread and of those that work beside it every 8 ms. The log gets
  `hitch: frame <n>, after <ms> ms: A > B > C (12 of 14): D 7`: the way inwards that half of the looks share, then what they saw at its end. Names from the
  symbol table of the program's file; other modules by file name. mp4port_stall_test.
  Read-backs: "texture" (whole, GlCpuReads), "region" (CopyTextureToBuffer), "storage" (global memory a draw wrote,
  WriteBackGmem); "wait before read-back" is the GPU's part of all three. One line per texture read back names it.
  Work beside the drawing thread (CopyThreads.h/.cpp, up to 3 threads, MP4_COPYTHREADS=<n>, 0 off): with Vulkan copies from 8 KiB on
  into the ring (vertices, indices), made by vkQueueSubmit2; with both renderers the comparison of the large storage buffers (Homes.inc): LookAhead begins it with the
  submit for those the same submit of the last image used, the draw that needs one helps with what is left (MP4_GL_LOOK_AHEAD=0 off).
  Code of the drawing thread that writes the game's memory for a command calls gl::CommandWrites(range) first, after FinishReads: it
  waits for the copies and drops comparisons and ring copies made before the write; EndSubmit, fences and reports wait for all. Sol Valley, desert: 18.6 -> 13.5 ms of the thread's CPU time per image (replay, 4 cores, no rasterizing).
  Read-backs behind the GPU (ReadBack.h/.cpp, MP4_GL_READ_THREAD=0 off): CopyTextureToBuffer and ReportCounter used to wait
  for the GPU on the spot, ResetCounter too (for a result it dropped). Now they write into a persistently mapped buffer
  (pixel pack / GL_QUERY_BUFFER), one fence per submit, and a thread with a third context stores the results in the
  order of the commands. Rules: a sync counts as signaled only when all reads before it are stored (SignalSync,
  SyncState::after); ReportValue and timestamps queue behind them; at a present the reads of the image before must be there;
  code that touches the game's memory for a command calls gl::FinishReads(range) first (Stream, BuildGmem, Upload, copies,
  indirect arguments, conditional rendering): new code that does needs it too. Data only the GPU needs is not waited
  for: Stream copies such bytes from the read-back buffer (glCopyNamedBufferSubData) and the rest from memory (ReadPatch).
  Transform feedback runs behind the GPU too when the vertex shader's outputs are captured (other layouts or several buffers: the thread picks the words, Job::kPicked) and the
  draw alone says how many primitives there are (PrimitivesOf, with primitive restart from the indices; not: tessellation,
  geometry shader, quads with restart; the log names the first draw that waits). Storage written by shaders, too (WriteBackGmemLater, window up to 2 MiB): the GPU copies header and written
  slots into the read-back buffer, the thread stores the words that differ from the upload (Job::kChanged, `before`). A
  later draw gets the whole slot from there (ReadPatch) unless the game's memory differs from the upload by then
  (ReadRange::uploaded: the CPU, or an older read, wrote there): then it waits. CopyBufferToBuffer from such memory runs
  behind the GPU when one read covers all of it (GlCopyLater).
  Larger windows (GPU particles: a dozen buffers of 0.5 to 2 MiB per draw, 11 to 18 MiB together): Homes.inc. Slots from
  256 KiB on have a fixed place ("home") in one buffer (gArena) that the shaders use directly; nothing is put
  together per draw. EndSubmit copies the written homes to mapped memory, the thread stores the words that differ from the
  shadow (the game's memory as the home knows it). At the first use in a submit the CPU's changes go to the home
  (CheckHome). FinishReads, MarkWritten and AddRead know the homes. Unused for 600 images: dropped.
  gArena starts with 128 MiB; when it is full, homes unused for 60 images go, then it doubles (up to 512 MiB and the driver's
  largest storage block; MP4_GL_ARENA_MB=<first>,<most>). Without a place a draw copies its buffers whole: hitch cause
  "storage buffers" (count and bytes), "N draws copied their storage buffers" in the line of the slow draws.
  Small ones a draw only reads come from the ring like uniform buffers (ReadInRing, MP4_GL_GMEM_RING=0 off): copied once per submit, no
  buffer object per draw. 26 submits per image with two of 2 MiB each: 9.1 -> 6.6 ms in nvnQueueSubmitCommands (cloud, 4 cores, no
  rasterizing); first boss, 2 submits per image: no difference in CPU time.
  Vulkan: a query result or converted pixels come into the read-back ring by the CPU once the batch is done
  (BufferObject::hostWrites, by range). A copy out of the ring waits for the GPU only if it touches such a range; one flag
  for the whole ring made nearly every particle draw wait for the whole GPU (17 to 47 times per image in Volt Forge).
  A texture made again (nvnTextureInitialize; the game does it with its render targets in every frame) changes no memory: WroteTexture keeps a mirror
  the GPU drew into if desc and memory (SampleHash) are the same and no other mirror was drawn there later. The log's "gl: uploaded again" names what is not kept. Mirrors of other sizes there keep their picture too but are not the newest any more:
  the Morph Ball's camera (a layer with share 0.6, flag 1) takes the 3D scene from 80 to 60 % of the pixels step by step, and every step sent the 32 MiB depth target of the window's size to the card.
  CopyTexture: a copy onto memory with a second mirror of the same picture (another format) fills both on the GPU. A partial
  copy stays on the GPU too when the target shares its memory, unless the newest picture there has another size (lava under the bike). A depth target
  counts as written only by draws that write depth or stencil (TargetsWritten). What still
  goes through memory is logged once per kind, not per region: "gl: through memory (<why>): ..." (LogThroughMemory), with everything
  that lies over the memory of both sides, written last first.
  Video memory (NVX_gpu_memory_info, Vulkan's budget): below 1/8 free (512 MiB to 2 GiB, MP4_GL_KEEP_MB) textures unused for
  600 images are given back and none is loaded ahead (FreeIdleTextures). MP4_GPUMEM_MAX=<MiB> plays a small card (Vulkan).
  Setting TextureMemory (MP4_TEXMEM=1; Low and Handheld PC): decoded ASTC was 500 to 770 of 700 to 970 MiB of images per room. PackAstc picks BC7, or BC5 where
  the descriptor's swizzle shows red and alpha only (normal maps); PackLevels: ASTC -> texel buffer (AstcShader(true)) -> BcShader (BcPack.cpp) -> CompressedTextureSubImage
  from the unpack buffer (Vulkan: CmdCopyBufferToImage). Only 2D / cubes of 256 KiB to 96 MiB of texels, only where the GPU decodes ASTC (lavapipe: MP4_ASTC=gpu). A change of
  the setting drops the mirrors it concerns (RepackTextures). MP4_GLTEXSTATS lists packed, decoded and other textures; MP4_GPUMEM=<s> what the images take.
  Mem::Upload (stream ring, staging) lies in the PC's memory, MP4_VK_UPLOAD=video puts it into the card's: slow to write while the card saves power.
  hitch summary: "large buffers kept on the GPU".
  A small storage buffer that shaders change in place in every image (the game's particles, 80 KiB): the next draw takes it from the
  GPU unless the game wrote there since (`uploaded` against memory). A result of the image before that arrives meanwhile changes the
  memory too: the read-back thread notes it in the later jobs' `expect` (StoreFor), otherwise every such draw waited for the GPU
  (RTX 4080 at 3840 x 2160: 3 waits, 3.7 ms per image). Such lag does not occur on llvmpipe; GlTest holds the thread (SetBeforeStore).
  More than one wait in four images: the player's "fps: at" line says how many for which reason (ReadBackStats::waitsFor).
  "read by the game" also names the source lines that waited (waitsAt).
  Particles that count themselves (a shader writes count, instances, first, base instance, then OpDrawIndirect): gl::DrawIndirect lets the GPU
  take the numbers from the read-back buffer (glDrawArraysIndirect). Reading them waited once or twice per image, mostly to draw nothing. Still
  read: quads, line loops, transform feedback, indexed and multi draws, a first vertex or instance other than 0, programs not ready yet.
  Not covered: other transform feedback, whole textures. Captures and traces wait as before; an embedder's context (UseCurrentContext) too,
  unless gl::SetReadBackContext. How the game asks: a read-back keeps its command buffer's number (+0x348, DC5328) and is
  used once the finished number (+0x350, DC5370) reached it. llvmpipe waits inside glGetTextureSubImage and
  glGetQueryObject itself, so the gain only shows on a real card: hitch causes "wait before read-back" and "GPU wait",
  summary line "read-backs behind the GPU".
  Frame limit (FrameLimit.cpp): GameSystem::Update does at least one step of 1/60 s per image, so more images make the
  game faster. LimitFrameRate waits after each nvnQueuePresentTexture (no lock held; not in gl::Present, which
  capture_replay uses). The wait is in no hitch frame. SwapInterval takes refresh / fps when that is a whole number up to 4.
  MP4_FPS=30, 40: no step is longer than 1/60 s, so an image gets port::GameSteps() of them (2, below 30 images per second 3) through
  the time bank that mp4x_take_frame_step fills; what counts images (F560) gets steps x scale. The game keeps its speed down to 20 images per second.
  MP4_FPS=0 sets it to 1000 (StepClock::kFastest, the shortest step). MP4_FPS=90, 120, 144 (and 0): StepClock gives the step length, port::GameStep;
  mp4x_take_frame_step (port/launcher/FrameStep.cpp), called first in GameSystem::Update, writes it to the tables
  0x71013BF400 (s) and F420 (ms) and to mp4x_frame_step / mp4x_frame_scale. port/tools/frame_step.py puts those two where src/
  takes 1/60 s itself: `mode == 0 ? 2 : 1` everywhere, loads of 0x71013BE780 in the functions of LOADS. At 60 every value is
  the original's. The table 0x71013BF560 (1/6 s as a number of images) is written too; F318, F4A0, F4B0 are times in
  seconds and stay. All script times (MP4X_INPUT) and level load times depend on it.
  Loading screens: the game asks once per image whether a read, an unpack job, ... is done (src/res/LoadStepB7B9AC.cpp), so
  LimitFrameRate lets up to Config::loadFps images through while gl::LoadWatch sees one: at most 8 draws per image (DrawsAsked)
  for 10 images, 4 MiB read by nn::fs within 1 s, no film picture within 1 s; until an image with more draws, a film, or 3 s
  without a read. VSync is off meanwhile (not with MP4_VSYNC=1); StepClock keeps the game's speed right. MP4_LOAD_FPS=1000
  (default), 240, 120, 0 = off. Only 60 of them per second reach the screen (ShowImage in FrameLimit.cpp): Present does its other
  work for the rest but does not swap. Each loading screen is logged: `load: <s> s behind an almost empty picture: <images>, longest, MiB read`.
  The other half of a load is one thread of the game (GetD4ED00 -> LoaderD4EE94::ProcessRequests) that asks for the tick
  before and after every step: hence GetSystemTick from the processor's counter on Windows (Os.cpp, FastClock), and what
  that thread calls must not wait for the GL thread (gWritten in NvnGl.cpp: writes and new textures are queued instead).
  MP4X_PROFILE=<file> (Windows; MP4X_PROFILE_MS, 5) samples the stacks of all threads, `tools/stackprof.py <file> [--from S
  --to S --thread ID --tree PERCENT]` prints where each spends its time. It costs a few percent.
  The translated shaders on disk are keyed on a hash of the translator's sources (cmake/TranslatorId.cmake), not on the
  time of the build: a new version of the port starts warm unless the translator changed.
  What the drawing thread does only once: the smallest and largest index of a mesh per submit (DrawnVertices, by the generation of gUploaded), the FNV hash of a
  GLSL text for all its copies (SharedText::Hash), the texts and the key of a program it linked before (gKnownLinks by LinkName: ProgramCacheKey itself must keep its
  value, it names the files of players' caches). Text edits: ShaderEdits.cpp, one pass each. Copies of storage buffers for the write-back come from SpareBytes.cpp.
  Whether a written buffer is a mapped page of a virtual pool (PoolMemoryMapped) is looked up in an ordered list made anew when the pages change: set gMappedChanged there.
  Compiler options for the library, measured 2027-01 with the replay (Sol Valley, no rasterizing, `MP4_GL_PREWARM=0 MP4_VKSTATES=0 LP_NO_RAST=1`): -march=x86-64-v3 alone
  nothing, with GCC's -fprofile-use 8 % of the drawing thread. Not used: a profile fits one compiler version and the sources it was made from.
  Measuring: MP4_SHADERCACHE=<folder> per program, else runs share the folder next to MP4_CACHE's.
  No such line for a loading screen: it draws more than 8 times per image, or reads less. HitchCause "file reads" = nn::fs::ReadFile.
  Tests: gl::SetHitchLog / LastHitchFrame. MP4_VSYNC=0/1 (Config::vsync, gl::SwapInterval) overrides the game's interval.
  CPU profile: MP4_GLPROFILE=<n> / gl::SetProfiling + gl::ProfileReport (PhaseTo switches exclusive phases in Draw
  and BindResources; InsideTimer for Stream and TextureFor). GlTest's level frame (2000 draws, 9 UBOs, 8 textures,
  4 attribs) prints the table. Ring: persistent coherent mapping, 8 fenced segments (EnterSegment); MP4_GLRING=subdata
  for the old path. Shadow state (StateBlob/Unchanged): code that changes the
  blobs' GL state outside ApplyState etc. calls InvalidateState (clears, blits, present, BeginSubmit do). GL state cache:
  every GL call goes through glf (raw pointers: glr, also for "is this optional function there"); GL_STATE_FUNCS are
  hand-written members that skip a call setting the value GL holds (per unit/index/binding point; Need/Slot), the
  others are forwarded. Counted: issued / skipped (ProfileReport line, gl::GlCallCounts, gl::SetStateCache for tests).
  A new GL function that changes cached state implicitly needs a wrapper that forgets the entries (as DeleteTextures,
  DeleteBuffers, NamedBufferData, LinkProgram do); an embedder's context drops it per submit and present
  (InvalidateGlCache). MP4_GLSHADOW=0 turns both off. TextureFor keeps a
  per-object fast path (GlTexture::key + desc memcmp). llvmpipe numbers are noisy (+-10 %): compare medians.
  Freeing GL textures (NvnGl.cpp ForgetTextures / CollectTextures): the mirrors of a finalized memory pool go at once;
  one whose texture was finalized, or whose memory a later nvnTextureInitialize overlaps (`retired`), goes when nothing
  used it for 120 presents and it is not GPU-newer or multisampled (TextureFor makes it again from memory). Views,
  framebuffers and the per-object entries go with it; GL objects are deleted on the GL thread at the next submit /
  present. New maps keyed by GlTexture* or a GL texture name need a line in ForgetTextures. A pool entry whose memory
  pool is gone reads 0 (PoolHolds). MP4_GLTEXSTATS=<s> logs counts and MiB, MP4_GLTEXFREE=0 keeps everything;
  gl::TextureCounts for tests.
  Integer vertex inputs get a program variant (PatchIntegerInputs), quads are expanded to triangles,
  indirect draws read their parameters at execution. Both window origin modes draw like GL (window y 0,
  NDC -1 and gl_FragCoord.y 0 = memory row 0); only Present differs (lower left: row 0 at the bottom). Present
  letterboxes with port::FitRect (integer, also the CPU SDL_Renderer path); gl::SetPresentTarget lets an external
  context (GlTest: odd 101x37 FBO) receive the blit. Alt+Enter = ToggleFullscreen (Hid.cpp), F11 = docked/handheld. Messages: port/Message.h, the font from FONT 5df2615c + its TXTR (Font.cpp: 46 bytes per sign, R8 distance
  field, block linear 16, compression 12..14 with the code tables of main); MessagePass.inc draws. nnMain never returns: PumpEvents ends the
  program (AtQuit, launcher Main.cpp End) once SaveBusy() is false. Pause in the background: core/Pause.cpp blocks the main thread in
  PumpEvents (the images come from a render thread that then has nothing to do) and stops GetSystemTick and the audio renderer; not in MP4X_ test runs (MP4X_PAUSE=1: there too), nor before the window had
  the focus once. F12 = screenshot (ScreenshotPass.inc reads the
  window's framebuffer before DrawStatus; core/Screenshot.cpp has its own PNG writer, no zlib on Windows). Shader progress: TellShaders
  (NvnGl.cpp) counts links, ShaderProgress.h decides; Quality is a setting that follows five others (kLevels in Settings.cpp = kLevels in
  setup/Session.cpp, PcMenuTest compares). settings::Value is what is in effect, Position the player's choice: Compare (F4) and TryQuality
  (QualityPass.inc, "Find Best Quality") put other values in its place without saving. The search waits for WorldShows (FreeGame.cpp), a menu takes a fraction of the time. F3 = performance display (settings::Overlay; nvn/StatusBox.h draws it on the CPU, StatusPass.inc blits it over the picture on both renderers). Until
  2026-12-21 the lower left mode was flipped while drawing: the 3D view (dynamic resolution, viewport 0 0 1436 808
  in a 1600x900 target) came out upside down. Storage
  buffers: descriptors {lo, hi, size} written into the driver cbuf (c[0] + 0x110, MP4_DRIVER_CBUF_BANK)
  point into the gmem window (BuildGmem / WriteBackGmem). BuildGmem keeps a copy of what it uploaded; WriteBackGmem reads back only
  slots bound to a stage whose translation writes global memory and copies only the words that differ from that
  copy (CPU writes meanwhile survive; gl::GmemWriteBackBytes counts, GlTest checks with SetBeforeGmemWriteBack). The
  GMEM block starts with a 16-byte header {lo, hi}: the translated gstore / global atomics narrow it to the words
  written (gmark: an atomic only when a word lies outside, so mostly plain reads), and WriteBackGmem reads the 8 header
  bytes and then only [lo, hi) (ShaderTest checks every changed word lies inside). Still a sync read once per
  writing draw, and the next draw uploads from host memory.
  Constant buffer 2 is NVN's handle buffer (Ryujinx BindlessToArray: NvnTextureBufferIndex 2): with nothing bound
  there, BindResources streams HandleConstants (bound textures from word 8, images from 0x120, separate
  textures / samplers from MP4_SEP_TEX_BASE / MP4_SEP_SMP_BASE; MP4_HANDLE_CBUF_BANK), so shaders reading c[2] as
  data (3 game vertex shaders read c[2][0x120], image slot 0 by that layout) see the handles. GlTest checks it.
  Draw parameters (Ryujinx Constants.cs / DrawParametersReplace): DriverConstants writes c[0][0x640] base vertex
  (first vertex of a non-indexed draw, as gl_BaseVertexARB), 0x644 base instance, 0x648 draw index (multi-draw
  indirect, DrawCmd::drawIndex in what was padding: recorded draws and captures keep their 40 bytes) when a stage
  declares bank 0 past 0x640; Dispatch clears them. MP4_GLTRACE_VALUES logs "draw parameters". GlTest checks. Multisample textures are GL MS textures
  without CPU copy (Downsample blits); counters are GL queries kept open between reports.
  NVN formats = deko3d's DkImageFormat (devkitPro, modelled on NVN) plus 9 RGB8/RGB16 entries after RG32I (NVN
  0x19..0x21; so deko3d index + 9 up to RGBX32I 0x5C) and 28 vertex-only codes 0x5D..0x78 before ASTC (deko3d + 37
  from ASTC on: BGRX8 0x99 fits). FormatOf takes 0x5D..0x74 as (R, RG, RGB, RGBA) x (8, 16, 32 bit) x (UI2F, I2F),
  then RGB10A2SN, RGB10A2I (unsupported), RGB10A2_UI2F, RGB10A2_I2F: the count fits, the order inside is inferred
  (nn::gfx has *_UIntToFloat attribute formats, so NVN has them; no public source gives the codes). Hardware
  (NV9097 SET_VERTEX_ATTRIBUTE numerical type UINT/SINT vs USCALED/SSCALED): integer formats hand the shader the
  integers' bits (the port: uvec4 / ivec4 inputs, PatchIntegerInputs), *2F formats convert to float (non-normalized
  glVertexAttribFormat). A shader using an RGBA8UI attribute as float (F2I on it) sees tiny denormals on the console
  too. GlTest draws RGB8UI, RGBA8_UI2F, RGBA8_I2F and RGBA8UI read as float.
  ASTC is NVN format 0x79..0x94 (game table 0x71013C1AF8), the game needs API version 55.15. Virtual pools copy
  mapped 64 KB pages (PoolMemoryWritten repeats later writes). Transform feedback captures all generic
  outputs (CaptureOutputs): the real layout is in NVN's unknown control section. With one buffer bound all of
  them go there, tightly packed. Fn_71003CB404 binds two (task 27): then the layout is looked for in the control section
  (FeedbackLayout.cpp: four tables of 128 bytes with output address / 4, as the hardware takes them, strides next to
  them; that NVN stores them like this is a guess), FeedbackScope::Store distributes the words. Not found: nothing is
  stored, as everything in buffer 0 is wrong and overruns the data behind it. One log line per capturing shader
  (FeedbackPlan) tells which case it was and what the control section holds. The program cache key has the position flag.
  Which NVN calls the game makes, read from src/ (2026-12-22): it calls through three pointer tables, g_710182D038 ff.
  (named in src/render/FlushStates7BF50.cpp), g_710182E698 ff. and GOT slots g_7101823690..g_7101823850; the calls are told
  by their arguments, tables two and three are not named for certain. None of the calls found there is one of the ignored
  ones (kNoOps) that would change the picture: no copy strides, window rectangles, viewport swizzles, color reduction,
  advanced blending, alpha test, depth bounds or sample mask. Ignored and harmless, by their arguments: SetShaderScratchMemory, Save- /
  RestoreZCullData, barriers. Copies pass flags 0. A log line "nvn: <name> called, ignored" would prove this wrong.
  Component order and swizzle of the uncompressed formats follow deko3d's maxwell/format_traits.inc (GlTest samples a
  texel of all 67 against that table, kTexelFormats). Depth textures read (d, d, d, 1), stencil the integer in all
  four components (Ryujinx TexturePool.GetInfo; GL alone gives (d, 0, 0, 1)); stencil needs a usampler (IntegerKind).
  A view between RGB and BGR formats swaps red and blue when sampled, not when it is a render target.
  No GL equivalent: 0x5D..0x78 (vertex only), ETC2 / EAC (after 0x9C in deko3d's order, codes unconfirmed).
- Texture memory is block linear like on the console (port/src/nvn/TextureLayout.cpp, rules from
  tegra_swizzle; NVN_TEXTURE_FLAGS_LINEAR 0x10 = pitch); every CPU/GL path goes through LayoutOf /
  CopyRow. ASTC on a GPU without it (all desktop ones but Intel's) is decoded by a compute shader (AstcShader in Astc.cpp,
  UploadAstc in NvnGl.cpp), on software renderers and for 3D textures by the CPU (DecodeAstc); MP4_ASTC=gpu|decode|native
  picks one. A change to one decoder goes into both: mp4port_texture_test compares them on the PC's own driver. It also checks
  sizes against tegra_swizzle's values, sizes / level offsets / layer strides / texel addresses (2D, arrays, cube
  (arrays), 3D, BCn, ASTC, 12-byte texels, MS) against a port of Ryujinx's SizeCalculator + BlockLinearLayout, and the
  decoder bit-exact against Mesa. Multisample surfaces lay their samples out as a 2x1 / 2x2 / 4x2 / 4x4 grid (Ryujinx
  TextureMsaaMode; before 2026-12-21 the port used samples x 1). 3D block depth per level: the smallest >= the level's
  depth (tegra_swizzle, deko3d, Mesa); block height one GOB, also at depth 1. Ryujinx halves at
  most once per level (differs only for e.g. depth 6, level 2).
- port/src/shader: Maxwell -> GLSL translator (layouts from Mesa's nv50_ir_emit_gm107.cpp and Ryujinx's
  InstTable.cs / InstDecoders.cs (MIT); every table entry agrees with Ryujinx's table; forms no encoder
  confirms are `verified = false` in Decoder.cpp; where Mesa and Ryujinx disagree (IMAD negation bits)
  follow Mesa). mp4port_shader_test runs the GLSL; extend its assembler when adding instructions.
  GLSL validation (end of mp4port_shader_test): every translation the tests make (Tr(), both control-flow modes)
  plus two fuzzers with a fixed seed: random words that decode to non-flow instructions (compute and all
  graphics stages with random SPH inputs / outputs / GS topology) and random control flow (BRA / SSY / SYNC / PBK / BRK / PCNT /
  CONT / CAL / RET / EXIT / KIL with random targets and predicates between ALU ops; ~80% get structured). Each
  shader goes through the GL compiler and, when installed (apt glslang-tools), glslangValidator in one run;
  any error fails the test. MP4_GLSL_FUZZ=<n> programs per stage (40), MP4_GLSL_FUZZ_SEED, MP4_NO_GLSLANG=1,
  MP4_GLSL_SOURCES=1 (print every failing source), MP4_GLSL_SELFTEST=1 (adds a broken shader). Found and fixed:
  invalid sampler types (MS on non-2D, 3D arrays / shadow), gather on 1D / 3D, LOD query on MS, bias on shadow
  arrays, gradients on shadow cube arrays, shared memory outside compute, attributes in compute / AST in pixel
  shaders, system values outside their stage (gl_PrimitiveID: gl_PrimitiveIDIn in a GS; gl_PointCoord /
  gl_FrontFacing only in pixel shaders), BAR inside control flow of a TCS (dropped), an empty if body left by the
  dead flag pruning (R2P .CC).
  VMAD / VSETP (0x5F00/0xFF00, 0x50F0/0xFFF8): two game geometry shaders compute their vertex index with them
  (primitive * vertices + n, 0x80000000 if vertices <= n); skipped before, so 58a06293121d240c read vertex
  0x80000000. An ALD may load over its own index register: vertex and address are copied first.
  VMNMX (0x3A00/0xFE00, video min/max, used by the game for clamps) follows Ryujinx InstEmitVideoMinMax.
  Indexed IPA (bit 38, RegA != RZ) goes through attr_load like ALD. Indexed ALD / AST use the register alone (+4 per component,
  yuzu HandleIndexed; Mesa emits them with 0 after AL2P): the immediate is ignored, with a warning. IPA modes (bits 54-55): the hardware holds
  attr/w for perspective inputs, so PASS = attr * gl_FragCoord.w, MULTIPLY = that * Rb, CONSTANT = attr; the game
  uses PASS + FMUL by rcp(IPA a[0x7c]) in ~40 pixel shaders (values scaled by w before); an indexed read takes
  the modes of the vector its immediate names (all inputs when that one is unused); mixed modes keep
  MULTIPLY = attr (assumes Rb = w). IPA sample modes (bits 52-53, Mesa
  emitIPA): CENTROID -> interpolateAtCentroid, OFFSET -> interpolateAtOffset with Rc = x | y << 16 in s4.12
  (ipa_off); indexed ones go through attr_ipa, a[0x70/0x74] at an offset adds it to gl_FragCoord.
  Condition codes: a .CC write to RZ sets the flags from the
  value (SetR keeps it as lastSet, Res(d)); I2I.CC RZ + CSETP is how the light loops test their count.
  .CC writers (TestCcWriters): float results set Z/N from the float and keep C/O (SetCcFromFloat, Ryujinx
  SetFPZnFlags; also DADD/DMUL/DFMA/DMNMX, F2F, I2F), integer adds (IADD, IADD3, ISCADD(32I), LEA, XMAD) set
  Z N C O with .X and-ing Z into the old Z, BFI clears C/O (yuzu), the rest set Z/N from the result. An instruction
  whose translation has no code line gets the warning "instruction emitted no code" (+ a count).
  Structured control flow (Translator::Structured, Options::structured, off with MP4_SHADER_SWITCH=1): without
  BRX/JMX/PRET the CRS stack is static, so SYNC/BRK/CONT are gotos to fixed targets (CAL/JCAL are inlined: each
  call gets its own copy of the subroutine right after it, RET is a goto to the return point; recursion, a
  conditional call or more than 8 levels keep the loop; a copy with a RET before its end is emitted as
  do { } while (false), so a RET in a nested if is a break and one in a callee loop a multi-level break); forward gotos become
  if / if-else, back edges for (;;) with break / continue. A shape it does not cover keeps the switch (pc) loop.
  GLSL size (task Q): Header() keeps only the helper functions the shader names (PruneLibrary, directly or through
  another kept helper; MP4_SHADER_FULL_LIBRARY=1 keeps all), an IADD/IADD3/ISCADD/LEA sum (AddWithCarry) without CC, .X or .SAT is a plain
  `a + b` (no uaddCarry chain), and a condition flag that is only written is dropped with its writes. On the test
  corpus this halved the GLSL (structured 341 -> 155 KB) and compile+link went from ~215 to ~110 ms (llvmpipe,
  MESA_SHADER_CACHE_DISABLE=true, noisy); translating takes ~5 ms. MP4_SHADER_STATS_DUMP=<dir> writes the GLSL.
  Registers and predicates are declared 16 to a line (`uint r0 = 0u, r2 = 0u, ...;`). U() of a float expression is
  remembered (floatBits), so F() of it gives the float back instead of F(U(x)). F and U are macros
  (`#define F(x) uintBitsToFloat(x)`): as GLSL functions Mesa inlines every call, and a synthetic chain of 3000
  float ops compiled in 21 s instead of 0.35 s (with float registers it would be 0.04 s). UA() (float / uint / int
  overloads) stays a function for vertex inputs and texel results. Register types (FloatRegisters, a pass over the finished body): a
  register read at least as often as a float (F(rN), copies into float registers) as as bits is declared `float`;
  its writes lose U() (literals become float literals, other values F(value)), F(rN) becomes rN, bit reads U(rN);
  a render target write passes it bare and PatchIntegerOutputs takes floatBitsToUint of it for integer targets.
  Bits only move through a float register (checked: denormal and NaN payloads survive on llvmpipe).
  MP4_SHADER_UINT_REGS=1 keeps all registers uint. 3000 FFMAs over 24 registers: compile+link 249 -> 83 ms. MP4_GLSL_TIME=<list of .glsl paths>
  mp4port_shader_test times compiling the files (e.g. MP4_SHADER_DUMP output): total and the 5 slowest.
  Float constant buffer reads (FloatCbufReads, after FloatRegisters): F(cbN(0x..u)) becomes cbNf.d[i].c, a vec4 view
  `<prefix>CB<N>F` of the same block (SetUpLinked binds both names to one point; either may be optimized out).
  At most 12 blocks per stage with the views (NVIDIA allows 14 per stage), banks with the most float reads first.
  MP4_SHADER_CB_UINT=1 off; it and MP4_SHADER_UINT_REGS are part of TranslatorBuildId (translation cache). Test
  corpus on llvmpipe: GLSL +1 % (one more declaration, reads as long), compile+link the same.
  MP4_SHADER_STATS=1 mp4port_shader_test compares both modes (GLSL size, compile time, a run-time benchmark);
  ctest with MP4_SHADER_SWITCH=1 runs the whole suite in the old mode. A program that keeps the loop names the first
  reason in its GLSL (`// switch (pc) kept: 0xPC: why`). A goto from an inner loop to the exit of an enclosing loop
  (also through a chain of unconditional gotos, e.g. the outer loop's trailing BRK) sets lb<head>, breaks, and every
  loop left on the way is followed by `if (lb<head>) break;`. BRX jump tables (TrackBrx, as yuzu
  TrackIndirectBranchTable: IMNMX bound -> SHL -> 32-bit LDC -> BRX) are read from Options::constants (bank
  Options::constantsBank, 1 = the program's compiled constants, passed by nvnProgramSetShaders and part of the
  translation cache key); the cases become a GLSL switch on the target pc (`uint bx`, the last case also default) with
  fallthrough between cases; a goto to the merge point (the common target of the case-ending gotos) is break,
  one to an enclosing loop's exit a multi-level break (lb flag), continue goes to the enclosing loop. A jump from one case into the middle of another (a shared tail) adds
  that point as a case label and wraps the switch in a dispatch loop: the jump is `bx<n> = <pc>; continue;`, from
  a loop (or nested switch / subroutine) inside the case `bx<n> = <pc>; lt<n> = true; break;` with
  `if (lt<n>) break;` after each context on the way and `{ lt<n> = false; continue; }` in the case itself. A continue through such a dispatch switch sets
  lc<head> and breaks out (`if (lc<head>) break;` after each switch on the way, `{ lc<head> = false; continue; }`
  in the loop itself). An unknown table keeps the loop with a "BRX: ..." reason. BRX: Discover makes every
  instruction a leader (linear sweep from pc 8 up to the self-branch BRA), the jump sets pc = target + Ra.
  JMX the same with the absolute imm32 + Ra; a sum on a control word goes to the next slot.
  TMML writes (computed LOD, level accessed), GLSL textureQueryLod .yx, as signed 8.8 fixed point (Ryujinx EmitTmml).
  F2F: F64 on either side through double (DblB / SetDbl); without bit 42 the rounding mode (RM, RP, RZ) of an F32 -> F16 or
  F64 -> F32 conversion is exact (f2h_rm / d2f_rm: the nearest result moved one step when on the wrong side; the
  comparison value is `precise`, or Mesa folds double(float(x)) back to x). I2F from S64/U64 (register or constant
  buffer pair) and to F64 through a double (64-bit to F32: two roundings, at most one ulp off at exact ties).
  TXQ query 2 (TEX_HEADER_TEXTURE_TYPE): samples in .z (textureSamples, 1 for single-sampled), .x / .y read 0.
  Coverage audit (2026-12): every opcode in the decoder table has a case; what is left warns and is rare for a
  deferred renderer: 128-bit atomics, TXQ queries 16-22 (sampler state), condition codes 24-29 (CSM_*):
  Ryujinx and Mesa NAK have none of these three; also LDC addressing modes, IMAD .PO / .SAT / .X, PRMT modes,
  OUT to stream 1+, patch attributes. VOTE (ALL / ANY / EQ), SHFL (4 modes), ATOM / ATOMS / RED 32-bit sub-ops,
  PSET / PSETP / CSET / CSETP match Ryujinx.
  64-bit atomics (Atomic64: U64 / S64 add, min, max, and, or, xor, exch, CAS on register pairs; Ryujinx has none): GLSL has
  none on uint words, so a lock word guards the pair (gmem_pad0 in the GMEM header, or smem_lock, which takes the last word
  of shared memory). Not atomic against 32-bit atomics or stores to the same words. F2I from F64 or to 64 bits goes through
  a double (d2i / f2i64); NaN gives the top bit alone there (PTX cvt), 0 for F32 to 32 bits. TXQ 5 returns the standard
  sample locations (deko3d's tables) as signed 4.12, not ones the application set.
  NVN alpha test (ColorState alphaTest + SetAlphaRef): pixel shaders that write target 0 get `uniform uvec2 alpha_test`
  (location 1: compare func, ref bits) and discard before the write; NvnGl sets it per draw.
  TLD4 offsets are 6-bit at byte spacing (Ryujinx); PTP = four gathers with shifted coordinates, component k of the k-th.
  Bindless TEX.B: TrackHandle follows the handle register back to LDC/MOV c[][] (OR of two halves, LDC array
  with XMAD stride); BindResources reads the word from the bound UBO (first array element naming a texture).
  Fragment SHFL.BFLY 1..3 / FSWZADD (derivative idiom): quad_bfly / swz_add: KHR_shader_subgroup_quad swaps, else
  dFdxFine/dFdyFine (NVIDIA 617.14 returns 0 for those derivatives, so it needs the subgroup path).
  SampledAs (NvnGl.cpp): the game binds 2D textures to TEX.2D.ARRAY (particles: rain, the arm cannon's glow); the GPU
  goes by the texture header, GL needs a view of the sampler's target or the unit keeps an earlier draw's array.
  Dual-source blending (NVN factors 16..19 on target 0, kDualSourceVariant): the hardware takes pixel output 1 as the
  second source, PatchDualSource declares it at location 0 index 1 (0 when the shader leaves it out) and BindTargets
  uses a framebuffer with draw buffer 0 only (GL limit). GL_PROGRAM_POINT_SIZE is on when the last stage before the
  rasterizer writes attribute 0x6C. Cube maps filter across faces (GL_TEXTURE_CUBE_MAP_SEAMLESS, deko3d always sets it);
  samplers clamp LOD to 0..15 and bias to -15..15 like the descriptor. Not done: advanced blend modes (the
  draw uses the plain blend function; the log names each mode once: "gl: advanced blend mode MULTIPLY (0x15) ..").
  Other SHFL: shfl() helper with Ryujinx's lane rules (clamp c & 31, segment mask c >> 8) over KHR subgroup shuffle,
  NV thread shuffle or ARB_shader_ballot (readInvocationARB in a loop over all lanes: llvmpipe), else own value.
  ctest mp4port_shader_test_no_subgroup runs the fallback (MESA_EXTENSION_OVERRIDE).
  Program layout: [0x30-byte prefix] SPH (0x50) code; FindCode returns where the code starts (compute: 0, else 0x30 / 0x80
  when only that decodes). Warnings and dumped .txt files count pcs from there. A log line "<stage> shader <hash> (code at ..)
  translated with a warning" comes once per kind of warning (LogWarnings), not only for the first shader.
  Branch targets on a control word (pc % 32 == 0) continue at pc + 8 (Instr::SkipControl; 1072 of 2054 game
  shaders branch there; before, the shader ended without output and the fog composite blacked the scene).
  Program cache: linked programs are glGetProgramBinary blobs in <MP4_SHADERCACHE>/glprogram/<hash>.bin (hash of
  GL_VENDOR/RENDERER/VERSION, variant, every stage's GLSL); a rejected blob is linked normally and stored again
  (Link -> LoadProgramBinary / StoreProgramBinary, then SetUpLinked for bindings). MP4_GLCACHE=0 turns it off;
  mp4port_gl_test checks store, hit and rejection (gl::ProgramCacheHits/Stores). Bump `format` in
  ProgramCacheKey when the key or the file layout changes.
  Cleaning (ShaderCacheFiles.cpp, both folders, at the first use of a start): files that no start used on the last
  MP4_SHADERCACHE_DAYS (30, 0 = keep all) days the game ran are removed; loading a file sets its modification time,
  days.txt in the folder lists the days. Only <16 hex>.bin files, and .bin.tmp older than a day.
  ctest mp4port_cache_reuse_* (test/CacheReuse.cmake; a fixture, `ctest -j4` runs the parts side by side) runs mp4port_gl_test
  as several processes on copies of one cache folder: the
  second start links and translates nothing; another TranslatorBuildId translates all again but links only programs
  whose GLSL changed. An environment variable that changes the GLSL must be part of TranslatorBuildId.
  Locks: gMutex guards the backend, but the loading thread must not wait for it. Present swaps without it (gSwapMutex; another
  thread that needs the context waits there), GlCpuWroteRange queues its range when gMutex is taken (ApplyWritten marks it
  before the next submit), Prewarm links without gPrewarmMutex. Jungle load, warm caches: 22 -> 14 s of black screen.
  Read-backs wait for the GPU: gl::CopyTexture copies textures of the same GL format on the GPU (gl::TextureCopies counts),
  GlCpuReadsRegion reads only what CopyTextureToBuffer copies. Several GL textures over one memory (dynamic
  resolution: 1280x720 and 1600x900 depth at one address): GlTexture::wrote orders them, the last one written is read and
  goes to memory last. gl::CopyTexture takes such a texture too if it is the last one written (its target whole): the scan visor copies
  the scene's depth in every frame, before that through the CPU together with the window's 3840x2160 depth over the same memory
  (a few images per second with Vulkan). Before the order was kept the scan visor found no target as soon as the resolution was lowered (the object ids
  are the stencil of a 120x100 region). In a scene larger than 1600x900 the game leaves that copy out; mp4x_scan_size/_region/_cells (Resolution.cpp, PORT)
  take the same part of the picture with more pixels and hand over the middle one of each cell. Tried and dropped: storing the binaries of undrawn background
  links. NVIDIA's glGetProgramBinary takes some 40 ms each on the drawing thread, the first start got far slower.
  Uploads ahead of the first draw (UploadAhead, once per present, before the blit; MP4_GL_AHEAD=<ms>, 2, with a software renderer 0, 0 off; at most 32 MiB
  per present and MP4_GL_AHEAD_MB, a quarter of the card's memory, 1024 to 4096, of textures not drawn yet): a mirror used to be made and filled by the first draw that
  samples it, so a new part of a level put all its textures into one frame. Candidates come from
  nvnTexturePoolRegisterTexture (GlTextureRegistered). One is ready when its whole memory was filled by calls the backend
  sees (gFilled: flushes, buffer copies, virtual maps, texel copies, packaged data) and neither it nor its 64 KB pages changed
  for two presents. Memory written through a mapped pointer without a flush never counts, those textures wait for their draw
  as before. A write after the upload puts the texture in line again; the first draw also compares 64 words of the memory
  (`gl: a texture ... was written without a flush`), which can miss a small change. The MP4_HITCHLOG summary has a line with
  the counts and why the others were uploaded by a draw. How often the game's textures qualify is not known yet.
  A depth target the game has just made is not filled from memory when a clear of all of it comes first (NothingLeft, gl::ClearsAhead; one level, one layer, depth only). Each light with a shadow
  that comes into view gets a new map, one for each of the game's two images: up to 128 MiB of leftovers (8192x8192, the highest shadow setting), 30 to 110 ms per image at such a cut in a scene.
  Background links (GL_KHR/ARB_parallel_shader_compile): Link compiles + links without reading any status and
  FinishLink reads it (pending fields of GlProgram). nvnProgramSetShaders queues the impl (GlProgramShadersSet,
  any thread; nvnProgramFinalize and the next SetShaders remove it under gPrewarmMutex: GlProgramChanging), Prewarm() at the next Draw/Dispatch starts up
  to 64 variant-0 links; ProgramFor waits (FinishLink), except for draws MP4_GL_ASYNC leaves out while
  their link is not complete: 2 (default) objects on screen targets (LeaveOut: more than six vertices, depth test, no memory
  or image writes), 1 all but feedback and dispatches, 0 none; after 10 s it waits after all. mp4port_replay uses 0.
  The game draws the depth of opaque meshes first and their colors on EQUAL depth later: colors left out alone leave a
  shape with the last picture in it (seen 2 s long in a Chrono Tower cutscene). gMissingMeshes (key: the index range)
  therefore leaves out the depth draw too from the next frame on, and the colors in a frame without that depth.
  Tests: gl::HoldLinks keeps links from counting as complete.
  Programs of a list, before the game asks (port/ShadersAhead.h, nvn/AheadPrograms.inc; launcher/ShadersAhead.cpp + .inc): threads of the launcher
  read a material, unpack it with the game's zstd (.pak: MTRL asset, one frame at 0x20 with more frames in it; MaterialArchive.arc: frames
  only; a frame: code of all stages, then a control section 0x800 each, magic 34 12 76 98) and call ahead::Add, which translates and queues. TakeAhead
  (once per present) gives them to Link with gLinkingAhead; LinkJob::ahead keeps them behind all other jobs, AskedFor makes one normal when the game
  wants it. Not counted in gLinksDone (the title's percentage). End writes prepared_<list, driver, translator>.txt.
  New list: runs with MP4_GPU=vulkan MP4_SHADER_LIST=<run>/list.txt MP4_SHADER_DUMP=<run>/dump, then tools/shaderlist.py <romfs> '<level>' <run>... ['<level>' <run>...] (20 s per level).
  Lists: the others hold what the first lacks (not what the ones between hold: the order of the levels is the player's; Link passes over what is
  there). All that are open come one after the other from the start on (the first, those of last_level.txt, the others) with the message R_MsgPrepare,
  the percentage of all (ahead::Plan). Once mp4x_shaders_room (FreeGame.cpp, every frame) has seen a room, ahead::InPlay: two open jobs, one program per
  picture, no message (but full speed in loading screens), and only the lists of the room and of levels that lead there (BEFORE in shaderlist.py) and
  the first, her own level before all. A list that runs and is not the most wanted one ends with ahead::Cancel: no mark, so it goes on where it is wanted
  or at the next start. GameLoader::HandleEvent (wrapped, WaitsFor) keeps the loading screen of a level until her own list and the first are done,
  60 s at most: ahead::Wait, full speed, the message counts these alone; done lists have a mark, so it happens once per driver. With
  Vulkan TakeAhead hands out no more than the driver keeps up with (vk::CompilesOpen), and a list is done when that is 0.
  A program may stand in a list twice, with two raster states (64 do): LinkJob::rasters, both vertex shaders are compiled.
  The port's own passes (*Pass.inc: PassShader) come the same way, one per picture from the start on (OwnPrograms; MP4_OWN_AHEAD=0 off, 1 also with a
  software renderer). Before, the first thunderstorm waited 0.3 s for them. A new pass only has to declare its text as a PassShader.
  A program sets its shaders when its room loads, so a run that only visits
  each room for some seconds (BossRush.cpp GoTo) finds nearly all.
  The runs of 2026-12-29: 241 rooms and the 35 scenes sv_5000_* of Sol Valley one by one, 4 s each, no crash. The scenes hold the desert's encounters: gullbats called
  one by one brought 12 programs more, walking through the open desert 166. Riders come only when she rides, so theirs are from the scenes. Varmis in the boss
  rush (MP4X_BOSSRUSH=varmis) starts on the bike; his first blow throws her off after 5 s, as it should.
  Integer inputs and textures (IntegerUse.cpp): most programs of the lists were loaded but never drawn in those runs, so their variant there was a guess
  (0). In Sol Valley 44 of 140 drawn programs were in the list with a wrong one and compiled again in play. Now the port finds it in the shader's code, for
  the lists (ahead::Add) and for Prewarm. Check: MP4_SHADER_LIST + MP4_SHADER_DUMP, compare the `drawn` lines (2026-12-30: all 195 right).
  Still missing: depth-only programs of the other levels (115 of 860 vertex shaders in Sol Valley go with the empty pixel shader, kEmptyPixel). The lists
  were made before that one was known; `shaderlist.py --add` with new runs puts them in.
  vertexinputs.txt in the shader cache keeps gInputsOf (vertex inputs per program and per vertex shader) for the next start: Prewarm must link the variant the list
  made, else the driver compiles both (Volt Forge: 113 instead of 190 programs left, 343 without the list).
  Found 2026-12-29: 1324 programs of one way into the first level, all but 3 known from two other ways; a depth-only pixel shader of 0x90 bytes is in no
  file; it does nothing, so ShadersAhead.cpp has it as kEmptyPixel (number 65535 in the list).
  `shaderlist.py --add <romfs> '<level>' <run>...` puts more programs at the end of one list, without the runs behind the rest. 2026-12-30: 182 more for the
  first level (door and scene of gf_1020). All programs in the materials are some 48000, so without a list it does not work.
  Link thread (Linker.inc; needs parallel compile and shared programs; with Vulkan without a limit and a wait, src/vk has no driver lock): links, loads from the binary cache and asks for
  the places of all uniforms and blocks (AskNames; each question waits for the driver) in a context of its own
  (port::GetLinkWindow). Link(background) queues a LinkJob, CollectLinks takes the finished ones into gShared once per present, WaitForLink
  moves one a draw needs to the front. What it links is stored even if nothing draws it: before, every start compiled some 1900 programs
  again. NVIDIA holds a lock for all sharing contexts while it links, so calls of the drawing thread wait: hence at most
  MP4_GL_LINK_MS=3 ms per image unless a loading screen is up or a draw waits (0: no limit). A draw that is left out moves its
  job before those nothing asked for (HurryLink); blended ones without depth writes (explosions, smoke) go first of all and past that limit. MP4_GL_LINK_THREAD=0: the drawing
  thread links. The newest programs of the cache come ahead (PreloadPrograms): 4000 with OpenGL; with Vulkan as many as a 16th of the
  memory holds (512 to 1024 MiB of files, some 140 KB each, MP4_GL_PRELOAD_MB; a set value also counts for a software renderer). Files of the other renderer are
  passed over by their format. The log says how many it were and how many files were left.
  Store thread (StoreWorker): glGetProgramBinary and the file run on a thread with a context that shares the programs, made
  at the first store on a hidden window (port::GetStoreWindow; created in Port.cpp by the thread that pumps events, so the
  close button no longer gives SDL_QUIT by itself: PumpEvents looks for the main window's close event). A program that is
  deleted while it waits there is deleted by the thread. port::Shutdown gives it 3 s. MP4_GL_STORE_THREAD=0: while drawing. MP4_GL_PREWARM=0 off, MP4_GL_PREWARM_MS=2 per
  image unless a loading screen is up (a program from the cache takes 1 to 3 ms, a new room brings dozens); GlTest turns it off for the cache
  counts and checks one background link (gl::SetBackgroundLinks / BackgroundLinks). ProgramImpl::gl is only the table of
  variants (VariantsOf); a draw links just the variant it needs. Prewarm takes the integer inputs last drawn with the
  same vertex shader (gInputsOf). MP4_HITCHLOG names each program a draw waited 5 ms or more for: variant, hashes, and
  whether its link had been started before.
  A finalized program object leaves its GL programs in gDeadPrograms (any thread); they are deleted at the next present.
  Shared programs (gShared, by ProgramCacheKey; MP4_GL_SHARE=0 off): the game makes new program objects for every room,
  mostly of the same shaders. They use one GL program, which stays (up to 2000 without a user) when the last object goes;
  not for transform feedback. PreloadPrograms loads the binary cache during film and title, last used first. Not with a
  software renderer (llvmpipe): its programs are machine code in this process, 1000 of them 2 GB; there 64 stay.
  Driver threads (LimitCompileThreads, MP4_GL_COMPILE_THREADS=n, -1 all): NVIDIA compiles programs again in the background
  after their first draws, also cached ones. On all 8 cores that made 40 to 55 frames over 16.7 ms at each new room; with a
  quarter of the cores 3 to 13, and the jungle loads in 6.6 instead of 10.4 s. Never 0 for the
  driver: the drawing thread would compile. WatchCompileStall: after an image over 0.8 s the driver gets all cores for the
  rest of the run, because then its own cache on disk lacks the programs (first start, driver update, cache full) and
  draws wait for real compiles. To test that, change every shader's text: MP4_GLCACHE and an empty shadercache are not enough.
  Translation cache (NvnObjects.cpp TranslateCached): memory + <MP4_SHADERCACHE>/glsl/<hash of first 0x80 bytes and options>.bin,
  entries keep (DumpedBytes length, hash of those bytes); file keyed on TranslatorBuildId() (compile time of
  Translate.cpp/Decoder.cpp) and ends with a checksum. New Translation fields must go into Write/ReadTranslation
  (bump kCacheFormat). MP4_GLSLCACHE=0 off; GlTest checks memory hit, disk hit, damaged file.
  MP4_SHADERCACHE defaults to <MP4_CACHE>/../shadercache, without MP4_CACHE to shadercache next to MP4_SAVE
  (ConfigFromEnvironment), so the game's cache storage stays clean.
  Debug one frame: MP4_GLTRACE_AT=<s after first present> + MP4_GLTRACE_DIR (ppm per draw/texture).
  Trace lines show depth range, front face, blend factors of target 0, depth target min/max/% at 1.
  MP4_GLDBG=<shader hash>:nodepth,nocull,nozwrite overrides GL state for draws of programs with it.
  MP4_GLSL_OVERRIDE=<dir>: <hash>.glsl there (as MP4_SHADER_DUMP names it) replaces that shader's GLSL; with the
  replay (+ MP4_GLSLCACHE=0) write an intermediate value to frag_color0 to find which input of a shader is wrong.
  MP4_GLNAN=<n>: every n-th frame (and the MP4_GLTRACE_AT one) reads every float color target and written image back
  after each draw/dispatch and logs `glnan:` when its NaN/Inf texel count changes (program, shader hashes, first texel,
  d<n> of the trace in a traced frame); a summary per checked frame at present. MP4_GLNAN_LINES caps lines per frame (100).
  gl::SetNanCheck / LastNanReport for tests. Level from the target's view; all layers/slices of that level.
  Bit audit: `build/port/mp4port_shaderbits [--op NAME] <MP4_SHADER_DUMP dir>` translates every <hash>.bin with
  port::shader::gBitReads set (Instr::Bit/Bits and Decode mark the bits they read, per pc) and lists per opcode and form
  the bits set in the game's code that nothing reads (I2I .CC bit 47 was one), undecoded words, unverified encodings
  used and warnings. Reads of generic passes (Discover's predicate/bits 0-4, TrackHandle) count as reads too, so a
  bit can be hidden by them; bits read but mis-interpreted are not found. Output names game words: keep it local.
  Frame capture / replay (src/nvn/Capture.cpp, POSIX only): MP4_CAPTURE=<file> MP4_CAPTURE_AT=<s after first present>
  [MP4_CAPTURE_FRAMES=n] (or MP4_CAPTURE_WHEN=<trigger file> in place of AT: each time it appears, <file>.1, .2, ...; with
  MP4X_STEP a chosen moment) writes, right after a present, GPU-newer textures to memory (GlWriteBackAll; multisampled ones
  start empty), then the regions to map (reserved game heap, the executable's writable segments incl. the game's data
  block and .bss, pools outside them), their non-zero pages (heap/pool pages not resident = zero, mincore), pools with
  virtual page maps, programs (stage addresses + control sections), texture/sampler pool tables, each queue's
  GpuState; per submit the 4 KB pages whose hash changed, changed objects, the handles; a present ends a frame.
  `build/port/mp4port_replay <file> [--out dir]` (PIE; the game is not, so its addresses are free there) maps the
  regions at the same addresses before the GL driver loads, rebuilds port heap objects (translations, pool tables),
  runs the handles through the same Execute (ReplaySubmit) and writes frame<n>.ppm per present; MP4_GLTRACE, MP4_GLNAN,
  MP4_SHADER_DUMP, MP4_GLSLCACHE=0 etc. work as in the game. The header holds struct sizes: replay with a build of the
  same port/ revision. Commands may hold only game memory addresses: OpBindProgram stores the NVNprogram object and
  resolves its ProgramImpl when it runs (since 2026-12-21). ctest mp4port_capture_replay (CaptureTest.cpp, non-PIE,
  + test/CaptureReplay.cmake) compares the replayed picture byte for byte. Captures are game memory: keep them local.
  Address collisions (2026-12-21): ReplayLoad first scans the whole file for region records, also those of later
  frames, and maps them all (MAP_FIXED_NOREPLACE) before any memory record allocates payload / zlib buffers. A
  region that is still taken (a library or the stack of the replay process, by ASLR) fails with the
  /proc/self/maps line that holds it, ReplayAddressInUse() is true, and mp4port_replay execs itself again
  (MP4_REPLAY_ATTEMPT counts; 4 processes, the last with personality ADDR_NO_RANDOMIZE). MP4_REPLAY_TEST_COLLIDE=1
  takes the first region's first page in the first process (test hook, CaptureReplay.cmake).
  Captures from another build (2026-12-21): a RecLayout record right after the header holds CommandLayout()
  (NvnCommands.cpp: op names in enum order, sizes of the command payload structs) and the GpuState member table
  (MP4_GPUSTATE_FIELDS in NvnExec.h: name, offset, size; a static_assert in Capture.cpp checks that it lists every
  member). The replay refuses commands whose ops are not a prefix of its own or whose structs differ in size (they
  sit in game memory and cannot be rewritten: only append new ops), and copies GpuState by member name, logging
  the members left at their default and those not used. TextureEntry / SamplerDescState / PoolObjectState /
  TextureState are still checked by size in the header. Captures without RecLayout replay as before (GpuState of
  the same size, commands unchecked). A new GpuState member goes into MP4_GPUSTATE_FIELDS too. Test hooks:
  MP4_CAPTURE_TEST_LAYOUT=1 (GpuState of another build), 2 (an op renamed), 3 (one op fewer).
  Replay debugging:
  - `--draws` traces frame 0 into <out>/draws/d<n>.ppm. gTraceDraw now counts draws and color clears in every
    frame, not only traced ones.
  - `--compare <ref>` checks those against <ref>/d<n>.ppm (another replay's draws/ or a game MP4_GLTRACE_DIR):
    PSNR, max channel diff, pixels over `--tolerance`, the first differing draw; exit 3 on a difference.
  - `--skip-draw` / `--only-draws` (ranges, every frame) go through gl::SetDrawFilter. Draw and ClearColor
    return after BindTargets (still traced, still numbered).
  - `--override-texture id=r,g,b,a` (gl::SetTextureOverride) binds a stand-in with the texture's target, size and
    levels, RGBA32F/32UI/32I by IntegerKind, filled by ClearTexImage. Views are ignored; multisampled textures
    are not replaced.
  - `--probe d x,y` (gl::AddProbe / ProbeResults): DrawDone, the end of every Draw / ClearColor, reads texel x,y of
    color target 0 at its level with GetTextureSubImage, once (first frame reaching d). Floats with bits (HDR not
    clamped as in d<n>.ppm), integers as integers; depth and multisampled targets are not read. y as in the ppm.
  - `--dump-buffer <hex address>:<size>` (repeatable; address as gltrace prints it, e.g. a storage or uniform buffer)
    and `--against <b.cap>`: no GL and nothing mapped. capture::ReadMemory reads only the memory records: the range
    at the start of frame 0, then per submit that saw other bytes the changed byte ranges and rows (changed 4-byte
    words marked *), "constant over the capture" if none. A range outside every recorded region reads as zero and
    is flagged. GPU writes appear at the submit after their write back. --against compares the frame 0 start of
    both captures (exit 3 when they differ). CaptureTest prints its tint uniform's address for the test;
    MP4_CAPTURE_TEST_TINT_W sets the tint's unused w for a second capture.
  - Tests: CaptureReplay.cmake for all options and MP4_GLSL_OVERRIDE (dumps the pixel shader, writes blue instead),
    GlTest for an R32UI override.
  - References from Ryujinx:
    - A traced frame also writes <MP4_GLTRACE_DIR>/trace.txt, one line per d<n> ("frame <n>" opens each frame).
    - tools/renderdoc_export.py runs in RenderDoc's Python (UI shell or with its module). Per draw / color clear it
      writes the first color target (else depth), raw, on the trace's subsample grid (step = ceil(w / 480)), plus
      manifest.json (event, kind, index / instance counts, size, format).
    - tools/refmatch.py aligns the two sequences (DP: kind, target size by the guessed resolution scale, count
      incl. quads / strips / fans turned into lists, instances) and decodes the formats (float, unorm, snorm, sRGB,
      packed, depth; integer: no image, as in the trace). It resamples to the port image, picks the flip (and sRGB
      linear or encoded) by the smaller difference over the first pairs, and writes d<n>.ppm + match.txt.
    - --compare counts draws without a reference image and does not compare them.
    - Tested only with a made-up export (test/refmatch_test.py, run from CaptureReplay.cmake). The RenderDoc side
      is untested: written against the 1.x Python API (Descriptor.resource or BoundResource.resourceId,
      GetTextureData); its D32S8 layout (8 bytes, float first) is assumed.
  Differential test against Ryujinx's translator (port/tools/shaderdiff, 2026-12-21):
  - Ryujinx.Graphics.Shader is not in the repo. Clone it from https://git.ryujinx.app/projects/Ryubing (sparse:
    src/Ryujinx.Graphics.Shader, src/Ryujinx.Common, src/Spv.Generator; the cloud environment allows the host).
    Build tools/shaderdiff/ryujinx with .NET 10 (`dotnet build -c Release -p:RyujinxSrc=<clone>/src -o <out>`,
    outside a global.json that pins another SDK). RyuShader.dll <dir> writes <name>.ryu.glsl/.ryu.txt per <name>.bin.
  - `build/port/mp4port_shaderdiff --ryujinx "dotnet <out>/RyuShader.dll" [--op s] [--sweep]`:
    - each case is a pixel shader (test/MaxwellAsm.h encodings): R4..R11 = c[1][0..0x1c], the instruction(s), R0..R3
      to an RGBA32F target. Both GLSLs run on the same context with edge-value pools (float / int / half pairs /
      doubles), and the bits are compared.
    - --sweep flips bits 28..55 of the tested word; programs equal to another case are left out.
    - Reports: cases that differ (with the port's op name, or "X became Y" when the flip changed the opcode),
      "ulp" (normal floats a few units apart), "always 0", and one side not translating. Exit 3 on differences.
  - A difference is a lead, not a verdict. Neither side is the hardware; GLSL leaves out-of-range bitfield ops
    undefined, and llvmpipe flushes denormals.
  - Findings of the first run (Ryubing 87d4b80):
    - FSETP/DSETP/HSETP2/HSET2/DSET .NE with NaN: Ryujinx true (GLSL !=, unordered), port false: port right.
      Mesa NAK sm50.rs set_float_cmp_op: cond 0x5 = OrdNe (".ne"), 0xD = UnordNe (".neu", nvdisasm names); ir.rs
      fold `OrdNe => ordered && a != b`; hw_tests test_op_dsetp checks the fold on hardware (random bits, few NaNs).
    - DMUL.NEG: Ryujinx emits `a * 0.0 - b` (wrong).
    - IMAD bits 51/52: port right (bit 51 negates A*B, bit 52 negates C). Mesa NAK sm50.rs OpIMad::encode
      set_bit(51, ineg_imul), set_bit(52, ineg_src2); Mesa 24 codegen emitIMAD emitNEG2(0x33, a, b), emitNEG(0x34, c).
      Ryujinx's AvgMode swaps them. No hardware test of the negations in either.
    - BFE/BFI out of range: Ryujinx passes them to bitfieldExtract/Insert (undefined in GLSL and NIR). Port right
      for position + length > 32: Mesa 24 codegen nv50_ir_peephole.cpp OP_EXTBF fold (models the hardware) gives
      0 for length 0, else v >> position (arithmetic for .S32) when position + length >= 32, as bfe32. Position >= 32
      (BFE: all sign bits; BFI: base unchanged) follows the PTX ISA bfe/bfi pseudo-code as remembered (docs.nvidia.com
      not reachable here); Mesa's folds shift by >= 32 there (undefined C). Unverified on hardware.
    - FMNMX(NaN, denormal): port keeps the denormal, Ryujinx min() gives 0 on llvmpipe.
    - PRMT R / RC: not implemented in Ryujinx.
    - Ryujinx negation bugs (negate as `0 - x` or dropped): FMUL b48 (0*1 gives -1), HMUL2 b31, MUFU b48 (rcp(-0)
      gives +inf), LEA b45 (NegA gives 0).
    - Port leads from the sweep (4652 programs, 349 differ), checked against Mesa (NAK main 47d05f5, codegen 24.0)
      and Ryujinx on 2026-12-21:
      - I2F b45/b49: neg/abs act on the integer before the conversion (Ryujinx right): fixed in #1348.
      - FMUL b44-45 (FMZ = field value 2) and FFMA b53-54: port right. Codegen emitFMZ(0x35, 2) writes
        dnz << 1 | ftz; NAK sm50.rs OpFFma bit 53 ftz, bit 54 dnz; Ryujinx enum Fmz {Ftz = 1, Fmz = 2}. The FFMA
        b54 difference is Ryujinx ignoring FMZ in EmitFfma. FTZ (value 1) is ignored by port and Ryujinx: no
        denormal flush. NAK from_nir.rs: "DNZ implies FTZ", so FMZ flushes denormals too, which fmz_mul / fmz_fma
        do not. Not changed: it differs only for denormal inputs or results, a flush on every FFMA.FTZ costs, and
        GL drivers may flush fp32 denormals anyway.
      - IADD b50 .SAT: port right (codegen emitIADD SAT 0x32; Ryujinx "TODO: SAT"). IADD b48+b49 is .PO, a + b + 1
        (NAK OpIAdd2 encode: both negations "encodes as iadd.po"; Ryujinx AvgMode PlusOne, which it computes as
        a + b): the port gave -a-b, fixed in #1353 (open on 2026-12-21).
      - P2R imm mask: the port masks Ra with the whole sign-extended Imm20 (yuzu), Ryujinx with mask & 0xff.
        Neither Mesa compiler emits P2R: no hardware-backed source. Differs only for mask bits >= 7, which
        compilers do not emit. Not changed.
      - MUFU RCP64H/RSQ64H b50 .SAT: the port ignores it, Ryujinx clamps the high word as a float. NAK OpMuFu has
        no saturate; codegen emitMUFU writes SAT 0x32 for every function but its 64H uses (double rcp/rsq
        lowering) never set it. No source: not changed.
      - ISCADD b48/b49: port right for one negation (codegen emitISCADD NEG 0x31 Ra, 0x30 B; Ryujinx AvgMode
        NegA/NegB). Both set: the port gives -(a << s) - b, Ryujinx (a << s) + b. By analogy with IADD (same bits,
        same Ryujinx AvgMode) it is probably .PO, (a << s) + b + 1, but NAK has no ISCADD on SM50 and codegen
        never sets both: unverified, not changed.
      - Noise: DFMA b39 and XMAD b38 are register/mode fields that change the program shape.
  Integer color targets: program variant (bits 40+, IntegerOutputs) declares uvec4/ivec4 frag_color and
  writes the registers' bits (PatchIntegerOutputs); llvmpipe copied bits through vec4 anyway, real GPUs need it.
  Integer textures: variant key 2 (IntegerTextures, 2 bits per global TextureBinding index) declares
  usampler/isampler and wraps the sampling call in uintBitsToFloat (PatchIntegerTextures); BindResources
  binds a nearest copy of the sampler (filtering samplers make integer textures incomplete). llvmpipe was
  lenient for both; real GPUs are not. MP4_GLTRACE_CLEAR=1 (magenta before first draw), MP4_GLWATCH=WxH.
  Trace reads level 0 only: targets rendered through a mip view (luminance chain #272) look empty.
  Game findings (Fury Green, save station): sky dome draws with depth range 1-1, LEQUAL, no write; scene
  uses range 0.046875-1 (first-person arm 0.03125-0.046875), NEGATIVE_ONE_TO_ONE depth; #99 HDR is not
  cleared per frame. Distant meshes (~25-50 m) cover the sky in the prepass; the shadow atlas #378 is ~all 0
  and written only as 128x128 tiles; exposure (tonemap cb 0) 0.1487 comes from the CPU, which reads 1x1 of
  #251's last mip (CopyTextureToBuffer, R11G11B10F). Scene still too dark: cause open.

## White patches of light (issue #48)
The step that takes the bright places for the glow (pixel shader c699dfbe9c55f1a9) weighs every colour down to 8 at most, but a NaN or Inf falls through to the cap in
cb3[3], 65020 (normal: below 0.3). One such pixel then makes a white patch a quarter of the picture wide. Seen on AMD cards in Sol Valley only; which material makes the
pixel there is open (`MP4_GLNAN` finds none with lavapipe). Guards: `sound()` behind every color output (Translate.cpp; by bits, as a driver may drop isnan; left out while MP4_GLNAN searches) and a cap of
20 in that step (NvnGl.cpp, `brightest`). To see it: MP4_GLSL_OVERRIDE with a material that writes NaN at single pixels.

## Dynamic resolution
Setting `DynamicScale`, Vulkan only. `port/DynamicScale.h` is the rule alone (steps 100 to 50 % per side, tested in PcMenuTest), `ScalePresent` (Fsr3Pass.inc)
feeds it once per image, `HandOverScale` (launcher/Resolution.cpp) hands the share to the game, times the one of FSR 3.1. What it measures is the
card's work (`vk::Times`, Busy.cpp, as in the performance display): timestamps in each batch, the waiting between batches is left out; so a slow processor never lowers the size.
The time an image has: the frame rate limit, without one the display's rate. Films, menus and loading screens change nothing. FSR 3.1 keeps its history over
a change of size (`Fsr3Textures` scales it). `MP4_DYNAMIC=<ms>`: on, with that time per image; `-<n>`: another size every n images, 100 to 50 %. Log: "gl: dynamic resolution: ...".

## Suggestions for slow computers
`port/Advice.h` has the rules without renderer and clock (`LevelFor`, `SlowerRate`, `SlowWatch`; UiTest), `pcmenu/Advice.cpp` asks with message::Choose, once each (settings LevelAdvice,
RateAdvice; PcMenuTest). `KnowComputer` (NvnGl.cpp) tells it the card, `TellSlow` (QualityPass.inc) feeds the watch with images she plays in (WorldShows, no menu, no compiling, window in front),
`advice::Plays` (FreeGame.cpp) and `advice::ListRuns` (PcMenu.cpp) say when a menu is there. Never set something here without an answer. 40 images are 80 game steps per second,
30 are 60, so a slow processor gets 30. `LimitOf` compares vk::Times with the image's time; with OpenGL it is not known. "Find Best Quality" sets a rate by the same rule.
Log: "advice: ...". The dynamic resolution belongs to Low and Handheld PC like the 40 images: beside kLevels (SetPosition), or players of "Low" would suddenly read "Custom".
`port/Processor.h`: AVX2, FMA, BMI before the first v3 code runs (Main.cpp LoadGameData, both launchers' Play); MP4X_OLD_PROCESSOR=1 acts as if they were missing.

## Memory of the computer
`port/Memory.h`: below 10000 MiB (PCs of 8 GB) what the port keeps only to be faster is smaller: programs loaded ahead 128 instead of 512 to 1024 MiB (`ProgramsAhead`), programs
without a user 1500 (or 500 more than came ahead: the lists of the first start stay, so that session saves less) instead of 6000; OpenGL loads 1000 ahead instead of 4000, stream ring at most 256 MiB, free staging 96 MiB, and with a graphics part of the processor 512 MiB of textures ahead. `MP4_MEMORY_MIB=7700` plays such a PC
(with a software renderer add MP4_GL_PRELOAD_MB=128: nothing comes ahead there). Measured 01.01.2027 on llvmpipe in the first room of a saved game, resident: 4.15 GiB before, 4.0 now, 3.5 with little memory; 1.6 of it are the game's heap.
For all PCs: `shader::SharedText` (the GLSL was in the cache and in every program object), patched package parts without the spare room of std::string (Overlay.cpp).
Log: "memory: the game has ... GiB" beside "fps: at", every five minutes. Not done: dropping translations no program uses (50 MiB in that room; a hard disk would have to read them again at the next visit).

## HDR
Setting `Hdr` (with `HdrWhite`, `HdrPeak`, cd/m2), Vulkan only, if the window's surface offers HDR10 (A2B10G10R10 + ST2084) or scRGB (`HdrKind`, VkSwap.cpp).
`nvn/HdrPass.inc`: the game's tone mapping (pixel shader b1377ad77b3c25c4, constants in its bank 0) bends the light below 1 and writes RGBA8. Before that draw
`HdrBefore` works out a gain per pixel: the curve's straight part continued, divided by the curve, only near white. The picture stays as it is for everything
that follows (glow, displays, filters, screenshots); Present draws it into a texture, and `HdrShow` multiplies by the gain where the picture still is what the
tone mapping wrote (`Same`: not under displays and menus), rolls off to the peak and writes PQ or scRGB. No tone mapping in an image (films, menus): gain 1.
`MP4_HDRLOOK=1` shows on any screen, also in the replay, which places grow: grey stays, blue to red is up to the peak.
`MP4_HDRKIND=<1|2>`: as if the screen took HDR10 / scRGB; on another one the way to the window runs, with wrong colors.

## FSR 3.1
PC settings, Upscaling Method (`Upscaler` = 3), with Upscaling as the share: the 3D world is drawn with that share of the picture's width and
height and FSR 3.1 makes the picture of it; the displays keep the full size. "100 %" (`kFullShare`, 101 in the file, as 100 is off) only smooths
the edges and does nothing with FSR 1. `MP4_FSR3=<33..100>` does the same without the menu. It can be switched while the game runs (`gFsr3On` changes between two images). FXAA, SMAA and Full 3D Resolution have no effect then. Init3312B8 of the
game takes no share below 0.71 of each side: PORT in port/tools/x86_src.py asks mp4x_least_share (launcher/Resolution.cpp) instead. Files: `Fsr3Pass.inc`, `Fsr3State.inc`,
`MovePass.inc` (what moves by itself), `Fsr3Shaders.inc` (generated by tools/fsr3_shaders.py). Vulkan only: NVIDIA's OpenGL has
8 image units (12 are needed), and Mesa's llvmpipe crashed with it under OpenGL (heap corruption, cause not found).
- The world's viewport is shifted by a part of a pixel, another one per image. Before the first draw into a target of the picture's size
  that reads the world's light (tone mapping), the passes run, and from then on the large texture stands in for the small one.
- Motion: from depth and the camera before. Checked with a capture: warped by it, the image before differs a tenth as much as unwarped.
- What moves by itself (creatures, the arm cannon, lifts), `MovePass.inc`: the game draws the depth of all solid things first, 151 draws
  in the Aberax fight. `MoveNote` keeps what each of them read (constants, bones, places of the instances), `MovePass` draws the ones
  that moved again into the motion, with a vertex shader made from the game's that runs with the values of now and of the image before.
  A pixel takes it only where the depth is the same. A thing is found again by its mesh and shader, among equal ones the nearest.
  The places are relative to the camera; what moved as most things did stands still and is not drawn (34 of 151 are).
  Aberax, difference to the image before at the places that move: 0.056 with the camera's motion alone, 0.017 with this.
- The world's textures are read from finer mip levels (`Fsr3Finer`, log2(share): the ones of the large picture; AMD's further - 1 turned
  distant white lamps cyan in the Aberax fight): only 2D textures of pixel shaders
  whose level follows from the screen (`SurfaceTexture`), not cubes or ones read with a level of the shader's own (roughness of reflections).
- Sharpening is RCAS on the world's light then (`kFsr3Sharp`), before glow and displays; the picture's own sharpening rests (`PictureSharpening`).
- Sparks, shots and smoke have no motion: `kFsr3Changed` marks where the images do not fit, FSR takes less of the old one there.
  FSR mixes light on a scale that ends at 1, which left shots ragged and with little glow: `kFsr3Sparks` lets the light of now through
  where the mask says "new" and it is far brighter. Aberax, pixels it changes: 26 -> 9 (of 255) away from full size at a shot.
- The passes over the picture (weather, shafts, sky, lamps, ...) get `kFsr3Depth` from `WorldDepth` then: the world's depth in the size of the
  picture, without the shift. With the small one the slope of the ground was wrong and it had fine stripes in rain and sand.
- The scan visor copies the whole light of the world and colours the world with it before the hand is drawn. That is a draw into a target of
  the world's own format: `Fsr3Before` waits for the picture's format, else the visor's colour and outlines were lost.
- A vertex shader that `MoveVertexShader` can not read is named in the log ("no motion for what ... draws"); its things then have the
  camera's motion. FSR 4 and DLSS need the same data.

## Sanitizers

- `cmake -S port -B build/port-asan -DCMAKE_BUILD_TYPE=RelWithDebInfo -DMP4PORT_SANITIZE=address` (AddressSanitizer and
  UBSan; =thread in another folder: ThreadSanitizer), build, then ctest with
  `ASAN_OPTIONS=detect_leaks=0` or `TSAN_OPTIONS=ignore_noninstrumented_modules=1` (Mesa, FFmpeg and SDL are not built with it).
  Undefined behaviour ends the test. After changes to threads, locks or lifetimes in port/: run both.
- Leaks: `ASAN_OPTIONS=detect_leaks=1 build/port-asan/mp4port_thread_test`; it finalizes what it makes (one render target
  stays). The other tests leave their objects.
- ctest mp4port_thread_test (test/ThreadTest.cpp): three loading threads make and free pools, textures and programs while the
  render thread draws, reads back and presents. ThreadSanitizer only sees races that happen in a run, so new work for
  other threads belongs into it. MP4_TEST_ROUNDS=<n>.
- Frame capture reads the running game's memory on purpose: HashPage is left out of ThreadSanitizer, and
  mp4port_capture_replay does not run with =address (it would copy the guard zones between objects).

## NVN on NVIDIA's OpenGL: textures and layers

- Sparse 3D textures (light volumes, `IsSparse3D`): their tile layout differs from normal block linear (a page is 4 GOBs wide,
  2 high, 16 deep; rows aligned to 4 GOBs). Only mapped pages are uploaded, into GL sparse textures; the rest reads 0.
  Without it objects lit by them (the cannon) are black.
  Vulkan: sparse images behind the same GL calls (GetInternalformativ, TexturePageCommitmentEXT in VkGl.cpp). CommitPages
  collects the pages for the batch being recorded, SubmitPages binds them before it runs and after all batches before it are
  done. Only where the device has sparseResidencyImage3D and reads 0 from unbound pages (residencyNonResidentStrict; lavapipe
  does it without saying so), else the volumes take all of their memory. Volt Forge, right after loading (2026-12-24):
  4336 -> 1056 MiB of device memory; lavapipe itself held 7.7 GB before, 1.0 GB now. MP4_GPUMEM=<s> lists what takes it.
  The page size (imageGranularity) comes in texels from NVIDIA and AMD, in blocks from lavapipe: SparsePage tells them apart by
  the page's 64 KB. Until 2026-12-26 it took texels for blocks, so real cards never had sparse volumes. RTX card, entering the
  Volt Forge: longest frame 3483 -> 134 ms, about 3 GB less memory, same frame rate. Cards without them (AMD's iGPU has none
  for BC6H) upload one page of zeros for all empty pages.
- Compressed cube maps are uploaded through a 2D array view: glCompressedTextureSubImage3D on a cube fills only face 0
  on NVIDIA.
- Passthrough geometry shaders (SPH bit 24) have no OUT: the code only sets per-primitive outputs (the layer), the
  translation emits the triangle. A program that writes gl_Layer gets layered attachments (`HasLayers`, `Attach`).
  Without both the cube map filter writes nothing, the scene reads uninitialised R11G11B10F (NaN) and bloom turns the
  3D view white. `MP4_GLNAN=<n>` names the first draw with NaN every n frames.
  The game's data has NaN too: a fixed texture matrix (UvClip::mFixed) of the doors of fp_3030 (seen the same in fp_3120). llvmpipe
  hands the NaN on from the coordinate to the texel, bloom does the rest. PORT in port/tools/x86_src.py reads it as 0.

## Native x86-64 build of src/ (port mode)

- `tools/x86check.py [--target windows|linux|sysv] [--compile] [--only <path>] [--failed]` compiles all of src/ for
  x86-64 and writes build/x86check/<target>/report.txt (error kinds, failing folders) + errors.txt.
  Flags: config/x86_flags.txt (`-march=x86-64-v3` so `a*b+c` fuses like fmadd on the Switch,
  `-funsigned-char`). Use `--jobs 4` next to other builds (8 cores, 18,651 files).
- **Windows and Linux go through AArch64 IR** (port/tools/x86_ir.py; `sysv` = compiled directly, only a check): clang emits IR for aarch64-none-elf
  (`-disable-llvm-passes`), the rewriter retargets it to x86-64, clang compiles it. So struct layout,
  mangling, 64-bit `long`, member pointers and the split of arguments into registers are the Switch's:
  - every game function/call is `x86_64_sysvcc`: one x/v register there = one integer/xmm register or stack
    slot here, also between declarations that disagree ([2 x i64] = two u64, Vec3 = three floats);
  - sret (x8) is a `nest` parameter (r10), so it never shifts the arguments;
  - 3 or 4 floats as a result come back in xmm0..3 (as vectors), i1/i8/i16 results are zero-extended;
  - a `void` function returns its first argument or its last callee's result, because x0 is both on the
    Switch. Byte-identical functions (O) can be declared void although callers use x0 (Fn_7100D4A48C:
    `str; str; ret`); no AArch64 comparison shows that;
    A lifted function also returns what it last stored in its variable `x0` (the lifter made some `void` whose
    result is used: Fn_71001F1E48, whose missing `return 0` made good file reads look failed). The forms with one variable per
    value name the later ones x100, x200, ... (value * 100 + register): these count too (a component factory that gave
    back its argument instead of the new object crashed the game while it loaded a level). `arg` in
    config/x86_results.txt: returns the first argument whatever it called;
  - integer division by zero gives 0 and INT_MIN / -1 gives INT_MIN; wide alignment claims are cut to 8;
  - va_start builds the AArch64 va_list; float -> int saturates (-fno-strict-float-cast-overflow);
  - `noredzone` (Windows has none), unwind tables for the crash log;
  - C runtime names (RUNTIME in x86_ir.py) keep the system's convention; printf/scanf/strtol... go to port/launcher/Runtime.cpp
    (`long`, varargs). A new C function in src/ must be added to RUNTIME or get a shim.
  Why not x86_64-linux-gnu IR: its C ABI packs {float x3} into two xmm registers and passes the hidden result
  pointer as the first argument, so mismatched declarations in src/ would still shift registers.
- `tools/x86check.py --abi-test` builds and runs port/test/abi (register results, floats, varargs, sret,
  mismatched declarations, callbacks, printf/scanf, SDK conversions). Run it after touching x86_ir.py.
- src/ and include/ are never edited for x86: port/tools/x86_src.py writes a converted copy
  (build/x86src/<target>, same line numbers). Empty asm barriers are dropped (tied outputs become
  assignments, the generators' write-only JUNK outputs become zero), `register ... __asm__("x19")`
  loses its register, `udf` -> __builtin_trap, `yield` -> pause, the few real instructions are in its
  INSTRUCTIONS table (add new ones there).
  Symbol labels (`__asm__("g_7100...")`) stay. New generator output needs no change for this.
  Two corrections for gen_ctor drafts: a `frame` / `locN` array gets 0x10 bytes more in files with `Result` (the type is larger than the
  room the original leaves), and `G_71<function> + 0x20` becomes the symbol of the function at that address (42 places: a
  call through such a pointer landed inside another function, a crash as soon as a level was drawn).
- port/compat/arm_neon.h replaces <arm_neon.h> on x86 (clang/GCC vector extensions, no libc headers).
  It is bit-exact with the Cortex-A57: mp4port_neon_test checks it against port/test/NeonRef.inc, made by
  port/tools/gen_neon_ref.py from the real instructions in Unicorn (main venv). Add a missing intrinsic
  there; for float ops with special cases also add it to gen_neon_ref.py's OPS and regenerate.
  port/compat/x86_prefix.h (force-included) maps the raw AArch64 builtins of src/ (__builtin_arm_yield,
  __builtin_arm_dmb, __builtin_neon_*_v, neon_vector_type).
  - a function that returns floats also returns what it left in x0 (`both` in x86_ir.py; the caller finds it in
    `mp4x_left_x0`): src/ reads it with `JUNK_X(0)` after such a call (Init77C4D8 crashed on the 0 it got).
  - the reverse: `JUNK_S(0..3)` right after a call declared without a float result reads what that call left in s0..s3
    (`mp4x_left_s`; left_floats in x86_src.py finds the places). It was 0 before: the convex cast Fn_7100070F90 lost the
    shape's centre and support points. Where the value comes from a call further up (behind an if / else), the LEFT_S0
    table of x86_src.py corrects the place. Any other JUNK_* is 0; `tools/junkuse.py` finds the zeros whose value is
    used (kinds `use` and `arg`: none left; `use phi`: 27 paths where the original has a leftover too; run it after new
    files with JUNK_ came in). `tools/uninit.py` is the same for locals of src/: read before anything was written into them;
    `result` lines: a call that passes no address for a struct result (x8, on x86 r10).
    `ptr`, `unknown` and `ret` of junkuse.py are not followed further. An indirect call that misses an argument the callee
    reads (x1 still held it) is corrected in src/ itself (Fn_7100070F90).
- Not covered yet: NaNs made by plain C float ops keep x86's sign and propagation.

## Linking the native executable (tools/x86link.py)

- port/ for the game: `cmake -S port -B build/port-game -DMP4PORT_GAME_ABI=ON && cmake --build build/port-game`.
  Its callbacks into the game then use the game's convention (`MP4_GAME_CALL`, port/include/port/GameAbi.h:
  use it for every function pointer or virtual function that the game supplies or calls).
- The game calls SDK functions with the game convention, port/ is Win64: x86link.py generates a thunk per
  SDK function (thunks.ll, port symbols renamed to mp4h_*). Signatures come from the mangled names and
  port/'s sources, not from src/ (its declarations disagree: LockMutex has 7). SDK types passed or returned
  by value are in BY_VALUE; port/launcher/Main.cpp checks their sizes.
- `tools/x86check.py --obj` (objects -O2 in build/x86obj/windows, header deps via -MD), then
  `tools/x86link.py [--learn]` -> build/x86link/mp4.exe (+ SDL2.dll next to it). --learn reads vtable /
  static / global addresses from the AArch64 objects (tools/build.py first) like link.py.
- The game's .rodata/.data/.bss are one writable block (mp4x_image, data.s). The program holds none of the game's bytes: the
  block is linked with zeros and the rewritten pointers only, and port/launcher/Module.cpp fills the rest at the start from the
  player's main (MP4_MAIN; places: ModulePlaces), in a constructor with priority 102, before those of src/. It checks
  the SHA-256 of .rodata + .data (mp4x_module), so packed and unpacked NSOs work, other versions get a message. Test:
  mp4port_module_test. `x86link.py --leaks <exe>` counts pieces of the original data a program still holds.
  Every symbol the code needs with an original address is defined at its offset in the block; the block's RELR/RELATIVE
  pointers are rewritten to native functions or the block.
- Launcher updates: port/setup/Update.cpp (GitHub's list, own ZIP reader, exchange with a journal update/swap.txt, way back), Web.cpp (WinHTTP;
  libcurl of the system by dlopen), test mp4port_update_test. Only with `--version` in tools/package.py / appimage.py (MP4_VERSION); a
  release's files need "-windows" + .zip and "-linux-x86_64" + .AppImage in their names. Names of the player's own files are in Update.cpp:
  a new one beside the program must be added there, or a package could overwrite it. MP4_RELEASES + MP4_DOWNLOADS (http://127.0.0.1...)
  build a launcher for a server of your own. Steam: `--steam` and AddToSteam in LauncherGtk.cpp, the Deck is told by its DMI names.
- Launchers for players: port/setup, built and packed by `tools/package.py [--target linux]` (build/package/MP4.zip, MP4-linux.tar.gz;
  stops on game files and on a program with the original data). Install.cpp = files, Session.cpp = checks, texts and settings for both
  (portable, test mp4port_install_test); Launcher.cpp = Win32 window, LauncherGtk.cpp = GTK 3 window.
  Texts: T(German, English) in the code, the other eight languages of the game in Texts.inc (looked up by the English text, then in the
  menu's Strings.inc; test mp4port_launcher_texts_test). The language is the setting Language, chosen in the window; the launcher then starts itself again.
  Look: Art.cpp computes the picture behind both windows (no files, nothing of the game) and the shape of panels and buttons;
  colors stand in Art.h, the GTK style sheet repeats them. Win32 draws buttons (NM_CUSTOMDRAW), lists and the bar itself.
  The icon is icon() in tools/appimage.py, also for Launcher.exe.
  Places.cpp makes randomizer_places.txt from the installed RomFS (PreparePlay in Session.cpp: at the end of an install and before each start),
  equal to rando_places.py of mp4-recomp in all the port reads; no offsets ("- -") and no "N"/"C" lines, which only mp4-recomp uses. The list
  must not appear or change in the middle of a round (other distribution): new needs in PlaceNeeds.inc = higher number in kFirstLine.
  Linux package: SDL2, GTK and FFmpeg from the system; the launcher sets GALLIUM_DRIVER=d3d12 in WSL. `tools/appimage.py` makes
  MP4-x86_64.AppImage with its own SDL2 and an LGPL FFmpeg (built from pinned sources into toolchains/appimage; the FFmpeg version must have the
  libavcodec major mp4 was built with). They lie in usr/bin/lib, only mp4 gets them (LD_LIBRARY_PATH in LauncherGtk.cpp). The AppImage is
  read-only: the game's folder is MP4 beside it, and a closed launcher stays hidden until the game ends, since the mount goes with it.
  `tools/flatpak.py` makes MP4.flatpak from the same files (`appimage.fill`) without an SDK; runtime org.gnome.Platform for GTK 3 (a version
  lives about a year: raise VERSION and GLIBC there). The game's folder is ~/.var/app/<id>/data/MP4, host files are read-only, the dump is copied
  (link() fails across the sandbox's mounts). Testing in a container: dl.flathub.org must be allowed, XDG_RUNTIME_DIR=/run/user/<uid> (the
  file dialog's paths need exactly that), a system bus, dbus-run-session. mp4port_gl_test fails there at the depth bounds check: Mesa 26.2.8's
  llvmpipe returns wrong values for glGet(DEPTH_BOUNDS_EXT); drawing with them is right. Its folder is the game's folder: exefs, romfs (hard links or copies), installed.txt (sizes, written last), save, cache,
  pc_settings.ini (same keys as the game's PC Settings; also `Renderer`), log.txt. It asks the game's program itself whether a main fits: MP4X_CHECK=1 with
  MP4_MAIN ends with 0 or 20 + launcher::Fit. Without a window: `--install <dump>`, `--verify`, `--play`, `--report`.
  Quality levels and the page "Advanced" are tables in Session.cpp and write pc_settings.ini; keys, values and standards must be those of
  src/pcmenu/Settings.cpp (mp4port_pcmenu_test compares them). Report.cpp: MP4-report-<time>.zip with system.txt, both logs and the settings.
  Wine 9 in the cloud container does start with an empty environment: `env -i HOME=/root PATH=$PATH WINEPREFIX=<dir> wine x.exe`;
  with the session's own variables it aborts ("free(): invalid pointer").
- Missing functions (U, duplicates without twin, pointers into code) become stubs that report
  address + name to mp4x_missing (port/launcher/Main.cpp) and return 0 (MP4X_TRAP=1 aborts). Symbols
  nothing defines go to fallback.s (vtables: zeroed). Aliases are jumps (COFF has no external alias).
- The game's operator new/delete are renamed mp4g_* in its objects (port/ and libstdc++ keep the C
  runtime's); C runtime names are never stubbed.
- `--relink` links again without scanning the objects (after changes in port/ or the launcher only).
- The launcher does what the SDK start-up does on the console: `NninitStartup()` stands in for nninitStartup
  (0x710088D8B0, not decompiled): without its heap size the game's allocator loops forever after nnMain.
- Switches: MP4X_STACKS=<seconds> dumps all thread stacks at that interval (hangs), MP4X_SKIP_INIT=1
  skips the static initializers, MP4_NOAUDIO=1 / MP4_NOVIDEO=1 as for port/.
- Resolution (launcher/Resolution.cpp, port::PictureSize): the game reads its picture size from g_7101832940 ([mode][handheld, TV],
  u32 w, h) for every image, but limits it to the render targets (g_7101826938), which Fn_7100A1D1B0 makes: 1920 x 1080 in the
  original. The port gives both the window's size or MP4_RESOLUTION. Growing: targets first; shrinking: picture first, targets 10
  steps later. The window's own textures are made once from the table at the start, so it holds 3840 x 2160 until the first step.
  RenderSetup has its own copy of the table at +8.
  - 3D scene smaller than the picture: the "Dynamic Resolution" layer (Fn_710012D140, combines per-area settings) asks for a share
    of the pixels, +0x64 {kind, +4 flag, +8 share, limits}: 0.8 in Fury Green (kind 2), so 0.894 per side, 1436 x 808 of 1600 x 900.
    Fn_71011DD400 hands that to the renderer for every image; the port's version hands over a share just below 1
    unless "Full 3D Resolution" / MP4_FULLSCALE is off. Never 1 (within 0.00001, Init3312B8): the scene is then drawn into the
    window's textures (3840 x 2160, the picture in a corner), and soft particles, which read the depth by the place in the picture,
    get that of another place. Otherwise the scene has textures of its own, height and width rounded up to a multiple of 4. The renderer moves to a new size over some seconds, making targets for each.
    App+0xC (MainLoop::Run) is another factor, for the whole picture; it is 1. The same shaders run at either size and none of them
    smooths edges: the enlarging only softened them. Without it edges are harder, supersampling or Edge Smoothing takes care of that.
  - The game's object of the window's texture says the size of the picture (+0x14), the NVN texture in it (+0x38) is 3840 x 2160. A pass
    that draws it whole over a target gets the picture in a corner and black around it. Passes that cope get the share as a uniform;
    InitDA2870 (small copy with levels, for the drops on the visor) does not: around its first pass mp4x_copy_of_picture makes the viewport
    larger by that share (port::nvn::ReadSourcePart). Another such case shows in a trace as "lit" 2.7 % (640 x 360) of a copy.
    Init138890 (coloured fringes towards the edge, Aberax holding Samus) was one: it bends the picture around the middle of its texture, so a
    larger viewport alone would bend around the wrong place. mp4x_lens_copy makes the plain copy the first of its two passes.
    InitB46A00 (glow over the picture while the visor is dirty: venom in Fury Green) was another: its shader reads the glow and the
    picture, which is also its target, at the same place. mp4x_read_picture gives it a copy of the corner instead (port::nvn::CopyCorner).
    To see an effect without playing to it: PORT entry that turns it on, for a moment (check "0 fail" in build/x86check/linux/report.txt:
    x86link.py puts an empty function in place of a file that does not compile, and the picture is black then).
  - Olive and dark red steps in dark places (sRGB 13, 22, 28: 1, 2, 3 of 255 linear) are the software renderer's, which filters the colour
    table of the game's tone mapping in 8 bits. `GALLIVM_PERF=no_aos_sampling` gives the picture a real GPU gives.
  - Supersampling / MP4_SUPERSAMPLING: a percentage on top in PictureSizeFor, still at most 3840 x 2160. An image larger than the
    window goes through nvn/PicturePass.inc, which averages all texels of a pixel (a linear blit takes four).
- Clean picture (nvn/CleanPass.inc, both renderers): SMAA = three passes (edges, areas, mix) into textures of their own; the areas are computed, no lookup textures. Hud.cpp
  sends HudCmd::kSmooth (SmoothScene) before the pass of the displays, Present does it for images without one (gSceneSmooth). Upscaling = a share in PictureSize, then EASU
  into a texture of the shown size and RCAS in PicturePass.inc. Smooth gradients: at most one step of 255, only where four samples around differ by at most two.
- Ambient occlusion (nvn/AmbientPass.inc): runs once per image, before the first blended draw without depth write after eight solid draws into an HDR target with depth
  (the game draws depth, solid things, then decals, sky, fog, transparent). Needs the camera: Weather.cpp's wrapper of fn_7100135F98 sends SetWorldCamera (OpWorld) for
  every image; captures made before that command show no effect. Samples outside the picture must not count, or its edges get dark.
  Ultra: 32 instead of 14 samples, never at half size, and a second pass with a radius of 3 (half size, strength 0.8), multiplied with the first.
- Reflections (nvn/MirrorPass.inc, `mirror()` in Translate.cpp): the materials read the probe of the room with textureLod(cube, direction in the world, roughness as level);
  the direction is not corrected for the room's size (checked over the shaders in the cache: the last step is one matrix, cb3 [19..21]). mirror() follows it through the depth
  and falls back to the probe. Light of the solid things: from the image before (camera of both in the table mirror_set), for blended draws from the same one. The table is a
  texture: push constants may be only 128 bytes. Pixel shaders of the game then use up to 29 of the 32 samplers a stage may have.
  Ultra (last row of the table): mirror() sends four rays from places all over the pixel (by dFdx/dFdy of place and direction) and takes their mean; more steps on one ray hardly helped
  (10 % less single odd pixels, four rays 20 %). mirror_ray() with one ray has to stay as it is: Low and High were the same to the bit before and after.
- Soft shadow edges: every compare with a flat shadow map in a pixel shader is `shade()` (Translate.cpp), uniform shadow_soft (location 2) = width and grid in texels. Lights have
  maps of 128 or 256 or a square from 64 in the common map; the filter narrows towards each line of the 32 grid, else it reads the neighbour's square and draws thin lines.
- Field of view (launcher/View.cpp, MP4_FOV): fn_7100153878 makes projection and culling planes of a camera from its vertical angle
  (object +0x394, radians) for every image; PORT in port/tools/x86_src.py puts mp4x_view_angle in front of it. Angles: first person
  55, ball 60, lock-on down to 53; all change by one factor of the tangent. Left alone: every camera whose +0x28C is no handle.
  That is the world of the visor (worlds have an index at +8: 0 menus, 1 level, 2 visor; helmet and displays are models before a
  camera of their own, 55 degrees, near 0.3) and the level's film cameras (class 0x71017B87B0). World +0x6F0298 is its main camera
  {+8 rig, +0x10 camera}; the angle at rig +0x178 is added, but the game writes it anew for every image.
  The red of a hit is a third world (camera 55 degrees, near 0.644, a square of 14.3 x 1.6 at a distance of
  4.5 / tan 27.5): Fn_71003323E4 draws it as an overlay (its own view at layer +0xCC0, depth range 0..1/32) with a copy of the main
  camera's projection (+0x48). mp4x_overlay_projection takes the wider angle out of that copy, else the square ends inside the
  picture from 106 degrees on. Found with MP4_CAPTURE and `mp4port_replay --draws`.
  The streaks of the quick dash are drawn so too, before fn_7100135F98, and their camera is still set then: a boss' aura went out for the time of a dash, and FSR 3.1 and
  the other passes had a wrong camera. Weather.cpp takes that of the world instead (mp4x_world_covered).
  The game adds the angle up again in GetTotalFov (0x710022F684). Two of its callers build a frustum of their own from it, mp4x_sight_angle widens those: Fn_7100035AF0 (each
  image, what is seen through the openings between rooms; with 55 degrees there, things at the sides came and went) and CanSpawn (0x71000EBD10). The others only make sizes for aiming.
- Texture detail and filter (WithTextureSettings in NvnGl.cpp): only for a `SurfaceTexture`. A sampler's bias also moves levels a shader names itself, and those of
  the light on movable things: with "Soft" a robot in the shade stood in bright light, with "Sharp" (Ultra) it was black (courtyard before the Ice Belt).
- Object detail (launcher/Detail.cpp, MP4_DETAIL): SelectModelLod and its copies (InitDA6F0, Init13A170, InitDBCF00) compare distance times
  LodSettings::mScale with the model's distances. RenderLayer +0x3BC holds the camera's place, then two LodSettings (+0x3C8 things, +0x3D0
  characters). "Low" (0) is scale 2. The game always has scale 1 (Sol Valley and jungle, Linux); the wrapped RenderLayer constructor replaces a 1, layers made from another copy it.
- Shadow maps (launcher/Shadows.cpp, MP4_SHADOWS): Init137A63C packs a square per light (size at light +0x1D0, mostly 128) into one
  texture of 2048 x 2048; the changed lines (PORT) scale texture and squares alike, so the places the shaders get stay the same.
  mp4x_shadow_halves is twice the factor: "Low" (0) halves both. Changed while playing, the next image makes the texture again. Spot lights have textures of their own, sizes from the table at
  0x71013C3420 (Init1627B0, InitB88728); none was made in the five places tried, so that part is untested. The light on the level itself is baked; the shadow target in the size of the picture
  follows "Resolution".
- A list of the game scrolls to the row with the focus only after a press, and a row out of view reads no input. Who moves the focus by hand (FocusRow) must scroll too:
  KeepInView in launcher/PcMenu.cpp does it for our pages and the long columns, else the cursor is gone and the list is stuck.
- Long pages have the game's own position bar (Build.cpp AddBar), a slider with two pictures that only some lists of the game have: in the title room the one of the gallery's films
  (group E20739, item E12375), in the pause room that of the page "Camera" (E21213, E16509). The list knows it twice: as a row without a place (slot -1) and by link 0xABD349BF, which
  makes it follow (only when there are more rows than places). The list turns it on with itself and never off, so in the title each page's switch does.
- A description (`_Tip` in Strings.inc) has three lines in the pause menu (Wrap: 54 signs, 32 in Korean, 27 in Chinese and Japanese), the rest is cut off; PcMenuTest checks all ten languages.
- Rows that lead to a page (Row::Go) are slider rows like the actions, for the text beside them: LeadsTo (Restart.cpp) gives the sign kLeads and how many settings are changed there
  (ChangedOn; with the pages below it). "Restart Now" counts what waits for it (Waits, Waiting) and names two of them in its description (RestartTip).
- The map shows a new place of the story by itself when it opens (Fn_710087E7A4): the first entry of the MapDirectory (state +0x81C20, states at +0xA228) that is announced (3) or
  not yet finished (4); afterwards it is 6. The menu opens with the map for it: MapHasNews keeps "MenuMemory" from going to the last page. CHintSystem::AnnounceNext makes 3 of 2.
- "PC Settings" in the game's menus: port/README.md. Pages.h holds the message numbers, Build.cpp copies parts of the two menu
  scenes, launcher/PcMenu.cpp answers. Traps: --wrap only sees names of other objects,
  so x86check.to_wrappers sends uses in the defining file to the wrapper; a wrapped game function that returns a struct over 16 bytes has its place in r10
  (x86_ir.py), so its `__wrap_` must be an asm stub; a slider at its lowest value never reports its number (one step up first);
  the list of a pause page needs a few updates before it takes input, or no row has the focus.
  Values the player can change are read with settings::Value, not from GetConfig(): the config only holds what the program started with.
- Wide pictures: the game takes the aspect of its cameras from a constant; mp4x_view_aspect (launcher/View.cpp, called from x86_src.py's PORT
  lines in CameraFrustum153878) gives the picture's, UseLayerCamera widens the flat 16 x 9 camera of the title menu. The HUD is placed by
  the game for 16:9 in the middle; the pointer (Hid.cpp PointAt) uses the same area.
- HUD size and opacity (launcher/Hud.cpp): the displays are drawn in Init12DD10 by four functions (model, image, text, bar; slot +0x68 of their vtables, called at 0x710012F0C8), all wrapped. Size scales
  the viewport (nvn_port.h PlaceHud), opacity lays a copy of the target from before over it (HudPass.inc). The small map is a layer with a target
  of its own, put into the image by Fn_7100AB5B3C before the helmet. A new file in port/launcher needs its name in x86link.py (link_exe).
- Button signs: Symbols.cpp adds signs from U+E400 to FONT 5df2615c / a3613b31 and rows to the picture of the language's set (TXTR and its META
  entry hold the sizes twice each). The game loads the packed picture into memory of the unpacked size: Repack has to make it smaller, or
  the heap is overwritten and the game ends much later in BinHeap::Free.
- "Skip Cutscenes" (launcher/SkipScenes.cpp): four game functions read a scene's marks (camera + 1772 always, + 1773 once seen);
  missing one of them leaves the 2 s count of the 173 "never" scenes at 0 and the button dead. MP4X_SCENES=1 logs marks and skips.
  The ride from the save station under Sol Valley up into the desert is two scenes: e3a2dac0 of sv_6011, then 751bca60 of RoomTile 04_05. The second one, skipped early, ended before the lift was under her, and she fell through the world (now and then: it depends on the moment); StandOnLift
  puts her on it. A scene's camera tells its component (+1712) only at the start. kFights: scenes that are a blow in a fight (Phenoros' mouth in fp_4020) are never skipped by the boss rush.
  A wrapped function whose src/ signature hides a float (WorldUpdateTaskA: the time step in xmm0) has to pass it on.
- Cutscenes keep pace with their sound (launcher/FrameStep.cpp, SceneClock.h): the game does one step per image, at most 1/60 s, while sound runs in real
  time. A long image (0.2-2 s at the start of a scene: textures, programs) left the picture and the subtitles, whose time is counted in steps, behind the voices until the scene
  ended. The scene's real steps are counted (SkipScenes.cpp) and the time bank of GameSystem::Update gets one more per image until they fit, after long images
  up to 0.05 s more (below 30 images per second one was never enough). Of one image at most 3 s count, in all 10.
  MP4X_SCENESYNC=0 off, 2 logs. Lines of a talk (Radio.cpp) start text and voice within 3 ms of each other, these were never apart.
- "Glow" (NvnGl.cpp, kGlowTaken / kGlowShown): the game's bloom is found by its pixel shaders. c699dfbe9c55f1a9 takes what exceeds a threshold (constant buffer 0,
  second float, 0.4 after exposure) into 1/4 of the size, 3b3530f8189a5107 adds the blurred result to the picture (ONE, ONE). The setting is a factor in the last step
  (blend colour, drawn again for more than 1) and lowers the threshold above 100 %. The factor alone shows little: few places pass the threshold.
- "Light Shafts" (nvn/ShaftPass.inc, command OpShafts): the light of Sol Valley is baked, there is no sun light and no shadow map to read a direction from. kSun
  (launcher/Weather.cpp) was first the brightest place of the sky: panorama 4096x1024 and the haze at the horizon, both drawn with depth range 1-1. Their dome is turned: azimuth in the world = in the
  dome + 54 degrees. kSun is where the painted shadows have the sun, 237 degrees and 20 high: the clouds that glow are on that side; the time of day goes through it. The pass
  runs at half size over the finished picture, after the weather and before the displays: sky from the depth, two gatherings of 12 steps towards the sun, blended
  ONE, ONE_MINUS_SRC_COLOR. mp4port_replay draws with OpenGL only; a capture made before OpShafts has no shafts.
- "Sol Valley Weather" (port/Weather.h): the game has none, the light of the desert is baked. A pass of our own (WeatherPass.inc, command OpWeather) runs after
  fn_7100135F98 (tones and glow, once per image; context + 0x10 + index * 0x2CC + 0x100: view 3x4, projection 4x4 behind it; y is up) (before Init138890 when that last step runs, it reads a copy) and before the small map, which draws
  over the depth of the world. That depth is the one with the most draws of those with the shape of the picture and at least half its width, out of the last two images (SceneDepth in NvnGl.cpp); where the picture is bound with it, a copy (WorldDepth). Two images, because gPresents counts where an image is shown, which may happen while the next one is
  drawn: then only another depth belonged to the new image (a shadow map of 256x256: blocks; that of the helmet, of which a corner is used: all above a straight line sky, all below it day). None that fits: nothing is drawn. The veil over the cannon when she is hit is the game's own; below 3/64 is the arm cannon, 1 the sky.
  Rooms with a roof: kInside in launcher/Weather.cpp. Under arches and rocks: weather::Cover, a map of heights around her from the game's own rays (0x7100BD1638), made
  while it rains only; a ray costs about 30 us, starts above all mountains (one from within the rock misses its surface). Its uniforms fill the push constants of Vulkan nearly (30 of 32 numbers). The sounds are added in AudioOut's Push.
  On the bike (30 m/s when its display says 700: half a meter from image to image) nothing small may keep its place in the world: it would jump. weather::Air gives rain and sand phases of their own, less than a
  quarter of a drop per 1/60 s, and the way they come from (ride and wind). Shadows of clouds end at 700 m: at 10 km one step of the depth is tens of meters, so mountains got noise.
  How they look: a drop is mixed in with the colour of the sky, not added (bright before the land, hardly seen before the clouds); its density follows gusts in world coordinates, the wind leans it (Move() in
  core/Weather.cpp, on top of Air's). Sand is mostly wisps (noise along the way the air moves, on shells around her), single grains only between them: many bright lines looked like rain. Beam() is the light of the bike on
  both, the same cone as in LampPass.inc. To tune the shader without linking the game again: let Weather() load it from a file when that changes (locally, not kept).
- "Zones in Sol Valley" (port/Zones.h, ZonePass.inc, command OpZone; a trial, off): snow before the Ice Belt, ash before the Flare Pool, grass before Fury Green. A pass of our own before the
  time of day, which dyes it too. The places are those of the levels' ways in, found in the tables of the packages. The place of each pixel comes from the depth; how light the game's sand is there says how much
  light falls on it (its shadows are painted), and that goes on the new ground. What is land: red before green and blue (also under the violet of the psychic visor, which is in the picture by then: a narrower mask
  left sand at the edges), the way it faces, and up to 70 m away daytime::Relief; she herself by her place. Only the picture: tyres, steps and enemies stay those of the desert. Flakes keep weather::Cover going,
  so none fall under a roof; they come along on the bike (Air, as with the weather).
  The passes after it know the zones too (ZoneNumbers, ZONES_GLSL in SkyPass.inc; Shown::zones of the weather, Sky::zones): SkyPass takes the painted shadow out with the numbers of snow, ash or grass
  (those of sand made it green), leaves the glow of the cracks alone and draws the northern lights of the night itself, since it darkens all that is in the picture before. In the snow it snows where it would
  rain, and a sandstorm is one of snow, or of ash (WeatherPass.inc). Flakes of a storm are drawn there: those of ZonePass lie behind its fog.
- "Time of Day in Sol Valley" (port/DayTime.h, SkyPass.inc, command OpSky): a pass of our own before the weather's, over the finished picture. Sky is depth 1 (the far mountains
  are level with a depth of their own, about 10 km away), it is dyed and keeps the game's clouds: they are pale, the sky is violet. Everything else is dyed too, except cold strong
  colours near by (lamps, crystals, shots: the desert has none). Colours come from DayTime.cpp; the weather gets them as Shown::light, which fills its 32 uniforms: more go through PassMore, see below.
  Shadows of the land: daytime::Relief holds heights around her (256x256 cells of 6 m, 32 of the game's rays per image, the nearest first, farther away one cell of four before the others: at full speed there are more new cells
  than rays; gaps near by are asked again soon, for land loaded later, ForPicture closes small ones and says how sure each cell is, so the light goes over within 50 m: before, the known part ended in a straight edge); the pass
  walks over them towards the sun (Lit). The game's own shadows are painted, from a sun at (-0.788, 0.342, 0.512), 33 degrees from -x towards +z and 20 high (found by comparing pictures);
  they leave 63/40/35 % of red/green/blue. The same walk towards that sun says where they are, and the pass divides by it. Overhangs count as solid to the ground: heights only.
  Rows of patches, light and dark, had three causes: Lit took steps longer than a cell (33 m at 500 m), so a single rock threw a row of copies: now it goes from one line of the grid to the next and over
  whole blocks of 8 x 8 cells that are too low (level 3 of the texture is their highest point, no smaller picture). The rays hit bodies that move: the bike has an invisible shell of 43 m around it (body kind 1), a ring of rocks
  where the land falls away; RayDown (launcher/Weather.cpp) takes only bodies of kind 2, which stand still. And the painted shadow was taken out where none is: that makes nothing lighter than kSunlit now, sand in the sun.
  Near is the same walk along the depth of the picture, 11 m far, for stones and all else smaller than a cell. The slope of the heights makes the side towards the sun lighter; what the painted
  sun did to it comes out only where that sun shone. Sky::hidden, how much of the sun the weather takes, softens all of it.
  The sun's course (DayTime.cpp) goes through the painted sun (kPainted): "Day" is that place, and there the ground keeps the game's own light and shadows, our coarse heights would only darken it wrongly.
  The disc of the sun is seen only when it is low: the game's sky has none, only clouds that glow. The moon stands across from the sun, its face (seas, craters) is reckoned in the pass (Face, Height).
  Round smooths the direction of rock faces over 7 m: the triangles of the towers showed one by one in low light. Compare the sky with Light Shafts off, their glow covers the west.
  Numbers beyond the 32 uniforms go through PassMore (PicturePass.inc), a texture of one row in unit 3: Sky::hidden, and for the weather the sun and Look::wet.
  Steep walls (slope from the depth) take no shadow from the cell they stand in (heights every 6 m gave hard upright seams): their light goes by the way they face, and Lit is asked 7 m before them.
- Storms on their way (weather::Storm, only while the weather changes): an ellipse that starts 2.4 km upwind and crosses at 24 m/s, in world coordinates. Look (rain, sand) follows from her place in it; from outside
  Storm() in WeatherPass.inc walks through it: 18 steps through the front of dust, and for thunder a veil without steps and 12 steps through the cloud. It ends 3 km behind her or after 8 minutes. A chosen kind has no ellipse.
  Weight() is the choice by the sun's angle. Lightning strikes a place (Shown::strike): direction, reach, shadows (Lit and Near towards it) and the delay of the thunder come from there; the heights are kept for rain without a time of day too.
- The title screen in real time (setting TitlePlace, off at first, WIP, MP4_TITLEPLACE; launcher/TitleWorld.cpp): beside the title's world (kind 4) a whole world of a level (kind 1) runs, in
  the place of GameLoader::mWorlds that is empty at the title. It is made when the loader asks for the last world (0x7100975930, id 0), with the services of the module (0xE7F600) in g_7101832A20, and
  started with the loader; the state's level is only its room's while its StartWorld runs. The id of a level is simply a room's GUID (MP4X_TITLE3D=<32 digits> tries another; 1eea6c7e is a tile of Sol Valley
  that brings the tiles around it and the zone). The zone in the title's own world does not work: that lacks the parts for physics, light and Samus.
  Texture pools: the title's room wants the only one of 662 MB (loader kind 5), which the level has: it gets one of the three of 100 MB (kind 0), and 0x71005446B0 (are the pools free) says yes for it, else it waits for ever.
  Events: the title's handler comes first and keeps them; the level's "CGameIOWin" gets the same ones (8, the step, although the title's answer to it is no), but no buttons (12). So the level is drawn first and the menu lies on it.
  The menu's film (f6ef1081) runs unseen as in LiveEnding.cpp, for its music. The camera is the game's, moved like the photo mode's (Photo.cpp, mp4x_title_eye).
  mp4x_title_world(world) is true for that world only: no saves, enemies, damage or radio in it, and none of what UpdateSaveRequests does here for a level. A weak reference to the world's control block tells when the
  game has taken it apart: a later world can lie at the same address. The level brings a second effect group on the master bus (nn::audio's limiter; its struct in the port was wrong, so all was silent).
  What is seen: Samus on the bike. The boss rush's hook seats her (mp4x_title_mounts, Fn_7101214F48), and the level gets an input message of our own with only the left stick (Steers: gas is the stick ahead; A
  and ZR throw the disc). Everything else is numbers in port/TitleRide.h (src/core/TitleRide.cpp, TitleRideTest): a closed course of 2160 m (80 s, she makes some 27 m/s) over flat sand, pure pursuit, and kShots. A shot belongs to a
  stretch of the course and says how long it dissolves (0: a hard cut, only in the same light) and from where to where: distance, her place in the picture, the way the camera looks in the world, angle, the sun. So tower, clouds and volcano always stand behind her as planned.
  The camera follows softly without staying behind, and looks down a little where the land lifts it. The matrix of the camera has the columns left, up, ahead, place. The sun is daytime::Show, without the setting; the
  heights for its shadows are gathered in the other shots too. The ride begins when A is pressed (or with the menu, if the level came late), always with the first shot.
  Mood with wide < 0: bright sand is held down behind the menu and its button (-wide: how hard; what is dark stays), `pool` above 1 makes the evening deeper (Look::depth in TitleWorld.cpp), and the dissolve: `cut` counts up, the pass
  keeps the last picture before it, lamp[0] is how much of it is left. BrightMenu (pcmenu/Build.cpp) makes the menu's texts lighter, with the setting only: C3502..C3509 are the texts of the buttons on all pages of the title.
  The light shafts are always there (DrawLightShafts with a strength below 0). The sun has to be in the picture in the evening, but for the shot beside her, and at the end over the ridge (4 to 5 degrees high there): TitleRideTest asks for it. Its disc is
  seen below about 17 degrees only (SkyPass.inc). Near() there: four pixels of a quad start at different steps and Shared() takes their mean, else thin parts of the bike throw a comb or grain.
  Pictures are drawn one or two steps behind, in another thread: mp4x_title_drawn takes sun, dissolve and colours from the step whose camera the picture has (nearest place of the last sixteen). By the step alone
  the old place was seen in the new light for one picture before each hard cut. FSR 3 finds the cuts by itself (it moved over 10 m or turned over 60 degrees).
  A shot with `at` has a camera that stands beside the course (Shot::Stands; `aside`, `high` over the land, yaw and pitch of its ends; far, x and y do not count): she rides past it. Its light is found by place and direction, the newest of equal steps.
  The sand behind her is ours (port/DustTrail.h, DustTrailTest: clouds by the meter, each with drag, wind and growth; DustPass.inc: squares that face the eye, cut out by a texture of noise, soft where the land or the bike goes through them,
  lighter at thin edges with the sun behind them). The game has effects for it too (E9629 of the bike's room), only grains. mp4x_title_dust chooses the light: afternoon or evening.
  The first picture (port/TitleFilm.h, TitleFilmTest; launcher/TitleWorld.cpp Films): behind the logo's film stands the desert at sunset as soon as the level has been drawn for a second. Movie.cpp gives each picture of the title's films to
  titlefilm::Take: the logo is cut out of them while they run (what stays the same over many pictures, as the film around it moves; only pictures with all three lines of letters count, Cutter::Shows: the film before hands over a last one or two, and with Vulkan one without the lower lines once took them out of the logo), on a thread of its own and in memory only, so nothing of it lies in the repository or on the disk. Then
  OpTitleFilm (TitleFilmPass.inc) lets the film fade and draws the logo over the world, after Mood and under the menu. Ride::Wait holds her there (kFront) until A is pressed; then the logo goes to the upper right, and the first shot dissolves in.
  Who presses A when the level has been drawn for a second but the logo is not cut out yet sees the film of the opening ring, and the world through the ring: At(us) says how wide it is. Earlier still, both films stay as they are and the desert comes out of the black under the menu. The films run in real time, the level in steps: MP4X_TITLEFILM=1 holds
  the film to the steps for tests. MP4X_TITLEFRONT=<file>: one line like those of MP4X_TITLESHOTS instead of kFront, read in each step.
  Sounds: the wrap of UpdateSlotChannels (the gains of a voice's channels) makes the level silent until it is seen, then the bike as loud as it is large in the picture (titleride::Loud), and a quiet wind comes from Weather.cpp (Breeze). The menu's own sounds and music stay.
  Close shots have a soft background: Blur() gives the lens, SoftPass.inc softens by the depth before Mood; her own silhouette stays sharp.
  The wheels: the game never turns their joints, neither here nor while one plays. LiveShots.cpp knows them by their numbers in the bike's 51 joints, counted from the end (Rolls; the place in the model is checked) and turns them by the way she has made (mp4x_title_rolled, titleride::Roll), in the title's world only; the fork has joints at the same places, which must stay. At full speed a lug would pass the next one from picture to picture and the wheel seem to go backwards, so Turn() has a limit.
  To find shots: MP4X_TITLESHOTS=<file> with a line of 19 numbers for each shot (from, dissolve, two times far x y yaw pitch angle sun, 1000: the game's light, then at aside high: a camera that stands, 0 0 0: none), read again while the game runs. From the start of the course (1682, 625) the tower is at 254 degrees, the game's sun at 262, clouds like a
  mountain at 324, a volcano at 34, cliffs at 104.
- The flight before the landing in real time (setting IntroFlight, off at first, WIP; launcher/Approach.cpp, port/FilmRest.h, ApproachTest): the opening film
  (known by its length, 77.184 s) stops at 64.34 s, before its last three shots; Movie.cpp drops the later packets and FilmRest.cpp keeps their sound, which Audio.cpp
  adds to the output while the flight runs, as loud as the film was (Heard: its voice is the only one with more than one channel). The room gf_1010_landingPad has all that is needed: her ship, the base, the battle in the sky. Its scene
  c0d6df09 (gf_1000_gameIntro_shot15) is held at its first step for 770 steps: AnimationLayers::mRate of its three actors is 0 (component +0x148 renderer, +0xF8
  character, +0x14 u16 offset of the layers, +0x18 rate), Init147764 gets 0 seconds, which holds the camera (the skip button waits for 2 s of that time, so SkipScenes.cpp shows it the flight's: mp4x_approach_held), and five clocks are set back each step (kClocks: the scene +0x148, two
  046fad23 lists of timed events +0xD8, the TimelinePlayer of the black bars +0x88, a df95ac1a +0x80). The animation moves the entity of the ship by steps from where it is
  (from 700 m away to the pad in about 2 s), so its real matrix is put back when it goes on (while it runs, the model is drawn a step ahead of a matrix set after the step). Third column of an entity's and of the camera's matrix: ahead; first: LEFT.
  First shot (steps 0..kWide): an air fight in place of the film's battle on the ground (giant and soldiers are not in the room). The other ship of the scene (kActors[2]) is
  the pirate: moved by Other() until it is hit, then put back. It has few faces, all of them seen in our light: it stays dark.
  BlastPass.inc (OpBlast, nvn::Blast) draws shots, fire and smoke: a noise cloud walked through against the world's depth. The times of kFire/kHit are those of the film's sound.
  Behind the base there is no ground: a camera that looks down from high up, or to the west, sees black. The lights of the room end at about 45 m height:
  ShipPass.inc (OpShip, nvn::ShipLight) lights the ship by the world's depth, and burns its engines; 31 plain uniforms, 32 is the most (push constants).
- The light of the bike (LampPass.inc, command OpLamp, biketune::Lamp): after the sky, before the weather. The way it shines is that of her entity (third column of its matrix, on the bike that of the bike; biketune::Heading): guessed from her movement it shone backward after a turn. It ends softly past the angle of no light: the normals are those of whole triangles, single ones were black.
- Always on, without a setting (Build.cpp): UnlockHard (title, new game), UnlockHardInGame (options of the pause menu, variable 0xF19B0CAF) and OpenDesigns (pause menu, page "amiibo", 8832ea4d C4357). The designs: the choice is the enum variable
  0xDEEC41D3, which the bike in universeRoom reads by itself; each design has a switch (05dd288e) that a gate (9340932c) sets from boolean variables (one per 50 km), and a second
  set of seven for name and picture. The switches start on and lose their gates. The heading MenuTitle_amiibo is changed in ChangeText (PcMenu.cpp).
- What the pause menu counts (launcher/Areas.inc/.h, every half second until it opens: no frame of the world runs behind it): expansions per area and the entries of the database. Each of the 114 places has a component of type
  0x91C301A5 in its template whose GUID is a variable of its room in the game state's room table; 1 = taken, for seven of them 2 (1: laid open). Three missiles of Sol Valley use a switch
  outside their template, and two places of the core's list are leftovers without a switch (766a6c7a, eb3bf0bd). With a randomizer its own list stays (RandoList.inc), both use kListRow.
  Entries that are new since the database was last open: scans.txt beside the saves, ids per slot. Build.cpp, ClearPause and Readable: colours of what is not chosen (in the texts and
  in the sets C33CCAAE that set them with each focus), a dark edge on the names in the database, two texts per area in the inventory, the neighbours' names below L and R
  (copies of a plain text that each page turns on: the bar fades its own).
  They turn grey with the signs of the bar (items 4133/4134, states A9FAD299 and 4F3FF594). Readable also does the title screen, whose rows and keys have blues of their own. The map shows the
  count of its area above the area's name: a copy of the text for the room (E20833, turned on and off by C7284/C4582), filled by the launcher, which learns the area from the game asking for
  VF_Zone and the like. Y in the database goes to the next category with a new entry (NextNew, while the list of the categories, C1502, has the input: each category tells it with kNoteLog).
- "Overview", the seventh place of the pause menu's bar (Build.cpp, after the bike): a copy of the logbook's group (E21489) in list C1543. It sends the state message of
  the bike's page (0x11DAC449), so C4357 opens the same relays; every place says kNoteTab + n to the list first, and PcMenu.cpp picks the page of gBike (kOverview) by it.
  The bike's figures come through a switch (kFigure). The two must not be neighbours in the bar: the machine would not leave and enter its state (only the pointer can jump).
  The machine itself (FSMC be57df1e, in the patch package too, LZSS kind 1) lets a page go only to pages that can be neighbours in the game's bar; a message without a way is
  ignored and the old page stays under the new title. PagePaths.cpp adds the missing ways (its head describes the format); without it neither Overview nor "MenuMemory" works.
  TabBar.cpp: the bar is one mirrored picture. Changed textures under their own GUID in the patch package win over the other packages'; a CMDL with a new GUID in a menu crashes
  (ModelRenderer::Load asks for its bounds, nothing has loaded it). They go through AddRooms with whatever else is new; a second AddRooms on one overlay does not work.
- The gallery of the title menu (Gallery.cpp, Films.cpp): entries are found by the GUID of their small picture (d8726471). Page: list C2188, relays C4660-C4665, C4674 (back from
  the full picture); counters C7867 (number with the focus: preview C9545, film to C9189) and C7868 (hint; 12 = "Find this cinematic in-game"). Each entry's counter: 0 locked, 1 new,
  2 looked at. A tab = a list and a switch (kShowGallery); GalleryRuns in launcher/PcMenu.cpp turns them. Added films: copies of group E20859 whose lock asks the runtime (kFilmAsk,
  Seen(): 'SYST' in save.bin lists the scenes seen). Their FMV0 are entries of the patch package with NewAsset::file: OverlayRead reads them out of the package that has them.
- Scenes the engine draws, from the gallery (launcher/SceneViewer.cpp, `Film::watch`): each of the 531 scenes is an entity (its GUID is the one in the "seen" list) that a relay of its
  own starts with 370125ae, so SendState(relay, 0xB4A0C8C1) plays it once room and layer are loaded. 225 of them lie in a part of the room (LUNT) with a condition; the viewer names the
  variable it asks for, and StoryStart.cpp's wrap of Init3918D0 lets it load (its stream begins at the condition: no GUID before it). A press on an entry leaves by one of three
  relays (C4669, C4670, C4671). Tests: MP4X_VIEW=<name> or <room>,<variable>,<scene>,<relay>,...
- The page "Vi-O-La" there (Pages.cpp BikePages, end of BuildPause): copies of "Video" like the other pages, with a PageSet of their own (gBike). The machine C4357 sends its four
  relays C6439 (opens), C6440 (rows on, also after the designs), C6441 (the designs open), C6442 (closes); they lead to our pages instead of the game's list C1547. Show and
  input come at once there, so gBike waits a few updates before it takes input (PageSet::late). "Choose Design" sends 0x42B53B97 to C4357, as the game's row does.
  The titles: rows kTitleRow.., 24 at a time; a row without a title is switched off by kUse. Titles() and Want() of port/BikeRadio.h; names of the game's texts through BikeSource.
- Logbook and changing design (launcher/BikeLog.cpp, each frame from FreeGame.cpp). The game's options are at [[[world+0x10]+8]+0x81C08]: tables of count, 20-byte keys (id, rest 0) at +8,
  values at +0x18; +0x50 numbers (8 bytes; 0x3028B47A: metres on the bike), +0x78 choices (40 bytes, the id first). Fn_71008C84A4 sets a choice, the bike is painted at once. "She rides" is
  the switch e02e44bb (C2066 of universeRoom). Time and top speed: bikelog.txt beside the save, a line per slot.
- Riding, colours, camera (launcher/BikeTune.cpp, port/BikeTune.h). Fn_71002546EC(bike, world) returns the set of numbers (0x238 bytes) for the step, in this order: list AC126D56, set
  6501CF1D, linked channel, bike+0x780 (drift), bike+0x2E0 (a zone "speed limited", its set is copied to bike+0xA8), upgrades, the default. Curves in it (count at -8, points of 28
  bytes, x and y first): +0xA8 turning, +0x108 grip, +0x138 drag, +0x168 drag in turns, +0x198 brake; +0x1F8 top speed, +0x1FC acceleration. We return a copy that stays at its place.
  Each design is a model (viola_bike_01..08) with five painted materials: BCLR a texture of the paint, DIFC the factor for it (white), ICNC or CCH3 what glows. Init3BAD20 makes a
  material from the file; kPaints knows them by the texture. What is drawn are copies that Fn_7100189424 makes of its block when a model is set up. A sixth material per design is the tread and the light in the middle (texture 652db7e9, its glow is CCH2). Three more use a gradient,
  512x1, one per colour (src/nvn/Ramps.cpp, known by the sum of its texels); they were not drawn in the pictures looked at.
  The camera for first person that the room has (E13753) wakes up but never gets the picture, so Photo.cpp moves the game's camera as in the photo mode and gives it back at the next step.
- Challenges on the bike (setting Dares; port/Challenges.h). The core (src/core/Challenges.cpp, .inc: the courses) knows nothing of the game: Race takes positions and the game's seconds, a gate
  counts when the way since the last step goes through it; Ghost, Feats (jump, drift), Row; LightsFor gives gates, the beam over the next one and the ghost, drawn by the pass of the trail (TrailPass.inc, factor `wide`).
  launcher/Challenges.inc, part of FreeGame.cpp, runs it each step, marks the starts on the map (symbol 14, once per start of the game) and pays. What was paid are bits of kHunts, a
  variable of the save nothing in the game reads: 0-5 bounties, 6-15 medals (2 per course), 16-19 jump, 20-23 drift, 24-27 row, 30 the first ammo. Records and ghosts: challenges/ beside the save.
- Achievements (port/Achievements.h). The core (src/core/Achievements.cpp) takes a Snapshot each step and knows nothing of the game: a fight begins with the room of a boss that is not beaten and
  ends with his variable; falling energy, missiles or shot ammo between two steps is damage or use. launcher/Achievements.inc, part of FreeGame.cpp, fills it: what changes seldom once a second and
  with a change of the boss's room. Numbers of the game found here: "SCANS" is known entries (value 1 in the table at +0x148) / 127 of the logbook's tabs 0-9, the 1328 of tab 10 are never shown;
  "ITEMS" is a list of 46 items with weights in the pause menu's room 87d3f1d9 (property 5dedc36a), capacity / limit * weight over 126. Difficulty ids at the state's 0x7F608 (now) and 0x7F61C (the
  one rewards go by): f67bff7f normal, 269a4475 casual, 1844b328 hard. The page is a list of rows like RandoList (PcMenu.cpp, AchText), kAchRow; a new one: Id, kInfos, Step, two texts R_Ach_, R_AchT_, a line in port/recomplauncher/achievements.json (ctest recomplauncher_files checks it).
  Metres on the bike are one number for all slots of save.bin and go on in other modes too: Book::Ride adds only what is ridden while a game counts (`metres` in achievements.txt).
  Book::Tell is for RecompLauncher (src/core/RecompLauncher.cpp, a client of our own for its pipe or socket): after each load all that the save has, as earlier, then what is won, also what achievements.txt
  has from another game, so that there it can still count for the ranking. It says "quiet" to every game, also without a list for it, so our message only stays away when a list came, too.
  A ray from above her meets the bike, so the height for jumps comes from two rays 3 m beside it. The courses were laid on a scan of the ground (rays down every 4 m); a new one
  needs that again: walls of a few metres do not show in a grid of 20 m. Test: MP4X_DARE=1 logs place, height and direction each step and keeps encounters away.
  While a race runs the director starts no new encounter (its pause, +0x238, is long for the call), except with Horde.
  Code with floating point numbers beside objects that clean up belongs in the core: GCC 13 for MinGW stops at it in the launcher ("choose_baseaddr"). Since 2027-01-02 LAUNCHER_FLAGS state the stack boundary (-mpreferred/-mincoming-stack-boundary=4), which cured the last such stop; try the code as it is first.
- "Vi-O-La Radio" (launcher/BikeRadio.cpp): the game's own radio, all in the room universeRoom (4cc32d0a). Bool switches (05dd288e, value at +0x38) hold what is
  unlocked: E9823 the radio (option 9a054dc9, set by an amiibo), E9850 the item 0x6F454085 (sv_1040 gives it), E9831-9833 (amiibo), E9845/9846 (game
  finished); E9847/9848 are two places with sound but without a title ("<ERROR>") that nothing unlocks (used by the next point). The port sets them in memory, never the save's options. They are checked four times a second: the option component E9824 sends its values
  again whenever Samus gets on the bike.
- More titles on it ("With Game Music", "Own Music", "Radio: Random"): places 5 and 6 of the game's radio have sound but no title and no unlock. BikeRadio.cpp
  unlocks them and wraps the IntCounter of the places (a7db53c1, value +0x50): it picks the next title of its own list and leads the counter to the title's
  place, ours to 5 and 6 in turn, always by one real step (value one beside it, then the message), so the game's fade, sound, display and saved option run as
  ever. A title that is over presses "next" for the player: state 0x5C895041 of the button's condition. src/audio/BikeRadio.cpp plays: a thread per place
  reads ahead 2 s; Audio.cpp knows the game's voices of the two places by the coefficients of their ADPCM and takes the other samples after its resampler, so
  volume, fades and pauses stay the game's. The display makes the text "GEN_SingleParam" with the title's key (HUD_ViolaTrack05) as its parameter each time: RadioTitle in PcMenu.cpp. Sounds of the game: CSMP, chunks FMTA (channels),
  RAS3 (block size, blocks, samples per block, loop start and last sample as block + sample), DATA (DSP headers 0x80 apart, blocks from +0x100, left half
  then right half). Volume: -17 dB on average like the game's titles, measured over the first 2 minutes. Test: mp4port_bikeradio_test, radio part of FreeGameTest.
- "Radio Messages" (launcher/Radio.cpp): a talk is an asset DLOG (lines with speaker, sounds and text key); Fn_7100769BDC starts its next line: the
  sound goes to the speaker's voices (components 0x229CEAE; Init5E4B60 only loads it, Init525498 starts it), the text to the screen (Fn_710074DB30).
  A voice for the radio stands alone and has property 0x1B34551D set (names "Comms_..."), a person's stands with the person. Off, the messages of a line with
  such a voice are dropped in the queue (Fn_7100241B50), off or "text only" its sound gets volume 0 (Fn_710034AC44, command 2 of the audio thread; "SetSlotMuted" only keeps a voice from being
  dropped). Lines keep their time. A line whose speaker has no voice in the loaded rooms is only text and stays.
  The guided map after the first tower's talk in Volt Forge (room UI_PauseMenu, the only talk outside a DLOG) stays as well: it ends in a question.
- Messages (port/Message.h): the HUD room has a display for short notes ("MEMO", component 0x78ADD45F without a channel = channel 0; the game's own texts there are called
  *_Memo). launcher/Memo.cpp sends a HudMessage with key Port_Memo0..3, PcMenu.cpp gives the text (GameText: yellow = the marks \1 \2 around what matters, later
  lines 85 %). What is sent while the display is not seen is lost, so Hud.cpp reports each image that draws the energy bar in the pass of the displays; it must have been
  there for 1.5 s, and what no world took after 1.5 s and three images more (or HUD Opacity 0, menus, cutscenes) Messages.cpp draws in the same look (Make).
- "Radio Log" (Radio.cpp, Radio.h; page RadioLog in Pages.cpp, only in the pause menu): keeps text keys, not texts (channel 7: name, 5: line). The rows
  have keys of our own (Port_Log0...); PcMenu.cpp looks up the message's key in their place (Fn_710018BDA8 takes the key as a C string).
- The clock and the boss names of the boss rush (src/pcmenu/RunHud.inc; message::RunClock each step from TellClock, message::Title from TellName in BossRush.cpp): lengths are those of 1920 x 1080. Frame and digits are prepared on another thread, each step of the clock (35 a second at most) lays only the digits on a copy; MessagePass.inc keeps the texture while the size stays. One picture shows at a time: the title goes before the clock. Picture::open is the title's wipe (uOpen). message::Clock, plain text, is left for the races. No scene plays before the bosses, as the user wants it.
- Quick menu (src/pcmenu/Quick.cpp, port/Quick.h): Hid.cpp hands it player 1's pad before the menus' filter; Messages.cpp draws it (MakePanel).
- Profiles (src/pcmenu/Profiles.cpp): values, not positions, are in the file; a setting that is not in it stays. The rows of the page are actions, their window
  is message::Choose, a typed name uses Input.cpp's capture like the seed.
- Photo mode (launcher/Photo.cpp): Fn_7100BB4900 runs a world's step (world + 8: 1 level, 2 displays, 3 menus). In its place only Fn_7100024228 runs for the
  level (the camera and what it sees); right after its Fn_7100146E60 set the camera, the wrapper moves
  that object's matrix until the next step and has the view and its planes worked out again (its virtual function + 0x10) (columns right, up, back, place; y is up). Nothing else in the game reads the devices then, so the
  wrapper does it itself. Then Fn_7100035AF0 has to run as well (world + 0x6F02E8; the game calls it later in its step): it picks the rooms seen through openings
  and the parts of the desert's ground and rocks. Without it only what was in sight before the photo mode was there. The arm cannon would hang where Samus stands: a line in CullIsVisible (PORT) asks mp4x_photo_hides, which drops boxes close
  around the game's camera, in first person only. MP4X_PHOTO=1 logs these boxes.
- "Subtitle Size" (Hud.cpp): everything low in the middle belongs to the subtitle while a text was drawn there in the last 0.2 s.
- Randomizer (launcher/Randomizer.cpp; settings Randomizer, RandoSeed, RandoLogic, RandoFree, RandoStory, RandoKeys, RandoSmall, RandoColours, RandoHints, RandoShots, MP4_RANDOMIZER* are their start values): wraps the inventory's give and refill handlers (Fn_7100370CE4, Fn_7100370818) and
  passes a copy of the message with another item's key. Expansions need randomizer_places.txt: pickups (Fn_71006F4600 with its calls of
  GameVariableTable::SetMaximum and AddToVariable) and tanks (Fn_7100370E78). A component's GUID is at *(component + 0x10) + 0x10 (the key
  Fn_71002111F8 registers), so no search for its load id.
  Looks (GiveLooks -> port/Looks.h, src/pcmenu/Looks.cpp, with Overlay.cpp's mechanism): the rooms get other effects (component cd098f70, field af601872)
  in memory. Traps: SDEN data is shared by components, so a place with another wish gets a copy and COMP, GGOB and SDHR new numbers; an effect no LRES of
  the room names crashes the game, so every list with an old effect gets the new ones with all they use (from Preload/DuplicateData.pak). LooksTest
  <romfs> <out> writes the changed package for tools. Own models (port::looks::Model, trial MP4_RANDOMIZER_MODELS=1 / all, not yet seen in the game): Preload::Make copies an
  always loaded effect with another CMDL (its GUID stands in the GENP and in its META entry) and AddAssets puts it and the model's files into the patch
  package's table of contents; the table gets longer, so assets right behind it move to the end. Both tables are sorted by the fields of the GUID: u32, u16, u16, then eight single bytes. Crystals (the 92 large ones;
  g_c6_on = 0 keeps the 907 small ones out) come as message "amount up" (0x7DED1761) to the inventory's entry Fn_7100370530: it is wrapped as a
  whole, answers a crystal place itself (TakeCrystal) and passes everything else on. An expansion comes once: sTaken holds every place taken (a scene's by its item's hash) and the
  capacity right after it, less capacity means the game went back (Reconcile, before every change of a capacity). Per slot it lies in front of
  the tail (TakenEntry, TakenEnd). Functions here that call the game's are GAME themselves, or GCC 13 for MinGW stops (choose_baseaddr); the crash names another function, often mix_fill (then make its callers GAME
  too, up to the wrapper, and take what cleans up out of them with noinline),
  and `tools/ci_check.py launcher --target windows` shows it. The fill
  is rando_core.inc, a byte for byte copy from mp4-recomp (runtime/): never change one alone.
  Page "Finds" and hints (RandoList.inc, a part of Randomizer.cpp; rows through PcMenu.cpp ListText): sLocations has the places that give more than crystals. ListFrame
  looks twice a second and keeps a Standing, which the paused menu reads. NextFind goes through the rounds of free_spheres from what she has now; without free order it
  follows g_logic. Hint after Init8F7564 with an entry below 3 (the player saved). The page shares its place with "Travel" of Free Roam: kPages is full.
  FollowHints in RandomizerTest plays the hints to the end ("story <folder> <seeds>" with the real places too).
  Map (FreeGame.cpp MarkCrystals, mp4x_crystal_mark): with small crystals on, a mark (Fn_71009C583C, symbol 15) for each crystal with a single item she lacks. Symbols are 0..24, 25 crashes the
  map. Where a crystal is: looks::Spot, its entity's position (+23) times the room's place in the world, a 3 x 4 matrix at +44 of what the package tells of a ROOM (FindAbout).
  Small crystals (RandoSmall -> g_c6_on of the core, Round::kSmall): the 907 crystals of 6 are places too. All have one model (242f3013) with one
  grey texture; the green is in the colours of the model's vertices (28 bytes each, the colour at 16, packed in the GPU chunk): TintVertices. Those
  of 1 and 3 have models of their own and stay green. Material and shader stay the game's (changing them does not touch the green).
  Crystal colours (RandoColours -> port::looks::Crystal, src/pcmenu/Crystals.cpp): violet a single item, yellow an expansion. The green is in the
  textures (BCLR and TCH0 of the materials) and in the CCH0 colour of two materials (it glows; linear RGB), so each colour gets copies of 7 CMDL, 3 MATI and 3 TXTR (RGBA8) with the colour in the last four bytes
  of the GUID. The place is the inventory component; its entity has the one component (df31ec16) with the model. Traps: crystals share SDEN data;
  the tables of a package are in the order of the GUIDs' fields (u32, u16, u16, then 8 single bytes): in another order the game does not find one of two
  copies that differ in the last bytes only (null model, crash in Fn_71008C06E4); a one-part TXTR needs 28 zero bytes at the end of its META. LooksTest crystals, and "crystal <GUID> <RRGGBB>" lines for real files.
  Free order (RandoFree -> g_free_on) needs the "Q" lines of randomizer_places.txt. When the core falls back to the classic logic (g_last_sp stays -1),
  StartRandomizer fills again with g_free_on = 0, so that name, check code and save slot (Round::kFree) say what it is. PlayFree in RandomizerTest
  plays the rounds with a search of its own; places and codes there are those of FREE_CODES in mp4-recomp's tests/rando/run.py.
  "After the Story" (RandoStory, launcher/StoryStart.cpp): Build.cpp gives the three slots another start room (WorldEntry.FallbackRoom, 0x7C78847F); the empty story table of a
  new game is filled from StoryStart.inc when its first room asks for its record (Fn_7100658484, Fn_7100EC92B8; the slot's load comes too early, the table is
  cleared after it). What is missing there is fresh for the game: crystals, taken counters, boss rooms, shrines. Fn_71001028E0 is what a room's
  conditions read: kShown answers "beaten" to all rooms but the boss's own, and Base Camp's stage stays 10 until there are as many keys as this game asks for (RandoKeys, three bits of the mark from kGoalShift on, 0: five; from then on
  the camp's units see all five) (in the table as well: the units of a room, the people in the camp for one, are chosen by the table, not by Fn_71001028E0). The mark is a variable of our own
  (613d53e0...), so the save knows it. kPlaces gives what a scene of the story gave; its places are in the room, whose own place is the 3 x 4 matrix at room + 0x48.
  Which units of a room load is asked of the table itself (_Z10Init3918D0..., one unit): it gets a copy of the table with the values of kShown, or the rooms come as in the
  middle of the story (invisible walls, of the type b4361e7b with a DCLN; other enemies). Not for Base Camp. Checked against a real finished game: the same units everywhere but at the altar and in the prologue.
  Places of scenes have a sign: Looks.cpp AddSigns puts an entity with an effect into the room, HideSigns puts it out once the item is taken (message 0x49435456).
  The Morph Ball's jump (X in the ball) is an inventory entry of its own, 2E121D77: field 7F366660 of the player tuning 9007569F,
  loaded to +0x7E8, read by ShouldSpringBallJump (Ctor1231874.cpp). The game's scene gives it with both bombs, so ShowMission
  adds it as soon as she has either one.
  The pause menu's page "Mission" (keys, green energy, mech parts) shows with the inventory entry 3527BBE6, one part per point: ShowMission in Randomizer.cpp keeps it at 3 in every round, and the
  count of keys (8ECA68DA) at what the save knows.
  Altar of Legacy (fg_3050, every round of the randomizer): units of the room with 7a2e9b6d == 0 have the first scene, those with == 1 the deposit, so the choice falls when the room loads. ReadyAltar
  puts the 1 there as soon as she has crystals (the entry is new with the first visit, but in the table from the start after the story), and AltarFrame sends the statue's scan (state 4C22B07A) when she comes without. ab2b58e8 is the game's "has new crystals", set with each one
  she takes and cleared by the deposit; without it the altar says that she has none. After the story the Memory Fruit (95d788bf) is 0, all rooms but the altar are told 1 (Base Camp too).
  Sylux in the Volt Forge: vf_2400 archive (265210c8, its unit also wants fewer keys: the room is told 0 for Flare Pool and Ice Belt until then), vf_1500 power core (f8b7b03d, starts with the
  game's own chip 1E8C9704, which is no item of the randomizer; Places gives what the round has there after the fight). kReopened: saves from before got this. Tests: StoryStartTest.
  The core knows the mode (g_story_on, story_reqs in rando_core.inc; Round::kStoryLogic) and the Psychic Crystal (0x1868696D, visor and beam 0x2C69D2DF, 0x73652152).
  g_story_on 2 (Round::kShrines) also knows what opens the shrines: the visor for every landing (sv_shn_door_tkEye) and one shot each (sv_304x Fire, 302x + 303x Ice, 301x + 306x + 308x Thunder);
  everything but the open air of Sol Valley, the crystal's own slot and the Control Beam needs the crystal. rando_reqs.txt takes the visor for granted, so its lines do not say it.
  StoryLogic: a round from before (its flags and seed are in a save) is filled the way of its time: 0 PlaceCrystal trades the crystal with one of kPlaces, 1 without the shrines, 2 without the crystals. New rules need a new number and flag.
  g_story_on 3 (Round::kInCrystals, only with small crystals): items she needs may lie in the crystals of the desert (rooms "RoomTile") as well, since the map marks them. few_crystals gives each fill
  12 of the 691 to choose from, else nearly everything would lie there; on average 3 needed items do. Those of 350 need a power bomb, a power bomb never counts as reachable in a crystal (it gets no mark).
  Spread (g_spread_on, Round::kSpread, with small crystals only): after the fill, single items nobody needs that lie in crystals trade places (spread in rando_core.inc). Spreads: not for a seed
  that a save has without the flag. Nothing that can be reached changes: they trade only with expansions and crystals, never a power bomb.
  Progressive shots (RandoShots -> sProgressive, Round::kShotStages): the fill stays, only what is given changes (StageOf, ContentNow). An entry of sTaken then holds how many of the three she had
  after it (Held), so Reconcile works as before and a place that gives twice gives the same one. sLocations has all three as the first one (FoundAs). SaveOf leaves the flag out.
  Shrines (AskAltar): both altars of a kind fire a CVariableReaderComponent on the charged shot (kMsgFire): 0 gives it, 1 gives the super shot. In a round that says nothing about the
  shrines, one of the two places was lost, so the value is that of "the charged shot's place has given" while the altar asks.
  Tests: StoryRounds in RandomizerTest ("story <folder with randomizer_places.txt> <seeds>" for the real places).
  The desert (FreeGame.cpp Mix, LeaveBehind): the encounter director has one place for the encounters 0 to 11 and frees it when the enemies have fallen, or minutes after she rode
  away. LeaveBehind ends one (slot + 0x61, the game's own way out) whose nearest enemy is 250 m away and was nearer before, or grievers when she rides off before they came. Grievers keep the 15 areas of the game (encounter + 0x48, + 0x50): in others none comes out, seen in the game; Free Roam still lifts that. On foot the game brings nothing else (encounter + 0x74 riding, + 0x75 on foot). An encounter in one slot holds back the other: Mix takes out the sniper's scenes (20, 21, 22, 24), the last of which is open at the end of the story. The slot has its place as a matrix at + 0x14; director + 0x1D8: she is on foot. States of a slot: 1 to 4 it runs, 5 it goes, 6 pause, 7 waiting.
  Crystals (settings::CrystalCount, MP4_CRYSTALS, freegame::CrystalTimes()): mp4x_more_crystals adds the higher amount itself, the message is shared by thousands of crystals; TakeCrystal does it for
  one that holds the crystals of another. What places outside of the valley give stays: the text of their window is in the package.
  Hordes (Horde.inc, settings::Horde, MP4_HORDE; each step of the director, in every kind of game): while an encounter of 3 to 11 runs, its own spawner (component DE522669, kHordes by GUID) is called
  directly: Fn_71002DD480(spawner, world, {id -1, 3 x 4 matrix, valid}, list, -1) makes its enemy at that place; its limit of living ones (config + 0x98) is raised first. The enemies belong to the encounter's
  room and go with it; the room's "all have fallen" (slot + 0x60, delay + 0x50) is held back until the wave is over. Grievers move to the walkable ground of the encounter (15 m) wherever they are made. Not used: gullbats (sit until she comes near) and broodlings (a swarm without health). All times there are the game's seconds, so a slow computer does not cut a wave short.
  50 riders need about 24,000 of the world's 98,304 components. Tests: FreeGameTest.
  Space Pirates (src/pcmenu/Pirates.cpp, settings::Pirates): the room of encounter 8 (sv_5000_vehicular_06, used by no stage) is made anew at the start: one of the three groups of the gullbats' room (sv_5000_gullbats_00:
  spawners 957 and 958, their points, what starts and ends it) with the fighter of gf_1050_courtyardFirefight (root 5300, 82 parts) as template. All GUIDs are new, since one that is in two loaded rooms makes both silent.
  The life component tells the spawner its death (HURT with the payload of the gullbats, then GONE, without which the encounter never ends), both with its own condition: without one the game crashes. What another
  encounter would need: PirateRooms. The Vi-O-La's throw aims at a component of kTypeTargetable whose kinds (property 282927F9) are 0x01000000; the pirate has only two others (0x00800000, 0x10), so it gets the gullbat's, linked to its own target points. Not needed for that: 09E806C4, 52BFD9AD, 70156B52, F6A30345, F7199334, 3175DF36, D36B0797, 46085B39, 81EF49CD. A ram does not hurt it, with 70156B52 neither. The gullbats' group draws (kTypeRandomTrigger, component 939) one of two sets of points: 947-953 start spawner 957, 954-956 spawner 958. With pirates the second set is the leader's: 954 and 955 are turned to 957, 956 starts 958, whose pirate has PirateBand::health (property D1076D29 of 91E6BDC4; 25 in the game, a charged throw takes 120, a charged shot about 30) and ::size (scale of every entity, offsets from the feet). There is no second kind of pirate: all 23 whole ones of the first level are alike, four more (61 parts) are the same without a way to move, and 10005c29 (root 5294; 1000c16f is built like it) are Federation soldiers, who stand still in the desert and harm nobody. MP4X_ENCOUNTER=8 or =all for tests. Encounters.cpp Pirates gives the director the numbers, only while it draws (PiratesOften: share of the others' average weight; 0 only after three others, since in many places there are only the gullbats besides them; 3 takes the others out of the pirates' stages); LeaveBehind frees its place. Tests: PiratesTest ("pirates <romfs> <out>" for the real room), FreeGameTest.
  Varmis as a guest (Varmis.inc, settings::VarmisGuest, MP4X_VARMIS=<s>; work in progress): his part of zone_solValley (one unit, 500 components) loads with ZSV_VarmisPhase (cb192e4d, kept with the zone) of 5 or
  less and GreatMine == 1. StoryStart.cpp's wrap of Init3918D0 (one call for each unit) shows a copy of the table with a 5; his director (component A1C91362) reads a 1 when it is switched on (Fn_7100B393BC), else it goes to
  state 12 and is no longer called. The variable itself stays 6, his death writes 4 there, VarmisFrame puts the 6 back. Director: +0x254 place, +0x28C zone (-1 away, 1 near, 0 hunt; the triggers of the
  arena's old place set it, their messages are held back), +0x290 phase (4: beaten), +0x2A1 state (1 waits, 2 to 6 he comes, 7 hunts, 11 and 12 gone). The arena is about 30 entities within 60 m of LinkedRef's transform, and 80 points on rings up to 726 m around it (components 42332AE9 and D898656D), along which he swims: without them he leaves for the old place. All are moved along.
  His bar: the display shows a boss's bar when two switches of its room 3662cd4e are on, the helmet's mode and "boss"; the messages 9F6F663B and 830032AD set the second one. In sv_5000_Varmis the relays
  2c4d860d (show) and db0a6b16 (hide) send them, by a timer of his after 48 s; the hunt sets them off itself (VarmisBar).
  Heralds (VarmisState::early, RunHerald): with a stage below 1 and without the mines' key (013cc4a2) his unit's condition fails on that key too, and so do about 200 components that must not come yet. HeraldUnit in
  StoryStart.cpp reads each condition as it is and only the one that names both variables again, from the same place of the stream, with stage 5 and key 1. He takes no damage (VarmisTakes), the stage stays -1. His director leaves state 7 by itself only when she is far from his place, so the herald sets state 11 once he is 300 m off, 500 m in a hunt, which has no storm (or after 30 s more). His room loads 10 s after he is woken.
  His own timer would show the bar: the relay has no links meanwhile (MuteBar). first_sand-like saves already hold the key of Volt Forge: it comes with the bike and does not count.
  Chips at once (settings::ChipShots, ChipsAtOnce(), MP4_CHIPSHOTS; src/pcmenu/ChipScenes.cpp, from Overlay.cpp): the scene that builds a shot in, copied out of fg_3040_baseCamp into the chip's
  room when the patch package is opened (about 1 s). Component numbers of the four rooms stand in ChipScenes(), with the number of components as a guard; any error leaves the original. Copied are the
  scene's layer, the find's window and the relay that gives the shot (15 % of the room); references to the rest are dropped. What it took: components go into a layer that is always loaded (one of their own
  never wakes), groups and LGEN sorted by GUID words, the scene's assets into that LRES (only what the camp's own lists name) and those that no always loaded package has into the overlay, strings into STRP,
  SDEC/SDAP entries renumbered, camera sounds cut (they run beside the whole scene). Starters: the relay after the chip's message, for thunder the end of Sylux's last scene. Fire's hand-over SETS the
  ammo's maximum to 30, so mp4x_first_ammo keeps what is there when Myles' own scene comes later. "ChipScenesTest <romfs> <out>" writes the three rooms of the real game.
  Stronger charge shot (settings::ChargeShot, MP4_CHARGESHOT; include/port/ChargeShot.h, StrongerCharge in launcher/FreeGame.cpp): the DamageInfo of a full charge has type 9E9E9C0F, dealer 3 and 30 or 35
  (item BCD8C361); AcceptsDamage is asked first, so the amount is raised there, in mAmounts too. Measured: tapping fires every 0.183 s (60 images), full charges follow each other every 1.6 s. MP4X_CHARGELOG=1 logs each.
  Aberax' end in the hangar (settings::LiveEnding, LiveEndings(), MP4_LIVEENDING; src/pcmenu/LiveEnding.cpp from Overlay.cpp, launcher/LiveEnding.cpp, port/LiveEnding.h): gf_1080_hangar has the scene
  behind the film (00b7402c) as layer 2, scene 14fd52ee (C4545), 29 shots, 53.5 s. Shipped it never loads: its unit abe1f656 has flags 3 (2: the condition's answer does not count), asks for e1a4d1dd,
  which nothing sets, and its LRES is empty. The overlay sets the flags to 1 in the room and in the META of the patch package, fills the LRES (388 assets, all in packages the room has open) and wires it: C1101, the fight's
  end, also runs C4079, which starts the scene; C772 behind it (the way to the next room) sleeps from when the layer wakes until the scene's end C4080 wakes and runs it. The relay for that, C771, was there and put the fight's own
  first scene to sleep. The wrap of Init3918D0 in StoryStart.cpp answers the condition, so without its yes (boss rush, a room not built) all is as shipped. The film has the sound: it is preloaded at the end of the fight's
  first scene (C725) and runs from the scene's first step; hidden means that the film window's HandleFrame (Fn_7100EB0BE8) says no, so the world is drawn, and its UpdateFrame (Fn_7100EB0D64) gives the picture no
  drawer. Never shut the films' gate (+0x78) for that: it stops picture, sound and clock. In gf_1080_sv_1020 the film's scene de2a9658 (C73) takes over a film that is open with the same GUID.
  A preloaded film plays at full volume until its scene gives it its own, -9 dB: speaker (film +0xd0) vtable +0x48, then the film's +0x40; the field alone is only read when the sound starts anew.
  A film hands on one picture for each image (0x7100E6E424 takes the first of the due ones, list +0x60) and drops one only 42.7 ms after it came from the decoder (frame +0x88 is that moment, not its end), however old
  its time (+0x50) is: with fewer than 60 images a second it falls behind its sound for good. Hidden, LiveEnding.cpp takes all that are overdue; so it does while this film is seen, if the scene has the part outside (below). Every other film still does as the game does.
  The music of the fight (C647, piece 0e23b0eb, started by C805 when the fight's first scene is over) goes on until something ends it. In the original the film's scene does so as it begins (its C35); that
  is 53 s later here. So C4079 also sends a0bbdb1b to C647. In a test by hand wait until the first scene (C1268) is over: its end starts the music, also when another scene has cut it off.
  The scene's programs stand in the list "Gal Fed" (tools/shaderlist.py --add, 199 more, 2026-12-31). They only draw while the setting is on, and the runs behind the list never had it on.
  Skipping: both scenes lock the button while the config (world +0x6F0268) has 2 at +0x264. C3918, the skip component of the scene in the hangar (not the film), waits for C4012, which nobody runs; that of the
  film's scene waits for C68, which did not answer in a test of the original either. So SkipScenes.cpp shows the game 1 there (mp4x_live_ending_loaded); who skips the hangar gets the film's scene skipped too, dark and mute.
  Shot 33 (the combat mech outside, 55.03 to 56.58 s) is played too: src/pcmenu/LiveOutside.cpp puts two shots behind the scene's last one (C3982), both with the camera clip of shot 33: `cover` runs unseen behind
  the film from 53.52 s on, so that programs, textures, fog and exposure are ready, then `shot`. Set (MCON 743714f4 of gf_1020_entryHall.pak, a new asset of the patch package), mech, 4 soldiers, fog and 9 lamps are copies
  of parts of the room with GUIDs of OwnGuid, 300 m above the hangar; relays wake them with `cover` and put them to sleep after `shot`. Anything unexpected in the files: a log line, and the room stays without them.
  launcher/LiveShots.cpp and EndingParts.h: which picture is seen goes by the time of the film's picture that is due (Cuts), what the scene is off by is made up during `cover` (Debt), and once, at 55.03 s, Wrong() says
  whether the shot has to stay the film (no mech, 8 or more objects without a program, the light of the dome not drawn, over 50 ms an image). HandleFrame 0 with the real UpdateFrame draws the film over a drawn world. The mech has no motion of that shot: a wrap
  of UpdatePose sets its 110 matrices from a table of angles, on job threads too, so it reads only atomics. The dome of light, mist, clouds and the lilac veil are a pass of the port (src/nvn/OutsidePass.inc, numbers in launcher/OutsideLook.h). Its lamps (cannon, strips, front of the chest) are made in the bind space of joints 61 and 98: MechLights turns the last posed moment into both matrices, the depth hides them.
  Tests: MP4X_LIVESHOTS=0 leaves it all out, `bare` has only the two shots without anything to see, a file name gives the pass other numbers (`name = numbers`, read again when it changes) and shows the shot on a slow computer too;
  the log lines begin with "ending:". Messages of a fog zone: b1766945 on, d8d934c6 off.
  Other films with their scene still in the level (settings::LiveScenes, ScenesInGame(), MP4_LIVESCENES; port/LiveScenes.h has the table, src/pcmenu/LiveScenes.cpp builds, the launcher side is LiveEnding.cpp's): the relay
  that started the film's scene starts the other one, whose begin and end relays also send what the film's sent. Its film (same GUID, opened by the room as before) runs hidden for the sound and is closed behind it (+0xf4).
  Such a part of a room (LUHD flags 3) has an empty LRES, and what goes into it decides whether the room ever finishes loading. From the game's own lists: never a CABH (it names every character), never a ROOM; of a CHPR
  its SMDLs only, not the hundreds of sounds and effects it names; not what the universe room 4cc32d0a loads itself (its LRES, which is much less than universeRoom.pak holds: a MTRL that is only in the package has
  to be listed, or the room waits for ever), nor what those use. An asset in no open package comes into the overlay (`far`); a look of a character whose textures are nowhere near is left out (`without`).
  A scene can be spread over two of them (the green energy's rain): shots (89f426f2) wake their own actors, so the next-shot links (bca7fcf8) alone make one cut; the first scene also gets the other one's links
  and runs its begin and end relays. The suit: CCharacterVariantComponent (fc6f9a0c) takes the first item above 0 of Legacy suit, fb46b8f5, Vi-O-La IC, Vi-O-La, psychic glove, crystal, in every scene
  with Samus and for the player herself, and listens for changes, so a real-time scene always shows the active one.
  The scene can be in the room after the film's (the Great Mines: 79eb9067 plays d05a95c9, 157157c2 has C6653; live::Scene::before, AddBefore): the film's relay runs the begin (without the film) and the end at once, b052dbde to
  7fae7590 (another room) is the way there and waits for that room by itself (47567095 only loads and holds it). No part of that room says that she has arrived, so StoryStart.cpp runs the scene's start relay (C6554) once she is there. The film sets
  the first room's variable (GUID of its 91c301a5) before the second room loads, and closes with its room. So StoryStart.cpp remembers that she was in the first room while it was 0 (mp4x_live_ending_goes), and LiveEnding.cpp
  opens the film once more on the way (Fn_710093E1C8, with the order the room had given) with its gate shut; it is dark until the scene begins. By then the film's package can be closed: the film's thread
  then crashes on a null stream. So the patch package names the film too, as a part of the player's own file (LiveScene::Before::package).
  The end of the Great Mine (96f2d39c): its film's room 324f3687 has nothing else in it and no variable that is set as the film begins, and b052dbde is dropped while a change of rooms is still going on. So the launcher
  runs its relay C29 once she has arrived there (Before::goes; the film's component C24 no longer does). The scene (C5101, 26 shots) is in 157157c2 like the arrival's: RoomsWithScenes builds the second into the first's
  result. The desert's music, which her arrival starts (C924), waits for the scene's end; until then the film's own piece plays, from the third shot on. The film fades from shot 21 to 22 for 2 s, both running: the
  scene cuts, and Scene::jump leaves out the first one's last 2 s so that the sound still fits.
  She stands on the lift while the scene runs, and its glow (C990 on, C987 off) is not in the film: the scene's begin and end switch it. Shot 11 (25.2 s) turns on the scene's colours E5513/E5514 and later shots turn
  them off; her skip ends no shot, so the end turns them off as well. In every scene begin is the relay of the state DF511F63 and end that of E7BF4DB7. A scene with a room that a mod replaces stays a film
  (RoomsWithScenes, `taken`).
  Left over from its makers, who played such a part alone (KeepHer takes it out): connections to 7a38cc26, which sets all 70 items of the inventory, and to ea30e0b1, which puts her somewhere; and c108a141 in the latter, the place
  for all who come into the room without one. The sky: rooms listen to a state of the world (3e9f6170; a482e214 sends 93e048cb with an enum and its value). Of f9a8f6b8 the shots send dcc4462a (it turns green slowly), dbe84d64 (at once),
  0663b4e3 / 96abe792 (the clouds come and go), 68f59081 (over), and only a part of the desert 1946abd6 that never loads hears them (ffe73c69: dome 5112a065, fog 1b9cd84f, colours 6b091e44): live::Scene::around loads it while the
  film is still to come. 41ae6cb5, which the film's begin sends unseen, is green at once: not taken over. Terrain (2ba4912d) also comes in parts, by d56d0d17, d6ba66ff and 14ba96b3: a test with other values has no ground.
  What only the second scene's own events send has to come from elsewhere (C2372, two grievers turn green: from the shot after the hand, C2364; from the hand's own, C2360, they were green one shot too early). A scene can start with a lead-in that its film leaves out (E3511, 62 steps before
  the film's first image); LiveEnding.cpp keeps the picture dark until the film runs along, at most kWaits steps. From there all ten cuts are the film's to 0.01 s.
  To see such a scene quickly: gdb, break on CEntityComponent::SendState for the world, find the relay by the GUID in its definition (+0x10) in the table at +0x570160, call SendState(relay, 0xB4A0C8C1, world).
  Mods (port/Mods.h, src/pcmenu/Mods.cpp, launcher/Encounters.cpp, tools/encounter.py, tools/assets/enemies.py; user text docs/gegner-mods.md). How the director draws one: not used
  elsewhere, areas -> stage (+ 0x20) -> conditions (+ 0x28, count in the second int) -> riding / on foot -> + 0x76 with a volume "no riders" near her -> highest + 0x60 -> by weight
  (+ 0x70) -> a place. Nothing found: state 7, again after 10 s. Riders wait for the room variable 98382a5a.. == 0 besides their own. Encounters.cpp writes the numbers of the mods right
  before the director and takes them back right after it, because Mix compares + 0x20 with the game's. A spawner (DE522669): links 0F8FDF4E are its templates (every entity of one, each a
  group of its own), C632F96E makes one, 0A6B2115 the most at once. A copy has to send A7E8A08C to it, otherwise the encounter never ends; 101D2090 (dead) does not count it down.
  A connection on the life state D1C0E907 without a filter crashes. An asset can be in the zone's package and newer in the patch package: numbers of entities are those of the patch.
  The seed row of the menu is an action row: pcmenu::EditSeed is a capture (Input.cpp, number kBinds), keys come through KeyPressed, the
  controller's buttons through MapPad, the game gets nothing meanwhile. RandoSeed (Kind::Number) is a uint32 in an int: read it with Seed().
  What a place really gives is told by the place's own window: all pickups, tanks and scenes send it with a text key Acquire_*, not within the taking but
  after it (the relay queues it; seen in the game), so Randomizer.cpp keeps a list of the windows that are due. Radio.cpp's wrapper of Fn_710074DB30 asks mp4x_window_instead for another key and passes a copy (the content is
  the room's). Texts: kFinds (FreeGame.cpp). Morph Ball bomb, Space Jump, Boost Ball and grapple beam have no window in the game: Pages.cpp FoundTexts makes
  theirs from the inventory's name and description, those of crystals from R_Item_k6 to k10. Announce (R_Item_*: every item of kItems and kind of g_kind
  needs one) writes the line where there is no window, and still with a scene's.
  Round::kFreeRoam marks a save made with Free Roam; it is no round (Is(), Only()). Shown by the text Port_SlotMark0-2 (Build.cpp AddSaveSlots, PcMenu.cpp ChangeText, slots::MarkInRow).
  The round of each save slot is a tail of save.bin (struct Tail): added after _Z10Init92C2A0 has written the buffer, read before
  Fn_710071E520. Not behind a slot: the reader (Fn_710071E88C) parses slot after slot from one stream and writes each anew. Set by saving
  (_Z10Init8F7564), copying (Fn_7100EC8F90) and deleting (Fn_7100EC8F4C), compared when a slot is loaded (Fn_7100978FEC).
  "After the Finale" (AfterFinish, launcher/AfterFinish.cpp): Init8F7564 (state -> entry) has a cold branch for MapDirectory::mGameFinished (state+0x81C20, byte +8) that writes a new
  game with only inventory, time, header and the percentage of the logbook (directory +0xC); the live state still holds the whole room table at that time. The launcher clears the flag for the write and marks the table instead
  (bits 25 and 26 of the variable 613d53e0 that also holds the mark of "After the Story"). Stage ea1dd95f in the jungle: from 11 on Duke offers the tower, 12 is the end; Fn_71001028E0 tells
  every room but Base Camp 12. The camp's units and people go by the table itself, so OfferAgain (StoryStart.cpp) keeps 12 there while there is an empty slot, else 10 (no offer).
  The finale once more: mp4x_story_loaded empties the variables of the finale's rooms (kFinale; no items lie there) and sets the three steps in zone_chronoTower to 0. When the change to the
  passage fg_3040_ct_3010 begins (Fn_71009B9730), the finished bits go: a game from before the finale again, whose first save in the tower makes AfterFinish.cpp copy the slot. Fn_7100C43F7C says what a menu row holds (1 finished), the row names itself in Fn_710092CE9C.
  A finished save that the game wrote has 0 rooms, but FinishGame only writes the slot's own save (entry 0-2): the automatic one (+3) is from the way into the tower and whole. Loading
  one with AfterFinish on reads that instead (Restore) and lets the game's own _Z9Get8F7EDCP9Obj8F7EDCPh (state -> state of a SavedGame: room, time, inventory; of the
  directory only +8 and +0xC) put the finished one's things into it. The scans (+0x148, tab below 10) come from the automatic save; the two of ct_2030 are added at 100 %. Conditions in Before(): not finished, stage > 10, not later (+0x7F600), the same capacities. Else mp4x_story_rescue.
- Boss rush (shown to the player as "Trial of the Lamorn", text BossRush; the value column has room for about 26 letters; settings::BossRush, MP4_BOSSRUSH; launcher/BossRush.cpp, called from FreeGame.cpp's wrap of UpdateSaveRequests): a new game starts as in After the Story (settings::StoryStarts), without a
  randomizer round. Each row of the slot page has the room a new game begins in (data +0x38), the save station (Build.cpp); when the page opens, mp4x_bossrush_start puts the first boss's there, whose `before` is put into the table right after the story (mp4x_bossrush_loaded). Begin, in the first frame in a room, gives her everything and keeps the save of the run's start.
  Not with Aberax first (`later`): when the game begins in his room, the film of his death plays over the fight, whatever is loaded after that. There it is the station, behind a black picture (gl::HidePicture), and OnTheWay goes on to him when the scene of her arrival has run: straight on from the loading screen is too early, the film plays then too. The runs of the test script have to be looked at past the first five seconds of the fight: the film looks like a scene before it.
  The slot page has nothing to choose then: TickList in SaveSlots.cpp presses A on it by itself (PressForGame), or B on the way back (mp4x_bossrush_slots). TellMode puts the notice above the main menu: the texts of an entry only show while it is in the list, so it is a single text, shown and hidden by the relays of the menu.
  The folder save_bossrush loses its games at each start (Port.cpp), but the options are in save.bin too (16 KB before the games). They come from the player's save.bin (port/SaveShared.h) unless those are the ones taken the last time (options.bin): then what was changed in the mode stays.
  A run out of the camp keeps the options as they are; only entries of the gallery change (2968972d..., component b28e4996 of universeRoom counts what she carries). Free aim in the finale is forced by the story itself, with its hint HUD_SyluxSubspace_FreeAimEngaged_Regular.
  Without a save the title screen's state machine (C4567) goes on to a new game; MenuWithoutSave sends it the message for "there are saves", so the main menu comes. GoTo takes her to a room without a door: Fn_710082AF84 (the room a save starts in), RequestSave with 1|4 (keep that room, only in memory), then session (state+0x7F5D0) +0x4F8 = 3, the
  game's own "last checkpoint"; idle is -1. (4 leaves for the title screen, which GiveUp uses; 2 begins the same game anew.) So "last checkpoint" after a defeat leads to the boss too. The game also saves by
  itself when she enters an arena; "last checkpoint" brings that back, with the energy she had then, and no hook of ours sees it. A defeat is told by her energy (item 97FB12A6), 0 from her end until then; so is a save loaded in the middle of a fight (mp4x_bossrush_loaded, from StoryStart.cpp). A boss is a line in kBosses: his setting, his room, the variable it sets when he is beaten (component F05BC9C3 of the room, told 0FAF75F3 with the value as payload) and the last value; next: a second room of the fight
  (Flare Pool: fp_4021 inside him; finale: ct_2020 sets b93fc29a to 1, ct_2030 subspace to 2 and 3, ct_2020 to 4 at the end). begins/state: a component told to send that state once she is there and in control, for the power core, where Sylux comes when she takes a chip that is gone after the story
  (its timer 0c8222a7 has "elapsed", 8B072938). leaves: Aberax sets no variable; the scenes behind him empty the inventory, so mp4x_story_keep remembers it in each fight and Next puts it back; his death leads from gf_1080_hangar to gf_1080_sv_1020. before: variables of the story, set before GoTo's save, or a defeat brings the old ones back. roams: every room counts once she is there.
  Varmis: a director in zone_solValley (component A1C91362 e235, code Init135E82C and SetStateA42738; +0x290 stage, +0x2A1 state) reads his stage from cb192e4d: 1 (set by sv_5000_MechPartE_varmis_intro, after the Great Mines) he hunts her around (1645, 626), 6 at the story's end; from 4 on he is
  gone from the desert. The fight begins well inside of 1250 m. He has 3 health, one for each hit on the tail; the last one sets cb192e4d to 4, and that is the win. sv_5000_varmis_dead sets 7a0ea697 only when she takes the power cell from his body, and lets her do so only at a point of the story (3fa8b7c3) that is over after it: no use as a win. She starts in RoomTile 03_02, where that scene leads her, in the midst of it; sv_5000_Varmis itself has no start. StoryStart.cpp's Places give nothing in this mode. The variable is looked at in scenes too, since they set it. Which bosses come: settings RushAberax.., read with
  each new game. Scenes: mp4x_bossrush_skips makes SkipScenes.cpp mark every scene and take the skip button (Fn_71001103A4) as pressed after 0.3 s. The game takes no skip while the config (world +0x6F0268) has 2 at +0x264, "loading": a scene after a win is left by GoTo instead (WonInScene). The bike: ShouldForceSnapIntoBike (Fn_7101214F48) says yes until its Consume (Fn_71012162C4) comes. Again: the last save lies whole in the state, +4 to +0x7F558 (its size
  at the end); BossRush.cpp keeps a copy at the start of the run and of each fight and puts it back before "last checkpoint", so the variables of beaten bosses go too. Asked for on the pause menu's map (OnRushMap in FreeGame.cpp), with the place of the fast travel button. Rest before each boss (RushRest), where a new game begins then too (StartRoom; with Aberax first there is no need for the station: his film does not play when she comes from another room): GoTo to ct_3040_lastLamorn 33e76802; at the story's end her five companions stand there and no scene starts; they belong to zone_chronoTower (actors kFolk, no relay reaches them) and are switched off with 'ICTV', sent through the links of the room's relay 752d641c, which itself only ends what they say (kSilence). The window shows the standing (message::Fact); best.txt has the clock at each win behind the best time since then. She starts at 0/0.1/6 of the room, statue at z 28, the door of light at z 0 (mp4x_story_spot measures); the way there keeps no save, so a fight begun anew has no rest before it. Its light is baked (all 119 lamps are off), so nvn::DrawMood (nvn/MoodPass.inc, from Weather.cpp) colours the finished picture with its depth: the room red and dark by the bosses beaten, a box around the door in kColours of the next boss. Music: selector component 5cb0de9c (kMusic) has a value id at data +0x10 and plays it at message 0xDC5E199F; the zone's players 6022e66c answer to one value each. One of them (10dbe43a) is chosen by no room: looks::SetSwaps gives it the save stations' music (CAUD 678ca6f0, in DuplicateData.pak) when the package is opened. The best time of a run is kept at its last win, as the finale may never give her back. Port.cpp gives the mode its own save folder, emptied at the start. The clock is message::Clock. Tests: BossRushTest.
  Items in the bosses' rooms: a switch (component 91C301A5) keeps in the variable table, under the room and its own GUID, that the item was taken; TakeFinds sets those of kFinds in the new game's table, before a room is loaded. With it set the room switches off the item and the relays that would show it, so what a boss leaves behind (abilities, power bombs, the key of ib_5030) does not appear either. The tank of ct_2030 (finale) has no such switch and stays.
  Fades: gl::HidePicture(ms, softly) is black for so long and then fades in (FadePass.inc, 0.45 s; softly: fades out first). It runs out by itself, so nothing can leave the picture black. Darkens fades out before GoTo; Leaves then makes the picture black from the first frame in the next room until she has been in control for 0.3 s (arrives). After session +0x4F8 = 3 the next frame is already that of the new world, and mp4x_bossrush_loaded is not called then: what counts seconds has to be reset in Leaves. An almost empty image (LoadWatch::kFewDraws) is a loading screen: it is shown, and the way back waits for a real one.
  The finale's scene between ct_2020 and ct_2030 plays while the second room loads, about 10 s, and the game takes no skip then: Covers keeps the picture black and QuietSound (Audio.cpp) its sound away until it is over.
  The last hit (Blow; `heart` in kBosses): the GUID of the component 91E6BDC4 (health; object at +0x88: phase +0x18, health +0x24, floor of the phase +0x28) that is empty when he dies. No scene follows, because he does not die: whether a damage kills is worked out before the health is lowered (CDamageComponent::EvaluateHealth, `fate`), and
  many bosses go by that alone, so the wrap there gives him 0.05 of health and `fate` 0 (src/ returns two floats in xmm0 and xmm1, g++ packs them into xmm0: hence alignas(8) in its Health); the wrap of HealthHolder::SetHealth does the same and tells mp4x_bossrush_fallen, which starts the blow. EvaluateHealth is also asked without a damage, so nothing starts there. At the end of the blow his variable is set as his death would have. To find another boss's component: on the entity of his actor
  (tools/assets/room.py). In a test, setting the health to 0 is not enough to see what his death does; CDamageComponent::KillSelf(world), called for the damage component e860f513 on the same entity, is the game's own way. Phenoros: his health sleeps while she rides through the lava, and what comes after it is only his body (E8541 of the room, which she opens). Finale: the health in ct_2030; back in ct_2020 only the story goes on.
  mp4x_bossrush_pace slows the game in FrameStep.cpp and hides the displays in Hud.cpp and the red of a hit in View.cpp (mp4x_overlay_projection); the picture is DrawBurst (BurstPass.inc).
  It runs from the place of the hit: place 1 of the DamagePlaces that SetHealth gets (0 is who is hit), kept in his matrix (entity +0x38) as he moves on (FollowHurt). What the world's depth puts within kReach of it glows red: with KillSelf in a test the place is his own pose, not a point on his skin, so kReach has to be more than his radius. The run ends in the rest room (AtEnd). Its darkness is Mood::night and pool, the light on the statue lamp and wide (MoodPass.inc).
  The ways out (LockDoors, KeepIn): the doors (component 3984067F) have a lock for the fights of the story, message 9B134890, and 8769FE58 opens it again; each time she gets into control with a boss, or in the room of the rests, all of them are locked. In that room what the doors have to say sleeps too, asked again each 8 frames (NoScene, kPoints): the doors wake their points with each change of state. 'ICTV' has to go to the entities: sent to the component (157533DD) alone it does nothing. The statue's point (E2323 of 33e76802, state 4C22B07A) fires relay 36b412d9 (E2324), and only that starts the scene of the story, so that relay's entity sleeps and the statue can be scanned: its text CT_3040_LastLamornStatue is replaced (mp4x_bossrush_statue, PcMenu.cpp) by three pages about the next boss: words of the Lamorn (R_RushWords_*), the weak spot (R_RushHint_*), the best time of that fight and the defeats (foes.txt beside best.txt: name, seconds, defeats; restarts do not count). The box has four lines of about 50 letters and breaks them itself; the tag 0E 0 4 0 ends a page (message::ScanText). With a boss, before, in and after the fight, a change of rooms that a door asks for (wrap of Fn_71009B9730) does not start unless it leads to `next` or `leaves`; scenes may do it. Any other room of the zone is out of bounds: her place (player +0x6F02B8 → +0x10 → +0x28, three doubles in the world) is set back to one a moment older, in each step. A red fence shows for 1.5 s where she met it (mp4x_bossrush_fence, drawn as the gates of the challenges are). Varmis: a ring of 1150 m around (1645, 626), where she is held on the edge itself (thrown back, the bike jumped to and fro; held, it loses its speed), and weather::Wall makes a sandstorm from 350 m before it on, with the weather off too. No fences at the places of the 7FAE7590 components (a change of rooms, in the file of the room): she arrives there, they are no doors, and all of them lie in the midst of the arenas.
  From the player's own game (settings::RushCamp; launcher/RushCamp.inc, src/pcmenu/CampDrone.cpp): the room of Base Camp is rebuilt with a copy of a guardian of ct_1030 (E4708 and its actor only: the rest of that scene hides it) and of the camp's own "Interagieren" place (root 4208; its component 0xCEA32A41 is for the
  player; 0x931B692F, "Sprechen", is for the people of the camp, one of them walks to a copy). The tone of that device (E3991, played by 1532 when her hand is on it, 1525; 1523 and 1524 are for coming near and going away) lies outside the place, so each drone gets an entity of its own with it, and another one with the sound the guardian has for moving (E4714 of ct_1030). The device's hum (E3993 and E3997, 8 s loops; message 0xA6396EF1 stops them, sent by 1529) goes with it from 1525 until the use is over or broken off. Tone and hum are CAUD copies of our own with the same samples (Louder): the loudness is the float at +129 of a 333-byte CAUD, 0.2 and 0.11 in the game, which the camp drowns. The launcher wakes the place (relay kArms) and sees that it was used when it falls asleep (kAsks). Depart keeps the save in memory and her place, makes the story table anew (mp4x_story_anew), saves that in memory and puts the table
  back at once (mp4x_story_anew_over): the camp runs on for a few frames and looks for its rooms in it. Return puts the kept save back. gVisits: every RequestSave gets flag 4 meanwhile, so no game in save.bin changes. It has to end with
  the title screen, or what is played next is not saved: no frame of ours runs there (no player), so StoryStart.cpp tells it when the table gets the title's room or a save is read from the file (mp4x_bossrush_left). The finale is in it only in a finished game that goes on (mp4x_story_ended): FreshTower has put b93fc29a back to 0 there, so the variable cannot tell. Aberax has no variable (known by the room behind him, d3e7d911, which FillStory does not enter): the finished game tells for him too.
  Sylux EX (kEx, the first after the story's in kBosses, only by name; launcher/SyluxEx.inc; work in progress): ct_2030_subspace alone, begun by relay 956457f9 as "Skip Subspace Tunnel" does. A second drone offers it (kDroneEx*, own GUIDs with 8 instead of 7). Pace: float +0x7B8 of the model at figure + 0x2E8, which the
  scripts multiply; the delays of the scripts count the time of the animation, so blows and pauses both get shorter. Harder patterns: Fn_710060B754 (HealthPhases_GetPhase) is wrapped and tells a script the next phase, except for the first ask after a change (the script that switches the pattern on). His health: +0x18 phase, +0x20 the most
  of the whole finale (3500), +0x24 what is left (1900): the bar shows the one by the other, so EX sets the most to what is left. Aura: port::nvn::DrawAura (AuraPass.inc) finds him by the depth, within the box around his model (RoomOf: figure +0x260 → +0x20 → +0xA8): he jumps without his entity. Until the fight is on, the picture is hidden and silent (Waits, Cover): his scene comes a few frames after he was sent for, and no step runs while it is left out, so it is hidden for long and taken back explicitly.
  His entrance (Enters, Entrance): the scene ab2cd3ec of the room, some 27 s, black for its first 170 steps (the end of the tunnel). mp4x_scene_name tells the scene and its steps (60 a second; the marks kClenches ... are steps); mp4x_bossrush_shows keeps
  SkipScenes from skipping it. He is another component there: 4886eca6, renderer at +0x148. It is cut anew (SyluxIntro.inc, kShots: some 19 s): cameras of our own round the place where he stands
  (mp4x_bossrush_eye, asked by Flight in Photo.cpp, which also decides what is culled), a pace for each shot, and parts that run ahead hidden and silent. The pace goes through mp4x_bossrush_speed (FrameStep.cpp), not mp4x_bossrush_pace, by which Hud.cpp and View.cpp hide displays and subtitles.
  Music, noises and voices of a scene are one track that starts with it and runs on at its own pace: his words came 10 s after their subtitles. So the sound goes where the scene is:
  port::SoundGoesTo in what is hidden before he is seen first (Audio.cpp GoesOn: the mixer makes up to 12 frames in the time of one, unheard, or waits). From then on the music must not break at a cut (since 2027-01-01): nothing is left out of the track any more, and it is not slowed.
  So nothing is left out of the picture either, and it runs at pace 1 (Follows lets it catch up after a hitch, by port::SoundSeconds): two parts went by behind a colour, made up by slow shots before them, and looked like a break. They were good shots of Samus (she gets up, she takes aim) and are back; all cuts are plain ones.
  In her shots he stands 20 to 30 m away from kHisPlace and is put there with the game's cut, some 2 to 4 images to and fro from run to run: a number for it left the arena empty or let the game's own shot flash up. So a shot of ours after one of hers (Cut::waits) begins when the game's camera jumps (IntroEye gets its matrix first).
  The scene counts steps, not time: IntroStep keeps its time, and all marks are of that. Aura::turned (AuraPass.inc) gives all green light of the picture the colour of the aura; in the fight (strict) only what is as green as his blows, near him also cyan. Seen once a visit (gEntered).
  At its end the scene stands for 0.4 s: its actor is gone and he of the fight there, so the aura changes over then (else it goes out for a moment), and the most of his health is set before the bar is seen. The wall of his ring lies at the very start of the world's depth (0.046875) when it touches the eye: not the arm cannon. Aura::wave is a picture only, at each
  phase, at his fury and at the blow of the entrance. No pass may count on more than 128 bytes of plain uniforms in push constants (all that Vulkan promises): what is larger goes into a uniform buffer (Slot::point kSpill, VkShader.h). MP4_VKPUSH=128 tests it.
  In the fight (since 2026-12-31): a phase and his fury slow the game for some 1.1 s (Holds, by gEx.pace: the displays stay), softly in and out and by the time of the one who looks on (gEx.slowed), with port::SoundBlow (one low blow). The music keeps tempo and pitch and is dull meanwhile (SoundDark by the pace): slowed with the picture it sounded like a broken tape. Fury: port::SoundDark and a heartbeat with the light of the aura
  (Darker.h, after the game's mix, with a guard of its own against clipping). The last hit: the game brakes within kBrakes (gPace, in ExEnds), one blow, and the music goes under (SoundDark up to 1.5) and comes up again until his end cuts in; no pitch falls (LastHit); and Aura::breaks (splinters) by gRun.since, which is real time while ExFrame's seconds are slow.
  No colour hides anything (it was violet until 2027-01-01, and looked like a break). After a defeat or "again" gEx.brief takes the cuts of kBrief: the last two seconds of the scene, which lead into the fight. From the last hit to the scene of his end the picture before stays (gl::KeepPicture) until he is there, then comes a cut; the scene ends in black (veils), behind the window.
  The win: the room has the story's scene of his end, 4fa4116c (8 shots, 1008 steps; he is 7f29bf57, she cd9fa171), which never began because he keeps kLeast. ExEnds calls for it after the last hit: relay c52b160b (what his death fires: clears his shots, puts his figure to sleep, starts the
  scene). A step before, relay 1e2199c5 puts group E4600 to sleep, or the story's next room (ct_2020) is loaded meanwhile and entered at its end. Relay 93583f5b allows the button that skips it, which the room gives only once that other room is loaded. gRun.blow stays set all along, so nothing else of the mode runs
  (WonInScene would cut it off). Then the window (AskEnd), with the world at kIdle behind the colour, and nothing hurts her (mp4x_bossrush_harder). He stands some 50 m from kHisPlace in this scene.
  How a boss comes and dies cannot be shown without the scene: tried out of her eyes and dropped. A scene has its actors, its light and its mist in place for the shot of the moment only, so from any other place the arena is empty or black. The entrance of Sylux EX works because its cameras stay with him while his own shots run; in the shots of Samus he is not at his place.
  The end of the entrance (from kSaid on) always runs at pace 1: the game brings her displays back there, and when the scene was still catching up with its track (3.5 times as fast, after a stall of some seconds) they stayed away for the whole fight.
  Carvex EX (kExCarvex; launcher/CarvexEx.inc): the fight of the story in 53cea646. IsEx is either of the two, IsSylux / IsCarvex the one; Look holds colours and size of an aura, gWhichEx the one that was asked for. Vines: CarvexCore_SpawnVinesForPhase (Fn_71009F7DA8, wrapped) fires relays by the phase of his health, 1 to 5; the story has four
  phases, so set 5 is never called. Phase + 1 during the call gives the next set. The first vine does not come by it, so relay 7bca6a1e (set 2) is fired at step kBoth of his scene (when the fight begins, if that was left out). Waiting vines turn by the phase too (fn_7100317204, wrapped, FacingPhase):
  the rule for phase 2 keeps two of three at 120 degrees to her, always behind him; from phase 2 on they get that of the next one. Each vine is an entity with a figure (BCA078F7) and a pace of its own; core +0xB0/+0xB8 count and handles, +0xC8 seconds open (closes at 20).
  Energy and ammunition are left behind by components 720A3AC5 (message 9bf6b141, Fn_71006560C0, wrapped, SeedGives): one for each of his six slow shots (told by the life of the shot when it ends), for the shields of three vines and for himself.
  Those of the shots say nothing in the EX fight. A shot sets out by 0x71011433C8 (a curve over time, 22 to 10 m/s, for half a second) and then comes after her by 0x7100419BB0 (wrapped, Flies): its properties (flight +8) have the speed at +0x68, a curve with one key, 8 m/s. The EX fight raises the keys for that call (Faster); each shot has properties of its own. State 1b7989ec of its VineFacing component (B1A28758, CarvexVine_Revive) brings a vine back at once, whether the core is open or closed; the core opens when all lie, so never the last one while it is closed. The story does so itself after some 3 seconds, in every phase, while the core is closed and another
  vine stands (CarvexVine_ShouldRevive, Fn_7100D2048C; core +0xD1 and +0xD3 are its switches). VineFacing +0x125 to +0x127: set from
  the moment a vine aims until shortly before it hits, about 2.5 seconds at pace 1.15. With the core open the story has an attack too: thorns that run through the ground, every 3 seconds. A vine is a chain of 60 joints (model upright, 1 m each);
  the node's JointPose (+0xA0) is null during the step and there only for the image, so what follows joints is worked out in Weather.cpp's wrap.
  His scenes (CarvexIntro.inc; Film holds what a boss has of them, for both EX): coming 5c81692b, 1093 steps (shots from 0, 180, 520, 600, 720, 890), begun by the trigger 480d4c19 before him (state 6c428446, so it is spent as well); end 31b06925, begun by relay 25101a81, white at step 473, and behind that the
  story goes on. Actors in the first: 9b5687f7 the body, af562464 the stem, 8d7cb838 the vine, 09f1e58c Samus. The body is put away in the shots of Samus (Film::parts), so that he is gone does not mean that the scene is. The other four of the room: e30a3eb3 the key, f3c13718 the Psychic Bomb, 30d46d8c the pedestal, 8e5c7d45 the shrine.
- The film before the title screen: the game has a listener for a button (C9249) that ends it, but starts it only when a save exists (condition C8051). SkipIntro in Build.cpp takes the condition away.
- Gyro drift (hid/ZeroDrift.h): SDL 2 ignores the zero stored in a Switch controller, SDL 3 takes it off, and it moves with age and warmth. The console takes
  it anew when the controller lies still (SetGyroscopeZeroDriftMode); the port did not until 2026-12-30. Still: 1 s with less than 1 degree per second between
  the smallest and the largest reading (a hand trembles more); 4 s when the new zero is over 0.5 degrees per second from the last. Kept by serial number until the end.
- The game's own options (settings::OfGame: control type, sticks, motion; page "GameControls" below "Controls"): the game keeps them, not pc_settings.ini. PcMenu.cpp reads them when a row asks for its value (ReadOption) and
  writes them when a row changes (WriteOption): manager at state +0x81C08, floats at +0, switches at +0x28, choices at +0x78, each found by {u32 id, group GUID}. Ids and ranges are those of the pause menu's rows.
- Free Roam (settings::FreeGame, MP4_FREEGAME; page "Game Mode"; freegame::On() is the value at the start, settings::AtStart): two halves.
  src/pcmenu/FreeGame.cpp gives Overlay.cpp the numbers of FreeGame.inc (package, offset, from, to), all of a package or none; six places are changed twice, in
  the order of the file. They are the switches open_ice_chip and open_early_mech of mp4-recomp (runtime/): change both together. The table of the patch
  package has a copy of every load condition and the loader decides with that one. Never together with Looks: it can move that table.
  launcher/FreeGame.cpp is the running side, twice a second at the start of a world's update, and does nothing unless freegame::Active(): GUIDs of rooms and
  story variables, a change of rooms as a door asks for it (Fn_71009B9730, 0x70 bytes). A journey goes to the place in Sol Valley in
  front of a zone (door 0x5A00517C); from another zone only the one of Fury Green fades in (tried with Flare Pool, Tower, Mines: the picture stays away), so it is always the first stop. The page "Travel" (goals) is the last category and only in
  the pause menu (Pages(title)). A page below another one is a Category with a parent (RushPage, RandoPage below GameMode): the parent gets a Go row, B leads back there (ParentOf). A journey is chosen on the world map: fn_7101328E8C is a frame of the map's component (hash 4a284a1d), OnMap runs after it. +0x6FA4 is 1 for the
  world map, +0x6FF4 the cursor's place, +0x268/+0x270 the marks the cursor can be on (0x90 bytes: map, kind, sphere at +8, GUID at +0x78, on at +0x8C; kind 13 is a zone with its GUID).
  Music (component 5cb0de9c, message dc5e199f starts a piece, a0bbdb1b ends it): *(*(world+0x6F0268)+0x778) is the list of the pieces that play or wait (count, list of 0x38 bytes: id, enum, on at +0x14, rank at +0x18),
  the one with the highest rank is heard. A piece goes on when its room is gone; the next room of the way, or the lift, ends it. A journey skips those, so EndMusic does it (Fn_71006639DC): the save station
  in Sol Valley has rank 0x5a, above the bike radio (0x50) and the desert (0x32), which both stayed silent for good.
  The button "Fast travel" stands in a second line above the map's line of buttons, a copy of it (Build.cpp): that text,
  Menu_MapControls, has four places, each a CEnumSelectorComponent with a list of text keys; a fifth button in it would be cut off at the edges. ShowButton chooses from
  the copy's list: nothing, normal, grey. Picture 0x89 is the right stick pressed. Filter keeps that press from the game (OfferPress, TakePress), Choose asks, CloseMap presses "-", and the journey starts when the menu is closed.
  In the normal game too (settings::FastTravel, NormalTravel(); RunTravel is called every 0.1 s whether or not Free Roam is active): from the key of the Volt Forge on, out of a zone only
  with its key and after she stood in Sol Valley with it (NoteLeft: bits 19-23 of the port's own variable 613d53e0, kMark in StoryStart.cpp, which also holds bit 24, the word about journeys
  was said), so that the scenes after a key are over; after the finale (bit 26) always. Not in the two rooms where Sylux still waits (kFights).
  The picture: port/Journey.h. Travel() calls Begin(), waits for Dark(), changes the rooms (both of them, if it goes over Fury Green) and calls Arrive() once she has been in the last one for
  0.5 s. gl::Present draws it over everything (JourneyPass.inc), so loading screens, the first stop and pictures without programs are behind it; it opens when no image of the world lacks a
  program, after 4 s in any case, and never stays closed longer than 90 s. While Covers() HoldPicture holds nothing back. Input is blocked while Runs(). An image counts at most 0.05 s.
  Do not name anything `near` or `far` in a header: windows.h has them as macros.
  Free Roam's conditions: Boost Ball and Psychic Lasso, and a record of the zone's own room. The Chrono Tower is left out until the story leads there for the finale.
  Shot ammo: only the Fire Chip's scene gives it, and that SETS the maximum to 30. FirstAmmo gives it once with the first shot (bit 30 of kHunts), and
  mp4x_first_ammo, asked by the Randomizer's wrapper of SetMaximum, takes the scene's place, so expansions are neither lost nor doubled.
  The choice of the shot is a window (port/Message.h Choose / Answer): Messages.cpp draws it (MakeChoice: the look of
  the options page, measured at 993 lines; the game has no list to choose from outside its menus), Input.cpp Filter feeds it and keeps the input from the game. Not over a cutscene (mp4x_scene_runs).
  What she gets is told by the game's own window (launcher/FreeGame.cpp, News). Every find in the rooms does two things, and so do we: a relay's state B4A0C8C1
  (music down, melody, wake the component that undoes it when the window closes) and Fn_710074DB30, a HudMessage with a text key on channel 16 (abilities) or
  17 (expansions, chips, keys); the dialog queues them. RelayOfFinds looks for such a relay among the loaded rooms, awake and with one of the three melodies;
  the Base Camp has three. Without one the window comes silently. Texts: Pages.cpp FoundTexts makes Port_Found* out of the game's Acquire_* in the MSBT
  c9004d85 (read once at start), with a page of ours behind it.
  The Flare Pool with the Vi-O-La's ice suit before the first visit (FlareWithSuit): its rooms take the suit for "the zone is long done". The scrapyard's late
  version never shows the Fire Chip on the first visit, so we send the relay that does; the raised pieces of the lava lake's bridge load by a story variable of
  ours (5d316ce3..., set once the bridge's scene is over) instead of by the suit (FreeGame.inc).
  Sol Valley: the encounter director (Init1266C0) names encounters by their place in its list; what falls is counted where its health is set
  (HealthHolder::SetHealth; creatures have no CHealthComponent) and paid some seconds after the last one, not at the end: a rider who got
  stuck keeps the director's slot open. The radio (Fn_71003F5DC0) answers 2, "not now", for a hint that was said before; nobody waits for it.
  Bounties: the marks a player can set on the map (Fn_71009C583C, symbol 21 is a skull, saved by the game), what was collected in a story variable no room
  uses (5c43f9f0...). Near one Mix leaves the director only that encounter. The target is the strongest HealthHolder of the encounter's room.
  Growing enemies: GetExtraFactor, the game's own factor for the difficulty, is part of every amount; the wrapper divides it for a foe (by EntityMarks: not objects and troopers)
  and raises it for Samus when a foe or its shot (flags8C 0x800) hits her: AcceptsDamage, asked just before, tells who (EvaluateDamage returns a struct, its place comes in r10). freegame's Late() is 0 in the game's own order in every zone.
  The Vi-O-La's boost is component 0x7C0C8199: a curve of the speed over time and its length per boost; only the known numbers are changed.
- A function that gets a name in src/ has to get it in PCMENU_WRAPS and port/launcher too: the old Fn_ name still links (a draft in src/lifted has it), but
  nobody calls it, and the hook is dead without a word. ci_check.py repo finds such names.
- Names in PCMENU_WRAPS: the wrapper also gets calls through addresses the source takes as data (g_7100..., aliases.ld), and x86check.py --obj compiles the files
  that name them again when the list changes (build/x86obj/<target>/wraps.txt). Rename a wrapped function in x86link.py, the launcher and its test together.
- Test runs without a person: port/launcher/Test.cpp (controller, keys, mouse, named shots, times from the first menu on); the link sends SDL_GL_SwapWindow through it (--wrap). It needs no
  window focus and does nothing without these variables; times are seconds since the first presented frame:
  - MP4X_SPOT=1 logs in a boss rush, every second, where she is in her room and in the world, and her energy.
  - MP4X_INPUT=<file>: controller 1 from a script, `<start>[-<end>/<period>] <hold> <button or stick>...` per line, `#`
    comments: `12.5 0.15 A` presses A once, `5-150/2 0.15 A` every 2 s from 5 to 150, `160 4 LY=1 ZR` walks and shoots
    for 4 s. Lines that overlap add up. Buttons A B X Y L R ZL ZR StickL StickR Plus Minus Left Up Right Down, sticks
    LX LY RX RY = -1..1 (up is positive). Real controllers and the keyboard are ignored for player 1 meanwhile.
  - MP4X_LIVE=<file>: the same lines, read again whenever the file changes, times from that moment: play step by step,
    looking at the shots in between (write a second file and rename it over the first).
  - MP4X_STEP=1: times of the live file are game seconds (60 frames each); `<t> 0 shot` takes a picture, `<t> 0 stop` holds the
    game until the file changes, `<t> <hold> draw` draws every frame (scanning with MP4X_DRAW). The way to play in the cloud.
  - MP4X_SHOTS=<dir>, MP4X_SHOT_EVERY=<s> (10): shot_<seconds>.bmp of the window; MP4X_EXIT=<s>: ends with exit code 0.
    Every 10 s the log gets the frame rate.
  - MP4X_DRAW=<k>: only the last k frames before each shot draw into screen-sized targets (gl::SetScreenDraws). For
    behaviour tests on llvmpipe; judge pictures without it, and scan without it too: images the game reads back (the scan
    visor's object numbers) stay empty in the frames left out.
  - MP4X_DRAW_NONE=1 with it: the frames left out draw nothing at all, shadow maps neither (a level at 15 to 35 frames per second
    on llvmpipe in place of 1). port::GameStep follows the real frame rate, so a slow machine never tests short steps: 120 or 144 there is 60.
  - MP4_TEST_STEP=<file>: while the file holds a number (60 to 1000), every step is 1/number s long whatever the real rate, so
    a slow machine does test short steps (in slow motion). Two numbers alternate from step to step. Write it once the level is there: the menus slow down as well.
  - GALLIVM_PERF=no_aos_sampling: judge dark places with it. llvmpipe and lavapipe filter 8-bit textures with 8 bits; the
    lookup table (33x33x33, sRGB) of the last color step then gives linear 8-bit levels, dark areas show only 0, 13, 22, 28, 34,
    38, 43 and coloured bands. Not a fault of the port, real GPUs filter exactly.
- WSL reads /mnt/<drive> through 9p: 150-300 MB/s on an idle PC, a few MB/s while other sessions compile (2026-12-21:
  title after 5 s or after 160 s). A black screen or the loading symbol for minutes is that, not a hang. Compare runs
  only one at a time and with the romfs in WSL's own file system.
- `tools/native_update.py [--install]` keeps both programs current: moves its own worktree to origin/master, builds
  Windows there and Linux in a clone inside WSL, runs both with Test.cpp, copies what passed into the test folders
  (`--seconds 60` by default: start film, title, menus, intro text).
  `--status` shows how far they are behind. Use a worktree that stays, else every object compiles again.
- Linux: `tools/hittrace.py` (inside gdb) logs every hit: who, damage, result, events sent (doors, enemies that do not
  react). Arguments x0..x5 are rdi, rsi, rdx, rcx, r8, r9 in a debugger, x8 is r10.
- Crash log: port/launcher prints `[mp4x] crash` + backtrace; `tools/x86link.py --where <log>` names it.
- config/x86_results.txt: functions whose hidden result address does not travel the way src/ declares it (`x0`: the
  original takes it as first argument; `x8`: a jump function that hands its caller's on; `arg`: see above). A wrong one shows up
  as memory overwritten with a result, far from the cause: here an allocator's lock, so two threads hung in
  LockBusyMutex. tools/x86check.py rebuilds every object when this file, x86_ir.py or the flags change.
- config/x86_returns_arg.txt is generated (`tools/x86_returns.py`, 6 s; `--check`): functions that return their
  first argument although they call others. Run it again when functions get names in data/functions.csv.
- Weak symbols that stay undefined (zstd's trace hooks) are address 0: x86_ir.py drops their dso_local, else lea
  computes a wrong address and the null test before the call fails.
- Lifted code guesses argument widths: `((u64 (*)(u32))t11)((u32)x0)` cuts off `this`. port/tools/x86_src.py passes
  the whole register in src/lifted and src/auto (the original does, and a callee that wants w0 ignores the rest);
  x86_ir.py does the same for a plain 64 -> 32 bit cut in all other sources.
  Fn_710138EDC0 / EDD0 are memcpy / memmove (PLT).
- src/ calls C runtime functions with wrong prototypes (cosf with a leftover pointer first, memcpy returning four
  floats). Harmless on the Switch, but Win64 counts all arguments together: cosf(x0, s0) reads s0 from xmm1. x86_ir.py
  knows the real signatures (SIGNATURES) and picks the arguments per register kind; a new RUNTIME name needs one. The
  declaration gets the real signature too: LLVM turned the call back into a declared atan2f(i32, i32, float, float),
  both floats as integers and 0 in xmm0/xmm1. The angle to the player was always 0, so Sylux never turned to her.
- Lost float arguments: a function that only hands s0.. on is byte-identical without declaring them (Fn_7100408DF0: the
  movie player's time step was always 0, so the title never got past its movie). tools/fparg.py finds them in the
  original's code (backward liveness over direct calls; about 300 such functions) and writes config/x86_float_args.txt with
  `--write`; x86_ir.py adds the parameters and passes them on. Rerun it after a merge that brings decompiled functions.
  What a pointer's callee reads is not in the code: fparg.py takes what a direct caller writes into s0.. for the function.
  For the rest a function that calls through a pointer and has no float of its own is `noimplicitfloat`, so a copy of
  16 bytes before the call leaves xmm0-7 alone (Fn_7100257944: the bike did not move).
  Calls through pointers get `*=...` in both tables (x86_float_args.txt and tools/intarg.py's x86_int_args.txt:
  GetFF5760 called CharacterRenderer::TickInput(ctx, dt) with dt only, so ctx was a stray
  register and the game crashed now and then, 2026-12-24). A crash in a callback whose `ctx` is nonsense: look at how
  its caller in src/ declares the pointer.
  `grep "to hand float" build/x86obj/windows -r --include=*.note` lists what had no
  matching call.
- Lost integer arguments: the same with x0-x7 (Fn_7100C32250 declares 5, the function behind its jump reads x5: crash in
  FireConnection at the first level). tools/intarg.py finds them (1,200 functions), `--write` -> config/x86_int_args.txt.
  Rerun it together with fparg.py.
  Also calls whose declaration in src/ is too short (`Fn_71000AD070()` in Fn_71000AD010, which has the argument): 25
  functions. The table names a callee by every symbol src/ calls it by, otherwise x86_ir.py does not find the call.
  `lostargs.py --few` lists what the table does not cover.
  It also lists calls that leave out a register the callee only hands on to a virtual call (`mov x3, xzr` before
  AcceptedBy72669C). liftfix.py had taken 42 of these arguments out of src/lifted as not read (2026-12-26): the game
  crashed in InitB0C448 at the start of a fight, 2026-12-27. Run it after every round that shortens calls.
  Registers that src/ declares nowhere but that stay untouched until a call through a pointer are in it as well
  (hidden() in intarg.py): Fn_710071A360 left x3, the list Fn_710071A1C4 collects the Psy-Bots in, for InitD09F00, which wrote
  to address 2 (crash when Psy-Bots attack in the storage room of Tower 2, after 5 hours of play, 2026-12-24). 26 have a direct
  caller that sets the register and never reads it; 3,443 are only reached through pointers, there the next registers go on.
- A result declared `bool` that is a count or a mask: `cbz w0` on the Switch, `tbz w0, #0` in our code, so an even number is
  false (effects ended while parts of them were left, rooms of the map were not found). tools/boolret.py lists them.
- Lost second result: x1 after a call whose definition in src/ returns one value only (Fn_710019FB2C computed the id and
  dropped it). Nothing on the Switch shows it when the caller declares two. Compared once over all functions, 2026-12-23:
  three places, corrected.
- Functions that return 3 or 4 floats in src/ give x0 back too (InitC68FE8): gen_ctor took leftover v registers for the
  result, the callers use x0.
- port/tools/x86_src.py corrects single places of src/ and include/ in the converted copy (the text must match exactly
  once, otherwise the converter stops; delete an entry once src/ is right):
  SHARED: GetLocalTypeRegistry is `static inline`, so 153 files each had a type table of their own; the original has one
  (0x7101A6B128). The same for every other function that makes sure this table exists (InitSlots8661D0): a `static` that
  is given the original's symbol still gets a guard of its own, so the table was cleared after all types had been
  registered, and every save crashed on loading (Fn_71008840E4, empty links, 2026-12-31).
  x86_src.py stops at a new `static T x __asm__("g_71...");` without an entry in SHARED.
  Corrected in src/ itself: PropsADCBA4 and PropsFCC21C, which wrote several ids to one field
  (tools/gen_props.py, fixed too; no other loader differs), an indirect call whose
  result buffer (x8 reloaded from the stack, which tools/icallx8.py does not see) gen_ctor had dropped (Fn_71006C2498, the
  only one), and InitB6BF64, where operator new[] was declared with a float result and the pointer became 0 (the only
  such declaration where the original reads x0).
- Locals smaller than what the callee writes: on the Switch the rest falls into unused stack, on x86 onto saved registers or
  other locals. Correct them in src/ (both builds use it).
  tools/sretsize.py compares results through x8 with the stores in the original (about 3 minutes, then cached). `--hints` covers calls through pointers: functions at the same vtable slot that write more than the
  declared type, where the original's frame has room for it. Most hints are other classes, compare them by hand.
  tools/argroom.py does the same for pointers to locals in x0-x7 (about 2 minutes, then cached), and lists lists whose
  caller only has room for the count: the collision queries (Fn_71000E4AF0, Fn_7100B92B40, Fn_71009E6370) write a count and
  up to 0x80 ids, four callers had declared `u32 found`. equiv.py cannot see this, it does not execute the callee.
- port/launcher/Fixes.cpp: replacements for functions that are wrong in src/ while src/ has to stay as it is. The
  launcher comes before the game objects in the link, so its definition wins. Each names the src/ file; delete it
  once src/ is right.
  It also holds operator new(size_t) / operator delete(void*) (0x71003A0340, 0x710040E150; library code src/ lacks),
  on the game's heap. LAUNCHER_FUNCTIONS in tools/x86link.py keeps them from becoming stubs. The game objects use no
  other plain form (array, sized, aligned, nothrow); port/ and libstdc++ keep the C runtime's (mp4g_ names).
- A function that was renamed: src/auto and src/lifted call it by the old name until they are generated again. x86link.py takes
  the address from the declaration (`T_71...(...) __asm__("old name")`, declared_addresses). Before a package goes out: a `_Z` name
  in build/x86link/fallback.txt that is no abstract method, or `missing function` in log.txt, is such a hole.
- Registers full of matrix numbers after a call: something wrote past a local of a function further down. A struct that is
  handed to functions of a table has to be as large as the original's (its next local tells), not only as far as the
  function itself uses it: EffectContext of MoveCharacter ended before the matrix that Fn_7100E5E240 writes to it
  (crash while a level loads, 2026-12-24). equiv.py stubs such calls and cannot see it. Found with a watchpoint in gdb.
- Objects and converted copies of sources that are gone are left out / removed (x86_src.py mirror, x86link.py objects);
  until 2026-12-24 they were linked on and could win over the code that replaced them (244 in a build kept over many merges).
- x86link.py does not compile src/. It stops when sources or headers are newer than the last full `x86check.py --obj`
  (build/x86obj/<target>/checked.txt, old_objects): objects from before a table was renamed left it empty in the program, and a
  save crashed right after loading (kCallbackNodeVtable5DC6CC, 2026-12-29). --relink does not look.
- config/x86_addresses.txt: original addresses of vtables and globals that src/ uses by name without defining
  them or giving an address (otherwise fallback.s fills them with zeros). After a link, names left in
  build/x86link/fallback.txt belong there; `tools/x86link.py --vtables <build/obj of the AArch64 build>`
  suggests vtables. Check every suggestion in the original code: constructors store their bases' vtables too.
  A vtable can be put together from pieces when src/ declares fewer slots than the original (UpdateMessage).
- Variables that src/ defines (the NVN function table pfnc_*, static locals with a known address) are placed at
  their original offset in the block: data.o comes first in the link and --allow-multiple-definition keeps the
  first definition. So every name of one address (pfnc_nvnDeviceGetInteger, pfnc_Query823260, g_7100...) is the
  same memory. Other constants stay native.
- Vtables that src/ defines are replaced by the original's in the same way when the address is known: src/ often
  declares fewer virtual functions than there are, and undecompiled ones only by a made-up name. Without an
  address they stay native and are listed in build/x86link/own_vtables.txt (3: two Anim*, FsRequest). With several
  bases the second vtable must sit at the same offset in both (AudioPoolBuffer: +0xB0), else use pieces.
- Exact duplicates (data/dupes.csv): any decompiled member of the group stands for all of them. The canonical
  one is only the lowest address and often has status D itself.
- What x0 holds at the end of a `void` function (x86_ir.py): a function without an integer argument in src/
  (`void F() {}` for a lone `ret`) passes the caller's x0 through, and inline helpers that call nothing (`At<u64>(p, 8)`)
  do not count as calls. An inline `void` helper that calls on only one path still gives its first argument on the other.
- Objects the game allocates and deletes through port/'s vtable (movie::Extractor, Decoder, vibration nodes) need
  `MP4_GAME_OBJECT` (port/GameAbi.h): their deleting destructor frees on the game's heap.
- MovieDecoderMain (0x7100E6FCF4) feeds a chunk and reads its flags only then. The decoder must not give the input buffer with the end flag out again before Flush: MovieDecoder::Run clears the
  flags of its chunk at once, the thread waits for an end that has been, and closing the film hangs in AudioThread::Join (seen while a new game loaded). MovieTest checks it.
- Without FFmpeg port/ plays every file as one black picture (src/movie/NoBackend.cpp): the game's player uses the track
  index of the next sample unchecked, so "not supported" crashes it (InitE6C6C0).
- State (2026-12-20, with origin/master 4114c765c): 1212 of 1212 static initializers, NVN device, graphics thread, main
  loop. With the real romfs and FFmpeg (8.1.4) the start video plays from about 4 s, then the title with its film background;
  key A leads to the main menu, save slot, difficulty, the intro text and the opening space battle of the first level.
  From about 160 s Samus is under control and the level draws with its fog and lights; no crash in 295 s. Open:
  crash in InitB0639C (user save, jungle) fixed 2026-12-21: x86_ir.py one_frame (a lifted function left its stack slot).
  SULD.P = imageLoad (Translate.cpp SurfaceLoad, shares SurfaceImage with SUST); read images need
  GL_EXT_shader_image_load_formatted (no format qualifier), otherwise the #else branch loads vec4(0). ImageBinding
  read/written pick the BindImageTexture access; only written images join gImagesWritten. Float images only.
  The world was black while port/ had no image stores: the fog volume is written by a vertex shader with SUST
  (4032 points, rasterizer off; the game never dispatches compute) and the fog pass then hid the whole scene. (The crash at 145 s in Fn_71005113B0 was a vmovaps through an `align 16` call result of
  At<float4> on an 8-aligned object, see x86_ir.py.) The film's
  black was 13-16 instead of 0: the texture mode of movie::Decoder used ConvertToArgb's formula, which leaves 16..235 as it
  is; host::FrameToRgb32 stretches it (not yet checked in the game), with SSE2 (1.4 to 1.8 ms per 1080p picture on one core) and
  without the decoder's lock.
  Without romfs the game would crash in Init37E1E4 (reads address 0); the launcher stops before with a message
  (port::RomFolderProblem).
- Drafts whose `frame[0x130]` was split into locals (`u8 loc88[0x40]`, 1,143 files, named by the distance from sp): on the
  Switch the locals lie as before, on x86 they moved together, and a callee that fills more than src/ declares wrote over
  the next one. The game did not start any more (Init57EE30: the record reader fills 0x20 bytes of `loc68[0x10]` and hit the
  stream behind it, 2026-12-24). one_frame puts them back at their distances with 0x100 bytes to spare; keep the names.
- tools/declcheck.py (after `x86check.py --target sysv`): LLVM IR of every converted file, compiled directly for SysV
  x86-64, the lowered signature of each define/declare/direct call per original address, compared with the definition;
  build/declcheck/sysv/report.txt ranks the breaking kinds (sret, void vs result, return register, argument kinds) by
  files. Not needed by the native build, which goes through AArch64 IR and x86_ir.py; it shows where src/'s declarations
  disagree. Main source on 2026-12-20: src/ctor declares callees with the registers read after the call
  (`Floats4f Fn_memcpy(void*, u64, u64) __asm__("memcpy")`, Pair2): fine on AArch64 (s0-s3 / x0-x1), on x86-64 not.
  tools/x86shim.py (adapters for such calls in a direct Win64 compile) was removed 2026-12-20; see git history.
- Linux target: `x86check.py --target linux --obj` compiles the same converted
  sources (build/x86src/windows) through x86_ir.py to ELF objects in build/x86obj/linux; only triple, data layout and
  -fno-pic differ (x86_ir.TARGETS), and declarations lose `hidden` (include/prefix.h; such a symbol never binds to glibc's).
  port/ is native LP64 System V, so only structs need a conversion: x86link.thunk_sysv() packs floats in pairs, splits
  up to 16 bytes into registers, passes the hidden result pointer in rdi. `x86check.py --target linux --abi-test` checks it.
  On a Linux host: `cmake -S port -B build/port-game-linux -DCMAKE_BUILD_TYPE=Release -DMP4PORT_GAME_ABI=ON`, build it, then
  `x86link.py --target linux` -> build/x86link/linux/mp4 (-no-pie; aliases.ld for the duplicates; learned.json is shared
  in build/x86link/). The objects can come from Windows; the link needs Linux (g++, SDL2, GL, FFmpeg through pkg-config),
  `--no-link` runs on Windows too. Launcher: POSIX crash handler, MP4X_STACKS and MP4X_SKIP_INIT as on Windows.
  State 2026-12-20 (Ubuntu 24.04 in WSL 2, GCC 13, clang 17.0.6, FFmpeg 6.1): ABI test ok, links, 1212 initializers, the
  start film and the title with its film background run 100 s without a crash, like on Windows; nothing after the title
  tried. apt: g++ cmake ninja-build pkg-config clang-17 llvm-17 libsdl2-dev libgl-dev libegl-dev lib{avformat,avcodec,avutil,swscale}-dev
  python3-lz4; MP4_CLANG=/usr/lib/llvm-17/bin/clang. WSL draws with llvmpipe unless GALLIUM_DRIVER=d3d12 is set; with the AMD
  driver there mp4port_gl_test crashes in amdxc64.so (software rendering passes). mp4port_symbols_current fails with GCC 13:
  it emits fewer inline functions than port/symbols.txt lists.
- Buffers on the stack that are too small (Linux): `x86check.py --target linux --obj --guard`, then
  `x86link.py --target linux --guard` make a second program, build/x86link/linux-guard/mp4, with a check value behind
  the buffers of every function (`-fstack-protector-strong`). It stops with `*** stack smashing detected ***` and
  `crash signal 6`; the first address of the stack that lies in src/ is the function whose buffer was overrun, not the
  one that crashes later. Found by hand before: Get724090, 0x660 bytes for a polytope of 0x6EC. `framefit.py --check`
  does not see such a case: it knows the offsets of the function itself, not how far a callee writes.
- Start renderer (include/port/FirstRenderer.h, Port.cpp, the launchers' ReadShown): no `Renderer` in pc_settings.ini and no MP4_GPU
  means Vulkan, or OpenGL if shadercache/glprogram holds programs; Decided() keeps it. Runs without a settings file (MP4_SETTINGS=-) stay
  with OpenGL. Do not try to cure OpenGL's first start on NVIDIA again: the driver has one lock per process while it makes machine code
  (50-190 ms a program, unshared contexts too), that last step is not in glGetProgramBinary's result, and each running process has a
  GLCache file of its own. Tried 2026-12-30 with an empty driver cache (RTX 4080 SUPER): fewer links at once 46 images/s and stutter after 5 min;
  helper processes 59 images/s, but one image of 5.8 s at the first scene.
- Vulkan renderer (`port/src/vk`, `MP4_GPU=vulkan`): the functions of NvnGl.cpp's table `glr` (OpenGL names and rules) on
  Vulkan 1.3, so NvnGl.cpp stays one copy: a new GL function used there needs an entry in VkGl.cpp's table too (Load names it).
  VkGl.cpp entry points and getters; VkDraw.cpp order of accesses, passes, pipelines, descriptors, queries; VkObjects.cpp images,
  views, samplers, framebuffers, programs; VkShader.cpp GLSL -> SPIR-V (text changes, then glslang), link threads, program blobs;
  VkDevice.cpp device, memory, command batches; VkSwap.cpp window. Built when tools/fetch_vulkan.py [--target windows] filled
  toolchains/vulkan (CMake message otherwise, VkNone.cpp); the loader is opened at run time. Rules that are easy to break: images
  stay in GENERAL; memory row 0 is OpenGL's row 0, so the front face is turned; shader stores are ordered only by
  glMemoryBarrier; uploads to a resource not used yet in this batch go into the early command buffer. Tests: ctest -R vk_
  (validation messages fail them; without an installed Vulkan driver they skip themselves and still count as passed: `apt-get install
  mesa-vulkan-drivers vulkan-validationlayers`), any port test or the replay with `MP4_TEST_GPU=vulkan`. Pipelines: the driver compiles only at the
  first draw with all state known. NvnGl's Draw asks `vk::PipelineReady` first; what is not in the pipeline cache goes to a
  thread, and draws that LeaveOut allows (MP4_GL_ASYNC=2) are left out until it is done, the others wait. lavapipe answers
  at once: MP4_VKNOCACHECONTROL=1 sends all of them to threads (test of that path). A compute program has one pipeline and
  its state is complete after the link: Finish gives it to a thread there, the first dispatch waits only if that is not done.
  A pipeline that is in the cache still takes the drawing thread 0.2 to 2 ms, and behind a door there are up to a hundred new ones. So
  States.inc remembers per program (the name of its shader cache file) the states it was drawn with, across starts in `vkstates.dat`, and
  threads make those pipelines when the game makes an object of the program (`vk::PrepareStates` from UseShared / FinishLink), mostly
  while the room loads. States nobody knew: the drawing thread makes them for 2 ms per picture (MP4_VKQUICKMS), after that threads do and the
  draws that may be left out come one picture later. A draw never waits for those threads (low priority: they stand still while all cores
  work), it makes the pipeline itself then. The log says every minute how many were made in time. MP4_VKSTATES=0: off. lavapipe never says that a pipeline is cached: MP4_VKALLCACHED=1
  takes that for granted (tests). `vkpipelines.bin` is stored every minute
  with new pipelines and at the end. MP4_VKNOPUSH=1: descriptor sets
  in place of push descriptors. A pass is only recorded (Begin in VkDraw.cpp) with its first draw or its end: until then clears of
  the whole target are collected and become load operations. Code that records something into an open pass calls Begin first. On
  lavapipe a geometry shader that emits nothing draws leftover memory if no clear command came before, so clears in front of
  geometry shaders stay commands there (TestClears, TestGeometry in ShaderTest.cpp). On a real GPU
  (RTX 4080 SUPER, 2026-12-23) effects were missing and the rate was uneven; what came of it:
  - Order of the threads (VkShader.cpp, Take): by who asks (vk::Asks in VkGl.h), first a draw that waits, then draws that cannot be left out (Needed: the look
    ahead saw them), left out effects, left out objects, programs the game has made an object of (Room: PrepareStates, LinkJob::Prepare), lists and the port's own
    (List), then what can wait (StartLater: the cache read at the start). Of one kind pipelines and their parts (StartWork) come before links,
    but a Needed link goes before Needed shaders: it is short, and its own shaders wait for it. Nobody waits for Room and List yet, so a quarter of the threads
    stays free of them, behind a loading screen two more threads (kSpare) than it uses. MakeAhead's work (weight 1: pipelines the driver has) goes first of
    its kind in either order. What can wait (StartLater) has a lower limit of its own (Latest): while it shared that of Room, the thousands of shaders of the
    cache could hold every thread behind a loading screen, and no link of the room began; nor did one after it until enough of them had ended.
    Only while the loading screen waits for that very work (ahead::Progress::waits, LaterAtOnce) may it have as many threads as Room. LoadingScreen() does not tell of
    that wait, it ends with the reading of files after some 9 s: HoldPicture turns AllAtOnce on for both, or the 30 s and more behind it have the threads of the game.
    Needed work may use every thread there is. The link thread has at most 32 links under way, but one somebody waits for goes past that (MayBegin): 32 that
    nobody waited for held a draw for up to 14 s (GlTest: "a needed link behind"). A draw that has to wait for a link nobody began does it itself; with the
    link thread that one does (LinkThread, urgent). Logged from 20 ms on, with MP4_HITCHLOG from 2 ms: "drawing waited ... for the link of a program".
    gl::Announce sees a program a second time (announceAgain) while its shaders are not done and only draws that may be missing have asked: a later draw that
    cannot be left out raises it to Needed. Dispatches are always Needed.
    Until 2027-01-02 the game's objects of a program from the cache changed nothing in the order, and lists stood among what draws had asked for. Measured with lavapipe, a
    driver of 60 ms per shader (MP4_VKSLOWCOMPILE) and a full shader cache: programs the game had made 3.2, 4.6 and 9.9 s before were begun 0.6 to 5 ms before
    their draw, behind 1300 to 1400 others. Needed ones: the largest first, the image waits for all of them.
    Of everything else the smallest shader comes first, so that half of what is missing is there a third sooner; while the picture waits for all
    of it (HoldPicture, loading screen: AllAtOnce) the largest, and all cores but one work instead of 3/4 (at most 12). The driver takes 100 to
    200 ms for a large shader (RTX 4080 SUPER) and 1 to 2 ms for one of its cache. What nobody has asked for never has all threads. Measured with
    the sizes of 3630 stored programs and a driver that sleeps, 12 threads, 40 programs: all there after 340 -> 275 ms when the picture waits, half
    of them after 166 -> 120 ms in play. The largest first is wrong in play: on average a program came later than with no order at all.
  - The same vertex shader comes with three pixel shaders on average: its text is translated once (CompileVertex). A program from the cache
    does not keep its SPIR-V after the driver has it (Linked::DropCode), so it cannot be stored again.
  - Parts (VK_EXT_graphics_pipeline_library, VkState.h): the vertex and pixel shaders of a program are compiled as soon as it is
    linked, a draw only adds formats and blending (FromParts); a thread makes the whole pipeline afterwards, the next draw takes that.
    Only vertex and pixel shaders. Off on software renderers (memory) but with MP4_VKLIBRARY=1 (tests); MP4_VKNOLIBRARY=1: off.
    Depth clamp is state of the draw where the driver can (VK_EXT_extended_dynamic_state3, gDev.clampState): the game draws many programs with and
    without it, the lists know only the first of both, and a vertex shader was compiled again in the middle of the game. MP4_VKCLAMPPIPELINE=1: part
    of the pipeline as before (the test with the small arena runs so).
  - Look ahead (AnnouncePrograms in NvnCommands.cpp, gl::Announce): before a submit runs, a scan of its commands looks for programs
    never seen; only if there are some, Execute runs once more on a copy of the state (LookAhead) and lists each new program with the
    variant, integer textures and raster state its draws will ask for. All go to the threads at once, those whose draws cannot be
    left out first. A state that decides about the variant or FrontKey has to be in LookAhead::Takes. MP4_VKANNOUNCE=0: off.
    With MP4_HITCHLOG and details the log has `a submit has N new programs` and `drawing waited N ms for ...`, with what was missing, how
    long ago the look ahead saw it and the game made it (-1: never), and the open work of the threads (needed + effects and objects + 0 + room + lists + later, links).
    Without MP4_HITCHLOG: waits of 20 ms or more.
  - HoldPicture (NvnGl.cpp, both renderers): at a cut of a scene the picture before stays while objects have no program, at most 3 s per view, then
    what is there is shown. A scene waits as a whole: port::pause::SceneWaits stops the sound after 60 ms, SceneClock leaves the time out. Until 2026-12-30 the scene
    went on by one step per 60 ms, and with OpenGL the link thread had 1 ms of work per 50 ms meanwhile (its budget comes with the shown images; now
    LinkWithoutLimit): the first scene of a new game stood 12 s in four pieces and lost its sound for good. MaxShaderCompilerThreadsKHR is no help in it: the
    call waits for the driver's queue, 3.7 s. Its log line: `the picture stood still for N ms`. It waits in steps of up to 60 ms (a scene: 1 s), for links and for pipelines
    (vk::MissingReady: what PipelineReady said no to). Until 2026-12-27 it did not look at the pipelines: every image came back after 2 ms, the
    scene ran 1.2 s unseen, jumped and was shown with holes (Fury Green, the plant boss of fg_3080, RTX card, first time seen). In the hitch log
    these waits were `program link 60 ms`, now `picture held for programs`; saving has its own name as well.
  - Video memory given back is kept for the next room (VkDevice.cpp, gKept and empty blocks; 1/8 of the card's memory, at most 1.5 GiB, discrete cards only;
    MP4_VK_KEEP=<MiB>, 0: off): first use of new memory is what costs on Windows, 0.6 s for 576 MiB on an RTX 4080 SUPER, wherever the driver then
    waits (uploads, draws, read-backs), not in vkAllocateMemory. All of it goes back when less than a tenth of the card is free or an allocation fails.
  - Video memory ahead (VkDevice.cpp, AheadThread; discrete cards only): in logs of players a new 64 MiB took the driver 2 to 200 ms in the middle of an
    image. A thread asks for blocks of 256 MiB as long as less than 1/16 of the card (at most 1 GiB; a quarter of it for buffers) is free in such blocks,
    and fills each once on the queue that only copies (UseOnce; no such queue: left out), so that no draw is its first user. Nothing is asked for when less
    than a quarter of the card would stay free. MP4_VK_RESERVE=<MiB>, 0: off; MP4_VKSLOWMEMORY=<ms per 64 MiB> plays a slow driver, MP4_VKSIDEQUEUE=1 fills on
    the usual queue (lavapipe has one only). Staging buffers over 8 MiB are kept, too (gLargeChunks, 256 MiB).
  - Texels of an upload are put in order by the copy threads (copies::Level) and copied to the staging buffer by them (VkGl.cpp, CopyNow).
  - The ring for vertices and uniforms begins with 512 MiB (Sol Valley's end) on PCs with 16 GB of memory, 256 with 12, else 64: growing took 0.2 s in the middle
    of a room.
  - Depth and stencil are stored only by passes that write them (gPass.stores, per aspect): a store of what a draw of the same pass sampled is a
    write without a barrier. Found by the layer's barrier check, VK_LAYER_ENABLES=VK_VALIDATION_FEATURE_ENABLE_SYNCHRONIZATION_VALIDATION_EXT beside
    MP4_VKVALIDATE=1; the Vulkan tests run with it.
  - A draw that samples the depth it writes itself reads a copy of it (VkDraw.cpp, DepthCopy; draws of that kind in a row share one). In the game:
    soft edges at 640x360 in the Ice Belt's outer desert (sv_1060). OpenGL and NVN leave open what it reads, Vulkan calls it a race.
  - KeepAwake (Awake.h/.cpp): while the pause menu or the map hides the world (gl::MenuOpen from FreeGame.cpp, fewer than 3/4 of the usual draws) the card
    fills a buffer for about 3 ms per image, at most 3 minutes. Reason: in a log of an RTX 4080 SUPER about 5 images of 35 to 50 ms followed each time a
    menu closed, all of it "wait before read-back": the same images need 5 to 10 times as long, as with lowered clocks. That it is the clocks is a guess
    until a log shows it: after such an image and after a menu the log has `the graphics card runs at N of N MHz ... (P8)` (LogClocks, NVIDIA's nvml).
    MP4_VK_AWAKE=<ms>, 0: off; default only on discrete cards. A save station: 205 draws in play, 108 on the map.
  - MP4_VKSLOWCOMPILE=<ms>: each shader takes that much longer to compile (with MP4_VKLIBRARY=1): a driver without its cache, on
    lavapipe. There 30 ms, 12 threads, entering a world: 27 waits, 1196 ms, the longest 134 ms before; 11, 327 ms, 61 ms with the look ahead.
    The pipeline time on lavapipe itself says little: vkCreateGraphicsPipelines waits there for the picture before.
  - Exact(): the SPIR-V gets NoContraction and an invariant position (the game draws colors on EQUAL depth of another program; a
    driver that fuses products in one of them leaves holes) and keeps NaN and infinity. OpenGL on NVIDIA behaves so by itself.
  - New images are filled with zeros before the first use that does not write all of them (Wipe): a new VkImage holds leftover
    memory. MP4_VKDIRTY=1 fills them with NaN instead: the picture must stay the same.
  - Show() hands in the image before it waits for a free picture of the window; one barrier serves many uploads (gEarlyEpoch).
- Windows program from a Linux host (CROSS in x86link.py): `apt-get install mingw-w64`, SDL2-devel-2.32.10-mingw from the SDL
  GitHub release unpacked to toolchains/sdl2/, then `cmake -S port -B build/port-win -DCMAKE_TOOLCHAIN_FILE=$PWD/port/cmake/mingw-w64.cmake
  -DMP4_MINGW_CLANG=clang++-18 -DMP4PORT_FFMPEG=OFF -DMP4PORT_GAME_ABI=ON -DCMAKE_BUILD_TYPE=Release`, then `x86check.py --target
  windows --obj` and `x86link.py --target windows` (first time `--learn`, after tools/build.py). Films: instead of
  MP4PORT_FFMPEG=OFF give `-DMP4PORT_FFMPEG_DIR=<unpacked BtbN win64-lgpl-shared 8.1>`. All DLLs land next to mp4.exe.
  2026-12-22: links in a cloud container (GCC 13, clang 18); that mp4.exe has not been started on Windows yet.
  Cleanup code (std::string, vectors) must stay out of sysv_abi functions: GCC 13 forgets their .seh_proc (Runtime.cpp, SkipScenes.cpp).
  Ubuntu 24.04's GCC 13 (mingw-w64) builds port/ and its tests without MP4PORT_GAME_ABI, but with it stops with an internal error
  (choose_baseaddr, pro_and_epilogue) in Vibration.cpp and Movie.cpp: a sysv_abi function with SEH unwind tables (reduced
  case: a sysv_abi function copying a 16-byte struct; -fno-asynchronous-unwind-tables avoids it, but Win64 exceptions need
  them). MP4_MINGW_CLANG compiles with clang for x86_64-w64-mingw32 against the same libstdc++ (13-posix through
  -nostdinc++ and its include folders, -femulated-tls like GCC). clang 18 ignores --gcc-install-dir for MinGW: until 2026-12-22 such a
  build took 13-win32's headers and mp4.exe crashed at its start; x86link.py now stops then. A build/port-win from before must be made anew.
  The tests need a build of their own without MP4PORT_GAME_ABI: same command with `-B build/port-win-tests`, without that option and
  the build type. The GitHub check only compiles and links them (no OpenGL 4.5 in Wine there). Wine 9 may stop with "free(): invalid
  pointer" before the program starts because of the environment: `env -i PATH=$PATH HOME=$HOME WINEPREFIX=... /usr/lib/wine/wine64`.
- Paths: Config strings are UTF-8 (on Windows ConfigFromEnvironment reads the environment with _wgetenv); port::HostPath turns
  one into a std::filesystem::path for streams and std::filesystem (wide on Windows), Utf8Path back. fs/ has its own Utf8().
  learned.json: `x86link.py --learn` after a full tools/build.py.
- Replacing a file by a copy: port::saves::CopyOver (SaveCopies.h), not std::filesystem::copy_file with overwrite_existing. MinGW's libstdc++
  compares st_ino, 0 for every file on Windows, takes both files for one and fails with "File exists": until 2026-12-28 Windows made no
  copies of the save after the first run that saved.
- x86link names: the Switch spelling of a port/ or runtime function (asm labels: ReadFile(unsigned long*),
  _Znwm) is aliased to its LLP64 definition on Windows (llp64_name), to the LP64 one on Linux
  (lp64_name). 2026-12-20: 161 symbols nothing defines on both (weak gStrings_*, vtables of templates).
- File access log: `MP4_FILELOG=<file>` (port/src/fs/Fs.cpp) writes open/read/dir/stat/missing lines
  with the game's paths. tools/romfs_pack.py pack <romfs> <logs> -o x.zip (on the PC: manifest of all
  files + only the read ranges), unpack x.zip <dir> (sparse tree), check <dir> <log> (reads that hit
  unpacked zeros).
- Audio: `MP4_AUDIOLOG=1` prints every 5 s the renderer graph (voices, queued buffers, mixes), the first
  voices' rate/format/volume and the output peak. ParseAdpcmHeader reads the Switch header little endian
  (big endian taken when its LE rate is 0 or > 768 kHz); it was BE until 2026-12-20, which gave every
  ADPCM voice rate 0x80BB0000 and silence. Headless test: SDL_AUDIODRIVER=disk SDL_DISKAUDIOFILE=x.raw
  (float32, 6 channels, 48 kHz).
- Audio output (AudioOut.cpp, OutputRing.h): SDL may call back several times in a row to fill the device's buffer. Do not pass
  SDL_AUDIO_ALLOW_SAMPLES_CHANGE to learn its size: SDL 2.30.0 then hangs in SDL_OpenAudioDevice (dummy driver).
  `audio: the renderer was late, N gaps` in the log = the device ran dry; none of these lines and still crackling = look
  at the mixer or the game's data instead.
- Audio mixer (Audio.cpp): RenderFrame holds sLock, which every nn::audio call of the game waits for, so its time per 5 ms
  frame counts. A voice decodes all samples of a frame in one go (Decode, Resample), then interpolates per channel.
  More than one input sample per output (step > 1): DownKernel, a low pass (Kaiser windowed sinc; cutoff 3/4 up to 4/3, then 1/2;
  the console's tables are such filters); else Interpolate. A voice that played before starts again from volume 0 within a frame.
  A stopped voice fades out within one frame, also when the game releases it (and its splitter) in the same update.
  In the levels the game computes effects of its own (aux: ReadAuxSendBuffer / WriteAuxReturnBuffer, a thread woken once per
  frame) through which all sound goes: when that thread is late the whole output is silent for a frame, so it gets the
  mixer's priority (AudioThread), and the mixer waits up to 3 ms for it before the next frame (WaitForAux): a device takes
  several frames at once, on the console they come 5 ms apart.
- Checking the sound without listening: `MP4_AUDIO_DUMP=<file.wav>` records what the mixer makes (6 channels, float, before
  volume and clipping; game data, keep it local) and writes to `<file.wav>.txt` what each voice did and when an aux was late.
  `tools/audiocheck.py <file.wav> [--from S --to S]`: level per 5 s, silent stretches, samples over 1, jumps. A `*` marks
  jumps on the first sample of a 240-sample frame: those are the mixer's; the others are in the recordings (attacks).
  Record with `MP4_NOAUDIO=1` (no device, the renderer's own clock), not with SDL_AUDIODRIVER=dummy: that one takes 10.5 ms
  for 10 ms of sound, and in a film the game then leaves out a packet of 1024 samples every 0.45 s to stay with the picture.
- SDL works on the controllers on a thread of its own (hid/Devices.cpp): on Windows it looks for devices at once, 0.3 s and 2 s after any input device came
  or went, 120-185 ms each time, inside SDL_JoystickUpdate and under its lock (a player's log had that pattern as "game code / other"). Every call
  of SDL about a controller elsewhere is made under devices::Hold, and without Ok() it is left for the next image (Pad::read has the last state).
- The game listens to the first pad only, so the controller whose button is pressed becomes it (TakeOver in Hid.cpp), but for while the first one is used.
  Until 2027-01-01 the first one connected stayed player 1, and a pair of Joy-Con beside an Xbox controller that was switched on did nothing.
- Two controllers and the sound (2027-01-01): with a second pad connected `InputDevices::BeginStep` asks for the window "choose a controller" in every step and
  pauses all voices and the rumble for it: sound with holes. `StyleOf` (Hid.cpp) therefore shows the game player 1 only; HidTest has the case.
- The title in real time: its level moves twice for a picture, with message 8 and again with message 10. TitleWorld.cpp `Rides` makes the camera's step after the
  second one. A new shadow map (depth, 32 MiB and more) is cleared on the card, its memory is not copied there (`FreshShadowMap`, NvnGl.cpp).
- Controllers: SDL_HINT_GAMECONTROLLER_USE_BUTTON_LABELS is 0 (Port.cpp), so SDL's names are positions for every
  controller; ReadController turns them into the Switch layout. With SDL's default, A / B and X / Y of a real Switch
  controller are swapped. Windows runs on SDL3 since 2026-12-30 (x86link.sdl_dlls, package.py; `--sdl2` packs the old one), Linux on SDL2 2.32.10
  or the system's; the headers and import library stay SDL2's. SDL2 has no driver for the Switch 2 controllers; SDL 3.4 has one, USB only
  and through libusb, no Bluetooth (3.4.22). sdl2-compat (libsdl-org, SDL2's interface on SDL3) needs no change of port/:
  its libSDL2 / SDL2.dll plus SDL3 in place of SDL2's. For Windows `tools/fetch_sdl3.py` builds SDL2.dll, SDL3.dll and
  libusb-1.0.dll: SDL's own SDL3.dll is built without libusb, so the Switch 2 driver never starts there (no message). All
  port tests pass with 2.32.76 on SDL 3.4.22 (Linux, built from source without video and libusb); under Wine the DLLs load
  libusb and the hid, audio, ui, movie, stall, os, fs and update tests pass (MinGW build without MP4PORT_GAME_ABI), pcmenu but for two checks that
  fail with SDL2 as well (SDL_setenv does not reach getenv there). sdl2-compat crashes when a program pushes SDL_TEXTINPUT. Windows itself, the game
  and real controllers are untested. native_update.py falls back to SDL2 when the DLLs cannot be built. mp4port_hid_test checks every button of a virtual DualSense and Switch Pro Controller.
- fs: on non-Windows hosts a path part missing as written takes the entry that matches it without case
  (the game opens rom:\version.txt, the RomFS has Version.txt).
