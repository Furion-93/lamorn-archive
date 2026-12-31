// LiveEnding.h says what for
#include "LiveEnding.h"

#include <atomic>
#include <chrono>
#include <cstdlib>

#include "LiveOutside.h"
#include "World.h"
#include "port/Port.h"

namespace port::ending {
static std::atomic<bool> gBuilt{false};
bool Built() { return gBuilt; }
void SetBuilt() { gBuilt = true; }
static OutsideParts gParts;
static std::atomic<bool> gOutside{false};
const OutsideParts* Outside() { return gOutside ? &gParts : nullptr; }
void SetOutside(const OutsideParts& parts) { gParts = parts, gOutside = true; }
}  // namespace port::ending

namespace port::pcmenu {
using namespace world;
namespace {

constexpr uint32_t kSent = 0xB4A0C8C1, kNo = 0x8F34387F;  // states: of a relay, and of a condition that does not hold
constexpr uint32_t kRuns = 0xD432447E, kSleeps = 0x49435456, kWakes = 0x41435456;  // messages: to a relay, and to an entity
constexpr size_t kFlags = 16, kVariable = 30;  // of a unit, both in the room and in the table of contents
constexpr uint32_t kMusic = 0x5CB0DE9C, kFallsSilent = 0xA0BBDB1B;  // a component with a piece of music, and the message that ends the piece
constexpr char kNever = 3;  // its condition is asked, and the answer does not count

Bytes* One(Part* from, uint32_t state, uint32_t message, const Part* to) {
    Bytes* found = nullptr;
    for (Bytes& c : from->conns)
        if (Kind(c) == state && MessageOf(c) == message && To(c) == to->guid) Require(!found, "a connection twice"), found = &c;
    Require(found && !(*found)[26] && !(*found)[31], "a connection of the fight's end");  // neither a condition nor a value
    return found;
}
Bytes Made(const Bytes& like, uint32_t state, const Part* to, uint8_t own) {
    Bytes c = like;
    Set(c, 0, state), c.replace(8, 16, to->guid), c.replace(39, 4, OwnGuid(to->guid, own).substr(0, 4));
    return c;
}

}  // namespace

const Ending& TheEnding() {
    static const Ending ending{Hex("371e8cbc0e2b7342b9678d08ee437008"), 5876, Hex("abe1f6565d2afa42872b273dc6bb9cbd"), Hex("0df03713341221431234000000000002"),
                               1101, 772, 1854, 771, 1851, 4079, 4080, 647};
    return ending;
}

Chunk* UnitOf(const World& room, const Ending& of) {
    for (Chunk* u : Forms(room.Root(), "LUNT"))
        if (!Leaf(u, "LUHD")->data.compare(0, 16, of.unit) && Leaf(u, "LLYR")->data.find(of.layer) != Bytes::npos) return u;
    throw SceneError("the part of the room with the scene");
}

// The layers load, with all they are made of
void LoadLayer(World& room, const Bytes& unitGuid, const Bytes& variable, const std::vector<Bytes>& layers, AssetLibrary* library, std::set<Bytes> resident, std::set<Bytes>* far) {
    Chunk* unit = nullptr;
    for (Chunk* u : Forms(room.Root(), "LUNT"))
        if (!Leaf(u, "LUHD")->data.compare(0, 16, unitGuid)) unit = u;
    Require(unit && !layers.empty(), "the part of the room with the scene");
    Bytes& head = Leaf(unit, "LUHD")->data;
    Require(head.size() >= kVariable + 16 && head[kFlags] == kNever && !head.compare(kVariable, 16, variable), "how the scene's part of the room loads");
    head[kFlags] = kLoads;
    std::set<Bytes> named;
    const auto uses = [&](const Part* p) {
        for (const Bytes& g : library->Named(p->data)) named.insert(g);
    };
    for (const Bytes& guid : layers) {
        const auto layer = std::find_if(room.layers.begin(), room.layers.end(), [&](const Layer& l) { return l.Guid() == guid; });
        Require(layer != room.layers.end() && Leaf(unit, "LLYR")->data.find(guid) != Bytes::npos, "a layer with the scene");
        for (const Group& g : layer->groups) std::for_each(g.parts.begin(), g.parts.end(), uses);
        std::for_each(layer->parts.begin(), layer->parts.end(), uses);
    }
    const std::set<Bytes> have = Loads(Leaf(AlwaysLoaded(room), "LRES"));
    // what is always there is not asked for again, nor what it uses: the game's own files name many that they do without
    std::vector<Bytes> more;
    for (const Bytes& l : have) resident.insert(l.substr(4));
    for (const Bytes& g : library->Closure(named, resident, far != nullptr)) {
        if (resident.count(g)) continue;
        const Bytes& type = library->Find(g)->type;
        more.push_back(Bytes(type.rbegin(), type.rend()) + g);
        if (far && !library->Always(g)) far->insert(g);
    }
    Require(!more.empty(), "what the scene is made of");
    LoadMore(unit, more);
}

Bytes AddEnding(const Bytes& file, const Ending& of, AssetLibrary* library) {
    World room(file);
    Require((int)room.all.size() == of.count, "a room of another version");

    LoadLayer(room, of.unit, Hex(ending::kUnitVariable), {of.layer}, library);

    // ---- the fight's end starts it. The way on stays connected, but sleeps from when the layer has woken until the scene is over. The game has
    // the relay that would put it to sleep on the start of the fight's own first scene, as it is made for a room without the fight
    Part *const over = room.At(of.over), *const leaves = room.At(of.leaves), *const leaving = room.At(of.leaving), *const starts = room.At(of.starts), *const ends = room.At(of.ends);
    Require(leaving->type == kEntity && leaving->Members() == std::vector<Bytes>{leaves->guid}, "the entity with the way on");
    const Bytes way = *One(over, kNo, kRuns, leaves);
    One(room.At(of.wakes), kSent, kSleeps, room.At(of.sleeps))->replace(8, 16, leaving->guid);
    const auto wakes = std::find_if(starts->conns.begin(), starts->conns.end(), [](const Bytes& c) { return Kind(c) == kSent && MessageOf(c) == kWakes; });
    Require(wakes != starts->conns.end() && !(*wakes)[26] && !(*wakes)[31], "what wakes the scene's end");
    const Bytes wake = *wakes;
    Send(over, Made(way, kNo, starts, 40));
    Send(ends, Made(wake, kSent, leaving, 41));
    // A piece of music goes on until something ends it. In the original the film's scene does so as it begins, a room later: here that is only
    // after the scene in the hangar, which has the film's sound and played over the music of the fight
    Part* const music = room.At(of.music);
    Require(music->type == kMusic, "the music of the fight");
    Bytes quiet = Made(way, kSent, music, 43);
    Set(quiet, 4, kFallsSilent);
    Send(starts, std::move(quiet));
    Send(ends, Made(way, kSent, leaves, 42));
    return room.Write();
}

size_t EndingUnit(const Bytes& contents, const Ending& of) { return NeverUnit(contents, of.unit, Hex(ending::kUnitVariable)); }
size_t NeverUnit(const Bytes& contents, const Bytes& unit, const Bytes& variable) {
    size_t found = 0;
    for (size_t p = 0; (p = contents.find(unit, p)) != Bytes::npos; p++) {
        if (contents.compare(p + kVariable, 16, variable)) continue;
        Require(!found && contents[p + kFlags] == kNever, "the scene's part of the room in the table of contents");
        found = p + kFlags;
    }
    Require(found, "the scene's part of the room is not in the table of contents");
    return found;
}

HangarRoom HangarWithEnding(std::ifstream& package, const Bytes& contents, const std::string& path) {
    const auto start = std::chrono::steady_clock::now();
    const std::filesystem::path romfs = HostPath(path).parent_path().parent_path(), fleet = romfs / "Worlds" / "Suits" / "Gal Fed";
    AssetLibrary library;  // the packages that are always open, and the two that come with the room
    library.Add(romfs / "Preload" / "DuplicateData.pak", true);
    library.Add(HostPath(path), true);
    library.Add(romfs / "Preload" / "MPR4" / "PreloadMP4.pak", true);
    library.Add(fleet / "gf_1080_hangar.pak", true);
    library.Add(fleet / "zone_galFed.pak", true);
    const Ending& ending = TheEnding();
    HangarRoom out{0, {}, EndingUnit(contents, ending)};
    for (const Asset& a : Assets(contents)) {
        if (a.type != "ROOM" || a.guid != ending.room) continue;
        Require(a.size < (64u << 20) && a.size == a.stored, "a room in the patch package");
        out.entry = a.entry, out.room = ReadPart(package, a.offset, a.size);
    }
    Require(!out.room.empty(), "the hangar is not in the patch package");
    out.room = AddEnding(out.room, ending, &library);
    const auto seconds = [](auto since) { return std::chrono::duration<double>(std::chrono::steady_clock::now() - since).count(); };
    Log("ending: the hangar has the scene after Aberax (%.2f s)", seconds(start));

    // For tests: 0, without the shot outside; "bare", with nothing in it
    const char* const test = std::getenv("MP4X_LIVESHOTS");
    const Bytes shots = test ? test : "";
    if (shots == "0") return out;
    try {
        const auto then = std::chrono::steady_clock::now();
        WithOutside with = HangarOutside(out.room, HostPath(path), shots == "bare");
        out.room = std::move(with.room), out.added = std::move(with.added), out.outside = with.parts;
        Log("ending: it goes on outside (%zu parts, %zu assets, %.1f MB, %.2f s)", with.components, with.assets, (double)with.bytes / 1048576.0, seconds(then));
    } catch (const std::exception& e) {
        Log("ending: the shot outside stays the film: %s", e.what());
    }
    return out;
}

}  // namespace port::pcmenu
