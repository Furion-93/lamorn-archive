#pragma once
// The setting Pirates: the Space Pirates of the first level as one more encounter of Sol Valley. src/pcmenu/Pirates.cpp makes its room,
// launcher/Encounters.cpp lets it come.
namespace port::pirates {

constexpr int kEncounter = 8;  // of the director's list; the game never uses it
bool Built();                  // its room is in the game
void SetBuilt();

}  // namespace port::pirates
