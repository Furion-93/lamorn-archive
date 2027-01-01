#pragma once
// The automatic saves from before (src/core/SaveHistory.cpp): the game keeps one for each slot, and each new one takes the place of the last.
// Here the newest kKept of a slot stay, in files of their own in <save folder>/autosaves. "Earlier Autosaves" in the PC settings puts one
// back into its slot, and so does choosing one on the page "Select Save Type" (launcher/SaveSlots.cpp). They outlive their slot: whoever deletes the wrong one can still get its automatic saves back.
#include <cstdint>
#include <filesystem>
#include <string>
#include <utility>
#include <vector>

namespace port::history {

constexpr int kKept = 6;  // the one in the slot and five before it

struct Head {
    char magic[8] = {'M', 'P', '4', 'A', 'U', 'T', 'O', 'S'};
    uint32_t version = 1, crc = 0;  // of everything after it
    int64_t date = 0;               // seconds since 1970; 0: not known
    double played = 0;              // seconds of the game
    int32_t zone = -1;              // text "Zone_<n>"; -1: not known
    uint32_t stateVersion = 0, size = 0, more = 0;
};
static_assert(sizeof(Head) == 48);
struct Save {
    std::filesystem::path file;
    Head head;
};
struct Content {
    uint32_t stateVersion = 0;
    std::string bytes, more;  // of the game's save; what the port knows about it
};
// What only the launcher can do (launcher/SaveSlots.cpp); slots count from 0
struct Game {
    double (*played)(int slot);  // of the automatic save the slot has now; below 0: none
    bool (*putBack)(int slot, const Content& save);
};

void Keep(int slot, double played, int zone, const Content& save, bool now = true);  // now: the game has just made it
std::vector<std::pair<int, std::filesystem::path>> Files(int slot);  // newest first
std::vector<Save> Of(int slot, double now);  // the same without the one that was played for `now` seconds
bool Read(const std::filesystem::path& file, Content* out);
bool Has(int slot, double played);
std::string DateText(int64_t date);    // empty: not known

// When the saves of the save stations were made: the game does not note it. By the time played, so a copied slot has it too
void NoteStation(double played);
int64_t StationDate(double played);  // 0: not known

// Those of one slot for the page "Select Save Type", newest first
int Gather(int slot, double played);  // the place of the one that was played for this time; -1: it is not there
int Gathered();                       // how many
int64_t DateOf(int place);
bool Fetch(int place, Content* out);  // false: it cannot be read, and is not in the list any more

void Open(bool title, const Game& game);  // the row was pressed; title: on the title screen
void Follow(const Game& game);            // each frame: the answers

}  // namespace port::history
