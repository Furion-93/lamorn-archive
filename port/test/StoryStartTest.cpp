// port/launcher/StoryStart.cpp: what a new game after the story finds in its table, what rooms are told, and when the Altar of Legacy takes
// crystals. Takes the place of the game: a story table of the game's form, a world with one room and the functions behind the wrapped names.
#include <thread>

#include "../launcher/StoryStart.cpp"
#include "Check.h"

extern "C" {  // launcher/SceneViewer.cpp: nobody watches a scene
bool mp4x_viewer_on() { return false; }
bool mp4x_viewer_loads(const u8*, const u8*, u64) { return false; }
void mp4x_viewer_title() {}
}

namespace {
struct Table {  // as in the game: a count, 40 bytes for each room at 0x4800
    alignas(8) u8 bytes[0x4808] = {};
    std::vector<u8> rooms = std::vector<u8>(0x28 * (std::size(kStory) + 8));
    Table() { At<u8*>(bytes, 0x4800) = rooms.data(); }
    u8* Room(const void* guid) {
        for (int i = 0; i < At<int>(bytes, 0); i++)
            if (!std::memcmp(&rooms[0x28 * (size_t)i], guid, 16)) return &rooms[0x28 * (size_t)i];
        return nullptr;
    }
    u8* Entry(const void* guid) {
        if (u8* e = Room(guid)) return e;
        u8* e = &rooms[0x28 * (size_t)At<int>(bytes, 0)++];
        std::memcpy(e, guid, 16);
        return e;
    }
    int Value(const Guid& variable, const Guid& of) {
        const int* v = VariableIn(bytes, variable, of);
        return v ? *v : -1;
    }
};
int ValueIn(const u8* table, const Guid& variable, const Guid& of) {
    const int* v = VariableIn(table, variable, of);
    return v ? *v : -1;
}
const u8* sAsked;  // the table a unit's conditions got
int sFruit, sIceKey, sOwnKey, sGiven;
std::vector<u32> sSent;
}  // namespace

// ---- the game
u64 __real_Fn_71001028E0(const u8*, u8* world, const u8* variable) {
    const int* v = VariableIn(TableOf(Shared(world)), *reinterpret_cast<const Guid*>(variable), kEverywhere);
    return v ? 1ull << 32 | (u32)*v : 0;
}
u8* __real_Fn_7100658484(u8* table, const u8* room) { return reinterpret_cast<Table*>(table)->Entry(room); }
u8* __real_Fn_7100EC92B8(u8* table, const u8* room) { return reinterpret_cast<Table*>(table)->Entry(room); }
static int sStage = 0, sMineSeen = 0, sUnits = 0;
static u32 sLoads = 1;
u32 __real__Z10Init3918D0P9Obj3918D0mPhS1_S1_m(u8* stream, u64, u8* tables, u8*, u8*, u64) {
    sUnits++;
    if (stream) At<u64>(stream, 8) += 0x30;  // what a condition of the test is long
    sAsked = At<u8*>(tables, 0x10);
    sFruit = ValueIn(sAsked, kFruit, kEverywhere), sIceKey = ValueIn(sAsked, kKeys[3], kEverywhere), sOwnKey = ValueIn(sAsked, kKeys[0], kEverywhere);
    sStage = ValueIn(sAsked, kVarmisStage, kDesert), sMineSeen = ValueIn(sAsked, kMineKey, kEverywhere);
    return sLoads;
}
void* AllocTagged(u64 size, u64, u64, u64, const char*, const void*) {
    static std::vector<std::vector<u64>> all;
    return all.emplace_back(size / 8 + 1).data();
}
static u8* sValue = nullptr;
void __real__ZN17GameVariableTable10SetMaximumERK15GameVariableRefi(u8*, const u8*, u64 n) { if (sValue) At<float>(sValue, 12) = (float)n; }
void _ZN17GameVariableTable8SetValueERK15GameVariableRefi(u8*, const u8*, u64 n) { if (sValue) At<float>(sValue, 0) = (float)n; }
void mp4x_give_place(u8*, u32) { sGiven++; }
void mp4x_give_prologue(u8*) {}
static bool sRush = false;
bool mp4x_bossrush_on() { return sRush; }
static int sTravels;   // how often she went there
void mp4x_live_ending_travels(size_t) { sTravels++; }
bool sReady = false;
int sStayed = 0;
bool mp4x_live_ending_waits(size_t) { return sReady; }
void mp4x_live_ending_stays() { sStayed++; }
GAME void mp4x_bossrush_loaded(bool, const u8*) {}
GAME void mp4x_bossrush_beaten(u8*) {}
static bool sRoom = false;
namespace port::slots { bool HasRoom() { return sRoom; } }
static int sLeft = 0;
void mp4x_bossrush_left() { sLeft++; }
static bool sGuest = false;
int mp4x_varmis_loads(const int* stage, const int*, const int*) { return !sGuest || !stage ? 0 : *stage == 6 ? 1 : *stage < 1 ? 2 : 0; }
u64 _ZN16CEntityComponent9SendStateEjP12StateContext(u8*, u32 state, u8*) { return sSent.push_back(state), 0; }

int main() {
    namespace settings = port::settings;
    settings::StartValue(settings::Randomizer, 1), settings::StartValue(settings::RandoStory, 1), settings::StartValue(settings::LiveEnding, 1);
    settings::Load();
    // ---- a world: one room, a body, an inventory with crystals only, the statue's scan
    static u8 world[0x6F0400], game[16], shared[0x7F600], change[0x80], rooms[8], room[0x80], owner[0x18], body[0x40], inventory[0x70], key[20], value[24], statue[0x20], info[0x40];  // info: a ComponentDef (include/ui/Component.h), no connections
    Table table;
    At<u8*>(world, 0x10) = game, At<u8*>(game, 8) = shared, At<u8*>(shared, 0x7F5E8) = table.bytes, At<u8*>(shared, 0x7F5F0) = inventory;
    At<u8*>(world, 0x6F0260) = rooms, At<u8*>(rooms, 0) = room, At<u8*>(world, 0x6F0300) = change;
    At<u8*>(world, 0x6F02B8) = owner, At<u8*>(owner, 0x10) = body;
    At<int>(inventory, 0x48) = 1, At<u8*>(inventory, 0x50) = key, At<u8*>(inventory, 0x60) = value, At<u32>(key, 0) = kGreenEnergy;
    constexpr size_t kAt = 77;
    At<u8*>(world, 0x570160 + 16 * kAt) = statue, At<u32>(statue, 0x18) = kAt, statue[0x1C] = 0xDB, At<u8*>(statue, 0x10) = info;
    std::memcpy(info + 0x10, kAltarStatue.bytes, 16);
    for (int i = 0; i < 3; i++) At<float>(room, 0x48 + 20 * (size_t)i) = 1;
    const auto stand = [&](const Guid& in, double x) { std::memcpy(room + 0x10, in.bytes, 16), At<double>(body, 0x28) = x; };
    const auto frame = [&] { std::this_thread::sleep_for(std::chrono::milliseconds(210)), mp4x_story_frame(world); };

    // ---- a new game after the story: what is still to come there
    __wrap_Fn_7100658484(table.bytes, kGarden.bytes);
    CHECK(mp4x_story_on() && Goal(table.bytes) >= 1);
    CHECK(table.Value(kFruit, kEverywhere) == 0 && table.Value(kFightArchive, kForgeZone) == 0 && table.Value(kFightCore, kForgeZone) == 0);

    // ---- what rooms are told: the fruit is given but at the altar; the archive has no keys until Sylux is beaten there
    const auto told = [&](const Guid& in, const Guid& variable) {
        stand(in, 0);
        return (int)(u32)__wrap_Fn_71001028E0(room, world, variable.bytes);
    };
    const auto unit = [&](const Guid& in) {
        u8 tables[0x18] = {};
        At<u8*>(tables, 0x10) = table.bytes;
        Guid g = in;
        __wrap__Z10Init3918D0P9Obj3918D0mPhS1_S1_m(nullptr, 0, tables, nullptr, g.bytes, 0);
    };
    CHECK(told(kAltar, kFruit) == 0 && told(kCamp, kFruit) == 1 && told(kForge, kFruit) == 1);
    CHECK(told(kArchive, kKeys[3]) == 0 && told(kForge, kKeys[3]) == 1);
    unit(kAltar);
    CHECK(sFruit == 0 && sIceKey == 1);
    unit(kArchive);
    CHECK(sFruit == 1 && sIceKey == 0);
    unit(kCamp);
    CHECK(sFruit == 1 && sIceKey == 0 && sOwnKey == 0);  // the camp knows which keys she has
    *VariableIn(table.bytes, kFightArchive, kForgeZone) = 1;
    unit(kArchive);
    CHECK(sIceKey == 1);
    CHECK(told(kArchive, kKeys[3]) == 1);
    for (const Guid& k : kKeys) *VariableIn(table.bytes, k, kEverywhere) = 1;
    unit(kCamp);
    CHECK(sFruit == 1 && sIceKey == 1);

    // ---- Varmis as a guest: only the desert's units are asked as if he were still hunted, on top of the end of the story; the save keeps its stage
    {
        table.Entry(kDesert.bytes);
        int* stage = VariableIn(table.bytes, kVarmisStage, kDesert);
        std::vector<u8> own(0x24);
        if (!stage) {
            u8* e = table.Entry(kDesert.bytes);
            CHECK(!At<int>(e, 0x18));
            std::memcpy(own.data(), kVarmisStage.bytes, 16), At<u8*>(e, 0x20) = own.data(), At<int>(e, 0x18) = 1;
            stage = VariableIn(table.bytes, kVarmisStage, kDesert);
        }
        const int had = *stage;
        *stage = 6;
        unit(kDesert);
        CHECK(sStage == 6);
        sGuest = true;
        unit(kDesert);
        CHECK(sStage == 5 && *stage == 6 && sFruit == 1);
        unit(kAltar);
        CHECK(sStage == 6 && sFruit == 0);
        *stage = 3, unit(kDesert);
        CHECK(sStage == 3);
        const bool on = gOn;
        gOn = false, *stage = 6, unit(kDesert);  // also in the normal game
        CHECK(sStage == 5 && *stage == 6);
        // as a herald: only the condition that names his stage and the key of the mines is read again, as if both were as after the mines
        u8 data[0x100] = {}, stream[0x40] = {};
        const auto condition = [&](bool his) {
            std::memset(data, 0, sizeof data), std::memcpy(data + 0x18, kMineKey.bytes, 16);
            if (his) std::memcpy(data + 0x2C, kVarmisStage.bytes, 16);
            At<u64>(stream, 8) = 0x10, At<u8*>(stream, 0x20) = data, stream[0x29] = 1, sUnits = 0;
            u8 tables[0x18] = {};
            At<u8*>(tables, 0x10) = table.bytes;
            Guid g = kDesert;
            return __wrap__Z10Init3918D0P9Obj3918D0mPhS1_S1_m(stream, 0, tables, nullptr, g.bytes, 0);
        };
        int* mine = VariableIn(table.bytes, kMineKey, kEverywhere);
        CHECK(mine);
        const int mineHad = *mine;
        *stage = -1, *mine = 0, sLoads = 0;
        condition(false);
        CHECK(sUnits == 1 && sStage == -1 && sMineSeen == 0 && At<u64>(stream, 8) == 0x40);
        condition(true);
        CHECK(sUnits == 2 && sStage == 5 && sMineSeen == 1 && At<u64>(stream, 8) == 0x40 && *stage == -1 && *mine == 0);
        sLoads = 1, condition(true);
        CHECK(sUnits == 1);  // it loads as it is
        *mine = mineHad;
        gOn = on, sGuest = false, *stage = had;
        if (At<u8*>(table.Entry(kDesert.bytes), 0x20) == own.data()) At<int>(table.Entry(kDesert.bytes), 0x18) = 0, At<u8*>(table.Entry(kDesert.bytes), 0x20) = nullptr;
    }

    // ---- the scene after Aberax: its part of the hangar asks for a variable nobody sets, and loads once the room has been built for it
    {
        u8 data[0x100] = {}, stream[0x40] = {};
        const auto loads = [&](const Guid& room, const Guid& variable) {
            std::memset(data, 0, sizeof data), std::memcpy(data + 0x18, variable.bytes, 16);
            At<u64>(stream, 8) = 0x10, At<u8*>(stream, 0x20) = data, stream[0x29] = 1, sUnits = 0, sLoads = 4;
            u8 tables[0x18] = {};
            At<u8*>(tables, 0x10) = table.bytes;
            Guid g = room;
            const u32 answer = __wrap__Z10Init3918D0P9Obj3918D0mPhS1_S1_m(stream, 0, tables, nullptr, g.bytes, 0);
            CHECK(sUnits == 1 && At<u64>(stream, 8) == 0x40);
            return answer;
        };
        const bool on = gOn;
        gOn = false;
        CHECK(loads(kHangar, kEnding) == 4);
        port::ending::SetBuilt();
        CHECK(loads(kHangar, kEnding) == 5 && loads(kHangar, kMineKey) == 4 && loads(kDesert, kEnding) == 4);
        sRush = true;
        CHECK(loads(kHangar, kEnding) == 4);
        sRush = false;
        // the same for the other scenes, some of them in two parts that ask for one variable each
        for (size_t i = 0; i < port::live::kCount; i++) {
            const port::live::Scene& s = port::live::kScenes[i];
            CHECK(loads(Guid(s.room), Guid(s.variables[0])) == 4);
            port::live::SetBuilt(i);
            if (s.before.goes) {  // the room with the film is only there for it: she goes on as soon as she can
                const Guid other(s.before.room), first(s.variables[0]);
                const auto awake = [&](const char* relay) { std::memcpy(info + 0x10, Guid(relay).bytes, 16); };
                u8 had[16];
                std::memcpy(had, info + 0x10, 16);
                gWaits = gLeft = 0, sTravels = 0, sSent.clear();
                CHECK(!s.before.variable && loads(Guid(s.room), first) == 4);
                stand(other, 0), sReady = true;
                mp4x_live_ending_goes(world);
                CHECK(gWaits == 1u << i && !gLeft && sSent.empty() && !sTravels && loads(Guid(s.room), first) == 5);  // its relay is not there yet
                sReady = false, awake(s.before.goes);
                mp4x_live_ending_goes(world);
                CHECK(sSent.empty() && !gLeft);  // nor its film
                sReady = true;
                mp4x_live_ending_goes(world), mp4x_live_ending_goes(world);
                CHECK(sSent.size() == 1 && sSent[0] == kSent && gWaits == 1u << i && gLeft == 1u << i && sTravels == 1);
                stand(Guid(s.room), 0), mp4x_live_ending_goes(world);
                CHECK(sSent.size() == 1 && gLeft == 1u << i);
                awake(s.before.starts), mp4x_live_ending_goes(world), mp4x_live_ending_goes(world);
                CHECK(sSent.size() == 2 && !gWaits && !gLeft && sTravels == 1 && loads(Guid(s.room), first) == 4);
                // the film cannot be opened: she goes all the same, but not at once
                stand(other, 0), sReady = false, sSent.clear(), awake(s.before.goes);
                for (int k = 0; k < kStays; k++) mp4x_live_ending_goes(world);
                CHECK(sSent.empty());
                mp4x_live_ending_goes(world), mp4x_live_ending_goes(world);
                CHECK(sSent.size() == 1 && sTravels == 2);
                std::memcpy(info + 0x10, had, 16), sSent.clear(), gLeft = 0, gWaits = 1u << i;
            } else if (s.before.room) {  // only for who comes from the room with the film, or could still
                const Guid other(s.before.room), shown(s.before.variable), first(s.variables[0]);
                u8* const entry = RoomIn(table.bytes, other);
                CHECK(entry);
                for (const int film : {1, 0}) {
                    Put(entry, shown, film), gWaits = 0;
                    CHECK(loads(Guid(s.room), first) == (film ? 4u : 5u));
                }
                stand(other, 0), sTravels = 0;
                mp4x_live_ending_goes(world), mp4x_live_ending_goes(world);
                CHECK(gWaits == 1u << i && sTravels == 0);
                Put(entry, shown, 1);  // it begins
                mp4x_live_ending_goes(world), mp4x_live_ending_goes(world);
                CHECK(gWaits == 1u << i && sTravels == 1 && loads(Guid(s.room), first) == 5);
                stand(Guid(s.room), 0), sSent.clear(), mp4x_live_ending_goes(world);  // there, but its relay is not
                CHECK(gLeft == 1u << i && sSent.empty());
                u8 had[16];
                std::memcpy(had, info + 0x10, 16), std::memcpy(info + 0x10, Guid(s.before.starts).bytes, 16);
                mp4x_live_ending_goes(world), mp4x_live_ending_goes(world);
                CHECK(sSent.size() == 1 && sSent[0] == kSent && !gWaits && !gLeft && sTravels == 1 && loads(Guid(s.room), first) == 4);
                std::memcpy(info + 0x10, had, 16), sSent.clear();
                stand(other, 0), mp4x_live_ending_goes(world);  // another time
                CHECK(!gWaits && sTravels == 1);
                gWaits = 1u << i;
            }
            for (const char* v : s.variables) CHECK(!v || loads(Guid(s.room), Guid(v)) == 5);
            CHECK(loads(Guid(s.room), kMineKey) == 4 && loads(kDesert, Guid(s.variables[0])) == 4);
            gWaits = 0;
            if (!s.around.room) continue;
            // the sky of the scene, in the desert: only while the film is still to come
            int *const item = VariableIn(table.bytes, Guid(s.around.item), kEverywhere), *const over = VariableIn(table.bytes, Guid(s.around.over), kDesert);
            CHECK(item && over && kDesert.Is(Guid(s.around.room).bytes));
            const int hadItem = *item, hadOver = *over;
            for (int k = 0; k < 6; k++) {
                *item = k % 3, *over = k / 3;
                CHECK(loads(kDesert, Guid(s.around.variable)) == (k == 2 ? 5u : 4u) && loads(kDesert, kMineKey) == 4);
            }
            *item = hadItem, *over = hadOver;
        }
        // two scenes in one room: each part loads for its own
        for (size_t i = 0; i < port::live::kCount; i++)
            for (size_t k = 0; k < i; k++) {
                const auto &a = port::live::kScenes[i], &b = port::live::kScenes[k];
                if (std::strcmp(a.room, b.room) || !a.before.room || !b.before.room) continue;
                gWaits = 1u << i | 1u << k;
                CHECK(loads(Guid(a.room), Guid(a.variables[0])) == 5 && loads(Guid(a.room), Guid(b.variables[0])) == 5 && loads(Guid(a.room), kMineKey) == 4);
                gWaits = 0;
            }
        gOn = on, sLoads = 1;
    }

    // ---- games from before: open once, the core only while its item is there
    int* mark = VariableIn(table.bytes, kMark, kEverywhere);
    CHECK(mark && *mark & kReopened);
    const auto older = [&](bool taken) {
        *VariableIn(table.bytes, kFruit, kEverywhere) = *VariableIn(table.bytes, kFightArchive, kForgeZone) = *VariableIn(table.bytes, kFightCore, kForgeZone) = 1;
        *mark = (*mark & ~kReopened & ~(1 << kCorePlace)) | (taken ? 1 << kCorePlace : 0);
        Reopen(table.bytes, mark);
        return table.Value(kFruit, kEverywhere) == 0 && table.Value(kFightArchive, kForgeZone) == 0 && *mark & kReopened;
    };
    CHECK(older(true) && table.Value(kFightCore, kForgeZone) == 1);
    CHECK(older(false) && table.Value(kFightCore, kForgeZone) == 0);
    *VariableIn(table.bytes, kFruit, kEverywhere) = 1;
    Reopen(table.bytes, mark);
    CHECK(table.Value(kFruit, kEverywhere) == 1);

    // ---- the chip at the core is the game's own; what the round has there comes once Sylux is beaten, wherever in the room she is
    stand(kPlaces[kCorePlace].room, 0);
    for (int i = 0; i < 3; i++) At<double>(body, 0x28 + 8 * (size_t)i) = kPlaces[kCorePlace].at[i];
    frame();
    CHECK(sGiven == 0 && !(*mark >> kCorePlace & 1));
    *VariableIn(table.bytes, kFightCore, kForgeZone) = 1;
    At<double>(body, 0x28) = 40;
    frame(), frame();
    CHECK(sGiven == 1 && *mark >> kCorePlace & 1);
    for (int i = 0; i < 3; i++) At<double>(body, 0x28 + 8 * (size_t)i) = 0;

    // ---- the altar: without crystals its scene comes when she is near, once for each visit
    stand(kAltar, 20), frame();
    CHECK(sSent.empty());
    stand(kAltar, 5), frame(), frame();
    CHECK(sSent.size() == 1 && sSent[0] == kScanned);
    stand(kGarden, 5), frame();
    CHECK(table.Value(kAltarSeen, kAltar) == -1);
    // with crystals the scene counts as seen before she gets there, and there is something to give
    At<float>(value, 0) = 40, frame();
    CHECK(table.Value(kAltarSeen, kAltar) == 1 && table.Value(kToGive, kEverywhere) == 1);
    stand(kAltar, 5), frame();
    CHECK(sSent.size() == 1);
    {  // a round of the story: the first visit makes the entry
        Table fresh;
        for (const char* room : {"00000000000000000000000000000001", "00000000000000000000000000000002", "00000000000000000000000000000003"}) fresh.Entry(Guid(room).bytes);
        fresh.Entry(kEverywhere.bytes);
        __wrap_Fn_7100EC92B8(fresh.bytes, kGarden.bytes);
        CHECK(fresh.Value(kToGive, kEverywhere) == -1);
        __wrap_Fn_7100EC92B8(fresh.bytes, kAltar.bytes);
        CHECK(fresh.Value(kAltarSeen, kAltar) == 1 && fresh.Value(kToGive, kEverywhere) == 1);
    }
    // given: another visit does not ask for the same crystals again
    *VariableIn(table.bytes, kToGive, kEverywhere) = 0;
    stand(kGarden, 5), frame();
    CHECK(table.Value(kToGive, kEverywhere) == 0);
    // a list that is full grows and keeps what it has
    u8 entry[0x28] = {};
    for (int i = 0; i < 10; i++) Put(entry, i < 5 ? kKeys[i] : kStory[1 + i].guid, i);
    Put(entry, kKeys[2], 77);
    CHECK(At<int>(entry, 0x18) == 10 && At<int>(entry, 0x1C) >= 10);
    const u8* list = At<u8*>(entry, 0x20);
    for (int i = 0; i < 10; i++) CHECK(At<int>(list + 0x24 * i, 0x14) == (i == 2 ? 77 : i));
    {  // the finale is over: Base Camp is as before the way into the tower, every other room as after it
        int* const stage = VariableIn(table.bytes, kStageVariable, kJungle);
        *stage = kStageBefore;
        CHECK(!mp4x_story_whole(table.bytes) && !mp4x_story_finish(table.bytes) && mp4x_story_finished(table.bytes) == 0);
        *stage = kStageEnd;
        CHECK(told(kCamp, kStageVariable) == kStageEnd && mp4x_story_whole(table.bytes));
        const int was = *VariableIn(table.bytes, kMark, kEverywhere);
        CHECK(mp4x_story_finish(table.bytes) && *stage == kStageBefore && mp4x_story_finished(table.bytes) == 2);
        mp4x_story_goes_on(table.bytes);
        CHECK(mp4x_story_finished(table.bytes) == 1 && *VariableIn(table.bytes, kMark, kEverywhere) == (was | kFinished));
        gFinished = true;
        for (const Guid& key : kKeys) *VariableIn(table.bytes, key, kEverywhere) = 1;
        sRoom = false, stand(kGarden, 5), frame();
        CHECK(*stage == kStageBefore && told(kCamp, kStageVariable) == kStageBefore && told(kGarden, kStageVariable) == kStageEnd);  // no empty slot: Duke does not ask again
        mp4x_story_changes(world, kPassage.bytes);
        CHECK(gFinished && mp4x_story_ended() && mp4x_story_finished(table.bytes) == 1);
        sRoom = true, frame();
        CHECK(*stage == kStageEnd && told(kCamp, kStageVariable) == kStageEnd && told(kGarden, kStageVariable) == kStageEnd);  // else he does
        CHECK(gToldAgain == -1);  // that is said in the camp
        stand(kCamp, 5), frame();
        CHECK(gToldAgain == 1);
        sRoom = false, frame();
        CHECK(gToldAgain == 0);
        sRoom = true, frame();
        // the tower is as before the finale, and nothing else changes
        int* const step = VariableIn(table.bytes, kFinaleSteps[2], kTower);
        const Guid none = "00112233445566778899aabbccddeeff";
        mp4x_story_enter(table.bytes, kFinale[8].bytes, none.bytes, 7), mp4x_story_enter(table.bytes, kGarden.bytes, none.bytes, 7);
        *step = 4;
        FreshTower(table.bytes);
        CHECK(!*VariableIn(table.bytes, kFinaleSteps[2], kTower) && !VariableIn(table.bytes, none, kFinale[8]) && *VariableIn(table.bytes, none, kGarden) == 7);
        // once she goes in it is a game from before the end, which can come again
        mp4x_story_changes(world, kGarden.bytes);
        CHECK(gFinished);
        mp4x_story_changes(world, kPassage.bytes);
        CHECK(!gFinished && !mp4x_story_ended() && mp4x_story_finished(table.bytes) == 0 && *VariableIn(table.bytes, kMark, kEverywhere) == was);
        CHECK(told(kCamp, kStageVariable) == kStageEnd && mp4x_story_finish(table.bytes));
        *VariableIn(table.bytes, kMark, kEverywhere) = was | kFinished;
        Table empty;
        mp4x_story_rescue(empty.bytes);
        CHECK(mp4x_story_finished(empty.bytes) == 1 && Keys(empty.bytes) == 5 && empty.Value(kFruit, kEverywhere) == 1 && At<int>(empty.bytes, 0) > 300);
        const int mark = *VariableIn(empty.bytes, kMark, kEverywhere);
        CHECK(Goal(empty.bytes) == 5 && mark & kMode && mark & kEquipped && (mark & 0xFFF) == (1 << std::size(kPlaces)) - 1);
        const int rooms = At<int>(empty.bytes, 0);
        mp4x_story_enter(empty.bytes, kIce.bytes, kKeys[0].bytes, 3), mp4x_story_enter(empty.bytes, kIce.bytes, kKeys[0].bytes, 4);
        CHECK(empty.Value(kKeys[0], kIce) == 4 && At<int>(empty.bytes, 0) <= rooms + 1);
    }
    // what she has, remembered and put back
    sValue = value, At<float>(value, 12) = 40, At<float>(value, 0) = 7;
    mp4x_story_keep(world, false), At<float>(value, 12) = At<float>(value, 0) = 0, mp4x_story_keep(world, true);
    CHECK(At<float>(value, 12) == 40 && At<float>(value, 0) == 7);
    // a boss rush out of the player's own game: for the save of it the table is that of a new one after the story, and then again hers
    {
        Table hers;
        const Guid been("00000000000000000000000000000001"), never("00000000000000000000000000000002");
        Put(hers.Entry(been.bytes), kKeys[1], 5);
        At<int>(hers.bytes, 8) = 1;  // the game's second count, of the rooms in the table itself
        At<u8*>(shared, 0x7F5E8) = hers.bytes, gOn = false;
        const auto bytes = std::vector<u8>(hers.bytes, hers.bytes + sizeof hers.bytes), rooms = hers.rooms;
        CHECK(mp4x_story_been(world, been.bytes) && !mp4x_story_been(world, never.bytes));
        mp4x_story_anew(world);
        CHECK(!At<int>(hers.bytes, 8) && mp4x_story_on() && At<int>(hers.bytes, 0) > 100 && !mp4x_story_been(world, been.bytes) && *VariableIn(hers.bytes, kMark, kEverywhere) & kMode);
        mp4x_story_anew_over(world);
        CHECK(mp4x_story_on() && At<int>(hers.bytes, 0) == 1 && std::equal(bytes.begin(), bytes.end(), hers.bytes) && !std::memcmp(rooms.data(), hers.rooms.data(), 0x28));
        CHECK(mp4x_story_been(world, been.bytes) && hers.Value(kKeys[1], been) == 5);
        mp4x_story_back(), mp4x_story_anew_over(world);  // once only
        CHECK(!mp4x_story_on() && At<int>(hers.bytes, 0) == 1);
        // a run ends with the title screen and with any save from the file
        const int left = sLeft;
        __wrap_Fn_7100658484(hers.bytes, been.bytes);
        CHECK(sLeft == left);
        __wrap_Fn_7100658484(hers.bytes, kTitle.bytes);
        CHECK(sLeft == left + 1);
        gWaits = 4, gLeft = 4, sStayed = 0;  // on the way to a scene
        mp4x_story_loaded(game);
        CHECK(sLeft == left + 2 && sStayed == 1 && !gWaits && !gLeft);
        At<u8*>(shared, 0x7F5E8) = table.bytes;
    }
    return Done();
}
