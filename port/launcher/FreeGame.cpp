// The running side of "Free Roam" (port/FreeGame.h). The changed conditions in the packages keep every order of the zones open; what
// is here gives the abilities a freer order needs, and the ways around:
//  - Base Camp, after the Volt Forge: one elemental shot of choice, on top of the game's own three. The chips stay where they are.
//  - Base Camp, after the Ice Belt: the Grapple Beam and the Psychic Grapple, else only given at the end of the Flare Pool.
//  - Save stations: a chip that was found gives its shot at once (Myles' scene still comes), and fast travel to places she has been to.
//  - Both sticks pressed, or a change of them: the list of all goals that are open now.
//  - Sol Valley: crystals count twice (or more, settings::CrystalCount, in every kind of game), the encounters come mixed instead of the same kind in a row and give green energy, the Vi-O-La
//    is faster, and Myles gives each hint once unless he is called.
// Nothing runs unless freegame::Active(). The addresses in the world and in the save's tables were found with mp4-recomp.
#include <algorithm>
#include <atomic>
#include <chrono>
#include <cmath>
#include <cstdint>
#include <cstdlib>
#include <cstdio>
#include <cstring>
#include <filesystem>
#include <fstream>
#include <map>
#include <mutex>
#include <set>
#include <sstream>
#include <string>
#include <utility>
#include <system_error>

#include "Areas.h"
#include "Bosses.h"
#include "SaveSlots.h"
#include "port/Achievements.h"
#include "port/Advice.h"
#include "port/BikeLog.h"
#include "port/BikeRadio.h"
#include "port/Challenges.h"
#include "port/ChargeShot.h"
#include "port/FreeGame.h"
#include "port/Journey.h"
#include "port/Message.h"
#include "nvn/nvn_port.h"
#include "port/Mods.h"
#include "port/PcMenu.h"
#include "port/Pirates.h"
#include "port/Port.h"
#include "port/RecompLauncher.h"
#include "port/SafeWrite.h"
#include "port/SaveCopies.h"
#include "port/Settings.h"
#include "port/Weather.h"

#define GAME __attribute__((sysv_abi))

using u8 = uint8_t;
using u32 = uint32_t;
using u64 = uint64_t;
using i64 = int64_t;

extern "C" {
GAME u64 __real__ZN6CWorld18UpdateSaveRequestsEv(u8* world, float seconds);  // the first thing of a world's update
GAME u64 __wrap__ZN6CWorld18UpdateSaveRequestsEv(u8* world, float seconds);
GAME const float* mp4x_her_matrix(const u8* world);  // for TitleWorld.cpp
GAME bool mp4x_title_world(const u8* world);  // TitleWorld.cpp: it is only seen, behind the title's menu
GAME int mp4x_varmis_loads(const int* stage, const int* cell, const int* mine);  // from StoryStart.cpp: his part of the desert is to be loaded
GAME const u8* _ZN21LinkedComponent9D46CC9LinkedRefEP11EntityWorld(u8* varmis, u8* world);  // the transform of his arena
GAME void __real_Fn_7100B393BC(u8* varmis, u8* world);  // it is switched on
GAME void __wrap_Fn_7100B393BC(u8* varmis, u8* world);
GAME u64 Fn_7100A42738(u8* varmis, u8* world, u64 state);
GAME void __real__Z11Init135E82CP10Obj135E82CPhf(u8* varmis, u8* world, float seconds);  // a step of his director
GAME void __wrap__Z11Init135E82CP10Obj135E82CPhf(u8* varmis, u8* world, float seconds);
GAME void __real__Z11Init135E4DCP10Obj135E4DCmPhmmmmmff(u8* varmis, u8* world, u8* message, u64 a, u64 b, u64 c, u64 d, u64 e, float f, float g);
GAME void __wrap__Z11Init135E4DCP10Obj135E4DCmPhmmmmmff(u8* varmis, u8* world, u8* message, u64 a, u64 b, u64 c, u64 d, u64 e, float f, float g);
GAME void __real__Z11Init1266C0CP10Obj1266C0CPhf(u8* director, u8* world, float seconds);  // update of the desert's encounters
GAME void __wrap__Z11Init1266C0CP10Obj1266C0CPhf(u8* director, u8* world, float seconds);
GAME void __real__ZN17GameVariableTable10SetMaximumERK15GameVariableRefi(u8* inventory, const u8* key, u64 capacity);
GAME void _ZN17GameVariableTable8SetValueERK15GameVariableRefi(u8* inventory, const u8* key, u64 amount);
GAME void AddAmount(u8* inventory, const u8* key, float amount) __asm__("_ZN17GameVariableTable3AddERK15GameVariableReff");
GAME void __real__ZN12HealthHolder9SetHealthEP12StateContextRK12DamagePlacesbf(u8* holder, u8* world, const u8* places, bool flag, float health);
GAME void __wrap__ZN12HealthHolder9SetHealthEP12StateContextRK12DamagePlacesbf(u8* holder, u8* world, const u8* places, bool flag, float health);
GAME bool __real__ZN16CDamageComponent13AcceptsDamageEP12StateContextRK12DamageSourceRK10DamageInfo(u8* component, u8* world, const u8* source, const u8* info);  // asked before a damage is worked out
GAME bool __wrap__ZN16CDamageComponent13AcceptsDamageEP12StateContextRK12DamageSourceRK10DamageInfo(u8* component, u8* world, const u8* source, const u8* info);
GAME float __real__Z14GetExtraFactorP12StateContextPK10EntityInfoPK15DamageResponses(u8* world, const u8* entity, const u8* responses);  // of the difficulty
GAME float __wrap__Z14GetExtraFactorP12StateContextPK10EntityInfoPK15DamageResponses(u8* world, const u8* entity, const u8* responses);
// the map of a zone in the save; in it a list of places with a mark {symbol, x, y, z}. Sol Valley's places are the hexagons of its map
GAME u8* ZoneMap(u8* maps, const u8* zone) __asm__("Fn_71005AE624");
GAME bool HexagonAt(u8* maps, const float* point, int* cell, float* corner, u8* hexagon) __asm__("Fn_71001B2D04");
GAME u8* FindMark(u8* marks, const u8* place) __asm__("Fn_71009C5898");
GAME void SetMark(u8* map, const u8* place, const void* mark) __asm__("Fn_71009C583C");
GAME u64 __real_Fn_71003F5DC0(u8* radio, u8* world, u64 from, const u32* id);  // a line of dialogue is asked for
GAME u64 __wrap_Fn_71003F5DC0(u8* radio, u8* world, u64 from, const u32* id);
GAME u8* Fn_71003F60D8(u8* radio, u64 id);  // the line
GAME u64 Fn_71009B9730(u8* change, u8* world, u8* request);  // starts a change of rooms, as a door does
GAME u64 Fn_71006639DC(u8* players, u8* world, const u8* piece, u32 component);  // a piece of music ends
bool mp4x_tell_find(u32 item, int amount);
const char* mp4x_find_text(u32 item, int amount);
int mp4x_finds_of(const char* text, u32* items, int most);
bool mp4x_scene_runs();                                       // SkipScenes.cpp
GAME void mp4x_memo(u8* world);                               // Memo.cpp
int mp4x_crystal_mark(const u8* world, int i, float* at);     // Randomizer.cpp
GAME void mp4x_story_frame(u8* world);                        // StoryStart.cpp
bool mp4x_story_on();                                         // there
GAME bool mp4x_paused(const u8* world);                       // for BossRush.cpp
GAME void mp4x_bossrush_frame(u8* world, float seconds);  // there
GAME void mp4x_scene_after(u8* world);  // SkipScenes.cpp
GAME bool mp4x_viewer_step(u8* world, float seconds);  // SceneViewer.cpp: true, a scene of the gallery is watched and nothing of the game counts
GAME void mp4x_approach_step(u8* world);  // Approach.cpp
GAME void mp4x_live_shot_step(u8* world);  // LiveShots.cpp
float mp4x_bossrush_force();
float mp4x_bossrush_harder(bool player);  // what a hit counts, on her or on others
bool mp4x_bossrush_fallen(const u8* name, const float* hit, u32 who);  // somebody's health is gone: the GUID of the component, the place of the hit or null, whom it hit. true: a boss, who keeps 0.05 of it
bool mp4x_bossrush_on();
void mp4x_shaders_room(const u8* room);     // ShadersAhead.cpp
GAME const u8* mp4x_story_room(const u8* world);  // StoryStart.cpp
bool mp4x_bossrush_can(bool run);
bool mp4x_bossrush_visits();
void mp4x_bossrush_home();
void mp4x_bossrush_again(bool run);
GAME void mp4x_encounters_begin(u8* director, bool hunting);  // Encounters.cpp
GAME void mp4x_encounters_end();
GAME bool mp4x_encounters_harder();
GAME float mp4x_encounter_factor(const u8* room, bool player);
GAME void mp4x_rando_frame(const u8* world);                       // Randomizer.cpp
GAME u32 Fn_7100F3F4C4();                                    // type of a room door
GAME u32 _ZNK22CEnumSelectorComponent7GetTypeEv();
GAME bool _ZN22CEnumSelectorComponent8SetIndexEP12StateContextib(u8* self, u8* world, int index, bool fire);  // ui/EnumSelectorComponent.h
GAME u32 _ZNK15CRelayComponent7GetTypeEv(const u8*);
GAME u32 _ZNK22CSoundEmitterComponent7GetTypeEv(const u8*);
GAME void _ZN16CEntityComponent9SendStateEjP12StateContext(u8* component, u32 state, u8* world);  // everything linked to that state gets its message
GAME void Fn_710074DB30(u8* component, u8* world, const u8* message);  // a message for the player, as the scenes of finds send it
extern const u8 kNoRef[20] __asm__("g_71013CB294");
GAME void mp4x_bike_radio(u8* world, long long ms);  // BikeRadio.cpp
GAME void mp4x_bike_log(u8* world, const double* position, bool paused, long long ms);  // BikeLog.cpp
GAME void mp4x_bike_tune(const double* position, const float* faces, bool paused, long long ms);  // BikeTune.cpp
GAME void mp4x_weather(const u8* room, bool valley, bool paused, long long ms);  // Weather.cpp
GAME void mp4x_weather_cover(u8* world, const double* at);                            // also
GAME u32 SpawnHere(u8* spawner, u8* world, const void* place, void* made, u64 from) __asm__("Fn_71002DD480");
GAME void FreeGameMemory(void* memory) __asm__("_Z4FreePv");
bool mp4x_outside();                                                                   // Weather.cpp: under the open sky of the valley
GAME bool mp4x_ground(u8* world, const float from[3], float length, float* height);  // also
GAME bool mp4x_first_ammo(u8* component, u8* world, const u8* message);  // the same
GAME bool mp4x_more_crystals(u8* component, u8* world, u8* message);  // called by Randomizer.cpp, which has the inventory's messages
// the window of terrain tiles around the camera, two classes with three lookups each
GAME u64 __wrap_Fn_7100DB2FC8(u8* window, u8* tile);
GAME u64 __wrap_Fn_7100DB3040(u8* window, u8* tile);
GAME u64 __wrap_Fn_7100DB30C0(u8* window, u8* tile);
GAME u64 __wrap_Fn_7100DB318C(u8* window, u8* tile);
GAME u64 __wrap_Fn_7100DB3204(u8* window, u8* tile);
GAME u64 __wrap_Fn_7100DB3280(u8* window, u8* tile, u32* a, u32* b);
GAME void __real_fn_7101328E8C(u8* map, u8* world, float seconds);  // a frame of the map in the pause menu
GAME void __wrap_fn_7101328E8C(u8* map, u8* world, float seconds);
// steps of a door's arrival
GAME u64 __real_Fn_7100698A74(u8* door, u8* world, u64 c, u64 d, float e);
GAME u64 __wrap_Fn_7100698A74(u8* door, u8* world, u64 c, u64 d, float e);
GAME u64 __real_Fn_7100C45A14(u8* door, u8* world, u64 c, u64 d, float e);
GAME u64 __wrap_Fn_7100C45A14(u8* door, u8* world, u64 c, u64 d, float e);
GAME u64 __real_Fn_710069D868(u8* door, u8* world, u64 c, u64 d, float e);
GAME u64 __wrap_Fn_710069D868(u8* door, u8* world, u64 c, u64 d, float e);
}

namespace {

namespace freegame = port::freegame;
using port::message::InGameLanguage;

template <class T>
T& At(const void* p, size_t offset) { return *reinterpret_cast<T*>(const_cast<u8*>(static_cast<const u8*>(p)) + offset); }

i64 Ms() { return std::chrono::duration_cast<std::chrono::milliseconds>(std::chrono::steady_clock::now().time_since_epoch()).count(); }

enum : size_t {
    kGame = 0x10, kShared = 8, kMenuState = 0x7F5D0, kStory = 0x7F5E8, kInventory = 0x7F5F0, kMaps = 0x81C20,  // world -> ... -> of the running game
    kMenuOpen = 0x168,                           // of the menu's state: 1, 2 the pause menu is open
    kRooms = 0x6F0260, kPlayer = 0x6F0268, kBody = 0x6F02B8, kSaving = 0x6F02D0, kChange = 0x6F0300,  // of the world
    kChangeStep = 0x74,                          // of the change of rooms: 0 none runs
    kActiveRooms = 0x30, kRoomState = 0x3DB4,    // of the rooms: a list; state 3: in use
    kRoomGuid = 0x10,
    kComponents = 0x570160, kComponentCount = 0x18000, kHandle = 0x18, kState = 0x1C,
    kProperties = 0x30,                          // of a component
};

struct Guid {
    u8 bytes[16];
    constexpr Guid(const char* hex) : bytes() {
        auto digit = [](char c) { return (u8)(c <= '9' ? c - '0' : c - 'a' + 10); };
        for (int i = 0; i < 16; i++) bytes[i] = (u8)(digit(hex[2 * i]) << 4 | digit(hex[2 * i + 1]));
    }
    bool Is(const void* p) const { return !std::memcmp(bytes, p, 16); }
};

// ---- the save's story variables: a table of rooms, each with its variables. Everywhere: those of the room "universeRoom"
constexpr Guid kEverywhere("4cc32d0a4fc4ae42839a4c349bd1e865");
constexpr Guid kFuryKey("502499cfec61d3418c46326c58c265c7"), kVoltKey("138986326619604b8932f9d3b2fd33de"), kFlareKey("8068f23d78f91b47981f6fc951fb0d4b"),
    kIceKey("1a091dcc1c99614e92676faf51fada67"), kMineKey("013cc4a29f74e34392843bd460d8ab20");
constexpr Guid kChips[3] = {"d6ba66ffe1a35040ba90fe1d23039363", "adec08e58b007345a772ea3e2542e4d5", "c40ab56c8bf039499715f8f9c3478975"};  // 1 found, 2 built in
constexpr Guid kViolaChip("e7a8fc5408a63c4ea6be324fafacbce8"), kSpider("1c94e4709e8a52499b931cde357988b3");
constexpr Guid kSquadToMine("f8634cddc84e8a4283fd9b6d13a9ccac");  // the squad gathers in front of the Great Mines
constexpr Guid kSecondVisit("1ed714fe6aa4584585c4ae0a24da88d9");  // the Ice Belt asks this one instead of the Thunder Chip (FreeGame.inc)
constexpr Guid kTokabi("4f06b8c6d0f8544396de13e11d6cf8e4"), kPatches("edd073205d882045a6b3f2a38e7b26fe"), kMech("8495f4d7d66a0242a95436a931cbafee"),
    kCrystalsGiven("95d788bf9293534ca87bb92f4e333e35");
constexpr Guid kMechParts[6] = {"d88d26a362672446803b46c032e2b526", "2a1834d6632f1b4d92f8e1369747f6a7", "7b77a0089396df44848c09b64c7d39ee",
                                "7e2929cf0d87494eb812930c9d712785", "7a0ea697eee5774ba39ddd51095ed3b0", "b228c2d58e49bf4397ba8b221289b566"};

u8* Shared(const u8* world) {
    u8* game = At<u8*>(world, kGame);
    return game ? At<u8*>(game, kShared) : nullptr;
}
// the entry of a room in the table; it also says that she has been there
u8* RoomRecord(const u8* world, const Guid& room) {
    u8* shared = Shared(world);
    u8* table = shared ? At<u8*>(shared, kStory) : nullptr;
    if (!table) return nullptr;
    const int n = At<int>(table, 0);
    u8* e = At<u8*>(table, 0x4800);
    if (n < 1 || n > 4096 || !e) return nullptr;
    for (int i = 0; i < n; i++, e += 0x28)
        if (room.Is(e)) return e;
    return nullptr;
}
int* Variable(const u8* world, const Guid& variable, const Guid& of = kEverywhere) {
    u8* room = RoomRecord(world, of);
    if (!room) return nullptr;
    const int n = At<int>(room, 0x18);
    u8* v = At<u8*>(room, 0x20);
    if (n < 1 || n > 4096 || !v) return nullptr;
    for (int i = 0; i < n; i++, v += 0x24)
        if (variable.Is(v)) return &At<int>(v, 0x14);
    return nullptr;
}
int Read(const u8* world, const Guid& variable) {  // -1: there is none, no game runs
    const int* v = Variable(world, variable);
    return v ? *v : -1;
}

// ---- abilities
enum : u32 { kFire = 0x85D8C2F7, kIce = 0x2B036471, kThunder = 0x8A59534F, kGrapple = 0xBC4E562D, kPsychicGrapple = 0x8C517F84,
             kLasso = 0xF9039CCB, kBoost = 0xD93BDCE5, kPsychicBoost = 0xD0754857, kGreenEnergy = 0x1A035166 };
constexpr u32 kMissiles = 0x49519C06, kShotAmmo = 0xA6D529A3;
constexpr u32 kShots[3] = {kFire, kIce, kThunder};

u8* InventoryOf(const u8* world) {
    u8* shared = Shared(world);
    return shared ? At<u8*>(shared, kInventory) : nullptr;
}
struct Stock {
    const u8* key = nullptr;
    float amount = 0, capacity = 0;
};
Stock Find(const u8* inventory, u32 hash) {
    if (!inventory) return {};
    const u8 *key = At<u8*>(inventory, 0x50), *value = At<u8*>(inventory, 0x60);
    for (int left = key && value ? At<int>(inventory, 0x48) : 0; left > 0; left--, key += 20, value += 24)
        if (At<u32>(key, 0) == hash) return {key, At<float>(value, 0), At<float>(value, 12)};
    return {};
}
int Has(const u8* world, u32 item) {  // -1: no game runs
    const Stock s = Find(InventoryOf(world), item);
    return s.key ? s.capacity >= 0.5f : -1;
}
[[gnu::noinline]] bool GAME GiveItem(u8* world, u32 item) {
    u8* inventory = InventoryOf(world);
    const Stock s = Find(inventory, item);
    if (!s.key) return false;
    __real__ZN17GameVariableTable10SetMaximumERK15GameVariableRefi(inventory, s.key, (u64)std::max(1, (int)(s.capacity + 0.5f)));
    _ZN17GameVariableTable8SetValueERK15GameVariableRefi(inventory, s.key, (u64)std::max(1, (int)(s.amount + 0.5f)));
    return Has(world, item) == 1;
}
bool GAME Raise(u8* world, u32 item, int by) {  // as an expansion: room for more, and that much of it
    u8* inventory = InventoryOf(world);
    const Stock s = Find(inventory, item);
    if (!s.key) return false;
    __real__ZN17GameVariableTable10SetMaximumERK15GameVariableRefi(inventory, s.key, (u64)(int)(s.capacity + (float)by + 0.5f));
    _ZN17GameVariableTable8SetValueERK15GameVariableRefi(inventory, s.key, (u64)(int)(s.amount + (float)by + 0.5f));
    return true;
}
std::string NameOf(u32 item) {
    char key[24];
    std::snprintf(key, sizeof key, "R_Item_%08x", item);
    return InGameLanguage(key);
}

// ---- where she is
bool PauseOpen(const u8* world) {
    u8* shared = Shared(world);
    u8* menu = shared ? At<u8*>(shared, kMenuState) : nullptr;
    return menu && At<int>(menu, kMenuOpen) > 0;
}
double* Position(const u8* world) {
    u8* o = At<u8*>(world, kBody);
    u8* body = o ? At<u8*>(o, 0x10) : nullptr;
    return body ? &At<double>(body, 0x28) : nullptr;
}
u8* Room(const u8* world) {  // null: none, or it is about to change or to be saved
    u8 *rooms = At<u8*>(world, kRooms), *change = At<u8*>(world, kChange);
    u8* room = rooms ? At<u8*>(rooms, 0) : nullptr;
    return room && change && !At<int>(change, kChangeStep) && !At<u64>(world, kSaving) && Position(world) ? room : nullptr;
}
bool In(const u8* world, const Guid& room) {
    u8* r = Room(world);
    return r && room.Is(r + kRoomGuid);
}
bool Used(const u8* world, const Guid& guid) {  // a room or a zone
    u8* rooms = At<u8*>(world, kRooms);
    if (!rooms) return false;
    const u8 *node = At<u8*>(rooms, kActiveRooms), *end = At<u8*>(rooms, kActiveRooms + 8);
    for (int n = 0; node && node != end && n < 400; n++, node = At<u8*>(node, 8))
        if (const u8* room = At<u8*>(node, 0x10); room && guid.Is(room + kRoomGuid) && At<int>(room, kRoomState) == 3) return true;
    return false;
}

i64 gTold = -100000;  // the last message from here: others wait until it is gone
bool Quiet() { return Ms() - gTold > 9000; }
[[gnu::noinline]] void Say(const char* key) { port::message::Show(key); }  // texts stay out of GAME functions: MinGW's GCC cannot clean up there
[[gnu::noinline]] void Tell(const std::string& text) {
    gTold = Ms();
    port::message::ShowText(text);
}
[[gnu::noinline]] std::string With(const char* key, const std::string& value) { return port::message::With(key, value); }
// Functions that call the game's are GAME themselves, or GCC 13 for MinGW stops (choose_baseaddr); those have no objects that clean up: texts are made here
[[gnu::noinline]] std::string ButtonName(int action) {  // as this device names it
    using namespace port::pcmenu;
    namespace settings = port::settings;
    const int lang = GameLanguageNumber();
    if (const Device device = ShownDevice(); device >= kXbox) {
        const int place = settings::PadButton(action);
        const std::string name = NameOfButton(place, device, lang);
        return name.empty() ? std::string(1, (char)LetterOfButton(place, device)) : name;
    }
    const auto keys = settings::Keys(action);
    return keys.empty() ? "" : NameOfKey(keys[0], lang);
}
[[gnu::noinline]] std::string Sticks() { return ButtonName(4) + " + " + ButtonName(5); }  // StickL, StickR

// ---- the game's own window for a find
// Its scenes do two things: a relay plays the melody, turns the music down and wakes the one that undoes this when the window is
// closed (the same four links at every find; the fourth drives a curve that is switched off at most of them); then they send the message with the key of the text. Both work from here, with
// the relay of a find in the rooms around; without one there is only the window
struct News {
    const char *key, *plain;  // plain: the game's own text, when ours are not in this run
    bool small;               // as an expansion, not as an ability
};
constexpr News kNewShots[3] = {{"Port_FoundShot0", "Acquire_FireShot", false}, {"Port_FoundShot1", "Acquire_IceShot", false}, {"Port_FoundShot2", "Acquire_ThunderShot", false}};
constexpr News kNewByChip[3] = {{"Port_FoundChip0", "Acquire_FireShot", false}, {"Port_FoundChip1", "Acquire_IceShot", false}, {"Port_FoundChip2", "Acquire_ThunderShot", false}};
constexpr News kNewAmmo = {"Port_FoundAmmo", nullptr, true}, kNewGrapple = {"Port_FoundGrapple", "Acquire_GrappleChain", false},
               kNewLasso = {"Acquire_GrappleLasso", "Acquire_GrappleLasso", false}, kNewBoost = {"Port_FoundBoost", "Acquire_BoostBall", false},
               kNewMissiles = {"Acquire_MissileExpansion", "Acquire_MissileExpansion", true}, kNewShotAmmo = {"Acquire_ShotExpansion", "Acquire_ShotExpansion", true};
// at abilities, at expansions, at other small finds (chips, keys)
constexpr Guid kMelody("2952cf10a139d944ab4880201095f9ec"), kSmallMelody("565dbedf207f914794cd43181297dea1"), kOtherMelody("9a354ec8497809488b86fa77b1c0355c");
constexpr int kNewsMost = 8;
const News* gNews[kNewsMost];
int gNewsCount = 0;
u32 gUndo = ~0u;    // the component that waits for the window to close
i64 gShown = -100000;

u8* Alive(const u8* world, u32 handle) {
    u8* c = handle != ~0u && (handle & 0x1FFFF) < kComponentCount ? At<u8*>(world, kComponents + 16 * (size_t)(handle & 0x1FFFF)) : nullptr;
    return c && At<u32>(c, kHandle) == handle ? c : nullptr;
}
bool Awake(const u8* component) { return component && (At<u8>(component, kState) & 0xF8) == 0xD8; }
bool Plays(const u8* emitter, const Guid& sound) {
    const u8* p = Awake(emitter) && At<u64>(At<u8*>(emitter, 0), 16) == (u64)&_ZNK22CSoundEmitterComponent7GetTypeEv ? At<u8*>(emitter, kProperties) : nullptr;
    for (size_t at = 0; p && at < 0x100; at += 4)
        if (sound.Is(p + at)) return true;
    return false;
}
// Expansions have their undoing awake all the time: the one that turns the music up again
bool Undone(const u8* world, u32 music) {
    for (size_t i = 0; i < kComponentCount; i++) {
        const u8* o = At<u8*>(world, kComponents + 16 * i);
        if (!o || (At<u32>(o, kHandle) & 0x1FFFF) != i || !Awake(o)) continue;
        const u8* def = At<u8*>(o, 0x10);
        const u8* link = def ? At<u8*>(def, 0x38) : nullptr;
        for (int n = link ? At<int>(def, 0x30) : 0; n > 0; n--, link += 0x40)
            if (At<u32>(link, 4) == 0x664B24B8 && At<u32>(link, 0x18) == music && At<u64>(At<u8*>(o, 0), 16) != (u64)&_ZNK15CRelayComponent7GetTypeEv) return true;
    }
    return false;
}
// The relay of a find: those links and no others, and all of them can be followed. undo: the one that it wakes
u8* RelayOfFinds(const u8* world, const Guid& melody, u32* undo) {
    constexpr u32 kLinks[4] = {0xB0E30FD5, 0x3F2D8097, 0x73263FA4, 0x41435456};  // music down, curve, melody, wake
    for (size_t i = 0; i < kComponentCount; i++) {
        u8* o = At<u8*>(world, kComponents + 16 * i);
        if (!o || (At<u32>(o, kHandle) & 0x1FFFF) != i || !Awake(o) || At<u64>(At<u8*>(o, 0), 16) != (u64)&_ZNK15CRelayComponent7GetTypeEv) continue;
        const u8* def = At<u8*>(o, 0x10);
        const int n = def ? At<int>(def, 0x30) : 0;
        const u8* link = n == 4 ? At<u8*>(def, 0x38) : nullptr;
        if (!link) continue;
        int found = 0;
        u32 target[4] = {~0u, ~0u, ~0u, ~0u};
        for (int k = 0; k < 4; k++, link += 0x40) {
            const u8* to = Alive(world, At<u32>(link, 0x18));
            const int w = (int)(std::find(kLinks, kLinks + 4, At<u32>(link, 4)) - kLinks);
            if (At<u32>(link, 0) != 0xB4A0C8C1 || !to || w == 4) break;
            target[w] = At<u32>(link, 0x18);
            if (w == 3 ? !Awake(to) : w == 2 ? Plays(to, melody) : w == 1 || Awake(to)) found |= 1 << w;
        }
        if (found != 15 && (found != 7 || target[3] != ~0u || !Undone(world, target[0]))) continue;
        *undo = target[3];
        return o;
    }
    return nullptr;
}
void GAME Tell(u8* world, const char* key, bool small) {
    static constexpr const Guid *kSmall[3] = {&kSmallMelody, &kOtherMelody, &kMelody}, *kBig[3] = {&kMelody, &kOtherMelody, &kSmallMelody};
    u8* relay = nullptr;
    gUndo = ~0u;
    for (int i = 0; i < 3 && !relay; i++) relay = RelayOfFinds(world, *(small ? kSmall : kBig)[i], &gUndo);
    if (relay) _ZN16CEntityComponent9SendStateEjP12StateContext(relay, 0xB4A0C8C1, world);
    alignas(16) u8 message[0x78] = {};
    At<const char*>(message, 8) = key;
    std::memcpy(message + 0x50, kNoRef, sizeof kNoRef);
    At<u32>(message, 0x64) = small ? 17 : 16;  // HudMessage::Channel
    Fn_710074DB30(nullptr, world, message);
    port::Log("free roam: window %s, %s", key, relay ? "with its melody" : "no melody in the rooms around");
}
void Got(const News& news) {
    if (gNewsCount < kNewsMost) gNews[gNewsCount++] = &news;
    gTold = Ms();
}
[[gnu::noinline]] void TellAmmo() { Tell(With("R_MsgRandoItem", InGameLanguage("R_ShotAmmo"))); }
void GAME ShowNews(u8* world) {  // one after the other
    if (Awake(Alive(world, gUndo))) gShown = Ms();
    if (!gNewsCount && Ms() - gShown > 1500) return;
    gTold = Ms();  // the port's messages wait
    if (!gNewsCount || Ms() - gShown < 1500 || PauseOpen(world) || !Room(world) || mp4x_scene_runs()) return;
    const News& news = *gNews[0];
    std::copy(gNews + 1, gNews + gNewsCount--, gNews);
    gShown = Ms();
    if (const char* key = port::pcmenu::HasFoundTexts() ? news.key : news.plain) Tell(world, key, news.small);
    else TellAmmo();
}

// What the randomizer gives where the game has no window of its own. Port_Found*: made by Pages.cpp. plain: the text the game itself shows with this item
constexpr struct {
    u32 item;
    int amount;  // 0: any
    News news;
} kFinds[] = {
    {0x1868696d, 0, {"Acquire_PsychicCrystal", "Acquire_PsychicCrystal", false}},
    {0x03f5c010, 0, {"Acquire_PsychicGlove", "Acquire_PsychicGlove", false}},
    {0xc1ef8dfa, 0, {"Acquire_ControlBeam", "Acquire_ControlBeam", false}},
    {0x9dd86c1f, 0, {"Acquire_Bomb", "Acquire_Bomb", false}},
    {0x76c90c76, 0, {"Port_FoundItem_76c90c76", "Acquire_Bomb", false}},
    {0x744f5299, 0, {"Acquire_ViolaSuit", "Acquire_ViolaSuit", false}},
    {0xed100ad6, 0, {"Port_FoundItem_ed100ad6", "Acquire_ViolaSuit", false}},
    {0x2afe2ea8, 0, {"Acquire_PsychicBoots", "Acquire_PsychicBoots", false}},
    {0x357f91cb, 0, {"Port_FoundItem_357f91cb", "Acquire_PsychicBoots", false}},
    {0x85d8c2f7, 0, {"Acquire_FireShot", "Acquire_FireShot", false}},
    {0x2b036471, 0, {"Acquire_IceShot", "Acquire_IceShot", false}},
    {0x8a59534f, 0, {"Acquire_ThunderShot", "Acquire_ThunderShot", false}},
    {0xdc796cf2, 0, {"Acquire_FireShotUpgrade", "Acquire_FireShotUpgrade", false}},
    {0x27b44297, 0, {"Acquire_IceShotUpgrade", "Acquire_IceShotUpgrade", false}},
    {0xb0d89471, 0, {"Acquire_ThunderShotUpgrade", "Acquire_ThunderShotUpgrade", false}},
    {0xc7b3e474, 0, {"Acquire_SuperFireShot", "Acquire_SuperFireShot", false}},
    {0xcf2cac34, 0, {"Acquire_SuperIceShot", "Acquire_SuperIceShot", false}},
    {0x13e8a6bd, 0, {"Acquire_SuperThunderShot", "Acquire_SuperThunderShot", false}},
    {0xf9039ccb, 0, {"Acquire_GrappleLasso", "Acquire_GrappleLasso", false}},
    {0xd0754857, 0, {"Acquire_BoostBall", "Acquire_BoostBall", false}},
    {0xd93bdce5, 0, {"Port_FoundItem_d93bdce5", "Acquire_BoostBall", false}},
    {0x8c517f84, 0, {"Acquire_GrappleChain", "Acquire_GrappleChain", false}},
    {0xbc4e562d, 0, {"Port_FoundItem_bc4e562d", "Acquire_GrappleChain", false}},
    {0xb594015b, 0, {"Acquire_PsychicBeamUpgrade", "Acquire_PsychicBeamUpgrade", false}},
    {0x04a56607, 0, {"Acquire_ControlBeamBoost", "Acquire_ControlBeamBoost", false}},
    {0x5fc32ed3, 0, {"Acquire_ViolaSuitIC", "Acquire_ViolaSuitIC", false}},
    {0xe8b101dd, 0, {"Acquire_SpiderBall", "Acquire_SpiderBall", false}},
    {0xbc340ba0, 0, {"Acquire_SuperMissile", "Acquire_SuperMissile", false}},
    {0xbfdc4176, 0, {"Acquire_LegacySuit", "Acquire_LegacySuit", false}},
    {0x49519c06, 0, {"Acquire_MissileExpansion", "Acquire_MissileExpansion", true}},
    {0xa6d529a3, 10, {"Acquire_ShotExpansion_Small", "Acquire_ShotExpansion_Small", true}},
    {0xa6d529a3, 20, {"Acquire_ShotExpansion", "Acquire_ShotExpansion", true}},
    {0x97fb12a6, 0, {"Acquire_EnergyTank", "Acquire_EnergyTank", true}},
    {0x84c7b9f4, 0, {"Acquire_PowerBombExpansion", "Acquire_PowerBombExpansion", true}},
    {0x2d6c3ca0, 0, {"Acquire_BoostPip", "Acquire_BoostPip", true}},
    // only in the place of another window (mp4x_window_instead): crystals alone open none
    {0x1a035166, 40, {"Port_FoundCrystals6", nullptr, true}},
    {0x1a035166, 120, {"Port_FoundCrystals7", nullptr, true}},
    {0x1a035166, 200, {"Port_FoundCrystals8", nullptr, true}},
    {0x1a035166, 350, {"Port_FoundCrystals9", nullptr, true}},
    {0x1a035166, 6, {"Port_FoundCrystals10", nullptr, true}},
};

constexpr Guid kCamp("c5623a5931097b4c95859399cd031957");  // fg_3040_baseCamp
constexpr int kSettled = 4;                                // half seconds in a room: the picture has faded in

// ============================================================================ Base Camp

// The first ammo for the shots: in the game only the scene that builds in the Fire Chip gives it, and it sets the maximum to 30, whatever
// expansions made of it. Here it comes with the first shot, once, on top of them. Remembered in kHunts' last bit
constexpr Guid kHunts("5c43f9f0947f41469472001214e8eb7a");  // in every save, and nothing in the game asks for it: a bit for each bounty collected
constexpr int kFirstAmmo = 30, kAmmoBit = 1 << 30;
bool gHadFire = false;  // the Fire Shot was there at the last step
bool GAME FirstAmmo(u8* world) {  // true: it was given now
    int* done = Variable(world, kHunts);
    const Stock s = Find(InventoryOf(world), kShotAmmo);
    if (!done || !s.key || *done & kAmmoBit) return false;
    // a save where the scene has given it already
    const bool had = Read(world, kChips[0]) == 2 && s.capacity > (float)kFirstAmmo - 0.5f;
    if (!had && !Raise(world, kShotAmmo, kFirstAmmo)) return false;
    *done |= kAmmoBit;
    if (!had) port::Log("free roam: the first %d shot ammo given", kFirstAmmo);
    return !had;
}
void GAME AmmoForShots(u8* world) {  // for a shot that came without: from a save station, or in a save of an older version
    bool shot = false;
    for (u32 item : kShots) shot = shot || Has(world, item) == 1;
    if (shot && Room(world) && !PauseOpen(world) && Quiet() && FirstAmmo(world)) Got(kNewAmmo);
}

int gOffer = -2;  // -2: no offer; -1: put off, both sticks bring it back; 0: the window is open

[[gnu::noinline]] void TellOffer() { Tell(With("R_ShotOffer", Sticks())); }
// A row, the rows and the window each on their own: with all of it on one stack MinGW's GCC 13 stops (choose_baseaddr, docs/claude/port.md)
[[gnu::noinline]] void AddShot(std::vector<port::message::Row>& rows, int i) {
    static const char* const kWhat[3] = {"R_ShotGot0", "R_ShotGot1", "R_ShotGot2"};
    const std::string got = InGameLanguage(kWhat[i]);  // "Received: ..." and, in the next line, what it changes
    rows.push_back({NameOf(kShots[i]), got.substr(got.find('\n') + 1)});
}
[[gnu::noinline]] void OpenOffer() {
    std::vector<port::message::Row> rows;
    for (int i = 0; i < 3; i++) AddShot(rows, i);
    port::message::Choose(InGameLanguage("R_ShotTitle"), rows, {{ButtonName(1), InGameLanguage("R_ChoiceLater")}, {ButtonName(0), InGameLanguage("R_ChoiceTake")}});
}
[[gnu::noinline]] void CloseOffer() { port::message::Choose("", {}, {}); }
void GAME ShotOfChoice(u8* world, bool sticks) {
    static int settled = 0;
    bool open = In(world, kCamp) && Read(world, kVoltKey) == 1;
    for (int i = 0; i < 3; i++) open = open && Has(world, kShots[i]) == 0 && Read(world, kChips[i]) == 0;
    if (!open) {
        if (gOffer == 0) CloseOffer();
        return gOffer = -2, settled = 0, (void)0;
    }
    if (PauseOpen(world)) return;
    if (mp4x_scene_runs() && gOffer != 0) return settled = 0, (void)0;  // the camp has scenes of its own on her way in
    if (settled < kSettled) return settled++, (void)0;
    if (gOffer == -2 || (gOffer == -1 && sticks)) {
        gOffer = 0;
        port::Log("free roam: a shot of choice");
        return OpenOffer();
    }
    if (gOffer < 0) return;
    const int shot = port::message::Answer();
    if (shot == port::message::kLater) return gOffer = -1, TellOffer();
    if (shot < 0 || shot > 2) return;
    gOffer = -2, settled = 0;
    if (!GiveItem(world, kShots[shot])) return port::Log("free roam: the shot %08x could not be given", kShots[shot]);
    port::Log("free roam: shot %08x given", kShots[shot]);
    Got(kNewShots[shot]);
    if (FirstAmmo(world)) Got(kNewAmmo);
}

void GAME EarlyGrapple(u8* world) {
    static int settled = 0;
    const int thunder = Has(world, kThunder), grapple = Has(world, kGrapple), psychic = Has(world, kPsychicGrapple);
    if (thunder < 0 || grapple < 0 || psychic < 0) return settled = 0, (void)0;
    const int ice = Read(world, kIceKey), flare = Read(world, kFlareKey);
    // The Ice Belt's second visit starts with the Thunder Shot, once the first one is over
    if (int* v = Variable(world, kSecondVisit); v && *v != 2 && thunder && (flare == 1 || (grapple && psychic && ice == 1))) {
        *v = 2;
        port::Log("free roam: the Ice Belt is open for the second visit");
    }
    // The Spider Ball sends the squad to the Great Mines, Duke and Armstrong with it: they are only met in the Flare Pool
    if (int* v = Variable(world, kSquadToMine)) {
        if (*v == 1 && flare == 0) *v = 0, port::Log("free roam: the squad waits for the Flare Pool before the Great Mines");
        else if (*v == 0 && flare == 1 && Read(world, kSpider) == 1 && Read(world, kMineKey) == 0) *v = 1, port::Log("free roam: the squad goes to the Great Mines");
    }
    if ((grapple && psychic) || ice != 1 || !In(world, kCamp)) return settled = 0, (void)0;
    if (PauseOpen(world) || settled++ < kSettled) return;
    settled = 0;
    bool given = grapple || GiveItem(world, kGrapple);
    given = (psychic || GiveItem(world, kPsychicGrapple)) && given;
    port::Log("free roam: grapple beam %s", given ? "given" : "could not be given");
    if (given) Got(kNewGrapple);
}

// The Psychic Lasso and the Boost Ball, in the game finds of the Ice Belt, come with the Volt Forge's key: after the shot of choice, so that
// each has its moment. No room asks for them before it loads, and the finds themselves do not mind that she has them already.
void GAME EarlyBoost(u8* world) {
    static int settled = 0;
    static constexpr u32 kItems[3] = {kLasso, kBoost, kPsychicBoost};
    int missing = 0, shot = 0;
    for (u32 item : kItems) {
        const int has = Has(world, item);
        if (has < 0) return settled = 0, (void)0;
        missing += !has;
    }
    for (int i = 0; i < 3; i++) shot |= Has(world, kShots[i]) == 1 || Read(world, kChips[i]) > 0;
    if (!missing || !shot || Read(world, kVoltKey) != 1 || !In(world, kCamp)) return settled = 0, (void)0;
    if (PauseOpen(world) || !Quiet() || settled++ < kSettled) return;
    settled = 0;
    bool given = true;
    for (u32 item : kItems) given = (Has(world, item) == 1 || GiveItem(world, item)) && given;
    port::Log("free roam: lasso and boost ball %s", given ? "given" : "could not be given");
    if (given) Got(kNewLasso), Got(kNewBoost);
}

// The Flare Pool of a player who has the Vi-O-La's ice suit before the first visit. In the game that comes much later.
//  - The scrapyard hides the Fire Chip when it is entered for the first time, and shows it at the end of a scene that is only in the
//    room's early version. The late one just notes that the chip can be taken (FreeGame.inc), so it was there from the second visit on.
//  - The raised pieces of the lava lake's bridge load by kBridgeDone in place of the suit: needed until the bridge's scene is over.
constexpr Guid kFlareZone("571647550c2ce349953c27ad881ebe6f"), kBridgeSeen("9f69e46add2531478606565005cfb9b1");
constexpr Guid kBridgeDone("5d316ce3597d424bafa1e4ffed009d7d");  // in every save, and nothing in the game asks for it
constexpr Guid kScrapyard("534f89e69b0d224680f0e84ff8fc063f"), kChipState("a71e0166f1d8dc45ba81f894ac982f52");  // 1: to be taken, 2: taken
constexpr Guid kChipThere("3636eb39fca97a08ad0b92b7bb97bfbc"), kShowChip("fa34112a7c9efa4bb17235b15ce951d6");   // what takes it; the relay that shows it
u8* ComponentNamed(const u8* world, const Guid& guid) {
    for (size_t i = 0; i < kComponentCount; i++) {
        u8* o = At<u8*>(world, kComponents + 16 * i);
        if (!o || (At<u32>(o, kHandle) & 0x1FFFF) != i) continue;
        if (const u8* def = At<u8*>(o, 0x10); def && guid.Is(def + 0x10)) return o;
    }
    return nullptr;
}
void GAME FlareWithSuit(u8* world) {
    const bool suit = Read(world, kViolaChip) >= 1;
    if (int* done = Variable(world, kBridgeDone)) {
        const int* seen = Variable(world, kBridgeSeen, kFlareZone);
        *done = suit && seen && *seen >= 1;
    }
    const int* chip = suit && Read(world, kChips[0]) == 0 ? Variable(world, kChipState, kScrapyard) : nullptr;
    if (!chip || *chip != 1 || !In(world, kScrapyard)) return;
    const u8* there = ComponentNamed(world, kChipThere);
    u8* show = there && !Awake(there) ? ComponentNamed(world, kShowChip) : nullptr;
    if (!Awake(show) || At<u64>(At<u8*>(show, 0), 16) != (u64)&_ZNK15CRelayComponent7GetTypeEv) return;
    _ZN16CEntityComponent9SendStateEjP12StateContext(show, 0xB4A0C8C1, world);
    port::Log("free roam: the Fire Chip is there on the first visit");
}

// ============================================================================ enemies that grow with her

constexpr Guid kZoneNow("abd973625436ab43aa841854b79598fc");  // 1 + freegame::Zone, 7 in Sol Valley
// What the story has her do, in the game's own order
constexpr struct {
    const Guid* done;
    int zone;
} kSteps[] = {{&kVoltKey, freegame::kVolt}, {&kChips[0], freegame::kFlare}, {&kIceKey, freegame::kIce}, {&kChips[1], freegame::kIce}, {&kViolaChip, freegame::kVolt},
              {&kFlareKey, freegame::kFlare}, {&kChips[2], freegame::kVolt}, {&kSpider, freegame::kIce}, {&kMineKey, freegame::kMine}};
constexpr int kLatest = 4;
constexpr float kTougher = 0.15f, kHarder = 0.1f;  // for each step

int Progress(const u8* world) {  // steps done
    int n = 0;
    for (const auto& s : kSteps) n += Read(world, *s.done) >= 1;
    return n;
}
// How many steps more than in the game's order she has done when she does this zone's next one; in that order always 0
int Late(const u8* world) {
    const int zone = Read(world, kZoneNow) - 1;
    int next = -1, after = -1;
    for (int i = 0; i < (int)std::size(kSteps); i++) {
        if (kSteps[i].zone != zone) continue;
        after = i + 1;
        if (next < 0 && Read(world, *kSteps[i].done) < 1) next = i;
    }
    if (after < 0) return 0;  // the camp's zone, the tower, the valley, whose director brings other enemies with time
    return std::clamp(Progress(world) - (next < 0 ? after : next), 0, kLatest);
}
int gLate = 0;
u32 gTarget = ~0u;  // the damage component of the bounty's target while it is there
float gTargetTough = 1;

u8* ComponentOf(const u8* world, const u8* entity, u32 type) {
    const u32 *types = entity ? At<u32*>(entity, 0xF0) : nullptr, *handles = entity ? At<u32*>(entity, 0xB0) : nullptr;
    for (int i = 0, n = types && handles ? At<int>(entity, 0xE8) : 0; i < n && n < 1000; i++) {
        if (types[i] != type || handles[i] == ~0u) continue;
        u8* c = (handles[i] & 0x1FFFF) < kComponentCount ? At<u8*>(world, kComponents + 16 * (size_t)(handles[i] & 0x1FFFF)) : nullptr;
        return c && At<u32>(c, kHandle) == handles[i] ? c : nullptr;
    }
    return nullptr;
}
const u8* PlayerEntity(const u8* world) {
    const u8* player = At<u8*>(world, kPlayer);
    return player ? At<u8*>(player, 0x20) : nullptr;
}
constexpr u32 kDamage = 0xE860F513, kHealth = 0x91E6BDC4, kMarks = 0xAFD50F72;
// Each kind of enemy has marks of its own (riders 0x20, bosses 0x02, most of them 0x08, those that fly 0x40 too); crates and crystals have
// 0x4000, the troopers of the Federation 0x800, Samus 0x80.
bool IsFoe(const u8* world, const u8* entity) {
    const u8* marks = ComponentOf(world, entity, kMarks);
    return marks && At<u32>(marks, 0x38) && !(At<u32>(marks, 0x38) & (0x4000 | 0x800 | 0x80));
}
// a foe itself or a shot (0x800) that is not from Samus: hers belong to no room
bool FromFoe(const u8* world, const u8* entity) {
    const u8* room = At<u8*>(entity, 0x90);
    return IsFoe(world, entity) || (At<u32>(entity, 0x8C) & 0x800 && room && !kEverywhere.Is(room + kRoomGuid));
}
thread_local struct {
    const u8 *to = nullptr, *by = nullptr;  // entities
} tHit;  // the damage that is worked out next
float Grown(const u8* world, const u8* entity) {
    if ((!gLate && gTarget == ~0u) || !entity) return 1;
    if (entity == PlayerEntity(world)) return gLate && tHit.to == entity && tHit.by && FromFoe(world, tHit.by) ? 1 + kHarder * (float)gLate : 1;
    if (!IsFoe(world, entity)) return 1;
    float tough = 1 + kTougher * (float)gLate;
    if (gTarget != ~0u)
        if (const u8* damage = ComponentOf(world, entity, kDamage); damage && At<u32>(damage, kHandle) == gTarget) tough *= gTargetTough;
    return 1 / tough;
}
// what a mod says about the encounter this enemy belongs to (Encounters.cpp)
float OfEncounter(const u8* world, const u8* entity) {
    const bool player = entity && entity == PlayerEntity(world);
    const u8* foe = !player ? entity : tHit.to == entity ? tHit.by : nullptr;
    if (!foe || !(player ? FromFoe(world, foe) : IsFoe(world, foe))) return 1;
    const u8* room = At<u8*>(foe, 0x90);
    return mp4x_encounter_factor(room ? room + kRoomGuid : nullptr, player);
}
void Grow(const u8* world) {
    const int late = Late(world);
    if (late != gLate) port::Log("free roam: enemies %d steps stronger", late);
    gLate = late;
}

// ============================================================================ goals

enum Goal { kGoVolt, kGoCamp, kGoFire, kGoIceKey, kGoIceChip, kGoViola, kGoFlare, kGoThunder, kGoSpider, kGoMine, kGoTokabi, kGoParts, kGoBuild, kGoAltar, kGoTower, kGoHunt, kGoals };

int OpenHunts(const u8* world);  // bits
u32 OpenGoals(const u8* world, int* parts) {  // bits of Goal; 0: no story runs, or it leads on by itself
    int chip[3], fire = Has(world, kFire), ice = Has(world, kIce), thunder = Has(world, kThunder);
    const int grapple = Has(world, kGrapple) == 1 && Has(world, kPsychicGrapple) == 1, lasso = Has(world, kLasso) == 1;
    const int boost = Has(world, kBoost) == 1, psychicBoost = Has(world, kPsychicBoost) == 1;
    for (int i = 0; i < 3; i++) chip[i] = Read(world, kChips[i]);
    if (fire < 0 || ice < 0 || thunder < 0 || Read(world, kFuryKey) != 1) return 0;
    if (Read(world, kVoltKey) != 1) return 1u << kGoVolt;
    const int iceKey = Read(world, kIceKey) == 1, flareKey = Read(world, kFlareKey) == 1, mineKey = Read(world, kMineKey) == 1;
    const int viola = Read(world, kViolaChip) > 0, spider = Read(world, kSpider) == 1;
    const int patches = Read(world, kPatches), mech = Read(world, kMech) == 1, altar = Read(world, kCrystalsGiven) == 1;
    *parts = 0;
    for (const Guid& p : kMechParts) *parts += Read(world, p) >= 1;
    const bool open[kGoals] = {
        false,
        chip[0] == 1 || chip[1] == 1 || chip[2] == 1 || patches == 1 || (iceKey && !grapple) || !(lasso && boost && psychicBoost),
        !chip[0],
        !iceKey && fire,
        iceKey && !chip[1],
        !viola && boost && psychicBoost,
        !flareKey && viola && ice,
        !chip[2] && lasso && boost && grapple,
        !spider && Read(world, kSecondVisit) == 2 && thunder && grapple,
        !mineKey && spider && flareKey && thunder,
        Read(world, kTokabi) == 1 && patches == 0,
        patches == 2 && *parts < 6,
        patches == 2 && *parts == 6 && !mech,
        mineKey && !altar,
        iceKey && flareKey && mineKey && mech && altar,
        OpenHunts(world) != 0,
    };
    u32 bits = 0;
    for (int i = 0; i < kGoals; i++) bits |= (u32)open[i] << i;
    return bits;
}
[[gnu::noinline]] std::string GoalText(u32 goals, int parts, int hunts) {
    std::string s = InGameLanguage("Goals");
    int lines = 0;
    for (int i = 0; i < kGoals && lines < 8; i++) {
        if (!(goals >> i & 1)) continue;
        char key[16];
        std::snprintf(key, sizeof key, "R_Goal%d", i);
        s += "\n" + With(key, std::to_string(i == kGoHunt ? hunts : parts)), lines++;
    }
    return lines ? s : s + "\n" + InGameLanguage("R_Goal1");
}
[[gnu::noinline]] void ShowGoals(const u8* world, bool asked) {
    static u32 shown = 0, last = 0;
    static int still = 0;
    int parts = 0;
    const u32 goals = OpenGoals(world, &parts);
    if (!asked) {
        if (!goals || goals == shown || goals != last || !Room(world) || PauseOpen(world) || gOffer != -2 || !Quiet()) return last = goals, still = 0, (void)0;
        if (++still < 10) return;  // five quiet seconds: the game's own messages come first
    }
    still = 0;
    if (Read(world, kVoltKey) < 0) return;
    if (!goals && Read(world, kFuryKey) != 1) return Tell(InGameLanguage("R_GoalsFirst"));
    shown = last = goals;
    port::Log("free roam: goals %x%s", goals, asked ? " (asked)" : "");
    Tell(GoalText(goals, parts, __builtin_popcount((u32)OpenHunts(world))));
}

// ============================================================================ save stations and fast travel

constexpr Guid kStations[] = {
    "c4c0d64eb31e9546b426db697d777f93",  // fg_3042
    "f24db812fbc57745a9488f3c93720ee5",  // vf_1125
    "1e6e4c1097c5fe4bae8c82516f2cc2b7",  // vf_2105
    "ed0c0940d5438745bfb5157c9236c565",  // vf_3505
    "43573bd373d7d94b9444f2765eb350dc",  // fp_1025
    "046e20be2b797f42a160e17cfc3f4c4f",  // fp_3025
    "d510c03be3073b4fb2ef35b70a3244ef",  // fp_3180
    "de1089956d031c4abb7c2e66c6a64421",  // ib_1015
    "eb21d7b97d1e1645a667e20cc12bbd31",  // ib_3012
    "9e364d448361584f83c5f544b8063ed4",  // ib_4045
    "7dfcaeb0f3a4f548806ef1541d21e6f3",  // ib_5015
    "e281037aee61954cabe75928c0b0845c",  // gm_1035
    "3f0835bad04ed0479ee759f9cc488786",  // gm_2065
    "3f540e810e70e34bad6647e6d34443c4",  // gm_3085
    "e5bccb3abca3e743b77dc01d354b633a",  // sv_6011
};
constexpr size_t kMusicHolder = 0x6F0268, kMusicPlayers = 0x778;  // the pieces that play or wait: count, list
constexpr u32 kToZone = 0x5A00517C;  // the door of the places in front of the zones
constexpr struct {
    Guid zone, front;  // the place in Sol Valley
    const Guid* key;   // the variable of the zone's key
} kZones[freegame::kZones] = {
    {"73319e4730a368418c01c468d4440797", "271fb7a8b6273d4d8887564a8d0b4135", nullptr},
    {"da6bd916a8d10e45a50e0c040b28a6d4", "c6d01128297c8a4fbb20d353dde35266", &kFuryKey},
    {"7093f512efe1f646b3949b6eeb0de68d", "bbdaa2c566c42c41898be9a09d9cdd7b", &kVoltKey},
    {"571647550c2ce349953c27ad881ebe6f", "49d36739c31bce4fa07a0230b97ee161", &kFlareKey},
    {"261c8ffe69b7d84a977b36b7ba351026", "62eb451ef15a394eaf6c9a305ecc035d", &kIceKey},
    {"b3e90919e0e7e748a326bdfe04a41bcd", "157157c2d160a04b9222cdccbce07cbb", &kMineKey},
};
constexpr Guid kValley("1946abd6ef907f4db53bbf78739e35bc");
// in one of these the next change comes by itself, a second one would get stuck
constexpr Guid kPassages[] = {
    "93af6f932ca44846910759360089625c", "5fa24f62ad6b0445a1c7b2e3e2b7ce31", "d1f140ce6f616a49a846777c1c923797", "d3e7d911d21ee942951929747319013c",
    "324f368776b4c44e9c62e91c1d25f3b7", "8985b209699234408fcebf3cd438c4b1", "04f85af55815d24186ef5e26292544e9", "e20cf278533e6649a1f5338f13ac70e3",
    "363134b0930d21488f3148f9735d8410", "d782b809bc6fcd4c88bc6c8581fea8f3", "9dc5d8c9116c264baf05f121d0654696", "96f51c451d97ce41a50f0c7756fae8db",
    "c52696cf48f7b74299274cc7c2682f03", "3fae735cb69e964094372e0cbf8189ad", "7930dee228c1ef40b5db5cb36e9ae248"};

int StationOf(const u8* world) {  // -1: she is in none
    if (const u8* room = Room(world))
        for (int i = 0; i < (int)std::size(kStations); i++)
            if (kStations[i].Is(room + kRoomGuid)) return i;
    return -1;
}
// In the normal game (settings::FastTravel) nothing of the story may be left behind: from the key of the Volt Forge on, which comes with the bike, to
// zones she has been to; out of a zone only once its key is hers and she has walked out into Sol Valley since, so that its scenes are over.
constexpr Guid kMark("613d53e00482994bb6d5979bb059f06c");  // the port's own variable, see StoryStart.cpp
constexpr int kLeftShift = 18, kToldTravel = 1 << 24, kAfterFinale = 1 << 26;  // of it: bit kLeftShift + zone, 19 to 23; the word about journeys was said
constexpr Guid kForge("7093f512efe1f646b3949b6eeb0de68d");
constexpr struct { Guid room, beaten; } kFights[] = {  // of the Volt Forge, long after its key
    {"bc2bb759201dc84098fd30a5e4dc2b49", "265210c8f144ac4eb5244d1eb36584b8"}, {"6ce87f175e1e364484cd953fbc755bb9", "f8b7b03d7931f045971bead3a8117342"}};
bool NormalTravel() {
    return port::settings::Value(port::settings::FastTravel) && !freegame::Active() && !port::settings::AtStart(port::settings::FreeGame) &&
           !port::settings::AtStart(port::settings::Randomizer) && !port::settings::AtStart(port::settings::BossRush) && !mp4x_bossrush_on();
}
bool Travels() { return freegame::Active() || NormalTravel(); }
void NoteLeft(u8* world) {
    int* mark = Read(world, kZoneNow) == 7 ? Variable(world, kMark) : nullptr;
    for (int zone = freegame::kFury; mark && zone < freegame::kZones; zone++)
        if (Read(world, *kZones[zone].key) == 1) *mark |= 1 << (kLeftShift + zone);
}
bool MayLeave(const u8* world) {
    const int now = Read(world, kZoneNow), *mark = Variable(world, kMark);
    if (now == 7) return true;
    if (now - 1 <= freegame::kTower || now - 1 >= freegame::kZones || !mark) return false;
    if (!(*mark & kAfterFinale) && !(*mark >> (kLeftShift + now - 1) & 1)) return false;  // after the finale all of it is over
    for (const auto& f : kFights)
        if (const int* beaten = In(world, f.room) ? Variable(world, f.beaten, kForge) : nullptr; beaten && !*beaten) return false;
    return true;
}
bool CanTravel(const u8* world) {
    if (!freegame::Active()) return Read(world, kVoltKey) == 1;
    return Has(world, kBoost) == 1 && Has(world, kLasso) == 1;
}
// why a journey is not possible, null: it is
const char* Refusal(const u8* world, int zone) {
    if (!CanTravel(world)) return "R_TravelItems";
    if (!RoomRecord(world, kZones[zone].zone)) return "R_TravelNew";
    if (!freegame::Active() && !MayLeave(world)) return "R_TravelLeave";
    return nullptr;
}
// She is in a zone without its key yet: on her way she may have come through places that do not let her in from the entrance again
bool Unfinished(const u8* world) {
    const int zone = Read(world, kZoneNow) - 1;
    return zone >= 0 && zone < freegame::kZones && kZones[zone].key && Read(world, *kZones[zone].key) != 1;
}

[[gnu::noinline]] void KeepSaves() noexcept {  // before a journey, beside the copies of src/fs/Fs.cpp
    port::safe::Wait();
    std::error_code ec;
    std::string folder = port::GetConfig().savePath;
    while (folder.size() > 1 && (folder.back() == '/' || folder.back() == '\\')) folder.pop_back();
    for (std::filesystem::directory_iterator it(port::HostPath(folder), ec), end; !ec && it != end; it.increment(ec)) {
        std::error_code one;
        if (it->is_regular_file(one) && it->path().extension() != ".new") port::saves::KeepDated(it->path(), port::HostPath(folder + "_backup"), one);
        if (one) port::Log("free roam: no copy of the save before the journey: %s", one.message().c_str());
    }
}

// The music that goes on after a room is gone is ended by the next one on the way: a journey takes another way. The music of the save station
// in Sol Valley comes before the desert's and the bike radio's, both would never be heard again
void GAME EndMusic(u8* world) {
    // the desert's own piece and the seven of the bike's radio, whose rooms stay
    static constexpr u32 kStay[] = {0xF3BF8155, 0xEA794578, 0x773C0146, 0x51689D07, 0x61802882, 0xEA360812, 0xEC0359EB, 0x7295A186};
    u8* holder = At<u8*>(world, kMusicHolder);
    u8* players = holder ? At<u8*>(holder, kMusicPlayers) : nullptr;
    if (!players) return;
    for (int i = At<int>(players, 0) - 1; i >= 0; i--) {
        if (i >= At<int>(players, 0)) continue;
        alignas(8) u8 piece[0x18];
        std::memcpy(piece, At<const u8*>(players, 8) + 0x38 * (size_t)i, sizeof piece);
        if (std::find(std::begin(kStay), std::end(kStay), At<u32>(piece, 0)) != std::end(kStay)) continue;
        port::Log("free roam: music %08x ends", At<u32>(piece, 0));
        Fn_71006639DC(players, world, piece, ~0u);
    }
}

// Asks the game for a change of rooms the way its doors do. The game loads the room, changes, and loads what lies behind it by itself.
bool GAME StartChange(u8* world, const Guid& room, u32 door) {
    u8 *change = At<u8*>(world, kChange), *from = Room(world);
    if (!from) return false;
    const u8* sample = nullptr;  // the times and switches come from a door that is here, best one that leads out of a zone
    for (size_t i = 0; i < kComponentCount; i++) {
        const u8* o = At<u8*>(world, kComponents + 16 * i);
        if (!o || (At<u32>(o, kHandle) & 0x1FFFF) != i || (At<u8>(o, kState) & 0xF8) != 0xD8) continue;
        if (At<u64>(At<u8*>(o, 0), 16) != (u64)&Fn_7100F3F4C4) continue;
        const u8* d = At<u8*>(o, kProperties);
        if (d && (!sample || (At<u32>(sample, 0x18) == 0x1344B4AA && At<u32>(d, 0x18) != 0x1344B4AA))) sample = d;
    }
    alignas(16) u8 request[0x70] = {};
    std::memcpy(request + 4, from + kRoomGuid, 16);
    std::memcpy(request + 0x14, room.bytes, 16);
    At<u32>(request, 0x24) = 0x1344B4AA, At<u32>(request, 0x38) = door;
    if (sample) {
        std::memcpy(request + 0x5C, sample + 0x50, 8);
        static constexpr u8 kSwitches[6] = {0x59, 0x5B, 0x5A, 0x5C, 0x5D, 0x5E};
        for (int i = 0; i < 6; i++) request[0x64 + i] = sample[kSwitches[i]];
    }
    Fn_71009B9730(change, world, request);
    port::Log("free roam: journey, door %08x, step %d%s", door, At<int>(change, kChangeStep), sample ? "" : ", no door here to go by");
    const bool started = At<int>(change, kChangeStep) != 0;
    if (started) EndMusic(world);
    return started;
}

// The journey, ten times a second. The picture closes over her first (port/Journey.h) and opens at the end, all changes of rooms lie in between.
// From another zone the game's picture comes back only in front of Fury Green (the others wait for a scene or for rooms that are not there):
// the way goes there first and on from there. Inside of Sol Valley every place works
enum { kStays, kLeaves, kOnTheWay };
struct {
    int stage = kStays, to = -1, next = -1;  // zones: the end of the journey, and where the running change leads
    i64 since = 0;
    bool ever = false;
} gRide;
bool CannotNow(const u8* world) {  // saving, or a change that runs already
    const u8* room = Room(world);
    return !room || std::any_of(std::begin(kPassages), std::end(kPassages), [&](const Guid& p) { return p.Is(room + kRoomGuid); });
}
void GAME Travel(u8* world) {
    static int closed = 0, settled = 0, tries = 0;
    const auto ends = [&](const char* why) {
        gRide.stage = kStays, closed = settled = tries = 0;
        port::journey::Arrive();
        if (why) Say(why);
    };
    if (gRide.stage == kOnTheWay) {
        if (Ms() - gRide.since > 120000) return ends(nullptr);  // another save was loaded, say
        if (PauseOpen(world) || !In(world, kZones[gRide.next].front)) return settled = 0, (void)0;
        if (gRide.next == gRide.to) return ++settled < 5 ? (void)0 : ends(nullptr);
        if (++settled < 30) return;
        gRide.next = gRide.to, gRide.since = Ms(), settled = 0;
        if (!StartChange(world, kZones[gRide.to].front, kToZone)) ends("R_TravelNow");
        return;
    }
    if (gRide.stage == kLeaves) {
        if (!port::journey::Dark() && Ms() - gRide.since < 8000) return;
        if (CannotNow(world)) return ++tries > 100 ? ends("R_TravelNow") : (void)0;
        KeepSaves();
        gRide.next = Used(world, kValley) ? gRide.to : freegame::kFury, gRide.since = Ms(), gRide.ever = true;
        if (!StartChange(world, kZones[gRide.next].front, kToZone)) return ends("R_TravelNow");
        gRide.stage = kOnTheWay, settled = 0;
        return;
    }
    const int zone = freegame::Waiting();
    if (zone < 0) return;
    if (PauseOpen(world)) return closed = tries = 0, (void)0;
    if (++closed < 3) return;
    if (CannotNow(world)) {
        if (++tries > 300) freegame::SetWaiting(-1), Say("R_TravelNow");
        return;
    }
    freegame::SetWaiting(-1);
    closed = tries = 0;
    if (const char* why = Refusal(world, zone)) return Say(why);
    gRide.stage = kLeaves, gRide.to = zone, gRide.since = Ms();
    if (int* mark = freegame::Active() ? nullptr : Variable(world, kMark)) *mark |= kToldTravel;  // she knows
    port::journey::Begin();
}

[[gnu::noinline]] void TellTravel() { Tell(InGameLanguage("R_TravelHere")); }
void GAME TellNormal(u8* world) {  // once per game, in Sol Valley
    static int quiet = 0;
    int* mark = Read(world, kZoneNow) == 7 && CanTravel(world) ? Variable(world, kMark) : nullptr;
    if (!mark || *mark & kToldTravel || PauseOpen(world) || mp4x_scene_runs() || !Quiet()) return quiet = 0, (void)0;
    if (++quiet < 80) return;
    *mark |= kToldTravel;
    TellTravel();
}
void GAME SaveStation(u8* world) {
    static int settled = 0;
    static bool told = false;  // about the journeys, once per start
    const int station = StationOf(world);
    if (station < 0) return settled = 0, (void)0;
    if (PauseOpen(world) || settled++ < kSettled) return;
    settled = kSettled;
    bool given = false;
    for (int i = 0; i < 3; i++) {
        if (Read(world, kChips[i]) != 1 || Has(world, kShots[i]) != 0) continue;
        if (!GiveItem(world, kShots[i])) continue;
        port::Log("free roam: shot %08x given for its chip", kShots[i]);
        Got(kNewByChip[i]);
        given = true;
    }
    if (given) return;
    if (told || !Quiet() || !CanTravel(world)) return;
    told = true;
    TellTravel();
}

// ---- the choice on the world map: the cursor on the symbol of a zone, the right stick pressed, and a question
enum : size_t {  // of the map's component
    kMapGlobal = 0x6FA4,                       // 1: it shows the world map
    kMapPoint = 0x6FF4,                        // where the cursor is: three floats
    kMapMarks = 0x268, kMapMark = 0x270, kMarkSize = 0x90,  // what the cursor can be on
    kMarkMap = 0, kMarkKind = 4, kMarkPlace = 8, kMarkGuid = 0x78, kMarkOn = 0x8C,
};
constexpr int kMarkZone = 13;
constexpr float kMarkNear = 250;  // the hexagons are 443 wide

int ZoneAt(const u8* map) {  // freegame::Zone, -1: none. Never the Chrono Tower: the story leads there again only for its finale
    if (At<int>(map, kMapGlobal) != 1) return -1;
    const float x = At<float>(map, kMapPoint), y = At<float>(map, kMapPoint + 8);
    const int count = At<int>(map, kMapMarks);
    for (int i = 0; i < count && i < 192; i++) {  // the table's place for more is not known
        const u8* mark = map + kMapMark + kMarkSize * (size_t)i;
        if (!At<u8>(mark, kMarkOn) || At<int>(mark, kMarkMap) != 1 || At<int>(mark, kMarkKind) != kMarkZone) continue;
        const float dx = At<float>(mark, kMarkPlace) - x, dy = At<float>(mark, kMarkPlace + 8) - y;
        if (dx * dx + dy * dy > kMarkNear * kMarkNear) continue;
        for (int zone = freegame::kFury; zone < freegame::kZones; zone++)
            if (kZones[zone].zone.Is(mark + kMarkGuid)) return zone;
    }
    return -1;
}

std::string ZoneName(int zone) { return InGameLanguage(("Zone_" + std::to_string(zone)).c_str()); }

// The second line of buttons of the map (pcmenu/Build.cpp): which of its texts shows
enum { kButtonNone, kButtonTravel, kButtonGrey, kButtonAgain, kButtons };
u8* GAME ButtonPlace(u8* world) {
    static size_t at = 0;
    static i64 looked = -1000;
    const auto is = [&](size_t i) -> u8* {
        u8* o = At<u8*>(world, kComponents + 16 * i);
        if (!o || (At<u32>(o, kHandle) & 0x1FFFF) != i || !Awake(o) || At<u64>(At<u8*>(o, 0), 16) != (u64)&_ZNK22CEnumSelectorComponent7GetTypeEv) return nullptr;
        const u8* p = At<u8*>(o, kProperties);
        if (!p || At<int>(p, 0x18) != kButtons) return nullptr;
        const char* name = At<const char*>(At<u8*>(p, 0x20), 0x20 * kButtonTravel);
        return name && !std::strcmp(name, "Port_MapTravel") ? o : nullptr;
    };
    if (u8* o = is(at)) return o;
    if (Ms() - looked < 300) return nullptr;
    looked = Ms();
    for (size_t i = 0; i < kComponentCount; i++)
        if (u8* o = is(i)) return at = i, o;
    return nullptr;
}
void GAME ShowButton(u8* place, u8* world, int wanted) {
    if (At<int>(place, 0x58) != wanted) _ZN22CEnumSelectorComponent8SetIndexEP12StateContextib(place, world, wanted, true);
}
[[gnu::noinline]] void AskTravel(int zone, bool unfinished) {
    port::message::Choose(With("R_TravelAsk", ZoneName(zone)),
                          {{InGameLanguage("R_Yes"), InGameLanguage(unfinished ? "R_TravelOpen" : "R_TravelYes")}, {InGameLanguage("R_No"), InGameLanguage("R_TravelNo")}},
                          {{ButtonName(1), InGameLanguage("R_No")}, {ButtonName(0), InGameLanguage("R_ChoiceTake")}});
}
[[gnu::noinline]] void DropQuestion() { port::message::Choose("", {}, {}); }

// each frame of an open map; `world` is the menu's, with the same way to the running game
void GAME OnMap(const u8* map, u8* world) {
    if (!PauseOpen(world)) return;  // the small map of the visor is one of these too
    static int asked = -1;  // the zone of the question that shows
    static i64 last = 0;
    if (Ms() - last > 2000 && asked >= 0) asked = -1, DropQuestion();  // the map was gone meanwhile
    last = Ms();
    const bool pressed = port::pcmenu::TakePress();
    if (asked >= 0) {
        const int answer = port::message::Answer(), zone = asked;
        if (answer == port::message::kNoAnswer) return;
        asked = -1;
        if (answer != 0) return;
        port::Log("free roam: journey to the entrance of zone %d", zone);
        freegame::SetWaiting(zone);
        port::pcmenu::CloseMap();
        return;
    }
    if (freegame::Waiting() >= 0) return;
    u8* place = ButtonPlace(world);
    if (!place) return;  // the window for a mark is open
    if (!Travels() || At<int>(map, kMapGlobal) != 1 || Read(world, kVoltKey) < 0 || !CanTravel(world)) return ShowButton(place, world, kButtonNone);
    port::pcmenu::OfferPress();
    const int zone = ZoneAt(map);
    const char* why = zone < 0 ? nullptr : Refusal(world, zone);
    ShowButton(place, world, zone >= 0 && !why ? kButtonTravel : kButtonGrey);
    if (!pressed || zone < 0) return;
    if (why) return Say(why);
    asked = zone;
    AskTravel(zone, Unfinished(world));
}

// The same button of the map in a boss rush, wherever the cursor is: the map is the first the pause menu shows, so to start again takes two presses
[[gnu::noinline]] void AskAgain(bool fight, bool run, bool home) {
    std::vector<port::message::Row> rows;
    if (fight) rows.push_back({InGameLanguage("R_RushFight"), InGameLanguage("R_RushFightTip")});
    if (run) rows.push_back({InGameLanguage("R_RushRun"), InGameLanguage("R_RushRunTip")});
    if (home) rows.push_back({InGameLanguage("R_CampHome"), InGameLanguage("R_CampHomeTip")});
    port::message::Choose(InGameLanguage("BossRush"), rows, {{ButtonName(1), InGameLanguage("R_Close")}, {ButtonName(0), InGameLanguage("R_ChoiceTake")}});
}
void GAME OnRushMap(u8* world) {
    if (!PauseOpen(world)) return;
    static bool asked = false, fight = false;  // the question shows; its first row is the fight
    static i64 last = 0;
    if (Ms() - last > 2000 && asked) asked = false, DropQuestion();
    last = Ms();
    const bool pressed = port::pcmenu::TakePress();
    if (asked) {
        const int answer = port::message::Answer();
        if (answer == port::message::kNoAnswer) return;
        asked = false;
        if (answer < 0) return;
        if (answer == fight + 1) mp4x_bossrush_home();  // behind the run, which is always there
        else mp4x_bossrush_again(!fight || answer > 0);
        return port::pcmenu::CloseMap();
    }
    u8* place = ButtonPlace(world);
    if (!place) return;
    const bool run = mp4x_bossrush_can(true);
    ShowButton(place, world, run ? kButtonAgain : kButtonNone);
    if (!run) return;
    port::pcmenu::OfferPress();
    if (pressed) asked = true, fight = mp4x_bossrush_can(false), AskAgain(fight, run, mp4x_bossrush_visits());
}

// ============================================================================ Sol Valley

// The desert's director draws from 26 encounters; the story stage names one of each kind, so the same comes again and again. Mixed:
// every variant can come at every stage that has riders and grievers at all (in the first ones only the riders the game has there: she
// has one energy tank), a kind that just came counts a quarter, the pause until the next varies, and grievers come outside of their 15
// areas too. The game's own conditions stay, and so do the story's encounters, 12 to 25.
enum Kind { kGullbat, kBrood, kRider, kGriever, kKinds };
constexpr u32 kMixed = 0x33FBF;  // stages; 6, 14 and 15 (Ice Belt, Volt Forge) stay as they are
constexpr u32 kEarly = 0x12100;  // the first ones, with riders of their own
constexpr struct {
    u32 stages;  // of the game
    Kind kind;
    bool heavy;
} kEncounters[12] = {{0x3BFFF, kGullbat, false}, {0x12040, kBrood, false}, {0x20FA7, kBrood, false}, {0x12100, kRider, false}, {0x20607, kRider, true}, {0x01838, kRider, true},
                     {0x20407, kRider, false}, {0x01A38, kRider, false}, {0, kRider, true}, {0x12000, kGriever, false}, {0x20585, kGriever, false}, {0x01A3A, kGriever, false}};
constexpr u32 kWeight[kKinds] = {240, 320, 360, 320};

u32 Stages(int i) {
    if (!kEncounters[i].stages) return 0;  // a group no stage of the game uses
    return kEncounters[i].stages | (kEncounters[i].kind == kRider ? kMixed & ~kEarly : kMixed);
}
// Bounties: six places in the valley, one after the other as the story goes on, marked on the map with the game's own skull. Near one the
// director gets no choice: that encounter comes, and its strongest enemy is the target, with more health than usual. Once each.
constexpr struct {
    float at[3];
    int encounter, after;  // steps done before it is there
    float tough;
} kBounties[] = {{{2271, 14, 1958}, 4, 1, 2.0f}, {{-1082, -16, 867}, 10, 2, 2.0f}, {{1831, -25, -1272}, 5, 3, 2.0f},
                 {{-2244, -3, -18}, 8, 4, 2.0f}, {{-216, -3, -1814}, 11, 6, 2.5f}, {{143, -1, 2219}, 8, 8, 3.0f}};
constexpr int kBountyCount = (int)std::size(kBounties), kSkull = 21, kTreasure = 15, kBountyPay = 150;
constexpr double kNear = 300, kLeft = 500;
int gHunt = -1;  // the one she is at

int OpenHunts(const u8* world) {
    const int collected = Read(world, kHunts), steps = Progress(world);
    if (collected < 0 || Read(world, kVoltKey) != 1) return 0;
    int open = 0;
    for (int i = 0; i < kBountyCount; i++)
        if (steps >= kBounties[i].after && !(collected >> i & 1)) open |= 1 << i;
    return open;
}
struct Mark {
    int symbol = -1;  // -1: none
    float at[3] = {};
};
void GAME MarkHunts(u8* world, int open) {
    static int told = 0;
    u8 *shared = Shared(world), *maps = shared ? At<u8*>(shared, kMaps) : nullptr;
    u8* map = maps ? ZoneMap(maps, kValley.bytes) : nullptr;
    if (!map) return;  // she has not been there
    int fresh = 0;
    for (int i = 0; i < kBountyCount; i++) {
        const auto& b = kBounties[i];
        int cell[2];
        float corner[2], point[4] = {b.at[0], b.at[1], b.at[2], 0};
        alignas(8) u8 hexagon[16];
        reinterpret_cast<u8*>(point)[12] = 1;  // there is a point
        if (!HexagonAt(maps, point, cell, corner, hexagon)) return;
        const Mark* old = At<int>(map, 0x78) > 0 ? reinterpret_cast<const Mark*>(FindMark(map + 0x78, hexagon)) : nullptr;
        const bool ours = old && old->symbol == kSkull && old->at[0] == b.at[0] && old->at[2] == b.at[2];
        Mark mark;
        if (open >> i & 1) {
            if (old && old->symbol != -1) continue;  // it is there, or she has put one of her own there
            mark.symbol = kSkull;
            std::memcpy(mark.at, b.at, sizeof mark.at);
            if (!(told >> i & 1)) fresh++;
            told |= 1 << i;
        } else if (!ours) {
            continue;
        }
        SetMark(map, hexagon, &mark);
        port::Log("free roam: bounty %d %s the map", i, mark.symbol < 0 ? "taken off" : "marked on");
    }
    if (fresh) Say("R_HuntNew");
}
// The randomizer's crystals with a single item in them: a mark of our own for each until she has it. A hexagon has room for one mark: hers stay,
// and of two crystals in it the second is marked when the first is taken
void GAME MarkCrystals(u8* world) {
    static i64 last = 0;
    if (Ms() - last < 2000 || !Room(world) || PauseOpen(world)) return;
    last = Ms();
    u8 *shared = Shared(world), *maps = shared ? At<u8*>(shared, kMaps) : nullptr;
    u8* map = maps ? ZoneMap(maps, kValley.bytes) : nullptr;
    if (!map) return;
    for (const int wanted : {2, 1})  // first take off
        for (int i = 0;; i++) {
            Mark mark;
            const int is = mp4x_crystal_mark(world, i, mark.at);
            if (!is) break;
            if (is != wanted) continue;
            int cell[2];
            float corner[2], point[4] = {mark.at[0], mark.at[1], mark.at[2], 0};
            alignas(8) u8 hexagon[16];
            reinterpret_cast<u8*>(point)[12] = 1;  // there is a point
            if (!HexagonAt(maps, point, cell, corner, hexagon)) return;
            const Mark* old = At<int>(map, 0x78) > 0 ? reinterpret_cast<const Mark*>(FindMark(map + 0x78, hexagon)) : nullptr;
            const bool free = !old || old->symbol == -1, ours = !free && old->symbol == kTreasure && old->at[0] == mark.at[0] && old->at[2] == mark.at[2];
            if (wanted == 1 ? !free : !ours) continue;
            if (wanted == 1) mark.symbol = kTreasure;
            else mark = Mark();
            SetMark(map, hexagon, &mark);
            port::Log("randomizer: the crystal with an item at %.0f, %.0f is %s the map", (double)point[0], (double)point[2], wanted == 1 ? "marked on" : "taken off");
        }
}
void GAME Hunts(u8* world) {
    static int ticks = 0, last = -1;
    const int open = OpenHunts(world), was = gHunt;
    if ((open != last || ++ticks > 20) && Room(world) && !PauseOpen(world) && Quiet()) MarkHunts(world, open), last = open, ticks = 0;
    const double* at = open && Used(world, kValley) ? Position(world) : nullptr;
    double best = kNear;
    gHunt = -1;
    for (int i = 0; at && i < kBountyCount; i++) {
        const double d = std::hypot(at[0] - kBounties[i].at[0], at[2] - kBounties[i].at[2]);
        if (open >> i & 1 && d < (i == was ? kLeft : best)) gHunt = i, best = i == was ? 0 : d;
    }
    if (gHunt < 0 || gHunt == was) return;
    port::Log("free roam: at bounty %d", gHunt);
    Say(kEncounters[kBounties[gHunt].encounter].kind == kGriever ? "R_HuntFoot" : "R_HuntNear");
}
// the director's table for it: only this encounter, soon, and not held back by the time that has to pass after other riders
void Lure(const u8* world, u8* director, u8* const (&encounters)[12]) {
    for (int i = 0; i < 12; i++) At<u32>(encounters[i], 0x20) = i == kBounties[gHunt].encounter ? ~0u : 0;
    At<int>(encounters[kBounties[gHunt].encounter], 0x48) = 0;  // number of its areas
    At<float>(director, 0x238) = std::min(At<float>(director, 0x238), 4.0f);  // the pause between two
    static constexpr Guid kFree[2] = {"127c996e5735c044bbba76380277d9be", "098b1d82c4cb5948a676b1ae2ec8708c"};
    for (const Guid& free : kFree)  // riders may come: 0 for some minutes after the last ones
        for (const Guid* room : {&kValley, &kEverywhere})
            if (int* v = Variable(world, free, *room)) *v = 1;
}

// What a fight there gives: green energy for each enemy that belongs to it, some seconds after the last one fell. Not at the end of the
// encounter: a rider who got stuck behind a rock keeps it open, and the room's own "it is over" also comes when she has only ridden away.
struct Fight {
    int encounter = -1, fallen = 0, paid = 0;  // paid: green energy so far
    i64 at = 0;                                // when the last one fell
    int bounty = -1;                           // of kBounties
    bool won = false;                          // its target fell
    Guid room{"00000000000000000000000000000000"};
} gFights[3];
constexpr int kPayMost = 150, kPayAfter = 3000;  // for one encounter; ms
int Pay(int encounter, int fallen) {
    constexpr int kEach[kKinds] = {4, 4, 20, 25};
    if (encounter < 0 || fallen <= 0) return 0;
    const int each = encounter >= 12 ? 15 : kEncounters[encounter].heavy ? 30 : kEach[kEncounters[encounter].kind];
    return std::min(kPayMost, each * std::min(fallen, kPayMost));
}
[[gnu::noinline]] void TellPay(int amount) { Tell(With("R_FightPay", std::to_string(amount))); }
[[gnu::noinline]] void TellBounty(int amount) { Tell(With("R_HuntPay", std::to_string(amount))); }
bool GAME PayBounty(u8* world, int i, int amount) {  // amount: for the fight itself
    int* collected = Variable(world, kHunts);
    u8* inventory = InventoryOf(world);
    const u8* key = Find(inventory, kGreenEnergy).key;
    if (!collected || !key || *collected >> i & 1) return false;
    const bool missiles = i % 2 == 0;
    if (!Raise(world, missiles ? kMissiles : kShotAmmo, missiles ? 5 : 20)) return false;
    *collected |= 1 << i;
    AddAmount(inventory, key, (float)(kBountyPay + amount));
    port::Log("free roam: bounty %d collected", i);
    TellBounty(kBountyPay + amount);
    Got(missiles ? kNewMissiles : kNewShotAmmo);
    return true;
}
// the strongest enemy of the bounty's fight
u32 GAME TargetOf(u8* world, const Fight& f) {
    u32 target = ~0u;
    float most = 0;
    for (size_t i = 0; i < kComponentCount; i++) {
        const u8* c = At<u8*>(world, kComponents + 16 * i);
        const u8* entity = c && (At<u32>(c, kHandle) & 0x1FFFF) == i ? At<u8*>(c, 0x20) : nullptr;
        const u8* room = entity ? At<u8*>(entity, 0x90) : nullptr;
        if (!room || !f.room.Is(room + kRoomGuid) || !IsFoe(world, entity) || ComponentOf(world, entity, kHealth) != c) continue;
        u8 *health = At<u8*>(c, 0x88), *damage = ComponentOf(world, entity, kDamage);
        if (!health || !damage) continue;
        const float max = reinterpret_cast<float(GAME*)(u8*, u8*)>(At<void*>(At<u8*>(health, 0), 0x48))(health, world);
        if (max > most) most = max, target = At<u32>(damage, kHandle);
    }
    return target;
}
void GAME PayFights(u8* director, u8* world) {
    static u8* last = nullptr;
    if (last != director)
        for (Fight& f : gFights) f = {};
    last = director;
    u8* list = At<u8*>(director, 0xB0);
    const int slots = std::min(3, At<int>(director, 0xC8)), count = At<int>(director, 0xA8);
    static i64 looked = 0;
    bool hunting = false;
    for (int k = 0; k < 3; k++) {
        const u8* slot = director + 0xCC + 0x68 * (size_t)k;
        int now = k < slots && At<u32>(slot, 0) - 1 < 4 ? At<int>(slot, 8) : -1;  // its state: 1 to 4 it runs
        const u8* encounter = now >= 0 && now < count && list ? At<u8*>(list, 0x28 * (size_t)now) : nullptr;
        if (!encounter) now = -1;
        Fight& f = gFights[k];
        u8* inventory = f.fallen && (now != f.encounter || Ms() - f.at > kPayAfter) ? InventoryOf(world) : nullptr;
        const u8* key = Find(inventory, kGreenEnergy).key;
        const int amount = key ? std::min(Pay(f.encounter, f.fallen), kPayMost - f.paid) : 0;
        if (key) port::Log("free roam: encounter %d: %d fell, %d green energy", f.encounter, f.fallen, amount), f.fallen = 0, f.paid += amount;
        const bool bounty = key && f.won && f.bounty >= 0 && PayBounty(world, f.bounty, amount);
        if (bounty) f.bounty = -1;
        if (now != f.encounter) {
            f = {}, f.encounter = now;
            if (encounter) std::memcpy(f.room.bytes, encounter, 16);
            if (encounter && gHunt >= 0 && now == kBounties[gHunt].encounter) f.bounty = gHunt, looked = -1000, port::Log("free roam: the fight for bounty %d", gHunt);
        }
        if (f.bounty >= 0 && !f.won) {
            hunting = true;
            if (Ms() - looked > 500) {
                looked = Ms();
                const u32 target = TargetOf(world, f);
                if (target != gTarget && target != ~0u) port::Log("free roam: target %08x", target);
                gTarget = target, gTargetTough = kBounties[f.bounty].tough;
            }
        }
        if (amount <= 0 || bounty) continue;
        AddAmount(inventory, key, (float)amount);
        TellPay(amount);
    }
    if (!hunting) gTarget = ~0u;
}
// something is about to have no health left: does it belong to a running encounter?
void Fallen(const u8* holder, const u8* world) {
    static u32 before[16];
    static u32 next = 0;
    const u32 target = At<u32>(holder, kHandle);
    if (std::find(std::begin(before), std::end(before), target) != std::end(before)) return;
    const u8* entity = At<u8*>(holder, 0x20);
    const u8* room = entity ? At<u8*>(entity, 0x90) : nullptr;
    if (!room) return;
    for (Fight& f : gFights) {
        if (f.encounter < 0 || !f.room.Is(room + kRoomGuid)) continue;
        f.fallen++, f.at = Ms(), before[next++ % 16] = target;
        if (const u8* damage = f.bounty >= 0 && gTarget != ~0u ? ComponentOf(world, entity, kDamage) : nullptr; damage && At<u32>(damage, kHandle) == gTarget)
            f.won = true, port::Log("free roam: the target of bounty %d fell", f.bounty);
        return;
    }
}

// The Vi-O-La: her boost carries her longer. Its speed is a factor over time, the same curve for each of the three boosts in a row, with
// and without the later version of the bike. Only these exact numbers are changed, so twice does nothing, and another game version keeps its own.
u8* PartOf(const u8* world, u32 type) { return ComponentOf(world, PlayerEntity(world), type); }  // a component of the player
constexpr float kBoostWas[4][2] = {{0, 3}, {0.03f, 3}, {0.6f, 1.2f}, {2.5f, 1}}, kBoostIs[4][2] = {{0, 3}, {0.03f, 3}, {1.0f, 1.7f}, {3.5f, 1.2f}};
bool LongerBoost(u8* boost) {
    const int points = At<int>(boost, 8 + 8);
    u8* point = At<u8*>(boost, 8 + 16);
    if (points != 4 || !point || At<float>(boost, 0x60) != kBoostWas[3][0]) return false;
    for (size_t i = 0; i < 4; i++)
        if (std::abs(At<float>(point, 28 * i) - kBoostWas[i][0]) > 1e-4f || std::abs(At<float>(point, 28 * i + 4) - kBoostWas[i][1]) > 1e-4f) return false;
    for (size_t i = 0; i < 4; i++) At<float>(point, 28 * i) = kBoostIs[i][0], At<float>(point, 28 * i + 4) = kBoostIs[i][1];
    At<float>(boost, 0x60) = kBoostIs[3][0];
    return true;
}
void FasterBike(const u8* world) {
    const u8* component = PartOf(world, 0x7C0C8199);
    u8* p = component ? At<u8*>(component, kProperties) : nullptr;
    if (!p) return;
    int changed = 0;
    for (size_t list : {0x30, 0x50}) {
        u8* boosts = At<u8*>(p, list + 8);
        for (int i = 0, n = boosts ? At<int>(p, list) : 0; i < n && n <= 8; i++) changed += LongerBoost(boosts + 0x78 * (size_t)i);
    }
    if (changed) port::Log("free roam: %d boosts of the Vi-O-La last longer", changed);
}

// The radio. Myles' hints in the valley are lines that may be repeated, and they are, for hours. Each comes once by itself; after that only
// when she calls him with the radio on the map screen. Lines of the story come once in the game too and stay.
i64 gMapOpen = -100000;  // when the map or the pause menu was open last
bool SaidBefore(const u8* line, u32 id) {
    static u32 said[64];
    static int count = 0;
    const u8 *own = At<u8*>(line, 0x38), *common = At<u8*>(line, 0x30);
    if (!(own ? At<u8>(own, 0x61) : common ? At<u8>(common, 0x60) : 0)) return false;  // not to be repeated: the game's own rule
    const bool before = At<u8>(line, 0x2D) || std::find(said, said + count, id) != said + count;
    if (!before && count < 64) said[count++] = id;
    return before;
}

constexpr float kStoryPause = 20;  // s; the game waits a minute at the end of the story

void Mix(u8* director, const u8* world, bool story) {
    static struct {
        u8* director = nullptr;
        int slot[3] = {-1, -1, -1}, last = -1, before = -1;
        int areas[12] = {};
        bool lured = false;
        u32 random = 0;
    } s;
    u8 *set = At<u8*>(director, 0x30), *list = At<u8*>(director, 0xB0), *e[12];
    if (!set || !list || At<int>(director, 0xA8) != 26) return;
    for (int i = 0; i < 12; i++) {
        e[i] = At<u8*>(list, 0x28 * (size_t)i);
        const u32 now = e[i] ? At<u32>(e[i], 0x20) : 1;
        if (now != kEncounters[i].stages && now != Stages(i) && !(s.lured && (!now || now == ~0u))) return;  // not the expected ones
    }
    if (s.director != director) {
        s = {}, s.director = director;
        for (int i = 0; i < 12; i++) s.areas[i] = At<int>(e[i], 0x48);
        port::Log("%s: mixed encounters in Sol Valley", story ? "story start" : "free roam");
    }
    s.random = s.random * 1664525u + 1013904223u + (u32)Ms();
    // the stage now: its settings and its bit
    const int stages = At<int>(set, 0x18);
    u8* stage = nullptr;
    u32 bit = 0;
    for (int k = 0; k < stages && k < 64 && !stage; k++) {
        u8* x = At<u8*>(set, 0x20) + 0x30 * (size_t)k;
        if (At<u32>(x, 0) == At<u32>(director, 0x264) && k < At<int>(director, 0x288)) stage = x, bit = At<u32>(At<u8*>(director, 0x290), 4 * (size_t)k);
    }
    for (int k = 0; k < std::min(3, At<int>(director, 0xC8)); k++) {
        const int i = At<int>(director, 0xD4 + 0x68 * (size_t)k);
        if (i == s.slot[k]) continue;
        s.slot[k] = i;
        if (i < 0 || i >= 12) continue;
        s.before = s.last, s.last = kEncounters[i].kind;
        const float pause = story ? kStoryPause : stage ? At<float>(stage, 0x28) : 0;
        if (pause > 0 && pause <= 600)
            At<float>(director, 0x238) = pause * (0.5f + 1.25f * (float)(s.random >> 16 & 0xFFF) / 4095.0f + (kEncounters[i].kind == kGriever ? 1.0f : 0.0f));
    }
    u32 share[kKinds] = {};
    for (int i = 0; i < 12; i++)
        if (Stages(i) & bit) share[kEncounters[i].kind] += kEncounters[i].stages & bit ? 2 : 1;
    for (int i = 0; i < 12; i++) {
        const auto& x = kEncounters[i];
        u32 weight = 1;
        if (!bit) weight = kWeight[x.kind] / 4;
        else if (Stages(i) & bit) weight = kWeight[x.kind] * (x.stages & bit ? 2 : 1) / share[x.kind];
        weight = std::max(1u, x.kind == s.last ? weight / 4 : x.kind == s.before ? weight / 2 : weight);
        At<u32>(e[i], 0x20) = Stages(i), At<u32>(e[i], 0x70) = weight;
        At<int>(e[i], 0x48) = x.kind == kGriever && !story ? 0 : s.areas[i];  // number of its areas; seen: outside of them no griever comes out
    }
    if (At<int>(set, 0x94) == 10) At<int>(set, 0x94) = 1;  // the lowest weight
    if (story && stage && At<float>(director, 0x238) == At<float>(stage, 0x28)) At<float>(director, 0x238) = kStoryPause;
    // The story's four scenes with the sniper: the last one is still open at its end, comes wherever she rides, and while it lasts nothing else does
    if (story)
        for (const int i : {20, 21, 22, 24})
            if (u8* x = At<u8*>(list, 0x28 * (size_t)i)) At<u32>(x, 0x20) = 0;
    bool here = gHunt < 0;
    for (int k = 0; !here && k < std::min(3, At<int>(director, 0xC8)); k++)
        here = At<u32>(director, 0xCC + 0x68 * (size_t)k) - 1 < 4 && At<int>(director, 0xD4 + 0x68 * (size_t)k) == kBounties[gHunt].encounter;
    if (!here) s.lured = true, Lure(world, director, e);
}

// The director has one place for these encounters. Who rides away from the enemies keeps it taken for minutes, and no others come. After the
// Story: left behind, an encounter ends in the game's own way (slot + 0x61), and the next one comes a little later. The place
// can be 500 m ahead, and some enemies only come when she is near it: until then it counts instead. Grievers come for her on foot, and are over when she rides off before.
constexpr float kLeftBehind = 250, kFurther = 100;  // m from the nearest enemy or the place, and that much more than it once was
constexpr i64 kLeftFor = 8000, kRodeOff = 5000;     // ms
constexpr int kWithEnemies = 17;                    // the first of its list; the others are scenes of the story
constexpr float kAfterLeft = 12;                    // s; the game itself would send the next ones at once
float GAME NearestFoe(u8* world, const u8* guid) {
    const u8* self = PlayerEntity(world);  // it has a place, LeaveBehind looked
    const float* at = &At<float>(At<u8*>(self, 0x38), 0x3C);  // not Position: in the desert the entities' own places count from elsewhere
    double nearest = -1;
    for (size_t i = 0; i < kComponentCount; i++) {
        const u8* c = At<u8*>(world, kComponents + 16 * i);
        const u8* entity = c && (At<u32>(c, kHandle) & 0x1FFFF) == i ? At<u8*>(c, 0x20) : nullptr;
        const u8* room = entity ? At<u8*>(entity, 0x90) : nullptr;
        if (!room || std::memcmp(guid, room + kRoomGuid, 16) || !At<u8*>(entity, 0x38) || !IsFoe(world, entity) || ComponentOf(world, entity, kHealth) != c) continue;
        const float* place = &At<float>(At<u8*>(entity, 0x38), 0x3C);
        const double away = std::hypot(at[0] - place[0], at[1] - place[1], at[2] - place[2]);
        if (nearest < 0 || away < nearest) nearest = away;
    }
    return (float)nearest;
}
void GAME LeaveBehind(u8* director, u8* world, bool all) {  // or only the pirates, who cannot follow her in any kind of game
    static struct {
        int encounter = -1;
        i64 since = 0, near = 0;  // looked at since, and when it was near
        float least = 1e9f;       // how near it was once
        bool left = false;
    } s[3];
    static i64 last = 0;
    static u8 onFoot = 0;
    const u8* self = PlayerEntity(world);
    if (Ms() - last < 500 || !self || !At<u8*>(self, 0x38)) return;
    const float* her = &At<float>(At<u8*>(self, 0x38), 0x3C);
    const bool again = Ms() - last > 2000 || onFoot != At<u8>(director, 0x1D8);  // the world stood still, or she got on or off the Vi-O-La
    last = Ms(), onFoot = At<u8>(director, 0x1D8);
    const u8* list = At<u8*>(director, 0xB0);
    for (int k = 0; list && k < std::min(3, At<int>(director, 0xC8)); k++) {
        u8* slot = director + 0xCC + 0x68 * (size_t)k;
        const u32 state = At<u32>(slot, 0);
        const int now = state == 4 ? At<int>(slot, 8) : -1;
        if (s[k].left && state == 6) s[k].left = false, At<float>(slot, 4) = std::max(0.0f, At<float>(director, 0x238) - kAfterLeft);
        const u8* encounter = now >= 0 && now < kWithEnemies && (all || now == port::pirates::kEncounter) ? At<u8*>(list, 0x28 * (size_t)now) : nullptr;
        if (!encounter || now != s[k].encounter || again) s[k] = {encounter ? now : -1, last, last, 1e9f, s[k].left};
        if (!encounter) continue;
        const float foe = NearestFoe(world, encounter);
        const float away = foe >= 0 ? foe : std::hypot(her[0] - At<float>(slot, 0x20), her[2] - At<float>(slot, 0x40));  // a 3 x 4 matrix at + 0x14
        const bool missed = now < 12 && kEncounters[now].kind == kGriever && foe < 0 && !onFoot;  // she rides, no griever comes any more
        s[k].least = std::min(s[k].least, away);
        if (away < kLeftBehind || away < s[k].least + kFurther) s[k].near = last;
        if (missed ? last - s[k].since < kRodeOff : last - s[k].near < kLeftFor) continue;
        At<u8>(slot, 0x61) = 1;
        port::Log("desert: encounter %d is left behind (%.0f m)", now, away);
        s[k].since = s[k].near = last, s[k].left = true;
    }
}

#include "Horde.inc"
#include "Challenges.inc"
#include "Varmis.inc"
#include "Achievements.inc"
#include "Areas.inc"

// ============================================================================ each frame

[[gnu::noinline]] void Greet() {
    static bool done = false;
    if (done) return;
    done = true;
    Say(freegame::Active() ? "R_FreeOn" : "R_FreeFailed");
}

void GAME Run(u8* world) {
    static i64 last = 0;
    static bool sticks = false;
    if (Ms() - last < 500 || !Shared(world) || !Position(world)) return;  // twice a second, in the world she is in
    if (PauseOpen(world) || Ms() - last > 1500) gMapOpen = Ms();  // the world stands still behind the map
    last = Ms();
    sticks = port::pcmenu::TakeSticks();
    if (Read(world, kVoltKey) < 0) return;
    ShowNews(world);
    const bool offer = gOffer != -2;
    ShotOfChoice(world, sticks);
    AmmoForShots(world);
    EarlyBoost(world);
    EarlyGrapple(world);
    FlareWithSuit(world);
    Grow(world);
    Hunts(world);
    SaveStation(world);
    ShowGoals(world, freegame::TakeGoals() || (sticks && !offer && gOffer == -2));
    if (In(world, kValley) || Used(world, kValley)) FasterBike(world);
}

void GAME RunTravel(u8* world) {
    static i64 last = 0;
    if (Ms() - last < 100 || !Shared(world) || !Position(world) || (gRide.stage == kStays && !Travels())) return;
    last = Ms();
    if (Read(world, kVoltKey) < 0) return;
    if (NormalTravel()) NoteLeft(world), TellNormal(world);
    Travel(world);
}

u32 TileIndex(const u8* window, const u8* tile) {
    int x = At<int>(tile, 4) - At<int>(window, 0x28) + At<int>(window, 0x38), y = At<int>(tile, 8) - At<int>(window, 0x2C) + At<int>(window, 0x3C);
    x %= 112, y %= 84;
    return (u32)((y < 0 ? y + 84 : y) * 112 + (x < 0 ? x + 112 : x));
}

// The arrival at a door puts its next step on a list that runs a moment later. After a journey its room can be gone by then, or on its way out
bool Gone(const u8* door, const u8* world, const char* step) {
    const u32 i = At<u32>(door, kHandle) & 0x1FFFF;
    bool gone = i >= kComponentCount || At<u8*>(world, kComponents + 16 * (size_t)i) != door;
    if (!gone) {
        const u8* entity = At<u8*>(door, 0x20);
        const u8* room = entity ? At<u8*>(entity, 0x90) : nullptr;
        gone = !room || !At<u64>(room, 0x4018);  // takes no more steps
    }
    if (gone) port::Log("free roam: step %s of a door that is gone was left out", step);
    return gone;
}

}  // namespace

// ---- port/launcher/Areas.h
std::vector<port::areas::Area> port::areas::Now() {
    std::lock_guard lock(gCounts.lock);
    return gCounts.areas;
}
port::areas::Count port::areas::Scans(int tab) {
    std::lock_guard lock(gCounts.lock);
    return tab >= 0 && tab < kLogTabs ? gCounts.scans[tab] : Count{};
}
bool port::areas::NewIn(int tab) {
    std::lock_guard lock(gCounts.lock);
    return std::any_of(gCounts.fresh.begin(), gCounts.fresh.end(), [&](const Scan& e) { return e.tab == tab; });
}
bool port::areas::IsNew(const std::string& key) {
    std::lock_guard lock(gCounts.lock);
    return std::any_of(gCounts.fresh.begin(), gCounts.fresh.end(), [&](const Scan& e) { return std::find(std::begin(e.texts), std::end(e.texts), key) != std::end(e.texts); });
}
void port::areas::DatabaseOpen() {
    std::lock_guard lock(gCounts.lock);
    gCounts.shown = true;
}

// ============================================================================ the game's functions

// The game's window for something the randomizer gives; false: there is no text for it, or too many wait. amount: of an expansion
bool mp4x_tell_find(u32 item, int amount) {
    for (const auto& f : kFinds) {
        if (f.item != item || (f.amount && f.amount != amount)) continue;
        if (gNewsCount >= kNewsMost) return false;
        Got(f.news);
        return true;
    }
    return false;
}

// The text for it, for a window that is opened by somebody else; nullptr: none
const char* mp4x_find_text(u32 item, int amount) {
    for (const auto& f : kFinds)
        if (f.item == item && (!f.amount || f.amount == amount)) return port::pcmenu::HasFoundTexts() ? f.news.key : f.news.plain;
    return nullptr;
}
// The single items that the game means with this text: one or two
int mp4x_finds_of(const char* text, u32* items, int most) {
    int n = 0;
    for (const auto& f : kFinds)
        if (!f.news.small && f.news.plain && !std::strcmp(f.news.plain, text) && n < most) items[n++] = f.item;
    return n;
}

bool mp4x_paused(const u8* world) { return PauseOpen(world); }
// of what she steers, herself or the bike: 3x4, the third column is the way it looks, the fourth its place
const float* mp4x_her_matrix(const u8* world) {
    const u8* const self = PlayerEntity(world);
    return self ? At<const float*>(self, 0x38) : nullptr;
}

u64 __wrap__ZN6CWorld18UpdateSaveRequestsEv(u8* world, float seconds) {
    if (mp4x_title_world(world)) return __real__ZN6CWorld18UpdateSaveRequestsEv(world, seconds);
    gHadFire = Has(world, kFire) == 1;
    port::nvn::gl::MenuOpen(PauseOpen(world));
    if (PauseOpen(world) || (Shared(world) && Room(world))) port::advice::Plays(PauseOpen(world));  // not the title, whose picture is a world too
    if (const bool hidden = PauseOpen(world) || mp4x_scene_runs() || port::journey::Runs(); hidden || (Shared(world) && Room(world)))
        port::nvn::gl::WorldShows(!hidden);  // more than one world comes here in an image, and the others have no rooms
    if (Shared(world) && mp4x_viewer_step(world, seconds)) {
        if (Position(world)) mp4x_story_frame(world), mp4x_shaders_room(mp4x_story_room(world)), mp4x_scene_after(world);
        return __real__ZN6CWorld18UpdateSaveRequestsEv(world, seconds);
    }
    if (Shared(world) && Position(world)) {
        mp4x_bike_radio(world, Ms());
        const u8* room = Room(world);
        const bool paused = PauseOpen(world);
        mp4x_bike_log(world, Position(world), paused, Ms());
        const u8* const self = PlayerEntity(world);
        const float* const matrix = self ? At<const float*>(self, 0x38) : nullptr;  // 3x4; the third column is the way she looks, on the bike that of the bike
        const float faces[3] = {matrix ? matrix[2] : 0, matrix ? matrix[6] : 0, matrix ? matrix[10] : 0};
        mp4x_bike_tune(Position(world), matrix ? faces : nullptr, paused, Ms());
        mp4x_weather(room ? room + kRoomGuid : nullptr, Used(world, kValley), paused, Ms());
        if (room && !paused) mp4x_weather_cover(world, Position(world));
    }
    if (freegame::Active()) Run(world);
    RunTravel(world);
    if (Shared(world) && Position(world)) {
        static i64 last = 0;
        if (!freegame::Active() && Ms() - last >= 500) last = Ms(), ShowNews(world), mp4x_rando_frame(world);  // the randomizer's finds
        if (freegame::On()) Greet();
        mp4x_memo(world);
        VarmisFrame(world);
        mp4x_story_frame(world);
        mp4x_bossrush_frame(world, seconds);
        mp4x_shaders_room(mp4x_story_room(world));
        mp4x_scene_after(world);
        mp4x_approach_step(world);
        mp4x_live_shot_step(world);
        if (!freegame::Active()) MarkCrystals(world);
        Challenges(world, seconds);
        CountAreas(world);
        Achievements(world, seconds);
    }
    return __real__ZN6CWorld18UpdateSaveRequestsEv(world, seconds);
}

int mp4x_varmis_loads(const int* stage, const int* cell, const int* mine) { return VarmisOurs(stage, cell) ? 1 : VarmisHeralds(stage, mine) ? 2 : 0; }
void __wrap__Z11Init135E82CP10Obj135E82CPhf(u8* varmis, u8* world, float seconds) {
    if (Shared(world) && kVarmisDirector.Is(At<u8*>(varmis, 0x10) + 0x10) && VarmisHere(world)) RunVarmis(varmis, world, seconds);
    __real__Z11Init135E82CP10Obj135E82CPhf(varmis, world, seconds);
}
// Where she enters and leaves his old place he is told so: not while he is ours
void __wrap__Z11Init135E4DCP10Obj135E4DCmPhmmmmmff(u8* varmis, u8* world, u8* message, u64 a, u64 b, u64 c, u64 d, u64 e, float f, float g) {
    const u32 kind = At<u32>(message, 0x40);
    if (gVarmis.handle && varmis == gVarmis.director && (kind == 0x310C5931 || kind == 0x12D4F0C3 || kind == 0x92EF4FBE)) return;
    __real__Z11Init135E4DCP10Obj135E4DCmPhmmmmmff(varmis, world, message, a, b, c, d, e, f, g);
}
// He is switched on, and reads the stage himself: at the end of the story he would switch himself off again
void __wrap_Fn_7100B393BC(u8* varmis, u8* world) {
    int* stage = Shared(world) && kVarmisDirector.Is(At<u8*>(varmis, 0x10) + 0x10) ? Variable(world, kVarmisStage, kValley) : nullptr;
    const bool ours = stage && VarmisHere(world);
    const int had = ours ? *stage : 0;
    if (ours) *stage = 1;
    __real_Fn_7100B393BC(varmis, world);
    if (ours) *stage = had;
}

void __wrap_fn_7101328E8C(u8* map, u8* world, float seconds) {
    __real_fn_7101328E8C(map, world, seconds);
    if (!Shared(world)) return;
    if (mp4x_bossrush_on() && !freegame::Active()) OnRushMap(world);
    else OnMap(map, world);
}

void __wrap__Z11Init1266C0CP10Obj1266C0CPhf(u8* director, u8* world, float seconds) {
    if (mp4x_title_world(world)) return;  // no enemies behind the menu
    if (freegame::Active()) Mix(director, world, false), PayFights(director, world);
    else if (mp4x_story_on()) Mix(director, world, true);
    if (const bool story = !freegame::Active() && mp4x_story_on(); story || port::pirates::Built()) LeaveBehind(director, world, story);
    if (Shared(world)) RunHorde(director, world, seconds);
    mp4x_encounters_begin(director, freegame::Active() && gHunt >= 0);
    const float pause = At<float>(director, 0x238);
    const bool race = Racing() || VarmisHunts();
    if (race) At<float>(director, 0x238) = kNoPauseEnds;  // nothing new comes while a race runs
    for (int k = 0; !race && k < std::min(2, At<int>(director, 0xC8)); k++)  // a wait that began in one is an ordinary one again
        if (u8* s = director + 0xCC + 0x68 * (size_t)k; At<u32>(s, 0) == 7 && At<float>(s, 0xC) > kNoPauseEnds / 2) At<float>(s, 0xC) = pause;
    __real__Z11Init1266C0CP10Obj1266C0CPhf(director, world, seconds);
    if (race) At<float>(director, 0x238) = pause;
    mp4x_encounters_end();
}

// DamagePlaces (include/game/DamageInfo.h): 0 who is hit, 1 where, 2 who did it. Each a handle, a matrix 3x4 and whether that is there
static bool HitPlace(const u8* places, float* at) {
    for (const int n : {1, 0}) {
        const u8* const place = places + 4 + n * 0x38;
        if (n >= At<int>(places, 0) || !place[0x34]) continue;
        for (int i = 0; i < 3; i++) at[i] = At<float>(place, 4 + 16 * i + 12);
        if (std::isfinite(at[0] + at[1] + at[2])) return true;
    }
    return false;
}
void __wrap__ZN12HealthHolder9SetHealthEP12StateContextRK12DamagePlacesbf(u8* holder, u8* world, const u8* places, bool flag, float health) {
    if (float hit[3]; health < 0.1f && At<u8*>(holder, 0x10) && mp4x_bossrush_fallen(At<u8*>(holder, 0x10) + 0x10, HitPlace(places, hit) ? hit : nullptr, At<int>(places, 0) > 0 ? At<u32>(places, 4) : ~0u)) health = 0.05f;
    if (health < 0.001f && freegame::Active()) Fallen(holder, world);
    if (health < 0.001f) DareFallen(holder, world), AchFallen(holder, world);
    __real__ZN12HealthHolder9SetHealthEP12StateContextRK12DamagePlacesbf(holder, world, places, flag, health);
}

// The setting ChargeShot. CDamageComponent asks AcceptsDamage before it works anything out, and it reads the amount only afterwards (DamageInfo:
// mAmounts from 0, mKind.mDealer 0x84 and mType 0x8C, mTotalAmount 0x3DC). For those around a hit it is the same amount, in a DamageInfo of their own
static void StrongerCharge(const u8* info) {
    static const bool logs = std::getenv("MP4X_CHARGELOG") != nullptr;
    if (logs && info && At<u32>(info, 0x8C) == port::chargeshot::kType) port::Log("charge shot: damage %.1f, radius %.1f, dealer %d", (double)At<float>(info, 0x3DC), (double)At<float>(info, 0x3E0), At<int>(info, 0x84));
    if (!port::settings::Value(port::settings::ChargeShot)) return;
    const float amount = At<float>(info, 0x3DC), stronger = port::chargeshot::Stronger(At<u32>(info, 0x8C), At<int>(info, 0x84), amount);
    if (stronger == amount) return;
    float* const amounts = reinterpret_cast<float*>(const_cast<u8*>(info));
    for (int i = 0; i < 5; i++) amounts[i] *= stronger / amount;
    amounts[0x3DC / 4] = stronger;
}
bool __wrap__ZN16CDamageComponent13AcceptsDamageEP12StateContextRK12DamageSourceRK10DamageInfo(u8* component, u8* world, const u8* source, const u8* info) {
    if (mp4x_title_world(world)) return false;
    StrongerCharge(info);
    const bool accepted = __real__ZN16CDamageComponent13AcceptsDamageEP12StateContextRK12DamageSourceRK10DamageInfo(component, world, source, info);
    tHit = {};
    if (accepted && gVarmis.early && !VarmisTakes(component, world, source)) return false;
    if (!accepted || (!gLate && !mp4x_encounters_harder())) return accepted;
    const u32 from = At<u32>(source, 0);
    const u8* by = (from & 0x1FFFF) < kComponentCount ? At<u8*>(world, kComponents + 16 * (size_t)(from & 0x1FFFF)) : nullptr;
    if (by && At<u32>(by, kHandle) == from) tHit = {At<u8*>(component, 0x20), At<u8*>(by, 0x20)};
    return accepted;
}
float __wrap__Z14GetExtraFactorP12StateContextPK10EntityInfoPK15DamageResponses(u8* world, const u8* entity, const u8* responses) {
    const float factor = __real__Z14GetExtraFactorP12StateContextPK10EntityInfoPK15DamageResponses(world, entity, responses);
    const float mods = (mp4x_encounters_harder() ? OfEncounter(world, entity) : 1) * VarmisHarder(world, entity);
    if (const float force = mp4x_bossrush_force(); force > 1 && entity && entity != PlayerEntity(world)) return factor * force;  // a test
    if (mp4x_bossrush_on() && entity) return factor * mp4x_bossrush_harder(entity == PlayerEntity(world));
    return mods * (freegame::Active() ? factor * Grown(world, entity) : factor);
}

// asks for a line: 0 it is said, 1 it waits its turn, 2 not now; the game's rooms take a 2 as it is
u64 __wrap_Fn_71003F5DC0(u8* radio, u8* world, u64 from, const u32* id) {
    if (mp4x_title_world(world)) return 2;
    if (freegame::Active() && Ms() - gMapOpen > 10000 && In(world, kValley)) {
        const u8* line = Fn_71003F60D8(radio, *id);
        if (line && SaidBefore(line, *id)) return 2;
    }
    return __real_Fn_71003F5DC0(radio, world, from, id);
}

// The Fire Chip's scene gives the first ammo: ours, which adds; and nothing when it came before
bool mp4x_first_ammo(u8* component, u8* world, const u8* message) {
    // With "chips at once" it came where the chip was, and Myles' scene in Base Camp comes later: it would set a maximum that has grown since back to 30.
    // Both give the shot in the same step as the ammo, so only the second one finds it there from the step before
    if (At<u32>(message, 8) != kShotAmmo || (At<u8>(component, kState) & 0xF8) != 0xD8) return false;
    if (!freegame::Active()) return gHadFire && !port::settings::AtStart(port::settings::Randomizer) && Find(InventoryOf(world), kShotAmmo).capacity >= (float)At<int>(message, 28);
    if (!Variable(world, kHunts) || !Find(InventoryOf(world), kShotAmmo).key) return false;
    FirstAmmo(world);
    return true;
}

// The message's value is shared by thousands of crystals and stays: the inventory gets the higher amount
bool mp4x_more_crystals(u8* component, u8* world, u8* message) {
    const int times = freegame::CrystalTimes();
    if (times < 2 || At<u32>(message, 64) != 0x7DED1761 || (At<u8>(component, kState) & 0xF8) != 0xD8) return false;
    const u8* p = At<u8*>(message, 72);
    if (!p || At<u32>(p, 8) != kGreenEnergy) return false;
    const int amount = At<int>(p, 28);
    if (amount != 1 && amount != 3 && amount != 6 && amount != 40 && amount != 120 && amount != 200 && amount != 350) return false;  // those crystals have
    u8* inventory = InventoryOf(world);
    if (!inventory) return false;
    AddAmount(inventory, p + 8, (float)(amount * times));
    return true;
}

// A journey moves the camera thousands of units at once. The game takes the place of a tile in the window with a remainder that is
// negative far left of it, and reads outside of the tables; the same formula with one that never is
u64 __wrap_Fn_7100DB2FC8(u8* w, u8* tile) { return At<u8>(w, 0x48 + TileIndex(w, tile)); }
u64 __wrap_Fn_7100DB3040(u8* w, u8* tile) { return At<u8>(w, 0x2508 + TileIndex(w, tile)); }
u64 __wrap_Fn_7100DB30C0(u8* w, u8* tile) { return At<u64>(w, 0xDCC8 + 8 * (size_t)TileIndex(w, tile)); }
u64 __wrap_Fn_7100DB318C(u8* w, u8* tile) { return At<u8>(w, 0x44 + TileIndex(w, tile)); }
u64 __wrap_Fn_7100DB3204(u8* w, u8* tile) { return At<u8>(w, 0x2504 + TileIndex(w, tile)); }
u64 __wrap_Fn_7100DB3280(u8* w, u8* tile, u32* a, u32* b) {
    const u8* t = w + 0x49C4 + 8 * (size_t)TileIndex(w, tile);
    const u32 first = At<u32>(t, 0), second = At<u32>(t, 4);
    *a = first, *b = second;
    return 0;
}

#define ARRIVAL(name)                                                       \
    u64 __wrap_##name(u8* door, u8* world, u64 c, u64 d, float e) {         \
        if ((freegame::Active() || gRide.ever) && Gone(door, world, &#name[3])) return 0;   \
        return __real_##name(door, world, c, d, e);                         \
    }
ARRIVAL(Fn_7100698A74)
ARRIVAL(Fn_7100C45A14)
ARRIVAL(Fn_710069D868)

namespace port::challenges {
Records Now() {
    std::lock_guard lock(gDareLock);
    return gRecords;
}
int Lights(Light (&out)[kLights]) {
    std::lock_guard lock(gDareLock);
    std::copy(gLights, gLights + gLightCount, out);
    return gLightCount;
}
}  // namespace port::challenges
