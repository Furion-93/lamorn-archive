#include "Pages.h"

#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <set>
#include <unordered_map>

#include "nn/oe.h"
#include "nn/settings.h"

namespace port::pcmenu {
using namespace settings;

namespace {

Entry Head(const char* key) { return {Row::Head, 0, std::string("Head_") + key, ""}; }
Entry Set(Id id) { return {Row::Setting, id, Of(id).key, Of(id).key}; }
Entry Set(Id id, const char* label) { return {Row::Setting, id, label, Of(id).key}; }

// NpadButton 0..15, then the sticks: left, up, right, down
const char* const kActionLabels[kKeyActions] = {
    "=A", "=B", "=X", "=Y", "Key_StickL", "Key_StickR", "=L", "=R", "=ZL", "=ZR", "=+", "=-",
    "Key_Left", "Key_Up", "Key_Right", "Key_Down", "Key_Left", "Key_Up", "Key_Right", "Key_Down", "Key_Left", "Key_Up", "Key_Right", "Key_Down"};

void Binds(std::vector<Entry>* out, int base, std::initializer_list<int> actions) {
    for (int a : actions)
        out->push_back({Row::Bind, base + a, kActionLabels[a][0] == '=' ? "Bind_" + std::to_string(a) : kActionLabels[a], base ? "Pad" : "Keyboard"});
}

std::vector<Entry> AchRows() {
    std::vector<Entry> all;
    const char* const heads[achievements::kGroups] = {"AchStory", "AchCollect", "AchSpecial"};
    for (int n = 0; n < achievements::kRows; n++) {
        if (n && (n == 1 || achievements::Of(n - 1).group != achievements::Of(n - 2).group)) all.push_back(Head(heads[achievements::Of(n - 1).group]));
        all.push_back({Row::Action, kAchRow + n, AchKey(n), AchKey(n)});
    }
    return all;
}

std::vector<Category> Make() {
    const Entry kRestart{Row::Action, kRestartRow, "Restart", "Restart"};  // on every page with a setting that needs it
    std::vector<Category> c = {
        {"Display", {Head("Screen"), Set(Fullscreen), Set(WindowSize), Set(PictureFormat), Set(Resolution), Set(VSync), Set(Mode),
                     Head("Displays"), Set(HudSize), Set(HudOpacity), Set(Messages), Set(MessageSize),
                     Head("Color"), Set(Gamma), Set(Contrast), Set(Saturation), Set(ColorFilter), Set(FilterStrength), Head("Hdr"), Set(Hdr), Set(HdrWhite), Set(HdrPeak)}},
        {"Graphics", {Head("General"), Set(Quality), {Row::Action, kMeasureRow, "Measure", "Measure"}, Set(Renderer), kRestart}},  // and a row for each page below it
        {"Performance", {Head("FrameRate"), Set(FrameRate), Set(DynamicScale), Set(LoadRate), Set(Overlay), Head("Loading"), Set(Shaders), Set(Ahead)}},
        {"Audio", {Set(Volume), Set(Background), Set(BikeRadio), Set(RadioOwn), Set(RadioShuffle), Set(Radio), Set(SubtitleSize), Set(Speakers), kRestart}},
        {"Controls", {Head("Mouse"), Set(MouseLook), Set(MouseSteers), Set(MouseSpeed), Set(MouseInvert),
                      Head("Controller"), Set(ButtonSymbols), Set(QuickButton), Set(Layout), Set(Vibration), Set(DeadZone), Set(LightBar), Set(Triggers)}},
        {"Keys", {}},
        {"GameMode", {}},  // below
        {"Profiles", {{Row::Action, kProfileRow, "Profile1", "Profile"}, {Row::Action, kProfileRow + 1, "Profile2", "Profile"},
                      {Row::Action, kProfileRow + 2, "Profile3", "Profile"}, {Row::Action, kProfileRow + 3, "Profile4", "Profile"}}},
        {"System", {Head("Saves"), {Row::Action, kHistoryRow, "SaveHistory", "SaveHistory"}, Head("General"), Set(PauseAway), Set(MenuMemory), Set(Language), Set(SkipScenes), Set(TitlePlace), Set(Switch2), kRestart, Head("Reset"), {Row::Action, kResetAllRow, "ResetAll", "ResetAll"}}},
    };
    c.push_back({"PicturePage", {Set(FieldOfView), Set(Upscaling), Set(Upscaler), Set(Supersampling), Set(FullScale), Set(Scaling), Set(Sharpening), Set(Smoothing), Set(Gradients),
                                 Head("Textures"), Set(Anisotropy), Set(TextureDetail), Set(TextureMemory), Set(ObjectDetail)}, "Graphics"});
    c.push_back({"LightPage", {Set(Glow), Set(LightShafts), Set(Occlusion), Set(Reflections), Set(Shadows), Set(ShadowEdges)}, "Graphics"});
    c.push_back({"SolPage", {Set(Weather), Set(WeatherOften), Set(WeatherStrength), Set(DayTime), Set(DayLength), Set(Zones)}, "Graphics"});
    c.push_back({"RushPage", {Head("General"), Set(RushCamp), Set(RushRest),
                              Head("Bosses"), Set(RushAberax), Set(RushCarvex), Set(RushArchive), Set(RushXelios), Set(RushKeratos), Set(RushPhenoros), Set(RushCore), Set(RushGriever), Set(RushVarmis), Set(RushFinale), kRestart}, "GameMode"});
    c.push_back({"RandoPage", {Head("General"), {Row::Action, kSeedRow, "RandoSeed", "RandoSeed"}, {Row::Action, kNewSeedRow, "RandoNew", "RandoNew"},
                               Head("Rules"), Set(RandoLogic), Set(RandoFree), Set(RandoStory), Set(RandoKeys),
                               Head("Items"), Set(RandoShots), Set(RandoSmall), Set(RandoColours), Set(RandoHints), kRestart}, "GameMode"});
    c.push_back({"ScenesPage", {Head("General"), Set(LiveAll), Head("Scenes"), Set(IntroFlight), Set(LiveEnding), Set(LiveScenes), kRestart}, "GameMode"});
    const auto to = [&c](const char* key) {
        int n = 0;
        while (c[(size_t)n].key != key) n++;
        return Entry{Row::Go, n, key, key};
    };
    c[6].entries = {Head("General"), Set(PlayMode), to("RushPage"), to("RandoPage"), Set(ChargeShot),
                    Head("SolValley"), Set(CrystalCount), Set(Horde), Set(Pirates), Set(PiratesOften), Set(VarmisGuest),
                    Head("AchStory"), Set(FastTravel), Set(ChipShots), Set(AfterFinish), to("ScenesPage"), kRestart};
    // what the pause menu has on the game's own pages, here for the title screen too
    c[4].entries.push_back({Row::Go, (int)c.size(), "GameControls", "GameControls"});
    c.push_back({"GameControls", {Set(ControlType), Head("Camera"), Set(LookX), Set(LookY), Set(LookInvertX), Set(LookInvertY), Set(GyroAim),
                                  Head("LockOn"), Set(LockX, "LookX"), Set(LockY, "LookY"), Set(LockInvertX, "LookInvertX"), Set(LockInvertY, "LookInvertY")}, "Controls"});
    for (int n = 0; n < (int)c.size(); n++)
        if (c[(size_t)n].parent == c[1].key) c[1].entries.push_back({Row::Go, n, c[(size_t)n].key, c[(size_t)n].key});
    c.push_back({"Achievements", AchRows()});

    std::vector<Entry>& k = c[5].entries;
    k.push_back(Head("KeySet"));
    k.push_back(Set(KeySet));
    k.push_back(Head("KeyButtons"));
    Binds(&k, 0, {0, 1, 2, 3, 6, 7, 8, 9, 4, 5, 10, 11});
    k.push_back(Head("KeyDpad"));
    Binds(&k, 0, {13, 15, 12, 14});
    k.push_back(Head("KeyLeft"));
    Binds(&k, 0, {17, 19, 16, 18});
    k.push_back(Head("KeyRight"));
    Binds(&k, 0, {21, 23, 20, 22});
    k.push_back(Head("PadButtons"));
    Binds(&k, kKeyActions, {0, 1, 2, 3, 6, 7, 8, 9, 4, 5, 10, 11});
    k.push_back(Head("PadDpad"));
    Binds(&k, kKeyActions, {13, 15, 12, 14});
    return c;
}

struct Strings {
    const char* text[kLangs];
};
const std::unordered_map<std::string, Strings>& Table() {
    static const std::unordered_map<std::string, Strings> table = {
#define T(key, ...) {key, {{__VA_ARGS__}}},
#include "Strings.inc"
#undef T
    };
    return table;
}

}  // namespace

// Line ends for the pause menu, whose box breaks lines only where the text says so: at spaces, or after any sign in Chinese and Japanese
std::string Wrap(const std::string& s, Lang lang) {
    const bool wide = lang == kJa || lang == kZhs || lang == kZht;
    const int most = wide ? 27 : lang == kKo ? 32 : 54;
    std::string out;
    int width = 0;
    size_t space = std::string::npos;
    int sinceSpace = 0;
    for (size_t i = 0; i < s.size();) {
        const unsigned char c = (unsigned char)s[i];
        const size_t n = c < 0x80 ? 1 : c < 0xE0 ? 2 : c < 0xF0 ? 3 : 4;
        const std::string sign = s.substr(i, n);
        i += n;
        if (width >= most) {
            static const char* const kNotFirst[] = {"。", "、", "，", "）", "”", "」", "ー", "ッ", "ャ", "ュ", "ョ", "っ", "ゃ", "ゅ", "ょ", "："};
            bool stay = false;
            for (const char* f : kNotFirst) stay |= sign == f;
            if (wide && !stay && n > 1) out += "\n", width = 0;
            else if (!wide && space != std::string::npos) out[space] = '\n', width = sinceSpace, space = std::string::npos;
        }
        if (sign == " " && !wide) space = out.size(), sinceSpace = -1;
        out += sign;
        width++, sinceSpace++;
    }
    return out;
}

const std::vector<Category>& Categories() {
    static const std::vector<Category> c = Make();
    return c;
}

int ParentOf(int category) {
    const std::vector<Category>& all = Categories();
    for (int n = 0; n < (int)all.size(); n++)
        if (all[(size_t)n].key == all[(size_t)category].parent) return n;
    return -1;
}

std::vector<std::vector<Entry>> Pages(bool title) {
    std::vector<std::vector<Entry>> out(1);
    for (const Category& c : Categories()) {
        if (!title && c.key == "Achievements") continue;
        if (c.parent.empty()) out[0].push_back({Row::Go, (int)out.size() - 1, c.key, c.key});
        out.push_back(c.entries);
    }
    return out;
}

const std::vector<std::vector<Entry>>& BikePages() {
    static const std::vector<std::vector<Entry>> pages = [] {
        std::vector<Entry> titles;
        for (int n = 0; n < kTitleRows; n++) titles.push_back({Row::Action, kTitleRow + n, TitleKey(n), "BikeTitle"});
        int row = kDareRow;
        const auto dare = [&](const char* key) { return Entry{Row::Action, row++, key, row <= kDareRow + 5 ? "DareTime" : key}; };
        std::vector<Entry> overview, log;
        if (freegame::On()) overview.push_back({Row::Action, kGoalsRow, "Goals", "Goals"});
        overview.push_back({Row::Go, kAchPage, "Achievements", "Achievements"});
        overview.push_back({Row::Go, kLogPage, "RadioLog", "RadioLog"});
        if (!freegame::On() && AtStart(Randomizer)) {
            overview.push_back({Row::Head, 0, "RandoList", ""});
            for (int n = 0; n < kListRows; n++) overview.push_back({Row::Action, kListRow + n, ListKey(n), ListKey(n)});
        } else {
            overview.push_back({Row::Head, 0, "Areas", ""});
            for (int n = 0; n < kAreaRows; n++) overview.push_back({Row::Action, kListRow + n, ListKey(n), ListKey(n)});
        }
        for (int n = 0; n < kLogRows; n++) log.push_back({Row::Action, kLogRow + n, LogKey(n), LogKey(n)});
        return std::vector<std::vector<Entry>>{
            {Head("BikeDesign"), {Row::Action, kDesignRow, "BikePick", "BikePick"}, Set(BikeDesign), Set(BikePaint), Set(BikeGlow), Set(BikeTrail),
             Head("BikeDrive"), Set(BikeDrive), Set(BikeLimit), Set(BikeCamera),
             Head("BikeRadio"), {Row::Action, kTitlesRow, "BikeTitles", "BikeTitles"}, Set(BikeRadio), Set(RadioOwn), Set(RadioShuffle),
             Head("BikeLog"), {Row::Action, kKmRow, "BikeKm", "BikeKm"}, {Row::Action, kTimeRow, "BikeTime", "BikeTime"}, {Row::Action, kSpeedRow, "BikeSpeed", "BikeSpeed"},
             Head("Dares"), Set(Dares), dare("Dare_Tower"), dare("Dare_Crater"), dare("Dare_Dunes"), dare("Dare_South"), dare("Dare_North"), dare("DareJump"), dare("DareDrift"), dare("DareRow")},
            titles, overview, AchRows(), log};
    }();
    return pages;
}

int SettingOf(const std::string& key) {
    if (key.compare(0, 5, "Port_")) return -1;
    static const std::unordered_map<std::string, int> all = [] {
        std::unordered_map<std::string, int> out;
        for (int id = 0; id < kIds; id++)
            if (!OfGame((Id)id)) out.emplace(LabelKey(Of((Id)id).key), id);
        return out;
    }();
    const auto it = all.find(key);
    return it == all.end() ? -1 : it->second;
}

std::string TitleKey(int row) { return "Title" + std::to_string(row); }
std::string LogKey(int row) { return "Log" + std::to_string(row); }
std::string AchKey(int row) { return "Ach" + std::to_string(row); }
std::string ListKey(int row) { return "Found" + std::to_string(row); }
std::string ValueKey(Row row, int n) {
    char s[24];
    std::snprintf(s, sizeof(s), "Port_Val_%c%02d", row == Row::Setting ? 'S' : row == Row::Bind ? 'K' : row == Row::Go ? 'G' : 'R', n);
    return s;
}
bool ValueOf(const std::string& key, Row* row, int* n) {
    if (key.compare(0, 9, "Port_Val_") || key.size() < 12) return false;
    *row = key[9] == 'S' ? Row::Setting : key[9] == 'K' ? Row::Bind : key[9] == 'G' ? Row::Go : Row::Action;
    *n = std::atoi(key.c_str() + 10);
    return true;
}
int ChangedOn(int category) {
    const auto& all = Categories();
    std::set<int> ids;  // a setting can be on several pages
    for (const Category& c : all)
        if (category == kAllGo || (category >= 0 && category < (int)all.size() && (&c == &all[(size_t)category] || c.parent == all[(size_t)category].key)))
            for (const Entry& e : c.entries)
                if (e.row == Row::Setting && Differs((Id)e.n)) ids.insert(e.n);
    return (int)ids.size();
}
const std::vector<Entry>& ListRows(bool title, bool own) {
    static const std::vector<Entry> lists[] = {Pages(false)[0], Pages(true)[0]};
    static const std::vector<Entry> first = [] {
        std::vector<Entry> rows(7, Entry{Row::Setting, ControlType, "", ""});
        rows.push_back({Row::Go, 0, "PcSettings", "PcSettings"});
        return rows;
    }();
    return own ? first : lists[title];
}
bool Greyable(int id) {
    return id == WindowSize || id == Upscaler || id == Supersampling || id == FullScale || id == Smoothing || id == FilterStrength || id == DynamicScale || id == Hdr || id == HdrWhite || id == HdrPeak || id == LoadRate || id == Layout || id == Vibration || id == DeadZone || id == LightBar || id == Triggers ||
           (id > ControlType && OfGame((Id)id));
}

const char* Text(const char* key, Lang lang) {
    const auto it = Table().find(key);
    return it == Table().end() ? nullptr : it->second.text[lang];
}

int FontSet(Lang lang) { return lang == kJa ? 1 : lang == kZhs ? 2 : lang == kZht ? 3 : lang == kKo ? 4 : 0; }
int GameLanguageNumber() { return (int)GameLanguage(); }
Lang GameLanguage() {
    static const Lang lang = [] {
        const std::string c = nn::oe::GetDesiredLanguage().string;
        static const std::pair<const char*, Lang> kCodes[] = {{"de", kDe}, {"fr", kFr}, {"es", kEs}, {"it", kIt}, {"nl", kNl}, {"ja", kJa},
                                                              {"zh-TW", kZht}, {"zh-Hant", kZht}, {"zh", kZhs}, {"ko", kKo}};
        for (const auto& [code, l] : kCodes)
            if (!c.compare(0, std::strlen(code), code)) return l;
        return kEn;
    }();
    return lang;
}

uint32_t Fit(uint32_t c, Lang lang) {  // the game's fonts: port/tools/pcmenu_fonts.py
    const int set = FontSet(lang);
    if (c < 33 || c == 127) return c == '\n' || c == ' ' ? c : 0;
    if (c < 127) {
        static const char* const kNone[] = {"", "", "*<=?^`~", "*+<=?@^`~", "#$*=@^`"};
        if (!std::strchr(kNone[set], (int)c)) return c;
        return (set == 2 || set == 3) && c != '^' && c != '`' ? c + 0xFEE0 : 0;
    }
    if (set) return c == 0xE7 ? 'c' : c == 0xF1 ? 'n' : c >= 0x2000 ? c : 0;
    static const uint16_t kMore[] = {0xA1, 0xA9, 0xAA, 0xAB, 0xB0, 0xBA, 0xBB, 0xBF, 0xD1, 0xDA, 0xDC, 0xDF, 0x2026};
    for (uint16_t m : kMore)
        if (m == c) return c;
    return (c >= 0xC0 && c <= 0xC4) || (c >= 0xC7 && c <= 0xCD) || (c >= 0xD3 && c <= 0xD6) || (c >= 0xE0 && c <= 0xE4) ||
                   (c >= 0xE7 && c <= 0xEF) || (c >= 0xF1 && c <= 0xF6) || (c >= 0xF9 && c <= 0xFC)
               ? c : 0;
}
std::u16string Fitted(const std::string& s, Lang lang) {
    std::u16string out;
    for (char16_t c : Utf16(s))
        if (const uint32_t f = Fit(c, lang)) out += (char16_t)f;
    return out;
}

void AddMenuTexts(Lang lang, const PutText& put) {
    static const char* const kLabel = "Menu_OptionsVideo";
    static const char* const kTip = "Menu_OptionsVideo_SubtitleBackground";
    static const char* const kValue = "EndGame_Percentage";
    auto fitted = [&](const std::string& s) {
        std::string out;
        for (size_t i = 0; i < s.size();) {
            const unsigned char c = (unsigned char)s[i];
            const size_t n = c < 0x80 ? 1 : c < 0xE0 ? 2 : c < 0xF0 ? 3 : 4;
            const std::u16string sign = Utf16(s.substr(i, n));
            const uint32_t f = Fit(sign[0], lang);
            if (f == sign[0]) out += s.substr(i, n);
            else if (f && f < 0x80) out += (char)f;
            else if (f) out += {(char)(0xE0 | f >> 12), (char)(0x80 | (f >> 6 & 63)), (char)(0x80 | (f & 63))};
            i += n;
        }
        return out;
    };
    for (const auto& [key, strings] : Table()) {
        const std::string text = strings.text[lang];
        if (!key.compare(0, 2, "V_") || !key.compare(0, 2, "R_")) continue;  // put in while the game runs
        if (key.size() > 4 && !key.compare(key.size() - 4, 4, "_Tip")) {
            const std::string base = key.substr(0, key.size() - 4);
            put(TipKey(base, true), fitted(text), kTip);  // the title's box breaks lines itself
            put(TipKey(base, false), fitted(Wrap(text, lang)), kTip);
        } else {
            put(LabelKey(key), fitted(text), kLabel);
        }
    }
    for (int a = 0; a < kKeyActions; a++)
        if (kActionLabels[a][0] == '=') put(LabelKey("Bind_" + std::to_string(a)), fitted(kActionLabels[a] + 1), kLabel);
    for (int row = 0; row < 3; row++) for (const char* key : {"Port_SlotNo", "Port_SlotMark"}) put(key + std::to_string(row), "-", kValue);  // save slots
    for (int item = 0; item < 8; item++) put("Port_SaveDate" + std::to_string(item), "-", kValue);
    put(kOverviewTitle, fitted(Text("Overview", lang)), "MenuTitle_Settings");  // in capitals while it runs, as every title
    put("Port_Gal_L", std::string("\x0E\x01\0\x02\uCD77", 7), kLabel), put("Port_Gal_R", std::string("\x0E\x01\0\x02\uCD78", 7), kLabel);  // the pictures of L and R
    put("Port_MenuMode", fitted(Text("R_MenuRush", lang)), kLabel);
    put("Port_Version", "-", kLabel);
    for (const char* key : {kMapCount, kTabLeft, kTabRight}) put(key, "-", kLabel);
    for (const char* key : {kAreaNames, kAreaCounts})
        for (int row = 0; row < kAreaRows; row++) put(key + std::to_string(row), "-", kLabel);
    for (int row = 0; row < kLogRows; row++) put(LabelKey(LogKey(row)), "-", kLabel), put(TipKey(LogKey(row), false), "-", kTip);
    for (int row = 0; row < achievements::kRows; row++) put(LabelKey(AchKey(row)), "-", kLabel), put(TipKey(AchKey(row), false), "-", kTip), put(TipKey(AchKey(row), true), "-", kTip);
    for (int row = 0; row < kTitleRows; row++) put(LabelKey(TitleKey(row)), "-", kLabel);
    for (int row = 0; row < kListRows; row++) put(LabelKey(ListKey(row)), "-", kLabel), put(TipKey(ListKey(row), false), "-", kTip);
    // the map's second line of buttons: picture 0x89 is the right stick pressed; the colour of what is not possible now, as the game writes it
    const std::string name = Text("R_TravelButton", lang), picture("\x0E\x01\0\x02\uCD89", 7), grey("\x0E\0\x03\x04\u8080\u4080", 10), normal("\x0E\0\x03\x04\0\uFF00", 8);
    put(kTravelLineKey, "{0}", "Menu_MapControls");
    put(kTravelKey, picture + " " + fitted(name), "Menu_MapControls_EnterZone");
    put(kAgainKey, picture + " " + fitted(Text("R_RushAgain", lang)), "Menu_MapControls_EnterZone");
    put(kTravelOffKey, grey + picture + " " + fitted(name) + normal, "Menu_MapControls_EnterZone");
    std::set<std::string> values;  // a row can be on several pages
    std::vector<std::vector<Entry>> pages = BikePages();
    for (const Category& c : Categories()) pages.push_back(c.entries);
    put(ValueKey(Row::Go, kAllGo), "-", kValue);
    for (size_t n = 0; n < Categories().size(); n++) put(ValueKey(Row::Go, (int)n), "-", kValue);
    for (size_t n = 0; n < BikePages().size(); n++) put(ValueKey(Row::Go, kBikeGo + (int)n), "-", kValue);
    for (const auto& entries : pages)
        for (const Entry& e : entries)
            if ((e.row == Row::Setting && Of((Id)e.n).kind == Kind::Named) || e.row == Row::Bind || e.row == Row::Action)
                if (values.insert(ValueKey(e.row, e.n)).second) put(ValueKey(e.row, e.n), "-", kValue);
}

// Finds the game has no window for. Signs between 0x0E and the text: 0, 3, 4 and two more set the colour; 0, 4, 0 starts a page
const std::u16string kNewPage{0x0E, 0, 4, 0}, kFindColour{0x0E, 0, 3, 4, 0xFF00, 0xFF9D}, kPlainColour{0x0E, 0, 3, 4, 0, 0xFF00};

// The first page of a find's text with another name in it: "PSYCHIC BOMB acquired!"
std::u16string TitleWith(const std::u16string& find, const std::u16string& name) {
    const std::u16string page = find.substr(0, find.find(kNewPage));
    const size_t from = page.find(kFindColour), to = from == page.npos ? from : page.find(u'\x0E', from + kFindColour.size());
    if (to == page.npos) return name;
    const std::u16string space = page[to - 1] == u' ' ? u" " : u"";
    return page.substr(0, from + kFindColour.size()) + name + space + page.substr(to);
}
// How to use it: the second part of the inventory's description without its heading. Its lines are too long for the window, which breaks them itself
std::u16string UseOf(const std::u16string& description, Lang lang) {
    size_t from = description.find(u"\n\n"), to = from == description.npos ? from : description.find(u"\n\n", from + 2);
    if (to == description.npos) return {};
    std::u16string part = description.substr(from + 2, to - from - 2), out;
    if ((from = part.find(kPlainColour)) == part.npos) return {};
    part = part.substr(from + kPlainColour.size());
    if (part[0] == u'\n') part = part.substr(1);
    if (lang >= kJa) return part;  // no spaces between words
    for (char16_t c : part) {
        const char16_t last = out.empty() ? u' ' : out.back();
        if (c != u'\n') out += c;
        else if (last != u' ' && last != u'-') out += u' ';
    }
    constexpr size_t kPageOf = 160;  // about four lines; a longer text goes on, with its next sentence, on another page
    for (size_t page = 0, end; (end = out.find(u". ", page)) != out.npos;) {
        for (size_t next; (next = out.find(u". ", end + 2)) != out.npos && next - page < kPageOf;) end = next;
        if (out.size() - page <= kPageOf) break;
        out.replace(end + 1, 1, kNewPage);
        page = end + 1 + kNewPage.size();
    }
    return out;
}

// "Free Roam": what she gets is told in the game's own window, with the game's text; ours adds what it changes
std::vector<Variant> FoundTexts() {
    auto note = [](const char* key) {
        return [key](Lang lang) {
            const std::string s = Text(key, lang);
            return Fitted(s.substr(s.find('\n') + 1), lang);
        };
    };
    std::vector<Variant> out;
    static const char* const kShots[3] = {"Acquire_FireShot", "Acquire_IceShot", "Acquire_ThunderShot"};
    static const char* const kChanges[3] = {"R_ShotGot0", "R_ShotGot1", "R_ShotGot2"};
    for (int i = 0; i < 3; i++) {
        out.push_back({"Port_FoundShot" + std::to_string(i), kShots[i], {}, {}, note(kChanges[i])});
        out.push_back({"Port_FoundChip" + std::to_string(i), kShots[i], {}, {}, note("R_StationShot")});
    }
    out.push_back({"Port_FoundAmmo", "Acquire_ShotExpansion_Small", u"10", u"30", nullptr});
    out.push_back({"Port_FoundGrapple", "Acquire_GrappleChain", {}, {}, note("R_GrappleGot")});
    out.push_back({"Port_FoundBoost", "Acquire_BoostBall", {}, {}, note("R_BoostGot")});
    // the randomizer gives these alone, the game only with their other half (launcher/FreeGame.cpp, kFinds)
    out.push_back({"Port_FoundItem_ed100ad6", "Acquire_ViolaSuit", {}, {}, [](Lang lang) {
                       std::string s = Text("R_MsgRandoItem", lang);
                       return Fitted(s.replace(s.find('%'), 1, Text("R_Item_ed100ad6", lang)), lang);
                   }});
    // these four have no window in the game, but a name and a description in its inventory. like: a find whose title fits the name (gender, number)
    static const struct {
        const char *key, *like, *likeFrench, *name, *description;
    } kOwn[] = {{"Port_FoundItem_76c90c76", "Acquire_Bomb", "Acquire_Bomb", "Menu_InventoryBomb", "Item_MorphBallBomb_Description"},
                {"Port_FoundItem_357f91cb", "Acquire_GrappleChain", "Acquire_PsychicBoots", "Menu_InventorySpaceJump", "Item_SpaceJump_Description"},
                {"Port_FoundItem_d93bdce5", "Acquire_BoostBall", "Acquire_BoostBall", "Menu_InventoryBoostBall", "Item_BoostBall_Description"},
                {"Port_FoundItem_bc4e562d", "Acquire_GrappleChain", "Acquire_GrappleChain", nullptr, "Item_GrappleChain_Description"}};
    for (const auto& own : kOwn)
        out.push_back({own.key, own.like, {}, {}, nullptr, [&own](Lang lang, const GameText& of) {
                           std::u16string use = UseOf(of(own.description), lang);
                           if (!own.name)  // the game's inventory has only the psychic one
                               for (const char16_t* psychic : {u"Psychic Grapple", u"Psy Grapple", u"grappin psychique"})
                                   if (const size_t at = use.find(psychic); at != use.npos) use.replace(at, std::u16string_view(psychic).size(), u"Grapple Beam");
                           const std::u16string title = TitleWith(of(lang == kFr ? own.likeFrench : own.like), own.name ? of(own.name) : u"GRAPPLE BEAM");
                           return use.empty() ? title : title + kNewPage + use;
                       }});
    // crystals in the place of something else: R_Item_k6 to k10
    for (int kind = 6; kind <= 10; kind++)
        out.push_back({"Port_FoundCrystals" + std::to_string(kind), "Acquire_MissileExpansion", {}, {}, nullptr, [kind](Lang lang, const GameText&) {
                           const std::string s = Text("R_MsgRandoItem", lang), name = Text(("R_Item_k" + std::to_string(kind)).c_str(), lang);
                           const size_t at = s.find('%');
                           return Fitted(s.substr(0, at), lang) + kFindColour + Fitted(name, lang) + kPlainColour + Fitted(s.substr(at + 1), lang);
                       }});
    return out;
}

std::u16string VersionText(const char* newest, const char* commit, const char* release) {
    const std::string known = newest, number = known.substr(0, known.find(' ')), from = release ? release : "", shown = from.empty() ? number : from;
    std::string text = shown.empty() ? "" : "v" + shown;
    if (!shown.empty() && shown == number && known.size() > number.size()) text += " (Pre-Release)";
    if (from.empty() && *commit) text += (text.empty() ? "Build " : ", Build ") + std::string(commit);
    return {text.begin(), text.end()};
}

}  // namespace port::pcmenu
