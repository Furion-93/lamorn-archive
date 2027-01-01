#pragma once
// Scenes that the game draws itself, watched from the gallery of the title screen: launcher/SceneViewer.cpp

namespace port::viewer {

bool Watch(const char* name);  // from the title screen; false: there is none of that name, or one is watched already
// Behind it the title screen starts anew, unseen; launcher/PcMenu.cpp leads on to the gallery
bool Returns();  // it does so now
void Press();    // A, if the last one is long enough ago
void Hold();     // not yet
void Arrived();

}  // namespace port::viewer
