// "Free Roam" (port/FreeGame.h). The packages: changes all or none, once with two changes at one place. The running side, launcher/FreeGame.cpp, with
// a world made here in place of the game's: a shot of choice, chips at save stations, goals, journeys, crystals, the desert's encounters.
#include <array>
#include <cstdlib>
#include <filesystem>
#include <fstream>
#include <map>
#include <memory>
#include <string>
#include <thread>
#include <utility>
#include <algorithm>
#include <chrono>
#include <sstream>
#include <vector>

#include "nvn/nvn_port.h"
#include "port/BikeLog.h"
#include "port/BikeRadio.h"
#include "port/FreeGame.h"
#include "port/Message.h"
#include "port/PcMenu.h"
namespace port::message {
static std::vector<std::string> sTold;
static void Tell(std::string text) {  // without the marks of what matters
    std::erase_if(text, [](char c) { return c == 1 || c == 2; });
    sTold.push_back(text);
}
static void Tell2(const char* key) { sTold.push_back(InGameLanguage(key)); }
static std::vector<std::string> sChoice;
static int sAnswer = kNoAnswer;
static void Choose2(const std::string& title, const std::vector<Row>& rows, const std::vector<Prompt>& prompts) {
    sChoice.clear();
    for (const Row& r : rows) sChoice.push_back(r.name);
    Choose(title, rows, prompts);
}
static int Answer2() { return sAnswer != kNoAnswer ? std::exchange(sAnswer, kNoAnswer) : Answer(); }
}  // namespace port::message
namespace port::bikeradio {
static bool sRides = false;
static bool Rides2() { return sRides || Rides(); }
}  // namespace port::bikeradio
namespace port::freegame {
static bool sNormal;  // the game without Free Roam
static bool Active2() { return !sNormal && Active(); }
}  // namespace port::freegame
namespace port::pcmenu {
bool HasThem();
static bool sPress, sOffered;
static int sClosed;
static bool TakePress2() { return std::exchange(sPress, false); }
static void OfferPress2() { sOffered = true; }
static void CloseMap2() { sClosed++; }
}  // namespace port::pcmenu
#define Choose Choose2
#define Answer Answer2
#define TakePress TakePress2
#define OfferPress OfferPress2
#define CloseMap CloseMap2
#define ShowText Tell
#define Show Tell2
#define HasFoundTexts HasThem
#define Rides Rides2
#define Active Active2
#include "../launcher/FreeGame.cpp"
#undef Choose
#undef Answer
#undef TakePress
#undef OfferPress
#undef CloseMap
#undef ShowText
#undef Show
#undef HasFoundTexts
#undef Rides
#undef Active
#include "../src/pcmenu/Font.h"
#include "../src/pcmenu/Pages.h"
#include "Check.h"
#include "port/BikeTune.h"
#include "port/DayTime.h"
#include "port/Weather.h"
#include "port/Zones.h"

namespace {
int sSteps, sUpdates, sPosts;
bool sDisplays;
struct { u8 bytes[0x70]; int count; } sRequest;
float sAdded;
}  // namespace

// the game's functions
void __real_fn_7101328E8C(u8*, u8*, float) {}
extern "C" GAME void __real_fn_7100135F98(u8*, u8*, u8*, void*, const void*, const void*) { sPosts++; }
extern "C" GAME void __real__Z10Init138890P9Obj138890PhS1_S1_S1_(u8*, u8*, u8*, u8*, u8*) {}
static bool sWalls = false;  // rocks everywhere
extern "C" GAME bool GroundRay(u8**, const float* start, const float*, float* hit, bool* found, float) __asm__("_Z13RaycastBD1638P11WorldBD1638PK10Vec3BD1638S3_PS1_Pbf");
bool GroundRay(u8**, const float* start, const float*, float* hit, bool* found, float) {  // the camera of the bike
    hit[0] = start[0], hit[1] = 3, hit[2] = start[2];
    return *found = true;
}
// include/physics/Raycast.h. A shell that moves with her is always in the way, 50 m high; only bodies that stand still may count
extern "C" {
bool mp4x_viewer_step(u8*, float) { return false; }  // launcher/SceneViewer.cpp: nobody watches a scene
extern const u8 g_710179FB90[8] = {};
GAME void Fn_71002E26FC(u8*, const void*, const u32*, void* candidates) { static_cast<u32*>(candidates)[0] = 2, static_cast<u32*>(candidates)[1] = 0x10001, static_cast<u32*>(candidates)[2] = 0x10002; }
GAME u32 Fn_7100122EA0(u8* physics, const void* candidates, const void* segment, const void*, u32, void* hit) {
    const u32* const c = static_cast<const u32*>(candidates);
    const float* const start = static_cast<const float*>(segment);
    float height = sWalls && std::fmod(std::fabs(start[0]), 200.0f) > 60 ? 40 : 3;
    for (u32 i = 0; i < c[0]; i++)
        if (At<u32>(At<u8*>(physics, 0x10 + 8 * (c[1 + i] & 0x7FF)), 0xC) != 2) height = 50;
    return static_cast<float*>(hit)[3] = start[1] - height, 2;
}
}
static void Stand(u8* physics) {  // the two bodies
    static u8 moves[16], still[16];
    At<u32>(moves, 0xC) = 1, At<u32>(still, 0xC) = 2;
    At<u8*>(physics, 0x18) = moves, At<u8*>(physics, 0x20) = still;
}
extern "C" GAME void __wrap_fn_7100135F98(u8*, u8*, u8*, void*, const void*, const void*);
u64 __real__ZN6CWorld18UpdateSaveRequestsEv(u8*, float seconds) { return sUpdates++, (u64)(seconds * 100); }
void __real__Z11Init1266C0CP10Obj1266C0CPhf(u8*, u8*, float) {}
// Varmis (launcher/Varmis.inc): his arena's place, and his state as he is told
static float sArena[16];
static int sVarmisTold = 0, sVarmisRead = 0, *sVarmisStage = nullptr;
const u8* _ZN21LinkedComponent9D46CC9LinkedRefEP11EntityWorld(u8*, u8*) { return reinterpret_cast<const u8*>(sArena); }
u64 Fn_7100A42738(u8* varmis, u8*, u64 state) { return varmis[0x2A1] = (u8)state; }
void __real__Z11Init135E82CP10Obj135E82CPhf(u8*, u8*, float) {}
void __real__Z11Init135E4DCP10Obj135E4DCmPhmmmmmff(u8*, u8*, u8*, u64, u64, u64, u64, u64, float, float) { sVarmisTold++; }
void __real_Fn_7100B393BC(u8*, u8*) { sVarmisRead = *sVarmisStage; }
static std::vector<std::array<float, 3>> sSpawned;
u32 SpawnHere(u8*, u8*, const void* place, void*, u64) {
    const float* m = (const float*)place + 1;
    return sSpawned.push_back({m[3], m[7], m[11]}), 1;
}
void FreeGameMemory(void*) {}
static float* ValueOf(u8* inventory, const u8* key) { return &At<float>(At<u8*>(inventory, 0x60) + (key - At<u8*>(inventory, 0x50)) / 20 * 24, 0); }
void __real__ZN17GameVariableTable10SetMaximumERK15GameVariableRefi(u8* inventory, const u8* key, u64 capacity) { ValueOf(inventory, key)[3] = (float)(u32)capacity; }
void _ZN17GameVariableTable8SetValueERK15GameVariableRefi(u8* inventory, const u8* key, u64 amount) { ValueOf(inventory, key)[0] = (float)(u32)amount; }
void AddAmount(u8*, const u8*, float amount) { sAdded += amount; }
u64 Fn_71009B9730(u8* change, u8*, u8* request) {
    std::memcpy(sRequest.bytes, request, 0x70), sRequest.count++;
    At<int>(change, kChangeStep) = 1;
    return 0;
}
u64 Fn_71006639DC(u8* players, u8*, const u8* piece, u32 component) {  // as the game: out of the list, the rest moves up
    int& count = At<int>(players, 0);
    u8* list = At<u8*>(players, 8);
    for (int i = 0; i < count && component == ~0u; i++)
        if (!std::memcmp(list + 0x38 * i, piece, 0x14)) return std::memmove(list + 0x38 * i, list + 0x38 * (i + 1), 0x38 * (size_t)(count - i - 1)), count--, 1;
    return 0;
}
static int sDamages, sLines;
static u8* sLine;
void __real__ZN12HealthHolder9SetHealthEP12StateContextRK12DamagePlacesbf(u8*, u8*, const u8*, bool, float) { sDamages++; }
u64 __real_Fn_71003F5DC0(u8*, u8*, u64, const u32*) { return sLines++, 0; }
u8* Fn_71003F60D8(u8*, u64) { return sLine; }
u32 Fn_7100F3F4C4() { return 0x7FAE7590; }
u32 _ZNK22CEnumSelectorComponent7GetTypeEv() { return 0x5445F685; }
bool _ZN22CEnumSelectorComponent8SetIndexEP12StateContextib(u8* self, u8*, int index, bool) { return At<int>(self, 0x58) = index, true; }
u64 __real_Fn_7100698A74(u8*, u8*, u64, u64, float) { return sSteps++, 7; }
u64 __real_Fn_7100C45A14(u8*, u8*, u64, u64, float) { return sSteps++, 7; }
u64 __real_Fn_710069D868(u8*, u8*, u64, u64, float) { return sSteps++, 7; }
bool __real__ZN16CDamageComponent13AcceptsDamageEP12StateContextRK12DamageSourceRK10DamageInfo(u8*, u8*, const u8*, const u8*) { return true; }
float __real__Z14GetExtraFactorP12StateContextPK10EntityInfoPK15DamageResponses(u8*, const u8*, const u8*) { return 2; }
// the switches of the bike's radio
extern "C" GAME u64 __real__ZN20CBoolSwitchComponent13HandleMessageEP12StateContextP7Message(u8* self, u8*, u8* message, float) {
    const u32 id = At<u32>(message, 0x40);
    if (id == 0x9C2A6BBE || id == 0x48F65003) At<u8>(self, 0x38) = id == 0x9C2A6BBE;
    return 0;
}
static u32 GAME SwitchType(u8*) { return 0x05DD288E; }
static u32 GAME CounterType(u8*) { return 0xA7DB53C1; }
static u32 GAME ConditionType(u8*) { return 0xABBCFC6A; }
static u8 *sPlaces, *sNext;  // the counter of the radio's places and its button
extern "C" GAME u64 __real__ZN20CIntCounterComponent13HandleMessageEP12StateContextP7Message(u8* self, u8*, u8* message) {
    const u32 id = At<u32>(message, 0x40);
    int& n = At<int>(self, 0x50);
    n = id == 0xC88D3067 ? n + 1 : id == 0xFE64C574 ? n - 1 : At<int>(At<u8*>(message, 0x48), 8);
    CHECK(n >= 0 && n < 7);  // the port never lets it run over
    return 9;
}
extern "C" GAME u64 __wrap__ZN20CIntCounterComponent13HandleMessageEP12StateContextP7Message(u8* self, u8* world, u8* message);
static void Press(u8* world, u32 id, int to = 0) {
    alignas(16) u8 message[160] = {};
    At<u32>(message, 0x40) = id, At<u8*>(message, 0x48) = message + 96, At<int>(message, 104) = to;
    __wrap__ZN20CIntCounterComponent13HandleMessageEP12StateContextP7Message(sPlaces, world, message);
    CHECK(At<u32>(message, 0x40) == id);  // others get the same message
}
// the game's window for finds: what its message says, and what a relay of a find sets off
namespace {
struct { std::string key; int channel = 0, count = 0, relays = 0; } sWindow;
const u8* sRelay = nullptr;  // the last one that was set off
}  // namespace
const u8 kNoRef[20] = {1, 2, 3};
u32 _ZNK15CRelayComponent7GetTypeEv(const u8*) { return 0x8FE0BFC9; }
u32 _ZNK22CSoundEmitterComponent7GetTypeEv(const u8*) { return 0xFDD83489; }
void _ZN16CEntityComponent9SendStateEjP12StateContext(u8* component, u32 state, u8* world) {
    sWindow.relays += state == 0xB4A0C8C1;
    if (state == 0xB4A0C8C1) sRelay = component;
    if (component == sNext && component && state == 0x5C895041) Press(world, 0xC88D3067);
}
void Fn_710074DB30(u8*, u8*, const u8* m) { sWindow.key = At<const char*>(m, 8), sWindow.channel = At<int>(m, 0x64), sWindow.count += !std::memcmp(m + 0x50, kNoRef, 20); }
static bool sScene;
bool mp4x_scene_runs() { return sScene; }
void mp4x_memo(u8*) {}
void mp4x_story_frame(u8*) {}
void mp4x_bossrush_frame(u8*, float) {}
void mp4x_scene_after(u8*) {}
void mp4x_shaders_room(const u8*) {}
const u8* mp4x_story_room(const u8*) { return nullptr; }
float mp4x_bossrush_force() { return 1; }
bool mp4x_bossrush_on() { return false; }
BossPlace mp4x_boss_place(int) { static const u8 kNo[16] = {}; return {kNo, kNo, kNo, kNo, 1, true}; }
bool mp4x_bossrush_mood(port::nvn::Mood*) { return false; }
bool mp4x_title_mood(port::nvn::Mood*) { return false; }
bool mp4x_title_place() { return false; }
static bool Near(double a, double b) { return std::fabs(a - b) < 1e-4; }
static port::nvn::WeatherView sSeenFrom;
void mp4x_title_drawn(const port::nvn::WeatherView& view) { sSeenFrom = view; }
void mp4x_world_covered(const float*, const float*, float);  // Weather.cpp
void mp4x_title_over(port::nvn::TitleFilm*) {}
int mp4x_title_dust(port::dust::Puff (&)[port::dust::kPuffs], port::dust::Light*, const float*) { return 0; }
extern "C" GAME bool mp4x_title_world(const u8*) { return false; }
bool mp4x_bossrush_burst(port::nvn::Burst*) { return false; }
extern "C" [[gnu::sysv_abi]] void mp4x_approach_step(u8*) {}
extern "C" [[gnu::sysv_abi]] void mp4x_live_shot_step(u8*) {}
bool mp4x_approach_light(port::nvn::ShipLight*) { return false; }
bool mp4x_live_shot_seconds(float*) { return false; }
bool mp4x_live_shot_lamps(float (&)[3][4], float (&)[3][4]) { return false; }
bool mp4x_approach_blast(port::nvn::Blast*, port::nvn::ShipLight*) { return false; }
bool mp4x_bossrush_aura(port::nvn::Aura*) { return false; }
float mp4x_bossrush_harder(bool) { return 1; }
bool mp4x_bossrush_fallen(const u8*, const float*, u32) { return false; }
int mp4x_bossrush_fence(port::challenges::Light*, int) { return 0; }
int mp4x_bossrush_vines(port::challenges::Light*, int, const float*) { return 0; }
static bool sFight = true, sRun = false;
static int sAgain = -1;
bool mp4x_bossrush_can(bool run) { return run ? sRun : sFight; }
void mp4x_bossrush_again(bool run) { sAgain = run; }
bool sVisits = false, sHome = false;
bool mp4x_bossrush_visits() { return sVisits; }
void mp4x_bossrush_home() { sHome = true; }
static std::vector<std::pair<int, Mark>> sCrystals;  // of the randomizer: what mp4x_crystal_mark says
int mp4x_crystal_mark(const u8*, int i, float* at) {
    if (i >= (int)sCrystals.size()) return 0;
    std::memcpy(at, sCrystals[i].second.at, 12);
    return sCrystals[i].first;
}
bool gStoryOn = false;
bool mp4x_story_on() { return gStoryOn; }
GAME void mp4x_rando_frame(const u8*) {}
bool mp4x_in_displays() { return sDisplays; }
bool port::pcmenu::HasThem() { return true; }
// the map of Sol Valley: marks by hexagon
static u8 sMaps[0x10], sMap[0xF8];
static std::map<std::string, Mark> sMarks;
u8* ZoneMap(u8* maps, const u8* zone) { return maps == sMaps && kValley.Is(zone) ? sMap : nullptr; }
bool HexagonAt(u8*, const float* p, int* cell, float* corner, u8* hexagon) {
    cell[0] = cell[1] = 0, corner[0] = corner[1] = 0;
    std::memset(hexagon, 0, 16);
    At<int>(hexagon, 0) = (int)std::floor(p[0] / 443), At<int>(hexagon, 4) = (int)std::floor(p[2] / 384);
    return true;
}
u8* FindMark(u8* marks, const u8* place) {
    const auto at = sMarks.find(std::string(reinterpret_cast<const char*>(place), 16));
    return marks == sMap + 0x78 && at != sMarks.end() ? reinterpret_cast<u8*>(&at->second) : nullptr;
}
void SetMark(u8* map, const u8* place, const void* mark) {
    std::memcpy(&sMarks[std::string(reinterpret_cast<const char*>(place), 16)], mark, sizeof(Mark));
    At<int>(map, 0x78) = (int)sMarks.size();
}
static float GAME MaxOf(u8* health, u8*) { return At<float>(health, 8); }

namespace {

// an entity with components of its own in the world
struct Being {
    std::vector<u8> entity = std::vector<u8>(0x100), room = std::vector<u8>(0x40);
    std::vector<std::vector<u8>> parts;
    std::vector<u32> types, handles;
    u64 vtable[16] = {};
    float health[4] = {};
    Being(u8* world, u32 first, u32 marks, float most) {
        types = {kDamage, kHealth, kMarks}, parts.assign(3, std::vector<u8>(0xA0));
        for (u32 i = 0; i < 3; i++) {
            handles.push_back(0x40000 + first + i);
            At<u32>(parts[i].data(), kHandle) = handles[i], At<u8*>(parts[i].data(), 0x20) = entity.data();
            At<u8*>(world, kComponents + 16 * (size_t)(first + i)) = parts[i].data();
        }
        vtable[0x48 / 8] = vtable[0x78 / 8] = (u64)&MaxOf;
        At<u64*>(health, 0) = vtable, health[2] = most;
        At<u8*>(parts[1].data(), 0x88) = reinterpret_cast<u8*>(health), At<u32>(parts[2].data(), 0x38) = marks;
        At<u32*>(entity.data(), 0xF0) = types.data(), At<u32*>(entity.data(), 0xB0) = handles.data(), At<int>(entity.data(), 0xE8) = 3;
        At<u8*>(entity.data(), 0x90) = room.data();
    }
    u8* Damage() { return parts[0].data(); }
    u8* Health() { return parts[1].data(); }
};

struct Game {
    std::vector<u8> world = std::vector<u8>(0x700000), shared = std::vector<u8>(0x82000), menu = std::vector<u8>(0x200), table = std::vector<u8>(0x4900);
    std::vector<u8> game = std::vector<u8>(0x20), inventory = std::vector<u8>(0x80), rooms = std::vector<u8>(0x100), change = std::vector<u8>(0x100);
    std::vector<u8> body = std::vector<u8>(0x40), holder = std::vector<u8>(0x28), room = std::vector<u8>(0x5000), node = std::vector<u8>(0x20), end = std::vector<u8>(0x20);
    std::vector<u8> keys, values, records = std::vector<u8>(0x28 * 64), variables = std::vector<u8>(0x24 * 64);
    int known = 0, count = 0;

    explicit Game(const std::vector<u32>& items) : keys(20 * items.size()), values(24 * items.size()) {
        for (size_t i = 0; i < items.size(); i++) At<u32>(keys.data(), 20 * i) = items[i];
        At<u8*>(world.data(), kGame) = game.data(), At<u8*>(game.data(), kShared) = shared.data();
        At<u8*>(shared.data(), kMenuState) = menu.data(), At<u8*>(shared.data(), kStory) = table.data(), At<u8*>(shared.data(), kInventory) = inventory.data();
        At<int>(inventory.data(), 0x48) = (int)items.size(), At<u8*>(inventory.data(), 0x50) = keys.data(), At<u8*>(inventory.data(), 0x60) = values.data();
        At<u8*>(table.data(), 0x4800) = records.data();
        At<u8*>(world.data(), kRooms) = rooms.data(), At<u8*>(world.data(), kChange) = change.data(), At<u8*>(world.data(), kBody) = holder.data();
        At<u8*>(holder.data(), 0x10) = body.data(), Stand(holder.data()), At<u8*>(rooms.data(), 0) = room.data();
        At<u8*>(rooms.data(), kActiveRooms) = node.data(), At<u8*>(rooms.data(), kActiveRooms + 8) = end.data();
        At<u8*>(node.data(), 8) = end.data(), At<u8*>(node.data(), 0x10) = room.data(), At<int>(room.data(), kRoomState) = 3;
        Visit(kEverywhere);
        At<u8*>(records.data(), 0x20) = variables.data();
    }
    void Visit(const Guid& r) { std::memcpy(&records[0x28 * (size_t)known], r.bytes, 16), At<int>(table.data(), 0) = ++known; }
    int& Var(const Guid& v) {
        if (int* p = Variable(world.data(), v)) return *p;
        std::memcpy(&variables[0x24 * (size_t)count], v.bytes, 16);
        At<int>(records.data(), 0x18) = ++count;
        return *Variable(world.data(), v);
    }
    void Enter(const Guid& r) { std::memcpy(&room[kRoomGuid], r.bytes, 16), At<int>(change.data(), kChangeStep) = 0; }
    void Pause(bool open) { At<int>(menu.data(), kMenuOpen) = open; }
    void Item(u32 hash, float capacity) { const Stock s = Find(inventory.data(), hash); __real__ZN17GameVariableTable10SetMaximumERK15GameVariableRefi(inventory.data(), s.key, (u64)capacity); }
};
bool Told(const std::string& part) {
    for (const auto& s : port::message::sTold)
        if (s.find(part) != s.npos) return true;
    return false;
}
std::string Line(const char* key) { return port::message::InGameLanguage(key); }
// the finds that wait, each in its window; every window is closed after a while
std::string Windows(u8* w) {
    std::string all;
    while (gNewsCount) {
        const int before = sWindow.count;
        gShown -= 20000;
        ShowNews(w);
        CHECK(sWindow.count == before + 1);
        all += sWindow.key + ":" + std::to_string(sWindow.channel) + " ";
        ShowNews(w);
        CHECK(sWindow.count == before + 1);  // the next one waits
    }
    return all;
}

}  // namespace

// where rain reaches: an arch 5 m high over x 4..8, the ground at 1, nothing under z < -6
int sRays;
bool ArchRay(void*, const float from[3], float length, float* height) {
    sRays++;
    if (from[2] < -6) return false;
    *height = from[0] > 4 && from[0] < 8 ? 6.0f : 1.0f;
    return from[1] - length < *height;
}
void TestCover() {
    using port::weather::Cover;
    static Cover cover;
    const auto height = [&](float x, float z) {
        return cover.Heights()[((int)std::floor(z / Cover::kCell) & (Cover::kSize - 1)) * Cover::kSize + ((int)std::floor(x / Cover::kCell) & (Cover::kSize - 1))];
    };
    const float at[3] = {0.1f, 2, 0.1f}, next[3] = {9.1f, 2, 0.1f}, away[3] = {-500, 2, 300};
    CHECK(height(5, 0) == Cover::kOpen);
    sRays = 0;
    CHECK(cover.Step(at, ArchRay, nullptr) && sRays == 32 && height(1, 1) == 1 && height(20, 0) == Cover::kOpen);  // the nearest first
    for (int i = 0; i < 129; i++) cover.Step(at, ArchRay, nullptr);
    CHECK(height(5, 0) == 6 && height(7.9f, 3) == 6 && height(8.1f, 3) == 1 && height(-31.9f, 0) == 1 && height(0, -7) == Cover::kOpen);
    sRays = 0;
    CHECK(!cover.Step(at, ArchRay, nullptr) && sRays < 20);  // all is known
    sRays = 0;
    cover.Step(next, ArchRay, nullptr);  // on: only what is new, and what lay behind her is not taken for it
    CHECK(height(5, 0) == 6 && height(7, 1) == 6 && sRays == 32 && (height(39, 0) == Cover::kOpen));
    for (int i = 0; i < 40; i++) cover.Step(next, ArchRay, nullptr);
    CHECK(height(39, 0) == 1);
    for (int i = 0; i < 129; i++) cover.Step(away, ArchRay, nullptr);
    CHECK(std::all_of(cover.Heights(), cover.Heights() + Cover::kSize * Cover::kSize, [](float h) { return h == 1; }));
    // a gap of a meter between rocks is closed, a street of five meters is not, and neither is a low one
    static float closed[Cover::kSize * Cover::kSize];
    const auto over = [&](Cover::Ray ray) {
        cover.Forget();
        for (int i = 0; i < 129; i++) cover.Step(at, ray, nullptr);
        cover.Closed(closed);
        return closed[0];  // the cell at 0..1
    };
    CHECK(over([](void*, const float f[3], float, float* h) { return *h = f[0] > 0 && f[0] < 1 ? 1.0f : 100.0f, true; }) == 100);
    CHECK(over([](void*, const float f[3], float, float* h) { return *h = f[0] > -2 && f[0] < 3 ? 1.0f : 100.0f, true; }) == 1);
    CHECK(over([](void*, const float f[3], float, float* h) { return *h = f[2] > 0 && f[2] < 1 ? 1.0f : 20.0f, true; }) == 1);
    cover.Forget();
    CHECK(height(5, 0) == Cover::kOpen);
}

// the zones there (port/Zones.h)
void TestZones() {
    using namespace port::zones;
    for (const Place& p : kPlaces) {
        CHECK(Share(p, p.x, p.z) == 1 && Share(p, p.x + p.whole - 1, p.z) == 1 && Share(p, p.x, p.z + p.gone + 1) == 0);
        const float half = Share(p, p.x + (p.whole + p.gone) / 2, p.z);
        CHECK(half > 0.45f && half < 0.55f && Share(p, 306, 234) == 0);  // none at the Chrono Tower
    }
    Air air;
    const float snow[3] = {kPlaces[kSnow].x, 20, kPlaces[kSnow].z};
    for (int i = 0; i < 20; i++) air.Step(0.1f, false, snow);
    CHECK(air.Now().amount == 0);
    for (int i = 0; i < 20; i++) air.Step(0.1f, true, snow);
    CHECK(air.Now().amount == 1 && air.Now().eye[kSnow] == 1 && air.Now().eye[kAsh] == 0);
    // what flies there stays in its place for one who walks, and comes along with one on the bike
    Shown before = air.Now();
    float at[3] = {snow[0] + 0.05f, 20, snow[2]};
    air.Step(1 / 60.0f, true, at);
    CHECK(std::abs(air.Now().drift[0] - before.drift[0] - 0.05f) < 0.001f);
    before = air.Now(), at[0] += 0.5f;
    air.Step(1 / 60.0f, true, at);
    CHECK(air.Now().drift[0] - before.drift[0] < 0.13f && air.Now().drift[0] > before.drift[0] + 0.1f);
    before = air.Now(), at[0] += 300;
    air.Step(1 / 60.0f, true, at);
    CHECK(air.Now().drift[0] == before.drift[0]);  // put there
}

// the time of day there (port/DayTime.h)
void TestDayTime() {
    using namespace port::daytime;
    // off: nothing, whatever the time; a day of 40 minutes, evening before night before morning, no jump in the light, and each long enough
    Clock clock;
    for (int i = 0; i < 100; i++) clock.Step(0.1f, 0, true);
    CHECK(clock.Now().amount == 0);
    for (int i = 0; i < 20; i++) clock.Step(0.1f, 1, true);
    Sky last = clock.Now();
    CHECK(last.amount == 1 && last.dusk == 0 && last.night == 0 && last.ground[0] == 1 && last.sky[2] == 1);
    float quickest = 0;
    int night = 0, day = 0, rises = 0, sets = 0;
    for (int i = 0; i < 24000; i++) {
        clock.Step(0.1f, 1, true);
        const Sky s = clock.Now();
        quickest = std::max({quickest, std::abs(s.ground[0] - last.ground[0]), std::abs(s.sky[2] - last.sky[2]), std::abs(s.dusk - last.dusk)});
        night += s.night > 0.99f, day += s.night == 0 && s.dusk == 0;
        rises += last.sun[1] < 0 && s.sun[1] >= 0, sets += last.sun[1] >= 0 && s.sun[1] < 0;
        if (last.sun[1] >= 0 && s.sun[1] < 0) CHECK(s.sun[0] < -0.9f);  // where the game's own sky is brightest
        last = s;
    }
    CHECK(rises == 1 && sets == 1 && night > 6000 && day > 9000 && quickest < 0.005f);
    CHECK(std::abs(clock.Angle() - 60) < 2);
    // a chosen one comes within seconds and stays; under a roof there is none of it. By day the sun is where the game's own shadows have it
    for (const int kind : {(int)kNight, (int)kMorning, (int)kEvening, (int)kDay}) {
        for (int i = 0; i < 100; i++) clock.Step(0.1f, kind, true);
        const Sky s = clock.Now();
        CHECK((s.night > 0.99f) == (kind == kNight) && (s.dusk > 0.5f) == (kind == kEvening || kind == kMorning) && (kind == kNight || (s.sun[0] < 0) == (kind != kMorning)));
        if (kind == kDay) CHECK(s.dusk == 0 && std::hypot(s.sun[0] + 0.788f, s.sun[1] - 0.342f, s.sun[2] - 0.512f) < 0.01f);
    }
    for (int i = 0; i < 20; i++) clock.Step(0.1f, kNight, false);
    CHECK(clock.Now().amount == 0);
}

// the land around her, for its shadows: a wall 60 m high behind x < -40, nothing beyond z < -300
void TestRelief() {
    using port::daytime::Relief;
    static Relief relief;
    static int rays;
    static float wall;
    const auto ray = [](void*, const float from[3], float length, float* height) {
        rays++;
        if (from[2] < -300) return false;
        *height = from[0] < -40 ? wall : 1.0f;
        return from[1] - length < *height && from[1] > *height;
    };
    const auto height = [&](float x, float z) {
        const auto cell = [](float v) { return (size_t)((int)std::floor(v / Relief::kCell) & (Relief::kSize - 1)); };
        return relief.Heights()[cell(z) * Relief::kSize + cell(x)];
    };
    const float at[3] = {1, 2, 1}, on[3] = {300, 2, 1};
    rays = 0, wall = 60;
    CHECK(relief.Step(at, ray, nullptr, 1000) && rays == 1000 && height(1, 1) == 1 && height(-50, 0) == 60 && height(500, 0) == Relief::kNone);
    for (int i = 0; i < 65; i++) relief.Step(at, ray, nullptr, 1000);
    CHECK(height(500, 0) == 1 && height(-700, 700) == 60 && height(0, -310) == Relief::kNone);
    rays = 0;
    CHECK(!relief.Step(at, ray, nullptr, 1000) && rays == 6);  // all is known, a few again
    // on: what lies behind the edge is not taken for what is new ahead
    relief.Step(on, ray, nullptr, 10);
    CHECK(height(1000, 0) == Relief::kNone && height(-50, 0) == 60);
    for (int i = 0; i < 20; i++) relief.Step(on, ray, nullptr, 1000);
    CHECK(height(1000, 0) == 1 && height(-50, 0) == 60);
    // a part of the land that is loaded later is found
    wall = 70;
    bool changed = false;
    for (int i = 0; i < 11000; i++) changed |= relief.Step(on, ray, nullptr, 24);
    CHECK(changed && height(-50, 0) == 70);
    relief.Forget();
    CHECK(height(1, 1) == Relief::kNone);
    // a room near by that is not loaded yet leaves a gap: closed from its sides for the picture, and filled long before all the land has been asked again
    static bool loaded;
    loaded = false;
    const auto gap = [](void*, const float from[3], float, float* height) {
        *height = 5;
        return loaded || std::floor(from[0] / Relief::kCell) != 10 || std::floor(from[2] / Relief::kCell) != 10;
    };
    for (int i = 0; i < 66; i++) relief.Step(at, gap, nullptr, 1000);
    const size_t cell = 10 * Relief::kSize + 10;
    CHECK(relief.Heights()[cell] == Relief::kNone && relief.ForPicture(at)[2 * cell] == 5 && relief.ForPicture(at)[2 * cell + 1] == 1);
    // what lies beyond the known land has its height, and the light goes over softly: nowhere more than a step from one cell to the next
    relief.Forget();
    relief.Step(at, ray, nullptr, 1000);
    const std::vector<float> soft = relief.ForPicture(at);
    float most = 0;
    for (int x = 1; x < 100; x++) most = std::max(most, std::abs(soft[2 * (size_t)x + 1] - soft[2 * (size_t)x - 1]));
    CHECK(soft[1] == 1 && soft[2 * 100 + 1] == 0 && soft[2 * 100] == 1 && most < 0.2f && most > 0);
    relief.Forget();
    for (int i = 0; i < 66; i++) relief.Step(at, gap, nullptr, 1000);
    loaded = true;
    for (int i = 0; i < 12 && relief.Heights()[cell] == Relief::kNone; i++) relief.Step(at, gap, nullptr, 32);
    CHECK(relief.Heights()[cell] == 5);
}

// the weather of Sol Valley (port/Weather.h, launcher/Weather.cpp)
void TestWeather() {
    using namespace port::weather;
    using port::settings::SetPosition;
    const auto sum = [](const Look& l) { return l.cloud + l.haze + l.sand + l.rain + l.flash; };
    // changing: every kind comes, slowly, a storm never right after another; the same start gives the same weather
    Forecast one(7), two(7);
    std::map<int, int> seen;
    int before = kClear, storms = 0;
    float quickest = 0;
    Look last;
    for (int i = 0; i < 60 * 60 * 6 * 10; i++) {
        one.Step(0.1f, 1, true, false), two.Step(0.1f, 1, true, false);
        const Look l = one.Now();
        quickest = std::max({quickest, std::abs(l.cloud - last.cloud), std::abs(l.haze - last.haze), std::abs(l.sand - last.sand), std::abs(l.rain - last.rain)});
        last = l;
        if (one.Current() != before) seen[one.Current()]++, storms += before >= kSandstorm && one.Current() >= kSandstorm, before = one.Current();
    }
    CHECK(seen.size() == port::weather::kKinds && !storms && quickest < 0.03f && sum(one.Now()) == sum(two.Now()) && one.Strikes() > 3 && one.Strikes() == two.Strikes());
    // a storm comes with the wind: seen from afar for more than a minute before it is over her, then behind her; who rides on before it stays dry
    for (const float ride : {0.0f, 40.0f}) {
        Forecast far(3);
        float x = 0, z = 0, most = 0, ahead = 0, after = 0;
        int came = 0, reached = 0;
        for (int i = 0; i < 60 * 60 * 10 * 4 && came < 3; i++) {
            const bool there = far.Cell().sand + far.Cell().rain > 0;
            if (there) x += ride * 0.086f, z += ride * 0.051f;
            far.At(x, z), far.Step(0.1f, 1, true, false);
            const Look l = far.Now();
            const float storm = std::max(l.sand, l.rain);
            if (there) most = std::max(most, storm), (storm > 0.01f ? after : most < 0.01f ? ahead : after) += 0.1f;
            if (there && far.Cell().sand + far.Cell().rain <= 0) came++, reached += most > 0.99f, ahead > 60 ? void() : (void)(reached = -9), most = ahead = 0;
        }
        CHECK(came == 3 && reached == (ride > 0 ? 0 : 3) && (ride > 0) == (after < 1));
    }
    // the time of day decides: haze in the morning, sand in the afternoon, thunder in the evening; and the setting how many storms there are
    const auto likes = [](port::weather::Kind kind, float angle, int often = 1) { return port::weather::Weight(kind, {angle, often}); };
    CHECK(likes(kHaze, 165) > 3 * likes(kHaze, 60) && likes(kSandstorm, 50) > 3 * likes(kSandstorm, 170) && likes(kThunderstorm, 0) > 3 * likes(kThunderstorm, 90));
    CHECK(likes(kSandstorm, 50, 2) > 3 * likes(kSandstorm, 50, 0) && likes(kClear, 50, 2) == likes(kClear, 50, 0) && likes(kHaze, port::weather::Climate::kNoSun) == 180);
    int count[3] = {};
    for (const int often : {0, 1, 2}) {
        Forecast many(5);
        bool was = false;
        for (int i = 0; i < 60 * 60 * 10 * 8; i++) {
            many.Step(0.1f, 1, true, false, {port::weather::Climate::kNoSun, often});
            const bool is = many.Cell().sand + many.Cell().rain > 0;
            count[often] += is && !was, was = is;
        }
    }
    std::printf("storms in 8 hours: seldom %d, normal %d, often %d\n", count[0], count[1], count[2]);
    CHECK(count[0] > 2 && count[0] < count[1] && count[1] < count[2]);
    // a chosen one comes at once and stays; a scene shows a part of it; nothing under a roof or once it is off
    Forecast storm(1);
    for (int i = 0; i < 50; i++) storm.Step(0.1f, 4, true, false);
    CHECK(storm.Current() == kSandstorm && storm.Now().sand > 0.99f && storm.Now().rain == 0 && storm.Now().wind > 0.99f);
    for (int i = 0; i < 20; i++) storm.Step(0.1f, 4, true, true);
    CHECK(storm.Now().sand > 0.3f && storm.Now().sand < 0.5f);
    for (int i = 0; i < 20; i++) storm.Step(0.1f, 4, false, false);
    CHECK(sum(storm.Now()) == 0 && storm.Now().wind == 0 && storm.Current() == kSandstorm);
    for (int i = 0; i < 20; i++) storm.Step(0.1f, 4, true, false);
    CHECK(storm.Now().sand > 0.99f);
    for (int i = 0; i < 40; i++) storm.Step(0.1f, 0, true, false);
    CHECK(sum(storm.Now()) == 0);
    // a guest brings his own storm, also with the weather off: over his place only, and never so dense that he cannot be seen
    storm.Guest(true, 3000, 0), storm.At(0, 0);
    for (int i = 0; i < 400; i++) storm.Step(0.1f, 0, true, false);
    CHECK(sum(storm.Now()) == 0);
    storm.At(2900, 0);
    for (int i = 0; i < 400; i++) storm.Step(0.1f, 0, true, false);
    CHECK(storm.Now().sand > 0.3f && storm.Now().sand < 0.7f);
    storm.Guest(false, 0, 0);
    for (int i = 0; i < 400; i++) storm.Step(0.1f, 0, true, false);
    CHECK(sum(storm.Now()) == 0);
    // rain makes the ground wet, which dries slowly
    for (int i = 0; i < 600; i++) storm.Step(0.1f, 5, true, false);
    CHECK(storm.Now().rain > 0.9f && storm.Now().wet > 0.9f);
    for (int i = 0; i < 300; i++) storm.Step(0.1f, 2, true, false);
    CHECK(storm.Now().rain == 0 && storm.Now().wet > 0.5f && storm.Now().wet < 0.95f);
    for (int i = 0; i < 2000; i++) storm.Step(0.1f, 2, true, false);
    CHECK(storm.Now().wet == 0);
    // the ride: however fast, rain comes from ahead, leaning no more than so far, sand flies against her, and neither gets on by more than a quarter of a drop
    // from one image to the next. A journey is no ride; standing still, sand flies with the wind and rain falls straight
    Air air;
    float her[3] = {5000, 10, -3000}, most = 0;
    const auto ride = [&](float x, float z, int steps, float wind) {
        for (int i = 0; i < steps; i++) {
            const float rain = air.Rain(), sand = air.Sand();
            her[0] += x / 60, her[2] += z / 60, air.Step(her, 1 / 60.0f, wind);
            most = std::max({most, air.Rain() - rain, air.Sand() - sand});
        }
    };
    ride(0, 0, 60, 1);
    CHECK(air.LeanX() == 0 && air.LeanZ() == 0 && std::abs(air.SandAt() - std::atan2(0.51f, 0.86f)) < 0.01f && air.Rain() > 6 && air.Sand() > 5);
    ride(0, -200, 180, 1);
    CHECK(std::abs(air.LeanZ() + Air::kMostLean) < 0.01f && std::abs(air.LeanX()) < 0.01f && std::abs(air.SandAt() - 1.5708f) < 0.2f && most < 0.25f);
    her[0] += 3000, ride(0, -200, 1, 1);
    CHECK(std::abs(air.LeanX()) < 0.01f);
    ride(0, 0, 180, 0);
    CHECK(std::abs(air.LeanX()) + std::abs(air.LeanZ()) < 0.01f);
    // the running game: off as delivered, then a storm with sound outside only, and not in the pictures of the displays
    const Guid desert("1946abd6ef907f4db53bbf78739e35bc"), tunnel("4378f62a681efb4daa8ba263234ec29a");
    std::vector<float> left(480), right(480);
    const auto loud = [&] {
        float most = 0;
        for (int i = 0; i < 100; i++) {
            left.assign(480, 0), right.assign(480, 0);
            AddSound(left.data(), right.data(), 480, 48000);
            if (i > 90) for (const float v : left) most = std::max(most, std::abs(v));
        }
        return most;
    };
    CHECK(loud() == 0);
    Breeze(0.3f);
    const float breeze = loud();
    CHECK(breeze > 0.001f && breeze < 0.2f);
    Breeze(0);
    for (int i = 0; i < 8; i++) loud();
    CHECK(loud() < 0.001f);
    long long ms = 1000;
    const auto run = [&](const Guid& room, bool valley, bool paused = false) {
        for (int i = 0; i < 60; i++) mp4x_weather(room.bytes, valley, paused, ms += 100);
    };
    Shown shown;
    run(desert, true);
    CHECK(!Current(&shown) && loud() == 0);
    SetPosition(port::settings::Weather, 4), run(desert, true);
    CHECK(Current(&shown) && shown.look.sand > 0.99f);
    const float wind = loud();
    CHECK(wind > 0.005f && wind < 0.5f);
    run(desert, true, true);  // behind the pause menu: the picture stays, the sound goes
    CHECK(Current(&shown) && shown.look.sand > 0.99f && loud() < wind * 0.2f);
    for (int i = 0; i < 70; i++) Current(&shown);  // images without a step of the world: it is gone
    CHECK(!Current(&shown));
    run(desert, true);
    CHECK(Current(&shown));
    std::vector<u8> context(0xA00);
    sPosts = 0;
    __wrap_fn_7100135F98(nullptr, context.data(), nullptr, nullptr, nullptr, nullptr);  // no camera
    float* const view = &At<float>(context.data(), 0x110);
    view[0] = view[5] = view[10] = 1, view[24] = 1.08f, view[29] = 1.92f, view[34] = -1, view[35] = -0.2f, view[38] = -1;
    __wrap_fn_7100135F98(nullptr, context.data(), nullptr, nullptr, nullptr, nullptr);  // no command buffer
    sDisplays = true, __wrap_fn_7100135F98(nullptr, context.data(), nullptr, nullptr, nullptr, nullptr), sDisplays = false;
    CHECK(sPosts == 3);
    // what lies over the world was drawn last, with a camera of its own (her quick dash): the world is seen from where it is all the same
    const float world34[12] = {1, 0, 0, 10, 0, 1, 0, 20, 0, 0, 1, 30}, over[12] = {1, 0, 0, 0, 0, 1, 0, 0, 0, 0, 1, 8.64f};
    const auto from = [&](const float* set) {
        std::copy_n(set, 12, &At<float>(context.data(), 0x10 + 0x22C));
        view[0] = -set[0], view[5] = set[5], view[10] = -set[10], view[3] = set[3], view[7] = -set[7], view[11] = set[11];
        __wrap_fn_7100135F98(nullptr, context.data(), nullptr, nullptr, nullptr, nullptr);
    };
    from(world34);
    const port::nvn::WeatherView plain = sSeenFrom;
    CHECK(plain.eye[0] == 10 && plain.eye[1] == 20 && plain.eye[2] == 30 && plain.right[0] < 0 && plain.back[2] == -1);
    mp4x_world_covered(world34, over, 1.25f), view[24] = 1.08f / 1.25f, view[29] = 1.92f / 1.25f, from(over);
    for (int i = 0; i < 3; i++) CHECK(Near(sSeenFrom.eye[i], plain.eye[i]) && Near(sSeenFrom.right[i], plain.right[i]) && Near(sSeenFrom.up[i], plain.up[i]) && Near(sSeenFrom.back[i], plain.back[i]));
    view[24] = 1.08f, view[29] = 1.92f, from(world34);  // the next image, without it
    CHECK(sSeenFrom.eye[0] == 10 && sSeenFrom.right[0] == plain.right[0]);
    std::fill_n(view, 12, 0.0f), view[0] = view[5] = view[10] = 1;
    run(tunnel, true);
    CHECK(!Current(&shown));
    run(desert, true);
    CHECK(Current(&shown));
    run(desert, false);
    CHECK(!Current(&shown));  // another zone
    // the ground around her is asked for in the rain only
    uint32_t version = 0;
    std::vector<float> heights(Cover::kSize * Cover::kSize);
    const double at[3] = {1, 2, 3};
    static std::vector<u8> whole(0x6F02C0), physics(0x4010);
    u8* const world = whole.data();
    At<u8*>(world, 0x6F02B8) = physics.data(), Stand(physics.data());
    SetPosition(port::settings::Weather, 4), run(desert, true), mp4x_weather_cover(world, at);
    CHECK(!CoverNow(&version, heights.data()));
    SetPosition(port::settings::Weather, 5), run(desert, true);
    for (int i = 0; i < 129; i++) mp4x_weather_cover(world, at);
    CHECK(CoverNow(&version, heights.data()) && std::all_of(heights.begin(), heights.end(), [](float h) { return h == 3; }) && !CoverNow(&version, heights.data()));
    SetPosition(port::settings::Weather, 0), run(desert, true);
    CHECK(!Current(&shown));
}

// more titles on the bike's radio: the two places without a title take them in turn
// The core of the achievements (src/core/Achievements.cpp)
static void TestAchievements() {
    using namespace port::achievements;
    const auto has = [](const std::vector<int>& v, int id) { return std::find(v.begin(), v.end(), id) != v.end(); };
    // the percent of the inventory as the game shows it, measured: 10 at the start, 29 with all missiles, 34 with all shot ammo, 17 with all power bombs
    Part parts[kCounted];
    const auto part = [&](uint32_t item) -> Part& {
        for (int i = 0; i < kCounted; i++) if (kItemsCounted[i].item == item) return parts[i];
        std::abort();
    };
    for (int i = 0; i < kCounted; i++) parts[i] = {0, 1};
    for (uint32_t item : {0x0CEA6A79u, 0xA4496BE3u, 0x2321A964u, 0x258F04FDu, 0xDECD0606u, 0x6AE304FEu, 0x2673BC07u, 0x53235D1Cu, 0x089F2B1Cu, 0x744F5299u}) part(item).now = 1;
    part(0x97FB12A6) = {99, 1499}, part(0x49519C06) = {10, 250}, part(0xA6D529A3) = {10, 530}, part(0x2D6C3CA0) = {1, 4}, part(0x84C7B9F4) = {0, 8}, part(0x8ECA68DA) = {0, 5};
    CHECK((int)Percent(parts) == 10);
    const auto with = [&](uint32_t item) { const Part old = part(item); part(item).now = part(item).most; const int p = (int)Percent(parts); part(item) = old; return p; };
    CHECK(with(0x49519C06) == 29 && with(0xA6D529A3) == 34 && with(0x97FB12A6) == 21 && with(0x84C7B9F4) == 17 && with(0x2D6C3CA0) == 13 && with(0x85D8C2F7) == 11);
    for (Part& p : parts) p.now = p.most;
    CHECK(Percent(parts) == 100);

    Book book;
    Snapshot s;
    s.slot = 1, s.seconds = 5, s.energy = 99, s.missiles = 10;
    s.tanks = {99, 1499}, s.missileRoom = {10, 250}, s.scansOf = 127, s.creaturesOf = 53, s.loreOf = 27;
    const auto step = [&](double t = 0.1) { s.seconds += t; return book.Step(s, t); };
    CHECK(step().empty() && book.How(kTanks).now == 0 && book.How(kTanks).of == 14 && book.How(kScans).unit == Progress::kPercent);
    // Aberax counts for the story, but for nothing special
    s.boss = kBossAberax, step(), s.boss = -1, s.beaten = 1;
    CHECK(step() == std::vector<int>{kAberax} && step().empty());
    // without damage, with missiles; again after a defeat; quick or not
    s.boss = kBossCarvex, step(), step(), s.missiles--, step(), s.beaten |= 1 << kBossCarvex;
    auto got = step();
    CHECK(has(got, kCarvex) && has(got, kUntouched) && has(got, kFast) && !has(got, kNoAmmo) && !has(got, kNarrow));
    s.boss = kBossArchive, step(), s.energy = 0;
    for (int i = 0; i < 8; i++) step();
    s.energy = 99, step(), s.energy = 25, step(200), s.beaten |= 1 << kBossArchive;
    got = step();
    CHECK(has(got, kArchive) && has(got, kNoAmmo) && has(got, kNarrow) && !has(got, kUntouchable) && book.How(kUntouchable).now == 1);
    // four more without damage: five different ones. A room that has been left does not count, nor another save with more bosses in it
    s.energy = 99;
    for (int b : {(int)kBossXelios, (int)kBossKeratos, (int)kBossPhenoros}) s.boss = b, step(), s.beaten |= 1u << b, step();
    CHECK(book.How(kUntouchable).now == 4 && !book.Has(kUntouchable));
    s.boss = kBossCore, step(), s.slot = 2, s.beaten |= 1 << kBossCore, step();
    CHECK(book.How(kUntouchable).now == 4 && book.Has(kCore));
    s.boss = kBossGriever, step(), s.beaten |= 1 << kBossGriever;
    CHECK(has(step(), kUntouchable));
    // the end, seen from the start or not: slot 1 had a defeat, slot 2 was not seen from its start
    s.items = 60, s.beaten |= 1 << kBossFinale, s.seconds = 8 * 3600;
    got = step();
    CHECK(has(got, kFinish) && has(got, kUnder10) && !has(got, kUnder7) && !has(got, kUndefeated) && !has(got, kLight) && !has(got, kHard));
    // a new game in the same slot; what was finished before says nothing about it
    s = {}, s.slot = 2, s.energy = 99, s.seconds = 3, s.finished = true;
    CHECK(step().empty());
    s.seconds = 5 * 3600, s.beaten = 1 << kBossFinale, s.hard = true, s.items = 100, s.scans = s.scansOf = 127;
    got = step();
    CHECK(has(got, kUndefeated) && has(got, kUnder7) && has(got, kHard) && has(got, kPerfect) && has(got, kItems) && has(got, kScansHalf) && has(got, kScans));
    // enemies
    for (int i = 0; i < 8; i++) book.Fell(10 + 2 * i);
    CHECK(!has(step(), kChain));
    for (int i = 0; i < 5; i++) book.Fell(100 + i);
    CHECK(has(step(), kChain) && book.How(kHunter).now == 13);
    // another mode: nothing counts until a new game
    book.Other(3), s = {}, s.slot = 3, s.seconds = 900, s.energy = 99, s.shots = 3;
    CHECK(step().empty() && !book.Counts(3) && !book.Has(port::achievements::kShots));
    s.seconds = 5, s.shots = 0, step();
    CHECK(book.Counts(3));
    // metres on the bike: only those of games that count, the game's own number has all of them
    {
        Book b;
        Snapshot n;
        n.slot = 1, n.seconds = 5, n.energy = 99, n.metres = 937929, n.mixed = true;
        const auto go = [&](double metres, double t = 1) { n.seconds += t, n.metres += metres; return b.Step(n, t); };
        const auto km = [](const Book& of) { return of.How(kRide).now; };
        go(0);
        CHECK(!b.Has(kRide) && !km(b));  // from other modes
        for (int i = 0; i < 100; i++) go(100);
        CHECK(km(b) == 10);
        go(5000), go(-3000), go(0);  // no ride
        CHECK(km(b) == 10);
        b.Other(1), b.Other(1), n.slot = 2, go(400), go(400);  // ridden in the other mode, then a game that counts
        CHECK(km(b) == 10);
        n.seconds += 600, go(300), go(300);  // hordes were on
        for (int i = 0; i < 2; i++) go(200);
        CHECK(km(b) == 11);
        std::stringstream file;
        b.Write(file);
        Book c;
        c.Read(file);
        CHECK(km(c) == 11);
        n.slot = 4, n.metres = 0;
        c.Step(n, 1);
        CHECK(km(c) == 11 && !c.Has(kRide));  // another save.bin
        bool won = false;
        for (int i = 0; i < 900; i++) n.seconds++, n.metres += 100, won |= has(c.Step(n, 1), kRide);
        CHECK(won && c.Has(kRide));
        Book d;  // no other mode anywhere: what was ridden so far is hers
        Snapshot o;
        o.slot = 1, o.seconds = 9000, o.energy = 99, d.Step(o, 1);
        CHECK(!d.Has(kRide) && !km(d));  // not known yet
        o.seconds++, o.metres = 150000;
        CHECK(has(d.Step(o, 1), kRide) && km(d) == 100);
    }
    // what RecompLauncher is told: a save's at the load, what follows as won now, also what was reached in another game before
    {
        const auto told = [&](Book& b) { std::vector<std::pair<int, bool>> out; for (const auto& t : b.Tell()) out.push_back({t.id, t.earlier}); return out; };
        using List = std::vector<std::pair<int, bool>>;
        Book b;
        Snapshot n;
        n.slot = 1, n.seconds = 5, n.energy = 99;
        const auto go = [&](double t = 0.1) { n.seconds += t; return b.Step(n, t); };
        go();
        CHECK(!b.Loaded() && told(b).empty());
        n.glove = true, go(), go();
        CHECK(!b.Loaded() && told(b) == (List{{port::achievements::kGlove, false}}) && b.Has(port::achievements::kGlove));
        n.slot = 2, n.seconds = 5000, go();
        CHECK(b.Loaded() && told(b) == (List{{port::achievements::kGlove, true}}));
        n.viola = true;
        CHECK(!go().empty() && !b.Loaded() && told(b) == (List{{port::achievements::kViola, false}}));
        n.seconds -= 300, n.viola = false, go();  // back to the last save, and again
        CHECK(b.Loaded() && told(b) == (List{{port::achievements::kGlove, true}}));
        n.viola = true;
        CHECK(go().empty() && told(b) == (List{{port::achievements::kViola, false}}));
        n.seconds += 500, n.mech = true, go();  // a later save of the same slot
        CHECK(b.Loaded() && told(b).size() == 3 && b.Tell().empty());
        b.Other(2), n.shots = 3, go();
        CHECK(b.Tell().empty());
    }
    // the file, with a line of a newer version
    CHECK(book.Changed() && !book.Changed());
    std::stringstream file;
    book.Write(file), file << "done Unknown 5\nnonsense\n";
    Book again;
    again.Read(file);
    CHECK(again.Done() == book.Done() && again.Has(kPerfect) && !again.Has(port::achievements::kShots) && again.How(kUntouchable).now == 5 && again.How(kHunter).now == 13 && again.Counts(3) && again.Knows(1) && again.Date(kPerfect).size() == 10);
    CHECK(port::achievements::Book().Latest() == -1 && book.Latest() >= 0 && book.Has(book.Latest()) && again.Latest() == book.Latest());
    std::stringstream out;
    again.Write(out);
    CHECK(out.str().find("done Unknown 5") != std::string::npos);
    // each has its texts, and those that tell of the story do not before
    for (int lang = 0; lang < port::pcmenu::kLangs; lang++)
        for (int row = 0; row < kRows; row++) {
            const port::achievements::Line line = LineOf(row, lang);
            CHECK(!line.label.empty() && !line.value.empty() && !line.tip.empty() && (row && Of(row - 1).secret) == (line.label == "???"));
            if (row) CHECK(port::pcmenu::Text((std::string("R_Ach_") + Of(row - 1).key).c_str(), (port::pcmenu::Lang)lang) && port::pcmenu::Text((std::string("R_AchT_") + Of(row - 1).key).c_str(), (port::pcmenu::Lang)lang));
        }
}

// the bike's logbook and its changing design (launcher/BikeLog.cpp)
static int sDesignSets, sSlot = 3;
static u8* sDesignValue;
namespace port::slots {
int Slot() { return sSlot; }
int Seen() { return 0; }
const char* MarkOf(uint32_t) { return nullptr; }
}
extern "C" GAME void Fn_71008C84A4(u8*, const void* key, const void* value) {
    CHECK(*(const u32*)key == 0xDEEC41D3);
    std::memcpy(sDesignValue, value, 20), sDesignSets++;
}
// The core of the challenges: courses, race, ghost, feats (src/core/Challenges.cpp)
static void TestChallenges() {
    using namespace port::challenges;
    CHECK((int)Courses().size() == kCourses);
    // along each course at 72 m/s, `side` m beside the middle of the gates
    const auto ride = [](Race& race, int course, float side, double most, auto&& each) {
        const auto& g = Courses()[(size_t)course].gates;
        const auto place = [&](int i) {
            const Point n = Across(Courses()[(size_t)course], i), &p = g[(size_t)i];
            return Point{p.x + n.z * side, p.y, p.z - n.x * side};
        };
        const Point n = Across(Courses()[(size_t)course], 0), first = place(0);
        Point at{first.x - n.x * 30, first.y, first.z - n.z * 30};
        double time = 0;
        for (int i = 0; i <= (int)g.size(); i++) {
            Point to = place(i % (int)g.size());
            const Point on = Across(Courses()[(size_t)course], i % (int)g.size());
            to.x += on.x * 2, to.z += on.z * 2;  // through it
            for (float left; (left = std::hypot(to.x - at.x, to.z - at.z)) > 0.01f && time < most; time += 1 / 60.0) {
                const float step = std::min(left, 1.2f);
                at = {at.x + (to.x - at.x) / left * step, at.y + (to.y - at.y) / left * step, at.z + (to.z - at.z) / left * step};
                each(race.Step(at, 1 / 60.0, true), at);
            }
        }
    };
    for (int course = 0; course < kCourses; course++) {
        const Course& c = Courses()[(size_t)course];
        double length = 0;
        for (size_t i = 0; i < c.gates.size(); i++) {
            const Point &a = c.gates[i], &b = c.gates[(i + 1) % c.gates.size()];
            const double leg = std::hypot(a.x - b.x, a.z - b.z);
            length += leg;
            CHECK(leg > 200 && leg < 700);
        }
        CHECK(c.seconds[0] > c.seconds[1] && c.seconds[1] > c.seconds[2] && length / c.seconds[2] < 72.5 && length / c.seconds[0] > 40);
        Race race;
        int counts[5] = {};
        ride(race, course, 0, 1000, [&](Event e, const Point&) { counts[(int)e]++; });
        CHECK(counts[(int)Event::Started] == 1 && counts[(int)Event::Finished] == 1 && !counts[(int)Event::Left] && counts[(int)Event::Passed] == (int)c.gates.size() - 1 && race.Now() < 0);
        CHECK(std::abs(race.Clock() - length / 72) < 2 && Medal(c, race.Clock()) == kMedals);
        const Ghost ghost = race.Ridden();
        Point p;
        CHECK(ghost.Where(0, &p) && std::hypot(p.x - c.gates[0].x, p.z - c.gates[0].z) < 3 && !ghost.Where(-1, &p) && !ghost.Where(race.Clock() + 1, &p));
        CHECK(ghost.Where(race.Clock() - 0.2, &p) && std::hypot(p.x - c.gates[0].x, p.z - c.gates[0].z) < 20);
        Race beside;
        ride(beside, course, kHalf + 3, 1000, [&](Event e, const Point&) { CHECK(e == Event::None); });
    }
    {  // getting off, another place, and too slow
        Race race;
        ride(race, 1, 5, 20, [](Event, const Point&) {});
        CHECK(race.Now() == 1 && race.Step({0, 0, 0}, 0.02, false) == Event::Left && race.Now() < 0);
        ride(race, 2, 0, 20, [](Event, const Point&) {});
        CHECK(race.Now() == 2 && race.Step({3000, 0, 3000}, 0.02, true) == Event::Left);
        Point last{};
        ride(race, 0, 0, 20, [&](Event, const Point& at) { last = at; });
        int left = 0;
        for (int i = 0; i < 6000; i++) left += race.Step(last, 0.1, true) == Event::Left;
        CHECK(left == 1 && race.Now() < 0);
    }
    CHECK(Medal(Courses()[0], 1000) == 0 && Medal(Courses()[0], Courses()[0].seconds[0]) == 1 && Medal(Courses()[0], Courses()[0].seconds[1]) == 2);
    CHECK(Time(83.44) == "1:23.4" && Time(59.96) == "1:00.0");
    // 50 m/s along z: 2 s in the air, 3 s sideways, and both cut short by a wall
    const auto feats = [](double seconds, float height, float turned, bool wall) {
        Feats f;
        Point at{};
        Feat got;
        const auto go = [&](double s, float h, float a, float v) {
            for (double t = 0; t < s; t += 0.02) {
                at.z += v * 0.02f;
                if (const Feat one = f.Step(at, {std::sin(a), 0, std::cos(a)}, h, 0.02, true); one.kind != Feat::None) {
                    CHECK(got.kind == Feat::None);
                    got = one;
                }
            }
        };
        go(1, 0, 0, 50), go(seconds, height, turned, 50);
        if (wall) go(0.5, 0, 0, 0);
        go(1, 0, 0, 50);
        return got;
    };
    const Feat jump = feats(2, 4, 0, false), drift = feats(3, 0, 0.42f, false);
    CHECK(jump.kind == Feat::Jump && std::abs(jump.metres - 100) < 3 && drift.kind == Feat::Drift && std::abs(drift.metres - 150) < 5);
    CHECK(feats(2, 4, 0, true).kind == Feat::None && feats(3, 0, 0.42f, true).kind == Feat::None && feats(3, 0, 0.2f, false).kind == Feat::None && feats(0.6, 4, 0, false).kind == Feat::None);
    CHECK(feats(3, 0, 3.1f, false).kind == Feat::None);  // backwards is none
    CHECK(!LevelOf(Feat::Jump, 59) && LevelOf(Feat::Jump, 60) == 1 && LevelOf(Feat::Jump, 5000) == kLevels && !LevelOf(Feat::Drift, 59) && LevelOf(Feat::Drift, 95) == 4 && !LevelOfRow(2) && LevelOfRow(3) == 1 && LevelOfRow(99) == kLevels);
    {  // the picture: one start, then two gates and the ghost; each gate stands across the way
        port::challenges::Light lights[kLights];
        Race race;
        const int medals[kCourses] = {0, 3, 0, 0, 0};
        const Course& c = Courses()[1];
        CHECK(!LightsFor(lights, race, {}, medals, {-3000, 0, 3000}) && LightsFor(lights, race, {}, medals, c.gates[0]) == 2 && lights[0].rgb == 0xFFC818);
        const auto &a = lights[0].points[0], &b = lights[0].points[23];
        const Point n = Across(c, 0);
        CHECK(std::abs(std::hypot(a.at[0] - b.at[0], a.at[2] - b.at[2]) - 2 * kHalf) < 0.01f && std::abs((a.at[0] - b.at[0]) * n.x + (a.at[2] - b.at[2]) * n.z) < 0.01f);
        CHECK(a.at[1] < c.gates[0].y && lights[0].points[12].at[1] > c.gates[0].y + 10);
        ride(race, 1, 0, 1000, [](Event, const Point&) {});
        const Ghost ghost = race.Ridden();
        ride(race, 1, 0, 30, [](Event, const Point&) {});
        CHECK(race.Now() == 1 && LightsFor(lights, race, ghost, medals, {0, 0, 0}) == 4 && lights[3].count == 20 && LightsFor(lights, race, {}, medals, {0, 0, 0}) == 3);
        std::stringstream file;
        ghost.Write(file);
        Ghost read;
        read.Read(file);
        Point p, q;
        CHECK(ghost.Where(50, &p) && read.Where(50, &q) && std::hypot(p.x - q.x, p.y - q.y, p.z - q.z) < 0.3f);
    }
    Row row;
    CHECK(row.Hit(1) == 1 && row.Hit(5) == 2 && !row.Over(9) && row.Hit(12) == 3 && row.Over(21) == 3 && !row.Over(22) && row.Hit(30) == 1);
}

static void TestBikeLog(u8* w) {
    using namespace port::settings;
    using port::bikelog::Speed;
    {
        Speed s;
        double p[3] = {0, 0, 0}, t = 0;
        auto go = [&](double metres, int steps) { for (int i = 0; i < steps; i++) t += 1 / 60.0, p[0] += metres / 60, s.At(p, t); };
        go(40, 180);
        CHECK(s.Top() > 39 && s.Top() < 41);
        p[2] += 5000, go(10, 120);  // another place
        CHECK(s.Top() < 41);
        t += 30, p[1] += 900, go(10, 60);  // the clock stood still for her
        CHECK(s.Top() < 41);
        s.Reset();
        CHECK(!s.Top());
    }
    for (unsigned r = 0; r < 50; r++) CHECK(port::bikelog::Next(5, true, r) != 5 && port::bikelog::Next(5, true, r) < 8);
    CHECK(port::bikelog::Next(6, false, 1) == 7 && port::bikelog::Next(7, false, 1) == 0);

    const std::filesystem::path file = port::HostPath(port::GetConfig().savePath) / "bikelog.txt";
    std::filesystem::create_directories(file.parent_path());
    std::ofstream(file) << "3 1000 120 50\n";
    std::vector<u8> game(0x20), state(0x81C10), options(0x100), sw(0x60), def(0x40);
    u32 numberKeys[10] = {1, 0, 0, 0, 0, 0x3028B47A}, choiceKeys[5] = {0xDEEC41D3};
    u64 numbers[2] = {7, 1500};
    u8 design[40] = {};
    sDesignValue = design, *(u32*)design = 0xF6EDDA2E;
    u8* const before = At<u8*>(w, 0x10);
    At<u8*>(w, 0x10) = game.data(), At<u8*>(game.data(), 8) = state.data(), At<u8*>(state.data(), 0x81C08) = options.data();
    At<int>(options.data(), 0x50) = 2, At<u32*>(options.data(), 0x58) = numberKeys, At<u64*>(options.data(), 0x68) = numbers;
    At<int>(options.data(), 0x78) = 1, At<u32*>(options.data(), 0x80) = choiceKeys, At<u8*>(options.data(), 0x90) = design;
    u64 type[3] = {0, 0, (u64)&SwitchType};  // she rides
    std::memcpy(def.data() + 0x10, Guid("e02e44bb76c3bc4682302140584d7527").bytes, 16);
    At<u64*>(sw.data(), 0) = type, At<u8*>(sw.data(), 0x10) = def.data(), At<u32>(sw.data(), kHandle) = 0x20000 + 620, At<u8>(sw.data(), kState) = 0xD8;
    std::vector<u8> radio = sw, radioDef = def;  // without it nothing is looked for
    std::memcpy(radioDef.data() + 0x10, Guid("22999a5848c08941b23dd99ab0aa9167").bytes, 16);
    At<u8*>(radio.data(), 0x10) = radioDef.data(), At<u32>(radio.data(), kHandle) = 0x20000 + 621;
    At<u8*>(w, kComponents + 16 * (size_t)620) = sw.data(), At<u8*>(w, kComponents + 16 * (size_t)621) = radio.data();
    long long ms = Ms() + 20000000;  // later than the tests before
    double p[3] = {};
    auto run = [&](bool rides, double seconds, bool paused = false) {
        sw[0x38] = rides;
        for (int i = 0; i < seconds * 50; i++) ms += 20, p[0] += rides && !paused ? 60 / 50.0 : 0, mp4x_bike_radio(w, ms), mp4x_bike_log(w, p, paused, ms);
    };
    run(false, 4);
    port::bikelog::Log log = port::bikelog::Now();
    CHECK(log.metres == 1500 && log.seconds == 120 && log.top == 50 && port::bikelog::Design() == 0);
    run(true, 60), numbers[1] = 5100, run(true, 30, true), run(false, 3);
    log = port::bikelog::Now();
    CHECK(log.metres == 5100 && log.seconds > 177 && log.seconds < 182 && log.top > 59 && log.top < 61 && !sDesignSets);
    std::string kept;
    std::getline(std::ifstream(file), kept);
    CHECK(!kept.compare(0, 7, "3 5100 "));
    // another design after each ride
    SetPosition(BikeDesign, 2), run(true, 2);
    CHECK(!sDesignSets);
    run(false, 3);
    CHECK(sDesignSets == 1 && port::bikelog::Design() == 1);
    SetPosition(BikeDesign, 1), run(true, 2), run(false, 1), run(true, 2);
    CHECK(sDesignSets == 1);  // she got on again at once
    run(false, 3);
    CHECK(sDesignSets == 2 && port::bikelog::Design() != 1);
    SetPosition(BikeDesign, 0);
    // a new game in the slot
    numbers[1] = 0, run(false, 2);
    log = port::bikelog::Now();
    CHECK(!log.metres && log.seconds < 1 && !log.top);
    At<u8*>(w, 0x10) = before;
    At<u8*>(w, kComponents + 16 * (size_t)620) = At<u8*>(w, kComponents + 16 * (size_t)621) = nullptr;
    std::filesystem::remove(file);
}

static std::vector<u8> sNumbers;
static bool sLimited;
static u8* sCopy;
extern "C" {
GAME const u8* __wrap_Fn_71002546EC(u8* bike, u8* world);
GAME const u8* __real_Fn_71002546EC(u8* bike, u8*) { return sLimited = bike[0x2E0], sNumbers.data(); }
GAME void __real__Z10Init3BAD20P9Obj3BAD20Phmffffffff(u8* self, u8*, u64, u8** out) { out[0] = (u8*)1, out[1] = self; }
GAME void __real_Fn_7100189424(const u8*, u8** out) { *out = sCopy; }
GAME void mp4x_drawn(const u8* user, u8** out);
GAME void mp4x_material(u8* self, u8* in, u64 size, u8** out, float, float, float, float, float, float, float, float);
GAME void mp4x_bike_tune(const double* position, const float* faces, bool paused, long long ms);
GAME bool mp4x_bike_eye(u8* world, float (*matrix)[4]);
}
static void TestBikeTune(u8* w) {
    using namespace port::settings;
    using namespace port::biketune;
    // driving: a copy with other numbers, the game's stay; the limit of a zone is passed over for the one call
    sNumbers.assign(0x238, 0);
    u8 curves[3][2 * 28] = {};
    const size_t places[] = {0xA8, 0x108, 0x198};
    for (int i = 0; i < 3; i++) {
        At<u32>(sNumbers.data(), places[i] - 8) = 2, At<u8*>(sNumbers.data(), places[i]) = curves[i];
        for (size_t k = 0; k < 2; k++) At<float>(curves[i], k * 28) = 30.0f * (float)k, At<float>(curves[i], k * 28 + 4) = 10;
    }
    At<float>(sNumbers.data(), 0x1FC) = 48;
    std::vector<u8> bike(0x400);
    bike[0x2E0] = 1;
    CHECK(__wrap_Fn_71002546EC(bike.data(), w) == sNumbers.data() && sLimited);
    SetPosition(BikeLimit, 0);
    CHECK(__wrap_Fn_71002546EC(bike.data(), w) == sNumbers.data() && !sLimited && bike[0x2E0] == 1);
    Reset(BikeLimit);
    for (const int drive : {(int)kAgile, (int)kSteady, (int)kDrift}) {
        SetPosition(BikeDrive, drive);
        const u8* const set = __wrap_Fn_71002546EC(bike.data(), w);
        const Factors f = Of(drive);
        CHECK(set != sNumbers.data() && __wrap_Fn_71002546EC(bike.data(), w) == set);
        CHECK(std::abs(At<float>(At<u8*>(set, 0x108), 32) - 10 * f.grip) < 0.01f && At<float>(At<u8*>(set, 0xA8), 28) == 30 && std::abs(At<float>(set, 0x1FC) - 48 * f.gain) < 0.01f);
        CHECK(At<float>(curves[1], 32) == 10 && At<float>(sNumbers.data(), 0x1FC) == 48);
    }
    At<u32>(sNumbers.data(), 0xA0) = 500;  // not what we know: as it is
    CHECK(!std::memcmp(__wrap_Fn_71002546EC(bike.data(), w), sNumbers.data(), 0x238));
    Reset(BikeDrive);

    // colours
    float c[3];
    Light(0x7A30FF, c);
    CHECK(c[2] == 8 && c[1] > 0.1f && c[1] < 1);
    Paint(0, c);
    CHECK(!c[0] && !c[1] && !c[2]);
    CHECK(GlowOf(0x112233, 3) == 0x112233 && GlowOf(0, 5) == 0xFFF020 && GlowOf(0, -1) == GlowOf(0, 0));

    // a painted material of the grey design is loaded: it gets the colours, and its own back
    float block[0x30] = {};
    u32* const words = (u32*)block;
    words[8] = 3 << 16 | 0x28, words[10] = 0x40 << 16 | 0x21, words[11] = 0x50 << 16 | 0x31, words[12] = 0x60 << 16 | 0x24;
    for (int i = 16; i < 20; i++) block[i] = 1;
    const float own[4] = {8, 0.265f, 0.361f, 1};
    std::memcpy(block + 20, own, 16);
    float* material[2] = {block};
    u8* box[2] = {nullptr, (u8*)material};
    std::string file = "RFRM" + std::string(16, '\0') + "MATI" + std::string(8, '\0') + "BCLR\5\x01\x43\x4e\x92" + std::string(12, '\0') + "DIFC\3" + std::string(16, 'x') + "CCH3\3" + std::string((const char*)own, 16);
    At<u64>(file.data(), 4) = file.size() - 32;
    u8 in[0x40] = {};
    At<char*>(in, 0x20) = file.data(), in[0x29] = 1;
    u8* made[3] = {};
    mp4x_material((u8*)box, in, file.size(), made, 0, 0, 0, 0, 0, 0, 0, 0);
    CHECK(made[1] == (u8*)box);
    words[8] |= 0x8000;  // as the game does when it is ready
    float copy[0x20] = {};  // what a program reads of it
    ((u32*)copy)[8] = 1 << 16 | 0x28, ((u32*)copy)[10] = 0x40 << 16 | 0x31;
    std::memcpy(copy + 16, own, 16), sCopy = (u8*)copy;
    u8* drawn = nullptr;
    const float* user[2] = {block};
    mp4x_drawn((const u8*)user, &drawn);
    CHECK(drawn == (u8*)copy);
    double where[3] = {};
    long long now = Ms() + 40000000;
    SetPosition(BikePaint, 8), SetPosition(BikeGlow, 7);
    mp4x_bike_tune(where, nullptr, false, now += 20);
    Paint((uint32_t)Value(BikePaint), c);
    CHECK(Value(BikePaint) == 0x1450D8 && !std::memcmp(block + 16, c, 12) && block[19] == 1);
    Light((uint32_t)Value(BikeGlow), c);
    CHECK(!std::memcmp(block + 20, c, 12) && block[23] == 1 && !std::memcmp(copy + 16, c, 12));
    SetPosition(BikePaint, 0), SetPosition(BikeGlow, 0);
    mp4x_bike_tune(where, nullptr, false, now += 20);
    CHECK(block[16] == 1 && block[18] == 1 && !std::memcmp(block + 20, own, 16) && !std::memcmp(copy + 16, own, 16));
    block[16] = 5, SetPosition(BikeGlow, 7);  // it is something else now: hands off
    mp4x_bike_tune(where, nullptr, false, now += 20);
    CHECK(block[16] == 5 && block[20] == 8);
    Reset(BikeGlow);

    // the trail: behind her, the newest first, gone when she stands, none from another place
    Trail trail;
    TrailPoint points[kTrail];
    double p[3] = {0, 5, 0}, t = 1;
    const auto ride = [&](double speed, double seconds, bool shines = true) {
        for (int i = 0; i < seconds * 60; i++) t += 1 / 60.0, p[2] += speed / 60, trail.At(p, t, shines);
        return trail.Points(points);
    };
    CHECK(!ride(40, 1, false) && !ride(3, 1));
    const int n = ride(40, 4);
    CHECK(n > kTrail / 2 && n <= kTrail && points[0].left > 0.9f && points[n - 1].left < 0.1f && points[0].at[2] < p[2] && points[n - 1].at[2] < points[0].at[2] - 50);
    for (int i = 1; i < n; i++) CHECK(points[i].left <= points[i - 1].left && points[i].at[2] <= points[i - 1].at[2]);
    p[0] += 3000;
    CHECK(!ride(40, 1 / 60.0) || points[0].at[0] > 2000);
    ride(40, 1);
    CHECK(!ride(0, 2));

    // the light at the front shines where the bike looks, also when it stands, rolls back or was put somewhere else; off the bike it goes out
    Heading heading;
    Lamp lamp;
    const float south[3] = {0, 0, 1}, east[3] = {1, 0, 0};
    CHECK(!heading.Now(&lamp));
    for (int i = 0; i < 60; i++) p[2] -= 0.05, heading.At(p, south, 1 / 60.0, true);
    CHECK(heading.Now(&lamp) && lamp.way[2] > 0.99f && lamp.strength == 1 && lamp.at[2] > p[2] + 1);
    p[0] -= 500;
    for (int i = 0; i < 60; i++) heading.At(p, east, 1 / 60.0, true);
    CHECK(heading.Now(&lamp) && lamp.way[0] > 0.99f && lamp.at[0] > p[0] + 1);
    for (int i = 0; i < 60; i++) heading.At(p, east, 1 / 60.0, false);
    CHECK(!heading.Now(&lamp));

    // the camera: the game's own while nothing is chosen
    float m[3][4] = {{1, 0, 0, 0}, {0, 1, 0, 3}, {0, 0, 1, 6}};
    CHECK(!mp4x_bike_eye(w, m) && m[2][3] == 6 && Arm(kOwnView) == 1 && Arm(kClose) < 1 && Arm(kFarther) > Arm(kFar));
}

static void TestRadioTitles(u8* w) {
    using namespace port::settings;
    const char* const guids[] = {"22999a5848c08941b23dd99ab0aa9167", "ea121fe7ff4b6a4db9ad08ec3e299fa0", "d229113529d18a4c8cc93737b841223c", "3b60dcbc053c28429b869e9fb7ca4137",
                                 "474961e241de2f4e80ccdafcb8df2a9a", "5bf75a0fbe7cdf49baba34340db3e4f6", "7cae2598fc46fa46a9babeea25068253", "140fe6e4efc5254baf131b90c2e6a2ca",
                                 "149b06302eec6b4d9504b80d7beb9843", "e7c583a93cf3454a8b29eb4291c33e74", "294614e6c59cea4fbbcd2ba20a860ca4", "aae3025706bc9048ad4a4208cef82518"};
    constexpr int kCount = 12;
    constexpr size_t kOn = 0x38;
    std::vector<std::vector<u8>> parts(kCount, std::vector<u8>(0x60)), defs(kCount, std::vector<u8>(0x40));
    u64 types[3][3] = {{0, 0, (u64)&SwitchType}, {0, 0, (u64)&CounterType}, {0, 0, (u64)&ConditionType}};
    for (int i = 0; i < kCount; i++) {
        std::memcpy(defs[(size_t)i].data() + 0x10, Guid(guids[i]).bytes, 16);
        u8* p = parts[(size_t)i].data();
        At<u64*>(p, 0) = types[i == 10 ? 1 : i == 11 ? 2 : 0], At<u8*>(p, 0x10) = defs[(size_t)i].data();
        At<u32>(p, kHandle) = 0x20000 + 700 + (u32)i, At<u8>(p, kState) = 0xD8;
        At<u8*>(w, kComponents + 16 * (size_t)(700 + i)) = p;
    }
    sPlaces = parts[10].data(), sNext = parts[11].data();
    int& place = At<int>(sPlaces, 0x50);
    long long ms = Ms() + 100000;
    auto run = [&](long long by = 3000) { mp4x_bike_radio(w, ms += by); };
    auto title = [&] {
        port::bikeradio::Piece p;
        return place < 5 ? "game " + std::to_string(place) : port::bikeradio::Playing(place - 5, &p) ? std::to_string(p.number) : std::string("none");
    };
    constexpr u32 kMore = 0xC88D3067, kLess = 0xFE64C574, kSet = 0xB8FE9FD9;
    const std::filesystem::path package = port::HostPath(port::GetConfig().romPath) / "Worlds/Suits/Fury Green/zone_furyGreen.pak";
    std::filesystem::create_directories(package.parent_path());
    std::ofstream(package) << "no package";

    run();
    CHECK(!parts[0][kOn] && !parts[7][kOn]);
    Press(w, kMore);
    CHECK(place == 1);  // all off: as the game does it
    SetPosition(BikeRadio, 1), run();
    CHECK(parts[0][kOn] && parts[6][kOn] && !parts[7][kOn]);
    place = 4, Press(w, kMore);
    CHECK(title() == "game 0");
    Press(w, kLess);
    CHECK(title() == "game 4");

    SetPosition(BikeRadio, 2), run();
    CHECK(parts[7][kOn] && parts[8][kOn]);
    std::string heard;
    for (int i = 0; i < 7; i++) Press(w, kMore), heard += title() + "/" + std::to_string(place) + " ";
    CHECK(heard == "1/5 2/6 3/5 4/6 5/5 game 0/0 game 1/1 ");
    heard.clear();
    for (int i = 0; i < 4; i++) Press(w, kLess), heard += title() + "/" + std::to_string(place) + " ";
    CHECK(heard == "game 0/0 5/5 4/6 3/5 ");
    Press(w, kSet, 2), Press(w, kMore);
    CHECK(title() == "game 3");  // the game has chosen one in between
    place = 0, Press(w, kMore);
    CHECK(title() == "game 1");  // or without a message
    Press(w, kSet, 6);           // of a save: the first piece goes to a place that has none
    CHECK(title() == "4");       // this one still has its piece
    // pieces that cannot be played are left out while the radio is heard
    parts[9][kOn] = 1;
    for (int i = 0; i < 400 && title().size() == 1; i++) std::this_thread::sleep_for(std::chrono::milliseconds(5)), run();
    CHECK(place < 5);
    heard.clear();
    for (int i = 0; i < 5; i++) Press(w, kMore), heard += title() + " ";
    CHECK(heard.find("none") == std::string::npos);

    // by chance: each once, then all again, and the way back
    SetPosition(BikeRadio, 1), SetPosition(RadioShuffle, 1), run();
    for (int round = 0; round < 20; round++) {
        const int before = place;
        Press(w, kMore);
        CHECK(place != before && place < 5);
        Press(w, kLess);
        CHECK(place == before);
    }
    const int before = place;
    for (int i = 0; i < 700 && place == before; i++) run(1000);  // a title is over
    CHECK(place != before && place < 5);
    // a title of choice, from the page with the list: it plays while she rides, and the radio goes on for it
    SetPosition(RadioShuffle, 0), run();
    unsigned version = 0;
    auto list = port::bikeradio::Titles(&version);
    CHECK(list.size() == 5 && list[(size_t)place].now);
    const int other = (place + 3) % 5;
    port::bikeradio::Want(other), run();
    CHECK(place == other && port::bikeradio::Titles(nullptr)[(size_t)other].now);
    parts[9][kOn] = 0, port::bikeradio::Want((other + 1) % 5), run();
    CHECK(place == other && port::bikeradio::Titles(nullptr)[(size_t)(other + 1) % 5].now);  // not heard: it waits
    parts[9][kOn] = 1, run(), run();
    CHECK(place == (other + 1) % 5);
    unsigned later = version;
    SetPosition(BikeRadio, 2), list = port::bikeradio::Titles(&later);  // from the pause menu, before the game goes on
    CHECK(later != version && list.size() > 5);
    SetPosition(BikeRadio, 1), port::bikeradio::Titles(nullptr), run();
    // all off with a place of ours: back to a title of the game, if there is one
    SetPosition(BikeRadio, 0), SetPosition(RadioShuffle, 0), parts[3][kOn] = 0, place = 5, run();
    CHECK(!parts[7][kOn] && !parts[0][kOn]);
    parts[9][kOn] = 0, run();
    sPlaces = sNext = nullptr;
    for (int i = 0; i < kCount; i++) At<u8*>(w, kComponents + 16 * (size_t)(700 + i)) = nullptr;
    std::filesystem::remove(package);
}

int main(int argc, char** argv) {
    namespace fs = std::filesystem;
    using namespace port::settings;
    const fs::path dir = fs::temp_directory_path() / "mp4port_freegame_test";
    fs::remove_all(dir);
    fs::create_directories(dir / "save" / "slot");
    port::Config config;
    config.savePath = (dir / "save").string();
    config.settingsPath = (dir / "settings.ini").string();
    port::Initialize(config);

    // ---- the packages
    struct Change { int package; int64_t offset; u32 from, to; };
    enum { kPatch, kJungle };
    static constexpr Change kRows[] = {
#include "../src/pcmenu/FreeGame.inc"
    };
    std::map<int64_t, std::pair<u32, u32>> places[2];
    int twice = 0;
    for (const Change& r : kRows) {
        CHECK(r.from != r.to && r.offset > 0);
        const auto [at, first] = places[r.package].try_emplace(r.offset, r.from, r.to);
        CHECK(first || at->second.second == r.from);
        if (!first) at->second.second = r.to, twice++;
    }
    for (const auto& p : places)  // no two overlap
        for (auto a = p.begin(), b = std::next(a); b != p.end(); ++a, ++b) CHECK(b->first - a->first >= 4);
    CHECK(twice == 6 && places[kJungle].size() == 3);
    auto package = [&](int p, bool other) {  // only the bytes that matter; the rest is a hole
        const fs::path file = dir / (other ? "other.pak" : "package.pak");
        fs::remove(file);
        std::ofstream f(file, std::ios::binary);
        for (const auto& [offset, v] : places[p]) f.seekp(offset), f.write(reinterpret_cast<const char*>(&v.first), 4);
        if (other) f.seekp(places[p].rbegin()->first), f.write("\1\2\3\4", 4);
        f.close();
        return std::ifstream(file, std::ios::binary);
    };
    {
        auto f = package(kPatch, false);
        CHECK(freegame::Changes("z_198_nxpatch.pak.patch", f).empty() && !freegame::Active());  // off
    }
    // "chips at once" in the ordinary game: Myles' scene in Base Camp comes after the shot, its ammo then changes nothing
    {
        Game g({kFire, kShotAmmo});
        u8* w = g.world.data();
        std::vector<u8> component(0x40), payload(0x30);
        At<u8>(component.data(), kState) = 0xD8;
        At<u32>(payload.data(), 8) = kShotAmmo, At<int>(payload.data(), 28) = 30;
        const auto keeps = [&] { return mp4x_first_ammo(component.data(), w, payload.data()); };
        __wrap__ZN6CWorld18UpdateSaveRequestsEv(w, 0.25f);
        CHECK(!keeps());
        g.Item(kFire, 1);
        CHECK(!keeps());  // the shot and its ammo come in the same step
        __wrap__ZN6CWorld18UpdateSaveRequestsEv(w, 0.25f);
        CHECK(!keeps());  // no ammo yet
        g.Item(kShotAmmo, 30);
        CHECK(keeps());
        g.Item(kShotAmmo, 50);
        CHECK(keeps() && Find(InventoryOf(w), kShotAmmo).capacity == 50);
        At<u8>(component.data(), kState) = 0xD0;  // asleep: the game sees to it
        CHECK(!keeps());
        gHadFire = false, sUpdates = 0;
    }
    std::ofstream(dir / "settings.ini") << "ChipShots = 1\n";
    Load();
    CHECK(ChipsAtOnce() && Enabled(ChipShots));
    SetPosition(ChipShots, 0);
    CHECK(ChipsAtOnce() && Pending(ChipShots));  // after the next start
    for (const char* other : {"Randomizer", "FreeGame", "BossRush"}) {
        std::ofstream(dir / "settings.ini") << "ChipShots = 1\n" << other << " = 1\n";
        Load();
        CHECK(!ChipsAtOnce() && !Enabled(ChipShots));
    }
    std::ofstream(dir / "settings.ini") << "\n";
    Load();
    CHECK(!ChipsAtOnce() && Enabled(ChipShots));
    // the scene after Aberax: off at first, and only in the normal game as well
    CHECK(!LiveEndings() && Enabled(LiveEnding) && !Differs(LiveEnding));
    std::ofstream(dir / "settings.ini") << "LiveEnding = 1\n";
    Load();
    CHECK(LiveEndings());
    for (const char* other : {"Randomizer", "FreeGame", "BossRush"}) {
        std::ofstream(dir / "settings.ini") << "LiveEnding = 1\n" << other << " = 1\n";
        Load();
        CHECK(!LiveEndings() && !Enabled(LiveEnding));
    }
    std::ofstream(dir / "settings.ini") << "\n";
    Load();
    // one of the two switches at a time; this run keeps what it started with
    SetPosition(Randomizer, 1), SetPosition(FreeGame, 1);
    CHECK(Value(FreeGame) && !Value(Randomizer) && Pending(FreeGame) && !freegame::On());
    SetPosition(Randomizer, 1);
    CHECK(!Value(FreeGame) && Value(Randomizer));
    std::ofstream(dir / "settings.ini") << "Randomizer = 1\nRandoSeed = 7\nFreeGame = 1\n";
    Load();
    CHECK(Value(Randomizer) && !Value(FreeGame) && !freegame::On());
    SetPosition(FreeGame, 1), Flush(), Load();
    CHECK(freegame::On() && !freegame::Active() && !Pending(FreeGame) && !Value(Randomizer));
    SetPosition(FreeGame, 0);
    CHECK(freegame::On() && Pending(FreeGame));
    SetPosition(FreeGame, 1);
    for (int p : {kPatch, kJungle}) {
        const char* name = p == kPatch ? "z_198_nxpatch.pak.patch" : "zone_furygreen.pak";
        auto bad = package(p, true);
        CHECK(freegame::Changes(name, bad).empty() && !freegame::Active());
    }
    for (int p : {kPatch, kJungle}) {
        const char* name = p == kPatch ? "z_198_nxpatch.pak.patch" : "zone_furygreen.pak";
        CHECK(freegame::Changes(name));
        auto good = package(p, false);
        const auto parts = freegame::Changes(name, good);
        CHECK(parts.size() == places[p].size());
        for (const auto& [offset, bytes] : parts) CHECK(bytes.size() == 4 && !std::memcmp(bytes.data(), &places[p].at(offset).second, 4));
    }
    CHECK(freegame::Active() && !freegame::Changes("zone_solvalley.pak"));
    if (argc > 1) {  // the folder of the real packages
        for (const auto& e : fs::recursive_directory_iterator(argv[1])) {
            std::string name = e.path().filename().string();
            for (char& c : name) c = (char)std::tolower((unsigned char)c);
            if (!freegame::Changes(name)) continue;
            std::ifstream f(e.path(), std::ios::binary);
            const size_t n = freegame::Changes(name, f).size();
            std::printf("%s: %zu changes\n", name.c_str(), n);
            CHECK(n == places[name[1] == '_' ? kPatch : kJungle].size());
        }
    }

    // ---- the goals: the first row of the pause menu's page "Overview", not on the title screen; achievements there are a page of the settings
    {
        using namespace port::pcmenu;
        const auto pages = Pages();
        const auto& bike = BikePages();
        CHECK(Pages(true).size() == pages.size() + 1 && Pages(true).size() <= (size_t)kPages && bike.size() == kLogPage + 1u && bike[kLogPage].size() == (size_t)kLogRows);
        CHECK(bike[kOverview].size() == 4 + kAreaRows && bike[kOverview][0].row == Row::Action && bike[kOverview][0].n == kGoalsRow);
        for (const auto& e : bike[kOverview]) {
            if (e.row == Row::Go) CHECK((e.n == kAchPage || e.n == kLogPage) && !bike[(size_t)e.n].empty());
            for (int l = 0; l < kLangs; l++) CHECK((e.row == Row::Action && e.n >= kListRow) || (Text(e.label.c_str(), (Lang)l) && (e.tip.empty() || Text((e.tip + "_Tip").c_str(), (Lang)l))));  // the areas get theirs while the game runs
        }
        for (const auto& page : Pages(true))
            for (const auto& e : page) CHECK(e.row != Row::Action || e.n < kGoalsRow || e.n >= kAchRow);
    }

    // ---- the running side
    Game g({kFire, kIce, kThunder, kGrapple, kPsychicGrapple, kLasso, kBoost, kPsychicBoost, kGreenEnergy, kMissiles, kShotAmmo});
    u8* w = g.world.data();
    for (const Guid& v : {kFuryKey, kVoltKey, kFlareKey, kIceKey, kMineKey, kChips[0], kChips[1], kChips[2], kViolaChip, kSpider, kSquadToMine, kSecondVisit, kTokabi, kPatches, kMech,
                          kCrystalsGiven, kMechParts[0], kMechParts[1]}) g.Var(v) = 0;
    CHECK(__wrap__ZN6CWorld18UpdateSaveRequestsEv(w, 0.25f) == 25 && sUpdates == 1 && Told(Line("R_FreeOn")));
    int parts = 0;
    g.Enter(kCamp);
    ShowGoals(w, true);
    CHECK(Told(Line("R_GoalsFirst")));
    g.Var(kFuryKey) = 1;
    CHECK(OpenGoals(w, &parts) == 1u << kGoVolt);

    // Base Camp: nothing before the Volt Forge; then the offer, the choice with both sticks, and the shot
    for (int i = 0; i < 20; i++) ShotOfChoice(w, true);
    CHECK(gOffer == -2 && !Has(w, kFire));
    g.Var(kVoltKey) = 1;
    // the window: seen, put off, back with both sticks, the second row taken
    {
    namespace message = port::message;
    port::pcmenu::Font font;
    for (char16_t c = 32; c < 127; c++) font.signs[c] = {0, 30, 20, 30, 0, 0, 1, 1, 24};
    font.width = font.height = 4, font.picture.assign(16, 255);
    port::pcmenu::UseFont(font);
    const message::Picture* picture = nullptr;
    float alpha = 0;
    const auto shows = [&] {  // faded in, and long enough there to take a press
        for (int i = 0; i < 60; i++) message::Next(1280, 720, &picture, &alpha), std::this_thread::sleep_for(std::chrono::milliseconds(20));
        return message::Next(1280, 720, &picture, &alpha) && alpha == 1;
    };
    const auto press = [&](bool up, bool down, bool a, bool b) {
        bool taken, after;  // the way of a controller: Hid.cpp calls the two, some images with the button and some without
        port::pcmenu::Lean((int)up - (int)down);
        for (int i = 0; i < 3; i++) CHECK(port::pcmenu::Filter((a ? 1 : 0) | (b ? 2 : 0), &taken) == 0);
        port::pcmenu::Lean(0);
        for (int i = 0; i < 3; i++) port::pcmenu::Filter(0, &after);
        return taken;
    };
    sScene = true;
    for (int i = 0; i < 9; i++) ShotOfChoice(w, false);
    CHECK(gOffer == -2 && !message::Choosing());  // not over a cutscene
    sScene = false;
    for (int i = 0; i < 5; i++) ShotOfChoice(w, false);
    CHECK(gOffer == 0 && message::Choosing() && !message::ChoiceInput(false, true, false, false));  // the game keeps its input until it is seen
    CHECK(shows() && picture->width < 1280 && picture->height < 720 && picture->middle);
    CHECK(press(false, false, true, false) && message::Choosing());  // held since before
    CHECK(press(false, false, false, true) && !message::Choosing());
    ShotOfChoice(w, false);
    CHECK(gOffer == -1 && Has(w, kIce) == 0 && !message::ChoiceInput(false, false, true, false));
    for (int i = 0; i < 9; i++) ShotOfChoice(w, false);
    CHECK(gOffer == -1);
    ShotOfChoice(w, true);
    CHECK(gOffer == 0 && shows() && press(false, false, false, false));
    const uint32_t earlier = picture->number;
    CHECK(press(true, false, false, false) && press(false, true, false, false) && press(false, true, false, false));  // the last, the first, the second
    CHECK(shows() && picture->number != earlier);
    CHECK(press(false, false, true, false));
    g.Item(kShotAmmo, 10);  // an expansion found before
    g.Var(kHunts) = (1 << kBountyCount) - 1;  // the bounties are no goals here
    port::message::sTold.clear();
    ShotOfChoice(w, false);
    CHECK(Has(w, kIce) == 1 && Has(w, kFire) == 0 && Has(w, kThunder) == 0 && gOffer == -2);
    CHECK(Windows(w) == "Port_FoundShot1:16 Port_FoundAmmo:17 " && port::message::sTold.empty() && Find(InventoryOf(w), kShotAmmo).capacity == 40);
    }
    // the first ammo comes once: not again with the Fire Chip's scene, which would set it to 30
    {
        std::vector<u8> component(0x40), payload(0x30);
        At<u8>(component.data(), kState) = 0xD8;
        At<u32>(payload.data(), 8) = kShotAmmo, At<int>(payload.data(), 28) = 30;
        gTold -= 20000;
        AmmoForShots(w);
        CHECK(mp4x_first_ammo(component.data(), w, payload.data()) && Find(InventoryOf(w), kShotAmmo).capacity == 40);
        g.Var(kHunts) &= ~kAmmoBit;  // a save of an older version: a shot without ammo
        AmmoForShots(w);
        CHECK(Find(InventoryOf(w), kShotAmmo).capacity == 70 && Windows(w) == "Port_FoundAmmo:17 ");
        g.Var(kHunts) &= ~kAmmoBit, g.Var(kChips[0]) = 2, gTold -= 20000;  // one that had the scene
        AmmoForShots(w);
        CHECK(Find(InventoryOf(w), kShotAmmo).capacity == 70 && g.Var(kHunts) & kAmmoBit);
        g.Var(kChips[0]) = 0;
        At<u32>(payload.data(), 8) = kFire;
        CHECK(!mp4x_first_ammo(component.data(), w, payload.data()));
        port::message::sTold.clear();
    }
    for (int i = 0; i < 20; i++) ShotOfChoice(w, true);
    CHECK(gOffer == -2);  // only one

    // the grapple beam after the Ice Belt, and the Ice Belt's second visit with it
    g.Var(kIceKey) = 1;
    for (int i = 0; i < 6; i++) EarlyGrapple(w);
    CHECK(Has(w, kGrapple) == 1 && Has(w, kPsychicGrapple) == 1 && g.Var(kSecondVisit) == 0 && Windows(w) == "Port_FoundGrapple:16 ");
    g.Item(kThunder, 1);
    EarlyGrapple(w);
    CHECK(g.Var(kSecondVisit) == 2);
    g.Var(kSquadToMine) = 1;
    EarlyGrapple(w);
    CHECK(g.Var(kSquadToMine) == 0);
    g.Var(kFlareKey) = g.Var(kSpider) = 1;
    EarlyGrapple(w);
    CHECK(g.Var(kSquadToMine) == 1);
    CHECK(OpenGoals(w, &parts) == (1u << kGoCamp | 1u << kGoFire | 1u << kGoIceChip | 1u << kGoMine));  // the lasso and the boost are missing for the others
    for (int i = 0; i < 9; i++) EarlyBoost(w);
    CHECK(!Has(w, kLasso) && !Has(w, kBoost));  // a message is on the screen
    gTold -= 20000;
    for (int i = 0; i < 9; i++) EarlyBoost(w);
    CHECK(Has(w, kLasso) == 1 && Has(w, kBoost) == 1 && Has(w, kPsychicBoost) == 1 && Windows(w) == "Acquire_GrappleLasso:16 Port_FoundBoost:16 ");
    CHECK(OpenGoals(w, &parts) == (1u << kGoFire | 1u << kGoIceChip | 1u << kGoViola | 1u << kGoThunder | 1u << kGoMine));
    g.Var(kMechParts[0]) = 1, g.Var(kPatches) = 2;
    CHECK(OpenGoals(w, &parts) & 1u << kGoParts && parts == 1);
    port::message::sTold.clear();
    ShowGoals(w, true);
    CHECK(Told(Line("R_Goal9")) && port::message::sTold[0].find('\n') != std::string::npos && !Told("%"));

    // the relay of a find: its four links lead to the music, a curve that is switched off, the melody and the one that undoes them
    {
        std::vector<u8> parts[5], def(0x40), links(4 * 0x40), sound(0x110);
        u64 relayType[8] = {}, soundType[8] = {}, otherType[8] = {};
        relayType[2] = (u64)&_ZNK15CRelayComponent7GetTypeEv, soundType[2] = (u64)&_ZNK22CSoundEmitterComponent7GetTypeEv;
        const u32 messages[4] = {0xB0E30FD5, 0x3F2D8097, 0x73263FA4, 0x41435456};
        for (u32 i = 0; i < 5; i++) {
            parts[i].assign(0x40, 0);
            At<u64*>(parts[i].data(), 0) = i == 4 ? relayType : i == 2 ? soundType : otherType;
            At<u32>(parts[i].data(), kHandle) = 0x20000 + 500 + i, At<u8>(parts[i].data(), kState) = i == 3 ? 0x18 : i == 1 ? 0xCB : 0xD8;
            At<u8*>(w, kComponents + 16 * (size_t)(500 + i)) = parts[i].data();
            if (i < 4) At<u32>(links.data(), 0x40 * i) = 0xB4A0C8C1, At<u32>(links.data(), 0x40 * i + 4) = messages[i], At<u32>(links.data(), 0x40 * i + 0x18) = 0x20000 + 500 + i;
        }
        At<u8*>(parts[4].data(), 0x10) = def.data(), At<int>(def.data(), 0x30) = 4, At<u8*>(def.data(), 0x38) = links.data();
        At<u8*>(parts[2].data(), kProperties) = sound.data();
        u32 undo = ~0u;
        CHECK(!RelayOfFinds(w, kMelody, &undo));
        std::memcpy(sound.data() + 0x40, kMelody.bytes, 16);
        CHECK(RelayOfFinds(w, kMelody, &undo) == parts[4].data() && undo == 0x20000 + 503 && !RelayOfFinds(w, kSmallMelody, &undo));
        sWindow.relays = 0, gShown -= 20000;
        Got(kNewLasso), Got(kNewMissiles), ShowNews(w);
        CHECK(sWindow.relays == 1 && sWindow.key == "Acquire_GrappleLasso");
        At<u8>(parts[3].data(), kState) = 0xD8;  // the window is open, however long
        gShown -= 20000, ShowNews(w);
        gShown -= 1000, ShowNews(w);
        CHECK(sWindow.relays == 1 && !Quiet());
        At<u8>(parts[3].data(), kState) = 0x18;
        CHECK(Windows(w) == "Acquire_MissileExpansion:17 " && sWindow.relays == 2);
        // what the randomizer gives where the game says nothing
        gNewsCount = 0;
        CHECK(mp4x_tell_find(0x1868696d, 0) && mp4x_tell_find(0xa6d529a3, 20) && mp4x_tell_find(0xa6d529a3, 10) && !mp4x_tell_find(0x1a035166, 0));
        CHECK(Windows(w) == "Acquire_PsychicCrystal:16 Acquire_ShotExpansion:17 Acquire_ShotExpansion_Small:17 ");
        CHECK(!std::strcmp(mp4x_find_text(0x357f91cb, 1), "Port_FoundItem_357f91cb") && !std::strcmp(mp4x_find_text(0x1a035166, 6), "Port_FoundCrystals10"));
        CHECK(!std::strcmp(mp4x_find_text(0xa6d529a3, 20), "Acquire_ShotExpansion") && !mp4x_find_text(0xa6d529a3, 7) && !mp4x_find_text(1, 1));
        u32 both[2] = {};
        CHECK(mp4x_finds_of("Acquire_PsychicBoots", both, 2) == 2 && both[0] == 0x2afe2ea8 && both[1] == 0x357f91cb);
        CHECK(!mp4x_finds_of("Acquire_MissileExpansion", both, 2) && !mp4x_finds_of("Acquire_MapData", both, 2));
        for (int i = 0; i < kNewsMost; i++) CHECK(mp4x_tell_find(0x49519c06, 5));
        CHECK(!mp4x_tell_find(0x49519c06, 5));  // too many: the randomizer writes a line
        gNewsCount = 0;
        gShown -= 20000, gTold -= 20000;
        for (int i = 0; i < 5; i++) At<u8*>(w, kComponents + 16 * (size_t)(500 + i)) = nullptr;
    }

    // the bike's radio: its switches are set in memory while the setting is on, and only those that were off go back
    {
        const Guid radio("22999a5848c08941b23dd99ab0aa9167"), music("7cae2598fc46fa46a9babeea25068253"), another("e02e44bb76c3bc4682302140584d7527");
        std::vector<std::vector<u8>> parts(3, std::vector<u8>(0x60)), defs(3, std::vector<u8>(0x40));
        u64 type[3] = {0, 0, (u64)&SwitchType};
        for (u32 i = 0; i < 3; i++) {
            std::memcpy(defs[i].data() + 0x10, (i == 0 ? radio : i == 1 ? music : another).bytes, 16);
            At<u64*>(parts[i].data(), 0) = type, At<u8*>(parts[i].data(), 0x10) = defs[i].data();
            At<u32>(parts[i].data(), kHandle) = 0x20000 + 600 + i, At<u8>(parts[i].data(), kState) = 0xD8;
            At<u8*>(w, kComponents + 16 * (size_t)(600 + i)) = parts[i].data();
        }
        auto on = [&](int i) { return parts[(size_t)i][0x38] != 0; };
        long long ms = Ms();
        auto run = [&] { mp4x_bike_radio(w, ms += 3000); };
        run();
        CHECK(!on(0) && !on(1));  // off as delivered
        SetPosition(BikeRadio, 1), parts[1][0x38] = 1, run();
        CHECK(on(0) && on(1) && !on(2));
        parts[0][0x38] = 0, run();  // the game reads its options again
        CHECK(on(0));
        SetPosition(BikeRadio, 0), run();
        CHECK(!on(0) && on(1));
        SetPosition(BikeRadio, 1), At<u8*>(w, kComponents + 16 * (size_t)600) = nullptr, run();  // gone
        CHECK(!on(0));
        SetPosition(BikeRadio, 0), run();
        for (size_t i = 0; i < 3; i++) At<u8*>(w, kComponents + 16 * (600 + i)) = nullptr;
    }
    TestRadioTitles(w);
    TestChallenges();
    TestAchievements();
    TestBikeLog(w);
    TestBikeTune(w);
    TestCover();
    TestWeather();
    TestDayTime();
    TestZones();
    TestRelief();

    // a save station: the shot of a chip that was found, then a word about journeys
    g.Enter(kStations[1]);  // Volt Forge
    g.Var(kChips[0]) = 1;
    port::message::sTold.clear();
    for (int i = 0; i < 6; i++) SaveStation(w);
    CHECK(Has(w, kFire) == 1 && Windows(w) == "Port_FoundChip0:16 ");
    gTold -= 20000;
    SaveStation(w), SaveStation(w);
    CHECK(Told(Line("R_TravelHere")) && port::message::sTold.size() == 1);

    // journeys
    const int ice = freegame::kIce;
    g.Var(kZoneNow) = freegame::kFury + 1;
    g.Item(kBoost, 0), g.Item(kLasso, 0);
    CHECK(!CanTravel(w) && std::string(Refusal(w, ice)) == "R_TravelItems");
    g.Item(kBoost, 1);
    CHECK(std::string(Refusal(w, ice)) == "R_TravelItems");
    g.Item(kLasso, 1);
    CHECK(std::string(Refusal(w, ice)) == "R_TravelNew");
    g.Visit(kZones[ice].front);  // to be in front of it is not enough
    CHECK(std::string(Refusal(w, ice)) == "R_TravelNew");
    for (const auto& z : kZones) g.Visit(z.zone), g.Visit(z.front);
    g.Enter(kCamp);
    CHECK(!Refusal(w, ice));  // from anywhere
    g.Var(kZoneNow) = freegame::kFlare + 1;
    g.Var(kFlareKey) = 0;
    CHECK(Unfinished(w));
    g.Var(kFlareKey) = 1;
    CHECK(!Unfinished(w));
    g.Var(kZoneNow) = 7;
    CHECK(!Unfinished(w));
    // the music: that of a save station and of a zone ends, the desert's and the radio's stay
    std::vector<u8> pieces(0x38 * 4), holder(0x780), players(0x10);
    const u32 ids[4] = {0xB4A07298, 0xF3BF8155, 0x773C0146, 0x6AA1E055};
    for (int i = 0; i < 4; i++) At<u32>(pieces.data(), 0x38 * i) = ids[i];
    At<int>(players.data(), 0) = 4, At<u8*>(players.data(), 8) = pieces.data(), At<u8*>(holder.data(), kMusicPlayers) = players.data();
    EndMusic(w);  // none there yet
    u8* const none = std::exchange(At<u8*>(w, kMusicHolder), holder.data());
    EndMusic(w);
    CHECK(At<int>(players.data(), 0) == 2 && At<u32>(pieces.data(), 0) == ids[1] && At<u32>(pieces.data(), 0x38) == ids[2]);
    At<u8*>(w, kMusicHolder) = none;

    // the world map: the cursor on a symbol, the press, the question
    std::vector<u8> map(0x7400);
    const auto mark = [&](int i, int kind, int which, const Guid& zone, float x, float y) {
        u8* m = map.data() + kMapMark + kMarkSize * (size_t)i;
        At<int>(m, kMarkMap) = which, At<int>(m, kMarkKind) = kind, At<u8>(m, kMarkOn) = 1;
        At<float>(m, kMarkPlace) = x, At<float>(m, kMarkPlace + 8) = y;
        std::memcpy(m + kMarkGuid, zone.bytes, 16);
        At<int>(map.data(), kMapMarks) = std::max(At<int>(map.data(), kMapMarks), i + 1);
    };
    mark(0, 15, 1, kZones[ice].zone, 100, 100);
    mark(1, kMarkZone, 0, kZones[ice].zone, 100, 100);
    mark(2, kMarkZone, 1, kZones[freegame::kMine].zone, 900, 100);
    mark(3, kMarkZone, 1, kZones[ice].zone, 100, 900);
    const auto point = [&](float x, float y) { At<float>(map.data(), kMapPoint) = x, At<float>(map.data(), kMapPoint + 8) = y; };
    point(100, 100);
    At<int>(map.data(), kMapGlobal) = 1;
    CHECK(ZoneAt(map.data()) == -1);
    point(200, 1000);
    CHECK(ZoneAt(map.data()) == ice);
    mark(4, kMarkZone, 1, kZones[freegame::kTower].zone, 2000, 0);
    point(2000, 0);
    CHECK(ZoneAt(map.data()) == -1);  // not before the finale
    point(200, 1000);
    At<int>(map.data(), kMapGlobal) = 0;
    CHECK(ZoneAt(map.data()) == -1);
    At<int>(map.data(), kMapGlobal) = 1;
    g.Pause(true);
    port::message::sChoice.clear();
    std::vector<u8> place(0x60), choices(0x30), texts(0x80);  // the place in the line of buttons
    u64 selector[3] = {0, 0, (u64)&_ZNK22CEnumSelectorComponent7GetTypeEv};
    At<u64*>(place.data(), 0) = selector, At<u32>(place.data(), kHandle) = 6, At<u8>(place.data(), kState) = 0xD8, At<u8*>(place.data(), kProperties) = choices.data();
    At<int>(choices.data(), 0x18) = kButtons, At<u8*>(choices.data(), 0x20) = texts.data(), At<const char*>(texts.data(), 0x20) = "Port_MapTravel";
    At<u8*>(w, kComponents + 16 * 6) = place.data();
    const int& button = At<int>(place.data(), 0x58);
    OnMap(map.data(), w);
    CHECK(button == kButtonTravel && port::pcmenu::sOffered && port::message::sChoice.empty());
    point(500, 3000);
    port::pcmenu::sPress = true;
    OnMap(map.data(), w);
    CHECK(button == kButtonGrey && port::message::sChoice.empty());  // on no symbol
    point(900, 100);
    u8 *mine = RoomRecord(w, kZones[freegame::kMine].zone), hidden = (u8)~mine[0];
    std::swap(mine[0], hidden);
    port::pcmenu::sPress = true;
    OnMap(map.data(), w);
    CHECK(button == kButtonGrey && port::message::sChoice.empty());  // not visited yet
    std::swap(mine[0], hidden);
    point(200, 1000);
    g.Item(kLasso, 0);
    port::pcmenu::sOffered = false;
    OnMap(map.data(), w);
    CHECK(button == kButtonNone && !port::pcmenu::sOffered);
    g.Item(kLasso, 1);
    At<u8>(place.data(), kState) = 0;  // the window for a mark
    port::pcmenu::sOffered = false, port::pcmenu::sPress = true;
    OnMap(map.data(), w);
    CHECK(!port::pcmenu::sOffered && port::message::sChoice.empty());
    At<u8>(place.data(), kState) = 0xD8;
    g.Pause(false);
    OnMap(map.data(), w);
    CHECK(button == kButtonNone && !port::pcmenu::sOffered);  // the small map of the visor
    g.Pause(true);
    port::pcmenu::sPress = true;
    OnMap(map.data(), w);
    CHECK(port::message::sChoice.size() == 2 && port::message::sChoice[0] == Line("R_Yes"));
    port::message::sAnswer = 1;  // no
    OnMap(map.data(), w);
    CHECK(freegame::Waiting() == -1 && !port::pcmenu::sClosed);
    port::pcmenu::sPress = true;
    OnMap(map.data(), w);
    port::message::sAnswer = 0;  // yes
    OnMap(map.data(), w);
    CHECK(freegame::Waiting() == ice && port::pcmenu::sClosed == 1);
    port::message::Choose("", {}, {});
    // a boss rush has the button to start again there, wherever the cursor is
    port::message::sChoice.clear(), port::pcmenu::sPress = true, OnRushMap(w);
    CHECK(button == kButtonNone && port::message::sChoice.empty());  // no fight yet
    sRun = true;
    const auto choose = [&](int answer, size_t rows) {
        sAgain = -1, port::pcmenu::sPress = true, OnRushMap(w);
        CHECK(button == kButtonAgain && port::message::sChoice.size() == rows);
        port::message::sAnswer = answer, OnRushMap(w);
        return sAgain;
    };
    CHECK(choose(0, 2) == 0 && choose(1, 2) == 1 && port::pcmenu::sClosed == 3);
    CHECK(choose(port::message::kLater, 2) == -1 && port::pcmenu::sClosed == 3);
    sFight = false;
    CHECK(choose(0, 1) == 1 && port::pcmenu::sClosed == 4);  // between two bosses
    sVisits = true;  // a run out of a game of the story: the way home is the last one
    CHECK(choose(0, 2) == 1 && !sHome && choose(1, 2) == -1 && sHome);
    sFight = true, sHome = false;
    CHECK(choose(0, 3) == 0 && choose(1, 3) == 1 && !sHome && choose(2, 3) == -1 && sHome && port::pcmenu::sClosed == 9);
    sVisits = false;
    port::pcmenu::sClosed = 1, port::message::Choose("", {}, {});
    At<u8*>(w, kComponents + 16 * 6) = nullptr;
    g.Enter(kStations[1]);
    std::ofstream(dir / "save" / "save.bin") << "a save";
    std::vector<u8> door(0x40), properties(0x70);  // a door to take the times from
    u64 vtable[3] = {0, 0, (u64)&Fn_7100F3F4C4};
    At<u64*>(door.data(), 0) = vtable, At<u32>(door.data(), kHandle) = 5, At<u8>(door.data(), kState) = 0xD8, At<u8*>(door.data(), kProperties) = properties.data();
    At<u8*>(w, kComponents + 16 * 5) = door.data();
    properties[0x50] = 77, properties[0x5B] = 1;
    g.Pause(true);
    for (int i = 0; i < 9; i++) Travel(w);
    CHECK(freegame::Waiting() == ice && !sRequest.count);  // not with the menu open
    g.Pause(false);
    // the picture closes first; she stays until then
    const auto covered = [&] {
        for (int i = 0; i < 3; i++) Travel(w);
        CHECK(freegame::Waiting() == -1 && port::journey::Runs() && !port::journey::Dark());
        const int before = sRequest.count;
        port::journey::Shown s;
        float hole = 0;
        while (!port::journey::Dark()) {
            Travel(w);
            CHECK(sRequest.count == before && port::journey::Current(&s, false) && (s.arrives || s.hole >= hole));
            hole = s.arrives ? 0 : s.hole;
            std::this_thread::sleep_for(std::chrono::milliseconds(20));
        }
        CHECK(port::journey::Covers());
        Travel(w);
    };
    const auto opens = [&] {  // true: it did, and by itself
        port::journey::Shown s;
        for (int i = 0; i < 400 && port::journey::Current(&s, false); i++) std::this_thread::sleep_for(std::chrono::milliseconds(20));
        return !port::journey::Runs();
    };
    covered();
    CHECK(sRequest.count == 1);
    // first in front of Fury Green
    CHECK(kZones[freegame::kFury].front.Is(sRequest.bytes + 0x14) && kStations[1].Is(sRequest.bytes + 4) && At<u32>(sRequest.bytes, 0x38) == kToZone && gRide.next == freegame::kFury && gRide.to == ice);
    CHECK(sRequest.bytes[0x5C] == 77 && sRequest.bytes[0x65] == 1);
    CHECK(fs::exists(dir / "save_backup") && !fs::is_empty(dir / "save_backup"));
    At<int>(g.change.data(), kChangeStep) = 0;
    for (int i = 0; i < 9; i++) Travel(w);
    CHECK(sRequest.count == 1);  // not there yet
    g.Enter(kZones[freegame::kFury].front);
    for (int i = 0; i < 29; i++) Travel(w);
    CHECK(sRequest.count == 1);
    Travel(w);
    CHECK(sRequest.count == 2 && kZones[ice].front.Is(sRequest.bytes + 0x14) && gRide.stage == kOnTheWay);
    At<int>(g.change.data(), kChangeStep) = 0;
    for (int i = 0; i < 9; i++) Travel(w);
    CHECK(gRide.stage == kOnTheWay && port::journey::Covers());  // still in front of Fury Green
    g.Enter(kZones[ice].front);
    for (int i = 0; i < 5; i++) Travel(w);
    CHECK(gRide.stage == kStays && opens());
    // Fury Green itself: one change
    At<int>(g.change.data(), kChangeStep) = 0;
    g.Enter(kStations[1]);
    freegame::SetWaiting(freegame::kFury);
    covered();
    CHECK(sRequest.count == 3 && kZones[freegame::kFury].front.Is(sRequest.bytes + 0x14) && gRide.next == gRide.to);
    port::journey::Stop(), gRide.stage = kStays;
    // a change that never ends: given up
    freegame::SetWaiting(ice);
    port::message::sTold.clear();
    for (int i = 0; i < 320; i++) Travel(w);
    CHECK(sRequest.count == 3 && freegame::Waiting() == -1 && Told(Line("R_TravelNow")));
    {  // the normal game: from the key of the Volt Forge on, and out of a zone only when it is finished and she has left it once
        using namespace port::settings;
        const auto start = [&](const char* text) {
            std::ofstream(dir / "settings.ini") << text;  // closed before it is read
            Load();
        };
        freegame::sNormal = true;
        CHECK(!NormalTravel());  // Free Roam is on, its packages failed
        start("");
        CHECK(NormalTravel() && Enabled(FastTravel));
        for (const char* other : {"FreeGame", "Randomizer", "BossRush"}) {
            start((std::string(other) + " = 1\n").c_str());
            CHECK(!NormalTravel() && !Enabled(FastTravel));
        }
        start("FastTravel = 0\n");
        CHECK(!NormalTravel());
        SetPosition(FastTravel, 1);
        CHECK(NormalTravel());  // at once
        g.Item(kBoost, 0), g.Item(kLasso, 0);
        g.Var(kMark) = 1 << 27, g.Var(kVoltKey) = 0, g.Var(kFuryKey) = 1, g.Var(kFlareKey) = g.Var(kIceKey) = g.Var(kMineKey) = 0;
        CHECK(!CanTravel(w));
        g.Var(kVoltKey) = 1, g.Var(kZoneNow) = freegame::kVolt + 1;
        CHECK(CanTravel(w) && !MayLeave(w));  // the scenes after the key are still to come
        NoteLeft(w);
        CHECK(!MayLeave(w) && g.Var(kMark) == 1 << 27);
        CHECK(std::string(Refusal(w, freegame::kFury)) == "R_TravelLeave");
        g.Var(kZoneNow) = 7;
        NoteLeft(w);
        CHECK(MayLeave(w) && !Refusal(w, freegame::kFury) && g.Var(kMark) == (1 << 27 | 1 << 19 | 1 << 20));
        g.Var(kZoneNow) = freegame::kVolt + 1;
        CHECK(MayLeave(w));
        g.Var(kZoneNow) = freegame::kIce + 1;
        CHECK(!MayLeave(w));
        g.Var(kMark) |= kAfterFinale;
        CHECK(MayLeave(w));  // nothing is left to come
        g.Var(kMark) &= ~kAfterFinale;
        g.Var(kZoneNow) = freegame::kTower + 1;
        CHECK(!MayLeave(w));
        g.Var(kZoneNow) = 0;  // before she came to the planet
        CHECK(!MayLeave(w));
        g.Var(kZoneNow) = 7;
        port::message::sTold.clear(), gTold = -20000;
        for (int i = 0; i < 300; i++) TellNormal(w);
        CHECK(port::message::sTold.size() == 1 && Told(Line("R_TravelHere")) && g.Var(kMark) & kToldTravel);
        freegame::sNormal = false, start("FreeGame = 1\n");
        g.Item(kBoost, 1), g.Item(kLasso, 1);
    }

    // crystals: twice, only those of the valley, never the message itself
    std::vector<u8> component(0x40), message(0x50), payload(0x30);
    At<u8>(component.data(), kState) = 0xD8;
    At<u32>(message.data(), 64) = 0x7DED1761, At<u8*>(message.data(), 72) = payload.data();
    At<u32>(payload.data(), 8) = kGreenEnergy, At<int>(payload.data(), 28) = 40;
    CHECK(mp4x_more_crystals(component.data(), w, message.data()) && sAdded == 80 && At<int>(payload.data(), 28) == 40);
    At<int>(payload.data(), 28) = 1500;
    CHECK(!mp4x_more_crystals(component.data(), w, message.data()));
    At<int>(payload.data(), 28) = 40, At<u32>(payload.data(), 8) = kFire;
    CHECK(!mp4x_more_crystals(component.data(), w, message.data()) && sAdded == 80);

    {  // the setting, in every kind of game; Free Roam never less than twice
        using namespace port::settings;
        At<u32>(payload.data(), 8) = kGreenEnergy;
        const int gives[] = {80, 80, 120, 200, 400};
        for (int i = 0; i < 5; i++) {
            SetPosition(CrystalCount, i), sAdded = 0;
            CHECK(!Pending(CrystalCount) && mp4x_more_crystals(component.data(), w, message.data()) && sAdded == gives[i] && At<int>(payload.data(), 28) == 40);
        }
        SetPosition(CrystalCount, 0), sAdded = 80;
    }

    // tiles: the game's formula inside, never outside of the table far off
    std::vector<u8> window(0x30000), tile(0x10);
    At<int>(window.data(), 0x38) = 56, At<int>(window.data(), 0x3C) = 42;
    CHECK(TileIndex(window.data(), tile.data()) == 42 * 112 + 56);
    for (int x : {-100000, -57, -56, 55, 56, 99999})
        for (int y : {-100000, -43, -42, 41, 42, 99999}) {
            At<int>(tile.data(), 4) = x, At<int>(tile.data(), 8) = y;
            CHECK(TileIndex(window.data(), tile.data()) < 112 * 84);
        }

    // the step of a door whose room is gone
    CHECK(__wrap_Fn_7100698A74(door.data(), w, 0, 0, 0) == 0 && sSteps == 0);
    std::vector<u8> entity(0x100), room(0x4020);
    At<u8*>(door.data(), 0x20) = entity.data(), At<u8*>(entity.data(), 0x90) = room.data();
    CHECK(__wrap_Fn_710069D868(door.data(), w, 0, 0, 0) == 0);
    At<u64>(room.data(), 0x4018) = 1;
    CHECK(__wrap_Fn_7100698A74(door.data(), w, 0, 0, 0) == 7 && __wrap_Fn_7100C45A14(door.data(), w, 0, 0, 0) == 7 && sSteps == 2);
    At<u8*>(w, kComponents + 16 * 5) = nullptr;
    CHECK(__wrap_Fn_7100698A74(door.data(), w, 0, 0, 0) == 0 && sSteps == 2);

    // the desert's director: weights of all four kinds, the original values elsewhere
    std::vector<u8> director(0x400), set(0x100), list(0x28 * 12), stages(0x30 * 32), encounters(0x100 * 12);
    std::vector<u32> bits(32);
    for (size_t i = 0; i < 12; i++) {
        At<u8*>(list.data(), 0x28 * i) = &encounters[0x100 * i];
        At<u32>(&encounters[0x100 * i], 0x20) = kEncounters[i].stages;
        At<int>(&encounters[0x100 * i], 0x48) = 15;
    }
    for (u32 k = 0; k < 18; k++) At<u32>(stages.data(), 0x30 * k) = 100 + k, At<float>(stages.data(), 0x30 * k + 0x28) = 40, bits[k] = 1u << k;
    At<u8*>(director.data(), 0x30) = set.data(), At<u8*>(director.data(), 0xB0) = list.data(), At<int>(director.data(), 0xA8) = 26;
    At<int>(set.data(), 0x18) = 18, At<u8*>(set.data(), 0x20) = stages.data(), At<int>(set.data(), 0x94) = 10;
    At<int>(director.data(), 0x288) = 18, At<u8*>(director.data(), 0x290) = reinterpret_cast<u8*>(bits.data()), At<int>(director.data(), 0xC8) = 1;
    At<int>(director.data(), 0xD4) = -1;
    {  // the pirates: the encounter nobody uses gets its numbers only while the director draws, half as often as the others, seldom twice; not at a bounty or with hordes
        namespace set = port::settings;
        u8* const they = &encounters[0x100 * port::pirates::kEncounter];
        for (size_t i = 0; i < 12; i++) At<u32>(&encounters[0x100 * i], 0x70) = 40;
        At<u32>(they, 0x70) = 7;
        const auto as = [&](u32 stages, u32 weight, int areas) { return At<u32>(they, 0x20) == stages && At<u32>(they, 0x70) == weight && At<int>(they, 0x48) == areas; };
        const auto drawn = [&](bool hunting) {
            mp4x_encounters_begin(director.data(), hunting);
            const u32 weight = as(0x21EBF, At<u32>(they, 0x70), 0) && they[0x74] && they[0x75] ? At<u32>(they, 0x70) : as(0, 7, 15) ? 0 : ~0u;
            mp4x_encounters_end();
            CHECK(as(0, 7, 15) && !they[0x74] && !they[0x75]);
            return weight;
        };
        set::SetPosition(set::Pirates, 1);
        CHECK(drawn(false) == 0 && HasHorde(8));  // without their room
        port::pirates::SetBuilt();
        CHECK(drawn(false) == 20 && drawn(true) == 0 && !HasHorde(8) && HasHorde(7));
        At<int>(director.data(), 0xD4) = port::pirates::kEncounter;
        CHECK(drawn(false) == 5);
        At<int>(director.data(), 0xD4) = -1;
        CHECK(drawn(false) == 5);
        At<int>(director.data(), 0xD4) = 3;
        CHECK(drawn(false) == 20);
        // as often as wanted, and nobody else in the stages that they come in
        const auto often = [&](int position, int before) {
            set::SetPosition(set::PiratesOften, position), At<int>(director.data(), 0xD4) = before;
            return drawn(false);
        };
        CHECK(often(0, port::pirates::kEncounter) == 0);
        for (int i = 1; i <= 4; i++) CHECK(often(0, -1) == (i > 3 ? 20 : 0) && often(0, 3) == (i >= 3 ? 20 : 0));  // three others first
        CHECK(often(2, 3) == 80 && often(2, port::pirates::kEncounter) == 40);
        const auto other = [&](bool hunting) {
            u32& stages = At<u32>(&encounters[0x100 * 2], 0x20);
            const u32 was = std::exchange(stages, 0x00060003u);
            mp4x_encounters_begin(director.data(), hunting);
            const u32 now = stages;
            mp4x_encounters_end();
            CHECK(stages == 0x00060003u);
            stages = was;
            return now;
        };
        CHECK(other(false) == 0x00060003);
        CHECK(often(3, 3) == 40 && often(3, port::pirates::kEncounter) == 40 && other(false) == 0x00040000 && other(true) == 0x00060003);
        CHECK(often(1, 3) == 20);
        set::SetPosition(set::Horde, 1), set::SetPosition(set::PiratesOften, 3);
        CHECK(drawn(false) == 0 && other(false) == 0x00060003);
        set::SetPosition(set::PiratesOften, 1);
        set::SetPosition(set::Horde, 0), set::SetPosition(set::Pirates, 0);
        CHECK(drawn(false) == 0);
        At<int>(director.data(), 0xD4) = -1;
    }
    // fights: what fell of the encounter's own room is paid when it ends, each one once
    {
        std::vector<u8> d(0x400), all(0x28 * 26), info(26 * 16), holder(0x40), being(0x100), home(0x40);
        At<u8*>(d.data(), 0xB0) = all.data(), At<int>(d.data(), 0xA8) = 26, At<int>(d.data(), 0xC8) = 1;
        for (size_t i = 0; i < 26; i++) At<u8*>(all.data(), 0x28 * i) = &info[16 * i], info[16 * i] = (u8)(i + 1);
        At<u8*>(holder.data(), 0x20) = being.data(), At<u8*>(being.data(), 0x90) = home.data();
        auto run = [&](u32 state, int encounter) { At<u32>(d.data(), 0xCC) = state, At<int>(d.data(), 0xD4) = encounter, PayFights(d.data(), w); };
        auto hit = [&](u32 target, float health) {
            At<u32>(holder.data(), kHandle) = target;
            __wrap__ZN12HealthHolder9SetHealthEP12StateContextRK12DamagePlacesbf(holder.data(), w, nullptr, false, health);
        };
        sAdded = 0;
        port::message::sTold.clear();
        run(0, -1), run(4, 4);  // heavy riders
        home[kRoomGuid] = 5;
        hit(70, 25), hit(70, 0), hit(70, -5), hit(71, -30);
        home[kRoomGuid] = 9;  // of another room
        hit(72, 0);
        CHECK(sDamages == 5 && sAdded == 0);
        run(4, 4);
        CHECK(sAdded == 0);  // another one may fall
        gFights[0].at -= kPayAfter + 1;
        run(4, 4), run(4, 4);
        CHECK(sAdded == 60 && Told("60"));
        home[kRoomGuid] = 5;
        for (u32 k = 0; k < 5; k++) hit(80 + k, 0);
        run(5, 4);  // it ends: at once, and no more than the most
        CHECK(sAdded == (float)kPayMost);
        run(4, 9), run(0, -1);  // ridden away
        CHECK(sAdded == (float)kPayMost);
        CHECK(Pay(1, 3) == 12 && Pay(9, 2) == 50 && Pay(12, 1) == 15 && Pay(5, 1000) == kPayMost && Pay(-1, 5) == 0 && Pay(3, 0) == 0);
    }

    // the Vi-O-La: the boosts with the known numbers last longer, once; one with other numbers stays
    {
        std::vector<u8> player(0x40), entity(0x100), component(0x40), props(0x80), boosts(3 * 0x78), points(3 * 4 * 28);
        u32 type = 0x7C0C8199, handle = 0x20005;
        At<u8*>(w, kPlayer) = player.data(), At<u8*>(player.data(), 0x20) = entity.data();
        At<u32*>(entity.data(), 0xF0) = &type, At<u32*>(entity.data(), 0xB0) = &handle, At<int>(entity.data(), 0xE8) = 1;
        u8*& slot = At<u8*>(w, kComponents + 16 * (size_t)(handle & 0x1FFFF));
        u8* const was = slot;
        slot = component.data(), At<u32>(component.data(), kHandle) = handle, At<u8*>(component.data(), kProperties) = props.data();
        At<int>(props.data(), 0x30) = 3, At<u8*>(props.data(), 0x38) = boosts.data();
        auto point = [&](size_t boost, size_t k) { return &points[(boost * 4 + k) * 28]; };
        for (size_t i = 0; i < 3; i++) {
            u8* b = &boosts[0x78 * i];
            At<int>(b, 0x10) = 4, At<u8*>(b, 0x18) = point(i, 0), At<float>(b, 0x60) = 2.5f;
            for (size_t k = 0; k < 4; k++) At<float>(point(i, k), 0) = kBoostWas[k][0], At<float>(point(i, k), 4) = kBoostWas[k][1];
        }
        At<float>(point(2, 0), 4) = 4;
        for (int twice = 0; twice < 2; twice++) {
            FasterBike(w);
            CHECK(At<float>(&boosts[0], 0x60) == 3.5f && At<float>(&boosts[0x78], 0x60) == 3.5f && At<float>(&boosts[0xF0], 0x60) == 2.5f);
            CHECK(At<float>(point(1, 2), 0) == 1.0f && At<float>(point(1, 3), 4) == 1.2f && At<float>(point(2, 3), 4) == 1);
        }
        slot = was, At<u8*>(w, kPlayer) = nullptr;
    }

    // the radio: a hint once, again only right after the map; lines that cannot be repeated are the game's own business
    {
        std::vector<u8> line(0x40), common(0x70), own(0x70);
        sLine = line.data(), At<u8*>(line.data(), 0x30) = common.data();
        const u32 hint = 0x1234, story = 0x5678;
        g.Enter(kValley);
        gMapOpen = Ms() - 20000;
        common[0x60] = 1;
        CHECK(__wrap_Fn_71003F5DC0(nullptr, w, 0, &hint) == 0 && __wrap_Fn_71003F5DC0(nullptr, w, 0, &hint) == 2 && sLines == 1);
        gMapOpen = Ms();
        CHECK(__wrap_Fn_71003F5DC0(nullptr, w, 0, &hint) == 0 && sLines == 2);
        gMapOpen = Ms() - 20000;
        At<u8*>(line.data(), 0x38) = own.data();  // its own settings come first
        CHECK(__wrap_Fn_71003F5DC0(nullptr, w, 0, &story) == 0 && __wrap_Fn_71003F5DC0(nullptr, w, 0, &story) == 0);
        own[0x61] = 1, line[0x2D] = 1;
        CHECK(__wrap_Fn_71003F5DC0(nullptr, w, 0, &story) == 2);
        g.Enter(kCamp);
        CHECK(__wrap_Fn_71003F5DC0(nullptr, w, 0, &story) == 0);
        sLine = nullptr;
        g.Enter(kValley);
        CHECK(__wrap_Fn_71003F5DC0(nullptr, w, 0, &story) == 0);
    }

    // enemies grow only outside of the game's order
    {
        std::vector<Guid> order;
        for (const auto& s : kSteps) order.push_back(*s.done);
        for (const Guid& v : order) g.Var(v) = 0;
        g.Var(kZoneNow) = 0;
        for (const auto& s : kSteps) {
            g.Var(kZoneNow) = s.zone + 1;
            CHECK(Late(w) == 0);
            g.Var(*s.done) = 1;
        }
        g.Var(kZoneNow) = freegame::kFlare + 1;
        CHECK(Late(w) == 3);  // back there at the end
        g.Var(kChips[0]) = 0;
        CHECK(Late(w) == kLatest);
        g.Var(kZoneNow) = freegame::kFury + 1;
        CHECK(Late(w) == 0);
        g.Var(kZoneNow) = 7;
        CHECK(Late(w) == 0);
        g.Var(kZoneNow) = freegame::kFlare + 1;
        std::vector<u8> player(0x40);
        Being samus(w, 100, 0x80, 99), foe(w, 110, 0x8, 480), crate(w, 120, 0x4000, 9), trooper(w, 130, 0x800, 9), shot(w, 140, 0, 1);
        At<u32>(shot.entity.data(), 0x8C) = 0x80D;
        At<u8*>(w, kPlayer) = player.data(), At<u8*>(player.data(), 0x20) = samus.entity.data();
        auto hit = [&](Being& to, Being& by) {
            const u32 source[2] = {by.handles[0], 0};
            CHECK(__wrap__ZN16CDamageComponent13AcceptsDamageEP12StateContextRK12DamageSourceRK10DamageInfo(to.Damage(), w, reinterpret_cast<const u8*>(source), nullptr));
            return __wrap__Z14GetExtraFactorP12StateContextPK10EntityInfoPK15DamageResponses(w, to.entity.data(), nullptr);
        };
        CHECK(hit(foe, samus) == 2);
        Grow(w);
        CHECK(gLate == kLatest && std::abs(hit(foe, samus) - 2 / 1.6f) < 1e-4f);
        CHECK(std::abs(hit(samus, foe) - 2.8f) < 1e-4f && hit(samus, crate) == 2 && hit(samus, samus) == 2 && hit(crate, samus) == 2 && hit(trooper, foe) == 2);
        CHECK(std::abs(hit(samus, shot) - 2.8f) < 1e-4f);
        std::memcpy(&shot.room[kRoomGuid], kEverywhere.bytes, 16);
        CHECK(hit(samus, shot) == 2);  // her own
        gTarget = foe.handles[0], gTargetTough = 2;
        CHECK(std::abs(hit(foe, samus) - 1 / 1.6f) < 1e-4f);
        gTarget = ~0u, gLate = 0;
        At<u8*>(w, kPlayer) = nullptr;
        for (u32 i = 100; i < 143; i++) At<u8*>(w, kComponents + 16 * (size_t)i) = nullptr;
    }

    // bounties: marked on the map as the story goes on, one of her own marks stays; the encounter comes, its strongest enemy counts, once
    {
        for (const auto& s : kSteps) g.Var(*s.done) = 0;
        g.Var(kHunts) = 0;
        CHECK(!OpenHunts(w));
        g.Var(kVoltKey) = g.Var(kChips[0]) = 1;
        CHECK(OpenHunts(w) == 3 && OpenGoals(w, &parts) & 1u << kGoHunt);
        g.Enter(kValley);
        At<u8*>(g.shared.data(), kMaps) = sMaps;
        port::message::sTold.clear();
        gTold = -100000;
        Hunts(w);
        CHECK(sMarks.size() == 2 && Told(Line("R_HuntNew")) && gHunt == -1);
        for (auto& [place, mark] : sMarks) CHECK(mark.symbol == kSkull);
        sMarks.begin()->second.symbol = 19;
        MarkHunts(w, 0);
        CHECK(sMarks.begin()->second.symbol == 19 && std::next(sMarks.begin())->second.symbol == -1);
        MarkHunts(w, 3);
        CHECK(sMarks.begin()->second.symbol == 19 && std::next(sMarks.begin())->second.symbol == kSkull);
        // challenges: a mark at each start, once; what is there stays, and off takes away only ours
        {
            const size_t bounties = sMarks.size();
            gDare.marked = 0, gDare.slot = 3;
            MarkCourses(w, true);
            int flags = 0;
            for (auto& [place, mark] : sMarks) flags += mark.symbol == kFlag;
            CHECK(flags > 0 && gDare.marked == (1 << challenges::kCourses) - 1);
            for (auto& [place, mark] : sMarks)
                if (mark.symbol == kFlag) mark.symbol = -1;
            MarkCourses(w, true);
            CHECK(std::none_of(sMarks.begin(), sMarks.end(), [](const auto& m) { return m.second.symbol == kFlag; }));
            gDare.marked = 0, MarkCourses(w, true), MarkCourses(w, false);
            CHECK(!gDare.marked && sMarks.size() >= bounties && std::none_of(sMarks.begin(), sMarks.end(), [](const auto& m) { return m.second.symbol == kFlag; }));
            // each medal and each level is paid once, beside the bounties in the same variable
            g.Var(kHunts) = 1 | kAmmoBit;
            CHECK(Reach(w, kMedalBits + 2 * 4, 2, 2, kMedalPay) == 100 && !Reach(w, kMedalBits + 2 * 4, 2, 2, kMedalPay) && !Reach(w, kMedalBits + 2 * 4, 2, 1, kMedalPay));
            CHECK(Reach(w, kMedalBits + 2 * 4, 2, 3, kMedalPay) == 100 && Reach(w, kMedalBits, 2, 3, kMedalPay) == 200);
            CHECK(g.Var(kHunts) == (1 | kAmmoBit | 3 << 14 | 3 << 6));
            const fs::path records = port::HostPath(port::GetConfig().savePath) / "challenges" / "3.txt";
            ReadRecords(3);
            CHECK(!challenges::Now().jump);
            Did(w, {challenges::Feat::Jump, 95}), Did(w, {challenges::Feat::Jump, 90}), Did(w, {challenges::Feat::Drift, 81});
            RowOver(w, 2), RowOver(w, 5);
            CHECK((g.Var(kHunts) >> kJumpBits & 15) == 3 && (g.Var(kHunts) >> kDriftBits & 15) == 3 && (g.Var(kHunts) >> kRowBits & 15) == 3 && g.Var(kHunts) & kAmmoBit);
            gRecords = {}, ReadRecords(3);
            CHECK(challenges::Now().jump == 95 && challenges::Now().drift == 81 && challenges::Now().row == 5 && fs::exists(records));
            Finished(w, 1);  // a clock at 0: the best time there is
            CHECK((g.Var(kHunts) >> (kMedalBits + 2) & 3) == 3 && fs::exists(records.parent_path() / "3-1.txt") && Told(Line("Dare_Crater")));
            ForgetRecords(3);
            CHECK(!challenges::Now().row && !fs::exists(records) && !fs::exists(records.parent_path() / "3-1.txt"));
            g.Var(kHunts) = 0;
        }
        // the randomizer's crystals: a mark for each with an item, one for two in the same hexagon, none in place of hers
        {
            const auto had = sMarks;
            const auto look = [&] {
                std::this_thread::sleep_for(std::chrono::milliseconds(2100));
                MarkCrystals(w);
            };
            const auto symbols = [] {
                std::vector<int> all;
                for (const auto& [place, mark] : sMarks) all.push_back(mark.symbol);
                std::sort(all.begin(), all.end());
                return all;
            };
            sMarks.clear(), At<int>(sMap, 0x78) = 0;
            sCrystals = {{1, {0, {100, 1, 100}}}, {1, {0, {200, 1, 100}}}, {1, {0, {-1000, 5, 1000}}}, {-1, {0, {3000, 0, 0}}}, {2, {0, {2000, 0, 0}}}};
            look();
            CHECK(symbols() == (std::vector<int>{kTreasure, kTreasure}));
            for (auto& [place, mark] : sMarks)
                if (mark.at[0] == -1000) mark.symbol = 19;  // she puts her own there
            sCrystals[0].first = 2;
            look();
            CHECK(symbols() == (std::vector<int>{kTreasure, 19}) || symbols() == (std::vector<int>{19, kTreasure}));
            CHECK(std::any_of(sMarks.begin(), sMarks.end(), [](const auto& m) { return m.second.symbol == kTreasure && m.second.at[0] == 200; }));
            for (auto& c : sCrystals) c.first = 2;
            look();
            CHECK(symbols() == (std::vector<int>{-1, 19}));
            sCrystals.clear(), sMarks = had, At<int>(sMap, 0x78) = (int)had.size();
        }
        port::message::sTold.clear();
        ShowGoals(w, true);
        CHECK(Told(Line("R_Goal15").substr(0, 10)) && !Told("%"));

        At<double>(g.body.data(), 0x28) = kBounties[0].at[0] + 250, At<double>(g.body.data(), 0x38) = kBounties[0].at[2];
        Hunts(w);
        CHECK(gHunt == 0 && Told(Line("R_HuntNear")));
        At<double>(g.body.data(), 0x28) += 200;
        Hunts(w);
        CHECK(gHunt == 0);
        const auto before = encounters;
        auto common = director;  // this one is of another visit
        g.Var(Guid("127c996e5735c044bbba76380277d9be")) = 0;
        At<int>(director.data(), 0xC8) = 3, At<float>(director.data(), 0x238) = 40;
        for (int k = 0; k < 3; k++) At<int>(director.data(), 0xD4 + 0x68 * (size_t)k) = -1;
        auto tick = [&] { __wrap__Z11Init1266C0CP10Obj1266C0CPhf(director.data(), w, 0); };
        tick();
        for (size_t i = 0; i < 12; i++) CHECK(At<u32>(&encounters[0x100 * i], 0x20) == (i == 4 ? ~0u : 0));
        CHECK(At<int>(&encounters[0x400], 0x48) == 0 && At<float>(director.data(), 0x238) == 4 && g.Var(Guid("127c996e5735c044bbba76380277d9be")) == 1);
        // it comes
        const Guid arena("00112233445566778899aabbccddeeff");
        std::memcpy(encounters.data() + 0x400, arena.bytes, 16);
        Being weak(w, 200, 0x8, 100), strong(w, 210, 0x20, 480), crate(w, 220, 0x4000, 900);
        for (Being* b : {&weak, &strong, &crate}) std::memcpy(&b->room[kRoomGuid], arena.bytes, 16);
        At<u32>(director.data(), 0xCC) = 2, At<int>(director.data(), 0xD4) = 4;
        tick();
        CHECK(gFights[0].bounty == 0 && gTarget == strong.handles[0] && gTargetTough == 2 && At<u32>(&encounters[0x400], 0x20) == Stages(4) && At<int>(&encounters[0x400], 0x48) == 15);
        g.Item(kMissiles, 20);
        sAdded = 0;
        port::message::sTold.clear();
        Fallen(weak.Health(), w);
        gFights[0].at -= 4000, tick();
        CHECK(sAdded == 30 && !g.Var(kHunts) && Told("30"));
        Fallen(strong.Health(), w);
        gFights[0].at -= 4000, tick();
        CHECK(sAdded == 30 + 30 + kBountyPay && g.Var(kHunts) == 1 && Find(InventoryOf(w), kMissiles).capacity == 25 && Windows(w) == "Acquire_MissileExpansion:17 " && gFights[0].bounty == -1);
        tick();
        CHECK(gTarget == ~0u && sAdded == 60 + kBountyPay);
        CHECK(OpenHunts(w) == 2);
        gTold -= 20000;
        Hunts(w);
        CHECK(gHunt == -1);
        At<u32>(director.data(), 0xCC) = 0, At<int>(director.data(), 0xD4) = -1;
        tick();
        encounters = before, director.swap(common);
        for (size_t i = 0; i < 12; i++) At<u8*>(list.data(), 0x28 * i) = &encounters[0x100 * i];
        for (u32 i = 200; i < 223; i++) At<u8*>(w, kComponents + 16 * (size_t)i) = nullptr;
    }

    {  // the setting VarmisGuest: seen after a time on the bike, woken by her, beaten or left; the story's stage stays
        using V = VarmisState;
        namespace set = port::settings;
        const auto marks = sMarks;
        sMarks.clear(), At<int>(sMap, 0x78) = 0;
        const Guid valley = kValley;
        const int kept = g.Var(kHunts);
        gHunt = -1, gVarmis = {}, gDare.race.Stop();
        g.Enter(kValley);
        // the variable of his stage is kept with the desert
        std::vector<u8> own(0x24);
        const bool visited = RoomRecord(w, kValley);
        if (!visited) g.Visit(kValley);
        for (int i = 0; i < At<int>(g.table.data(), 0); i++)
            if (kValley.Is(&g.records[0x28 * (size_t)i])) At<u8*>(g.records.data(), 0x28 * (size_t)i + 0x20) = own.data(), At<int>(g.records.data(), 0x28 * (size_t)i + 0x18) = 1;
        std::memcpy(own.data(), kVarmisStage.bytes, 16);
        int& stage = *Variable(w, kVarmisStage, kValley);
        stage = 6, g.Var(kVarmisCell) = 1;
        std::vector<u8> varmis(0x300), info(0x20), piece(0x100), far(0x100), stone(0x40), other(0x40);
        std::vector<float> at(16), away(16);
        std::memcpy(&info[0x10], kVarmisDirector.bytes, 16);
        At<u8*>(varmis.data(), 0x10) = info.data(), At<u32>(varmis.data(), kHandle) = 0x40000 + 300;
        std::vector<u8> room(0x40);
        std::memcpy(&room[kRoomGuid], valley.bytes, 16);
        const auto place = [&](std::vector<u8>& entity, std::vector<u8>& part, std::vector<float>& m, u32 i, float x) {
            At<u8*>(entity.data(), 0x90) = room.data(), At<float*>(entity.data(), 0x38) = m.data(), m[3] = x, m[11] = 600;
            At<u32>(part.data(), kHandle) = 0x40000 + i, At<u8*>(part.data(), 0x20) = entity.data(), At<u8*>(w, kComponents + 16 * (size_t)i) = part.data();
        };
        place(piece, stone, at, 301, 1620), place(far, other, away, 302, 1900);
        std::vector<u8> point(0x100), swim(0x40);
        std::vector<float> ring(16);
        u32 kind[] = {kSwimPoint};
        place(point, swim, ring, 303, 1900), At<int>(point.data(), 0xE8) = 1, At<u32*>(point.data(), 0xF0) = kind, ring[7] = 5;
        sArena[3] = 1640, sArena[7] = -75, sArena[11] = 620;
        std::vector<u8> shows(0x40), hides(0x40), shown(0x40), hidden(0x40);  // the relays of his bar
        std::memcpy(&shown[0x10], kVarmisShows.bytes, 16), std::memcpy(&hidden[0x10], kVarmisHides.bytes, 16);
        At<u8*>(shows.data(), 0x10) = shown.data(), At<u8*>(hides.data(), 0x10) = hidden.data();
        At<u32>(shows.data(), kHandle) = 0x40000 + 304, At<u32>(hides.data(), kHandle) = 0x40000 + 305;
        At<u8*>(w, kComponents + 16 * 304) = shows.data(), At<u8*>(w, kComponents + 16 * 305) = hides.data();
        const auto her = [&](float x, float z) { At<double>(g.body.data(), 0x28) = x, At<double>(g.body.data(), 0x38) = z; };
        const auto step = [&](float seconds) {
            gTold -= 20000;
            __wrap__Z11Init135E82CP10Obj135E82CPhf(varmis.data(), w, seconds);
            VarmisFrame(w);
        };
        const auto message = [&] {
            std::vector<u8> m(0x60);
            At<u32>(m.data(), 0x40) = 0x310C5931;
            __wrap__Z11Init135E4DCP10Obj135E4DCmPhmmmmmff(varmis.data(), w, m.data(), 0, 0, 0, 0, 0, 0, 0);
        };
        mp4x_weather(valley.bytes, true, false, 1000000);
        her(0, 0), At<double>(g.body.data(), 0x30) = 3;
        port::bikeradio::sRides = true;
        step(1), message();
        CHECK(!gVarmis.director && sVarmisTold == 1 && !VarmisOurs(&stage, &g.Var(kVarmisCell)));  // off
        set::SetPosition(set::VarmisGuest, 1);
        for (const int story : {-1, 0, 3, 5}) {
            stage = story;
            CHECK(mp4x_varmis_loads(&stage, &g.Var(kVarmisCell), nullptr) == (stage < 1 ? 2 : 0));
        }
        stage = 6, g.Var(kVarmisCell) = 0;
        CHECK(!mp4x_varmis_loads(&stage, &g.Var(kVarmisCell), nullptr) && !mp4x_varmis_loads(nullptr, nullptr, nullptr));
        g.Var(kVarmisCell) = 1;
        CHECK(mp4x_varmis_loads(&stage, &g.Var(kVarmisCell), nullptr));
        sVarmisStage = &stage;
        __wrap_Fn_7100B393BC(varmis.data(), w);
        CHECK(sVarmisRead == 1 && stage == 6);  // he is switched on as if the story still had him
        port::message::sTold.clear();
        At<int>(varmis.data(), kVarmisPhase) = 5, varmis[kVarmisState] = 10;
        step(1), message();
        CHECK(gVarmis.step == V::Sleeps && varmis[kVarmisState] == kWaits && At<int>(varmis.data(), kVarmisPhase) == 1 && At<int>(varmis.data(), kVarmisZone) == -1 && sVarmisTold == 1);
        CHECK(gVarmis.due >= kFirstSeen * 0.7f && gVarmis.due <= kFirstSeen * 1.5f);
        // on foot no time goes by; during a race, a bounty or a scene neither
        port::bikeradio::sRides = false, step(5000);
        port::bikeradio::sRides = true, gHunt = 1, step(5000), gHunt = -1;
        sScene = true, step(5000), sScene = false;
        CHECK(gVarmis.rode < 2 && gVarmis.step == V::Sleeps);
        // rocks everywhere: no place is good
        sWalls = true, gVarmis.due = 10;
        for (int i = 0; i < 300; i++) step(1);
        CHECK(gVarmis.step == V::Sleeps && gVarmis.tries > 50 && sMarks.empty());
        sWalls = false;
        for (int i = 0; i < 300 && gVarmis.step == V::Sleeps; i++) step(1);
        const float x = gVarmis.at[0], z = gVarmis.at[2], d = std::hypot(x, z);
        CHECK(gVarmis.step == V::Seen && d >= 700 && d <= 2400 && gVarmis.at[1] == 3 && Told(Line("R_VarmisSeen")) && sMarks.size() == 1 && sMarks.begin()->second.symbol == kSkull);
        // his arena came along, what is far from it did not
        CHECK(std::fabs(at[3] - (x - 20)) < 0.01f && std::fabs(at[7] - 78) < 0.01f && away[3] == 1900 && std::fabs(ring[3] - (x + 260)) < 0.01f && ring[7] == 5 && At<float>(varmis.data(), kVarmisPlace) == x);
        // he waits; she comes; he is told that she is there
        step(1);
        CHECK(At<int>(varmis.data(), kVarmisZone) == -1);
        her(x + 100, z), step(1);
        CHECK(gVarmis.step == V::Hunts && VarmisHunts() && At<int>(varmis.data(), kVarmisZone) == 1 && Told(Line("R_VarmisNear")));
        sRelay = nullptr, step(1);
        CHECK(!sRelay);
        varmis[kVarmisState] = kHuntsNow, step(1);
        CHECK(At<int>(varmis.data(), kVarmisZone) == 0 && sRelay == shows.data());  // his bar, at once
        sRelay = nullptr, step(1);
        CHECK(!sRelay);  // and only once
        const u8* self = PlayerEntity(w);
        g.Var(kHunts) = 0;
        CHECK(VarmisHarder(w, self) == 1);
        // she rides away: no reward, no mark; he sleeps again
        sAdded = 0, varmis[kVarmisState] = kGoes, step(1);
        CHECK(gVarmis.step == V::Sleeps && !sAdded && Told(Line("R_VarmisLeft")) && sRelay == hides.data() && sMarks.begin()->second.symbol == -1 && gVarmis.due > kFirstSeen);
        // something of the desert that lies at his place does not come along to the next one
        away[3] = gVarmis.at[0] + 5, away[11] = gVarmis.at[2], her(0, 0), gVarmis.due = 0, varmis[kVarmisState] = kWaits;
        const float lies = away[3];
        for (int i = 0; i < 300 && gVarmis.step == V::Sleeps; i++) step(1);
        CHECK(gVarmis.step == V::Seen && away[3] == lies && std::fabs(ring[3] - (gVarmis.at[0] + 260)) < 0.01f);
        // beaten: the story's stage is as before, the paint only once, the crystals more for the first time
        CHECK(!set::Value(set::VarmisWon) && set::LastPosition(set::BikePaint) == 10);
        const auto win = [&] {
            gVarmis = {}, varmis[kVarmisState] = kWaits;
            step(1), gVarmis.due = 0;
            for (int i = 0; i < 300 && gVarmis.step == V::Sleeps; i++) step(1);
            her(gVarmis.at[0], gVarmis.at[2]), step(1);
            port::message::sTold.clear(), sAdded = 0;
            varmis[kVarmisState] = kHuntsNow, step(1), sRelay = nullptr;
            At<int>(varmis.data(), kVarmisPhase) = 4, stage = 4, step(1), step(1);
            CHECK(!sRelay);  // the game takes the bar away itself
            CHECK(gVarmis.step == V::Over && stage == 6 && Told(std::to_string((int)sAdded)));
            her(0, 0);
            return (int)sAdded;
        };
        CHECK(win() == kVarmisPay + kVarmisFirst && Told(Line("R_VarmisPaint")) && set::Value(set::VarmisWon) == 1 && set::LastPosition(set::BikePaint) == 11);
        CHECK(win() == kVarmisPay && !Told(Line("R_VarmisPaint")) && g.Var(kHunts) == 2 << kWinBits);
        gVarmis.step = V::Hunts;
        CHECK(VarmisHarder(w, self) == (self ? 1.5f : 1.0f));
        win(), win();
        CHECK(g.Var(kHunts) == 3 << kWinBits);  // bits beside the others, no more than 3
        {  // the heralds: before the Great Mines, without a mark, a bar or harm to him, and nothing of them in the save
            const int keys[] = {g.Var(kVoltKey), g.Var(kIceKey), g.Var(kFlareKey), g.Var(kMineKey)}, cell = g.Var(kVarmisCell);
            g.Var(kVoltKey) = g.Var(kIceKey) = g.Var(kFlareKey) = g.Var(kMineKey) = 0, g.Var(kVarmisCell) = 0, stage = -1;
            CHECK(mp4x_varmis_loads(&stage, &g.Var(kVarmisCell), &g.Var(kMineKey)) == 2);
            __wrap_Fn_7100B393BC(varmis.data(), w);
            CHECK(sVarmisRead == 1 && stage == -1);
            const auto marked = [&] { return std::count_if(sMarks.begin(), sMarks.end(), [](const auto& m) { return m.second.symbol == kSkull; }); };
            const auto comes = [&] {
                gVarmis.due = 0, varmis[kVarmisState] = kWaits, her(0, 0), sRelay = nullptr, port::message::sTold.clear();
                for (int i = 0; i < 400 && gVarmis.step == V::Sleeps; i++) step(1);
                CHECK(gVarmis.early && gVarmis.step == V::Hunts && At<int>(varmis.data(), kVarmisZone) == 1 && Told(Line("R_VarmisTrace")) && !marked());
                varmis[kVarmisState] = kHuntsNow, step(1);
                return (float)std::hypot(gVarmis.at[0], gVarmis.at[2]);
            };
            gVarmis = {}, varmis[kVarmisState] = kWaits, step(1);
            CHECK(gVarmis.early && gVarmis.due <= kFirstTrace * 1.5f);
            g.Var(kVoltKey) = 1;  // she has that one with the bike
            At<int>(shown.data(), 0x30) = 3;
            float d = comes();
            CHECK(!At<int>(shown.data(), 0x30));  // his own timer shows no bar
            CHECK(!gVarmis.chases && d >= kTraceNear && d <= kTraceFar);  // only seen
            for (int i = 0; i < (int)kTraceFor; i++) step(1);
            CHECK(varmis[kVarmisState] == kGoes);
            step(1);
            CHECK(At<int>(shown.data(), 0x30) == 3);
            CHECK(gVarmis.step == V::Sleeps && !Told(Line("R_VarmisTraceEnds")) && !sRelay && stage == -1);
            g.Var(kIceKey) = 1, d = comes();
            CHECK(gVarmis.chases && d >= kChaseNear && d <= kChaseFar && At<int>(varmis.data(), kVarmisZone) == 0 && !sRelay);
            CHECK(VarmisHarder(w, self) == (self ? 0.25f : 1.0f));
            // a hit does him no harm, but he leaves
            std::vector<u8> bodyOf(0x100), part(0x40), hisRoom(0x40);
            u32 nobody = ~0u;
            std::memcpy(&hisRoom[kRoomGuid], kVarmisRoom.bytes, 16), At<u8*>(bodyOf.data(), 0x90) = hisRoom.data(), At<u8*>(part.data(), 0x20) = bodyOf.data();
            CHECK(!VarmisTakes(part.data(), w, reinterpret_cast<u8*>(&nobody)) && gVarmis.struck);
            // while he is close to her he stays a little longer
            std::vector<u8> onHim(0x40), named(0x40);
            std::memcpy(&named[0x10], kVarmisBody.bytes, 16), At<u8*>(onHim.data(), 0x10) = named.data(), At<u8*>(onHim.data(), 0x20) = bodyOf.data();
            At<u32>(onHim.data(), kHandle) = 0x40000 + 306, At<u8*>(w, kComponents + 16 * 306) = onHim.data();
            float his[16] = {};
            his[3] = 100, At<float*>(bodyOf.data(), 0x38) = his;
            step(1), step(1);
            CHECK(varmis[kVarmisState] == kHuntsNow);
            his[3] = 450, step(1);
            CHECK(varmis[kVarmisState] == kHuntsNow);
            his[3] = 550, step(1);
            CHECK(varmis[kVarmisState] == kGoes);
            At<u8*>(w, kComponents + 16 * 306) = nullptr, step(1);
            CHECK(gVarmis.step == V::Sleeps && Told(Line("R_VarmisTraceEnds")) && !gVarmis.struck);
            comes();
            // she rides on while he stirs: he comes after her
            varmis[kVarmisState] = kStirs, At<float>(varmis.data(), kVarmisTimer) = 5, her(-1200, 0);
            for (int i = 0; i < 400 && std::hypot(gVarmis.at[0] + 1200, gVarmis.at[2]) > kChaseFar; i++) step(0.01f);
            CHECK(std::hypot(gVarmis.at[0] + 1200, gVarmis.at[2]) <= kChaseFar);
            varmis[kVarmisState] = kHuntsNow;
            for (int i = 0; i < (int)kChaseFor; i++) step(1);
            step(1);
            CHECK(gVarmis.step == V::Sleeps || varmis[kVarmisState] == kGoes);  // his time is over
            stage = 1, step(1);  // the story has him
            CHECK(!gVarmis.early && stage == 1 && !mp4x_varmis_loads(&stage, &g.Var(kVarmisCell), &g.Var(kMineKey)));
            stage = -1, g.Var(kMineKey) = 1;
            CHECK(!mp4x_varmis_loads(&stage, &g.Var(kVarmisCell), &g.Var(kMineKey)));
            g.Var(kVoltKey) = keys[0], g.Var(kIceKey) = keys[1], g.Var(kFlareKey) = keys[2], g.Var(kMineKey) = keys[3], g.Var(kVarmisCell) = cell, stage = 6;
        }
        set::Reset(set::VarmisWon);
        CHECK(set::Value(set::VarmisWon) == 1);  // a win stays
        set::SetPosition(set::VarmisWon, 0), set::SetPosition(set::VarmisGuest, 0);
        gVarmis = {}, g.Var(kHunts) = kept, sMarks = marks, At<int>(sMap, 0x78) = (int)marks.size();
        for (int i = 0; i < At<int>(g.table.data(), 0); i++)
            if (kValley.Is(&g.records[0x28 * (size_t)i])) At<u8*>(g.records.data(), 0x28 * (size_t)i + 0x20) = nullptr, At<int>(g.records.data(), 0x28 * (size_t)i + 0x18) = 0;
        if (!visited) At<int>(g.table.data(), 0) = --g.known;
        for (u32 i = 300; i < 306; i++) At<u8*>(w, kComponents + 16 * (size_t)i) = nullptr;
        port::bikeradio::sRides = false;
    }

    {  // the setting ChargeShot
        using namespace port::settings;
        std::vector<u8> info(0x4A8);
        auto shot = [&](u32 type, int dealer, float amount, int kind = 0) {
            std::fill(info.begin(), info.end(), 0);
            At<float>(info.data(), 4 * (size_t)kind) = At<float>(info.data(), 0x3DC) = amount, At<int>(info.data(), 0x84) = dealer, At<u32>(info.data(), 0x8C) = type;
            auto deal = [&] {
                CHECK(__wrap__ZN16CDamageComponent13AcceptsDamageEP12StateContextRK12DamageSourceRK10DamageInfo(nullptr, w, nullptr, info.data()));
                CHECK(std::abs(At<float>(info.data(), 4 * (size_t)kind) - At<float>(info.data(), 0x3DC)) < 1e-3f);
                return At<float>(info.data(), 0x3DC);
            };
            const float once = deal();
            CHECK(deal() == once);  // the game asks more than once with the same one
            return once;
        };
        const bool varmis = gVarmis.early;
        gVarmis.early = false;
        CHECK(Value(ChargeShot) == 0 && shot(0x9E9E9C0F, 3, 30) == 30 && shot(0x9E9E9C0F, 3, 35) == 35);  // as in the game
        SetPosition(ChargeShot, 1);
        CHECK(!Pending(ChargeShot) && shot(0x9E9E9C0F, 3, 30) == 50 && shot(0x9E9E9C0F, 3, 35) == 58 && shot(0x9E9E9C0F, 3, 30, 2) == 50);
        CHECK(shot(0x9E9E9C0F, 3, 10) == 10 && shot(0x9E9E9C0F, 3, 12) == 12);  // not fully charged
        for (const int other : {-1, 0, 1, 2, 4, 5}) CHECK(shot(0x9E9E9C0F, other, 30) == 30);
        CHECK(shot(0xD5A1486E, 3, 30) == 30 && shot(0x9E9E9C0F, 3, 0) == 0);
        SetPosition(ChargeShot, 0);
        CHECK(shot(0x9E9E9C0F, 3, 30) == 30);
        gVarmis.early = varmis;
    }

    {  // the setting Horde
        gHunt = -1;
        const auto had = encounters;
        const auto common = director;
        const Guid arena("00112233445566778899aabbccddeeff");
        std::memcpy(encounters.data() + 0x700, arena.bytes, 16);
        At<int>(director.data(), 0xC8) = 2, At<float>(director.data(), 0x238) = 40;
        At<u32>(director.data(), 0xCC) = 4, At<int>(director.data(), 0xD4) = 7, At<u8>(director.data(), 0x1D8) = 0;
        std::vector<u8> samus(0x100), component(0x40), spawner(0x80), info(0x20), config(0x100), place(0x80);
        u8* const player = At<u8*>(w, kPlayer);
        At<u8*>(w, kPlayer) = component.data(), At<u8*>(component.data(), 0x20) = samus.data(), At<u8*>(samus.data(), 0x38) = place.data();
        At<float>(place.data(), 0x28) = 1, At<float>(place.data(), 0x3C) = 1000, At<float>(place.data(), 0x44) = 2000;  // she looks along z
        std::vector<Being> foes;
        std::vector<std::vector<u8>> places(20, std::vector<u8>(0x80));
        foes.reserve(20);
        for (int i = 0; i < 20; i++) {
            Being& b = foes.emplace_back(w, 200 + 4 * i, 0x20, 100);
            std::memcpy(&b.room[kRoomGuid], arena.bytes, 16), At<u8*>(b.entity.data(), 0x38) = places[(size_t)i].data();
            At<float>(places[(size_t)i].data(), 0x3C) = i < 4 ? 1050.0f : 9000.0f, At<float>(places[(size_t)i].data(), 0x44) = 2000;
        }
        auto there = [&](int n) { for (int i = 0; i < 20; i++) At<u8*>(w, kComponents + 16 * (size_t)(201 + 4 * i)) = i < n ? foes[(size_t)i].Health() : nullptr; };
        std::memcpy(&info[0x10], Guid("c24bbcea9ff4d205bf01aa11378aa204").bytes, 16);
        At<u32>(spawner.data(), kHandle) = 0x40000 + 199, At<u8>(spawner.data(), kState) = 0xDB, At<u8*>(spawner.data(), 0x20) = foes[0].entity.data();
        At<u8*>(spawner.data(), 0x10) = info.data(), At<u8*>(spawner.data(), 0x30) = config.data(), At<int>(config.data(), 0x98) = 7;
        At<u8*>(w, kComponents + 16 * 199) = spawner.data();
        const Guid desert("1946abd6ef907f4db53bbf78739e35bc");
        auto open = [&](bool outside) { mp4x_weather(desert.bytes, outside, false, 1000000); };
        auto run = [&](float seconds = 1) { gHorde.frame = 0, RunHorde(director.data(), w, seconds); };
        open(true), there(4);
        run();
        CHECK(sSpawned.empty() && !gHorde.director && At<float>(director.data(), 0x238) == 40);  // off
        port::settings::SetPosition(port::settings::Horde, 1);
        CHECK(port::settings::Value(port::settings::Horde) == 10 && !port::settings::Pending(port::settings::Horde));
        const int areas = At<int>(&encounters[0x900], 0x48);
        const u32 heavy = At<u32>(&encounters[0x700], 0x70), light = At<u32>(&encounters[0], 0x70);
        for (int i = 0; i < 40; i++) run();
        CHECK(sSpawned.size() >= 38 && At<int>(config.data(), 0x98) == 100 && At<float>(director.data(), 0x238) == kHordePause && !At<int>(&encounters[0x900], 0x48));
        for (const auto& at : sSpawned) {
            const float x = at[0] - 1000, z = at[2] - 2000, away = std::hypot(x, z);
            CHECK(away > 69 && away < 111 && at[1] == 4.5f && z < away * 0.6f);  // on the ground at 3, not right before her eyes
        }
        CHECK(At<u32>(&encounters[0x700], 0x70) == 1000 && At<u32>(&encounters[0], 0x70) == 1);
        size_t so = sSpawned.size();
        At<u8>(director.data(), 0x1D8) = 1, run();
        CHECK(sSpawned.size() == so + 1 && std::hypot(sSpawned.back()[0] - 1000, sSpawned.back()[2] - 2000) < 46);  // on foot
        so++, open(false), run();
        CHECK(sSpawned.size() == so);  // under a roof
        open(true), gHorde.mean = 0.1f, run();
        CHECK(sSpawned.size() == so && gHorde.slow == 1);  // too slow
        gHorde.mean = 0;
        gHunt = 0, run(), gHunt = -1;
        CHECK(sSpawned.size() == so);  // the fight for a bounty
        for (int i = 4; i < 10; i++) At<float>(places[(size_t)i].data(), 0x3C) = 1060;
        there(10), run();
        CHECK(sSpawned.size() == so);  // as many as set
        At<float>(foes[9].health, 8) = 0, run();
        CHECK(sSpawned.size() == ++so);
        At<float>(foes[9].health, 8) = 100;  // one of them has fallen
        // left behind: as many as may live, but far away
        for (int i = 2; i < 10; i++) At<float>(places[(size_t)i].data(), 0x3C) = 9000;
        there(18), run();
        CHECK(sSpawned.size() == so && !At<u8>(director.data(), 0xCC + 0x61));
        run(5);
        CHECK(!At<u8>(director.data(), 0xCC + 0x61));
        run(6);
        CHECK(At<u8>(director.data(), 0xCC + 0x61) == 1);
        // the room says that its own ones have fallen: it stays for the others
        At<u8>(director.data(), 0xCC + 0x61) = 0, At<u8>(director.data(), 0xCC + 0x60) = 1, At<float>(director.data(), 0xCC + 0x50) = 2, there(10), run();
        CHECK(!At<u8>(director.data(), 0xCC + 0x60) && !At<float>(director.data(), 0xCC + 0x50) && !At<u8>(director.data(), 0xCC + 0x61) && gHorde.held);
        so = sSpawned.size();
        // one kind comes for a while only
        At<u8>(director.data(), 0xCC + 0x61) = 0, there(4), gHorde.since = gHorde.time - kWave, run();
        CHECK(sSpawned.size() == so && !At<u8>(director.data(), 0xCC + 0x61));
        there(0), run();  // all have fallen
        CHECK(At<u8>(director.data(), 0xCC + 0x61) == 1);
        At<u8>(director.data(), 0xCC + 0x61) = 0, there(4), gHorde.since = gHorde.time - kWave - kWaveEnd, run();
        CHECK(At<u8>(director.data(), 0xCC + 0x61) == 1);
        At<u8>(director.data(), 0xCC + 0x61) = 0;
        port::settings::SetPosition(port::settings::Horde, 0), run();
        CHECK(At<u8>(director.data(), 0xCC + 0x61) == 1);
        CHECK(!gHorde.director && At<float>(director.data(), 0x238) == 40 && At<int>(&encounters[0x900], 0x48) == areas);
        CHECK(At<u32>(&encounters[0x700], 0x70) == heavy && At<u32>(&encounters[0], 0x70) == light);
        encounters = had, director = common, At<u8*>(w, kPlayer) = player;
        for (u32 i = 199; i < 283; i++) At<u8*>(w, kComponents + 16 * (size_t)i) = nullptr;
    }

    auto weight = [&](size_t i) { return At<u32>(&encounters[0x100 * i], 0x70); };
    auto stage = [&](u32 k) { At<u32>(director.data(), 0x264) = 100 + k, __wrap__Z11Init1266C0CP10Obj1266C0CPhf(director.data(), w, 0); };
    stage(8);  // early: only the riders of its own
    CHECK(weight(3) > 50 && weight(4) == 1 && weight(5) == 1 && weight(6) == 1 && weight(7) == 1 && weight(9) > 50 && At<int>(set.data(), 0x94) == 1 && At<int>(&encounters[0x900], 0x48) == 0);
    stage(9);
    CHECK(weight(4) > 50 && weight(5) > 50 && weight(8) == 1);
    const u32 before = weight(3);
    At<int>(director.data(), 0xD4) = 3;  // a rider came
    stage(9);
    CHECK(weight(3) == before / 4 && At<float>(director.data(), 0x238) >= 20 && At<float>(director.data(), 0x238) <= 71);
    At<u32>(&encounters[0], 0x20) = 12345, At<u32>(&encounters[0], 0x70) = 9;  // not the known table: hands off
    stage(8);
    CHECK(weight(0) == 9);

    fs::remove_all(dir);
    return Done();
}
