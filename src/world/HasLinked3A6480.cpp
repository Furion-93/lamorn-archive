// Whether one of the holder's links with the key leads to other: an entry's own handle, or else every
// handle the world's hashed multimap holds under the entry's two keys; a handle counts when its
// object's parameter set (or what a marked set resolves to, as ResolveParamObject062890) has other's id.
// Names are guesses.
#include "types.h"

// Status M (hand-made states, see below): equiv 49 %/52 % (generated inputs rarely build live handles and hash chains); hand-made
// states (tools/synth/HasLinked3A6480.py, equiv --real --no-step-in): REAL-EQUAL 86 %/85 % in 12 states;
// a wrong bucket index and a skipped marked-set resolution are caught (DIFFERENT).

extern const u32 kParamDefault;  // 0x71013CE3C0, returned for a missing name

struct ObjectTable;
struct HashedObject;

struct ActiveObject062A78 {
    HashedObject* ResolveCurrent(ObjectTable* world) const;  // 0x7100062A78
};

class LinkResolver3A6480 {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual void Unk40();
    virtual void Unk48();
    virtual void Unk50();
    virtual void Unk58();
    virtual void Unk60();
    virtual HashedObject* Resolve(ObjectTable* world);  // 0x68
};

struct Params3A6480 {
    u8 _00[0x8C];
    u16 mFlags;       // 0x8C
    u8 _8E[0xB0 - 0x8E];
    u32* mValues;     // 0xB0, for both key lists
    u8 _B8[0xC8 - 0xB8];
    s32 mLinkCount;   // 0xC8
    u32* mLinkKeys;   // 0xD0
    u8 _D8[0xE8 - 0xD8];
    s32 mCount;       // 0xE8
    u32* mKeys;       // 0xF0

    [[gnu::always_inline]] const u32& Find(u32* const Params3A6480::*keys, s32 Params3A6480::*count,
                                           u32 key) const {
        const u32* begin = this->*keys;
        const u32* end = begin + this->*count;
        const u32* it = begin;
        for (; it != end; ++it)
            if (*it == key)
                break;
        if (it == end)
            return kParamDefault;
        return mValues[it - begin];
    }
};

struct Object3A6480 {
    u8 _00[0x18];
    u32 mId;                // 0x18
    u8 mFlags;              // 0x1C, bits 1-2 = state (2 = alive)
    u8 _1D[3];
    Params3A6480* mParams;  // 0x20
};

struct Slot3A6480 {
    Object3A6480* mObject;
    u64 _08;
};

struct World3A6480 {
    u8 _00[0x570160];
    Slot3A6480 mSlots[1];  // 0x570160, indexed by handle & 0x1FFFF
};

static inline Object3A6480* Live3A6480(World3A6480* world, u32 handle) {
    if (handle == 0xFFFFFFFF)
        return nullptr;
    Object3A6480* o = world->mSlots[handle & 0x1FFFF].mObject;
    if (!o || o->mId != handle || (o->mFlags & 6) != 2)
        return nullptr;
    return o;
}


// a node of the world's hashed multimap of handles (one list, buckets point into it)
struct Node3A6480 {
    u8 _00[8];
    Node3A6480* mNext;  // 0x08
    u64 mKey1;          // 0x10
    u64 mKey2;          // 0x18
    u32 mHandle;        // 0x20
};

struct [[gnu::packed]] Entry3A6480 {
    u32 mKey;     // 0x00
    u64 mKey1;    // 0x04
    u64 mKey2;    // 0x0C
    u32 mHandle;  // 0x14
    u8 _18[0x18];
};
static_assert(sizeof(Entry3A6480) == 0x30);

struct Desc3A6480 {
    u8 _00[0x50];
    s32 mCount;             // 0x50
    u8 _54[4];
    Entry3A6480* mEntries;  // 0x58
};

struct Holder3A6480 {
    u8 _00[0x10];
    Desc3A6480* mDesc;  // 0x10
};

struct Other3A6480 {
    u8 _00[0x18];
    u32 mId;  // 0x18
};

static inline Node3A6480* ListEnd3A6480(World3A6480* world) {
    return *(Node3A6480**)((u8*)world + 0x90060);
}

static inline HashedObject* Target3A6480(World3A6480* world, Params3A6480* p) {
    if (!(p->mFlags & 2))
        return (HashedObject*)p;
    if (Object3A6480* o = Live3A6480(world, p->Find(&Params3A6480::mKeys, &Params3A6480::mCount, 0x5E3F39EE))) {
        if (HashedObject* r = ((ActiveObject062A78*)o)->ResolveCurrent((ObjectTable*)world))
            return r;
    }
    if (Object3A6480* o =
            Live3A6480(world, p->Find(&Params3A6480::mLinkKeys, &Params3A6480::mLinkCount, 0x5650B971))) {
        if (HashedObject* r = ((LinkResolver3A6480*)o)->Resolve((ObjectTable*)world))
            return r;
    }
    return (HashedObject*)p;
}

// whether the handle's parameter set (or what it resolves to) has other's id
static inline bool Matches3A6480(World3A6480* world, u32 handle, const Other3A6480* other) {
    Object3A6480* obj = Live3A6480(world, handle);
    if (!obj || !obj->mParams)
        return false;
    return ((Other3A6480*)Target3A6480(world, obj->mParams))->mId == other->mId;
}

// 0x71003A6480
bool HasLinked3A6480(World3A6480* world, const Holder3A6480* holder, u32 key, const Other3A6480* other) {
    Desc3A6480* d = holder->mDesc;
    for (Entry3A6480* e = d->mEntries; e != d->mEntries + d->mCount; e++) {
        if (e->mKey != key)
            continue;
        u32 single = e->mHandle;
        Node3A6480* first = ListEnd3A6480(world);
        Node3A6480* last = first;
        if (single == 0xFFFFFFFF) {
            u64 k1 = e->mKey1, k2 = e->mKey2;
            if (k1 != 0 || k2 != 0) {
                s32 n = *(s32*)((u8*)world + 0x4B0080);
                u64 idx = (u64)(s64)(s32)k1 % (u64)((s64)n - 1);
                Node3A6480** bucket = (Node3A6480**)((u8*)world + 0x4B0088) + idx;
                Node3A6480* p = bucket[0];
                Node3A6480* stop = bucket[1];
                first = nullptr;
                for (; p != stop; p = p->mNext) {
                    if (p->mKey1 == k1 && p->mKey2 == k2) {
                        first = p;
                        break;
                    }
                }
                if (!first)
                    first = ListEnd3A6480(world);
            }
            Node3A6480* end = ListEnd3A6480(world);
            last = first;
            if (first != end) {
                do
                    last = last->mNext;
                while (last != end && last->mKey1 == k1 && last->mKey2 == k2);
            }
        }
        // the own handle first, then every handle of the range
        Node3A6480* p = first;
        for (;;) {
            u32 h;
            if (single != 0xFFFFFFFF) {
                h = single;
                single = 0xFFFFFFFF;
            } else if (p != last) {
                h = p->mHandle;
                p = p->mNext;
            } else {
                break;
            }
            if (Matches3A6480(world, h, other))
                return true;
        }
    }
    return false;
}
