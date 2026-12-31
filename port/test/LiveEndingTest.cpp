// src/pcmenu/LiveEnding.cpp: a "hangar" with a scene in a layer that never loads, made here (no game data)
#include "../src/pcmenu/LiveEnding.h"

#include "../src/pcmenu/World.h"
#include "PlaceMaker.h"

namespace {

constexpr uint32_t kRelay = 0x8FE0BFC9, kRun = 0xD432447E, kSleep = 0x49435456, kWake = 0x41435456, kNo = 0x8F34387F, kYes = 0x5C895041, kMusic = 0x5CB0DE9C, kFallsSilent = 0xA0BBDB1B;

bool Stops(const auto& call) {
    try {
        call();
    } catch (const SceneError&) {
        return true;
    }
    return false;
}

void Rooms() {
    const std::filesystem::path dir = std::filesystem::temp_directory_path() / "mp4port_liveending_test";
    std::filesystem::remove_all(dir);
    const Bytes actor = G('A', 1), skin = G('A', 2), known = G('A', 3), other = G('A', 4), lamp = G('A', 5);
    Put(dir / "scene.pak", Pack_({{"CHPR", actor, "of " + skin + known}, {"CMDL", skin, "skin"}, {"CMDL", other, "nobody asks for it"}, {"TXTR", known, "known"}, {"TXTR", lamp, "lamp"}}));
    AssetLibrary library;
    library.Add(dir / "scene.pak", true);

    Place hangar;
    hangar.NewFloor('F');
    const auto guid = [&](int i) { return hangar.parts[(size_t)i].guid; };
    const int over = hangar.Add(kPlain, G('x', 1), "is it over"), leaves = hangar.Add(kRelay, G('x', 2)), wakes = hangar.Add(kRelay, G('x', 3)), begins = hangar.Add(kRelay, G('x', 4)), door = hangar.Add(kPlain, G('x', 5));
    const int leaving = hangar.Entity(G('y', 1), {leaves}), first = hangar.Entity(G('y', 2), {begins});
    hangar.Add(kPlain, G('x', 6), other);  // of the room itself: not the scene's
    hangar.Send(over, kRun, guid(leaves)), hangar.Send(over, kRun, guid(begins));
    Set(hangar.parts[(size_t)over].conns[0], 0, kNo), Set(hangar.parts[(size_t)over].conns[1], 0, kYes);
    hangar.Send(wakes, kSleep, guid(first)), hangar.Send(leaves, 0x33, guid(door));
    const int music = hangar.Add(kMusic, G('x', 7));
    hangar.NewFloor('F');
    const int ends = hangar.Add(kRelay, G('z', 1)), starts = hangar.Add(kRelay, G('z', 2)), scene = hangar.Add(kPlain, G('z', 3), actor), woken = hangar.Add(kPlain, G('z', 4));
    const int ending = hangar.Entity(G('w', 1), {ends});
    const int light = hangar.Add(kPlain, G('z', 5), lamp);
    hangar.floors.back().parts.pop_back(), hangar.floors.back().groups.push_back({G('Q', 1), {light}});
    hangar.Send(starts, kWake, guid(ending)), hangar.Send(starts, 0x22, guid(scene)), hangar.Send(ends, 0x44, guid(scene)), hangar.Send(woken, kRun, guid(wakes));
    const Bytes unit = G('U', 1), variable = world::Hex(port::ending::kUnitVariable);
    const Bytes head = unit + Bytes("\3\0\x1e\0\0\0\3\0\1\0\0\0\0\0", 14) + variable + Pack((uint16_t)2, 1u);
    hangar.units = {{head, {1}}};
    hangar.loads = {"RTXT" + known};
    const Ending what{G('R', 1), (int)hangar.parts.size(), unit, hangar.floors[1].guid, hangar.Number(over), hangar.Number(leaves), hangar.Number(leaving), hangar.Number(wakes), hangar.Number(first), hangar.Number(starts), hangar.Number(ends), hangar.Number(music)};

    const Bytes file = AddEnding(hangar.Make(), what, &library);
    const Seen now(file);
    CHECK(now.parts.size() == hangar.parts.size());
    const auto conns = [&](int i) -> const std::vector<Bytes>& { return now.parts.at(guid(i)).conns; };
    const auto is = [&](const Bytes& c, uint32_t state, uint32_t message, int to) { return Get<uint32_t>(c, 0) == state && Get<uint32_t>(c, 4) == message && c.substr(8, 16) == guid(to); };
    // the fight's end: as it was, and the scene beside it
    CHECK(conns(over).size() == 3 && conns(over)[0] == hangar.parts[(size_t)over].conns[0] && conns(over)[1] == hangar.parts[(size_t)over].conns[1] && is(conns(over)[2], kNo, kRun, starts));
    // when the layer wakes, the way on sleeps and no longer the first scene
    CHECK(conns(wakes).size() == 1 && is(conns(wakes)[0], kSentState, kSleep, leaving));
    // the scene's end wakes it, then takes it
    CHECK(conns(ends).size() == 3 && conns(ends)[0] == hangar.parts[(size_t)ends].conns[0] && is(conns(ends)[1], kSentState, kWake, leaving) && is(conns(ends)[2], kSentState, kRun, leaves));
    // its start ends the music of the fight
    CHECK(conns(starts).size() == 3 && conns(starts)[0] == hangar.parts[(size_t)starts].conns[0] && conns(starts)[1] == hangar.parts[(size_t)starts].conns[1] && is(conns(starts)[2], kSentState, kFallsSilent, music));
    CHECK(conns(leaves) == hangar.parts[(size_t)leaves].conns && conns(woken) == hangar.parts[(size_t)woken].conns);
    for (const Bytes& c : {conns(over)[2], conns(starts)[2], conns(ends)[1], conns(ends)[2]})  // the last number of a connection is its own
        for (const auto& [g, p] : now.parts)
            for (const Bytes& other : p.conns) CHECK(other == c || other.substr(39) != c.substr(39));
    for (const auto& p : hangar.parts) CHECK(now.parts.at(p.guid).data == p.data && now.parts.at(p.guid).links == p.links);

    // the layer loads, with what the room does not have yet
    const auto root = Chunk::Parse(file, 0);
    std::vector<Chunk*> heads, lists;
    root->Find("LUHD", &heads), root->Find("LRES", &lists);
    CHECK(heads.size() == 2 && lists.size() == 2);
    Bytes loads = head;
    loads[16] = kLoads;
    CHECK(heads[1]->data == loads && Get<uint32_t>(lists[0]->data, 0) == 1);
    const Bytes& list = lists[1]->data;
    CHECK(Get<uint32_t>(list, 0) == 3 && list.size() == 64 && list.find("RPHC" + actor) != Bytes::npos && list.find("LDMC" + skin) != Bytes::npos && list.find("RTXT" + lamp) != Bytes::npos);

    // the same unit in the table of contents, wherever it stands
    for (const size_t before : {0u, 7u, 1000u}) CHECK(EndingUnit(Bytes(before, 'x') + unit + "named here too, without how it loads" + Bytes(40, '-') + head + "rest", what) == before + 16 + 36 + 40 + 16);
    CHECK(Stops([&] { EndingUnit("nothing" + Bytes(100, '-'), what); }) && Stops([&] { EndingUnit(head + head, what); }) && Stops([&] { EndingUnit(loads + "rest", what); }));

    // another version of the game: as it is
    for (int i = 0; i < 10; i++) {
        Ending wrong = what;
        i == 0 ? wrong.count++ : i == 1 ? wrong.over = what.wakes : i == 2 ? wrong.leaves = what.ends : i == 3 ? wrong.leaving = what.sleeps : i == 4 ? wrong.wakes = what.starts : i == 5 ? wrong.sleeps = what.leaving : i == 6 ? wrong.starts = what.ends : i == 9 ? wrong.music = what.leaves : i == 7 ? (void)(wrong.unit = G('U', 2)), 0 : ((void)(wrong.layer = hangar.floors[0].guid), 0);
        CHECK(Stops([&] { AddEnding(hangar.Make(), wrong, &library); }));
    }
    CHECK(Stops([&] { AddEnding(file, what, &library); }));  // twice
    std::error_code busy;  // Windows removes no file that is still open
    std::filesystem::remove_all(dir, busy);
}

}  // namespace

int main() {
    Rooms();
    return Done();
}
