#pragma once
// NVN replacement entry points. The game fills its proc table through nvnLoadCProcs
// (src/nvn/NvnLoadCProcs.cpp) with the getProcAddress it gets from nvnBootstrapLoader.
#include <cstdint>
#include <filesystem>
#include <functional>
#include <string>

#include "port/BikeTune.h"
#include "port/DustTrail.h"
#include "port/DayTime.h"
#include "port/Weather.h"
#include "port/Zones.h"

struct NVNdevice;
struct NVNcommandBuffer;
struct NVNtexture;
typedef void (*PFNNVNGENERICFUNCPTRPROC)(void);

extern "C" {
PFNNVNGENERICFUNCPTRPROC nvnBootstrapLoader(const char* name);
PFNNVNGENERICFUNCPTRPROC nvnDeviceGetProcAddress(const NVNdevice* device, const char* name);
}

namespace port::nvn {
// Statistics of the CPU backend, for tests and the debug overlay.
struct Stats {
    uint64_t submits;
    uint64_t commands;
    uint64_t draws;        // recorded and skipped: game shaders are Maxwell binaries
    uint64_t clears;
    uint64_t copies;
    uint64_t presents;
    uint64_t unimplementedCalls;
};
Stats GetStats();

// How many of the entry points the game loads (src/nvn/NvnLoadCProcs.cpp) have a real
// implementation or a deliberate no-op; the rest are logging stubs that return 0.
struct Coverage {
    int total;
    int handled;
};
Coverage GetCoverage();
// Commands of the port's own, for "HUD Size" and "HUD Opacity" (launcher/Hud.cpp). Place: the draws that follow are scaled around
// the point x, y of the viewport (-1..1, y up), until scale 1. Fade: what is drawn into the first color target between the two
// calls keeps only `percent` of its strength, however it is blended.
void PlaceHud(NVNcommandBuffer* commands, float x, float y, float scale);
void PlaceHudMask(NVNcommandBuffer* commands, float x, float y, float scale);  // only the draws that write bit 8 of the stencil: around the compass
void StartHudFade(NVNcommandBuffer* commands);
void EndHudFade(NVNcommandBuffer* commands, int percent);
// "Edge Smoothing" with SMAA: does it now, to the viewport's part of the first color target, instead of to the finished picture
void SmoothScene(NVNcommandBuffer* commands);
// The weather (port/Weather.h) over the picture in the first color target, with the depth of the world drawn before it
struct WeatherView {  // y is up; the ray of a pixel at x, y (-1..1) is right * x + up * y - back
    float right[3], up[3], back[3], eye[3];
    float depthA, depthB;  // of the projection: [10] and [11]
};
void DrawWeather(NVNcommandBuffer* commands, const WeatherView& view, const weather::Shown& shown);
// The time of day (port/DayTime.h) over the same picture, before the weather
void DrawSky(NVNcommandBuffer* commands, const WeatherView& view, const daytime::Sky& sky);
// The zones of Sol Valley (port/Zones.h) over the same picture, before the time of day. night: 0..1, for the sky
void DrawZones(NVNcommandBuffer* commands, const WeatherView& view, const zones::Shown& shown, float night);
// The trail of light behind the bike over the same picture (port/BikeTune.h)
void DrawTrail(NVNcommandBuffer* commands, const WeatherView& view, const biketune::TrailPoint* points, int count, uint32_t rgb, float wide = 1);
// The sand it throws up (port/DustTrail.h), behind the title's menu
void DrawDust(NVNcommandBuffer* commands, const WeatherView& view, const dust::Light& light, const dust::Puff* puffs, int count);
// The light at the front of the bike on the land, and its beam in the air; after the time of day, before the weather
void DrawLamp(NVNcommandBuffer* commands, const WeatherView& view, const biketune::Lamp& lamp);
// The gradients the bike glows with (src/nvn/Ramps.cpp): in this colour, 0..1 each; null: as the game has it. How many of its textures are there
int PaintRamps(const float* rgb);
// "Light Shafts" over the same picture. sun: the direction to it, of length 1. strength: below 0 it is so strong whatever the player's setting is
void DrawLightShafts(NVNcommandBuffer* commands, const WeatherView& view, const float sun[3], float strength);
struct Mood {  // the rest room of the boss rush
    float room[3] = {1, 1, 1}, amount = 0;  // all of it towards this colour, 0..1
    float door[3] = {1, 1, 1}, reach = 1;   // the door in this one, and so far (meters) it shines
    float place[3] = {}, side[2] = {1, 0};  // the middle of the door in the world, and the way along its wall (x, z), of length 1
    float half[3] = {};                     // half of its width, height and depth
    float fade[3] = {0.5f, 0.5f, 0.5f};     // and so far (meters) beyond that its glow ends, each way
    float night = 0;                        // 0..1: dark but for the light on the door, which falls this far (meters):
    float pool = 1;
    float lamp[2] = {}, wide = 0;           // and a light from above in the door's colour: its place from the door, along the wall and into the room; radius, 0 none
                                            // (below 0: the title's menu stands on the left, and so hard is bright sand held down there. Then lamp[0] is how much of
                                            // the last picture before a cut is still seen, 0..1, and `cut` counts these. pool: above 1 what is not bright gets darker. half[0]: 0..1, so much
                                            // of the menu is not there yet)
    int cut = 0;
    float focus = 0, soft = 0;              // at the title: what is farther away than this (meters) gets out of focus, at most so much (heights of the picture)
};
void DrawMood(NVNcommandBuffer* commands, const WeatherView& view, const Mood& mood);
struct TitleFilm {  // over the title (port/TitleFilm.h): the film whose ring opens, and the logo
    int64_t us = -1;                  // its picture of this time; below 0: none
    float fades = 0;                  // above 0: no ring in it, all of it is seen so much (0..1)
    float logo = 0;                   // how much of it is seen
    float x = 0, y = 0, width = 0;    // its middle in the picture, from the left and from the top, and its width as a part of a picture of 16:9
};
void DrawTitleFilm(NVNcommandBuffer* commands, const TitleFilm& title);
struct Burst {  // the last blow of a fight in the boss rush: the picture runs outward from where it hit, with sparks
    float amount = 0, flash = 0;  // 0..1; flash: white where it hit
    float seconds = 0;            // since the blow, for the sparks
    float place[3] = {}, placed = 0;  // where it hit; placed 0: not known, the middle
    float beam = 0;               // 0..1: a streak of light through that place
    float red = 0, wide = 1;      // 0..1: all within `wide` meters of it glows red
    float colour[3] = {1, 1, 1};  // of a part of the sparks, and of the beam's edges
};
void DrawBurst(NVNcommandBuffer* commands, const WeatherView& view, const Burst& burst);
struct ShipLight {  // on her ship, and the fire of its engines, while it flies in at the start of the game
    float ship[3][4] = {};                 // in the world: to its side, up, ahead; its place
    float engine[3] = {};                  // where one burns, along the ship; the other is on the other side
    float amount = 0, burn = 0;            // of the light, of the engines
    float seconds = 0;                     // for the flames
};
void DrawShipLight(NVNcommandBuffer* commands, const WeatherView& view, const ShipLight& light);
struct Blast {  // a ship that is shot down there: a ball of fire that turns to smoke, and the shots that fly to it
    float place[3] = {}, size = 0;         // in the world; its radius, 0: none yet
    float heat = 0, thick = 0;             // 1 fire .. 0 smoke; how much of it is left, 0..1
    float seconds = 0;                     // since it began
    float way[3] = {0, 0, 1};              // of the shots, of length 1
    float shot[2][3] = {};                 // the front ends of the first pair of shots and of the next one
    int shots = 0;                         // how many pairs, up to 2
};
void DrawBlast(NVNcommandBuffer* commands, const WeatherView& view, const Blast& blast);
struct Outside {  // the shot of the combat mech in Aberax' end: the light of the dome that grows behind it. Floats only, in this order the shader reads them (OutsidePass.inc)
    float dome[3] = {}, radius = 1;  // on the ground of the world, whose height is dome[1]
    float mech[2] = {};              // where it stands: x, z
    float seconds = 0;               // since the shot's first picture
    float nearby = 1, mechs = 1, others = 1, sky = 1;  // what is left of the light of the soldiers, the mech, all else and the sky
    float mist = 0, high = 14, wide = 1;  // light of the dome in the low mist: strength, height it thins out in (meters), how far it reaches (radii)
    float veil = 0, tilt = 0;        // light over all of the picture, and how much more of it at the right and low
    float shell = 0, inside = 0, threads = 0, line = 0;  // of the dome: its edge, the haze in it, the threads on it, the line where it cuts the ground and things
    float shine = 0;                 // of the dome on what stands before it
    float discs = 0, fringe = 0;     // of the lens: soft discs of light; red and blue drawn apart
    float clouds = 0, shots = 0;     // 0..1: clouds instead of the sky; the yellow shots up there
    float lit = 0;                   // light of the dome on what is in it
    float haze = 0;                  // of the cold air, on what is far away
    float teal = 0, plate = 0;       // of the mech: its lamps and the cannon's opening; the front of its chest, white in the light of the dome
    float halo = 0, arcs = 0;        // of the air around the dome; the brightest threads near the end
    float chest[3][4] = {}, gun[3][4] = {};  // from the world to where its chest and its gun were when its model was made; 0: not known, neither lamps nor plate
};
void DrawOutside(NVNcommandBuffer* commands, const WeatherView& view, const Outside& outside);
struct Aura {  // of a boss: flames of a colour along his outline, embers, his light near him
    float place[3] = {}, wide = 1.3f, high = 2.9f;  // in the world: below him, how much room he takes up (radius, height)
    float size = 2.9f;                              // his height when he stands: what the flames are measured by
    float colour[3] = {1, 0, 0}, amount = 0;        // 0..1
    float seconds = 0;                              // for the flames
    float trail[3] = {}, rage = 0;                  // where they are drawn to, against his way; 0..1: quicker and brighter
    float turned = 0;                               // 0..1: all that shines green in the picture (his own light) is of the colour instead; without the rest too
    float strict = 0;                               // 1: only what is as green as his blows; her cannon and her ice stay as they are
    float tip[3] = {0.5f, 0, 0}, core[3] = {1, 0.75f, 0.6f};  // the flames where they go out, and where they are hottest
    float arcs = 0;                                 // 0..1: small lightnings around him
    float wave = 0, wavy = 0;                       // meters from him where a wave runs over the ground; 0..1: how much of it
    float breaks = 0;                               // 0..1: it bursts into splinters that fly from him; 0: whole
};
void DrawAura(NVNcommandBuffer* commands, const WeatherView& view, const Aura& aura);
// "Ambient Occlusion", "Reflections": the camera of the world in this image; the next one is drawn with it
void SetWorldCamera(NVNcommandBuffer* commands, const WeatherView& view);
// For a pass that draws a whole texture over its target while the picture fills only the corner at 0, 0 of that texture, 1/x of its
// width and 1/y of its height: the viewport grows by x and y, so that the target gets this corner alone. Until 1, 1.
void ReadSourcePart(NVNcommandBuffer* commands, float x, float y);
// copies the corner at 0, 0 of one texture to the same place of another
void CopyCorner(NVNcommandBuffer* commands, const NVNtexture* from, const NVNtexture* to, int width, int height);
void TextureSize(const NVNtexture* texture, int* width, int* height);
// Logs every entry point that is still a stub.
void LogStubs();
}  // namespace port::nvn

#include "port/MaxwellShader.h"
#include <vector>

struct NVNprogram;
namespace port::nvn {
// GLSL translations of a program's stages (set by nvnProgramSetShaders), for a GPU backend.
const std::vector<port::shader::Translation>* GetProgramShaders(const NVNprogram* program);

// translations of nvnProgramSetShaders served by the translation cache (memory or <MP4_SHADERCACHE>/glsl)
uint64_t TranslationCacheHits();
uint64_t TranslationCacheMisses();  // shaders translated (not served by the cache)
void ForgetTranslations();  // drops the in-memory part (tests: the next lookup reads the files)

// shader cache folders (ShaderCacheFiles.cpp): files not used on the last `keepDays` days the game ran are removed
// (returns how many); times in unix seconds. The short form uses MP4_SHADERCACHE_DAYS and the clock.
size_t PruneCacheFolder(const std::filesystem::path& folder, int64_t now, int keepDays);
void PruneCacheFolder(const std::filesystem::path& folder);
void MarkCacheFileUsed(const std::filesystem::path& file, int64_t now);
int64_t CacheClock();

namespace gl {
// Runs the OpenGL backend on a GL 4.5 context the caller made current (tests, embedders). Without
// this the backend creates its own context on the SDL window (port::Config::gpu == "gl").
bool UseCurrentContext(void* (*getProcAddress)(const char*));
// called on the drawing thread before a picture is shown by the Vulkan renderer (launcher; OpenGL: SDL_GL_SwapWindow)
void SetSwapHook(void (*hook)(struct SDL_Window*));
void* Function(const char* name);  // "glReadPixels"...: of OpenGL or of the Vulkan renderer in its place
void DrawableSize(int* w, int* h);  // of the window
uint64_t DrawsAsked();  // draws the game gave the GL backend, also those it skips or leaves out
uint64_t DrawCount();  // draws the GL backend executed
// pixel shader GLSL with the inputs the previous stage's GLSL does not write turned into constants (0, 0, 0, 1)
std::string PatchMissingInputs(const std::string& fragment, const std::string& previous);
// tests: check every draw for NaN / Inf texels as MP4_GLNAN=1 does; the last "glnan:" line it made
void SetNanCheck(bool on);
// Storage buffer write-back after draws / dispatches that write global memory: bytes read back from GL (slots
// bound to a writing stage) and bytes copied into host memory (the words the draw changed)
void GmemWriteBackBytes(uint64_t* read, uint64_t* written);
// Draws and dispatches so far whose storage buffers were all copied to the GPU (the others leave the large ones there: Homes.inc)
uint64_t OwnProgramsLate();  // programs of the port's own passes that a picture had to wait for
bool OwnProgramsReady();     // all of them were begun ahead (MP4_OWN_AHEAD)
uint64_t GmemWholeCopies();
// Large storage buffers whose comparison with the game's memory was begun with the submit, before a draw asked for them
uint64_t HomesLookedAhead();
// Textures made again over memory that had not changed: what the GPU drew into them stayed there, nothing was uploaded
uint64_t TexturesKept();
uint64_t ClearsAhead();  // depth targets that were cleared whole and not filled from memory first
uint64_t TexturesPacked();  // setting TextureMemory
// Tests: called after the draw / dispatch, before the write-back reads GL (a CPU thread writing in between)
void SetBeforeGmemWriteBack(std::function<void()> hook);
std::string LastNanReport();
// GL textures the backend holds now (mirrors of NVN texture memory, freed again: NvnGl.cpp CollectTextures), their
// estimated size, the views on them and the framebuffer objects. MP4_GLTEXSTATS=<s> logs them every s seconds.
void TextureCounts(size_t* textures, size_t* bytes, size_t* views, size_t* framebuffers);
// Textures uploaded ahead of their first draw (NvnGl.cpp UploadAhead, MP4_GL_AHEAD), since the start
enum LateCause { kLateNotFilled,  // in a texture pool, but its memory was not (all) written by calls the backend sees
                 kLateFresh,      // registered or written less than two presents before the draw
                 kLateQueued,     // its turn had not come
                 kLateOther,      // not in a texture pool, or written again after a draw had used it
                 kLateCauses };
struct AheadStats {
    uint64_t uploaded = 0, uploadedBytes = 0;
    uint64_t used = 0;   // of those drawn meanwhile
    uint64_t stale = 0;  // their memory had changed without a flush (uploaded again)
    uint64_t late[kLateCauses] = {}, lateBytes[kLateCauses] = {};  // uploaded by a draw or copy instead
};
AheadStats TexturesAhead();
struct MemoryState {
    uint64_t total, free;             // the card's memory, bytes; 0 while unknown
    uint64_t idleFreed, idleBytes;    // textures given back because it was short, since the start
};
MemoryState VideoMemory();
void SetTexturesAhead(int ms);  // tests: per present, 0 off, -1 as configured
uint64_t StreamedBytes();  // bytes copied into the stream ring (uniform, vertex, index data)
uint64_t RingBytes();      // the size of that ring
void RestartRing();        // tests: the next copy goes to the start of the ring, so that it does not wrap within a frame
// With UseCurrentContext: nvnQueuePresentTexture blits (letterboxed) into this framebuffer of the
// caller's context instead of leaving presenting to it; width <= 0 turns that off again.
void SetPresentTarget(unsigned framebuffer, int width, int height);
// CPU time per draw phase (MP4_GLPROFILE=<n> also logs it every n presents)
void SetProfiling(bool on);
std::string ProfileLine();  // the same in one line per image, and starts over
std::string ProfileReport(bool reset);
// buffer copies into the ring while profiling, since the last reset; `unchanged` (bytes the same as when that range was
// copied last) only with SetProfileUnchanged / MP4_GLPROFILE_UNCHANGED=1
enum StreamKind { kCopyUniforms, kCopyVertices, kCopyIndices, kCopyStorage, kCopyKinds };
struct StreamStats {
    uint64_t copies = 0, bytes = 0, unchanged = 0, ns = 0;
};
StreamStats ProfiledCopies(StreamKind kind);
void SetProfileUnchanged(bool on);
// Slow frames by cause (MP4_HITCHLOG=<ms> logs each frame that takes longer; Hitch.cpp). `own`: the presenting
// thread, adds up to ns (kHitchGame is the rest: the game's code, or waiting for other threads); `other`: all other
// threads, beside it.
enum HitchCause { kHitchTranslate, kHitchLink, kHitchBinary, kHitchStore, kHitchUpload, kHitchAstc,
                  kHitchReadback, kHitchReadRegion, kHitchReadStorage,  // whole textures, copied regions, shader-written memory
                  kHitchReadWait,  // until the GPU has finished what one of the three reads (only split off while logging)
                  kHitchCopy, kHitchStorage,  // vertices, constants, indices; storage buffers (count and bytes: copied whole)
                  kHitchGpuWait, kHitchDraws,
                  kHitchPipeline, kHitchSubmit, kHitchMemory,  // Vulkan: made by the driver, handed to the GPU, allocated or freed
                  kHitchHold,  // HoldPicture (count: objects without a program)
                  kHitchSwap, kHitchFiles, kHitchSave, kHitchGame, kHitchCauses };
struct HitchPart {
    uint64_t ns = 0, count = 0, bytes = 0;
    HitchPart& operator+=(const HitchPart& o) { return ns += o.ns, count += o.count, bytes += o.bytes, *this; }
};
struct HitchFrame {
    uint64_t frame = 0, ns = 0;
    HitchPart own[kHitchCauses], other[kHitchCauses];
};
// Objects whose shaders are still compiled are left out of the picture (MP4_GL_ASYNC=2). At a cut of a cutscene that can be all
// people and buildings, so the last complete picture stays on the screen for a moment instead (HoldPicture in NvnGl.cpp).
void MenuOpen(bool open);     // the game, in every image: the pause menu or the map hides the world
void WorldShows(bool shows);  // the game, in every image: she can play, so no menu, no title and no cutscene
void SceneRuns();             // the game, in every image of a cutscene
// Black for so long in place of the game's picture, which then fades in; what the port draws on it stays. softly: it fades out first, about half a second
void HidePicture(int ms, bool softly = false);
void KeepPicture(int ms);  // the picture before stays on the screen for so long, then comes a plain cut; 0: no longer. Nothing new of the port is seen meanwhile either
bool PictureHidden();  // it is asked for right now
void WorldCovered(bool covered);  // the game draws the world behind a film: whatever it lacks, the film goes on, and its programs are made meanwhile
int MissingLately();          // objects without a program in the last picture
int OutsideLate();            // presents since the light of nvn::Outside was last drawn, which needs its program and the depth of the world
void OutsideDrawn();          // the pass says so, and tests
uint64_t PicturesHeld();      // so far
void SetSlowCompile(int ms);  // tests: the driver takes that long for each shader (Vulkan)
void ForgetGlState();         // tests: they called the driver themselves
void SetHitchLog(double ms);  // tests: 0 off; the next present starts the clock
void PlayHitchLog();          // the game: images per second and hitches, briefly, unless MP4_HITCHLOG says otherwise
HitchFrame LastHitchFrame();
struct RunningFrame {  // the image the game works on
    uint64_t frame = 0;   // its number in the log
    double ms = -1;       // it has taken so long; -1: nobody asks (log off, loading screen, the game waits behind another window)
    uint64_t thread = 0;  // that shows the images (SDL_ThreadID)
};
RunningFrame HitchRunning();
const char* HitchCauseName(HitchCause cause);
// Frame limit (FrameLimit.cpp): the game does one fixed step per image, more images would make it run faster.
// The swap interval for the game's present interval; vsync, fps: Config; refreshHz: the display's, 0 unknown
int SwapInterval(int vsync, int presentInterval, int refreshHz = 0, int fps = 60);
// Shortest time between two presents in seconds, 0 = no limit
double PresentPeriod(int fps, int presentInterval, int swapInterval, int refreshHz);
// Looks for the best level of settings::Quality for some seconds and sets it (src/nvn/QualityPass.inc). It waits for the world: a menu
// takes a fraction of the time. Asked for once more, it ends without a result. Any thread
void FindQuality();
bool FindingQuality();
int DisplayRefreshRate();  // of the window's display, looked up every 60 calls; presenting thread
// Spaces calls evenly: how long to wait at `now` (all in seconds)
class FramePacer {
public:
    double Wait(double now, double period);
private:
    double mNext = 0;
    bool mStarted = false;
};
// Is this a loading screen? The game goes on with a load once per image (it asks whether a read or a job is done), so
// more images shorten it. The sign: almost nothing is drawn while files are read. Once per present; all counters
// since the start of the program.
class LoadWatch {
public:
    static constexpr int kFewDraws = 8, kImages = 10;       // per image; so many images in a row
    static constexpr uint64_t kBytes = 4 << 20;             // read within kReadSeconds (music alone reads far less)
    static constexpr double kReadSeconds = 1, kIdleSeconds = 3, kFilmSeconds = 1;
    bool Next(double now, uint64_t draws, uint64_t bytesRead, double sinceFilm);
    bool Loading() const { return mLoading; }

private:
    bool mStarted = false, mLoading = false;
    uint64_t mDraws = 0, mWindowBytes = 0, mBytes = 0;
    double mWindow = 0, mRead = 0;
    int mFew = 0;
};
// Length of the game's next step in seconds for `dt` seconds since the last present. 60: always 1/60 as on the Switch, a
// slow machine makes the game slow. Else 1/fps while the images come at that rate, below it the time they take.
// 0, no limit: the time they take, down to 1/kFastest; LimitFrameRate holds more images than that back.
// Limits below 60: the original has no step longer than 1/60 s, so an image gets Steps() of them, two (three below 30 images per
// second), and the game keeps its speed down to 20.
class StepClock {
public:
    static constexpr int kFastest = 1000;  // images per second
    float Next(double dt, int fps);
    int Steps() const { return mSteps; }
private:
    float NextOfSome(double dt, int fps);
    int mSteps = 1;
    double mAverage = 0, mError = 0, mStep = 0;
    bool mHolds = false;
};
// GL state cache (redundant state calls skipped; MP4_GLSHADOW=0 off): tests switch it (true: as configured) and
// read the calls the backend issued to GL / the state calls the cache skipped, both counted since start
void SetStateCache(bool on);
void GlCallCounts(uint64_t* issued, uint64_t* skipped);
// advanced blend modes (not supported, one warning each) draws used so far: bit per NVNblendAdvancedMode value
uint64_t AdvancedBlendModes();
const char* AdvancedBlendModeName(int mode);
// program binary cache (<MP4_SHADERCACHE>/glprogram): programs loaded from it / written to it
uint64_t ProgramCacheHits();
uint64_t ProgramCacheStores();
// CopyTextureToTexture commands done on the GPU (the others go through memory)
uint64_t TextureCopies();
// background links (GL_KHR_parallel_shader_compile): programs whose link nvnProgramSetShaders queued and a
// later draw started, draws left out while linking (MP4_GL_ASYNC), whether the driver has the extension
void BackgroundLinks(uint64_t* started, uint64_t* skippedDraws, bool* available);
void SetSharedPrograms(bool on);   // tests: program objects with the same shaders use one GL program (MP4_GL_SHARE)
uint64_t SharedPrograms();         // program objects that got one that was there already
void SetBackgroundLinks(bool on);  // tests: switch them (programs queued while off are dropped)
// Draws whose program still links: 0 wait, 1 all are left out, 2 only objects on the screen; -1 MP4_GL_ASYNC (2)
void SetAsyncDraws(int mode);
void HoldLinks(bool on);  // tests: no link counts as done until a draw waits for it
std::vector<int> QueuedLinks();  // tests: 0 effects, 1 objects left out, 2 the rest, in the order the link thread takes them; {-1} without it
void AnnouncedPrograms(uint64_t* programs, uint64_t* missed);  // Vulkan, Announce: new programs, and those drawn another way after all
uint64_t DrawsLeftOut();
uint64_t DepthDrawsLeftOut();  // depth draws left out because the colors of their mesh were (MP4_GL_ASYNC=2)
// A second context that shares the backend's objects, for the thread that writes the program cache: called on that
// thread, makes the context current (true) or lets it go. Before the first program is stored.
void SetStoreContext(std::function<bool(bool)> current);
// The same for the thread that links programs in the background (SetBackgroundLinks); null ends it: the drawing thread links
void SetLinkContext(std::function<bool(bool)> current);
// Another one for the thread that takes the results of copies to buffers and of counters (src/nvn/ReadBack.h): without
// it the drawing thread waits for each. Empty: ends that thread, every read waits again.
void SetReadBackContext(std::function<bool(bool)> current);
void StopReadBacks();  // port::Shutdown
struct ReadBackStats {
    uint64_t copies = 0, counters = 0;  // started without waiting
    uint64_t captures = 0;              // draws with transform feedback, too
    uint64_t storage = 0;               // draws and dispatches that write storage, too
    uint64_t handedOn = 0;              // a later draw needed the memory and the GPU copied it from where it has it
    uint64_t homes = 0, homeBytes = 0;  // large storage kept on the GPU: copies to the game's memory started, bytes the CPU changed
    // of `waits`: the game changed the memory, nothing on the GPU has all of it, the game reads it, the ring is full
    uint64_t waitsFor[4] = {};
    uint64_t indirect = 0;     // draws that took their numbers on the GPU
    uint64_t waitsAt[8] = {};  // waitsFor[2] by place: line in the source << 40 | waits
    uint64_t waits = 0;                 // a later command needed the memory before it was there
};
ReadBackStats ReadBacks();
ReadBackStats ReadWaits();  // only `waits` and `waitsFor`, without the renderer's lock
void FinishStores(double seconds);  // ends that thread; starts no new store after `seconds`. port::Shutdown calls it
// tests: the GL sampler object made for an NVNsampler (created on first use)
unsigned SamplerObject(const void* nvnSampler, bool onSurface = false);  // for a picture on a surface: with the texture settings
// tests: trace every frame as MP4_GLTRACE=1 does; the render targets as the last traced clear / draw logged them
void SetTracing(bool on);
std::string LastTraceTargets();
// Replay debugging (mp4port_replay). Draws and color clears are numbered per frame from 0 as the trace's d<n>
// (MP4_GLTRACE_DIR d<n>.ppm); `keep` returning false skips one (nothing drawn, still numbered); empty: all.
void SetDrawFilter(std::function<bool(int)> keep);
// false: draws and clears of large, non-square targets are left out, so frames without a viewer cost little with a
// software renderer (MP4X_DRAW). They keep their last contents. Occlusion tests count as visible.
void SetScreenDraws(bool on);
// Every texel of texture pool entry `poolId` reads rgba (converted to integers for integer textures); nullptr
// ends that.
void SetTextureOverride(int poolId, const float rgba[4]);
// After draw / color clear d<n> (the first frame that reaches it): reads texel x,y of color target 0 at its
// attached level (x, y as in d<n>.ppm before its downscale: row 0 is the ppm's top line). ProbeResults gives one
// line per probe read, in the order they were read: raw floats with their bits, or integers.
void AddProbe(int draw, int x, int y);
std::vector<std::string> ProbeResults();
}  // namespace gl

// Frame capture (MP4_CAPTURE=<file>, MP4_CAPTURE_AT=<s>, MP4_CAPTURE_FRAMES=<n>) and its replay (mp4port_replay).
namespace capture {
struct ReplayPresent {
    int frame, width, height;  // the presented part of the window texture
};
// Maps the capture's memory at its original addresses and restores the state at the start of its first frame.
// Call it before a GL context exists: drivers map a lot and could take the addresses. It maps every region the
// file names (also those of later frames) before it reads any memory record.
bool ReplayLoad(const char* path, std::string* error);
// After a failed ReplayLoad: whether the cause was an address this process already uses (a library, the stack;
// address space layout randomization), so a new process with another layout may succeed (mp4port_replay re-executes).
bool ReplayAddressInUse();
// The game memory [address, address + size) as a capture recorded it, read from its memory records only (nothing is
// mapped or run, so it works beside a replay or on captures of other builds): states[0] at the start of the first
// frame (submit -1), then one state per submit that saw other bytes than the one before (memory written before that
// submit; GPU writes show up at the submit after the write back). `mapped`: the range lies in one recorded region
// (else it reads as zero, which the game never saw).
struct MemoryState {
    int submit, frame;  // submit counted over the whole capture, frame from 0
    bool mapped;
    std::vector<uint8_t> bytes;
};
bool ReadMemory(const char* path, uint64_t address, uint64_t size, std::vector<MemoryState>* states, std::string* error);
// Runs the captured frames; `before` comes before each present (set gl::SetPresentTarget there), `after` after it.
bool ReplayRun(const std::function<void(const ReplayPresent&)>& before, const std::function<void(const ReplayPresent&)>& after,
               std::string* error);
// The frames ReplayRun ran once more, with the memory they left (mp4port_replay --repeat: what a frame costs the CPU)
void ReplayAgain(const std::function<void(const ReplayPresent&)>& before);
}  // namespace capture
}  // namespace port::nvn
