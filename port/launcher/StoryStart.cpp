// The randomizer's setting "After the Story" (RandoStory): a new game begins in Sol Valley, in the world as it is when the story is over,
// but with everything in it still to be found.
//  - The story's variables come from StoryStart.inc: doors, ways and enemies as at the end. Crystals, places of items, shrines, the altar and
//    the rooms of the bosses are left out, for the game they are fresh.
//  - The five bosses and their keys: the save knows which ones are beaten, all rooms but the boss's own are told "beaten" (kShown). So
//    no wall and no scene of the story comes back, and the fight is there.
//  - Items that a scene of the story gives are where she got them, without the scene: she only has to go there (kPlaces).
//  - The altar takes her crystals and the two fights against Sylux in the Volt Forge are still to come.
//  - Base Camp: the way into the Chrono Tower, for the finale, is there once she has all five keys.
//  - The boss rush (BossRush.cpp) begins like this too, and takes her on from there.
// The finale once more, in any game that goes on after it (AfterFinish.cpp): Duke offers the way again, and the tower is as before she went in. From in
// there nothing leads back, and the game saves by itself in it: so he only does while there is an empty slot for the copy that AfterFinish.cpp makes.
// A game knows by a bit in its story table that it is one of these; the setting only counts for new ones.
#include <algorithm>
#include <atomic>
#include <chrono>
#include <cmath>
#include <cstdint>
#include <cstring>
#include <string>
#include <vector>

#include "SaveSlots.h"
#include "port/LiveEnding.h"
#include "port/LiveScenes.h"
#include "port/Looks.h"
#include "port/Message.h"
#include "port/Port.h"
#include "port/Settings.h"

#define GAME __attribute__((sysv_abi))

using u8 = uint8_t;
using u32 = uint32_t;
using u64 = uint64_t;

extern "C" {
GAME u64 __real_Fn_71001028E0(const u8* room, u8* world, const u8* variable);  // the value a room sees, bit 32: there is one
GAME u64 __wrap_Fn_71001028E0(const u8* room, u8* world, const u8* variable);
// a room's entry in the story table, a new one if there is none: when a room loads for the first time, one for each kind of `room`
GAME u8* __real_Fn_7100658484(u8* table, const u8* room);
GAME u8* __wrap_Fn_7100658484(u8* table, const u8* room);
GAME u8* __real_Fn_7100EC92B8(u8* table, const u8* room);
GAME u8* __wrap_Fn_7100EC92B8(u8* table, const u8* room);
// reads the conditions of one loading unit of a room (LUHD) from the stream: 1, the unit is loaded. a table's address is at tables + 0x10
GAME u32 __real__Z10Init3918D0P9Obj3918D0mPhS1_S1_m(u8* stream, u64 a1, u8* tables, u8* rooms, u8* room, u64 a5);
GAME u32 __wrap__Z10Init3918D0P9Obj3918D0mPhS1_S1_m(u8* stream, u64 a1, u8* tables, u8* rooms, u8* room, u64 a5);
GAME void* AllocTagged(u64 size, u64 kind, u64 flags, u64 align, const char* tag, const void* name) __asm__("_Z11AllocTaggedmiimPKcPKv");
GAME void __real__ZN17GameVariableTable10SetMaximumERK15GameVariableRefi(u8* inventory, const u8* key, u64 capacity);
GAME void _ZN17GameVariableTable8SetValueERK15GameVariableRefi(u8* inventory, const u8* key, u64 amount);
GAME void mp4x_give_place(u8* world, u32 item);  // Randomizer.cpp: what this round has in the place of an item
GAME void mp4x_give_prologue(u8* world);         // and what the one place of the prologue has
GAME int mp4x_story_place(int i, const u8** room, const double** at, u32* item, u32* state);
GAME u64 _ZN16CEntityComponent9SendStateEjP12StateContext(u8* component, u32 state, u8* world);
GAME void mp4x_story_loaded(u8* game);
GAME void mp4x_story_frame(u8* world);
bool mp4x_story_on();
GAME int mp4x_varmis_loads(const int* stage, const int* cell, const int* mine);  // FreeGame.cpp (Varmis.inc): 1 as a guest, 2 as a herald
bool mp4x_viewer_on();     // SceneViewer.cpp: a scene of the gallery is watched
bool mp4x_viewer_loads(const u8* room, const u8* data, u64 at);  // there: the condition that is read at data + at is that of the part with the scene
void mp4x_viewer_title();  // there: the title screen is back
GAME void mp4x_bossrush_loaded(bool fresh, const u8* table);  // BossRush.cpp: a new game begins, or one goes on from a save
GAME void mp4x_bossrush_beaten(u8* table);              // there: all of them, and what they had is taken
bool mp4x_bossrush_on();                                      // there
void mp4x_bossrush_left();                                    // there: the title screen, or a save is read from the file
bool mp4x_story_keys(const u8* world, u32* keys, int* goal);
GAME void mp4x_live_ending_goes(u8* world);  // for SkipScenes.cpp: each step of the world
GAME const u8* mp4x_story_room(const u8* world);  // these four for BossRush.cpp
GAME int* mp4x_story_variable(u8* world, const u8* variable);
GAME int* mp4x_story_variable_in(const u8* table, const u8* variable);
GAME void mp4x_story_enter(u8* table, const u8* room, const u8* variable, int value);  // the same, with the room if the table has none
GAME void mp4x_story_put(const u8* table, const u8* room, const u8* variable, int value);
GAME float mp4x_story_amount(const u8* world, u32 item);  // she has now; -1: nothing is known
GAME bool mp4x_story_equipped(const u8* world);
GAME void mp4x_story_set(u8* world, u32 item, int most, bool add);
GAME void mp4x_story_keep(u8* world, bool back);
GAME bool mp4x_story_spot(const u8* world, double* at);
GAME double* mp4x_story_position(const u8* world);  // in the world, null: none
GAME void mp4x_story_anew(u8* world);  // for RushCamp.inc: the running game becomes one after the story; she gets there by loading a save made then
GAME void mp4x_story_anew_over(u8* world);  // once that save is made: the table of the game she is still in is as it was before mp4x_story_anew
void mp4x_story_back();                         // and it is that game again
bool mp4x_story_ended();                        // for RushCamp.inc: the running game goes on after the finale
GAME bool mp4x_story_been(u8* world, const u8* room);  // in this game, ever
GAME void mp4x_story_move(u8* world, const double* at);  // puts her there, in the room she is in
GAME bool mp4x_story_whole(const u8* table);       // these five for AfterFinish.cpp: a game with its rooms, and the way into the tower was open
GAME bool mp4x_story_finish(u8* table);            // the finale is over. false: not a whole game
GAME int mp4x_story_finished(const u8* table);     // 0 no, 1 yes, 2 and she has not gone on since
GAME void mp4x_story_goes_on(u8* table);           // now she does
GAME void mp4x_story_changes(u8* world, const u8* room);  // for BossRush.cpp: a change to this room begins
GAME void mp4x_story_rescue(u8* table);            // an empty table: as when everything is done
}

namespace {

template <class T>
T& At(const void* p, size_t offset) { return *reinterpret_cast<T*>(const_cast<u8*>(static_cast<const u8*>(p)) + offset); }

long long Ms() { return std::chrono::duration_cast<std::chrono::milliseconds>(std::chrono::steady_clock::now().time_since_epoch()).count(); }

struct Guid {
    u8 bytes[16];
    constexpr Guid() : bytes() {}
    constexpr Guid(const char* hex) : bytes() {
        auto digit = [](char c) { return (u8)(c <= '9' ? c - '0' : c - 'a' + 10); };
        for (int i = 0; i < 16; i++) bytes[i] = (u8)(digit(hex[2 * i]) << 4 | digit(hex[2 * i + 1]));
    }
    bool Is(const void* p) const { return !std::memcmp(bytes, p, 16); }
};

// ---- the story when it is over
struct Entry {
    Guid guid;
    int value;
    bool room;  // else a variable of the last room
};
constexpr Entry kStory[] = {
#define R(guid, value) {guid, value, true},
#define V(guid, value) {guid, value, false},
#include "StoryStart.inc"
#undef R
#undef V
};

constexpr Guid kEverywhere("4cc32d0a4fc4ae42839a4c349bd1e865");
constexpr Guid kMark("613d53e00482994bb6d5979bb059f06c");  // in every save, and nothing in the game asks for it
enum : int { kMode = 1 << 30, kEquipped = 1 << 29, kAmmo = 1 << 28, kReopened = 1 << 27, kFinished = 1 << 26, kJustFinished = 1 << 25, kGoalShift = 16, kGoalBits = 7 };  // of it; the lowest bits: kPlaces
// kFinished: the finale is over (AfterFinish.cpp), in games of the usual kind too. kJustFinished: the save of that moment.
// The three bits from kGoalShift on: how many keys open the tower in this game (setting RandoKeys when it began). 0, in older games: all five

constexpr Guid kKeys[5] = {"502499cfec61d3418c46326c58c265c7", "138986326619604b8932f9d3b2fd33de", "8068f23d78f91b47981f6fc951fb0d4b",
                           "1a091dcc1c99614e92676faf51fada67", "013cc4a29f74e34392843bd460d8ab20"};
constexpr Guid kGarden("53cea646bd5d0a46b857618e179a01af"), kGardenVault("159aa04f15381e439bd6fa7b5b18309c"), kForge("8cb26a478d464b48a83b5feebbe4eac2"),
    kForgeVault("9e02f27ad308694db3a729b57175bc89"), kPoolCorridor("57d18038a2df164ea46d58091fae2da3"), kPool("2657b4de7488704ba080161a2f10255c"),
    kPoolInside("052a729cc6e211448a6e9ab34d51da4a"), kPoolVault("46022c8416eaa149a7f637071075c954"), kIce("32ee417c15a87743b58904f0eaa990dd"),
    kIceVault("f10ac26f0474fc4d8406c487b7a95a26"), kMine("ccc61eecb466e740b30704e2754b9f7a"), kMineVault("8195ac4f9cf4924aa75150c8bbd3e6e3"),
    kCamp("c5623a5931097b4c95859399cd031957"), kAltar("168e87b1a354f74bae49d568d3813254");

// Which people are in Base Camp hangs on the stage in the table itself: Duke offers the way into the tower from 11 on, as soon as he is there
constexpr Guid kStageVariable("ea1dd95f9820cc409ac8efb628fe2717"), kJungle("da6bd916a8d10e45a50e0c040b28a6d4");
constexpr int kStageEnd = 12;
// Still to be done after the story: the Memory Fruit at the Altar of Legacy, and the two fights against Sylux in the Volt Forge
constexpr Guid kFruit("95d788bf9293534ca87bb92f4e333e35"), kForgeZone("7093f512efe1f646b3949b6eeb0de68d"), kFightArchive("265210c8f144ac4eb5244d1eb36584b8"),
    kFightCore("f8b7b03d7931f045971bead3a8117342"), kArchive("bc2bb759201dc84098fd30a5e4dc2b49");

// What the rooms see of the variables that are not at their end yet, and the rooms that see the truth
constexpr struct {
    Guid variable;
    int value;
    const Guid* truth[4];
} kShown[] = {
    {kKeys[0], 1, {&kGardenVault}}, {kKeys[1], 1, {&kForgeVault}}, {kKeys[2], 1, {&kPoolVault}}, {kKeys[3], 1, {&kIceVault, &kIce}}, {kKeys[4], 1, {&kMineVault}},
    {"9fa4c5bd5fc6cc468729a827c026890b", 1, {&kGarden, &kGardenVault}},
    {"ad25851432fad34fb4e49bfaa962ceaa", 1, {&kForge, &kForgeVault}},
    {"4f860eaf76a8eb449cdabbc9ae9ca8ff", 1, {&kPool, &kPoolCorridor, &kPoolInside, &kPoolVault}},
    {"cf35e65d48a2de4b9b16540318cb5f87", 2, {&kPool, &kPoolInside}},
    {"f483b20f83d052418ff6067676d987a5", 3, {&kPool}},
    {"5ea0c3bc9086834d992e58b33e5cd80e", 6, {&kIce, &kIceVault}},
    {"9c21f79e0f89c94aaa3c6a52064f9c17", 1, {&kMine, &kMineVault}},
    // the scenes at the bosses set these two as well; and the altar the third, which Base Camp asks for on the way into the tower
    {"03961b6ada7de14a9c7ed1696fe5ac8e", 1, {}},
    {kStageVariable, kStageEnd, {}},
    {kFruit, 1, {&kAltar}},
};
constexpr int kMineEnd = 12, kStage = 13, kFruitShown = 14;  // in kShown
constexpr int kStageBefore = 10;           // of Base Camp: from 11 on it has the way into the tower
// The finale's rooms, from the passage behind Base Camp on. No items of hers lie there. What they share is in the tower's zone, 0 until she goes in
constexpr Guid kPassage("5fa24f62ad6b0445a1c7b2e3e2b7ce31"), kTower("73319e4730a368418c01c468d4440797");
constexpr Guid kFinale[] = {kPassage, "47687b94cda52042a014779a2c3f699c", "f8749db1e19d9b40bd9de80ba5d963d7", "05a170ffcb70624d8268260e150a2c75", "33e768024804704b8268d5472f5894bf", "44ea647dad8e404b9475073de810055b",
                            "739664b8676162469448bcf84ed15ed1", "c27203ce9201fb45bf7ced567553d52a", "b4007b3030c6bc4e9686aa73a3d13c1b", "7adc29ccd002b243841b206c316e78a1"};
constexpr Guid kFinaleSteps[] = {"d04fa4cdcb32e34595b2cc1dfaa0412f", "7f69d28c9868504bb230754479145580", "b93fc29ada939b489b2eb5a98a4bb18a"};
constexpr Guid kMineBeaten("9c21f79e0f89c94aaa3c6a52064f9c17"), kMineZone("b3e90919e0e7e748a326bdfe04a41bcd");

constexpr Guid kToGive("ab2b58e88c9210409b975910b32b5dd4");  // 1 from a crystal she takes to the next visit of the altar
std::atomic<bool> gHasCrystals = false;  // as she is now

std::atomic<bool> gOn = false;  // the running game is one of these
std::atomic<bool> gFinished = false;  // it goes on after the finale
std::atomic<bool> gAgain = false;     // and Duke offers the finale once more
std::atomic<bool> gLoaded = false;  // it just began or was loaded

// the entry of a room in the table, and the variable of a room
u8* RoomIn(const u8* table, const Guid& room) {
    const int n = At<int>(table, 0);
    u8* e = At<u8*>(table, 0x4800);
    for (int i = 0; e && i < n; i++, e += 0x28)
        if (room.Is(e)) return e;
    return nullptr;
}
int* VariableIn(const u8* table, const Guid& variable, const Guid& of) {
    const u8* room = table ? RoomIn(table, of) : nullptr;
    u8* v = room ? At<u8*>(room, 0x20) : nullptr;
    for (int i = 0, n = v ? At<int>(room, 0x18) : 0; i < n; i++, v += 0x24)
        if (variable.Is(v)) return &At<int>(v, 0x14);
    return nullptr;
}
u8* Shared(const u8* world) {
    u8* game = At<u8*>(world, 0x10);
    return game ? At<u8*>(game, 8) : nullptr;
}
u8* TableOf(const u8* shared) { return shared ? At<u8*>(shared, 0x7F5E8) : nullptr; }
int Keys(const u8* table) {
    int n = 0;
    for (const Guid& key : kKeys)
        if (const int* v = VariableIn(table, key, kEverywhere)) n += *v == 1;
    return n;
}

// The archive of the Volt Forge fills with other enemies after two of the keys. Until Sylux has been beaten there it is as before them
bool ArchiveBefore(const u8* table, const void* room) {
    const int* beaten = kArchive.Is(room) ? VariableIn(table, kFightArchive, kForgeZone) : nullptr;
    return beaten && !*beaten;
}

int Goal(const u8* table) {
    const int* mark = VariableIn(table, kMark, kEverywhere);
    const int goal = mark ? *mark >> kGoalShift & kGoalBits : 0;
    return goal >= 1 && goal < 5 ? goal : 5;
}

void GAME FillStory(u8* table, int mark) {
    int rooms = 0, variables = 0;
    for (size_t i = 0; i < std::size(kStory);) {
        const Entry& room = kStory[i++];
        size_t n = 0;
        while (i + n < std::size(kStory) && !kStory[i + n].room) n++;
        alignas(8) u8 key[0x30] = {};
        std::memcpy(key, room.guid.bytes, 16);
        At<int>(key, 40) = room.value;
        u8* e = __real_Fn_7100658484(table, key);
        u8* list = n ? static_cast<u8*>(AllocTagged(n * 0x24, 2, 1, 8, "NA(0)", "uint8")) : nullptr;
        for (size_t k = 0; k < n; k++, i++) {
            u8* v = list + 0x24 * k;
            std::memset(v, 0, 0x24);
            std::memcpy(v, kStory[i].guid.bytes, 16);
            At<int>(v, 0x14) = kStory[i].guid.Is(kMark.bytes) ? mark : kStory[i].guid.Is(kStageVariable.bytes) ? kStageBefore : kStory[i].value;
                }
        At<int>(e, 0x10) = room.value;
        At<int>(e, 0x18) = At<int>(e, 0x1C) = (int)n;
        At<u8*>(e, 0x20) = list;  // the table was empty: there is no list that gets lost
        rooms++, variables += (int)n;
    }
    port::Log("story start: a new game after the story, %d rooms, %d variables, %d keys open the tower", rooms, variables, Goal(table));
}

int NewMark() { return kMode | kReopened | std::clamp(port::settings::Value(port::settings::RandoKeys), 1, 5) << kGoalShift; }
constexpr Guid kTitle("f18946f8b257de4297d766a9af787a2a");
void GAME BeforeRoom(u8* table, const u8* room) {
    namespace settings = port::settings;
    if (kTitle.Is(room)) return mp4x_viewer_title(), mp4x_bossrush_left();
    if (At<int>(table, 0) > 2) return;
    gOn = settings::StoryStarts(), gFinished = false;
    if (gOn) gLoaded = true, FillStory(table, NewMark()), mp4x_bossrush_loaded(true, table);
}

// ---- equipment
u8* KeyOf(const u8* inventory, u32 item, float* capacity = nullptr, float* amount = nullptr) {
    u8 *key = At<u8*>(inventory, 0x50), *value = At<u8*>(inventory, 0x60);
    for (int left = key && value ? At<int>(inventory, 0x48) : 0; left > 0; left--, key += 20, value += 24) {
        if (At<u32>(key, 0) != item) continue;
        if (capacity) *capacity = At<float>(value, 12);
        if (amount) *amount = At<float>(value, 0);
        return key;
    }
    return nullptr;
}
void GAME Set(u8* inventory, u32 item, int capacity, int amount) {
    const u8* key = KeyOf(inventory, item);
    if (!key) return port::Log("story start: the inventory has no %08x", item);
    __real__ZN17GameVariableTable10SetMaximumERK15GameVariableRefi(inventory, key, (u64)capacity);
    if ((key = KeyOf(inventory, item))) _ZN17GameVariableTable8SetValueERK15GameVariableRefi(inventory, key, (u64)amount);
}
constexpr u32 kGreenEnergy = 0x1A035166, kEnergy = 0x97FB12A6, kMissiles = 0x49519C06, kShotAmmo = 0xA6D529A3, kBikeBoost = 0x0CEA6A79, kBikeWeapon = 0xA4496BE3, kBikeSuit = 0x744F5299;
constexpr struct {
    u32 item;
    int amount;
} kEquipment[] = {
    // as at the arrival in the jungle: beam, visor, Morph Ball and so on, but without the Psychic Crystal's three (kPlaces)
    {0xF0404E1B, 1}, {0x258077E5, 1}, {0x29B57C05, 1}, {0xABA47C6A, 1}, {0x0E9DAA35, 1}, {0x5E9954DD, 1},
    {0x23FE82BD, 100}, {0xD540C4FC, 6}, {kEnergy, 99}, {kMissiles, 10},
    // the Vi-O-La, her suit for it and a first tank for the boost; what the first two test circuits of the Volt Forge unlock: boost and weapon
    {0xED100AD6, 1}, {kBikeSuit, 1}, {0x4D5141CE, 1}, {0x2D6C3CA0, 1}, {kBikeBoost, 1}, {kBikeWeapon, 1},
    // what the story gave in Base Camp, and the parts that were built in there
    {0x3D7FD75A, 1}, {0x089F2B1C, 6}, {0x2321A964, 1}, {0x258F04FD, 1}, {0xDECD0606, 1}, {0x6AE304FE, 1}, {0x2673BC07, 1}, {0x53235D1C, 1},
};
void GAME Equip(u8* world, u8* inventory) {  // whatever the start room gave goes: far from the first one it is the developers' list
    u32 all[128];
    int n = 0;
    const u8* key = At<u8*>(inventory, 0x50);
    for (int i = 0; key && i < At<int>(inventory, 0x48) && n < 128; i++) all[n++] = At<u32>(key, 20 * (size_t)i);
    for (int i = 0; i < n; i++) {
        const auto* e = std::find_if(std::begin(kEquipment), std::end(kEquipment), [&](const auto& x) { return x.item == all[i]; });
        const bool late = mp4x_viewer_on() && all[i] == kBikeSuit;  // the scenes the gallery shows are from before it
        const int amount = e == std::end(kEquipment) || late ? 0 : e->amount;
        Set(inventory, all[i], amount, amount);
    }
    if (!mp4x_bossrush_on()) mp4x_give_prologue(world);  // that mode gives her all of them, without a word
    port::Log("story start: equipment for %d items of the inventory", n);
}

// ---- items that a scene of the story gave: a place in its room, there also without the scene
constexpr struct {
    Guid room;
    double at[3];  // in the room
    u32 item[2];
} kPlaces[] = {
    {"2f947476fa2bc34db0343eb0f9bc0f59", {0, -12.1, -58.5}, {0x03F5C010}},             // Psychic Glove
    {"516ec925a3a93948a513f0db2a16de10", {0, 0.7, 21}, {0xC1EF8DFA}},                    // Control Beam
    {"359336fa3a46754885818578bbea4764", {0, 0, -57.5}, {0xED100AD6, 0x744F5299}},     // Vi-O-La, her suit
    {"534f89e69b0d224680f0e84ff8fc063f", {12.8, -13.2, 87.2}, {0x85D8C2F7}},           // Fire Shot, where its chip was
    {"beefa48350ae6e4e8ac4effe41eb88aa", {0.2, 2.7, -73.9}, {0x2B036471}},             // Ice Shot
    {"6ce87f175e1e364484cd953fbc755bb9", {-13.7, 2.5, 34.5}, {0x8A59534F}},            // Thunder Shot
    {"cf3e5766c62df64188954a076bf44b7d", {40, 2.2, -15}, {0xF9039CCB}},                // Psychic Lasso
    {"659dcfa7d390e14e8a47cc97f9751af7", {121, -0.2, 0}, {0x5FC32ED3}},                // the Vi-O-La's ice suit
    {"66f9a3242c48cc4e968e48378652e569", {0, -9.5, -64}, {0xE8B101DD}},                // Spider Ball
    {"01bf650582b16646ab5be0e5ff6c047c", {20, -11, 3}, {0xBC340BA0}},                  // Super Missile
    // The Psychic Crystal is from the closed Chrono Tower: its place is in Base Camp, and Randomizer.cpp trades it with one of the others
    {"c5623a5931097b4c95859399cd031957", {-13.4, 1.9, 51.7}, {0x1868696D}},
};
constexpr double kReach = 6;  // from there on it is hers
constexpr size_t kCorePlace = 5;  // the Thunder Shot. In the game its chip lies there and Sylux appears when she takes it: what the round has here comes after the fight

bool CoreWaits(const u8* table) {
    const int* beaten = VariableIn(table, kFightCore, kForgeZone);
    return beaten && !*beaten;
}

// Games from before the altar and the two fights were left to do get them now; the fight at the core only while its item is still there
void Reopen(const u8* table, int* mark) {
    if (*mark & kReopened) return;
    *mark |= kReopened;
    int* fruit = VariableIn(table, kFruit, kEverywhere);
    int* archive = VariableIn(table, kFightArchive, kForgeZone);
    int* core = VariableIn(table, kFightCore, kForgeZone);
    if (fruit) *fruit = 0;
    if (archive) *archive = 0;
    if (int* give = VariableIn(table, kToGive, kEverywhere); give && gHasCrystals) *give = 1;
    if (core && !(*mark >> kCorePlace & 1)) *core = 0;
    port::Log("story start: the altar and the fights in the Volt Forge are open again");
}

double* Position(const u8* world) {
    u8* o = At<u8*>(world, 0x6F02B8);
    u8* body = o ? At<u8*>(o, 0x10) : nullptr;
    return body ? &At<double>(body, 0x28) : nullptr;
}
u8* Room(const u8* world) {
    u8 *rooms = At<u8*>(world, 0x6F0260), *change = At<u8*>(world, 0x6F0300);
    u8* room = rooms ? At<u8*>(rooms, 0) : nullptr;
    return room && change && !At<int>(change, 0x74) && !At<u64>(world, 0x6F02D0) && Position(world) ? room : nullptr;
}
[[gnu::noinline]] void TellKeys(int has, int goal) {
    if (has >= goal) port::message::Show("R_KeysDone");
    else port::message::Show("R_KeysHave", std::to_string(has) + "/" + std::to_string(goal));
}
// A key she just got: said once the scene is over
void GAME NewKeys(const u8* table) {
    static int told = -1, ticks = 0;
    const int has = Keys(table);
    if (gLoaded.exchange(false) || told < 0 || has < told) told = has, ticks = 0;
    if (has == told) return ticks = 0, (void)0;
    if (++ticks < 10) return;  // two seconds
    told = has, ticks = 0;
    TellKeys(has, Goal(table));
}
[[gnu::noinline]] void TellNear(double away) {  // texts stay out of GAME functions
    port::message::Show("R_StoryNear", std::to_string((int)(away + 0.5)));
}

// The effects at the places (port/Looks.h, Sign) are awake when a room loads. taken: a bit for each place that has none any more
constexpr u32 kSign = 0x53740000;
[[gnu::noinline]] bool HasSigns() {
    static const bool has = !port::looks::Signs().empty();
    return has;
}
void GAME HideSigns(u8* world, int taken) {
    for (size_t i = 0; i < 0x18000; i++) {
        u8* c = At<u8*>(world, 0x570160 + 16 * i);
        if (!c || (At<u32>(c, 0x18) & 0x1FFFF) != i || (At<u8>(c, 0x1C) & 0xF8) != 0xD8) continue;  // there, and awake
        const u8* def = At<u8*>(c, 0x10);
        const u8* link = def && At<int>(def, 0x30) == 1 ? At<u8*>(def, 0x38) : nullptr;
        if (!link || At<u32>(link, 4) != 0x49435456) continue;
        const u32 place = At<u32>(link, 0) - kSign;
        if (place < std::size(kPlaces) && taken >> place & 1) _ZN16CEntityComponent9SendStateEjP12StateContext(c, kSign + place, world);
    }
}

void GAME Places(u8* world, int* mark) {
    const bool sylux = CoreWaits(TableOf(Shared(world)));
    static Guid told("00000000000000000000000000000000");
    const u8* room = Room(world);
    if (!room) return;
    static int ticks = 0;  // how long: she can walk right into it
    const bool entered = !told.Is(room + 0x10);
    ticks = entered ? 0 : ticks + 1;
    std::memcpy(told.bytes, room + 0x10, 16);
    const double* at = Position(world);
    const float* m = &At<float>(room, 0x48);  // three rows of four: its place in the world
    double here[3] = {};
    for (int i = 0; i < 3; i++)
        for (int k = 0; k < 3; k++) here[i] += (at[k] - (double)m[4 * k + 3]) * (double)m[4 * k + i];
    for (size_t i = 0; i < std::size(kPlaces); i++) {
        const auto& p = kPlaces[i];
        if (*mark >> i & 1 || !p.room.Is(room + 0x10)) continue;
        const double away = i == kCorePlace && !sylux ? 0 : std::hypot(here[0] - p.at[0], here[1] - p.at[1], here[2] - p.at[2]);
        if (away > kReach) {
            if (ticks == 15) TellNear(away);  // three seconds
            continue;
        }
        if (i == kCorePlace && sylux) continue;  // first the chip and the fight
        *mark |= 1 << i;
        for (u32 item : p.item)
            if (item) mp4x_give_place(world, item);
        HideSigns(world, *mark);
    }
}

}  // namespace

u64 __wrap_Fn_71001028E0(const u8* room, u8* world, const u8* variable) {
    // after the finale Base Camp is as before the way into the tower was open, unless she can go there again
    if (gFinished && kStageVariable.Is(variable)) return 1ull << 32 | (u32)(kCamp.Is(room + 0x10) && !gAgain ? kStageBefore : kStageEnd);
    if (!gOn) return __real_Fn_71001028E0(room, world, variable);
    for (const auto& s : kShown) {
        if (At<u32>(variable, 0) != At<u32>(s.variable.bytes, 0) || !s.variable.Is(variable)) continue;
        for (const Guid* truth : s.truth)
            if (truth && truth->Is(room + 0x10)) return __real_Fn_71001028E0(room, world, variable);
        int value = s.value;
        const u8* table = TableOf(Shared(world));
        if (&s < &kShown[std::size(kKeys)] && ArchiveBefore(table, room + 0x10)) return 1ull << 32;
        if (&s == &kShown[kStage] && Keys(table) < Goal(table)) value = kStageBefore;
        if (&s == &kShown[kMineEnd] && kMine.Is(room + 0x10)) {  // there it only turns when the boss is beaten
            const int* beaten = VariableIn(table, kMineBeaten, kMineZone);
            value = beaten && *beaten >= 1;
        }
        return 1ull << 32 | (u32)value;
    }
    return __real_Fn_71001028E0(room, world, variable);
}

// Most rooms are there twice, as before and as after a key or a boss: which parts load is asked of the table itself. So it gets a copy
// with what this room is to see (kShown); without that the ways are closed as in the middle of the story. Base Camp keeps the
// truth until the way into the tower is open, but for the Memory Fruit: from then on it has all five keys, as many as the goal may be.
namespace {
struct Copy {
    std::vector<u8> table, rooms;
    std::vector<std::vector<u8>> lists;
};
[[gnu::noinline]] u8* AsAtTheEnd(const u8* table, const u8* room, Copy* copy) {
    const int n = At<int>(table, 0);
    const u8* from = At<u8*>(table, 0x4800);
    if (n <= 0 || !from) return nullptr;
    const bool camp = kCamp.Is(room), before = ArchiveBefore(table, room);
    const auto shown = [&](size_t i, const u8* variable, int* value) {  // what the room is told instead of the truth
        const auto& s = kShown[i];
        const bool key = i < std::size(kKeys);
        if (!s.variable.Is(variable) || i == kStage || (camp && i != kFruitShown && (!key || Keys(table) < Goal(table)))) return false;
        *value = key && before ? 0 : s.value;
        return *value != At<int>(variable, 0x14) && std::none_of(std::begin(s.truth), std::end(s.truth), [&](const Guid* t) { return t && t->Is(room); });
    };
    copy->table.assign(table, table + 0x4808);
    copy->rooms.assign(from, from + 0x28 * (size_t)n);
    At<u8*>(copy->table.data(), 0x4800) = copy->rooms.data();
    for (int i = 0; i < n; i++) {
        u8* e = copy->rooms.data() + 0x28 * (size_t)i;
        const int count = At<int>(e, 0x18);
        const u8* values = At<u8*>(e, 0x20);
        if (count <= 0 || !values) continue;
        std::vector<u8>* list = nullptr;
        for (int k = 0; k < count; k++) {
            const u8* v = values + 0x24 * (size_t)k;
            int value = 0;
            for (size_t i = 0; i < std::size(kShown); i++) {
                if (!shown(i, v, &value)) continue;
                if (!list) list = &copy->lists.emplace_back(values, values + 0x24 * (size_t)count);
                At<int>(list->data() + 0x24 * (size_t)k, 0x14) = value;
            }
        }
        if (list) At<u8*>(e, 0x20) = list->data();
    }
    return copy->table.data();
}
// Of its own, as g++ 13 cannot compile a call into the game's convention where std:: objects are cleaned up
[[gnu::noinline]] u32 Unit(u8* stream, u64 a1, u8* tables, u8* rooms, u8* room, u64 a5) {
    return __real__Z10Init3918D0P9Obj3918D0mPhS1_S1_m(stream, a1, tables, rooms, room, a5);
}
// The setting VarmisGuest: the desert is to load his part, which it does up to stage 5
constexpr Guid kDesert("1946abd6ef907f4db53bbf78739e35bc"), kVarmisStage("cb192e4d5c490b48aa55d9e978761999"), kVarmisCell("7a0ea697eee5774ba39ddd51095ed3b0"),
    kMineKey("013cc4a29f74e34392843bd460d8ab20");
int WithVarmis(const u8* table, const u8* room) {
    return kDesert.Is(room) ? mp4x_varmis_loads(VariableIn(table, kVarmisStage, kDesert), VariableIn(table, kVarmisCell, kEverywhere), VariableIn(table, kMineKey, kEverywhere)) : 0;
}
[[gnu::noinline]] u8* AsWithVarmis(const u8* table, bool mine, Copy* copy) {
    const int n = At<int>(table, 0);
    const u8* from = At<u8*>(table, 0x4800);
    copy->table.assign(table, table + 0x4808);
    copy->rooms.assign(from, from + 0x28 * (size_t)n);
    At<u8*>(copy->table.data(), 0x4800) = copy->rooms.data();
    for (int i = 0; i < n; i++) {
        u8* e = copy->rooms.data() + 0x28 * (size_t)i;
        const u8* values = At<u8*>(e, 0x20);
        for (int k = 0; values && k < At<int>(e, 0x18); k++) {
            const bool stage = kVarmisStage.Is(values + 0x24 * (size_t)k);
            if (!stage && !(mine && kMineKey.Is(values + 0x24 * (size_t)k))) continue;
            auto& list = copy->lists.emplace_back(values, values + 0x24 * (size_t)At<int>(e, 0x18));
            At<int>(list.data() + 0x24 * (size_t)k, 0x14) = stage ? 5 : 1;
            At<u8*>(e, 0x20) = list.data();
            break;
        }
    }
    return copy->table.data();
}
[[gnu::noinline]] u32 UnitWithVarmis(u8* stream, u64 a1, u8* tables, u8* rooms, u8* room, u64 a5, bool mine) {
    Copy copy, second;
    u8 with[0x18];
    std::memcpy(with, tables, sizeof with);
    if (u8* table = gOn ? AsAtTheEnd(At<u8*>(tables, 0x10), room, &copy) : nullptr) At<u8*>(with, 0x10) = table;
    At<u8*>(with, 0x10) = AsWithVarmis(At<u8*>(with, 0x10), mine, &second);
    return Unit(stream, a1, with, rooms, room, a5);
}
[[gnu::noinline]] u32 UnitAtTheEnd(u8* stream, u64 a1, u8* tables, u8* rooms, u8* room, u64 a5) {
    Copy copy;
    u8 with[0x18];
    std::memcpy(with, tables, sizeof with);
    if (u8* table = AsAtTheEnd(At<u8*>(tables, 0x10), room, &copy)) At<u8*>(with, 0x10) = table;
    return Unit(stream, a1, with, rooms, room, a5);
}
// Before the Great Mines his unit asks for their key as well, and so do parts of the desert that are not to come yet. So a condition is read as it is,
// and only one that names both of his variables is read again with the other table. The stream: +0x08 position, +0x20 its data, +0x29 all of it is there
bool HisCondition(const u8* from, const u8* to) {
    const auto names = [&](const Guid& g) { return std::search(from, to, std::begin(g.bytes), std::end(g.bytes)) != to; };
    return names(kVarmisStage) && names(kMineKey);
}
}  // namespace
static u32 GAME HeraldUnit(u8* stream, u64 a1, u8* tables, u8* rooms, u8* room, u64 a5) {
    u8 begin[0x40];
    std::memcpy(begin, stream, sizeof begin);
    const u32 loads = gOn ? UnitAtTheEnd(stream, a1, tables, rooms, room, a5) : __real__Z10Init3918D0P9Obj3918D0mPhS1_S1_m(stream, a1, tables, rooms, room, a5);
    const u8* data = At<u8*>(begin, 0x20);
    const u64 from = At<u64>(begin, 0x08), to = At<u64>(stream, 0x08);
    if ((loads & 1) || !begin[0x29] || !data || to <= from || to - from > 0x1000 || !HisCondition(data + from, data + to)) return loads;
    std::memcpy(stream, begin, sizeof begin);
    return UnitWithVarmis(stream, a1, tables, rooms, room, a5, true);
}
void mp4x_live_ending_travels(size_t scene);  // LiveEnding.cpp: she is on the way from the room with the film to the one with the scene
bool mp4x_live_ending_waits(size_t scene);    // she is in the first one, and it is dark: can the film be opened once more
void mp4x_live_ending_stays();                // another game has been loaded
namespace {
// A scene in the room after the one that plays its film (port::live::Scene::before): only for who comes from there, the first time. That film sets
// the variable as it begins, and the second room loads after that: so what counts is that she has been in the first one while it was 0
// (Way::goes: that room has no such variable, and she comes there only for the film. Then she goes on as soon as the room is there)
struct Way { Guid room, variable, scenes, starts, goes; };
const Way* Ways() {
    static const auto ways = [] {
        std::array<Way, port::live::kCount> all{};
        for (size_t i = 0; i < port::live::kCount; i++)
            if (const auto& b = port::live::kScenes[i].before; b.room)
                all[i] = {Guid(b.room), b.variable ? Guid(b.variable) : Guid(), Guid(port::live::kScenes[i].room), Guid(b.starts), b.goes ? Guid(b.goes) : Guid()};
        return all;
    }();
    return ways.data();
}
std::atomic<unsigned> gWaits{0}, gLeft{0};  // bits: she is in that first room, or on the way from it; the film has begun
bool GAME Comes(const u8* table, size_t i) {
    if (gWaits >> i & 1) return true;
    if (!port::live::kScenes[i].before.variable) return false;
    const int* const shown = table && RoomIn(table, Ways()[i].room) ? VariableIn(table, Ways()[i].variable, Ways()[i].room) : nullptr;
    return shown && !*shown;  // that room was got ready before she came to the first
}
int gStays = 0;               // steps in a room with Way::goes
constexpr int kStays = 120;
constexpr u32 kSent = 0xB4A0C8C1;  // a relay does what it is there for
bool GAME Starts(u8* world, const Guid& relay) {
    for (size_t i = 0; i < 0x18000; i++) {
        u8* const c = At<u8*>(world, 0x570160 + 16 * i);
        if (!c || (At<u32>(c, 0x18) & 0x1FFFF) != i || (At<u8>(c, 0x1C) & 0xF8) != 0xD8) continue;  // there, and awake
        const u8* const info = At<u8*>(c, 0x10);
        if (info && relay.Is(info + 0x10)) return _ZN16CEntityComponent9SendStateEjP12StateContext(c, kSent, world), true;
    }
    return false;
}
}  // namespace
void mp4x_live_ending_goes(u8* world) {
    const u8* const room = world ? Room(world) : nullptr;
    const u8* const table = room || gWaits ? TableOf(Shared(world)) : nullptr;
    for (size_t i = 0; table && i < port::live::kCount; i++) {
        const auto& scene = port::live::kScenes[i];
        if (!scene.before.room || !port::live::Built(i)) continue;
        const unsigned bit = 1u << i;
        const int* const shown = scene.before.variable ? VariableIn(table, Ways()[i].variable, Ways()[i].room) : nullptr;
        if (room && gLeft & bit && Ways()[i].scenes.Is(room + 0x10) && !Starts(world, Ways()[i].starts)) continue;  // not awake yet
        if (room && !Ways()[i].room.Is(room + 0x10)) gWaits &= ~bit, gLeft &= ~bit;
        else if (scene.before.goes) {
            if (!room || gLeft & bit) continue;
            if (!(gWaits & bit)) gStays = 0;
            gWaits |= bit;
            // without the film's order she goes all the same: the scene is silent then
            if ((mp4x_live_ending_waits(i) || ++gStays > kStays) && Starts(world, Ways()[i].goes)) gLeft |= bit, mp4x_live_ending_travels(i);
        }
        else if (room && (!shown || !*shown)) gWaits |= bit, gLeft &= ~bit;
        else if (gWaits & ~gLeft & bit && shown && *shown) gLeft |= bit, mp4x_live_ending_travels(i);
    }
}
// The setting LiveEnding: the hangar of the first boss loads the scene of his end if the room has been built for it (port/LiveEnding.h)
constexpr Guid kHangar("371e8cbc0e2b7342b9678d08ee437008"), kEnding(port::ending::kUnitVariable);
// Of any room: `variables` are those that the parts with its scenes ask for
static u32 GAME WithScene(u8* stream, u64 a1, u8* tables, u8* rooms, u8* room, u64 a5, const Guid* variables, size_t count) {
    u8 begin[0x40];
    std::memcpy(begin, stream, sizeof begin);
    const u32 loads = __real__Z10Init3918D0P9Obj3918D0mPhS1_S1_m(stream, a1, tables, rooms, room, a5);
    const u8* data = At<u8*>(begin, 0x20);
    const u64 from = At<u64>(begin, 0x08), to = At<u64>(stream, 0x08);
    if ((loads & 1) || !begin[0x29] || !data || to <= from || to - from > 0x1000) return loads;
    const auto asks = [&](const Guid& v) { return std::search(data + from, data + to, std::begin(v.bytes), std::end(v.bytes)) != data + to; };
    if (std::none_of(variables, variables + count, asks)) return loads;
    port::Log("ending: the scene loads with its room");
    return loads | 1;
}
u32 __wrap__Z10Init3918D0P9Obj3918D0mPhS1_S1_m(u8* stream, u64 a1, u8* tables, u8* rooms, u8* room, u64 a5) {
    if (stream && mp4x_viewer_on() && stream[0x29] && At<u8*>(stream, 0x20) && mp4x_viewer_loads(room, At<u8*>(stream, 0x20), At<u64>(stream, 0x08)))
        return __real__Z10Init3918D0P9Obj3918D0mPhS1_S1_m(stream, a1, tables, rooms, room, a5) | 1;
    if (port::ending::Built() && port::settings::AtStart(port::settings::LiveEnding) && stream && kHangar.Is(room) && !mp4x_bossrush_on() && !mp4x_viewer_on()) return WithScene(stream, a1, tables, rooms, room, a5, &kEnding, 1);
    struct Live {
        Guid room, variables[2];
        bool around;
        Guid sky, skies, item, over;
    };
    static const Live* const live = [] {
        static std::array<Live, port::live::kCount> scenes{};
        for (size_t i = 0; i < port::live::kCount; i++) {
            const port::live::Scene& s = port::live::kScenes[i];
            scenes[i] = {Guid(s.room), {Guid(s.variables[0]), Guid(s.variables[s.variables[1] ? 1 : 0])}, s.around.room != nullptr, {}, {}, {}, {}};
            if (s.around.room) scenes[i].sky = Guid(s.around.room), scenes[i].skies = Guid(s.around.variable), scenes[i].item = Guid(s.around.item), scenes[i].over = Guid(s.around.over);
        }
        return scenes.data();
    }();
    Guid asked[2 * port::live::kCount];  // a room can have two scenes
    size_t count = 0;
    for (size_t i = 0; stream && i < port::live::kCount; i++) {
        if (!port::live::Built(i) || mp4x_bossrush_on()) continue;
        if (live[i].room.Is(room) && port::live::kScenes[i].before.room && !Comes(At<u8*>(tables, 0x10), i)) continue;
        if (live[i].room.Is(room)) {
            for (const Guid& v : live[i].variables) asked[count++] = v;
            continue;
        }
        if (!live[i].around || !live[i].sky.Is(room) || !stream[0x29] || !At<u8*>(stream, 0x20) || !live[i].skies.Is(At<u8*>(stream, 0x20) + At<u64>(stream, 0x08) + 8)) continue;  // only that part: guests come here
        const u8* const all = At<u8*>(tables, 0x10);
        const int *const item = all ? VariableIn(all, live[i].item, kEverywhere) : nullptr, *const over = all ? VariableIn(all, live[i].over, live[i].sky) : nullptr;
        if (item && *item == 2 && (!over || !*over)) return WithScene(stream, a1, tables, rooms, room, a5, &live[i].skies, 1);
    }
    if (count) return WithScene(stream, a1, tables, rooms, room, a5, asked, count);
    const u8* table = At<u8*>(tables, 0x10);
    const int varmis = table ? WithVarmis(table, room) : 0;
    if (varmis == 2 && stream) return HeraldUnit(stream, a1, tables, rooms, room, a5);
    if (varmis == 1) return UnitWithVarmis(stream, a1, tables, rooms, room, a5, false);
    if (!gOn || !table) return __real__Z10Init3918D0P9Obj3918D0mPhS1_S1_m(stream, a1, tables, rooms, room, a5);
    return UnitAtTheEnd(stream, a1, tables, rooms, room, a5);
}

// ---- the Altar of Legacy, in every round of the randomizer
// It takes the green crystals once its first scene has been seen: what she gives them with loads with the room, but only then. So a player who
// comes with crystals the first time stands before an altar that does nothing. In a round, the scene counts as seen as soon as she has crystals,
// and to a player without any it comes as she walks up to the altar; the game waits for a scan of the statue at its right, which nobody tells.
namespace {
constexpr Guid kAltarSeen("7a2e9b6dbcd046449a7d1048a319f592"), kAltarStatue("2241f2054cd9690e900929919a005bb9");
constexpr u32 kScanned = 0x4C22B07A;

bool InRound() { return port::settings::AtStart(port::settings::Randomizer); }

void GAME Put(u8* entry, const Guid& variable, int value) {  // a variable of a room's entry, a new one if there is none
    const int n = At<int>(entry, 0x18);
    u8* list = At<u8*>(entry, 0x20);
    for (int i = 0; list && i < n; i++)
        if (variable.Is(list + 0x24 * i)) return At<int>(list + 0x24 * i, 0x14) = value, (void)0;
    if (!list || n >= At<int>(entry, 0x1C)) {
        u8* more = static_cast<u8*>(AllocTagged((size_t)(n + 4) * 0x24, 2, 1, 8, "NA(0)", "uint8"));
        if (list && n > 0) std::memcpy(more, list, 0x24 * (size_t)n);
        At<u8*>(entry, 0x20) = list = more, At<int>(entry, 0x1C) = n + 4;
    }
    u8* v = list + 0x24 * n;
    std::memset(v, 0, 0x24);
    std::memcpy(v, variable.bytes, 16);
    At<int>(v, 0x14) = value;
    At<int>(entry, 0x18) = n + 1;
}
// entry: the altar's in the table. The first visit makes it, before the room's units are chosen
void GAME ReadyAltar(u8* table, u8* entry) {
    if (!entry || !gHasCrystals || !InRound()) return;
    if (const int* seen = VariableIn(table, kAltarSeen, kAltar); seen && *seen) return;
    Put(entry, kAltarSeen, 1);
    if (u8* everywhere = RoomIn(table, kEverywhere)) Put(everywhere, kToGive, 1);
    port::Log("randomizer: the Altar of Legacy takes the crystals");
}

void LookForCrystals(const u8* inventory) {
    float crystals = 0;
    KeyOf(inventory, kGreenEnergy, nullptr, &crystals);
    gHasCrystals = crystals > 0;
}
void GAME AltarFrame(u8* world, const u8* inventory) {
    static bool asked = false;
    LookForCrystals(inventory);
    const u8* room = Room(world);
    if (!room) return;
    u8* table = TableOf(Shared(world));
    if (!kAltar.Is(room + 0x10)) return asked = false, ReadyAltar(table, RoomIn(table, kAltar));
    const int* seen = VariableIn(table, kAltarSeen, kAltar);
    if (asked || (seen && *seen)) return;
    const float* m = &At<float>(room, 0x48);  // the altar is in the middle of its room
    const double* at = Position(world);
    if (std::hypot(at[0] - (double)m[3], at[2] - (double)m[11]) > 9) return;
    for (size_t i = 0; i < 0x18000; i++) {
        u8* c = At<u8*>(world, 0x570160 + 16 * i);
        if (!c || (At<u32>(c, 0x18) & 0x1FFFF) != i || (At<u8>(c, 0x1C) & 0xF8) != 0xD8) continue;  // there, and awake
        const u8* info = At<u8*>(c, 0x10);
        if (!info || !kAltarStatue.Is(info + 0x10)) continue;
        asked = true;
        _ZN16CEntityComponent9SendStateEjP12StateContext(c, kScanned, world);  // what the scan would send
        return port::Log("randomizer: the Altar of Legacy begins its first scene");
    }
}
}  // namespace

// A new game starts with an empty table; its first room, of all of them, brings the story
u8* __wrap_Fn_7100658484(u8* table, const u8* room) {
    BeforeRoom(table, room);
    u8* entry = __real_Fn_7100658484(table, room);
    if (kAltar.Is(room)) ReadyAltar(table, entry);
    return entry;
}
u8* __wrap_Fn_7100EC92B8(u8* table, const u8* room) {
    BeforeRoom(table, room);
    u8* entry = __real_Fn_7100EC92B8(table, room);
    if (kAltar.Is(room)) ReadyAltar(table, entry);
    return entry;
}

int mp4x_story_place(int i, const u8** room, const double** at, u32* item, u32* state) {
    if (i < 0 || i >= (int)std::size(kPlaces)) return 0;
    *room = kPlaces[i].room.bytes, *at = kPlaces[i].at, *item = kPlaces[i].item[0], *state = kSign + (u32)i;
    return 1;
}

namespace {
// The tower as before the finale. A variable that is not there counts as fresh
void FreshTower(u8* table) {
    for (const Guid& room : kFinale)
        if (u8* e = RoomIn(table, room)) At<int>(e, 0x18) = 0;
    for (const Guid& step : kFinaleSteps)
        if (int* v = VariableIn(table, step, kTower)) *v = 0;
}
// Which people are in Base Camp hangs on the stage in the table itself
void OfferAgain(u8* table) {
    int* const stage = VariableIn(table, kStageVariable, kJungle);
    gAgain = stage && port::slots::HasRoom();
    if (stage) *stage = gAgain ? kStageEnd : kStageBefore;
}
std::atomic<int> gToldAgain = -1;  // what she was told since the game was loaded: gAgain, -1 nothing yet
[[gnu::noinline]] void TellAgain(const u8* room) {
    if (kCamp.Is(room + 0x10) && gToldAgain.exchange(gAgain) != gAgain) port::message::Show(gAgain ? "R_FinaleAgain" : "R_FinaleFull");
}
}  // namespace

// A save has been read into `game` (Randomizer.cpp)
void mp4x_story_loaded(u8* game) {
    u8* table = TableOf(At<u8*>(game, 8));
    mp4x_bossrush_left();
    if (gWaits.exchange(0) | gLeft.exchange(0)) mp4x_live_ending_stays();
    if (!table) return;
    if (const u8* inventory = At<u8*>(At<u8*>(game, 8), 0x7F5F0)) LookForCrystals(inventory), ReadyAltar(table, RoomIn(table, kAltar));
    const int* mark = VariableIn(table, kMark, kEverywhere);
    gOn = mark && *mark & kMode, gFinished = mark && *mark & kFinished, gLoaded = true;
    if (gFinished) FreshTower(table), OfferAgain(table), gToldAgain = -1;
    if (gOn) mp4x_bossrush_loaded(false, table);
    if (gOn) port::Log("story start: this game plays after the story, %d of %d keys", Keys(table), Goal(table));
}

bool mp4x_story_on() { return gOn; }
bool mp4x_story_been(u8* world, const u8* room) {
    const u8* table = TableOf(Shared(world));
    const int n = table ? At<int>(table, 0) : 0;
    const u8* e = n ? At<u8*>(table, 0x4800) : nullptr;
    for (int i = 0; e && i < n; i++, e += 0x28)
        if (!std::memcmp(e, room, 16)) return true;
    return false;
}
// What the table held: its fields and its rooms, which are in it or where +0x4800 points. Their lists of variables stay where they are
struct { std::vector<u8> fields, rooms; bool on, finished; } gBefore;
[[gnu::noinline]] void KeepTable(const u8* table) {
    const u8* rooms = At<u8*>(table, 0x4800);
    gBefore = {{table, table + 0x4808}, {rooms, rooms + 0x28 * (size_t)At<int>(table, 0)}, gOn, gFinished};
}
[[gnu::noinline]] void PutTable(u8* table) {
    if (gBefore.fields.empty()) return;
    std::copy(gBefore.fields.begin(), gBefore.fields.end(), table);
    std::copy(gBefore.rooms.begin(), gBefore.rooms.end(), At<u8*>(table, 0x4800));
    gBefore.fields.clear(), gBefore.rooms.clear();
}
void mp4x_story_anew_over(u8* world) {
    if (u8* table = TableOf(Shared(world))) PutTable(table);
}
void mp4x_story_back() { gOn = gBefore.on, gFinished = gBefore.finished, gLoaded = true; }
void mp4x_story_anew(u8* world) {
    u8* table = TableOf(Shared(world));
    if (!table) return;
    KeepTable(table);
    // Its rooms lie in the table, or outside once there are more than 460 (+4): both lists have a count of their own
    std::memset(At<u8*>(table, 0x4800), 0, 0x28 * (size_t)At<int>(table, 0));
    At<int>(table, 0) = At<int>(table, 8) = At<int>(table, 0x47F0) = 0;
    gOn = gLoaded = true, gFinished = false, FillStory(table, NewMark()), mp4x_bossrush_loaded(true, table);
}

bool mp4x_story_whole(const u8* table) {
    const int* stage = VariableIn(table, kStageVariable, kJungle);
    return stage && *stage > kStageBefore && RoomIn(table, kEverywhere);  // nobody gets into the tower like that
}
bool mp4x_story_finish(u8* table) {
    if (!mp4x_story_whole(table)) return false;
    int* stage = VariableIn(table, kStageVariable, kJungle);
    u8* everywhere = RoomIn(table, kEverywhere);
    const int* mark = VariableIn(table, kMark, kEverywhere);
    Put(everywhere, kMark, (mark ? *mark : 0) | kFinished | kJustFinished);
    *stage = kStageBefore;  // see OfferAgain
    return true;
}
void mp4x_story_changes(u8* world, const u8* room) {
    if (!gFinished || !gAgain || !kPassage.Is(room)) return;
    int* const mark = VariableIn(TableOf(Shared(world)), kMark, kEverywhere);
    if (!mark) return;
    *mark &= ~(kFinished | kJustFinished);  // until the end comes again it is a game from before the finale
    gFinished = gAgain = false;
    port::Log("after the finish: the finale once more");
}
int mp4x_story_finished(const u8* table) {
    const int* mark = VariableIn(table, kMark, kEverywhere);
    return !mark || !(*mark & kFinished) ? 0 : *mark & kJustFinished ? 2 : 1;
}
bool mp4x_story_ended() { return gFinished; }
void mp4x_story_goes_on(u8* table) {
    if (int* mark = VariableIn(table, kMark, kEverywhere)) *mark &= ~kJustFinished;
}
// The game's own save of a finished game has her things, but nothing of the rooms. So: the world after the story, the bosses, Sylux and the altar done, their
// items and those of the scenes taken. What else lies around is not known, all of it is there again.
void mp4x_story_rescue(u8* table) {
    FillStory(table, kMode | kReopened | kEquipped | kAmmo | kFinished | 5 << kGoalShift | ((1 << std::size(kPlaces)) - 1));
    if (u8* everywhere = RoomIn(table, kEverywhere)) {
        for (const Guid& key : kKeys) Put(everywhere, key, 1);
        Put(everywhere, kFruit, 1);
    }
    mp4x_bossrush_beaten(table);
}

// The keys of this game as bits (Fury Green, Volt Forge, Flare Pool, Ice Belt, Great Mines) and how many open the tower; false: another kind of game
bool mp4x_story_keys(const u8* world, u32* keys, int* goal) {
    const u8* table = gOn ? TableOf(Shared(world)) : nullptr;
    if (!table) return false;
    *keys = 0, *goal = Goal(table);
    for (size_t i = 0; i < std::size(kKeys); i++)
        if (const int* v = VariableIn(table, kKeys[i], kEverywhere); v && *v == 1) *keys |= 1u << i;
    return true;
}

double* mp4x_story_position(const u8* world) { return Position(world); }
void mp4x_story_move(u8* world, const double* at) {
    const u8* room = Room(world);
    double* p = room ? (double*)Position(world) : nullptr;
    const float* m = room ? &At<float>(room, 0x48) : nullptr;
    for (int i = 0; p && i < 3; i++) {
        p[i] = m[4 * i + 3];
        for (int k = 0; k < 3; k++) p[i] += (double)m[4 * i + k] * at[k];
    }
}
const u8* mp4x_story_room(const u8* world) {
    const u8* room = Room(world);
    return room ? room + 0x10 : nullptr;
}
void mp4x_story_put(const u8* table, const u8* room, const u8* variable, int value) {  // with a new one if the room has none of it
    Guid name("00000000000000000000000000000000"), of = name;
    std::memcpy(name.bytes, variable, 16), std::memcpy(of.bytes, room, 16);
    if (u8* entry = table ? RoomIn(table, of) : nullptr) Put(entry, name, value);
}
void mp4x_story_enter(u8* table, const u8* room, const u8* variable, int value) {
    Guid name("00000000000000000000000000000000"), of = name;
    std::memcpy(name.bytes, variable, 16), std::memcpy(of.bytes, room, 16);
    alignas(8) u8 key[0x30] = {};
    std::memcpy(key, room, 16);
    At<int>(key, 40) = -1;
    u8* entry = RoomIn(table, of);
    Put(entry ? entry : __real_Fn_7100658484(table, key), name, value);
}
int* mp4x_story_variable(u8* world, const u8* variable) { return mp4x_story_variable_in(TableOf(Shared(world)), variable); }
int* mp4x_story_variable_in(const u8* table, const u8* variable) {
    const u8* room = table ? At<u8*>(table, 0x4800) : nullptr;
    for (int i = 0; room && i < At<int>(table, 0); i++, room += 0x28) {
        u8* v = At<u8*>(room, 0x20);
        for (int k = 0; v && k < At<int>(room, 0x18); k++, v += 0x24)
            if (!std::memcmp(v, variable, 16)) return &At<int>(v, 0x14);
    }
    return nullptr;
}
float mp4x_story_amount(const u8* world, u32 item) {
    const u8* shared = Shared(world);
    const u8* inventory = shared ? At<u8*>(shared, 0x7F5F0) : nullptr;
    float amount = -1;
    if (inventory) KeyOf(inventory, item, nullptr, &amount);
    return amount;
}
bool mp4x_story_equipped(const u8* world) {
    const int* mark = VariableIn(TableOf(Shared(world)), kMark, kEverywhere);
    return gOn && mark && *mark & kEquipped;
}
// add: at least so many can be had; the amount is full in any case
void mp4x_story_set(u8* world, u32 item, int most, bool add) {
    u8* shared = Shared(world);
    u8* inventory = shared ? At<u8*>(shared, 0x7F5F0) : nullptr;
    float capacity = 0;
    if (!inventory || !KeyOf(inventory, item, &capacity)) return;
    if (add) capacity = std::max(capacity, (float)most);
    Set(inventory, item, (int)capacity, (int)capacity);
}

// Where she is, in the measure of her room
bool mp4x_story_spot(const u8* world, double* at) {
    const u8* room = Room(world);
    if (!room) return false;
    const double* p = Position(world);
    const float* m = &At<float>(room, 0x48);  // as in Places
    for (int i = 0; i < 3; i++) {
        at[i] = 0;
        for (int k = 0; k < 3; k++) at[i] += (p[k] - (double)m[4 * k + 3]) * (double)m[4 * k + i];
    }
    return true;
}
// Remembers all of the inventory, or puts it back as it was then
void mp4x_story_keep(u8* world, bool back) {
    static struct {
        u32 item;
        float capacity, amount;
    } kept[192];
    static int count = 0;
    u8* shared = Shared(world);
    u8* inventory = shared ? At<u8*>(shared, 0x7F5F0) : nullptr;
    if (!inventory) return;
    if (!back) {
        const u8 *key = At<u8*>(inventory, 0x50), *value = At<u8*>(inventory, 0x60);
        const int all = key && value ? std::min(At<int>(inventory, 0x48), (int)std::size(kept)) : 0;
        for (count = 0; count < all; count++) kept[count] = {At<u32>(key, 20 * (size_t)count), At<float>(value, 24 * (size_t)count + 12), At<float>(value, 24 * (size_t)count)};
        return;
    }
    for (int i = 0; i < count; i++) {
        float capacity = 0, amount = 0;
        if (!KeyOf(inventory, kept[i].item, &capacity, &amount) || (capacity == kept[i].capacity && amount == kept[i].amount)) continue;
        Set(inventory, kept[i].item, (int)kept[i].capacity, (int)kept[i].amount);
    }
}

void mp4x_story_frame(u8* world) {
    static long long last = 0, looked = 0;
    if (Ms() - last < 200) return;
    last = Ms();
    if (HasSigns() && last - looked > 1000 && Room(world)) {
        looked = last;
        const int* mark = VariableIn(TableOf(Shared(world)), kMark, kEverywhere);
        HideSigns(world, gOn ? (mark ? *mark : 0) | 1 << kCorePlace : ~0);  // the core has the game's own chip; another game has the scenes
    }
    u8* shared = Shared(world);
    u8* inventory = shared ? At<u8*>(shared, 0x7F5F0) : nullptr;
    if (inventory && Position(world) && InRound()) AltarFrame(world, inventory);
    if (gFinished && inventory && Room(world)) OfferAgain(TableOf(shared)), TellAgain(Room(world));
    if (!gOn) return;
    int* mark = VariableIn(TableOf(shared), kMark, kEverywhere);
    if (!inventory || !mark || !Room(world)) return;
    if (int* stage = VariableIn(TableOf(shared), kStageVariable, kJungle); stage && !gFinished && *stage == kStageBefore && Keys(TableOf(shared)) >= Goal(TableOf(shared))) {
        *stage = kStageEnd;
        port::Log("story start: %d keys, Duke offers the way into the tower", Keys(TableOf(shared)));
    }
    NewKeys(TableOf(shared));
    Reopen(TableOf(shared), mark);
    if (!(*mark & kEquipped)) *mark |= kEquipped, Equip(world, inventory);
    if (float has = 0; KeyOf(inventory, 0x1868696D, &has) && has >= 0.5f)  // the Psychic Crystal comes with visor and beam, wherever it lay
        for (u32 part : {0x2C69D2DFu, 0x73652152u})
            if (KeyOf(inventory, part, &has) && has < 0.5f) Set(inventory, part, 1, 1);
    for (u32 item : {kBikeBoost, kBikeWeapon})  // games from before these two were part of the equipment
        if (float has = 1; KeyOf(inventory, item, &has) && has < 0.5f) Set(inventory, item, 1, 1), port::Log("story start: the Vi-O-La gets %08x", item);
    if (!(*mark & kAmmo)) {  // the first ammo for the shots came with the scene of the Fire Chip
        for (u32 shot : {0x85D8C2F7u, 0x2B036471u, 0x8A59534Fu}) {
            float has = 0, ammo = 0;
            if (!KeyOf(inventory, shot, &has) || has < 0.5f || !KeyOf(inventory, kShotAmmo, &ammo)) continue;
            *mark |= kAmmo;
            Set(inventory, kShotAmmo, (int)ammo + 30, (int)ammo + 30);
            port::Log("story start: the first 30 shot ammo");
            break;
        }
    }
    if (!mp4x_bossrush_on() && !mp4x_viewer_on()) Places(world, mark);  // there she has it all
}
