// LiveScenes.h says what for
#include "LiveScenes.h"

#include <atomic>
#include <chrono>

#include "port/Port.h"

namespace port::live {
static std::atomic<bool> gBuilt[kCount];
bool Built(size_t i) { return i < kCount && gBuilt[i]; }
void SetBuilt(size_t i) { gBuilt[i] = true; }
}  // namespace port::live

namespace port::pcmenu {
using namespace world;
constexpr uint32_t kFirstShot = 0x834166A9, kNextShot = 0xF8FCA7BC;  // links
constexpr uint32_t kRuns = 0xD432447E;                               // message to a relay
constexpr uint32_t kShotBegins = 0xA9D82964;                         // state of a shot
constexpr uint32_t kSent = 0xB4A0C8C1;                               // of a relay: it was run
constexpr uint32_t kItems = 0x7A38CC26, kArrival = 0xEA30E0B1;       // component types: sets every item she has; a place where she comes into the room

const std::vector<LiveScene>& LiveScenes() {
    static const Bytes scene = Hex("0df03713341221431234000000000002"), rain = Hex("0df03713341221431234000000000009");
    static const std::vector<LiveScene> scenes = {
        // the way into the finale: 5 shots, 22.7 s
        {.count = 1733,
         .loads = {{Hex("a2ae7c8740df524f9f12c5b40356e296"), {scene}}},
         .from = 277, .film = 415, .starts = 1468,
         .also = {{416, 1474, 680}, {416, 1474, 278}},
         .cuts = {},
         .around = {},
         .asleep = {},
         .before = {},
         .less = {},
         .packages = {"Chrono Tower/ct_3010_vestibule.pak", "Chrono Tower/zone_chronoTower.pak"},
         .far = {"Chrono Tower/ct_2020_bossArena.pak", "Fury Green/fg_3040_baseCamp.pak", "Sol Valley/sv_1080_greatMineExterior.pak"},
         .without = {"c7173e443cbfc4419a1d744ac5fe0498"}},
        // the green energy comes down on Sol Valley: the level has it as two scenes, and the film cuts from one to the other. 11 shots, 45.2 s
        {.count = 8480,
         .loads = {{Hex("fe0e44be410f6746aceeb41696c795fc"), {Hex("0df03713341221431234000000000004"), rain}}, {Hex("20510b4c408d794d9c32545b11e2ad17"), {Hex("0df03713341221431234000000000001"), rain}}},
         .from = 2838, .film = 2842, .starts = 3268,
         // the film's begin also makes the desert green at once, unseen: here only what makes the way back ready, and the shots change the sky
         .also = {{2840, 3278, 2835}, {2843, 3276, 2839}, {2843, 3276, 2839, 2370}, {2358, 2364, 2377, 2372}},  // the last: after the shot of the hand two of the grievers are green
         .scene = 3320, .second = 2465,
         .cuts = {{3262, 2753}, {2359, 3513}, {3267, 2735}, {2363, 3503}},
         .aroundCount = 11851,  // the desert: its sky, fog and light follow what the shots send
         .around = {Hex("ffe73c6990d23149b09b158aa8f38586"), {Hex("0df0371334122143123400000000001a"), Hex("0df0371334122143123400000000001e"), Hex("0df0371334122143123400000000001f")}},
         .asleep = {11826},  // a second sun beside the desert's own
         .before = {},
         .less = {},
         .packages = {"Sol Valley/sv_1030_furyGreenExterior.pak", "Sol Valley/zone_solValley.pak"},
         .far = {},
         .without = {}},
        // Samus and the squad before the bridge of the Great Mine: 10 shots, 32.8 s. The film plays in the room before
        {.count = 7345,
         .loads = {{Hex("060cdea3fd92f940b8998397d219d142"), {Hex("0df03713341221431234000000000006")}}},
         .from = -1, .film = -1, .starts = 6554,
         .also = {},
         .cuts = {},
         .around = {},
         .asleep = {},
         .before = {.count = 1650, .from = 404, .scene = 469, .begin = 406, .end = 405, .film = 371, .more = {}, .package = "Sol Valley/sv_5000_greatMine_troopers_00.pak"},
         .less = {{6557, 6623}},  // a state of the world that the film leaves alone
         .packages = {"Sol Valley/sv_1080_greatMineExterior.pak", "Sol Valley/zone_solValley.pak"},
         .far = {"Ice Belt/zone_iceBelt.pak"},  // one of the soldiers has a look of there
         .without = {}},
        // after the Great Mine, the desert and what comes: 26 shots, 87.6 s. In the same room, and that film's room is only there for it
        {.count = 7345,
         .loads = {{Hex("0bce0dff8c4dec44bc6930d60b023f26"), {Hex("0df03713341221431234000000000003")}}},
         .from = -1, .film = -1, .starts = 4891,
         // the desert's music comes after the scene and not when she arrives; until then the film's, from the third shot on
         .also = {{924, 4892, 753}, {924, 4875, 753, 754, kShotBegins},
                  {986, 4893, 987}, {985, 4892, 989},                                // the glow of the lift goes and comes back
                  {4887, 4892, 5513, -1, kSent}, {4876, 4892, 5514, -1, kSent}},     // the scene's colours go, when it is skipped as well
         .cuts = {},
         .around = {},
         .asleep = {},
         .before = {.count = 125, .from = 29, .scene = 33, .begin = 26, .end = 27, .ready = 24, .more = {32},  // more: the mine's music ends
                    .package = "ZoneTransitions/gm_3070_sv_1080.pak"},
         .less = {{924, 753}, {4893, 5018}, {4893, 5019}},  // the last two: states of the world that the film leaves alone
         .packages = {"Sol Valley/sv_1080_greatMineExterior.pak", "Sol Valley/zone_solValley.pak"},
         .far = {"Ice Belt/zone_iceBelt.pak"},
         .without = {}},
    };
    return scenes;
}

// Its makers played such a part alone, so it brings her there and gives her the items of that hour. In the game she stays where she is, with what she has
// (and in the suit that she wears: it is one of those items)
static void KeepHer(World& room, const std::vector<Bytes>& layers) {
    std::set<Bytes> theirs;
    for (const Part* p : room.all)
        if (p->type == kItems || p->type == kArrival) theirs.insert(p->guid);
    const auto rid = [&](Part* p) {
        p->conns.erase(std::remove_if(p->conns.begin(), p->conns.end(), [&](const Bytes& c) { return theirs.count(To(c)) != 0; }), p->conns.end());
        if (p->type != kArrival) return;
        static const Bytes first = Hex("41a108c1010001"), other = Hex("41a108c1010000");  // the place for all who come without one
        const size_t at = p->data.find(first);
        if (at == Bytes::npos) return;
        p->data.replace(at, other.size(), other);
        p->place = (int)room.data.size(), room.data.push_back({p->header, p->data});  // the room's own places keep the old ones
    };
    for (Layer& l : room.layers) {
        if (std::find(layers.begin(), layers.end(), l.Guid()) == layers.end()) continue;
        for (Group& g : l.groups) std::for_each(g.parts.begin(), g.parts.end(), rid);
        std::for_each(l.parts.begin(), l.parts.end(), rid);
    }
}

static std::vector<Bytes>::iterator Connection(std::vector<Bytes>& conns, const Part* target) {
    const auto c = std::find_if(conns.begin(), conns.end(), [&](const Bytes& x) { return To(x) == target->guid; });
    Require(c != conns.end(), "a connection of the film's scene");
    return c;
}
static Bytes Turned(Bytes c, const Part* target, uint8_t own) {
    c.replace(8, 16, target->guid), c.replace(39, 4, OwnGuid(target->guid, own).substr(0, 4));
    return c;
}

Bytes AddLiveScene(const Bytes& file, const LiveScene& of, const std::vector<Bytes>& variables, AssetLibrary* library, const std::set<Bytes>& resident, std::set<Bytes>* far) {
    World room(file);
    Require((int)room.all.size() == of.count, "a room of another version");
    Require(!of.loads.empty() && of.loads.size() <= variables.size(), "what its parts ask for");
    for (size_t i = 0; i < of.loads.size(); i++) LoadLayer(room, of.loads[i].unit, variables[i], of.loads[i].layers, library, resident, far), KeepHer(room, of.loads[i].layers);
    const auto to = Connection;
    uint8_t own = 50;
    const auto turned = [&](Bytes c, const Part* target) { return Turned(std::move(c), target, own++); };
    if (!of.before.count) {  // else the launcher starts it when she is there
        std::vector<Bytes>& from = room.At(of.from)->conns;
        Bytes& start = *to(from, room.At(of.film));
        start = turned(start, room.At(of.starts));
    }
    for (const LiveScene::Also& a : of.also) {
        Bytes c = turned(*to(room.At(a.film)->conns, room.At(a.to)), room.At(a.as < 0 ? a.to : a.as));
        if (a.when) Set(c, 0, a.when);
        Send(room.At(a.scene), std::move(c));
    }
    for (const auto& [a, b] : of.less) room.At(a)->conns.erase(to(room.At(a)->conns, room.At(b)));
    if (of.second >= 0) {
        Part *const all = room.At(of.scene), *const some = room.At(of.second);
        Require(all->type == some->type && all != some, "the two scenes");
        for (const Bytes& l : some->links)
            if (Get<uint32_t>(l, 0) != kFirstShot && std::find(all->links.begin(), all->links.end(), l) == all->links.end()) all->links.push_back(l);
    }
    const auto next = [](Part* shot) { return std::find_if(shot->links.begin(), shot->links.end(), [](const Bytes& l) { return Get<uint32_t>(l, 0) == kNextShot; }); };
    for (const LiveScene::Cut& c : of.cuts) {
        Part *const shot = room.At(c.shot), *const after = room.At(c.next), *const like = room.At(of.cuts[0].shot);
        Require(after->type == kEntity && shot->type == like->type && next(like) != like->links.end(), "a shot");
        if (next(shot) == shot->links.end()) shot->links.push_back(*next(like));  // the last one
        next(shot)->replace(4, 16, after->guid);
    }
    return room.Write();
}

// The film's scene does not run: what follows it comes at once, and the game waits for the other room by itself
Bytes AddBefore(const Bytes& file, const LiveScene& of) {
    World room(file);
    const LiveScene::Before& b = of.before;
    Require((int)room.all.size() == b.count, "a room of another version");
    Part *const from = room.At(b.from), *const end = room.At(b.end);
    Bytes& start = *Connection(from->conns, room.At(b.scene));
    const Bytes was = start;
    Require(MessageOf(was) == kRuns && !was[26] && !was[31], "what starts the film's scene");
    start = Turned(was, room.At(b.begin), 50);
    Send(from, Turned(was, end, 51));
    for (size_t i = 0; i < b.more.size(); i++) Send(from, Turned(was, room.At(b.more[i]), (uint8_t)(52 + i)));
    if (b.film >= 0) end->conns.erase(Connection(end->conns, room.At(b.film)));
    if (b.ready >= 0) room.At(b.ready)->conns.erase(Connection(room.At(b.ready)->conns, from));
    return room.Write();
}

Bytes AddAround(const Bytes& file, const LiveScene& of, const Bytes& variable, AssetLibrary* library, const std::set<Bytes>& resident, std::set<Bytes>* far) {
    World room(file);
    Require((int)room.all.size() == of.aroundCount, "a room of another version");
    LoadLayer(room, of.around.unit, variable, of.around.layers, library, resident, far);
    KeepHer(room, of.around.layers);
    for (const int i : of.asleep) {
        Part* const p = room.At(i);
        Require(p->type == kEntity && p->data.size() > 4 && p->data[4] == 1, "what stays asleep");
        p->data[4] = 0;
        p->place = (int)room.data.size(), room.data.push_back({p->header, p->data});
    }
    return room.Write();
}

LiveRooms RoomsWithScenes(std::ifstream& package, const Bytes& contents, const std::string& path, std::vector<NewAsset>* added, const std::set<Bytes>& taken) {
    const std::filesystem::path romfs = HostPath(path).parent_path().parent_path(), suits = romfs / "Worlds" / "Suits";
    LiveRooms out;
    std::set<Bytes> resident, have;
    for (const NewAsset& a : *added) have.insert(a.entry.substr(4, 16));
    for (size_t i = 0; i < live::kCount; i++) {
        const auto start = std::chrono::steady_clock::now();
        const live::Scene& which = live::kScenes[i];
        const LiveScene& of = LiveScenes()[i];
        try {
            for (const char* r : {which.room, which.around.room, which.before.room}) Require(!r || !taken.count(Hex(r)), "a mod has its room");
            AssetLibrary library;
            library.Add(romfs / "Preload" / "DuplicateData.pak", true);
            library.Add(HostPath(path), true);
            library.Add(suits / "universeRoom.pak", true);
            library.Add(romfs / "Preload" / "MPR4" / "PreloadMP4.pak", true);
            for (const char* p : of.packages) library.Add(suits / p, true);
            for (const char* p : of.far) library.Add(suits / p, false);
            if (resident.empty()) {  // what the room of the universe loads; its package has much more
                World universe(library.Content(Hex("4cc32d0a4fc4ae42839a4c349bd1e865")));
                for (const Bytes& l : Loads(Leaf(AlwaysLoaded(universe), "LRES"))) resident.insert(l.substr(4));
            }
            const Bytes guid = Hex(which.room);
            std::vector<Bytes> variables;
            std::vector<size_t> units;
            for (size_t k = 0; k < of.loads.size(); k++) variables.push_back(Hex(which.variables[k])), units.push_back(NeverUnit(contents, of.loads[k].unit, variables[k]));
            const auto assets = Assets(contents);
            const auto stored = [&](const Bytes& room) -> const Asset& {
                const auto a = std::find_if(assets.begin(), assets.end(), [&](const Asset& x) { return x.type == "ROOM" && x.guid == room; });
                Require(a != assets.end() && a->size < (64u << 20) && a->size == a->stored, "a room in the patch package");
                return *a;
            };
            std::vector<std::pair<size_t, Bytes>> rooms;
            const auto content = [&](const Asset& x) {  // with another scene in it already
                for (const auto* list : {&rooms, &out.rooms})
                    for (const auto& [entry, room] : *list)
                        if (entry == x.entry) return room;
                return ReadPart(package, x.offset, x.size);
            };
            const auto put = [](std::vector<std::pair<size_t, Bytes>>& list, size_t entry, Bytes room) {
                std::erase_if(list, [&](const auto& r) { return r.first == entry; });
                list.emplace_back(entry, std::move(room));
            };
            const Asset& a = stored(guid);
            std::set<Bytes> far, stay = resident;
            for (const char* g : of.without) stay.insert(Hex(g));  // named by the character alone
            put(rooms, a.entry, AddLiveScene(content(a), of, variables, &library, stay, &far));
            if (which.around.room) {
                const Asset& b = stored(Hex(which.around.room));
                const Bytes variable = Hex(which.around.variable);
                units.push_back(NeverUnit(contents, of.around.unit, variable));
                put(rooms, b.entry, AddAround(content(b), of, variable, &library, stay, &far));
            }
            if (which.before.room) {
                const Asset& b = stored(Hex(which.before.room));
                put(rooms, b.entry, AddBefore(content(b), of));
            }
            std::vector<NewAsset> files;
            size_t bytes = 0;
            if (const char* const package = of.before.package; package && !have.count(Hex(which.film))) {
                const std::filesystem::path file = suits / package;
                AssetLibrary with;
                with.Add(file, false);
                const Asset* const film = with.Find(Hex(which.film));
                Require(film && film->type == "FMV0" && film->size == film->stored, "the film");
                files.push_back({with.Entry(film->guid), with.About(film->guid), {}, Utf8Path(file), film->offset});
            }
            for (const Bytes& g : far)
                if (!have.count(g)) files.push_back({library.Entry(g), library.About(g), library.Stored(g)}), bytes += files.back().data.size();
            for (NewAsset& f : files) have.insert(f.entry.substr(4, 16)), added->push_back(std::move(f));
            for (auto& [entry, room] : rooms) put(out.rooms, entry, std::move(room));
            out.units.insert(out.units.end(), units.begin(), units.end()), out.scenes.push_back(i);
            Log("scenes: %s: the level's own scene (%zu files, %.1f MB, %.2f s)", which.name, files.size(), (double)bytes / 1048576.0, std::chrono::duration<double>(std::chrono::steady_clock::now() - start).count());
        } catch (const std::exception& e) {
            Log("scenes: %s: the film as in the original: %s", which.name, e.what());
        }
    }
    return out;
}

}  // namespace port::pcmenu
