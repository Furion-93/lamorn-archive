#pragma once
// "Boss Rush in Base Camp" (settings::RushCamp): a guardian of the Chrono Tower hovers in Base Camp, and Samus can "interact" with it as with
// the devices there; launcher/RushCamp.inc does the rest. The guardian is a figure of the tower's arrival scene, and what makes one use it (the
// range, the text with the button, the gesture, the sound) a copy of what a device in the camp has. Both come from the player's own packages when the game opens the patch package, as in ChipScenes.cpp.
#include <map>

#include "ChipScenes.h"

namespace port::pcmenu {

struct Drone {
    Bytes camp;
    int campCount;  // number of components; another version of the game has others
    Bytes tower;
    int towerCount;
    int body;               // in the tower: the entity with the figure
    int place;              // in the camp: root of what makes one use a device. In it:
    int asks, arms, rests;  // the entity that is awake while one can, the relays that wake it and put it to sleep
    int done, broken;       // the relays for a use that ended well and one that did not
    Bytes ownAsks, ownArms;  // what the last two are called in the copy (port/CampDrone.h)
    Bytes clip;             // the animation it hovers with
    float at[3], turn;      // the drone, in degrees
    float front, floor;     // she stands so far in front of it
    uint8_t own = 7;        // for OwnGuid: another one for each
    Bytes ownFigure = {};   // what the figure is called in it, empty: nobody asks
};
const Drone& TheDrone();
const Drone& TheOtherDrone();
// The camp with both in it. loads: GUID and type of each asset the drone needs
Bytes AddDrone(const Bytes& camp, const Bytes& tower, const std::vector<Drone>& drones, AssetLibrary* library, std::map<Bytes, Bytes>* loads);
// For the overlay: (place in the table of contents, new content)
std::pair<size_t, Bytes> CampWithDrone(std::ifstream& package, const Bytes& contents, const std::string& path);

}  // namespace port::pcmenu
