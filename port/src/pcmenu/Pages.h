#pragma once
// Which pages, headers and rows "PC Settings" has, their message numbers and their texts. Used to build the scenes (Build.cpp)
// and while the menu runs (launcher/PcMenu.cpp).
#include <cstdint>
#include <string>
#include <vector>

#include "port/Achievements.h"
#include "port/Profiles.h"
#include "Texts.h"
#include "port/FreeGame.h"
#include "port/Settings.h"

namespace port::pcmenu {

// Message numbers. None of them exists in the game: its components ignore what they do not know.
enum : uint32_t {
    kRow = 0x50435300,        // + settings::Id: the value of a row, to and from the game's switches and sliders
    kBind = 0x50434B00,       // + number of a key or button row: A was pressed on it
    kGrey = 0x50434700,       // + settings::Id: is the row usable
    kGoTitle = 0x50435400, kGoPause = 0x50435000,        // + page: open it
    kShowTitle = 0x50437400, kListTitle = 0x50436C00,    // + page: is it the current one; here is my list
    kMainOpens = 0x50436D80, kMainCloses = 0x50436D81,    // to the list of the title's first page
    kShowPause = 0x50437000, kListPause = 0x50436D00, kInputPause = 0x50436900,
    kShowBike = 0x50437800, kInputBike = 0x50437C00, kListBike = 0x50436500, kGoBike = 0x50435C00,  // the pause menu's page "Vi-O-La"
    kUse = 0x50434800,        // + row of its list of titles: is there one
    kResetAsk = 0x50435200, kResetPage, kResetAll,  // X: whose page is it; ours; "reset all" of the game
    kActionRow = 0x50434100,  // + one of the numbers below: A was pressed on it
    kNoteTab = 0x50435900,    // + place in the bar at the top of the pause menu: this page got the focus; to the list of them
    kNoteLeft = 0x50435980,   // to the list of the game's options: it is that one
    kNoteLog = 0x50435981,    // to the list of the database's categories: the same. Its rows have the numbers of the categories
    kFigure = 0x50435A00,     // is the picture of Vi-O-La to be seen: "Overview" shares the state of her page
    kCovers = 0x50435A01,     // her page closes: do the parts it shares with the options stay
    kSlotRow = 0x50435500,    // + row of the page with the save slots: it got the focus, to its list
    kCardRow = 0x50435510,    // the page behind it, + 0 one of the game's own rows, + 1 + card: it got the focus, to its list; does it show, to a switch
    kCardPress = 0x50435508,  // A was pressed on a card
    kQuitGame = 0x50435100,   // "Quit Game" in the main menu, to its list
};
constexpr float kCardWidth = 5.78f, kCardHeight = 1.03f;  // of the cards for the automatic saves of a slot
constexpr int kLogRows = 12;  // of the page "RadioLog": the newest lines
constexpr int kTitleRows = 25;  // of the bike's list of titles: 24 at a time and the row for the next ones
constexpr int kDareRows = 8;  // the records of port/Challenges.h: a time for each course, then three feats
constexpr int kListRows = 11;  // of the page "RandoList" (launcher/RandoList.inc): keys, hint, items, areas. Without a round the first ones are the areas (launcher/Areas.h)
constexpr int kAreaRows = 7;
enum { kResetAllRow, kRestartRow, kMeasureRow, kSeedRow, kNewSeedRow, kHistoryRow, kProfileRow, kGoalsRow = kProfileRow + profiles::kCount, kLogRow, kListRow = kLogRow + kLogRows, kDesignRow = kListRow + kListRows, kTitlesRow, kKmRow, kTimeRow, kSpeedRow, kDareRow /* courses, jump, drift, row */, kTitleRow = kDareRow + kDareRows,
       kAchRow = kTitleRow + kTitleRows, kActions = kAchRow + achievements::kRows };
constexpr int kPages = 20;  // the list of categories, then the categories

enum class Row { Head, Setting, Bind, Action, Go };
struct Entry {
    Row row;
    int n;              // Setting: settings::Id, Bind: number (keys, then buttons), Go: category
    std::string label;  // text keys
    std::string tip;
};
struct Category {
    std::string key;
    std::vector<Entry> entries;
    std::string parent = {};  // the category with the row that leads here; empty: it is in the list
};
const std::vector<Category>& Categories();
int ParentOf(int category);  // -1: the list
std::vector<std::vector<Entry>> Pages(bool title = false);  // [0]: the list of categories; "Achievements", the last one, is only there on the title screen: the pause menu has "Overview"
const std::vector<std::vector<Entry>>& BikePages();  // of the page "Vi-O-La": [0] itself, [1] the titles of the radio; [kOverview] the page "Overview" and those below it
enum { kBikePage, kTitlesPage, kOverview, kAchPage, kLogPage };  // Row::Go there leads to one of these
constexpr int kTabMap = 0, kTabOverview = 3, kTabDatabase = 4, kTabSettings = 5, kTabBike = 6;  // places in the bar
constexpr char kOverviewTitle[] = "Port_MenuTitle";
constexpr char kAreaNames[] = "Port_AreaNames", kAreaCounts[] = "Port_AreaCounts";  // of the inventory, with the number of the area's line behind
constexpr char kMapCount[] = "Port_MapCount";                                        // of the map: the expansions of the area it shows
constexpr char kTabLeft[] = "Port_TabLeft", kTabRight[] = "Port_TabRight";          // the pages before and after the one that is open
int SettingOf(const std::string& key);  // of the text that names the setting in its row; -1: none, or one that the game keeps
constexpr int kBinds = settings::kKeyActions + settings::kPadActions;

inline std::string LabelKey(const std::string& s) { return "Port_" + s; }
inline std::string TipKey(const std::string& s, bool title) { return "Port_" + s + (title ? "_TipT" : "_TipP"); }
std::string LogKey(int row);  // Entry::label and tip of a row of "RadioLog"
std::string ListKey(int row);  // and of "RandoList"
std::string AchKey(int row);  // and of "Achievements"
std::string TitleKey(int row);  // and of the titles of the radio
std::string ValueKey(Row row, int n);  // text next to a row that shows a name instead of a bar. Row::Go: the category, kBikeGo + page or kAllGo
constexpr int kBikeGo = 50, kAllGo = 99;
int ChangedOn(int category);  // how many settings there and on the pages below it are not as they come; kAllGo: on all
std::u16string LeadsTo(int n);           // the text of Row::Go: a sign, and how many settings are changed there
std::u16string BikeLeads(const std::string& key);  // the same sign before the value of "Radio Titles" and "Vi-O-La Design"; empty: another key
std::u16string Waits();                  // the text of "Restart Now": how many changes wait for it
bool RestartTip(const std::string& key, std::u16string* out);  // its description names them; false: another key
const std::vector<Entry>& ListRows(bool title, bool own);      // the rows of the list of categories; own: of the title's first page, the game's seven and ours
bool ValueOf(const std::string& key, Row* row, int* n);
bool Greyable(int id);

const char* Text(const char* key, Lang lang);  // of Strings.inc; null: unknown
Lang GameLanguage();
int FontSet(Lang lang);                        // which of the five sets of signs of the game's fonts
uint32_t Fit(uint32_t sign, Lang lang);        // the sign itself or one that looks like it; 0: this language's font has none
std::string Wrap(const std::string& utf8, Lang lang);  // line ends for the pause menu's descriptions
std::u16string Fitted(const std::string& utf8, Lang lang);
void AddMenuTexts(Lang lang, const PutText& put);
constexpr char kTravelKey[] = "Port_MapTravel", kTravelOffKey[] = "Port_MapTravel_Disabled", kTravelLineKey[] = "Port_MapTravelLine", kAgainKey[] = "Port_MapAgain";  // the map's second line of buttons
std::vector<Variant> FoundTexts();
// Small below the title's menu. newest: of port/release.txt, "0.5.0" or "0.5.0 pre-release"; commit: this was built from; release: what the launcher of a release says, or null.
// "v0.5.0 (Pre-Release)", and in a build of one's own the commit behind it
std::u16string VersionText(const char* newest, const char* commit, const char* release);

struct GalleryFilm;  // Gallery.h
// The game's two menus with our pages; throws SceneError if they are not the ones this was made for
struct Built {
    Bytes title, pause;
};
Built BuildMenus(const Bytes& title, const Bytes& pause, bool ownTabs, const std::vector<GalleryFilm>& films);  // ownTabs: the bar with seven places (TabBar.h) will be there; films: those too
Built BuildMenus(const Bytes& title, const Bytes& pause, bool ownTabs = true);

}  // namespace port::pcmenu
