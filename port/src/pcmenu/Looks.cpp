// Gives places of the randomizer other effects (port/Looks.h). A room (RFRM 'ROOM') has components with data (SDEN, shared by
// components with the same) and connections (IDTA); COMP and GGOB say type, data and number of each component, SDHR finds them by
// GUID. The two effects are components of the entities next to the place's own. Load lists (LRES: every asset a part of the room
// needs, flat, with all that those use) must name a new effect too: the game crashes on one that no list has loaded.
#include <algorithm>
#include <chrono>
#include <map>
#include <optional>
#include <set>

#include "Font.h"
#include "Package.h"
#include "port/Looks.h"
#include "port/Port.h"

namespace port::pcmenu {

namespace {

constexpr uint32_t kInventory = 0xF34EDD1F, kEffect = 0xCD098F70;        // types of components
constexpr uint32_t kAsset = 0xAF601872, kIsLook = 0x05B34082, kIsBurst = 0x91FBD957;  // properties of kEffect
constexpr uint32_t kCapacityUp = 0x8C3AA353, kEnergyTank = 0x97FB12A6;   // message of a tank, and the item in it
constexpr size_t kConn = 43;                                             // bytes of a connection

std::vector<looks::Place> gPlaces;
std::vector<looks::Model> gModels;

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
    int Wishes() const { return (int)mWishes.size(); }

    // after the wishes; `loads`: what the new effects need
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
            for (const auto& [effect, components] : effects) {
                Bytes d = mData[data]->data;
                d.replace(Property(d, kAsset, 16), 16, effect);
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
    std::set<Bytes> mBefore;  // the effects that go
};

}  // namespace

std::vector<std::pair<size_t, Bytes>> ChangedRooms(std::ifstream& package, const Bytes& contents, const std::string& path, std::vector<NewAsset>* added) {
    std::vector<std::pair<size_t, Bytes>> out;
    if (gPlaces.empty()) return out;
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
    std::set<Bytes> shown;
    std::unordered_map<Bytes, const looks::Place*> open;
    for (const looks::Place& p : gPlaces) open.emplace(p.guid, &p);
    const size_t all = open.size();
    int effects = 0, left = 0;
    size_t bytes = 0;
    for (const Asset& a : Assets(contents)) {
        if (a.type != "ROOM" || open.empty()) continue;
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
            for (uint32_t i = 0, n = Get<uint32_t>(*header, 4); i < n && 28 + 16 * (size_t)i <= header->size(); i++)
                if (auto it = open.find(header->substr(12 + 16 * (size_t)i, 16)); it != open.end()) here.push_back(it->second), open.erase(it);
            if (here.empty()) continue;
            whole();
            Room room(file);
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
            if (!room.Wishes()) continue;
            Bytes written = room.Write(loads);
            effects += room.Wishes(), bytes += written.size();
            out.emplace_back(a.entry, std::move(written));
            shown.merge(models);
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
    Log("looks: %d effects of %zu places changed in %zu rooms (%.1f MB, %.2f s); %d places without effects, %zu in no room", effects, all, out.size(),
        bytes / 1048576.0, std::chrono::duration<double>(std::chrono::steady_clock::now() - start).count(), left, open.size());
    return out;
}

}  // namespace port::pcmenu

void port::looks::Set(std::vector<Place> places, std::vector<Model> models) { pcmenu::gPlaces = std::move(places), pcmenu::gModels = std::move(models); }
const std::vector<port::looks::Model>& port::looks::Models() { return pcmenu::gModels; }
const std::vector<port::looks::Place>& port::looks::Wanted() { return pcmenu::gPlaces; }
