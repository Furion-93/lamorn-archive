#pragma once
// The scene after the fight with Aberax, played in the hangar: src/pcmenu/LiveEnding.cpp builds the room, launcher/LiveEnding.cpp plays the film's sound beside it
#include <cstdint>

namespace port::ending {

constexpr char kUnitVariable[] = "e1a4d1dd18b57d45880fd9558a72ebac";  // the part of the room with the scene asks for it, and nothing in the game sets it
bool Built();     // the room of this run has all it needs
void SetBuilt();

// The scene goes on outside, where the film has its shot of the combat mech (src/pcmenu/LiveOutside.cpp): null, that shot stays the film
struct OutsideParts {  // GUIDs of our own components in the room
    uint8_t cover[16];  // the camera's player of the piece that runs unseen behind the film
    uint8_t shot[16];   // and of the one that is seen
    uint8_t mech[16];   // the mech's renderer
};
const OutsideParts* Outside();
void SetOutside(const OutsideParts& parts);

}  // namespace port::ending
