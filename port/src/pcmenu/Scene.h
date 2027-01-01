#pragma once
// Edits the game's menu scenes in memory (PcMenu.h says what for). A scene is an RFRM form 'ROOM': a tree of chunks with
// components (type, data, connections and links to others by GUID). Nothing here holds game data: the scenes come from the
// player's own RomFS while the game runs. Everything the code does not understand is written back byte for byte.
#include <cstdint>
#include <cstring>
#include <functional>
#include <map>
#include <memory>
#include <set>
#include <stdexcept>
#include <string>
#include <unordered_map>
#include <vector>

namespace port::pcmenu {

using Bytes = std::string;

struct SceneError : std::runtime_error {
    using std::runtime_error::runtime_error;
};
// The edits rely on the scenes of one game version; anything unexpected stops them, and the menu stays the game's own.
void Require(bool ok, const char* what);

template <class T>
T Get(const Bytes& b, size_t at) {
    Require(at + sizeof(T) <= b.size(), "read past the end");
    T v;
    std::memcpy(&v, b.data() + at, sizeof(T));
    return v;
}
template <class T>
void Set(Bytes& b, size_t at, T v) {
    Require(at + sizeof(T) <= b.size(), "write past the end");
    std::memcpy(b.data() + at, &v, sizeof(T));
}
template <class T>
Bytes Pack(T v) {
    return Bytes(reinterpret_cast<const char*>(&v), sizeof(T));
}
template <class T, class... R>
Bytes Pack(T v, R... rest) {
    return Pack(v) + Pack(rest...);
}

struct Chunk {
    bool form = false;
    Bytes id;      // of a leaf; of a form its type
    Bytes header;  // leaf: 12 bytes after the size; form: 8 before the type and 8 after it
    Bytes data;    // leaf: contents; form: what follows the last chunk
    std::vector<std::unique_ptr<Chunk>> kids;

    static std::unique_ptr<Chunk> Parse(const Bytes& d, size_t at);
    void Write(Bytes* out) const;
    void Find(const char* leafId, std::vector<Chunk*>* out);
    Chunk* First(const char* leafId);
    Chunk* Form(const char* type);
};

struct Conn {
    uint32_t state, msg;
    Bytes target;    // GUID
    int sdec, sdap;  // -1: none
};
struct Link {
    size_t at, size;
    Bytes kind, target;
};
using Map = std::map<int, int>;  // component of the original -> of its copy
struct Vec3 {
    float x, y, z;
};
using Props = std::vector<std::pair<uint32_t, Bytes>>;

constexpr uint32_t kEntity = 0x749749F1, kGroup = 0xD645278A;

class Scene {
public:
    explicit Scene(const Bytes& file);
    Bytes Write();  // after it the object is used up

    int Count() const { return (int)mComps.size(); }
    uint32_t Type(int i) const { return At(i).type; }
    Bytes Guid(int i) const { return At(i).idta.substr(0, 16); }
    int Find(const Bytes& guid) const;  // -1: none
    const Bytes& Data(int i) const { return mSden[At(i).sden]; }
    void SetData(int i, const Bytes& data) { At(i).sden = AddSden(data); }
    void ShareData(int i, int from) { At(i).sden = At(from).sden; }

    std::vector<int> Components(int entity) const;
    std::vector<int> Children(int entity) const;
    std::vector<int> Subtree(int entity) const;
    int Parent(int entity) const;
    int ComponentOf(int entity, uint32_t type) const;
    Vec3 Position(int entity) const;
    void SetPosition(int entity, Vec3 v);
    void Move(int entity, float dy);  // one entity, not its children
    void Shrink(int entity, float factor);
    void Scale(int entity, float x, float y);

    Bytes Prop(int i, uint32_t prop) const;                  // empty: none
    void SetProp(int i, uint32_t prop, const Bytes& value);  // same size as before
    void AddProp(int i, uint32_t prop, const Bytes& value);
    Bytes TextRef(const Bytes& key);                         // in the string pool, added if new
    int AddParams(const char* pool, uint32_t kind, const Props& props);  // "SDAP" / "SDEC": index
    std::pair<Bytes, Bytes> Params(const char* pool, int index);         // kind, body
    int ChangeParams(const char* pool, uint32_t kind, uint32_t prop, const std::function<bool(Bytes&)>& change);  // a property in all sets of a kind, same size; how many were changed

    std::vector<Conn> Conns(int i) const;
    void Connect(int i, uint32_t state, uint32_t msg, int target, int sdec = -1, int sdap = -1);
    void Connect(int i, uint32_t state, uint32_t msg, const Bytes& target, int sdec = -1, int sdap = -1);
    int SetConnParams(int i, int oldSdap, int newSdap);
    int SetConnMsg(int i, uint32_t from, uint32_t to);
    int SetConnMsgTo(int i, uint32_t state, const Bytes& target, uint32_t msg);
    int Disconnect(int i, uint32_t state, const Bytes& target);
    void ClearConns(int i);
    int Retarget(int i, uint32_t state, const Bytes& from, const Bytes& to);
    int DropRefs(int i, const std::set<Bytes>& guids);
    void ReplaceGuid(int i, const Bytes& from, const Bytes& to);  // exactly one place

    std::vector<Link> Links(int i) const;
    void AddLink(int i, const Bytes& kind, const Bytes& target);
    int DropLink(int i, const Bytes& kind, const Bytes& target);
    void AddListEntry(int list, int item, int slot, int after = -1);

    int AddComponent(int entity, const Bytes& data, const Bytes& idtaRest);
    // Deep copy with everything below it; `skip`: children left out. Parent -1: on the top level.
    Map Clone(int entity, int newParent, const std::set<int>& skip = {});

private:
    struct Comp {
        uint32_t type;
        int sden;
        Bytes idta;
        int64_t order;
    };
    const Comp& At(int i) const;
    Comp& At(int i);
    int AddSden(const Bytes& data);
    Bytes NewGuid();
    Bytes NewConnId();
    uint64_t Random();
    int GroupOf(int entity) const;
    template <class F>
    int EditConns(int i, F keep);
    void DropLinkAt(int i, const Link& l);
    int Append(uint32_t type, int sden, const Bytes& idta);

    std::unique_ptr<Chunk> mRoot;
    Bytes mTail;
    Chunk* mSdta;
    Bytes mSdenHeader, mIdtaHeader;
    std::vector<Chunk*> mCompLeaves;
    std::vector<Comp> mComps;
    std::vector<Bytes> mSden;
    std::vector<int64_t> mSdenOrder;
    std::unordered_map<Bytes, int> mSdenIndex, mByGuid;
    std::set<Bytes> mConnIds;
    std::map<uint32_t, int> mRank;
    int mLayer1Sdens = 0;
    uint64_t mSeed = 0;
};

}  // namespace port::pcmenu
