#include "Session.h"
#include "../include/port/Processor.h"

#include <algorithm>
#include <chrono>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <fstream>
#include <iterator>
#include <mutex>
#include <thread>

#include "../include/port/FirstRenderer.h"
#include "../include/port/SaveCopies.h"
#include "../launcher/Module.h"
#include "Places.h"

namespace setup {

Lang gLang = Lang::En;
bool gHosted = false;
sfs::path LogFile(const sfs::path& game) { return gHosted ? game / "logs" / "mp4.log" : game / "log.txt"; }
sfs::path PreviousLog(const sfs::path& game) { return gHosted ? game / "logs" / "mp4-previous.log" : game / "log-previous.txt"; }
sfs::path CacheFolder(const sfs::path& game) { return gHosted ? game / "cache" / "game" : game / "cache"; }

Lang LangOf(const std::string& code) {
    if (code.rfind("zh", 0) == 0) {
        for (const char* place : {"TW", "HK", "MO", "Hant"})
            if (code.find(place) != std::string::npos) return Lang::ZhHant;
        return Lang::ZhHans;
    }
    constexpr std::pair<const char*, Lang> known[] = {{"de", Lang::De}, {"fr", Lang::Fr}, {"es", Lang::Es}, {"it", Lang::It},
                                                      {"nl", Lang::Nl}, {"ja", Lang::Ja}, {"ko", Lang::Ko}};
    for (const auto& [name, lang] : known)
        if (code.compare(0, 2, name) == 0 && (code.size() == 2 || code[2] == '-' || code[2] == '_' || code[2] == '.')) return lang;
    return Lang::En;
}
const char* LanguageName(int place) { return place ? kLanguages[place].name : T("Automatisch", "Automatic"); }
int LanguageOf(const sfs::path& settings) {
    const std::string code = ReadSettings(settings)["Language"];
    for (int i = 0; i < (int)std::size(kLanguages); i++)
        if (code == kLanguages[i].code) return i;
    return 0;
}
void ChooseLanguage(const sfs::path& settings, const std::string& system) {
    const int place = LanguageOf(settings);
    gLang = LangOf(place ? kLanguages[place].code : system);
}

// English, then as Lang without German
static const char* const kTexts[][9] = {
#define L(...) {__VA_ARGS__},
#include "Texts.inc"
#undef L
};
static const char* const kMenuTexts[][9] = {
#define T(key, en, de, ...) {en, __VA_ARGS__},
#include "../src/pcmenu/Strings.inc"
#undef T
};
static bool SameText(const char* a, const char* b) {     // "off" is the menu's "Off"
    const auto low = [](char c) { return c >= 'A' && c <= 'Z' ? c + 32 : c; };
    for (; low(*a) == low(*b); a++, b++)
        if (!*a) return true;
    return false;
}
static const char* Find(const char* en) {   // null: there is none, as for numbers
    const int column = (int)gLang - 1;
    for (const auto& line : kTexts)
        if (!std::strcmp(line[0], en)) return line[column];
    for (const auto& line : kMenuTexts)
        if (SameText(line[0], en)) return line[column];
    return nullptr;
}
const char* T(const char* de, const char* en) {
    if (gLang == Lang::De) return de;
    if (gLang == Lang::En) return en;
    if (const char* found = Find(en)) return found;
    if (!std::strchr(en, '_')) return en;
    static std::mutex mutex;
    static std::map<std::pair<Lang, std::string>, std::string> made;    // its texts never move
    const std::lock_guard lock(mutex);
    std::string& text = made[{gLang, en}];
    if (text.empty()) {
        std::string key = en;
        key[key.find('_')] = '&';
        const char* found = Find(key.c_str());
        text = found ? found : en;
        if (found) std::replace(text.begin(), text.end(), '&', '_');
    }
    return text.c_str();
}

std::string Replace(std::string text, const std::string& value) {
    const size_t at = text.find('%');
    return at == std::string::npos ? text : text.replace(at, 1, value);
}

std::string Gigabytes(uint64_t bytes) {     // by hand: the decimal point of printf follows the program's locale
    const uint64_t tenths = (bytes * 10 + (1 << 29)) >> 30;
    return std::to_string(tenths / 10) + (gLang <= Lang::En || gLang >= Lang::Ja ? "." : ",") + std::to_string(tenths % 10) + " GB";
}

static const char* DateFormat() {
    switch (gLang) {
        case Lang::De: return "%d.%m.%Y, %H:%M";
        case Lang::Fr: case Lang::Es: case Lang::It: return "%d/%m/%Y, %H:%M";
        case Lang::Nl: return "%d-%m-%Y, %H:%M";
        case Lang::Ja: case Lang::ZhHans: case Lang::ZhHant: return "%Y/%m/%d %H:%M";
        default: return "%Y-%m-%d, %H:%M";
    }
}

std::string Text(const sfs::path& path) {
    const std::u8string s = sfs::path(path).make_preferred().u8string();
    return std::string(s.begin(), s.end());
}

static std::string CheckMain(const Host& host, const sfs::path& main, bool* wrongCopy = nullptr) {
    std::string problem;
    if (wrongCopy) *wrongCopy = false;
    const int code = host.check(main, &problem);
    if (!problem.empty() || code == 0) return problem;
    using launcher::Fit;
    if (wrongCopy) *wrongCopy = code >= launcher::kCheckExit && code <= launcher::kCheckExit + (int)Fit::Unreadable;
    switch ((Fit)(code - launcher::kCheckExit)) {
        case Fit::NotMain:
            return T("exefs/main ist keine NSO-Datei. Bitte das ExeFS neu entpacken.", "exefs/main is no NSO file. Please extract the ExeFS again.");
        case Fit::OtherVersion:
            return T("Diese Spielversion passt nicht zu diesem Programm. Gebraucht wird das Spiel mit dem passenden Update, beim "
                     "Entpacken zusammengeführt.",
                     "This version of the game does not fit this program. It needs the game merged with the matching update when it is extracted.");
        case Fit::Damaged:
            return T("exefs/main ist beschädigt oder unvollständig.", "exefs/main is damaged or incomplete.");
        case Fit::Unreadable:
            return T("exefs/main kann nicht gelesen werden.", "exefs/main cannot be read.");
        default: break;
    }
    char text[16];
    std::snprintf(text, sizeof(text), (unsigned)code > 0xFFFF ? "0x%X" : "%u", (unsigned)code);
    return Replace(T("Das Spielprogramm konnte die Spieldatei nicht prüfen (Code %).", "The game's program could not check the game's file (code %)."), text);
}

static const char* OnlySwitch2() {
    return T("Das ist nur der Switch-2-Teil des Spiels, er läuft hier nicht. Bitte den Switch-1-Teil mit dem Update 1.1.0 entpacken und "
             "auswählen. Das Update enthält beide.",
             "This is only the Switch 2 part of the game, which does not run here. Please extract and choose the Switch 1 part with update 1.1.0. "
             "The update holds both.");
}

Result LookAt(const sfs::path& folder, const sfs::path& game) {
    if (nup::IsPackage(folder))
        return {true, T("Paket (.nup) gefunden. Es wird entpackt, dafür sind etwa 27 GB nötig.",
                        "Package (.nup) found. It will be unpacked, which takes about 27 GB.")};
    const auto dump = FindDump(folder, game);
    if (!dump) return {false, T("Hier wurden exefs/main und romfs nicht gefunden.", "exefs/main and romfs were not found here.")};
    if (IsSwitch2(*dump)) return {false, OnlySwitch2(), true};
    const std::string note = !dump->instead ? "" : Replace(T("Das ist der Switch-2-Teil. Genommen wird der Switch-1-Teil daneben: %.",
                                                             "This is the Switch 2 part. The Switch 1 part next to it is used: %."), Text(dump->romfs.parent_path().filename())) + " ";
    if (SameDrive(*dump, game))
        return {true, note + T("Spielkopie gefunden. Sie liegt auf demselben Laufwerk: kein zusätzlicher Platz nötig.",
                               "Copy of the game found. It is on the same drive: no extra space needed.")};
    return {true, note + T("Spielkopie gefunden. Sie wird kopiert, dafür sind etwa 27 GB nötig.",
                           "Copy of the game found. It will be copied, which takes about 27 GB.")};
}

static Result ResultOf(const Outcome& o, const Host& host, const sfs::path& game);
static const char* NoUpdate() {
    return T("Im romfs fehlen die Dateien des Updates (Patch/Z_198_NXPatch.pak.patch). Bitte Spiel und Update beim Entpacken zusammenführen.",
             "The romfs lacks the update's files (Patch/Z_198_NXPatch.pak.patch). Please merge game and update when extracting.");
}

// A package may hold several programs (the game, its update, the one for Switch 2): the game's program says which one fits
static Result InstallPackage(const Host& host, const sfs::path& package, const sfs::path& game, Progress* progress) {
    const char* const damaged = T("Dieses .nup-Paket ist beschädigt, unvollständig oder von einer unbekannten Version.",
                                  "This .nup package is damaged, incomplete or of an unknown version.");
    const auto games = nup::Read(package);
    if (!games) return {false, damaged, true};
    const sfs::path probe = game / "main.part";
    const auto go = [&](uint64_t) { return !progress->cancel; };
    std::string problem = T("In diesem .nup-Paket liegt kein Spiel (exefs/main).", "This .nup package holds no game (exefs/main).");
    bool wrongCopy = true;
    if (!games->empty() && std::all_of(games->begin(), games->end(), [](const nup::Game& g) { return g.title >> 56 == 4; }))
        return {false, OnlySwitch2(), true};
    for (const nup::Game& g : *games) {
        std::error_code ec, ignored;
        const bool unpacked = nup::Unpack(package, g.main, probe, go, &ec);
        if (unpacked) problem = CheckMain(host, probe, &wrongCopy);
        sfs::remove(probe, ignored);
        if (ec == std::errc::illegal_byte_sequence) return {false, damaged, true};
        if (ec == std::errc::operation_canceled) return ResultOf({Outcome::Cancelled, {}, {}}, host, game);
        if (!unpacked) return ResultOf({Outcome::Failed, probe, ec}, host, game);
        if (!problem.empty()) {
            if (!wrongCopy) break;  // the program does not run at all
            continue;
        }
        if (g.lacksBase)
            return {false, T("Dieses .nup-Paket enthält nur das Update. Gebraucht wird eines mit Spiel und Update.",
                             "This .nup package only holds the update. It takes one with the game and the update."), true};
        if (!HasUpdate(g)) return {false, NoUpdate(), true};
        const Outcome o = TakePackage(package, g, game, progress);
        if (o.kind == Outcome::Failed && o.error == std::errc::illegal_byte_sequence) return {false, damaged, true};
        return ResultOf(o, host, game);
    }
    return {false, problem, wrongCopy};
}

Result Install(const Host& host, const sfs::path& folder, const sfs::path& game, Progress* progress) {
    if (nup::IsPackage(folder)) return InstallPackage(host, folder, game, progress);
    const auto dump = FindDump(folder, game);
    if (!dump)
        return {false, T("Hier liegt keine entpackte Spielkopie. Gebraucht werden exefs (mit der Datei main) und romfs "
                         "nebeneinander, oder ein .nup-Paket. NSP- und XCI-Dateien müssen vorher entpackt werden.",
                         "This holds no extracted copy of the game. It needs exefs (with the file main) and romfs side by side, or a .nup package. "
                         "NSP and XCI files have to be extracted first."), true};
    if (IsSwitch2(*dump)) return {false, OnlySwitch2(), true};
    bool wrongCopy = false;
    if (const std::string problem = CheckMain(host, dump->main, &wrongCopy); !problem.empty()) return {false, problem, wrongCopy};
    if (!HasUpdate(*dump)) return {false, NoUpdate(), true};
    return ResultOf(TakeFiles(*dump, game, progress), host, game);
}

static Result ResultOf(const Outcome& o, const Host& host, const sfs::path& game) {
    switch (o.kind) {
        case Outcome::Done: {
            const std::string note = PreparePlay(game);
            return {true, std::string(o.copied > 1 ? T("Fertig. Die Dateien wurden kopiert, der Dump wird zum Spielen nicht mehr gebraucht.",
                                           "Done. The files were copied; the dump is no longer needed to play.")
                                       : T("Fertig. Die Dateien liegen auf demselben Laufwerk und brauchen keinen zusätzlichen Platz.",
                                           "Done. The files are on the same drive and take no extra space.")) +
                              (note.empty() ? "" : " " + note)};
        }
        case Outcome::Cancelled:
            return {false, T("Abgebrochen. Ein neuer Versuch macht dort weiter.", "Cancelled. Another try goes on from there.")};
        case Outcome::NoSpace:
            return {false, Replace(T("Auf diesem Laufwerk fehlen %. Liegt der Launcher auf demselben Laufwerk wie der Dump, wird meist kein Platz gebraucht.",
                                     "This drive lacks %. With the launcher on the same drive as the dump, usually no space is needed."), Gigabytes(o.missing))};
        default:
            return {false, Replace(T("Fehler bei der Datei %: ", "Error with the file %: "), Text(o.file)) + host.errorText(o.error)};
    }
}

std::string PreparePlay(const sfs::path& game) {
    std::error_code ec;
    const Values values = ReadSettings(game / "pc_settings.ini");
    const auto on = values.find("Randomizer");
    if (on != values.end() && on->second != "0" && sfs::exists(game / "save" / "save.bin", ec) && !PlacesReady(game))
        return T("Die laufende Randomizer-Runde bleibt, wie sie ist. Für alle Orte den Randomizer im Spiel ausschalten, das Spiel beenden, hier wieder starten und eine neue Runde beginnen.",
                 "The present randomizer round stays as it is. For all places, switch the randomizer off in the game, quit it, start it here again and begin a new round.");
    std::string problem;
    if (MakePlaces(game, &problem)) return {};
    return Replace(T("Die Ortsliste für den Randomizer konnte nicht erstellt werden (%). Er mischt nur die Einzel-Gegenstände.",
                     "The randomizer's list of places could not be made (%). It only shuffles the single items."), problem);
}

Result Fits(const Host& host, const sfs::path& main) {
    const std::string problem = CheckMain(host, main);
    return {problem.empty(), problem};
}

Result VerifyFiles(const Host& host, const sfs::path& game) {
    const auto bad = Verify(game);
    if (!bad.empty())
        return {false, Replace(T("% Datei(en) fehlen oder sind unvollständig, z. B. ", "% file(s) are missing or incomplete, e.g. "), std::to_string(bad.size())) +
                           Text(bad[0]) +
                           T(". Bitte den Dump noch einmal auswählen, nur diese werden ersetzt.", ". Please choose the dump again; only these are replaced.")};
    if (const std::string problem = CheckMain(host, game / "exefs" / "main"); !problem.empty()) return {false, problem};
    return {true, T("Alle Spieldateien sind da und haben die richtige Größe, die Version passt.",
                    "All of the game's files are there with the right size, and the version fits.")};
}

int Prepare(const Host& host, const sfs::path& copy, const sfs::path& game, const std::function<void(const std::string&)>& print) {
    std::error_code ec;
    sfs::create_directories(game, ec);
    RemoveParts(game);
    if (Installed(game)) {      // of an earlier run that got to its end
        if (const Result r = VerifyFiles(host, game); r.ok) {
            print("progress 1 Already built");
            return 0;
        } else if (copy.empty()) {
            print(r.text);
            return 1;
        }
    }
    if (copy.empty()) {
        print(T("Es ist noch keine Spielkopie übernommen worden. Bitte sie auswählen.", "No copy of the game has been taken in yet. Please choose yours."));
        return 1;
    }
    Progress progress;
    std::atomic<bool> done{false};
    print(std::string("progress 0 ") + T("Spielkopie prüfen", "Checking your copy of the game"));
    std::thread watch([&] {
        for (int last = 0; !done; std::this_thread::sleep_for(std::chrono::milliseconds(200))) {
            const uint64_t all = progress.total;
            const int now = all ? (int)std::min<uint64_t>(progress.done * 100 / all, 99) : 0;
            if (now == last) continue;
            last = now;
            print("progress 0." + std::to_string(now / 10) + std::to_string(now % 10) + " " +
                  Replace(Replace(T("Spieldateien übernehmen: % von %", "Taking in the game's files: % of %"), Gigabytes(progress.done)), Gigabytes(all)));
        }
    });
    const Result r = Install(host, copy, game, &progress);
    done = true;
    watch.join();
    if (r.ok) print(std::string("progress 1 ") + T("Fertig", "Done"));
    print(!r.ok && r.wrongCopy ? "wrong-input game " + r.text : r.text);
    return !r.ok;
}

static const char* const kSave = "save.bin";
static sfs::path SaveFile(const sfs::path& game) { return game / "save" / kSave; }

static std::string Bytes(const sfs::path& file) {
    std::ifstream in(file, std::ios::binary);
    return {std::istreambuf_iterator<char>(in), {}};
}
// Empty: no whole save of this game. The header: tools/saveinfo.py
static std::string TextOf(const sfs::path& file, const std::string& bytes) {
    const auto number = [&](size_t at) {
        uint32_t v = 0;
        if (at + 4 <= bytes.size()) std::memcpy(&v, bytes.data() + at, 4);
        return v;
    };
    const uint32_t slots = number(20);
    std::error_code ec;
    const auto written = sfs::last_write_time(file, ec);
    if (ec || bytes.size() < 24 || number(12) != 0x55534534 /*USE4*/ || slots > 0x100 || 8 + (uint64_t)number(4) > bytes.size() || 24 + (uint64_t)slots > bytes.size()) return {};
    int used = 0;
    for (uint32_t i = 0; i < slots; i++) used += bytes[24 + i] != 0;
    const std::tm t = port::saves::Local(port::saves::Seconds(written));
    char date[40];
    std::strftime(date, sizeof(date), DateFormat(), &t);
    return std::string(date) + (used == 0 ? T(", leer", ", empty") : used == 1 ? T(", 1 Speicherplatz belegt", ", 1 slot used")
                                                   : Replace(T(", % Speicherplätze belegt", ", % slots used"), std::to_string(used)));
}

std::string PresentSave(const sfs::path& game) { return TextOf(SaveFile(game), Bytes(SaveFile(game))); }

std::vector<SavedState> SavedStates(const sfs::path& game) {
    const sfs::path folder = game / "save_backup";
    std::vector<sfs::path> files = port::saves::Dated(folder, kSave);
    for (const char* end : {".last", ".first"}) files.push_back(folder / (std::string(kSave) + end));
    std::vector<std::string> seen = {Bytes(SaveFile(game))};    // the present one needs no way back
    std::vector<std::pair<sfs::file_time_type, SavedState>> found;
    for (const sfs::path& file : files) {   // dated ones first: the others are copies of them, or older than this list
        const std::string bytes = Bytes(file), text = TextOf(file, bytes);
        if (text.empty() || std::find(seen.begin(), seen.end(), bytes) != seen.end()) continue;
        seen.push_back(bytes);
        std::error_code ec;
        found.push_back({sfs::last_write_time(file, ec), {file, text}});
    }
    std::stable_sort(found.begin(), found.end(), [](const auto& a, const auto& b) { return a.first > b.first; });
    std::vector<SavedState> out;
    for (auto& f : found) out.push_back(std::move(f.second));
    return out;
}

Result RestoreSave(const Host& host, const sfs::path& game, const SavedState& state) {
    const sfs::path save = SaveFile(game);
    sfs::path part = save;
    part += ".part";
    std::error_code ec;
    sfs::create_directories(save.parent_path(), ec);
    const bool before = sfs::exists(save, ec);
    if (!ec) port::saves::CopyOver(state.file, part, ec);  // first: the next step may take an old copy away
    if (!ec) sfs::last_write_time(part, sfs::last_write_time(state.file, ec), ec);
    if (!ec && before) port::saves::KeepDated(save, game / "save_backup", ec);
    if (!ec) sfs::rename(part, save, ec);
    if (ec) {
        std::error_code ignored;
        sfs::remove(part, ignored);
        return {false, T("Der Spielstand konnte nicht wiederhergestellt werden: ", "The save could not be restored: ") + host.errorText(ec)};
    }
    return {true, Replace(before ? T("Wiederhergestellt: %. Der bisherige Stand steht jetzt auch in der Liste.", "Restored: %. The save from before is now in the list too.")
                                 : T("Wiederhergestellt: %.", "Restored: %."), state.text)};
}

sfs::path ScreenshotFolder(const sfs::path& game) { return game / "screenshots"; }

Shown ReadShown(const sfs::path& file) {
    const auto values = ReadSettings(file);
    const auto number = [&](const char* key, int standard) {
        const auto it = values.find(key);
        return it == values.end() ? standard : std::atoi(it->second.c_str());
    };
    Shown s;
    s.fullscreen = number("Fullscreen", 0) != 0;
    for (int i = 0; i < (int)std::size(kSizes); i++) {
        if (kSizes[i] == number("WindowSize", 1080)) s.window = i;
        if (kSizes[i] == number("Resolution", 0)) s.picture = i + 1;
    }
    s.renderer = number("Renderer", port::FirstRenderer(CacheFolder(file.parent_path()).parent_path() / "shadercache")) == port::kVulkan;
    return s;
}

const std::vector<Option> kOptions = {
    {"FieldOfView", "Sichtfeld", "Field of view", "Wie viel von links bis rechts zu sehen ist, in Grad. Filmszenen behalten ihre Sicht.",
     "How much you see from left to right, in degrees. Cutscenes keep their view.", 86,
     {{70, "70", "70"}, {75, "75", "75"}, {80, "80", "80"}, {86, "wie das Spiel", "like the game"}, {90, "90", "90"}, {95, "95", "95"}, {100, "100", "100"},
      {105, "105", "105"}, {110, "110", "110"}, {115, "115", "115"}, {120, "120", "120"}}},
    {"Upscaling", "Hochskalieren", "Upscaling", "Zeichnet kleiner und vergrößert scharf: mehr Bilder pro Sekunde. Schaltet Supersampling aus. 100 %: nur glattere Kanten, mit FSR 3.1.",
     "Draws smaller and enlarges sharply: more images per second. Turns supersampling off. 100 %: only smoother edges, with FSR 3.1.", 100,
     {{100, "aus", "off"}, {101, "100 %", "100 %"}, {77, "77 %", "77 %"}, {67, "67 %", "67 %"}, {59, "59 %", "59 %"}, {50, "50 %", "50 %"}}},
    {"Upscaler", "Verfahren beim Hochskalieren", "Upscaling method", "FSR 3.1 nutzt auch die Bilder davor: ruhigere Kanten, braucht aber mehr Leistung. Nur mit Vulkan.",
     "FSR 3.1 also uses the images before: calmer edges, but needs more power. Vulkan only.", 1, {{1, "FSR 1", "FSR 1"}, {3, "FSR 3.1", "FSR 3.1"}}},
    {"Supersampling", "Supersampling", "Supersampling", "Zeichnet größer und zeigt es kleiner: ruhige Kanten. Braucht eine schnelle Grafikkarte.",
     "Draws larger and shows it smaller: calm edges. Needs a fast graphics card.", 100, {{100, "aus", "off"}, {125, "125 %", "125 %"}, {150, "150 %", "150 %"}, {200, "200 %", "200 %"}}},
    {"FullScale", "Volle 3D-Auflösung", "Full 3D resolution", "Aus: Die 3D-Szene wird kleiner gezeichnet, wie auf der Switch. Schneller, aber weicher.",
     "Off: the 3D scene is drawn smaller, as on the Switch. Faster, but softer.", 1, {{0, "aus", "off"}, {1, "an", "on"}}},
    {"DynamicScale", "Dynamische Auflösung", "Dynamic resolution", "Zeichnet die 3D-Szene kleiner, solange die Grafikkarte die Bildrate nicht schafft. Am schönsten mit FSR 3.1. Nur mit Vulkan.",
     "Draws the 3D scene smaller while the graphics card cannot keep up with the frame rate. Best with FSR 3.1. Vulkan only.", 0, {{0, "aus", "off"}, {1, "an", "on"}}},
    {"Hdr", "HDR", "HDR", "Zeigt Licht heller als Weiß. Braucht einen HDR-Bildschirm, im System eingeschaltetes HDR und Vulkan.",
     "Shows light brighter than white. Needs an HDR screen, HDR turned on in the system, and Vulkan.", 0, {{0, "aus", "off"}, {1, "an", "on"}}},
    {"Anisotropy", "Texturfilter", "Texture filter", "Hält Böden und Wände auch in der Ferne scharf.", "Keeps floors and walls sharp at a distance.", 0,
     {{0, "wie das Spiel", "like the game"}, {2, "2x", "2x"}, {4, "4x", "4x"}, {8, "8x", "8x"}, {16, "16x", "16x"}}},
    {"TextureDetail", "Texturdetails", "Texture detail", "Scharf zeigt mehr Details, kann aber in Bewegung flimmern.", "Sharp shows more detail, but can flicker while moving.", 0,
     {{5, "weich", "soft"}, {0, "wie das Spiel", "like the game"}, {-5, "scharf", "sharp"}}},
    {"TextureMemory", "Texturspeicher", "Texture memory", "Sparsam packt die Texturen neu: ein Viertel des Grafikspeichers, kaum ein Unterschied im Bild. Für Grafikkarten bis 4 GB.",
     "Saving packs the textures again: a quarter of the video memory, with hardly any difference. For graphics cards with 4 GB or less.", 0,
     {{0, "voll", "full"}, {1, "sparsam", "saving"}}},
    {"Smoothing", "Kantenglättung", "Edge smoothing", "Glättet Treppenkanten im fertigen Bild.", "Smooths jagged edges in the finished picture.", 0,
     {{0, "aus", "off"}, {1, "FXAA (schnell)", "FXAA (fast)"}, {2, "SMAA (genauer)", "SMAA (more exact)"}}},
    {"Gradients", "Glatte Farbverläufe", "Smooth gradients", "Entfernt Streifen in Nebel, Himmel und dunklen Räumen.", "Removes bands in fog, sky and dark rooms.", 0,
     {{0, "aus", "off"}, {1, "an", "on"}}},
    {"Glow", "Leuchten", "Glow", "Wie stark Schüsse, Lampen und Kristalle leuchten.", "How far shots, lamps and crystals shine.", 100,
     {{0, "aus", "off"}, {50, "schwach", "weak"}, {100, "wie das Spiel", "like the game"}, {200, "stark", "strong"}, {300, "sehr stark", "very strong"}}},
    {"LightShafts", "Sonnenstrahlen", "Light shafts", "Im Sol-Tal scheint die Sonne an Felsen vorbei und durch Tore.", "In Sol Valley the sun shines past rocks and through gates.", 0,
     {{0, "aus", "off"}, {50, "schwach", "weak"}, {100, "mittel", "medium"}, {200, "stark", "strong"}}},
    {"Occlusion", "Umgebungsverdeckung", "Ambient occlusion", "Dunkelt Ecken und den Boden unter Dingen ab. Räume wirken tiefer. Ultra braucht eine schnelle Grafikkarte.",
     "Darkens corners and the ground under things. Gives rooms more depth. Ultra needs a fast graphics card.", 0, {{0, "aus", "off"}, {1, "niedrig", "low"}, {2, "hoch", "high"}, {3, "ultra", "ultra"}}},
    {"Reflections", "Spiegelungen", "Reflections", "Glatte Böden, Wasser und Metall spiegeln, was im Bild zu sehen ist. Braucht eine schnellere Grafikkarte.",
     "Smooth floors, water and metal mirror what the picture shows. Needs a faster graphics card.", 0, {{0, "aus", "off"}, {1, "niedrig", "low"}, {2, "hoch", "high"}, {3, "ultra", "ultra"}}},
    {"Sharpening", "Nachschärfen", "Sharpening", "Schärft das fertige Bild nach.", "Makes the finished picture sharper.", 0,
     {{0, "aus", "off"}, {20, "20 %", "20 %"}, {40, "40 %", "40 %"}, {60, "60 %", "60 %"}, {80, "80 %", "80 %"}, {100, "100 %", "100 %"}}},
    {"Shadows", "Schattenauflösung", "Shadow resolution", "Wie fein die Schatten von beweglichen Dingen und Lampen sind. Niedrig hilft schwachen Grafikkarten, 2x und 4x brauchen mehr Speicher.",
     "How fine the shadows of moving things and lamps are. Low helps slow graphics cards, 2x and 4x need more memory.", 1, {{0, "niedrig", "low"}, {1, "wie das Spiel", "like the game"}, {2, "2x", "2x"}, {4, "4x", "4x"}}},
    {"ShadowEdges", "Schattenränder", "Shadow edges", "Weich: Die Ränder von Schatten laufen sanfter aus.",
     "Soft: the edges of shadows fade out more gently.", 0, {{0, "wie das Spiel", "like the game"}, {1, "weich", "soft"}}},
    {"ObjectDetail", "Objektdetails", "Object detail", "Bis zu welcher Entfernung Dinge und Figuren genau bleiben. Niedrig hilft schwachen PCs, Hoch und Ultra brauchen mehr Leistung.",
     "How far away things and characters stay detailed. Low helps slow PCs, High and Ultra need a faster graphics card.", 1, {{0, "niedrig", "low"}, {1, "wie das Spiel", "like the game"}, {2, "hoch", "high"}, {4, "ultra", "ultra"}}},
    {"FrameRate", "Bildrate", "Frame rate", "Höchstens so viele Bilder pro Sekunde. 40 oder 30 für schwache PCs: ruhiger als schwankende 60, bei normalem Spieltempo.", "Images per second at most. 40 or 30 for slow PCs: calmer than an uneven 60, at the normal speed of the game.", 60,
     {{30, "30", "30"}, {40, "40", "40"}, {60, "60", "60"}, {90, "90", "90"}, {120, "120", "120"}, {144, "144", "144"}, {0, "unbegrenzt", "unlimited"}}},
    {"VSync", "V-Sync", "V-Sync", "Zeigt jedes Bild im Takt des Bildschirms, ohne Risse im Bild.", "Shows each image together with the display, without torn images.", -1,
     {{-1, "wie das Spiel", "like the game"}, {0, "aus", "off"}, {1, "an", "on"}}},
    {"TitlePlace", "Titel in Echtzeit", "Real-time title", "In Arbeit: Hinter dem Titelmenü fährt Samus durch das Sol-Tal, vom Spiel selbst gezeichnet statt als Film. Braucht mehr Speicher und Grafikleistung.",
     "Work in progress: behind the title's menu Samus rides through Sol Valley, drawn by the game itself, not the film. Needs more memory and graphics power.", 0, {{0, "aus", "off"}, {1, "an", "on"}}},
};

const char* RendererTip() {
    return T("Vulkan ist der Standard. Bei Problemen hier zu OpenGL wechseln.", "Vulkan is the default. If there are problems, switch to OpenGL here.");
}

static int NumberOf(const Values& values, const char* key, int standard) {
    const auto it = values.find(key);
    return it == values.end() ? standard : std::atoi(it->second.c_str());
}

int PlaceOf(const Option& option, const Values& values) {
    const int value = NumberOf(values, option.key, option.standard);
    int best = 0;
    for (int i = 0; i < (int)option.choices.size(); i++)
        if (std::abs(option.choices[i].value - value) < std::abs(option.choices[best].value - value)) best = i;
    return best;
}

static const struct {
    const char* key;
    int standard, level[kCustom];
} kLevels[] = {
    {"Resolution", 0, {720, 720, 0, 0, 0}},
    {"Upscaling", 100, {67, 77, 100, 100, 100}},
    {"Upscaler", 1, {1, 1, 1, 1, 1}},
    {"Supersampling", 100, {100, 100, 100, 125, 200}},
    {"FullScale", 1, {1, 1, 1, 1, 1}},
    {"Anisotropy", 0, {2, 2, 0, 8, 16}},
    {"TextureDetail", 0, {5, 5, 0, 0, -5}},
    {"TextureMemory", 0, {1, 1, 0, 0, 0}},
    {"Shadows", 1, {0, 0, 1, 1, 1}},
    {"ObjectDetail", 1, {0, 0, 1, 1, 1}},
};

int QualityOf(const Values& values) {
    for (int i = 0; i < kCustom; i++) {
        bool same = true;
        for (const auto& l : kLevels) same &= NumberOf(values, l.key, l.standard) == l.level[i];
        if (same) return i;
    }
    return kCustom;
}
Values QualityValues(int level) {
    Values out;
    for (const auto& l : kLevels) out[l.key] = std::to_string(l.level[level]);
    return out;
}
std::string ComputerProblem() {
    if (port::ProcessorFits()) return "";
    return T("Dieser Prozessor ist zu alt für das Spiel: Es braucht AVX2 und FMA (Intel ab 2013, AMD ab 2015, nicht jeder Pentium oder Celeron).",
             "This processor is too old for the game: it needs AVX2 and FMA (Intel since 2013, AMD since 2015, not every Pentium or Celeron).");
}
Values QualityChoice(int level, const Values& now) {
    Values out = QualityValues(level);
    if (level == 0) out["FrameRate"] = "40";
    else if (QualityOf(now) == 0 && NumberOf(now, "FrameRate", 60) == 40) out["FrameRate"] = "60";
    if (level <= 1) out["DynamicScale"] = "1";
    else if (QualityOf(now) <= 1) out["DynamicScale"] = "0";
    return out;
}
std::vector<const char*> QualityNames() {
    return {T("Handheld-PC", "Handheld PC"), T("Niedrig", "Low"), T("Original", "Original"), T("Hoch", "High"), T("Ultra", "Ultra"), T("Eigene", "Custom")};
}
const char* QualityTip(int level) {
    switch (level) {
        case 0: return T("Für Steam Deck und sehr schwache PCs: wie Niedrig, noch kleinere 3D-Szene, 40 Bilder pro Sekunde.", "For Steam Deck and very slow PCs: like Low, an even smaller 3D scene, 40 images per second.");
        case 1: return T("Für schwache Grafikkarten: 1280 x 720 mit FSR, einfachere Schatten und ferne Dinge.", "For slow graphics cards: 1280 x 720 with FSR, simpler shadows and distant things.");
        case 2: return T("Filter und Texturen wie im Spiel, Auflösung wie das Fenster.", "Filters and textures like the game, resolution like the window.");
        case 3: return T("Ruhigere Kanten und schärfere Böden und Wände.", "Calmer edges, sharper floors and walls.");
        case 4: return T("Doppelte Auflösung und schärfste Texturen. Braucht eine sehr schnelle Grafikkarte.",
                         "Twice the resolution and the sharpest textures. Needs a very fast graphics card.");
        default: return "";
    }
}
Values StandardValues() {
    Values out;
    for (const Option& o : kOptions) out[o.key] = std::to_string(o.standard);
    return out;
}

}  // namespace setup
