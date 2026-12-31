#pragma once
// "Aberax' End in the Game" goes on outside: the film's one shot of the combat mech is played too, in a place the hangar does not have. It gets two more
// shots behind the scene's last one, both with the camera of that shot: the first runs unseen behind the film, so that everything is there when the
// second one is seen. The set, the mech, soldiers, fog and lamps are new parts of the room under GUIDs of our own, 300 m above the hangar, and awake
// only for these two shots. They are made from parts the room has and from the player's own packages (ChipScenes.h tells of the numbers).
#include <optional>

#include "LiveEnding.h"

namespace port::pcmenu {

// Entities of the hangar that the new parts are made from. Nothing of them changes, but the last shot gets one behind it and the scene more actors
struct OutsideFrom {
    int camera, shot, quiet;             // of the last shot: its camera and itself; and a shot whose timer does nothing
    int scene;
    int on, off;                         // relays that switch many things
    int fogOn, fogOff;                   // and those that switch the fog
    int set, mech, fog, lamp;            // a list of models, a character, a zone of fog, a spot lamp
    std::vector<int> soldiers;           // the scene's actors that have a motion for the shot
};
const OutsideFrom& TheOutsideFrom();

struct WithOutside {
    Bytes room;
    std::vector<NewAsset> added;  // what no open package has
    ending::OutsideParts parts{}; // the mech's GUID is 0 when there is none
    size_t components = 0, assets = 0, bytes = 0;
};
// `room`: as AddEnding made it. library: null, only the two shots without anything to see
WithOutside AddOutside(const Bytes& room, const Ending& ending, const OutsideFrom& from, AssetLibrary* library);
// The same with the player's packages. patch: the package the room is in
WithOutside HangarOutside(const Bytes& room, const std::filesystem::path& patch, bool bare);

}  // namespace port::pcmenu
