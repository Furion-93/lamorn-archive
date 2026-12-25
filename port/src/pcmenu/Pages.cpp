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

// NpadButton 0..15, then the sticks: left, up, right, down
const char* const kActionLabels[kKeyActions] = {
    "=A", "=B", "=X", "=Y", "Key_StickL", "Key_StickR", "=L", "=R", "=ZL", "=ZR", "=+", "=-",
    "Key_Left", "Key_Up", "Key_Right", "Key_Down", "Key_Left", "Key_Up", "Key_Right", "Key_Down", "Key_Left", "Key_Up", "Key_Right", "Key_Down"};

void Binds(std::vector<Entry>* out, int base, std::initializer_list<int> actions) {
    for (int a : actions)
        out->push_back({Row::Bind, base + a, kActionLabels[a][0] == '=' ? "Bind_" + std::to_string(a) : kActionLabels[a], base ? "Pad" : "Keyboard"});
}

std::vector<Category> Make() {
    const Entry kRestart{Row::Action, kRestartRow, "Restart", "Restart"};  // on every page with a setting that needs it
    std::vector<Category> c = {
        {"Display", {Head("Screen"), Set(Fullscreen), Set(WindowSize), Set(PictureFormat), Set(Resolution), Set(VSync), Set(Mode),
                     Head("Displays"), Set(HudSize), Set(HudOpacity), Set(Messages), Set(MessageSize),
                     Head("Color"), Set(Gamma), Set(Contrast), Set(Saturation), Set(ColorFilter), Set(FilterStrength)}},
        {"Graphics", {Head("General"), Set(Quality), {Row::Action, kMeasureRow, "Measure", "Measure"}, Set(Renderer), kRestart, Head("Textures"), Set(Anisotropy), Set(TextureDetail),
                      Head("Picture"), Set(FieldOfView), Set(Supersampling), Set(FullScale), Set(Scaling), Set(Sharpening),
                      Set(Smoothing), Set(Shadows), Set(ObjectDetail)}},
        {"Performance", {Head("FrameRate"), Set(FrameRate), Set(LoadRate), Set(Overlay), Head("Loading"), Set(Shaders), Set(Ahead)}},
        {"Audio", {Set(Volume), Set(Background), Set(Speakers), kRestart}},
        {"Controls", {Head("Mouse"), Set(MouseLook), Set(MouseSteers), Set(MouseSpeed), Set(MouseInvert),
                      Head("Controller"), Set(ButtonSymbols), Set(Layout), Set(Vibration), Set(DeadZone), Set(LightBar), Set(Triggers)}},
        {"Keys", {}},
        {"RandoPage", {Set(Randomizer), {Row::Action, kSeedRow, "RandoSeed", "RandoSeed"}, {Row::Action, kNewSeedRow, "RandoNew", "RandoNew"}, Set(RandoLogic), Set(RandoFree), kRestart}},
        {"System", {Head("General"), Set(PauseAway), Set(Language), Set(SkipScenes), Set(Switch2), kRestart, Head("Reset"), {Row::Action, kResetAllRow, "ResetAll", "ResetAll"}}},
    };
    if (freegame::On()) {
        std::vector<Entry> t;
        auto row = [&](int n) {
            const std::string key = n == freegame::kGoals ? "Goals" : "Zone_" + std::to_string(n % freegame::kZones);
            t.push_back({Row::Action, kTravelRow + n, key, n == freegame::kGoals ? "Goals" : "Travel"});
        };
        row(freegame::kGoals);
        t.push_back(Head("Zones"));
        for (int z = freegame::kFury; z < freegame::kZones; z++) row(freegame::kInto + z);
        t.push_back(Head("Valley"));
        for (int z = 0; z < freegame::kZones; z++) row(freegame::kFront + z);
        c.push_back({"Travel", t});
    }
    std::vector<Entry>& k = c[5].entries;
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

}  // namespace

const std::vector<Category>& Categories() {
    static const std::vector<Category> c = Make();
    return c;
}

std::vector<std::vector<Entry>> Pages(bool title) {
    std::vector<std::vector<Entry>> out(1);
    for (const Category& c : Categories()) {
        if (title && c.key == "Travel") continue;
        out[0].push_back({Row::Go, (int)out[0].size(), c.key, c.key});
        out.push_back(c.entries);
    }
    return out;
}

std::string ValueKey(Row row, int n) {
    char s[24];
    std::snprintf(s, sizeof(s), "Port_Val_%c%02d", row == Row::Setting ? 'S' : row == Row::Bind ? 'K' : 'R', n);
    return s;
}
bool ValueOf(const std::string& key, Row* row, int* n) {
    if (key.compare(0, 9, "Port_Val_") || key.size() < 12) return false;
    *row = key[9] == 'S' ? Row::Setting : key[9] == 'K' ? Row::Bind : Row::Action;
    *n = std::atoi(key.c_str() + 10);
    return true;
}
bool Greyable(int id) {
    return id == WindowSize || id == FilterStrength || id == LoadRate || id == Layout || id == Vibration || id == DeadZone || id == LightBar || id == Triggers;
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
    std::set<std::string> values;  // a row can be on several pages
    for (const Category& c : Categories())
        for (const Entry& e : c.entries)
            if ((e.row == Row::Setting && Of((Id)e.n).kind == Kind::Named) || e.row == Row::Bind || e.row == Row::Action)
                if (values.insert(ValueKey(e.row, e.n)).second) put(ValueKey(e.row, e.n), "-", kValue);
}

}  // namespace port::pcmenu
