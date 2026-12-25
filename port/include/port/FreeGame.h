#pragma once
// "Free Roam" in the title's main menu: one switch for a freer order of the normal game. What it does is in port/README.md.
//   - src/pcmenu/FreeGame.cpp: the switch, and the conditions of rooms and scenes that change while the game reads its packages.
//   - launcher/FreeGame.cpp: what happens while the game runs (shots of choice, save stations, fast travel, goals, crystals, desert, bike, radio).
//   - src/pcmenu/Pages.cpp: the page "Travel" of the pause menu, only there while it is on; Build.cpp: "Hard" for a new game.
// The game reads those conditions once, so the switch starts the program again. Not together with the randomizer.
#include <cstdint>
#include <fstream>
#include <string>
#include <utility>
#include <vector>

namespace port::freegame {

bool On();      // the switch is on and the randomizer off
bool Active();  // the packages of this run have the changes: only then the running side does anything
void Press();   // the entry in the main menu: turns it over and starts again

// What changes in a package: offset in the file and the new bytes. All or nothing: a package of another version gives none.
using Parts = std::vector<std::pair<int64_t, std::string>>;
Parts Changes(const std::string& name, std::ifstream& file);  // name: of the file, small letters
bool Changes(const std::string& name);                        // it is one of those

// Rows of the page "Travel": the zones, the places in Sol Valley in front of them, the list of goals
enum Zone { kTower, kFury, kVolt, kFlare, kIce, kMine, kZones };
constexpr int kInto = 0, kFront = kZones, kGoals = 2 * kZones, kTravelRows = kGoals + 1;
void Ask(int row);  // A was pressed on it
int Asked();        // takes it: the row, or -1
int Waiting();      // the row whose journey starts when the menu is closed, or -1
void SetWaiting(int row);

}  // namespace port::freegame
