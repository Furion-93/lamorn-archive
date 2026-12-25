// Item randomizer, turned on in the PC settings (page "Randomizer") or by MP4_RANDOMIZER=<seed>:
// the 28 single items (suits, beams, abilities) trade places. With a
// randomizer_places.txt (made from the player's own dump by rando_places.py of mp4-recomp) the expansions join in: missiles, shot ammo,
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
#include <cctype>
#include <chrono>
#include <cstdarg>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <filesystem>
#include <iterator>
#include <map>
#include <mutex>
#include <string>
#include <vector>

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
    return _wfopen(port::HostPath(path).c_str(), *mode == 'w' ? L"w" : L"r");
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
};

int unlock_single(int i, u32* key, const char** name) {
    if (i < 0 || i >= (int)std::size(kItems)) return 0;
    *key = kItems[i].key, *name = kItems[i].name;
    return 2;
}

#define LOG(...) Report(__VA_ARGS__)
#define RC_DIR sFolder.c_str()
#define RC_FOPEN Open
#include "rando_core.inc"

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
[[gnu::noinline]] void Announce(u32 item, int kind) {
    using Clock = std::chrono::steady_clock;
    static std::mutex lock;
    static std::string line;
    static Clock::time_point last;
    char key[24];
    if (kind >= 0) std::snprintf(key, sizeof key, "R_Item_k%d", kind);
    else if (*name_of(item) == '?') return;  // randomizer.txt can name any key of the inventory
    else std::snprintf(key, sizeof key, "R_Item_%08x", item);
    const std::string name = port::message::InGameLanguage(key);
    std::lock_guard guard(lock);
    const Clock::time_point now = Clock::now();
    line = line.empty() || line.size() > 60 || now - last > std::chrono::seconds(2) ? name : line + ", " + name;
    last = now;
    port::message::Show("R_MsgRandoItem", line);
}
void Announce(int content) { Announce(c_key(content), content < NKIND ? content : -1); }  // as in g_pk of the core

// Expansions taken from crystals. A crystal can be there again, after a death, a reload or by growing back; without a list it would give
// its expansion again and again. The game can go back in time without loading a slot (a checkpoint), so each entry has the capacity
// the inventory had right after it: capacities only grow, less than that means that the expansion is lost and the crystal has it again.
using TakenList = std::map<u32, u32>;  // guid_h of the place -> that capacity
std::mutex sTakenLock;
TakenList sTaken;  // of the running game

// before every change of a capacity, else the inventory could grow past an entry that is no longer true
[[gnu::noinline]] void Reconcile(const u8* inventory) {
    std::lock_guard guard(sTakenLock);
    if (sTaken.empty()) return;
    for (int p = 0; p < g_np; p++) {
        const auto entry = g_po[p] >= K_CRYS0 ? sTaken.find(guid_h(g_pg[p])) : sTaken.end();
        if (entry == sTaken.end() || (u32)Find(inventory, c_key(g_pk[p])).capacity >= entry->second) continue;
        port::Log("randomizer: %s from a crystal is lost again, the crystal has it", c_name(g_pk[p]));
        sTaken.erase(entry);
    }
}

[[gnu::noinline]] bool HasGiven(u32 place) {
    std::lock_guard guard(sTakenLock);
    return sTaken.contains(place);
}

[[gnu::noinline]] void Remember(u32 place, u32 capacity) {
    std::lock_guard guard(sTakenLock);
    sTaken[place] = capacity;
}

// GAME, here and below: MinGW's GCC 13 stops at a Windows function that calls the game's (choose_baseaddr, docs/claude/port.md)
GAME void SetCapacity(u8* inventory, const u8* key, u32 capacity) {
    Reconcile(inventory);
    __real__ZN17GameVariableTable10SetMaximumERK15GameVariableRefi(inventory, key, capacity);
}

GAME void Add(u8* inventory, const Stock& stock, int content) {
    if (c_cap(content)) SetCapacity(inventory, stock.key, (u32)(stock.capacity + c_cap(content)));
    _ZN17GameVariableTable8SetValueERK15GameVariableRefi(inventory, stock.key, (u32)(stock.amount + c_amt(content)));
    Announce(content);
}

// The message to pass on: `message`, or a copy of it in `changed` that names what this round gives
const u8* Swap(const u8* component, const u8* world, const u8* message, u8* changed, bool give) {
    const u32 count = g_tab[0];
    if (!count || !Active(component)) return message;
    const u32 from = At<u32>(message, kKey);
    u32 entry = 0;
    while (entry < count && g_tab[1 + 3 * entry] != from) entry++;
    if (entry == count) return message;
    const u32 to = g_tab[2 + 3 * entry];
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
int ContentOf(const u8* component, const char* what) {
    if (g_np <= 0) return -1;
    const u8* const info = At<u8*>(component, kInfo);
    if (!info) return -1;
    const u8* const guid = info + kInfoGuid;
    for (int p = 0; p < g_np; p++)
        if (!std::memcmp(g_pg[p], guid, 16)) {
            port::Log("randomizer: %s (%s), you get %s", g_kind[g_po[p]].name, g_pname[p][0] ? g_pname[p] : "place without a name", c_name(g_pk[p]));
            return g_pk[p];
        }
    char hex[33];
    for (int i = 0; i < 16; i++) std::snprintf(hex + 2 * i, 3, "%02x", guid[i]);
    port::Log("randomizer: %s at %s is not in randomizer_places.txt, it stays as it is", what, hex);
    return -1;
}

// The pickup being taken on this thread, while its place gives something else
struct Taking {
    int content = -1;
    u32 key = 0;   // the item the pickup itself would give
    int step = 0;  // and how much capacity
    bool other = false;  // the content is not what lies there anyway
};
thread_local Taking tTaking;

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
    const int content = ContentOf(pickup, name_of(t.key));
    if (content < 0) return t;
    if (Find(InventoryOf(world), c_key(content)).key)
        t.content = content, t.other = c_key(content) != t.key || (expansion && c_cap(content) != t.step);
    else port::Log("randomizer: the inventory has no %s, the pickup stays as it is", c_name(content));
    return t;
}

// True: the tank's place gave something else, the energy stays as it is
bool TakeTank(const u8* component, const u8* world, const u8* message) {
    if (g_np <= 0 || !Active(component) || At<u32>(message, kKey) != g_kind[K_TANK].key || At<int>(message, kValue) != 100) return false;
    const int content = ContentOf(component, g_kind[K_TANK].name);
    if (content < 0 || content == K_TANK) return false;
    u8* const inventory = InventoryOf(world);
    const Stock stock = Find(inventory, c_key(content));
    if (!stock.key) {
        port::Log("randomizer: the inventory has no %s, the energy tank stays as it is", c_name(content));
        return false;
    }
    Add(inventory, stock, content);
    return true;
}

// True: the crystal gave something else, its own crystals stay out
GAME bool TakeCrystal(const u8* component, const u8* world, const u8* message) {
    if (g_np <= 0 || At<u32>(message, kMessageId) != 0x7DED1761 || !Active(component)) return false;
    message = At<u8*>(message, kPayload);
    if (At<u32>(message, kKey) != g_kind[K_CRYS0].key) return false;
    int kind = K_CRYS0;
    while (kind < NKIND && g_kind[kind].amt != At<int>(message, kValue)) kind++;
    if (kind == NKIND || !g_nk[kind]) return false;  // thousands of small ones: no place, nothing in the log
    const int content = ContentOf(component, g_kind[kind].name);
    if (content < 0 || content == kind) return false;
    u8* const inventory = InventoryOf(world);
    const Stock stock = Find(inventory, c_key(content));
    if (!stock.key) {
        port::Log("randomizer: the inventory has no %s, the crystal stays as it is", c_name(content));
        return false;
    }
    if (content >= NKIND && (stock.amount || stock.capacity)) {
        port::Log("randomizer: you have %s already, the crystal gives its crystals", c_name(content));
        return false;
    }
    const u32 place = guid_h(At<u8*>(component, kInfo) + kInfoGuid);
    if (content < K_CRYS0) {
        Reconcile(inventory);
        if (HasGiven(place)) {
            port::Log("randomizer: this crystal has given its %s already, it gives its crystals", c_name(content));
            return false;
        }
    }
    Add(inventory, stock, content);
    if (content < K_CRYS0) Remember(place, (u32)Find(inventory, c_key(content)).capacity);  // not before Add, which reconciles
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
    enum : u32 { kUsed = 1, kLogic = 2, kFree = 4 /* free order, only with kLogic */, kFreeRoam = 8 /* port/FreeGame.h, no round */ };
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
    r.flags |= Round::kUsed | (g_seed && g_logic_on ? Round::kLogic | (g_free_on ? Round::kFree : 0) : 0), r.seed = g_seed;
    rando_code(r.code);
    return r;
}
std::string NameOf(const Round& r, const std::string& freeOrder = "free order") {
    if (!r.Is()) return r.flags & Round::kFreeRoam ? "Free Roam" : "no randomizer";
    const std::string code(r.code, strnlen(r.code, sizeof r.code));
    return (r.seed ? "Seed " + std::to_string(r.seed) + ", " + code : "randomizer.txt, " + code) + (r.flags & Round::kFree ? ", " + freeOrder : "");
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
    else port::message::Show(now.flags ? "R_MsgRandoOther" : "R_MsgRandoOff", NameOf(saved, port::message::InGameLanguage("RandoFree")));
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
// is always loaded: a place that gives them keeps its own, and so do the crystals of Sol Valley.
// A trial, off by default: MP4_RANDOMIZER_MODELS=1 shows the real Morph Ball where a ball lies, =all at every place that can change
// its look (to see at the first one whether the game draws it; what the places give stays the same).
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

[[gnu::noinline]] void GiveLooks() {
    std::vector<port::looks::Place> places;
    std::vector<port::looks::Model> models;
    const char* const trial = std::getenv("MP4_RANDOMIZER_MODELS");
    const bool everywhere = trial && !std::strcmp(trial, "all"), balls = everywhere || (trial && !std::strcmp(trial, "1"));
    const std::string ball = Guid(kBallEffect);
    if (g_np > 0 && !g_vhave[0]) port::Log("randomizer: randomizer_places.txt names no effects (\"V\" lines): make it anew to see on the ground what a place gives");
    for (int p = 0; p < g_np; p++) {
        const int content = g_pk[p], look = content < NKIND ? content : NKIND;
        const bool model = balls && g_vhave[NKIND] && (everywhere || IsBall(content));
        if (g_po[p] >= K_CRYS0 || (!model && (content == g_po[p] || !g_vhave[look]))) continue;
        const u8(*const effects)[16] = g_vfx[model ? NKIND : look];
        if (model && models.empty()) models.push_back({ball, Guid(effects[0]), Guid(kBallModel), "Worlds/Suits/universeRoom.pak"});
        places.push_back({Guid(g_pg[p]), model ? ball : Guid(effects[0]), Guid(effects[1])});
    }
    if (balls) port::Log("randomizer: trial, the model of the Morph Ball %s", everywhere ? "at every place" : models.empty() ? "is needed nowhere in this round" : "where a ball lies");
    port::looks::Set(std::move(places), std::move(models));
}

}  // namespace

// Before the game's threads start: afterwards the table only is read. Seed 0: only randomizer.txt, if there is one. freeOrder: only with logic
void StartRandomizer(const std::string& folder, u32 seed, bool logic, bool freeOrder = false) {
    sFolder = folder;
    g_tab[0] = 0;
    g_logic_on = logic, g_free_on = logic && freeOrder;
    g_np = 0;       // no places: with randomizer.txt, or without a file of them
    g_seed = seed;
    port::looks::Set({});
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
    GiveLooks();
}

void mp4x_start_randomizer() {
    namespace settings = port::settings;  // port::Initialize has loaded them, with the environment variables as start values
    const bool on = settings::Value(settings::Randomizer) != 0, logic = settings::Value(settings::RandoLogic) != 0, freeOrder = settings::Value(settings::RandoFree) != 0;
    if (!on && settings::Stored(settings::Randomizer)) return port::Log("randomizer: off in the PC settings");  // randomizer.txt too
    std::filesystem::path save = port::HostPath(port::GetConfig().savePath).lexically_normal();
    if (!save.has_filename()) save = save.parent_path();
    const std::string folder = port::Utf8Path(save.parent_path());
    StartRandomizer(folder.empty() ? "./" : folder + "/", on ? settings::Seed() : 0, logic, freeOrder);
}

u64 __wrap__ZN24CVariableReaderComponent10SetMaximumEP12StateContextP12MessageValue(u8* component, u8* world, const u8* message) {
    if (mp4x_first_ammo(component, world, message)) return 0;
    alignas(8) u8 changed[kMessageSize];
    return __real__ZN24CVariableReaderComponent10SetMaximumEP12StateContextP12MessageValue(component, world, Swap(component, world, message, changed, true));
}

u64 __wrap__ZN24CVariableReaderComponent11SetVariableEP12StateContextP12MessageValue(u8* component, u8* world, const u8* message) {
    alignas(8) u8 changed[kMessageSize];
    return __real__ZN24CVariableReaderComponent11SetVariableEP12StateContextP12MessageValue(component, world, Swap(component, world, message, changed, false));
}

u64 __wrap__ZN24CVariableReaderComponent12AddToMaximumEP12StateContextP12MessageValue(u8* component, u8* world, const u8* message) {
    return TakeTank(component, world, message) ? 0 : __real__ZN24CVariableReaderComponent12AddToMaximumEP12StateContextP12MessageValue(component, world, message);
}

u64 __wrap__ZN24CVariableReaderComponent13HandleMessageEP12StateContextP7Message(u8* component, u8* world, u8* message, float a, float b) {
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
        if (tTaking.other) Announce(content);
    }
    __real__Z13AddToVariableP17GameVariableTablePhRK15GameVariableRef10ShowChangePvf(inventory, world, key, notice, place, amount);
}

u64 __wrap__Z10Init8F7564P9Obj8F7564Phjj(u8* saves, u8* game, u32 slot, u32 header) {
    const u64 result = __real__Z10Init8F7564P9Obj8F7564Phjj(saves, game, slot, header);
    SetRound(slot, Now());
    if (slot < kSlotCount) SetTaken(&sSlotTaken[StateOf(slot)], &sTaken), port::slots::Changed(slot, true);
    return result;
}

u64 __wrap_Fn_7100978FEC(u8* saves, u64 slot, u8* game) {
    if ((u32)slot < kSlotCount) {
        if (HasSlot(saves, slot)) CheckRound(slot);
        else SetRound(slot, {}), SetTaken(&sSlotTaken[StateOf((u32)slot)], nullptr), SetTaken(&sTaken, nullptr);  // the game makes an empty one
        port::slots::Changed((u32)slot, true);
    }
    return __real_Fn_7100978FEC(saves, slot, game);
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
