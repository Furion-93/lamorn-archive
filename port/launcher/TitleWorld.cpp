// A place of the game behind the title's menu: beside the title's own world (kind 4, "movie") a whole world of a level (kind 1) runs, in the place among
// the loader's five worlds that stays empty at the title (game/GameLoader.h). It has all a level has, Samus included, so the rooms need nothing special.
// The game takes all five apart together when it leaves the title.
#include <algorithm>
#include <atomic>
#include <cmath>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <mutex>
#include <utility>

#include "nvn/nvn_port.h"
#include "port/DayTime.h"
#include "port/DustTrail.h"
#include "port/Port.h"
#include "port/Settings.h"
#include "port/TitleFilm.h"
#include "port/TitleRide.h"
#include "port/Weather.h"

#define GAME __attribute__((sysv_abi))

using u8 = uint8_t;
using u32 = uint32_t;
using u64 = uint64_t;

extern "C" {
GAME void __real_Fn_7100975930(void);  // makes the world with this id for the loader; the handle's place comes in r10
GAME void __wrap_Fn_7100975930(void);
GAME void Fn_71009C69A0(void);                   // the world of a level
GAME void _Z10InitE7F600P9ObjE7F600(void);       // what the module of the game gives to a level
GAME void _Z10InitE7F6E0P9ObjE7F6E0mmmm(void);   // "CGameIOWin", which runs a level
GAME void Fn_710027AE30(void* to, void* from);   // moves a handle of a world
GAME void ReleaseStrongHandle_710027AE84(void* handle);
GAME u8* _ZN13SharedControl7WeakRefEv(u8* control);
GAME void Fn_710014D814(void* handle);  // drops a weak one
GAME u32 __real__Z11Init11DE168P10Obj11DE168f(u8* world, float seconds);  // one step of starting a world, true when it has
GAME u32 __wrap__Z11Init11DE168P10Obj11DE168f(u8* world, float seconds);
GAME u32 __real_Fn_71005446B0(void* pools);  // whether the pools of the textures are free, so that they can get the size a room wants
GAME u32 __wrap_Fn_71005446B0(void* pools);
GAME u64 __real__Z10InitEAFF1CP9ObjEAFF1CPhm(u8* handler, u8* event, u64 commands);  // what a world's handler does with an event
GAME u64 __wrap__Z10InitEAFF1CP9ObjEAFF1CPhm(u8* handler, u8* event, u64 commands);
GAME bool mp4x_title_world(const u8* world);  // for the others: this one is only seen, nobody plays there
GAME bool mp4x_title_mounts(bool done);  // for BossRush.cpp: is she to sit on the bike at once; done: she does
GAME bool mp4x_title_eye(u8* world, float (*matrix)[4], float* angle);  // for Photo.cpp: moves the camera
GAME const float* mp4x_her_matrix(const u8* world);  // FreeGame.cpp
GAME void mp4x_weather_land(u8* world, const float* at);  // Weather.cpp: for the shadows of a sun that moves
GAME bool mp4x_ground(u8* world, const float from[3], float length, float* height);  // Weather.cpp
GAME bool mp4x_main_menu();  // PcMenu.cpp: the first page of the title's menu is open
GAME void mp4x_title_level(const u32* id, const void* asset, u8* game);
GAME void __real__Z18UpdateSlotChannelsP9AudioSlotPvf(u8* slot, void* channels, float seconds);  // one sound of the game
GAME void __wrap__Z18UpdateSlotChannelsP9AudioSlotPvf(u8* slot, void* channels, float seconds);
extern float mp4x_faders[][3] __asm__("g_7101826964");  // the volume of the effects is the first one: two factors, 0 and 2
extern u32 g_7101826ED8;    // the module in use
extern u8* mp4x_films __asm__("g_7101882698");  // the game's films, the first one is seen
extern void* g_7101832A20;  // what makes the parts the module has of its own, set while the world of a level is made
}

// a maker of worlds gives its result by the place in r10 (tools/x86_ir.py: x8 on the console), so all of it has to pass
__asm__(R"(
    .text
    .globl __wrap_Fn_7100975930
__wrap_Fn_7100975930:
    pushq %rdi
    pushq %rsi
    pushq %rdx
    pushq %rcx
    pushq %r10
    call mp4x_title_level
    popq %r10
    popq %rcx
    popq %rdx
    popq %rsi
    popq %rdi
    jmp __real_Fn_7100975930
)");

namespace {

template <class T>
T& At(void* p, int64_t offset) { return *reinterpret_cast<T*>(static_cast<u8*>(p) + offset); }

struct Handle {
    u8* a;
    u8* b;
};

// a function that gives a struct back: its place comes in r10 (tools/x86_ir.py: as x8 on the console)
Handle Get(GAME void (*function)(), const void* a, const void* b = nullptr, const void* c = nullptr, u64 d = 0, const void* e = nullptr) {
    Handle result{};
    register void* place __asm__("r10") = &result;
    register const void* fifth __asm__("r8") = e;
    void* f = reinterpret_cast<void*>(function);
    __asm__ volatile("movq %%rsp, %%rbx\n\tandq $-16, %%rsp\n\tcall *%%rax\n\tmovq %%rbx, %%rsp"
                     : "+a"(f), "+r"(place), "+D"(a), "+S"(b), "+d"(c), "+c"(d), "+r"(fifth)
                     :
                     : "rbx", "r9", "r11", "xmm0", "xmm1", "xmm2", "xmm3", "xmm4", "xmm5", "xmm6", "xmm7", "xmm8", "xmm9", "xmm10", "xmm11",
                       "xmm12", "xmm13", "xmm14", "xmm15", "memory", "cc");
    return result;
}

void Drop(Handle handle) {  // a THandle: data and its owner
    if (handle.b && __atomic_sub_fetch(&At<int>(handle.b, 8), 1, __ATOMIC_ACQ_REL) == 0) (*reinterpret_cast<void (GAME***)(void*)>(handle.b))[1](handle.b);
}

constexpr int kWorlds = 0x20, kGame = 0x70, kIntro = 0x80, kGameHandler = 0xC8, kLevel = 0x7F580, kStrong = 0x14;
constexpr u32 kStep = 8, kAgain = 10, kInput = 0xC;  // GameMessage
constexpr u32 kLevelWorld = 1, kMovieWorld = 4;

constexpr char kSolValley[] = "1eea6c7e3c0d1d429a6f4881aea1062d";  // a part of its desert, the Chrono Tower at the horizon
u8 gRoom[16];
std::atomic<u8*> gControl{nullptr};  // of our world. Poses and sounds of other threads ask it too
u8* gLoader;
u8* gWorld;  // the level's
u8* gHandler;
float gSeconds;  // of the menu
// The films before the menu: one waits for A, the next flies through a ring that opens (port/TitleFilm.h), the third belongs to the menu. Behind the first the
// world is drawn already, and when all its programs and textures are there and the logo is cut out of the film, the desert comes in the film's place: she waits
// there, the logo stands over it, and with A she sets off and the logo goes to its corner. A pressed before that: the ring of the second film opens on it
enum class Shows { No, Behind, World };
std::atomic<Shows> gShows{Shows::No};  // in this image
std::atomic<int64_t> gOpens{-1};       // and the time of the film that opens; below 0: another one
std::atomic<float> gLogo{0}, gGrows{0};  // how much of the logo is seen; and 0..1, it has come
std::atomic<bool> gFront{false};         // the desert is there before A
std::atomic<bool> gOver{false};          // the logo still goes from there to its corner
std::atomic<float> gFilmSeen{0}, gDown{0}, gAside{0};  // 0..1: what is left of the film then; the logo has come from its place in the film to that in the desert, and from there to its corner
float gFrontFor, gLeaves, gBehind;       // seconds: that is so; since A then; the level is drawn behind the film
int64_t gFadeUs = -1;                    // the time of that film when it was last the first one: it may still fade after A
bool gLogoFilm, gMainSeen;               // the film that waits for A is the first one; the main menu was open since
std::atomic<float> gHeard{1}, gBike{1};  // how loud the level is, and the bike in it
std::atomic<float> gRolled{-1};  // how far the wheels have turned, radians
float gSeen, gMenu, gWarm, gFirst, gPage = 1;  // seconds: it is seen, the menu too, it was drawn behind the film, the first shot lasts; the menu's first page is open, 0..1
bool gThrough;                  // through the ring, not out of the black
constexpr float kFade = 1.4f;   // seconds the desert takes to come out of the black
constexpr float kBikeLoud = 0.25f, kWindLoud = 0.3f;
constexpr float kWarm = 1;      // and so long it has to be drawn before the ring opens
port::titleride::Ride gRide;
float gHer[3];  // where she is
float gRideFor = -1;  // seconds of a step the camera has not made yet (Rides), below 0: none
bool gAgain;          // the level moves for the second time
bool gMounted, gRides;
float gStick[2];
// The pictures are drawn beside the steps, one or two behind: light and dissolve go by the camera a picture is really drawn with. By the step alone a hard
// cut began with the old place in the new light
struct Look {
    float place[3] = {}, ahead[3] = {}, sun = port::titleride::kNoSun, seconds = 0, before = 0;
    float focus = 0, soft = 0;       // what is out of focus (port/TitleRide.h, Blur)
    float depth = 1, depthBefore = 1;  // of the evening's colours, and before the last cut
    int cut = 0;
};
std::mutex gLooksLock;
constexpr int kLooks = 16;  // steps: a picture can have three of them
Look gLooks[kLooks], gLook;  // of the last steps; of the picture that is drawn
int gNumLooks;
port::dust::Trail gDust;  // also under that lock
int gSteps;
bool gTitleStarts;

// the setting, or a room for tests. Apart and noexcept: a function of the game's ABI with something to clean up does not get through MinGW's assembler
[[gnu::noinline]] bool ReadRoom() noexcept {
    const char* const test = std::getenv("MP4X_TITLE3D");
    const char* const text = test && strlen(test) >= 32 ? test : port::settings::AtStart(port::settings::TitlePlace) ? kSolValley : nullptr;
    if (!text) return false;
    for (int i = 0; i < 16; i++) {
        const char two[3] = {text[2 * i], text[2 * i + 1], 0};
        gRoom[i] = u8(strtoul(two, nullptr, 16));
    }
    return true;
}

// The game takes its worlds apart by itself, and a later one can lie at the same address. So the control block of ours is kept, by a weak reference.
bool Lives() {
    u8* const control = gControl;
    return control && __atomic_load_n(&At<int>(control, kStrong), __ATOMIC_ACQUIRE) > 0;
}
[[gnu::noinline]] void NoLooks() noexcept {
    std::lock_guard lock(gLooksLock);
    for (Look& l : gLooks) l = {};
    gLook = {}, gNumLooks = 0;
    gDust.Forget();
}
[[gnu::noinline]] void Keep(const port::titleride::View& view) noexcept {
    std::lock_guard lock(gLooksLock);
    const Look& last = gLooks[(gNumLooks + kLooks - 1) % kLooks];
    Look now;
    for (int i = 0; i < 3; i++) now.place[i] = view.place[i], now.ahead[i] = view.ahead[i];
    now.sun = view.sun, now.seconds = gSeconds, now.before = view.before, now.cut = view.shot;
    now.depth = view.sun == port::titleride::kNoSun ? 1.0f : 1.15f + 0.55f * std::clamp((20 - view.sun) / 15, 0.0f, 1.0f);
    now.depthBefore = last.cut == now.cut ? last.depthBefore : last.depth;
    float away = 0;
    for (int i = 0; i < 3; i++) away += (gHer[i] - view.place[i]) * (gHer[i] - view.place[i]);
    now.focus = std::sqrt(away), now.soft = gRides ? port::titleride::Blur(now.focus, view.angle) : 0.0f;
    gLooks[gNumLooks++ % kLooks] = now;
}
float GroundAt(void* world, const float at[3]);
// The step that set this camera; of those with the same one (it may stand still) the last. For itself: MinGW's compiler broke on it inside of mp4x_title_drawn
[[gnu::noinline]] const Look& Nearest(const port::nvn::WeatherView& view) noexcept {
    int best = 0;
    float least = 1e18f;
    for (int i = std::max(gNumLooks - kLooks, 0); i < gNumLooks; i++) {
        const Look& l = gLooks[i % kLooks];
        float away = 0;
        for (int k = 0; k < 3; k++) {
            const float place = l.place[k] - view.eye[k], turn = (l.ahead[k] + view.back[k]) * 20;
            away += place * place + turn * turn;
        }
        if (away <= least + 1e-7f) least = std::min(away, least), best = i % kLooks;
    }
    return gLooks[best];
}
[[gnu::noinline]] void Dusts(const float place[3], const float faces[2], float seconds) noexcept {
    static float last[3];
    const float speed = seconds > 0 ? std::hypot(place[0] - last[0], place[2] - last[2]) / seconds : 0.0f;
    gRolled = std::fmod(std::max(gRolled.load(), 0.0f) + port::titleride::Turn(speed * seconds, port::GameSteps()), 6.2831853f);
    const float land = GroundAt(gWorld, place), at[3] = {place[0], land > -1e8f ? land : place[1], place[2]};
    for (int i = 0; i < 3; i++) last[i] = place[i];
    std::lock_guard lock(gLooksLock);
    gDust.Step(gSeconds, at, faces, speed);
}
void Forget() {
    static Handle old;  // given back one title later: another thread may just look at it
    if (old.a) Fn_710014D814(&old);
    old = {gControl.exchange(nullptr), gWorld};
    gWorld = gLoader = gHandler = nullptr;
    gRideFor = -1;
    gSteps = 0, gSeconds = gSeen = gMenu = gWarm = gFirst = gFrontFor = gLeaves = 0, gBehind = 0, gFront = gOver = false, gPage = 1, gMounted = gRides = gThrough = gMainSeen = false, gFadeUs = -1, gFilmSeen = 0, gRide = {};
    if (gShows.exchange(Shows::No) == Shows::Behind) port::nvn::gl::WorldCovered(false);
    gOpens = -1, gLogo = 0, gHeard = gBike = 1, gRolled = -1;
    port::titlefilm::Watch(port::titlefilm::Film::None), port::titlefilm::Forget();
    gStick[0] = gStick[1] = 0;
    NoLooks();
    port::daytime::Show(port::titleride::kNoSun, 0);
}

// A room gets a place for its textures by its kind: the title's (5) the only one of 662 MB, which the level has. It is a menu and does with one of the
// three of 100 MB (kind 0).
void TakeSmallPool(u8* world) {
    u8* loading = At<u8*>(world, 0x6F0260) + 0x30 + 0x538;
    for (u8* node = At<u8*>(loading, 0); node && node != At<u8*>(loading, 8); node = At<u8*>(node, 8)) {
        u8* loader = At<u8*>(At<u8*>(node, 0x10), 0x78);
        if (loader && At<int>(loader, 4) <= 11 && At<u32>(loader, 0x1B4) == 5) At<u32>(loader, 0x1B4) = 0;
    }
}

float GroundAt(void* world, const float at[3]) {
    const float from[3] = {at[0], at[1] + 60, at[2]};
    float height = 0;
    return mp4x_ground(static_cast<u8*>(world), from, 120, &height) ? height : -1e9f;
}

constexpr int kFirstFilm = 0x30, kFilmId = 0x10, kPhase = 0x6F0934, kReady = 11;
constexpr int kPlayed = 0x88;  // of a film, microseconds
constexpr u8 kLogoFilm[16] = {0xc0, 0xda, 0x98, 0xf3, 0xeb, 0x6a, 0x9f, 0x42, 0xbd, 0x01, 0x9b, 0x66, 0x44, 0xb6, 0x84, 0x15},
             kOpensFilm[16] = {0x96, 0x4f, 0x6a, 0xca, 0x10, 0xda, 0xbf, 0x41, 0x8b, 0x78, 0xe7, 0x10, 0x36, 0x5b, 0x2e, 0xed},
             kMenuFilm[16] = {0xf6, 0xef, 0x10, 0x81, 0x2c, 0x9d, 0xd5, 0x47, 0xb4, 0x39, 0xc4, 0x46, 0x89, 0x32, 0x3c, 0x43};
bool Ready() { return gHandler && Lives() && At<int>(gWorld, kPhase) == kReady; }
bool gMenuFilm;
float Ramp(float from, float to, float x) {
    const float t = std::clamp((x - from) / (to - from), 0.0f, 1.0f);
    return t * t * (3 - 2 * t);
}

// MP4X_TITLEFILM=1, for pictures of the ring from a slow computer: the film goes by the game's steps, it waits for them
double gStepped = -1;
void HoldFilm(bool opens, int64_t us) {
    constexpr int kGate = 0x78;  // of the films: shut, sound and picture stand still
    static const bool on = std::getenv("MP4X_TITLEFILM") != nullptr;
    if (!on || (!opens && gStepped < 0)) return;
    if (!opens) gStepped = -1;
    else if (gStepped < 0) gStepped = 0;
    At<u8>(mp4x_films, kGate) = !opens || (double)us < gStepped * 1e6;
}

// due: the time of the film that is drawn over the world, below 0: none
Shows Decide(int64_t* due) {
    using port::titlefilm::Film;
    constexpr float kFades = 2.5f;  // seconds its pictures are needed
    u8* const film = gControl && mp4x_films ? At<u8*>(mp4x_films, kFirstFilm) : nullptr;
    const auto is = [&](const u8* id) { return film && !memcmp(film + kFilmId, id, 16); };
    const bool logo = is(kLogoFilm), opens = is(kOpensFilm);
    const int64_t us = opens ? At<int64_t>(film, kPlayed) : -1;
    if (film) HoldFilm(opens, us);
    *due = -1, gMenuFilm = is(kMenuFilm), gLogoFilm = logo;
    const bool fading = !logo && gFilmSeen > 0;  // the film before A, over the desert: A does not cut it off
    if (fading) *due = gFadeUs;
    if (gControl) port::titlefilm::Watch(logo ? gWarm > 0 && gFrontFor < kFades ? Film::Fades : Film::Logo : opens && !fading ? Film::Opens : Film::None);
    if (!Ready()) return Shows::No;
    if (gMenuFilm) return gFront = false, Shows::World;
    if (logo) {
        gThrough = false;
        if (!gFront && (gWarm < kWarm || !port::titlefilm::Logo())) return Shows::Behind;
        if (!gFront) gFilmSeen = 1, gDown = gAside = 0, gLogo = 1, gOver = true, gFront = true;  // all at once: a picture may be drawn before the next step
        if (gFrontFor < kFades) *due = gFadeUs = At<int64_t>(film, kPlayed);
        return Shows::World;
    }
    if (opens && (gFront || gLeaves > 0)) return gThrough = true, gFront = false, Shows::World;
    if (opens) {
        if (gWarm < kWarm) return Shows::No;  // it came late: out of the black then
        gThrough = true;
        if (us < port::titlefilm::kOpensUs) return Shows::Behind;
        *due = us;
        return Shows::World;
    }
    return !film && gSeen > 0 ? Shows::World : Shows::No;  // between two films there is none for a moment
}
// Each image of the picture, in the steps of the title
void Films(float seconds) {
    const Shows shows = gShows;
    if (gStepped >= 0) gStepped += seconds;
    constexpr int kMissing = 8;         // objects without a program yet
    constexpr float kPatience = 10;     // seconds for them
    gBehind = shows == Shows::Behind ? gBehind + seconds : 0;
    const bool whole = gMounted && mp4x_her_matrix(gWorld) && (port::nvn::gl::MissingLately() < kMissing || gBehind > kPatience);
    gWarm = shows == Shows::Behind && whole ? gWarm + seconds : gMenuFilm ? 0 : gWarm;
    gMainSeen = gMainSeen || (gMenuFilm && mp4x_main_menu());
    if (gLogoFilm && gMainSeen) gFrontFor = gLeaves = 0, gMainSeen = false;  // back from the menu
    gSeen = shows == Shows::World ? gSeen + seconds : 0;
    gMenu = shows == Shows::World && gMenuFilm ? gMenu + seconds : 0;
    const bool front = gFront;
    if (front && gMenu == 0) gFrontFor += seconds;
    gLeaves = front ? 0 : gFrontFor > 0 ? gLeaves + seconds : 0;
    gFilmSeen = gFrontFor > 0 ? 1 - Ramp(0.1f, 1.8f, gFrontFor + gLeaves) : 0, gDown = Ramp(0.4f, 2.4f, gFrontFor), gAside = Ramp(0, 1.8f, gLeaves);
    gRides = !front && (gThrough || gSeen > 0 || (gRides && shows != Shows::Behind));  // the ring is about to open, or the menu is seen: she sets off
    const float ends = port::titleride::kShots[1].from, meters = gRide.Meters();  // the logo belongs to the first shot of a round and has gone at its end
    gFirst = gRides && gRide.Now().shot >= 0 && meters < ends ? gFirst + seconds : 0;
    gPage = std::clamp(gPage + (mp4x_main_menu() || !gMainSeen ? seconds : -seconds) / 0.25f, 0.0f, 1.0f);
    gOver = front || (gLeaves > 0 && gLeaves < 20);
    gGrows = gOver ? 1 : Ramp(1.8f, 2.8f, gFirst);
    const float logo = front ? 1 : gSeen > 0 ? gGrows * (1 - Ramp(ends - 50, ends - 15, meters)) * gPage : 0;
    gLogo = std::max(logo, gSeen > 0 ? gLogo - seconds / 0.25f : 0.0f);  // it never goes at once, wherever she is
}
// The wind of the desert and the bike under the music, both with the picture; the bike louder the larger it is seen
void Sounds(float seconds, const float* her) {
    const float heard = std::clamp(gHeard + (gSeen > 0 ? seconds / 1.5f : -seconds / 0.3f), 0.0f, 1.0f);
    float loud = 0;
    if (const auto& view = gRide.Now(); her && view.shot >= 0)
        loud = port::titleride::Loud(std::hypot(her[3] - view.place[0], her[7] - view.place[1], her[11] - view.place[2]), view.angle);
    static float now = 0;
    now += (loud - now) * std::min(seconds / 0.25f, 1.0f);  // no cut in the sound
    gHeard = heard, gBike = heard * now * kBikeLoud;
    port::weather::Breeze(heard * kWindLoud * mp4x_faders[0][0] * mp4x_faders[0][2]);
}

}  // namespace

// Every sound of the game comes along here in each step of its audio. The level has Samus on her bike in it, as loud as in the game: too loud for a menu
void __wrap__Z18UpdateSlotChannelsP9AudioSlotPvf(u8* slot, void* channels, float seconds) {
    constexpr int kChannel = 0x54, kFlags = 0x58, kVolume = 0x98;
    constexpr u32 kPlaced = 1;  // it comes from a place in the world: nothing of the title does
    const float heard = gHeard, bike = gBike;
    if ((heard == 1 && bike == 1) || !Lives()) return __real__Z18UpdateSlotChannelsP9AudioSlotPvf(slot, channels, seconds);
    const u8 channel = At<u8>(slot, kChannel);
    const bool hers = channel == 93 || channel == 165 || channel == 180 || channel == 182;
    const float volume = At<float>(slot, kVolume);
    At<float>(slot, kVolume) = volume * (hers ? bike : At<uint16_t>(slot, kFlags) & kPlaced ? heard : 1);
    __real__Z18UpdateSlotChannelsP9AudioSlotPvf(slot, channels, seconds);
    At<float>(slot, kVolume) = volume;
}

// before the films are shown, for each image. 0: the title is as ever; 1: the world is drawn behind the film; 2: the film runs unseen, for its sound
int mp4x_title_film() {
    int64_t due;
    const Shows shows = Decide(&due);
    gOpens = due;
    const Shows was = gShows.exchange(shows);
    if ((shows == Shows::Behind) != (was == Shows::Behind)) port::nvn::gl::WorldCovered(shows == Shows::Behind);
    if (shows != was) port::Log("title: the level is %s", shows == Shows::No ? "not seen" : shows == Shows::Behind ? "behind the film" : gFront ? "seen behind the logo" : gOpens >= 0 ? "seen in the ring" : "seen");
    return (int)shows;
}
float mp4x_title_rolled() { return Lives() ? gRolled.load() : -1; }
bool mp4x_title_place() { return gShows != Shows::No && Ready(); }

// before the world of the game's flow is made, the last of them
void mp4x_title_level(const u32* id, const void*, u8* game) {
    static const bool on = ReadRoom();
    if (*id == 0) Forget();  // another loader
    u8* loader = game - kGame;
    Handle* worlds = &At<Handle>(loader, kWorlds);
    if (!on || *id != 0 || !worlds[kMovieWorld].b || worlds[kLevelWorld].b) return;
    Handle services = Get(_Z10InitE7F600P9ObjE7F600, reinterpret_cast<void*>(u64(g_7101826ED8)));
    if (!services.a) return Drop(services);
    g_7101832A20 = (*reinterpret_cast<void* (GAME***)(void*)>(services.a))[0xC0 / 8](services.a);
    Handle world = Get(Fn_71009C69A0, &kLevelWorld, gRoom, game, reinterpret_cast<u64>(&services));
    g_7101832A20 = nullptr;
    gWorld = world.b;
    gControl = _ZN13SharedControl7WeakRefEv(world.a);
    gLoader = loader;
    gHeard = gBike = 0;  // nothing of it is heard before it is seen
    Fn_710027AE30(&worlds[kLevelWorld], &world);
    ReleaseStrongHandle_710027AE84(&world);
    Drop(services);
}

u32 __wrap__Z11Init11DE168P10Obj11DE168f(u8* world, float seconds) {
    if (world != gWorld || !Lives()) {
        gTitleStarts = Lives() && At<u32>(world, 8) == kMovieWorld;
        if (gTitleStarts) TakeSmallPool(world);
        const u32 done = __real__Z11Init11DE168P10Obj11DE168f(world, seconds);
        gTitleStarts = false;
        return done;
    }
    u8* state = At<u8*>(At<u8*>(world, 0x10), 8);
    u8 title[16];
    memcpy(title, state + kLevel, 16);
    memcpy(state + kLevel, gRoom, 16);  // as if the game was there
    if (gSteps++ == 1) {
        Handle handler = Get(_Z10InitE7F6E0P9ObjE7F6E0mmmm, reinterpret_cast<void*>(u64(g_7101826ED8)), &At<Handle>(gLoader, kWorlds + 16 * kLevelWorld),
                             gLoader + kGame, 1, gLoader + kIntro);  // 1: without displays; no intro
        At<Handle>(gLoader, kGameHandler) = handler;
        gHandler = handler.a;
    }
    const u32 done = __real__Z11Init11DE168P10Obj11DE168f(world, seconds);
    memcpy(state + kLevel, title, 16);
    return done;
}

// The title's room waits until nobody uses the pools, as it wants others: with the level beside it that never is. It gets on with those of the level
// (nearly the same). What sets the size finds them in use by itself and leaves them.
u32 __wrap_Fn_71005446B0(void* pools) { return __real_Fn_71005446B0(pools) || gTitleStarts; }

static void Steers(u8* event, u64 commands);
static const port::titleride::Shot& TestFront();
// The camera's step. The level moves twice for a picture, with the step and with a message of the title's (kAgain), and only after that she is where the
// picture shows her. From her place before, she jumped in the picture with every image that took longer or shorter than the last one
static void Rides() {
    const float seconds = std::exchange(gRideFor, -1.0f);
    if (seconds < 0) return;
    const float* const her = gMounted ? mp4x_her_matrix(gWorld) : nullptr;
    for (int i = 0; her && i < 3; i++) gHer[i] = her[3 + 4 * i];
    if (her && gRides) {
        const float place[3] = {her[3], her[7], her[11]}, faces[2] = {her[2], her[10]};
        gRide.Step(seconds, place, faces, GroundAt, gWorld);
        Dusts(place, faces, seconds);
    } else if (her && gShows != Shows::No) {  // she waits
        const float place[3] = {her[3], her[7], her[11]};
        gRide.Wait(gFront ? seconds : 0, place, GroundAt, gWorld, TestFront());
    }
    Sounds(seconds, her);
}

// The title's handler comes first and keeps what makes a world run and draw to itself. The level's gets that too, but no buttons: they are the menu's.
u64 __wrap__Z10InitEAFF1CP9ObjEAFF1CPhm(u8* handler, u8* event, u64 commands) {
    gAgain = handler == gHandler && At<u32>(event, 4) == kAgain;
    const u64 done = __real__Z10InitEAFF1CP9ObjEAFF1CPhm(handler, event, commands);
    gAgain = false;
    const u8* world = At<u8*>(handler, 0x38);
    if (!gHandler || handler == gHandler || !world || At<u32>(const_cast<u8*>(world), 8) != kMovieWorld || !Lives()) return done;
    const u32 what = At<u32>(event, 4);
    if (what == kStep) {
        Rides();  // the last one's, if its world has not been looked at
        const float seconds = At<float>(At<u8*>(event, 8), 8);
        gSeconds += seconds;
        Films(seconds);
        gRideFor = seconds;
    }
    if (what == kInput) return Steers(event, commands), done;
    if (done || what == kStep) __real__Z10InitEAFF1CP9ObjEAFF1CPhm(gHandler, event, commands);
    return done;
}

bool mp4x_title_world(const u8* world) { return world && world == gWorld && Lives(); }

bool mp4x_title_mounts(bool done) {
    if (!gHandler || !Lives()) return false;
    gMounted |= done;
    return !gMounted;
}

namespace {
// MP4X_TITLESHOTS=<file>, for looking for shots: one in each line as in port::titleride::kShots, only the numbers. Read again and again
size_t ReadShots(const char* file, port::titleride::Shot* shots, size_t room) {
    FILE* const f = std::fopen(file, "r");
    if (!f) return 0;
    size_t n = 0;
    float v[19];
    const auto line = [&] {
        for (float& x : v)
            if (std::fscanf(f, "%f", &x) != 1) return false;
        return true;
    };
    while (n < room && line()) shots[n++] = {v[0], v[1], {v[2], v[3], v[4], v[5], v[6], v[7], v[8]}, {v[9], v[10], v[11], v[12], v[13], v[14], v[15]}, v[16], v[17], v[18]};
    std::fclose(f);
    return n;
}
void TestShots() {
    static const char* const file = std::getenv("MP4X_TITLESHOTS");
    static port::titleride::Shot shots[32];
    static int wait = 0;
    if (!file || wait--) return;
    wait = 10;
    if (const size_t n = ReadShots(file, shots, std::size(shots))) gRide.Use(shots, n);
}
}  // namespace

// MP4X_TITLEFRONT=<file>, the same for the one before she sets off
static const port::titleride::Shot& TestFront() {
    static const char* const file = std::getenv("MP4X_TITLEFRONT");
    static port::titleride::Shot shot;
    return file && ReadShots(file, &shot, 1) ? shot : port::titleride::kFront;
}

bool mp4x_title_eye(u8* world, float (*matrix)[4], float* angle) {
    if (!mp4x_title_world(world)) return false;
    TestShots();
    if (gAgain) Rides();
    const port::titleride::View& view = gRide.Now();
    if (view.shot < 0) return true;
    for (int i = 0; i < 3; i++) matrix[i][0] = view.left[i], matrix[i][1] = view.up[i], matrix[i][2] = view.ahead[i], matrix[i][3] = view.place[i];
    *angle = view.angle;
    Keep(view);
    mp4x_weather_land(world, view.place);  // also in the light of the game: the next shot has a sun that needs it
    return true;
}

// before a picture is drawn, with this camera
void mp4x_title_drawn(const port::nvn::WeatherView& view) {
    if (!mp4x_title_place()) return;
    std::lock_guard lock(gLooksLock);
    if (!gNumLooks) return;
    gLook = Nearest(view);
    port::daytime::Show(gLook.sun, gLook.seconds);
}

// The sand behind the bike in the picture that is drawn. game: the way to the sun of the game's own afternoon
int mp4x_title_dust(port::dust::Puff (&puffs)[port::dust::kPuffs], port::dust::Light* light, const float game[3]) {
    if (!mp4x_title_place() || !gRides) return 0;
    std::lock_guard lock(gLooksLock);
    port::daytime::Sky sky;
    const bool evening = port::daytime::Current(&sky);
    const float low = evening ? std::clamp((20 - gLook.sun) / 15, 0.0f, 1.0f) : 0.0f;
    const auto set = [](float (&to)[3], float r, float g, float b) { to[0] = r, to[1] = g, to[2] = b; };
    for (int i = 0; i < 3; i++) light->way[i] = evening ? sky.sun[i] : game[i];
    if (evening) set(light->sun, 1.05f - 0.10f * low, 0.66f - 0.14f * low, 0.44f - 0.12f * low), set(light->air, 0.42f - 0.08f * low, 0.30f - 0.06f * low, 0.36f - 0.04f * low);
    else set(light->sun, 1.25f, 0.90f, 0.68f), set(light->air, 0.58f, 0.50f, 0.52f);
    return gDust.Now(gLook.seconds, puffs);
}

bool mp4x_title_mood(port::nvn::Mood* mood) {  // bright sand is held down where the menu stands, and from one shot to the next
    const bool there = mp4x_title_place();
    if (!there && (gRides || !Lives())) return false;
    *mood = {};
    mood->place[1] = -100000;
    // The level may be ready while no film covers it: black. The film before the menu ends in black too, and if the level was late for it, the desert comes out of that
    const float seen = !there ? 0.0f : gThrough || gShows == Shows::Behind ? 1.0f : std::min(gSeen / kFade, 1.0f);
    mood->room[0] = mood->room[1] = mood->room[2] = 0;
    mood->amount = 1 - seen * seen * (3 - 2 * seen);
    mood->half[0] = 1 - Ramp(0, 0.8f, gMenu);  // the menu comes, and with it what makes it readable
    if (there) mood->wide = -16, mood->cut = gLook.cut, mood->lamp[0] = gLook.before, mood->focus = gLook.focus, mood->soft = gLook.soft, mood->pool = gLook.depth + (gLook.depthBefore - gLook.depth) * gLook.before;
    return true;
}

// over all of it: the film whose ring opens, and the logo in the first shot
void mp4x_title_over(port::nvn::TitleFilm* title) {
    *title = {};
    if (!mp4x_title_place()) return;
    title->us = gOpens, title->fades = gFilmSeen;
    if (gOver && title->fades <= 0) title->us = -1;
    title->logo = gLogo;
    struct Place {
        float x, y, width;
    };
    using port::titlefilm::Cutter;
    constexpr Place kFilm = {(Cutter::kLeft + Cutter::kWidth / 2.0f) / Cutter::kWide, (Cutter::kTop + Cutter::kHeight / 2.0f) / Cutter::kHigh, (float)Cutter::kWidth / Cutter::kWide},
                    kOver = {0.5f, 0.40f, 0.56f}, kCorner = {0.76f, 0.26f, 0.443f};  // in the film; over the desert; beside the tower
    const auto between = [](const Place& a, const Place& b, float t) { return Place{a.x + (b.x - a.x) * t, a.y + (b.y - a.y) * t, a.width + (b.width - a.width) * t}; };
    Place at = kCorner;
    if (gOver) at = between(between(kFilm, kOver, gDown), kCorner, gAside);
    title->x = at.x, title->y = at.y, title->width = at.width * (gOver ? 1 : 1.05f - 0.05f * gGrows);
}

// The bike drives by the same stick as ever: this step's input of the controller is the driver's while the level gets it
static void Steers(u8* event, u64 commands) {
    // include/game/GameFlowInput.h: the message, a controller's state in it, its axes, its buttons and what the motion sensors tell (a count, then the bytes)
    constexpr int kState = 0x1C, kSize = 0x470, kPoints = kState + 0x14, kPoint = 16, kNumPoints = 56, kButtons = kState + 0x394, kMotions = kState + 0x450, kMore = kState + 0x464;
    if (!gMounted || !mp4x_her_matrix(gWorld)) return;
    u8* const data = At<u8*>(event, 8);
    static u8 was[kSize];
    memcpy(was, data + kState, kSize);
    for (int i = 0; i < kNumPoints; i++) memset(data + kPoints + kPoint * i, 0, 8);  // what is pressed in the menu is not for her
    At<u32>(data, kState + 0xC) = 0;
    for (const auto& [at, count] : {std::pair{kButtons, 0xB8}, {kMotions, 14}, {kMore, 5}}) memset(data + at + 4, 0, (size_t)count);
    for (int i = 0; i < 2; i++) {
        float* const point = &At<float>(data, kPoints + kPoint * i);  // the change since the last step, the value
        const float stick = gRides ? gRide.Stick()[i] : 0;
        point[0] = stick - gStick[i], point[1] = gStick[i] = stick;
    }
    __real__Z10InitEAFF1CP9ObjEAFF1CPhm(gHandler, event, commands);
    memcpy(data + kState, was, kSize);
}
