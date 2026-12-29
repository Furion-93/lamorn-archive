#include "Update.h"

#include <algorithm>
#include <array>
#include <cstdio>
#include <cstring>
#include <fstream>
#include <iterator>
#include <set>

#include "../launcher/Sha256.h"

#ifndef MP4_VERSION
#define MP4_VERSION ""
#endif
// a test build may name a server on the PC itself
#ifndef MP4_RELEASES
#define MP4_RELEASES "https://api.github.com/repos/Furion-93/lamorn-archive/releases?per_page=20"
#define MP4_DOWNLOADS "https://github.com/Furion-93/lamorn-archive/releases/download/"
#endif

namespace setup::update {

const char* const kVersion = MP4_VERSION;
const char* const kReleases = MP4_RELEASES;

namespace {

// ---- the list of releases ----------------------------------------------------------------------------------------------

struct Json {
    char kind = 0;      // { [ " and 0 for a number, true, false, null, which are in text
    std::string name, text;     // name: in an object
    std::vector<Json> items;
    const Json* At(const char* name) const {
        for (const Json& item : items)
            if (item.name == name) return &item;
        return nullptr;
    }
    std::string TextAt(const char* name) const {
        const Json* v = At(name);
        return v && v->kind == '"' ? v->text : std::string();
    }
};
struct Reader {
    const std::string& in;
    size_t at = 0;
    void Gap() {
        while (at < in.size() && std::strchr(" \t\r\n", in[at])) at++;
    }
    bool Is(char c) {
        Gap();
        return at < in.size() && in[at] == c && ++at;
    }
    int Hex() {
        if (at + 4 > in.size()) return -1;
        int v = 0;
        for (int i = 0; i < 4; i++) {
            const char c = in[at++];
            const int d = c >= '0' && c <= '9' ? c - '0' : c >= 'a' && c <= 'f' ? c - 'a' + 10 : c >= 'A' && c <= 'F' ? c - 'A' + 10 : -1;
            if (d < 0) return -1;
            v = v * 16 + d;
        }
        return v;
    }
    bool Text(std::string* out) {
        if (!Is('"')) return false;
        while (at < in.size()) {
            const char c = in[at++];
            if (c == '"') return true;
            if (c != '\\') {
                *out += c;
                continue;
            }
            if (at == in.size()) return false;
            const char e = in[at++];
            if (e != 'u') {
                const char *from = "nrtbf", *to = "\n\r\t\b\f", *f = std::strchr(from, e);
                *out += f ? to[f - from] : e;
                continue;
            }
            int v = Hex();
            if (v >= 0xD800 && v < 0xDC00 && in.compare(at, 2, "\\u") == 0) {
                at += 2;
                const int low = Hex();
                if (low < 0xDC00 || low > 0xDFFF) return false;
                v = 0x10000 + ((v - 0xD800) << 10) + (low - 0xDC00);
            }
            if (v < 0) return false;
            if (v < 0x80) *out += (char)v;
            else {
                const int more = v < 0x800 ? 1 : v < 0x10000 ? 2 : 3;
                *out += (char)((more == 1 ? 0xC0 : more == 2 ? 0xE0 : 0xF0) | v >> 6 * more);
                for (int i = more - 1; i >= 0; i--) *out += (char)(0x80 | (v >> 6 * i & 0x3F));
            }
        }
        return false;
    }
    bool Value(Json* out, int depth = 0) {
        Gap();
        if (at == in.size() || depth > 32) return false;
        const char c = in[at];
        if (c == '"') {
            out->kind = c;
            return Text(&out->text);
        }
        if (c == '{' || c == '[') {
            const char close = c == '{' ? '}' : ']';
            out->kind = c, at++;
            if (Is(close)) return true;
            do {
                out->items.emplace_back();
                auto& value = out->items.back();
                if (c == '{' && (!Text(&value.name) || !Is(':'))) return false;
                if (!Value(&value, depth + 1)) return false;
            } while (Is(','));
            return Is(close);
        }
        while (at < in.size() && !std::strchr(",]} \t\r\n", in[at])) out->text += in[at++];
        return !out->text.empty();
    }
};

// "v0.4.0", "0.4" -> numbers; empty: no version
std::vector<int> Numbers(const std::string& version) {
    std::vector<int> out;
    size_t at = !version.empty() && version[0] == 'v';
    for (;;) {
        const size_t start = at;
        int n = 0;
        while (at < version.size() && version[at] >= '0' && version[at] <= '9' && at - start < 6) n = n * 10 + version[at++] - '0';
        if (at == start) return {};
        out.push_back(n);
        if (at == version.size()) break;
        if (version[at++] != '.') return {};
    }
    out.resize(std::max<size_t>(out.size(), 4));
    return out;
}

// ---- files -------------------------------------------------------------------------------------------------------------

sfs::path Work(const Place& place) { return place.game / "update"; }
sfs::path Settings(const sfs::path& game) { return game / "launcher.ini"; }

std::string ReadLine(const sfs::path& file) {
    std::ifstream in(file, std::ios::binary);
    std::string line;
    std::getline(in, line);
    return line;
}
bool WriteText(const sfs::path& file, const std::string& text) {
    std::ofstream out(file, std::ios::binary | std::ios::trunc);
    out << text;
    return (bool)out.flush();
}
std::string Utf8(const sfs::path& p) {
    const std::u8string s = p.generic_u8string();
    return {s.begin(), s.end()};
}
sfs::path FromUtf8(const std::string& s) { return sfs::path(std::u8string(s.begin(), s.end())); }

std::vector<sfs::path> FilesIn(const sfs::path& folder) {
    std::vector<sfs::path> out;
    std::error_code ec;
    for (sfs::recursive_directory_iterator it(folder, ec), end; !ec && it != end; it.increment(ec))
        if (it->is_regular_file(ec)) out.push_back(it->path().lexically_relative(folder));
    return out;
}

// The file system's own errors are the only ones there are: the rest is IO
std::error_code Io() { return std::make_error_code(std::errc::io_error); }
std::error_code Damaged() { return std::make_error_code(std::errc::illegal_byte_sequence); }

// Names that a package may bring. What the player's folder holds beside the program is never written
bool Allowed(const std::string& name) {
    static const std::set<std::string> kPlayers = {"exefs", "romfs", "save", "save_backup", "save_bossrush", "cache", "shadercache", "mods", "logs", "screenshots", "update",
                                                   "installed.txt", "log.txt", "log-previous.txt"};
    std::string part;
    bool first = true;
    for (size_t i = 0; i <= name.size(); i++) {
        const char c = i < name.size() ? name[i] : '/';
        if ((unsigned char)c < 32 || std::strchr("\\:*?\"<>|", c)) return false;
        if (c != '/') {
            part += c >= 'A' && c <= 'Z' ? (char)(c + 32) : c;
            continue;
        }
        if (part.empty() || part.back() == '.' || part.back() == ' ') return false;    // also . and ..
        if (first && (kPlayers.count(part) || part.rfind("randomizer_", 0) == 0 || part.ends_with(".ini"))) return false;
        first = false;
        part.clear();
    }
    return true;
}

// ---- ZIP ---------------------------------------------------------------------------------------------------------------

uint32_t Crc(const std::string& data) {
    static const auto table = [] {
        std::array<uint32_t, 256> t;
        for (uint32_t i = 0; i < 256; i++) {
            uint32_t c = i;
            for (int k = 0; k < 8; k++) c = c & 1 ? 0xEDB88320 ^ (c >> 1) : c >> 1;
            t[i] = c;
        }
        return t;
    }();
    uint32_t crc = ~0u;
    for (const char c : data) crc = table[(crc ^ (uint8_t)c) & 255] ^ (crc >> 8);
    return ~crc;
}

// Deflate (RFC 1951)
struct Inflate {
    const uint8_t *at, *end;
    std::string& out;
    size_t wanted;
    uint64_t bits = 0;
    int have = 0, past = 0;     // past: zero bits given behind the end

    struct Codes {      // the lengths' counts and the symbols in their order
        uint16_t count[16] = {}, symbol[288] = {};
        bool Set(const uint8_t* lengths, int n) {
            std::fill(count, count + 16, 0);
            for (int i = 0; i < n; i++) count[lengths[i]]++;
            count[0] = 0;
            int left = 1;
            uint16_t start[16] = {};
            for (int l = 1; l < 16; l++) {
                left = left * 2 - count[l];
                if (left < 0) return false;
                if (l < 15) start[l + 1] = start[l] + count[l];
            }
            for (int i = 0; i < n; i++)
                if (lengths[i]) symbol[start[lengths[i]]++] = (uint16_t)i;
            return true;
        }
    };
    void Fill(int n) {
        for (; have < n; have += 8) {
            if (at < end) bits |= (uint64_t)*at++ << have;
            else past += 8;
        }
    }
    uint32_t Take(int n) {
        Fill(n);
        const uint32_t v = (uint32_t)(bits & ((1ull << n) - 1));
        bits >>= n, have -= n;
        return v;
    }
    int Symbol(const Codes& c) {
        Fill(15);
        int code = 0, first = 0, index = 0;
        for (int l = 1; l < 16; l++) {
            code |= (int)(bits >> (l - 1) & 1);
            if (code - first < c.count[l]) {
                bits >>= l, have -= l;
                return c.symbol[index + code - first];
            }
            index += c.count[l];
            first = (first + c.count[l]) << 1;
            code <<= 1;
        }
        return -1;
    }
    bool Block(const Codes& literal, const Codes& distance) {
        static const uint16_t kLength[] = {3, 4, 5, 6, 7, 8, 9, 10, 11, 13, 15, 17, 19, 23, 27, 31, 35, 43, 51, 59, 67, 83, 99, 115, 131, 163, 195, 227, 258};
        static const uint8_t kLengthBits[] = {0, 0, 0, 0, 0, 0, 0, 0, 1, 1, 1, 1, 2, 2, 2, 2, 3, 3, 3, 3, 4, 4, 4, 4, 5, 5, 5, 5, 0};
        static const uint16_t kFar[] = {1, 2, 3, 4, 5, 7, 9, 13, 17, 25, 33, 49, 65, 97, 129, 193, 257, 385, 513, 769, 1025, 1537, 2049, 3073, 4097, 6145, 8193, 12289, 16385, 24577};
        for (;;) {
            const int s = Symbol(literal);
            if (s < 0 || past > 64) return false;
            if (s == 256) return true;
            if (s < 256) {
                if (out.size() == wanted) return false;
                out += (char)s;
                continue;
            }
            if (s > 285) return false;
            size_t length = kLength[s - 257] + Take(kLengthBits[s - 257]);
            const int d = Symbol(distance);
            if (d < 0 || d > 29) return false;
            const size_t back = kFar[d] + Take(d < 4 ? 0 : d / 2 - 1);
            if (back > out.size() || length > wanted - out.size()) return false;
            for (size_t from = out.size() - back; length--; from++) out += out[from];
        }
    }
    bool Run() {
        for (bool last = false; !last;) {
            last = Take(1);
            const uint32_t kind = Take(2);
            if (kind == 0) {
                Take(have % 8);
                const uint32_t n = Take(16), check = Take(16);
                if ((n ^ 0xFFFF) != check || n > wanted - out.size()) return false;
                uint32_t left = n;
                for (; left && have; left--) out += (char)Take(8);
                if (left > (size_t)(end - at)) return false;
                out.append((const char*)at, left);
                at += left;
                continue;
            }
            uint8_t lengths[320] = {};
            Codes literal, distance;
            if (kind == 1) {
                for (int i = 0; i < 288; i++) lengths[i] = i < 144 ? 8 : i < 256 ? 9 : i < 280 ? 7 : 8;
                std::fill(lengths + 288, lengths + 320, 5);
                if (!literal.Set(lengths, 288) || !distance.Set(lengths + 288, 30)) return false;
            } else if (kind == 2) {
                static const uint8_t kOrder[] = {16, 17, 18, 0, 8, 7, 9, 6, 10, 5, 11, 4, 12, 3, 13, 2, 14, 1, 15};
                const int literals = (int)Take(5) + 257, distances = (int)Take(5) + 1, n = (int)Take(4) + 4;
                if (literals > 286) return false;
                for (int i = 0; i < n; i++) lengths[kOrder[i]] = (uint8_t)Take(3);
                Codes small;
                if (!small.Set(lengths, 19)) return false;
                std::fill(std::begin(lengths), std::end(lengths), 0);
                for (int i = 0; i < literals + distances;) {
                    const int s = Symbol(small);
                    if (s < 0 || past > 64) return false;
                    if (s < 16) {
                        lengths[i++] = (uint8_t)s;
                        continue;
                    }
                    if (s == 16 && i == 0) return false;
                    const uint8_t value = s == 16 ? lengths[i - 1] : 0;
                    int times = s == 16 ? 3 + (int)Take(2) : s == 17 ? 3 + (int)Take(3) : 11 + (int)Take(7);
                    if (i + times > literals + distances) return false;
                    while (times--) lengths[i++] = value;
                }
                if (!literal.Set(lengths, literals) || !distance.Set(lengths + literals, distances)) return false;
            } else {
                return false;
            }
            if (!Block(literal, distance)) return false;
        }
        return out.size() == wanted && past <= have;
    }
};

// What is in new/ and in old/ changes places with the program's files. Empties new/
Result SwapIn(const Tools& tools, const Place& place, std::vector<sfs::path> names, const std::string& version) {
    std::error_code ec, ignored;
    WriteText(Work(place) / "old.txt", kVersion);
    if (!Swap(place, std::move(names), &ec))
        return {false, T("Die Programmdateien konnten nicht ausgetauscht werden: ", "The program's files could not be exchanged: ") + tools.errorText(ec) +
                           T(" Die bisherige Version ist unverändert.", " The present version is unchanged.")};
    sfs::remove_all(Work(place) / "new", ignored);
    WriteSettings(Settings(place.game), {{"UpdateDone", version}, {"UpdateTried", version}});
    return {true, Replace(T("Version % ist bereit.", "Version % is ready."), "v" + version)};
}
std::vector<sfs::path> NamesIn(const Place& place, const sfs::path& folder) {
    if (!place.file.empty()) return {FromUtf8(place.file)};
    return FilesIn(folder);
}

}  // namespace

bool Newer(const std::string& a, const std::string& b) {
    const auto x = Numbers(a), y = Numbers(b);
    return !x.empty() && (y.empty() || x > y);
}

std::optional<Release> Newest(const std::string& json, const std::string& system, const std::string& ending) {
    Json list;
    Reader reader{json};
    if (!reader.Value(&list) || list.kind != '[') return {};
    std::optional<Release> best;
    for (const Json& r : list.items) {
        const Json* const draft = r.At("draft");
        std::string version = r.TextAt("tag_name");
        if (Numbers(version).empty() || (draft && draft->text == "true")) continue;
        if (version[0] == 'v') version.erase(0, 1);
        const Json* const files = r.At("assets");
        if (!files || (best && !Newer(version, best->version))) continue;
        for (const Json& file : files->items) {
            const std::string name = file.TextAt("name"), url = file.TextAt("browser_download_url"), digest = file.TextAt("digest");
            const Json* const size = file.At("size");
            const std::string kind = "sha256:";
            if (!name.ends_with(ending) || name.find(system) == std::string::npos) continue;
            if (url.rfind(MP4_DOWNLOADS, 0) != 0 || digest.rfind(kind, 0) != 0 || digest.size() != kind.size() + 64 || !size) continue;
            Release found{version, r.TextAt("name"), r.TextAt("html_url"), url, digest.substr(kind.size()), std::strtoull(size->text.c_str(), nullptr, 10)};
            // "v0.3.0: boss rush, garage" -> "boss rush, garage"
            for (const std::string& start : {"v" + version, version})
                if (found.title.rfind(start, 0) == 0) found.title.erase(0, start.size());
            while (!found.title.empty() && (std::strchr(" :-", found.title[0]) || found.title.rfind("–", 0) == 0))
                found.title.erase(0, found.title[0] & 0x80 ? 3 : 1);
            if (found.page.rfind("https://", 0) != 0) found.page.clear();
            best = found;
            break;
        }
    }
    return best;
}

std::vector<const char*> ModeNames() { return {setup::T("Nachfragen", "Ask"), setup::T("Automatisch", "Automatic"), setup::T("Aus", "Off")}; }
Mode ReadMode(const sfs::path& game) {
    const std::string value = ReadSettings(Settings(game))["Updates"];
    return value == "auto" ? Mode::Auto : value == "off" ? Mode::Off : Mode::Ask;
}
bool WriteMode(const sfs::path& game, Mode mode) {
    return WriteSettings(Settings(game), {{"Updates", mode == Mode::Auto ? "auto" : mode == Mode::Off ? "off" : "ask"}});
}
bool Tried(const sfs::path& game, const Release& release) { return ReadSettings(Settings(game))["UpdateTried"] == release.version; }

std::string TakeNews(const sfs::path& game) {
    const std::string done = ReadSettings(Settings(game))["UpdateDone"];
    if (done.empty()) return {};
    WriteSettings(Settings(game), {{"UpdateDone", ""}});
    if (done != kVersion) return {};
    return Replace(T("Jetzt läuft Version %. Spieldateien, Spielstände und Einstellungen sind unverändert.",
                     "This is now version %. The game's files, saves and settings are unchanged."), "v" + done);
}

Found Look(const Tools& tools, const Place& place) {
    Found out;
    std::string json;
    const Take take = [&](const char* data, size_t n) {
        json.append(data, n);
        return json.size() < 16u << 20;
    };
    if (!tools.get(kReleases, take, &out.problem)) return out;
    const auto release = place.file.empty() ? Newest(json, "-windows", ".zip") : Newest(json, "-linux-x86_64", ".AppImage");
    if (!release) out.problem = T("Die Liste der Versionen auf GitHub konnte nicht gelesen werden.", "The list of versions on GitHub could not be read.");
    else if (Newer(release->version, kVersion)) out.release = release;
    return out;
}

Result Install(const Tools& tools, const Release& release, const Place& place, Progress* progress) {
    const sfs::path work = Work(place), part = work / "download.part", fresh = work / "new";
    std::error_code ec, ignored;
    const auto failed = [&](const std::string& text) {
        sfs::remove(part, ignored);
        sfs::remove_all(fresh, ignored);
        return Result{false, text + T(" Die bisherige Version ist unverändert.", " The present version is unchanged.")};
    };
    // a try that ended for a passing reason does not count (Tried)
    const auto passing = [&](const std::string& text) {
        WriteSettings(Settings(place.game), {{"UpdateTried", ""}});
        return failed(text);
    };
    const auto cancelled = [&] { return failed(T("Abgebrochen.", "Cancelled.")); };
    const auto broken = [&](std::error_code e) { return failed(T("Das Update konnte nicht gespeichert werden: ", "The update could not be saved: ") + tools.errorText(e)); };
    sfs::remove_all(fresh, ec);
    sfs::create_directories(fresh, ec);
    if (ec) return broken(ec);
    WriteSettings(Settings(place.game), {{"UpdateTried", release.version}});

    progress->total = release.size;
    std::string problem;
    bool stored = true;
    launcher::Sha256Sum sum;
    {
        std::ofstream out(part, std::ios::binary | std::ios::trunc);
        const Take take = [&](const char* data, size_t n) {
            if (progress->cancel || progress->done + n > release.size) return false;
            stored = (bool)out.write(data, (std::streamsize)n);
            sum.Add((const uint8_t*)data, n);
            progress->done += n;
            return stored;
        };
        const bool all = tools.get(release.url, take, &problem);
        if (stored && !out.flush()) stored = false;
        if (progress->cancel || !stored || !all) {
            out.close();
            return progress->cancel ? cancelled() : !stored ? broken(std::make_error_code(std::errc::no_space_on_device)) : passing(problem);
        }
    }
    uint8_t hash[32];
    sum.End(hash);
    char text[65] = {};
    for (int i = 0; i < 32; i++) std::snprintf(text + i * 2, 3, "%02x", hash[i]);
    if (progress->done != release.size || release.sha256 != text)
        return passing(T("Die heruntergeladene Datei ist unvollständig oder beschädigt. Bitte noch einmal versuchen.", "The downloaded file is incomplete or damaged. Please try again."));

    if (place.file.empty()) {
        if (!Unzip(part, fresh, &ec)) return broken(ec);
        sfs::remove(part, ignored);
    } else {
        sfs::rename(part, fresh / FromUtf8(place.file), ec);
        if (!ec) sfs::permissions(fresh / FromUtf8(place.file), sfs::perms(0755), ec);
        if (ec) return broken(ec);
    }
    // the new launcher and the new program run once on this PC, with the player's copy of the game
    const sfs::path program = fresh / (place.file.empty() ? sfs::path("Launcher.exe") : FromUtf8(place.file)), main = place.game / "exefs" / "main";
    if (!sfs::is_regular_file(program, ec) || (place.file.empty() && !sfs::is_regular_file(fresh / "mp4.exe", ec)))
        return failed(T("Im Paket fehlt das Programm.", "The package lacks the program."));
    if (sfs::is_regular_file(main, ec) && tools.run(program, {"--fits", Utf8(main)}) != 0)
        return failed(Replace(T("Version % startet auf diesem PC nicht oder braucht eine andere Spielkopie.", "Version % does not start on this PC or needs another copy of the game."),
                              "v" + release.version));
    if (progress->cancel) return cancelled();
    const Result r = SwapIn(tools, place, NamesIn(place, fresh), release.version);
    if (!r.ok) sfs::remove_all(fresh, ignored);
    return r;
}

std::string Before(const Place& place) {
    std::error_code ec;
    const sfs::path old = Work(place) / "old";
    const bool there = sfs::is_regular_file(old / (place.file.empty() ? sfs::path("Launcher.exe") : FromUtf8(place.file)), ec);
    const std::string version = there ? ReadLine(Work(place) / "old.txt") : std::string();
    return Numbers(version).empty() ? std::string() : version;
}

Result GoBack(const Tools& tools, const Place& place) {
    const sfs::path work = Work(place);
    const std::string version = Before(place);
    std::error_code ec, ignored;
    if (version.empty()) return {false, T("Es gibt keine frühere Version.", "There is no earlier version.")};
    sfs::remove_all(work / "new", ignored);
    sfs::rename(work / "old", work / "new", ec);
    if (ec) return {false, T("Die frühere Version konnte nicht geholt werden: ", "The earlier version could not be fetched: ") + tools.errorText(ec)};
    const Result r = SwapIn(tools, place, NamesIn(place, work / "new"), version);
    if (!r.ok) {
        sfs::remove_all(work / "old", ignored);
        sfs::rename(work / "new", work / "old", ignored);
        return r;
    }
    if (ReadMode(place.game) == Mode::Auto) WriteMode(place.game, Mode::Ask);    // or it would come back by itself
    return r;
}

// swap.txt -> true when all is done or put back. failed: a change that just stopped, so it is not done
static bool PutBack(const Place& place, bool failed = false) {
    const sfs::path work = Work(place);
    std::error_code ec;
    std::vector<sfs::path> names;
    {
        std::ifstream in(work / "swap.txt", std::ios::binary);
        if (!in) return true;
        for (std::string line; std::getline(in, line);)
            if (!line.empty() && line != "end") names.push_back(FromUtf8(line));
            else if (line == "end") ec = std::make_error_code(std::errc::interrupted);
        if (!ec) names.clear();     // it was ended while writing the list: no file has moved
    }
    ec.clear();
    const auto there = [&](const sfs::path& p) { return sfs::exists(p, ec); };
    const bool complete = !failed && std::none_of(names.begin(), names.end(), [&](const sfs::path& n) { return there(work / "new" / n); });
    bool ok = true;
    if (!complete)
        for (const sfs::path& n : names) {
            const sfs::path now = place.folder / n, old = work / "old" / n;
            const bool moved = !there(work / "new" / n) && there(now);
            if (moved) {
                sfs::rename(now, work / "new" / n, ec);
                ok &= !ec;
            }
            if (!there(old)) continue;
            sfs::rename(old, now, ec);
            ok &= !ec;
        }
    if (ok) sfs::remove(work / "swap.txt", ec);
    return ok;
}

bool Swap(const Place& place, std::vector<sfs::path> names, std::error_code* error) {
    const sfs::path work = Work(place);
    std::error_code ec, ignored;
    // the launcher last: without it nobody could put things right
    std::sort(names.begin(), names.end(), [](const sfs::path& a, const sfs::path& b) {
        const bool x = a == "Launcher.exe", y = b == "Launcher.exe";
        return x != y ? y : a < b;
    });
    std::string list;
    for (const sfs::path& n : names) list += Utf8(n) + "\n";
    sfs::remove_all(work / "old", ec);
    if (!ec) sfs::create_directories(work / "old", ec);
    if (!ec && (names.empty() || !WriteText(work / "swap.txt", list + "end\n"))) ec = Io();
    if (ec) {
        sfs::remove(work / "swap.txt", ignored);
        *error = ec;
        return false;
    }
    for (const sfs::path& n : names) {
        const sfs::path now = place.folder / n, old = work / "old" / n;
        sfs::create_directories(old.parent_path(), ec);
        if (!ec) sfs::create_directories(now.parent_path(), ec);
        if (!ec && sfs::exists(now, ec)) sfs::rename(now, old, ec);
        if (!ec) sfs::rename(work / "new" / n, now, ec);
        if (ec) break;
    }
    *error = ec;
    if (ec) PutBack(place, true);
    else sfs::remove(work / "swap.txt", ignored);
    return !ec;
}

void Recover(const Place& place) {
    std::error_code ec;
    if (!sfs::is_directory(Work(place), ec) || !PutBack(place)) return;
    sfs::remove(Work(place) / "download.part", ec);
    sfs::remove_all(Work(place) / "new", ec);
}

std::string Megabytes(uint64_t bytes) { return std::to_string((bytes + (1 << 19)) >> 20) + " MB"; }

bool Unzip(const sfs::path& archive, const sfs::path& to, std::error_code* error) {
    std::string zip;
    {
        std::ifstream in(archive, std::ios::binary);
        zip.assign(std::istreambuf_iterator<char>(in), {});
        if (!in && zip.empty()) {
            *error = Io();
            return false;
        }
    }
    *error = Damaged();
    const auto number = [&](size_t at, int n) {
        uint32_t v = 0;
        for (int i = 0; i < n; i++) v |= (uint32_t)(uint8_t)zip[at + i] << 8 * i;
        return v;
    };
    if (zip.size() < 22) return false;
    size_t end = zip.size() - 22;
    while (number(end, 4) != 0x06054B50)
        if (end-- == 0 || zip.size() - end > 22 + 0xFFFF) return false;
    struct Entry {
        std::string name;
        uint32_t method, crc, packed, size, at;
    };
    std::vector<Entry> entries;
    size_t at = number(end + 16, 4);
    std::string top;
    bool shared = true;
    for (uint32_t i = 0; i < number(end + 10, 2); i++) {
        if (at + 46 > zip.size() || number(at, 4) != 0x02014B50) return false;
        const uint32_t name = number(at + 28, 2), more = number(at + 30, 2) + number(at + 32, 2);
        if (at + 46 + name > zip.size()) return false;
        Entry e{zip.substr(at + 46, name), number(at + 10, 2), number(at + 16, 4), number(at + 20, 4), number(at + 24, 4), number(at + 42, 4)};
        at += 46 + (size_t)name + more;
        if (e.name.empty() || e.name.back() == '/') continue;   // a folder
        const std::string first = e.name.substr(0, e.name.find('/') + 1);
        if (entries.empty()) top = first;
        shared &= !first.empty() && first == top;
        entries.push_back(e);
    }
    if (entries.empty()) return false;
    for (Entry& e : entries) {
        if (shared) e.name.erase(0, top.size());
        if (!Allowed(e.name) || e.size > 1u << 30 || (size_t)e.at + 30 > zip.size() || number(e.at, 4) != 0x04034B50) return false;
        const size_t start = (size_t)e.at + 30 + number(e.at + 26, 2) + number(e.at + 28, 2);
        if (start + e.packed > zip.size()) return false;
        std::string data;
        data.reserve(e.size);
        if (e.method == 0) data = zip.substr(start, e.packed);
        else if (e.method != 8 || !Inflate{(const uint8_t*)zip.data() + start, (const uint8_t*)zip.data() + start + e.packed, data, e.size}.Run()) return false;
        if (data.size() != e.size || Crc(data) != e.crc) return false;
        const sfs::path file = to / FromUtf8(e.name);
        std::error_code ec;
        sfs::create_directories(file.parent_path(), ec);
        if (ec || !WriteText(file, data)) {
            *error = ec ? ec : std::make_error_code(std::errc::no_space_on_device);
            return false;
        }
    }
    error->clear();
    return true;
}

}  // namespace setup::update
