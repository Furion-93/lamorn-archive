// Reads the folders of port/Mods.h
#include "port/Mods.h"

#include <algorithm>
#include <cstdlib>
#include <filesystem>
#include <fstream>
#include <sstream>

#include "port/Port.h"

namespace port::mods {
namespace {

std::string Lower(std::string s) {
    std::transform(s.begin(), s.end(), s.begin(), [](unsigned char c) { return (char)std::tolower(c); });
    return s;
}
std::optional<std::string> Guid(const std::string& hex) {
    if (hex.size() != 32 || hex.find_first_not_of("0123456789abcdefABCDEF") != std::string::npos) return {};
    std::string out;
    for (size_t i = 0; i < 32; i += 2) out += (char)std::stoi(hex.substr(i, 2), nullptr, 16);
    return out;
}
bool Yes(const std::string& v, bool* to) {
    if (v != "yes" && v != "no") return false;
    *to = v == "yes";
    return true;
}
bool Number(const std::string& v, double least, double most, double* to) {
    std::istringstream in(v);
    in.imbue(std::locale::classic());
    return in >> *to && in.peek() == EOF && *to >= least && *to <= most;
}
bool Put(Encounter* e, const std::string& key, const std::string& v) {
    double number = 0;
    bool yes = false;
    if (key == "stages") {
        if (v == "all") e->stages = kAllStages;
        else if (v == "none") e->stages = 0;
        else if (v.size() > 2 && v.size() < 8 && !v.compare(0, 2, "0x") && v.find_first_not_of("0123456789abcdef", 2) == std::string::npos) e->stages = (uint32_t)std::stoul(v, nullptr, 16) & kAllStages;
        else return false;
    } else if (key == "weight") {
        if (!Number(v, 1, 10000, &number)) return false;
        e->weight = (uint32_t)number;
    } else if (key == "riding" || key == "foot") {
        if (!Yes(v, &yes)) return false;
        (key == "foot" ? e->foot : e->riding) = yes;
    } else if (key == "areas") {
        if (v != "all" && v != "game") return false;
        e->everywhere = v == "all";
    } else if (key == "story") {
        if (!Yes(v, &yes)) return false;
        e->always = !yes;
    } else if (key == "health" || key == "damage") {
        if (!Number(v, key == "health" ? 0.05 : 0, 100, &number)) return false;
        (key == "health" ? e->health : e->damage) = (float)number;
    } else {
        return false;
    }
    return true;
}
std::string Text(const std::filesystem::path& file) {
    std::ifstream f(file, std::ios::binary);
    std::ostringstream all;
    all << f.rdbuf();
    return all.str();
}
std::string Utf8(const std::filesystem::path& p) {
    const auto s = p.u8string();
    return std::string(s.begin(), s.end());
}

}  // namespace

std::map<int, Encounter> ReadEncounters(const std::string& text, std::string* problems) {
    std::map<int, Encounter> out;
    std::istringstream lines(text);
    int at = 0;
    for (std::string line; std::getline(lines, line);) {
        at++;
        const auto wrong = [&](const std::string& what) { *problems += (problems->empty() ? "" : ", ") + ("line " + std::to_string(at) + ": ") + what; };
        line = Lower(line.substr(0, line.find('#')));
        std::replace(line.begin(), line.end(), ':', ' ');
        std::istringstream words(line);
        std::string word;
        if (!(words >> word)) continue;
        double number = 0;
        if (!Number(word, 0, kEncounters - 1, &number) || number != (int)number) {
            wrong("no encounter \"" + word + "\"");
            continue;
        }
        Encounter& e = out[(int)number];
        while (words >> word) {
            const size_t is = word.find('=');
            if (is == std::string::npos || !Put(&e, word.substr(0, is), word.substr(is + 1))) wrong("\"" + word + "\"");
        }
    }
    return out;
}

Mods Read(const std::string& folder) {
    Mods mods;
    std::error_code error;
    std::vector<std::filesystem::path> folders;
    for (const auto& entry : std::filesystem::directory_iterator(HostPath(folder), error))
        if (entry.is_directory(error)) folders.push_back(entry.path());
    std::sort(folders.begin(), folders.end());
    for (const auto& dir : folders) {
        const std::string name = Utf8(dir.filename());
        std::string problems;
        for (const auto& [i, e] : ReadEncounters(Text(dir / "encounters.txt"), &problems)) mods.encounters[i] = e;
        std::vector<std::filesystem::path> files;
        for (const auto& entry : std::filesystem::directory_iterator(dir, error)) files.push_back(entry.path());
        std::sort(files.begin(), files.end());
        size_t rooms = 0;
        for (const auto& file : files) {
            if (Lower(Utf8(file.extension())) != ".room") continue;
            const auto guid = Guid(Utf8(file.stem()));
            if (!guid) {
                problems += (problems.empty() ? "" : ", ") + ("\"" + Utf8(file.filename()) + "\" is not named after a room");
                continue;
            }
            std::erase_if(mods.rooms, [&](const Room& r) { return r.guid == *guid; });
            mods.rooms.push_back({*guid, Utf8(file)});
            rooms++;
        }
        std::istringstream lines(Text(dir / "assets.txt"));
        for (std::string line; std::getline(lines, line);) {
            while (!line.empty() && (unsigned char)line.back() <= ' ') line.pop_back();
            if (line.empty() || line[0] == '#') continue;
            const size_t space = line.find_last_of(' ');  // names of packages can have some
            const auto guid = space == std::string::npos ? std::nullopt : Guid(line.substr(space + 1));
            if (!guid || line.find("..") != std::string::npos || line[0] == '/' || line.find(':') != std::string::npos || line.find('\\') != std::string::npos) problems += (problems.empty() ? "" : ", ") + ("assets.txt: \"" + line + "\"");
            else mods.extras.push_back({line.substr(0, space), *guid});
        }
        mods.names.push_back(name);
        Log("mods: \"%s\": %zu rooms%s%s", name.c_str(), rooms, problems.empty() ? "" : "; not understood: ", problems.c_str());
    }
    return mods;
}

const Mods& All() {
    static const Mods mods = [] {
        const char* place = std::getenv("MP4_MODS");
        return place && !std::string(place).compare("0") ? Mods{} : Read(place && *place ? place : "mods");
    }();
    return mods;
}

}  // namespace port::mods
