// src/pcmenu/CampDrone.cpp: a figure of a "tower" in a "camp" with a copy of what makes one use a device, all made here (no game data).
// With arguments: CampDroneTest <romfs> <out>: the camp of the real game to <out>/camp.room; needs <out>/codes.bin as LooksTest does
#include "../src/pcmenu/CampDrone.h"

#include <cmath>

#include "../src/pcmenu/World.h"
#include "PlaceMaker.h"

namespace {

using port::pcmenu::world::OwnGuid;
constexpr uint32_t kFigure = 0xDF31EC16, kShows = 0x948D7F67, kCharacter = 0xF8771358, kClip = 0x0ED62B08, kRelay = 0x8FE0BFC9, kRun = 0xD432447E;

Props Read(const Bytes& d, size_t at = 0) {
    Props out;
    size_t p = at + 2;
    for (int i = 0, n = Get<uint16_t>(d, at); i < n; i++) {
        const size_t size = Get<uint16_t>(d, p + 4);
        out.emplace_back(Get<uint32_t>(d, p), d.substr(p + 6, size)), p += 6 + size;
    }
    CHECK(p == d.size());
    return out;
}

void Rooms() {
    const std::filesystem::path dir = std::filesystem::temp_directory_path() / "mp4port_campdrone_test";
    std::filesystem::remove_all(dir);
    const Bytes character = G('A', 1), skin = G('A', 2), known = G('A', 3), other = G('A', 4), look = G('A', 5);
    Put(dir / "scene.pak", Pack_({{"CHPR", character, "of " + skin + known}, {"CMDL", skin, "skin"}, {"CMDL", other, "nobody asks for it"}}));
    Put(dir / "always.pak", Pack_({{"TXTR", known, "known"}}));
    AssetLibrary library;
    library.Add(dir / "always.pak", true), library.Add(dir / "scene.pak", false);

    Place tower, camp;
    tower.NewFloor('F');
    const Bytes inner = List({{1, character}, {2, look}, {3, Pack(2u)}});
    const int figure = tower.Add(kFigure, G('f', 1), List({{kShows, List({{kCharacter, inner}}).substr(2) + Bytes(2, '\0')}, {0xBF414356, Bytes(1, '\0')}}));
    const int scene = tower.Add(kPlain, G('f', 2)), root = tower.Entity(G('b', 1), {}), body = tower.Entity(G('b', 2), {figure, scene}, root);
    tower.parts[(size_t)body].data[4] = 0;  // asleep until the scene
    tower.Send(figure, 0x77, tower.parts[(size_t)scene].guid);

    camp.NewFloor('H');
    camp.strings = Bytes("camp\0", 5);
    const int hint = camp.Add(kPlain, G('x', 1)), arms = camp.Add(kRelay, G('x', 2)), user = camp.Add(kPlain, G('x', 3)), rests = camp.Add(kRelay, G('x', 4)), done = camp.Add(kRelay, G('x', 5)),
              broken = camp.Add(kRelay, G('x', 6));
    const int place = camp.Entity(G('y', 1), {arms, rests, done, broken}), asks = camp.Entity(G('y', 2), {hint, user}, place), away = camp.Add(kPlain, G('z', 1));
    camp.Send(arms, 0x11, camp.parts[(size_t)asks].guid), camp.Link(user, "HINT", hint);
    const auto put = [&](int e, float x, float y, float z, float turn) { Set(camp.parts[(size_t)e].data, 23, x), Set(camp.parts[(size_t)e].data, 27, y), Set(camp.parts[(size_t)e].data, 31, z), Set(camp.parts[(size_t)e].data, 39, turn); };
    put(place, 1, 2, 3, -90), put(asks, 3, 3.5f, 3, 90);  // two in front of the root, who looks along +x
    camp.Send(rests, 0x22, camp.parts[(size_t)asks].guid), camp.Send(rests, kRun, camp.parts[(size_t)away].guid);
    camp.Send(done, kRun, camp.parts[(size_t)away].guid), camp.Send(done, 0x33, camp.parts[(size_t)away].guid);
    camp.Send(broken, 0x22, camp.parts[(size_t)asks].guid), camp.Send(broken, 0x44, camp.parts[(size_t)hint].guid);
    const int grouped = camp.Add(kPlain, G('q', 1), "in a group");
    camp.parts[(size_t)place].data += camp.parts[(size_t)grouped].guid, Set(camp.parts[(size_t)place].data, 63, 5u);
    camp.floors.back().parts.pop_back();
    camp.floors.back().groups.push_back({G('Q', 1), {grouped}});
    camp.loads = {"RTXT" + known};

    const auto own = [&](int i) { return OwnGuid(camp.parts[(size_t)i].guid, 7); };
    const Drone what{G('R', 1), (int)camp.parts.size(), G('R', 2), (int)tower.parts.size(), tower.Number(body), camp.Number(place), camp.Number(asks), camp.Number(arms), camp.Number(rests), camp.Number(done), camp.Number(broken), own(asks), own(arms),
                     "hover", {10, 20, 30}, 90, 4, 18};
    std::map<Bytes, Bytes> loads;
    std::vector<NewAsset> none;  // without sounds nothing is made
    const Seen now(AddDrone(camp.Make(), tower.Make(), {what}, &library, &loads, &none));
    CHECK(now.parts.size() == camp.parts.size() + 9 + 2 && now.layer.size() == now.parts.size() - 2);  // the place and the drone; two in groups

    // the drone, without the scene, awake, and it begins with the animation
    const auto& e = now.parts.at(OwnGuid(tower.parts[(size_t)body].guid, 7));
    const Bytes shown = OwnGuid(tower.parts[(size_t)figure].guid, 7);
    CHECK(e.type == kEntity && e.data[4] == 1 && e.links.empty() && e.data.size() == 67 + 16 && e.data.substr(67) == shown && e.data.substr(7, 16) == Bytes(16, '\0'));
    CHECK(Get<float>(e.data, 23) == 10 && Get<float>(e.data, 27) == 20 && Get<float>(e.data, 31) == 30 && Get<float>(e.data, 39) == 90 && Get<float>(e.data, 35) == 0);
    const auto& f = now.parts.at(shown);
    CHECK(f.conns.empty() && f.links.empty());
    const Props all = Read(f.data, 4);
    CHECK(all.size() == 1 && all[0].first == kShows && all[0].second.substr(all[0].second.size() - 2) == Bytes(2, '\0'));
    if (all.size() == 1) {
        const Bytes& v = all[0].second;
        CHECK(Get<uint32_t>(v, 0) == kCharacter && Get<uint16_t>(v, 4) + 8u == v.size());
        const Props in = Read(v.substr(6, v.size() - 8));
        CHECK(in.size() == 4 && in[0].second == character && in[1].second == look && in[2].first == kClip && in[2].second.size() == 8 && in[3].second == Pack(2u));
        CHECK(now.strings.substr(Get<uint32_t>(in[2].second, 0), Get<uint32_t>(in[2].second, 4) + 1) == Bytes("hover\0", 6));
    }
    CHECK(!now.strings.compare(0, 5, Bytes("camp\0", 5)));

    // the copy of the device, with its own ends: she stands four in front of the drone, that is at -x, and looks at it
    const auto &a = now.parts.at(own(asks)), &p = now.parts.at(own(place)), &r = now.parts.at(own(arms)), &u = now.parts.at(own(user));
    const auto near = [](const Bytes& d, float x, float y, float z, float turn) {
        return std::abs(Get<float>(d, 23) - x) + std::abs(Get<float>(d, 27) - y) + std::abs(Get<float>(d, 31) - z) + std::abs(std::remainder(Get<float>(d, 39) - turn, 360.0f)) < 0.001f;
    };
    CHECK(near(p.data, 6, 18, 30, -90) && near(a.data, 8, 19.5f, 30, 90));
    const auto sent = [&](int i) -> const std::vector<Bytes>& { return now.parts.at(own(i)).conns; };
    CHECK(sent(rests).size() == 1 && Get<uint32_t>(sent(rests)[0], 4) == 0x22 && sent(rests)[0].substr(8, 16) == own(asks));  // nothing to the rest of the camp
    CHECK(sent(done).size() == 1 && Get<uint32_t>(sent(done)[0], 4) == kRun && sent(done)[0].substr(8, 16) == own(rests));
    CHECK(sent(broken).size() == 1 && Get<uint32_t>(sent(broken)[0], 4) == 0x44 && sent(broken)[0].substr(8, 16) == own(hint));
    CHECK(a.data.substr(67) == own(hint) + own(user) && p.data.substr(67) == own(arms) + own(rests) + own(done) + own(broken) + own(grouped) && a.links.at(0).substr(4, 16) == own(place) && u.links.at(0).substr(4, 16) == own(hint));
    CHECK(r.conns.size() == 1 && r.conns[0].substr(8, 16) == own(asks) && now.parts.count(own(grouped)) && !now.parts.count(own(away)));
    // the camp's own ones as they were
    for (const auto& c : camp.parts) CHECK(now.parts.at(c.guid).data == c.data && now.parts.at(c.guid).conns == c.conns && now.parts.at(c.guid).links == c.links);
    CHECK(loads.size() == 3 && loads.at(character) == "CHPR" && loads.at(skin) == "CMDL" && !library.Always(skin));
    CHECK(now.loads.size() == 3 && now.loads.count("RPHC" + character) && now.loads.count("LDMC" + skin));

    // a second one in the room that holds the first: with names of its own, the first stays as it is
    {
        const auto ids = [&](int i) { return OwnGuid(camp.parts[(size_t)i].guid, 8); };
        Drone other = what;
        other.own = 8, other.ownAsks = ids(asks), other.ownArms = ids(arms), other.ownFigure = OwnGuid(tower.parts[(size_t)figure].guid, 8), other.at[0] = 50;
        const Seen both(AddDrone(camp.Make(), tower.Make(), {what, other}, &library, &loads, &none));
        CHECK(both.parts.size() == camp.parts.size() + 2 * (9 + 2));
        for (const auto& [guid, c] : now.parts) CHECK(both.parts.at(guid).data == c.data && both.parts.at(guid).conns == c.conns && both.parts.at(guid).links == c.links);
        CHECK(both.parts.count(other.ownFigure) && Get<float>(both.parts.at(OwnGuid(tower.parts[(size_t)body].guid, 8)).data, 23) == 50 && near(both.parts.at(ids(asks)).data, 48, 19.5f, 30, 90));
        CHECK(both.parts.at(ids(arms)).conns[0].substr(8, 16) == ids(asks) && both.parts.at(ids(done)).conns[0].substr(8, 16) == ids(rests));
        CHECK(both.loads == now.loads);
        bool stopped = false;
        other.ownFigure = ids(asks);  // the launcher would look for another one
        try {
            AddDrone(camp.Make(), tower.Make(), {what, other}, &library, &loads, &none);
        } catch (const SceneError&) {
            stopped = true;
        }
        CHECK(stopped);
    }

    // with what is heard when it is used: from where the drone is, with what the device's sound has beside it, and sent by the relay for her hand on it
    {
        constexpr uint32_t kSound = 0xFDD83489, kPlays = 0x73263FA4, kStops = 0xA6396EF1;
        const Bytes tone = G('A', 6), stir = G('A', 7), sample = G('A', 8);
        const auto event = [](const Bytes& guid, const Bytes& plays, float loud) {  // as long as the game's, which names itself
            Bytes d(333, '\0');
            d.replace(64, 16, guid), d.replace(93, 16, plays), Set(d, 129, loud);
            return d;
        };
        const auto louder = [](const Bytes& of) { return OwnGuid(of, 5); };
        const Bytes toned = G('A', 11);
        Put(dir / "sounds.pak", Pack_({{"CAUD", tone, event(tone, toned, 0.2f)}, {"CAUD", stir, "of " + sample}, {"CSMP", sample, "sample"}, {"CSMP", toned, "its sample"}}));
        library.Add(dir / "sounds.pak", true);
        const int near1 = camp.Add(kPlain, G('n', 1), "how near"), sound = camp.Add(kSound, G('n', 2), tone), device = camp.Entity(G('n', 3), {near1, sound}), plays = camp.Add(kRelay, G('n', 6)), begins = camp.Add(kRelay, G('n', 7)), starts = camp.Entity(G('n', 8), {begins}, place);
        const int moves = tower.Add(kSound, G('n', 4), stir), mover = tower.Entity(G('n', 5), {moves}, root);
        camp.Send(plays, kPlays, camp.parts[(size_t)sound].guid), camp.Send(begins, kRun, camp.parts[(size_t)asks].guid), camp.Send(begins, kRun, camp.parts[(size_t)plays].guid);
        Drone with{what.camp, (int)camp.parts.size(), what.tower, (int)tower.parts.size(), tower.Number(body), camp.Number(place), camp.Number(asks), camp.Number(arms), camp.Number(rests), camp.Number(done), camp.Number(broken),
                   own(asks), own(arms), "hover", {10, 20, 30}, 90, 4, 18, 7, {}, camp.Number(begins), camp.Number(plays), camp.Number(device), tower.Number(mover)};
        std::map<Bytes, Bytes> more;
        std::vector<NewAsset> made;
        const Seen heard(AddDrone(camp.Make(), tower.Make(), {with}, &library, &more, &made));
        const auto& sends = heard.parts.at(own(begins)).conns;
        CHECK(sends.size() == 3 && sends[0].substr(8, 16) == own(asks) && Get<uint32_t>(sends[0], 4) == kRun);
        for (int i = 0; i < 2 && sends.size() == 3; i++) {
            const uint8_t mine = i ? 23 : 7;
            const Bytes at = OwnGuid(G('n', 3), mine), beside = OwnGuid(G('n', 1), mine), heardOne = OwnGuid(i ? G('n', 4) : G('n', 2), mine);
            const auto& c = sends[(size_t)i + 1];
            CHECK(Get<uint32_t>(c, 4) == kPlays && c.substr(8, 16) == heardOne && Get<uint16_t>(c, 24) == i + 1);
            const auto& entity = heard.parts.at(at);
            CHECK(entity.data[4] == 1 && entity.data.substr(67) == beside + heardOne && entity.links.empty() && entity.data.substr(7, 16) == Bytes(16, '\0'));
            CHECK(Get<float>(entity.data, 23) == 10 && Get<float>(entity.data, 27) == 20 && Get<float>(entity.data, 31) == 30);
            CHECK(heard.parts.at(heardOne).type == kSound && heard.parts.at(heardOne).data.substr(4) == (i ? stir : louder(tone)) && heard.parts.at(heardOne).conns.empty() && heard.parts.at(beside).data.substr(4) == "how near");
        }
        // and with the device's hum: it begins there too, and ends with the use, or before the next
        const Bytes hums[2] = {G('A', 9), G('A', 10)}, humming = G('A', 12);
        library.Add((Put(dir / "hums.pak", Pack_({{"CAUD", hums[0], event(hums[0], humming, 0.1f)}, {"CAUD", hums[1], event(hums[1], humming, 0.1f)}, {"CSMP", humming, "hm"}})), dir / "hums.pak"), true);
        const int ends = camp.Add(kRelay, G('n', 9));
        with.ends = camp.Number(ends);
        for (int i = 0; i < 2; i++) {
            const int hum = camp.Add(kSound, G('h', i), hums[i]);
            with.hums[i] = camp.Number(camp.Entity(G('h', i + 2), {hum}));
            camp.Send(ends, kStops, camp.parts[(size_t)hum].guid);
        }
        camp.Send(ends, kRun, camp.parts[(size_t)plays].guid), with.campCount = (int)camp.parts.size();
        const Seen hummed(AddDrone(camp.Make(), tower.Make(), {with}, &library, &more, &made));
        const auto sent = [&](int relay, uint32_t what) {
            std::vector<Bytes> to;
            for (const Bytes& c : hummed.parts.at(own(relay)).conns)
                if (Get<uint32_t>(c, 4) == what) to.push_back(c.substr(8, 16));
            return to;
        };
        const std::vector<Bytes> both = {OwnGuid(G('h', 0), 39), OwnGuid(G('h', 1), 55)};
        const auto begun = sent(begins, kPlays);
        CHECK(begun.size() == 4 && std::equal(both.begin(), both.end(), begun.begin() + 2));
        CHECK(sent(done, kStops) == both && sent(broken, kStops) == both && sent(arms, kStops) == both && sent(done, kRun).size() == 1);
        CHECK(hummed.parts.at(both[0]).data.substr(4) == louder(hums[0]) && hummed.parts.at(both[1]).data.substr(4) == louder(hums[1]) && more.count(humming));

        CHECK(!heard.parts.count(own(plays)) && heard.parts.count(own(starts)) && heard.parts.at(own(done)).conns.size() == 1);
        CHECK(!more.count(tone) && more.count(toned) && more.count(stir) && more.count(sample));
        const auto loads = [](const Seen& room, const Bytes& event) { return room.loads.count("DUAC" + event) || room.loads.count("CAUD" + event); };
        CHECK(loads(heard, louder(tone)) && !loads(heard, tone) && loads(heard, stir) && made.size() == 3);
        for (size_t i = 0; i < 3 && made.size() == 3; i++) {  // the same sounds, louder; each once, though two rooms were made
            const Bytes was = i ? hums[i - 1] : tone;
            CHECK(made[i].entry.substr(4, 16) == louder(was) && Get<uint64_t>(made[i].entry, 36) == 333 && made[i].data == event(louder(was), i ? humming : toned, i ? 0.35f : 0.4f));
        }
    }

    CHECK(none.empty());

    // another version of the game: as it is
    for (int i = 0; i < 3; i++) {
        Drone wrong = what;
        i == 0 ? wrong.campCount++ : i == 1 ? wrong.towerCount++ : wrong.asks++;
        bool stopped = false;
        try {
            AddDrone(camp.Make(), tower.Make(), {wrong}, &library, &loads, &none);
        } catch (const SceneError&) {
            stopped = true;
        }
        CHECK(stopped);
    }
    std::error_code busy;  // Windows removes no file that is still open
    std::filesystem::remove_all(dir, busy);
}

int Real(const std::string& romfs, const std::filesystem::path& out) {
    static Bytes codes(6144, '\0');
    if (std::ifstream f(out / "codes.bin", std::ios::binary); f.read(codes.data(), (std::streamsize)codes.size())) GiveCodes((const uint8_t*)codes.data());
    const std::string path = romfs + "/Patch/Z_198_NXPatch.pak.patch";
    std::ifstream f(path, std::ios::binary);
    std::vector<NewAsset> made;
    const auto room = CampWithDrone(f, ReadContents(f), path, &made);
    CHECK(!room.second.empty());
    std::ofstream(out / "camp.room", std::ios::binary) << room.second;
    return Done();
}

}  // namespace

int main(int argc, char** argv) {
    if (argc == 3) return Real(argv[1], argv[2]);
    Rooms();
    return Done();
}
