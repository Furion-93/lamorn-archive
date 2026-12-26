// "Skip Cutscenes" of the PC settings: every cutscene can be skipped, seen before or not. The game lets a scene go whose
// camera is marked "always", or marked "once seen" when it was seen; 173 of its 531 scenes have neither mark (save stations, lifts,
// gates, shrines). Their data has the same signals in and out as that of all others, so the game ends them the same way.
// All that look at the marks: Fn_710003A208 takes the button, Fn_7100602134 shows the prompt, Init147764 counts how long the scene
// runs (the button works after 2 seconds) and Fn_710003D7A8 starts that count again at a cut, unless the scene is marked.
// The camera has the mark "always" only while they run: nothing gets into the save.
#include <chrono>
#include <cstdint>
#include <cstdlib>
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
bool mp4x_scene_runs();  // for FreeGame.cpp: a cutscene is on the screen
int mp4x_scene_steps(double* since);  // for FrameStep.cpp: steps a cutscene did since the last call, seconds since the first of them
}

namespace {

template <class T>
T& At(void* p, size_t offset) { return *reinterpret_cast<T*>(static_cast<u8*>(p) + offset); }

enum : size_t {
    kPlayerSkipTo = 112, kPlayerSkip = 116,  // of the player: skip to this one / to the end
    kPlayerTime = 132, kPlayerCamera = 400, kPlayerShot = 464,
    kHandle = 24, kComponents = 0x570160,
    kCameraScene = 1712, kCameraSeen = 1740, kCameraAlways = 1772, kCameraOnceSeen = 1773,
};

u8* Camera(u8* player) {
    u8* shot = At<u8*>(player, kPlayerShot);
    return shot ? At<u8*>(shot, kPlayerCamera) : nullptr;
}

std::chrono::steady_clock::time_point gScene{}, gFirstStep{};
int gSteps = 0;

bool On() { return port::settings::Value(port::settings::SkipScenes) != 0; }

// End() instead of a destructor: cleanup code in a sysv_abi function does not assemble with MinGW's GCC 13 (.seh_handlerdata)
class Always {
public:
    Always(u8* world, u8* camera) : mWorld(world), mCamera(On() ? camera : nullptr) {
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

bool Asked(u8* player) { return At<u32>(player, kPlayerSkipTo) != ~0u || At<u8>(player, kPlayerSkip); }

}  // namespace

bool mp4x_scene_runs() { return std::chrono::steady_clock::now() - gScene < std::chrono::milliseconds(700); }
int mp4x_scene_steps(double* since) {
    *since = std::chrono::duration<double>(std::chrono::steady_clock::now() - gFirstStep).count();
    return std::exchange(gSteps, 0);
}

u64 __wrap_Fn_710003A208(u8* player, u8* world, u8* input) {
    u8* const camera = Camera(player);
    static const bool log = std::getenv("MP4X_SCENES") != nullptr;  // for tests: names the mark of each scene that starts
    static u8* last = nullptr;
    if (log && camera != last) port::Log("cutscene: %p, skip: %s", (void*)camera, Marks(camera));
    last = camera;
    if (camera) {
        port::nvn::gl::SceneRuns(), gScene = std::chrono::steady_clock::now();
        if (!gSteps++) gFirstStep = gScene;
    }
    const bool before = Asked(player);
    u64 result;
    {
        Always always(world, camera);
        result = __real_Fn_710003A208(player, world, input);
        always.End();
    }
    if (!before && Asked(player)) port::Log("cutscene skipped (the game's own rule: %s)", Marks(camera));
    return result;
}

void __wrap_Fn_7100602134(u8* player, u8* world, float seconds) {
    Always always(world, Camera(player));
    __real_Fn_7100602134(player, world, seconds);
    always.End();
}

u64 __wrap__Z10Init147764P9Obj147764Phf(u8* player, u8* world, float seconds) {
    Always always(world, Camera(player));
    const u64 result = __real__Z10Init147764P9Obj147764Phf(player, world, seconds);
    always.End();
    return result;
}

u64 __wrap_Fn_710003D7A8(u8* player, u8* world, u64 scene, u64 shot) {
    u8* const camera = At<u8*>(player, kPlayerCamera);
    const bool keep = On() && camera && !Asked(player);
    const u32 old = keep ? At<u32>(camera, kCameraScene) : 0;
    const float time = At<float>(player, kPlayerTime);
    const u64 result = __real_Fn_710003D7A8(player, world, scene, shot);
    u8* const next = At<u8*>(player, kPlayerCamera);
    if (keep && next && At<u32>(next, kCameraScene) == old) At<float>(player, kPlayerTime) = time;  // a cut within the same scene
    return result;
}
