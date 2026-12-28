// Gives places of the randomizer other effects (port/Looks.h). A room (RFRM 'ROOM') has components with data (SDEN, shared by
// components with the same) and connections (IDTA); COMP and GGOB say type, data and number of each component, SDHR finds them by
// GUID. The two effects are components of the entities next to the place's own. Load lists (LRES: every asset a part of the room
// needs, flat, with all that those use) must name a new effect too: the game crashes on one that no list has loaded.
#include <algorithm>
#include <array>
#include <chrono>
#include <functional>
#include <map>
#include <optional>
#include <set>
#include <tuple>

#include "Crystals.h"
#include "Font.h"
#include "Package.h"
#include "port/Looks.h"
#include "port/Port.h"

namespace port::pcmenu {

namespace {

constexpr uint32_t kInventory = 0xF34EDD1F, kEffect = 0xCD098F70, kModel = 0xDF31EC16;  // types of components
constexpr uint32_t kAsset = 0xAF601872, kIsLook = 0x05B34082, kIsBurst = 0x91FBD957;  // properties of kEffect
constexpr uint32_t kCapacityUp = 0x8C3AA353, kEnergyTank = 0x97FB12A6;   // message of a tank, and the item in it
constexpr size_t kConn = 43;                                             // bytes of a connection

std::vector<looks::Place> gPlaces;
std::vector<looks::Model> gModels;
std::vector<looks::Crystal> gCrystals;
std::vector<looks::Sign> gSigns;
std::vector<looks::Spot> gSpots;
std::vector<looks::Swap> gSwaps;

using Loads = std::map<Bytes, Bytes>;  // GUID -> type

// An effect and everything it uses, through all levels. They are swapped into any room, so they have to come from the package
// that is always there (Preload/DuplicateData.pak).
class Preload {
public:
    explicit Preload(const std::filesystem::path& path) : mFile(path, std::ios::binary) {
        for (Asset& a : Assets(ReadContents(mFile))) {
            mHeads.insert(Get<uint64_t>(a.guid, 0));
            Bytes guid = a.guid;
            mAssets.emplace(std::move(guid), std::move(a));
        }
    }
    // empty: it cannot be used
    const Loads& Of(const Bytes& effect) {
        auto [it, added] = mDone.try_emplace(effect);
        if (!added) return it->second;
        try {
            Loads all;
            for (std::vector<Bytes> todo{effect}; !todo.empty();) {
                const Bytes guid = std::move(todo.back());
                todo.pop_back();
                const auto a = mAssets.find(guid);
                Require(a != mAssets.end(), "it is not always loaded");
                if (!all.emplace(guid, a->second.type).second) continue;
                for (const Bytes& used : Uses(a->second)) todo.push_back(used);
            }
            it->second = std::move(all);
        } catch (const std::exception& e) {
            Log("looks: an effect stays out: %s", e.what());
        }
        return it->second;
    }

    // Makes the effect; what the patch package needs for it. After that Of() knows it.
    std::vector<NewAsset> Make(const looks::Model& m, const std::filesystem::path& romfs, const std::set<Bytes>& patch) {
        std::vector<NewAsset> out;
        Loads loads = Of(m.from);
        Require(!loads.empty() && !patch.count(m.effect) && !mAssets.count(m.effect), "the effect it is made from");
        const Asset& from = mAssets.at(m.from);
        const Bytes contents = ReadContents(mFile);
        const size_t at = FindAbout(contents, m.from);
        Require(at != 0, "the effect names no model");
        // u32 size, 1, number of models, and for each its type and GUID
        Bytes about = contents.substr(at, 4 + (size_t)Get<uint32_t>(contents, at));
        Require(about.size() == 32 && Get<uint32_t>(about, 8) == 1 && !about.compare(12, 4, "LDMC"), "not exactly one model");
        const Bytes old = about.substr(16);
        about.replace(16, 16, m.model);
        Bytes effect = Content(mFile, from);
        int changed = 0;
        for (size_t p = 0; (p = effect.find(old, p)) != Bytes::npos; p += 16) effect.replace(p, 16, m.model), changed++;
        Require(changed == 1, "the model's place in the effect");
        Bytes entry = contents.substr(from.entry, 60);
        entry.replace(4, 16, m.effect);
        Set(entry, 36, (uint64_t)effect.size()), Set(entry, 44, (uint64_t)effect.size());
        out.push_back({std::move(entry), std::move(about), std::move(effect)});
        loads.erase(m.from);
        loads.emplace(m.effect, "GENP");

        std::ifstream file(romfs / m.package, std::ios::binary);
        const Bytes there = ReadContents(file);
        std::unordered_map<Bytes, Asset> assets;
        for (Asset& a : Assets(there)) {
            Bytes guid = a.guid;
            assets.emplace(std::move(guid), std::move(a));
        }
        std::set<Bytes> seen;
        for (std::vector<Bytes> todo{m.model}; !todo.empty();) {
            const Bytes guid = std::move(todo.back());
            todo.pop_back();
            if (!seen.insert(guid).second) continue;
            if (mAssets.count(guid)) {
                const Loads& more = Of(guid);
                Require(!more.empty(), "a part of the model");
                loads.insert(more.begin(), more.end());
                continue;
            }
            const auto it = assets.find(guid);
            Require(it != assets.end(), "a part of the model is in neither package");
            const Asset& a = it->second;
            loads.emplace(guid, a.type);
            if (a.type == "CMDL" || a.type == "MATI") {  // nothing else names others
                const Bytes d = Content(file, a);
                for (size_t i = 0; i + 16 <= d.size(); i++)
                    if (Bytes used = d.substr(i, 16); used != guid && (assets.count(used) || mAssets.count(used))) todo.push_back(std::move(used));
            }
            if (patch.count(guid)) continue;
            Require(a.stored <= a.size && a.size < (64u << 20), "size of an asset");
            const size_t tells = FindAbout(there, guid);
            out.push_back({there.substr(a.entry, 60), tells ? there.substr(tells, 4 + (size_t)Get<uint32_t>(there, tells)) : Bytes(), ReadPart(file, a.offset, a.stored)});
        }
        Require(loads.count(m.model) && loads.at(m.model) == "CMDL", "an effect can only show a CMDL");
        mDone[m.effect] = std::move(loads);
        return out;
    }

private:
    static Bytes Content(std::ifstream& f, const Asset& a) {
        Require(a.size < (64u << 20) && a.stored <= a.size, "size of an asset");
        Bytes d = ReadPart(f, a.offset, a.stored);
        return a.stored != a.size ? Unpack(d, a.size, CodeTables()) : d;
    }
    const std::vector<Bytes>& Uses(const Asset& a) {
        auto [it, added] = mUses.try_emplace(a.guid);
        if (!added) return it->second;
        const Bytes d = Content(mFile, a);
        for (size_t i = 0; i + 16 <= d.size(); i++) {
            uint64_t head;
            std::memcpy(&head, d.data() + i, 8);
            if (!mHeads.count(head)) continue;
            if (Bytes guid = d.substr(i, 16); mAssets.count(guid)) it->second.push_back(std::move(guid));
        }
        return it->second;
    }
    std::ifstream mFile;
    std::unordered_map<Bytes, Asset> mAssets;
    std::set<uint64_t> mHeads;  // first half of each GUID: a quick test per byte
    std::map<Bytes, std::vector<Bytes>> mUses;
    std::map<Bytes, Loads> mDone;
};

// The GUIDs of a room's components, without reading all of it: SDHR stands in front of the components' data.
std::optional<Bytes> Header(std::ifstream& f, uint64_t at, uint64_t end, int* steps) {
    while (at + 32 <= end && ++*steps < 2000) {
        const Bytes h = ReadPart(f, at, 32);
        const uint64_t size = Get<uint64_t>(h, 4);
        const bool form = !h.compare(0, 4, "RFRM");
        const uint64_t head = form ? 32 : 24;
        if (size > end - at - head) return {};
        if (!h.compare(0, 4, "SDHR")) return ReadPart(f, at + 24, size);
        if (form)
            if (auto found = Header(f, at + 32, at + 32 + size, steps)) return found;
        at += head + size;
    }
    return {};
}

class Room {
public:
    explicit Room(const Bytes& file) : mRoot(Chunk::Parse(file, 0)), mTail(file.substr(32 + Get<uint64_t>(file, 4))) {
        Chunk* const all = mRoot->Form("SDTA");
        Require(all, "no SDTA form");
        std::vector<Chunk*> idta;
        for (auto& k : all->kids) {
            if (k->id == "SDEN") mData.push_back(k.get());
            else if (k->id == "IDTA") idta.push_back(k.get());
            else if (k->id == "SDAP") mPayloads = k.get();
        }
        mSdta = all;
        mComps.resize(idta.size());
        std::vector<Chunk*> leaves;
        mRoot->Find("COMP", &leaves);
        for (Chunk* c : leaves) AddComps(c, 0, c->data.size() / 12);
        leaves.clear();
        mRoot->Find("GGOB", &leaves);
        for (Chunk* c : leaves) AddComps(c, 18, Get<uint16_t>(c->data, 16));
        for (size_t i = 0; i < idta.size(); i++) {
            Require(mComps[i].leaf, "a component without type");
            mComps[i].idta = &idta[i]->data;
            mByGuid[idta[i]->data.substr(0, 16)] = (int)i;
        }
        for (int i = 0; i < (int)mComps.size(); i++) {
            if (mComps[i].type != kEntity) continue;
            const Bytes& d = Data(i);
            for (uint32_t k = 0, n = Get<uint32_t>(d, 63); k < n; k++)
                if (const int c = Find(d.substr(67 + 16 * (size_t)k, 16)); c >= 0) mOwner[c] = i;
            mKids[Parent(i)].push_back(i);
        }
    }

    // the look and the burst of the place, each -1 if there is none
    std::pair<int, int> Effects(const Bytes& guid) const {
        std::pair<int, int> out{-1, -1};
        const int place = Find(guid);
        if (place < 0) return out;
        const int entity = mComps[place].type == kInventory ? TankOf(guid) : Owner(place);
        if (entity < 0) return out;
        const int parent = Parent(entity);
        for (int e : parent < 0 ? std::vector<int>{entity} : mKids.at(parent)) {
            const Bytes& d = Data(e);
            for (uint32_t k = 0, n = Get<uint32_t>(d, 63); k < n; k++) {
                const int c = Find(d.substr(67 + 16 * (size_t)k, 16));
                if (c < 0 || mComps[c].type != kEffect || !Property(Data(c), kAsset, 16)) continue;
                int* const which = Property(Data(c), kIsLook) ? &out.first : Property(Data(c), kIsBurst) ? &out.second : nullptr;
                if (which && *which < 0) *which = c;
            }
        }
        return out;
    }

    void Wish(int component, const Bytes& effect) {
        const size_t at = Property(Data(component), kAsset, 16);
        if (Bytes now = Data(component).substr(at, 16); now != effect) {
            mWishes[component] = effect;
            mBefore.insert(std::move(now));
        }
    }
    // The crystal of this place: the one component with a model in its entity. -1: none, or not one of `models`
    int Crystal(const Bytes& place, const std::map<Bytes, ColouredModel>& models, Bytes* model) const {
        const int entity = Owner(Find(place));
        if (entity < 0) return -1;
        int out = -1;
        const Bytes& d = Data(entity);
        for (uint32_t k = 0, n = Get<uint32_t>(d, 63); k < n; k++) {
            const int c = Find(d.substr(67 + 16 * (size_t)k, 16));
            if (c < 0 || mComps[c].type != kModel) continue;
            if (out >= 0) return -1;
            out = c;
        }
        for (const auto& [guid, copy] : models)
            if (out >= 0 && Data(out).find(guid) != Bytes::npos) return *model = guid, out;
        return -1;
    }
    // Where the entity of this component stands, in the room
    bool Place(const Bytes& guid, float (&at)[3]) const {
        const int place = Find(guid), entity = place < 0 ? -1 : Owner(place);
        if (entity < 0) return false;
        for (int i = 0; i < 3; i++) at[i] = Get<float>(Data(entity), 23 + 4 * (size_t)i);
        return true;
    }
    void WishModel(int component, const Bytes& from, const Bytes& to) {
        mWishes[component] = to;
        mBefore.insert(from);
        mModels[to] = from;
    }
    int Wishes() const { return (int)mWishes.size(); }

    // after the wishes; `loads`: what the new effects and models need
    Bytes Write(const Loads& loads) {
        // Components with the same data and the same wish keep sharing it. If someone else uses the data as well, a copy goes right
        // behind it: data stays in groups by type.
        std::map<int, std::map<Bytes, std::vector<int>>> byData;
        std::map<int, size_t> wished;
        for (const auto& [c, effect] : mWishes) byData[mComps[c].data][effect].push_back(c), wished[mComps[c].data]++;
        std::map<int, size_t> users;
        for (const Comp& c : mComps) users[c.data]++;
        std::map<int, std::vector<std::pair<Bytes, std::vector<int>>>> copies;
        for (const auto& [data, effects] : byData) {
            bool taken = users[data] > wished[data];
            const Bytes before = mData[data]->data;
            for (const auto& [effect, components] : effects) {
                Bytes d = before;
                if (const auto model = mModels.find(effect); model == mModels.end()) d.replace(Property(d, kAsset, 16), 16, effect);
                else  // it stands there twice
                    for (size_t p = 0; (p = d.find(model->second, p)) != Bytes::npos; p += 16) d.replace(p, 16, effect);
                if (taken) copies[data].emplace_back(std::move(d), components);
                else mData[data]->data = std::move(d), taken = true;
            }
        }
        if (!copies.empty()) Insert(copies);

        std::vector<Chunk*> lists;
        mRoot->Find("LRES", &lists);
        int changed = 0;
        for (Chunk* l : lists) {
            const uint32_t n = Get<uint32_t>(l->data, 0);
            Require(l->data.size() == 4 + 20 * (size_t)n, "size of a load list");
            std::set<Bytes> have;
            bool ours = false;
            for (uint32_t i = 0; i < n; i++) {
                Bytes guid = l->data.substr(8 + 20 * (size_t)i, 16);
                ours |= mBefore.count(guid) != 0;
                have.insert(std::move(guid));
            }
            if (!ours) continue;
            uint32_t added = 0;
            for (const auto& [guid, type] : loads)
                if (!have.count(guid)) l->data += Bytes(type.rbegin(), type.rend()) + guid, added++;
            pcmenu::Set(l->data, 0, n + added);
            changed++;
        }
        Require(changed > 0, "no load list has the effects of its places");
        Bytes out;
        mRoot->Write(&out);
        return out + mTail;
    }

private:
    struct Comp {
        uint32_t type = 0;
        int data = 0;
        Chunk* leaf = nullptr;  // where it is described, and at which byte
        size_t at = 0;
        const Bytes* idta = nullptr;
    };

    void AddComps(Chunk* leaf, size_t at, size_t count) {
        for (size_t i = 0; i < count; i++, at += 12) {
            const uint32_t data = Get<uint32_t>(leaf->data, at + 4), number = Get<uint32_t>(leaf->data, at + 8);
            Require(number < mComps.size() && data < mData.size() && !mComps[number].leaf, "component numbers");
            mComps[number] = {Get<uint32_t>(leaf->data, at), (int)data, leaf, at, nullptr};
        }
    }
    int Find(const Bytes& guid) const {
        const auto it = mByGuid.find(guid);
        return it == mByGuid.end() ? -1 : it->second;
    }
    int Owner(int component) const {
        const auto it = mOwner.find(component);
        return it == mOwner.end() ? -1 : it->second;
    }
    const Bytes& Data(int i) const { return mData[mComps[i].data]->data; }

    // where the value of a property is in a component's data, 0: it has none (or not of this size)
    static size_t Property(const Bytes& d, uint32_t hash, size_t size = 0) {
        size_t q = 6;
        for (int k = 0, n = Get<uint16_t>(d, 4); k < n; k++) {
            const size_t s = Get<uint16_t>(d, q + 4);
            if (Get<uint32_t>(d, q) == hash) {
                Require(q + 6 + s <= d.size(), "property size");
                return size && s != size ? 0 : q + 6;
            }
            q += 6 + s;
        }
        return 0;
    }

    int Parent(int entity) const {
        const Bytes& x = *mComps[entity].idta;
        size_t q = 18 + kConn * Get<uint16_t>(x, 16);
        const int n = Get<uint16_t>(x, q);
        q += 2;
        for (int k = 0; k < n; k++) {
            if (!x.compare(q, 4, "PMET")) return Find(x.substr(q + 4, 16));
            for (q += 20;;) {
                const uint32_t hash = Get<uint32_t>(x, q);
                q += 4;
                if (!hash) break;
                q += 2 + Get<uint16_t>(x, q);
            }
            q += 6;
        }
        return -1;
    }

    // the entity that sends "capacity up, energy tank" to this inventory component; -1: none, or it is not the only one
    int TankOf(const Bytes& inventory) const {
        const Bytes key = Pack(kEnergyTank);
        int entity = -1;
        for (const Comp& c : mComps) {
            const Bytes& x = *c.idta;
            for (int k = 0, n = Get<uint16_t>(x, 16); k < n; k++) {
                const size_t q = 18 + kConn * k;
                if (Get<uint32_t>(x, q + 4) != kCapacityUp || x.compare(q + 8, 16, inventory) || !x[q + 31]) continue;
                if (Payload(Get<uint16_t>(x, q + 32)).find(key) == Bytes::npos) continue;
                const int from = Owner((int)(&c - mComps.data()));
                if (from < 0 || (entity >= 0 && entity != from)) return -1;
                entity = from;
            }
        }
        return entity;
    }
    Bytes Payload(int index) const {
        Require(mPayloads, "no payloads");
        const Bytes& d = mPayloads->data;
        size_t q = 4;
        for (int i = 0; i < index; i++) q += 7 + (size_t)Get<uint16_t>(d, q + 5) + 4;
        const size_t size = Get<uint16_t>(d, q + 5);
        Require(q + 7 + size <= d.size(), "payload");
        return d.substr(q + 7, size);
    }

    void Insert(const std::map<int, std::vector<std::pair<Bytes, std::vector<int>>>>& copies) {
        std::vector<int> moved(mData.size());
        std::vector<std::unique_ptr<Chunk>> kids;
        int before = 0, now = 0;
        for (auto& k : mSdta->kids) {
            const bool data = k->id == "SDEN";
            const Bytes header = k->header;
            kids.push_back(std::move(k));
            if (!data) continue;
            const auto it = copies.find(before);
            moved[before++] = now++;
            if (it == copies.end()) continue;
            for (const auto& [bytes, components] : it->second) {
                auto c = std::make_unique<Chunk>();
                c->id = "SDEN", c->header = header, c->data = bytes;
                kids.push_back(std::move(c));
                for (int i : components) mComps[i].data = -1 - now;  // new number already
                now++;
            }
        }
        mSdta->kids = std::move(kids);
        for (Comp& c : mComps) {
            c.data = c.data < 0 ? -1 - c.data : moved[c.data];
            pcmenu::Set(c.leaf->data, c.at + 4, (uint32_t)c.data);
        }
        // u32 data, u32 components (twice), then by GUID: the GUIDs, the numbers of the data, those of the components
        Bytes& h = mSdta->First("SDHR")->data;
        const size_t n = mComps.size();
        Require(Get<uint32_t>(h, 0) == moved.size() && Get<uint32_t>(h, 4) == n && h.size() == 12 + 24 * n, "SDHR");
        pcmenu::Set(h, 0, (uint32_t)now);
        for (size_t k = 0; k < n; k++) {
            const uint32_t c = Get<uint32_t>(h, 12 + 20 * n + 4 * k);
            Require(c < n, "SDHR");
            pcmenu::Set(h, 12 + 16 * n + 4 * k, (uint32_t)mComps[c].data);
        }
    }

    std::unique_ptr<Chunk> mRoot;
    Bytes mTail;
    Chunk *mSdta = nullptr, *mPayloads = nullptr;
    std::vector<Chunk*> mData;
    std::vector<Comp> mComps;
    std::unordered_map<Bytes, int> mByGuid;
    std::unordered_map<int, int> mOwner;
    std::map<int, std::vector<int>> mKids;
    std::map<int, Bytes> mWishes;
    std::set<Bytes> mBefore;  // the effects and models that go
    std::map<Bytes, Bytes> mModels;  // new model -> the one it replaces
};

// Adds signs to a room: each an entity on the top level with an effect. In every order of the file (components, data, the layer's list) the
// new ones stand right behind those of an entity that has an effect as well and is always loaded.
Bytes AddSigns(const Bytes& file, const Bytes& room, const std::vector<std::pair<const looks::Sign*, const Loads*>>& signs) {
    constexpr uint32_t kDrawn = 0x244019EB;
    auto root = Chunk::Parse(file, 0);
    Chunk* const all = root->Form("SDTA");
    Require(all, "no SDTA form");
    std::vector<Chunk*> found, idta, data;
    for (auto& k : all->kids) {
        if (k->id == "SDEN") data.push_back(k.get());
        else if (k->id == "IDTA") idta.push_back(k.get());
    }
    std::set<Bytes> conditions;  // units that are not always loaded
    root->Find("LUHD", &found);
    for (Chunk* u : found)
        if (u->data.size() > 24 && Get<uint16_t>(u->data, 22)) conditions.insert(u->data.substr(0, 16));
    // which layer a list of components is in: LHED stands before it
    std::vector<std::pair<Chunk*, Chunk*>> layers;
    std::vector<Chunk*> lists;
    const std::function<void(Chunk*)> walk = [&](Chunk* c) {
        if (const auto h = std::find_if(c->kids.begin(), c->kids.end(), [](const auto& k) { return !k->form && k->id == "LHED"; }); h != c->kids.end()) {
            std::vector<Chunk*> in;
            c->Find("COMP", &in);
            for (Chunk* l : in) layers.emplace_back(h->get(), l);
            return;
        }
        Chunk *unit = nullptr, *loads = nullptr;
        for (auto& k : c->kids) {
            if (!k->form && k->id == "LUHD") unit = k.get();
            if (!k->form && k->id == "LRES") loads = k.get();
        }
        if (unit && loads && !conditions.count(unit->data.substr(0, 16))) lists.push_back(loads);
        for (auto& k : c->kids)
            if (k->form) walk(k.get());
    };
    walk(root.get());
    Require(!lists.empty(), "no load list that always counts");
    // the entity to stand behind
    std::unordered_map<Bytes, int> byGuid;
    for (size_t i = 0; i < idta.size(); i++) byGuid[idta[i]->data.substr(0, 16)] = (int)i;
    struct Where {
        size_t at;
        int data, number;
    };
    Chunk *head = nullptr, *list = nullptr;
    Where behind[3];  // the entity, the effect, what every drawn thing has
    for (const auto& [h, l] : layers) {
        bool always = true;
        for (const Bytes& c : conditions) always &= h->data.find(c, 22) == Bytes::npos;
        if (!always) continue;
        std::unordered_map<int, std::pair<uint32_t, Where>> here;
        for (size_t o = 0; o + 12 <= l->data.size(); o += 12)
            here[(int)Get<uint32_t>(l->data, o + 8)] = {Get<uint32_t>(l->data, o), {o, (int)Get<uint32_t>(l->data, o + 4), (int)Get<uint32_t>(l->data, o + 8)}};
        for (const auto& [i, c] : here) {
            if (c.first != kEntity || (list && i > behind[0].number)) continue;
            const Bytes& d = data.at(c.second.data)->data;
            if (d.size() != 67 + 32 || Get<uint32_t>(d, 63) != 2) continue;
            Where parts[2];
            int have = 0;
            for (int k = 0; k < 2; k++) {
                const auto g = byGuid.find(d.substr(67 + 16 * (size_t)k, 16));
                const auto it = g == byGuid.end() ? here.end() : here.find(g->second);
                if (it == here.end()) break;
                if (it->second.first == kEffect) parts[0] = it->second.second, have |= 1;
                if (it->second.first == kDrawn) parts[1] = it->second.second, have |= 2;
            }
            if (have != 3) continue;
            head = h, list = l;
            behind[0] = c.second, behind[1] = parts[0], behind[2] = parts[1];
        }
    }
    Require(list, "no entity with an effect that is always there");

    // the new ones, with the number each stands behind
    struct New {
        int which, behindData, behindNumber;  // behindData -1: shares the data of the old one
        Bytes data, idta;
    };
    std::vector<New> added;
    int count = 0;
    for (const auto& [sign, loads] : signs) {
        const auto guid = [&](int k) { return Pack(sign->state, (uint32_t)k, 0x4F544E53u) + room.substr(0, 4); };
        Bytes entity = data[behind[0].data]->data;
        entity[4] = 1;  // awake from the start
        entity.replace(7, 16, Bytes(16, '\0'));
        for (int i = 0; i < 3; i++) Set(entity, 23 + 4 * (size_t)i, sign->at[i]), Set(entity, 35 + 4 * (size_t)i, 0.0f), Set(entity, 47 + 4 * (size_t)i, 1.0f);
        entity.replace(67, 32, guid(1) + guid(2));
        const auto property = [](uint32_t hash, const Bytes& value) { return Pack(hash, (uint16_t)value.size()) + value; };
        const Bytes where = std::string("\xbe\x1b\xb1\x5e\xfe\xd6\x40\x4f\x91\x45\x7a\x42\xb6\x8a\xf9\x23\x2a\xf4\x51\x00", 20);
        Bytes effect = Pack(kEffect, (uint16_t)4) + property(kAsset, sign->look) + property(0x39C37015, Bytes(2, '\0')) + property(kIsLook, Bytes(1, '\1')) +
                       property(0xD24C340F, Pack((uint16_t)2) + property(0x1A89119F, where + Pack(0u) + room) + property(0x7822056C, where.substr(4)));
        const Bytes connection = Pack(sign->state, 0x49435456u) + guid(0) + Pack((uint16_t)0, (uint8_t)0, (uint16_t)0, (uint16_t)0, (uint8_t)0, (uint16_t)0, (uint16_t)0, (uint8_t)1,
                                                                                 (uint8_t)1, (uint8_t)0) + Pack(sign->state ^ 0x5A5A0000u);
        Require(connection.size() == kConn, "size of a connection");
        added.push_back({0, behind[0].data, behind[0].number, std::move(entity), guid(0) + Pack((uint16_t)0, (uint16_t)0)});
        added.push_back({1, behind[1].data, behind[1].number, std::move(effect), guid(1) + Pack((uint16_t)1) + connection + Pack((uint16_t)0)});
        added.push_back({2, -1, behind[2].number, {}, guid(2) + Pack((uint16_t)0, (uint16_t)0)});
        count++;
        for (Chunk* l : lists) {
            std::set<Bytes> have;
            const uint32_t n = Get<uint32_t>(l->data, 0);
            Require(l->data.size() == 4 + 20 * (size_t)n, "size of a load list");
            for (uint32_t i = 0; i < n; i++) have.insert(l->data.substr(8 + 20 * (size_t)i, 16));
            uint32_t more = 0;
            for (const auto& [asset, type] : *loads)
                if (!have.count(asset)) l->data += Bytes(type.rbegin(), type.rend()) + asset, more++;
            Set(l->data, 0, n + more);
        }
    }
    // new numbers: of the old components and data, and of the new ones
    std::vector<int> number(idta.size()), place(data.size());
    std::vector<int> newNumber(added.size()), newPlace(added.size());
    int next = 0;
    for (size_t i = 0; i < idta.size(); i++) {
        number[i] = next++;
        for (size_t k = 0; k < added.size(); k++)
            if (added[k].behindNumber == (int)i) newNumber[k] = next++;
    }
    const int components = next;
    next = 0;
    for (size_t i = 0; i < data.size(); i++) {
        place[i] = next++;
        for (size_t k = 0; k < added.size(); k++)
            if (added[k].behindData == (int)i) newPlace[k] = next++;
    }
    const int datas = next;
    for (size_t k = 0; k < added.size(); k++)
        if (added[k].behindData < 0) newPlace[k] = place[behind[2].data];
    const auto renumber = [&](Chunk* c, size_t from, size_t n) {
        for (size_t i = 0; i < n; i++, from += 12) Set(c->data, from + 4, (uint32_t)place.at(Get<uint32_t>(c->data, from + 4))), Set(c->data, from + 8, (uint32_t)number.at(Get<uint32_t>(c->data, from + 8)));
    };
    found.clear();
    root->Find("COMP", &found);
    for (Chunk* c : found) renumber(c, 0, c->data.size() / 12);
    found.clear();
    root->Find("GGOB", &found);
    for (Chunk* c : found) renumber(c, 18, Get<uint16_t>(c->data, 16));
    constexpr uint32_t kTypes[3] = {kEntity, kEffect, kDrawn};
    Bytes body;
    for (size_t o = 0; o + 12 <= list->data.size(); o += 12) {
        body += list->data.substr(o, 12);
        for (size_t k = 0; k < added.size(); k++)
            if (behind[added[k].which].at == o) body += Pack(kTypes[added[k].which], (uint32_t)newPlace[k], (uint32_t)newNumber[k]);
    }
    list->data = std::move(body);
    Set(head->data, 16, (uint16_t)(Get<uint16_t>(head->data, 16) + count));
    // the table of GUIDs
    Bytes& h = all->First("SDHR")->data;
    const size_t n = idta.size();
    Require(Get<uint32_t>(h, 0) == data.size() && Get<uint32_t>(h, 4) == n && h.size() == 12 + 24 * n, "SDHR");
    using Words = std::array<uint32_t, 4>;
    const auto words = [](const Bytes& g) { return Words{Get<uint32_t>(g, 0), Get<uint32_t>(g, 4), Get<uint32_t>(g, 8), Get<uint32_t>(g, 12)}; };
    std::vector<std::tuple<Words, Bytes, uint32_t, uint32_t>> table;
    for (size_t k = 0; k < n; k++) {
        Bytes g = h.substr(12 + 16 * k, 16);
        table.emplace_back(words(g), g, (uint32_t)place.at(Get<uint32_t>(h, 12 + 16 * n + 4 * k)), (uint32_t)number.at(Get<uint32_t>(h, 12 + 20 * n + 4 * k)));
    }
    for (size_t k = 0; k < added.size(); k++) {
        Bytes g = added[k].idta.substr(0, 16);
        table.emplace_back(words(g), g, (uint32_t)newPlace[k], (uint32_t)newNumber[k]);
    }
    std::sort(table.begin(), table.end());
    h = Pack((uint32_t)datas, (uint32_t)components, (uint32_t)components);
    for (const auto& t : table) h += std::get<1>(t);
    for (const auto& t : table) h += Pack(std::get<2>(t));
    for (const auto& t : table) h += Pack(std::get<3>(t));
    // and the chunks themselves
    std::vector<std::unique_ptr<Chunk>> kids;
    int atData = 0, atNumber = 0;
    for (auto& k : all->kids) {
        const bool isData = k->id == "SDEN", isIdta = k->id == "IDTA";
        const Bytes header = k->header;
        kids.push_back(std::move(k));
        if (!isData && !isIdta) continue;
        const int i = isData ? atData++ : atNumber++;
        for (New& a : added) {
            if ((isData ? a.behindData : a.behindNumber) != i) continue;
            auto c = std::make_unique<Chunk>();
            c->id = isData ? "SDEN" : "IDTA", c->header = header, c->data = std::move(isData ? a.data : a.idta);
            kids.push_back(std::move(c));
        }
    }
    all->kids = std::move(kids);
    Bytes out;
    root->Write(&out);
    return out + file.substr(32 + Get<uint64_t>(file, 4));
}

}  // namespace

std::vector<std::pair<size_t, Bytes>> ChangedRooms(std::ifstream& package, const Bytes& contents, const std::string& path, std::vector<NewAsset>* added) {
    std::vector<std::pair<size_t, Bytes>> out;
    if (gPlaces.empty() && gCrystals.empty() && gSigns.empty() && gSpots.empty() && gSwaps.empty()) return out;
    const auto start = std::chrono::steady_clock::now();
    Preload preload(HostPath(path).parent_path().parent_path() / "Preload" / "DuplicateData.pak");
    std::map<Bytes, Bytes> instead;            // effects that could not be made
    std::map<Bytes, std::vector<NewAsset>> made;
    if (!gModels.empty()) {
        std::set<Bytes> patch;
        for (const Asset& a : Assets(contents)) patch.insert(a.guid);
        for (const looks::Model& m : gModels) {
            try {
                made[m.effect] = preload.Make(m, HostPath(path).parent_path().parent_path(), patch);
            } catch (const std::exception& e) {
                Log("looks: a model stays out, its places keep the common look: %s", e.what());
                instead[m.effect] = m.from;
            }
        }
    }
    const auto lookOf = [&](const looks::Place* p) -> const Bytes& {
        const auto it = instead.find(p->look);
        return it == instead.end() ? p->look : it->second;
    };
    std::map<uint32_t, std::map<Bytes, ColouredModel>> colours;
    std::unordered_map<Bytes, uint32_t> crystals;
    try {
        for (const looks::Crystal& c : gCrystals)
            if (!colours.count(c.colour)) colours[c.colour] = MakeColoured(HostPath(path).parent_path().parent_path(), c.colour);
        for (const looks::Crystal& c : gCrystals) crystals.emplace(c.guid, c.colour);
    } catch (const std::exception& e) {
        Log("looks: the crystals stay green: %s", e.what());
    }
    std::set<std::shared_ptr<NewAsset>> copies;
    int coloured = 0;
    std::set<Bytes> shown;
    std::unordered_map<Bytes, const looks::Place*> open;
    for (const looks::Place& p : gPlaces) open.emplace(p.guid, &p);
    const size_t all = open.size();
    std::map<Bytes, std::vector<std::pair<const looks::Sign*, const Loads*>>> signs;
    for (const looks::Sign& s : gSigns)
        if (const Loads& needs = preload.Of(s.look); !needs.empty()) signs[s.room].emplace_back(&s, &needs);
    std::unordered_map<Bytes, looks::Spot*> spots;
    for (looks::Spot& s : gSpots) spots.emplace(s.guid, &s);
    int effects = 0, left = 0, put = 0;
    size_t bytes = 0;
    for (const Asset& a : Assets(contents)) {
        if (a.type != "ROOM" || (open.empty() && crystals.empty() && signs.empty() && spots.empty() && gSwaps.empty())) continue;
        const auto swap = std::find_if(gSwaps.begin(), gSwaps.end(), [&](const looks::Swap& s) { return s.room == a.guid; });
        if (open.empty() && crystals.empty() && signs.empty() && spots.empty() && swap == gSwaps.end()) continue;  // no need to look into it
        try {
            Require(a.size < (256u << 20) && a.stored <= a.size, "size of a room");
            Bytes file;
            auto whole = [&] {
                if (!file.empty()) return;
                file = ReadPart(package, a.offset, a.stored);
                if (a.stored != a.size) file = Unpack(file, a.size, CodeTables());
            };
            int steps = 0;
            std::optional<Bytes> header;
            if (a.stored == a.size) header = Header(package, a.offset, a.offset + a.size, &steps);
            if (!header) whole(), header = Chunk::Parse(file, 0)->First("SDHR")->data;
            std::vector<const looks::Place*> here;
            std::vector<std::pair<Bytes, uint32_t>> green;
            std::vector<looks::Spot*> ask;
            for (uint32_t i = 0, n = Get<uint32_t>(*header, 4); i < n && 28 + 16 * (size_t)i <= header->size(); i++) {
                Bytes guid = header->substr(12 + 16 * (size_t)i, 16);
                if (auto it = open.find(guid); it != open.end()) here.push_back(it->second), open.erase(it);
                if (auto it = crystals.find(guid); it != crystals.end()) green.push_back(*it), crystals.erase(it);
                if (auto it = spots.find(guid); it != spots.end()) ask.push_back(it->second), spots.erase(it);
            }
            const auto sign = signs.find(a.guid);
            if (here.empty() && green.empty() && ask.empty() && sign == signs.end() && swap == gSwaps.end()) continue;
            whole();
            bool withSign = false;  // or with other files
            if (swap != gSwaps.end()) {
                int names = 0;
                for (const auto& [from, to] : swap->files)
                    for (size_t p = 0; from.size() == 16 && to.size() == 16 && (p = file.find(from, p)) != Bytes::npos; p += 16) file.replace(p, 16, to), names++;
                Log("looks: %zu files of a room are others now, in %d places", swap->files.size(), names);
                withSign = names > 0;
            }
            if (sign != signs.end()) {
                try {
                    file = AddSigns(file, a.guid, sign->second), withSign = true, put += (int)sign->second.size();
                } catch (const std::exception& e) {
                    Log("looks: a place of a scene stays without a sign: %s", e.what());
                }
            }
            Room room(file);
            // what the package tells of a room: size, two numbers, the zone, its own GUID, then its place in the world, three rows of four
            constexpr size_t kPlace = 44;
            const size_t about = ask.empty() ? 0 : FindAbout(contents, a.guid);
            for (looks::Spot* s : ask) {
                float at[3];
                if (!about || Get<uint32_t>(contents, about) + 4 < kPlace + 48 || !room.Place(s->guid, at)) continue;
                for (size_t i = 0; i < 3; i++) {
                    const auto m = [&](size_t k) { return Get<float>(contents, about + kPlace + 16 * i + 4 * k); };
                    s->at[i] = m(0) * at[0] + m(1) * at[1] + m(2) * at[2] + m(3);
                }
                s->known = true;
            }
            Loads loads;
            std::set<Bytes> models;
            for (const looks::Place* p : here) {
                const Bytes& wanted = lookOf(p);
                const auto [look, burst] = room.Effects(p->guid);
                const Loads &one = preload.Of(wanted), &two = preload.Of(p->burst);
                if (look < 0 || burst < 0 || one.empty() || two.empty()) {
                    left++;
                    continue;
                }
                room.Wish(look, wanted), room.Wish(burst, p->burst);
                loads.insert(one.begin(), one.end()), loads.insert(two.begin(), two.end());
                if (made.count(wanted)) models.insert(wanted);
            }
            std::vector<std::shared_ptr<NewAsset>> files;
            int now = 0;
            for (const auto& [guid, colour] : green) {
                auto& inColour = colours.at(colour);
                Bytes from;
                const int c = room.Crystal(guid, inColour, &from);
                if (c < 0) continue;
                ColouredModel& m = inColour.at(from);
                room.WishModel(c, from, m.model), now++;
                for (const auto& n : m.files) loads.emplace(n->entry.substr(4, 16), n->entry.substr(0, 4)), files.push_back(n);
            }
            if (!room.Wishes()) {
                if (withSign) bytes += file.size(), out.emplace_back(a.entry, std::move(file));
                continue;
            }
            Bytes written = room.Write(loads);
            effects += room.Wishes() - now, bytes += written.size();
            out.emplace_back(a.entry, std::move(written));
            shown.merge(models);
            coloured += now;
            copies.insert(files.begin(), files.end());
        } catch (const std::exception& e) {
            Log("looks: a room stays as it is: %s", e.what());
        }
    }
    std::set<Bytes> have;  // models can share files
    size_t size = 0;
    for (const Bytes& effect : shown)
        for (NewAsset& a : made[effect])
            if (have.insert(a.entry.substr(4, 16)).second) size += a.data.size(), added->push_back(std::move(a));
    if (!shown.empty()) Log("looks: %zu effects with a model of their own (%zu files, %.1f MB)", shown.size(), added->size(), size / 1048576.0);
    for (const auto& a : copies) added->push_back(std::move(*a));
    if (!gCrystals.empty()) Log("looks: %d of %zu crystals in another colour", coloured, gCrystals.size());
    if (!gSpots.empty()) Log("looks: %d of %zu crystals found for the map", (int)std::count_if(gSpots.begin(), gSpots.end(), [](const looks::Spot& s) { return s.known; }), gSpots.size());
    if (!gSigns.empty()) Log("looks: %d of %zu places of scenes have a sign", put, gSigns.size());
    Log("looks: %d effects of %zu places changed in %zu rooms (%.1f MB, %.2f s); %d places without effects, %zu in no room", effects, all, out.size(),
        bytes / 1048576.0, std::chrono::duration<double>(std::chrono::steady_clock::now() - start).count(), left, open.size());
    return out;
}

}  // namespace port::pcmenu

void port::looks::Set(std::vector<Place> places, std::vector<Model> models, std::vector<Crystal> crystals, std::vector<Sign> signs, std::vector<Spot> spots) {
    pcmenu::gPlaces = std::move(places), pcmenu::gModels = std::move(models), pcmenu::gCrystals = std::move(crystals), pcmenu::gSigns = std::move(signs), pcmenu::gSpots = std::move(spots);
}
void port::looks::SetSwaps(std::vector<Swap> swaps) { pcmenu::gSwaps = std::move(swaps); }
const std::vector<port::looks::Crystal>& port::looks::Crystals() { return pcmenu::gCrystals; }
const std::vector<port::looks::Spot>& port::looks::Spots() { return pcmenu::gSpots; }
const std::vector<port::looks::Sign>& port::looks::Signs() { return pcmenu::gSigns; }
const std::vector<port::looks::Model>& port::looks::Models() { return pcmenu::gModels; }
const std::vector<port::looks::Place>& port::looks::Wanted() { return pcmenu::gPlaces; }
