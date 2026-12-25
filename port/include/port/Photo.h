#pragma once
// Photo mode: the level stands still, its displays are gone, and the camera moves on its own. src/core/Photo.cpp has the state and the
// controls, launcher/Photo.cpp stops the game's world and moves its camera.
#include "port/Port.h"

namespace port::photo {

void Ask();      // in or out; any thread. Out of a level it cannot start, and says so
bool On();       // any thread
bool HelpShows();  // the line with the buttons (src/pcmenu/Messages.cpp)

// From hid/Hid.cpp, player 1. true: the photo mode took it all, the game gets nothing
bool Input(const PadState& pad, float seconds);

// For the launcher, the game's thread
bool Wanted();             // it was asked for and is not on yet
void Started(bool on);
struct Pose {              // relative to the camera the game had: metres and radians
    float right = 0, forward = 0, up = 0;  // in the level's axes, turned by the camera's own direction at the start
    float yaw = 0, pitch = 0, roll = 0;
    float zoom = 1;        // factor for the tangent of the angle
};
void Look(float pitch);    // how far the game's camera already looks up, for the limits
Pose Now();

}  // namespace port::photo
