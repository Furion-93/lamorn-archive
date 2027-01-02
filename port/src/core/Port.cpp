#include "port/FirstRenderer.h"
#include "port/Memory.h"
#include "port/Message.h"
#include "port/Pause.h"
#include "port/Screenshot.h"
#include "port/Port.h"
#include "port/Profiles.h"
#include "port/SafeWrite.h"
#include "port/SaveCopies.h"
#include "port/SaveShared.h"
#include "port/Settings.h"
#include "nvn/nvn_port.h"
#include "../hid/Devices.h"
#include "../vk/VkGl.h"

#include <SDL.h>
#if defined(__x86_64__)
#include <cpuid.h>
#endif

#include <atomic>
#include <cmath>
#include <cstdarg>
#include <cstdio>
#include <algorithm>
#include <cstdlib>
#include <cstring>
#include <filesystem>
#include <fstream>
#include <mutex>
#include <string>
#include <unordered_map>
#include <unordered_set>

#ifdef _WIN32
#define WIN32_LEAN_AND_MEAN
#ifndef NOMINMAX
#define NOMINMAX
#endif
#include <windows.h>
#endif

namespace port {

namespace nvn::gl {
void FinishStores(double seconds);  // nvn/NvnGl.cpp
void StopReadBacks();
}
void HidHandleEvent(const SDL_Event& event);  // hid/Hid.cpp
void HidInitializeDevices();
void HidReadKeyFile();
void HidUpdate();
void HidShutdownDevices();

namespace {
Config gConfig;
SDL_Window* gWindow = nullptr;
SDL_Window* gStoreWindow = nullptr;
SDL_Window* gReadWindow = nullptr;
SDL_Window* gLinkWindow = nullptr;
bool gInitialized = false;
std::atomic<bool> gQuit{false}, gRestart{false};
void (*gEnd)(bool) = nullptr;
std::atomic<bool> gInFront{true};
SDL_threadID gMainThread = 0;  // SDL wants events pumped on the thread that made the window
std::mutex gLogMutex;
std::unordered_set<std::string> gLogged;

const char* Env(const char* name) {
#ifdef _WIN32  // getenv gives the ANSI code page: names outside it come back as '?'
    static std::mutex lock;
    static std::unordered_map<std::string, std::string> values;  // stable storage for the returned pointer
    std::lock_guard guard(lock);
    const wchar_t* w = _wgetenv(std::filesystem::path(name).c_str());
    if (!w || !*w) return nullptr;
    std::u8string u8 = std::filesystem::path(w).u8string();
    std::string& v = values[name];
    v.assign(u8.begin(), u8.end());
    return v.c_str();
#else
    const char* v = std::getenv(name);
    return (v && *v) ? v : nullptr;
#endif
}

// "shadercache" next to the given folder: <dir>/../shadercache. A trailing separator does not count.
std::string SiblingFolder(const std::string& dir, const char* name) {
    std::filesystem::path p = HostPath(dir).lexically_normal();
    if (!p.has_filename()) p = p.parent_path();
    return Utf8Path((p.parent_path() / name).lexically_normal());
}
}  // namespace

std::filesystem::path HostPath(const std::string& utf8) {
    return std::filesystem::path(std::u8string(utf8.begin(), utf8.end()));
}

std::string Utf8Path(const std::filesystem::path& path) {
    std::u8string u8 = path.u8string();
    return std::string(u8.begin(), u8.end());
}

Rect FitRect(int srcW, int srcH, int dstW, int dstH) {
    Rect r;
    if (srcW <= 0 || srcH <= 0 || dstW <= 0 || dstH <= 0) return r;
    // compare dstW / dstH with srcW / srcH in integers: no float rounding leaves a stray 1-pixel bar
    if ((int64_t)dstW * srcH <= (int64_t)dstH * srcW) {  // target narrower: full width, bars top/bottom
        r.w = dstW;
        r.h = std::max(1, (int)(((int64_t)dstW * srcH + srcW / 2) / srcW));
    } else {  // target wider: full height, bars left/right
        r.h = dstH;
        r.w = std::max(1, (int)(((int64_t)dstH * srcW + srcH / 2) / srcH));
    }
    r.w = std::min(r.w, dstW), r.h = std::min(r.h, dstH);
    r.x = (dstW - r.w) / 2, r.y = (dstH - r.h) / 2;
    return r;
}

void ToggleFullscreen() {
    if (!gWindow) return;
    bool on = (SDL_GetWindowFlags(gWindow) & SDL_WINDOW_FULLSCREEN) != 0;
    if (SDL_SetWindowFullscreen(gWindow, on ? 0 : SDL_WINDOW_FULLSCREEN_DESKTOP) != 0)
        Log("fullscreen %s failed: %s", on ? "off" : "on", SDL_GetError());
    settings::Observed(settings::Fullscreen, (SDL_GetWindowFlags(gWindow) & SDL_WINDOW_FULLSCREEN) != 0);
}

void SetWindow(bool fullscreen, int height) {
    if (!gWindow) return;
    const bool is = (SDL_GetWindowFlags(gWindow) & SDL_WINDOW_FULLSCREEN) != 0;
    if (is != fullscreen && SDL_SetWindowFullscreen(gWindow, fullscreen ? SDL_WINDOW_FULLSCREEN_DESKTOP : 0) != 0)
        Log("fullscreen %s failed: %s", fullscreen ? "on" : "off", SDL_GetError());
    if (fullscreen || height <= 0) return;
    int aw, ah;
    FormatRatio(settings::Value(settings::PictureFormat) == kWide ? kWide : kStandard, 0, 0, &aw, &ah);
    int width = height * aw / ah, top = 0, left = 0, bottom = 0, right = 0;
    SDL_Rect room;
    if (SDL_GetDisplayUsableBounds(SDL_GetWindowDisplayIndex(gWindow), &room) == 0) {
        SDL_GetWindowBordersSize(gWindow, &top, &left, &bottom, &right);
        const Rect fit = FitRect(aw, ah, std::max(room.w - left - right, 320), std::max(room.h - top - bottom, 180));
        if (height > fit.h) width = fit.w, height = fit.h;
    }
    SDL_RestoreWindow(gWindow);
    SDL_SetWindowSize(gWindow, width, height);
    const int display = SDL_GetWindowDisplayIndex(gWindow);
    SDL_SetWindowPosition(gWindow, SDL_WINDOWPOS_CENTERED_DISPLAY(display), SDL_WINDOWPOS_CENTERED_DISPLAY(display));
}
bool WindowInFront() { return gInFront; }

namespace {
constexpr int kMaxWidth = 3840, kMaxHeight = 2160;  // the game's own memory holds the render targets
std::atomic<uint64_t> gPicture{1920ull | 1080ull << 32};
uint64_t gNextPicture = 0;
Uint64 gNextSince = 0;
}  // namespace

void FormatRatio(int format, int windowWidth, int windowHeight, int* width, int* height) {
    *width = 16, *height = 9;
    if (format == kWide) *width = 64, *height = 27;
    if (format != kAsWindow || (int64_t)windowWidth * 9 <= (int64_t)windowHeight * 16 || windowHeight <= 0) return;
    if (windowWidth >= (int64_t)windowHeight * 32 / 9) *width = 32;
    else *width = windowWidth, *height = windowHeight;
}

void PictureSizeFor(int setting, int windowWidth, int windowHeight, int* width, int* height, int percent, int format) {
    int aw, ah;
    FormatRatio(format, windowWidth, windowHeight, &aw, &ah);
    int h = setting;
    if (h <= 0) h = FitRect(aw, ah, windowWidth, windowHeight).h;
    h = std::clamp(std::min(h, kMaxHeight) * percent / 100, 360, kMaxHeight);
    if (aw * 9 == ah * 16) {
        *width = (h * 16 / 9 + 16) / 32 * 32;  // both sides stay even and exactly 16:9
        *height = *width / 16 * 9;
        return;
    }
    h = std::min(h, (int)((int64_t)kMaxWidth * ah / aw)) / 2 * 2;  // no wider than the largest 16:9 picture
    *width = std::min((int)(((int64_t)h * aw / ah + 4) / 8 * 8), kMaxWidth);
    *height = h;
}

float WiderAngle(float vertical, int degrees) {
    constexpr float kRadians = 3.14159265f / 180.0f;
    const float factor = std::tan((float)degrees * 0.5f * kRadians) / (std::tan(27.5f * kRadians) * 16.0f / 9.0f);
    return std::min(2.0f * std::atan(std::tan(vertical * 0.5f) * factor), 150.0f * kRadians);
}

static std::atomic<bool> gFsr3Failed{false}, gVulkanRuns{false};
bool Fsr3Possible() { return gVulkanRuns && !gFsr3Failed; }
static std::atomic<int> gDynamicSide{100};
static std::atomic<bool> gHdrPossible{false};
int DynamicSide() { return gDynamicSide; }
void SetDynamicSide(int percent) { gDynamicSide = percent; }
bool VulkanRuns() { return gVulkanRuns; }
bool HdrPossible() { return gHdrPossible; }
void SetHdrPossible(bool can) { gHdrPossible = can; }
int Fsr3Share() {
    static const int share = [] {
        const char* const v = Env("MP4_FSR3");
        const int n = v ? std::atoi(v) : 0;
        return n > 0 ? std::clamp(n, 33, 100) : 0;
    }();
    if (gFsr3Failed) return 0;
    if (share) return share;
    const int side = settings::Value(settings::Upscaling);
    return side != 100 && settings::Value(settings::Upscaler) == 3 && gVulkanRuns ? std::min(side, 100) : 0;
}
void Fsr3Failed() { gFsr3Failed = true; }
float WorldShare(int percent, int height) {
    const float side = std::min((float)percent / 100.0f, (float)(height / 4 * 4 - 1) / (float)height);  // one line less: the game rounds it up again
    return side * side;
}

void PictureSize(int* width, int* height) {
    const uint64_t size = gPicture;
    *width = (int)(uint32_t)size, *height = (int)(size >> 32);
}

static void FollowWindow(bool now) {  // main thread
    int w = 0, h = 0;
    if (gWindow && !(SDL_GetWindowFlags(gWindow) & SDL_WINDOW_MINIMIZED)) SDL_GL_GetDrawableSize(gWindow, &w, &h);
    const int setting = settings::Value(settings::Resolution);
    if (setting <= 0 && (w <= 0 || h <= 0)) return;
    const int upscaling = settings::Value(settings::Upscaling);
    const int percent = Fsr3Share() ? 100 : upscaling < 100 ? upscaling : settings::Value(settings::Supersampling);
    PictureSizeFor(setting, w, h, &w, &h, percent, settings::Value(settings::PictureFormat));
    const uint64_t size = (uint32_t)w | (uint64_t)h << 32;
    if (size == gPicture) {
        gNextPicture = 0;
    } else if (now) {
        gPicture = size;
    } else if (size != gNextPicture) {
        gNextPicture = size, gNextSince = SDL_GetTicks64();
    } else if (SDL_GetTicks64() - gNextSince >= 300) {  // not at every step while the player drags the border
        gPicture = size;
    }
}

std::string RomFolderProblem(const std::string& path) {
    namespace sfs = std::filesystem;
    std::error_code ec;
    const sfs::path folder = HostPath(path);
    const char* problem = nullptr;
    if (path.empty() || !sfs::exists(folder, ec)) problem = "does not exist";
    else if (!sfs::is_directory(folder, ec)) problem = "is not a folder";
    else if (sfs::directory_iterator it(folder, ec); ec) problem = "cannot be read";
    else if (it == sfs::directory_iterator()) problem = "is empty";
    if (!problem) return {};
    const sfs::path full = sfs::absolute(folder, ec);
    return "The game's files were not found: '" + Utf8Path(ec ? folder : full) + "' " + problem +
           ".\nSet MP4_ROMFS to the folder with the extracted RomFS of your own copy.";
}

Config ConfigFromEnvironment() {
    Config c;
    if (const char* v = Env("MP4_ROMFS")) c.romPath = v;
    if (const char* v = Env("MP4_SAVE")) c.savePath = v;
    if (const char* v = Env("MP4_CACHE")) c.cachePath = v;
    // The port's shader caches stay out of the game's cache storage: MP4_SHADERCACHE, else next to
    // MP4_CACHE, else next to the save folder.
    if (const char* v = Env("MP4_SHADERCACHE")) c.shaderCachePath = v;
    else c.shaderCachePath = SiblingFolder(Env("MP4_CACHE") ? c.cachePath : c.savePath, "shadercache");
    for (auto [name, size] : {std::pair{"MP4_WIDTH", &c.windowWidth}, std::pair{"MP4_HEIGHT", &c.windowHeight}})
        if (const char* v = Env(name)) {
            int n = std::atoi(v);
            if (n > 0 && n <= 16384) *size = n;
            else Log("%s=%s is not a window size, keeping %d", name, v, *size);
        }
    if (Env("MP4_FULLSCREEN")) c.fullscreen = true;
    if (const char* v = Env("MP4_RESOLUTION")) {
        const int n = std::atoi(v);
        if (!std::strcmp(v, "0") || (n >= 360 && n <= 2160)) c.resolution = n;
        else Log("MP4_RESOLUTION=%s is neither 0 nor a height from 360 to 2160, keeping %d", v, c.resolution);
    }
    if (const char* v = Env("MP4_SUPERSAMPLING")) {
        const int n = std::atoi(v);
        if (n >= 100 && n <= 400) c.supersampling = n;
        else Log("MP4_SUPERSAMPLING=%s is no percentage from 100 to 400, keeping %d", v, c.supersampling);
    }
    if (const char* v = Env("MP4_FULLSCALE")) {
        if (!std::strcmp(v, "0") || !std::strcmp(v, "1")) c.fullScale = *v == '1';
        else Log("MP4_FULLSCALE=%s is neither 0 nor 1, keeping %d", v, c.fullScale);
    }
    if (const char* v = Env("MP4_FOV")) {
        const int n = std::atoi(v);
        if (n >= 60 && n <= 130) c.fieldOfView = n;
        else Log("MP4_FOV=%s is no angle from 60 to 130, keeping %d", v, c.fieldOfView);
    }
    if (const char* v = Env("MP4_SHADOWS")) {
        if (!std::strcmp(v, "0") || !std::strcmp(v, "1") || !std::strcmp(v, "2") || !std::strcmp(v, "4")) c.shadows = *v - '0';
        else Log("MP4_SHADOWS=%s is not 0 (half), 1, 2 or 4, keeping %d", v, c.shadows);
    }
    if (const char* v = Env("MP4_DETAIL")) {
        if (!std::strcmp(v, "0") || !std::strcmp(v, "1") || !std::strcmp(v, "2") || !std::strcmp(v, "4")) c.objectDetail = *v - '0';
        else Log("MP4_DETAIL=%s is not 0 (less), 1, 2 or 4, keeping %d", v, c.objectDetail);
    }
    if (const char* v = Env("MP4_VSYNC")) {
        if (!std::strcmp(v, "0") || !std::strcmp(v, "1")) c.vsync = *v - '0';
        else Log("MP4_VSYNC=%s is neither 0 nor 1, VSync as the game asks", v);
    }
    if (const char* v = Env("MP4_FPS")) {
        bool known = false;
        for (const char* rate : {"0", "30", "40", "60", "90", "120", "144"}) known |= !std::strcmp(v, rate);
        if (known) c.fps = std::atoi(v);
        else Log("MP4_FPS=%s is not 30, 40, 60, 90, 120, 144 or 0, keeping %d", v, c.fps);
    }
    if (const char* v = Env("MP4_LOAD_FPS")) {
        if (!std::strcmp(v, "0") || !std::strcmp(v, "120") || !std::strcmp(v, "240") || !std::strcmp(v, "1000"))
            c.loadFps = std::atoi(v);
        else Log("MP4_LOAD_FPS=%s is not 120, 240, 1000 or 0, keeping %d", v, c.loadFps);
    }
    if (Env("MP4_NOAUDIO")) c.audio = false;
    if (const char* v = Env("MP4_VOLUME")) c.volume = (float)std::atof(v);
    if (const char* v = Env("MP4_KEYS")) c.keysPath = v;
    if (Env("MP4_NOVIDEO")) c.video = false;
    if (const char* v = Env("MP4_LANGUAGE")) c.language = v;
    if (Env("MP4_SWITCH2")) c.switch2 = true;
    if (Env("MP4_HANDHELD")) c.handheld = true;
    if (const char* v = Env("MP4_GPU")) c.gpu = v;
    else c.pickGpu = true;
    const char* settingsFile = Env("MP4_SETTINGS");
    c.settingsPath = !settingsFile ? SiblingFolder(c.savePath, "pc_settings.ini") : std::strcmp(settingsFile, "-") ? settingsFile : "";
    return c;
}

// Vulkan chosen in the menu or for a new player, but the driver ends the program before the title: the player could never take it back there. A
// file says that a start is under way; still there at the next start, OpenGL runs again.
static std::string gVulkanMark;
static bool VulkanFailedBefore() {
    if (!settings::Stored(settings::Renderer) || gConfig.settingsPath.empty()) return false;
    gVulkanMark = gConfig.settingsPath + ".vulkan";
    std::error_code ec;
    if (std::filesystem::remove(HostPath(gVulkanMark), ec)) {
        gVulkanMark.clear();
        return true;
    }
    std::ofstream(HostPath(gVulkanMark)) << "The game is starting with Vulkan. If this file stays, the next start uses OpenGL.\n";
    return false;
}
static void VulkanWorks() {
    if (gVulkanMark.empty()) return;
    std::error_code ec;
    std::filesystem::remove(HostPath(gVulkanMark), ec);
    gVulkanMark.clear();
}

// Windows may run a process whose window is covered or in the background on slow cores and at a low clock (EcoQoS), and
// Windows 11 then also ignores its 1 ms timer, which the frame limit sleeps with. A game wants neither.
static void KeepFullSpeed() {
#ifdef _WIN32
    struct {  // PROCESS_POWER_THROTTLING_STATE; older headers lack it or its second flag
        ULONG version, control, state;
    } throttling = {1, 0x1 /*EXECUTION_SPEED*/ | 0x4 /*IGNORE_TIMER_RESOLUTION*/, 0};  // controlled by us, both off
    using Set = BOOL(WINAPI*)(HANDLE, int, void*, DWORD);
    const auto set = reinterpret_cast<Set>(
        reinterpret_cast<void*>(GetProcAddress(GetModuleHandleW(L"kernel32.dll"), "SetProcessInformation")));
    if (!set) return;
    const int kProcessPowerThrottling = 4;
    if (set(GetCurrentProcess(), kProcessPowerThrottling, &throttling, sizeof(throttling))) return;
    throttling.control = 0x1;  // Windows 10 does not know the timer flag
    if (!set(GetCurrentProcess(), kProcessPowerThrottling, &throttling, sizeof(throttling)))
        Log("Windows may slow the game down in the background (SetProcessInformation: error %lu)", GetLastError());
#endif
}

// A slow game is mostly a slow processor, and a log that somebody sends said nothing about it
static void LogComputer() {
    std::string name;
#if defined(__x86_64__)
    unsigned r[12] = {};
    if (__get_cpuid_max(0x80000000u, nullptr) >= 0x80000004u) {
        for (unsigned i = 0; i < 3; i++) __get_cpuid(0x80000002u + i, r + 4 * i, r + 4 * i + 1, r + 4 * i + 2, r + 4 * i + 3);
        const char* const raw = reinterpret_cast<const char*>(r);
        for (size_t i = 0; i < sizeof r && raw[i]; i++)  // Intel's have rows of blanks in them
            if (raw[i] != ' ' || (!name.empty() && name.back() != ' ')) name += raw[i];
        while (!name.empty() && name.back() == ' ') name.pop_back();
    }
#endif
    Log("computer: %s, %d threads, %.0f GiB of memory", name.empty() ? "unknown processor" : name.c_str(), SDL_GetCPUCount(), memory::Mib() / 1024.0);
    if (memory::Little()) Log("memory: little, so the port keeps less in it");
}

bool Initialize(const Config& config) {
    if (gInitialized) return true;
    gConfig = config;
    HidReadKeyFile();
    settings::Load();
    profiles::Start();
    if (settings::AtStart(settings::BossRush)) {  // its games are over with the run: they get a folder of their own, without a game at each start
        const auto player = HostPath(gConfig.savePath) / "save.bin";
        gConfig.savePath = SiblingFolder(gConfig.savePath, "save_bossrush");
        std::error_code ec;
        const auto folder = HostPath(gConfig.savePath);
        std::filesystem::create_directories(folder, ec);
        saves::TakeShared(player, folder / "save.bin", folder / "options.bin");  // the game keeps its own options in the same file
        std::filesystem::remove(folder / "slots_4_to_10.bin", ec);
    }
    if (settings::Stored(settings::Language)) gConfig.language = settings::LanguageCode();
    gConfig.switch2 = settings::Value(settings::Switch2) != 0;
    gConfig.handheld = settings::Value(settings::Mode) != 0;
    gConfig.fullscreen = settings::Value(settings::Fullscreen) != 0;
    if (settings::Stored(settings::WindowSize)) gConfig.windowHeight = settings::Value(settings::WindowSize), gConfig.windowWidth = gConfig.windowHeight * (settings::Value(settings::PictureFormat) == kWide ? 64.0f / 27 : 16.0f / 9);
    const bool picked = gConfig.pickGpu && gConfig.video && !gConfig.settingsPath.empty() && !settings::Stored(settings::Renderer);
    if (picked) {
        const int first = FirstRenderer(HostPath(gConfig.shaderCachePath));
        Log("no renderer chosen: %s", first == kVulkan ? "Vulkan, as for every new player" : "OpenGL, which has shaders here from before");
        settings::Decided(settings::Renderer, first);
    }
    if (settings::Stored(settings::Renderer) && gConfig.gpu != "cpu") gConfig.gpu = settings::Value(settings::Renderer) ? "vulkan" : "gl";
    KeepFullSpeed();
    LogComputer();
    Uint32 flags = SDL_INIT_EVENTS | SDL_INIT_GAMECONTROLLER | SDL_INIT_HAPTIC | SDL_INIT_TIMER;
    if (config.video) flags |= SDL_INIT_VIDEO;
    if (config.audio) flags |= SDL_INIT_AUDIO;
    // DualSense / DualShock 4 through SDL's HIDAPI drivers. Over Bluetooth SDL keeps them in the simple report mode
    // unless told otherwise, which has no rumble, lightbar, trigger effects or motion sensors: the enhanced mode
    // gives all of them (SDL_HINT_* from the environment still win).
    SDL_SetHint(SDL_HINT_JOYSTICK_HIDAPI_PS5_RUMBLE, "1");
    SDL_SetHint(SDL_HINT_JOYSTICK_HIDAPI_PS4_RUMBLE, "1");
    SDL_SetHint(SDL_HINT_JOYSTICK_HIDAPI_PS5_PLAYER_LED, "1");
    // The pad belongs to the window in front (an overlay over the game reads it, too): SDL's default, and its own variable
    // SDL_JOYSTICK_ALLOW_BACKGROUND_EVENTS=1 lets it play from behind.
    // Face buttons by position for every controller (Hid.cpp turns them into the Switch layout). SDL's default names
    // those of Nintendo controllers by their label, which would swap A / B and X / Y on a real Switch controller.
    SDL_SetHint(SDL_HINT_GAMECONTROLLER_USE_BUTTON_LABELS, "0");
    devices::Hints();
    // Windows: in pixels of the screen. Without it a screen at 125 % shows a picture of 1536 x 864 made larger, and sizes of windows are not real
    SDL_SetHint(SDL_HINT_WINDOWS_DPI_AWARENESS, "permonitorv2");
    if (SDL_Init(flags) != 0) {
        Log("SDL_Init failed: %s", SDL_GetError());
        return false;
    }
    if (config.video) {
        Uint32 wflags = SDL_WINDOW_RESIZABLE | SDL_WINDOW_ALLOW_HIGHDPI;
        if (gConfig.fullscreen) wflags |= SDL_WINDOW_FULLSCREEN_DESKTOP;
        auto open = [&](Uint32 kind) {
            return SDL_CreateWindow("Metroid Prime 4", SDL_WINDOWPOS_CENTERED, SDL_WINDOWPOS_CENTERED, gConfig.windowWidth,
                                    gConfig.windowHeight, wflags | kind);
        };
        if (gConfig.gpu == "vulkan") {
            const bool failed = VulkanFailedBefore();
            if (failed) Log("the last start with Vulkan ended before the title");
            else if (!(gWindow = open(SDL_WINDOW_VULKAN))) Log("no Vulkan window: %s", SDL_GetError());
            if (!gWindow || !vk::Start(gWindow, picked)) {
                Log("the Vulkan renderer does not work here, using OpenGL");
                if (gWindow) SDL_DestroyWindow(gWindow);
                gWindow = nullptr;
                gConfig.gpu = "gl";
                settings::Corrected(settings::Renderer, 0);
                if (failed || !picked) message::Show("R_MsgNoVulkan");  // a new player asked for nothing
                VulkanWorks();  // the program goes on: nothing to guard
            } else {
                gVulkanRuns = true;
            }
        }
        if (gConfig.gpu == "gl") {
            SDL_GL_SetAttribute(SDL_GL_CONTEXT_MAJOR_VERSION, 4);
            SDL_GL_SetAttribute(SDL_GL_CONTEXT_MINOR_VERSION, 5);
            SDL_GL_SetAttribute(SDL_GL_CONTEXT_PROFILE_MASK, SDL_GL_CONTEXT_PROFILE_CORE);
            SDL_GL_SetAttribute(SDL_GL_DOUBLEBUFFER, 1);
            gWindow = open(SDL_WINDOW_OPENGL);
            if (!gWindow) {
                Log("no OpenGL window (%s), using the CPU backend", SDL_GetError());
                gConfig.gpu = "cpu";
            }
        }
        if (!gWindow) gWindow = open(0);
        if (!gWindow) {
            Log("SDL_CreateWindow failed: %s", SDL_GetError());
            SDL_Quit();
            return false;
        }
        // here and not where the context is made: the thread that pumps events has to own it
        if (SDL_GetWindowFlags(gWindow) & SDL_WINDOW_OPENGL) {
            gStoreWindow = SDL_CreateWindow("Metroid Prime 4 (shader cache)", 0, 0, 16, 16, SDL_WINDOW_OPENGL | SDL_WINDOW_HIDDEN);
            gReadWindow = SDL_CreateWindow("Metroid Prime 4 (read-backs)", 0, 0, 16, 16, SDL_WINDOW_OPENGL | SDL_WINDOW_HIDDEN);
            gLinkWindow = SDL_CreateWindow("Metroid Prime 4 (programs)", 0, 0, 16, 16, SDL_WINDOW_OPENGL | SDL_WINDOW_HIDDEN);
        }
    }
    if (gWindow && settings::Stored(settings::WindowSize)) SetWindow(gConfig.fullscreen, gConfig.windowHeight);  // if the screen is smaller now
    FollowWindow(true);
    HidInitializeDevices();
    gMainThread = SDL_ThreadID();
    gInitialized = true;
    return true;
}

void Shutdown() {
    if (!gInitialized) return;
    settings::Flush();
    safe::Wait();
    HidShutdownDevices();
    nvn::gl::StopReadBacks();
    nvn::gl::FinishStores(3);
    vk::Stop();
    VulkanWorks();
    if (gReadWindow) SDL_DestroyWindow(gReadWindow);
    if (gLinkWindow) SDL_DestroyWindow(gLinkWindow);
    if (gStoreWindow) SDL_DestroyWindow(gStoreWindow);
    if (gWindow) SDL_DestroyWindow(gWindow);
    gReadWindow = gLinkWindow = gStoreWindow = gWindow = nullptr;
    SDL_Quit();
    gInitialized = false;
}

const Config& GetConfig() { return gConfig; }
SDL_Window* GetWindow() { return gWindow; }
SDL_Window* GetStoreWindow() { return gStoreWindow; }
SDL_Window* GetReadWindow() { return gReadWindow; }
SDL_Window* GetLinkWindow() { return gLinkWindow; }
bool QuitRequested() { return gQuit; }

void Quit(bool restart) {
    if (restart) gRestart = true;
    gQuit = true;
}
void AtQuit(void (*end)(bool)) { gEnd = end; }

// The game's threads still run, so nothing they use goes away here: the end of the process does that
static void End() {
    Log("%s", gRestart ? "starting again" : "the window was closed");
    if (gWindow) SDL_HideWindow(gWindow);
    HidShutdownDevices();
    nvn::gl::FinishStores(3);
    screenshot::Finish(3);
    VulkanWorks();
    gEnd(gRestart);
}

static void Pump() {
    SDL_Event event;
    while (SDL_PollEvent(&event)) {
        // SDL only turns the close button into SDL_QUIT for the last window, and the hidden one stays
        const bool closed = event.type == SDL_WINDOWEVENT && event.window.event == SDL_WINDOWEVENT_CLOSE &&
                            gWindow && event.window.windowID == SDL_GetWindowID(gWindow);
        if (event.type == SDL_QUIT || closed) gQuit = true;
        HidHandleEvent(event);
    }
    gInFront = !gWindow || (SDL_GetWindowFlags(gWindow) & SDL_WINDOW_INPUT_FOCUS) != 0;
    HidUpdate();
    settings::Poll();
    if (!gVulkanMark.empty() && nvn::GetStats().presents >= 300) VulkanWorks();
    FollowWindow(false);
    if (gQuit) {
        settings::Flush();
        static const Uint64 asked = SDL_GetTicks64();
        if (gEnd && (!SaveBusy() || SDL_GetTicks64() - asked > 5000)) End();
    }
}

bool PumpEvents() {
    if (!gInitialized) return true;
    if (SDL_ThreadID() != gMainThread) return !gQuit;  // other threads read the last state
    Pump();
    pause::Check(Pump);
    return !gQuit;
}

void Log(const char* fmt, ...) {
    std::lock_guard<std::mutex> lock(gLogMutex);
    std::fputs("[port] ", stderr);
    va_list args;
    va_start(args, fmt);
    std::vfprintf(stderr, fmt, args);
    va_end(args);
    std::fputc('\n', stderr);
}

void LogOnce(const char* key, const char* fmt, ...) {
    {
        std::lock_guard<std::mutex> lock(gLogMutex);
        if (!gLogged.insert(key).second) return;
    }
    char buf[512];
    va_list args;
    va_start(args, fmt);
    std::vsnprintf(buf, sizeof(buf), fmt, args);
    va_end(args);
    Log("%s", buf);
}

}  // namespace port
