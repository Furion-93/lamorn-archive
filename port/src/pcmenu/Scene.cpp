#include "Scene.h"

#include <algorithm>
#include <numeric>
#include <tuple>

namespace port::pcmenu {

namespace {
constexpr int64_t kLayer2 = 1ll << 40;       // order of the components of a scene's other layers: they stay last
constexpr int64_t kAdded = 1000000000;       // order of what was added: the end of its type's group
constexpr size_t kConn = 43;                 // bytes of one connection
const Bytes kPmet = "PMET", kPmoc = "PMOC";  // links child -> parent, group -> child
const Bytes kListItem("\x9e\x75\xad\x96", 4);

bool IsChunkId(const Bytes& d, size_t at) {
    for (int i = 0; i < 4; i++) {
        const unsigned char c = (unsigned char)d[at + i];
        if (!((c >= '0' && c <= '9') || (c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z'))) return false;
    }
    return true;
}
size_t LinksAt(const Bytes& idta) { return 18 + kConn * Get<uint16_t>(idta, 16); }
}  // namespace

void Require(bool ok, const char* what) {
    if (!ok) throw SceneError(what);
}

// ---------------------------------------------------------------------------- chunks

std::unique_ptr<Chunk> Chunk::Parse(const Bytes& d, size_t at) {
    Require(at + 32 <= d.size() && !d.compare(at, 4, "RFRM"), "no RFRM form");
    auto f = std::make_unique<Chunk>();
    const uint64_t size = Get<uint64_t>(d, at + 4);
    Require(size <= d.size() - at - 32, "form longer than its file");
    f->form = true;
    f->header = d.substr(at + 12, 8) + d.substr(at + 24, 8);
    f->id = d.substr(at + 20, 4);
    size_t q = at + 32;
    const size_t end = q + size;
    while (q + 24 <= end) {
        const uint64_t s = Get<uint64_t>(d, q + 4);
        const bool form = !d.compare(q, 4, "RFRM");
        if (s > end - q || q + (form ? 32 : 24) + s > end || !IsChunkId(d, q)) {  // raw data, not chunks
            f->kids.clear();
            q = at + 32;
            break;
        }
        if (form) {
            f->kids.push_back(Parse(d, q));
            q += 32 + s;
        } else {
            auto leaf = std::make_unique<Chunk>();
            leaf->id = d.substr(q, 4);
            leaf->header = d.substr(q + 12, 12);
            leaf->data = d.substr(q + 24, s);
            f->kids.push_back(std::move(leaf));
            q += 24 + s;
        }
    }
    f->data = d.substr(q, end - q);
    return f;
}

void Chunk::Write(Bytes* out) const {
    if (!form) {
        *out += id + Pack((uint64_t)data.size()) + header + data;
        return;
    }
    const size_t at = out->size();
    *out += "RFRM" + Pack((uint64_t)0) + header.substr(0, 8) + id + header.substr(8);
    for (const auto& k : kids) k->Write(out);
    *out += data;
    Set(*out, at + 4, (uint64_t)(out->size() - at - 32));
}

void Chunk::Find(const char* leafId, std::vector<Chunk*>* out) {
    for (auto& k : kids) {
        if (k->form) k->Find(leafId, out);
        else if (k->id == leafId) out->push_back(k.get());
    }
}

Chunk* Chunk::First(const char* leafId) {
    std::vector<Chunk*> all;
    Find(leafId, &all);
    Require(!all.empty(), leafId);
    return all[0];
}

Chunk* Chunk::Form(const char* type) {
    if (id == type) return this;
    for (auto& k : kids)
        if (k->form)
            if (Chunk* f = k->Form(type)) return f;
    return nullptr;
}

// ---------------------------------------------------------------------------- scene

Scene::Scene(const Bytes& file) {
    mRoot = Chunk::Parse(file, 0);
    mTail = file.substr(32 + Get<uint64_t>(file, 4));
    mSdta = mRoot->Form("SDTA");
    Require(mSdta, "no SDTA form");
    std::vector<Bytes> idta;
    for (auto& k : mSdta->kids) {
        if (k->id == "SDEN") {
            mSdenHeader = k->header;
            mSdenIndex.emplace(k->data, (int)mSden.size());
            mSden.push_back(std::move(k->data));
        } else if (k->id == "IDTA") {
            mIdtaHeader = k->header;
            idta.push_back(std::move(k->data));
        }
    }
    std::vector<Chunk*> objects;
    mRoot->Find("GGOB", &objects);
    Require(objects.empty(), "game object groups are not supported");
    mRoot->Find("COMP", &mCompLeaves);
    Require(!mCompLeaves.empty(), "no COMP");
    for (size_t l = 0; l < mCompLeaves.size(); l++) {
        const Bytes& c = mCompLeaves[l]->data;
        for (size_t o = 0; o + 12 <= c.size(); o += 12) {
            const int i = Count();
            Require((int)Get<uint32_t>(c, o + 8) == i && i < (int)idta.size(), "component order");
            const int sden = (int)Get<uint32_t>(c, o + 4);
            Require(sden < (int)mSden.size(), "component data index");
            mComps.push_back({Get<uint32_t>(c, o), sden, std::move(idta[i]), (l ? kLayer2 : 0) + i});
            if (!l) mLayer1Sdens = std::max(mLayer1Sdens, sden + 1);
        }
    }
    Require(mComps.size() == idta.size(), "component count");
    mSdenOrder.resize(mSden.size());
    std::iota(mSdenOrder.begin(), mSdenOrder.end(), 0);
    for (int i = 0; i < Count(); i++) {
        const Bytes& x = mComps[i].idta;
        mByGuid[Guid(i)] = i;
        for (int k = 0, n = Get<uint16_t>(x, 16); k < n; k++) mConnIds.insert(x.substr(18 + kConn * k + 39, 4));
        mRank.emplace(mComps[i].type, (int)mRank.size());
    }
    mSeed = 0x4D50345043534554ull + (uint64_t)Count();  // the same edits give the same bytes every time
}

const Scene::Comp& Scene::At(int i) const {
    Require(i >= 0 && i < Count(), "component index");
    return mComps[i];
}
Scene::Comp& Scene::At(int i) {
    Require(i >= 0 && i < Count(), "component index");
    return mComps[i];
}

int Scene::Find(const Bytes& guid) const {
    auto it = mByGuid.find(guid);
    return it == mByGuid.end() ? -1 : it->second;
}

uint64_t Scene::Random() {  // splitmix64
    uint64_t z = (mSeed += 0x9E3779B97F4A7C15ull);
    z = (z ^ (z >> 30)) * 0xBF58476D1CE4E5B9ull;
    z = (z ^ (z >> 27)) * 0x94D049BB133111EBull;
    return z ^ (z >> 31);
}
Bytes Scene::NewGuid() {
    for (;;) {
        const uint64_t a = Random(), b = Random();
        Bytes g = Pack(a, b);
        if (!mByGuid.count(g)) return g;
    }
}
Bytes Scene::NewConnId() {
    for (;;) {
        Bytes id = Pack((uint32_t)Random());
        if (mConnIds.insert(id).second) return id;
    }
}

int Scene::AddSden(const Bytes& data) {
    auto [it, added] = mSdenIndex.emplace(data, (int)mSden.size());
    if (added) {
        mSden.push_back(data);
        mSdenOrder.push_back(kAdded + (int64_t)mSden.size());
    }
    return it->second;
}

std::vector<int> Scene::Components(int entity) const {
    const Bytes& d = Data(entity);
    std::vector<int> out;
    for (uint32_t j = 0, n = Get<uint32_t>(d, 63); j < n; j++) {
        const int c = Find(d.substr(67 + 16 * j, 16));
        Require(c >= 0, "component of an entity");
        out.push_back(c);
    }
    return out;
}
int Scene::ComponentOf(int entity, uint32_t type) const {
    for (int c : Components(entity))
        if (Type(c) == type) return c;
    throw SceneError("entity without the expected component");
}
int Scene::GroupOf(int entity) const {
    for (int c : Components(entity))
        if (Type(c) == kGroup) return c;
    return -1;
}
std::vector<int> Scene::Children(int entity) const {
    std::vector<int> out;
    if (const int g = GroupOf(entity); g >= 0)
        for (const Link& l : Links(g))
            if (l.kind == kPmoc)
                if (const int c = Find(l.target); c >= 0) out.push_back(c);
    return out;
}
std::vector<int> Scene::Subtree(int entity) const {
    std::vector<int> out{entity};
    for (int k : Children(entity))
        for (int x : Subtree(k)) out.push_back(x);
    return out;
}
int Scene::Parent(int entity) const {
    for (const Link& l : Links(entity))
        if (l.kind == kPmet) return Find(l.target);
    return -1;
}
Vec3 Scene::Position(int e) const { return {Get<float>(Data(e), 23), Get<float>(Data(e), 27), Get<float>(Data(e), 31)}; }
void Scene::SetPosition(int e, Vec3 v) {
    Bytes d = Data(e);
    Set(d, 23, v.x), Set(d, 27, v.y), Set(d, 31, v.z);
    SetData(e, d);
}
void Scene::Move(int e, float dy) {
    Vec3 v = Position(e);
    v.y += dy;
    SetPosition(e, v);
}
void Scene::Shrink(int e, float factor) {
    Bytes d = Data(e);
    for (int i = 0; i < 3; i++) Set(d, 47 + 4 * i, Get<float>(d, 47 + 4 * i) * factor);
    SetData(e, d);
}

void Scene::Scale(int e, float x, float y) {
    Bytes d = Data(e);
    Set(d, 47, Get<float>(d, 47) * x), Set(d, 51, Get<float>(d, 51) * y);
    SetData(e, d);
}

Bytes Scene::Prop(int i, uint32_t prop) const {
    const Bytes& d = Data(i);
    size_t q = 6;
    for (int k = 0, n = Get<uint16_t>(d, 4); k < n; k++) {
        const size_t size = Get<uint16_t>(d, q + 4);
        if (Get<uint32_t>(d, q) == prop) return d.substr(q + 6, size);
        q += 6 + size;
    }
    return {};
}
void Scene::SetProp(int i, uint32_t prop, const Bytes& value) {
    Bytes d = Data(i);
    size_t q = 6;
    for (int k = 0, n = Get<uint16_t>(d, 4); k < n; k++) {
        const uint32_t h = Get<uint32_t>(d, q);
        const size_t size = Get<uint16_t>(d, q + 4);
        if (h == prop) {
            Require(size == value.size(), "property size");
            d.replace(q + 6, size, value);
            return SetData(i, d);
        }
        q += 6 + size;
    }
    throw SceneError("component without the expected property");
}
void Scene::AddProp(int i, uint32_t prop, const Bytes& value) {
    Bytes d = Data(i);
    Set(d, 4, (uint16_t)(Get<uint16_t>(d, 4) + 1));
    SetData(i, d + Pack(prop, (uint16_t)value.size()) + value);
}

Bytes Scene::TextRef(const Bytes& key) {
    Chunk* leaf = mRoot->First("STRP");
    const uint32_t size = Get<uint32_t>(leaf->data, 8);
    const Bytes pool = leaf->data.substr(12, size);
    for (size_t o = 0; o < pool.size();) {
        const size_t end = pool.find('\0', o);
        if (end == Bytes::npos) break;
        if (!pool.compare(o, end - o, key)) return Pack((uint32_t)o, (uint32_t)key.size());
        o = end + 1;
    }
    leaf->data = leaf->data.substr(0, 8) + Pack((uint32_t)(size + key.size() + 1)) + pool + key + '\0' + leaf->data.substr(12 + size);
    return Pack(size, (uint32_t)key.size());
}

int Scene::AddParams(const char* pool, uint32_t kind, const Props& props) {
    Bytes& d = mSdta->First(pool)->data;
    const uint32_t n = Get<uint32_t>(d, 0);
    Bytes body = Pack((uint16_t)props.size());
    for (const auto& [hash, value] : props) body += Pack(hash, (uint16_t)value.size()) + value;
    Set(d, 0, n + 1);
    d += Bytes(1, '\0') + Pack(kind, (uint16_t)body.size()) + body + Bytes(4, '\0');
    return (int)n;
}
int Scene::ChangeParams(const char* pool, uint32_t kind, uint32_t prop, const std::function<bool(Bytes&)>& change) {
    Bytes& d = mSdta->First(pool)->data;
    int changed = 0;
    size_t q = 4;
    for (uint32_t i = 0, n = Get<uint32_t>(d, 0); i < n; i++) {
        const size_t size = Get<uint16_t>(d, q + 5), body = q + 7;
        if (Get<uint32_t>(d, q + 1) == kind && size >= 2) {
            size_t at = body + 2;
            for (int k = 0, props = Get<uint16_t>(d, body); k < props; k++) {
                const size_t length = Get<uint16_t>(d, at + 4);
                Bytes value = d.substr(at + 6, length);
                if (Get<uint32_t>(d, at) == prop && change(value)) {
                    Require(value.size() == length, "size of a parameter");
                    d.replace(at + 6, length, value), changed++;
                }
                at += 6 + length;
            }
        }
        q = body + size + 4;
    }
    return changed;
}
std::pair<Bytes, Bytes> Scene::Params(const char* pool, int index) {
    const Bytes& d = mSdta->First(pool)->data;
    size_t q = 4;
    for (int i = 0; i < index; i++) q += 7 + Get<uint16_t>(d, q + 5) + 4;
    return {d.substr(q + 1, 4), d.substr(q + 7, Get<uint16_t>(d, q + 5))};
}

// ---- connections: u32 state, u32 message, GUID, u16 number within the state, u8 + u16 SDEC, u16 0, u8 + u16 SDAP, u16 0, flags, id

std::vector<Conn> Scene::Conns(int i) const {
    const Bytes& x = At(i).idta;
    std::vector<Conn> out;
    for (int k = 0, n = Get<uint16_t>(x, 16); k < n; k++) {
        const size_t q = 18 + kConn * k;
        out.push_back({Get<uint32_t>(x, q), Get<uint32_t>(x, q + 4), x.substr(q + 8, 16),
                       x[q + 26] ? Get<uint16_t>(x, q + 27) : -1, x[q + 31] ? Get<uint16_t>(x, q + 32) : -1});
    }
    return out;
}
void Scene::Connect(int i, uint32_t state, uint32_t msg, int target, int sdec, int sdap) {
    Connect(i, state, msg, Guid(target), sdec, sdap);
}
void Scene::Connect(int i, uint32_t state, uint32_t msg, const Bytes& target, int sdec, int sdap) {
    Bytes& x = At(i).idta;
    const int n = Get<uint16_t>(x, 16);
    int same = 0, pos = n;
    for (int k = 0; k < n; k++)
        if (Get<uint32_t>(x, 18 + kConn * k) == state) same++, pos = k + 1;
    const Bytes rec = Pack(state, msg) + target + Pack((uint16_t)same, (uint8_t)(sdec >= 0), (uint16_t)std::max(sdec, 0), (uint16_t)0,
                                                      (uint8_t)(sdap >= 0), (uint16_t)std::max(sdap, 0), (uint16_t)0, (uint8_t)1, (uint8_t)1, (uint8_t)0) + NewConnId();
    Require(rec.size() == kConn, "connection size");
    x.insert(18 + kConn * pos, rec);
    Set(x, 16, (uint16_t)(n + 1));
}

template <class F>
int Scene::EditConns(int i, F keep) {  // keep(record) may change it; the numbers within a state are counted again
    Bytes& x = At(i).idta;
    const int n = Get<uint16_t>(x, 16);
    std::vector<Bytes> out;
    for (int k = 0; k < n; k++) {
        Bytes r = x.substr(18 + kConn * k, kConn);
        if (keep(r)) out.push_back(std::move(r));
    }
    const int gone = n - (int)out.size();
    if (gone) {
        std::map<uint32_t, uint16_t> number;
        for (Bytes& r : out) Set(r, 24, number[Get<uint32_t>(r, 0)]++);
    }
    Bytes all;
    for (const Bytes& r : out) all += r;
    x.replace(18, kConn * n, all);
    Set(x, 16, (uint16_t)out.size());
    return gone;
}
void Scene::ClearConns(int i) {
    EditConns(i, [](Bytes&) { return false; });
}
int Scene::Disconnect(int i, uint32_t state, const Bytes& target) {
    return EditConns(i, [&](Bytes& r) { return Get<uint32_t>(r, 0) != state || r.compare(8, 16, target); });
}
int Scene::Retarget(int i, uint32_t state, const Bytes& from, const Bytes& to) {
    int n = 0;
    EditConns(i, [&](Bytes& r) {
        if (Get<uint32_t>(r, 0) == state && !r.compare(8, 16, from)) r.replace(8, 16, to), n++;
        return true;
    });
    return n;
}
int Scene::SetConnParams(int i, int oldSdap, int newSdap) {
    int n = 0;
    EditConns(i, [&](Bytes& r) {
        if (r[31] && Get<uint16_t>(r, 32) == oldSdap) Set(r, 32, (uint16_t)newSdap), n++;
        return true;
    });
    return n;
}
int Scene::SetConnMsg(int i, uint32_t from, uint32_t to) {
    int n = 0;
    EditConns(i, [&](Bytes& r) {
        if (Get<uint32_t>(r, 4) == from) Set(r, 4, to), n++;
        return true;
    });
    return n;
}
int Scene::SetConnMsgTo(int i, uint32_t state, const Bytes& target, uint32_t msg) {
    int n = 0;
    EditConns(i, [&](Bytes& r) {
        if (Get<uint32_t>(r, 0) == state && !r.compare(8, 16, target)) Set(r, 4, msg), n++;
        return true;
    });
    return n;
}
void Scene::ReplaceGuid(int i, const Bytes& from, const Bytes& to) {
    Bytes& x = At(i).idta;
    const size_t at = x.find(from);
    Require(at != Bytes::npos && x.find(from, at + 1) == Bytes::npos, "one reference expected");
    x.replace(at, 16, to);
}

// ---- links: kind, GUID, (u32 hash, u16 size, data)*, u32 0, two flags, u32 id

std::vector<Link> Scene::Links(int i) const {
    const Bytes& x = At(i).idta;
    size_t q = LinksAt(x);
    const int n = Get<uint16_t>(x, q);
    q += 2;
    std::vector<Link> out;
    for (int k = 0; k < n; k++) {
        const size_t at = q;
        q += 20;
        for (;;) {
            const uint32_t hash = Get<uint32_t>(x, q);
            q += 4;
            if (!hash) break;
            q += 2 + Get<uint16_t>(x, q);
        }
        q += 6;
        out.push_back({at, q - at, x.substr(at, 4), x.substr(at + 4, 16)});
    }
    return out;
}
void Scene::AddLink(int i, const Bytes& kind, const Bytes& target) {
    const Bytes id = kind == kPmet || kind == kPmoc ? Pack(0x1344B4AAu) : NewConnId();
    Bytes& x = At(i).idta;
    const size_t q = LinksAt(x);
    Set(x, q, (uint16_t)(Get<uint16_t>(x, q) + 1));
    x += kind + target + Pack(0u, (uint8_t)1, (uint8_t)1) + id;
}
void Scene::DropLinkAt(int i, const Link& l) {
    Bytes& x = At(i).idta;
    x.erase(l.at, l.size);
    const size_t q = LinksAt(x);
    Set(x, q, (uint16_t)(Get<uint16_t>(x, q) - 1));
}
int Scene::DropLink(int i, const Bytes& kind, const Bytes& target) {
    const std::vector<Link> all = Links(i);
    int n = 0;
    for (size_t k = all.size(); k-- > 0;)
        if (all[k].kind == kind && all[k].target == target) DropLinkAt(i, all[k]), n++;
    return n;
}
int Scene::DropRefs(int i, const std::set<Bytes>& guids) {
    int n = EditConns(i, [&](Bytes& r) { return !guids.count(r.substr(8, 16)); });
    const std::vector<Link> all = Links(i);
    for (size_t k = all.size(); k-- > 0;)
        if (guids.count(all[k].target)) DropLinkAt(i, all[k]), n++;
    return n;
}
void Scene::AddListEntry(int list, int item, int slot, int after) {
    const Bytes rec = kListItem + Guid(item) + Pack(0xFCD32049u, (uint16_t)12) + Bytes("\x01\x00\x35\xca\xd3\x0d\x04\x00", 8) +
                      Pack(slot, 0u, (uint8_t)1, (uint8_t)1) + NewConnId();
    const std::vector<Link> all = Links(list);
    Bytes& x = At(list).idta;
    size_t pos = all.empty() ? x.size() : all.back().at + all.back().size;
    if (after >= 0)
        for (const Link& l : all)
            if (l.target == Guid(after)) pos = l.at + l.size;
    x.insert(pos, rec);
    const size_t q = LinksAt(x);
    Set(x, q, (uint16_t)(Get<uint16_t>(x, q) + 1));
}

// ---- new components

int Scene::Append(uint32_t type, int sden, const Bytes& idta) {
    Require(mRank.count(type), "new component type");
    const int i = Count();
    mComps.push_back({type, sden, idta, kAdded + i});
    mByGuid[idta.substr(0, 16)] = i;
    return i;
}

int Scene::AddComponent(int entity, const Bytes& data, const Bytes& idtaRest) {
    const Bytes g = NewGuid();
    const int i = Append(Get<uint32_t>(data, 0), AddSden(data), g + idtaRest);
    Bytes d = Data(entity);
    Set(d, 63, Get<uint32_t>(d, 63) + 1);
    SetData(entity, d + g);
    return i;
}

Map Scene::Clone(int entity, int newParent, const std::set<int>& skip) {
    std::vector<int> entities, members;
    for (std::vector<int> todo{entity}; !todo.empty();) {
        const int e = todo.front();
        todo.erase(todo.begin());
        entities.push_back(e);
        for (int k : Children(e))
            if (!skip.count(k)) todo.push_back(k);
    }
    for (int e : entities) {
        members.push_back(e);
        for (int c : Components(e)) members.push_back(c);
    }
    std::unordered_map<Bytes, Bytes> guids;
    std::unordered_map<uint64_t, int> heads;  // first half of each GUID: a quick test per byte
    for (int i : members) {
        const Bytes g = Guid(i);
        if (guids.emplace(g, NewGuid()).second) heads[Get<uint64_t>(g, 0)]++;
    }
    auto remap = [&](Bytes b) {
        for (size_t o = 0; o + 16 <= b.size(); o++) {
            uint64_t head;
            std::memcpy(&head, b.data() + o, 8);
            if (!heads.count(head)) continue;
            if (auto it = guids.find(b.substr(o, 16)); it != guids.end()) b.replace(o, 16, it->second);
        }
        return b;
    };
    Map out;
    auto copy = [&](int i) {
        const Comp from = mComps[i];
        Bytes x = guids.at(from.idta.substr(0, 16)) + remap(from.idta.substr(16));
        for (int k = 0, n = Get<uint16_t>(x, 16); k < n; k++) x.replace(18 + kConn * k + 39, 4, NewConnId());
        out[i] = Append(from.type, AddSden(remap(mSden[from.sden])), x);
    };
    for (int i : members)
        if (Type(i) != kEntity) copy(i);
    for (int e : entities) copy(e);
    const int root = out.at(entity);
    if (newParent < 0) return out;
    for (const Link& l : Links(root))
        if (l.kind == kPmet) {
            At(root).idta.replace(l.at + 4, 16, Guid(newParent));
            break;
        }
    const int group = GroupOf(newParent);
    Require(group >= 0, "new parent without a group");
    AddLink(group, kPmoc, Guid(root));
    return out;
}

// ---- writing: components and their data in groups by type, what is new at the end of its group; other layers as they were

Bytes Scene::Write() {
    const int n = Count();
    std::vector<int> order(n);
    std::iota(order.begin(), order.end(), 0);
    auto key = [&](int i) {
        const Comp& c = mComps[i];
        const bool other = c.order >= kLayer2;
        return std::make_tuple(other, other ? 0 : mRank.at(c.type), c.order);
    };
    std::stable_sort(order.begin(), order.end(), [&](int a, int b) { return key(a) < key(b); });
    std::vector<int> data(mSden.size());
    std::iota(data.begin(), data.end(), 0);
    auto dataKey = [&](int j) {
        const bool other = mSdenOrder[j] >= mLayer1Sdens && mSdenOrder[j] < kAdded;
        return std::make_tuple(other, other ? 0 : mRank.at(Get<uint32_t>(mSden[j], 0)), mSdenOrder[j]);
    };
    std::stable_sort(data.begin(), data.end(), [&](int a, int b) { return dataKey(a) < dataKey(b); });
    std::vector<uint32_t> place(data.size());
    for (size_t k = 0; k < data.size(); k++) place[data[k]] = (uint32_t)k;

    auto leaf = [](const char* id, const Bytes& header, Bytes body) {
        auto c = std::make_unique<Chunk>();
        c->id = id, c->header = header, c->data = std::move(body);
        return c;
    };
    Chunk* const lhed = mRoot->First("LHED");  // before the chunks move
    std::vector<std::unique_ptr<Chunk>> head, params;
    for (auto& k : mSdta->kids) {
        if (k->id == "SDHR") head.push_back(std::move(k));
        else if (k->id == "SDEC" || k->id == "SDAP") params.push_back(std::move(k));
    }
    Require(head.size() == 1, "one SDHR expected");

    int first = 0, entities = 0;
    for (int i : order)
        if (mComps[i].order < kLayer2) first++, entities += mComps[i].type == kEntity;
    size_t at = 0;
    for (size_t l = 0; l < mCompLeaves.size(); l++) {
        const size_t count = l ? mCompLeaves[l]->data.size() / 12 : (size_t)first;
        Bytes body;
        for (size_t k = 0; k < count; k++, at++) body += Pack(mComps[order[at]].type, place[mComps[order[at]].sden], (uint32_t)at);
        mCompLeaves[l]->data = body;
    }
    Require(at == (size_t)n, "components of the layers");

    std::vector<int> byGuid(n);  // places in the new order, sorted by the GUID's four words
    std::iota(byGuid.begin(), byGuid.end(), 0);
    auto words = [&](int k) {
        const Bytes& x = mComps[order[k]].idta;
        return std::make_tuple(Get<uint32_t>(x, 0), Get<uint32_t>(x, 4), Get<uint32_t>(x, 8), Get<uint32_t>(x, 12));
    };
    std::stable_sort(byGuid.begin(), byGuid.end(), [&](int a, int b) { return words(a) < words(b); });
    Bytes header = Pack((uint32_t)mSden.size(), (uint32_t)n, (uint32_t)n);
    for (int k : byGuid) header += mComps[order[k]].idta.substr(0, 16);
    for (int k : byGuid) header += Pack(place[mComps[order[k]].sden]);
    for (int k : byGuid) header += Pack((uint32_t)k);
    head[0]->data = header;
    Set(lhed->data, 16, (uint16_t)entities);

    mSdta->kids.clear();
    mSdta->kids.push_back(std::move(head[0]));
    for (int j : data) mSdta->kids.push_back(leaf("SDEN", mSdenHeader, std::move(mSden[j])));
    for (auto& p : params) mSdta->kids.push_back(std::move(p));
    for (int i : order) mSdta->kids.push_back(leaf("IDTA", mIdtaHeader, std::move(mComps[i].idta)));
    Bytes out;
    mRoot->Write(&out);
    return out + mTail;
}

}  // namespace port::pcmenu
