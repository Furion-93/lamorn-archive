// port/launcher/Randomizer.cpp: fixed seeds give the rounds they give in mp4-recomp, the messages of the inventory arrive with the item of
// the round, and whoever takes everything has what the original gives. Takes the place of the game: an inventory, components, pickups and
// the functions behind the wrapped names. The rounds of the save slots go through a save.bin and back.
#include <algorithm>
#include <fstream>
#include <functional>
#include <random>
#include <map>
#include <memory>
#include <set>
#include <sstream>
#include <thread>
#include <tuple>
#include <vector>

#include "port/Message.h"
namespace port::message {
static std::vector<std::string> sTold;
static void Tell(const char* key, const std::string& value = "") { sTold.push_back(std::string(key) + " " + value); }
}  // namespace port::message
#define Show Tell
#include "../launcher/Randomizer.cpp"
#undef Show
// three slots, always the same ones (launcher/SaveSlots.cpp has its own test)
namespace port::slots {
u32 StateOf(u32 entry) { return entry; }
void Changed(u32, bool) {}
void BeforeRead(u8*) {}
void AfterRead(u8*) {}
void BeforeWrite(u8*) {}
void AfterWrite(u8*) {}
void Autosaved(u32) {}
}  // namespace port::slots
#include "Check.h"

extern "C" {  // launcher/SceneViewer.cpp: nobody watches a scene
bool mp4x_viewer_on() { return false; }
}

namespace {
struct Call {
    int handler;  // 0 give, 1 refill
    const u8* message;
    u32 key, value;
    std::vector<u8> bytes;
};
std::vector<Call> sCalls;
void Note(int handler, const u8* message) {
    sCalls.push_back({handler, message, At<u32>(message, 8), At<u32>(message, 28), {message, message + kMessageSize}});
}

std::string Code() {
    char code[8];
    rando_code(code);
    return code;
}
std::string Text(const std::filesystem::path& file) {
    std::ostringstream text;
    text << std::ifstream(file).rdbuf();
    return text.str();
}
}  // namespace

// the game's functions, as far as the hooks see them
GAME int mp4x_story_place(int i, const u8** room, const double** at, u32* item, u32* state) {  // two of StoryStart.cpp
    static const u8 rooms[2][16] = {{1}, {2}};
    static const double places[2][3] = {{1, 2, 3}, {4, 5, 6}};
    if (i < 0 || i > 1) return 0;
    *room = rooms[i], *at = places[i], *item = i ? kCrystal : 0xc1ef8dfa, *state = 0x53740000u + (u32)i;
    return 1;
}
namespace {
void Set(u8* inventory, const u8* key, size_t field, int value) {
    const Stock stock = Find(inventory, At<u32>(key, 0));
    CHECK(stock.key && !std::memcmp(stock.key, key, kKeySize));  // hash and GUID
    if (stock.key) At<float>(At<u8*>(inventory, kValues) + (stock.key - At<u8*>(inventory, kKeys)) / kKeySize * kValueSize, field) = (float)value;
}
}  // namespace
bool mp4x_more_crystals(u8*, u8*, u8*) { return false; }
bool mp4x_first_ammo(u8*, u8*, const u8*) { return false; }
void mp4x_story_loaded(u8*) {}
bool mp4x_finish_saves(u8*, u8*, u32) { return false; }
void mp4x_finish_saved(u8*, bool) {}
void mp4x_finish_loaded(u8*, u64, u8*) {}
static bool sStoryRuns;  // what StoryStart.cpp says of the keys
static u32 sKeys;
static int sGoal = 5;
bool mp4x_story_keys(const u8*, u32* keys, int* goal) { return *keys = sKeys, *goal = sGoal, sStoryRuns; }
static bool sWindows;  // the game's window for finds takes them
static std::vector<std::pair<u32, int>> sFinds;
bool mp4x_tell_find(u32 item, int amount) { return sWindows && (sFinds.push_back({item, amount}), true); }
const char* mp4x_find_text(u32 item, int amount) {  // a text of its own for each
    static std::map<std::pair<u32, int>, std::string> texts;
    return sWindows ? texts.try_emplace({item, amount}, "Acquire_" + std::to_string(item) + " " + std::to_string(amount)).first->second.c_str() : nullptr;
}
int mp4x_finds_of(const char* text, u32* items, int most) {
    static const std::pair<const char*, std::vector<u32>> kTexts[] = {{"Acquire_PsychicBoots", {0x2afe2ea8, 0x357f91cb}}, {"Acquire_FireShot", {0x85d8c2f7}}};
    for (const auto& [name, all] : kTexts)
        if (!std::strcmp(name, text) && most >= (int)all.size()) return std::copy(all.begin(), all.end(), items), (int)all.size();
    return 0;
}
u64 __real__ZN24CVariableReaderComponent10SetMaximumEP12StateContextP12MessageValue(u8*, u8* world, const u8* message) {
    Note(0, message);
    if (At<u8*>(world, kGame) && At<int>(InventoryOf(world), kCount)) Set(InventoryOf(world), message + kKey, kCapacity, At<int>(message, kValue));
    return 11;
}
u64 __real__ZN24CVariableReaderComponent11SetVariableEP12StateContextP12MessageValue(u8*, u8* world, const u8* message) {
    Note(1, message);
    if (At<u8*>(world, kGame) && At<int>(InventoryOf(world), kCount)) Set(InventoryOf(world), message + kKey, 0, At<int>(message, kValue));
    return 22;
}
u64 __real__ZN24CVariableReaderComponent12AddToMaximumEP12StateContextP12MessageValue(u8*, u8* world, const u8* message) {
    u8* const inventory = InventoryOf(world);
    __wrap__ZN17GameVariableTable10SetMaximumERK15GameVariableRefi(inventory, message + kKey, (u32)(Find(inventory, At<u32>(message, kKey)).capacity + At<int>(message, kValue)));
    return 0;
}
void __real__ZN17GameVariableTable10SetMaximumERK15GameVariableRefi(u8* inventory, const u8* key, u64 capacity) { Set(inventory, key, kCapacity, (int)(u32)capacity); }
void _ZN17GameVariableTable8SetValueERK15GameVariableRefi(u8* inventory, const u8* key, u64 amount) { Set(inventory, key, 0, (int)(u32)amount); }
void __real__Z13AddToVariableP17GameVariableTablePhRK15GameVariableRef10ShowChangePvf(u8* inventory, u8*, const u8* key, u64, u8*, float amount) {
    Set(inventory, key, 0, Find(inventory, At<u32>(key, 0)).amount + (int)amount);
}
int sPassed;  // messages the game got itself
static std::function<u64(u8*, u8*)> sAltar;  // what a shrine's altar does when it has asked
u64 __real__ZN24CVariableReaderComponent13HandleMessageEP12StateContextP7Message(u8* component, u8* world, u8* message, float a, float b) {
    CHECK(a == 1.5f && b == 2.5f);
    sPassed++;
    if (At<u32>(message, kMessageId) == 0x691E9503) return sAltar ? sAltar(component, world) : 55;
    const u8* const payload = At<u8*>(message, kPayload);
    if (At<u32>(message, kMessageId) == 0x7DED1761)
        Set(InventoryOf(world), payload + kKey, 0, Find(InventoryOf(world), At<u32>(payload, kKey)).amount + At<int>(payload, kValue));
    return 55;
}
void __real_Fn_71006F4600(u8* pickup, u8* world, u64, u64) {
    const u8* const properties = At<u8*>(pickup, kProperties);
    u8* const inventory = InventoryOf(world);
    const int step = At<int>(properties, kPickupStep);
    if (step) __wrap__ZN17GameVariableTable10SetMaximumERK15GameVariableRefi(inventory, properties + kPickupKey, (u32)(Find(inventory, At<u32>(properties, kPickupKey)).capacity + step));
    __wrap__Z13AddToVariableP17GameVariableTablePhRK15GameVariableRef10ShowChangePvf(inventory, world, properties + kPickupKey, 0, nullptr, (float)At<int>(properties, kPickupAmount));
}

// The save file system: a slot is its number of bytes and one letter, the file has them one after the other
namespace {
// numbers behind the slots can stand at any byte of the file
u32 Number(const u8* at) { u32 n; return std::memcpy(&n, at, sizeof n), n; }
void PutNumber(u8* at, u32 n) { std::memcpy(at, &n, sizeof n); }
struct Slot { u32 size; u8 letter; };
struct Saves {
    alignas(8) u8 bytes[0x4100] = {};
    std::vector<u8> file = std::vector<u8>(0x2000);
    Slot slots[6] = {};
    Saves() { At<u32>(bytes, kFileCapacity) = (u32)file.size(), At<u8*>(bytes, kFileBuffer) = file.data(); }
    Slot*& operator[](u64 i) { return At<Slot*>(bytes, kSlots + 16 * i + 8); }
    void Put(u64 i, Slot slot) { slots[i] = slot, (*this)[i] = &slots[i]; }
    std::vector<u8> Written() { return {file.begin(), file.begin() + At<u32>(bytes, kFileSize)}; }
    // as Fn_710071E350: false, if the CRC or the size is wrong
    bool Read(const std::vector<u8>& from) {
        std::fill(file.begin(), file.end(), 0xEE);
        std::copy(from.begin(), from.end(), file.begin());
        const u32 size = At<u32>(file.data(), 4);
        if (size + 8 != from.size() || _Z17Crc32Update8CCA6CPKhjj(file.data() + 8, size, ~0u) != At<u32>(file.data(), 0)) return false;
        __wrap_Fn_710071E520(bytes);
        return true;
    }
};
Saves* sSaves;
}  // namespace
u32 _Z17Crc32Update8CCA6CPKhjj(const u8* data, u32 size, u32 crc) {
    for (; size; size--) {
        crc ^= *data++;
        for (int bit = 0; bit < 8; bit++) crc = crc >> 1 ^ (crc & 1 ? 0xEDB88320u : 0);
    }
    return crc;
}
u64 __real__Z10Init8F7564P9Obj8F7564Phjj(u8*, u8* game, u32 slot, u32) { return sSaves->Put(slot, {100 + (u32)slot, *game}), 33; }
u64 __real_Fn_7100978FEC(u8*, u64 slot, u8* game) {
    if (!(*sSaves)[slot]) sSaves->Put(slot, {1, 0});
    return *game = (*sSaves)[slot]->letter, 44;
}
void __real_Fn_7100EC8F90(u8*, u64 from, u64 to) { if ((*sSaves)[from]) sSaves->Put(to, *(*sSaves)[from]); }
void __real_Fn_7100EC8F4C(u8*, u64 slot) { (*sSaves)[slot] = nullptr; }
void __real__Z10Init92C2A0P9Obj92C2A0Phm(u8* saves, u8*, u64) {
    u8* const file = sSaves->file.data();
    size_t at = 8;
    for (u64 i = 0; i < 6; i++) file[at++] = (*sSaves)[i] != nullptr;
    for (u64 i = 0; i < 6; i++) {
        const Slot* slot = (*sSaves)[i];
        if (!slot) continue;
        PutNumber(file + at, slot->size), std::memset(file + at + 4, slot->letter, slot->size), at += 4 + slot->size;
    }
    At<u32>(file, 4) = (u32)at - 8, At<u32>(file, 0) = _Z17Crc32Update8CCA6CPKhjj(file + 8, (u32)at - 8, ~0u);
    At<u32>(saves, kFileSize) = (u32)at;
}
void __real_Fn_710071E520(u8*) {
    const u8* const file = sSaves->file.data();
    size_t at = 14;
    for (u64 i = 0; i < 6; i++) {
        (*sSaves)[i] = nullptr;
        if (!file[8 + i]) continue;
        sSaves->Put(i, {Number(file + at), file[at + 4]});
        at += 4 + Number(file + at);
    }
}

namespace {
void TestSaves(const std::string& folder) {
    auto& told = port::message::sTold;
    const auto start = [&](u32 seed, bool logic = true) { StartRandomizer(folder, seed, logic); };
    const auto open = [](Saves& saves, const std::vector<u8>& file) { sSaves = &saves; CHECK(saves.Read(file)); };
    const auto save = [](u32 slot, u8 letter) { CHECK(__wrap__Z10Init8F7564P9Obj8F7564Phjj(sSaves->bytes, &letter, slot, 1) == 33); };
    const auto write = [] { __wrap__Z10Init92C2A0P9Obj92C2A0Phm(sSaves->bytes, nullptr, 1); return sSaves->Written(); };
    // what is shown when a slot is loaded
    const auto load = [&](u64 slot, u8 letter) {
        told.clear();
        u8 game = 0;
        CHECK(__wrap_Fn_7100978FEC(sSaves->bytes, slot, &game) == 44 && game == letter);
        CHECK(told.size() <= 1);
        return told.empty() ? std::string() : told[0];
    };
    // off, and nothing in the file: byte for byte what the game writes
    start(0);
    Saves a;
    sSaves = &a;
    save(0, 'a');
    const std::vector<u8> plain = write();
    __real__Z10Init92C2A0P9Obj92C2A0Phm(a.bytes, nullptr, 1);
    CHECK(plain == a.Written() && plain.size() == 8 + 6 + 4 + 100);
    CHECK(load(0, 'a').empty());

    // three slots of three rounds; every step opens the file anew, as the game does
    start(7);
    Saves b;
    open(b, plain);
    CHECK(load(0, 'a') == "R_MsgRandoNone ");
    CHECK(load(0, 'a').empty());  // told once
    save(1, 'b');
    const std::vector<u8> one = write();
    CHECK(one.size() == plain.size() + 4 + 101 + sizeof(Tail));
    start(8, false);
    Saves c;
    open(c, one);
    save(2, 'c');
    const std::vector<u8> two = write();
    CHECK(two.size() == one.size() + 4 + 102);
    Saves d;
    open(d, two);
    CHECK(load(2, 'c').empty());
    CHECK(load(1, 'b') == "R_MsgRandoOther Seed 7, 83T-CLX");
    CHECK(load(0, 'a') == "R_MsgRandoNone ");
    start(8, true);  // the same seed with logic is another round
    CHECK(load(2, 'c').starts_with("R_MsgRandoOther Seed 8, "));
    start(7);
    CHECK(load(1, 'b').empty());
    start(0);
    CHECK(load(1, 'b') == "R_MsgRandoOff Seed 7, 83T-CLX");
    CHECK(load(0, 'a').empty());

    // copying and deleting; what goes on without the randomizer no longer belongs to the round
    __wrap_Fn_7100EC8F90(d.bytes, 1, 4);
    __wrap_Fn_7100EC8F4C(d.bytes, 2);
    __wrap_Fn_7100EC8F90(d.bytes, 2, 1);  // an empty one: the game copies nothing
    std::vector<u8> three = write();
    Saves e;
    open(e, three);
    CHECK(load(4, 'b') == "R_MsgRandoOff Seed 7, 83T-CLX" && load(1, 'b').empty() && load(0, 'a').empty());  // 1 is the same round: told already
    CHECK(!sRounds[2].flags && sRounds[1].seed == 7 && sRounds[4].seed == 7);
    save(1, 'x'), save(4, 'x');
    CHECK(write().size() == 8 + 6 + (4 + 100) + (4 + 101) + (4 + 104));  // no slot of a round is left: no tail

    // randomizer.txt has no seed, its table still makes a round
    std::ofstream(port::HostPath(folder + "randomizer.txt")) << "Space Jump = boost ball\n";
    start(0);
    save(1, 'y');
    const std::vector<u8> own = write();
    std::filesystem::remove(port::HostPath(folder + "randomizer.txt"));
    start(7);
    Saves f;
    open(f, own);
    CHECK(load(1, 'y').starts_with("R_MsgRandoOther randomizer.txt, "));

    // a file without a tail after one with it, a damaged tail, one of a later version, no room
    open(f, plain);
    CHECK(load(0, 'a') == "R_MsgRandoNone " && !sRounds[1].flags);
    std::vector<u8> odd = one;
    odd[odd.size() - 12]++;
    CHECK(!f.Read(odd));  // the CRC covers the tail
    odd = one, PutNumber(&odd[odd.size() - 16], 2);
    At<u32>(odd.data(), 0) = _Z17Crc32Update8CCA6CPKhjj(odd.data() + 8, (u32)odd.size() - 8, ~0u);
    open(f, odd);
    CHECK(!sRounds[1].flags);
    open(f, one);
    CHECK(sRounds[1].seed == 7);
    At<u32>(f.bytes, kFileCapacity) = (u32)one.size() - 1;
    CHECK(write().size() == one.size() - sizeof(Tail));

    // saved with Free Roam: the menu says so, the randomizer does not mind it
    start(0);
    Saves h;
    open(h, one);
    CHECK(!port::slots::MarkOf(0) && !std::strcmp(port::slots::MarkOf(1), "Randomizer"));
    sRounds[0].flags = Round::kFreeRoam;
    __wrap_Fn_7100EC8F90(h.bytes, 0, 4);
    const std::vector<u8> roam = write();
    open(h, roam);
    CHECK(!std::strcmp(port::slots::MarkOf(0), "FreeGame") && !std::strcmp(port::slots::MarkOf(4), "FreeGame") && !sRounds[0].Is());
    CHECK(load(0, 'a').empty() && NameOf(sRounds[0]) == "Free Roam");
    save(0, 'a');
    CHECK(!port::slots::MarkOf(0));  // goes on without it
}
}  // namespace

// Since `before` one message (any) or none; it names this content (as in g_pk of the core)
bool Told(size_t before, bool any, int content) {
    const auto& told = port::message::sTold;
    if (told.size() != before + any) return false;
    char key[24];
    std::snprintf(key, sizeof key, content < NKIND ? "R_Item_k%d" : "R_Item_%08x", content < NKIND ? (u32)content : c_key(content));
    return !any || (told.back().starts_with("R_MsgRandoItem ") && told.back().ends_with(port::message::InGameLanguage(key)));
}

// ---- free order: what you need lies where you can go by then. The same places as in tests/rando/run.py of mp4-recomp (FREE_PLACES)
const char* const kNeeds[] = {"-", "76c90c76+9dd86c1f", "85d8c2f7", "d93bdce5+d0754857|e8b101dd", "PB", "2b036471+Z9", "8a59534f+f9039ccb", "bc340ba0+@16|L5fc32ed3+ed100ad6"};
std::string FreeGuid(int i) {
    std::string hex;
    char two[3];
    for (int j = 0; j < 16; j++) std::snprintf(two, sizeof two, "%02x", (u8)(i * 37 + j * 11 + 1)), hex += two;
    return hex;
}
void WriteFreePlaces(const std::filesystem::path& path, bool needs) {
    const char* const names[] = {"M", "A10", "A20", "E", "P", "B", "C40", "C120", "C200", "C350"};
    std::ofstream file(path);
    for (int i = 0; i < 48; i++) file << FreeGuid(i) << ' ' << names[i < 40 ? i % 6 : 6 + i % 4] << " - -\n";
    for (int i = 0; i < 40 && needs; i++) file << "Q " << FreeGuid(i) << ' ' << kNeeds[i % 8] << "\n";
}

// Item slots as in the real file, by what they need; places as WriteFreePlaces
void WriteStoryPlaces(const std::filesystem::path& path) {
    WriteFreePlaces(path, true);
    std::ofstream file(path, std::ios::app);
    file << "S 03f5c010 -\nS c1ef8dfa 03f5c010\nS 85d8c2f7 ed100ad6+76c90c76\nS f9039ccb 85d8c2f7+03f5c010\n";
    for (const auto& item : kItems)
        if (item.key != 0x03f5c010 && item.key != 0xc1ef8dfa && item.key != 0x85d8c2f7 && item.key != 0xf9039ccb && item.key != kCrystal) {
            char line[64];
            std::snprintf(line, sizeof line, "S %08x %s\n", item.key, item.key & 1 ? "c1ef8dfa+Z6" : "ed100ad6+744f5299+@24");
            file << line;
        }
}

// What it takes to get into a shrine, written down once more: the landings open to the visor (the crystal), then a barrier of fire, ice or
// thunder. By the room of a place, or by the item whose slot is in the shrine
bool GetsIn(const std::string& room, u32 slot, const std::function<bool(u32)>& has) {
    constexpr u32 kFire = 0x85d8c2f7, kIce = 0x2b036471, kThunder = 0x8a59534f;
    const auto in = [&](std::initializer_list<const char*> rooms) { return std::any_of(rooms.begin(), rooms.end(), [&](const char* r) { return room.starts_with(std::string("Sol Valley / sv_30") + r); }); };
    const auto of = [&](std::initializer_list<u32> slots) { return std::find(slots.begin(), slots.end(), slot) != slots.end(); };
    const u32 shot = in({"4"}) || of({0xdc796cf2, 0xc7b3e474}) ? kFire : in({"2", "3"}) || of({0x27b44297, 0xcf2cac34}) ? kIce : in({"1", "6", "8"}) || of({0xb0d89471, 0x13e8a6bd}) ? kThunder : 0;
    return !shot || (has(shot) && has(kCrystal));
}

// A player "After the Story", without the core's own search: she has the Vi-O-La, and nothing psychic works before the crystal. "": everything can be had
std::string PlayStory(int* open) {
    const auto bit = [](u32 key) { return 1u << lt_index(key); };
    const u32 psychic = bit(0x03f5c010) | bit(0x9dd86c1f) | bit(0x2afe2ea8) | bit(0xf9039ccb) | bit(0x8c517f84) | bit(0xd0754857);
    std::set<int> done;  // places, behind them item slots
    u32 have = start_bits(), slots = 0;
    *open = 0;
    for (bool first = true, more = true; more; first = false) {
        std::vector<int> now;
        for (int l = 0; l < g_np + g_nkeys; l++) {
            if (done.contains(l)) continue;
            const Req* q = nullptr;
            if (l < g_np) q = &g_preq[l];
            else
                for (int j = 0; j < g_nsreq; j++)
                    if (g_skey[j] == g_keys[l - g_np]) q = &g_sreq[j];
            if (!q) return "an item slot without what it needs";
            bool can = false;
            for (int k = 0; k < q->nalt; k++) can |= !(q->need[k] & ~have) && !(q->loc[k] & ~slots) && (!(q->need[k] & psychic) || have & bit(kCrystal));
            if (can && !GetsIn(l < g_np ? g_pname[l] : "", l < g_np ? 0 : g_keys[l - g_np], [&](u32 key) { return (have & bit(key)) != 0; }))
                return "a shrine counts as open before she can get in: " + std::string(l < g_np ? g_pname[l] : name_of(g_keys[l - g_np]));
            if (can) now.push_back(l);
        }
        for (int l : now) {
            done.insert(l);
            const int content = l < g_np ? g_pk[l] : g_slotc[l - g_np];
            have |= c_bit(content);
            if (l >= g_np) {
                if (const int i = lt_index(g_keys[l - g_np]); i >= 0) slots |= 1u << i;
            }
        }
        if (first) *open = (int)now.size();
        more = !now.empty();
    }
    for (int l = 0; l < g_np + g_nkeys; l++)
        if ((l >= g_np || g_preq[l].have) && !done.contains(l)) return "never reached: " + std::string(l < g_np ? g_pname[l] : name_of(g_keys[l - g_np]));
    for (int p = 0; p < g_np; p++)
        if (g_po[p] >= K_CRYS0 && c_bit(g_pk[p]) & ~(PB_BIT | start_bits()) && std::none_of(port::looks::Spots().begin(), port::looks::Spots().end(), [&](const auto& s) { return s.guid == Guid(g_pg[p]); }))
            return "something needed lies in a crystal that the map does not show: " + std::string(g_pname[p]);
    for (int p = 0; p < g_np; p++)
        if (!g_preq[p].have && c_bit(g_pk[p]) & ~(PB_BIT | start_bits())) return "something needed lies where nobody knows what it takes: " + std::string(g_pname[p]);
    return {};
}

// A player who takes whatever is open, without the core's own search. "": the round can be finished and nothing needed lies in a crystal
std::string PlayFree() {
    struct Spot { u32 item; int content; std::string needs; bool done = false; };
    std::vector<Spot> spots;
    const auto prog = [](u32 key) { int optional; const int point = logic_t(key, &optional); return optional ? 0 : point; };
    for (u32 i = 0; i < g_tab[0]; i++) {
        const u32 to = g_tab[2 + 3 * i];
        spots.push_back({g_tab[1 + 3 * i], IS_CMARK(to) ? (int)(to & 15) : NKIND + (int)(std::find(g_keys, g_keys + g_nkeys, to) - g_keys), ""});
    }
    for (int s = 0; s < g_nkeys; s++)  // not in the table: gives what it gave
        if (std::none_of(spots.begin(), spots.end(), [&](const Spot& spot) { return spot.item == g_keys[s]; })) spots.push_back({g_keys[s], NKIND + s, ""});
    for (int p = 0; p < g_np; p++) {
        if (p >= 40) {
            if (g_pk[p] >= NKIND && prog(c_key(g_pk[p]))) return "something needed lies in a crystal";
            continue;
        }
        spots.push_back({0, g_pk[p], kNeeds[p % 8]});
    }
    if (spots.size() != 68) return "places are missing";
    std::set<u32> have, slots;
    bool bomb = false;
    for (bool more = true; more;) {
        more = false;
        int story = 255;  // the first point whose scene has not been
        for (const Spot& s : spots)
            if (s.item && !s.done && prog(s.item)) story = std::min(story, prog(s.item));
        const auto open = [&](const Spot& s) {
            if (s.item) {
                int optional;
                const int point = logic_t(s.item, &optional);
                if (story < point) return false;
                for (int i = 0; i < g_nkeys; i++) {
                    const int t = prog(g_keys[i]);
                    if (t && t < point && !have.contains(g_keys[i])) return false;
                    if (optional || t != point || have.contains(g_keys[i])) continue;  // its scene needs what it gives in the original
                    bool here = false;
                    for (const Spot& o : spots) here |= o.item && prog(o.item) == point && o.content == NKIND + i;
                    if (!here) return false;
                }
                return true;
            }
            std::stringstream ways(s.needs);
            for (std::string way; std::getline(ways, way, '|');) {
                std::stringstream words(way);
                bool ok = true;
                for (std::string w; std::getline(words, w, '+');)
                    ok &= w == "-" || (w == "PB" ? bomb : w[0] == '@' || w[0] == 'Z' ? story >= std::stoi(w.substr(1)) : w[0] == 'L' ? slots.contains((u32)std::stoul(w.substr(1), nullptr, 16)) : have.contains((u32)std::stoul(w, nullptr, 16)));
                if (ok) return true;
            }
            return false;
        };
        for (Spot& s : spots) {
            if (s.done || !open(s)) continue;
            s.done = more = true;
            if (s.item) slots.insert(s.item);
            if (s.content >= NKIND) have.insert(c_key(s.content));
            bomb |= s.content == 4;
            break;  // the story may be further now
        }
    }
    for (const Spot& s : spots) if (!s.done) return "a place cannot be reached";
    return "";
}

// Follows the hints from the start to the end. Each names something she lacks; with a logic that knows the places it is in reach by what she has
// (with every place that asks for less taken), or a power bomb expansion that others wait for. "": all is had, in as many steps as there are items
std::string FollowHints(int* bombs) {
    Standing now;
    now.items.assign((size_t)ItemCount(), false), now.found.assign(sLocations.size(), false);
    const auto have = [&](u32 item) { for (int i = 0; i < ItemCount(); i++) if (ItemAt(i) == item) now.items[(size_t)i] = true; };
    if (g_start_valley) have(0x744f5299), have(0xed100ad6);
    size_t needed = 0;
    for (int i = 0; i < ItemCount(); i++) needed += OrderOf(ItemAt(i)) >= 0 && !now.items[(size_t)i];
    for (size_t step = 0;; step++) {
        const int hint = NextFind(now);
        if (hint == kNothingLeft) {
            for (int i = 0; i < ItemCount(); i++)
                if (OrderOf(ItemAt(i)) >= 0 && !now.items[(size_t)i]) return "the hints end too early";
            return step == needed ? "" : "the hints take too many steps";
        }
        if (hint < 0 || step > needed || now.found[(size_t)hint]) return "no way on";
        const Location& l = sLocations[(size_t)hint];
        now.found[(size_t)hint] = true;
        if (l.what == (CMARK | 4u)) {
            if (now.powerBomb) return "a second power bomb";
            now.powerBomb = true, ++*bombs, step--;
            continue;
        }
        if (IS_CMARK(l.what) || OrderOf(l.what) < 0) return "a hint for nothing one needs";
        have(l.what);
    }
}

void TestFree(const std::filesystem::path& dir) {
    const std::string folder = port::Utf8Path(dir) + "/";
    const auto table = [] { return std::vector<u32>(g_tab, g_tab + 1 + 3 * g_tab[0]); };
    // without the places, and without what they need: the round of the classic logic, and it says so
    for (const bool file : {false, true}) {
        if (file) WriteFreePlaces(dir / "randomizer_places.txt", false);
        StartRandomizer(folder, 598, true);
        const Round classic = Now();
        const auto same = table();
        const std::string info = Text(dir / "randomizer_seed.txt"), spoiler = Text(dir / "randomizer_spoiler.txt");
        const std::vector<u8> given(g_pk, g_pk + g_np);
        StartRandomizer(folder, 598, true, true);
        CHECK(Now() == classic && classic.flags == (Round::kUsed | Round::kLogic) && table() == same && given == std::vector<u8>(g_pk, g_pk + g_np));
        CHECK(Text(dir / "randomizer_seed.txt") == info && Text(dir / "randomizer_spoiler.txt") == spoiler);
    }
    // the logic of "After the Story": the crystal is an item, everything can be had from Sol Valley on
    WriteStoryPlaces(dir / "randomizer_places.txt");
    std::set<u32> crystalAt;
    for (u32 seed = 1; seed <= 150; seed++) {
        StartRandomizer(folder, seed, true, false, true, false, false, 2);
        int open = 0;
        const std::string wrong = PlayStory(&open);
        if (!wrong.empty()) std::printf("seed %u: %s\n", seed, wrong.c_str());
        CHECK(wrong.empty() && open >= 2 && g_free_on && g_nkeys == 29);
        CHECK(Now().flags == (Round::kUsed | Round::kLogic | Round::kFree | Round::kStory | Round::kStoryLogic | Round::kShrines) && NameOf(Now()).ends_with(", after the story") && NameOf(Now()).find("free order") == std::string::npos);
        for (u32 i = 0; i < g_tab[0]; i++)
            if (g_tab[2 + 3 * i] == kCrystal) crystalAt.insert((u32)g_tab[1 + 3 * i]);
        CHECK(port::looks::Signs().size() == 2);
        int bombs = 0;
        const std::string lost = FollowHints(&bombs);
        if (!lost.empty()) std::printf("hints, seed %u: %s\n", seed, lost.c_str());
        CHECK(lost.empty() && bombs <= 1);
    }
    CHECK(crystalAt.size() == 2);  // its own slot and that of the Control Beam: everything else needs it (the open air of Sol Valley is not in this file)
    // with small crystals items she needs lie in the desert as well, in crystals the map shows
    {
        std::ofstream file(dir / "randomizer_places.txt", std::ios::app);
        for (int i = 60; i < 160; i++) {
            const char* const room = i < 100 ? "RoomTile 01_02" : i < 130 ? "sv_3012_challenge" : i < 159 ? "sv_1020_chronoTowerExterior" : "RoomTile 07_04";
            file << FreeGuid(i) << (i == 159 ? " C350" : i % 3 && i >= 100 && i < 130 ? " C40" : " C6") << " - -\nR " << FreeGuid(i) << " Sol Valley / " << room << "\n";
        }
    }
    int inCrystals = 0, most = 0;
    for (u32 seed = 1; seed <= 300; seed++) {
        const bool small = seed % 3 != 0;
        StartRandomizer(folder, seed, true, false, true, false, small, 3);
        int open = 0, needed = 0;
        const std::string wrong = PlayStory(&open);
        if (!wrong.empty()) std::printf("seed %u: %s\n", seed, wrong.c_str());
        CHECK(wrong.empty() && !(Now().flags & Round::kInCrystals) == !small && Now().flags & Round::kShrines);
        for (int p = 0; p < g_np; p++)
            if (g_po[p] >= K_CRYS0 && c_bit(g_pk[p]) & ~(PB_BIT | start_bits())) {
                needed++;
                CHECK(std::string(g_pname[p]).starts_with("Sol Valley / RoomTile"));
            }
        CHECK(small || !needed);
        inCrystals += needed, most = std::max(most, needed);
        for (size_t i = 1; i < sSpotItems.size(); i++) {  // what she needs is in front
            int before, here;
            logic_t(sSpotItems[i - 1].first, &before), logic_t(sSpotItems[i].first, &here);
            const auto start = [](u32 key) { return key == 0x744f5299 || key == 0xed100ad6; };
            CHECK(!before || here || start(sSpotItems[i].first));
        }
    }
    CHECK(inCrystals > 200 && most <= 12);
    WriteStoryPlaces(dir / "randomizer_places.txt");
    StartRandomizer(folder, 598, true, false, true, false, false, 0);  // as before
    CHECK(g_nkeys == 28 && !(Now().flags & Round::kStoryLogic));
    StartRandomizer(folder, 598, true, false, true, false, false, 1);
    CHECK(g_nkeys == 29 && (Now().flags & (Round::kStoryLogic | Round::kShrines)) == Round::kStoryLogic);
    WriteFreePlaces(dir / "randomizer_places.txt", true);
    // FREE_CODES in run.py
    const std::tuple<u32, const char*, const char*> codes[] = {{1, "QMM-BRF", "LGG-DLS"}, {2, "XQH-YS6", "TVX-A4X"}, {598, "RWD-6BE", "5HX-CLG"}, {4812337, "UTW-EFX", "CNP-M6A"}};
    for (const auto& [seed, classic, freeOrder] : codes) {
        StartRandomizer(folder, seed, true);
        CHECK(Code() == classic);
        StartRandomizer(folder, seed, true, true);
        CHECK(Code() == freeOrder);
    }
    int inPlaces = 0, classicAgain = 0;
    for (u32 seed = 1; seed <= 1000; seed++) {
        StartRandomizer(folder, seed, true, true);
        if (!g_free_on) { classicAgain++; continue; }
        const std::string wrong = PlayFree();
        if (!wrong.empty()) printf("free order, seed %u: %s\n", seed, wrong.c_str());
        CHECK(wrong.empty());
        if (seed <= 200) {
            int bombs = 0;
            CHECK(FollowHints(&bombs).empty() && bombs <= 1);
        }
        for (int p = 0; p < 40; p++) if (g_pk[p] >= NKIND) { int optional; logic_t(c_key(g_pk[p]), &optional); inPlaces += !optional; }
    }
    printf("free order: 1000 seeds, %d classic again, %d needed items in places of expansions\n", classicAgain, inPlaces);
    CHECK(!classicAgain && inPlaces > 1000);
    int stuck = 0;  // the player above does notice a round that cannot be finished
    for (u32 seed = 1; seed <= 200; seed++) StartRandomizer(folder, seed, false), stuck += !PlayFree().empty();
    CHECK(stuck > 100);
    // off means off, whatever was before; without logic there is none
    StartRandomizer(folder, 598, false, true);
    CHECK(Now().flags == Round::kUsed);
    const auto off = table();
    StartRandomizer(folder, 598, false);
    CHECK(table() == off);
    // a slot knows it
    StartRandomizer(folder, 598, true, true);
    const Round round = Now();
    CHECK(round.flags == (Round::kUsed | Round::kLogic | Round::kFree) && NameOf(round) == "Seed 598, " + Code() + ", free order");
    StartRandomizer(folder, 598, true);
    CHECK(Now() != round && !(Now().flags & Round::kFree));
    std::filesystem::remove(dir / "randomizer_places.txt");
}

// the start of the program: the settings say which round it is
void TestSettings(const std::filesystem::path& dir) {
    namespace settings = port::settings;
    port::Config config;
    config.video = config.audio = false;
    config.savePath = (dir / "save").string();
    config.settingsPath = port::Utf8Path(dir / "pc_settings.ini");
    const auto start = [&](const char* file) {
        std::ofstream(dir / "pc_settings.ini") << file;
        settings::Load();
        StartRandomizer(port::Utf8Path(dir) + "/", 0, true);  // nothing left of the round before
        g_tab[0] = 0;
        mp4x_start_randomizer();
    };
    CHECK(port::Initialize(config));
    start("");
    CHECK(!Now().flags);
    start("RandoSeed = 598\n");
    CHECK(!Now().flags);
    for (const bool logic : {true, false}) {
        start(logic ? "Randomizer = 1\nRandoSeed = 598\n" : "Randomizer = 1\nRandoSeed = 598\nRandoLogic = 0\n");
        const Round menu = Now();
        CHECK(menu.seed == 598 && menu.flags == (logic ? Round::kUsed | Round::kLogic : Round::kUsed));
        StartRandomizer(port::Utf8Path(dir) + "/", 598, logic);
        CHECK(Now() == menu);
    }
    WriteFreePlaces(dir / "randomizer_places.txt", true);
    for (const char* logic : {"1", "0"}) {
        start((std::string("Randomizer = 1\nRandoSeed = 598\nRandoFree = 1\nRandoLogic = ") + logic + "\n").c_str());
        CHECK(Now().flags == (*logic == '1' ? Round::kUsed | Round::kLogic | Round::kFree : Round::kUsed));
    }
    std::filesystem::remove(dir / "randomizer_places.txt");
    std::ofstream(dir / "randomizer.txt") << "Space Jump = boost ball\n";
    start("");
    CHECK(Now().flags && !Now().seed);
    start("Randomizer = 0\n");  // switched off in the menu: the file too
    CHECK(!Now().flags);
    std::filesystem::remove(dir / "randomizer.txt");
    port::Shutdown();
}

// RandomizerTest story <folder with the real randomizer_places.txt> <seeds> [<logic, as StoryLogic>]
int StoryRounds(const std::string& folder, u32 seeds, int logic) {
    std::map<std::string, int> crystal;
    std::map<int, int> green;  // needed items in green crystals -> rounds
    int valley = 0, bad = 0, fewest = 1 << 30, rounds = 0;
    long long longest = 0;
    for (u32 seed = 1; seed <= seeds; seed++) {
        const auto begin = std::chrono::steady_clock::now();
        StartRandomizer(folder, seed, true, false, true, true, seed & 1, logic);
        longest = std::max<long long>(longest, std::chrono::duration_cast<std::chrono::milliseconds>(std::chrono::steady_clock::now() - begin).count());
        int open = 0;
        const std::string wrong = g_free_on ? PlayStory(&open) : "no fill";
        if (!wrong.empty()) std::printf("seed %u: %s\n", seed, wrong.c_str()), bad++;
        int bombs = 0;
        if (const std::string lost = FollowHints(&bombs); !lost.empty()) std::printf("hints, seed %u: %s\n", seed, lost.c_str()), bad++;
        fewest = std::min(fewest, open), rounds += g_last_sp;
        for (int s = 0; s < g_nkeys; s++)
            if (g_slotc[s] >= NKIND && g_keys[g_slotc[s] - NKIND] == kCrystal) crystal[std::string("slot of ") + name_of(g_keys[s])]++;
        int needed = 0;
        for (int p = 0; p < g_np; p++)
            if (c_bit(g_pk[p]) & ~(PB_BIT | start_bits())) needed += g_po[p] >= K_CRYS0, valley += g_po[p] < K_CRYS0 && std::string(g_pname[p]).starts_with("Sol Valley");
        if (seed & 1) green[needed]++;
        else if (needed) std::printf("seed %u: needed items in crystals without a map\n", seed), bad++;
        for (int p = 0; p < g_np; p++)
            if (g_pk[p] >= NKIND && g_keys[g_pk[p] - NKIND] == kCrystal) crystal[std::string(g_pname[p]).substr(0, 21)]++;
    }
    for (const auto& [where, n] : crystal) std::printf("crystal %5d  %s\n", n, where.c_str());
    for (const auto& [n, times] : green) std::printf("%d needed items in green crystals: %d rounds\n", n, times);
    std::printf("%.1f needed items at the other places of Sol Valley\n", (double)valley / seeds);
    std::printf("%u seeds, %d wrong; open at the start: at least %d; %.1f rounds; longest %lld ms\n", seeds, bad, fewest, (double)rounds / seeds, longest);
    return bad != 0;
}

int main(int argc, char** argv) {
    if ((argc == 4 || argc == 5) && !std::strcmp(argv[1], "story")) return StoryRounds(std::string(argv[2]) + "/", (u32)std::atoi(argv[3]), argc == 5 ? std::atoi(argv[4]) : 3);
    const std::filesystem::path dir = std::filesystem::temp_directory_path() / u8"mp4 randömizer test";
    std::filesystem::remove_all(dir);
    std::filesystem::create_directories(dir);
    const std::string folder = port::Utf8Path(dir) + "/";

    // the same codes as CORE_CODES in tests/rando/run.py of mp4-recomp: one seed, one round, in both versions of the game
    const std::pair<u32, const char*> codes[] = {{1, "H8Q-DGB"}, {2, "3NL-E7A"}, {7, "83T-CLX"}, {598, "A47-NYB"}, {4812337, "RVQ-CAX"}, {9999999, "MQF-GK3"}};
    for (const auto& [seed, code] : codes) {
        StartRandomizer(folder, seed, true);
        CHECK(Code() == code);
    }
    // every seed trades the 28 items among themselves; with logic none that is needed comes later than in the original
    for (u32 seed = 1; seed <= 3000; seed++) {
        for (bool logic : {true, false}) {
            StartRandomizer(folder, seed, logic);
            std::set<u32> from, to;
            bool late = false;
            for (u32 i = 0; i < g_tab[0]; i++) {
                const u32 a = g_tab[1 + 3 * i], b = g_tab[2 + 3 * i];
                from.insert(a), to.insert(b);
                int optional, slotOptional;
                const int point = logic_t(b, &optional);
                late |= !optional && logic_t(a, &slotOptional) > point;
            }
            if (g_tab[0] != 28 || from.size() != 28 || from != to || (logic && late)) {
                printf("seed %u, logic %d\n", seed, logic);
                CHECK(false);
            }
        }
    }
    StartRandomizer(folder, 598, true);
    CHECK(Code() == "A47-NYB");
    CHECK(Text(dir / "randomizer_spoiler.txt").find("Thunder Shot") != std::string::npos);
    CHECK(Text(dir / "randomizer_seed.txt").find("A47-NYB") != std::string::npos);

    // ---- the game's side
    std::vector<u8> world(64), holder(64), shared(kInventory + 8), inventory(0xE0), component(64), info(32);
    std::vector<u32> hashes;
    for (const auto& item : kItems) hashes.push_back(item.key);
    for (int kind = 0; kind <= K_CRYS0; kind++) hashes.push_back(g_kind[kind].key);
    for (u32 entry : {kMissionPage, kKeyCount, kBallJump}) hashes.push_back(entry);
    std::sort(hashes.begin(), hashes.end());
    hashes.erase(std::unique(hashes.begin(), hashes.end()), hashes.end());
    std::vector<u8> keys(hashes.size() * kKeySize);
    for (size_t i = 0; i < hashes.size(); i++) {
        std::memset(&keys[i * kKeySize], (int)i + 1, kKeySize);  // a GUID of its own
        std::memcpy(&keys[i * kKeySize], &hashes[i], 4);
    }
    At<u8*>(world.data(), 16) = holder.data(), At<u8*>(holder.data(), 8) = shared.data();
    At<u8*>(shared.data(), kInventory) = inventory.data();
    At<int>(inventory.data(), 0x48) = (int)hashes.size(), At<u8*>(inventory.data(), 0x50) = keys.data();
    std::vector<u8> values(hashes.size() * kValueSize);
    At<u8*>(inventory.data(), kValues) = values.data();
    component[28] = 0xD8 | 3;
    At<u8*>(component.data(), kInfo) = info.data();
    const auto keyOf = [&](u32 hash) { return &keys[(std::lower_bound(hashes.begin(), hashes.end(), hash) - hashes.begin()) * kKeySize]; };
    alignas(8) u8 message[kMessageSize];
    const auto send = [&](u32 hash, u32 value) {
        std::memset(message, 0xEE, sizeof message);
        std::memcpy(message + 8, keyOf(hash), kKeySize);
        std::memcpy(message + 28, &value, 4);
        const std::vector<u8> before(message, message + sizeof message);
        sCalls.clear();
        CHECK(__wrap__ZN24CVariableReaderComponent10SetMaximumEP12StateContextP12MessageValue(component.data(), world.data(), message) == 11);
        CHECK(__wrap__ZN24CVariableReaderComponent11SetVariableEP12StateContextP12MessageValue(component.data(), world.data(), message) == 22);
        CHECK(sCalls.size() == 2 && sCalls[0].handler == 0 && sCalls[1].handler == 1);
        CHECK(!std::memcmp(before.data(), message, sizeof message));  // the game's own message stays as it is
    };
    std::map<u32, u32> round;
    for (u32 i = 0; i < g_tab[0]; i++) round[(u32)g_tab[1 + 3 * i]] = g_tab[2 + 3 * i];
    CHECK(round[0xbc4e562d] == 0x8a59534f);  // seed 598: grapple beam -> Thunder Shot
    for (const auto& [from, to] : round) {
        send(from, 1);
        for (const Call& call : sCalls)
            CHECK(call.key == to && call.value == 1 && !std::memcmp(call.bytes.data() + 8, keyOf(to), kKeySize));
    }
    send(0x49519c06, 5);  // everything else goes through untouched
    CHECK(sCalls[0].message == message && sCalls[1].message == message);
    component[28] = 0x58;  // a component that is off: the handlers do nothing, the inventory is not looked at
    At<u8*>(world.data(), 16) = nullptr;
    send(0xbc4e562d, 1);
    CHECK(sCalls[0].message == message);
    component[28] = 0xD8, At<u8*>(world.data(), 16) = holder.data();
    At<int>(inventory.data(), 0x48) = 0;  // the inventory does not know the item: better the original than nothing
    send(0xbc4e562d, 1);
    CHECK(sCalls[0].message == message);
    At<int>(inventory.data(), 0x48) = (int)hashes.size();

    StartRandomizer(folder, 0, true);  // off
    CHECK(g_tab[0] == 0);
    send(0xbc4e562d, 1);
    CHECK(sCalls[0].message == message && sCalls[1].message == message);

    // randomizer.txt wins over the seed: only what it names changes
    std::ofstream(dir / "randomizer.txt") << "# test\nSpace Jump = boost ball\n0x85d8c2f7 = Ice Shot # Fire Shot\nnonsense = Ice Shot\n";
    StartRandomizer(folder, 598, true);
    CHECK(g_tab[0] == 2);
    send(0x357f91cb, 1);
    CHECK(sCalls[0].key == 0xd93bdce5);
    send(0x85d8c2f7, 1);
    CHECK(sCalls[1].key == 0x2b036471);
    send(0xbc4e562d, 1);
    CHECK(sCalls[0].key == 0xbc4e562d);
    std::fill(values.begin(), values.end(), 0);
    port::message::sTold.clear();
    send(0x357f91cb, 1), send(0x85d8c2f7, 1);  // two of one scene share the line
    CHECK(port::message::sTold.size() == 2 && port::message::sTold[1].ends_with("Boost Ball, Ice Shot"));
    send(0x357f91cb, 1);  // had already
    CHECK(port::message::sTold.size() == 2);
    std::filesystem::remove(dir / "randomizer.txt");

    // "After the Story": an item whose scene is gone, once with what the round has there; the round says that it is one of these
    StartRandomizer(folder, 598, true, false, true);
    CHECK(Now().flags == (Round::kUsed | Round::kLogic | Round::kStory) && RC_OPEN_ACTIVE() && NameOf(Now()).ends_with(", after the story"));
    for (int i = 0; i < 2; i++) {  // the second time changes nothing
        mp4x_give_place(world.data(), 0x2b036471);
        u32 to = 0x2b036471;
        for (u32 k = 0; k < g_tab[0]; k++)
            if (g_tab[1 + 3 * k] == 0x2b036471) to = g_tab[2 + 3 * k];
        const Stock got = Find(inventory.data(), IS_CMARK(to) ? kind_key((int)(to & 15)) : to);
        CHECK(got.key && got.capacity >= 1 && got.amount >= 1);
    }
    // the Psychic Crystal: with logic at one of the two places one gets to without it, else anywhere, and always exactly once
    for (const bool logic : {true, false}) {
        std::set<u32> at;
        for (u32 seed = 1; seed <= 200; seed++) StartRandomizer(folder, seed, logic, false, true), at.insert(sCrystalAt);
        CHECK(at.size() == (logic ? 2 : std::size(kCrystalPlaces)) && at.contains(kCrystal) && at.contains(kFirePlace));
    }
    CHECK(Text(dir / "randomizer_spoiler.txt").find("the Psychic Crystal (visor, beam) is at ") != std::string::npos);
    // a save from before the logic knew that start keeps its round
    {
        const std::filesystem::path saves = dir / "old saves";
        std::filesystem::create_directories(saves);
        CHECK(StoryLogic(saves, 598, false, false) == 2);
        StartRandomizer(folder, 598, true, false, true);
        const Round round = Now();
        std::ofstream(saves / "slots_4_to_10.bin", std::ios::binary) << "before" << std::string((const char*)&round, sizeof round);
        CHECK(StoryLogic(saves, 598, false, false) == 0 && StoryLogic(saves, 599, false, false) == 2 && StoryLogic(saves, 598, true, false) == 2 && StoryLogic(saves, 598, false, true) == 3);
        for (const bool freeOrder : {false, true})
            for (const int logic : {1, 2}) {  // free order or not, the logic has it
                Round later = round;
                later.flags |= Round::kFree | Round::kStoryLogic | (logic == 2 ? Round::kShrines : 0u);
                std::ofstream(saves / "slots_4_to_10.bin", std::ios::binary) << "before" << std::string((const char*)&later, sizeof later);
                CHECK(StoryLogic(saves, 598, freeOrder, false) == logic && StoryLogic(saves, 598, freeOrder, true) == 3);
                later.flags |= Round::kSmall;
                std::ofstream(saves / "slots_4_to_10.bin", std::ios::binary) << "before" << std::string((const char*)&later, sizeof later);
                CHECK(StoryLogic(saves, 598, freeOrder, true) == logic && StoryLogic(saves, 598, freeOrder, false) == 2);
            }
    }
    // items spread with small crystals: not in a round that a save has from before; progressive shots do not matter to either
    {
        const std::filesystem::path saves = dir / "old small saves";
        std::filesystem::create_directories(saves);
        const auto write = [&](u32 flags) {
            const Round round{flags, 598, {}};
            std::ofstream(saves / "slots_4_to_10.bin", std::ios::binary) << "before" << std::string((const char*)&round, sizeof round);
        };
        const u32 base = Round::kUsed | Round::kLogic | Round::kSmall, story = base | Round::kStory | Round::kFree | Round::kStoryLogic;
        CHECK(Spreads(saves, 598, true, false));
        for (u32 shots : {0u, (u32)Round::kShotStages}) {
            write(base | shots);
            CHECK(!Spreads(saves, 598, true, false) && Spreads(saves, 599, true, false) && Spreads(saves, 598, false, false) && Spreads(saves, 598, true, true));
            write(base | shots | Round::kSpread);
            CHECK(Spreads(saves, 598, true, false));
            write((base & ~(u32)Round::kSmall) | shots);
            CHECK(Spreads(saves, 598, true, false));
            write(story | shots);
            CHECK(StoryLogic(saves, 598, false, true) == 1 && !Spreads(saves, 598, true, true));
        }
    }
    StartRandomizer(folder, 598, true);  // without the setting she has it from the start
    CHECK(sCrystalAt == kCrystal && Text(dir / "randomizer_spoiler.txt").find("Psychic Crystal") == std::string::npos);
    StartRandomizer(folder, 598, true, false, true);
    // crystals for the map: only with small crystals, those with a single item, until she has it
    {
        std::ofstream(dir / "randomizer_places.txt") << [] {
            std::string text;
            for (int i = 0; i < 60; i++) text += "00000000000000000000000000000" + std::to_string(100 + i) + (i < 30 ? " C40\n" : " C6\n");
            return text;
        }();
        for (const bool small : {false, true}) {
            StartRandomizer(folder, 3, false, false, false, false, small);
            const int items = (int)std::count_if(g_pk, g_pk + g_np, [](int content) { return content >= NKIND; });
            CHECK(items > 0 && (int)port::looks::Spots().size() == (small ? items : 0) && sSpotItems.size() == port::looks::Spots().size());
            float at[3];
            CHECK(mp4x_crystal_mark(world.data(), 0, at) == (small ? -1 : 0));
        }
        u32 has = 0, lacks = 0;
        for (const auto& item : kItems)
            if (const Stock stock = Find(inventory.data(), item.key); stock.key) (stock.capacity ? has : lacks) = item.key;
        CHECK(has && lacks);
        port::looks::Set({}, {}, {}, {}, {{"one", {1, 2, 3}, true}, {"two", {4, 5, 6}, true}});
        sSpotItems = {{has, 1}, {lacks, 2}};
        float at[3] = {};
        CHECK(mp4x_crystal_mark(world.data(), 0, at) == 2 && mp4x_crystal_mark(world.data(), 1, at) == 1 && at[0] == 4 && at[2] == 6 && !mp4x_crystal_mark(world.data(), 2, at));
        std::filesystem::remove(dir / "randomizer_places.txt");
        StartRandomizer(folder, 598, true, false, true);
    }
    sWindows = true, sFinds.clear(), port::message::sTold.clear();
    mp4x_give_place(world.data(), sCrystalAt);
    CHECK(sFinds == (std::vector<std::pair<u32, int>>{{kCrystal, 0}}) && port::message::sTold.empty());  // the window in place of the line
    sWindows = false;
    const float energy = Find(inventory.data(), g_kind[K_TANK].key).capacity;
    mp4x_give_prologue(world.data());
    CHECK(Find(inventory.data(), g_kind[K_TANK].key).capacity == energy + 100);
    std::fill(values.begin(), values.end(), 0);
    port::message::sTold.clear();

    // ---- with places: 40 expansions, 8 crystals, and one of the small ones that must stay out of it
    struct Place { u8 guid[16]; int kind; };
    std::vector<Place> places;
    Place small{};
    {
        std::ofstream file(dir / "randomizer_places.txt");
        // the effects of each kind, 32 times its digit (B has none), and one of a single item from a changed package: not used here
        for (const char* v : {"M 0", "A10 1", "A20 2", "E 3", "P 4", "I 4", "i357f91cb 5"}) {
            const char* const digit = std::strrchr(v, ' ') + 1;
            file << "V " << std::string((const char*)v, digit) << std::string(32, *digit) << ' ' << std::string(31, *digit) << "f\n";
        }
        const char* const names[] = {"M", "A10", "A20", "E", "P", "B", "C40", "C120", "C200", "C350", "C6"};
        for (int i = 0; i < 49; i++) {
            Place place{{}, i < 40 ? i % 6 : i < 48 ? K_CRYS0 + i % 4 : K_C6};
            char hex[33];
            for (int j = 0; j < 16; j++) place.guid[j] = (u8)(i * 37 + j * 11 + 1), std::snprintf(hex + 2 * j, 3, "%02x", place.guid[j]);
            file << hex << ' ' << names[place.kind] << " - -\n";
            if (i < 48) places.push_back(place);
            else small = place;
        }
    }
    std::vector<u8> pickup(64), properties(0x1A0);
    pickup[28] = 0xD8, At<u8*>(pickup.data(), kInfo) = info.data(), At<u8*>(pickup.data(), kProperties) = properties.data();
    const auto take = [&](const u8* guid, u32 key, int step, int amount) {
        std::memcpy(info.data() + kInfoGuid, guid, 16);
        std::memcpy(properties.data() + kPickupKey, keyOf(key), kKeySize);
        At<int>(properties.data(), kPickupStep) = step, At<int>(properties.data(), kPickupAmount) = amount;
        const std::vector<u8> before = properties;
        __wrap_Fn_71006F4600(pickup.data(), world.data(), 0, 0);
        CHECK(properties == before && tTaking.content == -1);
    };
    const auto tank = [&](const u8* guid, int value) {
        std::memcpy(info.data() + kInfoGuid, guid, 16);
        std::memcpy(message + kKey, keyOf(g_kind[K_TANK].key), kKeySize);
        At<int>(message, kValue) = value;
        __wrap__ZN24CVariableReaderComponent12AddToMaximumEP12StateContextP12MessageValue(component.data(), world.data(), message);
    };
    // true: the crystal gave something else
    const auto crystal = [&](const u8* guid, int value, u32 key = 0x1a035166, u32 id = 0x7DED1761) {
        alignas(8) u8 outer[96] = {};
        std::memcpy(info.data() + kInfoGuid, guid, 16);
        std::memcpy(message + kKey, keyOf(key), kKeySize);
        At<int>(message, kValue) = value;
        At<u32>(outer, kMessageId) = id, At<u8*>(outer, kPayload) = message;
        const int before = sPassed;
        const u64 result = __wrap__ZN24CVariableReaderComponent13HandleMessageEP12StateContextP7Message(component.data(), world.data(), outer, 1.5f, 2.5f);
        CHECK(result == (sPassed == before ? 0 : 55));
        return sPassed == before;
    };
    const auto takePlace = [&](const Place& place) {
        const auto& kind = g_kind[place.kind];
        if (place.kind == K_TANK) tank(place.guid, 100);
        else if (place.kind >= K_CRYS0) crystal(place.guid, kind.amt);
        else take(place.guid, kind.key, place.kind < K_TANK ? kind.cap : 0, kind.amt);
    };
    const auto stock = [&](u32 key) { return Find(inventory.data(), key); };
    // the crystals show what is in them, if that is wanted; the round stays the same
    {
        int items = 0, expansions = 0;
        for (u32 seed = 1; seed <= 20; seed++) {
            StartRandomizer(folder, seed, false);
            CHECK(port::looks::Crystals().empty());
            const std::vector<u8> content(g_pk, g_pk + g_np);
            StartRandomizer(folder, seed, false, false, false, true);
            CHECK(std::equal(content.begin(), content.end(), g_pk));
            size_t shown = 0;
            for (int p = 0; p < g_np; p++) {
                const auto& all = port::looks::Crystals();
                const auto it = std::find_if(all.begin(), all.end(), [&](const auto& c) { return !std::memcmp(c.guid.data(), g_pg[p], 16); });
                const bool item = content[p] >= NKIND, crystals = content[p] >= K_CRYS0 && !item, wanted = g_po[p] >= K_CRYS0 && !crystals;
                CHECK((it != all.end()) == wanted);
                if (it == all.end()) continue;
                CHECK(it->colour == (item ? 0xC040FFu : 0xFFE020u));
                shown++, (item ? items : expansions)++;
            }
            CHECK(shown == port::looks::Crystals().size());
        }
        CHECK(items > 0 && expansions > 0);
        StartRandomizer(folder, 0, false, false, false, true);
        CHECK(port::looks::Crystals().empty());
    }
    // the trial with the real ball: only where a ball lies, or everywhere; what the places give stays the same
    {
        const auto trial = [](const char* v) {
#ifdef _WIN32
            _putenv_s("MP4_RANDOMIZER_MODELS", v);
#else
            setenv("MP4_RANDOMIZER_MODELS", v, 1);
#endif
        };
        int balls = 0;
        for (u32 seed = 1; seed <= 20; seed++) {
            const bool logic = seed % 2;  // the classic logic leaves what is needed, so the balls, in the slots of items
            trial("");
            StartRandomizer(folder, seed, logic);
            const auto plain = port::looks::Wanted();
            const std::vector<u8> content(g_pk, g_pk + g_np);
            CHECK(port::looks::Models().empty());
            trial("1");
            StartRandomizer(folder, seed, logic);
            const auto one = port::looks::Wanted();
            CHECK(one.size() == plain.size() && std::equal(content.begin(), content.end(), g_pk));
            int here = 0;
            for (size_t i = 0; i < one.size(); i++) {
                int p = 0;
                while (std::memcmp(g_pg[p], one[i].guid.data(), 16)) p++;
                const u32 key = g_pk[p] < NKIND ? 0 : g_keys[g_pk[p] - NKIND];
                const bool ball = key == 0xd93bdce5 || key == 0xd0754857 || key == 0xe8b101dd;
                here += ball;
                CHECK(one[i].guid == plain[i].guid && one[i].burst == plain[i].burst && (one[i].look == plain[i].look) == !ball);
                if (ball) CHECK(one[i].look == port::looks::Models().at(0).effect);
            }
            CHECK(port::looks::Models().size() == (here ? 1u : 0u));
            balls += here;
            trial("all");
            StartRandomizer(folder, seed, logic);
            CHECK(port::looks::Wanted().size() == 40 && port::looks::Models().size() == 1 && std::equal(content.begin(), content.end(), g_pk));
            const auto& model = port::looks::Models()[0];
            CHECK(model.effect.size() == 16 && model.model.size() == 16 && model.from == std::string(16, 0x44));
            for (const auto& l : port::looks::Wanted()) CHECK(l.look == model.effect && l.burst == std::string(15, 0x44) + (char)0x4f);
        }
        CHECK(balls > 0);
        trial("");
    }
    int inSlots = 0, inPlaces = 0;
    for (u32 seed = 0; seed <= 200; seed++) {
        for (bool logic : {true, false}) {
            StartRandomizer(folder, seed, logic);
            CHECK(g_np == (seed ? 48 : 0));
            std::fill(values.begin(), values.end(), 0);
            SetTaken(&sTaken, nullptr);
            const auto& told = port::message::sTold;
            bool shown = true;
            for (const auto& item : kItems) {
                u32 to = item.key;
                for (u32 i = 0; i < g_tab[0]; i++) if (g_tab[1 + 3 * i] == item.key) to = g_tab[2 + 3 * i];
                const int content = IS_CMARK(to) ? (int)(to & 15) : NKIND + (int)(std::find(g_keys, g_keys + g_nkeys, to) - g_keys);
                const size_t before = told.size();
                send(item.key, 1);
                shown &= Told(before, to != item.key, content);
            }
            size_t looks = 0;
            for (int p = 0; p < g_np; p++) {
                const int look = g_pk[p] < NKIND ? g_pk[p] : 4;
                if (g_po[p] >= K_CRYS0 || look >= 5 || g_pk[p] == g_po[p]) continue;
                bool found = false;
                for (const auto& l : port::looks::Wanted())
                    found |= !std::memcmp(l.guid.data(), g_pg[p], 16) && l.look == std::string(16, (char)(look * 17)) && l.burst == std::string(15, (char)(look * 17)) + (char)(look * 16 + 15);
                looks += found;
                shown &= found;
            }
            shown &= looks == port::looks::Wanted().size() && (looks > 0) == (seed != 0);
            for (u32 i = 0; i < g_tab[0]; i++) inSlots += IS_CMARK(g_tab[2 + 3 * i]);
            for (int p = 0; p < g_np; p++) inPlaces += g_pk[p] >= NKIND;
            for (const Place& place : places) {
                int content = place.kind;
                for (int p = 0; p < g_np; p++) if (!std::memcmp(g_pg[p], place.guid, 16)) content = g_pk[p];
                const size_t before = told.size();
                takePlace(place);
                shown &= Told(before, content != place.kind, content);
            }
            // 40 expansions in turns of six: 7 of the first four kinds, 6 of the others
            bool good = stock(0x49519c06).capacity == 35 && stock(0x49519c06).amount == 35 && stock(0xa6d529a3).capacity == 210 && stock(0xa6d529a3).amount == 210;
            good &= stock(0x97fb12a6).capacity == 700 && stock(0x1a035166).capacity == 0 && stock(0x1a035166).amount == 2 * (40 + 120 + 200 + 350);
            for (u32 counter : {0x84c7b9f4u, 0x2d6c3ca0u}) good &= stock(counter).amount == 6 && stock(counter).capacity == (seed ? 6 : 0);
            for (const auto& item : kItems) good &= stock(item.key).amount == 1 && stock(item.key).capacity == 1;
            // each place that gives more than crystals is known as taken, and nothing else
            const size_t things = sLocations.size();
            good &= things == (seed ? 68u : 0u);
            for (const Location& l : sLocations) good &= HasGiven(l.place);
            if (seed) {
                mp4x_rando_frame(world.data());
                const auto rows = port::rando::List();
                good &= rows.size() >= 6 && rows.size() <= 8 && rows[0].value == "-" && rows[1].value == "28/28";
                for (size_t i = 1; i < rows.size(); i++) good &= rows[i].tip == Words("R_ListAll");
            }
            if (!good || !shown) {
                printf("seed %u, logic %d, items %d, messages %d\n", seed, logic, good, shown);
                CHECK(false);
            }
        }
    }
    CHECK(inSlots > 0 && inSlots == inPlaces);

    // the find's own window says what it gives, and then there is no line
    sWindows = true;
    const auto windowOf = [](int kind) { return mp4x_find_text(g_kind[kind].key, g_kind[kind].cap ? g_kind[kind].cap : g_kind[kind].amt); };
    for (u32 seed = 1; seed <= 50; seed++) {
        StartRandomizer(folder, seed, seed % 2);
        std::fill(values.begin(), values.end(), 0);
        SetTaken(&sTaken, nullptr), port::message::sTold.clear();
        for (const Place& place : places) {
            if (place.kind >= K_CRYS0) continue;
            int content = place.kind;
            for (int p = 0; p < g_np; p++) if (!std::memcmp(g_pg[p], place.guid, 16)) content = g_pk[p];
            takePlace(place);
            if (place.kind == K_TANK) {
                CHECK(!mp4x_window_instead(world.data(), world.data(), "Hud_Something") && !mp4x_window_instead(nullptr, world.data(), "Acquire_EnergyTank"));
            }
            const int amount = c_cap(content) ? c_cap(content) : c_amt(content);
            // the window comes after the taking
            const char* const text = windowOf(place.kind);
            CHECK(sDue.size() == 1 && mp4x_window_instead(world.data(), world.data(), text) == (content == place.kind ? nullptr : mp4x_find_text(c_key(content), amount)));
            CHECK(sDue.empty() && !mp4x_window_instead(world.data(), world.data(), text));
        }
        CHECK(port::message::sTold.empty());
        // a scene's window: the first of what its items became, the second waits
        const auto became = [](u32 from) {
            for (u32 i = 0; i < g_tab[0]; i++) if (g_tab[1 + 3 * i] == from) return g_tab[2 + 3 * i];
            return from;
        };
        const auto textOf = [](u32 to) {
            if (!IS_CMARK(to)) return mp4x_find_text(to, 0);
            const auto& kind = g_kind[to & 15];
            return mp4x_find_text(kind.key, kind.cap ? kind.cap : kind.amt);
        };
        const u32 shot = became(0x85d8c2f7), first = became(0x2afe2ea8), second = became(0x357f91cb);
        CHECK(mp4x_window_instead(world.data(), world.data(), "Acquire_FireShot") == (shot == 0x85d8c2f7 ? nullptr : textOf(shot)));
        sFinds.clear();
        const char* const boots = mp4x_window_instead(world.data(), world.data(), "Acquire_PsychicBoots");
        if (first == 0x2afe2ea8 && second == 0x357f91cb) CHECK(!boots && sFinds.empty());
        else CHECK(boots == textOf(first) && sFinds.size() == (textOf(first) == textOf(second) ? 0u : 1u));
        CHECK(!mp4x_window_instead(world.data(), world.data(), "Acquire_MapData"));
    }
    sWindows = false, sFinds.clear();

    // ---- the page "Finds" and the hints
    {
        std::ofstream(dir / "randomizer_places.txt", std::ios::app) << [&] {
            std::string text;
            for (size_t i = 0; i < places.size(); i++) {
                char hex[33];
                for (int j = 0; j < 16; j++) std::snprintf(hex + 2 * j, 3, "%02x", places[i].guid[j]);
                text += std::string("R ") + hex + (i % 2 ? " Great Mine / gm_1" : " Sol Valley / sv_1") + "\n";
            }
            return text;
        }();
        StartRandomizer(folder, 598, true);
        std::fill(values.begin(), values.end(), 0), SetTaken(&sTaken, nullptr);
        CHECK(port::rando::List().size() == 1);  // before the first frame
        const auto row = [](const char* label) {
            for (const auto& r : port::rando::List()) if (r.label == Words(label)) return r;
            return port::rando::ListRow{};
        };
        const auto number = [](const std::string& s) { return std::atoi(s.c_str()); };
        mp4x_rando_frame(world.data());
        CHECK(stock(kMissionPage).amount == 3 && stock(kMissionPage).capacity == 3 && stock(kKeyCount).amount == 0);  // the pause menu's page "Mission"
        CHECK(row("R_ListItems").value == "0/28" && row("R_ListKeys").label.empty() && !row("Zone_6").value.empty() && row("Zone_0").label.empty());
        // either bomb brings the jump of the Morph Ball, wherever she finds it
        CHECK(stock(kBallJump).amount == 0);
        for (u32 bomb : kBombs) {
            const std::vector<u8> then = values;
            SetCapacity(inventory.data(), keyOf(bomb), 1);
            mp4x_rando_frame(world.data());
            CHECK(stock(kBallJump).amount == 1 && stock(kBallJump).capacity == 1);
            values = then;
            mp4x_rando_frame(world.data());
            CHECK(stock(kBallJump).amount == 0);
        }
        // what is missing comes in parts of three lines, one press each; together they are all 28
        {
            std::string all;
            size_t lines = 0;
            const std::string first = row("R_ListItems").tip;
            int parts = 0;
            do {
                const std::string tip = row("R_ListItems").tip, wrapped = port::pcmenu::Wrap(tip, port::pcmenu::GameLanguage());
                lines = std::max<size_t>(lines, (size_t)std::count(wrapped.begin(), wrapped.end(), '\n') + 1), all += tip + "\n", parts++;
                port::rando::Press(0), port::rando::Press(1);
            } while (row("R_ListItems").tip != first && parts < 20);
            CHECK(lines == 3 && parts > 1 && parts < 10);
            for (int i = 0; i < 28; i++) CHECK(all.find(NameOf(g_keys[i])) != std::string::npos);
        }
        // the first item of the original is where it was in this logic, or something else is needed first
        const int first = sStanding.hint;
        CHECK(first >= 0 && row("R_ListHint").value == ZoneName(sLocations[(size_t)first].zone) && row("R_ListHint").tip.find(NameOf(sLocations[(size_t)first].what)) == std::string::npos);
        const u32 slot = sLocations[(size_t)first].usually;
        CHECK(sLocations[(size_t)first].scene);
        port::settings::SetPosition(port::settings::RandoHints, 2);
        CHECK(row("R_ListHint").tip.find(NameOf(sLocations[(size_t)first].what)) != std::string::npos);
        port::settings::SetPosition(port::settings::RandoHints, 0);
        CHECK(row("R_ListHint").label.empty());
        port::settings::SetPosition(port::settings::RandoHints, 1);
        send(slot, 1);
        mp4x_rando_frame(world.data());
        CHECK(sStanding.hint != first && row("R_ListItems").value == "1/28" && row("R_ListItems").tip.find(NameOf(sLocations[(size_t)first].what)) == std::string::npos);
        // an expansion counts for its area; back at a checkpoint from before it, it does not
        const Location* mine = nullptr;
        for (const Location& l : sLocations) if (!l.scene && l.zone == 5 && IS_CMARK(l.what) && (int)(l.usually & 15) < K_CRYS0) mine = &l;
        CHECK(mine);
        if (mine) {
            const int before = number(row("Zone_5").value);
            const std::vector<u8> then = values;
            for (const Place& p : places) if (guid_h(p.guid) == mine->place) takePlace(p);
            mp4x_rando_frame(world.data());
            CHECK(number(row("Zone_5").value) == before + 1);
            values = then;
            mp4x_rando_frame(world.data());
            CHECK(number(row("Zone_5").value) == before);
        }
        // after the story: the keys, as many as this game asks for
        sStoryRuns = true, sKeys = 1u << 3, sGoal = 2;
        mp4x_rando_frame(world.data());
        CHECK(stock(kKeyCount).amount == 1 && stock(kKeyCount).capacity == 1);
        CHECK(row("R_ListKeys").value == "1/2" && row("R_ListKeys").tip.find(ZoneName(4)) == std::string::npos && row("R_ListKeys").tip.find(ZoneName(5)) != std::string::npos);
        sKeys |= 1;
        mp4x_rando_frame(world.data());
        CHECK(row("R_ListKeys").value == "2/2" && row("R_ListKeys").tip == Words("R_KeysDone"));
        CHECK(port::rando::List().size() <= 11);
        sStoryRuns = false, sKeys = 0, sGoal = 5;
        // a save of the player's asks for the hint, one of the game's own does not; it comes two seconds later
        port::message::sTold.clear();
        Saves saves;
        sSaves = &saves;
        u8 letter = 'a';
        __wrap__Z10Init8F7564P9Obj8F7564Phjj(saves.bytes, &letter, 3, 1);
        CHECK(!sHintWanted);
        __wrap__Z10Init8F7564P9Obj8F7564Phjj(saves.bytes, &letter, 0, 1);
        mp4x_rando_frame(world.data());
        CHECK(!sHintWanted && port::message::sTold.empty());
        std::this_thread::sleep_for(std::chrono::milliseconds(2100));
        for (int i = 0; i < 2; i++) mp4x_rando_frame(world.data());
        CHECK(port::message::sTold.size() == 1 && port::message::sTold[0].starts_with("R_Hint "));
        StartRandomizer(folder, 0, true);
        CHECK(sLocations.empty());
    }

    // ---- a crystal gives its expansion once in a game, whatever is saved and loaded
    const auto contentAt = [&](const Place& place) -> int {
        for (int p = 0; p < g_np; p++) if (!std::memcmp(g_pg[p], place.guid, 16)) return g_pk[p];
        return -1;
    };
    StartRandomizer(folder, 1, true);
    const Place *expansion = nullptr, *item = nullptr;
    u32 seed = 1;
    for (; seed < 500; seed++) {  // one with both, the expansion with a capacity
        StartRandomizer(folder, seed, true);
        expansion = item = nullptr;
        for (const Place& place : places) {
            if (place.kind < K_CRYS0) continue;
            const int content = contentAt(place);
            if (content < K_TANK) expansion = &place;
            if (content >= NKIND) item = &place;
        }
        if (expansion && item) break;
    }
    CHECK(expansion && item);
    const u32 key = c_key(contentAt(*expansion)), itemKey = c_key(contentAt(*item));
    const int step = c_cap(contentAt(*expansion)), own = g_kind[expansion->kind].amt, itemOwn = g_kind[item->kind].amt;
    const auto reset = [&] { std::fill(values.begin(), values.end(), 0); SetTaken(&sTaken, nullptr); };
    const auto crystals = [&] { return stock(0x1a035166).amount; };
    reset();
    CHECK(crystal(expansion->guid, own) && stock(key).capacity == step && crystals() == 0);
    CHECK(!crystal(expansion->guid, own) && stock(key).capacity == step && crystals() == own);  // grown back
    CHECK(crystal(item->guid, itemOwn) && stock(itemKey).amount == 1 && stock(itemKey).capacity == 1);
    CHECK(!crystal(item->guid, itemOwn) && crystals() == own + itemOwn);
    {  // a crystal with the crystals of another: as often as the setting says, and the line tells it
        using namespace port::settings;
        const Place* other = nullptr;
        for (const Place& place : places)
            if (const int content = contentAt(place); place.kind >= K_CRYS0 && content >= K_CRYS0 && content < NKIND && content != place.kind) other = &place;
        CHECK(other);
        for (const int i : {2, 0}) {
            if (!other) break;
            const int before = crystals(), amount = g_kind[contentAt(*other)].amt, gives = amount * Of(CrystalCount).values[(size_t)i];
            SetPosition(CrystalCount, i), port::message::sTold.clear();
            CHECK(crystal(other->guid, g_kind[other->kind].amt) && crystals() == before + gives);
            CHECK(port::message::sTold.size() == 1 && port::message::sTold[0].find(std::to_string(gives)) != std::string::npos);
        }
        reset();
        CHECK(crystal(expansion->guid, own) && crystal(item->guid, itemOwn) && !crystal(expansion->guid, own) && !crystal(item->guid, itemOwn));  // as before, for what follows
    }
    const u32 lineSize = sizeof(TakenEntry), endSize = sizeof(TakenEnd);
    {
        // back at a checkpoint from before it, with no slot loaded: the crystal has it again, also after another expansion of the same kind
        std::fill(values.begin(), values.end(), 0);
        CHECK(crystal(expansion->guid, own) && stock(key).capacity == step);
        std::fill(values.begin(), values.end(), 0);
        const Place* other = nullptr;  // a pickup with the same expansion
        for (const Place& place : places) if (place.kind < K_TANK && c_key(contentAt(place)) == key && c_cap(contentAt(place)) >= step) other = &place;
        CHECK(other);
        if (other) {
            takePlace(*other);
            const int capacity = stock(key).capacity;
            CHECK(capacity >= step);
            CHECK(crystal(expansion->guid, own) && stock(key).capacity == capacity + step);
        }
        SetTaken(&sTaken, nullptr);
        std::fill(values.begin(), values.end(), 0);
        CHECK(crystal(expansion->guid, own));

        // with the slots: 0 from before it, 1 after it
        Saves saves;
        sSaves = &saves;
        u8 letter = 'a';
        const TakenList taken = sTaken;
        SetTaken(&sTaken, nullptr);
        __wrap__Z10Init8F7564P9Obj8F7564Phjj(saves.bytes, &letter, 0, 1);
        SetTaken(&sTaken, &taken);
        __wrap__Z10Init8F7564P9Obj8F7564Phjj(saves.bytes, &letter, 1, 1);
        __wrap_Fn_7100EC8F90(saves.bytes, 1, 3);
        __wrap_Fn_7100EC8F90(saves.bytes, 1, 4);
        __wrap_Fn_7100EC8F4C(saves.bytes, 4);
        __wrap__Z10Init92C2A0P9Obj92C2A0Phm(saves.bytes, nullptr, 1);
        const std::vector<u8> file = saves.Written();
        CHECK(file.size() == 8 + 6 + (4 + 100) + (4 + 101) + (4 + 101) + 2 * lineSize + endSize + sizeof(Tail));
        SetTaken(&sTaken, nullptr);
        Saves again;
        sSaves = &again;
        CHECK(again.Read(file) && sSlotTaken[0].empty() && sSlotTaken[1] == taken && sSlotTaken[3] == taken && sSlotTaken[4].empty());
        u8 game = 0;
        const std::vector<u8> with = values;
        __wrap_Fn_7100978FEC(again.bytes, 1, &game);
        CHECK(!crystal(expansion->guid, own));
        std::fill(values.begin(), values.end(), 0);
        __wrap_Fn_7100978FEC(again.bytes, 0, &game);
        CHECK(sTaken.empty() && crystal(expansion->guid, own));
        values = with;
        __wrap_Fn_7100978FEC(again.bytes, 3, &game);
        CHECK(!crystal(expansion->guid, own));
        __wrap_Fn_7100978FEC(again.bytes, 5, &game);  // an empty slot, a new game
        CHECK(sTaken.empty());
        StartRandomizer(folder, seed + 1, true);  // another round begins with every crystal full
        __wrap_Fn_7100978FEC(again.bytes, 1, &game);
        CHECK(sTaken.empty());
        StartRandomizer(folder, seed, true);
        // entries that do not fit into the file, a slot that does not exist
        std::vector<u8> odd = file;
        const size_t end = odd.size() - sizeof(Tail) - endSize;
        const auto reread = [&] {
            At<u32>(odd.data(), 0) = _Z17Crc32Update8CCA6CPKhjj(odd.data() + 8, (u32)odd.size() - 8, ~0u);
            CHECK(again.Read(odd));
        };
        At<u32>(odd.data(), end) = 0x20000001;  // times 8: 8
        reread();
        CHECK(sSlotTaken[1].empty() && sRounds[1].flags);
        odd = file, At<uint16_t>(odd.data(), end - 2) = 6;
        reread();
        CHECK(sSlotTaken[1] == taken && sSlotTaken[3].empty());
    }
    // the small crystals: a place more, the round is another one and says so; what is in it is given once, and shown
    {
        const auto at = [&] { int p = 0; while (p < g_np && std::memcmp(g_pg[p], small.guid, 16)) p++; return p; };
        StartRandomizer(folder, 598, false);
        const Round without = Now();
        CHECK(at() == g_np && !(without.flags & Round::kSmall));
        const int places48 = g_np;
        bool item = false, expansion = false;
        for (u32 seed = 1; seed <= 400 && !(item && expansion); seed++) {
            StartRandomizer(folder, seed, false, false, false, true, true);
            const int p = at();
            CHECK(g_np == places48 + 1 && p < g_np && (Now().flags & Round::kSmall) && NameOf(Now()).ends_with(", small crystals"));
            const int content = g_pk[p];
            const auto& all = port::looks::Crystals();
            const auto it = std::find_if(all.begin(), all.end(), [&](const auto& c) { return !std::memcmp(c.guid.data(), small.guid, 16); });
            CHECK((it != all.end()) == (content < K_CRYS0 || content >= NKIND));
            if (it == all.end() || !Find(inventory.data(), c_key(content)).key) continue;
            CHECK(it->colour == (content >= NKIND ? 0xC040FFu : 0xFFE020u));
            (content >= NKIND ? item : expansion) = true;
            reset();
            const int before = Find(inventory.data(), c_key(content)).capacity;
            CHECK(crystal(small.guid, 6) && Find(inventory.data(), c_key(content)).capacity == before + c_cap(content));
            CHECK(!crystal(small.guid, 6) && Find(inventory.data(), c_key(content)).capacity == before + c_cap(content));  // grown back
            reset();
        }
        CHECK(item && expansion);
        StartRandomizer(folder, 598, false);
        CHECK(Now() == without);
    }
    // progressive shots: whichever of the three she finds, she gets the next one; what is given twice stays what it was
    {
        const auto scene = [&](u32 item) {
            std::memcpy(message + kKey, keyOf(item), kKeySize), At<int>(message, kValue) = 1;
            __wrap__ZN24CVariableReaderComponent10SetMaximumEP12StateContextP12MessageValue(component.data(), world.data(), message);
            __wrap__ZN24CVariableReaderComponent11SetVariableEP12StateContextP12MessageValue(component.data(), world.data(), message);
        };
        const auto steps = [&](const u32* shots) {  // 0..3; -1: not in order, or the amount is another
            int n = 0;
            while (n < kStages && stock(shots[n]).capacity == 1 && stock(shots[n]).amount == 1) n++;
            for (int i = n; i < kStages; i++)
                if (stock(shots[i]).capacity || stock(shots[i]).amount) return -1;
            return n;
        };
        int inScenes = 0, inPlaces = 0, inCrystals = 0;
        for (u32 seed = 1; seed <= 60; seed++) {
            StartRandomizer(folder, seed, seed % 2, false, false, false, true);
            const Round plain = Now();
            const std::vector<u8> content(g_pk, g_pk + g_np);
            const std::vector<int> slots(g_slotc, g_slotc + g_nkeys);
            StartRandomizer(folder, seed, seed % 2, false, false, false, true, 0, true);
            CHECK(Now().flags == (plain.flags | Round::kShotStages) && !std::memcmp(Now().code, plain.code, 8) && NameOf(Now()).ends_with(", progressive shots"));
            CHECK(std::equal(content.begin(), content.end(), g_pk) && std::equal(slots.begin(), slots.end(), g_slotc));
            reset();
            std::vector<int> order;
            for (int l = 0; l < g_nkeys + g_np; l++) order.push_back(l);
            std::mt19937 random(seed);
            std::shuffle(order.begin(), order.end(), random);
            for (int l : order) {
                const int c = l < g_nkeys ? g_slotc[l] : g_pk[l - g_nkeys];
                const u32* const shots = c >= NKIND ? ShotsWith(c_key(c)) : nullptr;
                const auto give = [&] {
                    if (l < g_nkeys) return scene(g_keys[l]);
                    Place place{};
                    std::memcpy(place.guid, g_pg[l - g_nkeys], 16), place.kind = g_po[l - g_nkeys];
                    takePlace(place);
                };
                if (!shots) {
                    give();
                    continue;
                }
                const bool crystalOne = l >= g_nkeys && g_po[l - g_nkeys] >= K_CRYS0;
                (l < g_nkeys ? inScenes : crystalOne ? inCrystals : inPlaces)++;
                const int before = steps(shots);
                const std::vector<u8> old = values;
                give();
                CHECK(before >= 0 && steps(shots) == before + 1);
                if (l < g_nkeys || crystalOne) give();  // once more
                CHECK(steps(shots) == before + 1);
                const std::vector<u8> now = values;
                values = old;  // back in time: the place has it again
                give();
                CHECK(steps(shots) == before + 1);
                values = now;
            }
            for (const auto& shots : kShots) CHECK(steps(shots) == kStages);
            for (const Location& l : sLocations) CHECK(HasGiven(l.place));
        }
        CHECK(inScenes && inPlaces && inCrystals);

        // two shrines of a kind: the first one done gives what is at the charged shot's place, the second one the other, whatever she has
        std::vector<u8> asks(64);
        component[28] = 0xD8, At<u8*>(component.data(), kProperties) = asks.data();
        std::vector<float> told;
        for (u32 seed = 1; seed <= 60; seed++)
            for (const auto& shots : kShots)
                for (const bool has : {false, true})
                    for (const bool progressive : {false, true}) {
                        StartRandomizer(folder, seed, seed % 2, false, false, false, false, 0, progressive);
                        reset(), told.clear();
                        if (has) Set(inventory.data(), keyOf(shots[1]), kCapacity, 1), Set(inventory.data(), keyOf(shots[1]), 0, 1);
                        At<u32>(asks.data(), kPickupKey) = shots[1];
                        sAltar = [&](u8*, u8*) {
                            told.push_back(AmountOf(inventory.data(), shots[1])[0]);
                            scene(shots[told.back() ? 2 : 1]);
                            return 77;
                        };
                        alignas(8) u8 fire[96] = {};
                        At<u32>(fire, kMessageId) = 0x691E9503;
                        for (int shrine = 0; shrine < 2; shrine++)
                            CHECK(__wrap__ZN24CVariableReaderComponent13HandleMessageEP12StateContextP7Message(component.data(), world.data(), fire, 1.5f, 2.5f) == 77);
                        CHECK(told == std::vector<float>({0, 1}));
                        for (u32 place : {shots[1], shots[2]})  // both have given, and what they gave is there
                            if (const u32 to = InPlaceOf(place); !IS_CMARK(to) && !progressive) CHECK(stock(to).capacity == 1 && stock(to).amount == 1);
                        bool gives = has;  // is what the altars asked for hers now? Only then it has an amount
                        for (u32 place : {shots[1], shots[2]}) gives |= InPlaceOf(place) == shots[1];
                        if (!progressive) CHECK(stock(shots[1]).amount == gives);
                    }
        sAltar = nullptr;
        StartRandomizer(folder, 598, false);
    }
    // spread: the same things, only elsewhere, and still to be reached
    for (u32 seed = 1; seed <= 200; seed++) {
        const auto things = [] {
            std::vector<int> all(g_slotc, g_slotc + g_nkeys);
            all.insert(all.end(), g_pk, g_pk + g_np);
            std::sort(all.begin(), all.end());
            return all;
        };
        const bool logic = seed % 4 != 0, freeOrder = seed % 2;
        StartRandomizer(folder, seed, logic, freeOrder, false, false, true);
        const auto before = things();
        const u32 flags = Now().flags;
        StartRandomizer(folder, seed, logic, freeOrder, false, false, true, 0, false, true);
        CHECK(things() == before && Now().flags == (flags | Round::kSpread) && (!g_free_on || PlayFree().empty()));
    }
    StartRandomizer(folder, 598, false);
    // everything else goes to the game: small ones, other messages and keys, a component that is off, no inventory entry
    reset();
    const size_t quiet = port::message::sTold.size();
    CHECK(!crystal(small.guid, 6) && !crystal(small.guid, 1) && !crystal(small.guid, 3) && crystals() == 10);
    CHECK(!crystal(expansion->guid, 6) && !crystal(expansion->guid, own, 0x49519c06) && !crystal(expansion->guid, own, 0x1a035166, 0x7DED1762));
    component[28] = 0x58;
    CHECK(!crystal(expansion->guid, own));
    component[28] = 0xD8;
    At<int>(inventory.data(), kCount) = 0;
    alignas(8) u8 bare[96] = {};
    At<u32>(bare, kMessageId) = 0x7DED1761, At<u8*>(bare, kPayload) = message;
    std::memcpy(message + kKey, keyOf(0x1a035166), kKeySize), At<int>(message, kValue) = own;
    std::memcpy(info.data() + kInfoGuid, expansion->guid, 16);
    CHECK(!TakeCrystal(component.data(), world.data(), bare) && sTaken.empty());
    At<int>(inventory.data(), kCount) = (int)hashes.size();
    CHECK(port::message::sTold.size() == quiet);
    reset();

    // what is no expansion, and an expansion the file does not know, stay as they are
    StartRandomizer(folder, 598, true);
    const u8 unknown[16] = {9, 9, 9};
    const auto alone = [&](u32 key, int amount, int capacity) {
        bool good = stock(key).amount == amount && stock(key).capacity == capacity;
        for (u32 other : hashes) good &= other == key || (!stock(other).amount && !stock(other).capacity);
        std::fill(values.begin(), values.end(), 0);
        return good;
    };
    std::fill(values.begin(), values.end(), 0);
    take(places[0].guid, 0x49519c06, 0, 5);  // a refill
    CHECK(alone(0x49519c06, 5, 0));
    take(unknown, 0x49519c06, 5, 5);
    CHECK(alone(0x49519c06, 5, 5));
    tank(places[3].guid, 50);
    CHECK(alone(0x97fb12a6, 0, 50));
    tank(unknown, 100);
    CHECK(alone(0x97fb12a6, 0, 100));
    component[28] = 0x58;  // off: the game decides
    tank(places[3].guid, 100);
    CHECK(alone(0x97fb12a6, 0, 100));
    component[28] = 0xD8;
    std::filesystem::remove(dir / "randomizer_places.txt");
    TestSaves(folder);
    TestFree(dir);
    TestSettings(dir);
    std::filesystem::remove_all(dir);
    return Done();
}
