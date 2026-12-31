// src/pcmenu/LiveOutside.cpp: two shots more behind the last one of a scene, in a "hangar" made here (no game data).
// LiveOutsideTest <romfs> <directory with codes.bin> builds the game's own into it: hangar.room and the new assets
#include "../src/pcmenu/LiveOutside.h"

#include <cstring>

#include "../src/pcmenu/World.h"
#include "PlaceMaker.h"
#include "port/PcMenu.h"
#include "port/Port.h"
#include "port/Settings.h"

namespace {

using world::Hex;
constexpr uint32_t kRelay = 0x8FE0BFC9, kShot = 0x89F426F2, kTimer = 0x046FAD23, kCamera = 0x4FE57689, kFigure = 0xDF31EC16;
constexpr uint32_t kBegins = 0xA9D82964, kOver = 0x8A1BEC43, kSent = 0xB4A0C8C1, kRun = 0xD432447E, kWake = 0x41435456, kSleep = 0x49435456;
constexpr uint32_t kNext = 0xF8FCA7BC, kEye = 0x3EEAA5E1, kActor = 0x3D44A0CC, kMoves = 0xAE011D24, kFogOn = 0xB1766945, kFogOff = 0xD8D934C6;
const Bytes kList = Hex("743714f4a7060e439bb186d47e5dbbf5"), kMech = Hex("9ed548ac94452349a34bd5459f7882d4");

bool Stops(const auto& call) {
    try {
        call();
    } catch (const SceneError&) {
        return true;
    }
    return false;
}
Bytes Raw(size_t size, std::initializer_list<std::pair<size_t, Bytes>> values) {  // without its type
    Bytes d(size - 4, 'd');
    for (const auto& [at, value] : values) d.replace(at - 4, value.size(), value);
    return d;
}

struct Hangar : Place {
    int number = 0;
    uint32_t id = 0x1000;
    OutsideFrom from;
    Ending ending;
    int last, before, scene, camera, hall, models;
    std::vector<int> soldiers;

    int New(uint32_t type, const Bytes& more = {}) { return Add(type, G('c', ++number), more); }
    int Thing(const std::vector<int>& members, bool awake, int parent = -1) {
        const int e = Entity(G('e', ++number), members);
        parts[(size_t)e].data[4] = awake;
        if (parent >= 0) Join(e, 0x54454D50, parent), parts[(size_t)e].data.replace(7, 16, parts[(size_t)parent].guid);
        return e;
    }
    void Join(int a, uint32_t kind, int b) { parts[(size_t)a].links.push_back(Pack(kind) + parts[(size_t)b].guid + Pack(0u, (uint8_t)1, (uint8_t)1, id++)); }
    void Tell(int a, uint32_t state, uint32_t message, int b, bool same = false) {
        auto& c = parts[(size_t)a].conns;
        const auto order = (uint16_t)std::count_if(c.begin(), c.end(), [&](const Bytes& x) { return Get<uint32_t>(x, 0) == state; });
        c.push_back(Pack(state, message) + parts[(size_t)b].guid + Pack(order) + Bytes(10, '\0') + Pack((uint8_t)1, (uint8_t)1, (uint8_t)same, id++));
    }
    Hangar() {
        Text("something");
        const Bytes clip = Text("gf_1080_BossOutro_shot31_CinematicCamera").substr(2);
        NewFloor('F');
        const Bytes one(1, '\1'), none(1, '\0');
        models = New(0x451740EB, Raw(120, {{12, Hex("90493e30445b344bb1197f6d411c4843")}}));
        const int set = Thing({models}, true), nothing = New(kPlain), relay = New(kRelay);
        NewFloor('F');
        const int parent = Thing({New(0xD645278A)}, true);
        const int other = New(0xC3CCC605);
        camera = New(kCamera, Raw(244, {{90, Hex("5b67b25b2c5d725996cbad7747196c54")}, {112, clip}}));
        const int eye = Thing({camera, other}, true, parent);
        const int timer = New(kTimer, Raw(60, {{12, Pack(3u)}})), quietTimer = New(kTimer, Raw(26, {{12, Pack(0u)}}));
        last = New(kShot, "a shot"), before = New(kShot, "another");
        const int shot = Thing({last, timer}, true, parent), earlier = Thing({before, quietTimer}, true, parent);
        Join(last, kEye, eye), Join(last, 0x7C368713, set), Join(before, kEye, eye), Join(before, kNext, shot);
        const int on = New(kRelay), off = New(kRelay), fogOn = New(kRelay), fogOff = New(kRelay);
        const int onEntity = Thing({on}, true), offEntity = Thing({off}, true), fogOnEntity = Thing({fogOn}, true), fogOffEntity = Thing({fogOff}, true);
        Tell(last, kBegins, 0x94B33AF7, timer, true), Tell(last, kOver, 0xFDD4EC9C, timer, true), Tell(last, 0xBF22DA77, 0x84B4F938, timer, true);
        Tell(last, kBegins, kRun, on), Tell(last, kOver, kRun, off), Tell(timer, 0xF86EE5C1, kRun, nothing);
        Tell(on, kSent, 0x41434D50, nothing), Tell(on, kSent, kWake, set), Tell(off, kSent, kSleep, set);
        const int fog = New(0x1B9CD84F, Raw(209, {{12, Pack(75.0f)}, {22, Pack(.8f)}, {52, Pack(1.0f, 1.0f, 1.0f)}, {74, Pack(0.0f)}, {84, Hex("a7a64c3f28ab6d3f0000803f")}, {162, Pack(-85.0f)}, {172, Pack(120.0f)}}));
        const int zone = New(0x84FB5798, Raw(141, {{20, Pack(99u)}, {30, none}})), area = Thing({fog, zone}, true);
        Tell(fogOn, kSent, kFogOn, zone), Tell(fogOff, kSent, kFogOff, zone);
        const int lamp = New(0x9EE5541D, Raw(657, {{12, none}, {153, Pack(5.0f)}, {163, Pack(35.0f)}, {251, Pack(100.0f)}, {277, Hex("560e4940")}, {308, Hex("0000803fb8938d3e7263503d")}}));
        const int lampEntity = Thing({lamp}, true);
        const auto figure = [&](const Bytes& kind) {
            return New(kFigure, Raw(184, {{26, kind}, {48, Hex("5ff031424bb0c647b92fde3af331a3b1")}, {70, Pack(4196u, 14u)}, {176, none}, {183, none}}));
        };
        scene = New(0xC9EEBC83, "the scene");
        const auto actor = [&](const Bytes& kind) {
            const int plays = New(0xD298FC35), body = figure(kind);
            Join(plays, kMoves, body);
            const int e = Thing({plays, body, New(0x89066AB4)}, false, parent);
            Join(scene, kActor, e);
            return e;
        };
        const int mech = actor(Hex("5e5d36ba847afb5db7e0378c8feb0af4"));
        for (int i = 0; i < 4; i++) soldiers.push_back(actor(G('A', 9)));
        const int stage = Thing({scene}, true);
        hall = nothing;
        (void)relay;
        const Bytes head = G('U', 1) + "how it loads";
        units = {{head, {1}}};
        loads = {"LDMC" + G('A', 1)};
        ending = {G('R', 1), (int)parts.size(), G('U', 1), floors[1].guid, 0, 0, 0, 0, 0, 0, 0};
        from = {Number(eye), Number(shot), Number(earlier), Number(stage), Number(onEntity), Number(offEntity), Number(fogOnEntity), Number(fogOffEntity), Number(set), Number(mech), Number(area), Number(lampEntity), {}};
        for (const int s : soldiers) from.soldiers.push_back(Number(s));
    }
};

void Rooms() {
    const std::filesystem::path dir = std::filesystem::temp_directory_path() / "mp4port_liveoutside_test";
    std::filesystem::remove_all(dir);
    const Bytes house = G('A', 1), crate = G('A', 2), skin = G('A', 3), other = G('A', 4), soldier = G('A', 9);
    Put(dir / "open.pak", Pack_({{"CMDL", house, "of " + skin}, {"CMDL", crate, "crate"}, {"CHPR", kMech, "of " + skin + G('A', 77)}, {"TXTR", skin, "skin"}, {"TXTR", other, "nobody asks"}, {"CHPR", soldier, "soldier"}}));
    Put(dir / "hall.pak", Pack_({{"MCON", kList, "of " + house + crate, "tells more"}, {"CMDL", crate, "again"}, {"TXTR", G('A', 5), "nobody asks"}}));
    AssetLibrary library;
    library.Add(dir / "open.pak", true), library.Add(dir / "hall.pak", false);
    const Hangar hangar;
    const Bytes file = hangar.Make();
    const WithOutside with = AddOutside(file, hangar.ending, hangar.from, &library), bare = AddOutside(file, hangar.ending, hangar.from, nullptr);
    CHECK(AddOutside(file, hangar.ending, hangar.from, &library).room == with.room);  // the same at every start
    const Seen now(with.room), few(bare.room);
    CHECK(with.components == 58 && bare.components == 16 && now.parts.size() == hangar.parts.size() + with.components && few.parts.size() == hangar.parts.size() + bare.components);

    // what was there is as it was, but for one link of the last shot, and four of the scene
    for (const auto& p : hangar.parts) {
        const auto& q = now.parts.at(p.guid);
        CHECK(q.data == p.data && q.conns == p.conns && q.links.size() == p.links.size() + (&p == &hangar.parts[(size_t)hangar.last] ? 1 : &p == &hangar.parts[(size_t)hangar.scene] ? 4 : 0));
        CHECK(std::equal(p.links.begin(), p.links.end(), q.links.begin()));
        CHECK(few.parts.at(p.guid).data == p.data && few.parts.at(p.guid).links.size() == p.links.size() + (&p == &hangar.parts[(size_t)hangar.last]));
    }
    // numbers of connections and links are their own, and all of them go somewhere
    std::set<Bytes> ids;
    for (const auto& [g, p] : now.parts) {
        for (const Bytes& c : p.conns) CHECK(ids.insert(c.substr(39)).second && now.parts.count(c.substr(8, 16)));
        for (const Bytes& l : p.links) CHECK(ids.insert(l.substr(26)).second && now.parts.count(l.substr(4, 16)));
    }

    // ---- the chain: the last shot, the unseen one, the seen one, and no more
    const auto linked = [](const Seen& in, const Bytes& g, uint32_t kind) {
        std::vector<Bytes> out;
        for (const Bytes& l : in.parts.at(g).links)
            if (Get<uint32_t>(l, 0) == kind) out.push_back(l.substr(4, 16));
        return out;
    };
    const auto member = [](const Seen& in, const Bytes& entity, uint32_t type) {
        const Bytes& d = in.parts.at(entity).data;
        for (uint32_t i = 0; i < Get<uint32_t>(d, 63); i++)
            if (const Bytes g = d.substr(67 + 16 * i, 16); in.parts.at(g).type == type) return g;
        return Bytes();
    };
    const auto place = [](const Seen& in, const Bytes& entity, size_t i) { return Get<float>(in.parts.at(entity).data, 23 + 4 * i); };
    const Bytes last = hangar.parts[(size_t)hangar.last].guid;
    for (const auto& [in, parts] : {std::pair(&now, &with.parts), std::pair(&few, &bare.parts)}) {
        Bytes at = last, relays[2];
        for (int i = 0; i < 2; i++) {
            const auto next = linked(*in, at, kNext);
            CHECK(next.size() == 1);
            at = member(*in, next[0], kShot);
            const Bytes timer = member(*in, next[0], kTimer);
            const auto& conns = in->parts.at(at).conns;
            CHECK(conns.size() == 4 && in->parts.at(timer).data.size() == 26 && in->parts.at(timer).conns.empty());
            for (int k = 0; k < 3; k++) CHECK(conns[(size_t)k].substr(8, 16) == timer && conns[(size_t)k][38] == 1);
            CHECK(Get<uint32_t>(conns[3], 0) == (i ? kOver : kBegins) && Get<uint32_t>(conns[3], 4) == kRun && conns[3][38] == 0);
            relays[i] = conns[3].substr(8, 16);
            const auto eyes = linked(*in, at, kEye);
            CHECK(eyes.size() == 1 && place(*in, eyes[0], 0) == 0 && place(*in, eyes[0], 1) == 300);
            const Bytes camera = member(*in, eyes[0], kCamera);
            CHECK(camera == Bytes((const char*)(i ? parts->shot : parts->cover), 16));
            CHECK(in->TextIn(in->parts.at(camera).data, 110) == "gf_1080_BossOutro_shot33_CinematicCamera");
            for (const Bytes& e : {next[0], eyes[0]}) CHECK(in->parts.at(e).data[4] == 1 && in->parts.at(e).data.substr(7, 16) == Bytes(16, '\0') && in->parts.at(e).links.empty());
        }
        CHECK(linked(*in, at, kNext).empty());
        // the relays: each wakes what the other puts to sleep
        std::set<Bytes> woken, slept;
        int zones = 0;
        for (int i = 0; i < 2; i++)
            for (const Bytes& c : in->parts.at(relays[i]).conns) {
                if (const uint32_t message = Get<uint32_t>(c, 4); message == (i ? kFogOff : kFogOn)) zones++;
                else CHECK(message == (i ? kSleep : kWake) && (i ? slept : woken).insert(c.substr(8, 16)).second);
            }
        CHECK(woken == slept && woken.size() == (in == &now ? 11u : 0u) && zones == (in == &now ? 2 : 0));
        for (const Bytes& e : woken) CHECK(in->parts.at(e).type == kEntity && in->parts.at(e).data[4] == 0 && place(*in, e, 1) >= 300);
    }
    CHECK(bare.added.empty() && !bare.assets && Bytes((const char*)bare.parts.mech, 16) == Bytes(16, '\0'));

    // ---- the mech, and the soldiers with a body of their own
    const Bytes& mech = now.parts.at(Bytes((const char*)with.parts.mech, 16)).data;
    CHECK(mech.substr(26, 16) == kMech && now.TextIn(mech, 68) == "combat_idle_federation_mech_25m" && mech[176] == 1 && mech[183] == 1);
    const auto actors = linked(now, hangar.parts[(size_t)hangar.scene].guid, kActor);
    CHECK(actors.size() == 9);
    for (size_t i = 5; i < 9; i++) CHECK(place(now, actors[i], 1) == 300 && linked(now, member(now, actors[i], 0xD298FC35), kMoves) == std::vector<Bytes>{member(now, actors[i], kFigure)});

    // ---- what it loads, and what no open package has
    CHECK(with.added.size() == 1 && with.added[0].entry.substr(0, 20) == "MCON" + kList && with.added[0].data == "of " + house + crate && with.added[0].about.substr(4) == "tells more");
    const auto root = Chunk::Parse(with.room, 0);
    std::vector<Chunk*> lists;
    root->Find("LRES", &lists);
    CHECK(lists.size() == 2 && Get<uint32_t>(lists[0]->data, 0) == 1 && Get<uint32_t>(lists[1]->data, 0) == 5 && with.assets == 5);  // the list, crate, mech, skin, soldier
    for (const Bytes& l : {"NOCM" + kList, "LDMC" + crate, "RPHC" + kMech, "RTXT" + skin, "RPHC" + soldier}) CHECK(lists[1]->data.find(l) != Bytes::npos);

    // ---- anything else than expected: as it is
    for (int i = 0; i < 8; i++) {
        Hangar wrong;
        i == 0 ? (void)wrong.ending.count++ : i == 1 ? (void)(wrong.ending.layer = wrong.floors[0].guid) : i == 2 ? (void)(wrong.parts[(size_t)wrong.models].data[13] ^= 1) :
        i == 3 ? (void)(wrong.parts[(size_t)wrong.camera].data[90] ^= 1) : i == 4 ? (void)(wrong.parts[(size_t)wrong.camera].data[112] ^= 1) : i == 5 ? (void)(wrong.parts[(size_t)wrong.camera].data += "x") :
        i == 6 ? wrong.Join(wrong.last, kNext, wrong.hall) : (void)std::swap(wrong.from.mech, wrong.from.lamp);
        CHECK(Stops([&] { AddOutside(wrong.Make(), wrong.ending, wrong.from, &library); }));
    }
    AssetLibrary open;
    open.Add(dir / "open.pak", true);
    CHECK(Stops([&] { AddOutside(file, hangar.ending, hangar.from, &open); }));  // without the list of the set
    CHECK(Stops([&] { AddOutside(with.room, hangar.ending, hangar.from, &library); }));  // twice
    std::error_code busy;  // Windows removes no file that is still open
    std::filesystem::remove_all(dir, busy);
}

int Real(const std::string& romfs, const std::filesystem::path& out) {
    static Bytes codes(6144, '\0');
    if (std::ifstream f(out / "codes.bin", std::ios::binary); f.read(codes.data(), (std::streamsize)codes.size())) GiveCodes((const uint8_t*)codes.data());
    const std::string path = romfs + "/Patch/Z_198_NXPatch.pak.patch";
    std::ifstream f(path, std::ios::binary);
    const HangarRoom hangar = HangarWithEnding(f, ReadContents(f), path);
    std::ofstream(out / "hangar.room", std::ios::binary) << hangar.room;
    std::ofstream list(out / "added.txt");
    for (const NewAsset& a : hangar.added) {
        list << a.entry.substr(0, 4) << ' ';
        for (const char c : a.entry.substr(4, 16)) list << "0123456789abcdef"[(uint8_t)c >> 4] << "0123456789abcdef"[c & 15];
        list << ' ' << a.data.size() << ' ' << a.about.size() << '\n';
    }
    if (hangar.outside)
        for (const uint8_t* g : {hangar.outside->cover, hangar.outside->shot, hangar.outside->mech}) {
            for (int i = 0; i < 16; i++) list << "0123456789abcdef"[g[i] >> 4] << "0123456789abcdef"[g[i] & 15];
            list << '\n';
        }
    // and as the game reads the package
    port::settings::Corrected(port::settings::LiveEnding, 1), port::settings::Corrected(port::settings::ChipShots, 1);  // which has new assets too
    if (const auto o = OverlayFor("Z_198_NXPatch.pak.patch", path)) {
        const auto read = [&](uint64_t at, size_t size) {
            Bytes b(size, '\0');
            f.clear(), f.seekg((std::streamoff)at), f.read(b.data(), (std::streamsize)size);
            CHECK(OverlayRead(*o, (int64_t)at, b.data(), (size_t)f.gcount(), size) == size);
            return b;
        };
        const Bytes contents = read(0, 64 + Get<uint64_t>(read(0, 64), 36));
        const auto assets = Assets(contents);
        const auto find = [&](const Bytes& guid) { return std::find_if(assets.begin(), assets.end(), [&](const Asset& a) { return a.guid == guid; }); };
        const auto room = find(TheEnding().room);
        CHECK(room != assets.end() && read(room->offset, room->size) == hangar.room);
        for (const NewAsset& a : hangar.added)
            if (const auto it = find(a.entry.substr(4, 16)); it != assets.end()) CHECK(it->stored == a.data.size() && read(it->offset, it->stored) == a.data);
            else CHECK(!"a new asset is not there");
        const port::ending::OutsideParts* const parts = port::ending::Outside();
        CHECK(port::ending::Built() && !parts == !hangar.outside && (!parts || !std::memcmp(parts, &*hangar.outside, sizeof *parts)));
    }
    return Done();
}

}  // namespace

int main(int argc, char** argv) {
    if (argc == 3) return Real(argv[1], argv[2]);
    Rooms();
    return Done();
}
