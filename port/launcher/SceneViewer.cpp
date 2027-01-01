// Scenes of the story that the game draws itself, watched again from the gallery of the title screen (src/pcmenu/Gallery.cpp).
//  - The title screen goes straight into the scene's room, in a world as it is after the story (mp4x_story_anew) that is in memory alone:
//    no save is written until the title screen is back (wrap of RequestSave in BossRush.cpp), so the player's file stays as it is.
//  - Behind a black picture the room loads. So does the part of it with the scene, whatever it asks for. Then the relay that starts the scene in the story does so.
//  - Once it is over, or skipped, the picture gets dark and the title screen comes back.
// Tests: MP4X_VIEW=<name> does so by itself, MP4X_VIEW=<room>,<variable>,<scene>,<relay>,... others of a room, one after the other.
#include <chrono>
#include <cstdint>
#include <algorithm>
#include <cstdlib>
#include <cstring>
#include <string>
#include <utility>
#include <vector>

#include "nvn/nvn_port.h"
#include "port/LiveEnding.h"
#include "port/PcMenu.h"
#include "port/Port.h"
#include "port/SceneViewer.h"

#define GAME __attribute__((sysv_abi))

using u8 = uint8_t;
using u32 = uint32_t;
using u64 = uint64_t;

extern "C" {
GAME void Fn_710082AF84(u8* state, const u8* room);  // the room a save leads to
GAME void _ZN6CWorld11RequestSaveEjPK12SaveLocation(u8* world, u32 flags, const u8* where);
GAME u64 _ZN16CEntityComponent9SendStateEjP12StateContext(u8* component, u32 state, u8* world);
GAME void mp4x_story_anew(u8* world);       // StoryStart.cpp, as for RushCamp.inc
GAME void mp4x_story_anew_over(u8* world);
void mp4x_story_back();
GAME const u8* mp4x_story_room(const u8* world);
bool mp4x_scene_runs();                     // SkipScenes.cpp
const u8* mp4x_scene_name(int* steps);
GAME bool mp4x_viewer_step(u8* world, float seconds);  // for FreeGame.cpp: each step of a world. true: a scene is watched
double mp4x_live_ending_holds(const u8* scene);  // LiveEnding.cpp: its film waits for it; seconds played
void mp4x_live_ending_fades(const u8* scene, float level);
bool mp4x_viewer_on();
bool mp4x_viewer_skips();  // for SkipScenes.cpp: a scene that runs is not the one to be seen
bool mp4x_viewer_loads(const u8* room, const u8* data, u64 at);  // for StoryStart.cpp: a part of a room is to load whatever it asks for
void mp4x_viewer_title();                   // for StoryStart.cpp: the title screen is back
}

namespace {

template <class T>
T& At(const void* p, size_t offset) { return *reinterpret_cast<T*>(const_cast<u8*>(static_cast<const u8*>(p)) + offset); }

struct Guid {
    u8 bytes[16];
    constexpr Guid() : bytes() {}
    constexpr Guid(const char* hex) : bytes() {
        auto digit = [](char c) { return (u8)(c <= '9' ? c - '0' : c - 'a' + 10); };
        for (int i = 0; i < 16; i++) bytes[i] = (u8)(digit(hex[2 * i]) << 4 | digit(hex[2 * i + 1]));
    }
    bool Is(const void* p) const { return !std::memcmp(bytes, p, 16); }
    bool None() const { return Guid().Is(bytes); }
};
struct Show {
    const char* name;
    Guid room, unit;    // unit: the variable that the part of the room (LUNT) with the scene asks for; none: it is always loaded
    Guid scene, begins;  // begins: the relay that starts the scene. Each of the game's scenes has one of its own, whatever leads there in the story
    float seconds = 0;   // how long it lasts, for the fade at its end
};
constexpr Show kShows[] = {
    {"fury", "53cea646bd5d0a46b857618e179a01af", "9fa4c5bd5fc6cc468729a827c026890b", "e30a3eb3b333bb08a2035b7899cd2e0b", "78a1b1e6fa6d9204800ca4b7dea4bbcb"},
    {"rescue", "c71031977bec9640b199ee10056e49ea", "e23df66274197f45adcca2666941716f", "86e1af3d1f7d9e0db4039cfc38bed07f", "1d4a20685623b701960c63337fd745bf", 35.15f},
    {"aberax", "371e8cbc0e2b7342b9678d08ee437008", {}, "8185d41b4616e50db0051f20b960e1bb", "1a2e5b4e0f48cc01920ae0effe09747b", 48.48f},
    {"ending", "371e8cbc0e2b7342b9678d08ee437008", port::ending::kUnitVariable, "14fd52eef6f4920e820cd578c92caf99", "8f56ddbbbfaabb02a0032ab78e453a59", 56.57f},
};
constexpr u32 kFires = 0xB4A0C8C1;  // the state of a relay for all that is linked to it
constexpr float kSettles = 2;       // seconds in the room until the scene is asked for
std::vector<Guid> gMore;            // for tests: further scenes of the same room, each with its relay
constexpr size_t kGame = 0x10, kState = 8, kSession = 0x7F5D0, kAgain = 0x4F8, kSaving = 0x6F02D0;  // as in BossRush.cpp
constexpr int kGoesOn = 3, kToTitle = 4;
constexpr float kPresses = 0.45f, kLost = 25;  // seconds: between two presses on the way back to the gallery; the longest one
constexpr int kApart = 1;  // steps that can lie between two shots of a scene
constexpr float kFades = 0.5f, kOver = 0.25f, kNever = 12;  // seconds: of the fade; without a scene, and it was the last; the longest wait for one

enum class Now { Off, Asked, Loads, Waits, Plays, Leaves, Returns };
struct {
    Now now = Now::Off;
    Show show{};
    float time = 0;      // seconds in this state
    bool fired = false;  // the scene was asked for
    float played = 0;    // seconds of the scene
    int step = 0, apart = 0;  // the last one it did; steps of the world since then
} g;
std::chrono::steady_clock::time_point gBack;  // the title screen came back: it has more than one world, and each of them counts its steps
float gPressed = 0;  // g.time of the last press on the way back
void To(Now now) { g.now = now, g.time = 0, g.played = 0, g.step = 0, g.apart = 0; }

void Next() { g.show.scene = gMore[0], g.show.begins = gMore[1], gMore.erase(gMore.begin(), gMore.begin() + 2), g.fired = false; }
[[gnu::noinline]] void Over() {
    if (gMore.size() < 2) return To(Now::Leaves);
    Next();
    To(Now::Waits);
}

u8* Session(u8* world) {
    u8* game = At<u8*>(world, kGame);
    u8* state = game ? At<u8*>(game, kState) : nullptr;
    return state ? At<u8*>(state, kSession) : nullptr;
}
bool Free(u8* world) {
    u8* session = Session(world);
    return session && !At<u8*>(world, kSaving) && At<int>(session, kAgain) <= 0;
}
bool Runs() {  // the scene that is to be seen
    int steps;
    const u8* const scene = mp4x_scene_runs() ? mp4x_scene_name(&steps) : nullptr;
    return scene && g.show.scene.Is(scene);
}
bool Steps() {  // it went on since the last call: mp4x_scene_runs holds on for a while
    int steps = 0;
    mp4x_scene_name(&steps);
    return Runs() && std::exchange(g.step, steps) != steps;
}
bool Ends() { return g.show.seconds > 0 && g.played > g.show.seconds - kFades; }
u8* Awake(u8* world, const Guid& guid) {
    for (size_t i = 0; i < 0x18000; i++) {
        u8* c = At<u8*>(world, 0x570160 + 16 * i);
        if (!c || (At<u32>(c, 0x18) & 0x1FFFF) != i || (At<u8>(c, 0x1C) & 0xF8) != 0xD8) continue;
        if (const u8* info = At<u8*>(c, 0x10); info && guid.Is(info + 0x10)) return c;
    }
    return nullptr;
}
[[gnu::noinline]] void AskTest() {
    static const char* const v = std::getenv("MP4X_VIEW");
    static const auto start = std::chrono::steady_clock::now();
    static bool done = false;
    if (!v || done || std::chrono::steady_clock::now() - start < std::chrono::seconds(22)) return;
    done = true;
    if (port::viewer::Watch(v)) return;
    const std::string text = v;
    if (text.size() < 131 || text[32] != ',') return;
    gMore.clear();
    for (size_t at = 66; at + 32 <= text.size(); at += 33) gMore.push_back(Guid(text.substr(at, 32).c_str()));
    g.show = {"test", Guid(text.substr(0, 32).c_str()), Guid(text.substr(33, 32).c_str())}, Next();
    To(Now::Asked);
}
void GAME Start(u8* world) {
    static constexpr u8 kNowhere[16] = {};
    if (!Free(world)) return;
    u8* state = At<u8*>(At<u8*>(world, kGame), kState);
    mp4x_story_anew(world);
    Fn_710082AF84(state, g.show.room.bytes);
    _ZN6CWorld11RequestSaveEjPK12SaveLocation(world, 1 | 4, kNowhere);
    mp4x_story_anew_over(world);  // the title screen is still there for a few frames
    At<int>(Session(world), kAgain) = kGoesOn;
    To(Now::Loads);
    port::Log("scene viewer: %s", g.show.name);
}

}  // namespace

bool port::viewer::Watch(const char* name) {
    if (g.now != Now::Off) return false;
    for (const Show& s : kShows)
        if (!std::strcmp(s.name, name)) return g.show = s, g.fired = false, To(Now::Asked), true;
    return false;
}

// The way from the title screen's start to its gallery. PcMenu.cpp knows the menus and says when they are there
bool port::viewer::Returns() { return g.now == Now::Returns; }
void port::viewer::Arrived() { port::Log("scene viewer: back in the gallery after %.1f s", g.time), To(Now::Off); }
void port::viewer::Hold() { gPressed = g.time; }
void port::viewer::Press() {
    if (g.time - gPressed < kPresses) return;
    gPressed = g.time, port::pcmenu::PressForGame(0);
}

bool mp4x_viewer_on() { return g.now > Now::Asked && g.now < Now::Returns; }
bool mp4x_viewer_skips() { return mp4x_viewer_on() && !Runs(); }
bool mp4x_viewer_loads(const u8* room, const u8* data, u64 at) {
    if (g.show.unit.None() || !g.show.room.Is(room) || !g.show.unit.Is(data + at + 8)) return false;
    port::Log("scene viewer: the part with the scene loads");
    return true;
}
void mp4x_viewer_title() {
    if (!mp4x_viewer_on()) return;
    mp4x_story_back();
    To(Now::Returns), gPressed = 0, gBack = std::chrono::steady_clock::now();
    port::Log("scene viewer: the title screen is back");
}
bool mp4x_viewer_step(u8* world, float seconds) {
    AskTest();
    if (g.now == Now::Off) return false;
    const u8* const room = mp4x_story_room(world);
    if (g.now == Now::Asked) {  // the gallery gets dark first
        port::nvn::gl::HidePicture(500, true);
        if ((g.time += seconds) > kFades) Start(world);
        return false;
    }
    if (g.now == Now::Returns) {
        g.time = std::chrono::duration<float>(std::chrono::steady_clock::now() - gBack).count();
        port::nvn::gl::HidePicture(300);
        if (g.time > kLost) port::Log("scene viewer: the gallery did not open"), To(Now::Off);
        else port::viewer::Press();  // past the film before the title, and the title
        return false;
    }
    if (!room) return true;
    g.time += seconds;
    switch (g.now) {
    case Now::Loads:
        port::nvn::gl::HidePicture(500);
        if (g.show.room.Is(room)) To(Now::Waits);
        break;
    case Now::Waits:
        if (Runs()) {
            To(Now::Plays);
            break;
        }
        port::nvn::gl::HidePicture(500);
        mp4x_live_ending_holds(g.show.scene.bytes);
        if (mp4x_scene_runs()) g.time = 0;
        if (!g.fired && g.time > kSettles) {  // what the room does by itself has to be over
            u8* c = Awake(world, g.show.begins);
            if (c) _ZN16CEntityComponent9SendStateEjP12StateContext(c, kFires, world), g.fired = true, g.time = 0;
        }
        if (g.time > kNever) port::Log("scene viewer: %s", g.fired ? "it does not begin" : "what begins it is not there"), Over();
        break;
    case Now::Plays:
        if (Steps()) g.time = 0, g.apart = 0, g.played += seconds;
        else g.apart++;
        if (static const bool log = std::getenv("MP4X_VIEW") != nullptr; log && (int)(g.played / 5) != (int)((g.played - seconds) / 5))
            port::Log("scene viewer: %.2f s of the scene, its film is at %.2f s", g.played, mp4x_live_ending_holds(g.show.scene.bytes));
        // It gets dark with its last pictures: the first one of the game behind it is not to be seen
        if (g.apart > kApart || (g.apart && Ends())) port::nvn::gl::HidePicture(500);
        else if (Ends()) port::nvn::gl::HidePicture(500, true);
        if (g.apart > kApart || Ends()) mp4x_live_ending_fades(g.show.scene.bytes, g.apart ? 0 : std::max((g.show.seconds - g.played) / kFades, 0.0f));
        if (g.time > kOver) port::Log("scene viewer: over after %.2f s", g.played), Over();
        break;
    case Now::Leaves:
        port::nvn::gl::HidePicture(500);
        mp4x_live_ending_fades(g.show.scene.bytes, 0);
        if (g.time > 0.1f && Free(world)) At<int>(Session(world), kAgain) = kToTitle;
        break;
    default: break;
    }
    return true;
}
