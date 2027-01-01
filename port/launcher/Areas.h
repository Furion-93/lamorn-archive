#pragma once
// What the pause menu counts of the game that runs (Areas.inc, a part of FreeGame.cpp): expansions per area, and the entries of the database.
// As of the last moment before the menu opened.
#include <string>
#include <vector>

namespace port::areas {

enum Kind { kForMissiles, kForAmmo, kForEnergy, kForBombs, kForBoosts, kKindsOf };
struct Count {
    int has = 0, of = 0;
};
struct Area {
    int zone = 0;       // Zone_<n>
    bool seen = false;  // she was there
    Count all, kinds[kKindsOf];
};
std::vector<Area> Now();      // in the order of the story; empty: no game runs, or a round of the randomizer, which has its own list
Count Scans(int tab);         // of a tab of the database
bool NewIn(int tab);          // it has an entry that was not there when the database was last open
bool IsNew(const std::string& key);  // the same for the text key of an entry
void DatabaseOpen();          // it is shown: with the end of this pause its entries are known

}  // namespace port::areas
