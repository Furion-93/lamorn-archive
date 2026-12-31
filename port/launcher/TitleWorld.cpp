// A place of the game behind the title's menu: beside the title's own world (kind 4, "movie") a whole world of a level (kind 1) runs, in the place among
// the loader's five worlds that stays empty at the title (game/GameLoader.h). It has all a level has, Samus included, so the rooms need nothing special.
// The game takes all five apart together when it leaves the title.
#include <algorithm>
#include <cmath>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <mutex>
#include <utility>

#include "nvn/nvn_port.h"
#include "port/DayTime.h"
#include "port/Port.h"
#include "port/Settings.h"
#include "port/TitleRide.h"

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
GAME void mp4x_title_level(const u32* id, const void* asset, u8* game);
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
constexpr u32 kStep = 8, kInput = 0xC;  // GameMessage
constexpr u32 kLevelWorld = 1, kMovieWorld = 4;

constexpr char kSolValley[] = "1eea6c7e3c0d1d429a6f4881aea1062d";  // a part of its desert, the Chrono Tower at the horizon
u8 gRoom[16];
u8* gControl;  // of our world
u8* gLoader;
u8* gWorld;  // the level's
u8* gHandler;
float gSeconds;  // of the menu
float gSeen;     // and how long it has been seen now
constexpr float kFade = 1.4f;  // seconds the desert takes to come out of the black
port::titleride::Ride gRide;
bool gMounted, gRides;
float gStick[2];
// The pictures are drawn beside the steps, one or two behind: light and dissolve go by the camera a picture is really drawn with. By the step alone a hard
// cut began with the old place in the new light
struct Look {
    float place[3] = {}, sun = port::titleride::kNoSun, seconds = 0, before = 0;
    float depth = 1, depthBefore = 1;  // of the evening's colours, and before the last cut
    int cut = 0;
};
std::mutex gLooksLock;
constexpr int kLooks = 16;  // steps: a picture can have three of them
Look gLooks[kLooks], gLook;  // of the last steps; of the picture that is drawn
int gNumLooks;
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
bool Lives() { return gControl && __atomic_load_n(&At<int>(gControl, kStrong), __ATOMIC_ACQUIRE) > 0; }
[[gnu::noinline]] void NoLooks() noexcept {
    std::lock_guard lock(gLooksLock);
    for (Look& l : gLooks) l = {};
    gLook = {}, gNumLooks = 0;
}
[[gnu::noinline]] void Keep(const port::titleride::View& view) noexcept {
    std::lock_guard lock(gLooksLock);
    const Look& last = gLooks[(gNumLooks + kLooks - 1) % kLooks];
    Look now;
    for (int i = 0; i < 3; i++) now.place[i] = view.place[i];
    now.sun = view.sun, now.seconds = gSeconds, now.before = view.before, now.cut = view.shot;
    now.depth = view.sun == port::titleride::kNoSun ? 1.0f : 1.15f + 0.55f * std::clamp((20 - view.sun) / 15, 0.0f, 1.0f);
    now.depthBefore = last.cut == now.cut ? last.depthBefore : last.depth;
    gLooks[gNumLooks++ % kLooks] = now;
}
[[gnu::noinline]] const Look& Nearest(const float eye[3]) noexcept {  // for itself: MinGW's compiler broke on it inside of mp4x_title_drawn
    int best = 0;
    float least = 1e18f;
    for (int i = 0; i < std::min(gNumLooks, kLooks); i++) {
        const float x = gLooks[i].place[0] - eye[0], y = gLooks[i].place[1] - eye[1], z = gLooks[i].place[2] - eye[2];
        if (const float away = x * x + y * y + z * z; away < least) least = away, best = i;
    }
    return gLooks[best];
}
void Forget() {
    if (Handle weak{gControl, gWorld}; gControl) Fn_710014D814(&weak);
    gControl = gWorld = gLoader = gHandler = nullptr;
    gSteps = 0, gSeconds = gSeen = 0, gMounted = gRides = false, gRide = {};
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
constexpr u8 kMenuFilm[16] = {0xf6, 0xef, 0x10, 0x81, 0x2c, 0x9d, 0xd5, 0x47, 0xb4, 0x39, 0xc4, 0x46, 0x89, 0x32, 0x3c, 0x43};

}  // namespace

bool mp4x_title_place() {
    u8* const film = gHandler && Lives() && mp4x_films ? At<u8*>(mp4x_films, kFirstFilm) : nullptr;
    return film && !memcmp(film + kFilmId, kMenuFilm, 16) && At<int>(gWorld, kPhase) == kReady;
}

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
// The title's handler comes first and keeps what makes a world run and draw to itself. The level's gets that too, but no buttons: they are the menu's.
u64 __wrap__Z10InitEAFF1CP9ObjEAFF1CPhm(u8* handler, u8* event, u64 commands) {
    const u64 done = __real__Z10InitEAFF1CP9ObjEAFF1CPhm(handler, event, commands);
    const u8* world = At<u8*>(handler, 0x38);
    if (!gHandler || handler == gHandler || !world || At<u32>(const_cast<u8*>(world), 8) != kMovieWorld || !Lives()) return done;
    const u32 what = At<u32>(event, 4);
    if (what == kStep) {
        const float seconds = At<float>(At<u8*>(event, 8), 8), *const her = gMounted ? mp4x_her_matrix(gWorld) : nullptr;
        gSeconds += seconds;
        gSeen = mp4x_title_place() ? gSeen + seconds : 0;
        gRides |= gSeen > 0;  // the menu is seen: she sets off
        if (her && gRides) {
            const float place[3] = {her[3], her[7], her[11]}, faces[2] = {her[2], her[10]};
            gRide.Step(seconds, place, faces, GroundAt, gWorld);
        }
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
void TestShots() {
    static const char* const file = std::getenv("MP4X_TITLESHOTS");
    static port::titleride::Shot shots[32];
    static int wait = 0;
    if (!file || wait--) return;
    wait = 10;
    FILE* const f = std::fopen(file, "r");
    if (!f) return;
    size_t n = 0;
    float v[16];
    const auto line = [&] {
        for (float& x : v)
            if (std::fscanf(f, "%f", &x) != 1) return false;
        return true;
    };
    while (n < std::size(shots) && line()) shots[n++] = {v[0], v[1], {v[2], v[3], v[4], v[5], v[6], v[7], v[8]}, {v[9], v[10], v[11], v[12], v[13], v[14], v[15]}};
    std::fclose(f);
    if (n) gRide.Use(shots, n);
}
}  // namespace

bool mp4x_title_eye(u8* world, float (*matrix)[4], float* angle) {
    if (!mp4x_title_world(world)) return false;
    TestShots();
    const port::titleride::View& view = gRide.Now();
    if (view.shot < 0) return true;
    for (int i = 0; i < 3; i++) matrix[i][0] = view.left[i], matrix[i][1] = view.up[i], matrix[i][2] = view.ahead[i], matrix[i][3] = view.place[i];
    *angle = view.angle;
    Keep(view);
    mp4x_weather_land(world, view.place);  // also in the light of the game: the next shot has a sun that needs it
    return true;
}

// before a picture is drawn, from this place
void mp4x_title_drawn(const float eye[3]) {
    if (!mp4x_title_place()) return;
    std::lock_guard lock(gLooksLock);
    if (!gNumLooks) return;
    gLook = Nearest(eye);
    port::daytime::Show(gLook.sun, gLook.seconds);
}

bool mp4x_title_mood(port::nvn::Mood* mood) {  // bright sand is held down where the menu stands, and from one shot to the next
    const bool menu = mp4x_title_place();
    if (!menu && (gRides || !Lives())) return false;
    *mood = {};
    mood->place[1] = -100000;
    // Before the menu comes the level may be ready while no film covers it: black. The film before it ends in black too, and out of that the desert comes
    const float seen = menu ? std::min(gSeen / kFade, 1.0f) : 0.0f;
    mood->room[0] = mood->room[1] = mood->room[2] = 0;
    mood->amount = 1 - seen * seen * (3 - 2 * seen);
    if (menu) mood->wide = -16, mood->cut = gLook.cut, mood->lamp[0] = gLook.before, mood->pool = gLook.depth + (gLook.depthBefore - gLook.depth) * gLook.before;
    return true;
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
        point[0] = gRide.Stick()[i] - gStick[i], point[1] = gStick[i] = gRide.Stick()[i];
    }
    __real__Z10InitEAFF1CP9ObjEAFF1CPhm(gHandler, event, commands);
    memcpy(data + kState, was, kSize);
}
