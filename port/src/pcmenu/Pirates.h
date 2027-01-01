#pragma once
// Space Pirates in Sol Valley (settings::Pirates). The desert's director has an encounter that no stage of the game uses, with a room of its
// own. That room gets the gullbats' way of coming (spawn points, spawners, and what ends the encounter), and in place of the gullbats the
// pirates of the first level. All of it is made from the player's own packages when the game opens the patch package, as tools/encounter.py
// makes the room of a mod; component numbers are those of tools/assets/room.py.
#include <map>

#include "ChipScenes.h"
#include "Package.h"

namespace port::pcmenu {

struct PirateBand {
    int spawner;      // of the gullbats
    int pirate;       // in the first level: the root of one
    uint32_t most;    // so many at once
    std::vector<int> points;      // of the other spawner that start this one. The game draws one of both, each with points of its own
    float health = 0, size = 1;   // of a leader: what it can take, 0 as in the game; times as big
};
struct PirateRooms {
    Bytes into, like, from;     // GUIDs of the rooms: the encounter's, the gullbats', the one in the first level
    int likeCount, fromCount;   // components; another version of the game has others
    int group, rest;            // of the layers: the one that is taken of the gullbats' three, and what all of them share
    std::vector<PirateBand> bands;
    float height;               // m above the spawn point
};
const PirateRooms& ThePirates();

// The encounter's room. `loads`: GUID and type of each asset the pirates need
Bytes MakePirateRoom(const Bytes& like, const Bytes& from, const PirateRooms& rooms, AssetLibrary* library, std::map<Bytes, Bytes>* loads);

struct PirateRoom {
    size_t entry = 0;  // in the table of contents
    Bytes room;
    std::vector<NewAsset> added;
};
PirateRoom PiratesForValley(std::ifstream& package, const Bytes& contents, const std::string& path);

}  // namespace port::pcmenu
