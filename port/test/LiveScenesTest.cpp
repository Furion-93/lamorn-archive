// src/pcmenu/LiveScenes.cpp: a "room" that starts a film, with the film's scene in a layer that never loads, made here (no game data)
#include "../src/pcmenu/LiveScenes.h"

#include "../src/pcmenu/World.h"
#include "PlaceMaker.h"

namespace {

constexpr uint32_t kRelay = 0x8FE0BFC9, kRun = 0xD432447E, kPlay = 0x370125AE;

bool Stops(const auto& call) {
    try {
        call();
    } catch (const SceneError&) {
        return true;
    }
    return false;
}

void Rooms() {
    const std::filesystem::path dir = std::filesystem::temp_directory_path() / "mp4port_livescenes_test";
    std::filesystem::remove_all(dir);
    const Bytes actor = G('A', 1), skin = G('A', 2), known = G('A', 3), sound = G('A', 4), lamp = G('A', 5), other = G('A', 6), always = G('A', 7), under = G('A', 8), away = G('A', 9);
    // a character: only its models count, not its sounds; what is always there does not bring what it uses
    Put(dir / "scene.pak", Pack_({{"CHPR", actor, "of " + skin + sound + other + away}, {"SMDL", skin, "skin of " + known + always}, {"CAUD", sound, "sound"}, {"TXTR", known, "known"}, {"TXTR", always, "of " + under}, {"TXTR", under, "under"}}));
    Put(dir / "far.pak", Pack_({{"TXTR", lamp, "lamp"}, {"SMDL", other, "another look"}, {"SMDL", away, "a look without its files"}}));
    AssetLibrary library;
    library.Add(dir / "scene.pak", true), library.Add(dir / "far.pak", false);

    Place room;
    room.NewFloor('F');
    const auto guid = [&](int i) { return room.parts[(size_t)i].guid; };
    const int from = room.Add(kRelay, G('x', 1)), film = room.Add(kRelay, G('x', 2)), after = room.Add(kRelay, G('x', 3)), door = room.Add(kPlain, G('x', 4)), next = room.Add(kRelay, G('x', 5));
    room.Send(from, 0x55, guid(door)), room.Send(from, kPlay, guid(film));
    room.Send(after, kRun, guid(next)), room.Send(after, 0x66, guid(door));
    room.NewFloor('F');
    const int starts = room.Add(kRelay, G('z', 1)), ends = room.Add(kRelay, G('z', 2)), scene = room.Add(kPlain, G('z', 3), actor), light = room.Add(kPlain, G('z', 4), lamp);
    room.Send(starts, kPlay, guid(scene)), room.Send(ends, 0x77, guid(light));
    const Bytes unit = G('U', 1), variable = G('V', 1);
    const Bytes head = unit + Bytes("\3\0\x1e\0\0\0\3\0\1\0\0\0\0\0", 14) + variable + Pack((uint16_t)2, 1u);
    room.units = {{head, {1}}};
    room.loads = {"RTXT" + known};
    LiveScene what{.count = (int)room.parts.size(), .loads = {{unit, {room.floors[1].guid}}}, .from = room.Number(from), .film = room.Number(film), .starts = room.Number(starts),
                   .also = {{room.Number(after), room.Number(ends), room.Number(next)}, {room.Number(after), room.Number(ends), room.Number(door)}, {room.Number(after), room.Number(ends), room.Number(next), room.Number(starts)}},
                   .cuts = {}, .packages = {}, .far = {}, .without = {}};

    std::set<Bytes> far;
    const Bytes file = AddLiveScene(room.Make(), what, {variable}, &library, {always, away}, &far);
    const Seen now(file);
    CHECK(now.parts.size() == room.parts.size());
    const auto conns = [&](int i) -> const std::vector<Bytes>& { return now.parts.at(guid(i)).conns; };
    const auto is = [&](const Bytes& c, uint32_t message, int to) { return Get<uint32_t>(c, 0) == kSentState && Get<uint32_t>(c, 4) == message && c.substr(8, 16) == guid(to); };
    // what started the film starts the scene, and nothing else about it changes
    CHECK(conns(from).size() == 2 && conns(from)[0] == room.parts[(size_t)from].conns[0] && is(conns(from)[1], kPlay, starts));
    // the scene's end also does what the film's did
    CHECK(conns(ends).size() == 4 && conns(ends)[0] == room.parts[(size_t)ends].conns[0] && is(conns(ends)[1], kRun, next) && is(conns(ends)[2], 0x66, door) && is(conns(ends)[3], kRun, starts));
    CHECK(conns(after) == room.parts[(size_t)after].conns && conns(starts) == room.parts[(size_t)starts].conns);

    // the list: the character with its looks, neither its sound nor what is there already; from a package that is closed: the files, too
    const auto root = Chunk::Parse(file, 0);
    std::vector<Chunk*> heads, lists;
    root->Find("LUHD", &heads), root->Find("LRES", &lists);
    CHECK(heads.size() == 2 && lists.size() == 2 && heads[1]->data[16] == kLoads);
    const Bytes& list = lists[1]->data;
    CHECK(Get<uint32_t>(list, 0) == 4 && list.find("RPHC" + actor) != Bytes::npos && list.find("LDMS" + skin) != Bytes::npos && list.find("LDMS" + other) != Bytes::npos && list.find("RTXT" + lamp) != Bytes::npos);
    CHECK((far == std::set<Bytes>{lamp, other}));

    // two scenes in one, the items and the place their makers gave her, and the sky in another room
    {
        constexpr uint32_t kShot = 0x89F426F2, kItems = 0x7A38CC26, kArrival = 0xEA30E0B1, kFirst = 0x834166A9, kNext = 0xF8FCA7BC, kActor = 0x1234;
        using namespace world;
        const Bytes first = Hex("41a108c1010001"), nowhere = Hex("41a108c1010000");
        Place two;
        two.NewFloor('F');
        const auto id = [&](int i) { return two.parts[(size_t)i].guid; };
        const int go = two.Add(kRelay, G('x', 1)), was = two.Add(kRelay, G('x', 2)), here = two.Add(kArrival, G('x', 3), first), hers = two.Add(kItems, G('x', 4));
        two.Send(go, kPlay, id(was)), two.Send(here, kRun, id(hers));
        two.NewFloor('F');
        const int one = two.Add(kRelay, G('z', 1), actor), items = two.Add(kItems, G('z', 2)), place = two.Add(kArrival, G('z', 3), first), lit = two.Add(kPlain, G('z', 4));
        two.Send(one, 0x55, id(items)), two.Send(one, 0x56, id(place)), two.Send(one, 0x57, id(lit)), two.Send(place, kRun, id(items));
        const int whole = two.Add(kPlain, G('z', 5)), part = two.Add(kPlain, G('z', 6));
        const int e1 = two.Entity(G('z', 7), {}), e2 = two.Entity(G('z', 8), {});
        const int s1 = two.Add(kShot, G('z', 9)), s2 = two.Add(kShot, G('z', 10));
        two.Link(whole, Pack(kFirst), e1), two.Link(part, Pack(kFirst), e2), two.Link(part, Pack(kActor), lit), two.Link(s1, Pack(kNext), e1);
        two.units = {{head, {1}}};
        LiveScene both{.count = (int)two.parts.size(), .loads = {{unit, {two.floors[1].guid}}}, .from = two.Number(go), .film = two.Number(was), .starts = two.Number(one), .also = {},
                       .scene = two.Number(whole), .second = two.Number(part), .cuts = {{two.Number(s1), two.Number(e2)}, {two.Number(s2), two.Number(e1)}}, .packages = {}, .far = {}, .without = {}};
        const Seen seen(AddLiveScene(two.Make(), both, {variable}, &library));
        const auto part_ = [&](int i) -> const auto& { return seen.parts.at(id(i)); };
        CHECK(part_(one).conns.size() == 1 && part_(place).conns.empty() && part_(here).conns.size() == 1);
        CHECK(part_(place).data.find(nowhere) != Bytes::npos && part_(place).data.find(first) == Bytes::npos && part_(here).data.find(first) != Bytes::npos);
        CHECK(part_(whole).links.size() == 2 && Kind(part_(whole).links[1]) == kActor && Target(part_(whole).links[1]) == id(lit));
        CHECK(part_(s1).links.size() == 1 && Target(part_(s1).links[0]) == id(e2) && part_(s2).links.size() == 1 && Target(part_(s2).links[0]) == id(e1));
        both.aroundCount = both.count, both.around = both.loads[0];
        const Seen sky(AddAround(two.Make(), both, variable, &library));
        CHECK(sky.parts.at(id(one)).conns.size() == 1 && sky.parts.at(id(go)).conns == two.parts[(size_t)go].conns);
        both.asleep = {two.Number(e1)};
        const Seen dark(AddAround(two.Make(), both, variable, &library));
        CHECK(sky.parts.at(id(e1)).data[4] == 1 && dark.parts.at(id(e1)).data[4] == 0 && dark.parts.at(id(e2)).data[4] == 1);
        both.asleep = {two.Number(lit)};
        CHECK(Stops([&] { AddAround(two.Make(), both, variable, &library); }));
        both.asleep = {};
        both.aroundCount++;
        CHECK(Stops([&] { AddAround(two.Make(), both, variable, &library); }));
    }

    // the film plays in the room before: that one goes on at once, and the launcher starts the scene
    {
        using world::To;
        Place first, second;
        first.NewFloor('F');
        const auto id = [](const Place& p, int i) { return p.parts[(size_t)i].guid; };
        const int walks = first.Add(kRelay, G('b', 1)), shows = first.Add(kRelay, G('b', 2)), begin = first.Add(kRelay, G('b', 3)), end = first.Add(kRelay, G('b', 4)), film_ = first.Add(kPlain, G('b', 5)),
                  door_ = first.Add(kPlain, G('b', 6));
        first.Send(walks, kRun, id(first, shows)), first.Send(end, 0x55, id(first, door_)), first.Send(end, 0x56, id(first, film_)), first.Send(begin, 0x57, id(first, door_));
        second.NewFloor('F');
        second.Add(kPlain, G('x', 1));
        second.NewFloor('F');
        const int one = second.Add(kRelay, G('z', 1), actor), two = second.Add(kPlain, G('z', 2)), state = second.Add(kPlain, G('z', 3));
        second.Send(one, kRun, id(second, two)), second.Send(one, 0x58, id(second, state));
        second.units = {{head, {1}}};
        LiveScene way{.count = (int)second.parts.size(), .loads = {{unit, {second.floors[1].guid}}}, .from = -1, .film = -1, .starts = second.Number(one), .also = {}, .cuts = {}, .around = {}, .asleep = {},
                      .before = {.count = (int)first.parts.size(), .from = first.Number(walks), .scene = first.Number(shows), .begin = first.Number(begin), .end = first.Number(end), .film = first.Number(film_)},
                      .less = {{second.Number(one), second.Number(state)}}, .packages = {}, .far = {}, .without = {}};
        const Seen there(AddLiveScene(second.Make(), way, {variable}, &library)), here(AddBefore(first.Make(), way));
        CHECK(there.parts.at(id(second, one)).conns.size() == 1 && To(there.parts.at(id(second, one)).conns[0]) == id(second, two));
        const auto &goes = here.parts.at(id(first, walks)).conns, &leaves = here.parts.at(id(first, end)).conns;
        CHECK(goes.size() == 2 && Get<uint32_t>(goes[0], 4) == kRun && To(goes[0]) == id(first, begin) && To(goes[1]) == id(first, end) && Get<uint32_t>(goes[1], 4) == kRun);
        CHECK(leaves.size() == 1 && To(leaves[0]) == id(first, door_) && here.parts.at(id(first, begin)).conns == first.parts[(size_t)begin].conns);
        // that room has something that gets the film ready and then starts it, and what the film sends on its way; what goes to `also` can leave its old place
        {
            const int ready = first.Add(kRelay, G('b', 7)), music = first.Add(kRelay, G('b', 8));
            first.Send(ready, kRun, id(first, walks));
            LiveScene on = way;
            on.before.count = (int)first.parts.size();
            on.before.from = first.Number(walks), on.before.scene = first.Number(shows), on.before.begin = first.Number(begin), on.before.end = first.Number(end);
            on.before.film = -1, on.before.ready = first.Number(ready), on.before.more = {first.Number(music)};
            const Seen gone(AddBefore(first.Make(), on));
            const auto& sends = gone.parts.at(id(first, walks)).conns;
            CHECK(gone.parts.at(id(first, ready)).conns.empty() && sends.size() == 3 && To(sends[2]) == id(first, music) && Get<uint32_t>(sends[2], 4) == kRun);
            CHECK(gone.parts.at(id(first, end)).conns.size() == 2);
            on.also = {{second.Number(one), second.Number(two), second.Number(state)}, {second.Number(one), second.Number(state), second.Number(state), second.Number(one), 0x99}};
            const Seen moved(AddLiveScene(second.Make(), on, {variable}, &library));
            const auto &late = moved.parts.at(id(second, two)).conns, &shot = moved.parts.at(id(second, state)).conns;
            CHECK(moved.parts.at(id(second, one)).conns.size() == 1 && late.size() == 1 && Get<uint32_t>(late[0], 4) == 0x58 && To(late[0]) == id(second, state));
            CHECK(shot.size() == 1 && Get<uint32_t>(shot[0], 0) == 0x99 && Get<uint32_t>(shot[0], 4) == 0x58 && To(shot[0]) == id(second, one));
            // a second scene in the same room keeps the first
            second.NewFloor('F');
            const int more = second.Add(kRelay, G('w', 1), actor), its = second.Add(kPlain, G('w', 2));
            second.Send(more, kRun, id(second, its));
            const Bytes unit2 = G('U', 3), variable2 = G('V', 3);
            second.units.push_back({unit2 + head.substr(16, 14) + variable2 + head.substr(46), {2}});
            on.count = (int)second.parts.size(), on.starts = second.Number(one), on.less = {{second.Number(one), second.Number(state)}};
            on.also = {{second.Number(one), second.Number(two), second.Number(state)}};
            LiveScene next = on;
            next.loads = {{unit2, {second.floors[2].guid}}}, next.also = {{second.Number(one), second.Number(its), second.Number(two)}}, next.less = {{second.Number(one), second.Number(two)}};
            const Bytes twice = AddLiveScene(AddLiveScene(second.Make(), on, {variable}, &library), next, {variable2}, &library);
            const Seen both(twice);
            CHECK(both.parts.at(id(second, one)).conns.empty() && both.parts.at(id(second, two)).conns.size() == 1 && both.parts.at(id(second, its)).conns.size() == 1);
            const auto whole = Chunk::Parse(twice, 0);
            std::vector<Chunk*> units;
            whole->Find("LUHD", &units);
            CHECK(std::count_if(units.begin(), units.end(), [](const Chunk* c) { return c->data[16] == kLoads; }) == 2);
        }
        way.before.count = (int)first.parts.size() + 1;
        CHECK(Stops([&] { AddBefore(first.Make(), way); }));
        way.before.count--, way.before.film = way.before.end;
        CHECK(Stops([&] { AddBefore(first.Make(), way); }));
    }

    // another version of the game: as it is
    for (int i = 0; i < 5; i++) {
        LiveScene wrong = what;
        i == 0 ? (void)wrong.count++ : i == 1 ? (void)(wrong.from = what.film) : i == 2 ? (void)(wrong.also[0].to = what.starts) : i == 3 ? (void)(wrong.loads[0].unit = G('U', 2)) : (void)(wrong.loads[0].layers = {room.floors[0].guid});
        CHECK(Stops([&] { AddLiveScene(room.Make(), wrong, {variable}, &library, {}, &far); }));
    }
    CHECK(Stops([&] { AddLiveScene(room.Make(), what, {G('V', 2)}, &library, {}, &far); }) && Stops([&] { AddLiveScene(file, what, {variable}, &library, {}, &far); }));
    CHECK(LiveScenes().size() == port::live::kCount && !port::live::Built(0) && !port::live::Built(99));
    std::error_code busy;  // Windows removes no file that is still open
    std::filesystem::remove_all(dir, busy);
}

}  // namespace

int main() {
    Rooms();
    return Done();
}
