// ChipScenes.h says what for
#include "ChipScenes.h"

#include <algorithm>
#include <array>
#include <chrono>
#include <functional>

#include "Font.h"
#include "port/Port.h"

namespace port::pcmenu {
namespace {

constexpr uint32_t kRelay = 0x8FE0BFC9, kSceneType = 0xC9EEBC83, kShot = 0x89F426F2;
constexpr uint32_t kFirstShot = 0x834166A9, kNextShot = 0xF8FCA7BC;                        // links
constexpr uint32_t kSent = 0xB4A0C8C1, kRun = 0xD432447E, kArm = 0xBE563A09, kRadioHint = 0x3514F9B2;  // state and messages of relays
constexpr size_t kConn = 43;
constexpr int kClips = 19;  // of each scene's camera; the copy's sounds begin with the eleventh, and after the window with the sixteenth

Bytes Hex(const char* s) {
    Bytes out;
    for (; s[0] && s[1]; s += 2) out += (char)std::stoi(Bytes(s, 2), nullptr, 16);
    return out;
}
using Words = std::array<uint32_t, 4>;
Words WordsOf(const Bytes& guid) { return {Get<uint32_t>(guid, 0), Get<uint32_t>(guid, 4), Get<uint32_t>(guid, 8), Get<uint32_t>(guid, 12)}; }

void Forms(Chunk* c, const char* type, std::vector<Chunk*>* out) {
    for (auto& k : c->kids) {
        if (!k->form) continue;
        if (k->id == type) out->push_back(k.get());
        Forms(k.get(), type, out);
    }
}
std::vector<Chunk*> Forms(Chunk* c, const char* type) {
    std::vector<Chunk*> out;
    Forms(c, type, &out);
    return out;
}
Chunk* Leaf(Chunk* c, const char* id) {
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
uint32_t Kind(const Bytes& link) { return Get<uint32_t>(link, 0); }
Bytes Target(const Bytes& link) { return link.substr(4, 16); }
uint32_t MessageOf(const Bytes& conn) { return Get<uint32_t>(conn, 4); }
Bytes To(const Bytes& conn) { return conn.substr(8, 16); }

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

void Replace(Bytes* d, const Bytes& from, const Bytes& to) {
    for (size_t p = 0; (p = d->find(from, p)) != Bytes::npos; p += to.size()) d->replace(p, from.size(), to);
}
void Relink(Part* p, uint32_t kind, const Part* to) {  // to: null, the link goes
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
void Send(Part* p, Bytes conn) {  // the last one: those of a state have an order
    uint16_t next = 0;
    for (const Bytes& c : p->conns)
        if (Kind(c) == Kind(conn)) next = std::max(next, (uint16_t)(Get<uint16_t>(c, 24) + 1));
    Set(conn, 24, next);
    p->conns.push_back(std::move(conn));
}
std::set<Bytes> Loads(const Chunk* list) {  // type, back to front, and GUID
    std::set<Bytes> out;
    const uint32_t n = Get<uint32_t>(list->data, 0);
    Require(list->data.size() == 4 + 20 * (size_t)n, "size of a load list");
    for (uint32_t i = 0; i < n; i++) out.insert(list->data.substr(4 + 20 * (size_t)i, 20));
    return out;
}
// GUIDs of our own, the same at every start
Bytes OwnGuid(const Bytes& from, uint8_t what) {
    Bytes g = from;
    for (size_t i = 0; i < 16; i++) g[i] = (char)((uint8_t)g[i] * 167u + 0x4D + what * 29u + i * 7u);
    return g;
}

}  // namespace

const ChipCamp& ChipsCamp() {
    static const ChipCamp camp{Hex("c5623a5931097b4c95859399cd031957"), 21796, 2988};
    return camp;
}
const std::vector<ChipScene>& ChipScenes() {
    static const std::vector<ChipScene> scenes = {
        // fp_1030_scrapYard, ib_1010_loadingCrane: after the chip's message. vf_1500_powerCore_1: after the scene that ends Sylux's fight
        {"Fire", Hex("534f89e69b0d224680f0e84ff8fc063f"), 5324, 19313, 19857, 2669, 4097, {19916, 19903, 19907, 19895}, 19878, 19879, {19528},
         Hex("23ba6bd64eb8b054a7f27a465c691b24"), {19527, 19529}, 312, {-1.3f, -17.57f, 55.5f}, 279, 19314},
        {"Ice", Hex("beefa48350ae6e4e8ac4effe41eb88aa"), 5229, 21080, 21635, 2688, 4099, {21663, 21676, 21674, 21688}, 21656, 21657, {21302},
         Hex("131ace474a95815db3147c9c953e70f7"), {21301, 21303}, 965, {-10.3f, -1.57f, -103.9f}},
        {"Thunder", Hex("6ce87f175e1e364484cd953fbc755bb9"), 3995, 20197, 20738, 2654, 4095, {20772, 20806, 20768, 20804}, 20759, 20760, {20412, 20414},
         Hex("d687782da4daac56af39a249023c3d2d"), {20411, 20413}, 2200, {-48.25f, -1.9f, -23.9f}},
    };
    return scenes;
}

void AssetLibrary::Add(const std::filesystem::path& package, bool always) {
    auto s = std::make_unique<Source>();
    s->file.open(package, std::ios::binary), s->always = always;
    s->contents = ReadContents(s->file);
    for (Asset& a : Assets(s->contents)) {
        mHeads[Get<uint32_t>(a.guid, 0) & 0xFFFFFF] = true;
        Bytes guid = a.guid;
        mAssets.try_emplace(std::move(guid), (int)mSources.size(), std::move(a));
    }
    mSources.push_back(std::move(s));
}
const Asset* AssetLibrary::Find(const Bytes& guid) const {
    const auto it = mAssets.find(guid);
    return it == mAssets.end() ? nullptr : &it->second.second;
}
bool AssetLibrary::Always(const Bytes& guid) const { return mSources[(size_t)mAssets.at(guid).first]->always; }
Bytes AssetLibrary::Entry(const Bytes& guid) const {
    const auto& [source, a] = mAssets.at(guid);
    return mSources[(size_t)source]->contents.substr(a.entry, 60);
}
Bytes AssetLibrary::About(const Bytes& guid) const {
    const Bytes& contents = mSources[(size_t)mAssets.at(guid).first]->contents;
    const size_t at = FindAbout(contents, guid);
    return at ? contents.substr(at, 4 + (size_t)Get<uint32_t>(contents, at)) : Bytes();
}
Bytes AssetLibrary::Stored(const Bytes& guid) {
    const auto it = mAssets.find(guid);
    Require(it != mAssets.end(), "an asset is in none of the packages");
    const Asset& a = it->second.second;
    Require(a.size < (64u << 20) && a.stored <= a.size, "size of an asset");
    return ReadPart(mSources[(size_t)it->second.first]->file, a.offset, a.stored);
}
Bytes AssetLibrary::Content(const Bytes& guid) {
    Bytes d = Stored(guid);
    const Asset& a = *Find(guid);
    return a.stored == a.size ? d : Unpack(d, a.size, CodeTables());
}
std::vector<Bytes> AssetLibrary::Named(const Bytes& data) const {
    std::vector<Bytes> out;
    Bytes guid(16, '\0');
    for (size_t i = 0; i + 16 <= data.size(); i++) {
        uint32_t head;
        std::memcpy(&head, data.data() + i, 4);
        if (!mHeads[head & 0xFFFFFF]) continue;
        guid.assign(data, i, 16);
        if (mAssets.count(guid)) out.push_back(guid);
    }
    return out;
}
std::set<Bytes> AssetLibrary::Closure(const std::set<Bytes>& from) {
    std::set<Bytes> out;
    for (std::vector<Bytes> todo(from.begin(), from.end()); !todo.empty();) {
        const Bytes guid = std::move(todo.back());
        todo.pop_back();
        const Asset* const a = Find(guid);
        if (!a || a->type == "ROOM" || !out.insert(guid).second) continue;
        if (a->type == "TXTR" || a->type == "ENUM" || a->type == "CSMP") continue;  // name no others
        auto [it, first] = mUses.try_emplace(guid);
        if (first) it->second = Named(Content(guid));
        todo.insert(todo.end(), it->second.begin(), it->second.end());
    }
    return out;
}

// FMTA, CRMS (how loud: a byte for so many samples), RAS3 (size of a block and their number, samples in a block, ..., samples in the last one),
// DATA: a DSP header of 0x80 bytes for each channel, then the blocks, in each of them the channels one after the other
Bytes CutSound(const Bytes& sound, double seconds, Bytes* about) {
    struct Piece {
        Bytes head, body;
    };
    std::vector<Piece> pieces;
    size_t p = 32;
    while (p + 24 <= sound.size()) {
        const uint64_t size = Get<uint64_t>(sound, p + 4);
        Require(size <= sound.size() - p - 24, "a piece of a sound");
        pieces.push_back({sound.substr(p, 24), sound.substr(p + 24, size)});
        p += 24 + size;
    }
    const Bytes tail = sound.substr(p);
    const auto piece = [&](const char* id) -> Bytes& {
        for (Piece& x : pieces)
            if (!x.head.compare(0, 4, id)) return x.body;
        throw SceneError("a sound of another kind");
    };
    Bytes &data = piece("DATA"), &format = piece("RAS3"), &loud = piece("CRMS");
    const uint32_t block = Get<uint32_t>(format, 0), blocks = Get<uint32_t>(format, 4), samples = Get<uint32_t>(format, 8), last = Get<uint32_t>(format, 16);
    const size_t was = data.size();
    Require(block && blocks && was > (uint64_t)block * blocks, "blocks of a sound");
    const size_t heads = was - (size_t)block * blocks, channels = heads / 0x80;
    Require(channels && heads == channels * 0x80, "heads of a sound");
    const size_t part = block / channels;
    Require(part % 8 == 0 && samples == part / 8 * 14 && last <= samples, "samples of a sound");
    const size_t frames = (size_t)((int64_t)(seconds * 48000) / 14), all = (blocks - 1) * (part / 8) + (last + 13) / 14;
    Require(frames < all, "a sound that is too short");
    Bytes newHeads;
    std::vector<Bytes> streams;
    for (size_t c = 0; c < channels; c++) {
        Bytes s;
        for (size_t k = 0; k < blocks; k++) s.append(data, heads + block * k + part * c, part);
        Bytes h = data.substr(0x80 * c, 0x80);
        int64_t x = 0, y = 0;  // the last two samples
        for (size_t f = 0; f < frames; f++) {
            const uint8_t* const q = reinterpret_cast<const uint8_t*>(s.data()) + 8 * f;
            const int64_t scale = 1ll << (q[0] & 15), a = Get<int16_t>(h, 0x1C + (size_t)(q[0] >> 4 & 7) * 4), b = Get<int16_t>(h, 0x1E + (size_t)(q[0] >> 4 & 7) * 4);
            for (int i = 0; i < 14; i++) {
                const int nibble = i & 1 ? q[1 + i / 2] & 15 : q[1 + i / 2] >> 4;
                const int64_t t = ((nibble > 7 ? nibble - 16 : nibble) * scale * 2048 + 1024 + a * x + b * y) >> 11;
                y = x, x = std::clamp<int64_t>(t, -32768, 32767);
            }
        }
        s = s.substr(8 * frames, 8 * (all - frames));
        Set(h, 0, (uint32_t)(Get<uint32_t>(h, 0) - frames * 14)), Set(h, 4, (uint32_t)(Get<uint32_t>(h, 4) - frames * 16));
        Set(h, 0x14, (uint32_t)(Get<uint32_t>(h, 0x14) - frames * 16));
        Set(h, 0x3E, (uint16_t)(uint8_t)s[0]), Set(h, 0x40, (int16_t)x), Set(h, 0x42, (int16_t)y);
        newHeads += h;
        streams.push_back(std::move(s));
    }
    const size_t kept = (streams[0].size() + part - 1) / part;
    Bytes body;
    for (size_t k = 0; k < kept; k++)
        for (const Bytes& s : streams) {
            Bytes one = s.substr(part * k, part);
            one.resize(part, '\0');
            body += one;
        }
    Set(format, 4, (uint32_t)kept), Set(format, 16, (uint32_t)((all - frames - (kept - 1) * (part / 8)) * 14 - (14 - last % 14) % 14));
    const uint32_t step = Get<uint32_t>(loud, 0);
    Require(step && loud.size() == 9 + (size_t)Get<uint32_t>(loud, 5), "loudness of a sound");
    const Bytes rest = loud.substr(std::min(loud.size(), 9 + frames * 14 / step));
    loud = loud.substr(0, 5) + Pack((uint32_t)rest.size()) + rest;
    data = newHeads + body;
    Bytes out = sound.substr(0, 32);
    for (Piece& x : pieces) Set(x.head, 4, (uint64_t)x.body.size()), out += x.head + x.body;
    Set(out, 4, (uint64_t)(out.size() - 32));
    out += tail;
    const size_t at = about->find("RAS3");  // block size, a number, where DATA begins, size of its heads, its size
    Require(at != Bytes::npos && Get<uint32_t>(*about, at + 4) == block && Get<uint16_t>(*about, at + 9) == sound.size() - tail.size() - 32 - was && Get<uint16_t>(*about, at + 11) == heads &&
                Get<uint32_t>(*about, at + 13) == was, "what the package tells of a sound");
    Set(*about, at + 9, (uint16_t)(out.size() - tail.size() - 32 - data.size())), Set(*about, at + 13, (uint32_t)data.size());
    return out;
}

Bytes AddChipScene(const Bytes& room, const Bytes& campFile, const ChipCamp& of, const ChipScene& scene, AssetLibrary* library, std::map<Bytes, Bytes>* loads, std::vector<NewAsset>* own) {
    World to(room), camp(campFile);
    Require((int)to.all.size() == scene.roomCount && (int)camp.all.size() == of.count, "rooms of another version");
    Part *const start = camp.At(scene.start), *const starter = to.At(scene.starter);
    Require(start->type == kRelay && starter->type == kRelay, "the relays");

    // ---- what is copied: the scene's layer, the window with what gives the shot
    const auto layer = std::find_if(camp.layers.begin(), camp.layers.end(), [&](const Layer& l) { return l.Has(start); });
    Require(layer != camp.layers.end() && layer->Has(camp.At(scene.scene)), "the layer of the scene");
    std::vector<Part*> taken = layer->parts;
    for (const Group& g : layer->groups) taken.insert(taken.end(), g.parts.begin(), g.parts.end());
    for (const int e : {of.shared, scene.relay})
        for (Part* p : camp.Entity(camp.At(e))) taken.push_back(p);
    for (Part* p : camp.Tree(scene.box)) taken.push_back(p);
    std::set<Bytes> have;
    for (const Part* p : taken) Require(have.insert(p->guid).second && !to.byGuid.count(p->guid), "a component twice");

    // ---- only the shots without the engineer, and nobody speaks
    Part* const play = camp.Member(scene.scene, kSceneType);
    Relink(play, kFirstShot, camp.At(scene.shots.at(0)));
    const Bytes engineer = camp.At(scene.engineer)->guid;
    Require(std::erase_if(play->links, [&](const Bytes& l) { return Target(l) == engineer; }) == 1, "the engineer");
    camp.At(scene.engineerPart)->data[4] = 0;  // asleep
    for (size_t i = 0; i < scene.shots.size(); i++) Relink(camp.Member(scene.shots[i], kShot), kNextShot, i + 1 < scene.shots.size() ? camp.At(scene.shots[i + 1]) : nullptr);
    std::set<Bytes> silent;
    for (const int v : scene.voices) silent.insert(camp.At(v)->guid);
    for (Part* p : taken) std::erase_if(p->conns, [&](const Bytes& c) { return silent.count(To(c)) != 0; });
    std::erase_if(start->conns, [](const Bytes& c) { return MessageOf(c) == kRadioHint; });

    // ---- its sounds, from where the shots that are left begin
    double seconds[kClips];
    const Bytes cameras = library->Content(scene.cameras);
    for (size_t i = 0; i < kClips; i++) seconds[i] = Get<uint16_t>(cameras, Get<uint32_t>(cameras, 48 + 12 * i) + 33) / 60.0;
    double before = 0, after = seconds[13] + seconds[14];
    for (int i = 0; i < 10; i++) before += seconds[i];
    std::vector<Bytes> made;  // for the load lists
    std::set<Bytes> uses;
    for (int i = 0; i < 2; i++) {
        Part* const p = camp.At(scene.sounds[i]);
        const auto named = [&](const Bytes& in, const char* type) {
            for (const Bytes& g : library->Named(in))
                if (library->Find(g)->type == type) return g;
            throw SceneError("the sounds of the scene");
        };
        const Bytes event = named(p->data, "CAUD");
        Bytes caud = library->Content(event);
        const Bytes sample = named(caud, "CSMP"), newEvent = OwnGuid(event, 1), newSample = OwnGuid(sample, 2);
        const auto keep = [&](const Bytes& old, const Bytes& guid, Bytes about, Bytes d) {
            Bytes entry = library->Entry(old);
            entry.replace(4, 16, guid);
            Set(entry, 36, (uint64_t)d.size()), Set(entry, 44, (uint64_t)d.size()), Set(entry, 52, (uint64_t)0);
            made.push_back(Bytes(entry.rend() - 4, entry.rend()) + guid);
            own->push_back({std::move(entry), std::move(about), std::move(d)});
        };
        Bytes about = library->About(sample);
        Bytes cut = CutSound(library->Content(sample), i ? after : before, &about);
        keep(sample, newSample, std::move(about), std::move(cut));
        Replace(&caud, sample, newSample), Replace(&caud, event, newEvent);  // it names itself too
        for (const Bytes& g : library->Named(caud)) uses.insert(g);
        keep(event, newEvent, library->About(event), std::move(caud));
        Replace(&p->data, event, newEvent);
    }

    // ---- into the chip's room
    const Part* const shared = camp.At(of.shared);
    const std::set<Bytes> group = [&] {
        std::set<Bytes> out;
        for (const Layer& l : to.layers)
            for (const Group& g : l.groups) out.insert(g.chunk->data.substr(0, 16));
        return out;
    }();
    Strings strings(Leaf(camp.Root(), "STRP"), Leaf(to.Root(), "STRP"));
    const auto text = [&](const Bytes& d) {
        Bytes out = strings.Moved(d);
        Replace(&out, of.room, scene.room);
        return out;
    };
    const Pool conditionsOf(Leaf(camp.Root(), "SDEC")), valuesOf(Leaf(camp.Root(), "SDAP"));
    Pool conditions(Leaf(to.Root(), "SDEC")), values(Leaf(to.Root(), "SDAP"));
    std::map<const Part*, Part*> copy;
    for (Part* p : taken) {
        if (p->type == kEntity && p != shared)
            for (int i = 0; i < 3; i++) Set(p->data, 23 + 4 * (size_t)i, (float)((double)Get<float>(p->data, 23 + 4 * (size_t)i) + (double)(&scene.shift.x)[i]));
        for (const Bytes& g : library->Named(p->data)) uses.insert(g);
        auto n = std::make_unique<Part>(*p);
        n->data = text(p->data), n->place = (int)to.data.size();
        n->conns.clear();
        for (Bytes c : p->conns) {
            if (!have.count(To(c))) continue;
            if (c[26]) Set(c, 27, conditions.Put(text(conditionsOf.At(Get<uint16_t>(c, 27)))));
            if (c[31]) Set(c, 32, values.Put(text(valuesOf.At(Get<uint16_t>(c, 32)))));
            n->conns.push_back(std::move(c));
        }
        to.data.emplace_back(n->header, n->data);
        copy[p] = n.get(), to.parts.push_back(std::move(n));
    }
    // A layer of its own would never be woken: they go into one that is always there, the starter's when it is
    Chunk* always = nullptr;
    for (Chunk* u : Forms(to.Root(), "LUNT"))
        if (!always && !Leaf(u, "LUHD")->data.compare(0, 16, Bytes(16, '\0'))) always = u;
    Require(always, "no part of the room is always loaded");
    const Bytes& inIt = Leaf(always, "LLYR")->data;
    const auto isIn = [&](const Layer& l) { return inIt.find(l.Guid()) != Bytes::npos; };
    auto into = std::find_if(to.layers.begin(), to.layers.end(), [&](const Layer& l) { return l.Has(starter); });
    if (!isIn(*into)) {
        into = to.layers.end();
        for (auto l = to.layers.begin(); l != to.layers.end(); ++l)
            if (isIn(*l) && (into == to.layers.end() || l->parts.size() > into->parts.size())) into = l;
        Require(into != to.layers.end(), "no layer that is always loaded");
    }
    size_t placed = 0;
    for (Layer& l : camp.layers) {
        for (Group& g : l.groups) {
            if (!have.count(g.parts.at(0)->guid)) continue;
            Require(!group.count(g.chunk->data.substr(0, 16)), "a group twice");
            for (Part*& p : g.parts) p = copy.at(p), placed++;
            into->groups.push_back(std::move(g));
        }
        for (const Part* p : l.parts)
            if (const auto it = copy.find(p); it != copy.end()) into->parts.push_back(it->second), placed++;
    }
    Require(placed == taken.size(), "a component in no layer");
    std::stable_sort(into->parts.begin(), into->parts.end(), [](const Part* a, const Part* b) {
        const auto rank = [](const Part* p) { return std::pair((p->type == kGroup) + 2 * (p->type == kEntity), p->type); };
        return rank(a) < rank(b);
    });
    std::stable_sort(into->groups.begin(), into->groups.end(), [](const Group& a, const Group& b) { return WordsOf(a.chunk->data) < WordsOf(b.chunk->data); });

    // ---- what it needs, as far as the camp names it: the rest is always loaded
    std::set<Bytes> known;
    std::vector<Chunk*> lists;
    camp.Root()->Find("LRES", &lists);
    for (const Chunk* l : lists) known.merge(Loads(l));
    std::set<Bytes> need;
    const std::set<Bytes> closure = library->Closure(uses);
    for (const Bytes& l : known)
        if (closure.count(l.substr(4))) need.insert(l);
    Bytes& list = Leaf(always, "LRES")->data;
    const std::set<Bytes> before2 = Loads(Leaf(always, "LRES"));
    uint32_t count = (uint32_t)before2.size();
    Require(count == Get<uint32_t>(list, 0), "a load list with an asset twice");
    const auto more = [&](const Bytes& l) {
        if (!before2.count(l)) list += l, count++;
    };
    for (const Bytes& l : need) more(l), loads->emplace(l.substr(4), Bytes(l.rend() - 4, l.rend()));
    for (const Bytes& l : made) more(l);
    Set(list, 0, count);

    // ---- and what sets it off
    const Bytes* like = nullptr;
    for (const Part* p : to.all)
        for (const Bytes& c : p->conns)
            if (!like && p->type == kRelay && Get<uint32_t>(c, 0) == kSent && MessageOf(c) == kRun && !c[26] && !c[31]) like = &c;
    Require(like, "no relay that sets off another one");
    Bytes run = *like;
    run.replace(8, 16, start->guid);
    run.replace(39, 4, OwnGuid(start->guid, 3).substr(0, 4));
    Send(starter, std::move(run));
    if (scene.ambush >= 0) {
        Part* const armed = to.At(scene.ambush);
        const auto c = std::find_if(armed->conns.begin(), armed->conns.end(), [](const Bytes& x) { return MessageOf(x) == kArm; });
        Require(c != armed->conns.end(), "the ambush");
        Bytes arm = *c;
        armed->conns.erase(c);
        Send(copy.at(camp.At(scene.end)), std::move(arm));
    }
    return to.Write();
}

std::vector<std::pair<size_t, Bytes>> ChipRooms(std::ifstream& package, const Bytes& contents, const std::string& path, std::vector<NewAsset>* added) {
    const auto start = std::chrono::steady_clock::now();
    const std::filesystem::path romfs = HostPath(path).parent_path().parent_path(), suits = romfs / "Worlds" / "Suits";
    AssetLibrary library;
    library.Add(romfs / "Preload" / "DuplicateData.pak", true);
    library.Add(HostPath(path), true);
    library.Add(suits / "universeRoom.pak", true);
    library.Add(romfs / "Preload" / "MPR4" / "PreloadMP4.pak", true);
    library.Add(suits / "Fury Green" / "fg_3040_baseCamp.pak", false);
    library.Add(suits / "Fury Green" / "zone_furyGreen.pak", false);
    std::map<Bytes, Asset> rooms;
    for (Asset& a : Assets(contents))
        if (a.type == "ROOM") rooms.emplace(a.guid, a);
    const auto read = [&](const Bytes& guid) {
        const auto it = rooms.find(guid);
        Require(it != rooms.end() && it->second.size < (64u << 20) && it->second.size == it->second.stored, "a room in the patch package");
        return ReadPart(package, it->second.offset, it->second.size);
    };
    const Bytes camp = read(ChipsCamp().room);
    std::vector<std::pair<size_t, Bytes>> out;
    std::map<Bytes, Bytes> loads;
    std::vector<NewAsset> files;
    for (const ChipScene& scene : ChipScenes()) out.emplace_back(rooms.at(scene.room).entry, AddChipScene(read(scene.room), camp, ChipsCamp(), scene, &library, &loads, &files));
    size_t bytes = 0;
    for (const auto& [guid, type] : loads)
        if (!library.Always(guid)) files.push_back({library.Entry(guid), library.About(guid), library.Stored(guid)});
    for (NewAsset& a : files) bytes += a.data.size(), added->push_back(std::move(a));
    Log("chips: the scenes of %zu shots are at their chips (%zu files, %.1f MB, %.2f s)", out.size(), files.size(), bytes / 1048576.0,
        std::chrono::duration<double>(std::chrono::steady_clock::now() - start).count());
    return out;
}

}  // namespace port::pcmenu
