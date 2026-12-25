#pragma once
// What the randomizer's places look like. What lies on the ground is a particle effect (GENP) of the place's room, a second one
// flashes when it is taken. When the game opens its patch package, the rooms of these places get the effects given here
// (src/pcmenu/Looks.cpp). Only in memory, from the player's own RomFS, as the menus (PcMenu.h).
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
// before the game opens the package; no places: every room stays as it is
void Set(std::vector<Place> places, std::vector<Model> models = {});
const std::vector<Place>& Wanted();
const std::vector<Model>& Models();

}  // namespace port::looks
