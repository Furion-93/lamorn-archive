#pragma once
// Host platform layer: replaces the Switch SDK parts the game uses for graphics (NVN + nn::vi),
// sound (nn::audio), input (nn::hid) and file access (nn::fs) with SDL2-based implementations.
#include <cstdint>
#include <filesystem>
#include <string>

struct SDL_Window;

namespace port {

struct Config {
    std::string romPath = "romfs";      // extracted RomFS of the dump (mounted as "rom:")
    std::string savePath = "save";      // host folder for save data (mounted as "save:")
    std::string cachePath = "cache";    // host folder for cache storage
    std::string shaderCachePath = "shadercache";  // the port's shader caches (glsl/, glprogram/), not the game's
    int windowWidth = 1920;
    int windowHeight = 1080;
    bool fullscreen = false;
    int resolution = 0;                 // height the game draws at; 0: as large as the window shows it
    int supersampling = 100;            // percent of that size, 100 to 400: drawn larger and shown smaller, at most 3840x2160
    bool fullScale = true;              // false: the game draws its 3D scene smaller than the picture, as on the Switch
    int fieldOfView = 86;               // degrees from left to right (16:9) while playing, 60 to 130; 86 is the game's own
    int shadows = 1;                    // pixels per side of all shadow maps, times the game's own: 1, 2, 4
    int objectDetail = 1;               // models change to a coarser version that many times as far away: 1 (the game), 2, 4
    int vsync = -1;                     // -1: as the game asks, 0 off, 1 on
    int fps = 60;                       // images per second at most: 30, 40, 60, 90, 120, 144 (steps of 1/fps s, below 60 two of half that) or 0 = no limit
    int loadFps = 1000;                 // the same while a level loads behind an almost empty picture; 0 = as fps
    bool audio = true;                  // false: renderer runs without an output device
    float volume = 1.0f;                // of the output device
    bool video = true;                  // false: no window, NVN presents into nothing
    std::string keysPath;               // key bindings (port/README.md), empty = defaults
    std::string gpu = "gl";             // "gl": OpenGL 4.5 backend, "cpu": CPU backend (no draws)
    bool pickGpu = false;               // gpu was not asked for: a player who has not chosen either gets the one of FirstRenderer.h
    std::string language;               // "de", "en-US", ...; empty: from the host's locale
    bool switch2 = false;               // nn::pl::IsRunningOnOunce (Switch 2 features)
    bool handheld = false;              // nn::oe operation mode
    std::string settingsPath;           // what the player changed under "PC Settings" (port/Settings.h); empty: nothing is kept
};

// Reads MP4_ROMFS, MP4_SAVE, MP4_CACHE, MP4_SHADERCACHE, MP4_WIDTH, MP4_HEIGHT (window size; ignored unless > 0), MP4_FULLSCREEN, MP4_RESOLUTION, MP4_SUPERSAMPLING, MP4_FULLSCALE, MP4_FOV, MP4_SHADOWS, MP4_DETAIL, MP4_FPS, MP4_LOAD_FPS, MP4_NOAUDIO, MP4_NOVIDEO,
// MP4_LANGUAGE, MP4_SWITCH2, MP4_HANDHELD, MP4_GPU (gl, vulkan, cpu).
// Paths are UTF-8 (on Windows the environment is read as UTF-16 and converted).
Config ConfigFromEnvironment();
// Why `path` cannot be the extracted RomFS (missing, no folder, empty), as a message for the player; "" = usable.
std::string RomFolderProblem(const std::string& path);

// A UTF-8 path as the host's path (on Windows: wide, so streams and std::filesystem open any name), and back.
std::filesystem::path HostPath(const std::string& utf8);
std::string Utf8Path(const std::filesystem::path& path);

bool Initialize(const Config& config);
void Shutdown();
const Config& GetConfig();
uint64_t FileBytesRead();   // by the game through nn::fs since the start, any thread (fs/Fs.cpp)
double SecondsSinceFilm();  // since the game last took a picture of a film, any thread (movie/Movie.cpp)
float GameStep();  // seconds of one step the game shall compute for the next image, any thread (nvn/FrameLimit.cpp)
int GameSteps();   // and how many of them: 1, more at a frame rate limit below 60

// Polls SDL events (window, keyboard, controllers, mouse). Returns false once the window was closed.
// Only the thread that called Initialize pumps; the input functions and presenting call it
// themselves, so a game loop on that thread needs no extra call.
bool PumpEvents();
bool QuitRequested();
void Quit(bool restart);  // as if the window was closed; any thread
// The game itself never ends (nnMain of a console game does not return). Once the window is closed and no save file is being
// written, PumpEvents puts the devices and the files of the port in order and calls this; it must not return.
void AtQuit(void (*end)(bool restart));
bool SaveBusy();  // a file outside the RomFS is open for writing or was a moment ago (fs/Fs.cpp)

// Window access for the NVN replacement (nullptr when video is off).
SDL_Window* GetWindow();
SDL_Window* GetReadWindow();   // the same for its third (read-backs)
SDL_Window* GetLinkWindow();   // and its fourth (links)

// The shape of the picture (setting "Picture Format"). The game knows 16:9 only; the wider ones show more at the sides.
enum PictureFormats { kStandard, kWide, kAsWindow };  // 16:9, 21:9, the window's shape from 16:9 to 32:9
void FormatRatio(int format, int windowWidth, int windowHeight, int* width, int* height);

// The size the game shall draw at in TV mode, any thread: Config::resolution or what the window shows, times Config::supersampling. Follows the window once
// its size has stayed the same for a moment.
void PictureSize(int* width, int* height);
// The world in this share of its size per side, put together by FSR 3.1 (nvn/Fsr3Pass.inc); 0: not. The settings
// Upscaling and Upscaler, or MP4_FSR3=<33..100>. Any thread
int Fsr3Share();
// The share of the pixels to hand to the game for `percent` of each side of a picture `height` high. The game rounds the world's height up to a
// multiple of 4: 990 became 992, larger than the picture, and FSR 3.1 left it out or lit leaves wrongly. So at most the multiple of 4 at or below `height`
float WorldShare(int percent, int height);
bool Fsr3Possible();  // with this renderer
void Fsr3Failed();    // the driver cannot
// "Dynamic Resolution": how much of the usual size of the world per side, percent (nvn/Fsr3Pass.inc). Any thread
int DynamicSide();
void SetDynamicSide(int percent);
bool VulkanRuns();
bool HdrPossible();  // the screen takes it; known once there is a window
void SetHdrPossible(bool can);
void PictureSizeFor(int setting, int windowWidth, int windowHeight, int* width, int* height, int percent = 100, int format = kStandard);
// A camera's vertical angle (radians) for the wanted view from left to right on 16:9 (degrees): about 86 for the
// game's 55. Other angles, zoom included, change by the same factor of their tangent.
float WiderAngle(float vertical, int degrees);
SDL_Window* GetStoreWindow();  // hidden, for the OpenGL backend's second context; null without OpenGL

// Where an image of srcW x srcH goes in a target of dstW x dstH: as large as fits with the aspect
// ratio kept, centred (bars left/right or top/bottom). Fills the target when the ratios match.
struct Rect {
    int x = 0, y = 0, w = 0, h = 0;
};
Rect FitRect(int srcW, int srcH, int dstW, int dstH);

// Alt+Enter: SDL_WINDOW_FULLSCREEN_DESKTOP on/off (MP4_FULLSCREEN starts with it on).
void ToggleFullscreen();
// Main thread: full screen on/off; height > 0: a window of that height in the format of the picture (as large as the screen has room for).
void SetWindow(bool fullscreen, int height);
bool WindowInFront();  // has the keyboard; true without a window. Any thread

// One controller as the input code sees it. A test or a replay can inject one instead of the devices.
struct PadState {
    bool connected = false;
    uint64_t buttons = 0;  // bits nn::hid::NpadButton
    int32_t leftX = 0, leftY = 0, rightX = 0, rightY = 0;  // -32767 .. 32767, up is positive
    float gyro[3] = {};          // rotations per second: pitch, roll, yaw
    float acceleration[3] = {};  // g, {0, 0, -1} when lying flat; only with hasAcceleration
    bool hasAcceleration = false;
    int kind = -1;               // injected: port/PcMenu.h Device, for the prompts; -1: a Switch controller
};
// The mouse turns the view itself: degrees right and up since the last call (MouseMotion.h, MouseAim::Part); false: nothing for this part
bool MouseView(int part, float* degrees);
bool MouseTurn(float* turned);                       // right and up since the last call, in whole turns; false: the mouse is no motion sensor now
void InjectPad(int player, const PadState* state);    // player 0..3; nullptr = back to the devices
void PadRumble(int player, float* low, float* high);  // the last strengths sent, 0..1

// One-time log line per key (unimplemented calls, unsupported formats ...).
void QuietSound(int ms);  // the sound fades out, stays away that long from now and fades in again; any thread (audio/Audio.cpp)
// For a scene that does not run at its own pace, whose sound is one long track. Any thread
double SoundSeconds();             // of the game's sound mixed so far
void SoundGoesTo(double seconds);  // silent and fast to there, or waiting there; -1: heard again, once it is there
void SoundPace(float pace);        // 0.1..1: slower, and lower with it
void SoundDark(float amount);      // 0..1: deeper and duller (audio/Darker.h)
void SoundBlow(float strong);      // 0..1: one low blow now, a heartbeat; as loud as the game is

void LogOnce(const char* key, const char* fmt, ...);
void Log(const char* fmt, ...);

}  // namespace port
