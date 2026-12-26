#pragma once
// Rooms and packages with the layout of the game's, made by the tests (no game data)
#include <algorithm>
#include <filesystem>
#include <fstream>
#include <tuple>

#include "../src/pcmenu/Package.h"

namespace {
using namespace port::pcmenu;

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

}  // namespace
