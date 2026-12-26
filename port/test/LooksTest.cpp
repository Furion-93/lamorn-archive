// src/pcmenu/Looks.cpp: rooms made here with the layout of the game's (no game data), read through nn::fs as the game does.
// With an argument: LooksTest <romfs> <out>: gives every place of <out>/looks.txt (three GUIDs per line) its effects and writes
// the package as the game would read it to <out>/package.pak. A line "model <effect> <from> <model> <package>" is a port::looks::Model,
// "crystal <GUID> <RRGGBB>" a port::looks::Crystal; those need <out>/codes.bin, the tables of the game's compression (6,144 bytes of
// the main program). LooksTest models: effects with a model of their own. LooksTest crystals: crystals in other colours.
#include <algorithm>
#include <array>
#include <filesystem>
#include <fstream>
#include <map>
#include <set>
#include <tuple>

#include "../src/nvn/NvnInternal.h"
#include "../src/pcmenu/Font.h"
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

// as in all 442 packages of the game: the fields of a GUID; the last eight bytes one by one, not as numbers
std::tuple<uint32_t, uint16_t, uint16_t, Bytes> Order(const Bytes& g) { return {Get<uint32_t>(g, 0), Get<uint16_t>(g, 4), Get<uint16_t>(g, 6), g.substr(8)}; }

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

// finds an asset the way the game does: a binary search in the order of the GUIDs, in both tables. Its description, its contents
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
    std::vector<port::looks::Crystal> crystals;
    for (std::string a, b, c, package; in >> a >> b >> c;) {
        if (a == "crystal") {
            crystals.push_back({hex(b), (uint32_t)std::stoul(c, nullptr, 16)});
            continue;
        }
        if (a == "model" && in >> a >> package) models.push_back({hex(b), hex(c), hex(a), package});
        else places.push_back({hex(a), hex(b), hex(c)});
    }
    static Bytes codes(6144, '\0');
    if (std::ifstream f(out / "codes.bin", std::ios::binary); f.read(codes.data(), (std::streamsize)codes.size())) GiveCodes((const uint8_t*)codes.data());
    port::looks::Set(std::move(places), std::move(models), std::move(crystals));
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

Bytes Guid(const char* s) {
    Bytes b;
    for (; *s; s += 2) b += (char)std::stoi(Bytes(s, 2), nullptr, 16);
    return b;
}

// crystals in two colours, from packages made here with the names and GUIDs of the game's: one-coloured pictures
int Crystals(const std::filesystem::path& dir) {
    static std::vector<uint8_t> tables(3 * 2048);  // made-up codes: every symbol is its own number
    for (int i = 0; i < 3 * 256; i++) tables[(size_t)i * 8] = 8, tables[(size_t)i * 8 + 3] = (uint8_t)i;
    GiveCodes(tables.data());
    const uint32_t violet = 0xC040FF, yellow = 0xFFE020;
    const Bytes small = Guid("3d6ef48ca8068c45827f8e09563dad43"), rock = Guid("e9118709d1a5874ba03231e6c07cfb10");
    const Bytes gem = Guid("e12674e33e4d1c43bdec99d34501e3de"), gem2 = Guid("5a44449f47acea40bcf71656b6be9cb9"), veins = Guid("f11c2dea3ca08d44abecb8e0103f570e"), metal = G('A', 1);
    const Bytes surface = Guid("af110b56671af6448ce466eb1724fb62"), inside = Guid("ccaa7d69afc7df45a20f70f57762ad2c"), grey = Guid("70e448507747c444aa9373cc31e90587");
    const Bytes six = Guid("242f301316f5af4b9024cf8fbfb1e8bd"), gem6 = Guid("699bc60eae14914dae9a0ce23d64475c"), relief = G('N', 1);
    port::nvn::TextureDesc d{};
    d.target = port::nvn::kTarget2D, d.width = 16, d.height = 10, d.depth = d.levels = d.samples = 1;
    d.format = port::nvn::kFormatASTC_4x4_SRGB;
    const size_t astc = port::nvn::TextureStorageSize(d);
    d.format = port::nvn::kFormatRGBA8_SRGB;
    const size_t plain = port::nvn::TextureStorageSize(d);
    const auto texture = [&](const Bytes& guid, int r, int g, int b) {
        Bytes block = Bytes("\xFC\xFD") + Bytes(6, '\xFF'), all;
        for (int v : {r, g, b, 255}) block += Pack((uint16_t)(v * 257));
        while (all.size() < astc) all += block;
        const Bytes packed = Repack(all, tables.data()), head = Pack(1u, 67u, 16u, 10u, 1u, 0u, 1u, 640u) + Bytes(20, '\0');
        const Bytes data = "RFRM" + Pack((uint64_t)0, (uint64_t)0) + "TXTR" + Pack(1u, 1u) + Leaf("HEAD", head) + Leaf("GPU ", packed);
        const uint32_t from = (uint32_t)(data.size() - packed.size()), size = (uint32_t)packed.size();
        return Stored{"TXTR", guid, data, Pack(0u, 0u, 0u, 0u, 0u, (uint32_t)astc, 2u) + Pack((uint8_t)0, 0u, from) + Pack((uint8_t)0, from, size) + Pack(1u, size, 0u, (uint32_t)astc, 16u) + Bytes(28, '\0')};
    };
    // the crystal of 6: the green is in its vertices, 28 bytes each, the colour at 16; two green ones and a stone
    const auto vertices = [](std::initializer_list<uint32_t> list) {
        Bytes v;
        for (uint32_t c : list) v += Bytes(16, 'p') + Pack(c) + Bytes(8, 'n');
        return v;
    };
    const Bytes places = Repack(Bytes(24, 'x'), tables.data()), shape = Repack(vertices({0xFF8BA63A, 0x59BABABA, 0xFF0A3205}), tables.data()), indices = Repack(Bytes(8, 'i'), tables.data());
    const auto sixth = [&](const Bytes& packed) {
        const Bytes gpu = places + packed + indices;
        Bytes d = "RFRM" + Pack((uint64_t)0, (uint64_t)0) + "CMDL" + Pack(1u, 1u) + Leaf("HEAD", "s" + gem6) + Leaf("GPU ", gpu);
        std::memcpy(d.data() + 4, Pack((uint64_t)d.size() - 32).data(), 8);
        const uint32_t from = (uint32_t)(d.size() - gpu.size()), p = (uint32_t)places.size(), v = (uint32_t)packed.size(), i = (uint32_t)indices.size();
        return Stored{"CMDL", six, d, Pack(5u, from - 24, 1u, (uint32_t)gpu.size(), from, 2u) + Pack(0u, 0u, p, 24u, 0u) + Pack(0u, p, v, 84u, 0u) + Pack(1u) + Pack(0u, p + v, i, 8u, 0u)};
    };
    const Stored six6 = sixth(shape);
    std::vector<Stored> valley{{"CMDL", rock, "m" + veins + "."}, {"MATI", veins, "t" + grey}, texture(grey, 120, 118, 110)}, parent{{"CMDL", small, "m" + gem + metal + gem2}, {"MATI", gem, surface + inside}};
    for (const char* m : {"e9a7675d5c593446bc2ad9e2cdcb6085", "88d47ea65b69d34591a73ed76b2a110c", "ea1bd0ff7e067844b07a1a8b490ecdce", "4cfdc459f903614fa60ccefee6938106", "ae6083039811fa44a2bfeb5561fa2c8f"})
        parent.push_back({"CMDL", Guid(m), "other" + gem2});
    Put(dir / "Worlds/Suits/Sol Valley/zone_solValley.pak", Pack_(valley));
    Put(dir / "Worlds/Suits/Sol Valley/sv_301Z_parent.pak", Pack_(parent));
    Put(dir / "Preload/DuplicateData.pak", Pack_({{"MATI", gem2, "EMINCCH1" + inside + surface + "NMAP\5" + relief + "CCH1\3" + Pack(4.0f) + "CCH0\3" + Pack(0.05f, 0.2f, 1.0f, -0.2f)}, texture(surface, 40, 200, 120), texture(inside, 20, 100, 100),
                                               six6}));

    // a crystal: the place in one entity with its model; three share the model's data
    constexpr uint32_t kModel = 0xDF31EC16;
    const auto shows = [](const Bytes& m) { return Pack(kModel) + List({{1, m}, {2, "x" + m}}); };
    RoomMaker room, rest, third;
    const auto crystal = [&](RoomMaker& r, int n, const Bytes& model) {
        const int i = r.Add(kInventory, Pack(kInventory) + List({}), G('i', n)), m = r.Add(kModel, shows(model), G('m', n));
        r.Entity(G('e', n), {i, m}, {});
        r.comps.back().data.replace(23, 12, Pack(10.0f * (float)n, 2.0f, -3.0f));  // where it is
        return r.comps[i].guid;
    };
    const Bytes a = crystal(room, 1, small), b = crystal(room, 2, small), c = crystal(room, 4, rock), other = crystal(room, 5, metal), far = crystal(third, 7, small), near = crystal(third, 8, small);
    const Bytes little = crystal(third, 9, six), tiny = crystal(third, 10, six);
    crystal(third, 11, six);  // stays green
    crystal(rest, 6, small);
    crystal(room, 3, small);
    const Bytes room1 = room.Make({{small, rock, gem}, {G('G', 1)}}, false), room2 = rest.Make({{small}}, false), room3 = third.Make({{small, six}}, false);
    const Bytes placed = Pack(1u, 0u) + G('Z', 1) + G('R', 1) + Pack(0.0f, 0.0f, -1.0f, 1000.0f) + Pack(0.0f, 1.0f, 0.0f, -50.0f) + Pack(1.0f, 0.0f, 0.0f, -2000.0f) + "more";
    Put(dir / "Patch/Z_198_NXPatch.pak.patch", Pack_({{"ROOM", G('R', 1), room1, placed}, {"ROOM", G('R', 2), room2}, {"ROOM", G('R', 3), room3, "short"}}, true));
    port::looks::Set({}, {}, {{a, violet}, {far, violet}, {near, yellow}, {b, yellow}, {c, yellow}, {other, violet}, {G('i', 99), violet}, {little, violet}, {tiny, yellow}}, {}, {{b}, {far}, {G('i', 99)}, {G('i', 6)}, {c}});
    const Bytes made = ReadAll();
    CHECK(made.size() % 32 == 0 && Get<uint64_t>(made, 4) + 32 == made.size());
    const auto copy = [](const Bytes& g, uint32_t colour) { return g.substr(0, 12) + Pack(0x50000000u | colour); };
    // violet: a model, two materials, two textures; yellow the same and the rock with its material and its texture
    // and those of 6 in both: a model
    CHECK(Assets(made).size() == 3 + 5 + 8 + 2);
    CHECK(Search(made, G('R', 2)).data == room2);
    const Seen shared(Search(made, G('R', 3)).data);  // the same copies as in the first room; nobody keeps the old one
    CHECK(shared.data.at(G('m', 7)) == shows(copy(small, violet)) && shared.data.at(G('m', 8)) == shows(copy(small, yellow)) && shared.Names(0, copy(inside, violet)));
    CHECK(shared.data.at(G('m', 9)) == shows(copy(six, violet)) && shared.data.at(G('m', 10)) == shows(copy(six, yellow)) && shared.data.at(G('m', 11)) == shows(six));
    for (const uint32_t c : {violet, yellow}) {
        const Found m = Search(made, copy(six, c));
        CHECK(shared.Names(0, copy(six, c)) && m.there && m.about.size() == 88 && Get<uint64_t>(m.data, 4) + 32 == m.data.size());
        const uint32_t gpu = Get<uint32_t>(m.about, 16), at = Get<uint32_t>(m.about, 48), size = Get<uint32_t>(m.about, 52), last = Get<uint32_t>(m.about, 72);
        CHECK(gpu + Get<uint32_t>(m.about, 12) == m.data.size() && Get<uint64_t>(m.data, gpu - 20) == m.data.size() - gpu && at == places.size() && last == at + size);
        CHECK(m.data.substr(gpu, at) == places && m.data.substr(gpu + last) == indices);  // the rest is as before, and the stone
        CHECK(Unpack(m.data.substr(gpu + at, size), 84, tables.data()) == vertices(c == violet ? std::initializer_list<uint32_t>{0xFFF93EBB, 0x59BABABA, 0xFF4B1338} : std::initializer_list<uint32_t>{0xFF1FDBF9, 0x59BABABA, 0xFF09424B}));
    }
    const Seen was(room1), now(Search(made, G('R', 1)).data);
    for (const auto& [guid, bytes] : was.data)
        CHECK(now.data.at(guid) == (guid == G('m', 1) ? shows(copy(small, violet)) : guid == G('m', 2) ? shows(copy(small, yellow)) : guid == G('m', 4) ? shows(copy(rock, yellow)) : bytes));
    for (const Bytes& g : {small, gem, gem2, surface, inside}) CHECK(now.Names(0, copy(g, violet)) && now.Names(0, copy(g, yellow)));
    CHECK(now.Names(0, copy(grey, yellow)) && !now.Names(0, copy(grey, violet)) && now.lists[1] == was.lists[1]);
    CHECK(Search(made, copy(small, violet)).data == "m" + copy(gem, violet) + metal + copy(gem2, violet));
    CHECK(Search(made, copy(gem2, yellow)).data.starts_with("EMINCCH1" + copy(inside, yellow) + copy(surface, yellow) + "NMAP\5" + relief + "CCH1\3" + Pack(8.0f) + "CCH0\3") && Search(made, copy(veins, yellow)).data == "t" + copy(grey, yellow));
    for (const uint32_t c : {violet, yellow}) {  // the glow: in the colour, with the little green that the game makes much of
        const Bytes m = Search(made, copy(gem2, c)).data;
        const float r = Get<float>(m, m.size() - 16), g = Get<float>(m, m.size() - 12), b = Get<float>(m, m.size() - 8);
        CHECK(g > 0 && g < 0.1f && r > 1 && r < 3 && Get<float>(m, m.size() - 4) == -0.2f);
        CHECK(c == violet ? b > 1 && b < 1.5f : b < 0.02f);
    }
    const auto colour = [&](const Bytes& guid) {
        const Found t = Search(made, guid);
        CHECK(t.there && t.about.size() == 94 && Get<uint32_t>(t.about, 20) == plain && Get<int>(t.data, 60) == 13);
        const uint32_t at = Get<uint32_t>(t.about, 28 + 9 + 1), size = Get<uint32_t>(t.about, 28 + 9 + 5);
        CHECK(at + size == t.data.size());
        Bytes out = Unpack(t.data.substr(at, size), plain, tables.data());
        std::vector<uint8_t> picture(16 * 10 * 4);
        port::nvn::CopyLevel(port::nvn::LayoutOf(d, (uint8_t*)out.data(), 0), picture.data(), false);
        for (size_t i = 4; i < picture.size(); i++) CHECK(picture[i] == picture[i - 4]);
        return std::array<int, 3>{picture[0], picture[1], picture[2]};
    };
    CHECK((colour(copy(surface, violet)) == std::array{151, 50, 200}) && (colour(copy(surface, yellow)) == std::array{200, 176, 25}));
    CHECK((colour(copy(inside, violet)) == std::array{75, 25, 100}) && (colour(copy(grey, yellow)) == std::array{120, 118, 110}));  // rock stays rock
    // where crystals are, for the map: a room the package tells nothing of, and a crystal that is nowhere, stay unknown
    const auto& spots = port::looks::Spots();
    CHECK(spots.size() == 5 && spots[0].known && !spots[1].known && !spots[2].known && !spots[3].known && spots[4].known);
    CHECK(spots[0].at[0] == 1003 && spots[0].at[1] == -48 && spots[0].at[2] == -1980 && spots[4].at[2] == -1960);
    port::Shutdown();
    std::filesystem::remove_all(dir);
    return Done();
}

}  // namespace

int main(int argc, char** argv) {
    const std::filesystem::path dir = std::filesystem::temp_directory_path() / (argc == 2 ? "mp4port_looks_test_" + std::string(argv[1]) : "mp4port_looks_test");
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
    if (argc == 2) return argv[1] == std::string("crystals") ? Crystals(dir) : Models(dir);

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
