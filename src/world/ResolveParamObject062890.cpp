// Resolves a handle to its object's parameter set, or, when the set is marked (flag 2 at +0x8C), to
// what its 0x5E3F39EE link resolves to (an active object's current entry) or else what its
// 0x5650B971 link answers (virtual); the set itself when neither gives anything. Names are guesses.
// Status M: the key search (as ResolveDF31EC16.cpp) and the marked path, which the original lays out
// of line with the set kept in x20.
#include "types.h"

extern const u32 kParamDefault;  // 0x71013CE3C0, returned for a missing name

struct ObjectTable;
struct HashedObject;

struct ActiveObject062A78 {
    HashedObject* ResolveCurrent(ObjectTable* world) const;  // 0x7100062A78
};

class LinkResolver062890 {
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

struct Params062890 {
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

    [[gnu::always_inline]] const u32& Find(u32* const Params062890::*keys, s32 Params062890::*count,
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

struct Object062890 {
    u8 _00[0x18];
    u32 mId;                // 0x18
    u8 mFlags;              // 0x1C, bits 1-2 = state (2 = alive)
    u8 _1D[3];
    Params062890* mParams;  // 0x20
};

struct Slot062890 {
    Object062890* mObject;
    u64 _08;
};

struct World062890 {
    u8 _00[0x570160];
    Slot062890 mSlots[1];  // 0x570160, indexed by handle & 0x1FFFF
};

struct Handle062890 {
    u32 value;
};

static inline Object062890* Live062890(World062890* world, u32 handle) {
    if (handle == 0xFFFFFFFF)
        return nullptr;
    Object062890* o = world->mSlots[handle & 0x1FFFF].mObject;
    if (!o || o->mId != handle || (o->mFlags & 6) != 2)
        return nullptr;
    return o;
}

HashedObject* ResolveParamObject062890(Handle062890 handle, World062890* world);  // 0x7100062890

// 0x7100062890
HashedObject* ResolveParamObject062890(Handle062890 handle, World062890* world) {
    Object062890* obj = Live062890(world, handle.value);
    if (!obj)
        return nullptr;
    Params062890* p = obj->mParams;
    if (!p)
        return nullptr;
    if (!(p->mFlags & 2))
        return (HashedObject*)p;
    if (Object062890* o = Live062890(world, p->Find(&Params062890::mKeys, &Params062890::mCount, 0x5E3F39EE))) {
        if (HashedObject* r = ((ActiveObject062A78*)o)->ResolveCurrent((ObjectTable*)world))
            return r;
    }
    if (Object062890* o =
            Live062890(world, p->Find(&Params062890::mLinkKeys, &Params062890::mLinkCount, 0x5650B971))) {
        if (HashedObject* r = ((LinkResolver062890*)o)->Resolve((ObjectTable*)world))
            return r;
    }
    return (HashedObject*)p;
}
