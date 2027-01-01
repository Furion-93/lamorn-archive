// src/pcmenu/Pirates.cpp: an encounter's room made of two others, all made here (no game data).
// With arguments: PiratesTest <romfs> <out>: the real one to <out>/pirates.room; needs <out>/codes.bin as LooksTest does
#include "../src/pcmenu/Pirates.h"

#include <cmath>

#include "../src/pcmenu/World.h"
#include "PlaceMaker.h"
#include "port/Port.h"

namespace {

using port::pcmenu::world::OwnGuid;
constexpr uint32_t kDamage = 0xE860F513, kLife = 0xC0AF4F1D, kSenses = 0x7C9B685C, kSpawner = 0xDE522669, kTargetable = 0x3254E042, kPoints = 0xCEAFD99C, kTemplate = 0x4EDF8F0F;
constexpr uint32_t kDead = 0xD1C0E907, kHurt = 0x101D2090, kGone = 0xA7E8A08C, kWake = 0x41435456, kMost = 0x0A6B2115;
constexpr uint32_t kPoint = 0xD898656D, kHealth = 0x91E6BDC4, kTakes = 0xD1076D29;

void Turn(Place* p, int e, float x, float y, float z, float turn) {
    Bytes& d = p->parts[(size_t)e].data;
    Set(d, 23, x), Set(d, 27, y), Set(d, 31, z), Set(d, 35, 0.0f), Set(d, 39, turn), Set(d, 43, 0.0f);
    for (size_t k = 0; k < 3; k++) Set(d, 47 + 4 * k, 1.0f);
}
void State(Place* p, int part, size_t conn, uint32_t state) { Set(p->parts[(size_t)part].conns[conn], 0, state), Set(p->parts[(size_t)part].conns[conn], 24, (uint16_t)0); }

void Rooms() {
    const std::filesystem::path dir = std::filesystem::temp_directory_path() / "mp4port_pirates_test";
    std::filesystem::remove_all(dir);
    const Bytes body = G('A', 1), skin = G('A', 2), known = G('A', 3), gull = G('A', 4), unlisted = G('A', 5);
    Put(dir / "level.pak", Pack_({{"CHPR", body, "of " + skin + known + unlisted, "its sizes"}, {"CMDL", skin, "skin"}, {"CMDL", unlisted, "comes with another one"}}));
    Put(dir / "always.pak", Pack_({{"TXTR", known, "known"}, {"CMDL", gull, "gullbat"}}));
    AssetLibrary library;
    library.Add(dir / "always.pak", true), library.Add(dir / "level.pak", false);

    // ---- the gullbats: two groups in parts of their own, and what both share
    const Bytes likeRoom = G('R', 1), levelRoom = G('R', 2), mine = G('R', 3);
    Place like;
    like.whole = true, like.strings = Bytes("gull\0", 5);
    struct Of {
        int spawner, root, main, senses, aim, point, starts, others;
    } group[2];
    for (int k = 0; k < 2; k++) {
        like.NewFloor('F');
        Of& g = group[k];
        const auto n = [&](char kind) { return G(kind, 10 + k); };
        const int damage = like.Add(kDamage, n('d'), gull), life = like.Add(kLife, n('l'));
        g.senses = like.Add(kSenses, n('s'));
        const auto kinds = [](uint32_t bits) { return List({{0x282927F9, Pack((uint32_t)4, bits) + "mask"}}); };
        const int shot = like.Add(kTargetable, n('w'), kinds(0x800000)), points = like.Add(kPoints, n('c'));
        g.aim = like.Add(kTargetable, n('a'), kinds(0x1000000));
        like.Link(shot, "AIMS", points), like.Link(g.aim, "AIMS", points);
        g.root = like.Entity(n('r'), {life}), g.main = like.Entity(n('m'), {damage, g.senses, shot, points, g.aim}, g.root);
        g.spawner = like.Add(kSpawner, n('p'), List({{kMost, Pack(7u)}}) + likeRoom);
        like.Entity(n('P'), {g.spawner});
        g.point = like.Add(kPlain, n('o')), g.starts = like.Add(kPlain, n('t'));
        like.Send(g.point, 0x55, like.parts[(size_t)g.spawner].guid), like.Send(g.starts, 0x66, like.parts[(size_t)life].guid), like.Send(g.starts, 0x67, like.parts[(size_t)g.point].guid);
        g.others = like.Add(kPoint, n('x')), like.Send(g.others, 0x55, like.parts[(size_t)g.starts].guid);
        like.Send(life, kHurt, like.parts[(size_t)g.spawner].guid, -1, 0);
        for (const int e : {g.root, g.main}) like.Link(g.spawner, Pack(kTemplate), e);
        like.units.push_back({n('U') + "head", {k}, "LDMC" + gull});
    }
    like.values = {Place::Entry("how hard" + likeRoom)};
    like.NewFloor('F');
    const int over = like.Add(kPlain, G('v', 1));
    for (const Of& g : group) like.Send(over, 0x77, like.parts[(size_t)g.senses].guid);
    like.floors[1].groups.push_back({G('q', 1), {like.Add(kPlain, G('Q', 1))}}), like.floors[2].parts.pop_back();

    // ---- the first level: a pirate that looks along +x, asleep, and somebody else
    Place level;
    level.NewFloor('L');
    level.strings = Bytes("none\0", 5);
    const Bytes bone = level.Text("bone");
    level.conditions = {Place::Entry("another"), Place::Entry("it is over " + levelRoom)}, level.values = {Place::Entry(level.Text("roar"))};
    const int damage = level.Add(kDamage, G('1', 1), body + bone), life = level.Add(kLife, G('1', 2), levelRoom), senses = level.Add(kSenses, G('1', 3)), relay = level.Add(kPlain, G('1', 4)), points = level.Add(kPoints, G('1', 5));
    const int health = level.Add(kHealth, G('1', 6), List({{kTakes, Pack(100.0f)}}));
    const int root = level.Entity(G('2', 1), {life, relay, health}), main = level.Entity(G('2', 2), {damage, senses, points}, root), other = level.Add(kPlain, G('3', 1), skin);
    Turn(&level, root, 101, 20, 50, 90), Turn(&level, main, 100, 20, 50, 90);  // the root is one metre ahead of the body, or behind it
    level.parts[(size_t)main].data[4] = 0;
    level.Send(other, kWake, level.parts[(size_t)main].guid);
    level.Send(life, 0x88, level.parts[(size_t)relay].guid, 1), State(&level, life, 0, kDead);
    level.Send(relay, 0x99, level.parts[(size_t)other].guid), level.Send(relay, 0x9A, level.parts[(size_t)senses].guid, -1, 0);
    level.loads = {"RPHC" + body, "LDMC" + skin, "RTXT" + known, "LDMC" + gull};

    const PirateRooms what{mine, likeRoom, levelRoom, (int)like.parts.size(), (int)level.parts.size(), 1, 2, {{like.Number(group[1].spawner), level.Number(root), 3, {}}}, 0.5f};
    std::map<Bytes, Bytes> loads;
    const Bytes file = MakePirateRoom(like.Make(), level.Make(), what, &library, &loads);
    const Seen now(file);

    const auto own = [&](int i) { return OwnGuid(like.parts[(size_t)i].guid, 60); };
    const auto pirate = [&](int i) { return i == senses ? own(group[1].senses) : OwnGuid(level.parts[(size_t)i].guid, 61); };
    // of the gullbats only one group, without the bats, and nothing under a name that their own room has
    CHECK(now.parts.size() == 6 + 1 + 7 + 2);  // spawner with its entity, points, what starts it, the one in a group; what both share; the pirate
    for (const auto& p : like.parts) CHECK(!now.parts.count(p.guid));
    for (const auto& p : level.parts) CHECK(!now.parts.count(p.guid));
    CHECK(!now.parts.count(own(group[0].spawner)) && !now.parts.count(own(group[1].root)) && now.parts.count(own(over)));
    CHECK(file.find(likeRoom) == Bytes::npos && file.find(levelRoom) == Bytes::npos);

    // one piece that is always there
    const auto tree = Chunk::Parse(file, 0);
    std::vector<Chunk*> heads, lists, layers;
    tree->Find("LUHD", &heads), tree->Find("PGRP", &lists), tree->Find("LHED", &layers);
    CHECK(heads.size() == 1 && !heads[0]->data.compare(0, 16, Bytes(16, '\0')) && Get<uint16_t>(tree->First("LUNS")->data, 0) == 1);
    CHECK(layers.size() == 1 && layers[0]->data.substr(0, 16) == like.floors[2].guid && lists.size() == 1 && lists[0]->data == Bytes(40, 'p') + Pack((uint16_t)1) + like.floors[2].guid);
    CHECK(now.loads == (std::set<Bytes>{"LDMC" + gull, "RPHC" + body, "LDMC" + skin, "RTXT" + known}) && loads.size() == 3 && loads.at(body) == "CHPR");

    // the spawner: its new templates, and so many at once
    const auto& s = now.parts.at(own(group[1].spawner));
    CHECK(s.links.size() == 2 && s.links[0].substr(4, 16) == pirate(root) && s.links[1].substr(4, 16) == pirate(main));
    CHECK(s.data.find(List({{kMost, Pack(3u)}})) != Bytes::npos && s.data.find(mine) != Bytes::npos);
    std::vector<Chunk*> groups;
    tree->Find("GGOB", &groups);
    CHECK(groups.size() == 3);  // each entity of the pirate is one, and the one of before
    for (size_t i = 1; i < groups.size(); i++) CHECK(port::pcmenu::world::WordsOf(groups[i - 1]->data) < port::pcmenu::world::WordsOf(groups[i]->data));

    // the pirate: awake, around the origin and turned to look ahead, with its texts
    const auto &r = now.parts.at(pirate(root)), &m = now.parts.at(pirate(main)), &l = now.parts.at(pirate(life)), &e = now.parts.at(pirate(relay)), &d = now.parts.at(pirate(damage));
    const auto near = [](const Bytes& x, float a, float b, float c) {
        return std::abs(Get<float>(x, 23) - a) + std::abs(Get<float>(x, 27) - b) + std::abs(Get<float>(x, 31) - c) + std::abs(std::remainder(Get<float>(x, 39), 360.0f)) < 0.001f;
    };
    CHECK(m.data[4] == 1 && near(m.data, 0, 0.5f, 0) && near(r.data, 0, 0.5f, 1));
    // for the Vi-O-La, from the bat: a throw aims at the pirate's own points
    const Bytes aim = OwnGuid(own(group[1].aim), 61);
    CHECK(now.parts.at(aim).type == kTargetable && now.parts.at(aim).data == like.parts[(size_t)group[1].aim].data);
    CHECK(now.parts.at(aim).links.size() == 1 && now.parts.at(aim).links[0].substr(4, 16) == pirate(points) && now.parts.at(aim).conns.empty());
    CHECK(Get<uint32_t>(m.data, 63) == 4 && m.data.substr(67) == pirate(damage) + pirate(senses) + pirate(points) + aim && m.links.at(0).substr(4, 16) == pirate(root) && l.data.substr(4) == mine);
    CHECK(now.TextIn(d.data, 20) == "bone" && !now.strings.compare(0, 5, Bytes("gull\0", 5)));
    // what it said to others is gone, the rest counts on without a gap
    CHECK(e.conns.size() == 1 && e.conns[0].substr(8, 16) == pirate(senses) && Get<uint16_t>(e.conns[0], 24) == 0 && e.conns[0][31]);
    CHECK(now.values.size() == 2 && now.TextIn(now.values.at(Get<uint16_t>(e.conns[0], 32)), 7) == "roar");
    // its death is told twice, with its own condition
    CHECK(l.conns.size() == 3);
    for (size_t i = 0; i < 3 && l.conns.size() == 3; i++) {
        const Bytes& c = l.conns[i];
        CHECK(Get<uint32_t>(c, 0) == kDead && Get<uint16_t>(c, 24) == i && c[26] && now.conditions.at(Get<uint16_t>(c, 27)) == Place::Entry("it is over " + mine));
        CHECK(Get<uint32_t>(c, 4) == (i == 0 ? 0x88u : i == 1 ? kHurt : kGone) && c.substr(8, 16) == (i ? own(group[1].spawner) : pirate(relay)));
        CHECK((c[31] != 0) == (i == 1) && (i != 1 || now.values.at(Get<uint16_t>(c, 32)) == Place::Entry("how hard" + mine)));
    }
    // the room talks to it as it did to the bats; what has no counterpart is gone
    const auto &o = now.parts.at(own(over)), &t = now.parts.at(own(group[1].starts));
    CHECK(o.conns.size() == 1 && o.conns[0].substr(8, 16) == pirate(senses) && Get<uint16_t>(o.conns[0], 24) == 0);
    CHECK(t.conns.size() == 1 && t.conns[0].substr(8, 16) == own(group[1].point) && Get<uint16_t>(t.conns[0], 24) == 0);
    std::set<Bytes> ids;
    for (const auto& [guid, p] : now.parts)
        for (const Bytes& c : p.conns) CHECK(ids.insert(c.substr(39, 4)).second);

    // as it is in the game, and a leader: bigger, takes more, and comes from a point of the others
    const auto takes = [&](const Seen& room) { return room.parts.at(pirate(health)).data.find(List({{kTakes, Pack(100.0f)}})) != Bytes::npos; };
    CHECK(takes(now) && Get<float>(m.data, 47) == 1 && now.parts.at(own(group[1].others)).conns.at(0).substr(8, 16) == own(group[1].starts));
    PirateRooms leads = what;
    leads.bands[0].points = {like.Number(group[1].others)}, leads.bands[0].health = 130, leads.bands[0].size = 2;
    std::map<Bytes, Bytes> again;
    const Seen leader(MakePirateRoom(like.Make(), level.Make(), leads, &library, &again));
    const Bytes &lm = leader.parts.at(pirate(main)).data, &lr = leader.parts.at(pirate(root)).data;
    CHECK(near(lm, 0, 0.5f, 0) && near(lr, 0, 0.5f, 2));
    for (size_t k = 0; k < 3; k++) CHECK(Get<float>(lm, 47 + 4 * k) == 2 && Get<float>(lr, 47 + 4 * k) == 2);
    CHECK(!takes(leader) && leader.parts.at(pirate(health)).data.find(List({{kTakes, Pack(130.0f)}})) != Bytes::npos);
    CHECK(leader.parts.at(own(group[1].others)).conns.at(0).substr(8, 16) == own(group[1].spawner) && leader.parts.size() == now.parts.size());

    // for the overlay: read from the package while the game runs
    const NewAsset a = library.InFile(body);
    CHECK(a.data.empty() && a.entry.substr(4, 16) == body && a.about.substr(4) == "its sizes");
    std::ifstream f(port::HostPath(a.file), std::ios::binary);
    CHECK(ReadPart(f, a.from, 3) == "of " && !library.Always(body) && library.Always(known));

    // another version of the game: as it is
    for (int i = 0; i < 5; i++) {
        PirateRooms wrong = what;
        i == 0 ? (void)wrong.likeCount++ : i == 1 ? (void)wrong.fromCount++ : i == 2 ? (void)wrong.bands[0].spawner++ : i == 3 ? (void)(wrong.group = 0) : (void)(wrong.bands[0].points = {like.Number(group[1].point)});
        bool stopped = false;
        try {
            MakePirateRoom(like.Make(), level.Make(), wrong, &library, &loads);
        } catch (const SceneError&) {
            stopped = true;
        }
        CHECK(stopped);
    }
    f.close();
    std::error_code busy;  // Windows removes no file that is still open
    std::filesystem::remove_all(dir, busy);
}

int Real(const std::string& romfs, const std::filesystem::path& out) {
    static Bytes codes(6144, '\0');
    if (std::ifstream f(out / "codes.bin", std::ios::binary); f.read(codes.data(), (std::streamsize)codes.size())) GiveCodes((const uint8_t*)codes.data());
    const std::string path = romfs + "/Patch/Z_198_NXPatch.pak.patch";
    std::ifstream f(path, std::ios::binary);
    const auto room = PiratesForValley(f, ReadContents(f), path);
    CHECK(!room.room.empty());
    std::ofstream(out / "pirates.room", std::ios::binary) << room.room;
    return Done();
}

}  // namespace

int main(int argc, char** argv) {
    if (argc == 3) return Real(argv[1], argv[2]);
    Rooms();
    return Done();
}
