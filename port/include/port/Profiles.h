#pragma once
// Settings profiles ("TV", "Laptop"): sets of the PC settings under a name, in pc_profiles.ini next to pc_settings.ini. Language, game mode
// and the keys belong to no profile. What the player had set without a profile is kept as "own" when one is loaded.
#include <string>

namespace port::profiles {

constexpr int kCount = 4, kOwn = kCount, kNameLength = 16;

void Start();                  // after settings::Load: reads the file
bool Used(int slot);           // 0..3; kOwn: there is something to go back to
std::string Name(int slot);    // UTF-8, empty: not used
int Current();                 // the one whose values are all in effect; kOwn: none of them
void Save(int slot, const std::string& name);  // the present settings
void Rename(int slot, const std::string& name);
void Delete(int slot);
bool Load(int slot);           // true: a part waits for a restart
int Next(int from, int way);   // the used one after or before it, own settings first; the same: there is no other

// ---- the page "Profiles"
void OpenMenu(int slot);          // A on its row: a window with what can be done
void Follow();                    // while a menu is open: carries out what was chosen
std::string RowText(int slot);    // next to the row

}  // namespace port::profiles
