// port/FreeGame.h: the switch and the changes in the packages
#include "port/FreeGame.h"

#include <algorithm>
#include <atomic>
#include <cstdlib>
#include <cstring>
#include <map>

#include "port/Port.h"
#include "port/Settings.h"

namespace port::freegame {
namespace {

enum Package { kPatch, kJungle, kPackages };
constexpr const char* kNames[kPackages] = {"z_198_nxpatch.pak.patch", "zone_furygreen.pak"};
struct Change {
    Package package;
    int64_t offset;
    uint32_t from, to;
};
constexpr Change kChanges[] = {
#include "FreeGame.inc"
};

std::atomic<bool> gActive{false};
std::atomic<int> gWaiting{-1};
std::atomic<bool> gGoals{false};

}  // namespace

bool On() { return settings::AtStart(settings::FreeGame); }
bool Active() { return gActive; }
int CrystalTimes() { return std::max(settings::Value(settings::CrystalCount), gActive ? 2 : 1); }

bool Changes(const std::string& name) {
    for (const char* n : kNames)
        if (name == n) return true;
    return false;
}

Parts Changes(const std::string& name, std::ifstream& file) {
    Parts out;
    if (!On()) return out;
    std::map<int64_t, uint32_t> now;  // a few are changed twice, one after the other
    for (const Change& c : kChanges) {
        if (name != kNames[c.package]) continue;
        auto [at, first] = now.try_emplace(c.offset, 0);
        if (first && (!file.seekg(c.offset) || !file.read(reinterpret_cast<char*>(&at->second), 4))) at->second = ~c.from;
        if (at->second != c.from) {
            file.clear();
            Log("free roam: %s is another version (%lld is %u, not %u): everything stays as in the original", name.c_str(), (long long)c.offset, at->second, c.from);
            gActive = false;
            return out;
        }
        at->second = c.to;
    }
    for (const auto& [offset, value] : now) out.emplace_back(offset, std::string(reinterpret_cast<const char*>(&value), 4));
    if (name == kNames[kPatch]) gActive = !out.empty();
    Log("free roam: %zu changes in %s", out.size(), name.c_str());
    return out;
}

void AskGoals() { gGoals = true; }
bool TakeGoals() { return gGoals.exchange(false); }
int Waiting() { return gWaiting; }
void SetWaiting(int zone) { gWaiting = zone; }

}  // namespace port::freegame
