#pragma once
// Rooms of the world made by the tests (no game data), and what the game would find in one: for ChipScenesTest, CampDroneTest and PiratesTest
#include <map>
#include <set>

#include "Check.h"
#include "RoomMaker.h"

namespace {

constexpr uint32_t kPlain = 0x11112222, kSentState = 0xB4A0C8C1;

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
    struct Unit {  // a part of the room with floors of its own, which the room does not always load
        Bytes head;    // its GUID first
        std::vector<int> floors;
        Bytes loads = {};
    };
    std::vector<Part> parts;
    std::vector<Floor> floors;
    std::vector<Unit> units;
    std::vector<Bytes> conditions, values, loads;
    Bytes strings;
    bool whole = false;  // with the lists of the layers and units that a room of the game has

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
            if (std::none_of(units.begin(), units.end(), [&](const Unit& u) { return std::count(u.floors.begin(), u.floors.end(), (int)(&f - floors.data())); })) guids += f.guid;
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
        Bytes others;
        for (const Unit& u : units) {
            Bytes in;
            for (const int i : u.floors) in += floors[(size_t)i].guid;
            if (whole) in = Pack((uint32_t)u.floors.size()) + in;
            others += FormOf("LUNT", Leaf("LUHD", u.head) + Leaf("LLYR", in) + Leaf("LRES", u.loads.empty() ? Pack(0u) : Pack((uint32_t)(u.loads.size() / 20)) + u.loads));
        }
        Bytes lists;
        if (whole) {
            Bytes every;
            for (const Floor& f : floors) every += f.guid;
            lists = Leaf("PGRP", Bytes(40, 'p') + Pack((uint16_t)floors.size()) + every) + Leaf("LUNS", Pack((uint16_t)(units.size() + 1)));
            guids = Pack((uint32_t)(guids.size() / 16)) + guids, layers = FormOf("LYRS", layers);
        }
        const Bytes unit = FormOf("LUNT", Leaf("LUHD", Bytes(16, '\0') + "head") + Leaf("LLYR", guids) + Leaf("LRES", loading));
        return FormOf("ROOM", FormOf("HEAD", lists + unit + others) + Leaf("LGEN", Pack((uint16_t)0)) + Leaf("STRP", Pack(0u, 1u, (uint32_t)text.size()) + text) + layers +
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
            for (q += 2; q < x.size();) {  // kind and GUID, named values up to a 0, six bytes
                const size_t from = q;
                for (q += 20; Get<uint32_t>(x, q);) q += 6 + (size_t)Get<uint16_t>(x, q + 4);
                q += 10;
                p.links.push_back(x.substr(from, q - from));
            }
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

}  // namespace
