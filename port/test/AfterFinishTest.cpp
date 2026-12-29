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
    std::vector<u8> state = std::vector<u8>(0x81C40), directory = std::vector<u8>(16);
    int story;  // -1: rooms are missing, else mp4x_story_finished
    explicit Game(int kind, bool finished = false) : story(kind) {
        At<u8*>(state.data(), kStory) = (u8*)&story, At<u8*>(state.data(), kDirectory) = directory.data();
        directory[kFinished] = finished;
    }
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
    sDone += At<u8*>(saves, kEntries + 16 * entry + 8) == sMade ? "L" : "?";
    At<u8*>(game, 8) = sReduced.get();
    return 0;
}
u32 __real_Fn_7100C43F7C(u8*, u8* state, u8*) { return !state ? 0 : *Finished(state) ? 1 : 2; }
void Fn_710082AF84(u8*, const u8* room) { sDone += room == kStart ? "B" : std::memcmp(room, kStation, 16) ? "?" : "S"; }
void Fn_71002CA574(u8*) { sDone += "W"; }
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
    CHECK(mp4x_finish_is(Game(1).get()) && mp4x_finish_is(Game(2).get()) && !mp4x_finish_is(Game(0).get()) && !mp4x_finish_is(nullptr));
    return Done();
}
