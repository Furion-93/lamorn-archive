#pragma once
// "Boss Rush in Base Camp" (settings::RushCamp): a guardian of the Chrono Tower hovers in Base Camp, and Samus can "interact" with it as with
// the devices there; launcher/RushCamp.inc does the rest. The guardian is a figure of the tower's arrival scene, and what makes one use it (the
// range, the text with the button, the gesture) a copy of what a device in the camp has. When Samus uses it, the tone of
// that device for this is heard, from the drone, and the guardian stirs, with the sound it has in the tower for that. The device's hum goes with it for
// as long as her hand is there. Tone and hum are louder than the device's, which stands at the back of the camp. All come from the player's own packages when the game opens the patch package, as in ChipScenes.cpp.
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
    // heard from the drone when it is used; -1: nothing is
    int used = -1, plays = -1;  // the relay in `place` for her hand on it, and the one of the device that plays its tone then
    int tone = -1, stirs = -1;    // the entities with that tone and, in the tower, with the sound of the guardian
    int ends = -1, hums[2] = {-1, -1};  // the relay of the device that stops its hum, and the entities with that; heard while her hand is on the drone
};
const Drone& TheDrone();
const Drone& TheOtherDrone();
// The camp with both in it. loads: GUID and type of each asset the drone needs; own: the assets made for it
Bytes AddDrone(const Bytes& camp, const Bytes& tower, const std::vector<Drone>& drones, AssetLibrary* library, std::map<Bytes, Bytes>* loads, std::vector<NewAsset>* own);
// For the overlay: (place in the table of contents, new content)
std::pair<size_t, Bytes> CampWithDrone(std::ifstream& package, const Bytes& contents, const std::string& path, std::vector<NewAsset>* added);

}  // namespace port::pcmenu
