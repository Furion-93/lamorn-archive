// "Free Roam" (port/FreeGame.h). The packages: changes all or none, once with two changes at one place. The running side, launcher/FreeGame.cpp, with
// a world made here in place of the game's: a shot of choice, chips at save stations, goals, journeys, crystals, the desert's encounters.
#include <cstdlib>
#include <filesystem>
#include <fstream>
#include <map>
#include <memory>
#include <string>
#include <vector>

#include "port/Message.h"
namespace port::message {
static std::vector<std::string> sTold;
static void Tell(const std::string& text) { sTold.push_back(text); }
static void Tell2(const char* key) { sTold.push_back(InGameLanguage(key)); }
}  // namespace port::message
#define ShowText Tell
#define Show Tell2
#include "../launcher/FreeGame.cpp"
#undef ShowText
#undef Show
#include "../src/pcmenu/Pages.h"
#include "Check.h"

namespace {
int sSteps, sUpdates;
struct { u8 bytes[0x70]; int count; } sRequest;
float sAdded;
}  // namespace

// the game's functions
u64 __real__ZN6CWorld18UpdateSaveRequestsEv(u8*, float seconds) { return sUpdates++, (u64)(seconds * 100); }
void __real__Z11Init1266C0CP10Obj1266C0CPhf(u8*, u8*, float) {}
static float* ValueOf(u8* inventory, const u8* key) { return &At<float>(At<u8*>(inventory, 0x60) + (key - At<u8*>(inventory, 0x50)) / 20 * 24, 0); }
void __real__ZN17GameVariableTable10SetMaximumERK15GameVariableRefi(u8* inventory, const u8* key, u64 capacity) { ValueOf(inventory, key)[3] = (float)(u32)capacity; }
void _ZN17GameVariableTable8SetValueERK15GameVariableRefi(u8* inventory, const u8* key, u64 amount) { ValueOf(inventory, key)[0] = (float)(u32)amount; }
void AddAmount(u8*, const u8*, float amount) { sAdded += amount; }
u64 Fn_71009B9730(u8* change, u8*, u8* request) {
    std::memcpy(sRequest.bytes, request, 0x70), sRequest.count++;
    At<int>(change, kChangeStep) = 1;
    return 0;
}
static int sDamages, sLines;
static u8* sLine;
void __real__ZN12HealthHolder9SetHealthEP12StateContextRK12DamagePlacesbf(u8*, u8*, const u8*, bool, float) { sDamages++; }
u64 __real_Fn_71003F5DC0(u8*, u8*, u64, const u32*) { return sLines++, 0; }
u8* Fn_71003F60D8(u8*, u64) { return sLine; }
u32 Fn_7100F3F4C4() { return 0x7FAE7590; }
u64 __real_Fn_7100698A74(u8*, u8*, u64, u64, float) { return sSteps++, 7; }
u64 __real_Fn_7100C45A14(u8*, u8*, u64, u64, float) { return sSteps++, 7; }
u64 __real_Fn_710069D868(u8*, u8*, u64, u64, float) { return sSteps++, 7; }
bool __real__ZN16CDamageComponent13AcceptsDamageEP12StateContextRK12DamageSourceRK10DamageInfo(u8*, u8*, const u8*, const u8*) { return true; }
float __real__Z14GetExtraFactorP12StateContextPK10EntityInfoPK15DamageResponses(u8*, const u8*, const u8*) { return 2; }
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
    u64 vtable[12] = {};
    float health[4] = {};
    Being(u8* world, u32 first, u32 marks, float most) {
        types = {kDamage, kHealth, kMarks}, parts.assign(3, std::vector<u8>(0xA0));
        for (u32 i = 0; i < 3; i++) {
            handles.push_back(0x40000 + first + i);
            At<u32>(parts[i].data(), kHandle) = handles[i], At<u8*>(parts[i].data(), 0x20) = entity.data();
            At<u8*>(world, kComponents + 16 * (size_t)(first + i)) = parts[i].data();
        }
        vtable[0x48 / 8] = (u64)&MaxOf;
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
    std::vector<u8> body = std::vector<u8>(0x40), holder = std::vector<u8>(0x20), room = std::vector<u8>(0x5000), node = std::vector<u8>(0x20), end = std::vector<u8>(0x20);
    std::vector<u8> keys, values, records = std::vector<u8>(0x28 * 64), variables = std::vector<u8>(0x24 * 64);
    int known = 0, count = 0;

    explicit Game(const std::vector<u32>& items) : keys(20 * items.size()), values(24 * items.size()) {
        for (size_t i = 0; i < items.size(); i++) At<u32>(keys.data(), 20 * i) = items[i];
        At<u8*>(world.data(), kGame) = game.data(), At<u8*>(game.data(), kShared) = shared.data();
        At<u8*>(shared.data(), kMenuState) = menu.data(), At<u8*>(shared.data(), kStory) = table.data(), At<u8*>(shared.data(), kInventory) = inventory.data();
        At<int>(inventory.data(), 0x48) = (int)items.size(), At<u8*>(inventory.data(), 0x50) = keys.data(), At<u8*>(inventory.data(), 0x60) = values.data();
        At<u8*>(table.data(), 0x4800) = records.data();
        At<u8*>(world.data(), kRooms) = rooms.data(), At<u8*>(world.data(), kChange) = change.data(), At<u8*>(world.data(), kBody) = holder.data();
        At<u8*>(holder.data(), 0x10) = body.data(), At<u8*>(rooms.data(), 0) = room.data();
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

}  // namespace

int main(int argc, char** argv) {
    namespace fs = std::filesystem;
    using namespace port::settings;
    const fs::path dir = fs::temp_directory_path() / "mp4port_freegame_test";
    fs::remove_all(dir);
    fs::create_directories(dir / "save" / "slot");
#ifdef _WIN32
    _putenv_s("MP4_SETTINGS", (dir / "settings.ini").string().c_str());
#else
    setenv("MP4_SETTINGS", (dir / "settings.ini").string().c_str(), 1);
#endif
    port::Config config;
    config.savePath = (dir / "save").string();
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
    SetPosition(FreeGame, 1), SetPosition(Randomizer, 1);
    CHECK(!freegame::On());
    SetPosition(Randomizer, 0);
    CHECK(freegame::On() && !freegame::Active());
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

    // ---- the page "Travel": the last one, only in the pause menu, with texts in every language
    {
        using namespace port::pcmenu;
        const auto pages = Pages();
        CHECK(pages.size() == (size_t)kPages && Pages(true).size() + 1 == pages.size() && pages.back().size() == freegame::kTravelRows - 1 + 2);
        for (const auto& e : pages.back()) {
            if (e.row == Row::Action) CHECK(e.n >= kTravelRow && e.n < kActions && e.n != kTravelRow + freegame::kTower);
            for (int l = 0; l < kLangs; l++) CHECK(Text(e.label.c_str(), (Lang)l));
        }
        for (const auto& page : Pages(true))
            for (const auto& e : page) CHECK(e.row != Row::Action || e.n < kTravelRow);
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
    for (int i = 0; i < 5; i++) ShotOfChoice(w, false);
    CHECK(gOffer == -1);
    ShotOfChoice(w, true), ShotOfChoice(w, true);
    CHECK(gOffer == 1 && Told("Ice Shot"));
    ShotOfChoice(w, false);
    CHECK(Has(w, kIce) == 0);
    gChosen -= 9000;
    ShotOfChoice(w, false);
    CHECK(Has(w, kIce) == 1 && Has(w, kFire) == 0 && Has(w, kThunder) == 0 && gOffer == -2);
    for (int i = 0; i < 20; i++) ShotOfChoice(w, true);
    CHECK(gOffer == -2);  // only one

    // the grapple beam after the Ice Belt, and the Ice Belt's second visit with it
    g.Var(kIceKey) = 1;
    for (int i = 0; i < 6; i++) EarlyGrapple(w);
    CHECK(Has(w, kGrapple) == 1 && Has(w, kPsychicGrapple) == 1 && g.Var(kSecondVisit) == 0);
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
    CHECK(Has(w, kLasso) == 1 && Has(w, kBoost) == 1 && Has(w, kPsychicBoost) == 1 && Told("Boost Ball"));
    CHECK(OpenGoals(w, &parts) == (1u << kGoFire | 1u << kGoIceChip | 1u << kGoViola | 1u << kGoThunder | 1u << kGoMine));
    g.Var(kMechParts[0]) = 1, g.Var(kPatches) = 2;
    CHECK(OpenGoals(w, &parts) & 1u << kGoParts && parts == 1);
    port::message::sTold.clear();
    ShowGoals(w, true);
    CHECK(Told(Line("R_Goal9")) && port::message::sTold[0].find('\n') != std::string::npos && !Told("%"));

    // a save station: the shot of a chip that was found, then a word about journeys
    g.Enter(kStations[1].station);  // Volt Forge
    g.Var(kChips[0]) = 1;
    port::message::sTold.clear();
    for (int i = 0; i < 6; i++) SaveStation(w);
    CHECK(Has(w, kFire) == 1 && Told("Fire Shot"));
    gTold -= 20000;
    SaveStation(w), SaveStation(w);
    CHECK(Told(Line("R_TravelHere")) && port::message::sTold.size() == 2);

    // journeys
    const int ice = freegame::kInto + freegame::kIce;
    CHECK(std::string(Refusal(w, ice)) == "R_TravelNew");
    for (const auto& z : kZones) g.Visit(z.zone), g.Visit(z.front);
    CHECK(!Refusal(w, ice));
    g.Enter(kStations[5].station);  // the Flare Pool's second one, without its key
    g.Var(kFlareKey) = 0;
    CHECK(std::string(Refusal(w, ice)) == "R_TravelKey");
    g.Var(kFlareKey) = 1;
    g.Enter(kCamp);
    CHECK(std::string(Refusal(w, ice)) == "R_TravelStation");
    freegame::Ask(ice);
    Menu(w);
    CHECK(freegame::Waiting() == -1);
    g.Enter(kStations[1].station);
    std::ofstream(dir / "save" / "save.bin") << "a save";
    std::vector<u8> door(0x40), properties(0x70);  // a door to take the times from
    u64 vtable[3] = {0, 0, (u64)&Fn_7100F3F4C4};
    At<u64*>(door.data(), 0) = vtable, At<u32>(door.data(), kHandle) = 5, At<u8>(door.data(), kState) = 0xD8, At<u8*>(door.data(), kProperties) = properties.data();
    At<u8*>(w, kComponents + 16 * 5) = door.data();
    properties[0x50] = 77, properties[0x5B] = 1;
    g.Pause(true);
    freegame::Ask(ice);
    Menu(w);
    for (int i = 0; i < 9; i++) Travel(w);
    CHECK(freegame::Waiting() == ice && !sRequest.count);  // not with the menu open
    g.Pause(false);
    for (int i = 0; i < 3; i++) Travel(w);
    CHECK(freegame::Waiting() == -1 && sRequest.count == 1);
    CHECK(kZones[freegame::kIce].between.Is(sRequest.bytes + 0x14) && kStations[1].station.Is(sRequest.bytes + 4) && At<u32>(sRequest.bytes, 0x38) == kToZone);
    CHECK(sRequest.bytes[0x5C] == 77 && sRequest.bytes[0x65] == 1);
    CHECK(fs::exists(dir / "save_backup") && !fs::is_empty(dir / "save_backup"));
    // in front of the Great Mines: by way of the Volt Forge
    At<int>(g.change.data(), kChangeStep) = 0;
    freegame::SetWaiting(freegame::kFront + freegame::kMine);
    for (int i = 0; i < 3; i++) Travel(w);
    CHECK(sRequest.count == 2 && kZones[freegame::kVolt].between.Is(sRequest.bytes + 0x14) && At<u32>(sRequest.bytes, 0x38) == kToValley && gVia == freegame::kMine);
    g.Enter(kZones[freegame::kVolt].front);
    for (int i = 0; i < 25; i++) Travel(w);
    CHECK(sRequest.count == 2);
    Travel(w);
    CHECK(sRequest.count == 3 && kZones[freegame::kMine].front.Is(sRequest.bytes + 0x14) && gVia == -1);
    // a change that never ends: given up
    freegame::SetWaiting(ice);
    port::message::sTold.clear();
    for (int i = 0; i < 80; i++) Travel(w);
    CHECK(sRequest.count == 3 && freegame::Waiting() == -1 && Told(Line("R_TravelNow")));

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
        CHECK(sAdded == 30 + 30 + kBountyPay && g.Var(kHunts) == 1 && Find(InventoryOf(w), kMissiles).capacity == 25 && Told(Line("R_Item_k0")) && gFights[0].bounty == -1);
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
