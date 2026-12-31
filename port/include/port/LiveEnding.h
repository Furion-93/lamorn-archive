#pragma once
// The scene after the fight with Aberax, played in the hangar: src/pcmenu/LiveEnding.cpp builds the room, launcher/LiveEnding.cpp plays the film's sound beside it
#include <cstdint>

namespace port::ending {

constexpr char kUnitVariable[] = "e1a4d1dd18b57d45880fd9558a72ebac";  // the part of the room with the scene asks for it, and nothing in the game sets it
bool Built();     // the room of this run has all it needs
void SetBuilt();

}  // namespace port::ending
