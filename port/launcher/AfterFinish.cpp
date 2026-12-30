// After the end of the story the game goes on (setting AfterFinish).
//  - The game itself writes a finished game as a new one: Init8F7564 keeps her inventory, the time and how much of the logbook was known, and leaves out what every room
//    knows. Here the save is written whole, as one like any other: the room is the save station in Sol Valley, and a bit in its story table says that the
//    finale is over (StoryStart.cpp). Without this port it is an ordinary save, too.
//  - Off, or once the setting is off again: choosing it leads to the difficulty and to a new game with the logbook, as in the original. The save is
//    then made the way the game would have written it, for the moment it is loaded.
//  - Finished games from before, which the game has written: the rooms are gone in this one. But the slot's other save, the automatic one, is from her way
//    into the tower and still has them all: she goes on in that world, with map and logbook, and with what the finished one has (Restore). Only where
//    there is none of the same game it is the world of "After the Story".
//  - Before a save from after the finale takes the place of one from before it, or the other way round, the slot is copied to an empty one.
#include <cstdint>
#include <cstring>
#include <string>

#include "SaveSlots.h"
#include "port/Message.h"
#include "port/Port.h"
#include "port/Settings.h"

#define GAME __attribute__((sysv_abi))

using u8 = uint8_t;
using u32 = uint32_t;
using u64 = uint64_t;

extern "C" {
GAME u64 __real__Z10Init8F7564P9Obj8F7564Phjj(u8* saves, u8* state, u32 entry, u32 header);  // state -> entry
GAME u64 __real_Fn_7100978FEC(u8* saves, u64 entry, u8* game);                               // entry -> game
GAME u32 __real_Fn_7100C43F7C(u8* row, u8* state, u8* other);  // what a row of the menu holds: 0 nothing, 1 a finished game, 2 or 3 one to go on with
GAME u32 __wrap_Fn_7100C43F7C(u8* row, u8* state, u8* other);
GAME void Fn_710082AF84(u8* state, const u8* room);  // the room it goes on in
GAME void Fn_71002CA574(u8* state);                  // brings the bytes of a game up to date
GAME void Fn_71008F76EC(u8* state, u64 entry);        // the entry this game belongs to
GAME void Fn_71008F77B4(u8* save, u8* state);         // the bytes of a save, from a game
GAME void Fn_71000410C8(void* entry);                // frees the save of an entry
GAME u64 _Z9Get8F7EDCP9Obj8F7EDCPh(u8* save, u8* state);  // what the game keeps of a finished game, from `state` into the state of `save`
GAME bool mp4x_story_whole(const u8* table);         // StoryStart.cpp: these five
GAME bool mp4x_story_finish(u8* table);
GAME int mp4x_story_finished(const u8* table);
GAME void mp4x_story_goes_on(u8* table);
GAME void mp4x_story_rescue(u8* table);
GAME bool mp4x_finish_saves(u8* saves, u8* state, u32 entry);  // for Randomizer.cpp, before and after a save is written, and after one is loaded
GAME void mp4x_finish_saved(u8* state, bool finishes);
GAME void mp4x_finish_loaded(u8* saves, u64 entry, u8* game);
GAME bool mp4x_finish_new(const u8* state);    // for the rows of the menu (PORT in port/tools/x86_src.py): choosing it leads to a new game
GAME bool mp4x_finish_named(const u8* state);  // and it says "Mission Complete" there
bool mp4x_bossrush_on();               // BossRush.cpp: also one out of her own game
bool mp4x_finish_is(const u8* state);  // for SaveSlots.cpp: a game that goes on after the finale
}

namespace {
template <class T>
T& At(const void* p, size_t offset) { return *reinterpret_cast<T*>(const_cast<u8*>(static_cast<const u8*>(p)) + offset); }

constexpr u8 kStation[16] = {0xe5, 0xbc, 0xcb, 0x3a, 0xbc, 0xa3, 0xe7, 0x43, 0xb7, 0x7d, 0xc0, 0x1d, 0x35, 0x4b, 0x63, 0x3a};  // as in BossRush.cpp
// where the story begins: the game puts it into a finished save (RoomTable::mStartRoom, not there yet while one is loaded)
constexpr u8 kStart[16] = {0x31, 0xc0, 0x3e, 0x4d, 0x97, 0x88, 0x79, 0x46, 0xa4, 0x8b, 0x0c, 0xf6, 0x15, 0x24, 0x05, 0xa5};
enum : size_t { kEntries = 0x4020, kRooms = 0x40B8, kStartRoom = 0x10, kGameOf = 0x7F560, kStory = 0x7F5E8, kInventory = 0x7F5F0, kTime = 0x7F600, kDirectory = 0x81C20, kFinished = 8, kScanned = 0xC, kKnown = 0x148 };

bool* Finished(const u8* state) {  // MapDirectory::mGameFinished
    u8* directory = state ? At<u8*>(state, kDirectory) : nullptr;
    return directory ? &At<bool>(directory, kFinished) : nullptr;
}
u8* Table(const u8* state) { return state ? At<u8*>(state, kStory) : nullptr; }
int Kind(const u8* state) { return Table(state) ? mp4x_story_finished(Table(state)) : 0; }
bool GoesOn() { return port::settings::Value(port::settings::AfterFinish) != 0; }
bool Ours() { return !port::settings::AtStart(port::settings::BossRush); }

[[gnu::noinline]] void Keep(u8* saves, u32 entry) {
    const int slot = port::slots::Keep(saves, entry);
    port::Log(slot ? "after the finish: the slot was copied to slot %d" : "after the finish: no empty slot for a copy", slot);
    if (slot) port::message::Show("R_FinishKept", std::to_string(slot));
    else port::message::Show("R_FinishFull");
}

// What she can carry of everything is the same: no item lies in the tower, so the save from the way in and the one from its end agree
bool SameThings(const u8* one, const u8* other) {
    if (!one || !other || At<int>(one, 0x48) != At<int>(other, 0x48)) return false;
    const u8 *key = At<u8*>(one, 0x50), *value = At<u8*>(one, 0x60);
    for (int i = 0; i < At<int>(one, 0x48); i++) {
        const u8 *k = At<u8*>(other, 0x50), *v = At<u8*>(other, 0x60);
        int left = At<int>(other, 0x48);
        while (left > 0 && At<u32>(k, 0) != At<u32>(key, 20 * (size_t)i)) left--, k += 20, v += 24;
        if (left <= 0 || At<float>(v, 12) != At<float>(value, 24 * (size_t)i + 12)) return false;
    }
    return true;
}
// The slot's other save if it is the same game before its finale: 0..5, else -1
int Before(const u8* saves, u32 entry, const u8* finished) {
    const u32 other = entry < 3 ? entry + 3 : entry - 3;
    const u8* const save = At<u8*>(saves, kEntries + 16 * (size_t)other + 8);
    const u8* const state = save ? At<u8*>(save, kGameOf) : nullptr;
    const bool* const over = Finished(state);
    if (!over || *over || !Table(state) || Kind(state) || !mp4x_story_whole(Table(state))) return -1;
    if (At<double>(state, kTime) > At<double>(finished, kTime) || !SameThings(At<u8*>(state, kInventory), At<u8*>(finished, kInventory))) return -1;
    return (int)other;
}
// Of the logbook a finished save only has how many percent were known. Two entries can only be scanned at the end of the tower, after the automatic
// save: with 100 she had them too. With less nothing says which, and they stay to be scanned when she plays the finale again
void KeepScans(const u8* finished, u8* state) {
    u8* const log = At<u8*>(state, kDirectory);
    u8* const values = At<u8*>(log, kKnown + 24);  // {how much, tab}; the tab from 10 on is not shown and does not count
    if (At<int>(At<u8*>(finished, kDirectory), kScanned) != 100 || !values) return;
    for (int i = 0; i < At<int>(log, kKnown + 16); i++)
        if (At<u32>(values, 8 * (size_t)i + 4) < 10) At<float>(values, 8 * (size_t)i) = 1;
}
// The world from before the finale, with what the finished save has: her things and the time. false: there is none
[[gnu::noinline]] bool Restore(u8* saves, u32 entry, u8* game) {
    const u8* const save = At<u8*>(saves, kEntries + 16 * (size_t)entry + 8);
    u8* const finished = save ? At<u8*>(save, kGameOf) : nullptr;  // stays in the entry; that in `game` is replaced
    const int other = finished && finished != At<u8*>(game, 8) ? Before(saves, entry, finished) : -1;
    if (other < 0) return false;
    __real_Fn_7100978FEC(saves, (u64)other, game);
    u8* const state = At<u8*>(game, 8);
    alignas(8) static u8 place[0x7F570];  // as the entry of a save: the end goes through its bytes
    At<u8*>(place, kGameOf) = state;
    _Z9Get8F7EDCP9Obj8F7EDCPh(place, finished);
    KeepScans(finished, state);
    Fn_71008F76EC(state, entry);  // and it is still this slot's own save that goes on
    return mp4x_story_finish(Table(state));
}
}  // namespace

// true: this is the save of the end of the story, and it is to be a whole one
bool mp4x_finish_saves(u8* saves, u8* state, u32 entry) {
    if (entry > 5 || mp4x_bossrush_on()) return false;
    bool* const finished = Finished(state);
    if (finished && *finished) {
        if (!Table(state) || !mp4x_story_finish(Table(state))) return false;  // something is missing: as the game does it
        *finished = false;
        Fn_710082AF84(state, kStation);
        port::Log("after the finish: the save keeps the world and goes on in Sol Valley");
        return true;
    }
    const u8* const save = At<u8*>(saves, kEntries + 16 * (size_t)entry + 8);
    const u8* const old = save ? At<u8*>(save, kGameOf) : nullptr;
    const bool* const reduced = Finished(old);
    if (old && !(reduced && *reduced) && !Kind(old) != !Kind(state)) Keep(saves, entry);
    return false;
}
void mp4x_finish_saved(u8* state, bool finishes) {
    if (finishes) *Finished(state) = true;
}

// game: {owned, its state}
void mp4x_finish_loaded(u8* saves, u64 entry, u8* game) {
    u8* state = At<u8*>(game, 8);
    bool* finished = Finished(state);
    if (entry > 5 || !finished || !Table(state) || !Ours()) return;
    if (GoesOn()) {
        if (*finished) {
            if (Restore(saves, (u32)entry, game)) {
                state = At<u8*>(game, 8), finished = Finished(state);
                port::Log("after the finish: the world is that of the slot's other save, from before the finale");
            } else {
                mp4x_story_rescue(Table(state));
                port::Log("after the finish: the rooms are not known, the world is that of After the Story");
            }
            *finished = false;
        } else if (Kind(state) != 2) {
            return;
        }
        mp4x_story_goes_on(Table(state));
        Fn_710082AF84(state, kStation);
        Fn_71002CA574(state);
        return port::Log("after the finish: she goes on in Sol Valley");
    }
    if (*finished || Kind(state) != 2) return;
    // a new game, as after the game's own save: that one is made in the entry, read, and gone again
    u8* const place = saves + kEntries + 16 * (size_t)entry;
    alignas(8) u8 whole[16];
    std::memcpy(whole, place, sizeof whole);
    std::memset(place, 0, sizeof whole);
    *finished = true;
    Fn_710082AF84(state, kStart);  // a new game begins where the save says
    // an empty game is made from the start room: without one it has no module and no map directory, where the end is noted
    u8* const start = At<u8*>(saves, kRooms) + kStartRoom;
    u8 before[16];
    std::memcpy(before, start, sizeof before);
    std::memcpy(start, kStart, sizeof before);
    __real__Z10Init8F7564P9Obj8F7564Phjj(saves, state, (u32)entry, 0);
    std::memcpy(start, before, sizeof before);
    if (u8* const made = At<u8*>(place, 8)) Fn_71008F77B4(made, At<u8*>(made, kGameOf));  // else only the file gets them, and loading reads them
    __real_Fn_7100978FEC(saves, entry, game);
    Fn_71000410C8(place);
    std::memcpy(place, whole, sizeof whole);
    port::Log("after the finish: a new game with the logbook");
}

bool mp4x_finish_new(const u8* state) {
    const bool* const finished = Finished(state);
    if (!finished || !Ours()) return finished && *finished;
    return (*finished || Kind(state) == 2) && !GoesOn();
}
bool mp4x_finish_named(const u8* state) {  // the game's own save has no other name: where it was is not a place she can be
    const bool* const finished = Finished(state);
    return (finished && *finished) || mp4x_finish_new(state);
}
bool mp4x_finish_is(const u8* state) { return Kind(state) != 0; }

u32 __wrap_Fn_7100C43F7C(u8* row, u8* state, u8* other) {
    bool* const finished = Finished(state);
    if (!finished) return __real_Fn_7100C43F7C(row, state, other);
    const bool was = *finished;
    *finished = mp4x_finish_new(state);
    const u32 holds = __real_Fn_7100C43F7C(row, state, other);
    *finished = was;
    return holds;
}
