// Expansions per area and new entries of the database (Areas.h). Part of FreeGame.cpp, behind Achievements.inc.
// Its functions for the menu stand at the end of FreeGame.cpp.
// Each place of an expansion has a switch of its own that the game keeps in the save, in the table of its room. A room is only in that table once
// she was there.

namespace areas = port::areas;

struct AreaPlace {
    int zone;
    areas::Kind kind;
    Guid room, taken;
    int value = 1;
};
#include "AreaPlaces.inc"
constexpr int kAreaZones[] = {1, 2, 3, 4, 5, 6, 7};  // Fury Green, Volt Forge, Flare Pool, Ice Belt, Great Mines, Sol Valley, prologue

constexpr size_t kItemSize = 0xD0, kItemTexts = 0x28, kTextSize = 0x18;  // MapItem of include/game/MapDirectory.h
struct Scan {
    int tab;
    std::string texts[3];
};
struct {
    std::mutex lock;
    std::vector<areas::Area> areas;
    areas::Count scans[kLogTabs];
    std::vector<Scan> fresh;
    std::set<u32> known;
    int slot = -1;
    bool shown = false;  // the database, since the menu opened
} gCounts;

std::filesystem::path ScansFile() { return port::HostPath(port::GetConfig().savePath) / "scans.txt"; }
// "<slot> <id> <id> ...": what was in the database when it was last open, for each slot
std::map<int, std::set<u32>>& SeenScans() {
    static std::map<int, std::set<u32>> seen = [] {
        std::map<int, std::set<u32>> out;
        std::ifstream in(ScansFile());
        for (std::string line; std::getline(in, line);) {
            std::istringstream words(line);
            int slot;
            if (!(words >> slot) || slot < 0 || slot >= port::slots::kSlots) continue;
            std::set<u32>& ids = out[slot];
            for (u32 id; words >> std::hex >> id;) ids.insert(id);
        }
        return out;
    }();
    return seen;
}
[[gnu::noinline]] void WriteScans() {
    const std::filesystem::path file = ScansFile();
    std::filesystem::path fresh = file;
    fresh += ".new";
    std::error_code ec;
    {
        std::ofstream out(fresh);
        for (const auto& [slot, ids] : SeenScans()) {
            out << std::dec << slot << std::hex;
            for (u32 id : ids) out << ' ' << id;
            out << '\n';
        }
        if (!out.flush()) return port::Log("database: the file of the known entries cannot be written");
    }
    std::filesystem::rename(fresh, file, ec);
}

std::string TextAt(const u8* item, int n) {
    const u8* text = item + kItemTexts + kTextSize * (size_t)n;
    const char* data = At<const char*>(text, 0);
    const u64 length = At<u64>(text, 16);
    return data && length < 128 ? std::string(data, (size_t)length) : std::string();
}

// GAME, without anything to clean up: GCC 13 for MinGW needs the calls of the game's functions and floating point numbers apart from that (docs/claude/port.md)
[[gnu::noinline]] int GAME LookAtAreas(const u8* world, areas::Area* all) {
    if (!freegame::On() && port::settings::AtStart(port::settings::Randomizer)) return 0;
    int n = 0;
    for (int zone : kAreaZones) {
        areas::Area& area = all[n++];
        area.zone = zone;
        for (const AreaPlace& p : kAreaPlaces) {
            if (p.zone != zone) continue;
            const bool there = RoomRecord(world, p.room) != nullptr;
            const int* v = there ? Variable(world, p.taken, p.room) : nullptr;
            const bool taken = v && *v == p.value;
            area.seen |= there;
            area.all.of++, area.all.has += taken;
            area.kinds[p.kind].of++, area.kinds[p.kind].has += taken;
        }
    }
    return n;
}

// A new game has no slot before its first save, and Slot() is still that of the one before it: Achievements() notes when it is right. -1: not now
[[gnu::noinline]] int GAME SlotNow(const u8* state) {
    const double played = At<double>(state, kNow) - At<double>(state, kBegan);
    return OtherMode() || (gAch.last.slot == port::slots::Slot() && played + 1 >= gAch.last.seconds) ? port::slots::Slot() : -1;
}

[[gnu::noinline]] void CountAll(const areas::Area* all, int n, int slot, const u8* state) {
    std::lock_guard lock(gCounts.lock);
    gCounts.areas.assign(all, all + n);
    gCounts.slot = slot;
    gCounts.known.clear(), gCounts.fresh.clear();
    const u8* log = At<u8*>(state, kMaps);
    if (!log) return;
    for (int tab = 0; tab < kLogTabs; tab++) {
        gCounts.scans[tab] = {};
        CountScans(log, tab, &gCounts.scans[tab].has, &gCounts.scans[tab].of, [](const u8* item) { gCounts.known.insert(At<u32>(item, 0)); });
    }
    if (gCounts.slot < 0) return;
    const auto [mine, first] = SeenScans().try_emplace(gCounts.slot, gCounts.known);  // a game from before this version: nothing in it is new
    if (first) return WriteScans();
    std::erase_if(mine->second, [](u32 id) { return !gCounts.known.count(id); });  // another game in this slot
    if (mine->second.size() == gCounts.known.size()) return;
    for (int tab = 0, known = 0, of = 0; tab < kLogTabs; tab++)
        CountScans(log, tab, &known, &of, [&](const u8* item) {
            if (!mine->second.count(At<u32>(item, 0))) gCounts.fresh.push_back({tab, {TextAt(item, 0), TextAt(item, 1), TextAt(item, 2)}});
        });
}
[[gnu::noinline]] void KeepSeen() {
    std::lock_guard lock(gCounts.lock);
    if (!std::exchange(gCounts.shown, false) || gCounts.slot < 0 || gCounts.fresh.empty()) return;
    SeenScans()[gCounts.slot] = gCounts.known;
    gCounts.fresh.clear();
    WriteScans();
}

void GAME CountAreas(const u8* world) {  // each frame; none runs while the menu is open, so it shows what was so right before
    static i64 last = 0;
    if (PauseOpen(world)) return;
    KeepSeen();
    if (Ms() - last < 500) return;
    last = Ms();
    const u8* state = Shared(world);
    if (!state) return;
    areas::Area all[std::size(kAreaZones)] = {};
    CountAll(all, LookAtAreas(world, all), SlotNow(state), state);
}
