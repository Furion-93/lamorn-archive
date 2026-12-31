#pragma once
// "Aberax' End in the Game" (settings::LiveEnding): what follows the fight with Aberax plays in the hangar itself and not as a film. The room has
// that scene in a layer of its own, which never loads, and nothing starts it. Here the layer gets what it needs, from the player's own packages
// when the game opens the patch package, and the end of the fight starts the scene; its end leads on to where the fight's end did. Whether the
// layer loads is asked each time the room does (launcher/StoryStart.cpp, port/LiveEnding.h): if not, everything is as in the original.
#include <optional>

#include "ChipScenes.h"
#include "World.h"
#include "port/LiveEnding.h"

namespace port::pcmenu {

namespace world {
class World;
}

struct Ending {
    Bytes room;
    int count;         // number of components; another version of the game has others
    Bytes unit, layer; // the part of the room that loads the layer, and the layer
    int over, leaves, leaving;  // the fight is over: the condition that asks for more, the relay it goes to, the entity with that relay
    int wakes, sleeps;          // the relay that runs when the layer wakes, and the entity it puts to sleep: what starts the fight's own first scene
    int starts, ends;           // in the layer: the relays that start the scene and end it
    int music;                  // the component that plays the music of the fight
};
const Ending& TheEnding();
Chunk* UnitOf(const world::World& room, const Ending& ending);  // that part of the room
Bytes AddEnding(const Bytes& room, const Ending& ending, AssetLibrary* library);
// Where the table of contents says how the unit loads: the byte that has to be kLoads
size_t EndingUnit(const Bytes& contents, const Ending& ending);
// The same for any part of a room that never loads as shipped (LiveScenes.h)
// `resident`: assets that are always there; `far`: gets those of packages that are not always open, for a library with such
void LoadLayer(world::World& room, const Bytes& unit, const Bytes& variable, const std::vector<Bytes>& layers, AssetLibrary* library, std::set<Bytes> resident = {}, std::set<Bytes>* far = nullptr);
size_t NeverUnit(const Bytes& contents, const Bytes& unit, const Bytes& variable);
constexpr char kLoads = 1;
struct HangarRoom {
    size_t entry;  // place in the table of contents
    Bytes room;
    size_t unit;
    std::vector<NewAsset> added = {};                    // for the shot outside (LiveOutside.h)
    std::optional<ending::OutsideParts> outside = {};    // empty: that one stays the film
};
HangarRoom HangarWithEnding(std::ifstream& package, const Bytes& contents, const std::string& path);

}  // namespace port::pcmenu
