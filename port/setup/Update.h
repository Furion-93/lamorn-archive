// Newer versions of the launcher and the game's program, from the releases on GitHub: looks for one, fetches it, tries it and puts it in
// place of the present files, which stay as a way back. No window (Launcher.cpp, LauncherGtk.cpp) and no network (Web.h) in here.
// All lies in <game folder>/update: download.part, new/ (not in place yet), old/ (the version before), swap.txt (while files change places).
#pragma once
#include <functional>
#include <optional>
#include <string>
#include <vector>

#include "Session.h"

namespace setup::update {

extern const char* const kVersion;  // of this build, "0.4.0"; empty without tools/package.py --version: then there are no updates
extern const char* const kReleases; // where the list of releases is

struct Release {
    std::string version;    // "0.4.0"
    std::string title;      // what is new, in a few words; may be empty
    std::string page;       // for the browser
    std::string url, sha256;
    uint64_t size = 0;
};
bool Newer(const std::string& a, const std::string& b);     // version a comes after b
// The newest release in GitHub's list with a file for this system ("-windows", ".zip": MP4-v0.4.0-windows-x64.zip) and its checksum. Drafts do not count, test versions do
std::optional<Release> Newest(const std::string& json, const std::string& system, const std::string& ending);

// The player's choice, in launcher.ini (pc_settings.ini belongs to the game)
enum class Mode { Ask, Auto, Off };
constexpr const char* kModesDe[] = {"Nachfragen", "Automatisch", "Aus"};
constexpr const char* kModesEn[] = {"Ask", "Automatic", "Off"};
Mode ReadMode(const sfs::path& game);
bool WriteMode(const sfs::path& game, Mode mode);
bool Tried(const sfs::path& game, const Release& release);  // an update to it was begun before: never a second time by itself
std::string TakeNews(const sfs::path& game);    // once after an update: what to say about it. Else empty

struct Place {
    sfs::path folder;       // of the program's files
    std::string file;       // the AppImage in it, which is all there is; empty: the files of the ZIP
    sfs::path game;         // with the folder update
};
typedef std::function<bool(const char* data, size_t size)> Take;    // false: stop
struct Tools {
    std::function<bool(const std::string& url, const Take& take, std::string* problem)> get;        // Web.h
    std::function<int(const sfs::path& program, const std::vector<std::string>& arguments)> run;    // -> exit code, -1: did not start
    std::function<std::string(std::error_code)> errorText;
};
struct Found {
    std::optional<Release> release;     // newer than this one
    std::string problem;                // the list could not be read
};
Found Look(const Tools& tools, const Place& place);
// Fetches the release and changes the files. Until the last step nothing is touched; when that fails, all is put back.
// After ok the launcher has to start again
Result Install(const Tools& tools, const Release& release, const Place& place, Progress* progress);
std::string Before(const Place& place);     // the version in old/, or empty
Result GoBack(const Tools& tools, const Place& place);  // changes places with it: a second time leads forward again. Ends automatic updates
void Recover(const Place& place);   // at the start of the only window: puts right what a run that was ended in the middle left

std::string Megabytes(uint64_t bytes);

// For the test
bool Unzip(const sfs::path& archive, const sfs::path& to, std::error_code* error);  // without the folder that all files are in
bool Swap(const Place& place, std::vector<sfs::path> names, std::error_code* error);

}  // namespace setup::update
