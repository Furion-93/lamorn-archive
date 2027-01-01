#include "port/Profiles.h"

#include <algorithm>
#include <fstream>
#include <iterator>
#include <mutex>
#include <utility>
#include <vector>

#include "port/Message.h"
#include "port/PcMenu.h"
#include "port/Port.h"
#include "port/Quick.h"
#include "port/Settings.h"

namespace port::profiles {
namespace {
using namespace settings;

struct Profile {
    bool used = false;
    std::string name;
    std::vector<int> positions = std::vector<int>(kIds, -1);  // -1: not in the file, stays as it is
};
std::mutex gLock;
Profile gAll[kCount + 1];
std::string gPath;

bool Belongs(int id) {
    switch (id) {
    case Quality: case LiveAll:  // follow from the others
    case Language: case Randomizer: case RandoSeed: case RandoLogic: case RandoFree: case RandoStory: case RandoSmall: case RandoColours: case RandoKeys: case RandoHints: case RandoShots: case FreeGame: case Horde: case Pirates: case PiratesOften: case CrystalCount: case VarmisGuest: case VarmisWon: case LevelAdvice: case RateAdvice: case ChipShots: case ChargeShot: case IntroFlight: case LiveEnding: case LiveScenes: case FastTravel: case BossRush: case AfterFinish:
    case RushCarvex: case RushXelios: case RushKeratos: case RushPhenoros: case RushArchive: case RushCore: case RushGriever: case RushFinale: case RushAberax: case RushVarmis: case RushCamp: case RushRest: return false;
    case PlayMode: return false;  // follows from the others too
    default: return !OfGame((Id)id);
    }
}
// as values, not positions: a later version may have more of them
int ValueOf(Id id, int position) {
    const Info& s = Of(id);
    return s.kind == Kind::Named ? s.values[(size_t)position] : s.kind == Kind::Slider ? s.low + position * s.step : position;
}
int PositionOf(Id id, int value) {
    int best = 0;
    for (int p = 0; p <= LastPosition(id); p++)
        if (std::abs(ValueOf(id, p) - value) < std::abs(ValueOf(id, best) - value)) best = p;
    return best;
}
Profile Present() {
    Profile p;
    p.used = true;
    for (int i = 0; i < kIds; i++)
        if (Belongs(i)) p.positions[(size_t)i] = Position((Id)i);
    return p;
}
bool InEffect(const Profile& p) {
    if (!p.used) return false;
    for (int i = 0; i < kIds; i++)
        if (p.positions[(size_t)i] >= 0 && p.positions[(size_t)i] != Position((Id)i)) return false;
    return true;
}

void Write() {  // gLock held
    if (gPath.empty()) return;
    const auto path = HostPath(gPath), fresh = HostPath(gPath + ".new");
    {
        std::ofstream out(fresh, std::ios::trunc);
        out << "# Profiles of the PC settings, written by the menu \"PC Settings\"\n";
        for (int n = 0; n <= kCount; n++) {
            const Profile& p = gAll[n];
            if (!p.used) continue;
            out << "[" << (n == kOwn ? "own" : std::to_string(n + 1)) << "]\n";
            if (n != kOwn) out << "Name = " << p.name << "\n";
            for (int i = 0; i < kIds; i++)
                if (p.positions[(size_t)i] >= 0) out << Of((Id)i).key << " = " << ValueOf((Id)i, p.positions[(size_t)i]) << "\n";
        }
        if (!out.flush()) return Log("profiles: cannot write %s", gPath.c_str());
    }
    std::error_code ec;
    std::filesystem::rename(fresh, path, ec);
    if (ec) Log("profiles: cannot replace %s: %s", gPath.c_str(), ec.message().c_str());
}
std::string Trim(const std::string& s) {
    const size_t a = s.find_first_not_of(' '), b = s.find_last_not_of(' ');
    return a == s.npos ? "" : s.substr(a, b - a + 1);
}
std::string Clean(const std::string& name) {  // one line, no spaces around it, not cut inside a sign
    std::string s;
    for (char c : name)
        if ((unsigned char)c >= 32 && c != 127) s += c;
    s = Trim(s);
    size_t signs = 0, end = 0;
    while (end < s.size() && signs < (size_t)kNameLength) {
        end++, signs++;
        while (end < s.size() && ((unsigned char)s[end] & 0xC0) == 0x80) end++;
    }
    return Trim(s.substr(0, end));
}

}  // namespace

void Start() {
    std::lock_guard lock(gLock);
    for (Profile& p : gAll) p = {};
    gPath = GetConfig().settingsPath;
    if (gPath.empty()) return;
    const size_t folder = gPath.find_last_of("/\\");
    gPath = (folder == gPath.npos ? "" : gPath.substr(0, folder + 1)) + "pc_profiles.ini";
    std::ifstream in(HostPath(gPath));
    Profile* p = nullptr;
    int count = 0;
    for (std::string line; std::getline(in, line);) {
        if (!line.empty() && line.back() == '\r') line.pop_back();
        if (line.empty() || line[0] == '#') continue;
        if (line[0] == '[') {
            const std::string n = line.substr(1, line.find(']') - 1);
            p = n == "own" ? &gAll[kOwn] : n.size() == 1 && n[0] >= '1' && n[0] < '1' + kCount ? &gAll[n[0] - '1'] : nullptr;
            if (p) *p = {}, p->used = true;
            continue;
        }
        const size_t eq = line.find('=');
        if (!p || eq == line.npos) continue;
        const std::string key = Trim(line.substr(0, eq)), value = line.substr(eq + 1);
        if (key == "Name") p->name = Clean(value);
        for (int i = 0; i < kIds; i++)
            if (Belongs(i) && key == Of((Id)i).key) p->positions[(size_t)i] = PositionOf((Id)i, std::atoi(value.c_str()));
    }
    for (int n = 0; n < kCount; n++) {
        if (gAll[n].used && gAll[n].name.empty()) gAll[n].name = std::to_string(n + 1);
        count += gAll[n].used;
    }
    if (count) Log("profiles: %d from %s", count, gPath.c_str());
}

bool Used(int slot) {
    std::lock_guard lock(gLock);
    return gAll[slot].used;
}
std::string Name(int slot) {
    std::lock_guard lock(gLock);
    return gAll[slot].name;
}
int Current() {
    std::lock_guard lock(gLock);
    for (int n = 0; n < kCount; n++)
        if (InEffect(gAll[n])) return n;
    return kOwn;
}

void Save(int slot, const std::string& name) {
    {
        std::lock_guard lock(gLock);
        Profile p = Present();
        p.name = Clean(name);
        if (p.name.empty()) p.name = std::to_string(slot + 1);
        gAll[slot] = p;
        Write();
    }
    Log("profiles: %d saved", slot + 1);
    Touch();
}
void Rename(int slot, const std::string& name) {
    const std::string clean = Clean(name);
    {
        std::lock_guard lock(gLock);
        if (!gAll[slot].used || clean.empty()) return;
        gAll[slot].name = clean;
        Write();
    }
    Touch();
}
void Delete(int slot) {
    {
        std::lock_guard lock(gLock);
        gAll[slot] = {};
        Write();
    }
    Log("profiles: %d deleted", slot + 1);
    Touch();
}

bool Load(int slot) {
    const int current = Current();
    Profile to;
    {
        std::lock_guard lock(gLock);
        to = gAll[slot];
        if (!to.used) return false;
        if (current == kOwn && slot != kOwn) gAll[kOwn] = Present(), Write();
    }
    bool waits = false;
    for (int i = 0; i < kIds; i++) {
        if (to.positions[(size_t)i] < 0) continue;
        const bool pending = Pending((Id)i);
        SetPosition((Id)i, to.positions[(size_t)i]);
        waits |= !pending && Pending((Id)i);
    }
    Log("profiles: %s loaded", slot == kOwn ? "own settings" : std::to_string(slot + 1).c_str());
    return waits;
}

int Next(int from, int way) {
    int order[kCount + 1] = {kOwn}, count = 1, at = 0;
    for (int n = 0; n < kCount; n++)
        if (Used(n)) order[count++] = n;
    for (int k = 0; k < count; k++)
        if (order[k] == from) at = k;
    const int to = order[std::clamp(at + way, 0, count - 1)];
    return to == kOwn && !Used(kOwn) ? from : to;
}

// ---------------------------------------------------------------------------- the page

namespace {
enum class Step { None, What, SaveName, Rename, Type };
Step gStep = Step::None;  // the menus' thread
int gSlot = 0;
bool gRename = false;     // else a new one
enum { kLoad, kSave, kRename, kDelete };
constexpr const char* kNames[] = {"R_Name0", "R_Name1", "R_Name2"};

void Window(Step step, const std::string& title, const std::vector<message::Row>& rows) {
    using message::InGameLanguage;
    gStep = step;
    message::Choose(title, rows, {{quick::ButtonName(1), InGameLanguage("R_Close")}, {quick::ButtonName(0), InGameLanguage("R_ChoiceTake")}});
}
void AskName(Step step) {
    using message::InGameLanguage;
    std::vector<message::Row> rows;
    for (const char* n : kNames) rows.push_back({InGameLanguage(n), step == Step::SaveName ? InGameLanguage("R_ProfileSave_About") : ""});
    rows.push_back({InGameLanguage("R_NameOwn"), InGameLanguage("R_NameOwn_About")});
    Window(step, InGameLanguage("R_ProfileName"), rows);
}
void Named(const std::string& name) { gRename ? Rename(gSlot, name) : Save(gSlot, name); }
}  // namespace

void OpenMenu(int slot) {
    using message::InGameLanguage;
    gSlot = slot, gRename = false;
    if (!Used(slot)) return AskName(Step::SaveName);
    Window(Step::What, Name(slot), {{InGameLanguage("R_ProfileLoad"), InGameLanguage("R_ProfileLoad_About")},
                                    {InGameLanguage("R_ProfileSave"), InGameLanguage("R_ProfileSave_About")},
                                    {InGameLanguage("R_ProfileRename"), ""},
                                    {InGameLanguage("R_ProfileDelete"), InGameLanguage("R_ProfileDelete_About")}});
}
void Follow() {
    if (gStep == Step::None) return;
    if (gStep == Step::Type) {
        std::string name;
        if (pcmenu::NameDone(&name)) Named(name);
        else if (pcmenu::Editing()) return;
        gStep = Step::None;
        return;
    }
    if (message::Choosing()) return;
    const int answer = message::Answer();
    const Step step = std::exchange(gStep, Step::None);
    if (answer < 0) return;
    if (step == Step::What) {
        if (answer == kLoad && Load(gSlot)) message::Show("R_MsgProfile", Name(gSlot));
        if (answer == kSave) Save(gSlot, Name(gSlot));
        if (answer == kRename) gRename = true, AskName(Step::Rename);
        if (answer == kDelete) Delete(gSlot);
    } else if (answer < (int)std::size(kNames)) {
        Named(message::InGameLanguage(kNames[answer]));
    } else {
        gStep = Step::Type;
        pcmenu::EditName(gRename ? Name(gSlot) : "");
        Touch();
    }
}
std::string RowText(int slot) {
    if (gStep == Step::Type && slot == gSlot)
        if (const std::string s = pcmenu::EditedName(); !s.empty()) return s;
    if (!Used(slot)) return message::InGameLanguage("R_ProfileFree");
    std::string s = message::InGameLanguage("R_ProfileActive");
    return Current() == slot ? s.replace(s.find('%'), 1, Name(slot)) : Name(slot);
}

}  // namespace port::profiles
