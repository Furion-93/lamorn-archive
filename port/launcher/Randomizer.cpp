// Item randomizer, turned on in the PC settings (page "Randomizer") or by MP4_RANDOMIZER=<seed>:
// the 28 single items (suits, beams, abilities) trade places. With a
// randomizer_places.txt (made from the player's own dump by the launcher, setup/Places.cpp) the expansions join in: missiles, shot ammo,
// power bombs, boost tanks, energy tanks and the large green crystals of Sol Valley.
// Free order (g_free_on of the core): what you need may lie wherever you can already go, not only where the original gives something.
// All hooks are functions of the game that the linker sends here first (--wrap,
// tools/x86link.py); src/ and the game's files stay as they are. What lies on the ground looks like what you get (GiveLooks); the game's message
// still names the original, a message of the port what you really get.
//  - An item: two messages to the inventory, "give" (Fn_7100370CE4, sets the capacity) and "refill" (Fn_7100370818, sets the amount).
//  - A pickup: Fn_71006F4600 raises the capacity (GameVariableTable::SetMaximum) by the step of its properties, then the amount (AddToVariable).
//  - An energy tank: the message "capacity up" (Fn_7100370E78) with 100; the component it goes to is the place.
//  - A crystal: the message "amount up" to the inventory (Fn_7100370530, which has all of them); each piece has a component of its own.
// A place is known by the GUID of its component. Items the game takes away are never changed.
//  - save.bin keeps the round of each slot in a tail behind the last slot, and loading a slot of another round shows a warning.
#include <algorithm>
#include <atomic>
#include <bit>
#include <cctype>
#include <chrono>
#include <cstdarg>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <filesystem>
#include <fstream>
#include <iterator>
#include <map>
#include <mutex>
#include <string>
#include <vector>

#include "../src/pcmenu/Pages.h"
#include "RandoList.h"
#include "SaveSlots.h"
#include "port/FreeGame.h"
#include "port/Looks.h"
#include "port/Message.h"
#include "port/Port.h"
#include "port/Settings.h"

#define GAME __attribute__((sysv_abi))

using u8 = uint8_t;
using u32 = uint32_t;
using u64 = uint64_t;

extern "C" {
bool mp4x_viewer_on();  // SceneViewer.cpp
GAME u64 __real__ZN24CVariableReaderComponent10SetMaximumEP12StateContextP12MessageValue(u8* component, u8* world, const u8* message);
GAME u64 __wrap__ZN24CVariableReaderComponent10SetMaximumEP12StateContextP12MessageValue(u8* component, u8* world, const u8* message);
GAME u64 __real__ZN24CVariableReaderComponent11SetVariableEP12StateContextP12MessageValue(u8* component, u8* world, const u8* message);
GAME u64 __wrap__ZN24CVariableReaderComponent11SetVariableEP12StateContextP12MessageValue(u8* component, u8* world, const u8* message);
GAME u64 __real__ZN24CVariableReaderComponent12AddToMaximumEP12StateContextP12MessageValue(u8* component, u8* world, const u8* message);
GAME u64 __wrap__ZN24CVariableReaderComponent12AddToMaximumEP12StateContextP12MessageValue(u8* component, u8* world, const u8* message);
GAME u64 __real__ZN24CVariableReaderComponent13HandleMessageEP12StateContextP7Message(u8* component, u8* world, u8* message, float a, float b);  // every message to the inventory
GAME u64 __wrap__ZN24CVariableReaderComponent13HandleMessageEP12StateContextP7Message(u8* component, u8* world, u8* message, float a, float b);
GAME bool mp4x_more_crystals(u8* component, u8* world, u8* message);  // FreeGame.cpp
GAME bool mp4x_first_ammo(u8* component, u8* world, const u8* message);
GAME void __real_Fn_71006F4600(u8* pickup, u8* world, u64 by, u64 how);
GAME void __wrap_Fn_71006F4600(u8* pickup, u8* world, u64 by, u64 how);
GAME void __real__Z13AddToVariableP17GameVariableTablePhRK15GameVariableRef10ShowChangePvf(u8* inventory, u8* world, const u8* key, u64 notice, u8* place, float amount);
GAME void __wrap__Z13AddToVariableP17GameVariableTablePhRK15GameVariableRef10ShowChangePvf(u8* inventory, u8* world, const u8* key, u64 notice, u8* place, float amount);
GAME void __real__ZN17GameVariableTable10SetMaximumERK15GameVariableRefi(u8* inventory, const u8* key, u64 capacity);
GAME void __wrap__ZN17GameVariableTable10SetMaximumERK15GameVariableRefi(u8* inventory, const u8* key, u64 capacity);
GAME void _ZN17GameVariableTable8SetValueERK15GameVariableRefi(u8* inventory, const u8* key, u64 amount);
// the save file system
GAME u64 __real__Z10Init8F7564P9Obj8F7564Phjj(u8* saves, u8* game, u32 slot, u32 header);  // game -> slot
GAME bool mp4x_finish_saves(u8* saves, u8* state, u32 entry);  // these three: AfterFinish.cpp
GAME void mp4x_finish_saved(u8* state, bool finishes);
GAME void mp4x_finish_loaded(u8* saves, u64 entry, u8* game);
GAME u64 __wrap__Z10Init8F7564P9Obj8F7564Phjj(u8* saves, u8* game, u32 slot, u32 header);
GAME u64 __real_Fn_7100978FEC(u8* saves, u64 slot, u8* game);  // slot -> game
GAME u64 __wrap_Fn_7100978FEC(u8* saves, u64 slot, u8* game);
GAME void __real_Fn_7100EC8F90(u8* saves, u64 from, u64 to);  // copies a slot
GAME void __wrap_Fn_7100EC8F90(u8* saves, u64 from, u64 to);
GAME void __real_Fn_7100EC8F4C(u8* saves, u64 slot);  // deletes one
GAME void __wrap_Fn_7100EC8F4C(u8* saves, u64 slot);
GAME void __real__Z10Init92C2A0P9Obj92C2A0Phm(u8* saves, u8* game, u64 header);  // all slots -> the file's buffer
GAME void __wrap__Z10Init92C2A0P9Obj92C2A0Phm(u8* saves, u8* game, u64 header);
GAME void __real_Fn_710071E520(u8* saves);  // the file's buffer, already checked -> all slots
GAME void __wrap_Fn_710071E520(u8* saves);
bool mp4x_tell_find(u32 item, int amount);  // FreeGame.cpp, these three
const char* mp4x_find_text(u32 item, int amount);
int mp4x_finds_of(const char* text, u32* items, int most);
const char* mp4x_window_instead(const u8* sender, const u8* world, const char* text);  // for Radio.cpp
int mp4x_crystal_mark(const u8* world, int i, float* at);  // for FreeGame.cpp
GAME void mp4x_give_place(u8* world, u32 item);  // these: for StoryStart.cpp
GAME void mp4x_give_prologue(u8* world);
GAME void mp4x_story_loaded(u8* game);  // there
GAME int mp4x_story_place(int i, const u8** room, const double** at, u32* item, u32* state);  // there: 0, no more
bool mp4x_story_keys(const u8* world, u32* keys, int* goal);  // there
GAME void mp4x_rando_frame(const u8* world);                        // for FreeGame.cpp: twice a second
GAME u32 _Z17Crc32Update8CCA6CPKhjj(const u8* data, u32 size, u32 crc);
}

namespace {

std::string sFolder;  // of randomizer.txt and the spoiler file, ends with "/"

[[gnu::format(printf, 1, 2)]] void Report(const char* format, ...) {
    char text[600];
    va_list args;
    va_start(args, format);
    std::vsnprintf(text, sizeof text, format, args);
    va_end(args);
    text[std::strcspn(text, "\n")] = 0;  // the core ends its lines, port::Log does too
    port::Log("%s", text);
}

// noexcept: without it MinGW's GCC 13 stops at mix_fill with an internal error (choose_baseaddr, docs/claude/port.md)
FILE* Open(const char* path, const char* mode) noexcept {
#ifdef _WIN32
    return _wfopen(port::HostPath(path).c_str(), *mode == 'w' ? L"w" : *mode == 'a' ? L"a" : L"r");
#else
    return std::fopen(path, mode);
#endif
}

// The single items. Their order is part of the seed: the same as in unlocks.c of mp4-recomp
const struct {
    u32 key;
    const char* name;
} kItems[] = {
    {0x744f5299, "Vi-O-La suit"}, {0x5fc32ed3, "Vi-O-La IC suit"}, {0xbfdc4176, "Legacy suit"}, {0xed100ad6, "Vi-O-La"},
    {0x357f91cb, "Space Jump"}, {0x2afe2ea8, "psychic boots"}, {0x03f5c010, "psychic glove"}, {0xf9039ccb, "psychic lasso"},
    {0xbc4e562d, "grapple beam"}, {0x8c517f84, "psychic grapple"}, {0xc1ef8dfa, "Control Beam"}, {0x04a56607, "Control Beam boost"},
    {0xb594015b, "Control Beam upgrade"}, {0x85d8c2f7, "Fire Shot"}, {0xdc796cf2, "charged Fire Shot"}, {0xc7b3e474, "Super Fire Shot"},
    {0x2b036471, "Ice Shot"}, {0x27b44297, "charged Ice Shot"}, {0xcf2cac34, "Super Ice Shot"}, {0x8a59534f, "Thunder Shot"},
    {0xb0d89471, "charged Thunder Shot"}, {0x13e8a6bd, "Super Thunder Shot"}, {0xbc340ba0, "Super Missile"}, {0x76c90c76, "Morph Ball bomb"},
    {0x9dd86c1f, "psychic bomb"}, {0xd93bdce5, "Boost Ball"}, {0xd0754857, "psychic Boost Ball"}, {0xe8b101dd, "Spider Ball"},
    {0x1868696d, "Psychic Crystal"},  // the last: an item of the round only After the Story
};
bool StoryItems();

int unlock_single(int i, u32* key, const char** name) {
    if (i < 0 || i >= (int)std::size(kItems)) return 0;
    *key = kItems[i].key, *name = kItems[i].name;
    return i + 1 < (int)std::size(kItems) || StoryItems() ? 2 : 1;
}

#define LOG(...) Report(__VA_ARGS__)
#define RC_DIR sFolder.c_str()
#define RC_FOPEN Open
bool sStory = false;  // the setting "After the Story": the world is open and new games start with the Vi-O-La (StoryStart.cpp)
#define RC_OPEN_ACTIVE() sStory
#include "rando_core.inc"
bool StoryItems() { return g_story_on; }

template <class T>
T& At(const void* p, size_t offset) { return *reinterpret_cast<T*>(const_cast<u8*>(static_cast<const u8*>(p)) + offset); }

enum : size_t {
    kInfo = 0x10, kInfoGuid = 0x10,             // of a component: what the room says about it, there its GUID
    kState = 28,                                // the handlers do nothing unless (state & 0xF8) == 0xD8
    kProperties = 0x30,                         // of a pickup; in them:
    kPickupKey = 8, kPickupStep = 0x140, kPickupAmount = 0x148,
    kKey = 8, kKeySize = 20, kValue = 28, kMessageSize = 32,  // of a message: hash and GUID of the item, then the value
    kMessageId = 64, kPayload = 72,             // of what Fn_7100370530 gets: which message, and the one above
    kGame = 16, kShared = 8, kInventory = 0x7F5F0,  // world -> ... -> inventory
    kCount = 0x48, kKeys = 0x50, kValues = 0x60,    // of the inventory: its items, sorted by hash
    kValueSize = 24, kCapacity = 12,                // of a value: float amount, ..., capacity
};

bool Active(const u8* component) { return (At<u8>(component, kState) & 0xF8) == 0xD8; }
u8* InventoryOf(const u8* world) { return At<u8*>(At<u8*>(At<u8*>(world, kGame), kShared), kInventory); }

// An item as the inventory has it now
struct Stock {
    const u8* key = nullptr;  // null: the inventory does not know it
    int amount = 0, capacity = 0;
};
Stock Find(const u8* inventory, u32 hash) {
    const u8* key = At<u8*>(inventory, kKeys);
    const u8* value = At<u8*>(inventory, kValues);
    for (int left = At<int>(inventory, kCount); left > 0; left--, key += kKeySize, value += kValueSize)
        if (At<u32>(key, 0) == hash) return {key, (int)(At<float>(value, 0) + 0.5f), (int)(At<float>(value, kCapacity) + 0.5f)};
    return {};
}

// Shows what this round gives, an expansion kind or (kind < 0) a single item, where the game names something else. One scene can give several items: they share a line.
// noinline: MinGW cannot unwind strings within a sysv_abi function (.seh_handlerdata outside of .seh_proc)
// The Psychic Crystal gives visor, beam and the crystal itself. Only a game "After the Story" (sStory) does not have it from the start. With logic it is one of
// the core's items there (g_story_on). Without, and in rounds from before that, it is traded with one place of a scene; what lies there comes to its own, in Base Camp.
constexpr u32 kCrystal = 0x1868696d, kCrystalParts[] = {kCrystal, 0x2c69d2df, 0x73652152};
constexpr u32 kFirePlace = 0x85d8c2f7;  // the scrapyard of Flare Pool: the Vi-O-La is all one needs to get there
constexpr u32 kCrystalPlaces[] = {kCrystal, kFirePlace, 0x03f5c010, 0xc1ef8dfa, 0x2b036471, 0x8a59534f, 0xf9039ccb, 0x5fc32ed3, 0xe8b101dd, 0xbc340ba0};  // as kPlaces there
u32 sCrystalAt = kCrystal;  // the item whose place has it

// With logic only where one gets without it: nearly all of the others need the visor
[[gnu::noinline]] void PlaceCrystal(u32 seed, bool logic) {
    const u32 mixed = (u32)((seed * 0x9E3779B97F4A7C15ull) >> 40);
    sCrystalAt = seed ? kCrystalPlaces[mixed % (logic ? 2 : std::size(kCrystalPlaces))] : kCrystal;
    const std::string where = sCrystalAt == kCrystal ? "its own place in Base Camp" : std::string("the place of ") + name_of(sCrystalAt);
    port::Log("randomizer: the Psychic Crystal is mixed in as well");
    if (FILE* f = Open((sFolder + "randomizer_spoiler.txt").c_str(), "a")) {
        std::fprintf(f, "\nAfter the Story: the Psychic Crystal (visor, beam) is at %s\n", where.c_str());
        if (sCrystalAt != kCrystal) std::fprintf(f, "What the list has at %s is at the crystal's place in Base Camp\n", where.c_str());
        std::fclose(f);
    }
}

// The place of a scene is known by its item. What it gives: an item or CMARK, as in g_tab of the core
u32 InPlaceOf(u32 item) {
    if (!g_story_on) {
        if (item == sCrystalAt) return kCrystal;
        if (item == kCrystal) item = sCrystalAt;
    }
    for (u32 i = 0; i < g_tab[0]; i++)
        if (g_tab[1 + 3 * i] == item) return g_tab[2 + 3 * i];
    return item;
}

[[gnu::noinline]] void Announce(u32 item, int kind, int times = 1) {  // times: crystals that count more often
    using Clock = std::chrono::steady_clock;
    static std::mutex lock;
    static std::string line;
    static Clock::time_point last;
    char key[24];
    if (kind >= 0) std::snprintf(key, sizeof key, "R_Item_k%d", kind);
    else if (*name_of(item) == '?' && item != kCrystal) return;  // randomizer.txt can name any key of the inventory
    else std::snprintf(key, sizeof key, "R_Item_%08x", item);
    std::string name = port::message::InGameLanguage(key);
    if (times > 1) name.replace(0, name.find_first_not_of("0123456789"), std::to_string(g_kind[kind].amt * times));  // "40 Crystals"
    std::lock_guard guard(lock);
    const Clock::time_point now = Clock::now();
    line = line.empty() || line.size() > 60 || now - last > std::chrono::seconds(2) ? name : line + ", " + name;
    last = now;
    if (!mp4x_viewer_on()) port::message::Show("R_MsgRandoItem", line);
}
void Announce(int content) { Announce(c_key(content), content < NKIND ? content : -1); }  // as in g_pk of the core

// The places that were taken; those where a scene gives an item go by its hash. Crystals need it to be right: a crystal can be there again, after a death, a reload or by growing back; without a list it would give
// its expansion again and again. The game can go back in time without loading a slot (a checkpoint), so each entry has the capacity
// the inventory had right after it: capacities only grow, less than that means that the expansion is lost and the crystal has it again.
using TakenList = std::map<u32, u32>;  // guid_h of the place -> that capacity
std::mutex sTakenLock;
// Every place of the round that gives more than crystals (FindLocations)
struct Location {
    u32 place;     // as in TakenList
    u32 what;      // it gives: an item or CMARK
    u32 usually;   // and in the original
    int zone;      // Zone_<n> of Strings.inc, -1: not known
    int index;     // of the core: item slots, then places
    bool scene;    // an item slot
};
std::vector<Location> sLocations;  // only read once the game runs
u32 ItemOf(u32 what) { return IS_CMARK(what) ? kind_key((int)(what & 15)) : what; }

// Progressive shots (setting RandoShots): what the round has as a shot of an element, a charged or a super one gives the next she lacks of the three, in this
// order. The places stay those of the round, so the logic holds: whichever she finds first, it is the shot the ways need.
constexpr int kStages = 3;
constexpr u32 kShots[][kStages] = {{0x85d8c2f7, 0xdc796cf2, 0xc7b3e474}, {0x2b036471, 0x27b44297, 0xcf2cac34}, {0x8a59534f, 0xb0d89471, 0x13e8a6bd}};
bool sProgressive = false;  // as sLocations
const u32* ShotsWith(u32 item) {  // the three, null: it is none of them, or they are single items as all others
    if (sProgressive)
        for (const auto& shots : kShots)
            if (std::find(std::begin(shots), std::end(shots), item) != std::end(shots)) return shots;
    return nullptr;
}
// How far she has got with it: what an entry of TakenList holds and is compared with
int Held(const u8* inventory, u32 item) {
    const u32* const shots = ShotsWith(item);
    if (!shots) return Find(inventory, item).capacity;
    int held = 0;
    for (int i = 0; i < kStages; i++) held += Find(inventory, shots[i]).capacity > 0;
    return held;
}
const char* Named(u32 item) {
    for (int i = 0; i < K_CRYS0; i++)
        if (g_kind[i].key == item) return g_kind[i].name;
    return name_of(item);
}
TakenList sTaken;  // of the running game

// before every change of a capacity, else the inventory could grow past an entry that is no longer true
[[gnu::noinline]] void Reconcile(const u8* inventory) {
    std::lock_guard guard(sTakenLock);
    if (sTaken.empty()) return;
    const auto check = [&](u32 place, u32 item) {
        const auto entry = sTaken.find(place);
        if (entry == sTaken.end() || (u32)Held(inventory, item) >= entry->second) return;
        port::Log("randomizer: %s is lost again, its place has it", Named(item));
        sTaken.erase(entry);
    };
    for (int p = 0; p < g_np; p++)
        if (g_pk[p] < K_CRYS0 || g_pk[p] >= NKIND) check(guid_h(g_pg[p]), c_key(g_pk[p]));  // crystals have no capacity to go by
    for (const Location& l : sLocations)
        if (l.scene) check(l.place, ItemOf(l.what));
}

[[gnu::noinline]] bool HasGiven(u32 place) {
    std::lock_guard guard(sTakenLock);
    return sTaken.contains(place);
}

[[gnu::noinline]] void Remember(u32 place, u32 capacity) {
    std::lock_guard guard(sTakenLock);
    sTaken[place] = capacity;
}

// What this place gives now, where the round has `item`. The game can tell it twice (capacity and amount) or give it again: then it is the same one
[[gnu::noinline]] u32 StageOf(const u8* inventory, u32 place, u32 item) {
    const u32* const shots = ShotsWith(item);
    if (!shots) return item;
    Reconcile(inventory);
    std::lock_guard guard(sTakenLock);
    if (const auto entry = sTaken.find(place); entry != sTaken.end()) return shots[std::clamp((int)entry->second, 1, kStages) - 1];
    for (int i = 0; i < kStages; i++)
        if (!Find(inventory, shots[i]).capacity) return shots[i];
    return shots[kStages - 1];
}
int ContentNow(const u8* inventory, u32 place, int content) {  // the same for a content as in g_pk
    if (content < NKIND || !ShotsWith(c_key(content))) return content;
    const u32 item = StageOf(inventory, place, c_key(content));
    for (int i = 0; i < g_nkeys; i++)
        if (g_keys[i] == item) content = NKIND + i;
    port::Log("randomizer: progressive, this one is %s", c_name(content));
    return content;
}

// GAME, here and below: MinGW's GCC 13 stops at a Windows function that calls the game's (choose_baseaddr, docs/claude/port.md)
GAME void SetCapacity(u8* inventory, const u8* key, u32 capacity) {
    Reconcile(inventory);
    __real__ZN17GameVariableTable10SetMaximumERK15GameVariableRefi(inventory, key, capacity);
}

// Who tells what she gets: a line, a window of ours (as at a crystal, where the game shows none) or the place's own window with another text
enum class Window { kNone, kOurs, kPlace };
GAME void Add(u8* inventory, const Stock& stock, int content, Window window = Window::kNone) {
    if (c_cap(content)) SetCapacity(inventory, stock.key, (u32)(stock.capacity + c_cap(content)));
    _ZN17GameVariableTable8SetValueERK15GameVariableRefi(inventory, stock.key, (u32)(stock.amount + c_amt(content)));
    if (window != Window::kPlace && (window == Window::kNone || !mp4x_tell_find(c_key(content), c_cap(content)))) Announce(content);
}

// The message to pass on: `message`, or a copy of it in `changed` that names what this round gives
const u8* Swap(const u8* component, const u8* world, const u8* message, u8* changed, bool give) {
    const u32 count = g_tab[0];
    if (!count || !Active(component)) return message;
    const u32 from = At<u32>(message, kKey);
    u32 entry = 0;
    while (entry < count && g_tab[1 + 3 * entry] != from) entry++;
    if (entry == count) return message;
    const u32 to = StageOf(InventoryOf(world), from, g_tab[2 + 3 * entry]);
    const int kind = IS_CMARK(to) ? (int)(to & 15) : -1;  // an expansion in the place of an item
    const Stock stock = Find(InventoryOf(world), kind < 0 ? to : kind_key(kind));
    if (!stock.key) {
        port::Log("randomizer: the inventory has no %s, you get %s", name_of(to), name_of(from));
        return message;
    }
    std::memcpy(changed, message, kMessageSize);
    std::memcpy(changed + kKey, stock.key, kKeySize);
    // the handlers set, an expansion adds
    if (kind >= 0) At<int>(changed, kValue) = give ? stock.capacity + g_kind[kind].cap : stock.amount + g_kind[kind].amt;
    if (give) {
        port::Log("randomizer: the game gave %s, you get %s", name_of(from), name_of(to));
        if (kind >= 0 || (to != from && !stock.capacity)) Announce(to, kind);  // the game can give again what one has
    }
    return changed;
}

// What the place of this component gives (as in g_pk of the core), -1: no place of this round
int PlaceOf(const u8* component) {  // its number, -1: none
    const u8* const info = At<u8*>(component, kInfo);
    for (int p = 0; info && p < g_np; p++)
        if (!std::memcmp(g_pg[p], info + kInfoGuid, 16)) return p;
    return -1;
}
int ContentOf(const u8* component, const char* what) {
    if (g_np <= 0 || !At<u8*>(component, kInfo)) return -1;
    if (const int p = PlaceOf(component); p >= 0) {
        port::Log("randomizer: %s (%s), you get %s", g_kind[g_po[p]].name, g_pname[p][0] ? g_pname[p] : "place without a name", c_name(g_pk[p]));
        return g_pk[p];
    }
    const u8* const guid = At<u8*>(component, kInfo) + kInfoGuid;
    char hex[33];
    for (int i = 0; i < 16; i++) std::snprintf(hex + 2 * i, 3, "%02x", guid[i]);
    port::Log("randomizer: %s at %s is not in randomizer_places.txt, it stays as it is", what, hex);
    return -1;
}

// The pickup being taken on this thread, while its place gives something else
struct Taking {
    int content = -1;
    u32 place = 0;  // as in TakenList
    u32 key = 0;   // the item the pickup itself would give
    int step = 0;  // and how much capacity
    bool other = false;  // the content is not what lies there anyway
    bool window = false;  // the pickup's own window tells what it is
};
thread_local Taking tTaking;

// The windows that pickups and tanks are about to open: they come after the taking, in its order
struct Due {
    const char *text, *instead;  // what the game says, and what is to be there (nullptr: that)
    std::chrono::steady_clock::time_point since;
};
std::mutex sDueLock;
std::vector<Due> sDue;
[[gnu::noinline]] void ExpectWindow(const char* text, const char* instead) {
    std::lock_guard guard(sDueLock);
    if (text) sDue.push_back({text, instead, std::chrono::steady_clock::now()});
}
[[gnu::noinline]] bool TakeWindow(const char* text, const char** instead) {
    std::lock_guard guard(sDueLock);
    const auto now = std::chrono::steady_clock::now();
    std::erase_if(sDue, [&](const Due& d) { return now - d.since > std::chrono::seconds(5); });
    const auto it = std::find_if(sDue.begin(), sDue.end(), [&](const Due& d) { return !std::strcmp(d.text, text); });
    if (it == sDue.end()) return false;
    *instead = it->instead;
    sDue.erase(it);
    return true;
}

// The game's text about what this place gives
const char* TextOf(int content) { return mp4x_find_text(c_key(content), c_cap(content) ? c_cap(content) : c_amt(content)); }

Taking Take(const u8* pickup, const u8* world) {
    Taking t;
    if (g_np <= 0) return t;
    const u8* const properties = At<u8*>(pickup, kProperties);
    t.key = At<u32>(properties, kPickupKey), t.step = At<int>(properties, kPickupStep);
    const int amount = At<int>(properties, kPickupAmount);
    // expansions only: what enemies drop and what fills up has no step
    const bool expansion = t.step == amount && amount > 0 && (t.key == g_kind[0].key || t.key == g_kind[1].key);
    const bool counter = !t.step && amount == 1 && (t.key == g_kind[4].key || t.key == g_kind[5].key);
    if (!expansion && !counter) return t;
    int content = ContentOf(pickup, name_of(t.key));
    if (content < 0) return t;
    content = ContentNow(InventoryOf(world), guid_h(At<u8*>(pickup, kInfo) + kInfoGuid), content);
    if (Find(InventoryOf(world), c_key(content)).key)
        t.content = content, t.place = guid_h(At<u8*>(pickup, kInfo) + kInfoGuid), t.other = c_key(content) != t.key || (expansion && c_cap(content) != t.step);
    else port::Log("randomizer: the inventory has no %s, the pickup stays as it is", c_name(content));
    if (t.content >= 0) {
        const char* const instead = t.other ? TextOf(content) : nullptr;
        t.window = instead != nullptr;
        ExpectWindow(mp4x_find_text(t.key, expansion ? t.step : amount), instead);
    }
    return t;
}

void RememberWith(const u8* inventory, u32 place, u32 item) {  // after it was given
    if (!ShotsWith(item) || !HasGiven(place)) Remember(place, (u32)Held(inventory, item));  // given again, it stays the shot it was
}

// True: the tank's place gave something else, the energy stays as it is
bool TakeTank(const u8* component, const u8* world, const u8* message) {
    if (g_np <= 0 || !Active(component) || At<u32>(message, kKey) != g_kind[K_TANK].key || At<int>(message, kValue) != 100) return false;
    int content = ContentOf(component, g_kind[K_TANK].name);
    if (content == K_TANK) ExpectWindow(TextOf(K_TANK), nullptr);
    if (content < 0 || content == K_TANK) return false;
    u8* const inventory = InventoryOf(world);
    content = ContentNow(inventory, guid_h(At<u8*>(component, kInfo) + kInfoGuid), content);
    const Stock stock = Find(inventory, c_key(content));
    if (!stock.key) {
        port::Log("randomizer: the inventory has no %s, the energy tank stays as it is", c_name(content));
        return false;
    }
    const char* const window = TextOf(content);
    ExpectWindow(TextOf(K_TANK), window);
    Add(inventory, stock, content, window ? Window::kPlace : Window::kNone);
    RememberWith(inventory, guid_h(At<u8*>(component, kInfo) + kInfoGuid), c_key(content));
    return true;
}

// The game has given a tank whose place has one in this round too, or an item of a scene
void RememberTank(const u8* component, const u8* world, const u8* message) {
    if (g_np <= 0 || !Active(component) || At<u32>(message, kKey) != g_kind[K_TANK].key || At<int>(message, kValue) != 100) return;
    if (const int p = PlaceOf(component); p >= 0 && g_pk[p] == K_TANK) RememberWith(InventoryOf(world), guid_h(g_pg[p]), g_kind[K_TANK].key);
}
// The first ones of the shrines, see ShowAltar: their places are remembered even if they only give crystals
constexpr u32 kFirstOfTwo[] = {kShots[0][1], kShots[1][1], kShots[2][1]};
bool IsFirstOfTwo(u32 item) { return std::find(std::begin(kFirstOfTwo), std::end(kFirstOfTwo), item) != std::end(kFirstOfTwo); }
void RememberScene(const u8* component, const u8* world, u32 item) {
    if (!Active(component)) return;
    if (const u32 what = IsFirstOfTwo(item) && g_tab[0] ? InPlaceOf(item) : 0; IS_CMARK(what) && (int)(what & 15) >= K_CRYS0) Remember(item, 0);
    for (const Location& l : sLocations)
        if (l.scene && l.place == item) RememberWith(InventoryOf(world), item, ItemOf(l.what));
}

// True: the crystal gave something else, its own crystals stay out
GAME bool TakeCrystal(const u8* component, const u8* world, const u8* message) {
    if (g_np <= 0 || At<u32>(message, kMessageId) != 0x7DED1761 || !Active(component)) return false;
    message = At<u8*>(message, kPayload);
    if (At<u32>(message, kKey) != g_kind[K_CRYS0].key) return false;
    int kind = K_CRYS0;
    while (kind < NKIND && g_kind[kind].amt != At<int>(message, kValue)) kind++;
    if (kind == NKIND || !g_nk[kind]) return false;  // thousands of small ones: no place, nothing in the log
    int content = ContentOf(component, g_kind[kind].name);
    if (content < 0 || content == kind) return false;
    u8* const inventory = InventoryOf(world);
    const u32 place = guid_h(At<u8*>(component, kInfo) + kInfoGuid);
    content = ContentNow(inventory, place, content);  // given already: one she has
    const Stock stock = Find(inventory, c_key(content));
    if (!stock.key) {
        port::Log("randomizer: the inventory has no %s, the crystal stays as it is", c_name(content));
        return false;
    }
    if (content >= NKIND && (stock.amount || stock.capacity)) {
        port::Log("randomizer: you have %s already, the crystal gives its crystals", c_name(content));
        return false;
    }
    if (content < K_CRYS0) {
        Reconcile(inventory);
        if (HasGiven(place)) {
            port::Log("randomizer: this crystal has given its %s already, it gives its crystals", c_name(content));
            return false;
        }
    }
    if (const int times = port::freegame::CrystalTimes(); times > 1 && content >= K_CRYS0 && content < NKIND) {
        _ZN17GameVariableTable8SetValueERK15GameVariableRefi(inventory, stock.key, (u32)(stock.amount + c_amt(content) * times));
        Announce(c_key(content), content, times);
        return true;
    }
    Add(inventory, stock, content, Window::kOurs);
    if (content < K_CRYS0 || content >= NKIND) RememberWith(inventory, place, c_key(content));  // not before Add, which reconciles
    return true;
}

// ---- the round of each slot
enum : size_t {
    kSlots = 0x4020, kSlotSize = 16, kSlotPointer = 8,  // of the save file system: six of {owned, pointer}
    kFileCapacity = 0x40A0, kFileBuffer = 0x40A8, kFileSize = 0x40B0,
    kFileHead = 8,  // of the file: CRC of the rest, size of the rest
};
constexpr u32 kSlotCount = 6;  // entries of the table; whose save an entry holds: port::slots::StateOf
using port::slots::StateOf;

struct Round {
    enum : u32 { kUsed = 1, kLogic = 2, kFree = 4 /* free order, only with kLogic */, kFreeRoam = 8 /* port/FreeGame.h, no round */, kStory = 16, kSmall = 32 /* the crystals of 6 are places; both only with kUsed */,
                 kStoryLogic = 64 /* g_story_on: with kStory, kLogic and kFree */, kShrines = 128 /* g_story_on is 2: with kStoryLogic */, kInCrystals = 256 /* it is 3: with kShrines and kSmall */,
                 kShotStages = 512 /* sProgressive */, kSpread = 1024 /* g_spread_on: with kSmall */ };
    u32 flags = 0;  // without kUsed: no round
    u32 seed = 0;   // 0: from randomizer.txt
    char code[8] = {};
    bool Is() const { return flags & kUsed; }
    Round Only() const { Round r = *this; return r.flags &= ~(u32)kFreeRoam, r; }  // what the randomizer asks for
    bool operator==(const Round&) const = default;
};
// The end of the file. The game reads slot after slot, each to its own end, and looks at nothing behind the last one; its CRC and size
// cover the tail. Without the port the file still loads and loses the tail at the next save
struct Tail {
    static constexpr u32 kVersion = 1;
    Round rounds[kSlotCount];
    u32 version = kVersion, size = sizeof(Tail);
    char magic[8] = {'M', 'P', '4', 'R', 'A', 'N', 'D', 'O'};
};
static_assert(sizeof(Round) == 16 && sizeof(Tail) == 112);

// In front of it, if there are any: `count` of these, then the end
struct TakenEntry { u32 place; uint16_t capacity, slot; };
struct TakenEnd {
    u32 count = 0, size = sizeof(TakenEntry);
    char magic[8] = {'M', 'P', '4', 'C', 'R', 'Y', 'S', 'T'};
};
static_assert(sizeof(TakenEntry) == 8 && sizeof(TakenEnd) == 16);

Round sRounds[port::slots::kStates];
TakenList sSlotTaken[port::slots::kStates];  // under sTakenLock, as sTaken

Round Now() {
    Round r;
    if (port::freegame::Active()) r.flags = Round::kFreeRoam;
    if (!g_tab[0] && g_np <= 0) return r;
    r.flags |= Round::kUsed | (g_seed && g_logic_on ? Round::kLogic | (g_free_on ? Round::kFree : 0) : 0) | (sStory ? Round::kStory : 0) | (g_story_on && g_free_on ? Round::kStoryLogic | (g_story_on > 1 ? Round::kShrines : 0) | (g_story_on > 2 ? Round::kInCrystals : 0) : 0) | (g_seed && g_c6_on ? Round::kSmall : 0) |
               (sProgressive ? Round::kShotStages : 0) | (g_seed && g_c6_on && g_spread_on ? Round::kSpread : 0), r.seed = g_seed;
    rando_code(r.code);
    return r;
}
std::string NameOf(const Round& r, const std::string& freeOrder = "free order", const std::string& story = "after the story", const std::string& small = "small crystals",
                   const std::string& shots = "progressive shots") {
    if (!r.Is()) return r.flags & Round::kFreeRoam ? "Free Roam" : "no randomizer";
    const std::string code(r.code, strnlen(r.code, sizeof r.code));
    return (r.seed ? "Seed " + std::to_string(r.seed) + ", " + code : "randomizer.txt, " + code) + ((r.flags & (Round::kFree | Round::kStoryLogic)) == Round::kFree ? ", " + freeOrder : "") + (r.flags & Round::kStory ? ", " + story : "") + (r.flags & Round::kSmall ? ", " + small : "") + (r.flags & Round::kShotStages ? ", " + shots : "");
}
bool HasSlot(const u8* saves, u64 slot) { return At<u8*>(saves, kSlots + kSlotSize * (u32)slot + kSlotPointer) != nullptr; }

std::string SlotName(u32 state) { return "save slot " + std::to_string(state % port::slots::kSlots + 1) + (state < port::slots::kSlots ? "" : " (automatic)"); }

// noinline, these four: as Announce
[[gnu::noinline]] void SetRound(u64 slot, const Round& round) {
    if ((u32)slot >= kSlotCount) return;
    const u32 state = StateOf((u32)slot);
    if (sRounds[state] == round) return;
    sRounds[state] = round;
    port::Log("randomizer: %s now belongs to: %s", SlotName(state).c_str(), NameOf(round).c_str());
}

// null: of an empty slot
[[gnu::noinline]] void SetTaken(TakenList* to, const TakenList* from) {
    std::lock_guard guard(sTakenLock);
    if (from) *to = *from;
    else to->clear();
}

[[gnu::noinline]] void CheckRound(u64 slot) {
    static Round told;  // not again at every load of the same one
    static bool shown = false;
    const u32 state = StateOf((u32)slot);
    const Round now = Now().Only(), saved = sRounds[state].Only();
    SetTaken(&sTaken, now == saved ? &sSlotTaken[state] : nullptr);
    if (now == saved) {
        shown = false;
        if (now.flags) port::Log("randomizer: %s belongs to this round (%s)", SlotName(state).c_str(), NameOf(now).c_str());
        return;
    }
    port::Log("randomizer: WARNING, %s was saved with: %s; now: %s", SlotName(state).c_str(), NameOf(saved).c_str(), NameOf(now).c_str());
    if (shown && told == saved) return;
    told = saved, shown = true;
    if (!saved.flags) port::message::Show("R_MsgRandoNone");
    else port::message::Show(now.flags ? "R_MsgRandoOther" : "R_MsgRandoOff", NameOf(saved, port::message::InGameLanguage("RandoFree"), port::message::InGameLanguage("RandoStory"), port::message::InGameLanguage("RandoSmall"), port::message::InGameLanguage("RandoShots")));
}

[[gnu::noinline]] void ReadTail(const u8* saves) {
    for (Round& round : sRounds) round = {};
    for (TakenList& taken : sSlotTaken) SetTaken(&taken, nullptr);
    const u8* const file = At<u8*>(saves, kFileBuffer);
    const u32 size = At<u32>(file, 4);
    if (size < sizeof(Tail) || size > At<u32>(saves, kFileCapacity) - kFileHead) return;
    Tail tail;
    std::memcpy(&tail, file + kFileHead + size - sizeof tail, sizeof tail);
    if (std::memcmp(tail.magic, Tail().magic, sizeof tail.magic)) return;
    if (tail.version != Tail::kVersion || tail.size != sizeof tail) return port::Log("randomizer: save.bin has rounds of an unknown version %u", tail.version);
    for (u32 i = 0; i < kSlotCount; i++) sRounds[StateOf(i)] = tail.rounds[i];
    TakenEnd end;
    size_t left = size - sizeof tail;
    if (left < sizeof end) return;
    std::memcpy(&end, file + kFileHead + (left -= sizeof end), sizeof end);
    if (std::memcmp(end.magic, TakenEnd().magic, sizeof end.magic) || end.size != sizeof(TakenEntry) || end.count > left / sizeof(TakenEntry)) return;
    const u8* const entries = file + kFileHead + left - end.count * sizeof(TakenEntry);
    std::lock_guard guard(sTakenLock);
    for (u32 i = 0; i < end.count; i++) {
        TakenEntry entry;
        std::memcpy(&entry, entries + i * sizeof entry, sizeof entry);
        if (entry.slot < kSlotCount) sSlotTaken[StateOf(entry.slot)][entry.place] = entry.capacity;
    }
}

[[gnu::noinline]] void WriteTail(u8* saves) {
    Tail tail;
    TakenEnd end;
    std::vector<u8> bytes;
    bool any = false;
    for (u32 i = 0; i < kSlotCount; i++) {
        if (HasSlot(saves, i)) tail.rounds[i] = sRounds[StateOf(i)];
        any |= tail.rounds[i].flags != 0;
        std::lock_guard guard(sTakenLock);
        if (tail.rounds[i].flags)
            for (const auto& [place, capacity] : sSlotTaken[StateOf(i)]) {
                const TakenEntry entry{place, (uint16_t)capacity, (uint16_t)i};
                bytes.insert(bytes.end(), (const u8*)&entry, (const u8*)(&entry + 1)), end.count++;
            }
    }
    if (!any) return;  // whoever plays without the randomizer gets the game's own file
    u8* const file = At<u8*>(saves, kFileBuffer);
    u32& size = At<u32>(saves, kFileSize);
    if (end.count) bytes.insert(bytes.end(), (const u8*)&end, (const u8*)(&end + 1));
    bytes.insert(bytes.end(), (const u8*)&tail, (const u8*)(&tail + 1));
    if (size < kFileHead || At<u32>(file, 4) != size - kFileHead || size + bytes.size() > At<u32>(saves, kFileCapacity))
        return port::Log("randomizer: no room in save.bin (%u bytes) for the rounds of the slots", size);
    std::memcpy(file + size, bytes.data(), bytes.size());
    At<u32>(file, 0) = _Z17Crc32Update8CCA6CPKhjj(file + size, (u32)bytes.size(), At<u32>(file, 0));  // goes on: the game leaves out the final xor
    size += (u32)bytes.size();
    At<u32>(file, 4) = size - (u32)kFileHead;
}

}  // namespace

// slots 4-10 (SaveSlots.cpp) are in a file of their own, with these bytes behind each save: the round, then what was taken
namespace port::slots {
const char* MarkOf(u32 state) {
    const Round& round = sRounds[state];
    return round.Is() ? "Randomizer" : round.flags & Round::kFreeRoam ? "FreeGame" : nullptr;
}
std::string RoundOf(u32 state) {
    const Round& round = sRounds[state];
    if (!round.flags) return {};
    std::string out((const char*)&round, sizeof round);
    std::lock_guard guard(sTakenLock);
    for (const auto& [place, capacity] : sSlotTaken[state]) {
        const u32 one[2] = {(u32)place, (u32)capacity};
        out.append((const char*)one, sizeof one);
    }
    return out;
}
void SetRoundOf(u32 state, const std::string& bytes) {
    sRounds[state] = {};
    SetTaken(&sSlotTaken[state], nullptr);
    if (bytes.size() < sizeof(Round)) return;
    std::memcpy(&sRounds[state], bytes.data(), sizeof(Round));
    std::lock_guard guard(sTakenLock);
    for (size_t at = sizeof(Round); at + 8 <= bytes.size(); at += 8) {
        u32 one[2];
        std::memcpy(one, bytes.data() + at, sizeof one);
        sSlotTaken[state][one[0]] = (int)one[1];
    }
}
}  // namespace port::slots

namespace {

// What lies on the ground looks like what the place gives (port/Looks.h). The effects of each kind come from the "V" lines of
// randomizer_places.txt; all single items share one look, that of a power bomb expansion. Boost tanks and crystals have none that
// is always loaded: a place that gives them keeps its own. The crystals of Sol Valley can show by their colour what is in them
// (setting RandoColours): violet a single item, yellow an expansion; those with crystals stay green. Those of 6 are places only with RandoSmall.
// A trial, off by default: MP4_RANDOMIZER_MODELS=1 shows the real Morph Ball where a ball lies, =all at every place that can change
// its look (to see at the first one whether the game draws it; what the places give stays the same).
constexpr const char* kItemEffect = "c53f8196aac55a4da686f6761cba1163";  // that of a power bomb expansion
constexpr const char* kBallEffect = "2939fc721d78bff1ae7e9be0205abc82";  // our own GUID
constexpr const char* kBallModel = "d3a027e0ce58984c89502a0ecd4a8ddd";   // CMDL, the ball without bones
constexpr u32 kBalls[] = {0xd93bdce5, 0xd0754857, 0xe8b101dd};           // Boost Ball, psychic Boost Ball, Spider Ball

[[gnu::noinline]] std::string Guid(const char* hex) {
    std::string out;
    for (; hex[0] && hex[1]; hex += 2) out += (char)std::strtoul(std::string(hex, 2).c_str(), nullptr, 16);
    return out;
}

[[gnu::noinline]] std::string Guid(const u8* guid) { return std::string((const char*)guid, 16); }
[[gnu::noinline]] bool IsBall(int content) { return content >= NKIND && std::find(std::begin(kBalls), std::end(kBalls), g_keys[content - NKIND]) != std::end(kBalls); }

constexpr uint32_t kItemColour = 0xC040FF, kExpansionColour = 0xFFE020;

// Of its own, as g++ 13 cannot compile a call into the game's convention where std:: objects are cleaned up
[[gnu::noinline]] bool ScenePlace(int i, const u8** room, const double** at, u32* item, u32* state) { return mp4x_story_place(i, room, at, item, state) != 0; }

[[gnu::noinline]] void AboveGround(const double* at, port::looks::Sign* sign) {
    for (int i = 0; i < 3; i++) sign->at[i] = (float)at[i] + (i == 1 ? 1.4f : 0);
}
[[gnu::noinline]] std::vector<port::looks::Sign> SceneSigns() {
    std::vector<port::looks::Sign> signs;
    const u8* room;
    const double* at;
    u32 item, state;
    for (int i = 0; sStory && ScenePlace(i, &room, &at, &item, &state); i++) {
        const u32 to = InPlaceOf(item);
        const int kind = IS_CMARK(to) ? (int)(to & 15) : -1;
        const std::string look = kind >= 0 && kind < NKIND && g_vhave[kind] ? Guid(g_vfx[kind][0]) : Guid(kItemEffect);
        port::looks::Sign& sign = signs.emplace_back();
        sign.room = Guid(room), sign.look = look, sign.state = state;
        AboveGround(at, &sign);
    }
    return signs;
}

std::vector<std::pair<u32, u32>> sSpotItems;  // what the crystals of port::looks::Spots() have in them, and their place as in TakenList

[[gnu::noinline]] void GiveLooks(bool colours) {
    std::vector<port::looks::Place> places;
    std::vector<port::looks::Model> models;
    std::vector<port::looks::Crystal> crystals;
    std::vector<port::looks::Spot> spots;
    sSpotItems.clear();
    const char* const trial = std::getenv("MP4_RANDOMIZER_MODELS");
    const bool everywhere = trial && !std::strcmp(trial, "all"), balls = everywhere || (trial && !std::strcmp(trial, "1"));
    const std::string ball = Guid(kBallEffect);
    if (g_np > 0 && !g_vhave[0]) port::Log("randomizer: randomizer_places.txt names no effects (\"V\" lines): make it anew to see on the ground what a place gives");
    for (int p = 0; p < g_np; p++) {
        const int content = g_pk[p], look = content < NKIND ? content : NKIND;
        if (colours && g_po[p] >= K_CRYS0 && (content < K_CRYS0 || content >= NKIND))
            crystals.push_back({Guid(g_pg[p]), content < NKIND ? kExpansionColour : kItemColour});
        if (g_c6_on && g_po[p] >= K_CRYS0 && content >= NKIND) {  // two can share a field of the map, the first one gets it: what she needs goes in front
            spots.insert(c_bit(content) ? spots.begin() : spots.end(), {Guid(g_pg[p])});
            sSpotItems.insert(c_bit(content) ? sSpotItems.begin() : sSpotItems.end(), {c_key(content), guid_h(g_pg[p])});
        }
        const bool model = balls && g_vhave[NKIND] && (everywhere || IsBall(content));
        if (g_po[p] >= K_CRYS0 || (!model && (content == g_po[p] || !g_vhave[look]))) continue;
        const u8(*const effects)[16] = g_vfx[model ? NKIND : look];
        if (model && models.empty()) models.push_back({ball, Guid(effects[0]), Guid(kBallModel), "Worlds/Suits/universeRoom.pak"});
        places.push_back({Guid(g_pg[p]), model ? ball : Guid(effects[0]), Guid(effects[1])});
    }
    if (balls) port::Log("randomizer: trial, the model of the Morph Ball %s", everywhere ? "at every place" : models.empty() ? "is needed nowhere in this round" : "where a ball lies");
    port::looks::Set(std::move(places), std::move(models), std::move(crystals), SceneSigns(), std::move(spots));
}

#include "RandoList.inc"

}  // namespace

std::vector<port::rando::ListRow> port::rando::List() { return MakeList(); }
void port::rando::Press(int row) { if (row == sItemsRow) sPart++; }

namespace {

// The page "Mission" of the pause menu shows the keys, the green crystals and the parts of the mech. The story opens it in three steps, each one
// more of this entry in the inventory; in a round it is there from the start.
constexpr u32 kMissionPage = 0x3527BBE6, kKeyCount = 0x8ECA68DA;
constexpr int kMissionParts = 3;
// The jump of the Morph Ball is an entry of its own. The scene in the Garden of Remembrance gives it with the two bombs, and no place of the round has it:
// it comes with whichever bomb she finds first
constexpr u32 kBallJump = 0x2E121D77, kBombs[] = {0x76C90C76, 0x9DD86C1F};

GAME void AtLeast(u8* inventory, u32 item, int amount) {
    const Stock stock = Find(inventory, item);
    if (!stock.key || stock.amount >= amount) return;
    SetCapacity(inventory, stock.key, (u32)std::max(stock.capacity, amount));
    _ZN17GameVariableTable8SetValueERK15GameVariableRefi(inventory, stock.key, (u32)amount);
}

[[gnu::noinline]] GAME void BallJump(u8* inventory) {
    for (u32 bomb : kBombs)
        if (Find(inventory, bomb).capacity > 0) AtLeast(inventory, kBallJump, 1);
}

// noinline: inlined, it makes MinGW's GCC 13 stop at mix_fill of the core (choose_baseaddr, docs/claude/port.md)
[[gnu::noinline]] GAME void ShowMission(const u8* world) {
    u8* inventory = g_tab[0] ? const_cast<u8*>(InventoryOf(world)) : nullptr;
    if (!inventory) return;
    AtLeast(inventory, kMissionPage, kMissionParts);
    BallJump(inventory);
    u32 keys = 0;
    int goal = 0;
    if (mp4x_story_keys(world, &keys, &goal)) AtLeast(inventory, kKeyCount, std::popcount(keys));  // after the story the bosses' keys are variables
}

}

GAME void mp4x_rando_frame(const u8* world) { ShowMission(world), ListFrame(world); }

[[gnu::noinline]] void NoteShots() {
    port::Log("randomizer: progressive shots, each find of an element gives the next of its three");
    if (FILE* f = Open((sFolder + "randomizer_spoiler.txt").c_str(), "a")) {
        std::fprintf(f, "\nProgressive shots: Fire Shot, charged Fire Shot and Super Fire Shot above are the same find, so are those of Ice and Thunder.\n"
                        "The first one gives the shot, the second one charges it, the third one is the super shot.\n");
        std::fclose(f);
    }
}

// Before the game's threads start: afterwards the table only is read. Seed 0: only randomizer.txt, if there is one. freeOrder: only with logic
void StartRandomizer(const std::string& folder, u32 seed, bool logic, bool freeOrder = false, bool story = false, bool colours = false, bool small = false, int storyLogic = 0, bool shots = false,
                     bool spread = false) {
    sFolder = folder;
    sStory = story, g_open_on = g_start_valley = story;
    sCrystalAt = kCrystal;
    g_tab[0] = 0;
    g_story_on = story && logic ? std::min(storyLogic, small ? 3 : 2) : 0;
    g_logic_on = logic, g_free_on = logic && (freeOrder || g_story_on), g_c6_on = small, g_spread_on = spread;
    sProgressive = false;
    g_np = 0;       // no places: with randomizer.txt, or without a file of them
    g_seed = seed;
    port::looks::Set({});
    ForgetLocations();
    if (from_file()) {
        g_seed = 0;
        return;
    }
    if (!seed) return;
    g_last_sp = -1;  // set by a free fill
    if (FILE* places = Open((folder + "randomizer_places.txt").c_str(), "r")) {
        std::fclose(places);
        g_np = -1;  // from_seed reads it
    } else {
        port::Log("randomizer: no randomizer_places.txt in %s, only the single items are shuffled", folder.c_str());
    }
    from_seed(seed);
    if (g_free_on && g_last_sp < 0) {  // the core took the classic logic: then the round is a classic one, by name and check code too
        port::Log("randomizer: WARNING, free order is not possible%s: this round has the classic logic",
                  g_np <= 0 ? " without randomizer_places.txt" : !g_nreq ? ", randomizer_places.txt does not say what the places need (\"Q\" lines), make it anew" : " with this seed");
        g_free_on = 0;
        g_tab[0] = 0;
        if (g_np > 0) g_np = -1;
        from_seed(seed);
    }
    if (story && !g_story_on) PlaceCrystal(seed, logic);
    if ((sProgressive = shots)) NoteShots();
    FindLocations();
    GiveLooks(colours);
}

// Whether one of the saves belongs to a round of this seed that `is` says yes to
template <class F>
[[gnu::noinline]] bool SaveOf(const std::filesystem::path& saves, u32 seed, F is) {
    for (const char* name : {"save.bin", "slots_4_to_10.bin"}) {
        std::ifstream file(saves / name, std::ios::binary);
        const std::string bytes((std::istreambuf_iterator<char>(file)), std::istreambuf_iterator<char>());
        const std::string number((const char*)&seed, sizeof seed);
        for (size_t at = bytes.find(number, sizeof(u32)); at != bytes.npos; at = bytes.find(number, at + 1)) {
            u32 flags;  // before the seed, which can stand at any byte of the file
            std::memcpy(&flags, bytes.data() + at - sizeof flags, sizeof flags);
            if (is(flags & ~(u32)Round::kShotStages)) return true;  // progressive or not, its places are the same
        }
    }
    return false;
}

// The logic of "After the Story" for this seed (g_story_on): the newest one, but as long as one of the saves belongs to a round with an older
// one, that round stays as it was
[[gnu::noinline]] int StoryLogic(const std::filesystem::path& saves, u32 seed, bool freeOrder, bool small) {
    constexpr int kOlder = 3;
    const int newest = small ? 3 : 2;  // the third is about small crystals
    const u32 round = Round::kUsed | Round::kLogic | Round::kStory | (small ? Round::kSmall : 0u);
    const u32 marks[kOlder] = {round | (freeOrder ? Round::kFree : 0u), round | Round::kFree | Round::kStoryLogic, round | Round::kFree | Round::kStoryLogic | Round::kShrines};
    for (int logic = 0; logic < newest; logic++)
        if (SaveOf(saves, seed, [&](u32 flags) { return flags == marks[logic]; })) return logic;
    return newest;
}

// With small crystals the items nobody needs are spread (g_spread_on), but not in a round that one of the saves had before
[[gnu::noinline]] bool Spreads(const std::filesystem::path& saves, u32 seed, bool logic, bool story) {
    const u32 mask = Round::kLogic | Round::kStory, is = (logic ? Round::kLogic : 0u) | (story ? Round::kStory : 0u);
    return !SaveOf(saves, seed, [&](u32 flags) { return flags < Round::kSpread && flags & Round::kUsed && flags & Round::kSmall && (flags & mask) == is; });
}

void mp4x_start_randomizer() {
    namespace settings = port::settings;  // port::Initialize has loaded them, with the environment variables as start values
    const bool on = settings::Value(settings::Randomizer) != 0, logic = settings::Value(settings::RandoLogic) != 0, freeOrder = settings::Value(settings::RandoFree) != 0;
    if (settings::AtStart(settings::BossRush)) return;
    if (!on && settings::Stored(settings::Randomizer)) return port::Log("randomizer: off in the PC settings");  // randomizer.txt too
    std::filesystem::path save = port::HostPath(port::GetConfig().savePath).lexically_normal();
    if (!save.has_filename()) save = save.parent_path();
    const std::string folder = port::Utf8Path(save.parent_path());
    const bool story = on && logic && settings::Value(settings::RandoStory) != 0;
    const int storyLogic = story ? StoryLogic(port::HostPath(port::GetConfig().savePath), settings::Seed(), freeOrder, settings::Value(settings::RandoSmall) != 0) : 0;
    static constexpr const char* kNew[] = {"the start in Sol Valley", "what opens the shrines", "items in the crystals of the map"};
    if (story && storyLogic < (settings::Value(settings::RandoSmall) ? 3 : 2)) port::Log("randomizer: a save belongs to this seed from before the logic knew %s: the round stays as it was. A new seed has the new logic", kNew[storyLogic]);
    const bool small = settings::Value(settings::RandoSmall) != 0, spread = on && small && Spreads(port::HostPath(port::GetConfig().savePath), settings::Seed(), logic, settings::Value(settings::RandoStory) != 0);
    if (on && small && !spread) port::Log("randomizer: a save belongs to this seed from before the items were spread: the round stays as it was");
    StartRandomizer(folder.empty() ? "./" : folder + "/", on ? settings::Seed() : 0, logic, freeOrder, on && settings::Value(settings::RandoStory) != 0,
                    settings::Value(settings::RandoColours) != 0, small, storyLogic, on && settings::Value(settings::RandoShots) != 0, spread);
}

// With "small crystals" a thousand crystals are places: those with a single item go on the map. What the mark of number i has to be: 1 there
// (at: where), 2 not there, she has the item; 0 no such number, -1 its place is not known
int mp4x_crystal_mark(const u8* world, int i, float* at) {
    const auto& spots = port::looks::Spots();
    if (i < 0 || i >= (int)std::min(spots.size(), sSpotItems.size())) return 0;
    if (!spots[i].known) return -1;
    std::memcpy(at, spots[i].at, sizeof spots[i].at);
    const auto& [item, place] = sSpotItems[i];
    const u8* const inventory = InventoryOf(world);
    if (ShotsWith(item)) return !HasGiven(place) && Held(inventory, item) < kStages ? 1 : 2;
    const Stock stock = Find(inventory, item);
    return stock.key && !stock.capacity ? 1 : 2;
}

// The place of an item the game gives in a scene, when there is no scene (StoryStart.cpp)
void mp4x_give_place(u8* world, u32 item) {
    u8* const inventory = InventoryOf(world);
    const u32 to = StageOf(inventory, item, InPlaceOf(item));
    if (to == kCrystal) {
        for (u32 part : kCrystalParts)
            if (const Stock stock = Find(inventory, part); stock.key) {
                SetCapacity(inventory, stock.key, 1);
                _ZN17GameVariableTable8SetValueERK15GameVariableRefi(inventory, stock.key, 1);
            }
        port::Log("randomizer: the Psychic Crystal");
        RememberWith(inventory, item, kCrystal);
        if (!mp4x_tell_find(kCrystal, 0)) Announce(kCrystal, -1);
        return;
    }
    const int kind = IS_CMARK(to) ? (int)(to & 15) : -1;
    const Stock stock = Find(inventory, kind < 0 ? to : kind_key(kind));
    if (!stock.key) return port::Log("randomizer: the inventory has no %s", name_of(to));
    port::Log("randomizer: at the place of %s you get %s", name_of(item), name_of(to));
    if (kind >= 0) return Add(inventory, stock, kind, Window::kOurs), RememberWith(inventory, item, kind_key(kind));
    SetCapacity(inventory, stock.key, (u32)std::max(1, stock.capacity));
    _ZN17GameVariableTable8SetValueERK15GameVariableRefi(inventory, stock.key, (u32)std::max(1, stock.amount));
    RememberWith(inventory, item, to);
    if (!mp4x_tell_find(to, 0)) Announce(to, -1);
}

// The energy tank of the prologue
void mp4x_give_prologue(u8* world) {
    static constexpr u8 kPlace[16] = {0x97, 0x36, 0x43, 0xdd, 0x5c, 0x18, 0x34, 0x06, 0xae, 0x03, 0x2b, 0xd9, 0xa0, 0x3a, 0xc2, 0x99};
    int content = K_TANK;
    for (int p = 0; p < g_np; p++)
        if (!std::memcmp(g_pg[p], kPlace, 16)) content = g_pk[p];
    u8* const inventory = InventoryOf(world);
    content = ContentNow(inventory, guid_h(kPlace), content);
    if (const Stock stock = Find(inventory, c_key(content)); stock.key) {
        Add(inventory, stock, content);
        if (g_np > 0) RememberWith(inventory, guid_h(kPlace), c_key(content));
    }
}

namespace {
// Two shrines give a charged and a super shot, whichever is done first the charged one. Their altars tell it by the charged shot in the inventory. In a round she
// can have that from anywhere, or both shrines can be done without it: one of the two places would never give what it has. So they are told whether the first one has given.
struct Altar {
    u32 item = 0;      // the charged shot it asks for
    float amount = 0;  // what the inventory has of it
};
thread_local Altar tAltar;  // while one asks

float* AmountOf(u8* inventory, u32 item) {
    const u8* key = At<u8*>(inventory, kKeys);
    for (int i = 0; i < At<int>(inventory, kCount); i++)
        if (At<u32>(key, i * kKeySize) == item) return &At<float>(At<u8*>(inventory, kValues), i * kValueSize);
    return nullptr;
}

GAME bool AskAltar(u8* component, u8* world, u8* message, float a, float b, u64* result) {
    if (!g_tab[0] || At<u32>(message, kMessageId) != 0x691E9503 || !Active(component)) return false;
    const u32 item = At<u32>(At<u8*>(component, kProperties), kPickupKey);
    if (!IsFirstOfTwo(item)) return false;
    u8* const inventory = InventoryOf(world);
    float* amount = AmountOf(inventory, item);
    if (!amount) return false;
    const Altar before = tAltar;
    tAltar = {item, *amount};
    *amount = HasGiven(item);
    port::Log("randomizer: a shrine asks, it is the %s one of its kind", *amount ? "second" : "first");
    *result = __real__ZN24CVariableReaderComponent13HandleMessageEP12StateContextP7Message(component, world, message, a, b);
    *AmountOf(inventory, item) = tAltar.amount;  // it has given meanwhile: SetVariable below
    tAltar = before;
    return true;
}
}  // namespace

u64 __wrap__ZN24CVariableReaderComponent10SetMaximumEP12StateContextP12MessageValue(u8* component, u8* world, const u8* message) {
    if (mp4x_first_ammo(component, world, message)) return 0;
    alignas(8) u8 changed[kMessageSize];
    const u32 item = At<u32>(message, kKey);
    const u64 result = __real__ZN24CVariableReaderComponent10SetMaximumEP12StateContextP12MessageValue(component, world, Swap(component, world, message, changed, true));
    RememberScene(component, world, item);
    return result;
}

u64 __wrap__ZN24CVariableReaderComponent11SetVariableEP12StateContextP12MessageValue(u8* component, u8* world, const u8* message) {
    alignas(8) u8 changed[kMessageSize];
    message = Swap(component, world, message, changed, false);
    const u64 result = __real__ZN24CVariableReaderComponent11SetVariableEP12StateContextP12MessageValue(component, world, message);
    if (tAltar.item && At<u32>(message, kKey) == tAltar.item) tAltar.amount = *AmountOf(InventoryOf(world), tAltar.item);
    return result;
}

// Every find of the rooms opens a window about what the game has there: the text to show instead, nullptr: that one. Sender: ours have none
const char* mp4x_window_instead(const u8* sender, const u8* world, const char* text) {
    if (!sender || !text || std::strncmp(text, "Acquire_", 8)) return nullptr;
    const char* instead = nullptr;
    if (!TakeWindow(text, &instead) && g_tab[0]) {  // a scene; it can give two items with one window
        struct {
            u32 key;
            int amount;
            const char* text;
        } became[2];
        u32 items[2];
        const int n = mp4x_finds_of(text, items, 2);
        int count = 0;
        bool other = false;
        for (int i = 0; i < n; i++)
            for (u32 e = 0; e < g_tab[0]; e++) {
                if (g_tab[1 + 3 * e] != items[i]) continue;
                const u32 to = StageOf(InventoryOf(world), items[i], g_tab[2 + 3 * e]);
                const int kind = IS_CMARK(to) ? (int)(to & 15) : -1;
                const u32 key = kind < 0 ? to : kind_key(kind);
                const int amount = kind < 0 ? 0 : g_kind[kind].cap ? g_kind[kind].cap : g_kind[kind].amt;
                other = other || to != items[i];
                if (const char* const t = mp4x_find_text(key, amount)) became[count++] = {key, amount, t};
                break;
            }
        if (!other || !count) return nullptr;
        instead = became[0].text;
        if (count == 2 && became[1].text != instead) mp4x_tell_find(became[1].key, became[1].amount);
    }
    if (instead) port::Log("randomizer: window %s in place of %s", instead, text);
    return instead;
}

u64 __wrap__ZN24CVariableReaderComponent12AddToMaximumEP12StateContextP12MessageValue(u8* component, u8* world, const u8* message) {
    if (TakeTank(component, world, message)) return 0;
    const u64 result = __real__ZN24CVariableReaderComponent12AddToMaximumEP12StateContextP12MessageValue(component, world, message);
    RememberTank(component, world, message);
    return result;
}

u64 __wrap__ZN24CVariableReaderComponent13HandleMessageEP12StateContextP7Message(u8* component, u8* world, u8* message, float a, float b) {
    if (u64 result; AskAltar(component, world, message, a, b, &result)) return result;
    return TakeCrystal(component, world, message) || mp4x_more_crystals(component, world, message) ? 0 : __real__ZN24CVariableReaderComponent13HandleMessageEP12StateContextP7Message(component, world, message, a, b);
}

void __wrap_Fn_71006F4600(u8* pickup, u8* world, u64 by, u64 how) {
    const Taking before = tTaking;  // its connections may set off another one
    tTaking = Take(pickup, world);
    __real_Fn_71006F4600(pickup, world, by, how);
    tTaking = before;
}

// Within a pickup that gives something else its own capacity step is left out, ...
void __wrap__ZN17GameVariableTable10SetMaximumERK15GameVariableRefi(u8* inventory, const u8* key, u64 capacity) {
    if (tTaking.content >= 0 && tTaking.step && At<u32>(key, 0) == tTaking.key &&
        (int)(u32)capacity == Find(inventory, tTaking.key).capacity + tTaking.step) return;
    SetCapacity(inventory, key, (u32)capacity);
}

// ... and here, where the amount follows, the other thing takes the place of both
void __wrap__Z13AddToVariableP17GameVariableTablePhRK15GameVariableRef10ShowChangePvf(u8* inventory, u8* world, const u8* key, u64 notice, u8* place, float amount) {
    const int content = tTaking.content;
    if (content >= 0 && At<u32>(key, 0) == tTaking.key) {
        tTaking.content = -1;
        const Stock stock = Find(inventory, c_key(content));
        if (c_cap(content)) SetCapacity(inventory, stock.key, (u32)(stock.capacity + c_cap(content)));
        key = stock.key, amount = (float)c_amt(content);
        if (tTaking.other && !tTaking.window) Announce(content);
        if (content < K_CRYS0 || content >= NKIND) RememberWith(inventory, tTaking.place, c_key(content));
    }
    __real__Z13AddToVariableP17GameVariableTablePhRK15GameVariableRef10ShowChangePvf(inventory, world, key, notice, place, amount);
}

u64 __wrap__Z10Init8F7564P9Obj8F7564Phjj(u8* saves, u8* game, u32 slot, u32 header) {
    const bool finishes = mp4x_finish_saves(saves, game, slot);
    const u64 result = __real__Z10Init8F7564P9Obj8F7564Phjj(saves, game, slot, header);
    mp4x_finish_saved(game, finishes);
    SetRound(slot, Now());
    if (slot < port::slots::kRows) sHintWanted = true;  // the player saved, not the game by itself
    if (slot < kSlotCount) SetTaken(&sSlotTaken[StateOf(slot)], &sTaken), port::slots::Changed(slot, true), port::slots::Autosaved(slot);
    return result;
}

u64 __wrap_Fn_7100978FEC(u8* saves, u64 slot, u8* game) {
    if ((u32)slot < kSlotCount) {
        if (HasSlot(saves, slot)) CheckRound(slot);
        else SetRound(slot, {}), SetTaken(&sSlotTaken[StateOf((u32)slot)], nullptr), SetTaken(&sTaken, nullptr);  // the game makes an empty one
        port::slots::Changed((u32)slot, true);
    }
    const u64 result = __real_Fn_7100978FEC(saves, slot, game);
    if ((u32)slot < kSlotCount) mp4x_finish_loaded(saves, slot, game), mp4x_story_loaded(game);
    return result;
}

void __wrap_Fn_7100EC8F90(u8* saves, u64 from, u64 to) {
    if ((u32)from < kSlotCount && HasSlot(saves, from)) {
        SetRound(to, sRounds[StateOf((u32)from)]);
        if ((u32)to < kSlotCount && (u32)to != (u32)from) SetTaken(&sSlotTaken[StateOf((u32)to)], &sSlotTaken[StateOf((u32)from)]);
    }
    port::slots::Changed((u32)to, false);
    __real_Fn_7100EC8F90(saves, from, to);
}

void __wrap_Fn_7100EC8F4C(u8* saves, u64 slot) {
    SetRound(slot, {});
    if ((u32)slot < kSlotCount) SetTaken(&sSlotTaken[StateOf((u32)slot)], nullptr);
    port::slots::Changed((u32)slot, false);
    __real_Fn_7100EC8F4C(saves, slot);
}

void __wrap__Z10Init92C2A0P9Obj92C2A0Phm(u8* saves, u8* game, u64 header) {
    port::slots::BeforeWrite(saves);
    __real__Z10Init92C2A0P9Obj92C2A0Phm(saves, game, header);
    WriteTail(saves);
    port::slots::AfterWrite(saves);
}

void __wrap_Fn_710071E520(u8* saves) {
    port::slots::BeforeRead(saves);
    ReadTail(saves);
    __real_Fn_710071E520(saves);
    port::slots::AfterRead(saves);
}
