#pragma once
// A room of the world with its layers, taken apart and written again, for what ChipScenes.cpp and CampDrone.cpp add to rooms when the game opens
// its packages. Component numbers are those of tools/assets/room.py.
#include <algorithm>
#include <array>
#include <map>
#include <memory>
#include <set>
#include <unordered_map>
#include <vector>

#include "Font.h"
#include "Package.h"

namespace port::pcmenu::world {

constexpr size_t kConn = 43;  // size of a connection

inline Bytes Hex(const char* s) {
    Bytes out;
    for (; s[0] && s[1]; s += 2) out += (char)std::stoi(Bytes(s, 2), nullptr, 16);
    return out;
}
using Words = std::array<uint32_t, 4>;
inline Words WordsOf(const Bytes& guid) { return {Get<uint32_t>(guid, 0), Get<uint32_t>(guid, 4), Get<uint32_t>(guid, 8), Get<uint32_t>(guid, 12)}; }

inline void Forms(Chunk* c, const char* type, std::vector<Chunk*>* out) {
    for (auto& k : c->kids) {
        if (!k->form) continue;
        if (k->id == type) out->push_back(k.get());
        Forms(k.get(), type, out);
    }
}
inline std::vector<Chunk*> Forms(Chunk* c, const char* type) {
    std::vector<Chunk*> out;
    Forms(c, type, &out);
    return out;
}
inline Chunk* Leaf(Chunk* c, const char* id) {
    Chunk* const l = c->First(id);
    Require(l, id);
    return l;
}

struct Part {  // a component
    uint32_t type;
    int number;
    Bytes guid, data, header;
    std::vector<Bytes> conns, links;
    int place = -1;  // of its data in the room

    std::vector<Bytes> Members() const {  // of an entity
        std::vector<Bytes> out;
        for (uint32_t k = 0, n = Get<uint32_t>(data, 63); k < n; k++) out.push_back(data.substr(67 + 16 * (size_t)k, 16));
        return out;
    }
};
inline uint32_t Kind(const Bytes& link) { return Get<uint32_t>(link, 0); }
inline Bytes Target(const Bytes& link) { return link.substr(4, 16); }
inline uint32_t MessageOf(const Bytes& conn) { return Get<uint32_t>(conn, 4); }
inline Bytes To(const Bytes& conn) { return conn.substr(8, 16); }

struct Group {
    std::unique_ptr<Chunk> chunk;
    std::vector<Part*> parts;
};
struct Layer {
    Chunk *head, *groupForm, *list;
    std::vector<Group> groups;
    std::vector<Part*> parts;

    Bytes Guid() const { return head->data.substr(0, 16); }
    bool Has(const Part* p) const {
        for (const Group& g : groups)
            if (std::find(g.parts.begin(), g.parts.end(), p) != g.parts.end()) return true;
        return std::find(parts.begin(), parts.end(), p) != parts.end();
    }
};

// A room of the world, with its layers; Scene (Scene.h) only knows those of the menus
class World {
public:
    explicit World(const Bytes& file) : mRoot(Chunk::Parse(file, 0)), mTail(file.substr(32 + Get<uint64_t>(file, 4))) {
        mAll = mRoot->Form("SDTA");
        Require(mAll, "no SDTA form");
        std::vector<Chunk*> idta;
        for (auto& k : mAll->kids) {
            if (k->id == "SDEN") data.push_back({k->header, k->data});
            else if (k->id == "IDTA") idta.push_back(k.get());
        }
        Require(!idta.empty(), "no components");
        mIdtaHeader = idta[0]->header;
        const auto make = [&](const Bytes& table, size_t at) {
            const uint32_t type = Get<uint32_t>(table, at), place = Get<uint32_t>(table, at + 4), number = Get<uint32_t>(table, at + 8);
            Require(number == all.size() && number < idta.size() && place < data.size(), "numbers of the components");
            const Bytes& x = idta[number]->data;
            auto p = std::make_unique<Part>();
            p->type = type, p->number = (int)number, p->guid = x.substr(0, 16), p->header = data[place].first, p->data = data[place].second, p->place = (int)place;
            size_t q = 18;
            for (int i = 0, n = Get<uint16_t>(x, 16); i < n; i++, q += kConn) p->conns.push_back(x.substr(q, kConn));
            const int links = Get<uint16_t>(x, q);
            q += 2;
            for (int i = 0; i < links; i++) {
                const size_t from = q;
                for (q += 20;;) {
                    const uint32_t hash = Get<uint32_t>(x, q);
                    q += 4;
                    if (!hash) break;
                    q += 2 + (size_t)Get<uint16_t>(x, q);
                }
                q += 6;
                p->links.push_back(x.substr(from, q - from));
            }
            Require(q == x.size(), "a component's connections");
            all.push_back(p.get());
            parts.push_back(std::move(p));
            return all.back();
        };
        for (Chunk* form : Forms(mRoot.get(), "LAYR")) {
            const auto groups = Forms(form, "GSRP");
            Require(groups.size() == 1, "groups of a layer");
            Layer l{Leaf(form, "LHED"), groups[0], Leaf(form, "COMP"), {}, {}};
            for (auto& k : l.groupForm->kids) {
                Group g;
                for (int i = 0, n = Get<uint16_t>(k->data, 16); i < n; i++) g.parts.push_back(make(k->data, 18 + 12 * (size_t)i));
                g.chunk = std::move(k);
                l.groups.push_back(std::move(g));
            }
            l.groupForm->kids.clear();  // back in Write
            for (size_t at = 0; at + 12 <= l.list->data.size(); at += 12) l.parts.push_back(make(l.list->data, at));
            layers.push_back(std::move(l));
        }
        Require(all.size() == idta.size(), "components in no layer");
        for (Part* p : all) byGuid[p->guid] = p;
        for (Part* p : all)
            if (p->type == kEntity)
                for (const Bytes& l : p->links)
                    if (!l.compare(0, 4, "PMET")) kids[Target(l)].push_back(p);
    }
    Part* At(int number) const {
        Require(number >= 0 && number < (int)all.size(), "number of a component");
        return all[(size_t)number];
    }
    Part* Of(const Bytes& guid) const {
        const auto it = byGuid.find(guid);
        Require(it != byGuid.end(), "a component is missing");
        return it->second;
    }
    Part* Member(int entity, uint32_t type) const {
        for (const Bytes& g : At(entity)->Members())
            if (Part* const p = Of(g); p->type == type) return p;
        throw SceneError("an entity without the expected component");
    }
    std::vector<Part*> Entity(Part* e) const {
        std::vector<Part*> out{e};
        for (const Bytes& g : e->Members()) out.push_back(Of(g));
        return out;
    }
    std::vector<Part*> Tree(int root) const {
        std::vector<Part*> out, todo{At(root)};
        for (size_t i = 0; i < todo.size(); i++) {
            for (Part* p : Entity(todo[i])) out.push_back(p);
            if (const auto it = kids.find(todo[i]->guid); it != kids.end()) todo.insert(todo.end(), it->second.begin(), it->second.end());
        }
        return out;
    }
    Chunk* Root() const { return mRoot.get(); }

    // The game finds groups and GUIDs by halving: sorted by their four words
    Bytes Write() {
        all.clear();
        for (Layer& l : layers) {
            for (Group& g : l.groups) all.insert(all.end(), g.parts.begin(), g.parts.end());
            all.insert(all.end(), l.parts.begin(), l.parts.end());
        }
        const uint32_t n = (uint32_t)all.size();
        for (uint32_t i = 0; i < n; i++) all[i]->number = (int)i;
        const auto entry = [](const Part* p) { return Pack(p->type, (uint32_t)p->place, (uint32_t)p->number); };
        std::vector<std::pair<Bytes, Bytes>> groups;  // and their layer
        for (Layer& l : layers) {
            const uint16_t count = (uint16_t)l.groups.size();
            for (Group& g : l.groups) {
                Bytes d = g.chunk->data.substr(0, 16);
                groups.emplace_back(d, l.Guid());
                d += Pack((uint16_t)g.parts.size());
                for (const Part* p : g.parts) d += entry(p);
                g.chunk->data = std::move(d);
                l.groupForm->kids.push_back(std::move(g.chunk));
            }
            l.list->data.clear();
            for (const Part* p : l.parts) l.list->data += entry(p);
            Set(l.head->data, 16, (uint16_t)std::count_if(l.parts.begin(), l.parts.end(), [](const Part* p) { return p->type == kEntity; }));
            Set(l.head->data, 18, count);
        }
        std::sort(groups.begin(), groups.end(), [](const auto& a, const auto& b) { return WordsOf(a.first) < WordsOf(b.first); });
        Bytes& table = Leaf(mRoot.get(), "LGEN")->data;
        table = Pack((uint16_t)groups.size());
        for (const auto& [group, layer] : groups) table += group + layer;

        std::vector<std::unique_ptr<Chunk>> chunks, tables;
        for (auto& k : mAll->kids) {
            if (k->id == "SDHR") chunks.insert(chunks.begin(), std::move(k));
            else if (k->id == "SDEC" || k->id == "SDAP") tables.push_back(std::move(k));
        }
        Require(chunks.size() == 1, "SDHR");
        Bytes& h = chunks[0]->data;
        std::vector<const Part*> order(all.begin(), all.end());
        std::sort(order.begin(), order.end(), [](const Part* a, const Part* b) { return WordsOf(a->guid) < WordsOf(b->guid); });
        h = Pack((uint32_t)data.size(), n, n);
        for (const Part* p : order) h += p->guid;
        for (const Part* p : order) h += Pack((uint32_t)p->place);
        for (const Part* p : order) h += Pack((uint32_t)p->number);
        const auto add = [&](const char* id, const Bytes& header, Bytes body) {
            auto c = std::make_unique<Chunk>();
            c->id = id, c->header = header, c->data = std::move(body);
            chunks.push_back(std::move(c));
        };
        for (auto& [header, body] : data) add("SDEN", header, std::move(body));
        for (auto& t : tables) chunks.push_back(std::move(t));
        for (const Part* p : all) {
            Bytes x = p->guid + Pack((uint16_t)p->conns.size());
            for (const Bytes& c : p->conns) x += c;
            x += Pack((uint16_t)p->links.size());
            for (const Bytes& l : p->links) x += l;
            add("IDTA", mIdtaHeader, std::move(x));
        }
        mAll->kids = std::move(chunks);
        Bytes out;
        mRoot->Write(&out);
        return out + mTail;
    }

    std::vector<std::pair<Bytes, Bytes>> data;  // header and content, shared by components
    std::vector<Part*> all;
    std::vector<std::unique_ptr<Part>> parts;
    std::vector<Layer> layers;
    std::unordered_map<Bytes, Part*> byGuid;
    std::unordered_map<Bytes, std::vector<Part*>> kids;

private:
    std::unique_ptr<Chunk> mRoot;
    Chunk* mAll;
    Bytes mTail, mIdtaHeader;
};

// Conditions and values of messages: entries that connections name by their number
class Pool {
public:
    explicit Pool(Chunk* chunk) : mChunk(chunk) {
        const Bytes& d = chunk->data;
        size_t q = 4;
        for (uint32_t i = 0, n = Get<uint32_t>(d, 0); i < n; i++) {
            const size_t size = 11 + (size_t)Get<uint16_t>(d, q + 5);
            mEntries.push_back(d.substr(q, size));
            q += size;
        }
        Require(q == d.size(), "size of a pool");
    }
    const Bytes& At(int i) const { return mEntries.at((size_t)i); }
    uint16_t Put(const Bytes& entry) {
        const auto it = std::find(mEntries.begin(), mEntries.end(), entry);
        const size_t at = (size_t)(it - mEntries.begin());
        Require(at < 0xFFFF, "a pool is full");
        if (it == mEntries.end()) mEntries.push_back(entry), mChunk->data += entry, Set(mChunk->data, 0, (uint32_t)mEntries.size());
        return (uint16_t)at;
    }

private:
    Chunk* mChunk;
    std::vector<Bytes> mEntries;
};

// Texts of components: a kind (8), place and length in the room's table of strings
class Strings {
public:
    Strings(const Chunk* from, Chunk* to) : mFrom(from->data.substr(12)), mTo(to) {}
    Bytes Moved(Bytes d) {
        for (size_t i = 0; i + 10 <= d.size(); i++) {
            if (d[i] != 8 || d[i + 1]) continue;
            const uint32_t at = Get<uint32_t>(d, i + 2), length = Get<uint32_t>(d, i + 6);
            if (!length || length >= 200 || (uint64_t)at + length >= mFrom.size() || (at && mFrom[at - 1]) || mFrom[at + length]) continue;
            const Bytes word = mFrom.substr(at, length + 1);
            if (word.find('\0') != length) continue;
            Bytes& to = mTo->data;
            size_t place = to.compare(12, word.size(), word) ? to.find('\0' + word, 12) : 11;
            if (place == Bytes::npos) place = to.size() - 1, to += word, Set(to, 8, (uint32_t)(to.size() - 12));
            Set(d, i + 2, (uint32_t)(place + 1 - 12));
            i += 9;
        }
        return d;
    }

private:
    Bytes mFrom;
    Chunk* mTo;
};

inline void Replace(Bytes* d, const Bytes& from, const Bytes& to) {
    for (size_t p = 0; (p = d->find(from, p)) != Bytes::npos; p += to.size()) d->replace(p, from.size(), to);
}
inline void Relink(Part* p, uint32_t kind, const Part* to) {  // to: null, the link goes
    int found = 0;
    std::vector<Bytes> links;
    for (Bytes& l : p->links) {
        if (Kind(l) == kind) {
            found++;
            if (!to) continue;
            l.replace(4, 16, to->guid);
        }
        links.push_back(std::move(l));
    }
    Require(found == 1 || (!to && !found), "a link of the scene");
    p->links = std::move(links);
}
inline void Send(Part* p, Bytes conn) {  // the last one: those of a state have an order
    uint16_t next = 0;
    for (const Bytes& c : p->conns)
        if (Kind(c) == Kind(conn)) next = std::max(next, (uint16_t)(Get<uint16_t>(c, 24) + 1));
    Set(conn, 24, next);
    p->conns.push_back(std::move(conn));
}
inline std::set<Bytes> Loads(const Chunk* list) {  // type, back to front, and GUID
    std::set<Bytes> out;
    const uint32_t n = Get<uint32_t>(list->data, 0);
    Require(list->data.size() == 4 + 20 * (size_t)n, "size of a load list");
    for (uint32_t i = 0; i < n; i++) out.insert(list->data.substr(4 + 20 * (size_t)i, 20));
    return out;
}
// The part of a room that is there whenever the room is. A layer of its own would never be woken: what is new goes into one of these
inline Chunk* AlwaysLoaded(const World& room) {
    for (Chunk* u : Forms(room.Root(), "LUNT"))
        if (!Leaf(u, "LUHD")->data.compare(0, 16, Bytes(16, '\0'))) return u;
    throw SceneError("no part of the room is always loaded");
}
inline Layer& LayerIn(World& room, Chunk* part, const Part* with) {  // the layer that holds `with`, else the largest one
    const Bytes& in = Leaf(part, "LLYR")->data;
    Layer* found = nullptr;
    for (Layer& l : room.layers) {
        if (in.find(l.Guid()) == Bytes::npos) continue;
        if (with && l.Has(with)) return l;
        if (!found || l.parts.size() > found->parts.size()) found = &l;
    }
    Require(found, "no layer that is always loaded");
    return *found;
}
inline void InOrder(Layer* l) {  // as the game has them: groups and entities last, groups of parts by their GUID
    std::stable_sort(l->parts.begin(), l->parts.end(), [](const Part* a, const Part* b) {
        const auto rank = [](const Part* p) { return std::pair((p->type == kGroup) + 2 * (p->type == kEntity), p->type); };
        return rank(a) < rank(b);
    });
    std::stable_sort(l->groups.begin(), l->groups.end(), [](const Group& a, const Group& b) { return WordsOf(a.chunk->data) < WordsOf(b.chunk->data); });
}
inline void LoadMore(Chunk* part, const std::vector<Bytes>& assets) {  // as in Loads
    Bytes& list = Leaf(part, "LRES")->data;
    std::set<Bytes> have = Loads(Leaf(part, "LRES"));
    Require(have.size() == Get<uint32_t>(list, 0), "a load list with an asset twice");
    for (const Bytes& l : assets)
        if (have.insert(l).second) list += l;
    Set(list, 0, (uint32_t)have.size());
}
// GUIDs of our own, the same at every start
inline Bytes OwnGuid(const Bytes& from, uint8_t what) {
    Bytes g = from;
    for (size_t i = 0; i < 16; i++) g[i] = (char)((uint8_t)g[i] * 167u + 0x4D + what * 29u + i * 7u);
    return g;
}

}  // namespace port::pcmenu::world
