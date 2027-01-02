// CampDrone.h says what for
#include "CampDrone.h"

#include <chrono>
#include <cmath>

#include "ChipScenes.h"
#include "World.h"
#include "port/CampDrone.h"
#include "port/Port.h"

namespace port::pcmenu {
using namespace world;
namespace {

constexpr uint32_t kFigure = 0xDF31EC16;  // a component that shows a character
constexpr uint32_t kShows = 0x948D7F67, kCharacter = 0xF8771358, kFirstClip = 0x0ED62B08;  // its properties: what it shows, of this kind, with the animation it starts with
constexpr uint32_t kRuns = 0xD432447E;     // message to a relay
constexpr uint32_t kSound = 0xFDD83489, kPlays = 0x73263FA4, kStops = 0xA6396EF1;  // a component with a sound, and the messages to it

// A list of properties: a number of them, then each with its name and its size
size_t Property(const Bytes& d, size_t at, uint32_t name) {  // the place of its value in the list that begins there
    size_t p = at + 2;
    for (int i = 0, n = Get<uint16_t>(d, at); i < n; i++) {
        if (Get<uint32_t>(d, p) == name) return p + 6;
        p += 6 + (size_t)Get<uint16_t>(d, p + 4);
    }
    throw SceneError("a property is missing");
}
Bytes Named(uint32_t name, const Bytes& value) { return Pack(name, (uint16_t)value.size()) + value; }

// The figure's data: what it shows gets `clip` (place and length of a text in the room) as its first animation. Whether it may be seen is left
// out with the rest: in the tower a scene decides that
Bytes Figure(const Bytes& data, const Bytes& clip) {
    const size_t shows = Property(data, 4, kShows), kind = shows + 6;  // name and size of the only thing in it, then its list
    const size_t all = Get<uint16_t>(data, shows - 2), size = Get<uint16_t>(data, shows + 4);
    Require(Get<uint32_t>(data, shows) == kCharacter && all >= size + 6, "the figure shows no character");
    Bytes list = data.substr(kind, size);
    size_t second = 2;  // behind the first two: the character and its look
    for (int i = 0; i < 2; i++) second += 6 + (size_t)Get<uint16_t>(list, second + 4);
    Require(second <= list.size(), "the figure's properties");
    list.insert(second, Named(kFirstClip, clip)), Set(list, 0, (uint16_t)(Get<uint16_t>(list, 0) + 1));
    const Bytes rest = data.substr(kind + size, all - size - 6);
    return data.substr(0, 4) + Pack((uint16_t)1) + Named(kShows, Named(kCharacter, list) + rest);
}

// A sound event of its own that plays the same sample louder; what lists of assets call it. Made once, however many use it
constexpr float kToneLoud = 0.4f, kHumLoud = 0.35f;  // the device's: 0.2 and 0.11
Bytes Louder(const Bytes& event, float loud, AssetLibrary* library, std::vector<NewAsset>* own) {
    constexpr size_t kSize = 333, kLoud = 129;  // of an event with one sample
    const Bytes guid = OwnGuid(event, 5);
    Bytes entry = library->Entry(event);
    const Bytes called = Bytes(entry.rend() - 4, entry.rend()) + guid;
    if (std::any_of(own->begin(), own->end(), [&](const NewAsset& a) { return !a.entry.compare(4, 16, guid); })) return called;
    Bytes d = library->Content(event);
    Require(d.size() == kSize && Get<float>(d, kLoud) > 0.01f && Get<float>(d, kLoud) < loud, "how loud the device is");
    Replace(&d, event, guid), Set(d, kLoud, loud);  // it names itself too
    entry.replace(4, 16, guid);
    Set(entry, 36, (uint64_t)d.size()), Set(entry, 44, (uint64_t)d.size()), Set(entry, 52, (uint64_t)0);
    own->push_back({std::move(entry), library->About(event), std::move(d)});
    return called;
}

}  // namespace

const Drone& TheDrone() {
    static const Drone drone{Hex("c5623a5931097b4c95859399cd031957"), 21796, Hex("f26553b37e23a947bc437502ff165e87"), 6567,
                             4708, 4208, 3960, 1520, 1521, 1522, 1526, Hex(kDroneAsks), Hex(kDroneArms), "idle_guardian", {-15, 3.9f, 44}, 200, 2.2f, 1.93f, 7, {}, 1525, 1532, 3991, 4714, 1529, {3993, 3997}};
    return drone;
}
const Drone& TheOtherDrone() {  // for Sylux EX
    static const Drone drone = [] {
        Drone d = TheDrone();
        d.own = 8, d.ownAsks = Hex(kDroneExAsks), d.ownArms = Hex(kDroneExArms), d.ownFigure = Hex(kDroneExFigure);
        std::copy_n(kDroneExAt, 3, d.at);
        return d;
    }();
    return drone;
}

static void AddOne(World& to, World& from, const Drone& drone, AssetLibrary* library, std::map<Bytes, Bytes>* loads, std::vector<NewAsset>* made) {
    const uint8_t kOwn = drone.own;
    Require((int)to.all.size() == drone.campCount && (int)from.all.size() == drone.towerCount, "rooms of another version");
    Require(OwnGuid(to.At(drone.asks)->guid, kOwn) == drone.ownAsks && OwnGuid(to.At(drone.arms)->guid, kOwn) == drone.ownArms, "the parts of the device");
    Chunk* const always = AlwaysLoaded(to);
    Layer& into = LayerIn(to, always, nullptr);
    const auto keep = [&](std::unique_ptr<Part> p) {
        Require(!to.byGuid.count(p->guid), "a component twice");
        p->place = (int)to.data.size(), to.data.emplace_back(p->header, p->data);
        to.parts.push_back(std::move(p));
        return to.parts.back().get();
    };

    // ---- the drone: the entity with the figure, and nothing of the scene it is made for
    const Part *const body = from.At(drone.body), *const figure = from.Member(drone.body, kFigure);
    Bytes& texts = Leaf(to.Root(), "STRP")->data;
    const Bytes clip = Pack((uint32_t)(texts.size() - 12), (uint32_t)drone.clip.size());
    texts += drone.clip + '\0', Set(texts, 8, (uint32_t)(texts.size() - 12));
    auto f = std::make_unique<Part>(*figure);
    f->guid = OwnGuid(figure->guid, kOwn), f->conns.clear(), f->links.clear();
    f->data = Figure(figure->data, clip);
    Require(drone.ownFigure.empty() || f->guid == drone.ownFigure, "the figure of the other drone");
    auto e = std::make_unique<Part>(*body);
    e->guid = OwnGuid(body->guid, kOwn), e->conns.clear(), e->links.clear();
    e->data = body->data.substr(0, 7) + Bytes(16, '\0') + body->data.substr(23, 40) + Pack((uint32_t)1) + f->guid;  // of no prefab
    e->data[4] = 1;  // awake
    for (size_t i = 0; i < 3; i++) Set(e->data, 23 + 4 * i, drone.at[i]), Set(e->data, 35 + 4 * i, i == 1 ? drone.turn : 0.0f);
    std::vector<Bytes> named = library->Named(f->data);
    const Bytes here = e->data.substr(0, 63);
    into.parts.push_back(keep(std::move(f))), into.parts.push_back(keep(std::move(e)));

    // ---- what is heard when it is used, each from an entity where the drone is, with what the device's own has beside its sound
    std::vector<Bytes> heard, louder;
    std::map<Bytes, Bytes> hums;  // those of it that go on until they are stopped, by what the device's own are called
    const auto sounds = [&](const Part* sound, uint8_t own, float loud) {  // 0: as it is
        const Part* const like = to.At(drone.tone);
        auto at = std::make_unique<Part>(*like);
        at->guid = OwnGuid(like->guid, own), at->conns.clear(), at->links.clear();
        at->data = here;
        std::vector<Bytes> members;
        for (const Bytes& member : like->Members()) {
            const Part* const p = to.Of(member);
            const Part* const what = p->type == kSound ? sound : p;
            auto n = std::make_unique<Part>(*what);
            n->guid = OwnGuid(what->guid, own), n->conns.clear(), n->links.clear();
            members.push_back(n->guid);
            if (what == sound) heard.push_back(n->guid);
            for (const Bytes& g : library->Named(n->data)) {
                if (what != sound || !loud) { named.push_back(g); continue; }
                for (const Bytes& sample : library->Named(library->Content(g)))
                    if (sample != g) named.push_back(sample);
                louder.push_back(Louder(g, loud, library, made)), Replace(&n->data, g, louder.back().substr(4));
            }
            into.parts.push_back(keep(std::move(n)));
        }
        at->data += Pack((uint32_t)members.size());
        for (const Bytes& g : members) at->data += g;
        into.parts.push_back(keep(std::move(at)));
    };
    if (drone.used >= 0) sounds(to.Member(drone.tone, kSound), kOwn, kToneLoud), sounds(from.Member(drone.stirs, kSound), (uint8_t)(kOwn + 16), 0);
    if (drone.ends >= 0) {
        uint8_t own = kOwn + 32;
        for (const int hum : drone.hums) {
            const Part* const sound = to.Member(hum, kSound);
            sounds(sound, own, kHumLoud), hums[sound->guid] = heard.back(), own += 16;
        }
    }

    // ---- a copy of what makes one use a device, in front of it: who stands there looks at the drone
    constexpr float kDegree = 3.14159265f / 180;
    const auto stands = [&](float turn, float x, float z) {  // turned about the vertical axis; forwards is -z
        const float s = std::sin(turn * kDegree), c = std::cos(turn * kDegree);
        return std::pair(x * c + z * s, z * c - x * s);
    };
    const auto before = stands(drone.turn, 0, -drone.front);
    const std::vector<Part*> place = to.Tree(drone.place);
    std::map<const Part*, Part*> copy;
    std::map<Bytes, Bytes> own;
    for (const Part* p : place) own[p->guid] = OwnGuid(p->guid, kOwn);
    const Bytes& root = to.At(drone.place)->data;
    const float turn = drone.turn + 180 - Get<float>(root, 39);
    const Part *const asks = to.At(drone.asks), *const done = to.At(drone.done), *const broken = to.At(drone.broken), *const rests = to.At(drone.rests);
    for (const Part* p : place) {
        auto n = std::make_unique<Part>(*p);
        n->guid = own.at(p->guid);
        for (const auto& [was, is] : own) Replace(&n->data, was, is);
        if (p->type == kEntity) {
            const auto [x, z] = stands(turn, Get<float>(p->data, 23) - Get<float>(root, 23), Get<float>(p->data, 31) - Get<float>(root, 31));
            Set(n->data, 23, drone.at[0] + before.first + x), Set(n->data, 31, drone.at[2] + before.second + z);
            Set(n->data, 27, drone.floor + Get<float>(p->data, 27) - Get<float>(root, 27)), Set(n->data, 39, Get<float>(p->data, 39) + turn);
        }
        // Nothing goes to the rest of the camp. Used: it sleeps until the launcher has seen it; a use broken off is no use
        if (p == done && !n->conns.empty()) n->conns.resize(1), n->conns[0].replace(8, 16, rests->guid), Require(MessageOf(n->conns[0]) == kRuns && !n->conns[0][26] && !n->conns[0][31], "the relay for a use");
        std::erase_if(n->conns, [&](const Bytes& c) { return !own.count(To(c)) || (p == broken && To(c) == asks->guid); });
        for (Bytes& c : n->conns) {
            const Bytes& is = own.at(To(c));
            c.replace(8, 16, is), c.replace(39, 4, OwnGuid(is, kOwn).substr(0, 4));
        }
        for (Bytes& l : n->links)
            if (const auto it = own.find(Target(l)); it != own.end()) l.replace(4, 16, it->second);
        if (!heard.empty() && p == to.At(drone.used)) {  // as the device's own relay plays the first one
            const Bytes& tone = to.Member(drone.tone, kSound)->guid;
            const std::vector<Bytes>& plays = to.At(drone.plays)->conns;
            const auto one = std::find_if(plays.begin(), plays.end(), [&](const Bytes& c) { return To(c) == tone && MessageOf(c) == kPlays; });
            Require(one != plays.end() && !(*one)[26] && !(*one)[31], "what plays the device's sound");
            for (const Bytes& is : heard) {
                Bytes c = *one;
                c.replace(8, 16, is).replace(39, 4, OwnGuid(is, kOwn).substr(0, 4));
                Send(n.get(), std::move(c));
            }
        }
        // Her hand is gone, or the drone can be used again: as the device's own relay stops them
        if (!hums.empty() && (p == done || p == broken || p == to.At(drone.arms))) {
            size_t stopped = 0;
            for (Bytes c : to.At(drone.ends)->conns) {
                const auto hum = hums.find(To(c));
                if (hum == hums.end() || MessageOf(c) != kStops) continue;
                Require(!c[26] && !c[31], "what stops the device's hum");
                c.replace(8, 16, hum->second).replace(39, 4, OwnGuid(hum->second, kOwn).substr(0, 4));
                Send(n.get(), std::move(c)), stopped++;
            }
            Require(stopped == hums.size(), "a hum without an end");
        }
        copy[p] = keep(std::move(n));
    }
    size_t placed = 0;
    std::vector<Group> groups;
    std::vector<Part*> single;
    for (const Layer& l : to.layers) {
        for (const Group& g : l.groups) {
            if (!copy.count(g.parts.at(0))) continue;
            Group n{std::make_unique<Chunk>(), {}};
            n.chunk->id = g.chunk->id, n.chunk->header = g.chunk->header, n.chunk->data = OwnGuid(g.chunk->data.substr(0, 16), kOwn) + g.chunk->data.substr(16);
            for (const Part* p : g.parts) n.parts.push_back(copy.at(p)), placed++;
            groups.push_back(std::move(n));
        }
        for (const Part* p : l.parts)
            if (const auto it = copy.find(p); it != copy.end()) single.push_back(it->second), placed++;
    }
    Require(placed == place.size(), "a component in no layer");
    for (Group& g : groups) into.groups.push_back(std::move(g));
    into.parts.insert(into.parts.end(), single.begin(), single.end());
    InOrder(&into);

    // ---- and all the drone is made of
    std::vector<Bytes> more;
    for (const Bytes& g : library->Closure({named.begin(), named.end()})) {
        const Bytes& type = library->Find(g)->type;
        more.push_back(Bytes(type.rbegin(), type.rend()) + g), loads->emplace(g, type);
    }
    for (const Bytes& l : louder) more.push_back(l);
    Require(!more.empty(), "the drone's character");
    LoadMore(always, more);
}
Bytes AddDrone(const Bytes& camp, const Bytes& tower, const std::vector<Drone>& drones, AssetLibrary* library, std::map<Bytes, Bytes>* loads, std::vector<NewAsset>* own) {
    World to(camp), from(tower);
    for (const Drone& d : drones) AddOne(to, from, d, library, loads, own);  // in one go: written, the parts have other numbers
    return to.Write();
}

std::pair<size_t, Bytes> CampWithDrone(std::ifstream& package, const Bytes& contents, const std::string& path, std::vector<NewAsset>* added) {
    const auto start = std::chrono::steady_clock::now();
    const std::filesystem::path romfs = HostPath(path).parent_path().parent_path(), suits = romfs / "Worlds" / "Suits";
    AssetLibrary library;  // the packages that are always open: what the drone is made of is in them
    library.Add(romfs / "Preload" / "DuplicateData.pak", true);
    library.Add(HostPath(path), true);
    library.Add(suits / "universeRoom.pak", true);
    library.Add(romfs / "Preload" / "MPR4" / "PreloadMP4.pak", true);
    const Drone& drone = TheDrone();
    size_t entry = 0;
    Bytes camp, tower;
    for (const Asset& a : Assets(contents)) {
        if (a.type != "ROOM" || (a.guid != drone.camp && a.guid != drone.tower)) continue;
        Require(a.size < (64u << 20) && a.size == a.stored, "a room in the patch package");
        (a.guid == drone.camp ? camp : tower) = ReadPart(package, a.offset, a.size);
        if (a.guid == drone.camp) entry = a.entry;
    }
    Require(!camp.empty() && !tower.empty(), "rooms of the patch package");
    std::map<Bytes, Bytes> loads;
    std::vector<NewAsset> own;
    Bytes room = AddDrone(camp, tower, {drone, TheOtherDrone()}, &library, &loads, &own);
    for (NewAsset& a : own) added->push_back(std::move(a));
    Log("drone: two guardians wait in Base Camp (%zu assets, %.2f s)", loads.size(),
        std::chrono::duration<double>(std::chrono::steady_clock::now() - start).count());
    return {entry, std::move(room)};
}

}  // namespace port::pcmenu
