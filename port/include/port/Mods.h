#pragma once
// Mods: every folder in "mods" beside the game (MP4_MODS names another place, 0 turns them off), in the order of their names; later ones win.
//   encounters.txt   settings of the encounters in Sol Valley's desert (ReadEncounters); launcher/Encounters.cpp gives them to the game
//   <GUID>.room      a room in place of the game's own, as tools/encounter.py makes it from the player's dump
//   assets.txt       "<package> <GUID>" per line: assets of other packages that those rooms need; they are read from the player's own RomFS
// The last two are served with the patch package (src/pcmenu/Overlay.cpp), the files of the game stay as they are.
#include <cstdint>
#include <map>
#include <optional>
#include <string>
#include <vector>

namespace port::mods {

constexpr int kEncounters = 12;  // 0 to 11; the ones behind them are scenes of the story
constexpr uint32_t kAllStages = 0x3FFFF;

struct Encounter {  // nothing set: as in the game
    std::optional<uint32_t> stages;     // of the story, a bit each, in which it can come; 0: never
    std::optional<uint32_t> weight;     // how likely it is against the others
    std::optional<bool> riding, foot;   // while Samus rides, while she walks
    bool everywhere = false;            // not only in its areas
    bool always = false;                // without its conditions of the story
    float health = 1;                   // times the game's
    float damage = 1;                   // what its enemies do to Samus
};
// One line per encounter: "8: stages=all weight=300 riding=yes foot=no areas=all story=no health=1.5 damage=0.5". # starts a comment.
// Lines and settings it does not know are left out and named in `problems`.
std::map<int, Encounter> ReadEncounters(const std::string& text, std::string* problems);

struct Room {
    std::string guid, file;  // 16 bytes; the path in UTF-8
};
struct Extra {
    std::string package, guid;  // its path in the RomFS; 16 bytes
};
struct Mods {
    std::vector<std::string> names;
    std::map<int, Encounter> encounters;
    std::vector<Room> rooms;
    std::vector<Extra> extras;
};
Mods Read(const std::string& folder);
const Mods& All();  // read once

}  // namespace port::mods
