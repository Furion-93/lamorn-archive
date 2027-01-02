#include "port/Settings.h"

#include <SDL.h>

#include <algorithm>
#include <atomic>
#include <chrono>
#include <cstdlib>
#include <cstring>
#include <fstream>
#include <map>
#include <mutex>
#include <random>

#include "nn/oe.h"
#include "nvn/nvn_port.h"
#include "port/PcMenu.h"
#include "port/Port.h"

namespace port::settings {
namespace {

const Info kInfo[kIds] = {
    {"Fullscreen", Kind::Switch, 0},
    {"WindowSize", Kind::Named, 1080, 0, 0, 0, {720, 900, 1080, 1440, 2160}, {"=1280 x 720", "=1600 x 900", "=1920 x 1080", "=2560 x 1440", "=3840 x 2160"}},
    {"PictureFormat", Kind::Named, kStandard, 0, 0, 0, {kStandard, kWide, kAsWindow}, {"=16:9", "=21:9", "V_Window"}},
    {"Resolution", Kind::Named, 0, 0, 0, 0, {0, 720, 900, 1080, 1440, 2160},
     {"V_Window", "=1280 x 720", "=1600 x 900", "=1920 x 1080", "=2560 x 1440", "=3840 x 2160"}},
    {"Upscaling", Kind::Named, 100, 0, 0, 0, {100, 101, 77, 67, 59, 50}, {"V_Off", "=100 %", "=77 %", "=67 %", "=59 %", "=50 %"}},
    {"Upscaler", Kind::Named, 1, 0, 0, 0, {1, 3}, {"=FSR 1", "=FSR 3.1"}},
    {"Supersampling", Kind::Named, 100, 0, 0, 0, {100, 125, 150, 200}, {"V_Off", "=125 %", "=150 %", "=200 %"}},
    {"FullScale", Kind::Switch, 1},
    {"DynamicScale", Kind::Switch, 0},
    {"VSync", Kind::Named, -1, 0, 0, 0, {-1, 0, 1}, {"V_Game", "V_Off", "V_On"}},
    {"Mode", Kind::Named, 0, 0, 0, 0, {0, 1}, {"V_Tv", "V_Handheld"}},
    {"HudSize", Kind::Slider, 100, 70, 10, 8},
    {"HudOpacity", Kind::Slider, 100, 0, 10, 10},
    {"Messages", Kind::Switch, 1},
    {"MessageSize", Kind::Named, 100, 0, 0, 0, {75, 100, 125, 150, 200}, {"=75 %", "=100 %", "=125 %", "=150 %", "=200 %"}},
    {"Gamma", Kind::Slider, 100, 70, 5, 12},
    {"Contrast", Kind::Slider, 100, 70, 5, 12},
    {"Saturation", Kind::Slider, 100, 0, 10, 20},
    {"ColorFilter", Kind::Named, 0, 0, 0, 0, {0, 1, 2, 3}, {"V_Off", "V_Protan", "V_Deutan", "V_Tritan"}},
    {"FilterStrength", Kind::Slider, 100, 10, 10, 9},
    {"Hdr", Kind::Switch, 0},
    {"HdrWhite", Kind::Slider, 200, 100, 20, 15},
    {"HdrPeak", Kind::Named, 1000, 0, 0, 0, {400, 600, 800, 1000, 1500, 2000, 4000}, {"=400", "=600", "=800", "=1000", "=1500", "=2000", "=4000"}},
    {"Quality", Kind::Named, 2, 0, 0, 0, {0, 1, 2, 3, 4, 5}, {"V_HandheldPc", "V_Low", "V_Original", "V_High", "V_Ultra", "V_Custom"}},
    {"Renderer", Kind::Named, 1, 0, 0, 0, {0, 1}, {"=OpenGL", "=Vulkan"}, true},
    {"Anisotropy", Kind::Named, 0, 0, 0, 0, {0, 2, 4, 8, 16}, {"V_Game", "=2x", "=4x", "=8x", "=16x"}},
    {"TextureDetail", Kind::Named, 0, 0, 0, 0, {5, 0, -5}, {"V_Soft", "V_Game", "V_Sharp"}},
    {"TextureMemory", Kind::Named, 0, 0, 0, 0, {0, 1}, {"V_Full", "V_Saving"}},
    {"Scaling", Kind::Named, 0, 0, 0, 0, {0, 1, 2}, {"V_Soft", "V_Sharp", "V_Pixels"}},
    {"Sharpening", Kind::Slider, 0, 0, 10, 10},
    {"Smoothing", Kind::Named, 0, 0, 0, 0, {0, 1, 2}, {"V_Off", "=FXAA", "=SMAA"}},
    {"Gradients", Kind::Switch, 0},
    {"Glow", Kind::Slider, 100, 0, 25, 12},
    {"LightShafts", Kind::Slider, 0, 0, 25, 8},
    {"Occlusion", Kind::Named, 0, 0, 0, 0, {0, 1, 2, 3}, {"V_Off", "V_Low", "V_High", "V_Ultra"}},
    {"Reflections", Kind::Named, 0, 0, 0, 0, {0, 1, 2, 3}, {"V_Off", "V_Low", "V_High", "V_Ultra"}},
    {"Shadows", Kind::Named, 1, 0, 0, 0, {0, 1, 2, 4}, {"V_Low", "V_Game", "=2x", "=4x"}},
    {"ShadowEdges", Kind::Named, 0, 0, 0, 0, {0, 1}, {"V_Game", "V_Soft"}},
    {"ObjectDetail", Kind::Named, 1, 0, 0, 0, {0, 1, 2, 4}, {"V_Low", "V_Original", "V_High", "V_Ultra"}},
    {"FieldOfView", Kind::Named, 86, 0, 0, 0, {70, 75, 80, 86, 90, 95, 100, 105, 110, 115, 120},
     {"=70", "=75", "=80", "V_Game", "=90", "=95", "=100", "=105", "=110", "=115", "=120"}},
    {"Weather", Kind::Named, 0, 0, 0, 0, {0, 1, 2, 3, 4, 5}, {"V_Off", "V_Changing", "V_Cloudy", "V_Haze", "V_Sandstorm", "V_Thunder"}},
    {"WeatherOften", Kind::Named, 1, 0, 0, 0, {0, 1, 2}, {"V_Seldom", "V_Normal", "V_Often"}},
    {"WeatherStrength", Kind::Named, 1, 0, 0, 0, {0, 1, 2}, {"V_Weak", "V_Normal", "V_Strong"}},
    {"DayTime", Kind::Named, 0, 0, 0, 0, {0, 1, 2, 3, 4, 5}, {"V_Off", "V_Changing", "V_Day", "V_Evening", "V_Night", "V_Morning"}},
    {"DayLength", Kind::Named, 40, 0, 0, 0, {20, 40, 60, 90, 120}, {"=20 min", "=40 min", "=60 min", "=90 min", "=120 min"}},
    {"Zones", Kind::Switch},
    {"FrameRate", Kind::Named, 60, 0, 0, 0, {30, 40, 60, 90, 120, 144, 0}, {"=30", "=40", "=60", "=90", "=120", "=144", "V_Unlimited"}},
    {"LoadRate", Kind::Named, 1000, 0, 0, 0, {0, 240, 1000}, {"V_Same", "=240", "V_Unlimited"}},
    {"Overlay", Kind::Named, 0, 0, 0, 0, {0, 1, 2}, {"V_Off", "=FPS", "V_Details"}},
    {"Shaders", Kind::Named, 2, 0, 0, 0, {2, 0}, {"V_Later", "V_Wait"}},
    {"Ahead", Kind::Switch, 1},
    {"Volume", Kind::Slider, 100, 0, 5, 20},
    {"Background", Kind::Switch, 1},
    {"BikeRadio", Kind::Named, 0, 0, 0, 0, {0, 1, 2}, {"V_Game", "V_AllTitles", "V_GameMusic"}},
    {"RadioOwn", Kind::Switch, 0},
    {"RadioShuffle", Kind::Switch, 0},
    {"BikeDesign", Kind::Named, 0, 0, 0, 0, {0, 1, 2}, {"V_Fixed", "V_Chance", "V_InTurn"}},
    {"BikePaint", Kind::Named, 0, 0, 0, 0, {0, 0xF0F0F0, 0x141414, 0xC81414, 0xF06A10, 0xF0C010, 0x28A028, 0x18B4A8, 0x1450D8, 0x7430D0, 0xE850A0, 0x9A3F2E},
     {"V_AsDesign", "V_White", "V_Black", "V_Red", "V_Orange", "V_Yellow", "V_Green", "V_Turquoise", "V_Blue", "V_Violet", "V_Pink", "V_Varmis"}},
    {"BikeGlow", Kind::Named, 0, 0, 0, 0, {0, 0xFFFFFF, 0xFF3030, 0xFF8A20, 0xFFF020, 0x60FF40, 0x30FFD0, 0x3080FF, 0x7A30FF, 0xFF50C0},
     {"V_AsDesign", "V_White", "V_Red", "V_Orange", "V_Yellow", "V_Green", "V_Turquoise", "V_Blue", "V_Violet", "V_Pink"}},
    {"BikeTrail", Kind::Switch, 0},
    {"BikeDrive", Kind::Named, 0, 0, 0, 0, {0, 1, 2, 3}, {"V_Game", "V_Agile", "V_Steady", "V_Drift"}},
    {"BikeLimit", Kind::Switch, 1},
    {"BikeCamera", Kind::Named, 0, 0, 0, 0, {0, 1, 2, 3, 4}, {"V_Game", "V_Close", "V_Far", "V_Farther", "V_Eyes"}},
    {"BikeBefore", Kind::Number, 0, 0, 1, 8},
    {"Radio", Kind::Named, 1, 0, 0, 0, {1, 2, 0}, {"V_On", "V_TextOnly", "V_Off"}},
    {"SubtitleSize", Kind::Named, 100, 0, 0, 0, {75, 100, 125, 150}, {"=75 %", "=100 %", "=125 %", "=150 %"}},
    {"Speakers", Kind::Named, 0, 0, 0, 0, {0, 1}, {"V_Auto", "V_Stereo"}, true},
    {"KeySet", Kind::Named, 0, 0, 0, 0, {0, 1}, {"V_KeysPc", "V_KeysSwitch"}},
    {"MouseLook", Kind::Switch, 1},
    {"MouseSteers", Kind::Named, kMouseView, 0, 0, 0, {kMouseView, kMouseStick, kMouseMotion}, {"V_View", "V_Stick", "V_Motion"}},
    {"MouseSpeed", Kind::Slider, 100, 10, 10, 29},
    {"MouseInvert", Kind::Switch, 0},
    {"ButtonSymbols", Kind::Named, 0, 0, 0, 0, {0, 1, 2, 3, 4}, {"V_Auto", "V_Switch", "=Xbox", "=PlayStation", "V_Keyboard"}},
    {"QuickButton", Kind::Switch, 1},
    {"Layout", Kind::Named, 0, 0, 0, 0, {0, 1}, {"V_Switch", "V_Label"}},
    {"Vibration", Kind::Slider, 100, 0, 10, 10},
    {"DeadZone", Kind::Slider, 12, 4, 4, 9},
    {"LightBar", Kind::Named, -1, 0, 0, 0, {-1, -2, 0xFFFFFF, 0xFF0000, 0x0060FF, 0x20E020, 0xFFC800},
     {"V_Player", "V_Off", "V_White", "V_Red", "V_Blue", "V_Green", "V_Yellow"}},
    {"Triggers", Kind::Switch, 1},
    {"PauseAway", Kind::Switch, 1},
    {"Language", Kind::Named, 0, 0, 0, 0, {0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13},
     {"V_Auto", "=English (US)", "=English (UK)", "=Deutsch", "=Français", "=Français (CA)", "=Italiano", "=Español", "=Español (LA)",
      "=Nederlands", "=Japanese", "=Chinese (S)", "=Chinese (T)", "=Korean"}, true},
    {"SkipScenes", Kind::Switch, 1},
    {"TitlePlace", Kind::Named, 0, 0, 0, 0, {0, 1}, {"V_Off", "V_On"}, true},
    {"IntroFlight", Kind::Switch, 0},
    {"Switch2", Kind::Named, 0, 0, 0, 0, {0, 1}, {"V_Off", "V_On"}, true},
    {"Randomizer", Kind::Named, 0, 0, 0, 0, {0, 1}, {"V_Off", "V_On"}, true},
    {"RandoSeed", Kind::Number, 0, 0, 1, 9999999, {}, {}, true},
    {"RandoLogic", Kind::Named, 1, 0, 0, 0, {0, 1}, {"V_Off", "V_On"}, true},
    {"RandoFree", Kind::Named, 0, 0, 0, 0, {0, 1}, {"V_Off", "V_On"}, true},
    {"RandoStory", Kind::Named, 0, 0, 0, 0, {0, 1}, {"V_Off", "V_On"}, true},
    {"RandoSmall", Kind::Named, 0, 0, 0, 0, {0, 1}, {"V_Off", "V_On"}, true},
    {"RandoColours", Kind::Named, 0, 0, 0, 0, {0, 1}, {"V_Off", "V_On"}, true},
    {"RandoKeys", Kind::Named, 5, 0, 0, 0, {1, 2, 3, 4, 5}, {"=1", "=2", "=3", "=4", "=5"}},
    {"RandoHints", Kind::Named, 1, 0, 0, 0, {0, 1, 2}, {"V_Off", "V_Area", "V_Exact"}},
    {"RandoShots", Kind::Named, 0, 0, 0, 0, {0, 1}, {"V_Off", "V_On"}, true},
    {"FreeGame", Kind::Named, 0, 0, 0, 0, {0, 1}, {"V_Off", "V_On"}, true},
    {"Horde", Kind::Named, 0, 0, 0, 0, {0, 10, 25, 50}, {"V_Off", "=10", "=25", "=50"}},
    {"Pirates", Kind::Named, 0, 0, 0, 0, {0, 1}, {"V_Off", "V_On"}, true},
    {"PiratesOften", Kind::Named, 1, 0, 0, 0, {0, 1, 2, 3}, {"V_Seldom", "V_Normal", "V_Often", "V_OnlyPirates"}},
    {"CrystalCount", Kind::Named, 1, 0, 0, 0, {1, 2, 3, 5, 10}, {"=1x", "=2x", "=3x", "=5x", "=10x"}},
    {"VarmisGuest", Kind::Switch, 0},
    {"VarmisWon", Kind::Number, 0, 0, 1, 1},
    {"LevelAdvice", Kind::Number, 0, 0, 1, 1},
    {"RateAdvice", Kind::Number, 0, 0, 1, 2},
    {"MenuMemory", Kind::Switch, 1},
    {"ChipShots", Kind::Named, 0, 0, 0, 0, {0, 1}, {"V_Off", "V_On"}, true},
    {"ChargeShot", Kind::Named, 0, 0, 0, 0, {0, 1}, {"V_Original", "V_Stronger"}},
    {"LiveAll", Kind::Named, 0, 0, 0, 0, {0, 1, kCustomScenes}, {"V_Off", "V_On", "V_Custom"}, true},
    {"LiveEnding", Kind::Named, 0, 0, 0, 0, {0, 1}, {"V_Off", "V_On"}, true},
    {"LiveScenes", Kind::Named, 0, 0, 0, 0, {0, 1}, {"V_Off", "V_On"}, true},
    {"AfterFinish", Kind::Named, 1, 0, 0, 0, {0, 1}, {"V_NewGame", "V_GoesOn"}},
    {"FastTravel", Kind::Switch, 1},
    {"Dares", Kind::Switch, 0},
    {"BossRush", Kind::Named, 0, 0, 0, 0, {0, 1}, {"V_Off", "V_On"}, true},
    {"RushCarvex", Kind::Named, 1, 0, 0, 0, {0, 1}, {"V_Off", "V_On"}},
    {"RushXelios", Kind::Named, 1, 0, 0, 0, {0, 1}, {"V_Off", "V_On"}},
    {"RushKeratos", Kind::Named, 1, 0, 0, 0, {0, 1}, {"V_Off", "V_On"}},
    {"RushPhenoros", Kind::Named, 1, 0, 0, 0, {0, 1}, {"V_Off", "V_On"}},
    {"RushArchive", Kind::Named, 1, 0, 0, 0, {0, 1}, {"V_Off", "V_On"}},
    {"RushCore", Kind::Named, 1, 0, 0, 0, {0, 1}, {"V_Off", "V_On"}},
    {"RushGriever", Kind::Named, 1, 0, 0, 0, {0, 1}, {"V_Off", "V_On"}},
    {"RushFinale", Kind::Named, 1, 0, 0, 0, {0, 1}, {"V_Off", "V_On"}},
    {"RushAberax", Kind::Named, 1, 0, 0, 0, {0, 1}, {"V_Off", "V_On"}},
    {"RushVarmis", Kind::Named, 1, 0, 0, 0, {0, 1}, {"V_Off", "V_On"}},
    {"PlayMode", Kind::Named, 0, 0, 0, 0, {kPlayNormal, kPlayFree, kPlayRush, kPlayRando}, {"V_Normal", "FreeGame", "BossRush", "Randomizer"}, true},
    {"RushCamp", Kind::Named, 0, 0, 0, 0, {0, 1}, {"V_Off", "V_On"}, true},
    {"RushRest", Kind::Named, 1, 0, 0, 0, {0, 1}, {"V_Off", "V_On"}},
    {"ControlType", Kind::Named, 0, 0, 0, 0, {0, 1}, {"V_DualStick", "V_Pointer"}},
    {"LookX", Kind::Slider, 50, 0, 5, 20},
    {"LookY", Kind::Slider, 50, 0, 5, 20},
    {"LookInvertX", Kind::Switch, 0},
    {"LookInvertY", Kind::Switch, 0},
    {"GyroAim", Kind::Switch, 0},
    {"LockX", Kind::Slider, 50, 0, 5, 20},
    {"LockY", Kind::Slider, 50, 0, 5, 20},
    {"LockInvertX", Kind::Switch, 0},
    {"LockInvertY", Kind::Switch, 0},
};
// The levels of Quality; the launchers have the same (port/setup/Session.cpp)
constexpr struct {
    Id id;
    int value[kCustomQuality];
} kLevels[] = {
    {Resolution, {720, 720, 0, 0, 0}},
    {Upscaling, {67, 77, 100, 100, 100}},
    {Upscaler, {1, 1, 1, 1, 1}},  // FSR 3.1 takes more time
    {Supersampling, {100, 100, 100, 125, 200}},
    {FullScale, {1, 1, 1, 1, 1}},
    {Anisotropy, {2, 2, 0, 8, 16}},
    {TextureDetail, {5, 5, 0, 0, -5}},
    {TextureMemory, {1, 1, 0, 0, 0}},
    {Shadows, {0, 0, 1, 1, 1}},
    {ObjectDetail, {0, 0, 1, 1, 1}},
};
// What LiveAll switches: every scene in real time with a switch of its own
constexpr Id kLiveParts[] = {IntroFlight, LiveEnding, LiveScenes};
bool IsLivePart(Id id) { return std::find(std::begin(kLiveParts), std::end(kLiveParts), id) != std::end(kLiveParts); }
// What Compare shows as in the original
constexpr Id kCompared[] = {PictureFormat, Resolution, Upscaling, Upscaler, Supersampling, FullScale, DynamicScale, Gamma, Contrast, Saturation, ColorFilter, Hdr, Anisotropy, TextureDetail,
                            Scaling, Sharpening, Smoothing, Gradients, Glow, LightShafts, Occlusion, Reflections, Shadows, ShadowEdges, ObjectDetail, FieldOfView};
// one per position of Language
const char* const kLanguages[] = {"", "en-US", "en-GB", "de", "fr", "fr-CA", "it", "es", "es-MX", "nl", "ja", "zh-CN", "zh-TW", "ko"};

using Clock = std::chrono::steady_clock;

std::atomic<int> gValue[kIds];
constexpr int kNothing = -1, kOriginal = kCustomQuality;
std::atomic<int> gInstead{kNothing};  // kOriginal: Compare; below: TryQuality
bool IsCompared(Id id) { return std::find(std::begin(kCompared), std::end(kCompared), id) != std::end(kCompared); }
void OwnAgain(Id id) {
    if (id == Quality || IsCompared(id)) gInstead = kNothing;
}
int Own(Id id) { return gValue[id].load(std::memory_order_relaxed); }
const bool gStandards = [] {  // for whoever asks before Load
    for (int i = 0; i < kIds; i++) gValue[i] = kInfo[i].standard;
    return true;
}();
std::vector<std::pair<Id, int>> gStarts;
std::atomic<bool> gStored[kIds];  // the player's choice, not only what the program started with
int gStart[kIds];
std::atomic<uint32_t> gGeneration{1};

std::mutex gLock;  // keys, file
std::vector<int> gKeys[kKeyActions], gDefaultKeys[kKeySets][kKeyActions];
int gPad[kPadActions] = {0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15};
bool gKeysStored = false, gPadStored = false;
std::string gPath;
std::atomic<bool> gDirty{false}, gWindow{false}, gSize{false};
std::atomic<int64_t> gChanged{0};

int64_t NowMs() { return std::chrono::duration_cast<std::chrono::milliseconds>(Clock::now().time_since_epoch()).count(); }

int NearestPosition(Id id, int value) {
    const Info& s = kInfo[id];
    if (s.kind == Kind::Switch) return value != 0;
    if (s.kind == Kind::Number) return std::clamp(value, 0, s.last);
    if (s.kind == Kind::Slider) return std::clamp((value - s.low + s.step / 2) / s.step, 0, s.last);
    int best = 0;
    for (size_t i = 0; i < s.values.size(); i++)
        if (std::abs(s.values[i] - value) < std::abs(s.values[best] - value)) best = (int)i;
    return best;
}
int ValueAt(Id id, int position) {
    const Info& s = kInfo[id];
    position = std::clamp(position, 0, LastPosition(id));
    return s.kind == Kind::Switch || s.kind == Kind::Number ? position : s.kind == Kind::Slider ? s.low + position * s.step : s.values[position];
}

std::mutex gLevelLock;
int gCustom[std::size(kLevels)];  // the player's own values, for the way back to "custom"
bool gHasCustom = false;
int gCustomScenes[std::size(kLiveParts)];  // likewise for LiveAll
bool gHasCustomScenes = false;
constexpr int kHandheldRate = 40, kLastSlow = 1;
int gRateBefore = -1, gRateSet = kHandheldRate;  // the frame rate before "Handheld PC" or the search for the best quality set this one; -1: they did not, in this run
int gDynamicBefore = -1;  // DynamicScale before the two lowest levels switched it on; -1: they did not, in this run

void ReadQuality() {  // after a change of one of its settings
    std::lock_guard lock(gLevelLock);
    int level = 0;
    while (level < kCustomQuality && !std::all_of(std::begin(kLevels), std::end(kLevels), [&](const auto& l) { return gValue[l.id] == l.value[level]; })) level++;
    gValue[Quality] = level;
    if (level < kCustomQuality) return;
    for (size_t i = 0; i < std::size(kLevels); i++) gCustom[i] = gValue[kLevels[i].id];
    gHasCustom = true;
}

void ReadScenes() {  // likewise for LiveAll
    std::lock_guard lock(gLevelLock);
    const auto on = std::count_if(std::begin(kLiveParts), std::end(kLiveParts), [](Id id) { return gValue[id] != 0; });
    gValue[LiveAll] = !on ? 0 : on == (int)std::size(kLiveParts) ? 1 : kCustomScenes;
    if (gValue[LiveAll] != kCustomScenes) return;
    for (size_t i = 0; i < std::size(kLiveParts); i++) gCustomScenes[i] = gValue[kLiveParts[i]];
    gHasCustomScenes = true;
}

constexpr Id kPlayParts[] = {FreeGame, BossRush, Randomizer};  // kPlayFree and the next ones; one of them at a time
bool IsPlayPart(Id id) { return std::find(std::begin(kPlayParts), std::end(kPlayParts), id) != std::end(kPlayParts); }
void ReadPlay() {
    int mode = kPlayNormal;
    for (int i = 0; i < (int)std::size(kPlayParts); i++)
        if (gValue[kPlayParts[i]]) mode = kPlayFree + i;
    gValue[PlayMode] = mode;
}

void KeysOfSet() {  // gives up the player's own keys
    std::lock_guard lock(gLock);
    std::copy_n(gDefaultKeys[Own(KeySet)], (int)kKeyActions, gKeys);
    gKeysStored = false;
}

void Apply(Id id) {
    const int v = Own(id);
    switch (id) {
    case Fullscreen: gWindow = true; break;
    case KeySet: KeysOfSet(); break;
    case WindowSize: gSize = true; break;
    case PictureFormat: gSize = v != kAsWindow; break;
    case Mode: nn::oe::SetHostOperationMode(v ? nn::oe::OperationMode_Handheld : nn::oe::OperationMode_Console); break;
    case Shaders: nvn::gl::SetAsyncDraws(v); break;
    case Ahead: nvn::gl::SetTexturesAhead(v ? 2 : 0); break;
    default: break;  // whoever uses the value reads it each time
    }
}

void Changed() {
    gGeneration++;
    gChanged = NowMs();
    gDirty = true;
}

std::string KeyText(int key) {
    if (key >= kMouse1) return "Mouse" + std::to_string(key - kMouse1 + 1);
    return "#" + std::to_string(key);
}
int KeyOf(const std::string& t) {
    if (t.size() == 6 && !t.compare(0, 5, "Mouse") && t[5] >= '1' && t[5] <= '5') return kMouse1 + t[5] - '1';
    const int n = t.size() > 1 && t[0] == '#' ? std::atoi(t.c_str() + 1) : 0;
    return n > 0 && n < SDL_NUM_SCANCODES ? n : 0;
}

void Write() {
    std::lock_guard lock(gLock);
    if (gPath.empty()) return;
    const std::filesystem::path path = HostPath(gPath), fresh = HostPath(gPath + ".new");
    {
        std::ofstream out(fresh, std::ios::trunc);
        out << "# Settings of the PC version, written by the menu \"PC Settings\". Only what differs from the start options\n";
        for (int i = 0; i < kIds; i++) {
            if (!gStored[i] || Follows((Id)i) || OfGame((Id)i)) continue;
            out << kInfo[i].key << " = ";
            if (i == Language) out << (Value(Language) ? kLanguages[Value(Language)] : "auto") << "\n";
            else out << Own((Id)i) << "\n";
        }
        for (int a = 0; gKeysStored && a < kKeyActions; a++) {
            out << "Key" << a << " =";
            for (int k : gKeys[a]) out << " " << KeyText(k);
            out << "\n";
        }
        if (gPadStored) {
            out << "Pad =";
            for (int b : gPad) out << " " << b;
            out << "\n";
        }
        if (!out.flush()) {
            Log("settings: cannot write %s", gPath.c_str());
            return;
        }
    }
    std::error_code ec;
    std::filesystem::rename(fresh, path, ec);
    if (ec) Log("settings: cannot replace %s: %s", gPath.c_str(), ec.message().c_str());
}

}  // namespace

const Info& Of(Id id) { return kInfo[id]; }
int Value(Id id) {
    const int instead = gInstead.load(std::memory_order_relaxed);
    if (instead == kOriginal && IsCompared(id)) return kInfo[id].standard;
    if (instead >= 0 && instead < kCustomQuality && id != TextureMemory)  // a trial of a level would pack every texture again
        if (const int v = QualityValue(id, instead); v != -1000) return v;
    if (instead >= 0 && instead < kCustomQuality && id == DynamicScale) return 0;  // a smaller picture would say nothing about the level
    return Own(id);
}
int Position(Id id) { return NearestPosition(id, Own(id)); }
int LastPosition(Id id) {
    const Info& s = kInfo[id];
    if (id == BikePaint && !Own(VarmisWon)) return (int)s.values.size() - 2;  // the last one is won
    return s.kind == Kind::Switch ? 1 : s.kind == Kind::Slider || s.kind == Kind::Number ? s.last : (int)s.values.size() - 1;
}

void SetPosition(Id id, int position) {
    const int v = ValueAt(id, position);
    if (v == Own(id) || (position == Position(id) && kInfo[id].kind != Kind::Number)) return;  // the second: keeps a finer value of the start options
    OwnAgain(id);
    if (id == Quality) {
        {
            std::lock_guard lock(gLevelLock);
            for (size_t i = 0; i < std::size(kLevels); i++) {
                const int to = v < kCustomQuality ? kLevels[i].value[v] : gHasCustom ? gCustom[i] : gValue[kLevels[i].id].load();
                if (gValue[kLevels[i].id].exchange(to) != to) gStored[kLevels[i].id] = true;
            }
            // "Handheld PC" also sets a frame rate, and takes it back. It is no part of the level: any other rate with it is fine
            const int rate = gValue[FrameRate];
            int wanted = rate;
            const bool ours = gRateBefore >= 0 && rate == gRateSet;
            if (v == 0 && rate != kHandheldRate) gRateBefore = ours ? gRateBefore : rate, gRateSet = wanted = kHandheldRate;
            else if (v && v < kCustomQuality && (ours || (rate == kHandheldRate && gValue[Quality] == 0)))
                wanted = ours ? gRateBefore : kInfo[FrameRate].standard, gRateBefore = -1;
            if (wanted != rate) gValue[FrameRate] = wanted, gStored[FrameRate] = true;
            // and the two levels for slow cards a size that follows the card's work, in the same way
            const int dynamic = gValue[DynamicScale];
            int follows = dynamic;
            if (v <= kLastSlow) {
                if (gDynamicBefore < 0 && gValue[Quality] > kLastSlow) gDynamicBefore = dynamic;
                follows = 1;
            } else if (v < kCustomQuality && (gDynamicBefore >= 0 || gValue[Quality] <= kLastSlow)) {
                follows = gDynamicBefore > 0, gDynamicBefore = -1;
            }
            if (follows != dynamic) gValue[DynamicScale] = follows, gStored[DynamicScale] = true;
            gValue[Quality] = v;  // custom without values from before: the present ones stay
        }
        Log("settings: Quality = %d", v);
        return Changed();
    }
    if (id == LiveAll) {
        {
            std::lock_guard lock(gLevelLock);
            for (size_t i = 0; i < std::size(kLiveParts); i++) {
                const Id part = kLiveParts[i];
                const int to = v != kCustomScenes ? v : gHasCustomScenes ? gCustomScenes[i] : gValue[part].load();
                if (gValue[part].exchange(to) != to) gStored[part] = true;
            }
            gValue[LiveAll] = v;  // custom without values from before: as with Quality
        }
        Log("settings: LiveAll = %d", v);
        return Changed();
    }
    if (id == PlayMode) {
        const Id part = kPlayParts[(v ? v : Own(PlayMode)) - kPlayFree];
        return SetPosition(part, v != kPlayNormal);  // which switches the others off
    }
    gValue[id] = v;
    gStored[id] = true;
    if (id == FrameRate) gRateBefore = -1;
    if (id == DynamicScale) gDynamicBefore = -1;
    Log("settings: %s = %d", kInfo[id].key, v);
    if (QualityValue(id, 0) != -1000) ReadQuality();
    if (IsLivePart(id)) ReadScenes();
    Apply(id);
    Changed();
    if (id == Randomizer && v && !Seed()) NewSeed();  // switched on for the first time
    if (v && IsPlayPart(id))
        for (const Id other : kPlayParts)
            if (other != id && Own(other)) SetPosition(other, 0);
    if (IsPlayPart(id)) ReadPlay();
}

uint32_t Seed() { return (uint32_t)Own(RandoSeed); }
void NewSeed() {
    static std::random_device random;
    int seed;
    do seed = std::uniform_int_distribution<int>(1, kInfo[RandoSeed].last)(random);
    while (seed == Own(RandoSeed));
    SetPosition(RandoSeed, seed);
}

void SetValue(Id id, int value) { SetPosition(id, NearestPosition(id, value)); }

void Reset(Id id) {
    if (id == PlayMode) return SetPosition(id, kPlayNormal);
    if (Follows(id) || id == VarmisWon || !(Own(id) != kInfo[id].standard || (id == KeySet && Differs(id)))) return;  // some follow from others, this one is won
    OwnAgain(id);
    gValue[id] = kInfo[id].standard;
    gStored[id] = true;
    Log("settings: %s back to %d", kInfo[id].key, Own(id));
    if (QualityValue(id, 0) != -1000) ReadQuality();
    if (IsLivePart(id)) ReadScenes();
    if (IsPlayPart(id)) ReadPlay();
    Apply(id);
    Changed();
}

bool Differs(Id id) {
    if (id == KeySet) {
        std::lock_guard lock(gLock);
        if (gKeysStored) return true;
    }
    if (id == PlayMode) return Own(id) != kPlayNormal;
    return !Follows(id) && !OfGame(id) && kInfo[id].kind != Kind::Number && Own(id) != kInfo[id].standard;
}

void Mirror(Id id, int value) {
    if (gValue[id].exchange(value) != value) gGeneration++;
}

void Decided(Id id, int value) {
    gStart[id] = gValue[id] = value;
    gStored[id] = true;
    Changed();
}

void Corrected(Id id, int value) {
    gStart[id] = value;
    if (gValue[id].exchange(value) != value && gStored[id]) Changed();
}

void Observed(Id id, int value) {
    if (gValue[id].exchange(value) == value) return;
    gStored[id] = true;
    Changed();
}

static bool Fsr3Chosen() { return Own(Upscaler) == 3 && Fsr3Possible(); }
bool Enabled(Id id) {
    switch (id) {
    case WindowSize: return !Value(Fullscreen);
    case Upscaler: return Own(Upscaling) != 100 && Fsr3Possible();
    case FullScale: case Smoothing: return Own(Upscaling) == 100 || !Fsr3Chosen();  // it has a size of its own for the scene and smooth edges
    case Supersampling: return Own(Resolution) < 2160 && (Own(Upscaling) == 100 || (Own(Upscaling) == kFullShare && !Fsr3Chosen()));  // the largest size already; smaller, not larger
    case DynamicScale: return VulkanRuns();
    case Hdr: return HdrPossible();
    case HdrWhite: case HdrPeak: return HdrPossible() && Own(Hdr);
    case FilterStrength: return Own(ColorFilter) != 0;
    case LoadRate: return Value(FrameRate) != 0;
    case WeatherOften: return Own(Weather) == 1;  // only while it changes
    case WeatherStrength: return Own(Weather) != 0;
    case PiratesOften: return Own(Pirates) != 0;
    case DayLength: return Own(DayTime) == 1;
    case Layout: return pcmenu::Controllers() & pcmenu::kOtherPad;
    case Vibration: case DeadZone: return pcmenu::Controllers() != 0;
    case LightBar: return pcmenu::Controllers() & pcmenu::kLightBar;
    case Triggers: return pcmenu::Controllers() & pcmenu::kTriggers;
    case RandoFree: return Own(RandoLogic) != 0 && !(Own(Randomizer) && Own(RandoStory));  // a kind of logic, and After the Story always has it
    case RandoStory: case RandoSmall: case RandoColours: case RandoHints: case RandoShots: return Own(Randomizer) != 0;
    case RandoKeys: return Own(Randomizer) && Own(RandoStory);
    case RushCarvex: case RushXelios: case RushKeratos: case RushPhenoros: case RushArchive: case RushCore: case RushGriever: case RushFinale: case RushAberax: case RushVarmis: case RushRest: return Own(BossRush) || (Own(RushCamp) && Enabled(RushCamp));
    case LookX: case LookY: case LookInvertX: case LookInvertY: case GyroAim: case LockX: case LockY: case LockInvertX: case LockInvertY:
        return Own(ControlType) == 0;  // the pointer has its own ones
    case Dares: return !AtStart(FreeGame);
    case FastTravel: return !Own(Randomizer) && !Own(FreeGame) && !Own(BossRush);
    case AfterFinish: return !AtStart(BossRush);
    case RushCamp: case ChipShots: case LiveEnding: case LiveScenes: return !Own(Randomizer) && !Own(FreeGame) && !Own(BossRush);
    default: return true;
    }
}
bool Stored(Id id) { return gStored[id]; }
int QualityValue(Id id, int level) {
    for (const auto& l : kLevels)
        if (l.id == id) return l.value[level];
    return -1000;
}
int AtStart(Id id) { return gStart[id]; }
bool StoryStarts() { return AtStart(BossRush) || (AtStart(Randomizer) && AtStart(RandoStory)); }
bool DroneInCamp() { return AtStart(RushCamp) && !AtStart(Randomizer) && !AtStart(FreeGame) && !AtStart(BossRush); }
bool ChipsAtOnce() { return AtStart(ChipShots) && !AtStart(Randomizer) && !AtStart(FreeGame) && !AtStart(BossRush); }
bool NormalGame() { return !AtStart(Randomizer) && !AtStart(FreeGame) && !AtStart(BossRush); }
bool LiveEndings() { return AtStart(LiveEnding) && !AtStart(Randomizer) && !AtStart(FreeGame) && !AtStart(BossRush); }
bool ScenesInGame() { return AtStart(LiveScenes) && !AtStart(Randomizer) && !AtStart(FreeGame) && !AtStart(BossRush); }
bool Pending(Id id) {
    if (id == LiveAll) return std::any_of(std::begin(kLiveParts), std::end(kLiveParts), Pending);  // IntroFlight needs no restart
    return kInfo[id].restart && Value(id) != gStart[id];
}

bool Compare() {
    if (gInstead == kOriginal) return gInstead = kNothing, true;
    if (std::all_of(std::begin(kCompared), std::end(kCompared), [](Id id) { return Own(id) == kInfo[id].standard; })) return false;
    gInstead = kOriginal;
    return true;
}
bool Comparing() { return gInstead == kOriginal; }
int UsualFrameRate() {
    const int rate = Own(FrameRate);
    std::lock_guard lock(gLevelLock);
    if (gRateBefore >= 0 && rate == gRateSet) return gRateBefore;
    return rate == kHandheldRate && !Own(Quality) ? kInfo[FrameRate].standard : rate;
}
void LowerFrameRate(int rate) {
    const int usual = UsualFrameRate();
    SetValue(FrameRate, rate);
    std::lock_guard lock(gLevelLock);
    gRateBefore = usual, gRateSet = rate;
}
void TryQuality(int level) { gInstead = level; }
int TriedQuality() {
    const int instead = gInstead;
    return instead < kCustomQuality ? instead : kNothing;
}

std::string LanguageCode() { return Value(Language) ? kLanguages[Value(Language)] : ""; }

// ---------------------------------------------------------------------------- keys

void DefaultKeys(int set, const std::vector<int> (&keys)[kKeyActions]) {
    std::lock_guard lock(gLock);
    std::copy_n(keys, (int)kKeyActions, gDefaultKeys[set]);
}
std::vector<int> Keys(int action) {
    std::lock_guard lock(gLock);
    return gKeys[action];
}
int PadButton(int action) {
    std::lock_guard lock(gLock);
    return gPad[action];
}

bool Bind(int action, int key) {
    {
        std::lock_guard lock(gLock);
        const bool mouse = key >= kMouse1;
        auto same = [&](int k) { return (k >= kMouse1) == mouse; };
        std::vector<int>& to = gKeys[action];
        if (std::find(to.begin(), to.end(), key) != to.end() && std::count_if(to.begin(), to.end(), same) == 1) return true;
        int old = 0;
        for (int k : to)
            if (same(k) && k != key) {
                old = k;
                break;
            }
        for (int a = 0; a < kKeyActions; a++) {
            if (a == action) continue;
            std::vector<int>& from = gKeys[a];
            auto it = std::find(from.begin(), from.end(), key);
            if (it == from.end()) continue;
            if (old) *it = old;
            else if (from.size() > 1) from.erase(it);
            else return false;  // the other action would be left without any
        }
        std::erase_if(to, same);
        to.insert(mouse ? to.end() : to.begin(), key);
        gKeysStored = true;
    }
    Changed();
    return true;
}

void BindPad(int action, int button) {
    {
        std::lock_guard lock(gLock);
        const int other = (int)(std::find(gPad, gPad + kPadActions, button) - gPad);
        if (other == action || other == kPadActions) return;
        std::swap(gPad[action], gPad[other]);
        gPadStored = true;
    }
    Changed();
}

void ResetKeys() {
    {
        std::lock_guard lock(gLock);
        std::copy_n(gDefaultKeys[Own(KeySet)], (int)kKeyActions, gKeys);
        for (int a = 0; a < kPadActions; a++) gPad[a] = a;
        gKeysStored = gPadStored = false;
    }
    Changed();
}

uint32_t Generation() { return gGeneration; }
void Touch() { gGeneration++; }

// ---------------------------------------------------------------------------- file

void StartValue(Id id, int value) { gStarts.emplace_back(id, value); }

void Load() {
    const Config& c = GetConfig();
    gInstead = kNothing;
    for (int i = 0; i < kIds; i++) gValue[i] = kInfo[i].standard, gStored[i] = false;
    for (const auto& [id, value] : gStarts) gValue[id] = value;
    gStarts.clear();
    for (int i = 1; i < (int)std::size(kLanguages) && !c.language.empty(); i++)
        if (c.language == kLanguages[i] || c.language == std::string(kLanguages[i]).substr(0, 2)) {
            gValue[Language] = i;
            break;
        }
    gValue[Fullscreen] = c.fullscreen;
    gValue[WindowSize] = c.windowHeight;
    gValue[Resolution] = c.resolution;
    gValue[Supersampling] = c.supersampling;
    gValue[FullScale] = c.fullScale;
    gValue[Shadows] = c.shadows;
    gValue[ObjectDetail] = c.objectDetail;
    gValue[FieldOfView] = c.fieldOfView;
    gValue[VSync] = c.vsync;
    gValue[Mode] = c.handheld;
    gValue[Renderer] = c.gpu == "vulkan";
    gValue[FrameRate] = c.fps;
    gValue[LoadRate] = c.loadFps;
    gValue[Volume] = (int)(c.volume * 100 + 0.5f);
    gValue[Switch2] = c.switch2;
    if (const char* v = std::getenv("MP4_RANDOMIZER"); v && *v) {
        char* end;
        const unsigned long long n = std::strtoull(v, &end, 10);
        if (*v >= '0' && *v <= '9' && !*end && n <= 0xFFFFFFFFu) gValue[Randomizer] = n != 0, gValue[RandoSeed] = (int)(uint32_t)n;
        else Log("MP4_RANDOMIZER=%s is no seed (a whole number, 0: off)", v);
    }
    if (const char* v = std::getenv("MP4_RANDOMIZER_LOGIC"); v && *v) gValue[RandoLogic] = std::strcmp(v, "0") != 0;
    if (const char* v = std::getenv("MP4_RANDOMIZER_FREE"); v && *v) gValue[RandoFree] = std::strcmp(v, "0") != 0;
    if (const char* v = std::getenv("MP4_RANDOMIZER_STORY"); v && *v) gValue[RandoStory] = std::strcmp(v, "0") != 0;
    if (const char* v = std::getenv("MP4_RANDOMIZER_KEYS"); v && *v >= '1' && *v <= '5' && !v[1]) gValue[RandoKeys] = *v - '0';
    if (const char* v = std::getenv("MP4_RANDOMIZER_HINTS"); v && *v >= '0' && *v <= '2' && !v[1]) gValue[RandoHints] = *v - '0';
    if (const char* v = std::getenv("MP4_RANDOMIZER_SMALL"); v && *v) gValue[RandoSmall] = std::strcmp(v, "0") != 0;
    if (const char* v = std::getenv("MP4_RANDOMIZER_SHOTS"); v && *v) gValue[RandoShots] = std::strcmp(v, "0") != 0;
    if (const char* v = std::getenv("MP4_RANDOMIZER_COLOURS"); v && *v) gValue[RandoColours] = std::strcmp(v, "0") != 0;
    if (const char* v = std::getenv("MP4_FREEGAME"); v && *v) gValue[FreeGame] = std::strcmp(v, "0") != 0;
    if (const char* v = std::getenv("MP4_BOSSRUSH"); v && *v) gValue[BossRush] = std::strcmp(v, "0") != 0;
    if (const char* v = std::getenv("MP4_HORDE"); v && *v)
        for (const int n : {0, 10, 25, 50})
            if (std::atoi(v) == n) gValue[Horde] = n;
    if (const char* v = std::getenv("MP4_CRYSTALS"); v && *v)
        for (const int n : Of(CrystalCount).values)
            if (std::atoi(v) == n) gValue[CrystalCount] = n;
    if (const char* v = std::getenv("MP4_CHIPSHOTS"); v && *v) gValue[ChipShots] = std::strcmp(v, "0") != 0;
    if (const char* v = std::getenv("MP4_CHARGESHOT"); v && *v) gValue[ChargeShot] = std::strcmp(v, "0") != 0;
    if (const char* v = std::getenv("MP4_TITLEPLACE"); v && *v) gValue[TitlePlace] = std::strcmp(v, "0") != 0;
    if (const char* v = std::getenv("MP4_LIVESCENES"); v && *v) gValue[LiveScenes] = std::strcmp(v, "0") != 0;
    if (const char* v = std::getenv("MP4_LIVEENDING"); v && *v) gValue[LiveEnding] = std::strcmp(v, "0") != 0;
    if (const char* v = std::getenv("MP4_TEXMEM"); v && *v) gValue[TextureMemory] = std::strcmp(v, "0") != 0;
    if (const char* v = std::getenv("MP4_GL_ASYNC"); v && *v) gValue[Shaders] = std::atoi(v);
    if (const char* v = std::getenv("MP4_GL_AHEAD"); v && *v) gValue[Ahead] = std::atoi(v) > 0;

    std::lock_guard lock(gLock);
    gPath = c.settingsPath;
    std::ifstream in;
    if (!gPath.empty()) in.open(HostPath(gPath));
    int count = 0;
    bool own[kKeyActions] = {};  // keys from the file
    gKeysStored = false;
    for (std::string line; std::getline(in, line);) {
        const size_t eq = line.find('=');
        if (line.empty() || line[0] == '#' || eq == std::string::npos) continue;
        auto trim = [](std::string s) {
            const size_t a = s.find_first_not_of(" \t\r"), b = s.find_last_not_of(" \t\r");
            return a == std::string::npos ? std::string() : s.substr(a, b - a + 1);
        };
        const std::string key = trim(line.substr(0, eq)), value = trim(line.substr(eq + 1));
        std::vector<std::string> words;
        for (size_t at = 0; at < value.size();) {
            const size_t end = std::min(value.find(' ', at), value.size());
            if (end > at) words.push_back(value.substr(at, end - at));
            at = end + 1;
        }
        bool ok = false;
        if (key == "Pad") {
            int seen = 0, map[kPadActions];
            for (size_t i = 0; i < words.size() && i < kPadActions; i++) {
                map[i] = std::atoi(words[i].c_str());
                if (map[i] >= 0 && map[i] < kPadActions) seen |= 1 << map[i];
            }
            if ((ok = words.size() == kPadActions && seen == 0xFFFF)) std::copy_n(map, kPadActions, gPad), gPadStored = true;
        } else if (key.size() > 3 && !key.compare(0, 3, "Key") && key[3] >= '0' && key[3] <= '9') {
            const int action = std::atoi(key.c_str() + 3);
            std::vector<int> keys;
            for (const std::string& w : words) keys.push_back(KeyOf(w));
            if ((ok = action < kKeyActions && std::find(keys.begin(), keys.end(), 0) == keys.end())) gKeys[action] = keys, own[action] = gKeysStored = true;
        } else {
            for (int i = 0; i < kIds && !ok; i++) {
                if (key != kInfo[i].key || Follows((Id)i)) continue;
                int v = std::atoi(value.c_str());
                if (i == Language) {
                    const auto at = std::find(std::begin(kLanguages), std::end(kLanguages), value);
                    v = at == std::end(kLanguages) ? 0 : (int)(at - std::begin(kLanguages));
                }
                if (i == MouseSteers && v == 0) v = kMouseView;  // the stick of earlier versions: hardly anybody chose it, there was no better one
                gValue[i] = ValueAt((Id)i, NearestPosition((Id)i, v));  // a file changed by hand cannot leave the ranges
                gStored[i] = ok = true;
            }
        }
        if (ok) count++;
        else Log("settings: line not understood: %s", line.c_str());
    }
    if (gKeysStored && !gStored[KeySet]) {  // from before there was a choice: all stays as the player knows it
        gValue[KeySet] = 1, gStored[KeySet] = true;
        if (!gStored[MouseLook]) gValue[MouseLook] = 0, gStored[MouseLook] = true;
    }
    for (int a = 0; a < kKeyActions; a++)
        if (!own[a]) gKeys[a] = gDefaultKeys[Own(KeySet)][a];
    ReadQuality();
    ReadScenes();
    if (count) Log("settings: %d from %s", count, gPath.c_str());
    if (gStored[Shaders]) Apply(Shaders);
    if (gStored[Ahead]) Apply(Ahead);
    if (Value(BossRush)) gValue[Randomizer] = gValue[FreeGame] = 0;  // one of the three, whatever the file or the variables say
    if (Value(Randomizer) && !Seed()) Log("settings: the randomizer is on but has no seed, it stays off");
    if (Value(Randomizer)) gValue[FreeGame] = 0;
    ReadPlay();
    for (int i = 0; i < kIds; i++) gStart[i] = gValue[i];
}

void Poll() {
    if (gWindow.exchange(false) || gSize) SetWindow(Value(Fullscreen), gSize.exchange(false) ? Value(WindowSize) : 0);
    if (gDirty && NowMs() - gChanged > 400) Flush();
}
void Flush() {
    if (gDirty.exchange(false)) Write();
}

}  // namespace port::settings
