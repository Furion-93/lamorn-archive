// port/launcher/AfterFinish.cpp: what is written at the end of the story, what the menu shows of it and what it loads. Takes the place of the game: its
// functions leave the letters below, and a "table" is one number with what StoryStart.cpp would know of it.
#include <utility>
#include <vector>

#include "../launcher/AfterFinish.cpp"
#include "Check.h"

namespace settings = port::settings;

namespace {
std::string sDone;
struct Game {
    std::vector<u8> state = std::vector<u8>(0x81C40), directory = std::vector<u8>(0x170), scans = std::vector<u8>(3 * 8);
    std::vector<u8> inventory = std::vector<u8>(0x70), keys = std::vector<u8>(2 * 20), values = std::vector<u8>(2 * 24);
    int story;  // -1: rooms are missing, else mp4x_story_finished
    explicit Game(int kind, bool finished = false) : story(kind) {
        At<u8*>(state.data(), kStory) = (u8*)&story, At<u8*>(state.data(), kDirectory) = directory.data();
        directory[kFinished] = finished;
        At<int>(directory.data(), kKnown + 16) = 3, At<u8*>(directory.data(), kKnown + 24) = scans.data();
        for (int i = 0; i < 3; i++) Scan(i) = i == 0, At<u32>(scans.data(), 8 * i + 4) = i == 2 ? 10 : i;  // the last one is in the tab that does not count
        At<u8*>(state.data(), kInventory) = inventory.data(), At<double>(state.data(), kTime) = 100;
        At<int>(inventory.data(), 0x48) = 2, At<u8*>(inventory.data(), 0x50) = keys.data(), At<u8*>(inventory.data(), 0x60) = values.data();
        for (int i = 0; i < 2; i++) At<u32>(keys.data(), 20 * i) = 0x10 + i, Most(i) = 5.f + i;
    }
    float& Scan(int i) { return At<float>(scans.data(), 8 * i); }
    float& Most(int i) { return At<float>(values.data(), 24 * i + 12); }
    u8* get() { return state.data(); }
    bool Flag() const { return directory[kFinished]; }
};
struct Saves {
    std::vector<u8> bytes = std::vector<u8>(0x4200), rooms = std::vector<u8>(0x20);
    std::vector<u8> save[6];
    Saves() { At<u8*>(bytes.data(), kRooms) = rooms.data(); }
    u8* Hold(u32 entry, Game* game) {
        save[entry].assign(0x7F570, 0);
        At<u8*>(save[entry].data(), kGameOf) = game->get();
        At<u64>(bytes.data(), kEntries + 16 * entry) = 1, At<u8*>(bytes.data(), kEntries + 16 * entry + 8) = save[entry].data();
        return bytes.data();
    }
};
std::string Done1() { return std::exchange(sDone, {}); }
Game sReduced(-1);
u8 sMade[0x7F570];
int sKept = 7;
bool sRush = false;
Game* sWhole = nullptr;  // what is read from the slot's other save
void Choose(bool on) { settings::SetPosition(settings::AfterFinish, on); }
}  // namespace

namespace port::slots {
int Keep(u8*, u32 entry) { return sDone += "K" + std::to_string(entry), sKept; }
}  // namespace port::slots

u64 __real__Z10Init8F7564P9Obj8F7564Phjj(u8* saves, u8* state, u32 entry, u32 header) {
    sDone += *Finished(state) && !header && !At<u8*>(saves, kEntries + 16 * entry + 8) && !std::memcmp(At<u8*>(saves, kRooms) + kStartRoom, kStart, 16) ? "R" : "?";
    At<u8*>(saves, kEntries + 16 * entry + 8) = sMade, At<u8*>(sMade, kGameOf) = sReduced.get();
    return 0;
}
u64 __real_Fn_7100978FEC(u8* saves, u64 entry, u8* game) {
    if (sWhole) return sDone += "w" + std::to_string(entry), At<u8*>(game, 8) = sWhole->get(), 0;
    sDone += At<u8*>(saves, kEntries + 16 * entry + 8) == sMade ? "L" : "?";
    At<u8*>(game, 8) = sReduced.get();
    return 0;
}
u32 __real_Fn_7100C43F7C(u8*, u8* state, u8*) { return !state ? 0 : *Finished(state) ? 1 : 2; }
void Fn_710082AF84(u8*, const u8* room) { sDone += room == kStart ? "B" : std::memcmp(room, kStation, 16) ? "?" : "S"; }
void Fn_71002CA574(u8*) { sDone += "W"; }
void Fn_71008F76EC(u8* state, u64 entry) { sDone += sWhole && state == sWhole->get() ? "e" + std::to_string(entry) : "?"; }
u64 _Z9Get8F7EDCP9Obj8F7EDCPh(u8* save, u8* state) {  // the end is among what it copies
    sDone += *Finished(state) ? "g" : "?";
    return *Finished(At<u8*>(save, kGameOf)) = true, 0;
}
bool mp4x_story_whole(const u8* table) { return At<int>(table, 0) >= 0; }
bool mp4x_bossrush_on() { return sRush; }
void Fn_71008F77B4(u8* save, u8* state) { sDone += save == sMade && state == sReduced.get() ? "b" : "?"; }
void Fn_71000410C8(void* entry) { sDone += At<u8*>(entry, 8) == sMade ? "F" : "?"; }
bool mp4x_story_finish(u8* table) { return At<int>(table, 0) >= 0 ? (At<int>(table, 0) = 2, true) : false; }
int mp4x_story_finished(const u8* table) { return std::max(0, At<int>(table, 0)); }
void mp4x_story_goes_on(u8* table) { At<int>(table, 0) = 1; }
void mp4x_story_rescue(u8* table) { At<int>(table, 0) = 1, sDone += "r"; }

int main() {
    CHECK(settings::Value(settings::AfterFinish) == 1);
    Saves saves;
    u8* const s = saves.bytes.data();

    {  // the end of the story: a whole save that the game does not take for a finished one; in the running game it stays finished
        Game now(0, true), before(0);
        saves.Hold(3, &before);
        CHECK(mp4x_finish_saves(s, now.get(), 3) && !now.Flag() && now.story == 2 && Done1() == "S");
        mp4x_finish_saved(now.get(), true);
        CHECK(now.Flag());
        Game rush(0, true);  // a boss rush, also one out of her own game: nothing of this
        sRush = true;
        CHECK(!mp4x_finish_saves(s, rush.get(), 3) && rush.Flag() && rush.story == 0 && Done1().empty());
        sRush = false;
        Game broken(-1, true);  // rooms are missing: left to the game
        CHECK(!mp4x_finish_saves(s, broken.get(), 3) && broken.Flag() && Done1().empty());
    }
    {  // copies: only where a save from before the finale and one from after it meet
        Game before(0), after(1), just(2), old(-1, true), other(0);
        const auto writes = [&](Game* over, Game* game) { return saves.Hold(0, over), mp4x_finish_saves(s, game->get(), 0) ? "!" : Done1(); };
        CHECK(writes(&before, &after) == "K0" && writes(&after, &before) == "K0" && writes(&just, &before) == "K0");
        CHECK(writes(&before, &other).empty() && writes(&just, &after).empty() && writes(&old, &before).empty() && writes(&old, &after).empty());
        sKept = 0;
        CHECK(writes(&before, &after) == "K0");
        At<u64>(s, kEntries + 8) = 0;
        CHECK(!mp4x_finish_saves(s, after.get(), 0) && Done1().empty());
        CHECK(!mp4x_finish_saves(s, after.get(), 6));
    }
    const auto row = [](Game* g) { return __wrap_Fn_7100C43F7C(nullptr, g ? g->get() : nullptr, nullptr); };
    for (bool on : {true, false}) {
        Choose(on);
        Game before(0), after(1), just(2), old(-1, true);
        CHECK(row(nullptr) == 0 && row(&before) == 2 && row(&after) == 2 && row(&just) == (on ? 2u : 1u) && row(&old) == (on ? 2u : 1u));
        CHECK(old.Flag() && !just.Flag());
        CHECK(mp4x_finish_named(old.get()) && mp4x_finish_named(just.get()) == !on && !mp4x_finish_named(after.get()) && !mp4x_finish_named(nullptr) && !mp4x_finish_new(nullptr));
        const auto loads = [&](Game* g, u8** state) {
            alignas(8) u8 game[16] = {1};
            At<u8*>(game, 8) = g->get();
            saves.Hold(3, g);
            mp4x_finish_loaded(s, 3, game);
            CHECK(At<u8*>(s, kEntries + 16 * 3 + 8) == saves.save[3].data() && saves.rooms == std::vector<u8>(0x20));
            return *state = At<u8*>(game, 8), Done1();
        };
        u8* state;
        CHECK(loads(&before, &state).empty() && state == before.get() && loads(&after, &state).empty() && state == after.get() && after.story == 1);
        CHECK(loads(&just, &state) == (on ? "SW" : "BRbLF") && state == (on ? just.get() : sReduced.get()) && just.story == (on ? 1 : 2));
        CHECK(loads(&old, &state) == (on ? "rSW" : "") && state == old.get() && old.Flag() == !on);
    }
    // a finished game of the game itself: the slot's other save has the world, if it is the same game before the finale
    for (u32 entry : {0u, 5u}) {
        const u32 beside = (entry + 3) % 6;
        int scanned = 0;  // percent, in the finished one
        float scans[3];
        const auto loads = [&](Game& before) {
            Choose(true);
            Saves both;
            Game old(-1, true), read(-1, true), whole(0);  // in the slot, read from it, and read from the other one
            At<int>(old.directory.data(), kScanned) = scanned;
            both.Hold(entry, &old), both.Hold(beside, &before);
            alignas(8) u8 game[16] = {1};
            At<u8*>(game, 8) = read.get(), sWhole = &whole;
            mp4x_finish_loaded(both.bytes.data(), entry, game);
            sWhole = nullptr;
            Game* const now = At<u8*>(game, 8) == whole.get() ? &whole : &read;
            CHECK(At<u8*>(game, 8) == now->get() && !now->Flag() && now->story == 1 && old.Flag() && old.story == -1 && before.story != 2);
            for (int i = 0; i < 3; i++) scans[i] = now->Scan(i);
            return Done1();
        };
        const std::string restored = "w" + std::to_string(beside) + "g" + "e" + std::to_string(entry) + "SW";
        Game before(0);
        CHECK(loads(before) == restored);
        CHECK(scans[0] == 1 && scans[1] == 0 && scans[2] == 0);
        scanned = 99;
        CHECK(loads(before) == restored && scans[0] == 1 && scans[1] == 0);
        scanned = 100;  // the two of the tower as well
        CHECK(loads(before) == restored && scans[1] == 1 && scans[2] == 0);
        At<double>(before.state.data(), kTime) = 101;  // later than the end: another game
        CHECK(loads(before) == "rSW");
        At<double>(before.state.data(), kTime) = 99;
        CHECK(loads(before) == restored);
        std::swap(At<u32>(before.keys.data(), 0), At<u32>(before.keys.data(), 20)), std::swap(before.Most(0), before.Most(1));
        CHECK(loads(before) == restored);
        before.Most(1) = 4;  // she had less there
        CHECK(loads(before) == "rSW");
        Game after(1), early(-1), over(-1, true);
        CHECK(loads(after) == "rSW" && loads(early) == "rSW" && loads(over) == "rSW");
    }
    CHECK(mp4x_finish_is(Game(1).get()) && mp4x_finish_is(Game(2).get()) && !mp4x_finish_is(Game(0).get()) && !mp4x_finish_is(nullptr));
    return Done();
}
