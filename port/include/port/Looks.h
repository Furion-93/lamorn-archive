#pragma once
// What the randomizer's places look like. What lies on the ground is a particle effect (GENP) of the place's room, a second one
// flashes when it is taken. When the game opens its patch package, the rooms of these places get the effects given here
// (src/pcmenu/Looks.cpp). Only in memory, from the player's own RomFS, as the menus (PcMenu.h).
#include <cstdint>
#include <string>
#include <vector>

namespace port::looks {

struct Place {
    std::string guid;         // 16 bytes: the pickup's component, or the inventory component an energy tank sends its message to
    std::string look, burst;  // GUIDs of the effects: on the ground, when taken
};
// An effect of our own: a copy of one that is always loaded, with another model (CMDL) in it. It goes into the patch package together
// with the files of the model that are not always loaded; they are read from `package`, a path in the RomFS.
struct Model {
    std::string effect;       // GUID of the new effect, for Place::look
    std::string from, model;  // GUIDs of the effect it is made from (places get that one if it fails), and of the model
    std::string package;
};
// A crystal of Sol Valley (a large one or one of 6) in another colour: a copy of its model goes into the patch package.
struct Crystal {
    std::string guid;     // 16 bytes: the inventory component it sends its crystals to
    uint32_t colour = 0;  // 0xRRGGBB
};
// A place where the game has nothing on the ground (a scene gave the item): an effect of its own, added to the room.
struct Sign {
    std::string room;    // 16 bytes
    float at[3];         // in the room
    std::string look;    // GUID of the effect
    uint32_t state = 0;  // the effect's component puts itself out when this is sent from it (SendState)
};
// Files a room uses, by others that are always loaded (GUIDs): wherever the room names the first, it names the second.
struct Swap {
    std::string room;
    std::vector<std::pair<std::string, std::string>> files;
};
// Where a crystal is, for the map: filled in from its room when the game opens the package.
struct Spot {
    std::string guid;  // 16 bytes, as in Crystal
    float at[3] = {};  // in the world
    bool known = false;
};
// before the game opens the package; no places: every room stays as it is
void Set(std::vector<Place> places, std::vector<Model> models = {}, std::vector<Crystal> crystals = {}, std::vector<Sign> signs = {}, std::vector<Spot> spots = {});
const std::vector<Place>& Wanted();
const std::vector<Model>& Models();
const std::vector<Crystal>& Crystals();
const std::vector<Sign>& Signs();
const std::vector<Spot>& Spots();
void SetSwaps(std::vector<Swap> swaps);  // before that too, on their own

}  // namespace port::looks
