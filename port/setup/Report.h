// The error report of the launchers: one ZIP with the logs, the settings and what the PC is. Nothing of the game, and the
// player's name and home folder are taken out of the texts. Portable (test/InstallTest.cpp).
#pragma once
#include <string>
#include <utility>
#include <vector>

#include "Install.h"

namespace setup {

struct Person {     // both UTF-8, both may be empty
    std::string home, user;
};
// the home folder -> "~", the name as a folder anywhere -> "<user>"; / and \, large and small letters are the same
std::string WithoutNames(const std::string& text, const Person& person);

// name in the archive (ASCII), content; stored without compression
bool WriteZip(const sfs::path& file, const std::vector<std::pair<std::string, std::string>>& entries);

// Writes game/MP4-report-<date>-<time>.zip -> its path, empty when that failed. system: lines about the PC
sfs::path MakeReport(const sfs::path& game, const sfs::path& program, const std::string& system, const Person& person);

}  // namespace setup
