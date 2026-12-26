#include "Places.h"

#include <algorithm>
#include <fstream>
#include <map>
#include <set>
#include <vector>

#include "../src/pcmenu/Package.h"

namespace setup {
namespace {
namespace sfs = std::filesystem;
using namespace port::pcmenu;

constexpr const char* kFile = "randomizer_places.txt";
// The first line of a list from here. A higher number makes every player's list anew: when its form or PlaceNeeds.inc changes
constexpr const char* kFirstLine = "# places of the randomizer, list 1: made by the launcher from the installed game";
constexpr const char* kOurs = "# places of the randomizer, list ";

struct Need {
    const char *place, *needs;
};
#include "PlaceNeeds.inc"

constexpr uint32_t kPickup = 0x481EA5AF, kInventory = 0xF34EDD1F, kEffect = 0xCD098F70;             // types of components
constexpr uint32_t kGives = 0xA66BEA89, kItem = 0x4EFDF365, kAmount = 0x50F5E550, kStep = 0x94183C92;  // of a pickup
constexpr uint32_t kLifetime = 0x1B9A0AE9;                                                         // only what enemies drop has one
constexpr uint32_t kAsset = 0xAF601872, kIsLook = 0x05B34082, kIsBurst = 0x91FBD957;                // of an effect
constexpr uint32_t kSentItem = 0xAB1A3AA5, kSentValue = 0x54F6BBE0;                                 // of a message to the inventory
constexpr uint32_t kCapacityUp = 0x8C3AA353, kAmountUp = 0x7DED1761;                                // such messages
constexpr uint32_t kMissiles = 0x49519C06, kShotAmmo = 0xA6D529A3, kPowerBombs = 0x84C7B9F4, kBoostTank = 0x2D6C3CA0, kEnergyTank = 0x97FB12A6, kCrystals = 0x1A035166;
constexpr size_t kConn = 43;  // bytes of a connection

std::string Hex(const Bytes& b) {
    std::string out;
    for (const unsigned char c : b) out += "0123456789abcdef"[c >> 4], out += "0123456789abcdef"[c & 15];
    return out;
}

// u16 count, then for each: u32 hash, u16 size, value -> (place of the value, size)
using Fields = std::map<uint32_t, std::pair<size_t, size_t>>;
Fields Walk(const Bytes& d, size_t at) {
    Fields out;
    size_t q = at + 2;
    for (int i = 0, n = Get<uint16_t>(d, at); i < n; i++) {
        const size_t size = Get<uint16_t>(d, q + 4);
        Require(q + 6 + size <= d.size(), "property size");
        out[Get<uint32_t>(d, q)] = {q + 6, size};
        q += 6 + size;
    }
    return out;
}
uint32_t Value(const Bytes& d, const Fields& f, uint32_t hash) {  // what is not there is 0
    const auto it = f.find(hash);
    return it == f.end() ? 0 : Get<uint32_t>(d, it->second.first);
}

struct Place {
    Bytes guid;
    std::string kind;
    Bytes look, burst;  // empty: none
};

// The parts of a room (as in src/pcmenu/Looks.cpp) that places need
class Room {
public:
    explicit Room(const Bytes& file) : mRoot(Chunk::Parse(file, 0)) {
        Chunk* const all = mRoot->Form("SDTA");
        Require(all, "no SDTA form");
        for (auto& k : all->kids) {
            if (k->id == "SDEN") mData.push_back(&k->data);
            else if (k->id == "IDTA") mParts.push_back({0, nullptr, &k->data});
            else if (k->id == "SDAP") {
                size_t q = 4;
                for (uint32_t i = 0, n = Get<uint32_t>(k->data, 0); i < n; i++) {
                    const size_t size = Get<uint16_t>(k->data, q + 5);
                    Require(q + 7 + size <= k->data.size(), "payload");
                    mSent.push_back(k->data.substr(q + 7, size));
                    q += 7 + size + 4;
                }
            }
        }
        std::vector<Chunk*> leaves;
        mRoot->Find("COMP", &leaves);
        for (const Chunk* c : leaves) Add(c->data, 0, c->data.size() / 12);
        leaves.clear();
        mRoot->Find("GGOB", &leaves);
        for (const Chunk* c : leaves) Add(c->data, 18, Get<uint16_t>(c->data, 16));
        for (int i = 0; i < (int)mParts.size(); i++) {
            Require(mParts[i].data, "a component without type");
            mByGuid[Guid(i)] = i;
        }
        for (int i = 0; i < (int)mParts.size(); i++) {
            if (mParts[i].type != kEntity) continue;
            for (const int c : PartsOf(i)) mOwner[c] = i;
            mKids[Parent(i)].push_back(i);
        }
    }

    void Expansions(std::vector<Place>* out) const {
        std::vector<Place> counters;  // they add 1 to the amount and have no step of the capacity
        for (int i = 0; i < (int)mParts.size(); i++) {
            if (mParts[i].type != kPickup) continue;
            const Bytes& d = *mParts[i].data;
            const Fields top = Walk(d, 4);
            const auto gives = top.find(kGives);
            Require(gives != top.end(), "a pickup that gives nothing");
            const Fields f = Walk(d, gives->second.first);
            if (top.count(kLifetime) || f.count(kLifetime)) continue;
            const uint32_t item = Value(d, f, kItem), amount = Value(d, f, kAmount), step = Value(d, f, kStep);
            const char* const kind = step != amount ? nullptr : item == kMissiles && amount == 5 ? "M" : item == kShotAmmo && amount == 10 ? "A10" : item == kShotAmmo && amount == 20 ? "A20" : nullptr;
            const char* const counter = amount != 1 || step ? nullptr : item == kPowerBombs ? "P" : item == kBoostTank ? "B" : nullptr;
            if (kind) out->push_back(At(i, kind, i));
            else if (counter) counters.push_back(At(i, counter, i));
        }
        out->insert(out->end(), counters.begin(), counters.end());
        for (const Message& m : Messages(kCapacityUp))
            if (m.item == kEnergyTank && m.value == 100) out->push_back(At(m.to, "E", m.from));
    }
    void Crystals(std::vector<Place>* out) const {
        for (const Message& m : Messages(kAmountUp))
            if (m.item == kCrystals && (m.value == 6 || m.value == 40 || m.value == 120 || m.value == 200 || m.value == 350)) out->push_back({Guid(m.to), "C" + std::to_string(m.value), {}, {}});
    }

private:
    struct Part {
        uint32_t type;
        const Bytes *data, *idta;
    };
    struct Message {
        int to, from;
        uint32_t item, value;
    };

    void Add(const Bytes& list, size_t at, size_t count) {
        for (size_t i = 0; i < count; i++, at += 12) {
            const uint32_t data = Get<uint32_t>(list, at + 4), number = Get<uint32_t>(list, at + 8);
            Require(number < mParts.size() && data < mData.size(), "component numbers");
            mParts[number].type = Get<uint32_t>(list, at), mParts[number].data = mData[data];
        }
    }
    Bytes Guid(int i) const { return mParts[i].idta->substr(0, 16); }
    int Find(const Bytes& guid) const {
        const auto it = mByGuid.find(guid);
        return it == mByGuid.end() ? -1 : it->second;
    }
    std::vector<int> PartsOf(int entity) const {
        std::vector<int> out;
        const Bytes& d = *mParts[entity].data;
        for (uint32_t k = 0, n = Get<uint32_t>(d, 63); k < n; k++) {
            Require(67 + 16 * ((size_t)k + 1) <= d.size(), "an entity's list");
            if (const int c = Find(d.substr(67 + 16 * (size_t)k, 16)); c >= 0) out.push_back(c);
        }
        return out;
    }
    int Parent(int entity) const {
        const Bytes& x = *mParts[entity].idta;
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
    // What the inventory components are told, in the order of these
    std::vector<Message> Messages(uint32_t message) const {
        std::vector<Message> out;
        for (int from = 0; from < (int)mParts.size(); from++) {
            const Bytes& x = *mParts[from].idta;
            for (int k = 0, n = Get<uint16_t>(x, 16); k < n; k++) {
                const size_t q = 18 + kConn * (size_t)k;
                if (Get<uint32_t>(x, q + 4) != message || !Get<uint8_t>(x, q + 31)) continue;
                const int to = Find(x.substr(q + 8, 16));
                if (to < 0 || mParts[to].type != kInventory) continue;
                const size_t sent = Get<uint16_t>(x, q + 32);
                Require(sent < mSent.size(), "number of a payload");
                const Fields f = Walk(mSent[sent], 0);
                if (f.count(kSentItem)) out.push_back({to, from, Value(mSent[sent], f, kSentItem), Value(mSent[sent], f, kSentValue)});
            }
        }
        std::stable_sort(out.begin(), out.end(), [](const Message& a, const Message& b) { return a.to < b.to; });
        return out;
    }
    // with the two effects of the template that `near` belongs to
    Place At(int i, const char* kind, int near) const {
        Place p{Guid(i), kind, {}, {}};
        const auto owner = mOwner.find(near);
        if (owner == mOwner.end()) return p;
        const int parent = Parent(owner->second);
        for (const int e : parent < 0 ? std::vector<int>{owner->second} : mKids.at(parent))
            for (const int c : PartsOf(e)) {
                if (mParts[c].type != kEffect) continue;
                const Bytes& d = *mParts[c].data;
                const Fields f = Walk(d, 4);
                const auto asset = f.find(kAsset);
                if (asset == f.end() || asset->second.second != 16) continue;
                Bytes* const which = f.count(kIsLook) ? &p.look : f.count(kIsBurst) ? &p.burst : nullptr;
                if (which && which->empty()) *which = d.substr(asset->second.first, 16);
            }
        return p;
    }

    std::unique_ptr<Chunk> mRoot;
    std::vector<const Bytes*> mData;
    std::vector<Part> mParts;
    std::vector<Bytes> mSent;
    std::unordered_map<Bytes, int> mByGuid;
    std::unordered_map<int, int> mOwner;
    std::map<int, std::vector<int>> mKids;
};

std::vector<Asset> AssetsOf(const sfs::path& package) {
    std::ifstream f(package, std::ios::binary);
    return Assets(ReadContents(f));
}

// GUID of a room -> "<zone> / <room>": each has a package of its own, named after it. The tiles of an open zone are one folder further down
std::map<Bytes, std::string> RoomNames(const sfs::path& worlds) {
    std::vector<sfs::path> files;
    for (const auto& e : sfs::recursive_directory_iterator(worlds))
        if (e.is_regular_file() && e.path().extension() == ".pak") files.push_back(e.path());
    std::sort(files.begin(), files.end());
    std::map<Bytes, std::string> out;
    const auto text = [](const sfs::path& p) {
        const std::u8string s = p.u8string();
        return std::string(s.begin(), s.end());
    };
    for (const sfs::path& file : files) {
        sfs::path zone = file.parent_path();
        if (zone.filename() == "AutoGenerated") zone = zone.parent_path();
        for (const Asset& a : AssetsOf(file))
            if (a.type == "ROOM") out[a.guid] = text(zone.filename()) + " / " + text(file.stem());
    }
    return out;
}

std::string List(const sfs::path& romfs) {
    const std::map<Bytes, std::string> names = RoomNames(romfs / "Worlds");
    const auto nameOf = [&](const Bytes& room) {
        const auto it = names.find(room);
        return it == names.end() ? "room " + Hex(room.substr(0, 4)) : it->second;
    };
    std::vector<std::pair<Place, std::string>> places, crystals;  // with the room's name
    std::map<Bytes, int> seen, seenCrystals;
    std::map<std::string, std::map<std::pair<Bytes, Bytes>, int>> looks;
    std::ifstream patch(romfs / "Patch" / "Z_198_NXPatch.pak.patch", std::ios::binary);
    for (const Asset& a : Assets(ReadContents(patch))) {
        if (a.type != "ROOM") continue;
        Require(a.size == a.stored && a.size < (256u << 20), "a packed room");
        const Room room(ReadPart(patch, a.offset, a.size));
        const std::string name = nameOf(a.guid), own = name.substr(std::min(name.size(), name.find(" / ") + 3));
        std::vector<Place> found;
        room.Expansions(&found);
        for (Place& p : found) {
            seen[p.guid]++;
            if (!p.look.empty() && !p.burst.empty()) looks[p.kind][{p.look, p.burst}]++;
            places.emplace_back(std::move(p), name);
        }
        if (own.rfind("RoomTile", 0) && own.rfind("sv_", 0)) continue;
        found.clear();
        room.Crystals(&found);
        for (Place& p : found) seenCrystals[p.guid]++, crystals.emplace_back(std::move(p), name);
    }
    // a GUID that stands twice names no place
    std::erase_if(places, [&](const auto& p) { return seen[p.first.guid] != 1; });
    std::erase_if(crystals, [&](const auto& p) { return seenCrystals[p.first.guid] != 1 || seen.count(p.first.guid); });
    Require(!places.empty() && !crystals.empty(), "no places found");

    std::string out = std::string(kFirstLine) + "\n";
    // V <kind> <look> <burst>: the usual effects of a kind, if every room can show them. I: a single item looks like a power bomb expansion
    std::set<Bytes> always;
    for (const Asset& a : AssetsOf(romfs / "Preload" / "DuplicateData.pak")) always.insert(a.guid);
    if (const auto p = looks.find("P"); p != looks.end()) looks["I"] = p->second;
    for (const auto& [kind, pairs] : looks) {
        const auto& most = std::max_element(pairs.begin(), pairs.end(), [](const auto& a, const auto& b) { return a.second < b.second; })->first;
        if (always.count(most.first) && always.count(most.second)) out += "V " + kind + " " + Hex(most.first) + " " + Hex(most.second) + "\n";
    }
    // <GUID> <kind>; R <GUID> <zone> / <room>; Q <GUID> <needs>; S <item> <needs>
    for (const auto* list : {&places, &crystals})
        for (const auto& [p, name] : *list) out += Hex(p.guid) + " " + p.kind + " - -\n";
    for (const auto* list : {&crystals, &places})
        for (const auto& [p, name] : *list) out += "R " + Hex(p.guid) + " " + name + "\n";
    std::map<std::string, const char*> needs;
    for (const Need& n : kNeeds) needs[n.place] = n.needs;
    for (const auto& [p, name] : places)
        if (const auto n = needs.find(Hex(p.guid)); n != needs.end()) out += "Q " + n->first + " " + n->second + "\n";
    for (const Need& n : kSlotNeeds) out += std::string("S ") + n.place + " " + n.needs + "\n";
    return out;
}
}  // namespace

bool PlacesReady(const sfs::path& game) {
    std::ifstream in(game / kFile);
    if (!in) return false;
    std::string line;
    std::getline(in, line);
    if (!line.empty() && line.back() == '\r') line.pop_back();
    return line == kFirstLine || line.rfind(kOurs, 0) != 0;
}

bool MakePlaces(const sfs::path& game, std::string* problem) {
    if (PlacesReady(game)) return true;
    const sfs::path file = game / kFile, part = game / (std::string(kFile) + ".part");
    std::error_code ec;
    try {
        const std::string list = List(game / "romfs");
        {
            std::ofstream out(part, std::ios::binary | std::ios::trunc);
            out << list;
            Require((bool)out.flush(), "the list cannot be written");
        }
        sfs::rename(part, file);
        return true;
    } catch (const std::exception& e) {
        sfs::remove(part, ec);
        *problem = e.what();
        return false;
    }
}

}  // namespace setup
