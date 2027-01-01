// Pirates.h says what for
#include "Pirates.h"

#include <atomic>
#include <chrono>
#include <cmath>
#include <set>

#include "World.h"
#include "port/Pirates.h"
#include "port/Port.h"

namespace port::pirates {
static std::atomic<bool> gBuilt{false};
bool Built() { return gBuilt; }
void SetBuilt() { gBuilt = true; }
}  // namespace port::pirates

namespace port::pcmenu {
using namespace world;
namespace {

constexpr uint32_t kDamage = 0xE860F513, kLife = 0xC0AF4F1D, kSenses = 0x7C9B685C, kSpawner = 0xDE522669, kPoint = 0xD898656D;  // types of components
constexpr uint32_t kTargetable = 0x3254E042, kTargetPoints = 0xCEAFD99C;  // types as well (game/ComponentTypes.h)
constexpr uint32_t kKinds = 0x282927F9;                             // property of a targetable: for whom, as bits (4 follow the size)
constexpr uint32_t kFromBike = 0x01000000;                          // for a throw from the Vi-O-La; the pirates of the first level have none
constexpr uint32_t kTemplate = 0x4EDF8F0F;                          // link of a spawner to what it copies
constexpr uint32_t kDead = 0xD1C0E907;                              // state of the life component
constexpr uint32_t kHurt = 0x101D2090, kGone = 0xA7E8A08C;          // to the spawner: the copy is dead; it can go, which counts it down
constexpr uint32_t kWake = 0x41435456;                              // message to an entity that sleeps
constexpr uint32_t kMost = 0x0A6B2115;                              // property of a spawner: so many at once
constexpr uint32_t kHealth = 0x91E6BDC4, kTakes = 0xD1076D29;       // type of a component, and its property: what it can take
constexpr uint8_t kOwnRoom = 60, kOwnPirate = 61, kOwnIds = 90;     // for OwnGuid

// ---- places: position and angles of an entity, the angles about x, y and z
using Turn = std::array<std::array<float, 3>, 3>;
constexpr float kDegree = 3.14159265f / 180;

Turn TurnOf(const Bytes& entity) {
    const float x = Get<float>(entity, 35) * kDegree, y = Get<float>(entity, 39) * kDegree, z = Get<float>(entity, 43) * kDegree;
    const float cx = std::cos(x), sx = std::sin(x), cy = std::cos(y), sy = std::sin(y), cz = std::cos(z), sz = std::sin(z);
    return {{{cz * cy, cz * sy * sx - sz * cx, cz * sy * cx + sz * sx}, {sz * cy, sz * sy * sx + cz * cx, sz * sy * cx - cz * sx}, {-sy, cy * sx, cy * cx}}};
}
float Heading(const Bytes& entity) {
    const Turn m = TurnOf(entity);
    return std::atan2(m[0][2], m[2][2]);
}
// The entity stands to (0, height, 0) as it stood to `at`, and is turned about the vertical axis as far as that one has to be to look ahead
void ToOrigin(Bytes* entity, const Bytes& at, float height) {
    const float u = -Heading(at), c = std::cos(u), s = std::sin(u);
    const float x = Get<float>(*entity, 23) - Get<float>(at, 23), y = Get<float>(*entity, 27) - Get<float>(at, 27), z = Get<float>(*entity, 31) - Get<float>(at, 31);
    const Turn m = TurnOf(*entity);
    Turn n = m;
    for (size_t k = 0; k < 3; k++) n[0][k] = c * m[0][k] + s * m[2][k], n[2][k] = -s * m[0][k] + c * m[2][k];
    Set(*entity, 23, c * x + s * z), Set(*entity, 27, height + y), Set(*entity, 31, -s * x + c * z);
    Set(*entity, 35, std::atan2(n[2][1], n[2][2]) / kDegree), Set(*entity, 39, -std::asin(std::clamp(n[2][0], -1.0f, 1.0f)) / kDegree);
    Set(*entity, 43, std::atan2(n[1][0], n[0][0]) / kDegree);
}

// Every GUID of `names` in it becomes another one
void Rename(Bytes* d, const std::unordered_map<Bytes, Bytes>& names) {
    Bytes guid(16, '\0');
    for (size_t i = 0; i + 16 <= d->size(); i++) {
        guid.assign(*d, i, 16);
        if (const auto it = names.find(guid); it != names.end()) d->replace(i, 16, it->second), i += 15;
    }
}
void Rename(World* room, const std::unordered_map<Bytes, Bytes>& names) {
    for (Layer& l : room->layers)
        for (Group& g : l.groups) Rename(&g.chunk->data, names);
    for (Part* p : room->all) {
        Rename(&p->guid, names), Rename(&p->data, names);
        for (Bytes& c : p->conns) Rename(&c, names);
        for (Bytes& l : p->links) Rename(&l, names);
    }
}

Part* FirstOf(const std::vector<Part*>& parts, uint32_t type) {
    const auto it = std::find_if(parts.begin(), parts.end(), [&](const Part* p) { return p->type == type; });
    return it == parts.end() ? nullptr : *it;
}
// The entity of the parts that has this component
Part* OwnerOf(const std::vector<Part*>& parts, const Part* member) {
    for (Part* p : parts) {
        if (p->type != kEntity) continue;
        const auto members = p->Members();
        if (std::find(members.begin(), members.end(), member->guid) != members.end()) return p;
    }
    throw SceneError("a component of no entity");
}

// Of the gullbats' three groups one stays, in the layer that all of them share: the room is one piece then, as the package says of the encounter's own
Layer& OneGroup(World* room, const PirateRooms& rooms) {
    Chunk* const head = room->Root()->Form("HEAD");
    Require(head && (int)room->layers.size() > std::max(rooms.group, rooms.rest), "layers of the gullbats");
    Chunk* const always = AlwaysLoaded(*room);
    Layer &taken = room->layers[(size_t)rooms.group], &rest = room->layers[(size_t)rooms.rest];
    Require(Leaf(always, "LLYR")->data == Pack((uint32_t)1) + rest.Guid(), "the layer that is always there");
    std::vector<Bytes> needs;
    for (Chunk* unit : Forms(head, "LUNT"))
        if (Leaf(unit, "LLYR")->data.find(taken.Guid()) != Bytes::npos)
            for (const Bytes& l : Loads(Leaf(unit, "LRES"))) needs.push_back(l);
    LoadMore(always, needs);
    std::erase_if(head->kids, [&](const auto& k) { return k->form && k->id == "LUNT" && k.get() != always; });
    Leaf(head, "LUNS")->data = Pack((uint16_t)1);
    Bytes& list = Leaf(head, "PGRP")->data;
    constexpr size_t kLayers = 40;  // their number, then the GUIDs
    Require(list.size() == kLayers + 2 + 16 * room->layers.size() && Get<uint16_t>(list, kLayers) == room->layers.size(), "list of the layers");
    list = list.substr(0, kLayers) + Pack((uint16_t)1) + rest.Guid();

    std::move(taken.groups.begin(), taken.groups.end(), std::back_inserter(rest.groups));
    rest.parts.insert(rest.parts.end(), taken.parts.begin(), taken.parts.end());
    const Bytes keep = rest.Guid();
    const auto forms = Forms(room->Root(), "LYRS");
    Require(forms.size() == 1, "the layers' form");
    std::vector<Layer> layers;
    layers.push_back(std::move(rest));
    std::erase_if(forms[0]->kids, [&](const auto& k) { return k->form && k->id == "LAYR" && Leaf(k.get(), "LHED")->data.compare(0, 16, keep); });
    room->layers = std::move(layers);
    return room->layers[0];
}

struct Pools {
    Strings words;
    Pool conditions, values, theirConditions, theirValues;
};

void Put(World* to, Layer* into, const World& from, const PirateBand& band, uint8_t own, const PirateRooms& rooms, const Bytes& like, Pools* pools) {
    Part* const spawner = to->byGuid.at(like);
    // ---- what it copies so far
    std::vector<Part*> old;
    const Part* root = nullptr;
    Bytes end;
    {
        std::vector<Part*> roots;
        for (const Bytes& l : spawner->links) {
            if (Kind(l) != kTemplate) continue;
            Part* const e = to->Of(Target(l));
            if (std::none_of(e->links.begin(), e->links.end(), [](const Bytes& x) { return !x.compare(0, 4, "PMET"); })) roots.push_back(e);
            end = l.substr(20);
        }
        Require(roots.size() == 1, "what the spawner copies");
        root = roots[0];
        // the entities below it, and where their links lead: what spawners of its own copy, and the points of its route
        std::set<const Part*> have;
        for (std::vector<Part*> todo{roots[0]}; !todo.empty();) {
            Part* const e = todo.back();
            todo.pop_back();
            if (!have.insert(e).second) continue;
            for (Part* p : to->all)
                if (p->type == kEntity && std::any_of(p->links.begin(), p->links.end(), [&](const Bytes& l) { return !l.compare(0, 4, "PMET") && Target(l) == e->guid; })) todo.push_back(p);
            for (Part* p : to->Entity(e)) {
                old.push_back(p);
                if (p->type != kSpawner && p->type != kPoint) continue;
                for (const Bytes& l : p->links)
                    if (const auto it = to->byGuid.find(Target(l)); it != to->byGuid.end() && it->second->type == kEntity) todo.push_back(it->second);
            }
        }
    }
    const std::vector<Part*> pirate = from.Tree(band.pirate);
    const Part *const damage = FirstOf(pirate, kDamage), *const theirs = FirstOf(pirate, kLife), *const senses = FirstOf(pirate, kSenses), *const sensed = FirstOf(old, kSenses);
    Require(damage && theirs && FirstOf(old, kDamage) && !senses == !sensed, "the parts of an enemy");
    const Bytes at = OwnerOf(pirate, damage)->data;

    // ---- the pirate with names of its own; what the room tells the old one's senses goes to its senses
    std::unordered_map<Bytes, Bytes> names{{rooms.from, rooms.into}};
    for (const Part* p : pirate) names[p->guid] = OwnGuid(p->guid, own);
    if (senses) names[senses->guid] = sensed->guid;
    std::set<Bytes> awake;  // asleep until something of the first level wakes them: here from the start
    for (const Part* p : from.all)
        if (!names.count(p->guid))
            for (const Bytes& c : p->conns)
                if (MessageOf(c) == kWake) awake.insert(To(c));
    const auto moved = [&](const Bytes& d) {  // its texts, and the names of the room and of its parts
        Bytes out = pools->words.Moved(d);
        Rename(&out, names);
        return out;
    };
    std::map<const Part*, Part*> copy;
    std::vector<Part*> made;
    for (const Part* p : pirate) {
        auto n = std::make_unique<Part>(*p);
        std::erase_if(n->conns, [&](const Bytes& c) { return !names.count(To(c)); });
        std::map<Bytes, uint16_t> order;  // the connections of a state have numbers without a gap
        for (Bytes& c : n->conns) {
            if (c[26]) Set(c, 27, pools->conditions.Put(moved(pools->theirConditions.At(Get<uint16_t>(c, 27)))));
            if (c[31]) Set(c, 32, pools->values.Put(moved(pools->theirValues.At(Get<uint16_t>(c, 32)))));
            Set(c, 24, order[c.substr(0, 4)]++);
        }
        std::erase_if(n->links, [&](const Bytes& l) { return !names.count(Target(l)); });
        n->data = moved(n->data);
        if (p->type == kEntity) {
            ToOrigin(&n->data, at, rooms.height);
            if (awake.count(p->guid)) n->data[4] = 1;
            if (p == pirate[0]) n->data.replace(4, 3, root->data, 4, 3);
            for (size_t k = 0; k < 3; k++) {  // grown from the feet
                const float feet = k == 1 ? rooms.height : 0;
                Set(n->data, 23 + 4 * k, feet + (Get<float>(n->data, 23 + 4 * k) - feet) * band.size);
                Set(n->data, 47 + 4 * k, Get<float>(n->data, 47 + 4 * k) * band.size);
            }
        }
        if (p->type == kHealth && band.health > 0) {
            const size_t takes = n->data.find(Pack(kTakes, (uint16_t)4));
            Require(takes != Bytes::npos, "what a pirate can take");
            Set(n->data, takes + 6, band.health);
        }
        Rename(&n->guid, names);
        for (Bytes& c : n->conns) Rename(&c, names);
        for (Bytes& l : n->links) Rename(&l, names);
        made.push_back(n.get()), copy[p] = n.get();
        to->parts.push_back(std::move(n));
    }

    // ---- and what the one before it had for the Vi-O-La: what a throw aims at
    const Part* const points = FirstOf(made, kTargetPoints);
    Part* const body = OwnerOf(made, copy.at(damage));
    const auto aimed = std::find_if(old.begin(), old.end(), [](const Part* p) {
        const size_t kinds = p->type == kTargetable ? p->data.find(Pack(kKinds, (uint16_t)12, (uint32_t)4)) : Bytes::npos;
        return kinds != Bytes::npos && Get<uint32_t>(p->data, kinds + 10) == kFromBike;
    });
    Require(points && aimed != old.end() && (*aimed)->links.size() == 1, "what a throw aims at");
    auto aim = std::make_unique<Part>(**aimed);
    aim->guid = OwnGuid((*aimed)->guid, own), aim->conns.clear();
    aim->links[0].replace(4, 16, points->guid);
    body->data += aim->guid, Set(body->data, 63, Get<uint32_t>(body->data, 63) + 1);
    made.push_back(aim.get());
    to->parts.push_back(std::move(aim));

    // ---- its death counts for the encounter. The condition has to be one of its own: without one the game crashes
    Bytes value(5, '\0');  // what the gullbats send along
    for (const Part* p : old)
        for (const Bytes& c : p->conns)
            if (MessageOf(c) == kHurt && c[31]) value = c.substr(31, 5);
    Part* const life = copy.at(theirs);
    const auto dies = std::find_if(life->conns.begin(), life->conns.end(), [](const Bytes& c) { return Kind(c) == kDead && c[26]; });
    Require(dies != life->conns.end(), "nothing of the pirate tells its death");
    Bytes tell = *dies;
    Set(tell, 4, kHurt), tell.replace(8, 16, spawner->guid).replace(31, 5, value);
    Send(life, tell);
    Set(tell, 4, kGone), tell.replace(31, 5, 5, '\0');
    Send(life, tell);

    // ---- and it stands where the old one stood: each entity a group of its own, as what a spawner copies is
    const std::set<const Part*> gone(old.begin(), old.end());
    const Bytes header = into->groups.at(0).chunk->header;
    std::erase_if(into->groups, [&](const Group& g) { return gone.count(g.parts.at(0)) != 0; });
    std::erase_if(into->parts, [&](const Part* p) { return gone.count(p) != 0; });
    for (const Part* p : old) to->byGuid.erase(p->guid);
    for (Part* p : made) Require(to->byGuid.emplace(p->guid, p).second, "a component twice");
    std::erase_if(spawner->links, [](const Bytes& l) { return Kind(l) == kTemplate; });
    for (Part* e : made) {
        if (e->type != kEntity) continue;
        Group g{std::make_unique<Chunk>(), {}};
        g.chunk->id = "GGOB", g.chunk->header = header, g.chunk->data = e->guid;
        for (const Bytes& m : e->Members()) g.parts.push_back(to->Of(m));
        g.parts.push_back(e);
        into->groups.push_back(std::move(g));
        spawner->links.push_back(Pack(kTemplate) + e->guid + end);
    }
    const size_t most = spawner->data.find(Pack(kMost, (uint16_t)4));
    Require(most != Bytes::npos, "the spawner's number");
    Set(spawner->data, most + 6, band.most);
}

}  // namespace

const PirateRooms& ThePirates() {
    static const PirateRooms rooms{Hex("621fe2f44e10f04baee782d3ca2ffcfa"), Hex("c196177c5a1b2542bb8855e0ed2c4055"), Hex("c9af341ea357094ba9fefb4d0cda20f8"),
                                   996, 5308, 2, 3, {{957, 5300, 3, {954, 955}}, {958, 5300, 1, {}, 130, 1.5f}}, 0.5f};
    return rooms;
}

Bytes MakePirateRoom(const Bytes& like, const Bytes& from, const PirateRooms& rooms, AssetLibrary* library, std::map<Bytes, Bytes>* loads) {
    World to(like), theirs(from);
    Require((int)to.all.size() == rooms.likeCount && (int)theirs.all.size() == rooms.fromCount, "rooms of another version");
    std::vector<Bytes> spawners;
    std::vector<std::pair<Bytes, Bytes>> starts;  // points that start another spawner
    for (const PirateBand& b : rooms.bands) {
        const Part* const p = to.At(b.spawner);
        Require(p->type == kSpawner && to.layers.at((size_t)rooms.group).Has(p), "a spawner of the gullbats");
        spawners.push_back(OwnGuid(p->guid, kOwnRoom));
        for (const int n : b.points) starts.emplace_back(OwnGuid(to.At(n)->guid, kOwnRoom), spawners.back());
    }
    // its own names: both rooms can be there at once, and a GUID twice makes both silent
    std::unordered_map<Bytes, Bytes> names{{rooms.like, rooms.into}};
    for (const Part* p : to.all) names[p->guid] = OwnGuid(p->guid, kOwnRoom);
    for (const Layer& l : to.layers)
        for (const Group& g : l.groups) names.try_emplace(g.chunk->data.substr(0, 16), OwnGuid(g.chunk->data.substr(0, 16), kOwnRoom));
    Rename(&to, names);
    for (const char* pool : {"SDEC", "SDAP"}) Rename(&Leaf(to.Root()->Form("SDTA"), pool)->data, names);
    to.byGuid.clear();
    for (Part* p : to.all) Require(to.byGuid.emplace(p->guid, p).second, "a component twice");

    Layer& layer = OneGroup(&to, rooms);
    Pools pools{Strings(Leaf(theirs.Root(), "STRP"), Leaf(to.Root(), "STRP")), Pool(Leaf(to.Root()->Form("SDTA"), "SDEC")), Pool(Leaf(to.Root()->Form("SDTA"), "SDAP")),
                Pool(Leaf(theirs.Root()->Form("SDTA"), "SDEC")), Pool(Leaf(theirs.Root()->Form("SDTA"), "SDAP"))};
    for (const auto& [guid, spawner] : starts) {
        Part* const point = to.byGuid.at(guid);
        Require(point->type == kPoint && point->conns.size() == 1, "a point of the gullbats");
        point->conns[0].replace(8, 16, spawner);
    }
    for (size_t i = 0; i < rooms.bands.size(); i++) Put(&to, &layer, theirs, rooms.bands[i], (uint8_t)(kOwnPirate + i), rooms, spawners[i], &pools);

    // only what is still there gets a message, and only what is used stays
    std::vector<Part*> left;
    for (const Group& g : layer.groups) left.insert(left.end(), g.parts.begin(), g.parts.end());
    left.insert(left.end(), layer.parts.begin(), layer.parts.end());
    std::set<Bytes> here;
    for (const Part* p : left) here.insert(p->guid);
    std::map<std::pair<Bytes, Bytes>, int> places;
    to.data.clear();
    for (Part* p : left) {
        std::erase_if(p->conns, [&](const Bytes& c) { return !here.count(To(c)); });
        std::map<Bytes, uint16_t> order;
        for (size_t i = 0; i < p->conns.size(); i++) {
            Bytes& c = p->conns[i];
            Set(c, 24, order[c.substr(0, 4)]++);
            c.replace(39, 4, OwnGuid(p->guid, (uint8_t)(kOwnIds + i)).substr(0, 4)), Set(c, 39, (uint32_t)(Get<uint32_t>(c, 39) + i));
        }
        const auto [it, first] = places.try_emplace({p->header, p->data}, (int)to.data.size());
        if (first) to.data.emplace_back(p->header, p->data);
        p->place = it->second;
    }
    InOrder(&layer);

    // ---- what the pirates are made of: of all that the first level loads, what they name
    std::set<Bytes> named;
    for (const PirateBand& b : rooms.bands)
        for (const Part* p : theirs.Tree(b.pirate))
            for (const Bytes& g : library->Named(p->data)) named.insert(g);
    const std::set<Bytes> needs = library->Closure(named);
    std::set<Bytes> listed;
    for (Chunk* unit : Forms(theirs.Root(), "LUNT"))
        for (const Bytes& l : Loads(Leaf(unit, "LRES")))
            if (needs.count(l.substr(4))) listed.insert(l);
    Require(!listed.empty(), "the pirates' data");
    for (const Bytes& l : listed) loads->emplace(l.substr(4), library->Find(l.substr(4))->type);
    LoadMore(AlwaysLoaded(to), {listed.begin(), listed.end()});
    return to.Write();
}

PirateRoom PiratesForValley(std::ifstream& package, const Bytes& contents, const std::string& path) {
    const auto start = std::chrono::steady_clock::now();
    const std::filesystem::path romfs = HostPath(path).parent_path().parent_path(), suits = romfs / "Worlds" / "Suits";
    const PirateRooms& rooms = ThePirates();
    PirateRoom out;
    Bytes like, from;
    for (const Asset& a : Assets(contents)) {
        if (a.type != "ROOM") continue;
        if (a.guid == rooms.into) out.entry = a.entry;
        if (a.guid != rooms.like && a.guid != rooms.from) continue;
        Require(a.size < (64u << 20) && a.size == a.stored, "a room in the patch package");
        (a.guid == rooms.like ? like : from) = ReadPart(package, a.offset, a.size);
    }
    Require(out.entry && !like.empty() && !from.empty(), "rooms of the patch package");
    AssetLibrary library;  // first the packages that are open in the desert
    library.Add(romfs / "Preload" / "DuplicateData.pak", true);
    library.Add(HostPath(path), true);
    library.Add(suits / "universeRoom.pak", true);
    library.Add(romfs / "Preload" / "MPR4" / "PreloadMP4.pak", true);
    library.Add(romfs / "MiscData.pak", true);
    library.Add(suits / "Sol Valley" / "zone_solValley.pak", true);
    library.Add(suits / "Gal Fed" / "zone_galFed.pak", false);
    library.Add(suits / "Gal Fed" / "gf_1050_courtyardFirefight.pak", false);
    std::map<Bytes, Bytes> loads;
    out.room = MakePirateRoom(like, from, rooms, &library, &loads);
    uint64_t size = 0;
    for (const auto& [guid, type] : loads) {
        if (library.Always(guid)) continue;
        out.added.push_back(library.InFile(guid));
        size += Get<uint64_t>(out.added.back().entry, 44);
    }
    Log("pirates: they come in Sol Valley (%zu assets, %zu of them from other packages, %.1f MB, %.2f s)", loads.size(), out.added.size(), (double)size / 1e6,
        std::chrono::duration<double>(std::chrono::steady_clock::now() - start).count());
    return out;
}

}  // namespace port::pcmenu
