// "Skip Cutscenes" of the PC settings: every cutscene can be skipped, seen before or not. The game lets a scene go whose
// camera is marked "always", or marked "once seen" when it was seen; 173 of its 531 scenes have neither mark (save stations, lifts,
// gates, shrines). Their data has the same signals in and out as that of all others, so the game ends them the same way.
// All that look at the marks: Fn_710003A208 takes the button, Fn_7100602134 shows the prompt, Init147764 counts how long the scene
// runs (the button works after 2 seconds) and Fn_710003D7A8 starts that count again at a cut, unless the scene is marked.
// In a boss rush (BossRush.cpp) every scene is skipped by itself: the marks are the same, and the button is taken as pressed (Fn_71001103A4).
// The entrance of Sylux EX runs there too, until the button (mp4x_bossrush_shows).
// Left alone: what a boss does to her within a fight (kFights). One lift has to be under her after it (kRide).
// The camera has the mark "always" only while they run: nothing gets into the save.
#include <algorithm>
#include <chrono>
#include <cmath>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <iterator>
#include <utility>

#include "nvn/nvn_port.h"
#include "port/Port.h"
#include "port/Settings.h"

#define GAME __attribute__((sysv_abi))

using u8 = uint8_t;
using u32 = uint32_t;
using u64 = uint64_t;

extern "C" {
GAME u64 __real_Fn_710003A208(u8* player, u8* world, u8* input);
GAME u64 __wrap_Fn_710003A208(u8* player, u8* world, u8* input);
GAME void __real_Fn_7100602134(u8* player, u8* world, float seconds);
GAME void __wrap_Fn_7100602134(u8* player, u8* world, float seconds);
GAME u64 __real__Z10Init147764P9Obj147764Phf(u8* player, u8* world, float seconds);
GAME u64 __wrap__Z10Init147764P9Obj147764Phf(u8* player, u8* world, float seconds);
GAME u64 __real_Fn_710003D7A8(u8* player, u8* world, u64 scene, u64 shot);
GAME u64 __wrap_Fn_710003D7A8(u8* player, u8* world, u64 scene, u64 shot);
GAME u64 __real_Fn_71001103A4(u8* input, const u8* action, u64 a2, u64 a3);  // is this action's button pressed
GAME u64 __wrap_Fn_71001103A4(u8* input, const u8* action, u64 a2, u64 a3);
bool GAME mp4x_story_spot(const u8* world, double* at);
void GAME mp4x_story_move(u8* world, const double* at);
GAME const u8* mp4x_story_room(const u8* world);  // StoryStart.cpp: the room she is in, null: it changes
bool mp4x_viewer_skips();  // SceneViewer.cpp: not the one that is watched
bool mp4x_bossrush_skips();  // BossRush.cpp
bool mp4x_live_ending_skips();  // LiveEnding.cpp: as in a boss rush, for the scene that runs
void mp4x_live_ending_step(const u8* scene, bool skipped);
GAME void mp4x_live_ending_goes(u8* world);  // StoryStart.cpp: has she left for a room with a scene
bool mp4x_live_ending_loaded(const u8* scene);  // the game takes no skip while it says "loading": not for this scene
bool mp4x_bossrush_shows(const u8* scene);  // this one is to be seen, and only the button skips it
GAME float mp4x_approach_time(float seconds);  // Approach.cpp
GAME float mp4x_approach_held();
void mp4x_live_shot_cut(u8* world, u32 camera);  // LiveShots.cpp: the player's camera goes on to this one of the room
GAME float mp4x_live_shot_time(const u8* world, float seconds);
GAME bool mp4x_paused(const u8* world);  // FreeGame.cpp
GAME void mp4x_scene_after(u8* world);  // for FreeGame.cpp: each step of the world
bool mp4x_scene_runs();  // for FreeGame.cpp: a cutscene is on the screen
const u8* mp4x_scene_name(int* steps);  // for SyluxEx.inc: the scene that runs (its GUID in the room's file), and the steps it has done; null: none, or not known
int mp4x_scene_steps(double* since);  // for FrameStep.cpp: steps a cutscene did since the last call, seconds since the first of them
}

namespace {

template <class T>
T& At(void* p, size_t offset) { return *reinterpret_cast<T*>(static_cast<u8*>(p) + offset); }

enum : size_t {
    kPlayerSkipTo = 112, kPlayerSkip = 116,  // of the player: skip to this one / to the end
    kPlayerTime = 132, kPlayerCamera = 400, kPlayerShot = 464,
    kInfo = 16, kHandle = 24, kComponents = 0x570160,
    kConfig = 0x6F0268, kLoading = 0x264,  // of the world, and of that: 2, the game loads
    kCameraScene = 1712, kCameraSeen = 1740, kCameraAlways = 1772, kCameraOnceSeen = 1773,
};

u8* Camera(u8* player) {
    u8* shot = At<u8*>(player, kPlayerShot);
    return shot ? At<u8*>(shot, kPlayerCamera) : nullptr;
}

std::chrono::steady_clock::time_point gScene{}, gFirstStep{};
constexpr int kApart = 30;
int gSteps = 0, gOfScene = 0, gApart = 0;  // since the last call; of the scene that runs; without a scene since then: more than kApart, and it is over
u8 gName[16] = {};
bool gNamed = false;

constexpr float kRunsFirst = 0.3f, kLongEnough = 1000;  // seconds a scene runs before it is skipped by itself; and what the game takes for more than its 2
bool gStepped = false;  // a scene did a step since the last look
bool gPresses = false;  // the skip button, for the call that asks for it
bool On() { return port::settings::Value(port::settings::SkipScenes) != 0 || mp4x_bossrush_skips() || mp4x_viewer_skips() || mp4x_live_ending_skips(); }

// the scene's component of the room: its camera is made for it and has no name of its own. Its GUID is the one in the room's file
const u8* Scene(u8* world, u8* camera) {
    static u8 guid[16] = {};
    static const u8* of = nullptr;  // the camera tells it at the start alone
    const u32 handle = camera ? At<u32>(camera, kCameraScene) : ~0u;
    u8* const scene = handle == ~0u ? nullptr : At<u8*>(world, kComponents + (size_t)(handle & 0x1FFFF) * 16);
    const u8* const info = scene && At<u32>(scene, kHandle) == handle ? At<u8*>(scene, kInfo) : nullptr;
    if (info) std::memcpy(guid, info + 0x10, 16), of = camera;
    return of && of == camera ? guid : nullptr;
}
// What happens to her in the middle of a fight, as often as it comes, and she is back in it at once: Phenoros takes her into his mouth, chews and
// lets go. Without it nobody sees what hit her, so these are left as the game has them, in a boss rush too
constexpr u8 kFights[][16] = {
    {0x81, 0x48, 0x58, 0xb5, 0x0e, 0xea, 0xce, 0x0b, 0x95, 0x09, 0xaf, 0xaa, 0xe0, 0xda, 0x32, 0x19},  // fp_4020: these two follow each other
    {0x6c, 0x2e, 0xd9, 0x3b, 0x06, 0x1b, 0x2b, 0x0a, 0xac, 0x0e, 0x8b, 0xdf, 0x66, 0xc1, 0x5d, 0xe6},
    {0xca, 0xa3, 0x34, 0x35, 0xf3, 0x82, 0x88, 0x04, 0xbb, 0x08, 0xb0, 0x8f, 0x8f, 0x51, 0xd6, 0x67},
    {0xe8, 0x19, 0xeb, 0x9b, 0xb1, 0x04, 0xc6, 0x09, 0xb6, 0x00, 0xbd, 0x72, 0x6f, 0xe2, 0x7b, 0x4a},
};
bool Fights(u8* world, u8* camera) {
    const u8* const scene = Scene(world, camera);
    return scene && std::any_of(std::begin(kFights), std::end(kFights), [&](const u8* f) { return !std::memcmp(f, scene, 16); });
}

// End() instead of a destructor: cleanup code in a sysv_abi function does not assemble with MinGW's GCC 13 (.seh_handlerdata)
class Always {
public:
    Always(u8* world, u8* camera) : mWorld(world), mCamera(On() && !Fights(world, camera) ? camera : nullptr) {
        if (mCamera) mHandle = At<u32>(mCamera, kHandle), mOld = At<u8>(mCamera, kCameraAlways), At<u8>(mCamera, kCameraAlways) = 1;
    }
    void End() {
        // only if the world still has it: the scene can end in between
        if (mCamera && At<u8*>(mWorld, kComponents + (size_t)(mHandle & 0x1FFFF) * 16) == mCamera && At<u32>(mCamera, kHandle) == mHandle)
            At<u8>(mCamera, kCameraAlways) = mOld;
    }

private:
    u8 *mWorld, *mCamera;
    u32 mHandle = 0;
    u8 mOld = 0;
};

const char* Marks(u8* camera) {
    return !camera ? "no camera" : At<u8>(camera, kCameraAlways) ? "always" : !At<u8>(camera, kCameraOnceSeen) ? "never" :
           At<u32>(camera, kCameraSeen) == 1 ? "once seen, seen" : "once seen, new";
}

[[gnu::noinline]] void TellStart(const u8* guid, u8* camera, int steps) {
    char text[33] = "-";
    for (int i = 0; guid && i < 16; i++) std::snprintf(text + 2 * i, 3, "%02x", guid[i]);
    port::Log("cutscene: %s, skip: %s, step %d", text, Marks(camera), steps);
}

// The ride from the save station up into the desert: two scenes, one in the station and then this one of RoomTile 04_05. Skipped early, it ended
// before the lift was under her, and she fell through the world. Then she stands on it after all: here, where the ride leaves her.
constexpr u8 kRide[16] = {0x75, 0x1b, 0xca, 0x60, 0xae, 0x6d, 0xf8, 0x03, 0x24, 0x0e, 0xab, 0x4a, 0xea, 0xd4, 0xa7, 0xa4};
constexpr u8 kDesert[4] = {0x6a, 0x3d, 0x8f, 0x9b};
constexpr double kTop[3] = {267.5, -8.6, 499.0};
int gLift = 0;  // steps of play in which it can happen
void GAME StandOnLift(u8* world) {
    if (!gLift || mp4x_scene_runs()) return;
    gLift--;
    const u8* const room = mp4x_story_room(world);
    double at[3];
    if (!room || std::memcmp(room, kDesert, 4) || !mp4x_story_spot(world, at)) return;
    if (std::abs(at[0] - kTop[0]) > 8 || std::abs(at[2] - kTop[2]) > 8 || at[1] > kTop[1] - 1.5) return;
    mp4x_story_move(world, kTop);
    port::Log("cutscene: she stands on the lift again, she was at %.1f", at[1]);
}

bool Asked(u8* player) { return At<u32>(player, kPlayerSkipTo) != ~0u || At<u8>(player, kPlayerSkip); }

void WithoutScene() {  // the same scene counts from 1 when it comes again, as after a defeat
    if (gNamed && ++gApart > kApart) gNamed = false, gOfScene = 0;
}

}  // namespace

bool mp4x_scene_runs() { return std::chrono::steady_clock::now() - gScene < std::chrono::milliseconds(700); }
const u8* mp4x_scene_name(int* steps) {
    *steps = gOfScene;
    return gNamed ? gName : nullptr;
}
int mp4x_scene_steps(double* since) {
    *since = std::chrono::duration<double>(std::chrono::steady_clock::now() - gFirstStep).count();
    return std::exchange(gSteps, 0);
}

u64 __wrap_Fn_710003A208(u8* player, u8* world, u8* input) {
    u8* const camera = Camera(player);
    static const bool log = std::getenv("MP4X_SCENES") != nullptr;  // for tests: names the mark of each scene that starts
    static u8* last = nullptr;
    const u8* const scene = Scene(world, camera);
    if (camera) {
        if (scene && (!gNamed || std::memcmp(gName, scene, 16))) std::memcpy(gName, scene, 16), gNamed = true, gOfScene = 0;
        gOfScene++, gApart = 0;
        port::nvn::gl::SceneRuns(), gScene = std::chrono::steady_clock::now();
        if (!gSteps++) gFirstStep = gScene;
    } else {
        WithoutScene();
    }
    if (log && camera != last) TellStart(scene, camera, gOfScene);
    const bool before = Asked(player);
    u64 result;
    {
        Always always(world, camera);
        const bool skips = !before && (mp4x_bossrush_skips() || mp4x_viewer_skips() || mp4x_live_ending_skips()) && !(gNamed && mp4x_bossrush_shows(gName)) && !Fights(world, camera) && At<float>(player, kPlayerTime) >= kRunsFirst;
        const float time = At<float>(player, kPlayerTime), held = mp4x_approach_held();
        gPresses = skips;
        if (skips || held > 0) At<float>(player, kPlayerTime) = skips ? kLongEnough : held;
        u8* const config = mp4x_live_ending_loaded(scene) ? At<u8*>(world, kConfig) : nullptr;
        const u32 loading = config ? At<u32>(config, kLoading) : 0;
        if (loading == 2) At<u32>(config, kLoading) = 1;
        result = __real_Fn_710003A208(player, world, input);
        if (loading == 2) At<u32>(config, kLoading) = 2;
        gPresses = false;
        if (skips || held > 0) At<float>(player, kPlayerTime) = time;
        always.End();
    }
    if (!before && Asked(player)) port::Log("cutscene skipped (the game's own rule: %s)", Marks(camera));
    if (!before && Asked(player) && scene && !std::memcmp(scene, kRide, 16)) gLift = 300;
    mp4x_live_ending_step(scene, Asked(player)), gStepped = true;
    last = camera;
    return result;
}

u64 __wrap_Fn_71001103A4(u8* input, const u8* action, u64 a2, u64 a3) { return gPresses ? 1 : __real_Fn_71001103A4(input, action, a2, a3); }

void __wrap_Fn_7100602134(u8* player, u8* world, float seconds) {
    Always always(world, Camera(player));
    const float time = At<float>(player, kPlayerTime), held = mp4x_approach_held();
    if (held > 0) At<float>(player, kPlayerTime) = held;
    __real_Fn_7100602134(player, world, seconds);
    if (held > 0) At<float>(player, kPlayerTime) = time;
    always.End();
}

u64 __wrap__Z10Init147764P9Obj147764Phf(u8* player, u8* world, float seconds) {
    Always always(world, Camera(player));
    const u64 result = __real__Z10Init147764P9Obj147764Phf(player, world, mp4x_live_shot_time(world, mp4x_approach_time(seconds)));
    always.End();
    return result;
}

u64 __wrap_Fn_710003D7A8(u8* player, u8* world, u64 scene, u64 shot) {
    u8* const camera = At<u8*>(player, kPlayerCamera);
    const bool keep = On() && camera && !Asked(player) && !Fights(world, camera);
    const u32 old = keep ? At<u32>(camera, kCameraScene) : 0;
    const float time = At<float>(player, kPlayerTime);
    const u64 result = __real_Fn_710003D7A8(player, world, scene, shot);
    mp4x_live_shot_cut(world, (u32)scene);
    u8* const next = At<u8*>(player, kPlayerCamera);
    if (keep && next && At<u32>(next, kCameraScene) == old) At<float>(player, kPlayerTime) = time;  // a cut within the same scene
    return result;
}

GAME void mp4x_scene_after(u8* world) {
    StandOnLift(world);
    mp4x_live_ending_goes(world);
    if (!std::exchange(gStepped, false) && !mp4x_paused(world)) mp4x_live_ending_step(nullptr, false), WithoutScene();  // the game asks for the button only while a scene runs
}
