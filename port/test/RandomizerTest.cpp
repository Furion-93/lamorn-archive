// port/launcher/Randomizer.cpp: fixed seeds give the rounds they give in mp4-recomp, the messages of the inventory arrive with the item of
// the round, and whoever takes everything has what the original gives. Takes the place of the game: an inventory, components, pickups and
// the functions behind the wrapped names. The rounds of the save slots go through a save.bin and back.
#include <algorithm>
#include <fstream>
#include <map>
#include <memory>
#include <set>
#include <sstream>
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
}  // namespace port::slots
#include "Check.h"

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
namespace {
void Set(u8* inventory, const u8* key, size_t field, int value) {
    const Stock stock = Find(inventory, At<u32>(key, 0));
    CHECK(stock.key && !std::memcmp(stock.key, key, kKeySize));  // hash and GUID
    if (stock.key) At<float>(At<u8*>(inventory, kValues) + (stock.key - At<u8*>(inventory, kKeys)) / kKeySize * kValueSize, field) = (float)value;
}
}  // namespace
bool mp4x_more_crystals(u8*, u8*, u8*) { return false; }
bool mp4x_first_ammo(u8*, u8*, const u8*) { return false; }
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
u64 __real__ZN24CVariableReaderComponent13HandleMessageEP12StateContextP7Message(u8*, u8* world, u8* message, float a, float b) {
    CHECK(a == 1.5f && b == 2.5f);
    sPassed++;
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
        At<u32>(file, at) = slot->size, std::memset(file + at + 4, slot->letter, slot->size), at += 4 + slot->size;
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
        sSaves->Put(i, {At<u32>(file, at), file[at + 4]});
        at += 4 + At<u32>(file, at);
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
    std::ofstream(folder + "randomizer.txt") << "Space Jump = boost ball\n";
    start(0);
    save(1, 'y');
    const std::vector<u8> own = write();
    std::filesystem::remove(folder + "randomizer.txt");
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
    odd = one, At<u32>(odd.data(), odd.size() - 16) = 2;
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
    std::snprintf(key, sizeof key, content < NKIND ? "R_Item_k%d" : "R_Item_%08x", content < NKIND ? (u32)content : c_key(content));  // no kind over 9 is ever given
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
    config.settingsPath = (dir / "pc_settings.ini").string();
    const auto start = [&](const char* file) {
        std::ofstream(config.settingsPath) << file;
        settings::Load();
        StartRandomizer(dir.string() + "/", 0, true);  // nothing left of the round before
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
        StartRandomizer(dir.string() + "/", 598, logic);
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

int main() {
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
            if (!good || !shown) {
                printf("seed %u, logic %d, items %d, messages %d\n", seed, logic, good, shown);
                CHECK(false);
            }
        }
    }
    CHECK(inSlots > 0 && inSlots == inPlaces);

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
