// src/pcmenu/Looks.cpp: rooms made here with the layout of the game's (no game data), read through nn::fs as the game does.
// With an argument: LooksTest <romfs> <out>: gives every place of <out>/looks.txt (three GUIDs per line) its effects and writes
// the package as the game would read it to <out>/package.pak. A line "model <effect> <from> <model>
// <package>" is a port::looks::Model. LooksTest models: effects with a model of their own.
#include <algorithm>
#include <array>
#include <filesystem>
#include <fstream>
#include <map>
#include <set>

#include "../src/pcmenu/Package.h"
#include "Check.h"
#include "nn/fs.h"
#include "port/Looks.h"
#include "port/Port.h"

using namespace port::pcmenu;

namespace {

Bytes G(char kind, int n) { return Bytes(1, kind) + Pack((uint32_t)n) + Bytes(11, (char)(n * 7 + kind)); }
Bytes Leaf(const char* id, const Bytes& data) { return id + Pack((uint64_t)data.size(), 1u, (uint64_t)0) + data; }
Bytes FormOf(const char* id, const Bytes& body) { return "RFRM" + Pack((uint64_t)body.size(), (uint64_t)0) + id + Pack(1u, 1u) + body; }
Bytes List(const Props& props) {
    Bytes b = Pack((uint16_t)props.size());
    for (const auto& [hash, value] : props) b += Pack(hash, (uint16_t)value.size()) + value;
    return b;
}

std::array<uint32_t, 4> Order(const Bytes& g) { return {Get<uint32_t>(g, 0), Get<uint32_t>(g, 4), Get<uint32_t>(g, 8), Get<uint32_t>(g, 12)}; }

constexpr uint32_t kPickup = 0x481EA5AF, kInventory = 0xF34EDD1F, kEffect = 0xCD098F70, kOther = 0x11223344;
constexpr uint32_t kAsset = 0xAF601872, kLook = 0x05B34082, kBurst = 0x91FBD957;
Bytes Effect(const Bytes& asset, bool look) {
    return Pack(kEffect) + List({{0x01020304, "abc"}, {kAsset, asset}, {look ? kLook : kBurst, Pack(1.5f)}});
}

struct RoomMaker {
    struct Comp { uint32_t type; Bytes data, guid, conns, links; int nConns = 0, nLinks = 0; };
    std::vector<Comp> comps;
    Bytes payloads;
    int nPayloads = 0;

    int Add(uint32_t type, const Bytes& data, const Bytes& guid) { return comps.push_back({type, data, guid, {}, {}}), (int)comps.size() - 1; }
    void Entity(const Bytes& guid, const std::vector<int>& members, const Bytes& parent) {
        Bytes d = Pack(kEntity) + Bytes(59, (char)guid[1]) + Pack((uint32_t)members.size());
        for (int m : members) d += comps[m].guid;
        Comp& e = comps[Add(kEntity, d, guid)];
        e.links = "XXXX" + G('?', 1) + Pack(0x55u, (uint16_t)3) + "123" + Pack(0u, (uint8_t)1, (uint8_t)1, 9u), e.nLinks = 1;
        if (!parent.empty()) e.links += "PMET" + parent + Pack(0u, (uint8_t)1, (uint8_t)1, 0x1344B4AAu), e.nLinks++;
    }
    void Send(int from, uint32_t message, const Bytes& to, const Bytes& payload) {
        payloads += Bytes(1, '\0') + Pack(7u, (uint16_t)payload.size()) + payload + Pack(0u);
        comps[from].conns += Pack(1u, message) + to + Pack((uint16_t)comps[from].nConns, (uint8_t)0, (uint16_t)0, (uint16_t)0, (uint8_t)1, (uint16_t)nPayloads,
                                                           (uint16_t)0, (uint8_t)1, (uint8_t)1, (uint8_t)0, 5u);
        comps[from].nConns++, nPayloads++;
    }
    // one more "place": a root with the pickup in one entity and the effects in the one next to it
    Bytes Pickup(int n, const Bytes& look, const Bytes& burst) {
        const int p = Add(kPickup, Pack(kPickup) + List({}), G('p', n)), l = Add(kEffect, Effect(look, true), G('l', n)), b = Add(kEffect, Effect(burst, false), G('b', n));
        Entity(G('r', n), {}, {}), Entity(G('e', n), {p}, G('r', n)), Entity(G('f', n), {b, l}, G('r', n));
        return comps[p].guid;
    }
    Bytes Make(const std::vector<std::vector<Bytes>>& lists, bool object) {
        std::stable_sort(comps.begin(), comps.end(), [](const Comp& a, const Comp& b) { return a.type < b.type; });
        std::vector<Bytes> data;
        std::vector<int> of;
        for (const Comp& c : comps) {
            auto it = std::find(data.begin(), data.end(), c.data);
            of.push_back((int)(it - data.begin()));
            if (it == data.end()) data.push_back(c.data);
        }
        Bytes comp, ggob, all, ids;
        for (size_t i = 0; i < comps.size(); i++) (object && i < 2 ? ggob : comp) += Pack(comps[i].type, of[i], (uint32_t)i);
        std::vector<size_t> order(comps.size());
        for (size_t i = 0; i < order.size(); i++) order[i] = i;
        std::sort(order.begin(), order.end(), [&](size_t a, size_t b) { return comps[a].guid < comps[b].guid; });
        Bytes header = Pack((uint32_t)data.size(), (uint32_t)comps.size(), (uint32_t)comps.size());
        for (size_t i : order) header += comps[i].guid;
        for (size_t i : order) header += Pack(of[i]);
        for (size_t i : order) header += Pack((uint32_t)i);
        for (const Bytes& d : data) all += Leaf("SDEN", d);
        for (const Comp& c : comps) ids += Leaf("IDTA", c.guid + Pack((uint16_t)c.nConns) + c.conns + Pack((uint16_t)c.nLinks) + c.links);
        Bytes loads;
        for (const auto& l : lists) {
            Bytes b = Pack((uint32_t)l.size());
            for (const Bytes& g : l) b += (g[0] == 'M' ? "LRTM" : "PNEG") + g;
            loads += Leaf("LRES", b);
        }
        Bytes layers = Leaf("COMP", comp);
        if (object) layers = FormOf("GSRP", Leaf("GGOB", G('o', 1) + Pack((uint16_t)2) + ggob)) + layers;
        const Bytes strings = Pack(0u, 1u, 2u) + Bytes("a\0", 2);
        return FormOf("ROOM", FormOf("HEAD", FormOf("LUNT", loads)) + FormOf("ENUM", Bytes("raw data, no chunks at all in this one")) + Leaf("STRP", strings) +
                                  FormOf("LAYR", layers) + FormOf("SDTA", Leaf("SDHR", header) + all + Leaf("SDAP", Pack((uint32_t)nPayloads) + payloads) + ids)) +
               Bytes("tail");
    }
};

struct Stored { Bytes type, guid, data, about = {}; };
Bytes Pack_(std::vector<Stored> assets, bool sorted = false) {
    if (sorted) std::sort(assets.begin(), assets.end(), [](const Stored& a, const Stored& b) { return Order(a.guid) < Order(b.guid); });
    Bytes rows, blobs;
    const uint32_t described = (uint32_t)std::count_if(assets.begin(), assets.end(), [](const Stored& a) { return !a.about.empty(); });
    for (const Stored& a : assets) {
        if (a.about.empty()) continue;
        rows += a.guid + Pack((uint32_t)(4 + 20 * described + blobs.size()));
        blobs += Pack((uint32_t)a.about.size()) + a.about;
        blobs.append((4 - blobs.size() % 4) % 4, '\0');
    }
    const Bytes meta = Leaf("META", Pack(described) + rows + blobs) + Leaf("STRG", "names");
    const size_t contents = 24 + 4 + 60 * assets.size() + meta.size();
    uint64_t at = 64 + contents;
    Bytes table = Pack((uint32_t)assets.size()), all;
    for (const Stored& a : assets) {
        table += a.type + a.guid + Pack(1u, 1u, at, (uint64_t)a.data.size(), (uint64_t)a.data.size(), (uint64_t)0);
        all += a.data, at += a.data.size();
    }
    Bytes out = "RFRM" + Pack(at - 32, (uint64_t)0) + "PACK" + Pack(1u, 1u) + "RFRM" + Pack((uint64_t)contents, (uint64_t)0) + "TOCC" + Pack(4u, 4u) + Leaf("ADIR", table) + meta + all;
    return out + Bytes((32 - out.size() % 32) % 32, '\0');
}
void Put(const std::filesystem::path& p, const Bytes& b) {
    std::filesystem::create_directories(p.parent_path());
    std::ofstream(p, std::ios::binary).write(b.data(), (std::streamsize)b.size());
}

// finds an asset the way the game does: a binary search by the GUID as four numbers, in both tables. Its description, its contents
struct Found { bool there = false; Bytes type, about, data; };
Found Search(const Bytes& package, const Bytes& guid) {
    Found out;
    for (size_t p = 64, end = 64 + Get<uint64_t>(package, 36); p < end; p += 24 + Get<uint64_t>(package, p + 4)) {
        const bool directory = !package.compare(p, 4, "ADIR");
        if (!directory && package.compare(p, 4, "META")) continue;
        const size_t step = directory ? 60 : 20, key = directory ? 4 : 0;
        size_t low = 0, high = Get<uint32_t>(package, p + 24);
        while (low < high) {
            const size_t mid = (low + high) / 2, q = p + 28 + step * mid;
            const Bytes g = package.substr(q + key, 16);
            if (g == guid) {
                if (directory) out.there = true, out.type = package.substr(q, 4), out.data = package.substr(Get<uint64_t>(package, q + 28), Get<uint64_t>(package, q + 44));
                else out.about = package.substr(p + 24 + Get<uint32_t>(package, q + 16) + 4, Get<uint32_t>(package, p + 24 + Get<uint32_t>(package, q + 16)));
                break;
            }
            if (Order(g) < Order(guid)) low = mid + 1;
            else high = mid;
        }
    }
    return out;
}

// the package as the game gets it, in pieces of an odd size
Bytes ReadAll() {
    nn::fs::FileHandle f;
    CHECK(nn::fs::OpenFile(&f, "rom:/Patch/Z_198_NXPatch.pak.patch", nn::fs::OpenMode_Read).IsSuccess());
    int64_t size = 0;
    nn::fs::GetFileSize(&size, f);
    Bytes b((size_t)size, '\0');
    for (size_t at = 0; at < b.size(); at += 100003) {
        size_t n = 0;
        nn::fs::ReadFile(&n, f, (int64_t)at, b.data() + at, std::min<size_t>(100003, b.size() - at));
        CHECK(n == std::min<size_t>(100003, b.size() - at));
    }
    nn::fs::CloseFile(f);
    return b;
}

// reads a room the way the game finds things: number of the data by GUID in SDHR, and again in COMP / GGOB
struct Seen {
    std::map<Bytes, Bytes> data;  // GUID of a component -> its data
    size_t datas = 0;
    std::vector<Bytes> lists;
    explicit Seen(const Bytes& room) {
        const auto root = Chunk::Parse(room, 0);
        std::vector<Chunk*> dens, ids, comps, objects, loads;
        root->Find("SDEN", &dens), root->Find("IDTA", &ids), root->Find("COMP", &comps), root->Find("GGOB", &objects), root->Find("LRES", &loads);
        std::map<uint32_t, std::pair<uint32_t, uint32_t>> table;
        auto add = [&](const Bytes& d, size_t at) {
            for (; at + 12 <= d.size(); at += 12) table[Get<uint32_t>(d, at + 8)] = {Get<uint32_t>(d, at), Get<uint32_t>(d, at + 4)};
        };
        for (Chunk* c : comps) add(c->data, 0);
        for (Chunk* c : objects) add(c->data, 18);
        const Bytes& h = root->First("SDHR")->data;
        const uint32_t n = Get<uint32_t>(h, 4);
        bool good = n == ids.size() && table.size() == n && Get<uint32_t>(h, 0) == dens.size();
        std::set<uint32_t> used;
        for (uint32_t k = 0; good && k < n; k++) {
            const uint32_t den = Get<uint32_t>(h, 12 + 16 * n + 4 * k), c = Get<uint32_t>(h, 12 + 20 * n + 4 * k);
            good &= c < n && den < dens.size() && ids[c]->data.substr(0, 16) == h.substr(12 + 16 * k, 16) && table[c].second == den && Get<uint32_t>(dens[den]->data, 0) == table[c].first;
            if (good) data[h.substr(12 + 16 * k, 16)] = dens[den]->data, used.insert(den);
        }
        good &= used.size() == dens.size();  // nothing left over
        uint32_t last = 0;
        for (Chunk* d : dens) good &= Get<uint32_t>(d->data, 0) >= last, last = Get<uint32_t>(d->data, 0);  // in groups by type
        CHECK(good);
        datas = dens.size();
        for (Chunk* l : loads) lists.push_back(l->data);
    }
    bool Names(int list, const Bytes& guid) const { return lists[list].find(guid) != Bytes::npos; }
};

int Dump(const std::filesystem::path& out) {
    std::vector<port::looks::Place> places;
    std::ifstream in(out / "looks.txt");
    auto hex = [](const std::string& s) {
        Bytes b;
        for (size_t i = 0; i + 1 < s.size(); i += 2) b += (char)std::stoi(s.substr(i, 2), nullptr, 16);
        return b;
    };
    std::vector<port::looks::Model> models;
    for (std::string a, b, c, package; in >> a >> b >> c;) {
        if (a == "model" && in >> a >> package) models.push_back({hex(b), hex(c), hex(a), package});
        else places.push_back({hex(a), hex(b), hex(c)});
    }
    port::looks::Set(std::move(places), std::move(models));
    Put(out / "package.pak", ReadAll());
    return Done();
}

// effects with a model of their own. One process makes the package once, so this is a run of its own
int Models(const std::filesystem::path& dir) {
    const Bytes oldLook = G('G', 1), oldBurst = G('G', 2), look = G('G', 3), burst = G('G', 4), mine = G('G', 200), broken = G('G', 201);
    const Bytes oldModel = G('C', 1), model = G('C', 2), skinned = G('C', 3), mati = G('A', 1), mtrl = G('M', 1), own = G('T', 1), always = G('T', 2), inPatch = G('T', 3);
    RoomMaker one, two;
    const Bytes a = one.Pickup(1, oldLook, oldBurst), b = one.Pickup(2, oldLook, oldBurst), c = two.Pickup(3, oldLook, oldBurst);
    const Bytes room1 = one.Make({{oldLook, oldBurst}}, false), room2 = two.Make({{oldLook, oldBurst}}, false);
    std::vector<Stored> patch{{"ROOM", G('R', 1), room1}, {"ROOM", G('R', 2), room2}, {"TXTR", inPatch, "patched", "sizes of it"}};
    for (int i = 0; i < 60; i++) patch.push_back({"GENP", G('g', i), "asset " + std::to_string(i) + Bytes(i, '.'), i % 3 ? Bytes("about ") + std::to_string(i) : Bytes()});
    const auto names = [](const Bytes& m) { return Pack(1u, 1u) + "LDMC" + m + Bytes(4, '\0'); };
    const Bytes effect = "effect LDMP" + Bytes(1, 1) + "TSNC" + oldModel + "end";
    Put(dir / "Patch/Z_198_NXPatch.pak.patch", Pack_(patch, true));
    Put(dir / "Preload/DuplicateData.pak", Pack_({{"GENP", look, effect, names(oldModel).substr(0, 28)}, {"GENP", burst, "b"}, {"CMDL", oldModel, "old"}, {"TXTR", always, "t"}, {"GENP", oldLook, "o"}, {"GENP", oldBurst, "o"}}));
    Put(dir / "Worlds/universe.pak", Pack_({{"CMDL", model, "model " + mati + mtrl, "parts"}, {"MATI", mati, own + always + inPatch}, {"MTRL", mtrl, "shader"}, {"TXTR", own, "picture", "sizes!!"},
                                            {"TXTR", inPatch, "older", "x"}, {"SMDL", skinned, "bones"}}));
    port::looks::Set({{a, mine, burst}, {b, look, burst}, {c, broken, burst}}, {{mine, look, model, "Worlds/universe.pak"}, {broken, look, skinned, "Worlds/universe.pak"}});
    const Bytes made = ReadAll();
    CHECK(made.size() % 32 == 0 && Get<uint64_t>(made, 4) + 32 == made.size());
    CHECK(Assets(made).size() == patch.size() + 5);
    for (const Stored& s : patch) {
        const Found f = Search(made, s.guid);
        CHECK(f.there && f.type == s.type && f.about == s.about && (s.type == "ROOM" || f.data == s.data));
    }
    const Found e = Search(made, mine), m = Search(made, model), t = Search(made, own);
    CHECK(e.there && e.type == "GENP" && e.about == names(model).substr(0, 28) && e.data == "effect LDMP" + Bytes(1, 1) + "TSNC" + model + "end");
    CHECK(m.there && m.type == "CMDL" && m.about == "parts" && m.data == "model " + mati + mtrl);
    CHECK(t.there && t.about == "sizes!!" && t.data == "picture" && Search(made, mati).there && Search(made, mtrl).data == "shader");
    CHECK(!Search(made, broken).there && !Search(made, skinned).there && !Search(made, always).there);
    const Seen r1(Search(made, G('R', 1)).data), r2(Search(made, G('R', 2)).data);
    CHECK(r1.data.at(G('l', 1)) == Effect(mine, true) && r1.data.at(G('l', 2)) == Effect(look, true) && r1.data.at(G('b', 1)) == Effect(burst, false));
    CHECK(r2.data.at(G('l', 3)) == Effect(look, true));  // the model with bones: the look it would have been made from
    for (const Bytes& x : {"PNEG" + mine, "LDMC" + model, "ITAM" + mati, "LRTM" + mtrl, "RTXT" + own, "RTXT" + always, "RTXT" + inPatch}) CHECK(r1.Names(0, x) && !r2.Names(0, x));
    port::Shutdown();
    std::filesystem::remove_all(dir);
    return Done();
}

}  // namespace

int main(int argc, char** argv) {
    const std::filesystem::path dir = std::filesystem::temp_directory_path() / (argc == 2 ? "mp4port_models_test" : "mp4port_looks_test");
    std::filesystem::remove_all(dir);
#ifdef _WIN32
    _putenv_s("MP4_PCMENU", "0");
#else
    setenv("MP4_PCMENU", "0", 1);
#endif
    port::Config config;
    config.video = config.audio = false;
    config.romPath = argc > 2 ? argv[1] : dir.string();
    std::filesystem::create_directories(dir);
    CHECK(port::Initialize(config));
    CHECK(nn::fs::MountRom("rom", 0, nullptr, 0).IsSuccess());
    if (argc > 2) return Dump(argv[2]);
    if (argc == 2) return Models(dir);

    const Bytes oldLook = G('G', 1), oldBurst = G('G', 2), newLook = G('G', 3), newBurst = G('G', 4), tankLook = G('G', 5), tankBurst = G('G', 6), gone = G('G', 7);
    const Bytes material = G('M', 1), texture = G('T', 1);

    // 1: three with the same data, one of them stays; the first two get different things
    RoomMaker one;
    const Bytes a = one.Pickup(1, oldLook, oldBurst), b = one.Pickup(2, oldLook, oldBurst), stays = one.Pickup(3, oldLook, oldBurst);
    one.Add(kOther, Pack(kOther) + List({}), G('x', 1));
    const Bytes room1 = one.Make({{G('G', 99)}, {oldLook, oldBurst, material}, {oldBurst}}, true);
    // 2: two with the same data and the same wish, and a tank: its place is the component that gets the message
    RoomMaker two;
    const Bytes c = two.Pickup(4, oldLook, oldBurst), d = two.Pickup(5, oldLook, oldBurst), tank = G('i', 1), notTank = G('i', 2);
    {
        const int i = two.Add(kInventory, Pack(kInventory) + List({}), tank), j = two.Add(kInventory, Pack(kInventory) + List({}), notTank), s = two.Add(kOther, Pack(kOther) + List({}), G('s', 1)),
                  l = two.Add(kEffect, Effect(tankLook, true), G('l', 6)), u = two.Add(kEffect, Effect(tankBurst, false), G('b', 6));
        two.Entity(G('r', 6), {}, {}), two.Entity(G('e', 6), {s, l}, G('r', 6)), two.Entity(G('f', 6), {u}, G('r', 6)), two.Entity(G('h', 6), {i, j}, {});
        two.Send(s, 0x8C3AA353, notTank, List({{0xAB1A3AA5, Pack(0x49519C06u)}}));  // the capacity of something else
        two.Send(s, 0x8C3AA353, tank, List({{0xAB1A3AA5, Pack(0x97FB12A6u)}, {0x54F6BBE0, Pack(100)}}));
    }
    const Bytes room2 = two.Make({{oldLook, oldBurst, tankLook, tankBurst}}, false);
    // 3: no list has its effects; 4: a new effect that is not always loaded; 5: no place at all
    RoomMaker three, four, five;
    const Bytes e = three.Pickup(7, oldLook, oldBurst), f = four.Pickup(8, oldLook, oldBurst);
    five.Pickup(9, oldLook, oldBurst);
    const Bytes room3 = three.Make({{G('G', 99)}}, false), room4 = four.Make({{oldLook, oldBurst}}, false), room5 = five.Make({{oldLook, oldBurst}}, false);
    const Bytes package = Pack_({{"ROOM", G('R', 1), room1}, {"GENP", gone, "x"}, {"ROOM", G('R', 2), room2}, {"ROOM", G('R', 3), room3}, {"ROOM", G('R', 4), room4}, {"ROOM", G('R', 5), room5}});
    Put(dir / "Patch/Z_198_NXPatch.pak.patch", package);
    Put(dir / "Preload/DuplicateData.pak", Pack_({{"GENP", newLook, "..." + material + "."}, {"GENP", newBurst, "effect"}, {"MTRL", material, texture + "of" + newLook},
                                                  {"TXTR", texture, "picture"}, {"GENP", oldLook, "o"}, {"GENP", oldBurst, "o"}}));
    port::looks::Set({{a, newLook, newBurst}, {b, oldBurst, newBurst}, {c, newLook, newBurst}, {d, newLook, newBurst}, {tank, newLook, newBurst}, {notTank, newLook, newBurst},
                      {e, newLook, newBurst}, {f, gone, newBurst}, {G('p', 77), newLook, newBurst}});
    const Bytes made = ReadAll();
    std::map<Bytes, Bytes> rooms;
    for (const Asset& x : Assets(made)) {
        CHECK(x.size == x.stored && x.offset + x.size <= made.size());
        if (x.type == "ROOM") rooms[x.guid] = made.substr(x.offset, x.size);
        else CHECK(made.substr(x.offset, x.size) == "x");
    }
    CHECK(made.size() % 32 == 0 && Get<uint64_t>(made, 4) + 32 == made.size() && rooms.size() == 5);
    CHECK(rooms[G('R', 3)] == room3 && rooms[G('R', 4)] == room4 && rooms[G('R', 5)] == room5);

    const Seen before(room1), after(rooms[G('R', 1)]);
    CHECK(after.data.size() == before.data.size() && after.datas == before.datas + 3);  // two more looks, one more burst (shared)
    for (const auto& [guid, bytes] : before.data) {
        Bytes want = bytes;
        if (guid == G('l', 1)) want = Effect(newLook, true);
        if (guid == G('l', 2)) want = Effect(oldBurst, true);
        if (guid == G('b', 1) || guid == G('b', 2)) want = Effect(newBurst, false);
        CHECK(after.data.at(guid) == want);
    }
    CHECK(after.lists[0] == before.lists[0]);  // has none of the effects that go
    for (int l : {1, 2}) CHECK(after.Names(l, "PNEG" + newLook) && after.Names(l, "PNEG" + newBurst) && after.Names(l, "LRTM" + material) && after.Names(l, "RTXT" + texture));
    for (const Bytes& l : after.lists) {
        std::set<Bytes> once;
        for (uint32_t i = 0; i < Get<uint32_t>(l, 0); i++) once.insert(l.substr(4 + 20 * i, 20));
        CHECK(l.size() == 4 + 20 * once.size() && once.size() == Get<uint32_t>(l, 0));
    }
    CHECK(rooms[G('R', 1)].ends_with("tail") && stays == G('p', 3));

    const Seen was(room2), now(rooms[G('R', 2)]);
    CHECK(now.datas == was.datas);  // changed where it is; the tank's could be shared now, but need not be
    for (const auto& [guid, bytes] : was.data) {
        const bool look = guid[0] == 'l', burst = guid[0] == 'b';
        CHECK(now.data.at(guid) == (look ? Effect(newLook, true) : burst ? Effect(newBurst, false) : bytes));
    }
    port::Shutdown();
    std::filesystem::remove_all(dir);
    return Done();
}
