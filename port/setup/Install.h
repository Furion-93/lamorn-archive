// What the launchers do with files, without any window: finds the player's dump, takes it into the game's folder,
// checks it later, and changes single lines of pc_settings.ini. Portable (test/InstallTest.cpp).
#pragma once
#include <atomic>
#include <cstdint>
#include <filesystem>
#include <map>
#include <optional>
#include <string>
#include <system_error>
#include <vector>

#include "Nup.h"

namespace setup {
namespace sfs = std::filesystem;

struct Dump {
    sfs::path main;     // exefs/main
    sfs::path romfs;
    bool instead = false;   // lies next to the dump for Switch 2 that was chosen
};
// In the folder itself, one level down, or beside it (the player picked exefs or romfs). The program for Switch 2 does not do: when it
// is the one found, the game's part for Switch 1 is looked for next to it too, and only without one it is the answer.
// skip: the folder the game is installed in, which may hold half a copy
std::optional<Dump> FindDump(const sfs::path& folder, const sfs::path& skip = {});
bool IsSwitch2(const Dump& dump);
bool HasUpdate(const Dump& dump);   // the RomFS holds the update's files too
bool HasUpdate(const nup::Game& game);

struct Progress {
    std::atomic<uint64_t> done{0}, total{0};
    std::atomic<bool> cancel{false};
};
struct Outcome {
    enum Kind { Done, Cancelled, NoSpace, Failed } kind = Done;
    sfs::path file;             // Failed: this one
    std::error_code error;
    uint64_t missing = 0;       // NoSpace: bytes
    int linked = 0, copied = 0, kept = 0;
};
bool SameDrive(const Dump& dump, const sfs::path& game);  // hard links work: no extra space
// game/exefs/main and game/romfs: hard links where possible, else copies. The dump is only read. A run that was stopped
// goes on where it ended. Writes game/installed.txt at the end.
Outcome TakeFiles(const Dump& dump, const sfs::path& game, Progress* progress);
// The same out of a .nup package, whose files are always unpacked. Failed with illegal_byte_sequence: the package is damaged
Outcome TakePackage(const sfs::path& package, const nup::Game& from, const sfs::path& game, Progress* progress);
// What a run that was ended from outside leaves behind: half files
void RemoveParts(const sfs::path& game);

bool Installed(const sfs::path& game);
// files of installed.txt that are missing or have another size
std::vector<sfs::path> Verify(const sfs::path& game);

std::map<std::string, std::string> ReadSettings(const sfs::path& file);
// Sets these keys and leaves every other line as it is; an empty value takes the key out
bool WriteSettings(const sfs::path& file, const std::map<std::string, std::string>& values);

}  // namespace setup
