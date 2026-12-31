// LiveOutside.h says what for
#include "LiveOutside.h"

#include <cstring>

#include "World.h"

namespace port::pcmenu {
using namespace world;
namespace {

constexpr uint32_t kCamera = 0x4FE57689, kShot = 0x89F426F2, kTimer = 0x046FAD23, kRelay = 0x8FE0BFC9, kScene = 0xC9EEBC83;  // components
constexpr uint32_t kModels = 0x451740EB, kFigure = 0xDF31EC16, kPlays = 0xD298FC35, kBody = 0x89066AB4;  // kPlays: takes the scene's motions for its figure
constexpr uint32_t kFog = 0x1B9CD84F, kZone = 0x84FB5798, kLamp = 0x9EE5541D;
constexpr uint32_t kShotCamera = 0x3EEAA5E1, kNextShot = 0xF8FCA7BC, kActor = 0x3D44A0CC, kMoves = 0xAE011D24;  // links
constexpr uint32_t kBegins = 0xA9D82964, kOver = 0x8A1BEC43, kSent = 0xB4A0C8C1;                               // states: of a shot, and of a relay
constexpr uint32_t kRun = 0xD432447E, kWake = 0x41435456, kSleep = 0x49435456, kFogOn = 0xB1766945, kFogOff = 0xD8D934C6;  // messages
// for OwnGuid; kIds and up: numbers of messages
constexpr uint8_t kCover = 32, kSeen = 33, kThings = 34, kLamps = 50, kSwitchOn = 60, kSwitchOff = 61, kIds = 100;
constexpr float kUp = 300;  // so high above the hangar's zero that nothing of it is in the picture

constexpr char kOldClip[] = "gf_1080_BossOutro_shot31_CinematicCamera", kClip[] = "gf_1080_BossOutro_shot33_CinematicCamera";
constexpr char kStands[] = "combat_idle_federation_mech_25m";  // the launcher poses it; this one only keeps it alive

// place | yaw, pitch | how far it reaches | colour | how bright | half its angle. All as strong; brightness does not fall with the distance
struct Lamp {
    float x, y, z, yaw, pitch, reach, r, g, b, range, angle;
};
constexpr Lamp kLampsOutside[] = {
    {-71, 317, -91, -46, 3, 600, .8f, .9f, 1, 12, 75},          // the mech and the house at the left
    {-60, 303, -111, -22, 2, 600, .85f, .93f, 1, 42, 90},
    {-60, 352, -64, -17, 18, 600, .8f, .9f, 1, 11, 90},
    {-127, 328, -85, -80, 9, 600, .8f, .74f, 1, 480, 90},       // the ground and what stands far behind
    {-163, 336, -24, -120, 4, 600, .72f, .6f, 1, 200, 90},
    {-195, 350, -80, 51, 45, 600, .6f, .7f, 1, 180, 90},
    {-85.5f, 304, -72, -39, -25, 40, .1f, .9f, 1, 18, 80},      // from the mech's gun
    {-61, 302, -100.5f, -70, -6.5f, 14, .86f, .93f, 1.12f, 58, 18},  // the soldiers in front
    {-60.5f, 302, -97, -77, -2.4f, 14, .86f, .93f, 1.12f, 75, 20},
};

struct Change {
    size_t at;
    Bytes was, now;
};
Bytes Changed(const Part* p, size_t size, std::initializer_list<Change> changes) {
    Bytes d = p->data;
    Require(d.size() == size, "a part of the hangar of another size");
    for (const Change& c : changes) {
        Require(c.was.size() == c.now.size() && !d.compare(c.at, c.was.size(), c.was), "a value in the hangar is another one");
        d.replace(c.at, c.now.size(), c.now);
    }
    return d;
}
Bytes Floats(std::initializer_list<float> values) {
    Bytes out;
    for (const float v : values) out += Pack(v);
    return out;
}
struct Where {
    Vec3 place{0, kUp, 0}, angle{0, 0, 0}, scale{1, 1, 1};
};

// The room, and what is made in it
class Maker {
public:
    Maker(const Bytes& file, const Ending& ending) : room(file) {
        Require((int)room.all.size() == ending.count, "a room of another version");
        const auto layer = std::find_if(room.layers.begin(), room.layers.end(), [&](const Layer& l) { return l.Guid() == ending.layer; });
        Require(layer != room.layers.end(), "the layer with the scene");
        mInto = &*layer;
    }
    Part* Of(int entity, uint32_t type) const {
        Require(room.At(entity)->type == kEntity, "an entity of the hangar");
        return room.Member(entity, type);
    }
    // without its connections. data: null, it shares the original's
    Part* Copy(const Part* from, uint8_t what, const Bytes* data = nullptr) {
        auto n = std::make_unique<Part>();
        n->type = from->type, n->number = -1, n->guid = OwnGuid(from->guid, what);
        n->header = from->header, n->data = data ? *data : from->data, n->place = from->place;
        Require(room.byGuid.emplace(n->guid, n.get()).second, "a GUID twice");
        if (data) n->place = (int)room.data.size(), room.data.emplace_back(n->header, n->data);
        made.push_back(n.get()), mInto->parts.push_back(n.get()), room.parts.push_back(std::move(n));
        return made.back();
    }
    // An entity of its own: no parent, so it names no root either
    Part* Entity(int like, uint8_t what, const std::vector<Part*>& members, const Where& where, bool awake) {
        const Part* const from = room.At(like);
        Bytes d = from->data.substr(0, 63);
        Require(from->type == kEntity && from->data.size() == 67 + 16 * from->Members().size(), "an entity of the hangar");
        d[4] = awake;
        d.replace(7, 16, Bytes(16, '\0'));
        const Vec3 &p = where.place, &a = where.angle, &s = where.scale;
        d.replace(23, 36, Floats({p.x, p.y, p.z, a.x, a.y, a.z, s.x, s.y, s.z}));
        d += Pack((uint32_t)members.size());
        for (const Part* m : members) d += m->guid;
        return Copy(from, what, &d);
    }
    void Connect(Part* from, Bytes like, const Part* to) {
        like.replace(8, 16, to->guid), like.replace(39, 4, Id(to));
        Send(from, std::move(like));
    }
    void Link(Part* from, Bytes like, const Part* to) {
        Require(like.size() == 30, "a link of the hangar");
        like.replace(4, 16, to->guid), like.replace(26, 4, Id(to));
        from->links.push_back(std::move(like));
    }
    Bytes Text(const Bytes& s) {  // place and length in the room's texts
        Bytes& all = Leaf(room.Root(), "STRP")->data;
        const uint32_t at = Get<uint32_t>(all, 8);
        Require(all.size() == 12 + (size_t)at, "size of the room's texts");
        all += s + '\0', Set(all, 8, (uint32_t)(all.size() - 12));
        return Pack(at, (uint32_t)s.size());
    }
    Bytes TextAt(const Bytes& d, size_t at) const {
        const Bytes& all = Leaf(room.Root(), "STRP")->data;
        const size_t from = 12 + (size_t)Get<uint32_t>(d, at), size = Get<uint32_t>(d, at + 4);
        Require(from + size < all.size(), "a text of the room");
        return all.substr(from, size + 1);
    }
    Bytes Write() {
        InOrder(mInto);
        return room.Write();
    }

    World room;
    std::vector<Part*> made;

private:
    Bytes Id(const Part* to) { return OwnGuid(to->guid, mId++).substr(0, 4); }
    Layer* mInto;
    uint8_t mId = kIds;
};

Bytes LinkOf(const Part* p, uint32_t kind, const Part* to = nullptr) {
    for (const Bytes& l : p->links)
        if (Kind(l) == kind && (!to || Target(l) == to->guid)) return l;
    throw SceneError("a link of the scene");
}
Bytes ConnOf(const Part* p, uint32_t state, uint32_t message) {  // one that goes to another entity, without condition and value
    for (const Bytes& c : p->conns)
        if (Kind(c) == state && MessageOf(c) == message && !c[26] && !c[31] && !c[38]) return c;
    throw SceneError("a message of the scene");
}
Vec3 PlaceOf(const Part* entity) { return {Get<float>(entity->data, 23), Get<float>(entity->data, 27), Get<float>(entity->data, 31)}; }

}  // namespace

const OutsideFrom& TheOutsideFrom() {
    static const OutsideFrom from{5672, 5673, 5664, 5627, 5047, 5046, 5573, 5574, 1836, 5654, 5595, 4882, {5646, 5647, 5648, 5649}};
    return from;
}

WithOutside AddOutside(const Bytes& file, const Ending& ending, const OutsideFrom& from, AssetLibrary* library) {
    Maker in(file, ending);
    const Bytes models = Hex("743714f4a7060e439bb186d47e5dbbf5");  // the places of all that stands outside, from the room that has it

    // ---- the relays: awake for as long as the two shots run
    const Part *const likeOn = in.Of(from.on, kRelay), *const likeOff = in.Of(from.off, kRelay);
    Part *const on = in.Copy(likeOn, kSwitchOn), *const off = in.Copy(likeOff, kSwitchOff);
    in.Entity(from.on, kSwitchOn, {on}, {PlaceOf(in.room.At(from.on))}, true), in.Entity(from.off, kSwitchOff, {off}, {PlaceOf(in.room.At(from.off))}, true);
    const Bytes wake = ConnOf(likeOn, kSent, kWake), sleep = ConnOf(likeOff, kSent, kSleep);

    // ---- two shots behind the last one
    const Part *const camera = in.Of(from.camera, kCamera), *const quiet = in.Of(from.quiet, kTimer);
    Part *const lastEntity = in.room.At(from.shot), *const last = in.Of(from.shot, kShot);
    const Part* const timer = in.Of(from.shot, kTimer);
    Require(quiet->data.size() == 26 && !Get<uint32_t>(quiet->data, 12), "a timer that does nothing");
    Require(in.TextAt(camera->data, 112) == Bytes(kOldClip, sizeof kOldClip), "the camera of the scene's last shot");
    Require(std::none_of(last->links.begin(), last->links.end(), [](const Bytes& l) { return Kind(l) == kNextShot; }), "the scene's last shot is not the last one");
    const Bytes next = [&] {
        for (const Part* p : in.room.all)
            if (p->type == kShot)
                for (const Bytes& l : p->links)
                    if (Kind(l) == kNextShot && Target(l) == lastEntity->guid) return l;
        throw SceneError("the way to the scene's last shot");
    }();
    const Bytes begins = ConnOf(last, kBegins, kRun), over = ConnOf(last, kOver, kRun);
    const Bytes cameraData = Changed(camera, 244, {{90, Hex("5b67b25b2c5d725996cbad7747196c54"), Hex("5b67b25b2c5d725996cbad7747196c54")},
                                                   {112, camera->data.substr(112, 8), in.Text(kClip)}});
    WithOutside out;
    Part* before = last;
    for (const uint8_t what : {kCover, kSeen}) {
        Part *const eye = in.Copy(camera, what, &cameraData), *const time = in.Copy(timer, what, &quiet->data), *const shot = in.Copy(last, what);
        std::vector<Part*> eyes;
        for (const Bytes& g : in.room.At(from.camera)->Members()) eyes.push_back(g == camera->guid ? eye : in.Copy(in.room.Of(g), what));
        const Part* const eyeEntity = in.Entity(from.camera, what, eyes, {}, true);
        for (const Bytes& c : last->conns)
            if (To(c) == timer->guid) in.Connect(shot, c, time);
        Require(shot->conns.size() == 3, "what the shot tells its timer");
        in.Link(shot, LinkOf(last, kShotCamera), eyeEntity);
        const Part* const entity = in.Entity(from.shot, what, {shot, time}, {PlaceOf(lastEntity)}, true);
        in.Link(before, next, entity);
        what == kCover ? in.Connect(shot, begins, on) : in.Connect(shot, over, off);
        std::memcpy(what == kCover ? out.parts.cover : out.parts.shot, eye->guid.data(), 16);
        before = shot;
    }

    if (library) {
        const auto switched = [&](const Part* entity) { in.Connect(on, wake, entity), in.Connect(off, sleep, entity); };

        // ---- the set
        const Bytes set = Changed(in.Of(from.set, kModels), 120, {{12, Hex("90493e30445b344bb1197f6d411c4843"), models}});
        switched(in.Entity(from.set, kThings, {in.Copy(in.Of(from.set, kModels), kThings, &set)}, {}, false));

        // ---- the mech: no actor of the scene, which hides those without a motion for the shot
        const Part* const figure = in.Of(from.mech, kFigure);
        const Bytes mech = Changed(figure, 184, {{26, Hex("5e5d36ba847afb5db7e0378c8feb0af4"), Hex("9ed548ac94452349a34bd5459f7882d4")},
                                                 {48, Hex("5ff031424bb0c647b92fde3af331a3b1"), Hex("464b26ad45f65e468f752bc14948fbac")},
                                                 {70, Pack(4196u, 14u), in.Text(kStands)},
                                                 {176, Bytes(1, 0), Bytes(1, 1)},
                                                 {183, Bytes(1, 0), Bytes(1, 1)}});
        Part* const shown = in.Copy(figure, kThings, &mech);
        switched(in.Entity(from.mech, kThings, {shown, in.Copy(in.Of(from.mech, kBody), kThings)}, {{-95, kUp, -73}}, false));
        std::memcpy(out.parts.mech, shown->guid.data(), 16);

        // ---- the soldiers: actors of the scene, which wakes them and gives them their motions. Those in the hangar stay there
        Part* const scene = in.Of(from.scene, kScene);
        for (const int soldier : from.soldiers) {
            const Bytes actor = LinkOf(scene, kActor, in.room.At(soldier));
            const Part* const plays = in.Of(soldier, kPlays);
            Part *const part = in.Copy(plays, kThings), *const body = in.Copy(in.Of(soldier, kFigure), kThings);
            in.Link(part, LinkOf(plays, kMoves, in.Of(soldier, kFigure)), body);
            in.Link(scene, actor, in.Entity(soldier, kThings, {part, body, in.Copy(in.Of(soldier, kBody), kThings)}, {}, false));
        }

        // ---- the fog: its entity is always awake, as the game's are, and its zone switched. The amount must never be 0, that gives white pictures.
        // Distance and amount there; its own light and how strong that is; what it does to other light; between which heights
        const Bytes fog = Changed(in.Of(from.fog, kFog), 209, {{12, Floats({75}), Floats({300})},
                                                              {22, Floats({.8f}), Floats({.06f})},
                                                              {52, Floats({1, 1, 1}), Floats({.25f, .32f, .38f})},
                                                              {74, Floats({0}), Floats({19})},
                                                              {84, Hex("a7a64c3f28ab6d3f0000803f"), Floats({.9f, .8f, 1})},
                                                              {162, Floats({-85}), Floats({288})},
                                                              {172, Floats({120}), Floats({336})}});
        const Part* const likeZone = in.Of(from.fog, kZone);
        const Bytes zone = Changed(likeZone, 141, {{20, Pack(99u), Pack(200u)}, {30, Bytes(1, 0), Bytes(1, 0)}});  // before all others; off at first
        Part* const area = in.Copy(likeZone, kThings, &zone);
        in.Entity(from.fog, kThings, {in.Copy(in.Of(from.fog, kFog), kThings, &fog), area}, {{0, kUp, 4}}, true);
        in.Connect(on, ConnOf(in.Of(from.fogOn, kRelay), kSent, kFogOn), area), in.Connect(off, ConnOf(in.Of(from.fogOff, kRelay), kSent, kFogOff), area);

        // ---- the lamps
        uint8_t number = kLamps;
        for (const Lamp& l : kLampsOutside) {
            const Part* const like = in.Of(from.lamp, kLamp);
            const Bytes lamp = Changed(like, 657, {{12, Bytes(1, 0), Bytes(1, 1)},
                                                   {153, Floats({5}), Floats({l.angle * .6f})},  // where it starts to get darker
                                                   {163, Floats({35}), Floats({l.angle})},
                                                   {251, Floats({100}), Floats({l.range})},
                                                   {277, Hex("560e4940"), Floats({400000})},
                                                   {308, Hex("0000803fb8938d3e7263503d"), Floats({l.r, l.g, l.b})}});
            switched(in.Entity(from.lamp, number, {in.Copy(like, number, &lamp)}, {{l.x, l.y, l.z}, {l.pitch, l.yaw, 0}, {l.reach, l.reach, l.reach}}, false));
            number++;
        }

        // ---- what they are made of. A few parts of the mech's effects are in no open package: it never plays those
        std::set<Bytes> named;
        for (const Part* p : in.made)
            for (const Bytes& g : library->Named(p->data)) named.insert(g);
        Chunk* const unit = UnitOf(in.room, ending);
        const std::set<Bytes> always = Loads(Leaf(AlwaysLoaded(in.room), "LRES")), scenes = Loads(Leaf(unit, "LRES"));
        std::vector<Bytes> more;
        bool there = false;
        for (const Bytes& g : library->Closure(named)) {
            const Asset& a = *library->Find(g);
            Bytes l = Bytes(a.type.rbegin(), a.type.rend()) + g;
            if (always.count(l) || scenes.count(l)) continue;
            more.push_back(std::move(l)), out.bytes += a.size;
            if (!library->Always(g)) out.added.push_back({library->Entry(g), library->About(g), library->Stored(g)}), there |= g == models;
        }
        Require(there && out.added.size() <= 6, "the list of what stands outside");
        out.assets = more.size();
        LoadMore(unit, more);
    }
    out.components = in.made.size();
    out.room = in.Write();
    return out;
}

WithOutside HangarOutside(const Bytes& room, const std::filesystem::path& patch, bool bare) {
    if (bare) return AddOutside(room, TheEnding(), TheOutsideFrom(), nullptr);
    const std::filesystem::path romfs = patch.parent_path().parent_path(), suits = romfs / "Worlds" / "Suits", fleet = suits / "Gal Fed";
    AssetLibrary library;  // those of the hangar and the one that is open in every room; the last is not open there
    library.Add(romfs / "Preload" / "DuplicateData.pak", true);
    library.Add(patch, true);
    library.Add(romfs / "Preload" / "MPR4" / "PreloadMP4.pak", true);
    library.Add(fleet / "gf_1080_hangar.pak", true);
    library.Add(fleet / "zone_galFed.pak", true);
    library.Add(suits / "universeRoom.pak", true);
    library.Add(fleet / "gf_1020_entryHall.pak", false);
    return AddOutside(room, TheEnding(), TheOutsideFrom(), &library);
}

}  // namespace port::pcmenu
