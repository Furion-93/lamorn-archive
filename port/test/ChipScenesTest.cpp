// src/pcmenu/ChipScenes.cpp: a sound cut and played, and a scene of a "camp" in the room of a "chip", all made here (no game data).
// With arguments: ChipScenesTest <romfs> <out>: the three rooms of the real game to <out>; needs <out>/codes.bin as LooksTest does
#include <algorithm>
#include <cmath>
#include <map>

#include "../src/pcmenu/ChipScenes.h"
#include "../src/pcmenu/Font.h"
#include "Check.h"
#include "RoomMaker.h"

namespace {

constexpr uint32_t kRelay = 0x8FE0BFC9, kScene = 0xC9EEBC83, kShot = 0x89F426F2, kPlain = 0x11112222, kSentState = 0xB4A0C8C1, kRun = 0xD432447E;
constexpr uint32_t kFirst = 0x834166A9, kNext = 0xF8FCA7BC;

// ---- sounds
Bytes Sound(int frames, int blockFrames, Bytes* about) {
    constexpr int kChannels = 2;
    const int blocks = (frames + blockFrames - 1) / blockFrames, last = (frames - (blocks - 1) * blockFrames) * 14 - 5;  // the last one is not full
    const uint32_t part = (uint32_t)blockFrames * 8, samples = (uint32_t)((frames * 14) - 5);
    Bytes heads, body;
    std::vector<Bytes> streams;
    uint32_t seed = 7;
    for (int c = 0; c < kChannels; c++) {
        Bytes h(0x80, '\0'), s;
        Set(h, 0, samples), Set(h, 4, (uint32_t)(frames * 16)), Set(h, 0x14, (uint32_t)(frames * 16 - 1));
        for (int i = 0; i < 8; i++) Set(h, 0x1C + 4 * (size_t)i, (int16_t)(1500 + 40 * i + 100 * c)), Set(h, 0x1E + 4 * (size_t)i, (int16_t)(-500 - 30 * i));
        for (int f = 0; f < frames; f++) {
            s += (char)(f % 8 << 4 | f % 5);
            for (int i = 0; i < 7; i++) seed = seed * 1103515245 + 12345, s += (char)(seed >> 16);
        }
        Set(h, 0x3E, (uint16_t)(uint8_t)s[0]);
        heads += h;
        streams.push_back(s);
    }
    for (int k = 0; k < blocks; k++)
        for (const Bytes& s : streams) {
            Bytes b = s.substr(part * (size_t)k, part);
            b.resize(part, '\0');
            body += b;
        }
    Bytes loud;
    for (uint32_t i = 0; i * 800 < samples; i++) loud += (char)i;
    const Bytes format = Pack(part * kChannels, (uint32_t)blocks, part / 8 * 14, 0u, (uint32_t)last) + Bytes(18, 'f');
    const Bytes front = Leaf("FMTA", "how it is") + Leaf("CRMS", Pack(800u, (uint8_t)1, (uint32_t)loud.size()) + loud) + Leaf("RAS3", format), data = heads + body;
    *about = Bytes("12RAS3") + Pack(part * kChannels, (uint8_t)1, (uint16_t)(front.size() + 24), (uint16_t)heads.size(), (uint32_t)data.size()) + "end";
    return FormOf("CSMP", front + Leaf("DATA", data)) + "tail";
}
std::vector<int> Play(const Bytes& sound, const Bytes& about, size_t channel) {  // as the game does: by the head and the block sizes
    const size_t at = about.find("RAS3") + 4, block = Get<uint32_t>(about, at), heads = Get<uint16_t>(about, at + 7), data = 32 + Get<uint16_t>(about, at + 5), part = block / (heads / 0x80);
    CHECK(sound.compare(data - 24, 4, "DATA") == 0 && Get<uint64_t>(sound, data - 20) == Get<uint32_t>(about, at + 9));
    const Bytes h = sound.substr(data + 0x80 * channel, 0x80);
    int x = Get<int16_t>(h, 0x40), y = Get<int16_t>(h, 0x42);
    std::vector<int> out;
    for (uint32_t i = 0, n = Get<uint32_t>(h, 0); i < n; i++) {
        const size_t frame = i / 14 * 8, q = data + heads + frame / part * block + part * channel + frame % part;
        const int head = (uint8_t)sound[q], byte = (uint8_t)sound[q + 1 + i % 14 / 2], nibble = i % 2 ? byte & 15 : byte >> 4;
        const size_t k = 0x1C + 4 * (size_t)(head >> 4);
        const int v = std::clamp((((nibble ^ 8) - 8) * (1 << (head & 15)) * 2048 + 1024 + Get<int16_t>(h, k) * x + Get<int16_t>(h, k + 2) * y) >> 11, -32768, 32767);
        y = x, x = v;
        out.push_back(v);
    }
    return out;
}
void Sounds() {
    Bytes about, same;
    const Bytes all = Sound(100, 16, &about);
    CHECK(CutSound(all, 0, &(same = about)) == all && same == about);
    for (const int frames : {1, 15, 16, 37, 96, 99}) {
        Bytes told = about;
        const Bytes cut = CutSound(all, (frames * 14 + 3) / 48000.0, &told);
        CHECK(Get<uint64_t>(cut, 4) + 32 + 4 == cut.size() && !cut.compare(cut.size() - 4, 4, "tail"));
        for (size_t c = 0; c < 2; c++) {
            const std::vector<int> before = Play(all, about, c), now = Play(cut, told, c);
            CHECK(now.size() == before.size() - (size_t)frames * 14 && std::equal(now.begin(), now.end(), before.begin() + frames * 14));
        }
        const size_t f = cut.find("RAS3") + 24, last = Get<uint32_t>(cut, f + 16);
        CHECK(Get<uint32_t>(cut, f + 4) == (100u - (uint32_t)frames + 15) / 16 && (Get<uint32_t>(cut, f + 4) - 1) * 16 * 14 + last == 1400u - (uint32_t)frames * 14 - 5);
    }
    bool stopped = false;
    try {
        CutSound(all, 1, &(same = about));
    } catch (const SceneError&) {
        stopped = true;
    }
    CHECK(stopped);
}

// ---- rooms: layers of components, some of them in groups
struct Place {
    struct Part {
        uint32_t type;
        Bytes guid, data;
        std::vector<Bytes> conns, links;
    };
    struct Floor {
        Bytes guid;
        std::vector<std::pair<Bytes, std::vector<int>>> groups;
        std::vector<int> parts;
    };
    std::vector<Part> parts;
    std::vector<Floor> floors;
    std::vector<Bytes> conditions, values, loads;
    Bytes strings;

    void NewFloor(char kind) { floors.push_back({G(kind, (int)floors.size()), {}, {}}); }
    int Add(uint32_t type, const Bytes& guid, const Bytes& more = {}) {
        parts.push_back({type, guid, Pack(type) + more, {}, {}});
        floors.back().parts.push_back((int)parts.size() - 1);
        return (int)parts.size() - 1;
    }
    int Entity(const Bytes& guid, const std::vector<int>& members, int parent = -1) {
        Bytes d = "\1zz" + Bytes(16, '\0') + Pack(1.0f, 2.0f, 3.0f) + Bytes(28, 'e') + Pack((uint32_t)members.size());
        for (const int m : members) d += parts[(size_t)m].guid;
        const int e = Add(kEntity, guid, d);
        CHECK(parts[(size_t)e].data.size() == 67 + 16 * members.size());
        if (parent >= 0) Link(e, "PMET", parent);
        return e;
    }
    void Link(int from, const Bytes& kind, int to) { parts[(size_t)from].links.push_back(kind + parts[(size_t)to].guid + Pack(0x55u, (uint16_t)3) + "123" + Pack(0u, (uint8_t)1, (uint8_t)1, 9u)); }
    void Send(int from, uint32_t message, const Bytes& to, int condition = -1, int value = -1) {
        auto& c = parts[(size_t)from].conns;
        c.push_back(Pack(kSentState, message) + to + Pack((uint16_t)c.size(), (uint8_t)(condition >= 0), (uint16_t)std::max(condition, 0), (uint16_t)0, (uint8_t)(value >= 0), (uint16_t)std::max(value, 0),
                                                         (uint16_t)0, (uint8_t)1, (uint8_t)1, (uint8_t)0, message ^ (uint32_t)from));
    }
    static Bytes Entry(const Bytes& body) { return Bytes(1, '\0') + Pack(7u, (uint16_t)body.size()) + body + Pack(5u); }
    Bytes Text(const Bytes& s) {  // its reference
        const uint32_t at = (uint32_t)strings.size();
        strings += s + Bytes(1, '\0');
        return Bytes("\x08\0", 2) + Pack(at, (uint32_t)s.size());
    }
    Bytes Make() const {
        std::vector<int> order;
        for (const Floor& f : floors) {
            for (const auto& [guid, in] : f.groups) order.insert(order.end(), in.begin(), in.end());
            order.insert(order.end(), f.parts.begin(), f.parts.end());
        }
        CHECK(order.size() == parts.size());
        std::map<int, uint32_t> number;
        for (size_t i = 0; i < order.size(); i++) number[order[i]] = (uint32_t)i;
        const auto list = [&](const std::vector<int>& in) {
            Bytes out;
            for (const int p : in) out += Pack(parts[(size_t)p].type, number[p], number[p]);
            return out;
        };
        Bytes layers, guids, header = Pack((uint32_t)order.size(), (uint32_t)order.size(), (uint32_t)order.size()), data, ids, all;
        for (const Floor& f : floors) {
            Bytes groups;
            for (const auto& [guid, in] : f.groups) groups += Leaf("GGOB", guid + Pack((uint16_t)in.size()) + list(in));
            layers += FormOf("LAYR", Leaf("LHED", f.guid + Bytes(8, '\0')) + FormOf("GSRP", groups) + Leaf("COMP", list(f.parts)));
            guids += f.guid;
        }
        for (const int i : order) {
            const Part& p = parts[(size_t)i];
            data += Leaf("SDEN", p.data);
            Bytes x = p.guid + Pack((uint16_t)p.conns.size());
            for (const Bytes& c : p.conns) x += c;
            x += Pack((uint16_t)p.links.size());
            for (const Bytes& l : p.links) x += l;
            ids += Leaf("IDTA", x);
        }
        const auto pool = [](const std::vector<Bytes>& entries) {
            Bytes out = Pack((uint32_t)entries.size());
            for (const Bytes& e : entries) out += e;
            return out;
        };
        Bytes loading = Pack((uint32_t)loads.size());
        for (const Bytes& l : loads) loading += l;
        const Bytes text = strings.empty() ? Bytes("none\0", 5) : strings;
        const Bytes unit = FormOf("LUNT", Leaf("LUHD", Bytes(16, '\0') + "head") + Leaf("LLYR", guids) + Leaf("LRES", loading));
        return FormOf("ROOM", FormOf("HEAD", unit) + Leaf("LGEN", Pack((uint16_t)0)) + Leaf("STRP", Pack(0u, 1u, (uint32_t)text.size()) + text) + layers +
                                  FormOf("SDTA", Leaf("SDHR", header) + data + Leaf("SDEC", pool(conditions)) + Leaf("SDAP", pool(values)) + ids)) + "tail";
    }
    int Number(int part) const {
        int n = 0;
        for (const Floor& f : floors) {
            for (const auto& [guid, in] : f.groups)
                for (const int p : in)
                    if (n++, p == part) return n - 1;
            for (const int p : f.parts)
                if (n++, p == part) return n - 1;
        }
        return -1;
    }
};

// what the game finds: GUID -> data by halving in SDHR, and again in the lists of the layers
struct Seen {
    struct Part {
        uint32_t type;
        Bytes data;
        std::vector<Bytes> conns, links;
    };
    std::map<Bytes, Part> parts;
    std::set<Bytes> loads, layer;  // layer: the GUIDs in the first one
    Bytes strings;
    std::vector<Bytes> conditions, values;
    explicit Seen(const Bytes& file) {
        const auto root = Chunk::Parse(file, 0);
        std::vector<Chunk*> data, ids, lists;
        root->Find("SDEN", &data), root->Find("IDTA", &ids), root->Find("COMP", &lists);
        const Bytes& h = root->First("SDHR")->data;
        const size_t n = Get<uint32_t>(h, 4);
        CHECK(n == ids.size() && Get<uint32_t>(h, 0) == data.size() && h.size() == 12 + 24 * n);
        const auto words = [&](size_t i) { return std::tuple(Get<uint32_t>(h, 12 + 16 * i), Get<uint32_t>(h, 16 + 16 * i), Get<uint32_t>(h, 20 + 16 * i), Get<uint32_t>(h, 24 + 16 * i)); };
        for (size_t i = 0; i < n; i++) {
            CHECK(!i || words(i - 1) < words(i));
            const Bytes &d = data.at(Get<uint32_t>(h, 12 + 16 * n + 4 * i))->data, &x = ids.at(Get<uint32_t>(h, 12 + 20 * n + 4 * i))->data;
            CHECK(x.substr(0, 16) == h.substr(12 + 16 * i, 16));
            Part p{Get<uint32_t>(d, 0), d, {}, {}};
            size_t q = 18;
            for (int k = 0; k < Get<uint16_t>(x, 16); k++, q += 43) {
                p.conns.push_back(x.substr(q, 43));
                for (int o = 0; o < k; o++) CHECK(p.conns[(size_t)o].compare(0, 4, p.conns[(size_t)k], 0, 4) || Get<uint16_t>(p.conns[(size_t)o], 24) < Get<uint16_t>(x, q + 24));  // in their order
            }
            const int links = Get<uint16_t>(x, q);
            for (q += 2; q < x.size(); q += 39) p.links.push_back(x.substr(q, 39));  // those of the test are all alike
            CHECK((int)p.links.size() == links);
            parts[x.substr(0, 16)] = p;
        }
        for (size_t at = 0; at < lists[0]->data.size(); at += 12) {
            const Bytes guid = ids.at(Get<uint32_t>(lists[0]->data, at + 8))->data.substr(0, 16);
            layer.insert(guid);
            CHECK(parts.at(guid).type == Get<uint32_t>(lists[0]->data, at) && parts.at(guid).data == data.at(Get<uint32_t>(lists[0]->data, at + 4))->data);
        }
        const Bytes& l = root->First("LRES")->data;
        CHECK(l.size() == 4 + 20 * (size_t)Get<uint32_t>(l, 0));
        for (size_t at = 4; at < l.size(); at += 20) CHECK(loads.insert(l.substr(at, 20)).second);
        const Bytes& s = root->First("STRP")->data;
        CHECK(Get<uint32_t>(s, 8) == s.size() - 12);
        strings = s.substr(12);
        for (auto [id, to] : {std::pair("SDEC", &conditions), std::pair("SDAP", &values)}) {
            const Bytes& d = root->First(id)->data;
            for (size_t q = 4; q < d.size();) {
                const size_t size = 11 + (size_t)Get<uint16_t>(d, q + 5);
                to->push_back(d.substr(q, size)), q += size;
            }
            CHECK(to->size() == Get<uint32_t>(d, 0));
        }
    }
    Bytes TextIn(const Bytes& d, size_t at) const { return strings.substr(Get<uint32_t>(d, at + 2), Get<uint32_t>(d, at + 6)); }
};

void Rooms() {
    const std::filesystem::path dir = std::filesystem::temp_directory_path() / "mp4port_chipscenes_test";
    std::filesystem::remove_all(dir);
    const auto asset = [](int n) { return G('A', n); };
    const Bytes here = G('R', 1), there = G('R', 2), cameras = asset(1), events[2] = {asset(2), asset(3)}, samples[2] = {asset(4), asset(5)}, model = asset(6), picture = asset(7), known = asset(8), hidden = asset(9),
                other = asset(10);
    // 19 clips of 1 to 19 frames: the first sound is cut by 55 of them, the second by 29
    Bytes clips = Bytes(44, 'h'), lengths;
    for (uint32_t i = 0; i < 19; i++) clips += Pack(i, 44 + 12 * 19 + 40 * i, 40u), lengths += Bytes(33, 'c') + Pack((uint16_t)(i + 1)) + Bytes(5, 'c');
    Bytes about;
    const Bytes sound = Sound(6000, 100, &about);
    Put(dir / "scene.pak", Pack_({{"CHPR", cameras, clips + lengths}, {"CAUD", events[0], "event " + events[0] + samples[0], "of it"}, {"CAUD", events[1], "event " + events[1] + samples[1] + picture},
                                  {"CSMP", samples[0], sound, about}, {"CSMP", samples[1], sound, about}, {"CMDL", model, "model " + picture + known + hidden}, {"TXTR", picture, "picture"},
                                  {"MATI", hidden, "the camp does not list it"}, {"CMDL", other, "nobody asks for it"}}));
    Put(dir / "always.pak", Pack_({{"TXTR", known, "known"}}));
    AssetLibrary library;
    library.Add(dir / "always.pak", true), library.Add(dir / "scene.pak", false);

    const auto load = [](const char* type, const Bytes& guid) { return Bytes(type) + guid; };
    Place camp, room;
    camp.NewFloor('F');
    const int sharedPart = camp.Add(kPlain, G('s', 1)), shared = camp.Entity(G('s', 2), {sharedPart});
    const int giver = camp.Add(kRelay, G('g', 1)), relay = camp.Entity(G('g', 2), {giver});
    const int window = camp.Add(kPlain, G('w', 1), camp.Text("Somewhere") + camp.Text("Acquire_Shot") + there), windowPart = camp.Entity(G('w', 2), {window});
    const int box = camp.Entity(G('w', 3), {}), outside = camp.Add(kPlain, G('o', 1));
    camp.Link(windowPart, "PMET", box);
    camp.NewFloor('F');
    const int start = camp.Add(kRelay, G('r', 1)), end = camp.Add(kRelay, G('r', 2)), voice = camp.Add(kPlain, G('v', 1), "voice"), man = camp.Add(kPlain, G('m', 1), "\1man" + model);
    const int first = camp.Add(kPlain, G('n', 1), "sound " + events[0]), second = camp.Add(kPlain, G('n', 2), "sound " + events[1]);
    int shots[4], shotParts[4];
    for (int i = 0; i < 4; i++) shotParts[i] = camp.Add(kShot, G('c', i));
    const int play = camp.Add(kScene, G('p', 1)), engineer = camp.Entity(G('m', 2), {man});
    for (int i = 0; i < 4; i++) shots[i] = camp.Entity(G('c', 10 + i), {shotParts[i]});
    for (int i = 0; i < 3; i++) camp.Link(shotParts[i], Pack(kNext), shots[i + 1]);
    const int scene = camp.Entity(G('p', 2), {play});
    camp.Link(play, Pack(kFirst), shots[0]), camp.Link(play, "ROLE", engineer), camp.Link(play, "ROLE", shared);
    const int grouped = camp.Add(kPlain, G('q', 1), "in a group");
    camp.floors.back().parts.pop_back();
    camp.floors.back().groups.push_back({G('Q', 1), {grouped}});
    camp.conditions = {Place::Entry("not needed"), Place::Entry(camp.Text("Only then"))};
    camp.values = {Place::Entry("none"), Place::Entry("in " + there)};
    camp.Send(start, 0x3514F9B2, camp.parts[(size_t)giver].guid);  // the radio hint
    camp.Send(start, 0x11, camp.parts[(size_t)voice].guid), camp.Send(start, kRun, camp.parts[(size_t)outside].guid), camp.Send(start, 0x12, camp.parts[(size_t)play].guid, 1, 1);
    camp.Send(end, kRun, camp.parts[(size_t)giver].guid);
    camp.loads = {load("RPHC", cameras), load("DUAC", events[0]), load("LDMC", model), load("RTXT", picture), load("RTXT", known), load("LDMC", other)};

    room.NewFloor('H');
    const int starter = room.Add(kRelay, G('x', 1)), armed = room.Add(kRelay, G('x', 2)), enemies = room.Add(kPlain, G('x', 3));
    room.Entity(G('x', 4), {starter}), room.Entity(G('x', 5), {armed, enemies});
    room.Send(armed, 0xBE563A09, room.parts[(size_t)enemies].guid), room.Send(armed, kRun, room.parts[(size_t)starter].guid);
    room.conditions = {Place::Entry("ours")}, room.values = {Place::Entry("ours too")};
    room.Text("Acquire_Chip");
    room.loads = {load("RTXT", known)};

    const ChipCamp of{there, (int)camp.parts.size(), camp.Number(shared)};
    const ChipScene what{"Test", here, (int)room.parts.size(), camp.Number(start), camp.Number(scene), camp.Number(relay), camp.Number(box), {camp.Number(shots[2]), camp.Number(shots[1])}, camp.Number(engineer),
                         camp.Number(man), {camp.Number(voice)}, cameras, {camp.Number(first), camp.Number(second)}, room.Number(starter), {10, 20, 30}, room.Number(armed), camp.Number(end)};
    std::map<Bytes, Bytes> loads;
    std::vector<NewAsset> own;
    const Bytes made = AddChipScene(room.Make(), camp.Make(), of, what, &library, &loads, &own);
    const Seen now(made);
    CHECK(now.parts.size() == room.parts.size() + camp.parts.size() - 1 && !now.parts.count(camp.parts[(size_t)outside].guid));  // all but the one outside
    const auto part = [&](int i) -> const Seen::Part& { return now.parts.at(camp.parts[(size_t)i].guid); };
    CHECK(now.layer.size() == now.parts.size() - 1 && !now.layer.count(camp.parts[(size_t)grouped].guid));

    // the chain of shots, without him and his voice
    CHECK(part(play).links.size() == 2 && part(play).links[0].substr(4, 16) == camp.parts[(size_t)shots[2]].guid && part(play).links[1].substr(4, 16) == camp.parts[(size_t)shared].guid);
    CHECK(part(shotParts[2]).links.size() == 1 && part(shotParts[2]).links[0].substr(4, 16) == camp.parts[(size_t)shots[1]].guid);
    CHECK(part(shotParts[1]).links.empty() && part(man).data[4] == 0);
    CHECK(part(start).conns.size() == 1 && Get<uint32_t>(part(start).conns[0], 4) == 0x12);
    const Bytes& c = part(start).conns[0];
    const Bytes condition = now.conditions.at(Get<uint16_t>(c, 27)), value = now.values.at(Get<uint16_t>(c, 32));
    CHECK(now.conditions.size() == 2 && now.values.size() == 2 && now.TextIn(condition, 7) == "Only then" && value == Place::Entry("in " + here));
    CHECK(now.TextIn(part(window).data, 4) == "Somewhere" && now.TextIn(part(window).data, 14) == "Acquire_Shot" && part(window).data.substr(24) == here);
    CHECK(!now.strings.compare(0, 13, Bytes("Acquire_Chip\0", 13)));
    CHECK(Get<float>(part(scene).data, 23) == 11 && Get<float>(part(scene).data, 27) == 22 && Get<float>(part(scene).data, 31) == 33 && Get<float>(part(shared).data, 23) == 1);
    // what sets it off, and the ambush after it
    const auto& begun = now.parts.at(room.parts[(size_t)starter].guid).conns;
    CHECK(begun.size() == 1 && Get<uint32_t>(begun[0], 4) == kRun && begun[0].substr(8, 16) == camp.parts[(size_t)start].guid);
    const auto& still = now.parts.at(room.parts[(size_t)armed].guid).conns;
    CHECK(still.size() == 1 && Get<uint32_t>(still[0], 4) == kRun);
    CHECK(part(end).conns.size() == 2 && Get<uint32_t>(part(end).conns[1], 4) == 0xBE563A09 && part(end).conns[1].substr(8, 16) == room.parts[(size_t)enemies].guid);
    // files: its own sounds under new names, and what the camp lists of the rest
    CHECK(own.size() == 4);
    for (int i = 0; i < 2 && own.size() == 4; i++) {
        const NewAsset &sample = own[2 * (size_t)i], &event = own[2 * (size_t)i + 1];
        const Bytes a = sample.entry.substr(4, 16), b = event.entry.substr(4, 16);
        CHECK(a != samples[i] && b != events[i] && event.data == "event " + b + a + (i ? picture : Bytes()) && part(i ? second : first).data == Pack(kPlain) + "sound " + b);
        CHECK(now.loads.count(load("PMSC", a)) && now.loads.count(load("DUAC", b)) && Get<uint64_t>(sample.entry, 36) == sample.data.size() && Get<uint64_t>(sample.entry, 44) == sample.data.size());
        const size_t seconds = i ? 29 : 55;
        CHECK(Play(sample.data, sample.about.substr(4), 0).size() == 6000 * 14 - 5 - seconds * 800 / 14 * 14);
    }
    CHECK(loads.size() == 3 && loads.at(model) == "CMDL" && loads.count(picture) && loads.count(known));  // not the hidden one, nor another scene's
    CHECK(now.loads.size() == 3 + 4 && now.loads.count(load("LDMC", model)));
    CHECK(library.Always(known) && !library.Always(model) && library.About(events[0]) == Pack(5u) + "of it" && library.About(model).empty());

    // another version of the game: as it is
    ChipScene wrong = what;
    wrong.roomCount++;
    bool stopped = false;
    try {
        AddChipScene(room.Make(), camp.Make(), of, wrong, &library, &loads, &own);
    } catch (const SceneError&) {
        stopped = true;
    }
    CHECK(stopped);
    for (const ChipScene& s : ChipScenes()) CHECK(s.room.size() == 16 && s.cameras.size() == 16 && s.shots.size() == 4);
    std::filesystem::remove_all(dir);
}

int Real(const std::string& romfs, const std::filesystem::path& out) {
    static Bytes codes(6144, '\0');
    if (std::ifstream f(out / "codes.bin", std::ios::binary); f.read(codes.data(), (std::streamsize)codes.size())) GiveCodes((const uint8_t*)codes.data());
    const std::string path = romfs + "/Patch/Z_198_NXPatch.pak.patch";
    std::ifstream f(path, std::ios::binary);
    std::vector<NewAsset> added;
    const auto rooms = ChipRooms(f, ReadContents(f), path, &added);
    CHECK(rooms.size() == 3 && !added.empty());
    for (size_t i = 0; i < rooms.size(); i++) std::ofstream(out / (Bytes(ChipScenes()[i].name) + ".room"), std::ios::binary) << rooms[i].second;
    return Done();
}

}  // namespace

int main(int argc, char** argv) {
    if (argc == 3) return Real(argv[1], argv[2]);
    Sounds();
    Rooms();
    return Done();
}
