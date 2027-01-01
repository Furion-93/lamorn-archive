// Aberax' end goes on outside (src/pcmenu/LiveOutside.cpp made that part of the scene, LiveEnding.cpp shows and hides the film). Two more cameras follow the
// hangar's last: one that nobody sees, behind the film, and the one of the shot with the combat mech. Here: which picture is seen, the scene's clock
// against the film's, and how the mech stands. Whatever is not ready at the cut, the shot stays the film.
// The world's steps and the images come on the game's own thread; models get their pose in a job, the light is drawn elsewhere too: those only read what is atomic.
#include <algorithm>
#include <atomic>
#include <chrono>
#include <cmath>
#include <cstdint>
#include <cstdlib>
#include <cstring>

#include "EndingParts.h"
#include "nvn/nvn_port.h"
#include "port/LiveEnding.h"
#include "port/Port.h"
#include "port/TitleRide.h"

#define GAME __attribute__((sysv_abi))

using u8 = uint8_t;
using u16 = uint16_t;
using u32 = uint32_t;
using port::ending::Show;

extern "C" {
const u8* mp4x_scene_name(int* steps);                 // SkipScenes.cpp
void mp4x_live_shot_cut(u8* world, u32 camera);        // for it: the scene has gone on to this camera
GAME float mp4x_live_shot_time(const u8* world, float seconds);  // and how long this step is for its camera
GAME void mp4x_live_shot_step(u8* world);              // FreeGame.cpp, after each step of the world
// the joints of a character for drawing; last: what it returned before, which it takes again while the character has not moved
GAME u8* __real__Z10UpdatePoseP14CharacterAssetPN17AnimatedCharacter4PoseEPNS_8MatricesEPP9JointPose(u8* asset, u8* pose, u8* matrices, u8** last);
GAME u8* __wrap__Z10UpdatePoseP14CharacterAssetPN17AnimatedCharacter4PoseEPNS_8MatricesEPP9JointPose(u8* asset, u8* pose, u8* matrices, u8** last);
}
float mp4x_title_rolled();                             // TitleWorld.cpp: how far the wheels of the bike at the title have turned, radians; below 0: it is not there
void mp4x_live_ending_camera(const u8* guid);          // LiveEnding.cpp, for the scenes of port/LiveScenes.h
float mp4x_live_ending_jumps();
double mp4x_live_ending_played();                      // LiveEnding.cpp: seconds of the film while the scene is to go on outside, else -1
Show mp4x_live_shot_show(int64_t picture, double played);  // for it: each image, with the time of the film's picture that is due
void mp4x_live_shot_end();                             // the scene is over, or skipped
bool mp4x_live_shot_covers();                          // it is at one of the two cameras outside
bool mp4x_live_shot_seconds(float* seconds);           // for the light: since the shot began, it is seen; less than 0: in so long, it is drawn already
void mp4x_bossrush_posed(const u8* pose, const u8* made, const u8* matrices);  // BossRush.cpp
bool mp4x_live_shot_lamps(float (&chest)[3][4], float (&gun)[3][4]);  // for it: from the world to where the mech's chest and gun were made, as it stands now

namespace {

template <class T>
T& At(const void* p, size_t offset) { return *reinterpret_cast<T*>(const_cast<u8*>(static_cast<const u8*>(p)) + offset); }

enum : size_t {
    kWorldKind = 8, kComponents = 0x570160, kMost = 0x18000,  // of the world
    kInfo = 0x10, kHandle = 0x18, kFlags = 0x1C, kRenderer = 0x148,  // of a component; its GUID is the info's at +0x10
    kCharacter = 0xF8, kPose = 0x16,          // CharacterRenderer::mCharacter; AnimatedCharacter::mPose, from its start
    kNumMatrices = 8, kMatrices = 0x10, kVersion = 0x28,  // JointPose
    kToJoint = 0x0E,                          // CharacterAsset::Matrices::mData, from its start
};
constexpr int64_t kNoVersion = -2;            // JointPose::kNoVersion: it does not take the last one again
constexpr int kSearch = 15;                   // steps between two looks at everything the world has
constexpr int kMissing = 8;                   // objects without a program
constexpr int kDark = 6;                      // images without the light of the dome
constexpr int kUnseen = 2;                    // images after the cut to the camera of the shot: the first one still has the camera and the people of the step before
constexpr double kSlow = 50, kLook = 0.5;     // milliseconds of an image, on average over so many seconds before the cut
constexpr float kNone = -1000;
constexpr u32 kLevel = 1;

struct State {
    bool covers, begun, told;        // the scene is at the first of the two cameras, at the second; the log says that the film covers a drawn world
    port::ending::Cuts cuts;
    port::ending::Debt debt;
    u32 mech = ~0u;
    int search = 0, matrices = 0;    // matrices: as the log says
    int after = 0;                   // images since the second camera began
    bool looks;                      // at how long the images take: so many since then
    int images = 0;
    std::chrono::steady_clock::time_point since;
} gNow;
bool gCovered = false;

std::atomic<const u8*> gPose{nullptr};  // the mech's, while it has to stand as in the film
std::atomic<float> gAt{0};              // seconds since the shot began
std::atomic<int> gMatrices{0};          // the mech was made ready for drawing, with so many
std::atomic<float> gLight{kNone};
std::atomic<float> gStands{0};          // the moment the mech was last posed for: its lamps are drawn where they are then
port::ending::Matrix gToJoint[port::ending::kJoints];  // of its model, for the lamps; written once, by a job thread
std::atomic<int> gSaved{0};             // 1: being written, 2: there

// MP4X_LIVESHOTS, for tests: 0, there is no such part of the scene; 1, as without it; bare, a room without the mech; else (the numbers of the light) a slow
// computer is no reason for the film, nor is a missing program
enum class Test { None, Bare, Lets };
Test Tested() {
    static const Test test = [] {
        const char* const e = std::getenv("MP4X_LIVESHOTS");
        return !e || !*e || !std::strcmp(e, "1") || !std::strcmp(e, "0") ? Test::None : !std::strcmp(e, "bare") ? Test::Bare : Test::Lets;
    }();
    return test;
}

void Covered(bool covered) {
    if (covered != gCovered) port::nvn::gl::WorldCovered(covered);
    gCovered = covered;
}

const u8* Guid(const u8* component) {
    const u8* const info = At<const u8*>(component, kInfo);
    return info ? info + 0x10 : nullptr;
}
u8* InSlot(const u8* world, size_t i) {
    u8* const c = At<u8*>(world, kComponents + 16 * i);
    return c && (At<u32>(c, kHandle) & 0x1FFFF) == i ? c : nullptr;
}
u8* Get(const u8* world, u32 handle) {
    u8* const c = handle == ~0u ? nullptr : InSlot(world, handle & 0x1FFFF);
    return c && At<u32>(c, kHandle) == handle ? c : nullptr;
}
u32 Find(const u8* world, const u8* guid) {
    for (size_t i = 0; i < kMost; i++)
        if (const u8* const c = InSlot(world, i))
            if (const u8* const its = Guid(c); its && !std::memcmp(its, guid, 16)) return At<u32>(c, kHandle);
    return ~0u;
}
const u8* PoseOf(const u8* component) {
    const u8* const renderer = component && (At<u8>(component, kFlags) & 0xF8) == 0xD8 ? At<u8*>(component, kRenderer) : nullptr;  // awake
    const u8* const character = renderer ? At<u8*>(renderer, kCharacter) : nullptr;
    return character ? character + At<u16>(character, kPose) : nullptr;
}

void Mech(const u8* world) {
    const port::ending::OutsideParts* const parts = port::ending::Outside();
    if (!parts) return;
    if (!Get(world, gNow.mech)) gNow.mech = gNow.search++ % kSearch ? ~0u : Find(world, parts->mech);
    gPose.store(PoseOf(Get(world, gNow.mech)), std::memory_order_release);
    if (const int n = gMatrices.load(std::memory_order_relaxed); n != gNow.matrices) {
        gNow.matrices = n;
        port::Log("ending: the mech is found at %.2f s, %d matrices%s", mp4x_live_ending_played(), n,
                  n == port::ending::kJoints ? "" : ": another model, it is left as it is");
    }
}
[[gnu::noinline]] void Step(const u8* world) {
    const double played = mp4x_live_ending_played();
    if (played < 0) return gPose.store(nullptr, std::memory_order_release);
    gAt.store((float)(played - port::ending::kShot), std::memory_order_relaxed);
    if (Tested() != Test::Bare) Mech(world);
}

double Milliseconds() {  // of an image, while the world is drawn behind the film
    return gNow.images ? std::chrono::duration<double, std::milli>(std::chrono::steady_clock::now() - gNow.since).count() / gNow.images : 0;
}
const char* Wrong() {  // why the shot has to stay the film
    if (gNow.after <= kUnseen) return "the scene is not there yet";
    if (Tested() == Test::Bare) return nullptr;
    if (gNow.mech == ~0u) return "there is no mech";
    if (!gPose.load(std::memory_order_relaxed)) return "the mech sleeps";
    if (gNow.matrices != port::ending::kJoints) return gNow.matrices ? "it is another mech" : "the mech was not drawn";
    if (port::nvn::gl::OutsideLate() > kDark) return "the light of the dome is not drawn";
    if (Tested() == Test::Lets) return nullptr;
    if (port::nvn::gl::MissingLately() >= kMissing) return "programs are missing";
    if (!gNow.images || Milliseconds() >= kSlow) return "the images take too long";
    return nullptr;
}
bool Good(double played) {
    const char* const wrong = Wrong();
    port::Log("ending: the shot outside begins at %.2f s, %s%s (%.0f ms an image, %d objects without a program)", played, wrong ? "as the film: " : "live",
              wrong ? wrong : "", Milliseconds(), port::nvn::gl::MissingLately());
    return !wrong;
}

[[gnu::noinline]] void Remade(u8* made, const u8* matrices) {
    const int n = At<u16>(made, kNumMatrices);
    const int16_t toJoint = At<int16_t>(matrices, kToJoint);
    if (n == port::ending::kJoints && toJoint) {
        const auto* const model = reinterpret_cast<const port::ending::Matrix*>(matrices + toJoint);
        const float at = gAt.load(std::memory_order_relaxed);
        if (int none = 0; gSaved.compare_exchange_strong(none, 1, std::memory_order_relaxed))
            std::memcpy(gToJoint, model, sizeof(gToJoint)), gSaved.store(2, std::memory_order_release);
        port::ending::MechPose(at, model, At<port::ending::Matrix*>(made, kMatrices));
        gStands.store(at, std::memory_order_relaxed);
    }
    if (n == port::ending::kJoints || gMatrices.load(std::memory_order_relaxed) != port::ending::kJoints) gMatrices.store(n, std::memory_order_relaxed);
}

// The bike at the title stands on wheels whose joints the game never turns. The bike is drawn alone and, for what shines on her, as one with her: its joints are the last ones then.
// Three joints carry the rear wheel, three the front one (both sides and the axle). Parts of the fork stand on others at the same places, so the number counts; the place is only asked for to be sure
constexpr int kBikeJoints = 51, kBothJoints = 116;
bool IsBike(const u8* made) {
    const int n = At<u16>(made, kNumMatrices);
    return n == kBikeJoints || n == kBothJoints;
}
[[gnu::noinline]] void Rolls(u8* made, const u8* matrices, float angle) noexcept {
    constexpr int kWheels[] = {32, 33, 34, 36, 37, 38};
    const int16_t toJoint = At<int16_t>(matrices, kToJoint);
    if (!toJoint) return;
    using Rows = float[3][4];
    const Rows* const model = reinterpret_cast<const Rows*>(matrices + toJoint);
    Rows* const to = At<Rows*>(made, kMatrices);
    for (const int wheel : kWheels) {
        const int j = At<u16>(made, kNumMatrices) - kBikeJoints + wheel;
        float at[3];  // where the joint is in the model: what its matrix takes to 0
        for (int i = 0; i < 3; i++) at[i] = -(model[j][0][i] * model[j][0][3] + model[j][1][i] * model[j][1][3] + model[j][2][i] * model[j][2][3]);
        if (std::abs(at[0]) < 0.02f && std::abs(at[1] - port::titleride::kWheel) < 0.03f && std::abs(std::abs(at[2]) - 2.4f) < 0.03f) port::titleride::Roll(to[j], at, angle);
    }
}

}  // namespace

void mp4x_live_shot_cut(u8* world, u32 camera) {
    if (At<u32>(world, kWorldKind) == kLevel)
        if (const u8* const next = Get(world, camera); next && Guid(next)) mp4x_live_ending_camera(Guid(next));
    const port::ending::OutsideParts* const parts = port::ending::Outside();
    const double played = parts ? mp4x_live_ending_played() : -1;
    const u8* const c = played < 0 ? nullptr : Get(world, camera);
    const u8* const guid = c ? Guid(c) : nullptr;
    if (!guid) return;
    int step = 0;
    if (!gNow.covers && !std::memcmp(guid, parts->cover, 16)) {
        gNow.covers = true;
        gNow.debt.Begin(played);
        mp4x_scene_name(&step);
        port::Log("ending: the cover begins at %.3f s of the film, step %d", played, step);
    } else if (!gNow.begun && !std::memcmp(guid, parts->shot, 16)) {
        gNow.covers = gNow.begun = true;
        mp4x_scene_name(&step);
        port::Log("ending: the camera outside begins at %.3f s of the film, step %d, %.3f s were left to make up", played, step, gNow.debt.Left());
        gNow.debt.End();
    }
}
GAME float mp4x_live_shot_time(const u8* world, float seconds) {  // the menus' and the visor's worlds have cameras too: only the level's makes up time
    if (At<u32>(world, kWorldKind) != kLevel) return seconds;
    return gNow.covers && !gNow.begun ? gNow.debt.Step(seconds) : seconds + mp4x_live_ending_jumps();
}
bool mp4x_live_shot_covers() { return gNow.covers; }
GAME void mp4x_live_shot_step(u8* world) {
    if (gNow.covers) Step(world);
}

Show mp4x_live_shot_show(int64_t picture, double played) {
    using namespace port::ending;
    if (picture >= Micro(kShot - kLook)) {
        if (gNow.looks) gNow.images++;
        else gNow.looks = true, gNow.since = std::chrono::steady_clock::now();
    }
    if (gNow.begun) gNow.after++;
    const bool seen = gNow.cuts.Seen();
    const Show show = gNow.cuts.At(picture, gNow.covers, gNow.after > kUnseen, [&] { return Good(played); });
    if (show == Show::FilmOverWorld && !gNow.told) gNow.told = true, port::Log("ending: the film covers a drawn world from %.2f s on", played);
    if (seen && !gNow.cuts.Seen()) port::Log("ending: the shot outside ends at %.2f s", played);
    Covered(show == Show::FilmOverWorld);
    const float since = (float)(played - kShot);
    gLight.store(gNow.cuts.Seen() ? std::max(since, 0.0f) : show == Show::FilmOverWorld && since >= -kLook ? std::min(since, -0.001f) : kNone, std::memory_order_relaxed);
    return show;
}
void mp4x_live_shot_end() {
    if (gNow.cuts.Seen()) port::Log("ending: the shot outside ends with its scene");
    gNow = {};
    gPose.store(nullptr, std::memory_order_release), gMatrices.store(0, std::memory_order_relaxed), gLight.store(kNone, std::memory_order_relaxed);
    Covered(false);
}
// false: the mech has not been posed, or it is another one
bool mp4x_live_shot_lamps(float (&chest)[3][4], float (&gun)[3][4]) {
    if (gSaved.load(std::memory_order_acquire) != 2 || gMatrices.load(std::memory_order_relaxed) != port::ending::kJoints) return false;
    port::ending::MechLights(gStands.load(std::memory_order_relaxed), gToJoint, chest, gun);
    return true;
}
bool mp4x_live_shot_seconds(float* seconds) { return *seconds = gLight.load(std::memory_order_relaxed), *seconds != kNone; }

GAME u8* __wrap__Z10UpdatePoseP14CharacterAssetPN17AnimatedCharacter4PoseEPNS_8MatricesEPP9JointPose(u8* asset, u8* pose, u8* matrices, u8** last) {
    const bool ours = pose && pose == gPose.load(std::memory_order_acquire);
    const float rolled = mp4x_title_rolled();
    const bool rolls = rolled >= 0 && *last && IsBike(*last);
    if ((ours || rolls) && *last) At<int64_t>(*last, kVersion) = kNoVersion;  // or it gives back what we have changed already, or nothing new while the character stands still
    u8* const made = __real__Z10UpdatePoseP14CharacterAssetPN17AnimatedCharacter4PoseEPNS_8MatricesEPP9JointPose(asset, pose, matrices, last);
    if (ours && made) Remade(made, matrices);
    if (made) mp4x_bossrush_posed(pose, made, matrices);
    if (rolled >= 0 && made && IsBike(made)) Rolls(made, matrices, rolled);
    return made;
}
