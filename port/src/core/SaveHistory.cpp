#include "port/SaveHistory.h"

#include <algorithm>
#include <array>
#include <cmath>
#include <cstdio>
#include <cstring>
#include <ctime>
#include <fstream>
#include <iterator>

#include "port/Message.h"
#include "port/Port.h"
#include "port/Quick.h"
#include "port/SafeWrite.h"

namespace port::history {
namespace {
namespace sfs = std::filesystem;

uint32_t Crc(const char* data, size_t size) {
    static const auto table = [] {
        std::array<uint32_t, 256> t{};
        for (uint32_t i = 0; i < 256; i++) {
            uint32_t v = i;
            for (int k = 0; k < 8; k++) v = v >> 1 ^ (v & 1 ? 0xEDB88320 : 0);
            t[i] = v;
        }
        return t;
    }();
    uint32_t crc = ~0u;
    for (size_t i = 0; i < size; i++) crc = crc >> 8 ^ table[(crc ^ (uint8_t)data[i]) & 0xFF];
    return ~crc;
}
sfs::path Folder() { return HostPath(GetConfig().savePath) / "autosaves"; }
// slot03_000123.bin: slot 3, and a number that only grows
int NumberOf(const std::string& name, int slot) {
    int s = 0, n = 0, end = 0;
    return std::sscanf(name.c_str(), "slot%2d_%6d.bin%n", &s, &n, &end) == 2 && end == (int)name.size() && s == slot + 1 ? n : -1;
}
bool Same(double a, double b) { return std::abs(a - b) <= 0.001; }
bool Ours(const Head& head) { return !std::memcmp(head.magic, Head().magic, 8) && head.version == 1 && head.size; }

// ---- the windows
constexpr int kSlots = 10;
enum class Step { None, Slot, Save, Sure };
struct {
    Step step = Step::None;
    std::vector<int> slots;
    int slot = 0, save = 0;
    std::vector<Save> saves;
} gAsk;

std::string Put(std::string s, const std::string& value) {
    if (const size_t at = s.find('%'); at != s.npos) s.replace(at, 1, value);
    return s;
}
std::string Words(const char* key) { return message::InGameLanguage(key); }
std::string NameOf(const Save& e) {
    const std::string date = DateText(e.head.date), zone = e.head.zone < 0 ? "" : Words(("Zone_" + std::to_string(e.head.zone)).c_str());
    return date.empty() && zone.empty() ? "?" : date + (date.empty() || zone.empty() ? "" : "  ") + zone;
}
std::string TimeOf(const Save& e) {
    const int minutes = (int)(e.head.played / 60);
    char text[32];
    std::snprintf(text, sizeof text, "%d:%02d", minutes / 60, minutes % 60);
    return Put(Words("R_HistoryPlayed"), text);
}
void Ask(Step step, const std::string& title, const std::vector<message::Row>& rows) {
    gAsk.step = step;
    message::Choose(title, rows, {{quick::ButtonName(1), Words("R_Close")}, {quick::ButtonName(0), Words("R_ChoiceTake")}});
}
void AskSave(const Game& game) {
    gAsk.saves = Of(gAsk.slot, game.played(gAsk.slot));
    std::vector<message::Row> rows;
    for (const Save& e : gAsk.saves) rows.push_back({NameOf(e), TimeOf(e)});
    Ask(Step::Save, Put(Words("R_HistorySlot"), std::to_string(gAsk.slot + 1)), rows);
}
}  // namespace

std::string DateText(int64_t date) {
    const std::time_t at = (std::time_t)date;
    char text[32] = "";
    if (const std::tm* t = date ? std::localtime(&at) : nullptr) std::strftime(text, sizeof text, "%Y-%m-%d %H:%M", t);
    return text;
}

std::vector<std::pair<int, sfs::path>> Files(int slot) {
    std::vector<std::pair<int, sfs::path>> out;
    std::error_code ec;
    for (sfs::directory_iterator it(Folder(), ec), end; !ec && it != end; it.increment(ec))
        if (const int n = NumberOf(Utf8Path(it->path().filename()), slot); n >= 0) out.push_back({n, it->path()});
    std::sort(out.begin(), out.end(), [](const auto& a, const auto& b) { return a.first > b.first; });
    return out;
}

void Keep(int slot, double played, int zone, const Content& save, bool now) {
    Head head;
    if (now) head.date = (int64_t)std::time(nullptr);
    head.played = played;
    head.zone = zone;
    head.stateVersion = save.stateVersion;
    head.size = (uint32_t)save.bytes.size();
    head.more = (uint32_t)save.more.size();
    std::string file((const char*)&head, sizeof head);
    file.append(save.bytes).append(save.more);
    const uint32_t crc = Crc(file.data() + 16, file.size() - 16);
    std::memcpy(file.data() + 12, &crc, 4);

    std::error_code ec;
    sfs::create_directories(Folder(), ec);
    static std::array<int, kSlots> last{};  // the one before may still be on its way to the disk, and the game does not wait for that
    const auto files = Files(slot);
    int& number = last[(size_t)slot];
    number = std::max(number, files.empty() ? 0 : files[0].first) + 1;
    char name[32];
    std::snprintf(name, sizeof name, "slot%02d_%06d.bin", slot + 1, number);
    safe::Write(Folder() / name, std::move(file));
    for (size_t i = kKept - 1; i < files.size(); i++) sfs::remove(files[i].second, ec);
}

std::vector<Save> Of(int slot, double now) {
    safe::Wait();
    std::vector<Save> out;
    for (const auto& [n, path] : Files(slot)) {
        Save e{path, {}};
        std::ifstream f(path, std::ios::binary);
        if (f.read((char*)&e.head, sizeof e.head) && Ours(e.head) && !Same(e.head.played, now)) out.push_back(std::move(e));
    }
    return out;
}
bool Read(const sfs::path& path, Content* out) {
    std::ifstream f(path, std::ios::binary);
    const std::string file((std::istreambuf_iterator<char>(f)), {});
    Head head;
    if (file.size() < sizeof head) return false;
    std::memcpy(&head, file.data(), sizeof head);
    if (!Ours(head) || file.size() != sizeof head + (uint64_t)head.size + head.more || head.crc != Crc(file.data() + 16, file.size() - 16)) return false;
    *out = {head.stateVersion, file.substr(sizeof head, head.size), file.substr(sizeof head + head.size)};
    return true;
}
bool Has(int slot, double played) {
    for (const Save& e : Of(slot, -1)) {
        Content whole;
        if (Same(e.head.played, played) && Read(e.file, &whole)) return true;
    }
    return false;
}

// <save folder>/autosaves/stations.txt: a line for each save, the newest last
struct Station {
    double played;
    long long date;
};
static std::vector<Station> Stations() {
    std::vector<Station> out;
    safe::Wait();
    std::ifstream f(Folder() / "stations.txt");
    for (Station s; f >> s.played >> s.date;) out.push_back(s);
    return out;
}
void NoteStation(double played) {
    std::vector<Station> all = Stations();
    std::erase_if(all, [&](const Station& s) { return Same(s.played, played); });
    all.push_back({played, (long long)std::time(nullptr)});
    std::string text;
    for (size_t i = all.size() > 100 ? all.size() - 100 : 0; i < all.size(); i++) {
        char line[64];
        std::snprintf(line, sizeof line, "%.6f %lld\n", all[i].played, all[i].date);
        text += line;
    }
    std::error_code ec;
    sfs::create_directories(Folder(), ec);
    safe::Write(Folder() / "stations.txt", std::move(text));
}
int64_t StationDate(double played) {
    for (const Station& s : Stations())
        if (Same(s.played, played)) return s.date;
    return 0;
}

static std::vector<Save> gGathered;
int Gather(int slot, double played) {
    gGathered = Of(slot, -1);
    for (size_t i = 0; i < gGathered.size(); i++)
        if (Same(gGathered[i].head.played, played)) return (int)i;
    return -1;
}
int Gathered() { return (int)gGathered.size(); }
int64_t DateOf(int place) { return place >= 0 && place < Gathered() ? gGathered[(size_t)place].head.date : 0; }
bool Fetch(int place, Content* out) {
    if (Read(gGathered[(size_t)place].file, out)) return true;
    gGathered.erase(gGathered.begin() + place);
    return false;
}

void Open(bool title, const Game& game) {
    if (!title) return message::Show("R_HistoryTitle");  // the game that runs would take the place again with its next automatic save
    gAsk.slots.clear();
    std::vector<message::Row> rows;
    for (int slot = 0; slot < kSlots; slot++) {
        const std::vector<Save> saves = Of(slot, game.played(slot));
        if (saves.empty()) continue;
        gAsk.slots.push_back(slot);
        rows.push_back({Put(Words("R_HistorySlot"), std::to_string(slot + 1)), NameOf(saves[0])});
    }
    if (rows.empty()) return message::Show("R_HistoryNone");
    Ask(Step::Slot, Words("SaveHistory"), rows);
}
void Follow(const Game& game) {
    if (gAsk.step == Step::None || message::Choosing()) return;
    const int answer = message::Answer();
    const Step step = std::exchange(gAsk.step, Step::None);
    if (answer < 0) return;
    if (step == Step::Slot && answer < (int)gAsk.slots.size()) {
        gAsk.slot = gAsk.slots[(size_t)answer];
        AskSave(game);
    } else if (step == Step::Save && answer < (int)gAsk.saves.size()) {
        gAsk.save = answer;
        Ask(Step::Sure, NameOf(gAsk.saves[(size_t)answer]), {{Words("R_HistoryTake"), Words("R_HistoryTake_About")}, {Words("R_No"), ""}});
    } else if (step == Step::Sure && answer == 0) {
        Content save;
        const sfs::path& file = gAsk.saves[(size_t)gAsk.save].file;
        const bool good = Read(file, &save) && game.putBack(gAsk.slot, save);
        Log("slots: %s %s the automatic save of slot %d again", Utf8Path(file.filename()).c_str(), good ? "is" : "could not be made", gAsk.slot + 1);
        if (good) message::Show("R_HistoryBack", std::to_string(gAsk.slot + 1));
        else message::Show("R_HistoryBad");
    } else if (step == Step::Sure) {
        AskSave(game);
    }
}

}  // namespace port::history
