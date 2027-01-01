// What the launchers of both systems (Launcher.cpp, LauncherGtk.cpp) do the same way: check a dump, install it, check the
// installed files, and the texts about it (UTF-8, in the ten languages of the game).
#pragma once
#include <functional>
#include <string>

#include "Install.h"

namespace setup {

enum class Lang { En, De, Fr, Es, It, Nl, Ja, ZhHans, ZhHant, Ko };
extern Lang gLang;
Lang LangOf(const std::string& code);   // "de_DE.UTF-8", "zh-Hant-TW", ...; English for any other
// The setting Language of pc_settings.ini, for the game and the launchers alike: its codes and what the list calls them.
// The first one is the PC's own language
struct Language {
    const char *code, *name;
};
constexpr Language kLanguages[] = {{"auto", ""}, {"en-US", "English (US)"}, {"en-GB", "English (UK)"}, {"de", "Deutsch"}, {"fr", "Français"},
                                   {"fr-CA", "Français (CA)"}, {"it", "Italiano"}, {"es", "Español"}, {"es-MX", "Español (LA)"}, {"nl", "Nederlands"},
                                   {"ja", "日本語"}, {"zh-CN", "简体中文"}, {"zh-TW", "繁體中文"}, {"ko", "한국어"}};
const char* LanguageName(int place);
int LanguageOf(const sfs::path& settings);  // place in kLanguages
void ChooseLanguage(const sfs::path& settings, const std::string& system);  // sets gLang
// RecompLauncher (https://recomplauncher.com) starts us and gives the folder for everything we write: logs and caches then
// have the places it knows, logs/*.log and cache. Otherwise all is as ever
extern bool gHosted;
sfs::path LogFile(const sfs::path& game);
sfs::path PreviousLog(const sfs::path& game);
sfs::path CacheFolder(const sfs::path& game);
// The text in gLang. Any thread; GTK's "_" for the letter with Alt works like "&"
const char* T(const char* de, const char* en);
std::string Replace(std::string text, const std::string& value);  // puts value in place of the first %
std::string Gigabytes(uint64_t bytes);
std::string Text(const sfs::path& path);

struct Result {
    bool ok = false;
    std::string text;
    bool wrongCopy = false;     // another copy of the game would help
};

// What the systems do differently
struct Host {
    // Runs the game's program with MP4_MAIN=main and MP4X_CHECK=1 -> its exit code; a text when it could not even start
    std::function<int(const sfs::path& main, std::string* problem)> check;
    std::function<std::string(std::error_code)> errorText;
};
// folder: the dump, or a .nup package
Result LookAt(const sfs::path& folder, const sfs::path& game);  // quick, for the choice of the folder
Result Install(const Host& host, const sfs::path& folder, const sfs::path& game, Progress* progress);
Result VerifyFiles(const Host& host, const sfs::path& game);
Result Fits(const Host& host, const sfs::path& main);  // only whether the program runs and takes this exefs/main (--fits: Update.cpp asks the new version)
// The setup step for RecompLauncher (recomplauncher.json, "prepare"): takes the copy in, unless what is there is complete and fits.
// Without a copy it only looks at that. print: lines "progress <0-1> <text>", "wrong-input game <reason>", the reason last -> exit code
int Prepare(const Host& host, const sfs::path& copy, const sfs::path& game, const std::function<void(const std::string&)>& print);
// Before each start of the game: the randomizer's list (Places.h), for a folder an older launcher installed too. Not in the middle of a round
// without one, whose distribution would be another. Empty, or what the player should know
std::string PreparePlay(const sfs::path& game);

// Copies of save/save.bin that the game (port/src/fs/Fs.cpp) and RestoreSave made in save_backup, newest first, each state once
struct SavedState {
    sfs::path file;
    std::string text;   // "22.12.2026, 19:15, 2 slots used"
};
std::vector<SavedState> SavedStates(const sfs::path& game);
std::string PresentSave(const sfs::path& game);     // the same text of the file the game reads
Result RestoreSave(const Host& host, const sfs::path& game, const SavedState& state);   // copies the present one first
sfs::path ScreenshotFolder(const sfs::path& game);  // of F12 (port/src/core/Screenshot.cpp), next to the save folder

// Settings of the game's own menu "PC Settings" (port/src/pcmenu/Settings.cpp) that the launchers show
constexpr int kSizes[] = {720, 900, 1080, 1440, 2160};
constexpr const char* kSizeNames[] = {"1280 x 720", "1600 x 900", "1920 x 1080", "2560 x 1440", "3840 x 2160"};
constexpr const char* kRenderers[] = {"OpenGL", "Vulkan"};  // the place is the value
struct Shown {
    bool fullscreen = false;
    int window = 2;     // place in kSizes
    int picture = 0;    // 0: like the window, else place in kSizes + 1
    int renderer = 0;   // place in kRenderers; not chosen yet: what the game will start with
};
Shown ReadShown(const sfs::path& file);
const char* RendererTip();

// Page "Advanced". Keys, values and standards must be those of Settings.cpp (test/PcMenuTest.cpp compares them)
struct Choice {
    int value;
    const char *de, *en;
};
struct Option {
    const char *key, *de, *en;
    const char *tipDe, *tipEn;
    int standard;
    std::vector<Choice> choices;
};
extern const std::vector<Option> kOptions;
typedef std::map<std::string, std::string> Values;
int PlaceOf(const Option& option, const Values& values);    // the choice nearest to the value in the file

// Levels of picture quality: each sets the same few keys
constexpr int kCustom = 5;
std::vector<const char*> QualityNames();    // the last: kCustom
int QualityOf(const Values& values);    // kCustom: none of them
Values QualityValues(int level);        // level < kCustom
Values QualityChoice(int level, const Values& now);  // what choosing it writes: "Handheld PC" sets 40 images per second too, it and "Low" the dynamic resolution; the next choice takes it back
const char* QualityTip(int level);
Values StandardValues();                // of all kOptions

// Empty, or why the game cannot run on this computer
std::string ComputerProblem();

}  // namespace setup
