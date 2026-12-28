#include "Report.h"
#include "Session.h"

#include <algorithm>
#include <array>
#include <cstdio>
#include <ctime>
#include <fstream>
#include <iterator>

namespace setup {
namespace {

uint32_t Crc(const char* data, size_t n, uint32_t crc = 0) {
    static const auto table = [] {
        std::array<uint32_t, 256> t{};
        for (uint32_t i = 0; i < 256; i++) {
            t[i] = i;
            for (int k = 0; k < 8; k++) t[i] = t[i] & 1 ? 0xEDB88320u ^ (t[i] >> 1) : t[i] >> 1;
        }
        return t;
    }();
    crc = ~crc;
    for (size_t i = 0; i < n; i++) crc = table[(crc ^ (uint8_t)data[i]) & 255] ^ (crc >> 8);
    return ~crc;
}

char Folded(char c) { return c == '\\' ? '/' : c >= 'A' && c <= 'Z' ? (char)(c + 32) : c; }
bool Separator(char c) { return c == '/' || c == '\\'; }
bool SameAt(const std::string& text, size_t at, const std::string& what) {
    if (what.size() > text.size() - at) return false;
    for (size_t i = 0; i < what.size(); i++)
        if (Folded(text[at + i]) != Folded(what[i])) return false;
    return true;
}
// a name goes on here: "/home/anna" is not the start of "/home/annabell"
bool InName(const std::string& text, size_t at) {
    return at < text.size() && ((uint8_t)text[at] >= 0x80 || (text[at] >= '0' && text[at] <= '9') || (Folded(text[at]) >= 'a' && Folded(text[at]) <= 'z') ||
                                text[at] == '_' || text[at] == '-');
}

// A long log: its start (version, graphics card) and its end (the error)
std::string ReadLog(const sfs::path& file) {
    constexpr std::streamoff kStart = 1 << 20, kEnd = 4 << 20;
    std::ifstream in(file, std::ios::binary);
    if (!in) return {};
    in.seekg(0, std::ios::end);
    const std::streamoff size = in.tellg();
    in.seekg(0);
    if (size <= kStart + kEnd) return std::string(std::istreambuf_iterator<char>(in), {});
    std::string start(kStart, 0), end(kEnd, 0);
    in.read(start.data(), kStart);
    in.seekg(size - kEnd);
    in.read(end.data(), kEnd);
    return start + "\n\n[... " + std::to_string(size - kStart - kEnd) + " bytes left out ...]\n\n" + end;
}

std::string Identity(const sfs::path& file) {
    std::ifstream in(file, std::ios::binary);
    if (!in) return "missing";
    std::vector<char> buffer(1 << 20);
    uint32_t crc = 0;
    uint64_t size = 0;
    while (in.read(buffer.data(), (std::streamsize)buffer.size()), in.gcount() > 0) {
        crc = Crc(buffer.data(), (size_t)in.gcount(), crc);
        size += (uint64_t)in.gcount();
    }
    char text[64];
    std::snprintf(text, sizeof(text), "%llu bytes, CRC-32 %08X", (unsigned long long)size, crc);
    return text;
}
}  // namespace

std::string WithoutNames(const std::string& text, const Person& person) {
    std::string home = person.home;
    while (home.size() > 1 && Separator(home.back())) home.pop_back();
    const bool useHome = home.size() > 3;   // not "/" or "C:\"
    std::string out;
    for (size_t i = 0; i < text.size();) {
        if (useHome && SameAt(text, i, home) && !InName(text, i + home.size())) {
            out += '~';
            i += home.size();
        } else if (!person.user.empty() && i > 0 && Separator(text[i - 1]) && SameAt(text, i, person.user) && !InName(text, i + person.user.size())) {
            out += "<user>";
            i += person.user.size();
        } else {
            out += text[i++];
        }
    }
    return out;
}

bool WriteZip(const sfs::path& file, const std::vector<std::pair<std::string, std::string>>& entries) {
    const std::time_t now = std::time(nullptr);
    const std::tm t = *std::localtime(&now);
    const uint32_t stamp = (uint32_t)((t.tm_year - 80) << 25 | (t.tm_mon + 1) << 21 | t.tm_mday << 16 | t.tm_hour << 11 | t.tm_min << 5 | t.tm_sec / 2);
    std::string body, list;
    const auto put = [](std::string& to, uint32_t value, int bytes) {
        for (int i = 0; i < bytes; i++) to += (char)(value >> (8 * i));
    };
    for (const auto& [name, data] : entries) {
        std::string head;   // the part that both headers share: version, flags, method, time, CRC, sizes, name, no extra field
        put(head, 20, 2), put(head, 0, 2), put(head, 0, 2), put(head, stamp, 4), put(head, Crc(data.data(), data.size()), 4);
        put(head, (uint32_t)data.size(), 4), put(head, (uint32_t)data.size(), 4), put(head, (uint32_t)name.size(), 2), put(head, 0, 2);
        put(list, 0x02014B50, 4), put(list, 20, 2);
        list += head;
        put(list, 0, 2), put(list, 0, 2), put(list, 0, 2), put(list, 0, 4), put(list, (uint32_t)body.size(), 4);
        list += name;
        put(body, 0x04034B50, 4);
        body += head + name + data;
    }
    std::string end;
    put(end, 0x06054B50, 4), put(end, 0, 4), put(end, (uint32_t)entries.size(), 2), put(end, (uint32_t)entries.size(), 2);
    put(end, (uint32_t)list.size(), 4), put(end, (uint32_t)body.size(), 4), put(end, 0, 2);
    std::ofstream out(file, std::ios::binary | std::ios::trunc);
    out << body << list << end;
    return (bool)out.flush();
}

sfs::path MakeReport(const sfs::path& game, const sfs::path& program, const std::string& system, const Person& person) {
    const std::time_t now = std::time(nullptr);
    char date[32];
    std::strftime(date, sizeof(date), "%Y%m%d-%H%M%S", std::localtime(&now));
    const std::vector<sfs::path> bad = Verify(game);
    std::string info = "Report of " + std::string(date) + "\nProgram: " + Identity(program) + "\n" + system;
    info += !Installed(game) ? "Game's files: not installed\n"
                             : bad.empty() ? "Game's files: complete (sizes)\n" : "Game's files: " + std::to_string(bad.size()) + " missing or incomplete\n";
    std::vector<std::pair<std::string, std::string>> entries = {{"system.txt", WithoutNames(info, person)}};
    const std::pair<const char*, sfs::path> files[] = {     // these and no others: nothing of the game
        {"log.txt", LogFile(game)}, {"log-previous.txt", PreviousLog(game)}, {"pc_settings.ini", game / "pc_settings.ini"}};
    for (const auto& [name, path] : files)
        if (std::error_code ec; sfs::is_regular_file(path, ec)) entries.push_back({name, WithoutNames(ReadLog(path), person)});
    const sfs::path file = game / ("MP4-report-" + std::string(date) + ".zip");
    if (WriteZip(file, entries)) return file;
    std::error_code ec;
    sfs::remove(file, ec);
    return {};
}

}  // namespace setup
