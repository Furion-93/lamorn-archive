#pragma once
// "Free Roam" on the page "Game Mode" of the PC settings: one switch for a freer order of the normal game. What it does is in port/README.md.
//   - src/pcmenu/FreeGame.cpp: the switch, and the conditions of rooms and scenes that change while the game reads its packages.
//   - launcher/FreeGame.cpp: what happens while the game runs (shots of choice, save stations, fast travel, goals, crystals, desert, bike, radio).
//   - src/pcmenu/Pages.cpp: the page "Travel" (goals) of the pause menu, only there while it is on; Build.cpp: "Hard" for a new game.
// The game reads those conditions once, so the switch counts from the next start on. It and the randomizer
// switch each other off.
#include <cstdint>
#include <fstream>
#include <string>
#include <utility>
#include <vector>

namespace port::freegame {

bool On();      // the switch was on when the program started
int CrystalTimes();  // how often a crystal of Sol Valley counts: settings::CrystalCount, in Free Roam at least twice
bool Active();  // the packages of this run have the changes: only then the running side does anything

// What changes in a package: offset in the file and the new bytes. All or nothing: a package of another version gives none.
using Parts = std::vector<std::pair<int64_t, std::string>>;
Parts Changes(const std::string& name, std::ifstream& file);  // name: of the file, small letters
bool Changes(const std::string& name);                        // it is one of those

enum Zone { kTower, kFury, kVolt, kFlare, kIce, kMine, kZones };
void AskGoals();   // the row on the page "Travel": the list of goals
bool TakeGoals();
// Fast travel: chosen on the world map (launcher/FreeGame.cpp, OnMap); it starts when the menu is closed, at the entrance of the zone in Sol Valley
int Waiting();     // the zone, or -1
void SetWaiting(int zone);

}  // namespace port::freegame
